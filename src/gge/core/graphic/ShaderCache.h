#ifndef GENSOKYO_GENERAL_ENGINE_SHADER_CACHE_HEADER
#define GENSOKYO_GENERAL_ENGINE_SHADER_CACHE_HEADER
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

namespace G2E {
// 着色器缓存格式版本：修改缓存文件布局或摘要算法时递增。
inline constexpr std::uint32_t kShaderCacheFormatVersion = 1u;

// 内容寻址缓存键：来源哈希 + 编译选项哈希 + 编译器版本 + 格式版本。
//
// 任何一项变化都会生成不同的 keyHash / 缓存文件名；缓存文件头里还会保存完整
// 字段并在加载时校验，避免旧字节码或损坏文件被误用。
struct ShaderCacheKey {
    std::uint64_t sourceHash      = 0;
    std::uint64_t optionsHash     = 0;
    std::uint64_t keyHash         = 0;
    std::uint32_t compilerVersion = 0;
    std::uint32_t formatVersion   = 0;

    [[nodiscard]] bool isValid() const noexcept {
        return keyHash != 0 && formatVersion == kShaderCacheFormatVersion;
    }
    bool operator==(const ShaderCacheKey& other) const noexcept {
        return sourceHash == other.sourceHash && optionsHash == other.optionsHash &&
               keyHash == other.keyHash && compilerVersion == other.compilerVersion &&
               formatVersion == other.formatVersion;
    }
    bool operator!=(const ShaderCacheKey& other) const noexcept { return !(*this == other); }
};

// FNV-1a 64 位哈希（同一算法同时用于源码、编译选项与字节码完整性校验）。
[[nodiscard]] std::uint64_t ComputeShaderSourceHash(const void* source, std::size_t sourceSize) noexcept;

// 编译选项哈希：入口名、目标 profile 与 D3DCompile flags。
[[nodiscard]] std::uint64_t ComputeShaderOptionsHash(const char* entryPoint, const char* target,
                                                     std::uint32_t compileFlags) noexcept;

// 组合内容寻址缓存键。
[[nodiscard]] ShaderCacheKey MakeShaderCacheKey(const void* source, std::size_t sourceSize,
                                                const char* entryPoint, const char* target,
                                                std::uint32_t compileFlags,
                                                std::uint32_t compilerVersion) noexcept;

// 由前缀与 keyHash 生成确定性缓存文件名（例如 `sprite_batch_vs_<16hex>.cso`）。
[[nodiscard]] std::wstring MakeShaderCacheFileName(const wchar_t* prefix, const ShaderCacheKey& key);

// 读取并校验缓存文件（magic / 格式版本 / 全部 key 字段 / 大小 / 字节码哈希）。
// 校验失败返回 false 且不修改 byteCode，调用方应重新编译并写回。
[[nodiscard]] bool ReadShaderCacheFile(const std::wstring& path, const ShaderCacheKey& expectedKey,
                                       std::vector<std::uint8_t>& byteCode) noexcept;

// 以“临时文件 + 原子替换”写入缓存；目录只读或写入失败返回 false。
[[nodiscard]] bool WriteShaderCacheFile(const std::wstring& path, const ShaderCacheKey& key,
                                        const std::uint8_t* byteCode, std::size_t byteCodeSize) noexcept;
} // namespace G2E
#endif
