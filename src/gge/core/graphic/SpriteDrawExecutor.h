#ifndef GENSOKYO_GENERAL_ENGINE_SPRITE_DRAW_EXECUTOR_HEADER
#define GENSOKYO_GENERAL_ENGINE_SPRITE_DRAW_EXECUTOR_HEADER
#pragma once

#include "SpriteRendererTypes.h"

#include <d3d11_1.h>

#include <cstddef>
#include <cstdint>
#include <vector>

namespace G2E {
class SpriteShaderManager;

// 精灵批处理绘制执行器：负责 D3D11 状态缓存、管线 / 材质绑定去重与 DrawInstanced 提交。
// 不持有 GPU 资源所有权；Shader 对象由 SpriteShaderManager 持有，实例缓冲由
// SpriteGpuUploader 持有，SRV 由 SpriteTextureCache 持有。
class SpriteDrawExecutor {
public:
    SpriteDrawExecutor() = default;
    ~SpriteDrawExecutor() = default;

    SpriteDrawExecutor(const SpriteDrawExecutor&)            = delete;
    SpriteDrawExecutor& operator=(const SpriteDrawExecutor&) = delete;
    SpriteDrawExecutor(SpriteDrawExecutor&&)                 = delete;
    SpriteDrawExecutor& operator=(SpriteDrawExecutor&&)      = delete;

    // 外部 D2D / 目标 / 缓冲变化后调用，清空绑定去重缓存。
    void reset() noexcept;
    void resetFrameStats() noexcept;

    void Execute(ID3D11DeviceContext1* context,
                 const SpriteShaderManager& shaders,
                 ID3D11RenderTargetView* target,
                 float viewportWidth,
                 float viewportHeight,
                 const std::vector<GpuSpriteRun>& runs,
                 ID3D11Buffer* instanceBuffer,
                 UINT instanceStride,
                 std::size_t instanceOffset) noexcept;

    [[nodiscard]] std::uint64_t getDrawCallCount() const noexcept {return DrawCallCount;}
    [[nodiscard]] std::uint64_t getPipelineBindCount() const noexcept {return PipelineBindCount;}
    [[nodiscard]] std::uint64_t getPipelineBindSkipCount() const noexcept {return PipelineBindSkipCount;}
    [[nodiscard]] std::uint64_t getMaterialBindCount() const noexcept {return MaterialBindCount;}
    [[nodiscard]] std::uint64_t getMaterialBindSkipCount() const noexcept {return MaterialBindSkipCount;}

private:
    struct BindingCache {
        ID3D11RenderTargetView*   rtv             = nullptr;
        ID3D11RasterizerState*    rasterizer      = nullptr;
        ID3D11DepthStencilState*  depthStencil    = nullptr;
        ID3D11InputLayout*        inputLayout     = nullptr;
        ID3D11Buffer*             vertexBuffer    = nullptr;
        UINT                      vertexStride    = 0;
        ID3D11VertexShader*       vertexShader    = nullptr;
        ID3D11PixelShader*        pixelShader     = nullptr;
        ID3D11BlendState*         blendState      = nullptr;
        ID3D11SamplerState*       sampler         = nullptr;
        ID3D11ShaderResourceView* srv             = nullptr;
        bool                      scissorCleared  = false;
        bool                      topologySet     = false;
        bool                      fixedShadersSet = false;
    };

    BindingCache Bindings{};
    std::uint64_t DrawCallCount = 0;
    std::uint64_t PipelineBindCount = 0;
    std::uint64_t PipelineBindSkipCount = 0;
    std::uint64_t MaterialBindCount = 0;
    std::uint64_t MaterialBindSkipCount = 0;
};
} // namespace G2E
#endif
