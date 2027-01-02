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

// 图集条目：名称 + 源位图 + 打包后的图集像素矩形 + 内容版本。
// 条目始终按添加顺序保存在 getEntries() 中；build() 成功后 x/y 为图集内像素坐标。
struct TextureAtlasEntry {
    std::string name;
    BitmapData source;       // 源像素快照（共享引用；重建图集时仍可用）
    std::uint32_t x = 0;
    std::uint32_t y = 0;
    std::uint32_t width = 0;
    std::uint32_t height = 0;

    // 上次构建 / 同步时的源 revision，用于检测源位图内容是否变化。
    std::uint64_t sourceRevision = 0;
    // 图集区域内容版本：build / updateEntry / updateRegion 成功时递增。
    std::uint64_t regionVersion = 0;
    // 通过 add(name, Texture) 添加时保留共享 Texture，源像素更新可被自动检测；
    // 通过 BitmapData 添加的快照源需要调用带 source 的 updateEntry / updateRegion。
    Texture sharedSource;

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
    std::uint64_t sourcePixels = 0;   // 所有条目像素面积之和（= 有效像素）
    std::uint64_t packedBytes = 0;    // width * height * 4
    double fillRatio = 0.0;           // sourcePixels / packedPixels（无图集时为 0）
    std::uint64_t contentVersion = 0; // 图集 Texture 的增量更新历史版本
    std::uint32_t updateCount = 0;    // 成功的条目 / 区域增量更新次数

    // ---------------------------------------------------------------- 碎片率统计
    std::uint64_t usedPixels = 0;            // 有效像素（= sourcePixels）
    std::uint64_t wastePixels = 0;           // packedPixels - sourcePixels（padding / border / POT 留白）
    double wasteRatio = 0.0;                 // wastePixels / packedPixels（整体浪费率，越大越不紧凑）
    std::uint32_t freeRectCount = 0;         // 最近一次成功打包后画布内空闲矩形数
    std::uint64_t freeAreaPixels = 0;        // 空闲矩形面积之和（画布内部区域）
    std::uint64_t largestFreeRectPixels = 0; // 最大空闲矩形面积
    // 空闲空间碎片率：1 - largestFreeRectPixels / freeAreaPixels（0 = 无空闲或整体连续）。
    double freeFragmentation = 0.0;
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
//   * 动态更新：add(name, Texture) 会保留共享 Texture 源，updateDirtyEntries() /
//     updateEntry(name) 自动检测 revision 变化；BitmapData 源由于写时复制不保留外部
//     关联，更新时请传入最新 BitmapData（updateEntry(name, source) /
//     updateRegion(name, source, x, y, width, height)）。更新只写入对应条目 / 区域并
//     通过 Texture 的脏矩形历史通知渲染器，避免每次小区域修改重传整张 Atlas；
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
    // BitmapData 版本保存快照（写时复制后不会跟随外部对象变化）；Texture 版本保留共享状态。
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
    // 已构建状态下是否有源位图的 revision 尚未同步进图集（结构 dirty 不算内容 dirty）。
    [[nodiscard]] bool isContentDirty() const noexcept;
    // 最近一次成功构建的图集纹理（修改条目后仍为旧图集，直到下一次 build() 成功）。
    [[nodiscard]] const Texture& getTexture() const noexcept {return Atlas;}
    [[nodiscard]] std::uint32_t getWidth() const noexcept {return Atlas.width();}
    [[nodiscard]] std::uint32_t getHeight() const noexcept {return Atlas.height();}
    // 图集纹理的增量更新历史版本（供渲染器 / 资源系统判断同步点）。
    [[nodiscard]] std::uint64_t getContentVersion() const noexcept {
        return Atlas.isValid() ? Atlas.getUpdateVersion() : 0;
    }
    [[nodiscard]] std::uint32_t getUpdateCount() const noexcept {return PixelUpdateCount;}
    // 统一 GPU 资源元数据透传（图集纹理尚未上传 GPU 时 deviceGeneration == 0）。
    [[nodiscard]] GpuResourceMetadata getGpuResourceMetadata() const noexcept {
        return Atlas.getGpuResourceMetadata();
    }
    [[nodiscard]] bool isGpuCopyCurrent(std::uint32_t deviceGeneration) const noexcept {
        return Atlas.isGpuCopyCurrent(deviceGeneration);
    }

    // 仅在 isBuilt() 时返回条目在图集内的像素区域；否则 / 名称不存在返回 nullopt。
    [[nodiscard]] std::optional<TextureRegion> getRegion(const std::string& name) const noexcept;
    // 条目图集区域内容版本；未构建 / 名称不存在返回 0。每次 build / updateEntry /
    // updateRegion 成功都会递增对应条目的版本号。
    [[nodiscard]] std::uint64_t getRegionVersion(const std::string& name) const noexcept;
    // 仅在 isBuilt() 时返回有效视图（引用 getTexture() 的纹理）。
    [[nodiscard]] TextureView getView(const std::string& name) const noexcept;
    [[nodiscard]] TextureAtlasStats getStats() const noexcept;
    // 整体浪费率（wasteRatio）超过阈值时返回 true，提示调用方重新打包（重新 build）。
    [[nodiscard]] bool shouldRepack(double maxWasteRatio = 0.5) const noexcept;

    // ---------------------------------------------------------------- 动态更新
    // 从已保存的源（Texture 共享状态或快照位图）同步单个条目；源 revision 未变化
    // 时返回 false；成功复制整条目像素并递增 regionVersion。
    bool updateEntry(const std::string& name);
    // 用调用方提供的最新位图同步整个条目（写时复制源必须走此重载）；
    // source 尺寸必须与条目尺寸一致。
    bool updateEntry(const std::string& name, const BitmapData& source);
    // 从已保存的源复制条目内的子矩形（条目局部坐标）；只记录该区域的 Atlas 脏矩形。
    bool updateRegion(const std::string& name, std::uint32_t x, std::uint32_t y,
                      std::uint32_t width, std::uint32_t height);
    // 从调用方提供的最新位图复制条目内子矩形（局部坐标）；只记录该区域的脏矩形，
    // 适合动画帧 / 局部像素替换，不会触发整张 Atlas 重新上传。
    bool updateRegion(const std::string& name, const BitmapData& source,
                      std::uint32_t x, std::uint32_t y,
                      std::uint32_t width, std::uint32_t height);
    // 扫描全部条目，把 revision 发生变化的源同步进图集（每个变化条目只更新自身矩形）；
    // 返回本次更新的条目数量。
    std::uint32_t updateDirtyEntries();

private:
    [[nodiscard]] const BitmapData& entrySource(const TextureAtlasEntry& entry) const noexcept;
    [[nodiscard]] std::uint64_t entrySourceRevision(const TextureAtlasEntry& entry) const noexcept;
    bool copyEntryRegion(TextureAtlasEntry& entry, const BitmapData& source,
                         std::uint32_t localX, std::uint32_t localY,
                         std::uint32_t width, std::uint32_t height);

    TextureAtlasOptions Options{};
    std::vector<TextureAtlasEntry> Entries;
    std::unordered_map<std::string, std::size_t> NameIndex;
    Texture Atlas;
    bool Built = false;
    bool Dirty = false;
    std::uint32_t SuccessfulBuilds = 0;
    std::uint32_t PixelUpdateCount = 0;
    // 最近一次成功 build 的空闲矩形统计（碎片率诊断）。
    std::uint32_t LastFreeRectCount = 0;
    std::uint64_t LastFreeAreaPixels = 0;
    std::uint64_t LastLargestFreeRectPixels = 0;
};
} // namespace G2E
#endif
