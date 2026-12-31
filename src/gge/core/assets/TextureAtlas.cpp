#include "TextureAtlas.h"

#include <algorithm>
#include <cstring>
#include <limits>
#include <utility>

namespace G2E {
namespace {
constexpr std::size_t kBytesPerPixel = 4;

struct PackRect {
    std::uint32_t x = 0;
    std::uint32_t y = 0;
    std::uint32_t width = 0;
    std::uint32_t height = 0;
};

struct PackItem {
    std::size_t entryIndex = 0;
    std::uint32_t reservedWidth = 0;  // 源宽 + padding
    std::uint32_t reservedHeight = 0; // 源高 + padding
    std::uint32_t x = 0;              // 画布内坐标（不含 border）
    std::uint32_t y = 0;
};

// 打包结束后的空闲矩形统计（碎片率诊断）。
struct PackStats {
    std::uint32_t freeRectCount = 0;
    std::uint64_t freeAreaPixels = 0;
    std::uint64_t largestFreeRectPixels = 0;
};

bool intersects(const PackRect& left, const PackRect& right) noexcept {
    return left.x < right.x + right.width && left.x + left.width > right.x &&
           left.y < right.y + right.height && left.y + left.height > right.y;
}

bool containsRect(const PackRect& outer, const PackRect& inner) noexcept {
    return inner.x >= outer.x && inner.y >= outer.y &&
           inner.x + inner.width <= outer.x + outer.width &&
           inner.y + inner.height <= outer.y + outer.height;
}

// MaxRects（Best Short Side Fit）：所有条目放在固定画布内，尽量选择浪费短边最小的空闲矩形。
// 免费矩形会分裂并去除被其它空闲矩形完全包含的碎片；排序与 tie-break 完全确定。
bool packMaxRects(std::vector<PackItem>& items, std::uint32_t canvasWidth,
                  std::uint32_t canvasHeight, PackStats& outStats) {
    outStats = PackStats{};
    std::vector<PackRect> freeRects;
    freeRects.push_back(PackRect{0, 0, canvasWidth, canvasHeight});

    const std::uint32_t kMax = (std::numeric_limits<std::uint32_t>::max)();
    for(PackItem& item : items) {
        std::size_t bestIndex = freeRects.size();
        std::uint32_t bestShortSide = kMax;
        std::uint32_t bestLongSide = kMax;
        std::uint32_t bestX = kMax;
        std::uint32_t bestY = kMax;

        for(std::size_t index = 0; index < freeRects.size(); ++index) {
            const PackRect& freeRect = freeRects[index];
            if(item.reservedWidth > freeRect.width || item.reservedHeight > freeRect.height) continue;

            const std::uint32_t leftoverX = freeRect.width - item.reservedWidth;
            const std::uint32_t leftoverY = freeRect.height - item.reservedHeight;
            const std::uint32_t shortSide = (std::min)(leftoverX, leftoverY);
            const std::uint32_t longSide = (std::max)(leftoverX, leftoverY);
            const bool better = shortSide < bestShortSide ||
                (shortSide == bestShortSide && longSide < bestLongSide) ||
                (shortSide == bestShortSide && longSide == bestLongSide &&
                 (freeRect.y < bestY || (freeRect.y == bestY && freeRect.x < bestX)));
            if(!better) continue;

            bestIndex = index;
            bestShortSide = shortSide;
            bestLongSide = longSide;
            bestX = freeRect.x;
            bestY = freeRect.y;
        }
        if(bestIndex == freeRects.size()) return false;

        const PackRect placed{bestX, bestY, item.reservedWidth, item.reservedHeight};
        item.x = placed.x;
        item.y = placed.y;

        std::vector<PackRect> nextFree;
        nextFree.reserve(freeRects.size() + 4);
        for(const PackRect& freeRect : freeRects) {
            if(!intersects(freeRect, placed)) {
                nextFree.push_back(freeRect);
                continue;
            }
            // 上侧
            if(placed.y > freeRect.y) {
                nextFree.push_back(PackRect{freeRect.x, freeRect.y, freeRect.width,
                                            placed.y - freeRect.y});
            }
            // 下侧
            const std::uint32_t placedBottom = placed.y + placed.height;
            const std::uint32_t freeBottom = freeRect.y + freeRect.height;
            if(placedBottom < freeBottom) {
                nextFree.push_back(PackRect{freeRect.x, placedBottom, freeRect.width,
                                            freeBottom - placedBottom});
            }
            // 左侧
            if(placed.x > freeRect.x) {
                nextFree.push_back(PackRect{freeRect.x, freeRect.y, placed.x - freeRect.x,
                                            freeRect.height});
            }
            // 右侧
            const std::uint32_t placedRight = placed.x + placed.width;
            const std::uint32_t freeRight = freeRect.x + freeRect.width;
            if(placedRight < freeRight) {
                nextFree.push_back(PackRect{placedRight, freeRect.y, freeRight - placedRight,
                                            freeRect.height});
            }
        }

        // 去掉被其它空闲矩形完全包含的碎片；相等的矩形只保留下标最小者。
        freeRects.clear();
        freeRects.reserve(nextFree.size());
        for(std::size_t left = 0; left < nextFree.size(); ++left) {
            bool redundant = false;
            for(std::size_t right = 0; right < nextFree.size(); ++right) {
                if(left == right) continue;
                if(!containsRect(nextFree[right], nextFree[left])) continue;
                const bool equal = containsRect(nextFree[left], nextFree[right]);
                if(!equal || right < left) {
                    redundant = true;
                    break;
                }
            }
            if(!redundant) freeRects.push_back(nextFree[left]);
        }
    }

    // 记录画布内剩余空闲空间的碎片情况：
    //   * freeAreaPixels 是画布实际未占用面积（总面积 - 已放置条目占位面积，不重复计数）；
    //   * largestFreeRectPixels 取 MaxRects 空闲列表中的最大矩形（空闲矩形可能相互重叠，
    //     但都只覆盖未占用单元格，因此不会超过实际空闲面积）。
    outStats.freeRectCount = static_cast<std::uint32_t>(freeRects.size());
    std::uint64_t reservedArea = 0;
    for(const PackItem& item : items) {
        reservedArea += static_cast<std::uint64_t>(item.reservedWidth) *
                        static_cast<std::uint64_t>(item.reservedHeight);
    }
    const std::uint64_t canvasArea =
        static_cast<std::uint64_t>(canvasWidth) * static_cast<std::uint64_t>(canvasHeight);
    outStats.freeAreaPixels = canvasArea >= reservedArea ? canvasArea - reservedArea : 0;
    for(const PackRect& freeRect : freeRects) {
        const std::uint64_t area =
            static_cast<std::uint64_t>(freeRect.width) * static_cast<std::uint64_t>(freeRect.height);
        if(area > outStats.largestFreeRectPixels) outStats.largestFreeRectPixels = area;
    }
    if(outStats.largestFreeRectPixels > outStats.freeAreaPixels) {
        outStats.largestFreeRectPixels = outStats.freeAreaPixels;
    }
    return true;
}

std::uint32_t nextPowerOfTwo(std::uint32_t value) noexcept {
    if(value <= 1) return 1;
    --value;
    value |= value >> 1;
    value |= value >> 2;
    value |= value >> 4;
    value |= value >> 8;
    value |= value >> 16;
    return value + 1u;
}

void blitBitmapRegion(std::uint8_t* destinationPixels, std::size_t destinationPitch,
                      std::uint32_t destinationX, std::uint32_t destinationY,
                      const BitmapData& source, std::uint32_t sourceX, std::uint32_t sourceY,
                      std::uint32_t width, std::uint32_t height,
                      BitmapAlphaMode destinationMode) {
    const std::size_t sourcePitch = source.getRowPitch();
    const BitmapAlphaMode sourceMode = source.getAlphaMode();
    const std::uint8_t* sourcePixels = source.getPixels().data();

    for(std::uint32_t y = 0; y < height; ++y) {
        const std::uint8_t* sourceRow = sourcePixels +
            static_cast<std::size_t>(sourceY + y) * sourcePitch +
            static_cast<std::size_t>(sourceX) * kBytesPerPixel;
        std::uint8_t* destinationRow = destinationPixels +
            static_cast<std::size_t>(destinationY + y) * destinationPitch +
            static_cast<std::size_t>(destinationX) * kBytesPerPixel;
        if(sourceMode == destinationMode) {
            std::memcpy(destinationRow, sourceRow, static_cast<std::size_t>(width) * kBytesPerPixel);
            continue;
        }
        for(std::uint32_t x = 0; x < width; ++x) {
            const std::size_t offset = static_cast<std::size_t>(x) * kBytesPerPixel;
            convertBgra8AlphaMode(sourceRow + offset, sourceMode, destinationRow + offset,
                                  destinationMode);
        }
    }
}

void blitBitmap(std::uint8_t* destinationPixels, std::size_t destinationPitch,
                std::uint32_t destinationX, std::uint32_t destinationY,
                const BitmapData& source, BitmapAlphaMode destinationMode) {
    blitBitmapRegion(destinationPixels, destinationPitch, destinationX, destinationY,
                     source, 0, 0, source.width(), source.height(), destinationMode);
}
} // namespace

// ---------------------------------------------------------------- Configuration

bool TextureAtlas::setOptions(const TextureAtlasOptions& options) noexcept {
    if(options.maxSize == 0 || options.maxSize > kMaxAtlasSize) return false;
    if(options.padding > options.maxSize) return false;
    if(static_cast<std::uint64_t>(options.border) * 2u >= options.maxSize) return false;
    if(options.alphaMode.has_value()) {
        const auto mode = static_cast<std::uint8_t>(*options.alphaMode);
        if(mode > static_cast<std::uint8_t>(BitmapAlphaMode::Premultiplied)) return false;
    }

    const bool same = Options.padding == options.padding &&
                      Options.border == options.border &&
                      Options.maxSize == options.maxSize &&
                      Options.powerOfTwo == options.powerOfTwo &&
                      Options.alphaMode == options.alphaMode;
    if(same) return true;

    Options = options;
    Dirty = true;
    return true;
}

// ---------------------------------------------------------------- Entries

bool TextureAtlas::add(std::string name, BitmapData image) {
    if(name.empty() || !image.isValid()) return false;
    if(NameIndex.find(name) != NameIndex.end()) return false;

    TextureAtlasEntry entry;
    entry.name = std::move(name);
    entry.width = image.width();
    entry.height = image.height();
    entry.source = std::move(image);
    entry.sourceRevision = entry.source.getRevision();
    Entries.push_back(std::move(entry));
    NameIndex[Entries.back().name] = Entries.size() - 1;
    Dirty = true;
    return true;
}

bool TextureAtlas::add(std::string name, const Texture& texture) {
    if(name.empty() || !texture.isValid()) return false;
    if(NameIndex.find(name) != NameIndex.end()) return false;

    TextureAtlasEntry entry;
    entry.name = std::move(name);
    entry.width = texture.width();
    entry.height = texture.height();
    entry.source = texture.getBitmapData();
    entry.sourceRevision = texture.getRevision();
    entry.sharedSource = texture;
    Entries.push_back(std::move(entry));
    NameIndex[Entries.back().name] = Entries.size() - 1;
    Dirty = true;
    return true;
}

bool TextureAtlas::remove(const std::string& name) {
    const auto found = NameIndex.find(name);
    if(found == NameIndex.end()) return false;

    const std::size_t erasedIndex = found->second;
    Entries.erase(Entries.begin() + static_cast<std::ptrdiff_t>(erasedIndex));
    NameIndex.erase(found);
    for(std::size_t index = erasedIndex; index < Entries.size(); ++index) {
        NameIndex[Entries[index].name] = index;
    }
    Dirty = true;
    return true;
}

void TextureAtlas::clear() {
    Entries.clear();
    NameIndex.clear();
    Atlas = Texture{};
    Built = false;
    Dirty = false;
    SuccessfulBuilds = 0;
    PixelUpdateCount = 0;
    LastFreeRectCount = 0;
    LastFreeAreaPixels = 0;
    LastLargestFreeRectPixels = 0;
}

bool TextureAtlas::contains(const std::string& name) const noexcept {
    return NameIndex.find(name) != NameIndex.end();
}

const TextureAtlasEntry* TextureAtlas::findEntry(const std::string& name) const noexcept {
    const auto found = NameIndex.find(name);
    if(found == NameIndex.end() || found->second >= Entries.size()) return nullptr;
    return &Entries[found->second];
}

// ---------------------------------------------------------------- Build

bool TextureAtlas::build() {
    for(TextureAtlasEntry& entry : Entries) {
        entry.x = 0;
        entry.y = 0;
    }

    const auto fail = [this]() -> bool {
        Atlas = Texture{};
        Built = false;
        Dirty = true;
        LastFreeRectCount = 0;
        LastFreeAreaPixels = 0;
        LastLargestFreeRectPixels = 0;
        return false;
    };

    if(Entries.empty()) {
        Atlas = Texture{};
        Built = true;
        Dirty = false;
        LastFreeRectCount = 0;
        LastFreeAreaPixels = 0;
        LastLargestFreeRectPixels = 0;
        ++SuccessfulBuilds;
        return true;
    }

    const std::uint64_t innerSize64 = static_cast<std::uint64_t>(Options.maxSize) -
                                      2ull * static_cast<std::uint64_t>(Options.border);
    if(innerSize64 == 0 || innerSize64 > (std::numeric_limits<std::uint32_t>::max)()) return fail();
    const auto innerSize = static_cast<std::uint32_t>(innerSize64);

    std::vector<PackItem> items;
    items.reserve(Entries.size());
    for(std::size_t index = 0; index < Entries.size(); ++index) {
        const TextureAtlasEntry& entry = Entries[index];
        const std::uint64_t reservedWidth =
            static_cast<std::uint64_t>(entry.width) + static_cast<std::uint64_t>(Options.padding);
        const std::uint64_t reservedHeight =
            static_cast<std::uint64_t>(entry.height) + static_cast<std::uint64_t>(Options.padding);
        if(reservedWidth > innerSize || reservedHeight > innerSize) return fail();

        PackItem item;
        item.entryIndex = index;
        item.reservedWidth = static_cast<std::uint32_t>(reservedWidth);
        item.reservedHeight = static_cast<std::uint32_t>(reservedHeight);
        items.push_back(item);
    }

    // 大尺寸优先；tie-break 全部确定，保证同一输入得到相同布局。
    std::sort(items.begin(), items.end(), [this](const PackItem& left, const PackItem& right) {
        const TextureAtlasEntry& a = Entries[left.entryIndex];
        const TextureAtlasEntry& b = Entries[right.entryIndex];
        const std::uint32_t aExtent = (std::max)(a.width, a.height);
        const std::uint32_t bExtent = (std::max)(b.width, b.height);
        if(aExtent != bExtent) return aExtent > bExtent;
        const std::uint64_t aArea = static_cast<std::uint64_t>(a.width) * a.height;
        const std::uint64_t bArea = static_cast<std::uint64_t>(b.width) * b.height;
        if(aArea != bArea) return aArea > bArea;
        if(a.height != b.height) return a.height > b.height;
        if(a.width != b.width) return a.width > b.width;
        return left.entryIndex < right.entryIndex;
    });

    PackStats packStats;
    if(!packMaxRects(items, innerSize, innerSize, packStats)) return fail();

    std::uint32_t usedWidth = 0;
    std::uint32_t usedHeight = 0;
    for(const PackItem& item : items) {
        TextureAtlasEntry& entry = Entries[item.entryIndex];
        entry.x = Options.border + item.x;
        entry.y = Options.border + item.y;
        usedWidth = (std::max)(usedWidth, entry.x + entry.width);
        usedHeight = (std::max)(usedHeight, entry.y + entry.height);
    }
    usedWidth += Options.border;
    usedHeight += Options.border;

    std::uint32_t atlasWidth = usedWidth;
    std::uint32_t atlasHeight = usedHeight;
    if(Options.powerOfTwo) {
        atlasWidth = nextPowerOfTwo(atlasWidth);
        atlasHeight = nextPowerOfTwo(atlasHeight);
        if(atlasWidth > Options.maxSize || atlasHeight > Options.maxSize) return fail();
    }
    if(atlasWidth == 0 || atlasHeight == 0) return fail();

    const BitmapAlphaMode atlasMode =
        Options.alphaMode.value_or(entrySource(Entries.front()).getAlphaMode());
    auto bitmap = BitmapData::create(atlasWidth, atlasHeight, atlasMode);
    if(!bitmap.has_value()) return fail();

    {
        auto writer = bitmap->lockPixels();
        if(!writer) return fail();

        for(const TextureAtlasEntry& entry : Entries) {
            blitBitmap(writer.data(), writer.rowPitch(), entry.x, entry.y,
                       entrySource(entry), atlasMode);
        }
    } // writer 析构时提交 revision

    for(TextureAtlasEntry& entry : Entries) {
        if(entry.sharedSource.isValid()) entry.source = entry.sharedSource.getBitmapData();
        entry.sourceRevision = entrySourceRevision(entry);
        ++entry.regionVersion;
    }

    Atlas = Texture(std::move(*bitmap));
    Built = true;
    Dirty = false;
    LastFreeRectCount = packStats.freeRectCount;
    LastFreeAreaPixels = packStats.freeAreaPixels;
    LastLargestFreeRectPixels = packStats.largestFreeRectPixels;
    ++SuccessfulBuilds;
    return true;
}

// ---------------------------------------------------------------- Dynamic updates

const BitmapData& TextureAtlas::entrySource(const TextureAtlasEntry& entry) const noexcept {
    return entry.sharedSource.isValid() ? entry.sharedSource.getBitmapData() : entry.source;
}

std::uint64_t TextureAtlas::entrySourceRevision(const TextureAtlasEntry& entry) const noexcept {
    return entry.sharedSource.isValid() ? entry.sharedSource.getRevision() : entry.source.getRevision();
}

bool TextureAtlas::isContentDirty() const noexcept {
    if(!Built || Dirty) return false;
    for(const TextureAtlasEntry& entry : Entries) {
        if(entrySourceRevision(entry) != entry.sourceRevision) return true;
    }
    return false;
}

bool TextureAtlas::copyEntryRegion(TextureAtlasEntry& entry, const BitmapData& source,
                                   std::uint32_t localX, std::uint32_t localY,
                                   std::uint32_t width, std::uint32_t height) {
    if(!Built || Dirty || !Atlas.isValid() || !source.isValid()) return false;
    if(width == 0 || height == 0) return false;
    if(localX >= entry.width || localY >= entry.height) return false;
    if(width > entry.width - localX || height > entry.height - localY) return false;
    if(source.width() < localX || source.height() < localY) return false;
    if(width > source.width() - localX || height > source.height() - localY) return false;

    const std::uint64_t destinationX64 = static_cast<std::uint64_t>(entry.x) + localX;
    const std::uint64_t destinationY64 = static_cast<std::uint64_t>(entry.y) + localY;
    if(destinationX64 > Atlas.width() || destinationY64 > Atlas.height()) return false;
    if(width > Atlas.width() - destinationX64 || height > Atlas.height() - destinationY64) return false;

    const std::uint32_t destinationX = static_cast<std::uint32_t>(destinationX64);
    const std::uint32_t destinationY = static_cast<std::uint32_t>(destinationY64);
    const BitmapAlphaMode destinationMode = Atlas.getAlphaMode();

    if(source.getAlphaMode() == destinationMode) {
        const std::uint8_t* sourceStart = source.pixelAt(localX, localY);
        return Atlas.updatePixels(destinationX, destinationY, width, height,
                                  sourceStart, source.getRowPitch()) != 0;
    }

    const std::size_t rowBytes = static_cast<std::size_t>(width) * kBytesPerPixel;
    const std::uint64_t totalBytes = static_cast<std::uint64_t>(rowBytes) * height;
    if(totalBytes > static_cast<std::uint64_t>((std::numeric_limits<std::size_t>::max)())) {
        return false;
    }
    std::vector<std::uint8_t> converted(static_cast<std::size_t>(totalBytes));
    for(std::uint32_t y = 0; y < height; ++y) {
        const std::uint8_t* sourceRow = source.row(localY + y) +
            static_cast<std::size_t>(localX) * kBytesPerPixel;
        std::uint8_t* destinationRow = converted.data() + static_cast<std::size_t>(y) * rowBytes;
        for(std::uint32_t x = 0; x < width; ++x) {
            const std::size_t offset = static_cast<std::size_t>(x) * kBytesPerPixel;
            convertBgra8AlphaMode(sourceRow + offset, source.getAlphaMode(),
                                  destinationRow + offset, destinationMode);
        }
    }
    return Atlas.updatePixels(destinationX, destinationY, width, height,
                              converted.data(), rowBytes) != 0;
}

bool TextureAtlas::updateEntry(const std::string& name) {
    if(!isBuilt() || !Atlas.isValid()) return false;
    const auto found = NameIndex.find(name);
    if(found == NameIndex.end() || found->second >= Entries.size()) return false;

    TextureAtlasEntry& entry = Entries[found->second];
    const std::uint64_t revision = entrySourceRevision(entry);
    if(revision == entry.sourceRevision) return false;

    const BitmapData& source = entrySource(entry);
    if(source.width() != entry.width || source.height() != entry.height) return false;
    if(!copyEntryRegion(entry, source, 0, 0, entry.width, entry.height)) return false;

    if(entry.sharedSource.isValid()) entry.source = source;
    entry.sourceRevision = revision;
    ++entry.regionVersion;
    ++PixelUpdateCount;
    return true;
}

bool TextureAtlas::updateEntry(const std::string& name, const BitmapData& source) {
    if(!isBuilt() || !Atlas.isValid() || !source.isValid()) return false;
    const auto found = NameIndex.find(name);
    if(found == NameIndex.end() || found->second >= Entries.size()) return false;

    TextureAtlasEntry& entry = Entries[found->second];
    if(source.width() != entry.width || source.height() != entry.height) return false;
    if(!copyEntryRegion(entry, source, 0, 0, entry.width, entry.height)) return false;

    // BitmapData 是写时复制值类型：记录本次传入的快照，后续更新需再次显式传入。
    const std::uint64_t revision = source.getRevision();
    entry.source = source;
    entry.sharedSource = Texture{};
    entry.sourceRevision = revision;
    ++entry.regionVersion;
    ++PixelUpdateCount;
    return true;
}

bool TextureAtlas::updateRegion(const std::string& name, std::uint32_t x, std::uint32_t y,
                                std::uint32_t width, std::uint32_t height) {
    if(!isBuilt() || !Atlas.isValid()) return false;
    const auto found = NameIndex.find(name);
    if(found == NameIndex.end() || found->second >= Entries.size()) return false;

    TextureAtlasEntry& entry = Entries[found->second];
    const BitmapData& source = entrySource(entry);
    if(!copyEntryRegion(entry, source, x, y, width, height)) return false;

    if(entry.sharedSource.isValid()) entry.source = source;
    entry.sourceRevision = entrySourceRevision(entry);
    ++entry.regionVersion;
    ++PixelUpdateCount;
    return true;
}

bool TextureAtlas::updateRegion(const std::string& name, const BitmapData& source,
                                std::uint32_t x, std::uint32_t y,
                                std::uint32_t width, std::uint32_t height) {
    if(!isBuilt() || !Atlas.isValid()) return false;
    const auto found = NameIndex.find(name);
    if(found == NameIndex.end() || found->second >= Entries.size()) return false;

    TextureAtlasEntry& entry = Entries[found->second];
    if(!copyEntryRegion(entry, source, x, y, width, height)) return false;

    const std::uint64_t revision = source.getRevision();
    entry.source = source;
    entry.sharedSource = Texture{};
    entry.sourceRevision = revision;
    ++entry.regionVersion;
    ++PixelUpdateCount;
    return true;
}

std::uint32_t TextureAtlas::updateDirtyEntries() {
    if(!isBuilt() || !Atlas.isValid()) return 0;

    // 一次同步多个条目时走批处理：所有条目/子区域的脏矩形合并（相邻 / 重叠取并集）
    // 后只提交一个 UpdateVersion，避免刷爆 Texture 的 64 条增量历史容量。
    auto updateBatch = Atlas.beginUpdateBatch();
    (void)updateBatch;

    std::uint32_t updated = 0;
    for(TextureAtlasEntry& entry : Entries) {
        const std::uint64_t revision = entrySourceRevision(entry);
        if(revision == entry.sourceRevision) continue;

        const BitmapData& source = entrySource(entry);
        if(source.width() != entry.width || source.height() != entry.height) continue;
        if(!copyEntryRegion(entry, source, 0, 0, entry.width, entry.height)) continue;

        if(entry.sharedSource.isValid()) entry.source = source;
        entry.sourceRevision = revision;
        ++entry.regionVersion;
        ++PixelUpdateCount;
        ++updated;
    }
    return updated;
}

// ---------------------------------------------------------------- Query

std::optional<TextureRegion> TextureAtlas::getRegion(const std::string& name) const noexcept {
    if(!isBuilt()) return std::nullopt;
    const TextureAtlasEntry* entry = findEntry(name);
    if(entry == nullptr || entry->width == 0 || entry->height == 0) return std::nullopt;
    return entry->region();
}

std::uint64_t TextureAtlas::getRegionVersion(const std::string& name) const noexcept {
    if(!isBuilt()) return 0;
    const TextureAtlasEntry* entry = findEntry(name);
    return entry ? entry->regionVersion : 0;
}

TextureView TextureAtlas::getView(const std::string& name) const noexcept {
    const std::optional<TextureRegion> region = getRegion(name);
    if(!region.has_value() || !Atlas.isValid()) return {};
    return TextureView(Atlas, *region);
}

TextureAtlasStats TextureAtlas::getStats() const noexcept {
    TextureAtlasStats stats;
    stats.entryCount = static_cast<std::uint32_t>(Entries.size());
    stats.buildCount = SuccessfulBuilds;
    if(Atlas.isValid()) {
        stats.width = Atlas.width();
        stats.height = Atlas.height();
    }
    stats.packedPixels = static_cast<std::uint64_t>(stats.width) * stats.height;
    stats.packedBytes = stats.packedPixels * static_cast<std::uint64_t>(kBytesPerPixel);
    for(const TextureAtlasEntry& entry : Entries) {
        stats.sourcePixels += static_cast<std::uint64_t>(entry.width) * entry.height;
    }
    if(stats.packedPixels > 0) {
        stats.fillRatio = static_cast<double>(stats.sourcePixels) /
                          static_cast<double>(stats.packedPixels);
    }
    stats.contentVersion = Atlas.isValid() ? Atlas.getUpdateVersion() : 0;
    stats.updateCount = PixelUpdateCount;

    // 碎片率统计：整体浪费率 + 画布内部空闲空间碎片率。
    stats.usedPixels = stats.sourcePixels;
    if(stats.packedPixels >= stats.sourcePixels) {
        stats.wastePixels = stats.packedPixels - stats.sourcePixels;
        if(stats.packedPixels > 0) {
            stats.wasteRatio = static_cast<double>(stats.wastePixels) /
                               static_cast<double>(stats.packedPixels);
        }
    }
    if(Atlas.isValid()) {
        stats.freeRectCount = LastFreeRectCount;
        stats.freeAreaPixels = LastFreeAreaPixels;
        stats.largestFreeRectPixels = LastLargestFreeRectPixels;
        if(stats.freeAreaPixels > 0) {
            const double largestRatio =
                static_cast<double>(stats.largestFreeRectPixels) /
                static_cast<double>(stats.freeAreaPixels);
            stats.freeFragmentation = largestRatio >= 1.0 ? 0.0 : 1.0 - largestRatio;
        }
    }
    return stats;
}

bool TextureAtlas::shouldRepack(double maxWasteRatio) const noexcept {
    if(!isBuilt() || !(maxWasteRatio >= 0.0)) return false;
    const TextureAtlasStats stats = getStats();
    return stats.packedPixels > 0 && stats.wasteRatio > maxWasteRatio;
}
} // namespace G2E
