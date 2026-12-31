@echo off
setlocal
set "RP_SELF=%~f0"
set "RP_ROOT=%~dp0"
set "RP_TMP=%TEMP%\reverse_pat_ps_%RANDOM%_%RANDOM%.ps1"
powershell -NoProfile -ExecutionPolicy Bypass -Command "$t=[IO.File]::ReadAllText($env:RP_SELF); $m='#__REVERSE_'+'PAT_PS__'; $i=$t.IndexOf($m); if($i -lt 0){exit 9}; [IO.File]::WriteAllText($env:RP_TMP,$t.Substring($i+$m.Length),[Text.UTF8Encoding]::new($false))"
if errorlevel 1 (
  echo Failed to extract PowerShell payload.
  exit /b 1
)
powershell -NoProfile -ExecutionPolicy Bypass -File "%RP_TMP%" %*
set "RP_RC=%errorlevel%"
del /q "%RP_TMP%" >nul 2>nul
exit /b %RP_RC%
#__REVERSE_PAT_PS__
# Reverse Soku pattern (*.pat) files (v3/v5 schema or compact variant) to JSON.
# Usage:
#   reverse_pat.bat
#       Auto-scan *.pat in this script directory and write <name>.json to this directory.
#   reverse_pat.bat <file.pat|folder> [...]
#       Decode specified files/folders and write <name>.json beside each .pat.
#   reverse_pat.bat -o <outdir> <file.pat|folder> [...]
#       Decode and write all JSON files into <outdir>.

$ErrorActionPreference = 'Stop'

function Convert-PatFile {
    param([string]$Path, [string]$SourceLabel)

    $b = [IO.File]::ReadAllBytes($Path)
    $len = $b.Length
    if ($len -lt 4) {
        throw 'File is too small to be a PAT file'
    }

    $format = 'soku-pat-compact'
    $version = $null
    $images = @()
    $header = 0
    $pos = 0

    if ($len -ge 3 -and ($b[0] -eq 3 -or $b[0] -eq 5)) {
        $imgCount = [BitConverter]::ToUInt16($b, 1)
        $nameTableEnd = 3 + $imgCount * 128
        if ($imgCount -le 4096 -and $nameTableEnd + 4 -le $len) {
            $candidateHeader = [BitConverter]::ToUInt32($b, $nameTableEnd)
            if ($candidateHeader -le 100000) {
                $version = [int]$b[0]
                $format = 'soku-pat-v' + $version
                $imgList = New-Object System.Collections.ArrayList
                for ($ii = 0; $ii -lt $imgCount; $ii++) {
                    $ns = 3 + $ii * 128
                    $nz = 0
                    while ($nz -lt 128 -and $b[$ns + $nz] -ne 0) { $nz++ }
                    $name = [Text.Encoding]::ASCII.GetString($b, $ns, $nz)
                    [void]$imgList.Add($name)
                }
                $images = @($imgList.ToArray())
                $header = $candidateHeader
                $pos = $nameTableEnd + 4
            }
        }
    }

    if ($null -eq $version) {
        if ($len -lt 4) {
            throw 'File is too small to be a PAT file'
        }
        $header = [BitConverter]::ToUInt32($b, 0)
        $pos = 4
        $format = 'soku-pat-compact'
    }

    $blendSize = 14
    $effectSize = 0
    if ($version -eq 5) {
        $blendSize = 16
        $effectSize = 30
    }

    $objects = New-Object System.Collections.ArrayList
    $entryIndex = 0
    $frameTotal = 0
    $lastId = -1
    $lastSeqIndex = -1

    while ($pos -lt $len) {
        if ($pos + 4 -gt $len) {
            throw "Truncated object id at offset $pos"
        }
        $objStart = $pos
        $rawId = [BitConverter]::ToInt32($b, $pos)
        $pos += 4

        if ($rawId -eq -1) {
            if ($pos + 8 -gt $len) {
                throw "Truncated clone at offset $objStart"
            }
            $cloneId = [BitConverter]::ToUInt32($b, $pos); $pos += 4
            $targetId = [BitConverter]::ToUInt32($b, $pos); $pos += 4
            [void]$objects.Add([ordered]@{
                index = $entryIndex
                type = 'clone'
                id = $cloneId
                targetId = $targetId
            })
            $entryIndex++
            continue
        }

        $type = 'sequence'
        $id = [int]$rawId
        if ($rawId -eq -2) {
            $type = 'continuation'
            $id = $lastId
            $lastSeqIndex++
            $seqIndex = $lastSeqIndex
        } else {
            $lastId = $id
            $lastSeqIndex = 0
            $seqIndex = 0
        }

        if ($pos + 9 -gt $len) {
            throw "Truncated sequence header at offset $objStart"
        }
        $moveLock = [BitConverter]::ToUInt16($b, $pos); $pos += 2
        $actionLock = [BitConverter]::ToUInt16($b, $pos); $pos += 2
        $loop = [int]$b[$pos]; $pos += 1
        $frameCount = [BitConverter]::ToUInt32($b, $pos); $pos += 4
        if ($frameCount -gt 10000) {
            throw "Unreasonable frameCount $frameCount at offset $objStart"
        }

        $frames = New-Object System.Collections.ArrayList
        for ($fi = 0; $fi -lt $frameCount; $fi++) {
            $frameStart = $pos
            if ($pos + 71 -gt $len) {
                throw "Truncated frame $fi of object id $id at offset $frameStart"
            }

            $imageIndex = [BitConverter]::ToUInt16($b, $pos); $pos += 2
            $unknown = [BitConverter]::ToUInt16($b, $pos); $pos += 2
            $texOffsetX = [BitConverter]::ToUInt16($b, $pos); $pos += 2
            $texOffsetY = [BitConverter]::ToUInt16($b, $pos); $pos += 2
            $texWidth = [BitConverter]::ToUInt16($b, $pos); $pos += 2
            $texHeight = [BitConverter]::ToUInt16($b, $pos); $pos += 2
            $offsetX = [BitConverter]::ToInt16($b, $pos); $pos += 2
            $offsetY = [BitConverter]::ToInt16($b, $pos); $pos += 2
            $duration = [BitConverter]::ToUInt16($b, $pos); $pos += 2
            $renderGroup = [int]$b[$pos]; $pos += 1

            $blendOptions = $null
            if ($renderGroup -eq 2) {
                if ($pos + $blendSize -gt $len) {
                    throw "Truncated blend options at offset $pos"
                }
                $blendMode = [BitConverter]::ToUInt16($b, $pos); $pos += 2
                $blendColor = [BitConverter]::ToUInt32($b, $pos); $pos += 4
                if ($version -eq 5) {
                    $blendScaleX = [BitConverter]::ToUInt16($b, $pos); $pos += 2
                    $blendScaleY = [BitConverter]::ToUInt16($b, $pos); $pos += 2
                    $blendFlipVert = [BitConverter]::ToInt16($b, $pos); $pos += 2
                    $blendFlipHorz = [BitConverter]::ToInt16($b, $pos); $pos += 2
                    $blendAngle = [BitConverter]::ToInt16($b, $pos); $pos += 2
                    $blendOptions = [ordered]@{
                        mode = $blendMode
                        color = $blendColor
                        scaleX = $blendScaleX
                        scaleY = $blendScaleY
                        flipVert = $blendFlipVert
                        flipHorz = $blendFlipHorz
                        angle = $blendAngle
                    }
                } else {
                    $blendScale = [BitConverter]::ToUInt16($b, $pos); $pos += 2
                    $blendRotX = [BitConverter]::ToInt16($b, $pos); $pos += 2
                    $blendRotY = [BitConverter]::ToInt16($b, $pos); $pos += 2
                    $blendRotZ = [BitConverter]::ToInt16($b, $pos); $pos += 2
                    $blendOptions = [ordered]@{
                        mode = $blendMode
                        color = $blendColor
                        scale = $blendScale
                        rotateX = $blendRotX
                        rotateY = $blendRotY
                        rotateZ = $blendRotZ
                    }
                }
            } elseif ($renderGroup -ne 0 -and $renderGroup -ne 1) {
                throw "Invalid renderGroup $renderGroup at frame offset $frameStart"
            }

            if ($pos + 49 -gt $len) {
                throw "Truncated traits at offset $pos"
            }
            $tpos = $pos
            $traits = [ordered]@{
                damage = [BitConverter]::ToUInt16($b, $tpos + 0)
                proration = [BitConverter]::ToUInt16($b, $tpos + 2)
                chipDamage = [BitConverter]::ToUInt16($b, $tpos + 4)
                spiritDamage = [BitConverter]::ToUInt16($b, $tpos + 6)
                untech = [BitConverter]::ToUInt16($b, $tpos + 8)
                power = [BitConverter]::ToUInt16($b, $tpos + 10)
                limit = [BitConverter]::ToUInt16($b, $tpos + 12)
                onHitPlayerStun = [BitConverter]::ToUInt16($b, $tpos + 14)
                onHitEnemyStun = [BitConverter]::ToUInt16($b, $tpos + 16)
                onBlockPlayerStun = [BitConverter]::ToUInt16($b, $tpos + 18)
                onBlockEnemyStun = [BitConverter]::ToUInt16($b, $tpos + 20)
                onHitCardGain = [BitConverter]::ToUInt16($b, $tpos + 22)
                onBlockCardGain = [BitConverter]::ToUInt16($b, $tpos + 24)
                onAirHitSetSequence = [BitConverter]::ToUInt16($b, $tpos + 26)
                onGroundHitSetSequence = [BitConverter]::ToUInt16($b, $tpos + 28)
                speedX = [BitConverter]::ToInt16($b, $tpos + 30)
                speedY = [BitConverter]::ToInt16($b, $tpos + 32)
                onHitSfx = [BitConverter]::ToUInt16($b, $tpos + 34)
                onHitEffect = [BitConverter]::ToUInt16($b, $tpos + 36)
                attackLevel = [BitConverter]::ToUInt16($b, $tpos + 38)
            }
            $pos += 40
            $comboModifier = [int]$b[$pos]; $pos += 1
            $frameFlags = [BitConverter]::ToUInt32($b, $pos); $pos += 4
            $attackFlags = [BitConverter]::ToUInt32($b, $pos); $pos += 4

            if ($pos + 1 -gt $len) {
                throw "Truncated cBoxCount at offset $pos"
            }
            $cCount = [int]$b[$pos]; $pos += 1
            if ($cCount -gt 32) {
                throw "Invalid cBoxCount $cCount at frame offset $frameStart"
            }
            $cBoxes = New-Object System.Collections.ArrayList
            for ($j = 0; $j -lt $cCount; $j++) {
                if ($pos + 16 -gt $len) {
                    throw "Truncated cBox at offset $pos"
                }
                $l = [BitConverter]::ToInt32($b, $pos)
                $u = [BitConverter]::ToInt32($b, $pos + 4)
                $r = [BitConverter]::ToInt32($b, $pos + 8)
                $d = [BitConverter]::ToInt32($b, $pos + 12)
                $pos += 16
                [void]$cBoxes.Add([ordered]@{ left = $l; up = $u; right = $r; down = $d })
            }

            if ($pos + 1 -gt $len) {
                throw "Truncated hBoxCount at offset $pos"
            }
            $hCount = [int]$b[$pos]; $pos += 1
            if ($hCount -gt 32) {
                throw "Invalid hBoxCount $hCount at frame offset $frameStart"
            }
            $hBoxes = New-Object System.Collections.ArrayList
            for ($j = 0; $j -lt $hCount; $j++) {
                if ($pos + 16 -gt $len) {
                    throw "Truncated hBox at offset $pos"
                }
                $l = [BitConverter]::ToInt32($b, $pos)
                $u = [BitConverter]::ToInt32($b, $pos + 4)
                $r = [BitConverter]::ToInt32($b, $pos + 8)
                $d = [BitConverter]::ToInt32($b, $pos + 12)
                $pos += 16
                [void]$hBoxes.Add([ordered]@{ left = $l; up = $u; right = $r; down = $d })
            }

            if ($pos + 1 -gt $len) {
                throw "Truncated aBoxCount at offset $pos"
            }
            $aCount = [int]$b[$pos]; $pos += 1
            if ($aCount -gt 32) {
                throw "Invalid aBoxCount $aCount at frame offset $frameStart"
            }
            $aBoxes = New-Object System.Collections.ArrayList
            for ($j = 0; $j -lt $aCount; $j++) {
                if ($pos + 17 -gt $len) {
                    throw "Truncated aBox at offset $pos"
                }
                $l = [BitConverter]::ToInt32($b, $pos)
                $u = [BitConverter]::ToInt32($b, $pos + 4)
                $r = [BitConverter]::ToInt32($b, $pos + 8)
                $d = [BitConverter]::ToInt32($b, $pos + 12)
                $pos += 16
                $hasExtra = [int]$b[$pos]; $pos += 1
                $box = [ordered]@{ left = $l; up = $u; right = $r; down = $d }
                if ($hasExtra -eq 1) {
                    if ($pos + 16 -gt $len) {
                        throw "Truncated aBox extra at offset $pos"
                    }
                    $el = [BitConverter]::ToInt32($b, $pos)
                    $eu = [BitConverter]::ToInt32($b, $pos + 4)
                    $er = [BitConverter]::ToInt32($b, $pos + 8)
                    $ed = [BitConverter]::ToInt32($b, $pos + 12)
                    $pos += 16
                    $box['extra'] = [ordered]@{ left = $el; up = $eu; right = $er; down = $ed }
                } elseif ($hasExtra -ne 0) {
                    throw "Invalid aBox extra flag $hasExtra at frame offset $frameStart"
                }
                [void]$aBoxes.Add($box)
            }

            $moveEffect = $null
            if ($effectSize -eq 30) {
                if ($pos + 30 -gt $len) {
                    throw "Truncated MoveEffect at offset $pos"
                }
                $epos = $pos
                $fpivotX = [BitConverter]::ToInt32($b, $epos + 0)
                $fpivotY = [BitConverter]::ToInt32($b, $epos + 4)
                $fposExtraX = [BitConverter]::ToInt32($b, $epos + 8)
                $fposExtraY = [BitConverter]::ToInt32($b, $epos + 12)
                $fposX = [BitConverter]::ToInt32($b, $epos + 16)
                $fposY = [BitConverter]::ToInt32($b, $epos + 20)
                $funknown02 = [BitConverter]::ToUInt16($b, $epos + 24)
                $fspeedX = [BitConverter]::ToInt16($b, $epos + 26)
                $fspeedY = [BitConverter]::ToInt16($b, $epos + 28)
                $pos += 30
                $moveEffect = [ordered]@{
                    pivotX = $fpivotX
                    pivotY = $fpivotY
                    positionExtraX = $fposExtraX
                    positionExtraY = $fposExtraY
                    positionX = $fposX
                    positionY = $fposY
                    unknown02 = $funknown02
                    speedX = $fspeedX
                    speedY = $fspeedY
                }
            }

            $frameObj = [ordered]@{
                imageIndex = $imageIndex
                unknown = $unknown
                texOffsetX = $texOffsetX
                texOffsetY = $texOffsetY
                texWidth = $texWidth
                texHeight = $texHeight
                offsetX = $offsetX
                offsetY = $offsetY
                duration = $duration
                renderGroup = $renderGroup
                blendOptions = $blendOptions
                traits = $traits
                comboModifier = $comboModifier
                frameFlags = $frameFlags
                attackFlags = $attackFlags
                cBoxes = @($cBoxes.ToArray())
                hBoxes = @($hBoxes.ToArray())
                aBoxes = @($aBoxes.ToArray())
            }
            if ($null -ne $moveEffect) {
                $frameObj['effect'] = $moveEffect
            }
            [void]$frames.Add($frameObj)
            $frameTotal++
        }

        [void]$objects.Add([ordered]@{
            index = $entryIndex
            type = $type
            id = $id
            sequenceIndex = $seqIndex
            moveLock = $moveLock
            actionLock = $actionLock
            loop = $loop
            frameCount = $frameCount
            frames = @($frames.ToArray())
        })
        $entryIndex++
    }

    if ($pos -ne $len) {
        throw "Unexpected trailing or missing bytes: parsed $pos of $len"
    }

    return [ordered]@{
        source = $SourceLabel
        format = $format
        version = $version
        fileSize = $len
        header = $header
        imageCount = $images.Count
        images = @($images)
        entryCount = $objects.Count
        frameCount = $frameTotal
        objects = @($objects.ToArray())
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

$scriptRoot = $env:RP_ROOT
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
    $found = @(Get-ChildItem -LiteralPath $scriptRoot -File -Filter '*.pat' -ErrorAction SilentlyContinue | Sort-Object FullName)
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
                $subFiles = @(Get-ChildItem -LiteralPath $item.FullName -Recurse -File -Filter '*.pat' -ErrorAction SilentlyContinue | Sort-Object FullName)
                foreach ($subFile in $subFiles) {
                    [void]$targetsList.Add($subFile)
                }
            } elseif ($item.Extension -ieq '.pat') {
                [void]$targetsList.Add($item)
            } else {
                Write-Host ("[SKIP] Not a .pat file: {0}" -f $item.FullName)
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
    Write-Host 'No .pat files found.'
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
        $data = Convert-PatFile -Path $target.FullName -SourceLabel $sourceLabel
        $json = ($data | ConvertTo-Json -Depth 10) + "`r`n"
        [IO.File]::WriteAllText($destPath, $json, $utf8NoBom)
        Write-Host ("[OK] {0} -> {1} ({2} entries, {3} frames)" -f $sourceLabel, $destPath, $data.entryCount, $data.frameCount)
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
pause
if ($hadError) { exit 1 }
exit 0
