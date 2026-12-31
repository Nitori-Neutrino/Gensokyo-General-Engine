@echo off
setlocal
set "RD_SELF=%~f0"
set "RD_ROOT=%~dp0"
set "RD_TMP=%TEMP%\reverse_dat_ps_%RANDOM%_%RANDOM%.ps1"
powershell -NoProfile -ExecutionPolicy Bypass -Command "$t=[IO.File]::ReadAllText($env:RD_SELF); $m='#__REVERSE_'+'DAT_PS__'; $i=$t.IndexOf($m); if($i -lt 0){exit 9}; [IO.File]::WriteAllText($env:RD_TMP,$t.Substring($i+$m.Length),[Text.UTF8Encoding]::new($false))"
if errorlevel 1 (
  echo Failed to extract PowerShell payload.
  exit /b 1
)
powershell -NoProfile -ExecutionPolicy Bypass -File "%RD_TMP%" %*
set "RD_RC=%errorlevel%"
del /q "%RD_TMP%" >nul 2>nul
exit /b %RD_RC%
#__REVERSE_DAT_PS__
# Reverse Soku image/node DAT files to JSON.
# Usage:
#   reverse_dat.bat
#       Auto-scan *.dat under this script directory recursively and write <name>.json to this directory.
#   reverse_dat.bat <file.dat|folder> [...]
#       Decode specified files/folders and write <name>.json beside each .dat.
#   reverse_dat.bat -o <outdir> <file.dat|folder> [...]
#       Decode and write all JSON files into <outdir>.

$ErrorActionPreference = 'Stop'

function Get-U32 {
    param([byte[]]$Bytes, [int]$Offset)
    if ($Offset -lt 0 -or $Offset + 4 -gt $Bytes.Length) {
        throw "Unexpected end of file at offset $Offset"
    }
    return [BitConverter]::ToUInt32($Bytes, $Offset)
}

function Get-I32 {
    param([byte[]]$Bytes, [int]$Offset)
    if ($Offset -lt 0 -or $Offset + 4 -gt $Bytes.Length) {
        throw "Unexpected end of file at offset $Offset"
    }
    return [BitConverter]::ToInt32($Bytes, $Offset)
}

function Convert-DatFile {
    param([string]$Path, [string]$SourceLabel)

    $bytes = [IO.File]::ReadAllBytes($Path)
    if ($bytes.Length -lt 12) {
        throw 'File is too small to be a DAT file'
    }

    $constant = Get-U32 $bytes 0
    if ($constant -ne 4) {
        throw "Unexpected header constant $constant (expected 4)"
    }

    $imageCount = Get-U32 $bytes 4
    if ($imageCount -gt 100000) {
        throw "Unreasonable imageCount $imageCount"
    }

    $pos = 8
    $images = New-Object System.Collections.ArrayList
    for ($i = 0; $i -lt $imageCount; $i++) {
        $nameLen = Get-U32 $bytes $pos
        $pos += 4
        if ($nameLen -gt 4096 -or $pos + $nameLen + 16 -gt $bytes.Length) {
            throw "Invalid image name length at image $i"
        }
        for ($j = 0; $j -lt $nameLen; $j++) {
            $c = $bytes[$pos + $j]
            if ($c -lt 0x20 -or $c -gt 0x7E) {
                throw "Non-ASCII image name at image $i"
            }
        }
        $name = [Text.Encoding]::ASCII.GetString($bytes, $pos, [int]$nameLen)
        $pos += [int]$nameLen
        $x = Get-I32 $bytes $pos
        $y = Get-I32 $bytes ($pos + 4)
        $width = Get-I32 $bytes ($pos + 8)
        $height = Get-I32 $bytes ($pos + 12)
        $pos += 16
        [void]$images.Add([ordered]@{
            index = $i
            name = $name
            x = $x
            y = $y
            width = $width
            height = $height
        })
    }

    if ($pos + 4 -gt $bytes.Length) {
        throw 'Missing nodeCount'
    }
    $nodeCount = Get-U32 $bytes $pos
    if ($nodeCount -gt 100000) {
        throw "Unreasonable nodeCount $nodeCount"
    }
    $pos += 4
    $nodeTableOffset = $pos
    $nodes = New-Object System.Collections.ArrayList
    $allNodes21 = $true

    for ($i = 0; $i -lt $nodeCount; $i++) {
        if ($pos + 5 -gt $bytes.Length) {
            throw "Truncated node $i at offset $pos"
        }
        $id = Get-U32 $bytes $pos
        $flags = [int]$bytes[$pos + 4]

        if ($flags -eq 0) {
            if ($pos + 21 -gt $bytes.Length) {
                throw "Truncated 21-byte node $i at offset $pos"
            }
            $imageIndex = Get-I32 $bytes ($pos + 5)
            if ($imageIndex -lt 0 -or $imageIndex -ge $imageCount) {
                throw "Node $i imageIndex $imageIndex is out of range"
            }
            $x = Get-I32 $bytes ($pos + 9)
            $y = Get-I32 $bytes ($pos + 13)
            $z = Get-I32 $bytes ($pos + 17)
            [void]$nodes.Add([ordered]@{
                order = $i
                id = $id
                flags = 0
                imageIndex = $imageIndex
                x = $x
                y = $y
                z = $z
            })
            $pos += 21
        } elseif ($flags -eq 1) {
            if ($pos + 13 -gt $bytes.Length) {
                throw "Truncated 13-byte node $i at offset $pos"
            }
            $x = Get-I32 $bytes ($pos + 5)
            $y = Get-I32 $bytes ($pos + 9)
            [void]$nodes.Add([ordered]@{
                order = $i
                id = $id
                flags = 1
                x = $x
                y = $y
            })
            $pos += 13
            $allNodes21 = $false
        } else {
            throw "Unknown node flags $flags at node $i (offset $pos)"
        }
    }

    if ($pos -ne $bytes.Length) {
        throw "Unexpected trailing or missing bytes: parsed $pos of $($bytes.Length)"
    }

    $nodeRecordSize = 21
    if (-not $allNodes21) {
        $nodeRecordSize = 'variable'
    }

    return [ordered]@{
        source = $SourceLabel
        constant = $constant
        imageCount = $imageCount
        nodeCount = $nodeCount
        imageTableOffset = 8
        nodeTableOffset = $nodeTableOffset
        nodeRecordSize = $nodeRecordSize
        images = @($images.ToArray())
        nodes = @($nodes.ToArray())
    }
}

function Get-SourceLabel {
    param([string]$FullPath, [string]$BaseRoot)
    $full = [IO.Path]::GetFullPath($FullPath)
    $root = [IO.Path]::GetFullPath($BaseRoot).TrimEnd('\', '/')
    $prefix = $root + [IO.Path]::DirectorySeparatorChar
    if ($full.StartsWith($prefix, [StringComparison]::OrdinalIgnoreCase)) {
        return $full.Substring($prefix.Length).Replace('\', '/')
    }
    return $full.Replace('\', '/')
}

$scriptRoot = $env:RD_ROOT
if (-not $scriptRoot) {
    $scriptRoot = Split-Path -Parent $MyInvocation.MyCommand.Path
}
$scriptRoot = [IO.Path]::GetFullPath($scriptRoot).TrimEnd('\', '/')
$outDirOverride = $null
$rawInputs = New-Object System.Collections.ArrayList

$i = 0
while ($i -lt $args.Count) {
    $arg = [string]$args[$i]
    if ($arg -eq '-o' -or $arg -eq '--out' -or $arg -eq '--outdir' -or $arg -eq '/o') {
        $i++
        if ($i -ge $args.Count) {
            Write-Host 'Missing output directory after option.'
            exit 2
        }
        $outDirOverride = [IO.Path]::GetFullPath([string]$args[$i])
    } else {
        [void]$rawInputs.Add($arg)
    }
    $i++
}

if ($outDirOverride -and -not (Test-Path -LiteralPath $outDirOverride)) {
    New-Item -ItemType Directory -Path $outDirOverride -Force | Out-Null
}

$autoMode = $rawInputs.Count -eq 0
$targetsList = New-Object System.Collections.ArrayList
$hadError = $false

if ($autoMode) {
    $found = @(Get-ChildItem -LiteralPath $scriptRoot -Recurse -File -Filter '*.dat' -ErrorAction SilentlyContinue | Sort-Object FullName)
    foreach ($file in $found) {
        [void]$targetsList.Add($file)
    }
} else {
    foreach ($raw in $rawInputs) {
        $foundItems = @()
        if ($raw -match '[\*\?]') {
            $foundItems = @(Get-ChildItem -Path $raw -ErrorAction SilentlyContinue)
        } elseif (Test-Path -LiteralPath $raw) {
            $foundItems = @(Get-Item -LiteralPath $raw -ErrorAction SilentlyContinue)
        }
        if ($foundItems.Count -eq 0) {
            Write-Host ("[ERROR] Not found: {0}" -f $raw)
            $hadError = $true
            continue
        }
        foreach ($item in $foundItems) {
            if ($item.PSIsContainer) {
                $subFiles = @(Get-ChildItem -LiteralPath $item.FullName -Recurse -File -Filter '*.dat' -ErrorAction SilentlyContinue | Sort-Object FullName)
                foreach ($subFile in $subFiles) {
                    [void]$targetsList.Add($subFile)
                }
            } elseif ($item.Extension -ieq '.dat') {
                [void]$targetsList.Add($item)
            } else {
                Write-Host ("[SKIP] Not a .dat file: {0}" -f $item.FullName)
            }
        }
    }
}

$targets = @()
$seenInputs = @{}
foreach ($item in $targetsList) {
    $key = $item.FullName.ToLowerInvariant()
    if (-not $seenInputs.ContainsKey($key)) {
        $seenInputs[$key] = $true
        $targets += $item
    }
}

if ($targets.Count -eq 0) {
    Write-Host 'No .dat files found.'
    if ($autoMode) { exit 0 }
    exit 1
}

$utf8NoBom = New-Object System.Text.UTF8Encoding($false)
$usedOutputs = @{}
$okCount = 0
$skipCount = 0

foreach ($target in $targets) {
    if ($outDirOverride) {
        $destDir = $outDirOverride
    } elseif ($autoMode) {
        $destDir = $scriptRoot
    } else {
        $destDir = Split-Path -Parent $target.FullName
    }

    if (-not (Test-Path -LiteralPath $destDir)) {
        New-Item -ItemType Directory -Path $destDir -Force | Out-Null
    }

    $baseName = [IO.Path]::GetFileNameWithoutExtension($target.Name)
    $destPath = Join-Path $destDir ($baseName + '.json')
    $suffix = 2
    while ($usedOutputs.ContainsKey($destPath.ToLowerInvariant())) {
        $destPath = Join-Path $destDir ($baseName + '_' + $suffix + '.json')
        $suffix++
    }
    $usedOutputs[$destPath.ToLowerInvariant()] = $target.FullName

    try {
        $sourceLabel = Get-SourceLabel -FullPath $target.FullName -BaseRoot $scriptRoot
        $data = Convert-DatFile -Path $target.FullName -SourceLabel $sourceLabel
        $json = ($data | ConvertTo-Json -Depth 6) + "`r`n"
        [IO.File]::WriteAllText($destPath, $json, $utf8NoBom)
        Write-Host ("[OK] {0} -> {1} ({2} images, {3} nodes)" -f $sourceLabel, $destPath, $data.imageCount, $data.nodeCount)
        $okCount++
    } catch {
        if ($autoMode) {
            Write-Host ("[SKIP] {0}: {1}" -f $target.FullName, $_.Exception.Message)
            $skipCount++
        } else {
            Write-Host ("[ERROR] {0}: {1}" -f $target.FullName, $_.Exception.Message)
            $hadError = $true
        }
    }
}

Write-Host ("Done: {0} decoded, {1} skipped." -f $okCount, $skipCount)
if ($hadError) { exit 1 }
exit 0
