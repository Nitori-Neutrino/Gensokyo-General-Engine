#include "graphic/ShaderCache.h"

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>

#include <cassert>
#include <cstdint>
#include <fstream>
#include <iostream>
#include <string>
#include <vector>

using G2E::MakeShaderCacheFileName;
using G2E::MakeShaderCacheKey;
using G2E::ReadShaderCacheFile;
using G2E::ShaderCacheKey;
using G2E::WriteShaderCacheFile;

namespace {
std::wstring tempPathFor(const wchar_t* fileName) {
    wchar_t directory[MAX_PATH]{};
    const DWORD length = ::GetTempPathW(MAX_PATH, directory);
    assert(length > 0 && length < MAX_PATH);
    std::wstring result(directory, length);
    result += fileName;
    return result;
}

std::vector<std::uint8_t> readAll(const std::wstring& path) {
    std::ifstream file(path, std::ios::binary | std::ios::ate);
    assert(file);
    const std::streamoff size = file.tellg();
    assert(size > 0);
    std::vector<std::uint8_t> bytes(static_cast<std::size_t>(size));
    file.seekg(0, std::ios::beg);
    assert(file.read(reinterpret_cast<char*>(bytes.data()), size));
    return bytes;
}

void writeAll(const std::wstring& path, const std::vector<std::uint8_t>& bytes) {
    std::ofstream file(path, std::ios::binary | std::ios::trunc);
    assert(file);
    file.write(reinterpret_cast<const char*>(bytes.data()), static_cast<std::streamsize>(bytes.size()));
    assert(file);
}
} // namespace

int main() {
    const char sourceA[] = "float4 PSMain() : SV_TARGET { return float4(1, 0, 0, 1); }";
    const char sourceB[] = "float4 PSMain() : SV_TARGET { return float4(0, 1, 0, 1); }";
    constexpr std::uint32_t flagsA = 0x1u;
    constexpr std::uint32_t flagsB = 0x2u;
    constexpr std::uint32_t compilerA = 47u;
    constexpr std::uint32_t compilerB = 48u;

    const ShaderCacheKey keyA = MakeShaderCacheKey(
        sourceA, sizeof(sourceA) - 1, "PSMain", "ps_4_0", flagsA, compilerA);
    const ShaderCacheKey keyASame = MakeShaderCacheKey(
        sourceA, sizeof(sourceA) - 1, "PSMain", "ps_4_0", flagsA, compilerA);
    assert(keyA.isValid());
    assert(keyA == keyASame);
    assert(keyA.sourceHash != 0 && keyA.optionsHash != 0 && keyA.keyHash != 0);

    const ShaderCacheKey keySourceChanged = MakeShaderCacheKey(
        sourceB, sizeof(sourceB) - 1, "PSMain", "ps_4_0", flagsA, compilerA);
    const ShaderCacheKey keyFlagsChanged = MakeShaderCacheKey(
        sourceA, sizeof(sourceA) - 1, "PSMain", "ps_4_0", flagsB, compilerA);
    const ShaderCacheKey keyTargetChanged = MakeShaderCacheKey(
        sourceA, sizeof(sourceA) - 1, "PSMain", "ps_5_0", flagsA, compilerA);
    const ShaderCacheKey keyEntryChanged = MakeShaderCacheKey(
        sourceA, sizeof(sourceA) - 1, "VSMain", "ps_4_0", flagsA, compilerA);
    const ShaderCacheKey keyCompilerChanged = MakeShaderCacheKey(
        sourceA, sizeof(sourceA) - 1, "PSMain", "ps_4_0", flagsA, compilerB);

    assert(keyA.sourceHash != keySourceChanged.sourceHash);
    assert(keyA.keyHash != keySourceChanged.keyHash);
    assert(keyA.optionsHash != keyFlagsChanged.optionsHash);
    assert(keyA.keyHash != keyFlagsChanged.keyHash);
    assert(keyA.keyHash != keyTargetChanged.keyHash);
    assert(keyA.keyHash != keyEntryChanged.keyHash);
    assert(keyA.keyHash != keyCompilerChanged.keyHash);

    const std::wstring fileNameA = MakeShaderCacheFileName(L"sprite_batch_ps", keyA);
    const std::wstring fileNameSame = MakeShaderCacheFileName(L"sprite_batch_ps", keyASame);
    const std::wstring fileNameChanged = MakeShaderCacheFileName(L"sprite_batch_ps", keySourceChanged);
    assert(fileNameA == fileNameSame);
    assert(fileNameA != fileNameChanged);
    assert(fileNameA.rfind(L"sprite_batch_ps_", 0) == 0);
    assert(fileNameA.size() == std::wstring(L"sprite_batch_ps_").size() + 16 + 4);
    assert(fileNameA.rfind(L".cso") == fileNameA.size() - 4);

    const std::wstring cachePath = tempPathFor(L"G2EShaderCacheCheck_valid.cso");
    const std::wstring corruptPath = tempPathFor(L"G2EShaderCacheCheck_corrupt.cso");
    const std::wstring legacyPath = tempPathFor(L"G2EShaderCacheCheck_legacy.cso");
    const std::vector<std::uint8_t> byteCode = {0x44, 0x58, 0x42, 0x43, 0x10, 0x20, 0x30, 0x40};

    assert(WriteShaderCacheFile(cachePath, keyA, byteCode.data(), byteCode.size()));
    std::vector<std::uint8_t> loaded;
    assert(ReadShaderCacheFile(cachePath, keyA, loaded));
    assert(loaded == byteCode);

    // 即使缓存文件存在，key 任一维度变化也不能误命中。
    std::vector<std::uint8_t> rejected = {0xAA, 0xBB};
    assert(!ReadShaderCacheFile(cachePath, keySourceChanged, rejected));
    assert(!ReadShaderCacheFile(cachePath, keyFlagsChanged, rejected));
    assert(!ReadShaderCacheFile(cachePath, keyTargetChanged, rejected));
    assert(!ReadShaderCacheFile(cachePath, keyEntryChanged, rejected));
    assert(!ReadShaderCacheFile(cachePath, keyCompilerChanged, rejected));
    assert(rejected.size() == 2 && rejected[0] == 0xAA && rejected[1] == 0xBB);

    // 旧式裸 .cso（无头）必须拒绝。
    writeAll(legacyPath, byteCode);
    assert(!ReadShaderCacheFile(legacyPath, keyA, rejected));

    // 篡改字节码 → 完整性校验失败。
    std::vector<std::uint8_t> corrupted = readAll(cachePath);
    corrupted.back() ^= 0x5Au;
    writeAll(corruptPath, corrupted);
    assert(!ReadShaderCacheFile(corruptPath, keyA, rejected));

    // 篡改文件头 magic → 校验失败。
    corrupted[0] = 'X';
    writeAll(corruptPath, corrupted);
    assert(!ReadShaderCacheFile(corruptPath, keyA, rejected));

    // 截断文件 → 校验失败。
    corrupted.resize(16);
    writeAll(corruptPath, corrupted);
    assert(!ReadShaderCacheFile(corruptPath, keyA, rejected));

    // 写入非法参数与只读路径失败返回 false。
    assert(!WriteShaderCacheFile(cachePath, keyA, nullptr, 0));
    assert(!WriteShaderCacheFile(L"Z:\\__G2E_NoSuchDirectory__\\cache.cso",
                                 keyA, byteCode.data(), byteCode.size()));
    assert(!ReadShaderCacheFile(L"Z:\\__G2E_NoSuchDirectory__\\cache.cso", keyA, rejected));

    ::DeleteFileW(cachePath.c_str());
    ::DeleteFileW(corruptPath.c_str());
    ::DeleteFileW(legacyPath.c_str());

    std::cout << "ShaderCacheCheck passed\n";
    return 0;
}
