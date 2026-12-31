#include "ShaderCache.h"

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>

#include <algorithm>
#include <cstring>
#include <cwchar>
#include <fstream>
#include <limits>

namespace G2E {
namespace {
constexpr char kShaderCacheMagic[8] = {'G', '2', 'E', 'S', 'H', 'C', '0', '1'};
constexpr std::uint64_t kFnvOffsetBasis = 14695981039346656037ull;
constexpr std::uint64_t kFnvPrime       = 1099511628211ull;
constexpr std::size_t kMaxShaderByteCodeBytes = 64u * 1024u * 1024u;

struct ShaderCacheFileHeader {
    char          magic[8];
    std::uint32_t formatVersion;
    std::uint32_t compilerVersion;
    std::uint64_t sourceHash;
    std::uint64_t optionsHash;
    std::uint64_t keyHash;
    std::uint64_t byteCodeSize;
    std::uint64_t byteCodeHash;
};
static_assert(sizeof(ShaderCacheFileHeader) == 56, "shader cache header layout must stay stable");
static_assert(offsetof(ShaderCacheFileHeader, byteCodeHash) == 48, "shader cache header offset mismatch");

std::uint64_t fnv1aUpdate(std::uint64_t hash, const void* data, std::size_t size) noexcept {
    const auto* bytes = static_cast<const std::uint8_t*>(data);
    for(std::size_t index = 0; index < size; ++index) {
        hash ^= static_cast<std::uint64_t>(bytes[index]);
        hash *= kFnvPrime;
    }
    return hash;
}

std::uint64_t fnv1aString(const char* text, std::uint64_t seed) noexcept {
    std::uint64_t hash = seed;
    if(text == nullptr) return fnv1aUpdate(hash, "", 0);
    const std::size_t length = std::strlen(text);
    const std::uint64_t lengthAs64 = static_cast<std::uint64_t>(length);
    hash = fnv1aUpdate(hash, &lengthAs64, sizeof(lengthAs64));
    return fnv1aUpdate(hash, text, length);
}

std::uint64_t mix64(std::uint64_t value) noexcept {
    value += 0x9e3779b97f4a7c15ull;
    value = (value ^ (value >> 30)) * 0xbf58476d1ce4e5b9ull;
    value = (value ^ (value >> 27)) * 0x94d049bb133111ebull;
    return value ^ (value >> 31);
}

bool headerMatchesKey(const ShaderCacheFileHeader& header, const ShaderCacheKey& key) noexcept {
    return std::memcmp(header.magic, kShaderCacheMagic, sizeof(kShaderCacheMagic)) == 0 &&
           header.formatVersion == kShaderCacheFormatVersion &&
           header.compilerVersion == key.compilerVersion &&
           header.sourceHash == key.sourceHash &&
           header.optionsHash == key.optionsHash &&
           header.keyHash == key.keyHash;
}
} // namespace

std::uint64_t ComputeShaderSourceHash(const void* source, std::size_t sourceSize) noexcept {
    if(source == nullptr) return 0;
    return fnv1aUpdate(kFnvOffsetBasis, source, sourceSize);
}

std::uint64_t ComputeShaderOptionsHash(const char* entryPoint, const char* target,
                                       std::uint32_t compileFlags) noexcept {
    std::uint64_t hash = fnv1aString(entryPoint, kFnvOffsetBasis);
    hash = fnv1aString(target, hash);
    hash = fnv1aUpdate(hash, &compileFlags, sizeof(compileFlags));
    return hash;
}

ShaderCacheKey MakeShaderCacheKey(const void* source, std::size_t sourceSize,
                                  const char* entryPoint, const char* target,
                                  std::uint32_t compileFlags,
                                  std::uint32_t compilerVersion) noexcept {
    ShaderCacheKey key;
    key.sourceHash      = ComputeShaderSourceHash(source, sourceSize);
    key.optionsHash     = ComputeShaderOptionsHash(entryPoint, target, compileFlags);
    key.compilerVersion = compilerVersion;
    key.formatVersion   = kShaderCacheFormatVersion;

    std::uint64_t combined = key.sourceHash;
    combined = mix64(combined ^ key.optionsHash);
    combined = mix64(combined ^ static_cast<std::uint64_t>(compilerVersion));
    combined = mix64(combined ^ static_cast<std::uint64_t>(kShaderCacheFormatVersion));
    key.keyHash = combined != 0 ? combined : 1ull;
    return key;
}

std::wstring MakeShaderCacheFileName(const wchar_t* prefix, const ShaderCacheKey& key) {
    const wchar_t* safePrefix = (prefix != nullptr && prefix[0] != L'\0') ? prefix : L"shader";
    static constexpr wchar_t kHexDigits[] = L"0123456789abcdef";
    std::wstring result;
    const std::size_t prefixLength = std::wcslen(safePrefix);
    result.reserve(prefixLength + 1u + 16u + 4u);
    result.append(safePrefix, prefixLength);
    result.push_back(L'_');
    for(int nibble = 15; nibble >= 0; --nibble) {
        result.push_back(kHexDigits[(key.keyHash >> (nibble * 4)) & 0xFu]);
    }
    result.append(L".cso");
    return result;
}

bool ReadShaderCacheFile(const std::wstring& path, const ShaderCacheKey& expectedKey,
                         std::vector<std::uint8_t>& byteCode) noexcept {
    if(path.empty() || !expectedKey.isValid()) return false;

    try {
        std::ifstream file(path, std::ios::binary | std::ios::ate);
        if(!file) return false;

        const std::streamoff endPosition = file.tellg();
        const std::uint64_t fileSize = endPosition > 0
            ? static_cast<std::uint64_t>(endPosition) : 0ull;
        if(fileSize < sizeof(ShaderCacheFileHeader)) return false;

        file.seekg(0, std::ios::beg);
        ShaderCacheFileHeader header{};
        if(!file.read(reinterpret_cast<char*>(&header), sizeof(header))) return false;
        if(!headerMatchesKey(header, expectedKey)) return false;
        if(header.byteCodeSize == 0 || header.byteCodeSize > kMaxShaderByteCodeBytes) return false;
        if(fileSize - sizeof(ShaderCacheFileHeader) != header.byteCodeSize) return false;

        std::vector<std::uint8_t> payload(static_cast<std::size_t>(header.byteCodeSize));
        if(!file.read(reinterpret_cast<char*>(payload.data()),
                      static_cast<std::streamsize>(payload.size()))) return false;

        const std::uint64_t actualHash =
            fnv1aUpdate(kFnvOffsetBasis, payload.data(), payload.size());
        if(actualHash != header.byteCodeHash) return false;

        byteCode = std::move(payload);
        return true;
    } catch(...) {
        return false;
    }
}

bool WriteShaderCacheFile(const std::wstring& path, const ShaderCacheKey& key,
                          const std::uint8_t* byteCode, std::size_t byteCodeSize) noexcept {
    if(path.empty() || !key.isValid() || byteCode == nullptr || byteCodeSize == 0 ||
       byteCodeSize > kMaxShaderByteCodeBytes) return false;

    try {
        ShaderCacheFileHeader header{};
        std::memcpy(header.magic, kShaderCacheMagic, sizeof(kShaderCacheMagic));
        header.formatVersion   = kShaderCacheFormatVersion;
        header.compilerVersion = key.compilerVersion;
        header.sourceHash      = key.sourceHash;
        header.optionsHash     = key.optionsHash;
        header.keyHash         = key.keyHash;
        header.byteCodeSize    = static_cast<std::uint64_t>(byteCodeSize);
        header.byteCodeHash    = fnv1aUpdate(kFnvOffsetBasis, byteCode, byteCodeSize);

        std::wstring temporaryPath = path;
        temporaryPath += L".tmp.";
        temporaryPath += std::to_wstring(static_cast<unsigned long>(::GetCurrentProcessId()));

        {
            std::ofstream file(temporaryPath, std::ios::binary | std::ios::trunc);
            if(!file) return false;
            file.write(reinterpret_cast<const char*>(&header), sizeof(header));
            file.write(reinterpret_cast<const char*>(byteCode), static_cast<std::streamsize>(byteCodeSize));
            file.flush();
            if(!file) {
                file.close();
                ::DeleteFileW(temporaryPath.c_str());
                return false;
            }
        }

        if(!::MoveFileExW(temporaryPath.c_str(), path.c_str(),
                          MOVEFILE_REPLACE_EXISTING | MOVEFILE_WRITE_THROUGH)) {
            ::DeleteFileW(temporaryPath.c_str());
            return false;
        }
        return true;
    } catch(...) {
        return false;
    }
}
} // namespace G2E
