#ifndef GENSOKYO_GENERAL_ENGINE_SPRITE_RENDERER_TYPES_HEADER
#define GENSOKYO_GENERAL_ENGINE_SPRITE_RENDERER_TYPES_HEADER
#pragma once

#include "SpriteBatchKey.h"

#include <d3d11.h>

#include <cstddef>
#include <cstdint>

namespace G2E {
// GPU instancing 输入实例；布局必须与精灵批处理顶点着色器输入一致。
struct GpuSpriteInstance {
    float position[2];
    float axisX[2];
    float axisY[2];
    float uvMin[2];
    float uvMax[2];
    float opacity;
    float alphaMode;
    float tint[4];
    float emission;
    float gradientEnabled;
    float gradientBottom[4];
    float gradientTop[4];
};

// 同一 GPU draw run：连续且材质兼容的实例区间。
struct GpuSpriteRun {
    std::size_t first = 0;
    std::size_t count = 0;
    SpriteBatchKey key{};
    // 借用指针：SRV 由 SpriteTextureCache 持有；批次构建期间本帧使用中的纹理
    // 不会被驱逐，因此 run 内无需 AddRef/Release。
    ID3D11ShaderResourceView* view = nullptr;
};
} // namespace G2E
#endif
