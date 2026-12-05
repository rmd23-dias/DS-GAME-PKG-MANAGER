# DS GAME PKG MANAGER
**DS GAME - RMD** · PS4 HEN 9.00 first-target project

A cautious file-copy utility for backing up ordinary, user-accessible `.pkg` files from PS4 storage to a writable exFAT USB drive.

## Current development target
- **Console environment:** PS4 with HEN on firmware **9.00 only** for the first milestone.
- **USB format:** exFAT.
- **Primary job:** copy accessible standalone `.pkg` files to the external drive.
- **Safety:** keep the original file, refuse accidental overwrite, verify the copied data.
- Other firmware versions are out of scope until 9.00 is tested on real hardware.

## Build status
- Portable C++17 host copy-engine prototype: built and tested successfully in GitHub Actions.
- OpenOrbis PS4 toolchain smoke build: ELF and SELF/EBOOT generation succeeded in GitHub Actions.
- The current PS4 smoke app only prints a diagnostic message; it does not browse storage or copy files.
- **No installable PKG for the finished manager exists yet.**

[Open the successful PS4 smoke-build run](https://github.com/rmd23-dias/DS-GAME-PKG-MANAGER/actions/runs/47535949920) and download the `ds-game-ps4-smoke-build` artifact. This artifact is a toolchain test, not the finished manager.

## 9.00 implementation milestones
1. Confirm the app can start under PS4 HEN 9.00 on a real console.
2. Identify and safely enumerate mounted USB storage; verify read/write access and exFAT behavior rather than assuming a mount path.
3. Build a file browser for accessible source folders and ordinary `.pkg` files.
4. Implement copy to USB with progress, cancellation, no-overwrite protection, and SHA-256 verification.
5. Add DualShock 4 navigation and DS GAME branding.
6. Package the application as an installable homebrew PKG and test install, launch, copy, and error handling on HEN 9.00.

## Important limits
- The tool copies existing, accessible PKG files; it cannot recreate installed games as original PKG files.
- It does not bypass PSN licensing, encryption, or access controls.
- Firmware/HEN compatibility is not proven by a successful cross-compile. PS4 HEN 9.00 hardware testing is required.
- USB exFAT behavior must be confirmed on the target console.

## Build the portable prototype
```sh
cmake -S . -B build
cmake --build build
ctest --test-dir build --output-on-failure
```

See [docs/ROADMAP.md](docs/ROADMAP.md). Creator credit: **DS GAME - RMD**.
