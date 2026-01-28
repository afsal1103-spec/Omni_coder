#!/usr/bin/env bash
set -euo pipefail
# Usage:
# export APPLE_ID="email@example.com"
# export APP_PASSWORD="@keychain:ALTOOL_PASSWORD"
# export TEAM_ID="YOURTEAMID"
# dmg="OmniCodeIDE-<version>.dmg"
# xcrun notarytool submit "$dmg" --apple-id "$APPLE_ID" --password "$APP_PASSWORD" --team-id "$TEAM_ID" --wait
# xcrun stapler staple "$dmg"
echo "See comments above for notarization commands."
echo "Ensure DMG is signed with Developer ID Application before notarization."
