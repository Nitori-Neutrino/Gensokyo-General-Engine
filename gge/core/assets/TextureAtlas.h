#ifndef GENSOKYO_GENERAL_ENGINE_TEXTURE_ATLAS_ASSETS
#define GENSOKYO_GENERAL_ENGINE_TEXTURE_ATLAS_ASSETS
#pragma once

#include "Texture.h"
#include "TextureView.h"

#include <cstddef>
#include <cstdint>
#include <optional>
#include <string>
#include <unordered_map>
#include <vector>

namespace G2E {
// 图集构建选项。
struct TextureAtlasOptions {
    std::uint32_t padding = 0;      // 条目之间的最小间距（像素）；每个条目占位为 width/height + padding
    std::uint32_t border = 0;       // 图集四边留白（像素）
    std::uint32_t maxSize = 4096;   // 单边最大尺寸（像素）
    bool powerOfTwo = true;         // 输出宽高向上取到 2 的幂（超过 maxSize 时构建失败）
    // 输出图集的 alpha 模式；空 = 使用第一个条目的模式，其余条目在拷贝时自动转换。
    std::optional<BitmapAlphaMode> alphaMode = std::nullopt;
};

// 图集条目：名称 + 源位图 + 打包后的图集像素矩形。
// 条目始终按添加顺序保存在 getEntries() 中；build() 成功后 x/y 为图集内像素坐标。
struct TextureAtlasEntry {
    std::string name;
    BitmapData source;       // 源像素（共享引用；重建图集时仍可用）
    std::uint32_t x = 0;
    std::uint32_t y = 0;
    std::uint32_t width = 0;
    std::uint32_t height = 0;

    [[nodiscard]] TextureRegion region() const noexcept {
        return TextureRegion{static_cast<float>(x), static_cast<float>(y),
                             static_cast<float>(width), static_cast<float>(height)};
    }
};

// 图集统计快照（只读诊断）。
struct TextureAtlasStats {
    std::uint32_t width = 0;          // 最近一次成功构建的图集宽（像素）
    std::uint32_t height = 0;         // 最近一次成功构建的图集高（像素）
    std::uint32_t entryCount = 0;     // 当前条目数
    std::uint32_t buildCount = 0;     // 成功 build() 次数
    std::uint64_t packedPixels = 0;   // width * height
    std::uint64_t sourcePixels = 0;   // 所有条目像素面积之和
    std::uint64_t packedBytes = 0;    // width * height * 4
    double fillRatio = 0.0;           // sourcePixels / packedPixels（无图集时为 0）
};

// CPU 侧运行时纹理图集：把多个具名源位图打包进一张 Texture。
//
// 行为：
//   * add() 只登记条目并把图集标记为待重建；build() 使用 MaxRects（最佳短边优先）
//     把所有条目打包进一张 BitmapData，并生成 Texture（共享引用）与各条目的像素矩形；
//   * 打包在 maxSize × maxSize 的画布内进行；powerOfTwo 开启时输出宽高分别向上取到
//     2 的幂；关闭时输出裁剪到实际占用范围（含四边 border）；
//   * 条目之间至少保留 padding 像素间距，图集四边至少保留 border 像素留白；
//   * 所有条目拷贝到输出图集的 alpha 模式（Options.alphaMode，默认取首个条目的模式），
//     源模式不同时自动做 Straight / Premultiplied / AlphaOpaque 转换；
//   * 修改条目 / 选项后 isBuilt() 为 false；getRegion() / getView() 在未构建或脏时返回空；
//   * 线程模型与 Texture 一致：不做跨线程同步。
class TextureAtlas {
public:
    static constexpr std::uint32_t kDefaultMaxSize = 4096;
    static constexpr std::uint32_t kMaxAtlasSize = 16384;

    TextureAtlas() = default;
    ~TextureAtlas() = default;

    TextureAtlas(const TextureAtlas&)            = delete;
    TextureAtlas& operator=(const TextureAtlas&) = delete;
    TextureAtlas(TextureAtlas&&)                 = delete;
    TextureAtlas& operator=(TextureAtlas&&)      = delete;

    // 设置构建选项；参数非法（maxSize 越界、2 * border >= maxSize、padding > maxSize、
    // alphaMode 越界）返回 false 并保持原选项。
    bool setOptions(const TextureAtlasOptions& options) noexcept;
    [[nodiscard]] const TextureAtlasOptions& getOptions() const noexcept {return Options;}

    // 添加具名源位图 / 纹理（名称非空且不可重复；失败返回 false 且保持原状）。
    // 像素通过 BitmapData 共享引用保存，不复制；成功后图集进入待重建状态。
    bool add(std::string name, BitmapData image);
    bool add(std::string name, const Texture& texture);
    bool remove(const std::string& name);
    // 清空所有条目与图集并重置统计（保留构建选项）。
    void clear();

    [[nodiscard]] std::size_t getEntryCount() const noexcept {return Entries.size();}
    [[nodiscard]] bool contains(const std::string& name) const noexcept;
    [[nodiscard]] const TextureAtlasEntry* findEntry(const std::string& name) const noexcept;
    [[nodiscard]] const std::vector<TextureAtlasEntry>& getEntries() const noexcept {return Entries;}

    // 打包全部条目并生成图集纹理。空条目集合会清空图集并返回 true；
    // 某个条目放不下或内存不足时返回 false，并清空上次图集（isBuilt() 为 false）。
    [[nodiscard]] bool build();

    // 最近一次 build() 成功且此后没有修改条目 / 选项。
    [[nodiscard]] bool isBuilt() const noexcept {return Built && !Dirty;}
    [[nodiscard]] bool isDirty() const noexcept {return Dirty;}
    // 最近一次成功构建的图集纹理（修改条目后仍为旧图集，直到下一次 build() 成功）。
    [[nodiscard]] const Texture& getTexture() const noexcept {return Atlas;}
    [[nodiscard]] std::uint32_t getWidth() const noexcept {return Atlas.width();}
    [[nodiscard]] std::uint32_t getHeight() const noexcept {return Atlas.height();}

    // 仅在 isBuilt() 时返回条目在图集内的像素区域；否则 / 名称不存在返回 nullopt。
    [[nodiscard]] std::optional<TextureRegion> getRegion(const std::string& name) const noexcept;
    // 仅在 isBuilt() 时返回有效视图（引用 getTexture() 的纹理）。
    [[nodiscard]] TextureView getView(const std::string& name) const noexcept;
    [[nodiscard]] TextureAtlasStats getStats() const noexcept;

private:
    TextureAtlasOptions Options{};
    std::vector<TextureAtlasEntry> Entries;
    std::unordered_map<std::string, std::size_t> NameIndex;
    Texture Atlas;
    bool Built = false;
    bool Dirty = false;
    std::uint32_t SuccessfulBuilds = 0;
};
} // namespace G2E
#endif
