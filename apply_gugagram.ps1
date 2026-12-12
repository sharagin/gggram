$ErrorActionPreference = "Stop"

$modDir = "Telegram/SourceFiles/gugagram"
New-Item -ItemType Directory -Path $modDir -Force | Out-Null

$files = @(
    "guga_settings.h",
    "guga_settings.cpp",
    "guga_theme.h",
    "guga_theme.cpp",
    "guga_ghost.h",
    "guga_ghost.cpp"
)

foreach ($f in $files) {
    if (Test-Path $f) {
        Copy-Item -Path $f -Destination "$modDir/$f" -Force
    }
}

if (Test-Path "icon.ico") {
    if (Test-Path "Telegram/Resources/art/icon.ico") {
        Copy-Item -Path "icon.ico" -Destination "Telegram/Resources/art/icon.ico" -Force
    }
}

$cmakePath = "Telegram/CMakeLists.txt"
if (Test-Path $cmakePath) {
    $cmakeContent = Get-Content -Path $cmakePath -Raw
    if ($cmakeContent -notmatch "gugagram/guga_settings.cpp") {
        $addition = @"

target_sources(Telegram PRIVATE
    SourceFiles/gugagram/guga_settings.h
    SourceFiles/gugagram/guga_settings.cpp
    SourceFiles/gugagram/guga_theme.h
    SourceFiles/gugagram/guga_theme.cpp
    SourceFiles/gugagram/guga_ghost.h
    SourceFiles/gugagram/guga_ghost.cpp
)
"@
        Add-Content -Path $cmakePath -Value $addition -Encoding utf8
    }
}

Write-Host "[OK] GuGaGram C++ modules integrated into Telegram Desktop."
