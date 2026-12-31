#ifndef GENSOKYO_GENERAL_ENGINE_TEXTURE_ASSETS
#define GENSOKYO_GENERAL_ENGINE_TEXTURE_ASSETS
#pragma once

#include "IAsset.h"
#include "../data/BitmapData.h"
#include "../graphic/GpuResource.h"
#include "../interface/IBitmap.h"

#include <algorithm>
#include <atomic>
#include <cstddef>
#include <cstdint>
#include <memory>
#include <optional>
#include <string>
#include <utility>
#include <vector>

namespace G2E {
// 纹理像素格式。当前 BitmapData / D2D / D3D11 路径统一使用 32 位 BGRA8；
// 枚举显式化格式字段，避免后续扩展 RGBA8 / 浮点纹理时调用方依赖隐式假设。
enum class TextureFormat : std::uint8_t {
    Unknown = 0,
    BGRA8
};

// 纹理只读元数据快照。
// 当前渲染路径只消费 mip 0（mipLevels = 1）；mipLevels 字段为后续 mipmap
// 支持预留，非法 / 已释放纹理返回 mipLevels = 0。
struct TextureDescriptor {
    std::uint32_t width = 0;
    std::uint32_t height = 0;
    std::size_t rowPitch = 0;
    TextureFormat format = TextureFormat::Unknown;
    BitmapAlphaMode alphaMode = BitmapAlphaMode::Straight;
    std::uint32_t mipLevels = 0;

    [[nodiscard]] bool isValid() const noexcept {
        return width > 0 && height > 0 && rowPitch > 0 &&
               format != TextureFormat::Unknown && mipLevels > 0;
    }
};

// 像素脏矩形（左上原点，右 / 下边界为开区间）。所有运算使用 64 位边界计算，
// 避免 x + width 在 32 位处溢出。
struct TextureDirtyRect {
    std::uint32_t x = 0;
    std::uint32_t y = 0;
    std::uint32_t width = 0;
    std::uint32_t height = 0;

    [[nodiscard]] bool isEmpty() const noexcept { return width == 0 || height == 0; }

    [[nodiscard]] TextureDirtyRect clamped(std::uint32_t limitWidth,
                                           std::uint32_t limitHeight) const noexcept {
        if(width == 0 || height == 0 || limitWidth == 0 || limitHeight == 0) return {};
        const std::uint64_t right = static_cast<std::uint64_t>(x) + width;
        const std::uint64_t bottom = static_cast<std::uint64_t>(y) + height;
        const std::uint64_t clippedRight = (std::min)(right, static_cast<std::uint64_t>(limitWidth));
        const std::uint64_t clippedBottom = (std::min)(bottom, static_cast<std::uint64_t>(limitHeight));
        if(clippedRight <= x || clippedBottom <= y) return {};
        return {x, y,
                static_cast<std::uint32_t>(clippedRight - x),
                static_cast<std::uint32_t>(clippedBottom - y)};
    }

    // 相交或相邻（边贴边）时返回 true，用于合并连续的小区域更新。
    [[nodiscard]] bool intersectsOrTouches(const TextureDirtyRect& other) const noexcept {
        if(isEmpty() || other.isEmpty()) return false;
        const std::uint64_t left = x;
        const std::uint64_t top = y;
        const std::uint64_t right = left + width;
        const std::uint64_t bottom = top + height;
        const std::uint64_t otherLeft = other.x;
        const std::uint64_t otherTop = other.y;
        const std::uint64_t otherRight = otherLeft + other.width;
        const std::uint64_t otherBottom = otherTop + other.height;
        return left <= otherRight && otherLeft <= right &&
               top <= otherBottom && otherTop <= bottom;
    }

    [[nodiscard]] TextureDirtyRect united(const TextureDirtyRect& other) const noexcept {
        if(isEmpty()) return other;
        if(other.isEmpty()) return *this;
        const std::uint64_t left = (std::min)(static_cast<std::uint64_t>(x),
                                              static_cast<std::uint64_t>(other.x));
        const std::uint64_t top = (std::min)(static_cast<std::uint64_t>(y),
                                             static_cast<std::uint64_t>(other.y));
        const std::uint64_t right = (std::max)(
            static_cast<std::uint64_t>(x) + width,
            static_cast<std::uint64_t>(other.x) + other.width);
        const std::uint64_t bottom = (std::max)(
            static_cast<std::uint64_t>(y) + height,
            static_cast<std::uint64_t>(other.y) + other.height);
        return {static_cast<std::uint32_t>(left), static_cast<std::uint32_t>(top),
                static_cast<std::uint32_t>(right - left),
                static_cast<std::uint32_t>(bottom - top)};
    }
};

struct TextureUpdateRegion {
    TextureDirtyRect rect{};
    std::uint64_t version = 0;
};

// 纹理更新策略（按纹理设置；共享状态内所有副本同步）：
//   * Incremental：默认。记录脏矩形并支持渲染器局部增量上传；
//   * FullUpload：不保留脏矩形历史，任意修改都使下游整张重新上传（适合频繁整帧改写 /
//     流式纹理，省去脏矩形合并开销）。
enum class TextureUpdatePolicy : std::uint8_t {
    Incremental = 0,
    FullUpload
};

[[nodiscard]] inline constexpr bool isValidTextureUpdatePolicy(std::uint8_t value) noexcept {
    return value <= static_cast<std::uint8_t>(TextureUpdatePolicy::FullUpload);
}

// 纹理 GPU 副本状态（CPU 数据与 GPU 镜像分开跟踪）。
enum class TextureGpuState : std::uint8_t {
    None = 0,    // 尚无 GPU 副本（仅 CPU 数据）
    Current,     // GPU 副本与当前 CPU revision / updateVersion 一致
    Stale,       // CPU 已修改，GPU 副本过期
    DeviceLost,  // 设备丢失，等待重新上传
    Failed       // 最近一次上传失败
};

// 纹理 CPU / GPU 同步状态快照（诊断用）。
struct TextureSyncStatus {
    TextureGpuState gpuState = TextureGpuState::None;
    std::uint32_t   deviceGeneration = 0;       // 最近一次上传所属设备代次
    std::uint64_t   uploadedRevision = 0;       // 最近一次上传时的 BitmapData revision
    std::uint64_t   uploadedUpdateVersion = 0;  // 最近一次上传时的增量历史版本
    std::uint64_t   uploadCount = 0;            // 成功上传次数
    std::uint64_t   failedUploadCount = 0;      // 上传失败次数
    std::uint64_t   resourceId = 0;             // 统一 GPU 资源元数据 resourceId（首次上传分配）
};

namespace detail {
enum class TextureLifetimeEndReason : std::uint8_t {
    None = 0,
    Released,  // Release()
    Moved,     // 被移动构造 / 移动赋值移走
    Replaced,  // 被赋值替换
    Destroyed  // 析构
};

// 纹理生命周期令牌：仅表示“源 Texture 对象是否仍绑定其内容”，不持有像素数据。
// TextureView 持有该令牌的 shared_ptr（只延长几字节令牌的寿命，不延长 Texture 本身），
// 因此源 Release / 移动 / 替换 / 析构后视图可读到明确的失效原因。
struct TextureLifetimeToken {
    std::uint64_t Id = 0;
    std::atomic<std::uint8_t> EndReason{static_cast<std::uint8_t>(TextureLifetimeEndReason::None)};

    TextureLifetimeToken() noexcept
        : Id(nextLifetimeId()) {}

    static std::uint64_t nextLifetimeId() noexcept {
        static std::atomic<std::uint64_t> next{1};
        return next.fetch_add(1, std::memory_order_relaxed);
    }

    void end(TextureLifetimeEndReason reason) noexcept {
        std::uint8_t expected = static_cast<std::uint8_t>(TextureLifetimeEndReason::None);
        const std::uint8_t desired = static_cast<std::uint8_t>(reason);
        EndReason.compare_exchange_strong(expected, desired, std::memory_order_acq_rel);
    }
    [[nodiscard]] bool isAlive() const noexcept {
        return EndReason.load(std::memory_order_acquire) ==
               static_cast<std::uint8_t>(TextureLifetimeEndReason::None);
    }
    [[nodiscard]] TextureLifetimeEndReason getEndReason() const noexcept {
        return static_cast<TextureLifetimeEndReason>(EndReason.load(std::memory_order_acquire));
    }
};
} // namespace detail

// CPU 侧纹理资源：共享的 BitmapData 内容 + 元数据 + 修改版本号 + 增量更新历史。
//
// 与 BitmapData 的区别：
//   * BitmapData 只描述像素；Texture 是“可被精灵 / 渲染器引用的资源”，
//     带名称、描述信息、revision 与脏区域历史，渲染缓存据此判断是否能局部更新；
//   * Texture 的所有副本共享同一份内容状态（BitmapData + revision + 更新历史），
//     复制是引用语义：通过任一副本调用 modify / updatePixels / markDirty 或
//     共享 BitmapData 修改接口，持有该纹理的 Sprite / TextureView 同步可见；
//   * 每个 Texture 对象还拥有独立的生命周期令牌，TextureView 通过弱引用令牌
//     检测源对象是否已析构 / Release，避免访问悬空指针。
//
// Revision 与增量更新语义：
//   * Texture 的 revision 即共享 BitmapData 的 revision：新建纹理为 0；
//     BitmapData::setPixel / updatePixels / lockPixels / markDirty 以及 Texture 的
//     assign / clear / markDirty / modify / setRevision / updatePixels 都会更新 revision；
//   * updatePixels() 会记录实际脏矩形，并自动合并相邻 / 重叠区域；渲染器可调用
//     getUpdateRegionsSince() 只上传变化区域，而不是重传整张纹理；
//   * 若通过 getBitmapData() 绕开 Texture 直接写入像素，Texture 无法得知具体矩形，
//     下一次 revision 变化会退化为整张纹理上传（保证 CPU / GPU 一致）；
//   * modify() 退出作用域时若内部接口尚未提交 revision，会补一次 markDirty，
//     并按整张纹理处理（作用域内可能发生多处未知区域修改）。
class Texture : public IAsset {
private:
    struct SharedState {
        static constexpr std::size_t kMaxPendingUpdateRegions = 64;

        BitmapData Image;
        std::uint64_t UpdateVersion = 0;
        // 可增量应用的更新历史下界：消费者持有的版本 < FloorVersion 时必须整张上传。
        std::uint64_t HistoryFloorVersion = 0;
        // 最近一次由 Texture 记录的 BitmapData revision；不等于 Image.getRevision()
        // 说明期间发生了绕过 Texture 的外部像素修改，不能信任增量历史。
        std::uint64_t TrackedRevision = 0;
        std::vector<TextureUpdateRegion> PendingUpdates;

        // ---- 更新策略与批处理 ----
        TextureUpdatePolicy Policy = TextureUpdatePolicy::Incremental;
        std::uint32_t BatchDepth = 0;
        std::vector<TextureDirtyRect> BatchRects;

        // ---- CPU / GPU 同步状态（GPU 副本本身由渲染器创建 / 上传，这里只跟踪同步信息）----
        bool HasGpuCopy = false;
        bool GpuDeviceLost = false;
        bool GpuFailed = false;
        std::uint32_t GpuDeviceGeneration = 0;
        std::uint64_t GpuUploadedRevision = 0;
        std::uint64_t GpuUploadedUpdateVersion = 0;
        std::uint64_t GpuUploadCount = 0;
        std::uint64_t GpuFailedUploadCount = 0;
        // 统一 GPU 资源元数据：逻辑资源 ID 首次上传时分配，跨设备代次重建保持不变。
        std::uint64_t GpuResourceId = 0;

        void ResetTracking() noexcept {
            UpdateVersion = 0;
            HistoryFloorVersion = 0;
            TrackedRevision = Image.getRevision();
            PendingUpdates.clear();
            BatchRects.clear();
            BatchDepth = 0;
        }

        void ResetGpuState() noexcept {
            HasGpuCopy = false;
            GpuDeviceLost = false;
            GpuFailed = false;
            GpuDeviceGeneration = 0;
            GpuUploadedRevision = 0;
            GpuUploadedUpdateVersion = 0;
        }

        // 无法定位具体区域的修改：递增版本并将历史下界推到当前版本，
        // 使旧消费者必然退回整张上传。
        void InvalidateIncrementalHistory() noexcept {
            ++UpdateVersion;
            HistoryFloorVersion = UpdateVersion;
            PendingUpdates.clear();
            BatchRects.clear();
            TrackedRevision = Image.getRevision();
        }

        // 超过历史容量时先合并任意相邻 / 重叠记录，避免密集小区域更新退化为整张上传。
        bool MergeAnyTouchingPending() noexcept {
            for(std::size_t left = 0; left < PendingUpdates.size(); ++left) {
                for(std::size_t right = left + 1; right < PendingUpdates.size(); ++right) {
                    if(!PendingUpdates[left].rect.intersectsOrTouches(PendingUpdates[right].rect)) {
                        continue;
                    }
                    PendingUpdates[left].rect =
                        PendingUpdates[left].rect.united(PendingUpdates[right].rect);
                    if(PendingUpdates[right].version > PendingUpdates[left].version) {
                        PendingUpdates[left].version = PendingUpdates[right].version;
                    }
                    PendingUpdates.erase(PendingUpdates.begin() +
                                         static_cast<std::ptrdiff_t>(right));
                    return true;
                }
            }
            return false;
        }

        void TrimPendingUpdates() noexcept {
            while(PendingUpdates.size() > kMaxPendingUpdateRegions &&
                  MergeAnyTouchingPending()) {
            }
            if(PendingUpdates.size() > kMaxPendingUpdateRegions) {
                // 互不相邻区域仍超过容量：折叠成整张纹理并抬升下界，让旧消费者安全走整张上传。
                PendingUpdates.clear();
                try {
                    PendingUpdates.push_back(TextureUpdateRegion{
                        TextureDirtyRect{0, 0, Image.width(), Image.height()}, UpdateVersion});
                } catch(...) {
                    // 分配失败：保持空历史并把下界抬到当前版本，消费者将回退整张上传。
                    PendingUpdates.clear();
                }
                HistoryFloorVersion = UpdateVersion;
            }
        }

        void RecordDirtyRect(TextureDirtyRect rect) noexcept {
            rect = rect.clamped(Image.width(), Image.height());
            if(rect.isEmpty() || Policy == TextureUpdatePolicy::FullUpload) {
                // 空区域 / 整张上传策略：历史不可增量使用，直接失效。
                InvalidateIncrementalHistory();
                return;
            }
            if(BatchDepth > 0) {
                // 批处理期间只收集区域，最外层结束时统一合并并提交一个 UpdateVersion。
                try {
                    BatchRects.push_back(rect);
                    TrackedRevision = Image.getRevision();
                } catch(...) {
                    InvalidateIncrementalHistory();
                }
                return;
            }

            ++UpdateVersion;
            try {
                PendingUpdates.push_back(TextureUpdateRegion{rect, UpdateVersion});
            } catch(...) {
                InvalidateIncrementalHistory();
                return;
            }
            TrimPendingUpdates();
            TrackedRevision = Image.getRevision();
        }

        // 结束最外层批处理：把期间记录的区域合并（相邻 / 重叠取并集）后一次性提交
        // 一个 UpdateVersion，避免大量小更新耗尽 64 条历史容量退化为整张上传。
        void CommitBatch() noexcept {
            if(BatchRects.empty()) {
                TrackedRevision = Image.getRevision();
                return;
            }
            if(Policy == TextureUpdatePolicy::FullUpload) {
                InvalidateIncrementalHistory();
                return;
            }
            try {
                std::vector<TextureDirtyRect> merged;
                merged.reserve(BatchRects.size());
                for(const TextureDirtyRect& raw : BatchRects) {
                    TextureDirtyRect rect = raw.clamped(Image.width(), Image.height());
                    if(rect.isEmpty()) continue;
                    bool changed = true;
                    while(changed) {
                        changed = false;
                        for(auto it = merged.begin(); it != merged.end();) {
                            if(rect.intersectsOrTouches(*it)) {
                                rect = rect.united(*it);
                                it = merged.erase(it);
                                changed = true;
                            } else {
                                ++it;
                            }
                        }
                    }
                    merged.push_back(rect);
                }
                BatchRects.clear();
                if(merged.empty()) {
                    InvalidateIncrementalHistory();
                    return;
                }
                ++UpdateVersion;
                for(const TextureDirtyRect& rect : merged) {
                    PendingUpdates.push_back(TextureUpdateRegion{rect, UpdateVersion});
                }
                TrimPendingUpdates();
                TrackedRevision = Image.getRevision();
            } catch(...) {
                // 分配失败：放弃增量合并，抬升历史下界并让消费者回退整张上传。
                InvalidateIncrementalHistory();
            }
        }

        [[nodiscard]] bool CollectUpdatesSince(std::uint64_t since,
                                               std::vector<TextureUpdateRegion>& out) const noexcept {
            out.clear();
            if(TrackedRevision != Image.getRevision()) return false;
            if(since == UpdateVersion) return true;
            if(since > UpdateVersion) return false;
            if(since < HistoryFloorVersion) return false;
            try {
                out.reserve(PendingUpdates.size());
                // 在查询时合并：只合并该消费者尚未同步的更新，避免把已同步的旧区域
                // 再拖进新矩形（每个消费者拿到最小且连续的脏区域集合）。
                for(const TextureUpdateRegion& region : PendingUpdates) {
                    if(region.version <= since) continue;
                    TextureUpdateRegion merged = region;
                    bool changed = true;
                    while(changed) {
                        changed = false;
                        for(auto it = out.begin(); it != out.end();) {
                            if(merged.rect.intersectsOrTouches(it->rect)) {
                                merged.rect = merged.rect.united(it->rect);
                                if(it->version > merged.version) merged.version = it->version;
                                it = out.erase(it);
                                changed = true;
                            } else {
                                ++it;
                            }
                        }
                    }
                    out.push_back(merged);
                }
            } catch(...) {
                // 无法构建增量列表时清空输出并返回 false，调用方按整张纹理上传。
                out.clear();
                return false;
            }
            return true;
        }
    };

public:
    using Revision = std::uint64_t;
    using UpdateVersion = std::uint64_t;

    // 默认构造不分配像素状态（空纹理），首次修改 / 绑定有效位图时再创建。
    // 生命周期令牌始终存在，便于 TextureView 安全检测源对象失效。
    Texture() : Token(std::make_shared<detail::TextureLifetimeToken>()) {}

    explicit Texture(BitmapData image, std::string name = {})
        :State(std::make_shared<SharedState>()),
         Name(std::move(name)),
         Token(std::make_shared<detail::TextureLifetimeToken>()) {
        State->Image = std::move(image);
        State->TrackedRevision = State->Image.getRevision();
    }

    Texture(const Texture& other)
        :State(other.State),
         Name(other.Name),
         Token(std::make_shared<detail::TextureLifetimeToken>()),
         Released(other.Released) {}

    Texture& operator=(const Texture& other) {
        if(this != &other) {
            endToken(detail::TextureLifetimeEndReason::Replaced);
            State = other.State;
            Name = other.Name;
            // 新令牌：旧视图不能继续通过本对象访问替换后的内容状态。
            Token = std::make_shared<detail::TextureLifetimeToken>();
            Released = other.Released;
        }
        return *this;
    }

    Texture(Texture&& other)
        :State(std::move(other.State)),
         Name(std::move(other.Name)),
         Token(std::make_shared<detail::TextureLifetimeToken>()),
         Released(other.Released) {
        other.endToken(detail::TextureLifetimeEndReason::Moved);
        other.State.reset();
        other.Token.reset();
        other.Name.clear();
        other.Released = false;
    }

    Texture& operator=(Texture&& other) {
        if(this != &other) {
            endToken(detail::TextureLifetimeEndReason::Replaced);
            other.endToken(detail::TextureLifetimeEndReason::Moved);
            State = std::move(other.State);
            Name = std::move(other.Name);
            Token = std::make_shared<detail::TextureLifetimeToken>();
            Released = other.Released;
            other.State.reset();
            other.Token.reset();
            other.Name.clear();
            other.Released = false;
        }
        return *this;
    }

    ~Texture() override {
        endToken(detail::TextureLifetimeEndReason::Destroyed);
    }

    [[nodiscard]] static std::optional<Texture> create(
        std::uint32_t width,
        std::uint32_t height,
        BitmapAlphaMode mode = BitmapAlphaMode::Straight
    ) {
        auto image = BitmapData::create(width, height, mode);
        if(!image) return std::nullopt;

        return Texture(std::move(*image));
    }

    [[nodiscard]] static std::optional<Texture> create(BitmapData image, std::string name = {}) {
        if(!image.isValid()) return std::nullopt;

        return Texture(std::move(image), std::move(name));
    }

    // 从任意 IBitmap（例如 PngBitmap）解码结果创建纹理。
    [[nodiscard]] static std::optional<Texture> fromBitmap(const IBitmap& bitmap, std::string name = {}) {
        BitmapData image;
        if(!bitmap.convertTo(image) || !image.isValid()) return std::nullopt;

        return Texture(std::move(image), std::move(name));
    }

    [[nodiscard]] bool isValid() const noexcept override {
        return State && State->Image.isValid();
    }
    [[nodiscard]] bool hasPixels()  const noexcept {return isValid();}
    explicit operator bool()        const noexcept {return isValid();}
    [[nodiscard]] AssetKind getAssetKind() const noexcept override {return AssetKind::Texture;}
    [[nodiscard]] AssetDomain getAssetDomain() const noexcept override {return AssetDomain::CpuAndGpu;}
    // 生命周期状态（CPU 数据 + GPU 镜像分开）：
    //   * Failed：最近一次 GPU 上传失败；
    //   * DeviceLost：GPU 副本随设备丢失（CPU 数据仍在）；
    //   * Dirty：GPU 副本落后于当前 revision / updateVersion；
    //   * Ready：CPU 数据就绪（尚无 GPU 副本时也视为 Ready，GPU 状态见 getGpuSyncStatus）。
    [[nodiscard]] AssetState getAssetState() const noexcept override {
        if(!State || !State->Image.isValid()) {
            return Released ? AssetState::Released : AssetState::Uninitialized;
        }
        if(State->GpuFailed) return AssetState::Failed;
        if(State->HasGpuCopy && State->GpuDeviceLost) return AssetState::DeviceLost;
        if(State->HasGpuCopy &&
           (State->GpuUploadedRevision != State->Image.getRevision() ||
            State->GpuUploadedUpdateVersion != State->UpdateVersion)) {
            return AssetState::Dirty;
        }
        return AssetState::Ready;
    }

    // 当前对象生命周期令牌 ID（每次复制 / 移动 / 赋值生成新令牌；供 TextureView 诊断）。
    [[nodiscard]] std::uint64_t getLifetimeId() const noexcept {
        return Token ? Token->Id : 0;
    }

    // IAsset：释放当前 Texture 对象持有的资源引用；其他共享副本仍保持有效。
    // 释放后纹理变为空，源于该对象的 TextureView 自动失效（状态 SourceReleased）。
    void Release() noexcept override {
        endToken(detail::TextureLifetimeEndReason::Released);
        State.reset();
        Name.clear();
        Token.reset();
        Released = true;
    }

    [[nodiscard]] std::uint32_t width()      const noexcept {return State ? State->Image.width() : 0;}
    [[nodiscard]] std::uint32_t height()     const noexcept {return State ? State->Image.height() : 0;}
    [[nodiscard]] std::size_t   rowPitch()   const noexcept {return State ? State->Image.getRowPitch() : 0;}
    [[nodiscard]] BitmapAlphaMode getAlphaMode() const noexcept {
        return State ? State->Image.getAlphaMode() : BitmapAlphaMode::Straight;
    }

    // 纹理格式 / 尺寸 / mip 元数据；当前实现固定 BGRA8 且仅 mip 0。
    [[nodiscard]] TextureFormat getFormat() const noexcept {
        return isValid() ? TextureFormat::BGRA8 : TextureFormat::Unknown;
    }
    [[nodiscard]] std::uint32_t getMipLevels() const noexcept {return isValid() ? 1u : 0u;}
    [[nodiscard]] bool hasMipmaps() const noexcept {return getMipLevels() > 1u;}
    [[nodiscard]] TextureDescriptor getDescriptor() const noexcept {
        TextureDescriptor descriptor;
        if(!isValid()) return descriptor;
        descriptor.width = State->Image.width();
        descriptor.height = State->Image.height();
        descriptor.rowPitch = State->Image.getRowPitch();
        descriptor.format = TextureFormat::BGRA8;
        descriptor.alphaMode = State->Image.getAlphaMode();
        descriptor.mipLevels = 1;
        return descriptor;
    }

    [[nodiscard]] const BitmapData& getBitmapData() const noexcept {
        static const BitmapData empty;
        return State ? State->Image : empty;
    }
    // 可写访问：通过返回的 BitmapData 调用 setPixel / updatePixels / lockPixels 会自动更新
    // 共享 revision；该类修改无法提供脏区域，下游会按整张纹理同步。需要局部更新时
    // 请优先使用 Texture::updatePixels() / markDirtyRegion() 或 TextureAtlas::updateRegion()。
    [[nodiscard]] BitmapData& getBitmapData() {
        ensureState();
        return State->Image;
    }

    [[nodiscard]] const std::string& getName() const noexcept {return Name;}
    void setName(std::string name) {Name = std::move(name);}

    // 资源内容版本：即共享 BitmapData 的 revision；未修改纹理为 0。
    [[nodiscard]] Revision getRevision() const noexcept {
        return State ? State->Image.getRevision() : 0;
    }

    // 增量更新历史版本（与全局 BitmapData revision 分离，单调递增）。
    [[nodiscard]] UpdateVersion getUpdateVersion() const noexcept {
        return State ? State->UpdateVersion : 0;
    }
    [[nodiscard]] std::size_t getPendingUpdateCount() const noexcept {
        return State ? State->PendingUpdates.size() : 0;
    }

    // 获取 since 之后尚未同步的像素更新区域：
    //   * 返回 true 且 out 为空：since == 当前版本，已是最新；
    //   * 返回 true 且 out 非空：可只上传这些矩形（已自动合并相邻 / 重叠区域）；
    //   * 返回 false：历史不可用 / 外部绕过 Texture 修改过像素 / 版本超前，
    //     调用方必须整张重新上传。
    [[nodiscard]] bool getUpdateRegionsSince(
        UpdateVersion since,
        std::vector<TextureUpdateRegion>& out
    ) const noexcept {
        if(!State) {
            out.clear();
            return false;
        }
        return State->CollectUpdatesSince(since, out);
    }

    // 增量更新批处理 RAII：作用域内多次 updatePixels / markDirtyRegion 只收集矩形，
    // 最外层析构时合并（相邻 / 重叠取并集）并一次性提交一个 UpdateVersion。
    // 典型用途：TextureAtlas::updateDirtyEntries 一次同步多个条目时避免刷爆 64 条历史。
    class UpdateBatch {
    public:
        UpdateBatch() noexcept = default;
        UpdateBatch(const UpdateBatch&) = delete;
        UpdateBatch& operator=(const UpdateBatch&) = delete;
        UpdateBatch(UpdateBatch&& other) noexcept : State(std::move(other.State)) {}
        UpdateBatch& operator=(UpdateBatch&& other) noexcept {
            if(this != &other) {
                finish();
                State = std::move(other.State);
            }
            return *this;
        }
        ~UpdateBatch() noexcept { finish(); }

        [[nodiscard]] bool valid() const noexcept { return State != nullptr; }
        explicit operator bool() const noexcept { return valid(); }

        // 提前结束批处理（幂等）；析构时也会自动调用。
        void finish() noexcept {
            if(!State) return;
            auto state = std::move(State);
            if(state->BatchDepth > 0) {
                --state->BatchDepth;
                if(state->BatchDepth == 0) state->CommitBatch();
            }
        }

    private:
        friend class Texture;
        explicit UpdateBatch(std::shared_ptr<SharedState> state) noexcept
            : State(std::move(state)) {}
        std::shared_ptr<SharedState> State;
    };

    [[nodiscard]] UpdateBatch beginUpdateBatch() noexcept {
        if(!State) return {};
        ++State->BatchDepth;
        return UpdateBatch(State);
    }

    // 纹理更新策略（共享状态：同一纹理的所有副本看到相同策略）。
    [[nodiscard]] TextureUpdatePolicy getUpdatePolicy() const noexcept {
        return State ? State->Policy : TextureUpdatePolicy::Incremental;
    }
    void setUpdatePolicy(TextureUpdatePolicy policy) noexcept {
        if(!isValidTextureUpdatePolicy(static_cast<std::uint8_t>(policy))) return;
        try {
            ensureState();
        } catch(...) {
            // 分配共享状态失败时保持原状态，避免 noexcept 路径 terminate。
            return;
        }
        if(State->Policy == policy) return;
        State->Policy = policy;
        if(policy == TextureUpdatePolicy::FullUpload) {
            State->InvalidateIncrementalHistory();
        }
    }

    // ---------------------------------------------------------------- CPU / GPU 同步
    [[nodiscard]] TextureGpuState getGpuState() const noexcept {
        if(!State || !State->Image.isValid()) return TextureGpuState::None;
        if(State->GpuFailed) return TextureGpuState::Failed;
        if(State->HasGpuCopy && State->GpuDeviceLost) return TextureGpuState::DeviceLost;
        if(!State->HasGpuCopy) return TextureGpuState::None;
        if(State->GpuUploadedRevision == State->Image.getRevision() &&
           State->GpuUploadedUpdateVersion == State->UpdateVersion) {
            return TextureGpuState::Current;
        }
        return TextureGpuState::Stale;
    }
    [[nodiscard]] TextureSyncStatus getGpuSyncStatus() const noexcept {
        TextureSyncStatus status;
        if(!State) return status;
        status.gpuState = getGpuState();
        status.deviceGeneration = State->GpuDeviceGeneration;
        status.uploadedRevision = State->GpuUploadedRevision;
        status.uploadedUpdateVersion = State->GpuUploadedUpdateVersion;
        status.uploadCount = State->GpuUploadCount;
        status.failedUploadCount = State->GpuFailedUploadCount;
        status.resourceId = State->GpuResourceId;
        return status;
    }
    [[nodiscard]] bool hasGpuCopy() const noexcept { return State && State->HasGpuCopy; }
    // 统一 GPU 资源元数据（deviceGeneration + resourceId）：未上传 GPU 副本时
    // deviceGeneration == 0；resourceId 在首次成功上传时分配并跨设备代次保持稳定。
    [[nodiscard]] GpuResourceMetadata getGpuResourceMetadata() const noexcept {
        GpuResourceMetadata metadata;
        if(!State) return metadata;
        metadata.deviceGeneration = State->GpuDeviceGeneration;
        metadata.resourceId = State->GpuResourceId;
        return metadata;
    }
    // GPU 副本是否与当前 CPU 内容一致且属于指定设备代次。
    [[nodiscard]] bool isGpuCopyCurrent(std::uint32_t deviceGeneration) const noexcept {
        if(!State || !State->HasGpuCopy || State->GpuDeviceLost || State->GpuFailed) return false;
        return State->GpuDeviceGeneration == deviceGeneration &&
               State->GpuUploadedRevision == State->Image.getRevision() &&
               State->GpuUploadedUpdateVersion == State->UpdateVersion;
    }
    // 指定设备代次下是否需要（重新）上传：无副本 / 设备丢失 / 上传失败 / 代次不一致 / 内容更新。
    [[nodiscard]] bool needsGpuUpload(std::uint32_t deviceGeneration) const noexcept {
        if(!isValid()) return false;
        if(!State->HasGpuCopy || State->GpuDeviceLost || State->GpuFailed) return true;
        return !isGpuCopyCurrent(deviceGeneration);
    }
    // 记录 GPU 上传成功（渲染器上传完成后调用）：记录设备代次与所上传的内容版本。
    // 只修改共享同步信息，不改变 CPU 内容，因此 const Texture& 也可调用。
    void markGpuUploaded(std::uint32_t deviceGeneration, Revision revision,
                         UpdateVersion updateVersion) const noexcept {
        if(!State) return;
        if(State->GpuResourceId == 0) State->GpuResourceId = allocateGpuResourceId();
        State->HasGpuCopy = true;
        State->GpuDeviceLost = false;
        State->GpuFailed = false;
        State->GpuDeviceGeneration = deviceGeneration;
        State->GpuUploadedRevision = revision;
        State->GpuUploadedUpdateVersion = updateVersion;
        ++State->GpuUploadCount;
    }
    void markGpuUploaded(std::uint32_t deviceGeneration) const noexcept {
        if(!State) return;
        markGpuUploaded(deviceGeneration, State->Image.getRevision(), State->UpdateVersion);
    }
    void markGpuUploadFailed() const noexcept {
        if(!State) return;
        State->GpuFailed = true;
        ++State->GpuFailedUploadCount;
    }
    // 设备丢失：只丢弃 GPU 同步信息，CPU 数据与 update 历史保留；新设备代次需要重新上传。
    void markGpuDeviceLost() const noexcept {
        if(!State) return;
        State->GpuDeviceLost = true;
        State->GpuUploadedRevision = 0;
        State->GpuUploadedUpdateVersion = 0;
    }
    // 清除 GPU 副本跟踪（例如渲染缓存显式驱逐该纹理）。
    void clearGpuState() const noexcept {
        if(!State) return;
        State->ResetGpuState();
    }

    // 标记当前内容已修改（无法定位区域）；返回新 revision。
    Revision markDirty() {
        ensureState();
        State->Image.markDirty();
        State->InvalidateIncrementalHistory();
        return State->Image.getRevision();
    }

    // 若外部已通过 BitmapData 写接口修改了像素，可调用本方法声明实际修改区域，
    // 让下游按该矩形局部同步。修订号未变化时返回 false（无需更新）。
    bool markDirtyRegion(std::uint32_t x, std::uint32_t y,
                         std::uint32_t width, std::uint32_t height) noexcept {
        if(!State || !State->Image.isValid()) return false;
        if(State->TrackedRevision == State->Image.getRevision()) return false;
        TextureDirtyRect rect = TextureDirtyRect{x, y, width, height}
            .clamped(State->Image.width(), State->Image.height());
        if(rect.isEmpty()) {
            State->InvalidateIncrementalHistory();
            return false;
        }
        State->RecordDirtyRect(rect);
        return true;
    }

    // 局部写入 BGRA 像素并记录脏矩形；source 每行 sourceRowPitch 字节（0 = width * 4）。
    // 成功返回写入字节数；失败返回 0 且不改内容 / revision。
    std::uint64_t updatePixels(std::uint32_t x, std::uint32_t y,
                               std::uint32_t width, std::uint32_t height,
                               const std::uint8_t* source,
                               std::size_t sourceRowPitch = 0) {
        if(!State || !State->Image.isValid() || source == nullptr) return 0;
        const bool untrackedChange = State->TrackedRevision != State->Image.getRevision();
        const std::uint64_t written =
            State->Image.updatePixels(x, y, width, height, source, sourceRowPitch);
        if(written == 0) return 0;
        if(untrackedChange) {
            // 之前存在绕过 Texture 的未知修改，无法仅靠本次矩形保持一致性。
            State->InvalidateIncrementalHistory();
        } else {
            State->RecordDirtyRect(TextureDirtyRect{x, y, width, height});
        }
        return written;
    }

    // 显式写入 revision（供外部资源系统同步版本号使用）；共享副本同步可见。
    // 外部版本同步不提供区域信息，按整张纹理失效处理。
    void setRevision(Revision revision) {
        ensureState();
        State->Image.setRevision(revision);
        State->InvalidateIncrementalHistory();
    }

    // 替换像素数据（共享副本同步更新）；非法数据返回 false 且保持原内容不变。
    bool assign(BitmapData image) {
        if(!image.isValid()) return false;

        ensureState();
        State->Image = std::move(image);
        State->Image.markDirty();
        State->InvalidateIncrementalHistory();
        return true;
    }

    // 清空像素数据（共享副本同步为空）；revision 同样更新。
    void clear() {
        ensureState();
        State->Image = BitmapData{};
        State->Image.markDirty();
        State->InvalidateIncrementalHistory();
    }

    // 在作用域内修改共享位图；退出作用域时若 BitmapData 修改接口尚未提交 revision，
    // 则补一次 markDirty。作用域内无法逐项跟踪区域，统一按整张纹理失效处理。
    // 纹理非法时不调用 modifier 并返回 false。
    template <typename Modifier>
    bool modify(Modifier&& modifier) {
        if(!State || !State->Image.isValid()) return false;

        struct Guard {
            SharedState* state;
            Revision startRevision;
            Guard(SharedState* s, Revision start) noexcept : state(s), startRevision(start) {}
            Guard(const Guard&) = delete;
            Guard& operator=(const Guard&) = delete;
            ~Guard() noexcept {
                if(state == nullptr) return;
                if(state->Image.getRevision() == startRevision) {
                    state->Image.markDirty();
                }
                state->InvalidateIncrementalHistory();
            }
        } guard(State.get(), State->Image.getRevision());

        modifier(State->Image);
        return true;
    }

private:
    void endToken(detail::TextureLifetimeEndReason reason) noexcept {
        if(Token) Token->end(reason);
    }

    void ensureToken() {
        if(!Token) Token = std::make_shared<detail::TextureLifetimeToken>();
    }

    void ensureState() {
        ensureToken();
        Released = false;
        if(!State) {
            State = std::make_shared<SharedState>();
            State->TrackedRevision = State->Image.getRevision();
        }
    }

    std::shared_ptr<SharedState> State;
    std::string                  Name;
    // 每个 Texture 对象独立持有；复制 / 移动会结束旧令牌并创建新令牌。
    std::shared_ptr<detail::TextureLifetimeToken> Token;
    bool                         Released = false;

    friend class TextureView;
};
} // namespace G2E
#endif