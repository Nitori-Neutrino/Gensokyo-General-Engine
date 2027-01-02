#ifndef GENSOKYO_GENERAL_ENGINE_FONT_ASSET
#define GENSOKYO_GENERAL_ENGINE_FONT_ASSET
#pragma once

#include "IAsset.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <limits>
#include <memory>
#include <optional>
#include <string>
#include <unordered_map>
#include <utility>
#include <vector>

namespace G2E {
// 字体描述：缓存键的原始输入（字族 + 字号 + 字重 + 斜体）。
struct FontDescriptor {
    std::string   family;
    float         pixelSize = 16.0f;
    std::uint16_t weight = 400; // 100..1000，400 = Regular，700 = Bold
    bool          italic = false;

    [[nodiscard]] bool isValid() const noexcept {
        return !family.empty() && std::isfinite(pixelSize) && pixelSize > 0.0f &&
               pixelSize <= 4096.0f && weight >= 1 && weight <= 1000;
    }
};

// 归一化字族名：去首尾 / 连续空白、ASCII 小写（不依赖 locale）。
[[nodiscard]] inline std::string normalizeFontFamily(const std::string& family) {
    std::string normalized;
    normalized.reserve(family.size());
    bool pendingSpace = false;
    for(const char raw : family) {
        const unsigned char c = static_cast<unsigned char>(raw);
        if(c == ' ' || c == '\t' || c == '\r' || c == '\n') {
            if(!normalized.empty()) pendingSpace = true;
            continue;
        }
        if(pendingSpace) {
            normalized.push_back(' ');
            pendingSpace = false;
        }
        if(c >= 'A' && c <= 'Z') {
            normalized.push_back(static_cast<char>(c - 'A' + 'a'));
        } else {
            normalized.push_back(raw);
        }
    }
    return normalized;
}

namespace detail {
inline constexpr std::uint64_t kFontHashOffset = 14695981039346656037ull;
inline constexpr std::uint64_t kFontHashPrime  = 1099511628211ull;

inline void fontHashBytes(std::uint64_t& hash, const void* data, std::size_t size) noexcept {
    const auto* bytes = static_cast<const std::uint8_t*>(data);
    for(std::size_t i = 0; i < size; ++i) {
        hash ^= bytes[i];
        hash *= kFontHashPrime;
    }
    hash ^= static_cast<std::uint64_t>(size);
    hash *= kFontHashPrime;
}
inline void fontHashU32(std::uint64_t& hash, std::uint32_t value) noexcept {
    hash ^= value;
    hash *= kFontHashPrime;
}
inline void fontHashU64(std::uint64_t& hash, std::uint64_t value) noexcept {
    fontHashU32(hash, static_cast<std::uint32_t>(value & 0xFFFFFFFFu));
    fontHashU32(hash, static_cast<std::uint32_t>(value >> 32));
}
} // namespace detail

// 字体缓存键：字族名归一化 + 字号（0.001px 精度量化）+ 字重 + 斜体。
struct FontKey {
    std::string   family;         // 归一化后的字族名
    std::uint32_t pixelSizeMilli = 0; // pixelSize * 1000 四舍五入
    std::uint16_t weight = 400;
    bool          italic = false;

    [[nodiscard]] bool isValid() const noexcept {
        return !family.empty() && pixelSizeMilli > 0;
    }

    [[nodiscard]] static std::optional<FontKey> fromDescriptor(const FontDescriptor& descriptor) {
        if(!descriptor.isValid()) return std::nullopt;
        FontKey key;
        key.family = normalizeFontFamily(descriptor.family);
        if(key.family.empty()) return std::nullopt;
        const double milli = static_cast<double>(descriptor.pixelSize) * 1000.0;
        if(!std::isfinite(milli) ||
           milli < 1.0 || milli > static_cast<double>((std::numeric_limits<std::uint32_t>::max)())) {
            return std::nullopt;
        }
        key.pixelSizeMilli = static_cast<std::uint32_t>(milli + 0.5);
        if(key.pixelSizeMilli == 0) return std::nullopt;
        key.weight = descriptor.weight;
        key.italic = descriptor.italic;
        return key;
    }

    [[nodiscard]] std::uint64_t hash() const noexcept {
        std::uint64_t hash = detail::kFontHashOffset;
        detail::fontHashBytes(hash, family.data(), family.size());
        detail::fontHashU32(hash, pixelSizeMilli);
        detail::fontHashU32(hash, weight);
        detail::fontHashU32(hash, italic ? 1u : 0u);
        return hash;
    }
    bool operator==(const FontKey& other) const noexcept {
        return family == other.family && pixelSizeMilli == other.pixelSizeMilli &&
               weight == other.weight && italic == other.italic;
    }
    bool operator!=(const FontKey& other) const noexcept { return !(*this == other); }
};

struct FontKeyHash {
    std::size_t operator()(const FontKey& key) const noexcept {
        return static_cast<std::size_t>(key.hash());
    }
};

// 字体度量（像素单位，按字号缩放后的值）。
struct FontMetrics {
    float ascent = 0.0f;
    float descent = 0.0f;
    float lineHeight = 0.0f;
    float capHeight = 0.0f;
    float xHeight = 0.0f;
};

// 字形定位键（字体键 + Unicode 码点）；用于字形图集 / 度量缓存。
struct GlyphKey {
    std::uint32_t codePoint = 0;
    std::uint32_t pixelSizeMilli = 0;
    std::uint16_t weight = 400;
    bool          italic = false;

    bool operator==(const GlyphKey& other) const noexcept {
        return codePoint == other.codePoint && pixelSizeMilli == other.pixelSizeMilli &&
               weight == other.weight && italic == other.italic;
    }
    bool operator!=(const GlyphKey& other) const noexcept { return !(*this == other); }
    [[nodiscard]] std::uint64_t hash() const noexcept {
        std::uint64_t hash = detail::kFontHashOffset;
        detail::fontHashU32(hash, codePoint);
        detail::fontHashU32(hash, pixelSizeMilli);
        detail::fontHashU32(hash, weight);
        detail::fontHashU32(hash, italic ? 1u : 0u);
        return hash;
    }
};

struct GlyphMetrics {
    float advance = 0.0f;
    float bearingX = 0.0f;
    float bearingY = 0.0f;
    float width = 0.0f;
    float height = 0.0f;
};

// 稳定字体句柄：index 为缓存槽位，generation 在槽位复用后递增，防止 ABA。
// index == 0 或 generation == 0 表示无效句柄。
struct FontHandle {
    std::uint32_t index = 0;
    std::uint32_t generation = 0;
    static constexpr std::uint32_t kInvalidIndex = 0;

    [[nodiscard]] bool isValid() const noexcept {
        return index != kInvalidIndex && generation != 0;
    }
    bool operator==(const FontHandle& other) const noexcept {
        return index == other.index && generation == other.generation;
    }
    bool operator!=(const FontHandle& other) const noexcept { return !(*this == other); }
};

// 字体资源接口：描述字体家族、度量与字形查询；缓存 / 句柄由 FontCache 管理。
class IFontAsset : public IAsset {
public:
    ~IFontAsset() override = default;

    [[nodiscard]] virtual const FontDescriptor& getDescriptor() const noexcept {
        static const FontDescriptor empty;
        return empty;
    }
    [[nodiscard]] virtual const std::string& getFamilyName() const noexcept {
        return getDescriptor().family;
    }
    [[nodiscard]] virtual float getPixelSize() const noexcept { return getDescriptor().pixelSize; }
    [[nodiscard]] virtual float getLineHeight() const noexcept { return getMetrics().lineHeight; }
    [[nodiscard]] virtual bool isBold() const noexcept { return getDescriptor().weight >= 700; }
    [[nodiscard]] virtual bool isItalic() const noexcept { return getDescriptor().italic; }
    [[nodiscard]] virtual FontMetrics getMetrics() const noexcept { return {}; }
    [[nodiscard]] virtual GlyphMetrics getGlyphMetrics(std::uint32_t codePoint) const noexcept {
        (void)codePoint;
        return {};
    }
    [[nodiscard]] virtual bool hasGlyph(std::uint32_t codePoint) const noexcept {
        return codePoint != 0 && getGlyphMetrics(codePoint).advance > 0.0f;
    }
    // 所属 FontCache 句柄（未注册时为无效句柄）。
    [[nodiscard]] virtual FontHandle getHandle() const noexcept { return {}; }

    [[nodiscard]] AssetKind getAssetKind() const noexcept override { return AssetKind::Font; }
    [[nodiscard]] AssetDomain getAssetDomain() const noexcept override { return AssetDomain::Cpu; }
    [[nodiscard]] AssetState getAssetState() const noexcept override {
        return getDescriptor().isValid() ? AssetState::Ready : AssetState::Uninitialized;
    }
};

struct FontCacheStats {
    std::uint64_t hits = 0;
    std::uint64_t misses = 0;
    std::uint64_t entries = 0;
    std::uint64_t createdHandles = 0;
    std::uint64_t staleHandleLookups = 0;
    std::uint64_t evictions = 0;
    std::uint64_t gpuGenerationInvalidations = 0;
    std::uint32_t gpuGeneration = 0;
};

// 字体资源缓存 + 稳定句柄：
//   * 按 FontKey 去重：同一描述符（字族大小写/空白归一化、字号量化）只保留一份资源；
//   * add() 分配槽位并返回 FontHandle；槽位复用后 generation 递增，旧句柄查询
//     acquire / isValidHandle 返回失效并计入 staleHandleLookups；
//   * maxEntries > 0 时按最近使用（LRU）淘汰条目；被淘汰条目的旧句柄立即失效；
//   * invalidateGpuResources() 递增 GPU 字形图集代次（保留字体资源与句柄），
//     渲染端可据此丢弃 / 重建字形图集缓存。
class FontCache {
public:
    explicit FontCache(std::size_t maxEntries = 0) : Slots(1) { MaxEntries = maxEntries; }
    FontCache(const FontCache&) = delete;
    FontCache& operator=(const FontCache&) = delete;

    [[nodiscard]] std::size_t getMaxEntries() const noexcept { return MaxEntries; }
    void setMaxEntries(std::size_t maxEntries) {
        MaxEntries = maxEntries;
        while(MaxEntries > 0 && EntryCount > MaxEntries) {
            EvictLeastRecentlyUsed();
        }
    }

    [[nodiscard]] std::size_t size() const noexcept { return EntryCount; }
    [[nodiscard]] bool empty() const noexcept { return EntryCount == 0; }
    [[nodiscard]] std::uint32_t getGpuGeneration() const noexcept { return GpuGeneration; }

    void invalidateGpuResources() noexcept {
        ++GpuGeneration;
        if(GpuGeneration == 0) GpuGeneration = 1;
        ++Stats.gpuGenerationInvalidations;
    }

    // 纯查询（不改变命中统计 / 访问顺序）。
    [[nodiscard]] FontHandle find(const FontDescriptor& descriptor) const noexcept {
        const std::optional<FontKey> key = FontKey::fromDescriptor(descriptor);
        if(!key.has_value()) return {};
        return find(*key);
    }
    [[nodiscard]] FontHandle find(const FontKey& key) const noexcept {
        if(!key.isValid()) return {};
        const auto found = Lookup.find(key);
        if(found == Lookup.end()) return {};
        const Entry& entry = Slots[found->second];
        if(!entry.occupied) return {};
        return FontHandle{static_cast<std::uint32_t>(found->second), entry.generation};
    }

    // 带命中统计的查找（LRU 访问由 acquire 更新）。
    [[nodiscard]] FontHandle lookup(const FontDescriptor& descriptor) const noexcept {
        const FontHandle handle = find(descriptor);
        if(handle.isValid()) {
            ++Stats.hits;
            return handle;
        }
        ++Stats.misses;
        return {};
    }
    [[nodiscard]] FontHandle lookup(const FontKey& key) const noexcept {
        const FontHandle handle = find(key);
        if(handle.isValid()) {
            ++Stats.hits;
            return handle;
        }
        ++Stats.misses;
        return {};
    }

    // 注册字体资源：新 key 分配新槽位；已存在 key 复用原句柄并替换资源引用。
    FontHandle add(const FontDescriptor& descriptor, std::shared_ptr<IFontAsset> asset) {
        const std::optional<FontKey> key = FontKey::fromDescriptor(descriptor);
        if(!key.has_value() || !asset) return {};
        return add(*key, std::move(asset));
    }
    FontHandle add(const FontKey& key, std::shared_ptr<IFontAsset> asset) {
        if(!key.isValid() || !asset) return {};
        const auto existing = Lookup.find(key);
        if(existing != Lookup.end() && Slots[existing->second].occupied) {
            Entry& entry = Slots[existing->second];
            entry.asset = std::move(asset);
            entry.lastUse = ++UseCounter;
            return FontHandle{static_cast<std::uint32_t>(existing->second), entry.generation};
        }
        if(MaxEntries > 0 && EntryCount >= MaxEntries) {
            EvictLeastRecentlyUsed();
        }
        if(Slots.size() > static_cast<std::size_t>((std::numeric_limits<std::uint32_t>::max)())) {
            return {};
        }
        std::size_t slotIndex = 0;
        if(!FreeSlots.empty()) {
            slotIndex = FreeSlots.back();
            FreeSlots.pop_back();
        } else {
            Slots.emplace_back();
            slotIndex = Slots.size() - 1;
        }
        if(slotIndex == 0) return {};

        Entry& slot = Slots[slotIndex];
        slot.key = key;
        slot.asset = std::move(asset);
        slot.occupied = true;
        slot.lastUse = ++UseCounter;
        slot.generation = (slot.generation == (std::numeric_limits<std::uint32_t>::max)())
            ? 1u : slot.generation + 1u;
        Lookup.emplace(key, slotIndex);
        ++EntryCount;
        ++Stats.createdHandles;
        return FontHandle{static_cast<std::uint32_t>(slotIndex), slot.generation};
    }

    [[nodiscard]] bool isValidHandle(const FontHandle& handle) const noexcept {
        if(!handle.isValid() || handle.index >= Slots.size()) return false;
        const Entry& entry = Slots[handle.index];
        return entry.occupied && entry.generation == handle.generation;
    }

    // 按句柄获取资源；失效 / 被淘汰 / 越界句柄返回 nullptr 并计入 staleHandleLookups。
    [[nodiscard]] std::shared_ptr<IFontAsset> acquire(const FontHandle& handle) const noexcept {
        if(!isValidHandle(handle)) {
            ++Stats.staleHandleLookups;
            return {};
        }
        const Entry& entry = Slots[handle.index];
        entry.lastUse = ++UseCounter; // Entry::lastUse 为 mutable
        ++Stats.hits;
        return entry.asset;
    }

    bool remove(const FontHandle& handle) {
        if(!isValidHandle(handle)) return false;
        ReleaseSlot(static_cast<std::size_t>(handle.index), false);
        return true;
    }
    bool remove(const FontKey& key) {
        const auto found = Lookup.find(key);
        if(found == Lookup.end()) return false;
        ReleaseSlot(found->second, false);
        return true;
    }
    bool remove(const FontDescriptor& descriptor) {
        const std::optional<FontKey> key = FontKey::fromDescriptor(descriptor);
        if(!key.has_value()) return false;
        return remove(*key);
    }

    // 清空全部条目与句柄（保留 maxEntries、GPU 代次与累计统计）。
    void clear() {
        Slots.clear();
        Slots.emplace_back();
        FreeSlots.clear();
        Lookup.clear();
        EntryCount = 0;
    }

    [[nodiscard]] FontCacheStats getStats() const noexcept {
        FontCacheStats snapshot = Stats;
        snapshot.entries = EntryCount;
        snapshot.gpuGeneration = GpuGeneration;
        return snapshot;
    }
    void resetStats() noexcept { Stats = FontCacheStats{}; }

private:
    struct Entry {
        FontKey key;
        std::shared_ptr<IFontAsset> asset;
        std::uint32_t generation = 0;
        bool occupied = false;
        mutable std::uint64_t lastUse = 0;
    };

    void ReleaseSlot(std::size_t slotIndex, bool evicted) {
        if(slotIndex == 0 || slotIndex >= Slots.size()) return;
        Entry& entry = Slots[slotIndex];
        if(!entry.occupied) return;
        const std::uint32_t previousGeneration = entry.generation;
        Lookup.erase(entry.key);
        entry = Entry{};
        entry.generation = previousGeneration;
        FreeSlots.push_back(slotIndex);
        --EntryCount;
        if(evicted) ++Stats.evictions;
    }

    void EvictLeastRecentlyUsed() {
        std::size_t victim = 0;
        std::uint64_t victimUse = (std::numeric_limits<std::uint64_t>::max)();
        for(std::size_t index = 1; index < Slots.size(); ++index) {
            if(!Slots[index].occupied) continue;
            if(Slots[index].lastUse < victimUse) {
                victim = index;
                victimUse = Slots[index].lastUse;
            }
        }
        if(victim != 0) ReleaseSlot(victim, true);
    }

    std::size_t MaxEntries = 0;
    std::size_t EntryCount = 0;
    std::uint32_t GpuGeneration = 0;
    mutable std::uint64_t UseCounter = 0;
    mutable FontCacheStats Stats{};
    std::vector<Entry> Slots;        // 槽位 0 保留给无效句柄
    std::vector<std::size_t> FreeSlots;
    std::unordered_map<FontKey, std::size_t, FontKeyHash> Lookup;
};
} // namespace G2E
#endif
