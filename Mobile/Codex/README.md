# Codex — Android 2.749.1427 recovery

Static recovery of the user-supplied `codex-749.apk`: a repacked Roblox Android
client (`com.roblox.client` 2.749.1427) whose executor lives entirely in one
injected native library, internally codenamed **Ocean**
(`SONAME libocean_android.so`, shipped as `libcodex_android.so`).

This folder contains decompiler output and analysis artifacts, not the vendor's
original buildable project. Android/executor runtime behavior was not tested.

## Start here

- [Recovery report](reports/RECOVERY.md)
- [Three-pass deep-dive report](reports/deep-dive-2026-12-13.txt)
- [Fourth-pass runtime emulation report](reports/runtime-emulation-fourth-pass.txt)
- [Live device dump toolkit (rooted device)](tools/wave-dump.py)
- [Live dump first recovery report (2026-12-14)](reports/runtime-dump-first-recovery.md)
- [Raw live-dump bundle](evidence/runtime-dumps/live-dump-2026-12-14-bundle.txt)
- [Runtime UI source: Codex-Keysystem-2](data/runtime-scripts/Codex-Keysystem-2.lua)
- [Runtime UI source: Codex-Beta-2](data/runtime-scripts/Codex-Beta-2.lua)
- [Upstream changelog 1.0.1](data/upstream-changelog-1.0.1.md)
- [1.0.1 build triage](evidence/codex-1.0.1-triage.txt)
- [Runtime-decrypted string dictionary](data/decrypted-runtime-dictionary.txt)
- [Input identity and provenance](evidence/input.json)
- [Native function index](data/functions.tsv)

## Recovered content

| Artifact | Coverage |
| --- | --- |
| Native core | 4,145 of 4,151 `libcodex_android.so` (arm64-v8a) functions as Ghidra pseudocode (99.86%) |
| String layer | Full string dumps, 1,202 string→function cross-references, 83 ChaCha20-encrypted strings decrypted, 692-string runtime dictionary decrypted via constructor emulation |
| Injection evidence | 2 patched Java classes documented; 2-line `System.loadLibrary` injection |
| Embedded Luau | Compiler, VM, buffer library, FastFlag set, and the `wave` bytecode decompiler identified |
| UI stack | Dear ImGui + Vulkan backend proven from log strings and RTTI; product codename "Wave" confirmed from decrypted UI strings |

The stock `libroblox.so` engine and the x86_64 executor variant are inventoried,
not decompiled.

## Prelude gate — broken via live dump (2026-12-14)

The prelude loader (`FUN_00251474`) decrypts the executor's Luau API surface
only after the executor script-context object exists, and that object is
created on the task-driven worker path (`FUN_00308bc8` -> init cluster ->
call site `0x30a5b4`) when the real Roblox client lifecycle fires. Static
emulation cannot synthesize that context (worker ctx+0x48 == NULL), so
recovery moved to a rooted live device: `tools/wave-dump.py` scans the
running app's memory and captures the prelude plaintext at load time.

**First recovery succeeded** (see
[reports/runtime-dump-first-recovery.md](reports/runtime-dump-first-recovery.md)):
8 chunks captured from a rooted cloud phone confirm the prelude bootstrap
(HWID whitelist, per-game task dispatch, remote UI fetch URLs) and the
runtime UI framework in plaintext. The loader pulls its UI from public
gists, so the full 6,256-line `Codex-Keysystem-2` UI source is archived at
`data/runtime-scripts/`, and the boot chain (Arceus-X-NEO file system,
Xploit-Framework UI, `wss://api.codex.lol/live` auth gateway, scriptblox
browser) is fully mapped. Remaining gap: the C-side implementations of the
executor API names, targeted with a longer re-scan.

## Input identity

| Field | 2.749 build | 1.0.1 build |
| --- | --- | --- |
| File | `codex-749.apk` | `codex-1.0.1.apk` |
| Bytes | `224661219` | `229445347` |
| SHA-256 | `1b094fef309b94d553f158951c11acf13f37e4edce71c73c545238407593ba2e` | `1c87148a7c0f503b313614f2c4994ed37bc342d3bbca0b442c44bea3bdf822b3` |
| Core native SHA-256 | `33985984878229c325fc5f0b359b6647e885b5136ad702970e79212a0ee1d10e` | `da7db0bc53fe8d435feb9b151e6266c2b17a6e59d190ea0634a81f0ca791c7a3` |
| ABI | `arm64-v8a` (+ x86_64 variant present) | `arm64-v8a` (+ x86_64 variant present) |
| Android SDK | minimum 26; target 36 | pending full triage |

The 1.0.1 core adds zstd support (`libzstd-jni-1.5.7-6.so`, plaintext
`zstdcompress`/`zstddecompress`/`run_on_actor` strings); most API names remain
ChaCha-encrypted at rest. See the [1.0.1 triage](evidence/codex-1.0.1-triage.txt).

See [input.json](evidence/input.json) for full provenance. The original APK,
DEX files, native binaries, tool binaries, and caches are excluded.

## Layout

| Directory | Contents |
| --- | --- |
| `pseudocode/libcodex_android/` | 4,145 per-function Ghidra pseudocode files + decompile index |
| `data/` | String dumps, cross-references, decrypted strings, FastFlags, function index |
| `scripts/` | ChaCha20 decryptors, xref scanners, string-immediate extractors |
| `reports/` | Recovery, deep-dive and runtime-emulation reports |
| `evidence/` | Input identity, REA batch provenance, pass-1 report, post-init memory dumps |
| `tools/` | `wave-dump.py` - on-device live memory dump toolkit (rooted device, Termux) |
