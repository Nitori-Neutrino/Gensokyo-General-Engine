#ifndef GENSOKYO_GENERAL_ENGINE_BITMAP_COLOR_DATA_TYPE
#define GENSOKYO_GENERAL_ENGINE_BITMAP_COLOR_DATA_TYPE
#pragma once

#include <cstdint>

namespace G2E {
struct ARGB8 {
    std::uint8_t a;
    std::uint8_t r;
    std::uint8_t g;
    std::uint8_t b;
};

struct RGB565 {
    std::uint16_t value;

    static RGB565 make(std::uint8_t r, std::uint8_t g, std::uint8_t b) {
        return {static_cast<std::uint16_t>(((r >> 3) << 11) | ((g >> 2) << 5) | (b >> 3))};
    }
    std::uint8_t r() const { return static_cast<std::uint8_t>(((value >> 11) & 0x1F) << 3); }
    std::uint8_t g() const { return static_cast<std::uint8_t>(((value >> 5)  & 0x3F) << 2); }
    std::uint8_t b() const { return static_cast<std::uint8_t>((value & 0x1F) << 3); }
};
static_assert(sizeof(RGB565) == 2);

struct ARGB16F {
    float a;
    float r;
    float g;
    float b;
};

}
#endif