#include "PipelineStateCache.h"

#include <functional>
#include <utility>

namespace G2E {
namespace {
inline void hashCombine(std::size_t& seed, std::size_t value) noexcept {
    seed ^= value + 0x9e3779b9u + (seed << 6) + (seed >> 2);
}

std::uint64_t fnv1aBytes(const void* data, std::size_t size) noexcept {
    const auto* bytes = static_cast<const std::uint8_t*>(data);
    std::uint64_t hash = 1469598103934665603ull;
    for(std::size_t index = 0; index < size; ++index) {
        hash ^= bytes[index];
        hash *= 1099511628211ull;
    }
    return hash;
}
} // namespace

// ---------------------------------------------------------------- Descriptor hashing / equality

std::size_t PipelineStateCache::BlendDescHash::operator()(const D3D11_BLEND_DESC& desc) const noexcept {
    std::size_t seed = 0;
    hashCombine(seed, static_cast<std::size_t>(desc.AlphaToCoverageEnable));
    hashCombine(seed, static_cast<std::size_t>(desc.IndependentBlendEnable));
    for(const D3D11_RENDER_TARGET_BLEND_DESC& rt : desc.RenderTarget) {
        hashCombine(seed, static_cast<std::size_t>(rt.BlendEnable));
        hashCombine(seed, static_cast<std::size_t>(rt.SrcBlend));
        hashCombine(seed, static_cast<std::size_t>(rt.DestBlend));
        hashCombine(seed, static_cast<std::size_t>(rt.BlendOp));
        hashCombine(seed, static_cast<std::size_t>(rt.SrcBlendAlpha));
        hashCombine(seed, static_cast<std::size_t>(rt.DestBlendAlpha));
        hashCombine(seed, static_cast<std::size_t>(rt.BlendOpAlpha));
        hashCombine(seed, static_cast<std::size_t>(rt.RenderTargetWriteMask));
    }
    return seed;
}

bool PipelineStateCache::BlendDescEqual::operator()(const D3D11_BLEND_DESC& a,
                                                    const D3D11_BLEND_DESC& b) const noexcept {
    if(a.AlphaToCoverageEnable != b.AlphaToCoverageEnable ||
       a.IndependentBlendEnable != b.IndependentBlendEnable) return false;
    for(UINT index = 0; index < 8; ++index) {
        const D3D11_RENDER_TARGET_BLEND_DESC& x = a.RenderTarget[index];
        const D3D11_RENDER_TARGET_BLEND_DESC& y = b.RenderTarget[index];
        if(x.BlendEnable != y.BlendEnable ||
           x.SrcBlend != y.SrcBlend ||
           x.DestBlend != y.DestBlend ||
           x.BlendOp != y.BlendOp ||
           x.SrcBlendAlpha != y.SrcBlendAlpha ||
           x.DestBlendAlpha != y.DestBlendAlpha ||
           x.BlendOpAlpha != y.BlendOpAlpha ||
           x.RenderTargetWriteMask != y.RenderTargetWriteMask) return false;
    }
    return true;
}

std::size_t PipelineStateCache::DepthStencilDescHash::operator()(
    const D3D11_DEPTH_STENCIL_DESC& desc) const noexcept {
    std::size_t seed = 0;
    hashCombine(seed, static_cast<std::size_t>(desc.DepthEnable));
    hashCombine(seed, static_cast<std::size_t>(desc.DepthWriteMask));
    hashCombine(seed, static_cast<std::size_t>(desc.DepthFunc));
    hashCombine(seed, static_cast<std::size_t>(desc.StencilEnable));
    hashCombine(seed, static_cast<std::size_t>(desc.StencilReadMask));
    hashCombine(seed, static_cast<std::size_t>(desc.StencilWriteMask));
    hashCombine(seed, static_cast<std::size_t>(desc.FrontFace.StencilFailOp));
    hashCombine(seed, static_cast<std::size_t>(desc.FrontFace.StencilDepthFailOp));
    hashCombine(seed, static_cast<std::size_t>(desc.FrontFace.StencilPassOp));
    hashCombine(seed, static_cast<std::size_t>(desc.FrontFace.StencilFunc));
    hashCombine(seed, static_cast<std::size_t>(desc.BackFace.StencilFailOp));
    hashCombine(seed, static_cast<std::size_t>(desc.BackFace.StencilDepthFailOp));
    hashCombine(seed, static_cast<std::size_t>(desc.BackFace.StencilPassOp));
    hashCombine(seed, static_cast<std::size_t>(desc.BackFace.StencilFunc));
    return seed;
}

bool PipelineStateCache::DepthStencilDescEqual::operator()(
    const D3D11_DEPTH_STENCIL_DESC& a, const D3D11_DEPTH_STENCIL_DESC& b) const noexcept {
    return a.DepthEnable == b.DepthEnable &&
           a.DepthWriteMask == b.DepthWriteMask &&
           a.DepthFunc == b.DepthFunc &&
           a.StencilEnable == b.StencilEnable &&
           a.StencilReadMask == b.StencilReadMask &&
           a.StencilWriteMask == b.StencilWriteMask &&
           a.FrontFace.StencilFailOp == b.FrontFace.StencilFailOp &&
           a.FrontFace.StencilDepthFailOp == b.FrontFace.StencilDepthFailOp &&
           a.FrontFace.StencilPassOp == b.FrontFace.StencilPassOp &&
           a.FrontFace.StencilFunc == b.FrontFace.StencilFunc &&
           a.BackFace.StencilFailOp == b.BackFace.StencilFailOp &&
           a.BackFace.StencilDepthFailOp == b.BackFace.StencilDepthFailOp &&
           a.BackFace.StencilPassOp == b.BackFace.StencilPassOp &&
           a.BackFace.StencilFunc == b.BackFace.StencilFunc;
}

std::size_t PipelineStateCache::RasterizerDescHash::operator()(
    const D3D11_RASTERIZER_DESC& desc) const noexcept {
    std::size_t seed = 0;
    hashCombine(seed, static_cast<std::size_t>(desc.FillMode));
    hashCombine(seed, static_cast<std::size_t>(desc.CullMode));
    hashCombine(seed, static_cast<std::size_t>(desc.FrontCounterClockwise));
    hashCombine(seed, static_cast<std::size_t>(desc.DepthBias));
    hashCombine(seed, std::hash<float>{}(desc.DepthBiasClamp));
    hashCombine(seed, std::hash<float>{}(desc.SlopeScaledDepthBias));
    hashCombine(seed, static_cast<std::size_t>(desc.DepthClipEnable));
    hashCombine(seed, static_cast<std::size_t>(desc.ScissorEnable));
    hashCombine(seed, static_cast<std::size_t>(desc.MultisampleEnable));
    hashCombine(seed, static_cast<std::size_t>(desc.AntialiasedLineEnable));
    return seed;
}

bool PipelineStateCache::RasterizerDescEqual::operator()(
    const D3D11_RASTERIZER_DESC& a, const D3D11_RASTERIZER_DESC& b) const noexcept {
    return a.FillMode == b.FillMode &&
           a.CullMode == b.CullMode &&
           a.FrontCounterClockwise == b.FrontCounterClockwise &&
           a.DepthBias == b.DepthBias &&
           a.DepthBiasClamp == b.DepthBiasClamp &&
           a.SlopeScaledDepthBias == b.SlopeScaledDepthBias &&
           a.DepthClipEnable == b.DepthClipEnable &&
           a.ScissorEnable == b.ScissorEnable &&
           a.MultisampleEnable == b.MultisampleEnable &&
           a.AntialiasedLineEnable == b.AntialiasedLineEnable;
}

std::size_t PipelineStateCache::SamplerDescHash::operator()(
    const D3D11_SAMPLER_DESC& desc) const noexcept {
    std::size_t seed = 0;
    hashCombine(seed, static_cast<std::size_t>(desc.Filter));
    hashCombine(seed, static_cast<std::size_t>(desc.AddressU));
    hashCombine(seed, static_cast<std::size_t>(desc.AddressV));
    hashCombine(seed, static_cast<std::size_t>(desc.AddressW));
    hashCombine(seed, std::hash<float>{}(desc.MipLODBias));
    hashCombine(seed, static_cast<std::size_t>(desc.MaxAnisotropy));
    hashCombine(seed, static_cast<std::size_t>(desc.ComparisonFunc));
    for(float channel : desc.BorderColor) hashCombine(seed, std::hash<float>{}(channel));
    hashCombine(seed, std::hash<float>{}(desc.MinLOD));
    hashCombine(seed, std::hash<float>{}(desc.MaxLOD));
    return seed;
}

bool PipelineStateCache::SamplerDescEqual::operator()(
    const D3D11_SAMPLER_DESC& a, const D3D11_SAMPLER_DESC& b) const noexcept {
    if(a.Filter != b.Filter ||
       a.AddressU != b.AddressU ||
       a.AddressV != b.AddressV ||
       a.AddressW != b.AddressW ||
       a.MipLODBias != b.MipLODBias ||
       a.MaxAnisotropy != b.MaxAnisotropy ||
       a.ComparisonFunc != b.ComparisonFunc ||
       a.MinLOD != b.MinLOD ||
       a.MaxLOD != b.MaxLOD) return false;
    for(UINT index = 0; index < 4; ++index) {
        if(a.BorderColor[index] != b.BorderColor[index]) return false;
    }
    return true;
}

bool PipelineStateCache::InputElementKey::operator==(const InputElementKey& other) const noexcept {
    return semanticName == other.semanticName &&
           semanticIndex == other.semanticIndex &&
           format == other.format &&
           inputSlot == other.inputSlot &&
           alignedByteOffset == other.alignedByteOffset &&
           inputSlotClass == other.inputSlotClass &&
           instanceDataStepRate == other.instanceDataStepRate;
}

bool PipelineStateCache::InputLayoutKey::operator==(const InputLayoutKey& other) const noexcept {
    return bytecodeHash == other.bytecodeHash &&
           bytecodeSize == other.bytecodeSize &&
           elements == other.elements;
}

std::size_t PipelineStateCache::InputLayoutKeyHash::operator()(const InputLayoutKey& key) const noexcept {
    std::size_t seed = static_cast<std::size_t>(key.bytecodeHash);
    hashCombine(seed, key.bytecodeSize);
    for(const InputElementKey& element : key.elements) {
        hashCombine(seed, std::hash<std::string>{}(element.semanticName));
        hashCombine(seed, static_cast<std::size_t>(element.semanticIndex));
        hashCombine(seed, static_cast<std::size_t>(element.format));
        hashCombine(seed, static_cast<std::size_t>(element.inputSlot));
        hashCombine(seed, static_cast<std::size_t>(element.alignedByteOffset));
        hashCombine(seed, static_cast<std::size_t>(element.inputSlotClass));
        hashCombine(seed, static_cast<std::size_t>(element.instanceDataStepRate));
    }
    return seed;
}

// ---------------------------------------------------------------- Lifecycle

HRESULT PipelineStateCache::Init(ID3D11Device* device, std::uint32_t deviceGeneration) noexcept {
    Release();
    if(!device) return E_INVALIDARG;

    Device = device;
    DeviceGeneration = deviceGeneration;
    return S_OK;
}

void PipelineStateCache::Clear() noexcept {
    BlendStates.clear();
    DepthStencilStates.clear();
    RasterizerStates.clear();
    SamplerStates.clear();
    InputLayouts.clear();
    Hits = 0;
    Misses = 0;
}

void PipelineStateCache::Release() noexcept {
    Clear();
    Device.Reset();
    DeviceGeneration = 0;
}

// ---------------------------------------------------------------- State accessors

HRESULT PipelineStateCache::GetBlendState(const D3D11_BLEND_DESC& desc,
                                          ID3D11BlendState** out) noexcept {
    if(out == nullptr) return E_POINTER;
    *out = nullptr;
    if(!Device) return E_UNEXPECTED;

    try {
        const auto found = BlendStates.find(desc);
        if(found != BlendStates.end()) {
            ++Hits;
            *out = found->second.Get();
            return S_OK;
        }
        ++Misses;

        ComPtr<ID3D11BlendState> created;
        const HRESULT hr = Device->CreateBlendState(&desc, created.GetAddressOf());
        if(FAILED(hr)) return hr;

        const auto inserted = BlendStates.emplace(desc, std::move(created));
        *out = inserted.first->second.Get();
        return S_OK;
    } catch(...) {
        return E_OUTOFMEMORY;
    }
}

HRESULT PipelineStateCache::GetDepthStencilState(const D3D11_DEPTH_STENCIL_DESC& desc,
                                                 ID3D11DepthStencilState** out) noexcept {
    if(out == nullptr) return E_POINTER;
    *out = nullptr;
    if(!Device) return E_UNEXPECTED;

    try {
        const auto found = DepthStencilStates.find(desc);
        if(found != DepthStencilStates.end()) {
            ++Hits;
            *out = found->second.Get();
            return S_OK;
        }
        ++Misses;

        ComPtr<ID3D11DepthStencilState> created;
        const HRESULT hr = Device->CreateDepthStencilState(&desc, created.GetAddressOf());
        if(FAILED(hr)) return hr;

        const auto inserted = DepthStencilStates.emplace(desc, std::move(created));
        *out = inserted.first->second.Get();
        return S_OK;
    } catch(...) {
        return E_OUTOFMEMORY;
    }
}

HRESULT PipelineStateCache::GetRasterizerState(const D3D11_RASTERIZER_DESC& desc,
                                               ID3D11RasterizerState** out) noexcept {
    if(out == nullptr) return E_POINTER;
    *out = nullptr;
    if(!Device) return E_UNEXPECTED;

    try {
        const auto found = RasterizerStates.find(desc);
        if(found != RasterizerStates.end()) {
            ++Hits;
            *out = found->second.Get();
            return S_OK;
        }
        ++Misses;

        ComPtr<ID3D11RasterizerState> created;
        const HRESULT hr = Device->CreateRasterizerState(&desc, created.GetAddressOf());
        if(FAILED(hr)) return hr;

        const auto inserted = RasterizerStates.emplace(desc, std::move(created));
        *out = inserted.first->second.Get();
        return S_OK;
    } catch(...) {
        return E_OUTOFMEMORY;
    }
}

HRESULT PipelineStateCache::GetSamplerState(const D3D11_SAMPLER_DESC& desc,
                                            ID3D11SamplerState** out) noexcept {
    if(out == nullptr) return E_POINTER;
    *out = nullptr;
    if(!Device) return E_UNEXPECTED;

    try {
        const auto found = SamplerStates.find(desc);
        if(found != SamplerStates.end()) {
            ++Hits;
            *out = found->second.Get();
            return S_OK;
        }
        ++Misses;

        ComPtr<ID3D11SamplerState> created;
        const HRESULT hr = Device->CreateSamplerState(&desc, created.GetAddressOf());
        if(FAILED(hr)) return hr;

        const auto inserted = SamplerStates.emplace(desc, std::move(created));
        *out = inserted.first->second.Get();
        return S_OK;
    } catch(...) {
        return E_OUTOFMEMORY;
    }
}

HRESULT PipelineStateCache::GetInputLayout(const D3D11_INPUT_ELEMENT_DESC* elements,
                                           UINT elementCount,
                                           const void* shaderBytecode,
                                           SIZE_T bytecodeSize,
                                           ID3D11InputLayout** out) noexcept {
    if(out == nullptr) return E_POINTER;
    *out = nullptr;
    if(!Device || elements == nullptr || elementCount == 0 ||
       shaderBytecode == nullptr || bytecodeSize == 0) return E_INVALIDARG;

    try {
        InputLayoutKey key;
        key.elements.reserve(elementCount);
        key.bytecodeHash = fnv1aBytes(shaderBytecode, static_cast<std::size_t>(bytecodeSize));
        key.bytecodeSize = static_cast<std::size_t>(bytecodeSize);

        for(UINT index = 0; index < elementCount; ++index) {
            const D3D11_INPUT_ELEMENT_DESC& source = elements[index];
            if(source.SemanticName == nullptr) return E_INVALIDARG;

            InputElementKey element;
            element.semanticName = source.SemanticName;
            element.semanticIndex = source.SemanticIndex;
            element.format = source.Format;
            element.inputSlot = source.InputSlot;
            element.alignedByteOffset = source.AlignedByteOffset;
            element.inputSlotClass = source.InputSlotClass;
            element.instanceDataStepRate = source.InstanceDataStepRate;
            key.elements.push_back(std::move(element));
        }

        const auto found = InputLayouts.find(key);
        if(found != InputLayouts.end()) {
            ++Hits;
            *out = found->second.Get();
            return S_OK;
        }
        ++Misses;

        std::vector<D3D11_INPUT_ELEMENT_DESC> descriptors;
        descriptors.reserve(elementCount);
        for(const InputElementKey& element : key.elements) {
            D3D11_INPUT_ELEMENT_DESC desc{};
            desc.SemanticName = element.semanticName.c_str();
            desc.SemanticIndex = element.semanticIndex;
            desc.Format = element.format;
            desc.InputSlot = element.inputSlot;
            desc.AlignedByteOffset = element.alignedByteOffset;
            desc.InputSlotClass = element.inputSlotClass;
            desc.InstanceDataStepRate = element.instanceDataStepRate;
            descriptors.push_back(desc);
        }

        ComPtr<ID3D11InputLayout> created;
        const HRESULT hr = Device->CreateInputLayout(
            descriptors.data(), elementCount, shaderBytecode, bytecodeSize, created.GetAddressOf());
        if(FAILED(hr)) return hr;

        const auto inserted = InputLayouts.emplace(std::move(key), std::move(created));
        *out = inserted.first->second.Get();
        return S_OK;
    } catch(...) {
        return E_OUTOFMEMORY;
    }
}

PipelineStateCacheStats PipelineStateCache::GetStats() const noexcept {
    PipelineStateCacheStats stats{};
    stats.deviceGeneration   = DeviceGeneration;
    stats.blendStates        = static_cast<std::uint32_t>(BlendStates.size());
    stats.depthStencilStates = static_cast<std::uint32_t>(DepthStencilStates.size());
    stats.rasterizerStates   = static_cast<std::uint32_t>(RasterizerStates.size());
    stats.samplerStates      = static_cast<std::uint32_t>(SamplerStates.size());
    stats.inputLayouts       = static_cast<std::uint32_t>(InputLayouts.size());
    stats.liveStates         = stats.blendStates + stats.depthStencilStates + stats.rasterizerStates +
                               stats.samplerStates + stats.inputLayouts;
    stats.hits               = Hits;
    stats.misses             = Misses;
    return stats;
}

} // namespace G2E
