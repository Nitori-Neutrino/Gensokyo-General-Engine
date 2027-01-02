#ifndef GENSOKYO_GENERAL_ENGINE_SPRITE_BATCHER_HEADER
#define GENSOKYO_GENERAL_ENGINE_SPRITE_BATCHER_HEADER
#pragma once

#include "SpriteRendererTypes.h"

#include <cstddef>
#include <cstdint>
#include <vector>

namespace G2E {
// 精灵批处理构建器：负责实例 / run 临时缓冲复用、相邻 run 合并与合批统计。
// 只做 CPU 侧批次组织，不执行 D3D 调用；透明顺序始终按输入顺序保留，不按 key 重排。
class SpriteBatcher {
public:
    SpriteBatcher() = default;
    ~SpriteBatcher() = default;

    SpriteBatcher(const SpriteBatcher&)            = delete;
    SpriteBatcher& operator=(const SpriteBatcher&) = delete;
    SpriteBatcher(SpriteBatcher&&)                 = delete;
    SpriteBatcher& operator=(SpriteBatcher&&)      = delete;

    // 单次 DrawSprites 调用作用域：RAII 管理重入回退缓冲与成员缓冲复用。
    class BuildScope {
    public:
        BuildScope(SpriteBatcher& owner, std::size_t count);
        ~BuildScope() noexcept;

        BuildScope(const BuildScope&)            = delete;
        BuildScope& operator=(const BuildScope&) = delete;
        BuildScope(BuildScope&&)                 = delete;
        BuildScope& operator=(BuildScope&&)      = delete;

        [[nodiscard]] std::vector<GpuSpriteInstance>& instances() noexcept {return *Instances;}
        [[nodiscard]] const std::vector<GpuSpriteInstance>& instances() const noexcept {return *Instances;}
        [[nodiscard]] std::vector<GpuSpriteRun>& runs() noexcept {return *Runs;}
        [[nodiscard]] const std::vector<GpuSpriteRun>& runs() const noexcept {return *Runs;}
        [[nodiscard]] bool usingScratch() const noexcept {return UsingScratch;}

    private:
        SpriteBatcher& Owner;
        std::vector<GpuSpriteInstance> LocalInstances;
        std::vector<GpuSpriteRun> LocalRuns;
        std::vector<GpuSpriteInstance>* Instances = nullptr;
        std::vector<GpuSpriteRun>* Runs = nullptr;
        // 外层 BuildScope 的活跃缓冲，析构时恢复以支持嵌套构建。
        std::vector<GpuSpriteInstance>* PreviousInstances = nullptr;
        std::vector<GpuSpriteRun>* PreviousRuns = nullptr;
        bool UsingScratch = false;
    };

    // 当前活跃 BuildScope 是否正在使用成员缓冲（用于驱逐保护）。
    [[nodiscard]] bool isScratchInUse() const noexcept {return ScratchInUse;}

    // 相邻 run 是否兼容：覆盖 SRV / BlendState / Sampler / Shader / RenderTarget / Clip。
    [[nodiscard]] bool canMergeWithLast(const SpriteBatchKey& key) const noexcept;
    [[nodiscard]] ID3D11ShaderResourceView* lastRunView() const noexcept;

    // 追加一个实例；若与最后一个 run 不兼容则新建 run 并累计纹理/材质切换次数。
    void pushInstance(const SpriteBatchKey& key, ID3D11ShaderResourceView* view,
                      const GpuSpriteInstance& instance);

    void resetFrameStats() noexcept {
        ScratchAllocations = 0;
        TextureSwitchCount = 0;
    }
    // 清理 run 列表（SRV 为借用指针，纹理缓存清空时必须同步清理）。
    void clearRuns() noexcept;
    // 释放全部临时缓冲容量（管线释放 / 设备丢失路径）。
    void release() noexcept;

    [[nodiscard]] std::uint64_t getScratchAllocations() const noexcept {return ScratchAllocations;}
    [[nodiscard]] std::uint64_t getTextureSwitchCount() const noexcept {return TextureSwitchCount;}

private:
    friend class BuildScope;

    std::vector<GpuSpriteInstance> ScratchInstances;
    std::vector<GpuSpriteRun>      ScratchRuns;
    std::vector<GpuSpriteInstance>* ActiveInstances = nullptr;
    std::vector<GpuSpriteRun>*      ActiveRuns = nullptr;
    bool       ScratchInUse = false;
    std::uint64_t ScratchAllocations = 0;
    std::uint64_t TextureSwitchCount = 0;
};
} // namespace G2E
#endif
