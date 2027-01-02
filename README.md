
gpSP 3DS Speed Boost (Nintendo 3DS Fork)
========================================

This fork (`pr/all-combined`) builds a faster, higher-compatibility **gpSP** (Game Boy Advance) core for **RetroArch on Nintendo 3DS** on top of upstream [`libretro/gpsp`](https://github.com/libretro/gpsp).

### Highlights (v2.4.1)
- **Performance:** Layers 3DS-focused ARM32 dynarec, memory, timer, and GBA scanline renderer optimizations (`video.c`) on top of upstream `libretro/gpsp` (all 46 upstream commits through `e887ade` integrated) — cutting emulated CPU work by >10% over stock in `v2.1` plus another ~10% from `v2.3.1` to `v2.4.1` across matched Old/New 3DS benchmarks.
- **Compatibility:** Fixes the 89-game built-in BIOS white-screen freeze, self-modifying RAM prefetch ordering, Classic NES/Famicom Mini mirroring, and compressed savestate/audio edge cases (`1,542/1,542` GBA library baseline verified in emulation).
- **Optional 3DS Gyroscope:** Adds `3DS Gyroscope` and `Accurate GBA Gyro (1:1)` core options (both off by default) for games like *WarioWare: Twisted!*.
- **Packaged Frontend Source:** Prebuilt 3DS `.cia` / `.3dsx` releases are linked against the patched RetroArch 3DS snapshot [`fe62ac0b`](https://github.com/omegamalkior/RetroArch-3DS-Icon-Fix-Merged-To-Official/tree/gpsp-3ds-v231-ra) (same Title ID `000400000BAC0200` and icon as the official core).

### Quick Install
Download the latest package from [Releases](https://github.com/omegamalkior/gpSP-3DS-Speed-Boost/releases):
- **CIA:** Install `gpsp_libretro.cia` with FBI (replaces the official RetroArch 3DS gpSP core in place).
- **3DSX:** Copy `gpsp_libretro.3dsx` and `gpsp_libretro.smdh` into `/3ds/` on your SD card.
- **Gyro (optional):** Open *Quick Menu -> Core Options* to enable `3DS Gyroscope` (and `Accurate GBA Gyro (1:1)` if desired).

### Building the 3DS Core Library
With devkitPro / devkitARM installed:
```sh
make -f Makefile platform=ctr
```

---

gpSP for libretro
=================

This is a fork of notaz's gpSP (https://github.com/notaz/gpsp) for libretro
frontends (like Retroarch). Check the original_readme.txt file for more info.

The current maintainer/main contributor is davidgfnet (check out the repo at
https://github.com/davidgfnet/gpsp). This version has a bunch of fixes and
features.

Feature list
============

gpSP features a dynamic recompiler that makes it quite fast (compared to other
emulators at least). It supports x86/x64, ARMv6/7 and ARMv8 and MIPS (32 and 64
bits), for other platforms an interpreter is available (albeit slower). Both
little and big endian systems are supported. Some supported platforms are PSP,
PS2, GameCube/Wii, Nintendo 3DS and Switch, Dingux/OpenDingux and of course
PC and Android.

At the moment this emulator lacks a native UI and must be played using some
libretro frontend (we recommend Retroarch). A list of available frontends can
be found at https://docs.libretro.com/development/frontends/

Many new features (compared to the original release) are:

 - Wireless Adapter networked multiplayer!
 - Rumble support (including Gameboy Player emulation)
 - New video renderer, fixes many graphical bugs & adds many effects (mosaic).
 - Many long standing issues have been fixed.
 - Slightly better performance (for some games at least!)
 - Better audio (fixed many audio related bugs).
 - Ships an opensource BIOS replacement,we recommend using the original though.

Planned features (aka the TODO list)
====================================

Some features I'd like to see (in loose priority order):

 - GBA link emulation (for some games, perhaps with patches).
 - Improve RFU (Wireless Adapter) emulation through research.
 - Bringing back the native UI for PC, PSP and perhaps PS2/3DS/Wii.
 - A native UI with Multiplayer support for portable devices with wifi support.
 - A better BIOS emulation and perhaps a newer better open BIOS.
 - Dynarec rewrite: make it easier to add new drcs and share more code.
 - Adding some funny DRCs like PowerPC or SH4.


