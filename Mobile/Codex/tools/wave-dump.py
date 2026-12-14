#!/usr/bin/env python3
"""
wave-dump.py - Codex/Wave (749 / 1.0.1) live runtime dump for rooted Android.

Runs ON the Android device (Termux + su). Scans the com.roblox.client process
memory while the app boots, extracts decrypted Luau plaintext (the executor
prelude, UI scripts - anything compiled is caught while alive in the heap),
plus interesting plaintext observations, and uploads the bundle so it can be
pulled back off-device.

Why this exists: the prelude loader (FUN_00251474 in libcodex_android.so) only
decrypts when the real Roblox client lifecycle creates the executor script
context, so static emulation cannot reach it - but the plaintext string lives
in the app heap at load time and this scanner grabs it there.

Usage (in Termux, as root):
    pkg install -y python curl
    curl -fsSL https://raw.githubusercontent.com/Aditya-lua/Executors-Decompiled/main/Mobile/Codex/tools/wave-dump.py -o wave-dump.py
    su -c "python wave-dump.py"

Options:  --seconds N   total scan window (default 900)
          --interval F  seconds between full passes after the first (default 6)
          --no-launch   do not start the app; scan an already-running one

Output:   /sdcard/Download/wave-dump-<ts>/chunkNNN-<hash>.lua + observations.txt
          + summary.txt + bundle.txt (always written locally), and a paste URL
          printed at the end (send it back).

Note: run `termux-wake-lock` and keep Termux in the foreground - Android
freezes backgrounded Termux processes, which looks like a silent stall.
"""
import hashlib
import os
import re
import subprocess
import sys
import time

PKG = "com.roblox.client"
ACTIVITY = PKG + "/com.roblox.client.ActivityMain"
APK_URL = "https://cdn.robloxscripts.gg/android/codex-1.0.1.apk"
OUT_BASE = "/sdcard/Download"
CHUNK_MIN = 256
CHUNK_CAP = 4 * 1024 * 1024
READ_STEP = 4 * 1024 * 1024
READ_OVERLAP = 8192
REGION_CAP = 512 * 1024 * 1024
MUST_HAVE = (b"function ", b"local ")
SCORERS = [b"getgenv", b"game:", b"game.", b"workspace", b"Workspace", b"Wave",
           b"hookmetamethod", b"queue_on_teleport", b"identifyexecutor",
           b"setclipboard", b"loadstring", b"Instance.new", b"roblox",
           b"Roblox", b"cloneref", b"firesignal", b"request(",
           b"Drawing.new", b"codex", b"Codex", b"gethui", b"writefile",
           b"zstdcompress", b"zstddecompress", b"run_on_actor",
           b"MouseActionReplicated", b"Luraph"]
OBS_PATTERNS = [rb"[A-Za-z0-9_./:+-]*cdn\.robloxscripts\.gg[A-Za-z0-9_./:?=-]*",
                rb"OceanAndroid[ -~]{0,180}",
                rb"luaL_loadbufferx[ -~]{0,120}",
                rb"[Pp]relude[ -~]{0,160}",
                rb"/sdcard/Wave/[ -~]{0,120}"]
PRINTABLE = re.compile(rb"[ -~\t\n\r]{%d,}" % CHUNK_MIN)

seen = set()
observations = {}
saved = 0
OUTDIR = None


def run(cmd, timeout=90):
    try:
        return subprocess.run(cmd, shell=True, capture_output=True, text=True,
                              timeout=timeout).stdout.strip()
    except Exception:
        return ""


def log(msg):
    print("[%s] %s" % (time.strftime("%H:%M:%S"), msg), flush=True)


def ensure_root():
    if os.geteuid() != 0 and run("id -u") != "0":
        print("ERROR: run as root, e.g.  su -c \"python wave-dump.py\"", flush=True)
        sys.exit(1)


def ensure_app():
    if not run("pm path %s" % PKG):
        log("app not installed - downloading %s" % APK_URL)
        os.makedirs(OUT_BASE, exist_ok=True)
        apk = os.path.join(OUT_BASE, "codex-1.0.1.apk")
        rc = os.system("curl -L --progress-bar -o '%s' '%s'" % (apk, APK_URL))
        size = os.path.getsize(apk) if os.path.exists(apk) else 0
        if rc != 0 or size < 1000000:
            log("download failed - open %s in the phone browser, install it, then rerun" % APK_URL)
            sys.exit(1)
        log("installing (%d bytes)" % size)
        if not run("pm install -r '%s'" % apk):
            os.system("cat '%s' | pm install -r -S %d" % (apk, size))
    log("launching %s" % PKG)
    if not run("am start -n %s" % ACTIVITY):
        run("monkey -p %s -c android.intent.category.LAUNCHER 1" % PKG)


def find_pid():
    for entry in os.listdir("/proc"):
        if not entry.isdigit():
            continue
        try:
            with open("/proc/%s/cmdline" % entry, "rb") as f:
                cmd = f.read().replace(b"\x00", b" ").decode("utf-8", "replace")
            if PKG in cmd and "webview" not in cmd:
                return int(entry)
        except Exception:
            continue
    return None


def iter_regions(pid):
    with open("/proc/%d/maps" % pid, "r") as f:
        for line in f:
            parts = line.split()
            if len(parts) < 5:
                continue
            perms, path = parts[1], (parts[5] if len(parts) > 5 else "")
            if "r" not in perms or "w" not in perms or "p" not in perms:
                continue
            if path.startswith("/dev/") or path.startswith("[vvar"):
                continue
            start_s, end_s = parts[0].split("-")
            start, end = int(start_s, 16), int(end_s, 16)
            size = end - start
            if size > REGION_CAP or size < CHUNK_MIN * 4:
                continue
            yield start, end


def score(low):
    hits = [s.decode() for s in SCORERS if s in low]
    return len(hits), hits[:6]


def carver(mem, pid, deadline):
    global saved
    nregions = 0
    last_log = time.time()
    for start, end in iter_regions(pid):
        nregions += 1
        if time.time() - last_log >= 60:
            log("pass progress: %d regions scanned, %d chunks so far"
                % (nregions, saved))
            last_log = time.time()
        if time.time() > deadline:
            log("scan window reached mid-pass - stopping this pass")
            break
        try:
            mem.seek(start)
        except Exception:
            continue
        pos = start
        while pos < end:
            if time.time() > deadline:
                break
            step = min(READ_STEP, end - pos)
            try:
                data = mem.read(step)
            except Exception:
                break
            if not data:
                break
            for m in PRINTABLE.finditer(data):
                raw = m.group()
                if len(raw) > CHUNK_CAP:
                    raw = raw[:CHUNK_CAP]
                low = raw.lower()
                if not any(k in low for k in MUST_HAVE):
                    continue
                n, why = score(low)
                if n < 2:
                    continue
                h = hashlib.sha256(raw).hexdigest()[:16]
                if h in seen:
                    continue
                seen.add(h)
                saved += 1
                path = os.path.join(OUTDIR, "chunk%03d-%s.lua" % (saved, h))
                try:
                    with open(path, "w") as f:
                        f.write(raw.decode("utf-8", "replace"))
                except OSError:
                    continue
                log("HIT chunk%03d  %d chars  score=%d via %s"
                    % (saved, len(raw), n, ",".join(why)))
            for pat in OBS_PATTERNS:
                for m in re.finditer(pat, data):
                    val = m.group().decode("utf-8", "replace")[:220]
                    key = val[:80]
                    if key not in observations:
                        observations[key] = val
            pos += step - READ_OVERLAP


def write_meta(seconds):
    with open(os.path.join(OUTDIR, "observations.txt"), "w") as f:
        for v in observations.values():
            f.write(v + "\n")
    with open(os.path.join(OUTDIR, "summary.txt"), "w") as f:
        f.write("package: %s\nscan window: %ds\nchunks saved: %d\n"
                "observations: %d\ndate: %s\n"
                % (PKG, seconds, saved, len(observations),
                   time.strftime("%Y-%m-%d %H:%M:%S")))


def paste_bundle():
    files = sorted(f for f in os.listdir(OUTDIR) if f.endswith(".lua"))
    if not files:
        return None
    blob = bytearray()
    for name in files:
        with open(os.path.join(OUTDIR, name), "rb") as f:
            blob += b"\n-- ==== %s ====\n" % name.encode()
            blob += f.read()
    meta = ("-- wave-dump %s | %d chunks | live scan of %s\n\n"
            % (time.strftime("%Y-%m-%d %H:%M"), saved, PKG)).encode()
    local = os.path.join(OUTDIR, "bundle.txt")
    with open(local, "wb") as f:
        f.write(meta + bytes(blob))
    log("bundle written locally: %s (%d bytes)" % (local, len(blob) + len(meta)))
    # curl-based uploads, most-reliable-first (curl survives flaky DNS/proxy
    # conditions better than python urllib on-device)
    cmds = (
        "curl -sS --max-time 120 -F 'file=@%s' "
        "https://tmpfiles.org/api/v1/upload" % local,
        "curl -sS --max-time 120 --data-binary '@%s' https://paste.rs" % local,
        "curl -sS --max-time 180 -F 'reqtype=fileupload' "
        "-F 'fileToUpload=@%s' https://catbox.moe/user/api.php" % local,
        "curl -sS --max-time 180 -F 'file=@%s' https://0x0.st" % local,
    )
    for cmd in cmds:
        out = run(cmd, timeout=200)
        # tmpfiles replies as JSON; the others reply with a bare URL
        m = re.search(r"https://tmpfiles\.org/[A-Za-z0-9/._-]+", out)
        if m:
            return m.group(0)
        if out.startswith("http"):
            return out.strip()
        log("upload attempt failed: %s" % out[:120])
    return None


def main():
    global OUTDIR, saved
    ensure_root()
    run("termux-wake-lock")  # best effort; keeps Termux from being frozen
    seconds, interval, launch = 900, 6.0, True
    argv, i = sys.argv[1:], 0
    while i < len(argv):
        if argv[i] == "--seconds":
            seconds = int(argv[i + 1]); i += 2
        elif argv[i] == "--interval":
            interval = float(argv[i + 1]); i += 2
        elif argv[i] == "--no-launch":
            launch = False; i += 1
        else:
            i += 1
    os.makedirs(OUT_BASE, exist_ok=True)
    OUTDIR = os.path.join(OUT_BASE, "wave-dump-" + time.strftime("%Y%m%d-%H%M%S"))
    os.makedirs(OUTDIR, exist_ok=True)
    log("output dir: %s" % OUTDIR)

    if launch:
        ensure_app()
    pid = None
    deadline0 = time.time() + 120
    while time.time() < deadline0:
        pid = find_pid()
        if pid:
            break
        time.sleep(2)
    if not pid:
        log("ERROR: %s process not found - is the app running?" % PKG)
        sys.exit(1)
    log("attached to pid %d - scanning for %ds (Ctrl-C stops early)" % (pid, seconds))

    deadline = time.time() + seconds
    first = True
    try:
        while time.time() < deadline:
            t0 = time.time()
            try:
                mem = open("/proc/%d/mem" % pid, "rb", buffering=0)
            except Exception as e:
                log("cannot open /proc/%d/mem: %s - trying setenforce 0" % (pid, e))
                run("setenforce 0")
                time.sleep(2)
                continue
            try:
                carver(mem, pid, deadline)
            finally:
                mem.close()
            dt = time.time() - t0
            if first:
                log("full pass done in %.1fs (%d chunks so far)" % (dt, saved))
                first = False
            if not launch and saved >= 3:
                break
            time.sleep(max(1.0, interval - dt))
    except KeyboardInterrupt:
        log("interrupted by user")
    write_meta(seconds)
    url = paste_bundle()
    log("done: %d chunks, %d observations, files in %s" % (saved, len(observations), OUTDIR))
    if url:
        log("BUNDLE URL: %s   <-- send this back" % url)
    else:
        log("upload failed - pull the files from %s with the file manager" % OUTDIR)


if __name__ == "__main__":
    main()
