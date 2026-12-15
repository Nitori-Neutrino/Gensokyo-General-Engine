#ifndef GENSOKYO_GENERAL_ENGINE_TEXTURE_ASSETS
#define GENSOKYO_GENERAL_ENGINE_TEXTURE_ASSETS
#pragma once

#include "../data/BitmapData.h"
#include "../interface/IBitmap.h"

#include <cstdint>
#include <optional>
#include <string>
#include <utility>

namespace G2E {
// CPU 侧纹理资源：对 BitmapData 的所有权 + 元数据 + 修改版本号。
//
// 与 BitmapData 的区别：
//   * BitmapData 只描述像素；Texture 是“可被精灵 / 渲染器引用的资源”，
//     带名称与 revision，渲染缓存据此判断是否需要重新上传；
//   * 像素存储仍然共享（BitmapData 内部是 shared_ptr），复制 Texture 很廉价。
//
// 直接通过 getBitmapData() 修改像素后，必须调用 markDirty()，
// 否则基于 revision 的下游缓存（例如 Render2D 的精灵纹理缓存）不会感知变化。
class Texture {
public:
    Texture() = default;

    explicit Texture(BitmapData image, std::string name = {})
        :Image(std::move(image)),Name(std::move(name)) {}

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

    [[nodiscard]] bool isValid()   const noexcept {return Image.isValid();}
    [[nodiscard]] bool hasPixels() const noexcept {return Image.isValid();}
    explicit operator bool()       const noexcept {return isValid();}

    [[nodiscard]] std::uint32_t width()      const noexcept {return Image.width();}
    [[nodiscard]] std::uint32_t height()     const noexcept {return Image.height();}
    [[nodiscard]] std::size_t   rowPitch()   const noexcept {return Image.getRowPitch();}
    [[nodiscard]] BitmapAlphaMode getAlphaMode() const noexcept {return Image.getAlphaMode();}

    [[nodiscard]] const BitmapData& getBitmapData() const noexcept {return Image;}
    // 修改像素后需要手动 markDirty()。
    [[nodiscard]] BitmapData& getBitmapData() noexcept {return Image;}

    [[nodiscard]] const std::string& getName() const noexcept {return Name;}
    void setName(std::string name) {Name = std::move(name);}

    // 资源内容版本：每次替换 / 清空 / markDirty 自增。
    [[nodiscard]] std::uint64_t getRevision() const noexcept {return Revision;}
    void markDirty() noexcept {++Revision;}

    // 替换像素数据；非法数据返回 false 且保持原内容不变。
    bool assign(BitmapData image) noexcept {
        if(!image.isValid()) return false;

        Image = std::move(image);
        ++Revision;
        return true;
    }

    void clear() noexcept {
        Image = BitmapData{};
        ++Revision;
    }

private:
    BitmapData    Image;
    std::uint64_t Revision = 0;
    std::string   Name;
};
}
#endif