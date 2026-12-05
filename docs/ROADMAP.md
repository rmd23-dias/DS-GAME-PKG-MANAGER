# Roadmap — DS GAME PKG MANAGER

## Locked first target
- PS4 firmware **9.00 + HEN**.
- External USB drive formatted as **exFAT**.
- Copy ordinary `.pkg` files that the running homebrew process can access.
- Keep source files intact; never overwrite an existing destination silently.
- Do not expand to other firmware until the 9.00 workflow passes real-console tests.

## Completed
- Portable C++17 copy-engine prototype.
- Host regression test: source is retained, successful copy creates destination, and overwrite is refused.
- GitHub Actions host CI completed successfully.
- OpenOrbis toolchain compiled the diagnostic PS4 ELF and generated SELF/EBOOT artifacts.
- The diagnostic app is not yet a file manager and does not access storage.

## 9.00 milestones
1. **Launch test:** create an installable diagnostic PKG (workflow added; build pending) and confirm install/launch on PS4 HEN 9.00.
2. **USB discovery:** inspect mounted volumes using verified runtime APIs; detect writable exFAT storage without hard-coding an unverified mount path.
3. **File browser:** enumerate only directories and files accessible to the homebrew process; filter ordinary `.pkg` files.
4. **Copy engine:** stream-copy to USB, show progress, support safe cancellation, preserve source, and refuse overwrite.
5. **Integrity:** calculate and compare SHA-256 for source and destination; report incomplete or failed copies clearly.
6. **Controls/UI:** add DualShock 4 navigation, confirmation dialogs, error messages, and DS GAME - RMD branding.
7. **Real-console validation:** test install, launch, USB detection, copy, disconnect/error handling, and larger files on PS4 HEN 9.00.

## Release gate
Do not call the manager ready or publish a finished PKG until all milestones needed for a safe copy have passed on actual HEN 9.00 hardware. A successful GitHub build alone does not prove console compatibility.

## Limits
The manager cannot recreate installed games as original PKG files and does not bypass PSN licensing, encryption, or access controls. exFAT support and USB mount behavior must be verified in the target runtime.
