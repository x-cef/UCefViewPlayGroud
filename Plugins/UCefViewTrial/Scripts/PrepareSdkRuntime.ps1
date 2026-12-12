# Run before UBT evaluates copy actions; never remove shared-cache or engine files.
param([Parameter(Mandatory=$true)][string]$ProjectDir,
      [Parameter(Mandatory=$true)][string]$TargetPlatform,
      [Parameter(Mandatory=$true)][ValidateSet('Editor','Game','Client','Server','Program')][string]$TargetType)
$ErrorActionPreference = 'Stop'
# This also protects cached Editor/Live Coding pre-build scripts.
if ($TargetType -eq 'Editor') { exit 0 }
$RuntimeRoot = 'Binaries/ThirdParty/XCef'
$Config = Join-Path $ProjectDir 'Config/DefaultEditor.ini'
if (-not (Test-Path -LiteralPath $Config -PathType Leaf)) { exit 0 }
$Values = @{}
$Active = $false
foreach ($Line in Get-Content -LiteralPath $Config) {
    $Text = $Line.Trim()
    if ($Text.StartsWith('[')) {
        $Active = $Text -ieq "[UCefView.XCefSDK.$TargetPlatform]"
    } elseif ($Active -and $Text -match '^([^;#=]+)=(.*)$') {
        $Values[$Matches[1].Trim()] = $Matches[2].Trim().Trim('"')
    }
}
$Targets = switch ($TargetPlatform) {
    'Mac' { @{ Directory='Mac/arm64'; Key='Package.arm64' }; @{ Directory='Mac/x86_64'; Key='Package.x86_64' } }
    'Win64' { @{ Directory='Win64'; Key='Package' } }
    'Linux' { @{ Directory='Linux'; Key='Package' } }
    default { @() }
}
foreach ($Target in $Targets) {
    $Package = $Values[$Target.Key]
    if ([string]::IsNullOrEmpty($Package)) { continue }
    $Digest = $Values[$Target.Key.Replace('Package', 'Sha256')]
    if ($Digest -notmatch '\A[0-9a-fA-F]{64}\z') { throw 'UCefView: invalid SDK SHA256' }
    if ($Package -notmatch '^[a-zA-Z0-9._+-]+$' -or $Package.Contains('..') -or $Package -eq '.') {
        throw 'UCefView: invalid SDK package name'
    }
    if ($Package -cnotmatch '\Axcef-[0-9]+\.[0-9]+\.[0-9]+-cef-[0-9]+\.[0-9]+\.[0-9]+\z') {
        throw 'UCefView: select an SDK using the short package format'
    }
    $PreviousPackage = ''
    $Destination = Join-Path $ProjectDir ($RuntimeRoot + '/' + $Target.Directory)
    $Marker = Join-Path $Destination '.package'
    $ReceiptPath = Join-Path $Destination '.sdk-receipt.json'
    $PreviousDigest = ''
    if (Test-Path -LiteralPath $ReceiptPath -PathType Leaf) {
        try { $PreviousDigest = (Get-Content -LiteralPath $ReceiptPath -Raw | ConvertFrom-Json).sha256 }
        catch { $PreviousDigest = '' }
    }
    if (Test-Path -LiteralPath $Marker -PathType Leaf) {
        $Identity = [IO.File]::ReadAllText($Marker).TrimEnd("`r", "`n")
        if ($Identity -cmatch '\Axcef-([0-9]+\.[0-9]+\.[0-9]+)-([0-9]+\.[0-9]+\.[0-9]+)\+[^\r\n]+\z') {
            $PreviousPackage = 'xcef-' + $Matches[1] + '-cef-' + $Matches[2]
        }
    }
    if (($PreviousPackage -ceq $Package) -and
        ($PreviousDigest -ieq $Digest)) { continue }
    $ResolvedRuntimeRoot = [IO.Path]::GetFullPath((Join-Path $ProjectDir $RuntimeRoot)).TrimEnd('\', '/')
    $Destination = [IO.Path]::GetFullPath($Destination)
    if (-not $Destination.StartsWith($ResolvedRuntimeRoot + [IO.Path]::DirectorySeparatorChar, [StringComparison]::OrdinalIgnoreCase)) {
        throw 'UCefView: runtime directory is outside the project runtime root'
    }
    Write-Host "UCefView: SDK package or checksum changed; cleaning $Destination"
    if (Test-Path -LiteralPath $Destination) { Remove-Item -LiteralPath $Destination -Recurse -Force }
}
