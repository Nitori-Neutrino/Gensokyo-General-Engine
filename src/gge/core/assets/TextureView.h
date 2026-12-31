#ifndef GENSOKYO_GENERAL_ENGINE_TEXTURE_VIEW_ASSETS
#define GENSOKYO_GENERAL_ENGINE_TEXTURE_VIEW_ASSETS
#pragma once

#include "Texture.h"

#include <algorithm>
#include <cmath>
#include <cstdint>
#include <memory>
#include <optional>

namespace G2E {
// 纹理内的像素区域；宽或高 <= 0 表示空区域。
struct TextureRegion {
    float x      = 0.0f;
    float y      = 0.0f;
    float width  = 0.0f;
    float height = 0.0f;

    [[nodiscard]] bool isEmpty() const noexcept {
        return !(width > 0.0f) || !(height > 0.0f);
    }
};

// 视图失效原因（对底层纹理引用生命周期的显式状态）。
enum class TextureViewState : std::uint8_t {
    Unbound = 0,     // 默认构造 / reset()，未绑定任何纹理
    Valid,           // 源 Texture 存活（令牌未结束）且区域有效
    SourceReleased,  // 源 Texture::Release()
    SourceMoved,     // 源 Texture 被移动构造 / 移动赋值移走
    SourceReplaced,  // 源 Texture 被赋值替换
    SourceDestroyed, // 源 Texture 已析构
    Invalid          // 源令牌仍存活但纹理内容无效或区域为空
};

// 对 Texture 的只读视图：不拥有纹理，只描述绘制 / 采样区域（像素坐标）。
//
// 生命周期：
//   * 视图不延长 Texture 对象 / 像素数据的生命周期，但持有 Texture 的生命周期
//     令牌（轻量令牌对象，不含像素），因此源 Texture 被 Release / 移动 / 赋值替换 /
//     析构后 isValid() 安全返回 false，getTexture() / getBitmapData() 返回 nullptr，
//     getState() 报告具体失效原因，不会解引用悬空指针；
//   * 视图构造时会把区域裁剪到纹理边界，getU0/getV0/getU1/getV1 进一步钳制到
//     [0, 1]，避免越界 UV 采样溢出（例如精灵表帧越界或浮点舍入超出 1.0）；
//   * 典型用途是精灵表帧：同一张 Texture 上为每个帧创建轻量视图；
//   * 视图可 reset()/rebind() 重新绑定到其它 Texture。
class TextureView {
public:
    TextureView() = default;

    explicit TextureView(const Texture& texture) noexcept
        :Source(&texture),
         SourceToken(texture.Token),
         Region{0.0f, 0.0f,
                static_cast<float>(texture.width()),
                static_cast<float>(texture.height())} {}

    TextureView(const Texture& texture, TextureRegion region) noexcept
        :Source(&texture),
         SourceToken(texture.Token),
         Region(clampToTexture(texture, region)) {}

    // 把区域裁剪到纹理边界；纹理非法 / 区域非有限或裁剪后为空时返回 nullopt。
    [[nodiscard]] static std::optional<TextureView> create(const Texture& texture, TextureRegion region) noexcept {
        if(!texture.isValid()) return std::nullopt;
        if(!std::isfinite(region.x) || !std::isfinite(region.y) ||
           !std::isfinite(region.width) || !std::isfinite(region.height)) return std::nullopt;
        if(region.isEmpty()) return std::nullopt;

        const TextureRegion clamped = clampToTexture(texture, region);
        if(clamped.isEmpty()) return std::nullopt;

        return TextureView(texture, clamped);
    }

    // 解绑视图；之后 getState() == Unbound。
    void reset() noexcept {
        Source = nullptr;
        SourceToken.reset();
        Region = {};
    }
    // 重新绑定到整张纹理 / 指定区域；纹理非法或区域无效时解绑并返回 false。
    bool rebind(const Texture& texture) noexcept {
        if(!texture.isValid()) {
            reset();
            return false;
        }
        Source = &texture;
        SourceToken = texture.Token;
        Region = TextureRegion{0.0f, 0.0f,
                               static_cast<float>(texture.width()),
                               static_cast<float>(texture.height())};
        return true;
    }
    bool rebind(const Texture& texture, TextureRegion region) noexcept {
        const TextureRegion clamped = clampToTexture(texture, region);
        if(clamped.isEmpty()) {
            reset();
            return false;
        }
        Source = &texture;
        SourceToken = texture.Token;
        Region = clamped;
        return true;
    }

    [[nodiscard]] bool isValid() const noexcept {
        return sourceAlive() && Source->isValid() && !Region.isEmpty();
    }
    explicit operator bool() const noexcept {return isValid();}

    // 显式生命周期状态（见 TextureViewState）。
    [[nodiscard]] TextureViewState getState() const noexcept {
        if(Source == nullptr || !SourceToken) return TextureViewState::Unbound;
        if(!SourceToken->isAlive()) {
            switch(SourceToken->getEndReason()) {
            case detail::TextureLifetimeEndReason::Released:  return TextureViewState::SourceReleased;
            case detail::TextureLifetimeEndReason::Moved:     return TextureViewState::SourceMoved;
            case detail::TextureLifetimeEndReason::Replaced:  return TextureViewState::SourceReplaced;
            case detail::TextureLifetimeEndReason::Destroyed: return TextureViewState::SourceDestroyed;
            case detail::TextureLifetimeEndReason::None:      break;
            }
            return TextureViewState::SourceDestroyed;
        }
        if(!Source->isValid() || Region.isEmpty()) return TextureViewState::Invalid;
        return TextureViewState::Valid;
    }
    // 源纹理的生命周期令牌 ID（每次复制 / 移动生成新 ID；未绑定返回 0）。
    [[nodiscard]] std::uint64_t getSourceLifetimeId() const noexcept {
        return SourceToken ? SourceToken->Id : 0;
    }
    [[nodiscard]] bool isAttached() const noexcept { return Source != nullptr && SourceToken != nullptr; }

    [[nodiscard]] const Texture* getTexture() const noexcept {
        return sourceAlive() ? Source : nullptr;
    }
    [[nodiscard]] const TextureRegion& getRegion() const noexcept {return Region;}
    [[nodiscard]] const BitmapData* getBitmapData() const noexcept {
        return sourceAlive() ? &Source->getBitmapData() : nullptr;
    }
    [[nodiscard]] std::uint64_t getRevision() const noexcept {
        return sourceAlive() ? Source->getRevision() : 0;
    }

    [[nodiscard]] float width()  const noexcept {return Region.width;}
    [[nodiscard]] float height() const noexcept {return Region.height;}

    // 归一化 UV（左上 0,0，右下 1,1），用于自定义着色器 / 采样。
    // 结果始终钳制在 [0, 1]；源纹理失效时返回 0。
    [[nodiscard]] float getU0() const noexcept {return uv(Region.x, true);}
    [[nodiscard]] float getV0() const noexcept {return uv(Region.y, false);}
    [[nodiscard]] float getU1() const noexcept {return uv(Region.x + Region.width, true);}
    [[nodiscard]] float getV1() const noexcept {return uv(Region.y + Region.height, false);}

private:
    [[nodiscard]] static TextureRegion clampToTexture(const Texture& texture, TextureRegion region) noexcept {
        if(!texture.isValid()) return {};
        if(!std::isfinite(region.x) || !std::isfinite(region.y) ||
           !std::isfinite(region.width) || !std::isfinite(region.height)) return {};
        if(region.isEmpty()) return {};

        const float left   = (std::max)(region.x, 0.0f);
        const float top    = (std::max)(region.y, 0.0f);
        const float right  = (std::min)(region.x + region.width, static_cast<float>(texture.width()));
        const float bottom = (std::min)(region.y + region.height, static_cast<float>(texture.height()));
        if(!(right > left) || !(bottom > top)) return {};
        return TextureRegion{left, top, right - left, bottom - top};
    }

    [[nodiscard]] bool sourceAlive() const noexcept {
        return Source != nullptr && SourceToken != nullptr && SourceToken->isAlive();
    }

    [[nodiscard]] float uv(float value, bool horizontal) const noexcept {
        if(!sourceAlive()) return 0.0f;

        const float size = horizontal ? static_cast<float>(Source->width())
                                      : static_cast<float>(Source->height());
        if(!(size > 0.0f)) return 0.0f;
        return std::clamp(value / size, 0.0f, 1.0f);
    }

    const Texture* Source = nullptr;
    // 持有生命周期令牌的共享引用（只延长轻量令牌寿命，不延长 Texture / 像素寿命）。
    std::shared_ptr<detail::TextureLifetimeToken> SourceToken;
    TextureRegion  Region{};
};
}
#endif