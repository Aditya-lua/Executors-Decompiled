# Codex — Android 2.749.1427 recovery

Static recovery of the user-supplied `codex-749.apk`. The payload is a repacked
Roblox Android client (`com.roblox.client`, Roblox `2.749.1427`, version code
`24086`) carrying a single injected native executor library. The executor
identifies itself internally as **Ocean** — its `SONAME` is `libocean_android.so`,
renamed to `libcodex_android.so` at repack time. Debug-signature repack confirms
a non-official build.

This folder contains decompiler output and analysis artifacts, not the vendor's
original buildable project. Runtime behavior was not executed or tested; all
findings are static analysis.

## Start here

- [Three-pass deep-dive report](reports/deep-dive-2026-12-13.txt)
- [Recovery report](reports/RECOVERY.md)
- [Input identity and provenance](evidence/input.json)
- [Pass-1 evidence report](evidence/rea-pass1-report.txt)
- [Injected Java entry point (documented)](evidence/rea-pass1-report.txt)
- [ChaCha20 string decryptor](scripts/chacha-generic.py)
- [String cross-reference index](data/string-xref2.json)
- [Native function index](data/functions.tsv)

## Recovered content

| Artifact | Coverage |
| --- | --- |
| Java | Stock Roblox client identified as unmodified except 2 patched classes (documented in evidence) |
| Native core | 4,145 of 4,151 `libcodex_android.so` (arm64-v8a) functions exported by Ghidra as pseudocode (99.86%) |
| Decompilation evidence | 106 REA batch evidence files with per-batch provenance |
| String layer | Full `.so` string dumps, 1,202 string→function cross-references, 83 ChaCha20-obfuscated strings decrypted |
| Embedded flags | 45 Roblox FastFlag names read by the embedded Luau VM |
| Injection method | 2-line Java patch loading `libcodex_android.so` after `libroblox.so` |

The 108 MB `libroblox.so` engine is stock and inventoried, not decompiled.
The x86_64 `libcodex_android.so` variant is inventoried, not decompiled.

## Executor architecture (findings)

- **Injection**: `com/roblox/client/startup/a.java` `u()` calls
  `System.loadLibrary("codex_android")` immediately after
  `System.loadLibrary("roblox")`; `CrashpadHandler` whitelists
  `libtrampoline.so` for crash reporting.
- **Bootstrap**: `JNI_OnLoad` (0x1ea2b4) → init cluster → prelude loader
  (0x251474) decrypts the prelude and installs the executor environment on the
  host VM (`environment installed for global=%p`).
- **VM binding**: manual ELF parsing of the loaded `libroblox.so` module via
  `dl_iterate_phdr` (no `dlopen`/`dlsym`), host `lua_State` discovery,
  `__namecall` metamethod hook, thread identity spoofing.
- **Script pipeline**: ChaCha20-encrypted prelude defines the Lua API surface;
  autoexecute scripts are loaded from the device filesystem at runtime
  (not shipped in the APK).
- **Built-in API evidence**: `readfile`/`writefile`/`appendfile`,
  `replicatesignal`, `gethwid`, Drawing/ESP render API, Luau bytecode
  loadstring + the `wave` bytecode decompiler.
- **UI stack**: Dear ImGui drawn over Roblox's own Vulkan context; font atlas,
  popup/shortcut/child-window state machines present; menu labels are
  ChaCha20-encrypted at rest.
- **Security valves**: no network imports at all (no socket/connect/getaddrinfo);
  `HttpGet`/`HttpPost`-style functions exist only to be blocked
  (`%s is blocked for security reasons`).

## Limits

- The prelude plaintext is ChaCha20-encrypted and routed through a runtime
  state machine; the technique is demonstrated in `scripts/`, full reassembly
  is pending.
- Autoexecute scripts are delivered at runtime, not shipped in the APK.
- Original C++ source is not recoverable; the binary is stripped and
  compiler-obfuscated. All "source" here is Ghidra pseudocode.
- Ghidra output contains inferred types, synthetic names, and indirect-call
  warnings. Successful export does not establish behavioral equivalence.

## Input identity

| Field | Value |
| --- | --- |
| Bytes | `224661219` |
| SHA-256 | `1b094fef309b94d553f158951c11acf13f37e4edce71c73c545238407593ba2e` |
| ABI | `arm64-v8a` (+ x86_64 variant present) |
| Android SDK | minimum 26; target 36 |
| Core native SHA-256 | `33985984878229c325fc5f0b359b6647e885b5136ad702970e79212a0ee1d10e` |
| Trampoline SHA-256 | `50506346d08f40a483df80025b62246298816ebf344ec3ccdb854a14582bdd35` |

See [input.json](../evidence/input.json) for the full provenance record.
The original APK, DEX files, native binaries, tool binaries, and caches are
excluded from this repository.

## Layout

| Directory | Contents |
| --- | --- |
| `pseudocode/libcodex_android/` | 4,145 per-function Ghidra pseudocode files + decompile index |
| `data/` | String dumps, cross-references, decrypted strings, FastFlags, function index |
| `scripts/` | ChaCha20 decryptors, xref scanners, string-immediate extractors |
| `reports/` | Written findings and limits |
| `evidence/` | Input identity, REA batch provenance, pass-1 report |

## Legal

Recovered decompiled Roblox client code remains (c) Roblox Corporation; the
Codex/"Ocean" executor code is analyzed here for research and documentation
only. No executor binaries are redistributed in this repository.
