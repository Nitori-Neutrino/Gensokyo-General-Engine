#ifndef GENSOKYO_GENERAL_ENGINE_SPRITE_SHADER_MANAGER_HEADER
#define GENSOKYO_GENERAL_ENGINE_SPRITE_SHADER_MANAGER_HEADER
#pragma once

#include <d3d11_1.h>
#include <wrl/client.h>

#include <array>
#include <cstddef>
#include <cstdint>

namespace G2E {
class PipelineStateCache;

// 精灵批处理着色器 / 管线状态管理器：
//   * 负责 batched sprite VS/PS 的编译 / 磁盘字节码缓存加载；
//   * 创建并持有 InputLayout、采样器（线性 / 最近邻）、5 个 BlendState、
//     DepthStencilState 与 RasterizerState（状态对象由 PipelineStateCache 去重）；
//   * Release 时解除立即上下文绑定并释放全部 D3D 对象。
class SpriteShaderManager {
public:
    static constexpr std::size_t kBlendStateCount = 5;

    SpriteShaderManager() = default;
    ~SpriteShaderManager();

    SpriteShaderManager(const SpriteShaderManager&)            = delete;
    SpriteShaderManager& operator=(const SpriteShaderManager&) = delete;
    SpriteShaderManager(SpriteShaderManager&&)                 = delete;
    SpriteShaderManager& operator=(SpriteShaderManager&&)      = delete;

    [[nodiscard]] HRESULT Init(ID3D11Device* device, ID3D11DeviceContext* context,
                               PipelineStateCache& stateCache) noexcept;
    void Release() noexcept;

    [[nodiscard]] bool isReady() const noexcept {return Ready;}
    [[nodiscard]] long getInitResult() const noexcept {return InitResult;}
    void setInitResult(long result) noexcept {InitResult = result;}
    [[nodiscard]] ID3D11DeviceContext1* getContext1() const noexcept {return Context3D1.Get();}

    [[nodiscard]] ID3D11VertexShader* getVertexShader() const noexcept {return VertexShader.Get();}
    [[nodiscard]] ID3D11PixelShader* getPixelShader() const noexcept {return PixelShader.Get();}
    [[nodiscard]] ID3D11InputLayout* getInputLayout() const noexcept {return InputLayout.Get();}
    [[nodiscard]] ID3D11BlendState* getBlendState(std::size_t index) const noexcept {
        return BlendStates[index < BlendStates.size() ? index : 0].Get();
    }
    [[nodiscard]] ID3D11SamplerState* getSampler(bool linear) const noexcept {
        return (linear ? SamplerLinear : SamplerNearest).Get();
    }
    [[nodiscard]] ID3D11DepthStencilState* getDepthStencilState() const noexcept {
        return DepthState.Get();
    }
    [[nodiscard]] ID3D11RasterizerState* getRasterizerState() const noexcept {
        return RasterizerState.Get();
    }
    // 缓存之外的批处理着色器对象数量（供 GPU 资源统计使用）。
    [[nodiscard]] std::uint32_t getLiveShaderCount() const noexcept {
        return (VertexShader ? 1u : 0u) + (PixelShader ? 1u : 0u);
    }

private:
    [[nodiscard]] HRESULT Fail(HRESULT hr) noexcept;

    Microsoft::WRL::ComPtr<ID3D11Device1> Device3D1;
    Microsoft::WRL::ComPtr<ID3D11DeviceContext1> Context3D1;
    Microsoft::WRL::ComPtr<ID3D11VertexShader> VertexShader;
    Microsoft::WRL::ComPtr<ID3D11PixelShader> PixelShader;
    Microsoft::WRL::ComPtr<ID3D11InputLayout> InputLayout;
    Microsoft::WRL::ComPtr<ID3D11SamplerState> SamplerLinear;
    Microsoft::WRL::ComPtr<ID3D11SamplerState> SamplerNearest;
    std::array<Microsoft::WRL::ComPtr<ID3D11BlendState>, kBlendStateCount> BlendStates;
    Microsoft::WRL::ComPtr<ID3D11DepthStencilState> DepthState;
    Microsoft::WRL::ComPtr<ID3D11RasterizerState> RasterizerState;
    bool Ready = false;
    long InitResult = 0x80004005L; // E_FAIL
};
} // namespace G2E
#endif
