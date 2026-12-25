#ifndef GENSOKYO_GENERAL_ENGINE_TEXTURE_ASSETS
#define GENSOKYO_GENERAL_ENGINE_TEXTURE_ASSETS
#pragma once

#include "../data/BitmapData.h"
#include "../interface/IBitmap.h"

#include <atomic>
#include <cstdint>
#include <memory>
#include <optional>
#include <string>
#include <utility>

namespace G2E {
// CPU 侧纹理资源：共享的 BitmapData 内容 + 元数据 + 修改版本号。
//
// 与 BitmapData 的区别：
//   * BitmapData 只描述像素；Texture 是“可被精灵 / 渲染器引用的资源”，
//     带名称与 revision，渲染缓存据此判断是否需要重新上传；
//   * Texture 的所有副本共享同一份内容状态（BitmapData + revision），复制是
//     引用语义：通过任一副本调用修改接口，持有该纹理的 Sprite / TextureView 同步可见。
//
// Revision 语义：
//   * 新建纹理的 revision 为 0；每次 assign / clear / markDirty / modify /
//     setRevision 都会把它更新为新的值（修改接口使用全局单调递增 ID，保证不重复）；
//   * 直接通过 getBitmapData() 修改像素后必须调用 markDirty()，否则基于
//     (storageID, revision) 的下游缓存（例如 Render2D 的精灵纹理缓存）不会感知变化；
//   * 推荐使用 modify() 包装修改过程：即使修改过程中抛出异常，退出作用域时也会
//     自动提交新的 revision。
class Texture {
public:
    using Revision = std::uint64_t;

    // 默认构造不分配共享状态（空纹理），首次修改 / 绑定有效位图时再创建。
    Texture() = default;

    explicit Texture(BitmapData image, std::string name = {})
        :State(std::make_shared<SharedState>()),Name(std::move(name)) {
        State->Image = std::move(image);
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

    [[nodiscard]] bool isValid()    const noexcept {return State && State->Image.isValid();}
    [[nodiscard]] bool hasPixels()  const noexcept {return State && State->Image.isValid();}
    explicit operator bool()        const noexcept {return isValid();}

    [[nodiscard]] std::uint32_t width()      const noexcept {return State ? State->Image.width() : 0;}
    [[nodiscard]] std::uint32_t height()     const noexcept {return State ? State->Image.height() : 0;}
    [[nodiscard]] std::size_t   rowPitch()   const noexcept {return State ? State->Image.getRowPitch() : 0;}
    [[nodiscard]] BitmapAlphaMode getAlphaMode() const noexcept {
        return State ? State->Image.getAlphaMode() : BitmapAlphaMode::Straight;
    }

    [[nodiscard]] const BitmapData& getBitmapData() const noexcept {
        static const BitmapData empty;
        return State ? State->Image : empty;
    }
    // 可写访问：修改像素后必须调用 markDirty()（或使用 modify() 自动提交 revision）。
    [[nodiscard]] BitmapData& getBitmapData() {
        ensureState();
        return State->Image;
    }

    [[nodiscard]] const std::string& getName() const noexcept {return Name;}
    void setName(std::string name) {Name = std::move(name);}

    // 资源内容版本：修改接口会写入全局唯一的非零值；空 / 未修改纹理为 0。
    [[nodiscard]] Revision getRevision() const noexcept {
        return State ? State->Revision.load(std::memory_order_acquire) : 0;
    }

    // 标记当前内容已修改（配合 getBitmapData() 手动修改像素使用）；返回新 revision。
    Revision markDirty() {
        ensureState();
        return bumpRevision(*State);
    }

    // 显式写入 revision（供外部资源系统同步版本号使用）；共享副本同步可见。
    // 调用方需保证新版本号不会与旧缓存条目冲突（推荐只增不减）。
    void setRevision(Revision revision) {
        ensureState();
        State->Revision.store(revision, std::memory_order_release);
    }

    // 替换像素数据（共享副本同步更新）；非法数据返回 false 且保持原内容不变。
    bool assign(BitmapData image) {
        if(!image.isValid()) return false;

        ensureState();
        State->Image = std::move(image);
        bumpRevision(*State);
        return true;
    }

    // 清空像素数据（共享副本同步为空）；revision 同样更新。
    void clear() {
        ensureState();
        State->Image = BitmapData{};
        bumpRevision(*State);
    }

    // 在作用域内修改共享位图，退出时自动把 revision 更新为新的全局唯一值。
    // 纹理非法时不调用 modifier 并返回 false。
    template <typename Modifier>
    bool modify(Modifier&& modifier) {
        if(!State || !State->Image.isValid()) return false;

        struct Guard {
            SharedState* state;
            explicit Guard(SharedState* s) noexcept : state(s) {}
            Guard(const Guard&) = delete;
            Guard& operator=(const Guard&) = delete;
            ~Guard() noexcept {if(state != nullptr) bumpRevision(*state);}
        } guard(State.get());

        modifier(State->Image);
        return true;
    }

private:
    struct SharedState {
        BitmapData              Image;
        std::atomic<Revision>   Revision{0};
    };

    static Revision nextRevisionId() noexcept {
        static std::atomic<Revision> next{1};
        return next.fetch_add(1, std::memory_order_relaxed);
    }

    static Revision bumpRevision(SharedState& state) noexcept {
        const Revision revision = nextRevisionId();
        state.Revision.store(revision, std::memory_order_release);
        return revision;
    }

    void ensureState() {
        if(!State) State = std::make_shared<SharedState>();
    }

    std::shared_ptr<SharedState> State;
    std::string                  Name;
};
}
#endif