#Requires -Version 5.1
param(
    [Parameter(Mandatory = $true)][ValidatePattern('^5\.[0-8]$')][string]$EngineVersion,
    [string]$EngineDir = ''
)
$ErrorActionPreference = 'Stop'
$ProjectRoot = [IO.Path]::GetFullPath((Join-Path $PSScriptRoot '..'))
$PluginRoot = [IO.Path]::GetFullPath((Join-Path $ProjectRoot 'Plugins/UCefViewTrial'))
$TrialRoot = [IO.Path]::GetFullPath((Join-Path $PluginRoot "~Precompiled/UE$EngineVersion"))
$DescriptorPath = Join-Path $PluginRoot 'UCefView.uplugin'
$Descriptor = Get-Content -LiteralPath $DescriptorPath -Raw | ConvertFrom-Json
if ($EngineDir) {
    $EngineInfo = Get-Content -LiteralPath (Join-Path $EngineDir 'Build/Build.version') -Raw | ConvertFrom-Json
    if ("$($EngineInfo.MajorVersion).$($EngineInfo.MinorVersion)" -ne $EngineVersion) {
        throw "This project requires UE $EngineVersion; the selected engine does not match."
    }
}
foreach ($Module in @('UCefView', 'UCefViewEditor')) {
    $Dll = Join-Path $TrialRoot "Binaries/Win64/UnrealEditor-$Module.dll"
    $Stream = [IO.File]::OpenRead($Dll)
    try {
        if ($Stream.ReadByte() -ne 0x4d -or $Stream.ReadByte() -ne 0x5a) {
            throw "Invalid Trial DLL: $Dll. Fetch Git LFS files first."
        }
    } finally { $Stream.Dispose() }
}
$ModuleInfo = Get-Content -LiteralPath (Join-Path $TrialRoot 'Binaries/Win64/UnrealEditor.modules') -Raw | ConvertFrom-Json
if (-not $ModuleInfo.BuildId) { throw 'Missing Trial module BuildId.' }
$Manifests = @(Get-ChildItem -LiteralPath (Join-Path $TrialRoot 'Intermediate') -Recurse -Filter 'UCefView.precompiled' -File)
foreach ($Configuration in @('Development', 'Shipping')) {
    if (-not ($Manifests | Where-Object { $_.FullName -match "[\\/]UnrealGame[\\/]$Configuration[\\/]" })) {
        throw "Missing $Configuration Trial manifest for UE $EngineVersion"
    }
}
foreach ($Manifest in $Manifests) {
    $Data = Get-Content -LiteralPath $Manifest.FullName -Raw | ConvertFrom-Json
    if (-not $Data.OutputFiles) { throw "Empty precompiled manifest: $($Manifest.FullName)" }
    foreach ($OutputFile in $Data.OutputFiles) {
        $InputPath = [IO.Path]::GetFullPath((Join-Path $Manifest.DirectoryName $OutputFile))
        if (-not $InputPath.StartsWith($TrialRoot + [IO.Path]::DirectorySeparatorChar, [StringComparison]::OrdinalIgnoreCase) -or
            -not (Test-Path -LiteralPath $InputPath -PathType Leaf)) {
            throw "Missing or external precompiled input: $InputPath"
        }
    }
}
$WorkRoot = Join-Path $ProjectRoot 'Saved/UCefViewTrial'
New-Item -ItemType Directory -Path $WorkRoot -Force | Out-Null
$Lock = [IO.File]::Open((Join-Path $WorkRoot 'prepare.lock'), [IO.FileMode]::OpenOrCreate, [IO.FileAccess]::ReadWrite, [IO.FileShare]::None)
try {
    foreach ($Directory in @('Binaries', 'Intermediate')) {
        $Source = [IO.Path]::GetFullPath((Join-Path $TrialRoot $Directory))
        $Destination = [IO.Path]::GetFullPath((Join-Path $PluginRoot $Directory))
        # /MIR removes stale files only within these two active directories, never ~Precompiled.
        if (-not $Source.StartsWith($TrialRoot + [IO.Path]::DirectorySeparatorChar, [StringComparison]::OrdinalIgnoreCase) -or
            $Destination -ne ($PluginRoot + [IO.Path]::DirectorySeparatorChar + $Directory)) {
            throw 'Unexpected Trial copy paths.'
        }
        & robocopy $Source $Destination /MIR /R:0 /W:0 /NFL /NDL /NJH /NJS /NP
        if ($LASTEXITCODE -ge 8) {
            throw "Trial copy failed for $Directory (exit $LASTEXITCODE). Close Unreal Editor before switching versions."
        }
    }
    # The shared descriptor is engine-independent; version selection comes from ~Precompiled.
    if ($Descriptor.PSObject.Properties['EngineVersion']) {
        $Descriptor.PSObject.Properties.Remove('EngineVersion')
        $Descriptor | ConvertTo-Json -Depth 32 | Set-Content -LiteralPath $DescriptorPath -Encoding UTF8
    }
    Write-Host "Prepared UCefView Trial UE $EngineVersion from ~Precompiled."
} finally { $Lock.Dispose() }
# Robocopy returns nonzero for successful copies too; callers expect standard exit codes.
exit 0
