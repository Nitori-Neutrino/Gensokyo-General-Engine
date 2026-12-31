#ifndef GENSOKYO_GENERAL_ENGINE_ASSET_LOADER_HEADER
#define GENSOKYO_GENERAL_ENGINE_ASSET_LOADER_HEADER
#pragma once

#include "resource/AssetDescriptor.h"

#include <cstdint>
#include <functional>
#include <memory>
#include <mutex>
#include <string>
#include <unordered_map>
#include <vector>

namespace G2E {
class BitmapData;
}

namespace G2E::resource {
// CPU Resource 阶段：从文件/内存读出的原始字节（不接触 GPU）。
struct RawAssetData {
    std::string sourcePath;
    std::vector<std::uint8_t> bytes;
    std::uint64_t sourceVersion = 0;
    bool loaded = false;

    [[nodiscard]] bool valid() const noexcept { return loaded; }
    [[nodiscard]] std::size_t size() const noexcept { return bytes.size(); }
};

// Parsed Asset 阶段：解析/解码后的 CPU 资产。payload 类型由 AssetKind/解析器约定：
//   * Texture -> std::shared_ptr<BitmapData>（BGRA 预乘像素，等待 GPU 上传）
//   * 其它   -> 解析器自定义 shared_ptr（默认 blob 为 shared_ptr<std::vector<uint8_t>>）
struct ParsedAsset {
    ResourceKey key{};
    AssetKind kind = AssetKind::Unknown;
    std::shared_ptr<void> payload;
    std::uint64_t byteSize = 0;
    std::uint64_t sourceVersion = 0;

    [[nodiscard]] bool valid() const noexcept { return payload != nullptr; }
    template <typename T>
    [[nodiscard]] std::shared_ptr<T> as() const noexcept {
        return payload ? std::static_pointer_cast<T>(payload) : nullptr;
    }
};

// AssetLoader：CPU 层文件读取 + 资产解析器注册表。
// 所有方法线程安全（解析器表加锁；解析器在锁外执行）；默认提供：
//   * "bitmap" / "texture" / "png"：WIC 解码为 BitmapData（PngBitmap，线程本地 COM/WIC）；
//   * "blob"：把原始字节复制为 vector<uint8_t>；
// 空 loaderName 时按 AssetKind/扩展名自动选择（Texture 或 .png/.jpg/.bmp/... -> bitmap）。
// 文件读取/解析应在后台 AsyncLoader 线程调用，GPU 上传交给 GpuUploadQueue。
class AssetLoader {
public:
    using Parser = std::function<std::shared_ptr<ParsedAsset>(const AssetDescriptor&,
                                                              const RawAssetData&)>;

    AssetLoader();
    ~AssetLoader() = default;

    AssetLoader(const AssetLoader&)            = delete;
    AssetLoader& operator=(const AssetLoader&) = delete;
    AssetLoader(AssetLoader&&)                 = delete;
    AssetLoader& operator=(AssetLoader&&)      = delete;

    bool RegisterParser(std::string name, Parser parser);
    bool UnregisterParser(const std::string& name);
    [[nodiscard]] bool HasParser(const std::string& name) const;
    [[nodiscard]] std::vector<std::string> GetParserNames() const;

    // 根据 descriptor.loaderName / AssetKind / sourcePath 扩展名解析解析器名。
    [[nodiscard]] static std::string ResolveParserName(const AssetDescriptor& descriptor);

    // CPU Resource：读取文件到内存（线程安全，不触碰 GPU）。
    static bool ReadFile(const std::string& path, RawAssetData& out, std::string* error = nullptr);
    // CPU Resource：直接包装内存字节（用于 Mod 内存包 / 测试）。
    static bool FromMemory(std::vector<std::uint8_t> bytes, RawAssetData& out,
                           std::string* error = nullptr);

    // Parsed Asset：按解析器解析原始字节（线程安全；解析器异常会被捕获并返回 nullptr）。
    [[nodiscard]] std::shared_ptr<ParsedAsset> Parse(const AssetDescriptor& descriptor,
                                                     const RawAssetData& raw,
                                                     std::string* error = nullptr) const;

    // CPU Resource -> Parsed Asset 同步便捷入口（供 AsyncLoader 工作线程调用）。
    [[nodiscard]] std::shared_ptr<ParsedAsset> LoadAndParse(const AssetDescriptor& descriptor,
                                                            std::string* error = nullptr) const;

    // WIC 位图解码工具（供默认 bitmap 解析器复用）：解码为 BitmapData。
    [[nodiscard]] static std::shared_ptr<BitmapData> DecodeBitmap(const RawAssetData& raw,
                                                                  std::string* error = nullptr);

private:
    mutable std::mutex Mutex;
    std::unordered_map<std::string, Parser> Parsers;
};
} // namespace G2E::resource
#endif
