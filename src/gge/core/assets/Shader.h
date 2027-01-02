#ifndef GENSOKYO_GENERAL_ENGINE_SHADER_ASSET
#define GENSOKYO_GENERAL_ENGINE_SHADER_ASSET
#pragma once

#include "IAsset.h"

#include <cstddef>
#include <cstdint>
#include <memory>
#include <string>
#include <unordered_map>
#include <utility>
#include <vector>

namespace G2E {
enum class ShaderStage : std::uint8_t {
    Vertex = 0,
    Pixel,
    Compute
};

enum class ShaderCompileStatus : std::uint8_t {
    NotCompiled = 0,
    Compiled,
    Failed
};

enum class ShaderDiagnosticSeverity : std::uint8_t {
    Info = 0,
    Warning,
    Error
};

// 预处理宏定义（名称 + 可选值）。宏定义属于编译缓存键的一部分，顺序敏感。
struct ShaderMacro {
    std::string name;
    std::string value;

    bool operator==(const ShaderMacro& other) const noexcept {
        return name == other.name && value == other.value;
    }
    bool operator!=(const ShaderMacro& other) const noexcept { return !(*this == other); }
};

// Shader 编译参数：入口、目标 profile、编译标志、编译器版本与宏定义。
// 所有字段都参与 optionsHash，避免仅源码相同但编译参数 / 宏不同的结果误命中。
struct ShaderCompileOptions {
    std::string entryPoint = "main";
    std::string target;                 // 例如 "vs_5_0" / "ps_5_0" / "cs_5_0"
    std::uint32_t flags = 0;            // 编译标志（如 D3DCOMPILE_* 位掩码）
    std::uint32_t compilerVersion = 0;  // 编译器 / 后端版本
    std::vector<ShaderMacro> macros;    // 预处理器宏（顺序敏感）
};

namespace detail {
inline constexpr std::uint64_t kShaderHashOffset = 14695981039346656037ull;
inline constexpr std::uint64_t kShaderHashPrime  = 1099511628211ull;

inline void shaderHashBytes(std::uint64_t& hash, const void* data, std::size_t size) noexcept {
    const auto* bytes = static_cast<const std::uint8_t*>(data);
    for(std::size_t i = 0; i < size; ++i) {
        hash ^= bytes[i];
        hash *= kShaderHashPrime;
    }
}
inline void shaderHashString(std::uint64_t& hash, const std::string& text) noexcept {
    shaderHashBytes(hash, text.data(), text.size());
    // 长度分隔，避免 ("ab","c") 与 ("a","bc") 哈希相同。
    hash ^= static_cast<std::uint64_t>(text.size());
    hash *= kShaderHashPrime;
}
inline void shaderHashU32(std::uint64_t& hash, std::uint32_t value) noexcept {
    hash ^= value;
    hash *= kShaderHashPrime;
}
inline void shaderHashU64(std::uint64_t& hash, std::uint64_t value) noexcept {
    shaderHashU32(hash, static_cast<std::uint32_t>(value & 0xFFFFFFFFu));
    shaderHashU32(hash, static_cast<std::uint32_t>(value >> 32));
}
} // namespace detail

// Shader 内容寻址编译键：源码哈希 + 编译参数（入口 / 目标 / 标志 / 编译器版本 / 宏）+
// 格式版本。任一编译参数或宏定义变化都会生成不同的 keyHash。
struct ShaderCompileKey {
    static constexpr std::uint32_t kFormatVersion = 1;

    std::uint64_t sourceHash = 0;
    std::uint64_t optionsHash = 0;
    std::uint64_t keyHash = 0;
    std::uint32_t formatVersion = kFormatVersion;

    [[nodiscard]] bool isValid() const noexcept {
        return keyHash != 0 && formatVersion == kFormatVersion;
    }
    bool operator==(const ShaderCompileKey& other) const noexcept {
        return sourceHash == other.sourceHash && optionsHash == other.optionsHash &&
               keyHash == other.keyHash && formatVersion == other.formatVersion;
    }
    bool operator!=(const ShaderCompileKey& other) const noexcept { return !(*this == other); }
};

struct ShaderCompileKeyHash {
    std::size_t operator()(const ShaderCompileKey& key) const noexcept {
        return static_cast<std::size_t>(key.keyHash ^ (key.keyHash >> 32));
    }
};

// FNV-1a 64 位源码哈希；空源码返回 offset basis。
[[nodiscard]] inline std::uint64_t computeShaderSourceHash(const void* source, std::size_t size) noexcept {
    std::uint64_t hash = detail::kShaderHashOffset;
    if(source != nullptr) detail::shaderHashBytes(hash, source, size);
    return hash;
}

// 编译参数哈希：入口名、目标 profile、编译标志、编译器版本与全部宏定义（名称 + 值）。
[[nodiscard]] inline std::uint64_t computeShaderOptionsHash(const ShaderCompileOptions& options) noexcept {
    std::uint64_t hash = detail::kShaderHashOffset;
    detail::shaderHashString(hash, options.entryPoint);
    detail::shaderHashString(hash, options.target);
    detail::shaderHashU32(hash, options.flags);
    detail::shaderHashU32(hash, options.compilerVersion);
    detail::shaderHashU32(hash, static_cast<std::uint32_t>(options.macros.size()));
    for(const ShaderMacro& macro : options.macros) {
        detail::shaderHashString(hash, macro.name);
        detail::shaderHashString(hash, macro.value);
    }
    return hash;
}

// 组合编译缓存键（源码 + 编译参数 + 格式版本）。
[[nodiscard]] inline ShaderCompileKey makeShaderCompileKey(
    const void* source, std::size_t sourceSize, const ShaderCompileOptions& options) noexcept {
    ShaderCompileKey key;
    key.sourceHash = computeShaderSourceHash(source, sourceSize);
    key.optionsHash = computeShaderOptionsHash(options);
    std::uint64_t combined = detail::kShaderHashOffset;
    detail::shaderHashU64(combined, key.sourceHash);
    detail::shaderHashU64(combined, key.optionsHash);
    detail::shaderHashU32(combined, ShaderCompileKey::kFormatVersion);
    key.keyHash = combined == 0 ? 1 : combined;
    key.formatVersion = ShaderCompileKey::kFormatVersion;
    return key;
}

// 编译诊断信息（错误 / 警告）。
struct ShaderCompileDiagnostic {
    ShaderDiagnosticSeverity severity = ShaderDiagnosticSeverity::Error;
    std::uint32_t errorCode = 0; // HRESULT / 编译器错误码
    std::uint32_t line = 0;
    std::uint32_t column = 0;
    std::string message;
};

// 编译结果：状态 + 缓存键 + 字节码摘要 + 诊断信息。
struct ShaderCompileResult {
    ShaderCompileStatus status = ShaderCompileStatus::NotCompiled;
    ShaderCompileKey key;
    std::uint64_t byteCodeHash = 0;
    std::size_t byteCodeSize = 0;
    std::vector<ShaderCompileDiagnostic> diagnostics;

    [[nodiscard]] bool succeeded() const noexcept { return status == ShaderCompileStatus::Compiled; }
    [[nodiscard]] bool failed() const noexcept { return status == ShaderCompileStatus::Failed; }

    [[nodiscard]] std::size_t errorCount() const noexcept {
        std::size_t count = 0;
        for(const ShaderCompileDiagnostic& diagnostic : diagnostics) {
            if(diagnostic.severity == ShaderDiagnosticSeverity::Error) ++count;
        }
        return count;
    }
    [[nodiscard]] bool hasErrors() const noexcept {
        return status == ShaderCompileStatus::Failed || errorCount() > 0;
    }

    [[nodiscard]] std::string formatErrors() const {
        std::string text;
        for(const ShaderCompileDiagnostic& diagnostic : diagnostics) {
            if(diagnostic.severity != ShaderDiagnosticSeverity::Error) continue;
            if(!text.empty()) text.push_back('\n');
            if(diagnostic.line > 0) {
                text += "line ";
                text += std::to_string(diagnostic.line);
                if(diagnostic.column > 0) {
                    text.push_back(':');
                    text += std::to_string(diagnostic.column);
                }
                text += ": ";
            }
            if(diagnostic.errorCode != 0) {
                text += "0x";
                const char* hex = "0123456789ABCDEF";
                for(int shift = 28; shift >= 0; shift -= 4) {
                    text.push_back(hex[(diagnostic.errorCode >> shift) & 0xFu]);
                }
                text += ": ";
            }
            text += diagnostic.message;
        }
        return text;
    }

    void clear() {
        status = ShaderCompileStatus::NotCompiled;
        key = ShaderCompileKey{};
        byteCodeHash = 0;
        byteCodeSize = 0;
        diagnostics.clear();
    }
};

struct ShaderCompileCacheStats {
    std::uint64_t hits = 0;
    std::uint64_t misses = 0;
    std::uint64_t stores = 0;
    std::uint64_t evictions = 0;
    std::uint64_t entries = 0;
};

// 内存中的 Shader 编译结果 LRU 缓存（按 ShaderCompileKey 索引）。
// 与 graphic/ShaderCache 的磁盘 .cso 缓存互补：这里缓存编译结果 / 诊断信息对象。
class ShaderCompileCache {
public:
    explicit ShaderCompileCache(std::size_t maxEntries = 64) noexcept : MaxEntries(maxEntries) {}
    ShaderCompileCache(const ShaderCompileCache&) = delete;
    ShaderCompileCache& operator=(const ShaderCompileCache&) = delete;

    [[nodiscard]] std::size_t getMaxEntries() const noexcept { return MaxEntries; }
    void setMaxEntries(std::size_t maxEntries) {
        MaxEntries = maxEntries;
        while(MaxEntries > 0 && Entries.size() > MaxEntries) {
            EvictLeastRecentlyUsed();
        }
    }
    [[nodiscard]] std::size_t size() const noexcept { return Entries.size(); }
    [[nodiscard]] bool empty() const noexcept { return Entries.empty(); }

    [[nodiscard]] std::shared_ptr<const ShaderCompileResult> find(const ShaderCompileKey& key) {
        if(!key.isValid()) {
            ++Stats.misses;
            return {};
        }
        const auto found = Entries.find(key);
        if(found == Entries.end()) {
            ++Stats.misses;
            return {};
        }
        found->second.lastUse = ++UseCounter;
        ++Stats.hits;
        return found->second.result;
    }

    // 写入编译结果（要求 key 有效）；同 key 覆盖已有条目并返回 true。
    bool store(const ShaderCompileResult& result) {
        if(!result.key.isValid()) return false;
        auto stored = std::make_shared<ShaderCompileResult>(result);
        const auto existing = Entries.find(result.key);
        if(existing != Entries.end()) {
            existing->second.result = std::move(stored);
            existing->second.lastUse = ++UseCounter;
            return true;
        }
        if(MaxEntries > 0 && Entries.size() >= MaxEntries) {
            EvictLeastRecentlyUsed();
        }
        if(MaxEntries == 0) return false; // 容量为 0 的缓存不保存条目
        Entry entry;
        entry.result = std::move(stored);
        entry.lastUse = ++UseCounter;
        Entries.emplace(result.key, std::move(entry));
        ++Stats.stores;
        return true;
    }

    bool erase(const ShaderCompileKey& key) {
        return Entries.erase(key) != 0;
    }
    void clear() { Entries.clear(); }

    [[nodiscard]] ShaderCompileCacheStats getStats() const noexcept {
        ShaderCompileCacheStats snapshot = Stats;
        snapshot.entries = Entries.size();
        return snapshot;
    }
    void resetStats() noexcept { Stats = ShaderCompileCacheStats{}; }

private:
    struct Entry {
        std::shared_ptr<const ShaderCompileResult> result;
        std::uint64_t lastUse = 0;
    };

    void EvictLeastRecentlyUsed() {
        if(Entries.empty()) return;
        auto victim = Entries.begin();
        for(auto it = Entries.begin(); it != Entries.end(); ++it) {
            if(it->second.lastUse < victim->second.lastUse) victim = it;
        }
        Entries.erase(victim);
        ++Stats.evictions;
    }

    std::size_t MaxEntries = 64;
    std::uint64_t UseCounter = 0;
    ShaderCompileCacheStats Stats{};
    std::unordered_map<ShaderCompileKey, Entry, ShaderCompileKeyHash> Entries;
};

// 着色器资源接口：描述阶段 / 入口 / 编译参数 / 编译结果与错误信息，
// 不暴露底层图形 API 句柄。
class IShaderAsset : public IAsset {
public:
    ~IShaderAsset() override = default;

    [[nodiscard]] virtual ShaderStage getStage() const noexcept { return ShaderStage::Vertex; }
    [[nodiscard]] virtual const std::string& getEntryPoint() const noexcept {
        static const std::string empty;
        return empty;
    }
    [[nodiscard]] virtual ShaderCompileStatus getCompileStatus() const noexcept {
        return ShaderCompileStatus::NotCompiled;
    }
    [[nodiscard]] virtual bool isCompiled() const noexcept {
        return getCompileStatus() == ShaderCompileStatus::Compiled;
    }
    [[nodiscard]] virtual const ShaderCompileKey& getCompileKey() const noexcept {
        static const ShaderCompileKey empty;
        return empty;
    }
    [[nodiscard]] virtual const ShaderCompileOptions& getCompileOptions() const noexcept {
        static const ShaderCompileOptions empty;
        return empty;
    }
    [[nodiscard]] virtual const ShaderCompileResult& getCompileResult() const noexcept {
        static const ShaderCompileResult empty;
        return empty;
    }
    [[nodiscard]] virtual bool hasErrors() const noexcept {
        return getCompileStatus() == ShaderCompileStatus::Failed;
    }
    [[nodiscard]] virtual const std::string& getErrorMessages() const noexcept {
        static const std::string empty;
        return empty;
    }
    [[nodiscard]] virtual std::string formatErrors() const {
        return getCompileResult().formatErrors();
    }

    [[nodiscard]] AssetKind getAssetKind() const noexcept override { return AssetKind::Shader; }
    [[nodiscard]] AssetDomain getAssetDomain() const noexcept override { return AssetDomain::Gpu; }
    [[nodiscard]] AssetState getAssetState() const noexcept override {
        switch(getCompileStatus()) {
        case ShaderCompileStatus::Compiled: return AssetState::Ready;
        case ShaderCompileStatus::Failed: return AssetState::Failed;
        case ShaderCompileStatus::NotCompiled: break;
        }
        return AssetState::Uninitialized;
    }
};
} // namespace G2E
#endif
