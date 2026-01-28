$ErrorActionPreference = "Stop"
param(
  [string]$Publisher = "CN=YourCompany",
  [string]$CertPfx = "",
  [string]$CertPassword = ""
)
Write-Host "Creating MSIX package"
$manifest = Join-Path "..\dist\windows" "AppxManifest.xml"
if (!(Test-Path $manifest)) { throw "Manifest not found: $manifest" }
$out = "OmniCodeIDE.msix"
if (!(Get-Command makeappx.exe -ErrorAction SilentlyContinue)) {
  throw "makeappx.exe not found in PATH"
}
& makeappx.exe pack /d . /m $manifest /p $out
if ($CertPfx -ne "" -and (Test-Path $CertPfx)) {
  if (!(Get-Command signtool.exe -ErrorAction SilentlyContinue)) {
    throw "signtool.exe not found in PATH"
  }
  & signtool.exe sign /f $CertPfx /p $CertPassword /fd SHA256 /a $out
  Write-Host "Signed MSIX"
}
Write-Host "MSIX created: $out"
