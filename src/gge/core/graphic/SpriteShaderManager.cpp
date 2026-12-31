#include "SpriteShaderManager.h"

#include "PipelineStateCache.h"
#include "ShaderCache.h"

#include <d3d11_1.h>
#include <d3dcompiler.h>

#include <cstdint>
#include <string>
#include <vector>

namespace G2E {
namespace {
constexpr char kSpriteBatchShader[] = R"(
struct InstanceInput {
    float2 position : I_POSITION;
    float2 axisX : I_AXISX;
    float2 axisY : I_AXISY;
    float2 uvMin : I_UVMIN;
    float2 uvMax : I_UVMAX;
    float opacity : I_OPACITY;
    float alphaMode : I_ALPHAMODE;
     float4 tint : I_TINT;
    float emission : I_EMISSION;
    float gradientEnabled : I_GRADIENT_ENABLED;
    float4 gradientBottom : I_GRADIENT_BOTTOM;
    float4 gradientTop : I_GRADIENT_TOP;
};
struct VertexOutput {
    float4 position : SV_POSITION;
    float2 uv : TEXCOORD0;
    float opacity : TEXCOORD1;
    float alphaMode : TEXCOORD2;
     float4 tint : TEXCOORD3;
    float emission : TEXCOORD4;
    float2 gradientT : TEXCOORD5;
    float gradientEnabled : TEXCOORD6;
    float4 gradientBottom : TEXCOORD7;
    float4 gradientTop : TEXCOORD8;
};
VertexOutput VSMain(InstanceInput input, uint vertexId : SV_VertexID) {
    const float2 corners[6] = {
        float2(0, 0), float2(1, 0), float2(0, 1),
        float2(0, 1), float2(1, 0), float2(1, 1)
    };
    float2 corner = corners[vertexId];
    float2 clip = input.position + input.axisX * corner.x + input.axisY * corner.y;
    VertexOutput output;
    output.position = float4(clip, 0, 1);
    output.uv = lerp(input.uvMin, input.uvMax, corner);
    output.opacity = input.opacity;
    output.alphaMode = input.alphaMode;
        output.tint = input.tint;
    output.emission = input.emission;
    output.gradientT = corner;
    output.gradientEnabled = input.gradientEnabled;
    output.gradientBottom = input.gradientBottom;
    output.gradientTop = input.gradientTop;
    return output;
}
Texture2D image : register(t0);
SamplerState imageSampler : register(s0);
float blackKeyMask(float2 uv, float alphaMode, float threshold, float softness) {
    float4 sampleColor = image.Sample(imageSampler, uv);
    float alpha = alphaMode > 1.5 ? 1.0 : sampleColor.a;
    float brightness = max(sampleColor.r, max(sampleColor.g, sampleColor.b));
    return smoothstep(threshold, threshold + softness, brightness) * alpha;
}
float4 PSMain(VertexOutput input) : SV_TARGET {
    float4 sourceColor = image.Sample(imageSampler, input.uv);
    float4 color = sourceColor;
    if (input.alphaMode > 1.5) color.a = 1.0;
    else if (input.alphaMode > 0.5) color.rgb *= color.a;
    if (input.gradientEnabled > 1.5) {
        float threshold = input.gradientBottom.x;
        float softness = input.gradientBottom.y;
        float brightness = max(sourceColor.r, max(sourceColor.g, sourceColor.b));
        float key = smoothstep(threshold, threshold + softness, brightness);
        float sourceAlpha = input.alphaMode > 1.5 ? 1.0 : sourceColor.a;
        float mask = key * sourceAlpha;
        uint textureWidth, textureHeight;
        image.GetDimensions(textureWidth, textureHeight);
        float2 radius = float2(input.gradientBottom.w / max(textureWidth, 1),
                               input.gradientBottom.w / max(textureHeight, 1));
        float2 offsets[8] = {
            float2(1, 0), float2(-1, 0), float2(0, 1), float2(0, -1),
            float2(0.7071, 0.7071), float2(-0.7071, 0.7071),
            float2(0.7071, -0.7071), float2(-0.7071, -0.7071)
        };
        float nearbyMask = 0.0;
        [unroll]
        for (int sampleIndex = 0; sampleIndex < 8; ++sampleIndex) {
            nearbyMask += blackKeyMask(input.uv + offsets[sampleIndex] * radius,
                                       input.alphaMode, threshold, softness);
        }
        nearbyMask *= 0.125;
        float glowAlpha = saturate(max(0.0, nearbyMask - mask) * input.gradientBottom.z * input.gradientTop.a);
        color.rgb = color.rgb * key + input.gradientTop.rgb * glowAlpha;
        color.a = max(mask, glowAlpha);
    }
    color.rgb *= input.tint.rgb;
    if (input.gradientEnabled > 0.5 && input.gradientEnabled < 1.5) {
        float4 gradient = lerp(input.gradientTop, input.gradientBottom, saturate(input.gradientT.y));
        color *= gradient;
    }
    return color * (input.opacity * input.tint.a * input.emission);
}
)";

std::wstring shaderCachePath(const std::wstring& fileName) {
    wchar_t path[MAX_PATH]{};
    const DWORD length = ::GetModuleFileNameW(nullptr, path, MAX_PATH);
    std::wstring result(path, length);
    const auto slash = result.find_last_of(L"\\/");
    if(slash == std::wstring::npos) return fileName;
    result.resize(slash + 1);
    result += fileName;
    return result;
}

constexpr UINT kSpriteBatchCompileFlags = D3DCOMPILE_ENABLE_STRICTNESS;

using D3DCompileFn = HRESULT(WINAPI*)(LPCVOID, SIZE_T, LPCSTR, const D3D_SHADER_MACRO*, ID3DInclude*,
                                      LPCSTR, LPCSTR, UINT, UINT, ID3DBlob**, ID3DBlob**);

bool compileShaderSource(const char* entryPoint, const char* target, UINT flags,
                         std::vector<std::uint8_t>& byteCode) {
    static HMODULE compilerModule = ::LoadLibraryW(L"d3dcompiler_47.dll");
    static D3DCompileFn compile = compilerModule != nullptr
        ? reinterpret_cast<D3DCompileFn>(::GetProcAddress(compilerModule, "D3DCompile")) : nullptr;
    if(compile == nullptr) return false;

    Microsoft::WRL::ComPtr<ID3DBlob> blob;
    Microsoft::WRL::ComPtr<ID3DBlob> errors;
    const HRESULT hr = compile(kSpriteBatchShader, sizeof(kSpriteBatchShader) - 1, nullptr, nullptr, nullptr,
                               entryPoint, target, flags, 0,
                               blob.GetAddressOf(), errors.GetAddressOf());
    if(FAILED(hr) || !blob) return false;

    const auto* begin = static_cast<const std::uint8_t*>(blob->GetBufferPointer());
    byteCode.assign(begin, begin + blob->GetBufferSize());
    return !byteCode.empty();
}

HRESULT loadOrCompileShader(const char* entryPoint, const char* target, const wchar_t* cachePrefix,
                            std::uint32_t compilerVersion, std::vector<std::uint8_t>& byteCode) {
    const ShaderCacheKey key = MakeShaderCacheKey(
        kSpriteBatchShader, sizeof(kSpriteBatchShader) - 1, entryPoint, target,
        static_cast<std::uint32_t>(kSpriteBatchCompileFlags), compilerVersion);
    const std::wstring cachePath = shaderCachePath(MakeShaderCacheFileName(cachePrefix, key));

    if(ReadShaderCacheFile(cachePath, key, byteCode)) return S_OK;

    if(!compileShaderSource(entryPoint, target, kSpriteBatchCompileFlags, byteCode)) return E_FAIL;
    static_cast<void>(WriteShaderCacheFile(cachePath, key, byteCode.data(), byteCode.size()));
    return S_OK;
}
} // namespace

SpriteShaderManager::~SpriteShaderManager() {
    Release();
}

HRESULT SpriteShaderManager::Fail(HRESULT hr) noexcept {
    Release();
    InitResult = hr;
    return hr;
}

HRESULT SpriteShaderManager::Init(ID3D11Device* device, ID3D11DeviceContext* context,
                                  PipelineStateCache& stateCache) noexcept {
    Release();
    if(device == nullptr || context == nullptr) return Fail(E_UNEXPECTED);

    HRESULT hr = device->QueryInterface(IID_PPV_ARGS(&Device3D1));
    if(FAILED(hr)) return Fail(hr);
    hr = context->QueryInterface(IID_PPV_ARGS(&Context3D1));
    if(FAILED(hr)) return Fail(hr);

    std::vector<std::uint8_t> vertexCode;
    std::vector<std::uint8_t> pixelCode;
    const std::uint32_t compilerVersion = static_cast<std::uint32_t>(D3D_COMPILER_VERSION);
    hr = loadOrCompileShader("VSMain", "vs_4_0", L"sprite_batch_vs", compilerVersion, vertexCode);
    if(FAILED(hr)) return Fail(hr);
    hr = loadOrCompileShader("PSMain", "ps_4_0", L"sprite_batch_ps", compilerVersion, pixelCode);
    if(FAILED(hr)) return Fail(hr);
    hr = device->CreateVertexShader(vertexCode.data(), vertexCode.size(), nullptr,
                                    VertexShader.GetAddressOf());
    if(SUCCEEDED(hr)) {
        hr = device->CreatePixelShader(pixelCode.data(), pixelCode.size(), nullptr,
                                       PixelShader.GetAddressOf());
    }
    if(FAILED(hr)) return Fail(hr);

    if(!stateCache.isReady()) return Fail(E_UNEXPECTED);

    const D3D11_INPUT_ELEMENT_DESC elements[] = {
        {"I_POSITION", 0, DXGI_FORMAT_R32G32_FLOAT, 0, 0, D3D11_INPUT_PER_INSTANCE_DATA, 1},
        {"I_AXISX", 0, DXGI_FORMAT_R32G32_FLOAT, 0, 8, D3D11_INPUT_PER_INSTANCE_DATA, 1},
        {"I_AXISY", 0, DXGI_FORMAT_R32G32_FLOAT, 0, 16, D3D11_INPUT_PER_INSTANCE_DATA, 1},
        {"I_UVMIN", 0, DXGI_FORMAT_R32G32_FLOAT, 0, 24, D3D11_INPUT_PER_INSTANCE_DATA, 1},
        {"I_UVMAX", 0, DXGI_FORMAT_R32G32_FLOAT, 0, 32, D3D11_INPUT_PER_INSTANCE_DATA, 1},
        {"I_OPACITY", 0, DXGI_FORMAT_R32_FLOAT, 0, 40, D3D11_INPUT_PER_INSTANCE_DATA, 1},
        {"I_ALPHAMODE", 0, DXGI_FORMAT_R32_FLOAT, 0, 44, D3D11_INPUT_PER_INSTANCE_DATA, 1},
        {"I_TINT", 0, DXGI_FORMAT_R32G32B32A32_FLOAT, 0, 48, D3D11_INPUT_PER_INSTANCE_DATA, 1},
        {"I_EMISSION", 0, DXGI_FORMAT_R32_FLOAT, 0, 64, D3D11_INPUT_PER_INSTANCE_DATA, 1},
        {"I_GRADIENT_ENABLED", 0, DXGI_FORMAT_R32_FLOAT, 0, 68, D3D11_INPUT_PER_INSTANCE_DATA, 1},
        {"I_GRADIENT_BOTTOM", 0, DXGI_FORMAT_R32G32B32A32_FLOAT, 0, 72, D3D11_INPUT_PER_INSTANCE_DATA, 1},
        {"I_GRADIENT_TOP", 0, DXGI_FORMAT_R32G32B32A32_FLOAT, 0, 88, D3D11_INPUT_PER_INSTANCE_DATA, 1}
    };
    ID3D11InputLayout* inputLayout = nullptr;
    hr = stateCache.GetInputLayout(elements, static_cast<UINT>(sizeof(elements) / sizeof(elements[0])),
                                   vertexCode.data(), static_cast<SIZE_T>(vertexCode.size()), &inputLayout);
    if(SUCCEEDED(hr) && inputLayout != nullptr) InputLayout = inputLayout;
    if(FAILED(hr)) return Fail(hr);

    D3D11_SAMPLER_DESC samplerDesc{};
    samplerDesc.Filter = D3D11_FILTER_MIN_MAG_MIP_LINEAR;
    samplerDesc.AddressU = D3D11_TEXTURE_ADDRESS_CLAMP;
    samplerDesc.AddressV = D3D11_TEXTURE_ADDRESS_CLAMP;
    samplerDesc.AddressW = D3D11_TEXTURE_ADDRESS_CLAMP;
    samplerDesc.MaxLOD = D3D11_FLOAT32_MAX;
    ID3D11SamplerState* linearSampler = nullptr;
    hr = stateCache.GetSamplerState(samplerDesc, &linearSampler);
    if(SUCCEEDED(hr) && linearSampler != nullptr) SamplerLinear = linearSampler;
    samplerDesc.Filter = D3D11_FILTER_MIN_MAG_MIP_POINT;
    ID3D11SamplerState* nearestSampler = nullptr;
    if(SUCCEEDED(hr)) hr = stateCache.GetSamplerState(samplerDesc, &nearestSampler);
    if(SUCCEEDED(hr) && nearestSampler != nullptr) SamplerNearest = nearestSampler;

    D3D11_BLEND_DESC blendDesc{};
    blendDesc.RenderTarget[0].BlendEnable = TRUE;
    blendDesc.RenderTarget[0].BlendOp = D3D11_BLEND_OP_ADD;
    blendDesc.RenderTarget[0].BlendOpAlpha = D3D11_BLEND_OP_ADD;
    blendDesc.RenderTarget[0].SrcBlendAlpha = D3D11_BLEND_ONE;
    blendDesc.RenderTarget[0].DestBlendAlpha = D3D11_BLEND_INV_SRC_ALPHA;
    blendDesc.RenderTarget[0].RenderTargetWriteMask = D3D11_COLOR_WRITE_ENABLE_ALL;
    const D3D11_BLEND sourceBlend[5] = {D3D11_BLEND_ONE, D3D11_BLEND_ONE,
        D3D11_BLEND_DEST_COLOR, D3D11_BLEND_ONE, D3D11_BLEND_ONE};
    const D3D11_BLEND destinationBlend[5] = {D3D11_BLEND_INV_SRC_ALPHA, D3D11_BLEND_ONE,
        D3D11_BLEND_INV_SRC_ALPHA, D3D11_BLEND_INV_SRC_COLOR, D3D11_BLEND_ONE};
    for(std::size_t index = 0; index < BlendStates.size() && SUCCEEDED(hr); ++index) {
        blendDesc.RenderTarget[0].SrcBlend = sourceBlend[index];
        blendDesc.RenderTarget[0].DestBlend = destinationBlend[index];
        ID3D11BlendState* blendState = nullptr;
        hr = stateCache.GetBlendState(blendDesc, &blendState);
        if(SUCCEEDED(hr) && blendState != nullptr) BlendStates[index] = blendState;
    }

    D3D11_DEPTH_STENCIL_DESC depthDesc{};
    depthDesc.DepthEnable = FALSE;
    depthDesc.DepthWriteMask = D3D11_DEPTH_WRITE_MASK_ZERO;
    depthDesc.DepthFunc = D3D11_COMPARISON_ALWAYS;
    ID3D11DepthStencilState* depthState = nullptr;
    if(SUCCEEDED(hr)) hr = stateCache.GetDepthStencilState(depthDesc, &depthState);
    if(SUCCEEDED(hr) && depthState != nullptr) DepthState = depthState;

    D3D11_RASTERIZER_DESC rasterizerDesc{};
    rasterizerDesc.FillMode = D3D11_FILL_SOLID;
    rasterizerDesc.CullMode = D3D11_CULL_NONE;
    rasterizerDesc.DepthClipEnable = TRUE;
    ID3D11RasterizerState* rasterizerState = nullptr;
    if(SUCCEEDED(hr)) hr = stateCache.GetRasterizerState(rasterizerDesc, &rasterizerState);
    if(SUCCEEDED(hr) && rasterizerState != nullptr) RasterizerState = rasterizerState;
    if(FAILED(hr)) return Fail(hr);

    Ready = true;
    InitResult = S_OK;
    return S_OK;
}

void SpriteShaderManager::Release() noexcept {
    Ready = false;
    InitResult = 0x80004005L; // E_FAIL

    if(Context3D1) {
        ID3D11ShaderResourceView* nullView = nullptr;
        Context3D1->PSSetShaderResources(0, 1, &nullView);
        ID3D11Buffer* nullBuffer = nullptr;
        UINT stride = 0;
        UINT offset = 0;
        Context3D1->IASetVertexBuffers(0, 1, &nullBuffer, &stride, &offset);
        Context3D1->IASetInputLayout(nullptr);
        Context3D1->VSSetShader(nullptr, nullptr, 0);
        Context3D1->PSSetShader(nullptr, nullptr, 0);
    }

    RasterizerState.Reset();
    DepthState.Reset();
    for(auto& blendState : BlendStates) blendState.Reset();
    SamplerLinear.Reset();
    SamplerNearest.Reset();
    InputLayout.Reset();
    PixelShader.Reset();
    VertexShader.Reset();
    Context3D1.Reset();
    Device3D1.Reset();
}
} // namespace G2E
