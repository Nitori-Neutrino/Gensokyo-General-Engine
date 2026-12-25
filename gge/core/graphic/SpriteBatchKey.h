#ifndef GENSOKYO_GENERAL_ENGINE_SPRITE_BATCH_KEY_HEADER
#define GENSOKYO_GENERAL_ENGINE_SPRITE_BATCH_KEY_HEADER
#pragma once

#include <cstddef>
#include <cstdint>

namespace G2E {
class Sprite;

// 精灵合批键：描述两个精灵能否共享同一个 GPU instanced draw run。
//
// 当前批处理 run 的边界由以下状态决定：
//   * storageID + revision：决定 GPU 纹理缓存条目与绑定到槽位的 SRV；
//   * blendMode：决定 OMSetBlendState 使用的混合状态；
//   * antialiasing：决定 PSSetSamplers 使用线性还是最近邻采样器。
// 帧内 UV / 位置 / 颜色 / 渐变等均通过实例数据传递，不参与合批键，
// 因此同一纹理的相邻帧、不同区域或不同 tint 仍可合并在同一 run 中。
//
// 该类型只包含比较 / 哈希 / 排序所需的纯数据，不持有 GPU 资源；渲染器可
// 用它判断相邻 run 是否可合并，也可用于调试统计或后续按 key 分组排序。
struct SpriteBatchKey {
    std::uint64_t storageID = 0;
    std::uint64_t revision = 0;
    std::int32_t blendMode = 0;
    bool antialiasing = false;

    SpriteBatchKey() noexcept = default;
    SpriteBatchKey(std::uint64_t storageIDValue,
                   std::uint64_t revisionValue,
                   std::int32_t blendModeValue,
                   bool antialiasingValue) noexcept;

    [[nodiscard]] static SpriteBatchKey fromSprite(const Sprite& sprite) noexcept;
    // 判断当前 key 是否与精灵当前状态完全一致（等价于 key == fromSprite(sprite)）。
    [[nodiscard]] bool matches(const Sprite& sprite) const noexcept;

    // 实际用于 OMSetBlendState 的混合状态索引；越界值回退到 0。
    [[nodiscard]] std::size_t getBlendStateIndex() const noexcept;
    // 当前批处理规则下是否应使用线性采样（否则使用最近邻）。
    [[nodiscard]] bool usesLinearSampling() const noexcept {return antialiasing;}

    [[nodiscard]] std::size_t hash() const noexcept;

    [[nodiscard]] bool operator==(const SpriteBatchKey& other) const noexcept;
    [[nodiscard]] bool operator!=(const SpriteBatchKey& other) const noexcept {return !(*this == other);}
    // 稳定排序：依次按 storageID / revision / blendMode / antialiasing 比较。
    [[nodiscard]] bool operator<(const SpriteBatchKey& other) const noexcept;
};

struct SpriteBatchKeyHash {
    [[nodiscard]] std::size_t operator()(const SpriteBatchKey& key) const noexcept {
        return key.hash();
    }
};
} // namespace G2E
#endif
