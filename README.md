# SkyClimax

A byte-for-byte decompilation of **After Burner Climax** (PlayStation 3, `NPUB30151`), built with
[decompdecomp](https://github.com/RetroReversing/decompdecomp).

Every C function in `progress/src/` was accepted only after Sony's original compiler rebuilt it into
machine code identical to the game. Nothing is approximated.

## Status

| | |
|---|---|
| Functions matched | **3,762 / 11,519** (32.7%) |
| Best attempts | 459 |
| Set aside (excluded) | 339 |
| Compiler ranges | 9 |
| Compiler | Sony PPU GCC (`ps3sdk-420`, SDK 4.20) |
| Game SHA-1 | `064c379309150a550d4d544f47c1a43cb0678b8f` |

## What is in this repository

Only `progress/` — the entire work product: matched C, best attempts, shared headers, the project
manifest, notes and progress data.

The game itself is **not included**. No ROM, no extracted assembly, no assets and no build output are
tracked here. Bring your own legally obtained copy of the game to continue the work.

## Continuing the decompilation

1. Install [decompdecomp](https://github.com/RetroReversing/decompdecomp).
2. In the app, install the Sony PlayStation 3 SDK you own (Setup → Compilers & tools). The compiler is
   detected as `ps3sdk-420`.
3. Choose **Open a saved project**, select this repository's `progress/` folder, and provide your own
   `EBOOT.elf`. The app verifies the SHA-1 against the manifest and re-judges every saved function.

### Notes for contributors

- The project default is `-O2 -mtraceback=no -falign-functions=4 -fexceptions`. The manifest's nine
  compiler ranges each add one further flag for their region: `-falign-loops=8`, `-O3` with
  `-falign-loops=4`, `-ffast-math`, `-fno-strict-aliasing` or `-fno-schedule-insns`. Check the range
  recorded for an address before rewriting C that "looks right".
- `-mminimal-toc` is not used anywhere in this project; every range is built without it.
- 339 functions are set aside and excluded from the completion count: hand-written assembly no compiler
  emits, such as `sc` system calls. Their attempts stay in `best/`.
- When the judge reports *"your TOC slot holds an address where the original's holds a constant"*, the
  original C used a literal, not a symbol. Read the value from the ELF at the address named in the
  disassembly and write it as a C literal.

## Legal

After Burner Climax is copyrighted by its rights holders. This repository contains no game data and
makes no claim over the original work. Use it only with a legally obtained copy of the game.
