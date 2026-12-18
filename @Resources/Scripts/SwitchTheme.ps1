param(
    [ValidateSet("Light", "Dark")]
    [string]$Mode = "Dark"
)

$rmIni = Join-Path $env:APPDATA "Rainmeter\Rainmeter.ini"
$rmExe = "C:\Program Files\Rainmeter\Rainmeter.exe"
if (-not (Test-Path $rmIni)) { exit 0 }

$skinsRoot = Split-Path -Parent (Split-Path -Parent $PSScriptRoot)
$rootName = Split-Path -Leaf $skinsRoot

$lines = Get-Content $rmIni -ErrorAction SilentlyContinue
$currentSection = ""
$activeConfigs = @()

foreach ($line in $lines) {
    if ($line -match '^\[(.+)\]$') {
        $currentSection = $matches[1]
    } elseif ($line -match '^Active=1$' -and $currentSection -like "$rootName\*") {
        $activeConfigs += $currentSection
    }
}

foreach ($cfg in $activeConfigs) {
    $rel = $cfg.Substring($rootName.Length + 1)
    if ($rel -like "Settings*") { continue }
    $dir = Join-Path $skinsRoot $rel
    if (-not (Test-Path $dir)) { continue }

    $inis = Get-ChildItem -Path $dir -Filter "*.ini" -File
    if ($inis.Count -lt 2) { continue }

    $target = if ($Mode -eq "Dark") {
        $inis | Where-Object { $_.Name -match 'dark' } | Select-Object -First 1
    } else {
        $inis | Where-Object { $_.Name -notmatch 'dark' } | Select-Object -First 1
    }

    if ($target -and (Test-Path $rmExe)) {
        & $rmExe "!ActivateConfig" $cfg $target.Name
    }
}
