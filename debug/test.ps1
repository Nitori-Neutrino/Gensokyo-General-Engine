param(
    [switch]$Bench
)

$ErrorActionPreference = 'Stop'

# hxcpp 的 Sys.println 输出 UTF-8 字节；Windows PowerShell 5.1 在捕获/管道
# 原生命令输出时默认按控制台代码页（简体中文为 936/GBK）解码，会导致中文
# 乱码。这里临时把控制台与管道编码切换为 UTF-8，并在结束后恢复原值。
$utf8NoBom = New-Object System.Text.UTF8Encoding($false)
$previousOutputEncoding = $null
try {
    $previousOutputEncoding = [Console]::OutputEncoding
    [Console]::OutputEncoding = $utf8NoBom
} catch {
    # 没有控制台句柄（如部分 CI/重定向场景）时保持原编码
}
$previousPipelineEncoding = $OutputEncoding
$OutputEncoding = $utf8NoBom

$exitCode = 0
try {
    Write-Host 'Building and running smoke tests...'
    & haxe debug/smoke.hxml
    if ($LASTEXITCODE -ne 0) {
        $exitCode = $LASTEXITCODE
    } else {
        & .\build\cpp\Main.exe
        $exitCode = $LASTEXITCODE
    }

    if ($exitCode -eq 0 -and $Bench) {
        Write-Host 'Building and running performance benchmarks...'
        & haxe debug/bench.hxml
        if ($LASTEXITCODE -ne 0) {
            $exitCode = $LASTEXITCODE
        } else {
            & .\build\cpp\Main.exe
            $exitCode = $LASTEXITCODE
        }
    }
} finally {
    $OutputEncoding = $previousPipelineEncoding
    if ($null -ne $previousOutputEncoding) {
        try { [Console]::OutputEncoding = $previousOutputEncoding } catch {}
    }
}

exit $exitCode