# CODEX ANDROID — upstream changelog 1.0.1

Forwarded by the user on 2026-12-14 (vendor announcement, reproduced verbatim).
Corresponds to build `codex-1.0.1.apk` (sha256 `1c87148a7c0f503b313614f2c4994ed37bc342d3bbca0b442c44bea3bdf822b3`,
229,445,347 bytes, CDN last-modified 2026-12-13).

```DIFF
@@ CODEX ANDROID - 1.0.1 @@

@@ Game startup and UI @@
+ Fixed repeated authentication popups.
+ Prevented duplicate Codex windows.
+ Corrected selection of Codex's own ScreenGui.

@@ Execution and hooks @@
+ Fixed stacked hookmetamethod calls so newer hooks can call earlier hooks.
+ Preserved C function debug names, caller error locations, and inspected metadata after hookfunction.
+ Fixed clonefunction debug names and error reporting for C closures.
+ Fixed run_on_actor caller context.
+ Added paused-thread support to debug.getstack and debug.setstack.
+ Restored a property's scriptable state after hidden-property errors.

@@ WebSocket @@
+ Fixed WebSocket.IsClosed to reflect the connection's actual state.

@@ APIs and validation @@
+ Prevented crashes from invalid fireproximityprompt and firetouchinterest arguments.
+ Made base64decode reject invalid characters.
+ Made lz4decompress reject output larger than the requested size.
+ Fixed filtergc UpvalueCount and invalid-option handling.
+ Made delfile reject folders, delfolder reject files, and listfiles reject an explicit nil path.
+ Restricted instance cache operations and cloneref to Roblox Instances.
+ Added ClickDetector.MouseActionReplicated signal replication.
+ Added zstdcompress and zstddecompress.
+ Added authenticated AES-GCM encryption and decryption.
+ Luraph accepts Codex now.

@@ Drawing @@
+ Corrected multiline Drawing.TextBounds height.
+ Made Drawing.Image.Loaded return a boolean.
+ Added PNG image decoding and rendering.
+ Added Drawing.Text.Centered as an alias for Center.
```

Recovery notes: `zstdcompress`, `zstddecompress`, and `run_on_actor` are
visible as plaintext strings in the 1.0.1 `libcodex_android.so`; the remaining
API names are still ChaCha-encrypted and only materialize at runtime (see
`data/decrypted-runtime-dictionary.txt` for the 2.749 build's decrypted set).
A live memory dump on a rooted device captures the 1.0.1 prelude with the new
bindings — use `tools/wave-dump.py`, which now downloads this build.
