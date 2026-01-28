# Distribution and Upload Guide

## Share with a Friend (Windows)
- Build Release: `cmake --build . --config Release`
- Package: `cpack -C Release`
- Send ZIP: `OmniCodeIDE-<version>-win64.zip`
- Run: unzip and launch `bin/Release/OmniCodeIDE.exe`

## Microsoft Store (Windows)
- Prefer packaging as MSIX with a GUI app.
- Steps:
  - Create a GUI front-end (e.g., Qt) and set app identity.
  - Generate MSIX using Visual Studio Packaging Project or `makeappx`.
  - Sign the MSIX with a code signing certificate.
  - Create Partner Center account and app submission.
  - Provide metadata: English-only description, screenshots, privacy policy, age rating.
 - In this repo:
   - Manifest: `dist/windows/AppxManifest.xml`
   - Builder script: `scripts/windows/create_msix.ps1` (requires `makeappx.exe` and optional `signtool.exe`)
   - Example: `powershell -File scripts/windows/create_msix.ps1 -Publisher "CN=YourCompany" -CertPfx .\cert.pfx -CertPassword "pass"`

## macOS (DMG)
- Build on macOS: `cmake --build . --config Release`
- Package: `cpack -C Release` (DragNDrop added automatically)
- Sign: use Developer ID application certificate with `codesign`.
- Notarize: submit to Apple notarization, staple ticket.
- Distribute DMG to users.

## Linux
- Options: ZIP/TGZ via CPack, AppImage, DEB/RPM, Snap/Flatpak.
- For store ecosystems:
  - Snap: create `snapcraft.yaml`, build and push to Snap Store.
  - Flatpak: create manifest, build bundle, publish to Flathub.
 - In this repo:
   - Snapcraft: `dist/linux/snapcraft.yaml`
   - Flatpak: `dist/linux/flatpak.io.omnicode.OmniCodeIDE.json`

## Best Practices
- English-only content across UI, docs, and responses.
- Include LICENSE and README in packages.
- Publish checksums (SHA256) for integrity.
 - Automate builds via CI:
   - Workflow: `.github/workflows/build.yml` (Windows/macOS/Linux)
