#ifndef GENSOKYO_GENERAL_ENGINE_IBITMAP_INTERFACE
#define GENSOKYO_GENERAL_ENGINE_IBITMAP_INTERFACE
#pragma once

#include "data/BitmapData.h"

namespace G2E {
class IBitmap {
public:
    virtual ~IBitmap() = default;
    [[nodiscard]] virtual bool convertTo(BitmapData& output) const = 0;
};
}
#endif