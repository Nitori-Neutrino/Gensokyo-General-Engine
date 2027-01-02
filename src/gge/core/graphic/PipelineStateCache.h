#ifndef GENSOKYO_GENERAL_ENGINE_PIPELINE_STATE_CACHE_HEADER
#define GENSOKYO_GENERAL_ENGINE_PIPELINE_STATE_CACHE_HEADER
#pragma once

#include <d3d11.h>
#include <wrl/client.h>

#include <cstddef>
#include <cstdint>
#include <string>
#include <unordered_map>
#include <vector>

namespace G2E {
using Microsoft::WRL::ComPtr;

// 管线状态缓存统计快照（只读诊断）。
struct PipelineStateCacheStats {
    std::uint32_t deviceGeneration    = 0;
    std::uint32_t blendStates         = 0;
    std::uint32_t depthStencilStates  = 0;
    std::uint32_t rasterizerStates    = 0;
    std::uint32_t samplerStates       = 0;
    std::uint32_t inputLayouts        = 0;
    std::uint32_t liveStates          = 0; // 以上五类之和
    std::uint64_t hits                = 0;
    std::uint64_t misses              = 0;

    // 派生指标：命中率 = hits / (hits + misses)；无查询样本时为 0。
    [[nodiscard]] double getHitRatio() const noexcept {
        const std::uint64_t total = hits + misses;
        return total == 0 ? 0.0 : static_cast<double>(hits) / static_cast<double>(total);
    }
};

// D3D11 管线状态缓存：按 D3D11 描述结构去重并缓存 Blend / DepthStencil /
// Rasterizer / Sampler State 以及 InputLayout。
//
// 生命周期：
//   * Init(device, deviceGeneration) 绑定设备；Release() 释放全部缓存对象并断开设备；
//     再次 Init 可绑定新设备（Device Lost 恢复时由 Render::Release / Init 驱动）；
//   * 返回的 ID3D11* 指针由缓存持有，调用方只借用，不能 Release；在 Clear / Release
//     之前有效；
//   * Clear() 只清空缓存条目但保留设备绑定（统计计数重置为 0）；
//   * 与 Render/Render2D 相同是渲染线程对象，不做跨线程同步。
class PipelineStateCache {
public:
    PipelineStateCache() = default;
    ~PipelineStateCache() { Release(); }

    PipelineStateCache(const PipelineStateCache&)            = delete;
    PipelineStateCache& operator=(const PipelineStateCache&) = delete;
    PipelineStateCache(PipelineStateCache&&)                 = delete;
    PipelineStateCache& operator=(PipelineStateCache&&)      = delete;

    [[nodiscard]] HRESULT Init(ID3D11Device* device, std::uint32_t deviceGeneration = 0) noexcept;
    void Release() noexcept;
    void Clear() noexcept;

    [[nodiscard]] bool isReady() const noexcept {return Device.Get() != nullptr;}
    [[nodiscard]] ID3D11Device* getDevice() const noexcept {return Device.Get();}
    [[nodiscard]] std::uint32_t getDeviceGeneration() const noexcept {return DeviceGeneration;}

    // 返回借用指针；命中直接返回缓存对象，未命中时创建并缓存。
    [[nodiscard]] HRESULT GetBlendState(const D3D11_BLEND_DESC& desc,
                                        ID3D11BlendState** out) noexcept;
    [[nodiscard]] HRESULT GetDepthStencilState(const D3D11_DEPTH_STENCIL_DESC& desc,
                                               ID3D11DepthStencilState** out) noexcept;
    [[nodiscard]] HRESULT GetRasterizerState(const D3D11_RASTERIZER_DESC& desc,
                                             ID3D11RasterizerState** out) noexcept;
    [[nodiscard]] HRESULT GetSamplerState(const D3D11_SAMPLER_DESC& desc,
                                          ID3D11SamplerState** out) noexcept;
    // 按输入元素描述 + 顶点着色器字节码缓存 InputLayout。
    [[nodiscard]] HRESULT GetInputLayout(const D3D11_INPUT_ELEMENT_DESC* elements,
                                         UINT elementCount,
                                         const void* shaderBytecode,
                                         SIZE_T bytecodeSize,
                                         ID3D11InputLayout** out) noexcept;

    [[nodiscard]] PipelineStateCacheStats GetStats() const noexcept;
    [[nodiscard]] double GetHitRatio() const noexcept {
        const std::uint64_t total = Hits + Misses;
        return total == 0 ? 0.0 : static_cast<double>(Hits) / static_cast<double>(total);
    }

private:
    struct BlendDescHash {
        std::size_t operator()(const D3D11_BLEND_DESC& desc) const noexcept;
    };
    struct BlendDescEqual {
        bool operator()(const D3D11_BLEND_DESC& a, const D3D11_BLEND_DESC& b) const noexcept;
    };

    struct DepthStencilDescHash {
        std::size_t operator()(const D3D11_DEPTH_STENCIL_DESC& desc) const noexcept;
    };
    struct DepthStencilDescEqual {
        bool operator()(const D3D11_DEPTH_STENCIL_DESC& a, const D3D11_DEPTH_STENCIL_DESC& b) const noexcept;
    };

    struct RasterizerDescHash {
        std::size_t operator()(const D3D11_RASTERIZER_DESC& desc) const noexcept;
    };
    struct RasterizerDescEqual {
        bool operator()(const D3D11_RASTERIZER_DESC& a, const D3D11_RASTERIZER_DESC& b) const noexcept;
    };

    struct SamplerDescHash {
        std::size_t operator()(const D3D11_SAMPLER_DESC& desc) const noexcept;
    };
    struct SamplerDescEqual {
        bool operator()(const D3D11_SAMPLER_DESC& a, const D3D11_SAMPLER_DESC& b) const noexcept;
    };

    struct InputElementKey {
        std::string semanticName;
        UINT semanticIndex = 0;
        DXGI_FORMAT format = DXGI_FORMAT_UNKNOWN;
        UINT inputSlot = 0;
        UINT alignedByteOffset = 0;
        D3D11_INPUT_CLASSIFICATION inputSlotClass = D3D11_INPUT_PER_VERTEX_DATA;
        UINT instanceDataStepRate = 0;

        bool operator==(const InputElementKey& other) const noexcept;
    };

    struct InputLayoutKey {
        std::vector<InputElementKey> elements;
        std::uint64_t bytecodeHash = 0;
        std::size_t bytecodeSize = 0;

        bool operator==(const InputLayoutKey& other) const noexcept;
    };

    struct InputLayoutKeyHash {
        std::size_t operator()(const InputLayoutKey& key) const noexcept;
    };

    ComPtr<ID3D11Device> Device;
    std::uint32_t DeviceGeneration = 0;

    std::unordered_map<D3D11_BLEND_DESC, ComPtr<ID3D11BlendState>, BlendDescHash, BlendDescEqual>
        BlendStates;
    std::unordered_map<D3D11_DEPTH_STENCIL_DESC, ComPtr<ID3D11DepthStencilState>,
                       DepthStencilDescHash, DepthStencilDescEqual>
        DepthStencilStates;
    std::unordered_map<D3D11_RASTERIZER_DESC, ComPtr<ID3D11RasterizerState>, RasterizerDescHash,
                       RasterizerDescEqual>
        RasterizerStates;
    std::unordered_map<D3D11_SAMPLER_DESC, ComPtr<ID3D11SamplerState>, SamplerDescHash, SamplerDescEqual>
        SamplerStates;
    std::unordered_map<InputLayoutKey, ComPtr<ID3D11InputLayout>, InputLayoutKeyHash>
        InputLayouts;

    std::uint64_t Hits   = 0;
    std::uint64_t Misses = 0;
};
} // namespace G2E
#endif
