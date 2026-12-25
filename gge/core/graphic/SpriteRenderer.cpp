#include "SpriteRenderer.h"

#include "Device.h"
#include "PipelineStateCache.h"
#include "Render2D.h"

#include <d2d1_1helper.h>
#include <d3d11_1.h>
#include <d3dcompiler.h>

#include <algorithm>
#include <cmath>
#include <cstring>
#include <fstream>
#include <functional>
#include <limits>
#include <utility>
#include <vector>

namespace G2E {
namespace {
// 连续多少帧未被绘制的纹理会被回收。
//
// 太小的保留帧数（例如 2 帧）会让「短暂隐藏后又显示」的精灵反复
// 重新上传纹理（一次几 MB 的 GPU 拷贝，表现为偶发卡顿）。显存压力
// 由预算回收负责，这里给出约 1 秒的宽限期。
constexpr std::uint64_t kSpriteCacheRetentionFrames = 60;

// GpuSpriteInstance 定义在 SpriteRenderer.h 中（供成员缓冲复用），这里只保留布局校验常量。
constexpr std::size_t kGpuSpriteInstanceStride = sizeof(float) * 26;

Transform2D fromD2DMatrix(const D2D1_MATRIX_3X2_F& matrix) noexcept {
    return Transform2D(matrix._11, matrix._12, matrix._21,
                       matrix._22, matrix._31, matrix._32);
}

D2D1_MATRIX_3X2_F toD2DMatrix(const Transform2D& transform) noexcept {
    return D2D1::Matrix3x2F(transform.m11, transform.m12, transform.m21,
                            transform.m22, transform.m31, transform.m32);
}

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

// 着色器缓存路径：与可执行文件同目录。
// 首次运行编译并写出 .cso，之后启动直接读取字节码，避免 D3DCompile 的冷启动开销。
std::wstring shaderCachePath(const wchar_t* fileName) {
    wchar_t path[MAX_PATH]{};
    const DWORD length = ::GetModuleFileNameW(nullptr, path, MAX_PATH);
    std::wstring result(path, length);
    const auto slash = result.find_last_of(L"\\/");
    if(slash == std::wstring::npos) return fileName;
    result.resize(slash + 1);
    result += fileName;
    return result;
}

bool readShaderCache(const std::wstring& path, std::vector<std::uint8_t>& byteCode) {
    std::ifstream file(path, std::ios::binary | std::ios::ate);
    if(!file) return false;

    const std::streamsize size = file.tellg();
    if(size <= 0) return false;

    byteCode.resize(static_cast<std::size_t>(size));
    file.seekg(0, std::ios::beg);
    return static_cast<bool>(file.read(reinterpret_cast<char*>(byteCode.data()), size));
}

void writeShaderCache(const std::wstring& path, const std::vector<std::uint8_t>& byteCode) {
    std::ofstream file(path, std::ios::binary | std::ios::trunc);
    if(!file) return; // 安装目录只读时忽略缓存失败
    file.write(reinterpret_cast<const char*>(byteCode.data()), static_cast<std::streamsize>(byteCode.size()));
}

// d3dcompiler 动态加载：缓存命中时进程完全不依赖 d3dcompiler_47.dll。
using D3DCompileFn = HRESULT(WINAPI*)(LPCVOID, SIZE_T, LPCSTR, const D3D_SHADER_MACRO*, ID3DInclude*,
                                      LPCSTR, LPCSTR, UINT, UINT, ID3DBlob**, ID3DBlob**);

bool compileShaderSource(const char* entryPoint, const char* target, std::vector<std::uint8_t>& byteCode) {
    static HMODULE compilerModule = ::LoadLibraryW(L"d3dcompiler_47.dll");
    static D3DCompileFn compile = compilerModule != nullptr
        ? reinterpret_cast<D3DCompileFn>(::GetProcAddress(compilerModule, "D3DCompile")) : nullptr;
    if(compile == nullptr) return false;

    ComPtr<ID3DBlob> blob;
    ComPtr<ID3DBlob> errors;
    const HRESULT hr = compile(kSpriteBatchShader, sizeof(kSpriteBatchShader) - 1, nullptr, nullptr, nullptr,
                               entryPoint, target, D3DCOMPILE_ENABLE_STRICTNESS, 0,
                               blob.GetAddressOf(), errors.GetAddressOf());
    if(FAILED(hr) || !blob) return false;

    const auto* begin = static_cast<const std::uint8_t*>(blob->GetBufferPointer());
    byteCode.assign(begin, begin + blob->GetBufferSize());
    return !byteCode.empty();
}

HRESULT loadOrCompileShader(const char* entryPoint, const char* target, const wchar_t* cacheName,
                            std::vector<std::uint8_t>& byteCode) {
    const std::wstring cachePath = shaderCachePath(cacheName);
    // 预编译字节码可用时直接使用。版本后缀（_v1）保证着色器源码变化时不会误命中旧缓存。
    if(readShaderCache(cachePath, byteCode) && !byteCode.empty()) return S_OK;

    if(!compileShaderSource(entryPoint, target, byteCode)) return E_FAIL;
    writeShaderCache(cachePath, byteCode);
    return S_OK;
}
} // namespace

SpriteRenderer::SpriteRenderer(Render2D& host) noexcept : Host(host) {}

SpriteRenderer::~SpriteRenderer() {
    Release();
}

HRESULT SpriteRenderer::Init() noexcept {
    // GPU 批次是可选优化；设备/驱动不支持时保留完整 D2D 路径。
    return InitializeSpriteBatchPipeline();
}

void SpriteRenderer::Release() noexcept {
    // 先释放批处理管线（内部持有 / 借用 GPU 纹理 SRV），再清空纹理缓存。
    ReleaseSpriteBatchPipeline();
    ClearSpriteCache();
}

void SpriteRenderer::ReleaseForDeviceLost() noexcept {
    ClearSpriteCache();
    ReleaseSpriteBatchPipeline();
}

void SpriteRenderer::BeginFrame() noexcept {
    SpriteDrawCount = 0;
    SpriteSingleCallCount = 0;
    SpriteBatchCallCount = 0;
    SpriteBatchScratchAllocations = 0;
    Uploads.BeginFrame();
    SpriteCacheHits = 0;
    SpriteCacheMisses = 0;
    SpriteCacheEvictions = 0;
    GpuSpriteDrawCallCount = 0;
    GpuSpriteCacheHits = 0;
    GpuSpriteCacheMisses = 0;
    GpuSpriteCacheEvictions = 0;

    // 帧号驱动纹理缓存回收：本帧没有被任何 DrawSprite 触达的旧纹理会被释放。
    ++FrameStamp;
    // 新的帧从实例环头部重新开始（首次写入时 DISCARD）。
    InstanceRing.BeginFrame();
    // 剔除视口跟随当前渲染目标尺寸，并清零本帧剔除统计。
    Culling.BeginFrame(static_cast<float>(Host.getWidth()), static_cast<float>(Host.getHeight()));
    PruneSpriteTextures();
    PruneGpuSpriteTextures();
    // 预算回收同样只在帧边界兜底一次，绘制期间由插入路径保证不失控。
    EnforceSpriteCacheBudget();
    EnforceGpuSpriteCacheBudget();
}

void SpriteRenderer::EndFrame() noexcept {
    // 帧结束时统一把缓存收敛回预算，避免逐精灵做尾部检查；
    // 超预算但本帧仍需绘制的纹理可以一直用到本帧画完。
    // 批次构建期间借用的 SRV 已在提交后消费，此时可以安全驱逐本帧纹理。
    EnforceSpriteCacheBudget();
    EnforceGpuSpriteCacheBudget();
}

void SpriteRenderer::ReleaseBackBufferViews() noexcept {
    // 实例环形缓冲与后台缓冲无关；游标会在下一次 BeginFrame 重置。
}

void SpriteRenderer::AppendGpuResourceStats(GpuResourceStats& stats) const noexcept {
    stats.liveTextures += static_cast<std::uint32_t>(SpriteTextures.size());
    // 每个 GPU 缓存条目持有一张纹理（由 SRV 间接持有）和一个 SRV。
    stats.liveTextures += static_cast<std::uint32_t>(GpuSpriteTextures.size());
    stats.liveViews += static_cast<std::uint32_t>(GpuSpriteTextures.size());

    if(InstanceRing.isReady()) {
        ++stats.liveBuffers;
        stats.bufferBytes += static_cast<std::uint64_t>(InstanceRing.getCapacityBytes());
    }

    // 渲染状态 / 采样器 / InputLayout 由 PipelineStateCache 统计；这里只补充
    // 缓存之外的批处理着色器对象，避免同一底层状态被重复计数。
    if(SpriteBatchVertexShader.Get() != nullptr) ++stats.livePipelineStates;
    if(SpriteBatchPixelShader.Get() != nullptr) ++stats.livePipelineStates;

    stats.cachedTextureBytes += static_cast<std::uint64_t>(SpriteCacheBytes) +
                                static_cast<std::uint64_t>(GpuSpriteCacheBytes);
}

HRESULT SpriteRenderer::AcquireSpriteBitmap(const Sprite& sprite, ID2D1Bitmap1** bitmap) {
    if(bitmap == nullptr) return E_POINTER;
    *bitmap = nullptr;
    if(!Host.Context2D)   return E_UNEXPECTED;
    if(!sprite.hasTexture()) return S_FALSE;

    const std::uint64_t storageID = sprite.getTextureStorageID();
    const std::uint64_t revision = sprite.getTextureRevision();

    const std::uint32_t resourceGeneration = Host.getResourceGeneration();
    const auto found = SpriteTextures.find(storageID);
    if(found != SpriteTextures.end()) {
        if(found->second.generation == resourceGeneration && found->second.revision == revision) {
            TouchSpriteTexture(found->second);
            ++SpriteCacheHits;
            *bitmap = found->second.bitmap.Get();
            return S_OK;
        }
        // 修订号变化或设备代次变化：旧条目直接丢弃，按 miss 重新上传。
        SpriteCacheBytes -= found->second.byteSize;
        SpriteTextureUsage.erase(found->second.usage);
        SpriteTextures.erase(found);
    }
    ++SpriteCacheMisses;

    const BitmapData& data = sprite.getTexture();

    D2D1_ALPHA_MODE alphaMode = D2D1_ALPHA_MODE_STRAIGHT;
    switch(data.getAlphaMode()) {
    case BitmapAlphaMode::Premultiplied: alphaMode = D2D1_ALPHA_MODE_PREMULTIPLIED; break;
    case BitmapAlphaMode::AlphaOpaque:   alphaMode = D2D1_ALPHA_MODE_IGNORE;        break;
    case BitmapAlphaMode::Straight:      alphaMode = D2D1_ALPHA_MODE_STRAIGHT;      break;
    }

    // PngBitmap 解码后为 BGRA（预乘 alpha），与 D2D 位图格式一致。
    const D2D1_BITMAP_PROPERTIES1 properties = D2D1::BitmapProperties1(
        D2D1_BITMAP_OPTIONS_NONE,
        D2D1::PixelFormat(DXGI_FORMAT_B8G8R8A8_UNORM, alphaMode));

    const std::size_t byteSize = static_cast<std::size_t>(data.width()) * data.height() * 4;
    // 插入前先驱逐最旧条目，保证本帧后续绘制不会持续把缓存撑大；
    // 单个纹理本身超过预算时允许临时超限，帧结束时再统一回收。
    while(SpriteCacheBytes > SpriteCacheBudgetBytes || byteSize > SpriteCacheBudgetBytes - SpriteCacheBytes) {
        if(!EvictOldestSpriteTexture()) break;
    }

    ComPtr<ID2D1Bitmap1> created;
    const HRESULT hr = Host.Context2D->CreateBitmap(
        D2D1::SizeU(data.width(), data.height()),
        data.getPixels().data(),
        static_cast<UINT32>(data.getRowPitch()),
        &properties,
        created.GetAddressOf());
    if(FAILED(hr)) {
        Uploads.RecordFailedUpload();
        return hr;
    }

    auto [entry, inserted] = SpriteTextures.emplace(storageID, SpriteTextureCacheEntry{});
    static_cast<void>(inserted);
    entry->second.revision      = revision;
    entry->second.generation    = resourceGeneration;
    entry->second.lastUsedFrame = FrameStamp;
    entry->second.byteSize      = byteSize;
    entry->second.bitmap        = std::move(created);
    SpriteCacheBytes += entry->second.byteSize;
    Uploads.RecordD2DUpload(static_cast<std::uint64_t>(data.getRowPitch()) * data.height());
    // 新条目直接放到使用顺序的队首；本帧重复绘制时 Touch 会提前返回。
    SpriteTextureUsage.push_front(storageID);
    entry->second.usage = SpriteTextureUsage.begin();
    *bitmap = entry->second.bitmap.Get();
    return S_OK;
}

HRESULT SpriteRenderer::DrawSprite(const Sprite& sprite) {
    if(sprite.hasGradientShader() || sprite.hasBlackBackgroundShader()) {
        const Sprite* sprites[] = {&sprite};
        return DrawSprites(sprites, 1);
    }

    const HRESULT drawingHr = Host.EnsureDrawing();
    if(FAILED(drawingHr)) return drawingHr;
    ++SpriteSingleCallCount;

    D2D1_MATRIX_3X2_F cameraD2D{};
    Host.Context2D->GetTransform(&cameraD2D);

    return DrawSpriteWithTransform(sprite, fromD2DMatrix(cameraD2D));
}

Transform2D SpriteRenderer::BuildSpriteTransform(const Sprite& sprite, const Transform2D& camera,
                                                 bool* hasLocalTransform) const noexcept {
    // 局部翻转 / 旋转由 Sprite 统一提供（围绕锚点，内部带脏标记缓存），
    // 再叠加当前相机变换。
    const Transform2D& local = sprite.getLocalTransform();

    Transform2D adjustedCamera = camera;
    const float scrollX = (1.0f - sprite.getScrollFactorX()) * SpriteCameraScrollX;
    const float scrollY = (1.0f - sprite.getScrollFactorY()) * SpriteCameraScrollY;
    adjustedCamera.m31 += camera.m11 * scrollX + camera.m21 * scrollY;
    adjustedCamera.m32 += camera.m12 * scrollX + camera.m22 * scrollY;

    const bool needsTransform = !local.isIdentity() || scrollX != 0.0f || scrollY != 0.0f;
    if(hasLocalTransform != nullptr) *hasLocalTransform = needsTransform;
    return needsTransform ? local * adjustedCamera : camera;
}

HRESULT SpriteRenderer::DrawSpriteWithTransform(const Sprite& sprite, const Transform2D& camera) {
    if(!sprite.getExists() || !sprite.Visible) return S_FALSE;

    // 先做纯 CPU 校验：无效精灵（零尺寸目标 / 帧完全越界）不应触发纹理上传，
    // 也不应该污染纹理缓存。
    const SpriteRect destination = sprite.getDestinationRect();
    if(!(destination.width > 0.0f) || !(destination.height > 0.0f)) return S_FALSE;

    const TextureView view = sprite.getTextureView();
    if(!view.isValid()) return S_FALSE;

    bool hasLocalTransform = false;
    const Transform2D spriteTransform = BuildSpriteTransform(sprite, camera, &hasLocalTransform);

    // 屏幕空间 AABB 剔除：离屏精灵在触碰 D2D 与纹理缓存之前就被拒绝。
    if(Culling.ShouldCull(spriteTransform, destination)) return S_FALSE;

    const HRESULT drawingHr = Host.EnsureDrawing();
    if(FAILED(drawingHr)) return drawingHr;

    ID2D1Bitmap1* bitmap = nullptr;
    const HRESULT hr = AcquireSpriteBitmap(sprite, &bitmap);
    if(FAILED(hr) || bitmap == nullptr) return hr;

    const TextureRegion& source = view.getRegion();
    const D2D1_RECT_F destinationRect = D2D1::RectF(
        destination.x, destination.y,
        destination.x + destination.width, destination.y + destination.height);
    const D2D1_RECT_F sourceRect = D2D1::RectF(
        source.x, source.y,
        source.x + source.width, source.y + source.height);

    if(hasLocalTransform) Host.Context2D->SetTransform(toD2DMatrix(spriteTransform));

    const D2D1_BITMAP_INTERPOLATION_MODE interpolation = sprite.getAntialiasing()
        ? D2D1_BITMAP_INTERPOLATION_MODE_LINEAR
        : D2D1_BITMAP_INTERPOLATION_MODE_NEAREST_NEIGHBOR;
    Host.Context2D->SetPrimitiveBlend(sprite.getBlendMode() == 1 || sprite.getBlendMode() == 4
        ? D2D1_PRIMITIVE_BLEND_ADD : D2D1_PRIMITIVE_BLEND_SOURCE_OVER);
    Host.Context2D->DrawBitmap(
        bitmap,
        &destinationRect,
        sprite.getOpacity() * (sprite.getBlendMode() == 4 ? sprite.getEmission() : 1.0f),
        interpolation,
        &sourceRect);
    Host.Context2D->SetPrimitiveBlend(D2D1_PRIMITIVE_BLEND_SOURCE_OVER);

    if(hasLocalTransform) Host.Context2D->SetTransform(toD2DMatrix(camera));
    ++SpriteDrawCount;

    // 注意：这里不再逐精灵调用 PruneSpriteTextures()。
    // 过期回收在 BeginFrame 统一处理，预算回收在纹理插入前与 EndFrame 处理。
    return S_OK;
}

HRESULT SpriteRenderer::DrawSprites(const Sprite* const* sprites, std::size_t count) {
    static_assert(sizeof(GpuSpriteInstance) == kGpuSpriteInstanceStride,
                  "GPU sprite instance layout must match the vertex shader input");
    if(!Host.Context2D) return E_UNEXPECTED;
    if(!sprites && count != 0) return E_POINTER;
    if(count == 0) return S_OK;
    ++SpriteBatchCallCount;

    if(!SpriteBatchPipelineReady) {
        const HRESULT drawingHr = Host.EnsureDrawing();
        if(FAILED(drawingHr)) return drawingHr;

        D2D1_MATRIX_3X2_F cameraD2D{};
        Host.Context2D->GetTransform(&cameraD2D);
        const Transform2D camera = fromD2DMatrix(cameraD2D);
        for(std::size_t index = 0; index < count; ++index) {
            if(sprites[index] == nullptr) return E_POINTER;
            const HRESULT result = DrawSpriteWithTransform(*sprites[index], camera);
            if(FAILED(result)) return result;
        }
        return S_OK;
    }

    // 相机 / 外部变换在一批绘制内保持不变，只取一次。
    // 注意：Context2D 的变换由 SetTransform 维护，即使尚未 BeginDraw 也可以读取。
    D2D1_MATRIX_3X2_F cameraD2D{};
    Host.Context2D->GetTransform(&cameraD2D);
    const Transform2D camera = fromD2DMatrix(cameraD2D);

    // 复用成员缓冲：一帧多次小批次提交不再每次创建 / 释放两个 vector。
    // 正常渲染流程不会重入 DrawSprites；若发生重入则退回局部缓冲，避免踩坏外层数据。
    std::vector<GpuSpriteInstance> localInstances;
    std::vector<GpuSpriteRun>      localRuns;
    const bool useScratch = !SpriteBatchScratchInUse;
    SpriteBatchScratchInUse = true;
    struct ScratchGuard {
        bool& inUse;
        ~ScratchGuard() noexcept {inUse = false;}
    } scratchGuard{SpriteBatchScratchInUse};

    std::vector<GpuSpriteInstance>& instances = useScratch ? SpriteBatchInstances : localInstances;
    std::vector<GpuSpriteRun>&      runs      = useScratch ? SpriteBatchRuns : localRuns;
    instances.clear();
    runs.clear(); // 释放上一批的 SRV 引用；容量保留供后续批次复用
    const std::size_t instanceCapacityBefore = instances.capacity();
    const std::size_t runCapacityBefore      = runs.capacity();
    instances.reserve(count);
    runs.reserve((std::min)(count, static_cast<std::size_t>(64)));
    bool canUseGpu = true;

    // 循环外缓存目标尺寸与 NDC 缩放，避免逐精灵重复 getWidth()/getHeight()。
    const float targetWidth  = static_cast<float>(Host.getWidth());
    const float targetHeight = static_cast<float>(Host.getHeight());
    const float clipScaleX   = targetWidth > 0.0f ? 2.0f / targetWidth : 0.0f;
    const float clipScaleY   = targetHeight > 0.0f ? 2.0f / targetHeight : 0.0f;

    for(std::size_t index = 0; index < count; ++index) {
        if(sprites[index] == nullptr) {
            canUseGpu = false;
            break;
        }

        const Sprite& sprite = *sprites[index];
        if(!sprite.getExists() || !sprite.Visible) {
            // 跳过项不产生实例，因此不会打断同纹理 run；
            // 下一个可绘制精灵仍可续接上一段 run。
            continue;
        }
        const SpriteRect destination = sprite.getDestinationRect();
        const TextureView view = sprite.getTextureView();
        if(!(destination.width > 0.0f) || !(destination.height > 0.0f) || !view.isValid()) {
            continue;
        }

        const Transform2D transform = BuildSpriteTransform(sprite, camera, nullptr);
        // 一次变换得到屏幕四角与 AABB；四角直接复用给实例位置 / 轴向量。
        SpriteScreenQuad quad;
        if(Culling.ShouldCull(transform, destination, &quad)) continue;

        const std::uint64_t storageID = sprite.getTextureStorageID();
        const std::uint64_t revision = sprite.getTextureRevision();
        const SpriteBatchKey key(storageID, revision, sprite.getBlendMode(), sprite.getAntialiasing());
        const bool sameRun = !runs.empty() && runs.back().key == key;
        ID3D11ShaderResourceView* rawView = nullptr;
        HRESULT viewHr = S_OK;
        if(sameRun) {
            rawView = runs.back().view;
            // 命中 / 未命中都按纹理（AcquireGpuSpriteView 调用）计数；
            // 同一 run 内的后续精灵不再重复计入，避免统计口径不一致。
        } else {
            viewHr = AcquireGpuSpriteView(sprite, &rawView);
        }
        if(FAILED(viewHr) || rawView == nullptr) {
            canUseGpu = false;
            break;
        }

        const TextureRegion& source = view.getRegion();
        const BitmapData& texture = sprite.getTexture();
        const float textureWidth  = static_cast<float>(texture.width());
        const float textureHeight = static_cast<float>(texture.height());
        GpuSpriteInstance instance{};
        instance.position[0] = quad.p00.x * clipScaleX - 1.0f;
        instance.position[1] = 1.0f - quad.p00.y * clipScaleY;
        instance.axisX[0] = (quad.p10.x - quad.p00.x) * clipScaleX;
        instance.axisX[1] = -(quad.p10.y - quad.p00.y) * clipScaleY;
        instance.axisY[0] = (quad.p01.x - quad.p00.x) * clipScaleX;
        instance.axisY[1] = -(quad.p01.y - quad.p00.y) * clipScaleY;
        instance.uvMin[0] = source.x / textureWidth;
        instance.uvMin[1] = source.y / textureHeight;
        instance.uvMax[0] = (source.x + source.width) / textureWidth;
        instance.uvMax[1] = (source.y + source.height) / textureHeight;
        instance.opacity = sprite.getOpacity();
            const std::uint32_t tint = sprite.getColor();
            instance.tint[0] = static_cast<float>((tint >> 16) & 0xFFu) / 255.0f;
            instance.tint[1] = static_cast<float>((tint >> 8) & 0xFFu) / 255.0f;
            instance.tint[2] = static_cast<float>(tint & 0xFFu) / 255.0f;
            instance.tint[3] = static_cast<float>((tint >> 24) & 0xFFu) / 255.0f;
            instance.emission = sprite.getBlendMode() == 4 ? sprite.getEmission() : 1.0f;
            instance.gradientEnabled = sprite.hasBlackBackgroundShader() ? 2.0f :
                sprite.hasGradientShader() ? 1.0f : 0.0f;
            const std::uint32_t gradientColors[2] = {sprite.getGradientBottomColor(), sprite.getGradientTopColor()};
            float* gradientTargets[2] = {instance.gradientBottom, instance.gradientTop};
            for(std::size_t colorIndex = 0; colorIndex < 2; ++colorIndex) {
                const std::uint32_t gradientColor = gradientColors[colorIndex];
                gradientTargets[colorIndex][0] = static_cast<float>((gradientColor >> 16) & 0xFFu) / 255.0f;
                gradientTargets[colorIndex][1] = static_cast<float>((gradientColor >> 8) & 0xFFu) / 255.0f;
                gradientTargets[colorIndex][2] = static_cast<float>(gradientColor & 0xFFu) / 255.0f;
                gradientTargets[colorIndex][3] = static_cast<float>((gradientColor >> 24) & 0xFFu) / 255.0f;
            }
            if(sprite.hasBlackBackgroundShader()) {
                instance.gradientBottom[0] = sprite.getBlackBackgroundThreshold();
                instance.gradientBottom[1] = sprite.getBlackBackgroundSoftness();
                instance.gradientBottom[2] = sprite.getBlackBackgroundGlowStrength();
                instance.gradientBottom[3] = sprite.getBlackBackgroundGlowRadius();
                const std::uint32_t glowColor = sprite.getBlackBackgroundGlowColor();
                instance.gradientTop[0] = static_cast<float>((glowColor >> 16) & 0xFFu) / 255.0f;
                instance.gradientTop[1] = static_cast<float>((glowColor >> 8) & 0xFFu) / 255.0f;
                instance.gradientTop[2] = static_cast<float>(glowColor & 0xFFu) / 255.0f;
                instance.gradientTop[3] = static_cast<float>((glowColor >> 24) & 0xFFu) / 255.0f;
            }
        switch(texture.getAlphaMode()) {
        case BitmapAlphaMode::AlphaOpaque:   instance.alphaMode = 2.0f; break;
        case BitmapAlphaMode::Straight:      instance.alphaMode = 1.0f; break;
        case BitmapAlphaMode::Premultiplied: instance.alphaMode = 0.0f; break;
        }

        if(!sameRun) {
            GpuSpriteRun run;
            run.first = instances.size();
            run.key = key;
            run.view = rawView;
            runs.push_back(run);
        }
        instances.push_back(instance);
        ++runs.back().count;
    }

    // 容量增长即表示本次调用发生了一次堆分配；稳态复用时应保持 0。
    if(useScratch) {
        if(instances.capacity() != instanceCapacityBefore) ++SpriteBatchScratchAllocations;
        if(runs.capacity() != runCapacityBefore)           ++SpriteBatchScratchAllocations;
    }

    if(!canUseGpu) {
        const HRESULT drawingHr = Host.EnsureDrawing();
        if(FAILED(drawingHr)) return drawingHr;
        HRESULT result = S_OK;
        for(std::size_t index = 0; index < count; ++index) {
            if(sprites[index] == nullptr) return E_POINTER;
            result = DrawSpriteWithTransform(*sprites[index], camera);
            if(FAILED(result)) return result;
        }
        return result;
    }
    if(instances.empty()) return S_OK;

    // 纯精灵帧从未开启 D2D：直接提交 D3D，无需 EndDraw / SetTarget / BeginDraw 往返。
    const bool d2dWasActive = Host.Drawing;
    if(d2dWasActive) {
        // EndDraw flushes all earlier D2D commands before the shared backbuffer is rebound to D3D.
        const HRESULT endHr = Host.EndDrawing();
        if(FAILED(endHr)) {
            Host.DiscardTarget();
            ClearSpriteCache();
            ReleaseSpriteBatchPipeline();
            Host.OnDeviceLost(endHr);
            return endHr;
        }
        Host.Context2D->SetTarget(nullptr);
    }

    // 环形缓冲负责追加 / 回卷 / 扩容与 Map 标志选择（帧首与回卷用 DISCARD，
    // 其余批次用 NO_OVERWRITE 追加）；返回本次批次的起始元素下标。
    std::size_t instanceOffset = 0;
    const HRESULT writeHr = InstanceRing.Write(instances.data(), instances.size(), &instanceOffset);
    if(FAILED(writeHr)) {
        Uploads.RecordFailedUpload();
        // 写入失败（设备丢失 / 超过最大缓冲等）：按原顺序回退到 D2D。
        const HRESULT drawingHr = Host.EnsureDrawing();
        if(FAILED(drawingHr)) return drawingHr;
        for(std::size_t index = 0; index < count; ++index) {
            if(sprites[index] == nullptr) return E_POINTER;
            const HRESULT result = DrawSpriteWithTransform(*sprites[index], camera);
            if(FAILED(result)) return result;
        }
        return S_OK;
    }
    Uploads.RecordBufferUpload(static_cast<std::uint64_t>(instances.size()) *
                               static_cast<std::uint64_t>(sizeof(GpuSpriteInstance)));
    // 自动扩容后同步期望容量，设备恢复重建时沿用扩容后的值。
    SpriteBatchInstanceCapacity = InstanceRing.getCapacity();

    ID3D11RenderTargetView* target = Host.getRTV();
    Context3D1->OMSetRenderTargets(1, &target, nullptr);
    D3D11_VIEWPORT viewport{};
    viewport.Width = static_cast<float>(Host.getWidth());
    viewport.Height = static_cast<float>(Host.getHeight());
    viewport.MinDepth = 0.0f;
    viewport.MaxDepth = 1.0f;
    Context3D1->RSSetViewports(1, &viewport);
    // 显式关闭裁剪（D2D / 外部代码可能开启了 scissor）。
    Context3D1->RSSetScissorRects(0, nullptr);
    Context3D1->RSSetState(SpriteBatchRasterizerState.Get());
    Context3D1->OMSetDepthStencilState(SpriteBatchDepthState.Get(), 0);
    Context3D1->IASetInputLayout(SpriteBatchInputLayout.Get());
    Context3D1->IASetPrimitiveTopology(D3D11_PRIMITIVE_TOPOLOGY_TRIANGLELIST);
    ID3D11Buffer* instanceBuffer = InstanceRing.getBuffer();
    const UINT stride = static_cast<UINT>(InstanceRing.getElementStride());
    const UINT offset = 0;
    Context3D1->IASetVertexBuffers(0, 1, &instanceBuffer, &stride, &offset);
    Context3D1->VSSetShader(SpriteBatchVertexShader.Get(), nullptr, 0);
    Context3D1->PSSetShader(SpriteBatchPixelShader.Get(), nullptr, 0);
    Context3D1->GSSetShader(nullptr, nullptr, 0);
    Context3D1->HSSetShader(nullptr, nullptr, 0);
    Context3D1->DSSetShader(nullptr, nullptr, 0);
    Context3D1->CSSetShader(nullptr, nullptr, 0);
    for(const GpuSpriteRun& run : runs) {
        const std::size_t blendIndex = run.key.getBlendStateIndex();
        Context3D1->OMSetBlendState(SpriteBatchBlendStates[blendIndex].Get(), nullptr, 0xffffffff);
        ID3D11SamplerState* sampler = (run.key.usesLinearSampling()
            ? SpriteBatchSamplerLinear : SpriteBatchSamplerNearest).Get();
        Context3D1->PSSetSamplers(0, 1, &sampler);
        ID3D11ShaderResourceView* view = run.view;
        Context3D1->PSSetShaderResources(0, 1, &view);
        Context3D1->DrawInstanced(6, static_cast<UINT>(run.count), 0,
                                  static_cast<UINT>(run.first + instanceOffset));
        ++GpuSpriteDrawCallCount;
    }
    ID3D11ShaderResourceView* nullView = nullptr;
    Context3D1->PSSetShaderResources(0, 1, &nullView);

    if(d2dWasActive) static_cast<void>(Host.EnsureDrawing());
    SpriteDrawCount += instances.size();
    return S_OK;
}

HRESULT SpriteRenderer::SetSpriteInstanceCapacity(std::size_t capacity) {
    if(capacity == 0) capacity = kDefaultGpuSpriteInstanceCapacity;
    if(capacity > (std::numeric_limits<UINT>::max)() / sizeof(GpuSpriteInstance)) return E_INVALIDARG;

    if(!Host.getDevice() || !SpriteBatchPipelineReady || !InstanceRing.isReady()) {
        // 管线尚未创建：仅记录目标容量，InitializeSpriteBatchPipeline 会按它创建缓冲。
        SpriteBatchInstanceCapacity = capacity;
        return S_OK;
    }

    const HRESULT hr = InstanceRing.SetCapacity(capacity);
    if(FAILED(hr)) return hr;
    SpriteBatchInstanceCapacity = InstanceRing.getCapacity();
    return S_OK;
}

void SpriteRenderer::SetSpriteFilter(int filter) noexcept {
    SpriteFilter = filter == 0 ? 0 : 1;
}

HRESULT SpriteRenderer::InitializeSpriteBatchPipeline() noexcept {
    ReleaseSpriteBatchPipeline();
    SpriteBatchInitResult = E_FAIL;
    if(!Host.getDevice() || !Host.getContext()) return SpriteBatchInitResult = E_UNEXPECTED;

    HRESULT hr = Host.getDevice()->QueryInterface(IID_PPV_ARGS(&Device3D1));
    if(FAILED(hr)) {
        SpriteBatchInitResult = hr;
        ReleaseSpriteBatchPipeline();
        return hr;
    }
    hr = Host.getContext()->QueryInterface(IID_PPV_ARGS(&Context3D1));
    if(FAILED(hr)) {
        SpriteBatchInitResult = hr;
        ReleaseSpriteBatchPipeline();
        return hr;
    }

    std::vector<std::uint8_t> vertexCode;
    std::vector<std::uint8_t> pixelCode;
    hr = loadOrCompileShader("VSMain", "vs_4_0", L"sprite_batch_vs_v4.cso", vertexCode);
    if(FAILED(hr)) {
        SpriteBatchInitResult = hr;
        ReleaseSpriteBatchPipeline();
        return hr;
    }
    hr = loadOrCompileShader("PSMain", "ps_4_0", L"sprite_batch_ps_v5.cso", pixelCode);
    if(FAILED(hr)) {
        SpriteBatchInitResult = hr;
        ReleaseSpriteBatchPipeline();
        return hr;
    }
    hr = Host.getDevice()->CreateVertexShader(vertexCode.data(), vertexCode.size(), nullptr,
                                              SpriteBatchVertexShader.GetAddressOf());
    if(SUCCEEDED(hr)) {
        hr = Host.getDevice()->CreatePixelShader(pixelCode.data(), pixelCode.size(), nullptr,
                                                 SpriteBatchPixelShader.GetAddressOf());
    }
    if(FAILED(hr)) {
        SpriteBatchInitResult = hr;
        ReleaseSpriteBatchPipeline();
        return hr;
    }

    PipelineStateCache& stateCache = Host.getPipelineStateCache();
    if(!stateCache.isReady()) {
        ReleaseSpriteBatchPipeline();
        SpriteBatchInitResult = E_UNEXPECTED;
        return E_UNEXPECTED;
    }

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
    if(SUCCEEDED(hr) && inputLayout != nullptr) SpriteBatchInputLayout = inputLayout;

    if(SUCCEEDED(hr)) {
        hr = InstanceRing.Init(Host.getDevice(), Host.getContext(), sizeof(GpuSpriteInstance),
                               SpriteBatchInstanceCapacity);
        if(SUCCEEDED(hr)) SpriteBatchInstanceCapacity = InstanceRing.getCapacity();
    }

    // 两种采样器由缓存统一管理：纹理过滤可以在运行时切换，无需重建管线。
    D3D11_SAMPLER_DESC samplerDesc{};
    samplerDesc.Filter = D3D11_FILTER_MIN_MAG_MIP_LINEAR;
    samplerDesc.AddressU = D3D11_TEXTURE_ADDRESS_CLAMP;
    samplerDesc.AddressV = D3D11_TEXTURE_ADDRESS_CLAMP;
    samplerDesc.AddressW = D3D11_TEXTURE_ADDRESS_CLAMP;
    samplerDesc.MaxLOD = D3D11_FLOAT32_MAX;
    ID3D11SamplerState* linearSampler = nullptr;
    if(SUCCEEDED(hr)) hr = stateCache.GetSamplerState(samplerDesc, &linearSampler);
    if(SUCCEEDED(hr) && linearSampler != nullptr) SpriteBatchSamplerLinear = linearSampler;
    samplerDesc.Filter = D3D11_FILTER_MIN_MAG_MIP_POINT;
    ID3D11SamplerState* nearestSampler = nullptr;
    if(SUCCEEDED(hr)) hr = stateCache.GetSamplerState(samplerDesc, &nearestSampler);
    if(SUCCEEDED(hr) && nearestSampler != nullptr) SpriteBatchSamplerNearest = nearestSampler;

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
    for(std::size_t index = 0; index < SpriteBatchBlendStates.size() && SUCCEEDED(hr); ++index) {
        blendDesc.RenderTarget[0].SrcBlend = sourceBlend[index];
        blendDesc.RenderTarget[0].DestBlend = destinationBlend[index];
        ID3D11BlendState* blendState = nullptr;
        hr = stateCache.GetBlendState(blendDesc, &blendState);
        if(SUCCEEDED(hr) && blendState != nullptr) SpriteBatchBlendStates[index] = blendState;
    }

    D3D11_DEPTH_STENCIL_DESC depthDesc{};
    depthDesc.DepthEnable = FALSE;
    depthDesc.DepthWriteMask = D3D11_DEPTH_WRITE_MASK_ZERO;
    depthDesc.DepthFunc = D3D11_COMPARISON_ALWAYS;
    ID3D11DepthStencilState* depthState = nullptr;
    if(SUCCEEDED(hr)) hr = stateCache.GetDepthStencilState(depthDesc, &depthState);
    if(SUCCEEDED(hr) && depthState != nullptr) SpriteBatchDepthState = depthState;

    D3D11_RASTERIZER_DESC rasterizerDesc{};
    rasterizerDesc.FillMode = D3D11_FILL_SOLID;
    rasterizerDesc.CullMode = D3D11_CULL_NONE;
    rasterizerDesc.DepthClipEnable = TRUE;
    ID3D11RasterizerState* rasterizerState = nullptr;
    if(SUCCEEDED(hr)) hr = stateCache.GetRasterizerState(rasterizerDesc, &rasterizerState);
    if(SUCCEEDED(hr) && rasterizerState != nullptr) SpriteBatchRasterizerState = rasterizerState;
    if(FAILED(hr)) {
        SpriteBatchInitResult = hr;
        ReleaseSpriteBatchPipeline();
        return hr;
    }

    SpriteBatchInitResult = S_OK;
    SpriteBatchPipelineReady = true;
    return S_OK;
}

void SpriteRenderer::ReleaseSpriteBatchPipeline() noexcept {
    SpriteBatchPipelineReady = false;
    SpriteBatchInitResult = E_FAIL;

    // 先解除立即上下文对批处理资源的绑定，再释放 COM 对象。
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

    // 释放批次临时缓冲（GpuSpriteRun 持有借用的 SRV 指针，必须先清空）。
    std::vector<GpuSpriteInstance>().swap(SpriteBatchInstances);
    std::vector<GpuSpriteRun>().swap(SpriteBatchRuns);
    SpriteBatchScratchInUse = false;
    GpuSpriteTextures.clear();
    GpuSpriteTextureUsage.clear();
    GpuSpriteCacheBytes = 0;
    SpriteBatchRasterizerState.Reset();
    SpriteBatchDepthState.Reset();
    for(auto& blendState : SpriteBatchBlendStates) blendState.Reset();
    SpriteBatchSamplerLinear.Reset();
    SpriteBatchSamplerNearest.Reset();
    InstanceRing.Release();
    SpriteBatchInputLayout.Reset();
    SpriteBatchPixelShader.Reset();
    SpriteBatchVertexShader.Reset();
    Context3D1.Reset();
    Device3D1.Reset();
}

HRESULT SpriteRenderer::AcquireGpuSpriteView(const Sprite& sprite, ID3D11ShaderResourceView** view) {
    if(view == nullptr) return E_POINTER;
    *view = nullptr;
    if(!SpriteBatchPipelineReady || !Host.getDevice()) return E_UNEXPECTED;

    const std::uint64_t storageID = sprite.getTextureStorageID();
    const std::uint64_t revision = sprite.getTextureRevision();
    const std::uint32_t resourceGeneration = Host.getResourceGeneration();
    const auto found = GpuSpriteTextures.find(storageID);
    if(found != GpuSpriteTextures.end()) {
        if(found->second.generation == resourceGeneration && found->second.revision == revision) {
            TouchGpuSpriteTexture(found->second);
            ++GpuSpriteCacheHits;
            *view = found->second.view.Get();
            return S_OK;
        }
        // 修订号变化或设备代次变化：释放旧纹理与 SRV，按 miss 重新上传。
        GpuSpriteCacheBytes -= found->second.byteSize;
        GpuSpriteTextureUsage.erase(found->second.usage);
        GpuSpriteTextures.erase(found);
    }
    ++GpuSpriteCacheMisses;

    const BitmapData& data = sprite.getTexture();
    if(data.getRowPitch() > (std::numeric_limits<UINT>::max)()) {
        Uploads.RecordFailedUpload();
        return E_INVALIDARG;
    }
    const std::size_t byteSize = static_cast<std::size_t>(data.width()) * data.height() * 4;
    while(GpuSpriteCacheBytes > GpuSpriteCacheBudgetBytes ||
          byteSize > GpuSpriteCacheBudgetBytes - GpuSpriteCacheBytes) {
        if(!EvictOldestGpuSpriteTexture()) break;
    }

    D3D11_TEXTURE2D_DESC textureDesc{};
    textureDesc.Width = data.width();
    textureDesc.Height = data.height();
    textureDesc.MipLevels = 1;
    textureDesc.ArraySize = 1;
    textureDesc.Format = DXGI_FORMAT_B8G8R8A8_UNORM;
    textureDesc.SampleDesc.Count = 1;
    textureDesc.Usage = D3D11_USAGE_DEFAULT;
    textureDesc.BindFlags = D3D11_BIND_SHADER_RESOURCE;
    D3D11_SUBRESOURCE_DATA initialData{};
    initialData.pSysMem = data.getPixels().data();
    initialData.SysMemPitch = static_cast<UINT>(data.getRowPitch());

    ComPtr<ID3D11Texture2D> texture;
    HRESULT hr = Host.getDevice()->CreateTexture2D(&textureDesc, &initialData, texture.GetAddressOf());
    if(FAILED(hr)) {
        Uploads.RecordFailedUpload();
        return hr;
    }
    // 纹理数据已随 CreateTexture2D 上传；即使随后 SRV 创建失败也计入实际传输量。
    Uploads.RecordTextureUpload(static_cast<std::uint64_t>(data.getRowPitch()) * data.height());
    ComPtr<ID3D11ShaderResourceView> created;
    hr = Host.getDevice()->CreateShaderResourceView(texture.Get(), nullptr, created.GetAddressOf());
    if(FAILED(hr)) {
        Uploads.RecordFailedUpload();
        return hr;
    }

    auto inserted = GpuSpriteTextures.emplace(storageID, GpuSpriteTextureCacheEntry{});
    GpuSpriteTextureCacheEntry& entry = inserted.first->second;
    entry.revision = revision;
    entry.generation = resourceGeneration;
    entry.lastUsedFrame = FrameStamp;
    entry.byteSize = byteSize;
    entry.view = std::move(created);
    GpuSpriteCacheBytes += byteSize;
    GpuSpriteTextureUsage.push_front(storageID);
    entry.usage = GpuSpriteTextureUsage.begin();
    *view = entry.view.Get();
    return S_OK;
}

void SpriteRenderer::TouchGpuSpriteTexture(GpuSpriteTextureCacheEntry& entry) {
    if(entry.lastUsedFrame == FrameStamp) return;
    entry.lastUsedFrame = FrameStamp;
    GpuSpriteTextureUsage.splice(GpuSpriteTextureUsage.begin(), GpuSpriteTextureUsage, entry.usage);
}

void SpriteRenderer::PruneGpuSpriteTextures() noexcept {
    while(!GpuSpriteTextureUsage.empty()) {
        const std::uint64_t storageID = GpuSpriteTextureUsage.back();
        const auto found = GpuSpriteTextures.find(storageID);
        if(found == GpuSpriteTextures.end()) {
            GpuSpriteTextureUsage.pop_back();
            continue;
        }
        if(FrameStamp - found->second.lastUsedFrame <= kSpriteCacheRetentionFrames) break;
        GpuSpriteCacheBytes -= found->second.byteSize;
        GpuSpriteTextureUsage.pop_back();
        GpuSpriteTextures.erase(found);
        ++GpuSpriteCacheEvictions;
    }
}

bool SpriteRenderer::EvictOldestGpuSpriteTexture() noexcept {
    // 从旧到新扫描；DrawSprites 构建批次期间不能驱逐本帧已经用过的纹理，
    // 因为 run 只借用 SRV 指针，直到本批次提交完成前都必须保持有效。
    // 批次之外的回收（插入前预算检查、EndFrame）仍允许驱逐本帧纹理，
    // 这样显式设置的缓存预算始终是硬上限。
    auto it = GpuSpriteTextureUsage.end();
    while(it != GpuSpriteTextureUsage.begin()) {
        --it;
        const std::uint64_t storageID = *it;
        const auto found = GpuSpriteTextures.find(storageID);
        if(found == GpuSpriteTextures.end()) {
            it = GpuSpriteTextureUsage.erase(it);
            continue;
        }
        if(SpriteBatchScratchInUse && found->second.lastUsedFrame == FrameStamp) continue;

        GpuSpriteCacheBytes -= found->second.byteSize;
        GpuSpriteTextureUsage.erase(it);
        GpuSpriteTextures.erase(found);
        ++GpuSpriteCacheEvictions;
        return true;
    }
    return false;
}

void SpriteRenderer::EnforceGpuSpriteCacheBudget() noexcept {
    while(GpuSpriteCacheBytes > GpuSpriteCacheBudgetBytes) {
        if(!EvictOldestGpuSpriteTexture()) break;
    }
}

void SpriteRenderer::TouchSpriteTexture(SpriteTextureCacheEntry& entry) {
    if(entry.lastUsedFrame == FrameStamp) return;

    entry.lastUsedFrame = FrameStamp;
    // 本帧首次使用：把节点挪到队首。splice 只调整链表指针，不分配内存，
    // 也不存在旧实现每帧创建 / 销毁过期桶的开销。
    SpriteTextureUsage.splice(SpriteTextureUsage.begin(), SpriteTextureUsage, entry.usage);
}

void SpriteRenderer::PruneSpriteTextures() noexcept {
    // 使用顺序链表按最后使用帧从新到旧排列，从尾部回收过期条目，
    // 遇到仍在保留期内的条目即可停止。无符号减法可安全处理帧号回绕。
    while(!SpriteTextureUsage.empty()) {
        const std::uint64_t storageID = SpriteTextureUsage.back();
        const auto found = SpriteTextures.find(storageID);
        if(found == SpriteTextures.end()) {
            SpriteTextureUsage.pop_back();
            continue;
        }

        if(FrameStamp - found->second.lastUsedFrame <= kSpriteCacheRetentionFrames) break;

        SpriteTextureUsage.pop_back();
        SpriteCacheBytes -= found->second.byteSize;
        SpriteTextures.erase(found);
        ++SpriteCacheEvictions;
    }
}

bool SpriteRenderer::EvictOldestSpriteTexture() noexcept {
    while(!SpriteTextureUsage.empty()) {
        const std::uint64_t storageID = SpriteTextureUsage.back();
        SpriteTextureUsage.pop_back();

        const auto found = SpriteTextures.find(storageID);
        if(found == SpriteTextures.end()) continue;

        SpriteCacheBytes -= found->second.byteSize;
        SpriteTextures.erase(found);
        ++SpriteCacheEvictions;
        return true;
    }
    return false;
}

void SpriteRenderer::EnforceSpriteCacheBudget() noexcept {
    while(SpriteCacheBytes > SpriteCacheBudgetBytes) {
        if(!EvictOldestSpriteTexture()) break;
    }
}

void SpriteRenderer::SetSpriteCacheBudget(std::size_t bytes) noexcept {
    SpriteCacheBudgetBytes = bytes;
    GpuSpriteCacheBudgetBytes = bytes;
    // 绘制期间不立即驱逐：正在使用的位图可能仍被 D2D 引用，
    // 由插入路径与 EndFrame 统一收敛。
    if(!Host.isDrawing()) EnforceSpriteCacheBudget();
    if(!Host.isDrawing()) EnforceGpuSpriteCacheBudget();
}

void SpriteRenderer::ClearD2DSpriteCache() noexcept {
    SpriteTextures.clear();
    SpriteTextureUsage.clear();
    SpriteCacheBytes = 0;
}

void SpriteRenderer::ClearGpuSpriteCache() noexcept {
    // 先解绑最后绑定过的 SRV，避免立即上下文继续持有旧纹理引用。
    if(Context3D1) {
        ID3D11ShaderResourceView* nullView = nullptr;
        Context3D1->PSSetShaderResources(0, 1, &nullView);
    }
    GpuSpriteTextures.clear();
    GpuSpriteTextureUsage.clear();
    GpuSpriteCacheBytes = 0;
    // 批次 run 只借用 SRV 指针，缓存清空后必须同步清掉，避免留下悬空指针。
    SpriteBatchRuns.clear();
}

void SpriteRenderer::ClearSpriteCache() noexcept {
    ClearD2DSpriteCache();
    ClearGpuSpriteCache();
}

bool SpriteRenderer::ReleaseSpriteTexture(std::uint64_t storageID) noexcept {
    bool released = false;

    const auto d2d = SpriteTextures.find(storageID);
    if(d2d != SpriteTextures.end()) {
        SpriteCacheBytes -= d2d->second.byteSize;
        SpriteTextureUsage.erase(d2d->second.usage);
        SpriteTextures.erase(d2d);
        ++SpriteCacheEvictions;
        released = true;
    }

    const auto gpu = GpuSpriteTextures.find(storageID);
    if(gpu != GpuSpriteTextures.end()) {
        GpuSpriteCacheBytes -= gpu->second.byteSize;
        GpuSpriteTextureUsage.erase(gpu->second.usage);
        GpuSpriteTextures.erase(gpu);
        ++GpuSpriteCacheEvictions;
        released = true;
        if(Context3D1) {
            ID3D11ShaderResourceView* nullView = nullptr;
            Context3D1->PSSetShaderResources(0, 1, &nullView);
        }
        SpriteBatchRuns.clear();
    }

    return released;
}

} // namespace G2E
