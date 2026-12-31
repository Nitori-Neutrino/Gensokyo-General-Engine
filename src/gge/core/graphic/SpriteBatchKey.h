#ifndef GENSOKYO_GENERAL_ENGINE_SPRITE_BATCH_KEY_HEADER
#define GENSOKYO_GENERAL_ENGINE_SPRITE_BATCH_KEY_HEADER
#pragma once

#include <cstddef>
#include <cstdint>

namespace G2E {
class Sprite;

// 精灵合批键：描述两个精灵能否共享同一个 GPU instanced draw run。
//
// 真正影响绘制结果的输入状态都在这里显式建模：
//   * storageID + revision：定位 GPU 纹理缓存条目与绑定到 t0 的 SRV
//     （TextureView 的帧区域 / UV 属于实例数据，同一底层纹理的不同区域可合并）；
//   * blendMode：决定 OMSetBlendState 使用的混合状态（1 与 4 映射到同一 ONE/ONE 状态）；
//   * antialiasing：决定 PSSetSamplers 使用线性还是最近邻采样器；
//   * shaderID：着色器程序身份；同一程序内的渐变 / 黑底分支由实例数据选择；
//   * renderTargetID：当前 RTV / 渲染目标身份（跨目标绝不合并）；
//   * clipState：scissor / 裁剪状态身份；GPU 批处理显式关闭 scissor 时为 0。
// 帧内 UV / 位置 / 颜色 / 渐变数值均通过实例数据传递，不参与纹理/管线级合批键，
// 因此同一纹理的相邻帧、不同区域或不同 tint 仍可合并在同一 run 中。
//
// 该类型只包含比较 / 哈希 / 排序所需的纯数据，不持有 GPU 资源；渲染器可
// 用它判断相邻 run 是否可合并，也可用于调试统计或后续按 key 分组排序。
// 注意：SpriteRenderer 当前只用 key 判断「相邻 run 是否兼容」，绝不按 key 重排，
// 以保持透明精灵的绘制顺序。
struct SpriteBatchKey {
    std::uint64_t storageID = 0;
    std::uint64_t revision = 0;
    std::int32_t blendMode = 0;
    bool antialiasing = false;
    std::uint64_t shaderID = 0;
    std::uint64_t renderTargetID = 0;
    std::uint32_t clipState = 0;

    SpriteBatchKey() noexcept = default;
    SpriteBatchKey(std::uint64_t storageIDValue,
                   std::uint64_t revisionValue,
                   std::int32_t blendModeValue,
                   bool antialiasingValue,
                   std::uint64_t shaderIDValue = 0,
                   std::uint64_t renderTargetIDValue = 0,
                   std::uint32_t clipStateValue = 0) noexcept;

    [[nodiscard]] static SpriteBatchKey fromSprite(const Sprite& sprite) noexcept;
    // 携带渲染器级状态（shader / render target / clip）的完整构造入口。
    [[nodiscard]] static SpriteBatchKey fromSprite(const Sprite& sprite,
                                                   std::uint64_t renderTargetIDValue,
                                                   std::uint64_t shaderIDValue = 0,
                                                   std::uint32_t clipStateValue = 0) noexcept;
    // 判断当前 key 是否与精灵当前状态完全一致（等价于 key == fromSprite(sprite)）。
    [[nodiscard]] bool matches(const Sprite& sprite) const noexcept;

    // 实际用于 OMSetBlendState 的混合状态索引；越界值回退到 0。
    [[nodiscard]] std::size_t getBlendStateIndex() const noexcept;
    // 归一化 BlendState 类别：blendMode 1（ONE/ONE）与 4（发光 ONE/ONE）共用同一状态。
    [[nodiscard]] std::size_t getBlendStateClass() const noexcept;
    // 采样器选择：0 = 最近邻，1 = 线性。
    [[nodiscard]] std::uint32_t getSamplerStateIndex() const noexcept {return antialiasing ? 1u : 0u;}
    // 当前批处理规则下是否应使用线性采样（否则使用最近邻）。
    [[nodiscard]] bool usesLinearSampling() const noexcept {return antialiasing;}

    // 材质 / 管线状态兼容性：覆盖 SRV、归一化 BlendState、Sampler、Shader、
    // Render Target 与裁剪状态；不同 blendMode 若映射到同一 BlendState 可合并。
    [[nodiscard]] bool materialCompatible(const SpriteBatchKey& other) const noexcept;

    [[nodiscard]] std::size_t hash() const noexcept;

    [[nodiscard]] bool operator==(const SpriteBatchKey& other) const noexcept;
    [[nodiscard]] bool operator!=(const SpriteBatchKey& other) const noexcept {return !(*this == other);}
    // 稳定排序：依次按 storageID / revision / blendMode / antialiasing /
    // shaderID / renderTargetID / clipState 比较。
    [[nodiscard]] bool operator<(const SpriteBatchKey& other) const noexcept;
};

struct SpriteBatchKeyHash {
    [[nodiscard]] std::size_t operator()(const SpriteBatchKey& key) const noexcept {
        return key.hash();
    }
};
} // namespace G2E
#endif
