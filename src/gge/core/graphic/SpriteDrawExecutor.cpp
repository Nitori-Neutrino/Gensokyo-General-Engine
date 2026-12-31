#include "SpriteDrawExecutor.h"

#include "SpriteShaderManager.h"

namespace G2E {
void SpriteDrawExecutor::reset() noexcept {
    Bindings = BindingCache{};
}

void SpriteDrawExecutor::resetFrameStats() noexcept {
    DrawCallCount = 0;
    PipelineBindCount = 0;
    PipelineBindSkipCount = 0;
    MaterialBindCount = 0;
    MaterialBindSkipCount = 0;
}

void SpriteDrawExecutor::Execute(ID3D11DeviceContext1* context,
                                 const SpriteShaderManager& shaders,
                                 ID3D11RenderTargetView* target,
                                 float viewportWidth,
                                 float viewportHeight,
                                 const std::vector<GpuSpriteRun>& runs,
                                 ID3D11Buffer* instanceBuffer,
                                 UINT instanceStride,
                                 std::size_t instanceOffset) noexcept {
    if(context == nullptr) return;

    // 管线状态去重：同一帧内连续 DrawSprites 调用以及同一批次后续 run 中
    // 与上次相同的 RTV / 光栅 / 深度 / InputLayout / VB / 着色器 / 混合 / 采样器
    // 不再重复提交。Viewport 每次显式绑定，避免外部 SetViewport 造成陈旧缓存。
    auto bindPipeline = [this, context](auto& cached, auto* value, auto&& setter) {
        if(cached != nullptr && cached == value) {
            ++PipelineBindSkipCount;
            return;
        }
        setter(value);
        cached = value;
        ++PipelineBindCount;
    };
    auto bindMaterial = [this, context](auto& cached, auto* value, auto&& setter) {
        if(cached != nullptr && cached == value) {
            ++MaterialBindSkipCount;
            return;
        }
        setter(value);
        cached = value;
        ++MaterialBindCount;
    };

    bindPipeline(Bindings.rtv, target, [context](ID3D11RenderTargetView* value) {
        context->OMSetRenderTargets(1, &value, nullptr);
    });
    D3D11_VIEWPORT viewport{};
    viewport.Width = viewportWidth;
    viewport.Height = viewportHeight;
    viewport.MinDepth = 0.0f;
    viewport.MaxDepth = 1.0f;
    context->RSSetViewports(1, &viewport);
    ++PipelineBindCount;
    // 显式关闭裁剪（D2D / 外部代码可能开启了 scissor）。
    if(Bindings.scissorCleared) {
        ++PipelineBindSkipCount;
    } else {
        context->RSSetScissorRects(0, nullptr);
        Bindings.scissorCleared = true;
        ++PipelineBindCount;
    }
    bindPipeline(Bindings.rasterizer, shaders.getRasterizerState(),
        [context](ID3D11RasterizerState* value) { context->RSSetState(value); });
    bindPipeline(Bindings.depthStencil, shaders.getDepthStencilState(),
        [context](ID3D11DepthStencilState* value) { context->OMSetDepthStencilState(value, 0); });
    bindPipeline(Bindings.inputLayout, shaders.getInputLayout(),
        [context](ID3D11InputLayout* value) { context->IASetInputLayout(value); });
    if(Bindings.topologySet) {
        ++PipelineBindSkipCount;
    } else {
        context->IASetPrimitiveTopology(D3D11_PRIMITIVE_TOPOLOGY_TRIANGLELIST);
        Bindings.topologySet = true;
        ++PipelineBindCount;
    }
    const UINT offset = 0;
    if(Bindings.vertexBuffer != nullptr && Bindings.vertexBuffer == instanceBuffer &&
       Bindings.vertexStride == instanceStride) {
        ++PipelineBindSkipCount;
    } else {
        context->IASetVertexBuffers(0, 1, &instanceBuffer, &instanceStride, &offset);
        Bindings.vertexBuffer = instanceBuffer;
        Bindings.vertexStride = instanceStride;
        ++PipelineBindCount;
    }
    bindPipeline(Bindings.vertexShader, shaders.getVertexShader(),
        [context](ID3D11VertexShader* value) { context->VSSetShader(value, nullptr, 0); });
    bindPipeline(Bindings.pixelShader, shaders.getPixelShader(),
        [context](ID3D11PixelShader* value) { context->PSSetShader(value, nullptr, 0); });
    if(Bindings.fixedShadersSet) {
        PipelineBindSkipCount += 4;
    } else {
        context->GSSetShader(nullptr, nullptr, 0);
        context->HSSetShader(nullptr, nullptr, 0);
        context->DSSetShader(nullptr, nullptr, 0);
        context->CSSetShader(nullptr, nullptr, 0);
        Bindings.fixedShadersSet = true;
        PipelineBindCount += 4;
    }

    for(const GpuSpriteRun& run : runs) {
        ID3D11BlendState* blend = shaders.getBlendState(run.key.getBlendStateClass());
        bindMaterial(Bindings.blendState, blend, [context](ID3D11BlendState* value) {
            context->OMSetBlendState(value, nullptr, 0xffffffff);
        });
        ID3D11SamplerState* sampler = shaders.getSampler(run.key.usesLinearSampling());
        bindMaterial(Bindings.sampler, sampler, [context](ID3D11SamplerState* value) {
            context->PSSetSamplers(0, 1, &value);
        });
        ID3D11ShaderResourceView* view = run.view;
        bindMaterial(Bindings.srv, view, [context](ID3D11ShaderResourceView* value) {
            context->PSSetShaderResources(0, 1, &value);
        });
        context->DrawInstanced(6, static_cast<UINT>(run.count), 0,
                               static_cast<UINT>(run.first + instanceOffset));
        ++DrawCallCount;
    }

    ID3D11ShaderResourceView* nullView = nullptr;
    context->PSSetShaderResources(0, 1, &nullView);
    Bindings.srv = nullptr;
    ++MaterialBindCount;
}
} // namespace G2E
