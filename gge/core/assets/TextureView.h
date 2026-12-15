#ifndef GENSOKYO_GENERAL_ENGINE_TEXTURE_VIEW_ASSETS
#define GENSOKYO_GENERAL_ENGINE_TEXTURE_VIEW_ASSETS
#pragma once

#include "Texture.h"

#include <algorithm>
#include <cmath>
#include <cstdint>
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

// 对 Texture 的只读视图：不拥有纹理，只描述绘制 / 采样区域（像素坐标）。
//
// 视图不延长 Texture 生命周期：TextureView 使用期间纹理必须保持存活。
// 典型用途是精灵表帧：同一张 Texture 上为每个帧创建轻量视图。
class TextureView {
public:
    TextureView() = default;

    explicit TextureView(const Texture& texture) noexcept
        :Source(&texture),
         Region{0.0f, 0.0f,
                static_cast<float>(texture.width()),
                static_cast<float>(texture.height())} {}

    TextureView(const Texture& texture, TextureRegion region) noexcept
        :Source(&texture),Region(region) {}

    // 把区域裁剪到纹理边界；纹理非法或裁剪后为空时返回 nullopt。
    [[nodiscard]] static std::optional<TextureView> create(const Texture& texture, TextureRegion region) noexcept {
        if(!texture.isValid()) return std::nullopt;
        if(!std::isfinite(region.x) || !std::isfinite(region.y) ||
           !std::isfinite(region.width) || !std::isfinite(region.height)) return std::nullopt;
        if(region.isEmpty()) return std::nullopt;

        const float left   = (std::max)(region.x, 0.0f);
        const float top    = (std::max)(region.y, 0.0f);
        const float right  = (std::min)(region.x + region.width,  static_cast<float>(texture.width()));
        const float bottom = (std::min)(region.y + region.height, static_cast<float>(texture.height()));

        if(!(right > left) || !(bottom > top)) return std::nullopt;

        return TextureView(texture, TextureRegion{left, top, right - left, bottom - top});
    }

    [[nodiscard]] bool isValid() const noexcept {
        return Source != nullptr && Source->isValid() && !Region.isEmpty();
    }
    explicit operator bool() const noexcept {return isValid();}

    [[nodiscard]] const Texture*        getTexture()   const noexcept {return Source;}
    [[nodiscard]] const TextureRegion& getRegion()    const noexcept {return Region;}
    [[nodiscard]] const BitmapData*     getBitmapData() const noexcept {
        return Source ? &Source->getBitmapData() : nullptr;
    }
    [[nodiscard]] std::uint64_t getRevision() const noexcept {
        return Source ? Source->getRevision() : 0;
    }

    [[nodiscard]] float width()  const noexcept {return Region.width;}
    [[nodiscard]] float height() const noexcept {return Region.height;}

    // 归一化 UV（左上 0,0，右下 1,1），用于自定义着色器 / 采样。
    [[nodiscard]] float getU0() const noexcept {return uv(Region.x, true);}
    [[nodiscard]] float getV0() const noexcept {return uv(Region.y, false);}
    [[nodiscard]] float getU1() const noexcept {return uv(Region.x + Region.width, true);}
    [[nodiscard]] float getV1() const noexcept {return uv(Region.y + Region.height, false);}

private:
    [[nodiscard]] float uv(float value, bool horizontal) const noexcept {
        if(Source == nullptr) return 0.0f;

        const float size = horizontal ? static_cast<float>(Source->width())
                                      : static_cast<float>(Source->height());
        return size > 0.0f ? value / size : 0.0f;
    }

    const Texture* Source = nullptr;
    TextureRegion  Region{};
};
}
#endif