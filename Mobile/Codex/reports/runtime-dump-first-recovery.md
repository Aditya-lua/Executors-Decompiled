# Codex live-device memory dump — first recovery (2026-12-14)

## Provenance

- Tool: `tools/wave-dump.py`, run as root in Termux on a rooted cloud phone
  (VSPhone, Singtel 5G), attached to `com.roblox.client` (pid 19421).
- Captured: 8 unique printable-run chunks (>=256 chars, executor-scored),
  bundled on-device as 36,037 bytes, transferred via tmpfiles.org.
- Bundle sha256 (first 16 hex): `db7a82304474566ad55f...`
- Archive: `evidence/runtime-dumps/live-dump-2026-12-14-bundle.txt`
  (chunks concatenated without separators; chunk boundaries are visible as
  abrupt code transitions and mid-word seams where a binary region
  interrupted a printable run).

## Result: the prelude gate is broken

The dump confirms the static-analysis conclusion by direct observation: the
executor's Luau bootstrap (the prelude assembled by `FUN_00251474`) and the
runtime-loaded UI framework both exist as plaintext in the client heap while
an experience is running. The plaintext captured includes the loader's
remote-fetch URLs, which let us pull the complete UI layer from public
sources — see below.

## Recovered sections

1. **Loader bootstrap (prelude tail)**
   - HWID whitelist table (hex IDs incl. `af15143601cdd261`,
     `f7102dcfb20dae30`, `9b9e2c926606eeb9`, `73c1100e8694ce04`,
     `5ade587278748002`, `02b4b02b35dd9cc4`) gating a beta branch that warns
     `[!] THIS IS A BETA TESTING VERSION OF CODEX`.
   - `isfile("data/OldUI")` switch between legacy and new UI.
   - UI is fetched with `executecode(game:HttpGet(...))` from public gists:
     - active: `Riky47/2f0cee3c4dfa5021022b041585476696` → `Codex-Keysystem-2`
     - beta:   `Riky47/24098f62ce8ace77a5be95f46d41a8c2` → `Codex-Beta-2`
     - legacy: `UltraStuff/scripts2/main/CodexUI`
   - Per-game task dispatch keyed by place ID: `torun[2788229376]`
     (Tower of Hell) runs `runtasks(preloadasync, memoryv1, memoryv2,
     textbox, gcinf, proxy)`; `whitelist[placeid]` games are skipped.

2. **Anti-Dex textbox bypass**
   `hookmetamethod(game, "__namecall")` intercepts
   `UserInputService:GetFocusedTextBox` for non-executor callers and returns
   `nil` when the focused textbox descends from a DEX explorer instance
   (`_IsDescendantOf(Textbox, Bypassed_Dex)`), defeating script-editor
   detection.

3. **UI/exploit module (framework.luau side)**
   - `exploit:InitUI`, `exploit:LoadUrl` (retry loop over
     `framework.utils.http:Request`), `exploit:GetExpiration`,
     `exploit.OnAuthenticated` signal.
   - Registered into the app via
     `framework.dependencies:Add("exploit", ProtectTable(exploit))`.
   - Identity check: `framework.env.identifyexecutor()` must match
     `EXPLOIT_CONFIGS.EXPLOIT_IDENTITY` or the UI refuses to build; Studio
     builds instead check `script.Auth.Value == EXPLOIT_CONFIGS.FILES_KEY`.
   - Key expiry ticker: updates `Expiring_Label` / `ExpiringBar` (24 h scale)
     from `exploit:GetExpiration() - os.time()`.

4. **Arceus file-system adapter (custom assets)**
   `ax.*` table built from `arceus.* or <fallback> or buddy` (no-op):
   `retrievecustomasset`, `deletecustomasset`, `writecustomasset`,
   `iscustomasset`, `openurl`, `listarceusfiles`, `readarceusfile`,
   `isarceusfile`, `getfilesize`, `writearceusfile`, `doarceusfile`,
   `ispermissiongranted`, plus deliberately obfuscated aliases
   (`EOWOWQPQPPALSKSNX`, `WOWPALAKSZMNXBRU`, `SDKEUIEWOWOASKS`,
   `UJSWOOALSKDSJEO`, `WHWKIWIOSU`). Every closure is wrapped in
   `protectfunction`; exposed as `getgenv().arceus = ax`.

5. **SPDM file-system adapter**
   Rebinds the whole executor env onto Arceus-X-NEO primitives:
   `framework.env.writefile/readfile/listfiles/delfile/makefolder/isfolder/
   delfolder` ← `framework.env.arceus.*arceus*` equivalents.

6. **AuthCircle animation module** (UI polish; Italian dev comments:
   "Wave a cascata chiara con staggered reale...") — Wave-branded key-auth
   ring animation, floating-icon toggle, particle bursts, swipe-to-open bar
   (`OpeningMode` setting), FPS counter.

7. **Captured HTTP headers** from a live gist fetch (`Expires:
   Mon, 14 Dec 2026 08:28:48 GMT`, `Source-Age: 0`) — proof the loader had
   just downloaded the UI when the scan hit it.

## Full boot chain (from the fetched UI source)

`Codex-Keysystem-2.lua` (6,256 lines, archived at
`data/runtime-scripts/Codex-Keysystem-2.lua`, header: "Designed & Built by
blackmomo / Framework & Codebase by riky47") loads at runtime:

| Stage | Source |
| --- | --- |
| File system | `SPDM-Team/Arceus-X-NEO-public` → `init.lua`, `adapter.lua` |
| UI framework | `Riky47/Xploit-Framework` → `index.lua`, `mods/spdm-fs.lua` |
| Auth gateway | `wss://api.codex.lol/live` (opcodes Hello=10, Heartbeat=11, Identify=20, SessionExpired=24, ...); REST `api.codex.lol`, `key.codex.lol`, `mobile.codex.lol` |
| Script browser | scriptblox.com API (search/trending/fetch, rbxcdn images) |
| Built-in hubs | Infinite Yield, Owl Hub, Hydroxide (revision + UI), Unnamed ESP, dexV4 (loglizzy), Reaper-Hub, FPSBooster |
| HWID | `framework.env.gethwid`, fallback `AnalyticsService:GetClientId()`; `is_ios` / `is_vng` platform gates |

## Executor API surface observed (Luau side)

`executecode`, `hookmetamethod`, `hookfunction`, `clonefunction`,
`protectfunction`, `cloneref`, `getrenv`, `getgenv`, `identifyexecutor`,
`checkcaller`, `getnamecallmethod`, `gethwid`, `isfile`/`readfile`/
`writefile`/`listfiles`/`dofile`, `placeid`, `runtasks`, `game:HttpGet`,
plus the vendor's `execode` typo preserved verbatim in shipped code.

## What is still missing

- The native implementations behind the API names (C-side of
  `getgenv`/`hookmetamethod`/...), which live in the encrypted
  `libcodex_android.so` region and are registered on the script-context
  path — a longer scan with more passes should surface additional
  prelude fragments (the captured bootstrap is cut at chunk seams).
- The auth gateway server side (`api.codex.lol`) is not in scope of memory
  dumping; client-side opcodes are mapped above.

## Next steps

1. Re-run the hardened `tools/wave-dump.py` (`--seconds 1200 --interval 4`)
   with Termux foregrounded; wake-lock is now automatic and bundle.txt is
   always written locally, so a stall no longer loses data.
2. Stitch the additional chunks (dedup is content-hash based, so differently
   truncated near-duplicates are all retained and can be aligned).
3. Archive the `Xploit-Framework` and `Arceus-X-NEO-public` repo heads for a
   complete runtime-script snapshot.
