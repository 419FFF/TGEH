# PC port plan (draft)

Animaniacs: The Great Edgar Hunt, Xbox build, to a native Windows game. Written 25 December 2026. This is a
starting plan, not a commitment: the items under "Open questions" have not been checked.

## Goal

A Windows build that plays the whole game from the player's own copy of the game files, and that can be modded.
No game assets and no Microsoft library code are distributed.

## Where things stand

Measured from the project (`config/animaniacstgeh/functions.json` and the program's sections):

| Part | Functions | Port treatment |
|---|---|---|
| Game code (`.text`), matched | 3,849 | Keep, then clean up |
| Game code, still open | 0 | Done (27 December 2026) |
| Game code, set aside (mostly C runtime assembly) | 94 | Use the PC runtime; rewrite the few that are the game's |
| Direct3D (`D3D`) | 275 | Replace |
| Graphics helpers (`XGRPH`, `D3DX`) | 789 | Replace |
| Audio (`DSOUND`) | 421 | Replace |
| Controllers and devices (`XPP`) | 195 | Replace |
| Video (`XMV`) | 69 | Replace |

The counts are a snapshot and move as agents work.

The libraries look large, but only what the game itself calls needs replacing:

| What the game code refers to directly | Count |
|---|---|
| Direct3D entry points | 96 |
| Audio entry points | 34 |
| Graphics helper entry points (`XGRPH` 28, `D3DX` 1) | 29 |
| Video entry points | 8 |
| Controller and device entry points | 8 |
| **Library entry points in total** | **175** |
| Xbox kernel imports | 80 |
| Addresses in `.data` and `.rdata` | 10,784 |

These are direct references only. Calls through function pointers and COM-style tables are not counted, so the
real surface is somewhat larger.

## Approach

**Run the original program on Windows first, then replace it piece by piece.** A port written only from source
cannot be started until every function and all the data are done. A hosted build can be started early, and every
replacement can be tested against a working game.

1. A 32-bit Windows loader maps the program at the addresses it expects.
2. The 175 library entry points and 80 kernel imports are redirected to our own PC code.
3. Game functions are swapped for the decompiled C++ one file at a time.
4. When nothing from the original program is left, the loader is dropped and the game builds as a normal program.

The alternative, a source-only port from the start, is simpler to reason about but gives nothing to run or test
until very late.

Cxbx-Reloaded already runs Xbox code natively on Windows this way. It is worth studying for the loader and for
library behaviour. Check its licence before reusing any code.

## Phases

### Phase 0: groundwork
- Done: 134 of the 175 library entry points are named in [library-calls.md](library-calls.md). The other 41 are left.
- Record each one's arguments, and which game functions call it.
- Make a separate port build. The matching build must stay as it is: `tools/rebuild.py` puts the original
  function back whenever the C++ differs, so it ignores mods.

Done when: every entry point has a name, or is listed as unknown with its callers.

### Phase 1: the game starts
- Loader, memory, files, threads and timing (most of the 80 kernel imports).
- Every graphics, audio and video call stubbed.

Done when: the program reaches its main loop and reads its level files without crashing.
Main risk: Windows may not give a process the low addresses the program expects (it starts at `0x10000`).
Test this first, before anything else is built.

### Phase 2: playable
- Controllers, through SDL or XInput.
- Graphics, the largest piece: Direct3D calls mapped to Direct3D 11 or Vulkan, including the Xbox-only features
  and the game's shaders.
- Audio and music.
- Videos, or skipping them at first.
- Saves.

Done when: a level can be played start to finish.

### Phase 3: replace the original code
- Swap in matched C++ file by file, checking behaviour after each.
- Done: every function of the game's own matches, its references included (`references.md`).
- Turn the `D_XXXXXXXX` addresses into named, typed variables. This is the slowest part, and it is what makes the
  code moddable. The names and structures already worked out in local notes are the starting point.
- Remove code that exists only to match, such as fixed addresses and forced register use.

Done when: the game builds and runs with nothing from the original program except its data files.

### Phase 4: improvements
Widescreen, higher resolutions and frame rates, keyboard and mouse, and mod loading. The file formats in
the reverse-engineered file formats (kept in local notes, not published here) already support much of the mod loading.

## Open questions

- Can the program be loaded at its original addresses on current Windows?
- How many calls go through function pointers, beyond the direct ones counted above?
- Which shaders and graphics-chip features does the game use? Does it write to the hardware directly?
- Is game logic tied to the frame rate?
- Is any data in the program still unexplained enough to block Phase 3?

## Suggested first task

Write the smallest possible loader that maps the program and jumps to its start, with every import stubbed to log
its name. It answers the biggest risk and lists what Phase 1 needs, in the order the game asks for it.
