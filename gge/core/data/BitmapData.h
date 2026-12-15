#ifndef GENSOKYO_GENERAL_ENGINE_BITMAPDATA_TYPE
#define GENSOKYO_GENERAL_ENGINE_BITMAPDATA_TYPE
#pragma once

#include <cstdint>
#include <limits>
#include <vector>
#include <optional>
#include <memory>
#include <atomic>

namespace G2E {
namespace detail {
inline std::uint64_t nextBitmapStorageID() noexcept {
    static std::atomic<std::uint64_t> nextID{1};
    return nextID.fetch_add(1, std::memory_order_relaxed);
}
} // namespace detail

enum class BitmapAlphaMode:std::uint8_t {
    AlphaOpaque,
    Straight,
    Premultiplied
};

struct BitmapData {
private:
    std::size_t rowPitch = 0;
    std::shared_ptr<std::vector<std::uint8_t>> pixels;

    std::uint32_t Width = 0;
    std::uint32_t Height = 0;
    std::uint64_t storageID = 0;

    static constexpr std::size_t kBytesPerPixel = 4;
    BitmapAlphaMode alphaMode = BitmapAlphaMode::Straight;

    std::vector<std::uint8_t>& writablePixels() {
        if(!pixels) {
            pixels = std::make_shared<std::vector<std::uint8_t>>();
            storageID = detail::nextBitmapStorageID();
        } else if(!pixels.unique()) {
            pixels = std::make_shared<std::vector<std::uint8_t>>(*pixels);
            storageID = detail::nextBitmapStorageID();
        }
        return *pixels;
    }
public:

    [[nodiscard]] bool isValid() const noexcept {
        const auto maxSize = (std::numeric_limits<std::size_t>::max)();

        if(Width == 0 || Height == 0 || Width > maxSize / kBytesPerPixel) return false;

        const std::size_t minimumRowPitch = static_cast<std::size_t>(Width) * kBytesPerPixel;
        if(rowPitch < minimumRowPitch || Height > maxSize / rowPitch) return false;

        return pixels && pixels->size() >= rowPitch * Height;
    }

    [[nodiscard]] static std::optional<BitmapData> create(std::uint32_t w, std::uint32_t h, BitmapAlphaMode mode = BitmapAlphaMode::Straight) {
        if(w == 0 || h == 0) return std::nullopt;
        const auto maxSize = (std::numeric_limits<std::size_t>::max)();
        if(w > maxSize / kBytesPerPixel) return std::nullopt;

        const std::size_t pitch = static_cast<std::size_t>(w) * kBytesPerPixel;
        if(h > maxSize / pitch) return std::nullopt;

        BitmapData b;
        b.Width = w; b.Height = h; b.rowPitch = pitch; b.alphaMode = mode; b.storageID = detail::nextBitmapStorageID();
        b.pixels = std::make_shared<std::vector<std::uint8_t>>(pitch * h);
        return b;
    }

    [[nodiscard]] static std::optional<BitmapData> create(std::uint32_t w, std::uint32_t h, std::size_t pitch,std::vector<std::uint8_t> data, BitmapAlphaMode mode = BitmapAlphaMode::Straight) {
        if(w == 0 || h == 0) return std::nullopt;
        const auto maxSize = (std::numeric_limits<std::size_t>::max)();
        if(w > maxSize / kBytesPerPixel) return std::nullopt;

        const std::size_t minPitch = static_cast<std::size_t>(w) * kBytesPerPixel;
        if(pitch < minPitch) return std::nullopt;
        if(h > maxSize / pitch) return std::nullopt;
        if(data.size() < pitch * h) return std::nullopt;

        BitmapData b;
        b.Width = w; b.Height = h; b.rowPitch = pitch; b.alphaMode = mode; b.storageID = detail::nextBitmapStorageID();
        b.pixels = std::make_shared<std::vector<std::uint8_t>>(std::move(data));
        return b;
    }

    inline const std::uint8_t* pixelAt(std::uint32_t x, std::uint32_t y) const noexcept {
        return pixels->data() + static_cast<std::size_t>(y) * rowPitch + static_cast<std::size_t>(x) * kBytesPerPixel;
    }

    inline std::uint8_t* pixelAt(std::uint32_t x, std::uint32_t y) {
        return writablePixels().data() + static_cast<std::size_t>(y) * rowPitch + static_cast<std::size_t>(x) * kBytesPerPixel;
    }

    std::uint8_t* row(std::uint32_t y) {
        return writablePixels().data() + static_cast<std::size_t>(y) * rowPitch;
    }
    const std::uint8_t* row(std::uint32_t y) const noexcept {
        return pixels->data() + static_cast<std::size_t>(y) * rowPitch;
    }

    std::vector<std::uint8_t>& getPixels() {return writablePixels();}
    const std::vector<std::uint8_t>& getPixels() const noexcept {
        static const std::vector<std::uint8_t> empty;
        return pixels ? *pixels : empty;
    }

    std::size_t getRowPitch() const noexcept {return rowPitch;}
    BitmapAlphaMode getAlphaMode() const noexcept { return alphaMode; }
    std::uint64_t getStorageID() const noexcept {return storageID;}

    std::uint32_t width() const noexcept {return Width;}
    std::uint32_t height() const noexcept {return Height;}
};
}
#endif