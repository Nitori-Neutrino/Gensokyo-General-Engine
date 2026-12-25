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
                  std::uint32_t canvasHeight) {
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

// 把单个像素从源 alpha 模式转换为目标模式（BGRA 字节序）。
// 内部先归一化为直通 RGBA（不透明源视为 a = 255），再按目标模式写出。
void convertPixel(const std::uint8_t* source, BitmapAlphaMode sourceMode,
                  std::uint8_t* destination, BitmapAlphaMode destinationMode) noexcept {
    std::uint32_t b = source[0];
    std::uint32_t g = source[1];
    std::uint32_t r = source[2];
    std::uint32_t a = 255;

    if(sourceMode == BitmapAlphaMode::Straight) {
        a = source[3];
    } else if(sourceMode == BitmapAlphaMode::Premultiplied) {
        a = source[3];
        if(a == 0) {
            b = g = r = 0;
        } else {
            b = (std::min)(255u, (b * 255u + a / 2u) / a);
            g = (std::min)(255u, (g * 255u + a / 2u) / a);
            r = (std::min)(255u, (r * 255u + a / 2u) / a);
        }
    }
    // AlphaOpaque：忽略存储的 alpha，按不透明直通色处理。

    if(destinationMode == BitmapAlphaMode::Premultiplied) {
        if(a == 0) {
            destination[0] = destination[1] = destination[2] = destination[3] = 0;
            return;
        }
        destination[0] = static_cast<std::uint8_t>((b * a + 127u) / 255u);
        destination[1] = static_cast<std::uint8_t>((g * a + 127u) / 255u);
        destination[2] = static_cast<std::uint8_t>((r * a + 127u) / 255u);
        destination[3] = static_cast<std::uint8_t>(a);
        return;
    }

    destination[0] = static_cast<std::uint8_t>(b);
    destination[1] = static_cast<std::uint8_t>(g);
    destination[2] = static_cast<std::uint8_t>(r);
    destination[3] = destinationMode == BitmapAlphaMode::AlphaOpaque
        ? 255 : static_cast<std::uint8_t>(a);
}

void blitBitmap(BitmapData& destination, std::uint32_t destinationX, std::uint32_t destinationY,
                const BitmapData& source, BitmapAlphaMode destinationMode) {
    const std::uint32_t width = source.width();
    const std::uint32_t height = source.height();
    const std::size_t sourcePitch = source.getRowPitch();
    const std::size_t destinationPitch = destination.getRowPitch();
    const BitmapAlphaMode sourceMode = source.getAlphaMode();
    const std::uint8_t* sourcePixels = source.getPixels().data();
    std::uint8_t* destinationPixels = destination.getPixels().data();

    for(std::uint32_t y = 0; y < height; ++y) {
        const std::uint8_t* sourceRow = sourcePixels + static_cast<std::size_t>(y) * sourcePitch;
        std::uint8_t* destinationRow = destinationPixels +
            static_cast<std::size_t>(destinationY + y) * destinationPitch +
            static_cast<std::size_t>(destinationX) * kBytesPerPixel;
        if(sourceMode == destinationMode) {
            std::memcpy(destinationRow, sourceRow, static_cast<std::size_t>(width) * kBytesPerPixel);
            continue;
        }
        for(std::uint32_t x = 0; x < width; ++x) {
            const std::size_t offset = static_cast<std::size_t>(x) * kBytesPerPixel;
            convertPixel(sourceRow + offset, sourceMode, destinationRow + offset, destinationMode);
        }
    }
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
    Entries.push_back(std::move(entry));
    NameIndex[Entries.back().name] = Entries.size() - 1;
    Dirty = true;
    return true;
}

bool TextureAtlas::add(std::string name, const Texture& texture) {
    if(!texture.isValid()) return false;
    return add(std::move(name), texture.getBitmapData());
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
        return false;
    };

    if(Entries.empty()) {
        Atlas = Texture{};
        Built = true;
        Dirty = false;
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

    if(!packMaxRects(items, innerSize, innerSize)) return fail();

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
        Options.alphaMode.value_or(Entries.front().source.getAlphaMode());
    auto bitmap = BitmapData::create(atlasWidth, atlasHeight, atlasMode);
    if(!bitmap.has_value()) return fail();

    for(const TextureAtlasEntry& entry : Entries) {
        blitBitmap(*bitmap, entry.x, entry.y, entry.source, atlasMode);
    }

    Atlas = Texture(std::move(*bitmap));
    Built = true;
    Dirty = false;
    ++SuccessfulBuilds;
    return true;
}

// ---------------------------------------------------------------- Query

std::optional<TextureRegion> TextureAtlas::getRegion(const std::string& name) const noexcept {
    if(!isBuilt()) return std::nullopt;
    const TextureAtlasEntry* entry = findEntry(name);
    if(entry == nullptr || entry->width == 0 || entry->height == 0) return std::nullopt;
    return entry->region();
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
    return stats;
}
} // namespace G2E
