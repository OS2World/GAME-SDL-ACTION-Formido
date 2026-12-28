# GAME-SDL-ACTION-Formido

## 1.0.1r6 (SDL3)

* **Ctrl+X** quits the game.
* **Alt+Enter** switches between full screen and window.

## 1.0.1r5 (SDL3)

* **Alt+Enter** switches between full screen and window.

## 1.0.1r4 (SDL3)

* Shooting is now on Left Ctrl by default. Right Ctrl is the host key of VirtualBox, so it
  never reached the game in a virtual machine. Saved settings are not changed.

## 1.0.1r3 (SDL3)

* Fixes the game controls: settings from the SDL 1.2 versions, including the default ones,
  held key numbers SDL 3 does not use, so moving and shooting did nothing.

## 1.0.1r2 (SDL3)

* This version uses SDL 3 instead of SDL 2. The DLLs it needs are in the release zip; the
  kLIBC runtime (`libcn0`, `libgcc1`) must be installed. Where this file still says SDL2
  below, it describes the earlier release.
* SDL3 for OS/2 is still an alpha port. Building needs the SDL3 tree in `LIBs/LIB-SDL3`
  next to this repository (see the makefile, `SDL3DIR`).
* Tried only in an ArcaOS virtual machine.

Formido is one of those games, where you are loaded with some guns and you go shooting different things.

## COMPILE TOOLS ##
* SDL

## AUTHOR ##
* Mika Halttunen

## LINK ##
* https://www.mhgames.org/oldies/formido/
