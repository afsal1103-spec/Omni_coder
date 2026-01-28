$ErrorActionPreference = "Stop"
$Config = "Release"
Write-Host "Building OmniCodeIDE ($Config)"
cmake --build . --config $Config
Write-Host "Packaging with CPack"
cpack -C $Config
$zip = Get-ChildItem -Filter "OmniCodeIDE-*.zip" | Sort-Object LastWriteTime -Descending | Select-Object -First 1
if ($zip -eq $null) { throw "ZIP not found" }
Write-Host "Package: $($zip.FullName)"
Write-Host "Computing SHA256"
$hash = (Get-FileHash $zip.FullName -Algorithm SHA256).Hash
Write-Host "SHA256: $hash"
Set-Content -Path "SHA256.txt" -Value "File=$($zip.Name)`nSHA256=$hash"
Write-Host "Done"
