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

// 文本布局 LRU 容量。典型 UI 只会同时重复使用少量字符串，64 条足够覆盖。
constexpr std::size_t kTextLayoutCacheCapacity = 64;
// GpuSpriteInstance 现在定义在 Render2D.h 中（供成员缓冲复用），这里只保留布局校验常量。
constexpr std::size_t kGpuSpriteInstanceStride = sizeof(float) * 26;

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

std::uint64_t fnv1a(const char* text) noexcept {
    std::uint64_t hash = 1469598103934665603ull;
    while(text != nullptr && *text != '\0') {
        hash ^= static_cast<std::uint8_t>(*text++);
        hash *= 1099511628211ull;
    }
    return hash;
}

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

// 仅用于缓存未命中的路径：命中时直接按 UTF-8 内容比较，不重复转换。
std::wstring utf8ToWide(const char* text) {
    if(text == nullptr || text[0] == '\0') return {};

    const int length = ::MultiByteToWideChar(CP_UTF8, 0, text, -1, nullptr, 0);
    if(length <= 0) return {};

    std::wstring result(static_cast<std::size_t>(length), L'\0');
    const int written = ::MultiByteToWideChar(CP_UTF8, 0, text, -1, &result[0], length);
    if(written <= 0) return {};

    result.resize(static_cast<std::size_t>(written - 1));
    return result;
}
} // namespace

HRESULT Render2D::Init(ID3D11Device* device3D, ID2D1Device* device2D, HWND handle) {
    if(!device3D || !device2D || !handle) return E_INVALIDARG;
    if(Device2D || Context2D)             return E_UNEXPECTED;

    ComPtr<ID2D1DeviceContext> context;
    HRESULT hr = device2D->CreateDeviceContext(D2D1_DEVICE_CONTEXT_OPTIONS_NONE, context.GetAddressOf());
    if(FAILED(hr)) return hr;

    // 统一按物理像素绘制，避免 DPI 缩放导致坐标漂移。
    context->SetUnitMode(D2D1_UNIT_MODE_PIXELS);
    context->SetAntialiasMode(D2D1_ANTIALIAS_MODE_PER_PRIMITIVE);
    // ClearType 需要不透明背景，游戏画面用灰度抗锯齿更可控。
    context->SetTextAntialiasMode(D2D1_TEXT_ANTIALIAS_MODE_GRAYSCALE);

    hr = Render::Init(device3D, handle);
    if(FAILED(hr)) return hr; // 失败时 Render::Init 内部已回滚

    Device2D  = device2D;
    Context2D = std::move(context);
    // GPU 批次是可选优化；设备/驱动不支持时保留完整 D2D 路径。
    static_cast<void>(InitializeSpriteBatchPipeline());

    return S_OK;
}

void Render2D::Release() noexcept {
    if(Drawing) {
        if(Context2D) Context2D->EndDraw();
        Drawing = false;
    }
    DiscardTarget();
    ClearSpriteCache();
    ReleaseSpriteBatchPipeline();
    ClearTextLayoutCache();

    Context2D.Reset();
    Device2D.Reset();

    Render::Release();
}

void Render2D::ReleaseBackBufferViews() noexcept {
    // D2D 仍然引用后台缓冲时 ResizeBuffers 会失败，必须先结束绘制并解绑。
    if(Drawing) {
        if(Context2D) Context2D->EndDraw();
        Drawing = false;
    }
    DiscardTarget();

    Render::ReleaseBackBufferViews();
}

HRESULT Render2D::SetCamera(Camera2D* camera) {
    if(!camera) return E_INVALIDARG;
    if(!Context2D) return E_UNEXPECTED;

    camera->updateMatrices();

    const auto vp = camera->getViewport();

    if(vp.width <= 0.0f || vp.height <= 0.0f) return E_INVALIDARG;

    // D3D11 Viewport
    HRESULT hr = Render::SetViewport(vp.x,vp.y,vp.width,vp.height);
    if(FAILED(hr)) return hr;

    // D2D Transform
    Context2D->SetTransform(MakeCameraTransform(*camera));

    return S_OK;
}

D2D1_MATRIX_3X2_F Render2D::MakeCameraTransform(const Camera2D& camera)  {
    // 相机内部缓存了世界 -> 屏幕像素的仿射矩阵，参数不变时不再重复做
    // view * projection 与 NDC -> 像素映射。
    const Camera2D::ScreenTransform& transform = camera.getScreenTransform();

    return D2D1::Matrix3x2F(
        transform.m11,
        transform.m12,
        transform.m21,
        transform.m22,
        transform.m31,
        transform.m32
    );
}

void Render2D::DiscardTarget() noexcept {
    if(Context2D) Context2D->SetTarget(nullptr);
    TargetBitmap.Reset();
}

HRESULT Render2D::EnsureTarget() {
    if(TargetBitmap) return S_OK;
    if(!Context2D)   return E_UNEXPECTED;

    ID3D11Texture2D* backBuffer = getSwapchain().getBackBuffer();
    if(!backBuffer) return E_UNEXPECTED;

    D3D11_TEXTURE2D_DESC desc{};
    backBuffer->GetDesc(&desc);

    ComPtr<IDXGISurface> surface;
    HRESULT hr = backBuffer->QueryInterface(IID_PPV_ARGS(&surface));
    if(FAILED(hr)) return hr;

    const D2D1_BITMAP_PROPERTIES1 props = D2D1::BitmapProperties1(
        D2D1_BITMAP_OPTIONS_TARGET | D2D1_BITMAP_OPTIONS_CANNOT_DRAW,
        D2D1::PixelFormat(desc.Format, D2D1_ALPHA_MODE_IGNORE) // 与交换链 ALPHA_MODE_IGNORE 保持一致
    );

    ComPtr<ID2D1Bitmap1> bitmap;
    hr = Context2D->CreateBitmapFromDxgiSurface(surface.Get(), &props, bitmap.GetAddressOf());
    if(FAILED(hr)) return hr;

    TargetBitmap = std::move(bitmap);
    return S_OK;
}

HRESULT Render2D::BeginFrame() {
    const HRESULT hr = Render::BeginFrame(); // 绑定 RTV/DSV + 视口 + 清屏
    if(FAILED(hr) || hr == S_FALSE) return hr;

    // 延迟 D2D：纯精灵帧完全不触碰设备上下文，省掉整帧的
    // SetTarget / BeginDraw / EndDraw 与随后的 D3D 状态切换成本。
    // 第一次真正需要 D2D 绘制时由 EnsureDrawing() 开启。
    Drawing = false;

    SpriteDrawCount = 0;
    SpriteSingleCallCount = 0;
    SpriteBatchCallCount = 0;
    SpriteBatchScratchAllocations = 0;
    SpriteUploadBytes = 0;
    SpriteCacheHits = 0;
    SpriteCacheMisses = 0;
    SpriteCacheEvictions = 0;
    GpuSpriteDrawCallCount = 0;
    GpuSpriteCacheHits = 0;
    GpuSpriteCacheMisses = 0;
    GpuSpriteCacheEvictions = 0;
    TextLayoutCacheHits = 0;
    TextLayoutCacheMisses = 0;

    // 帧号驱动纹理缓存回收：本帧没有被任何 DrawSprite 触达的旧纹理会被释放。
    ++FrameStamp;
    // 新的帧从实例缓冲头部重新开始（首次写入时 DISCARD）。
    SpriteBatchFrameOffset = 0;
    SpriteBatchFrameMapped = false;
    PruneSpriteTextures();
    PruneGpuSpriteTextures();
    // 预算回收同样只在帧边界兜底一次，绘制期间由插入路径保证不失控。
    EnforceSpriteCacheBudget();
    EnforceGpuSpriteCacheBudget();

    return S_OK;
}

HRESULT Render2D::EnsureDrawing() {
    if(Drawing) return S_OK;
    if(!Context2D) return E_UNEXPECTED;

    const HRESULT targetHr = EnsureTarget();
    if(FAILED(targetHr)) return targetHr;

    Context2D->SetTarget(TargetBitmap.Get());
    Context2D->BeginDraw();
    Drawing = true;
    return S_OK;
}

HRESULT Render2D::EndDrawing() noexcept {
    if(!Drawing) return S_OK;
    Drawing = false;
    return Context2D ? Context2D->EndDraw() : E_UNEXPECTED;
}

HRESULT Render2D::EndFrame() {
    if(!Render::isInFrame()) return Render::EndFrame(); // 没进入绘制（例如重复调用）：交给基类处理

    HRESULT d2dHr = EndDrawing();

    // 正常帧复用目标位图；Resize 前回调会解除引用，D2D 出错时则丢弃失效目标。
    if(FAILED(d2dHr)) {
        DiscardTarget();
        // D2DERR_RECREATE_TARGET 意味着设备丢失，纹理缓存也一并失效。
        ClearSpriteCache();
        ReleaseSpriteBatchPipeline();
    }

    // 帧结束时统一把缓存收敛回预算，避免逐精灵做尾部检查；
    // 超预算但本帧仍需绘制的纹理可以一直用到本帧画完。
    // 批次构建期间借用的 SRV 已在提交后消费，此时可以安全驱逐本帧纹理。
    EnforceSpriteCacheBudget();
    EnforceGpuSpriteCacheBudget();

    const HRESULT presentHr = Render::EndFrame();
    if(FAILED(presentHr) || (getDevice() && FAILED(getDevice()->GetDeviceRemovedReason()))) {
        ClearSpriteCache();
        ReleaseSpriteBatchPipeline();
    }

    // D2DERR_RECREATE_TARGET 表示设备丢失，调用方应通过 Device::Recreate 重建后再 Init。
    return FAILED(d2dHr) ? d2dHr : presentHr;
}

void Render2D::Clear2D(const D2D1_COLOR_F& color) {
    // D2D 的 Clear 会清除整个渲染目标且不受变换 / 裁剪影响，与 D3D ClearRenderTargetView
    // 语义一致。绘制的第一件事就是清屏时不必为此提前 BeginDraw：
    // 纯精灵帧因此可以完全不触碰 D2D，省掉跨批次的 EndDraw/BeginDraw 往返。
    if(!Drawing) {
        const float rgba[4] = {color.r, color.g, color.b, color.a};
        static_cast<void>(Render::ClearRenderTarget(rgba));
        return;
    }

    if(FAILED(EnsureDrawing())) return;
    Context2D->Clear(&color);
}

HRESULT Render2D::CreateSolidColorBrush(const D2D1_COLOR_F& color, ID2D1SolidColorBrush** brush) const {
    if(!brush)     return E_POINTER;
    *brush = nullptr;
    if(!Context2D) return E_UNEXPECTED;

    return Context2D->CreateSolidColorBrush(color, D2D1::BrushProperties(), brush);
}

void Render2D::FillRectangle(const D2D1_RECT_F& rect, ID2D1Brush* brush) {
    if(!brush || FAILED(EnsureDrawing())) return;
    Context2D->FillRectangle(rect, brush);
}

void Render2D::DrawRectangle(const D2D1_RECT_F& rect, ID2D1Brush* brush, float strokeWidth) {
    if(!brush || FAILED(EnsureDrawing())) return;
    Context2D->DrawRectangle(rect, brush, strokeWidth);
}

void Render2D::DrawLine(D2D1_POINT_2F from, D2D1_POINT_2F to, ID2D1Brush* brush, float strokeWidth) {
    if(!brush || FAILED(EnsureDrawing())) return;
    Context2D->DrawLine(from, to, brush, strokeWidth);
}

void Render2D::FillEllipse(const D2D1_ELLIPSE& ellipse, ID2D1Brush* brush) {
    if(!brush || FAILED(EnsureDrawing())) return;
    Context2D->FillEllipse(ellipse, brush);
}

void Render2D::DrawEllipse(const D2D1_ELLIPSE& ellipse, ID2D1Brush* brush, float strokeWidth) {
    if(!brush || FAILED(EnsureDrawing())) return;
    Context2D->DrawEllipse(ellipse, brush, strokeWidth);
}

HRESULT Render2D::AcquireSpriteBitmap(const Sprite& sprite, ID2D1Bitmap1** bitmap) {
    if(bitmap == nullptr) return E_POINTER;
    *bitmap = nullptr;
    if(!Context2D)          return E_UNEXPECTED;
    if(!sprite.hasTexture()) return S_FALSE;

    const std::uint64_t storageID = sprite.getTextureStorageID();
    const std::uint64_t revision = sprite.getTextureResource().getRevision();

    const auto found = SpriteTextures.find(storageID);
    if(found != SpriteTextures.end()) {
        if(found->second.revision == revision) {
            TouchSpriteTexture(found->second);
            ++SpriteCacheHits;
            *bitmap = found->second.bitmap.Get();
            return S_OK;
        }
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
    const HRESULT hr = Context2D->CreateBitmap(
        D2D1::SizeU(data.width(), data.height()),
        data.getPixels().data(),
        static_cast<UINT32>(data.getRowPitch()),
        &properties,
        created.GetAddressOf());
    if(FAILED(hr)) return hr;

    auto [entry, inserted] = SpriteTextures.emplace(storageID, SpriteTextureCacheEntry{});
    static_cast<void>(inserted);
    entry->second.revision      = revision;
    entry->second.lastUsedFrame = FrameStamp;
    entry->second.byteSize      = byteSize;
    entry->second.bitmap        = std::move(created);
    SpriteCacheBytes += entry->second.byteSize;
    SpriteUploadBytes += data.getRowPitch() * data.height();
    // 新条目直接放到使用顺序的队首；本帧重复绘制时 Touch 会提前返回。
    SpriteTextureUsage.push_front(storageID);
    entry->second.usage = SpriteTextureUsage.begin();
    *bitmap = entry->second.bitmap.Get();
    return S_OK;
}

HRESULT Render2D::DrawSprite(const Sprite& sprite) {
    if(sprite.hasGradientShader() || sprite.hasBlackBackgroundShader()) {
        const Sprite* sprites[] = {&sprite};
        return DrawSprites(sprites, 1);
    }

    const HRESULT drawingHr = EnsureDrawing();
    if(FAILED(drawingHr)) return drawingHr;
    ++SpriteSingleCallCount;

    D2D1_MATRIX_3X2_F camera{};
    Context2D->GetTransform(&camera);

    return DrawSpriteWithTransform(sprite, camera);
}

D2D1_MATRIX_3X2_F Render2D::BuildSpriteTransform(const Sprite& sprite, const D2D1_MATRIX_3X2_F& camera,
                                                  bool* hasLocalTransform) const noexcept {
    // 翻转 / 旋转都围绕 Sprite 的锚点进行，再叠加当前相机变换。
    const DirectX::XMFLOAT2 origin = sprite.getOriginPoint();
    const D2D1_POINT_2F pivot = D2D1::Point2F(origin.x, origin.y);

    D2D1::Matrix3x2F local = D2D1::Matrix3x2F::Identity();
    if(sprite.getFlipX()) local = local * D2D1::Matrix3x2F::Scale(-1.0f, 1.0f, pivot);
    if(sprite.getFlipY()) local = local * D2D1::Matrix3x2F::Scale(1.0f, -1.0f, pivot);
    if(sprite.getAngle() != 0.0f) {
        local = local * D2D1::Matrix3x2F::Rotation(
            DirectX::XMConvertToDegrees(sprite.getAngle()), pivot);
    }

    D2D1_MATRIX_3X2_F adjustedCamera = camera;
    const float scrollX = (1.0f - sprite.getScrollFactorX()) * SpriteCameraScrollX;
    const float scrollY = (1.0f - sprite.getScrollFactorY()) * SpriteCameraScrollY;
    adjustedCamera._31 += camera._11 * scrollX + camera._21 * scrollY;
    adjustedCamera._32 += camera._12 * scrollX + camera._22 * scrollY;

    const bool needsTransform = !local.IsIdentity() || scrollX != 0.0f || scrollY != 0.0f;
    if(hasLocalTransform != nullptr) *hasLocalTransform = needsTransform;
    return needsTransform ? local * adjustedCamera : camera;
}

bool Render2D::ComputeSpriteScreenBounds(const D2D1_MATRIX_3X2_F& transform, const SpriteRect& destination,
                                         float* left, float* top, float* right, float* bottom) noexcept {
    const auto transformPoint = [&transform](float x, float y) {
        return D2D1::Point2F(
            x * transform._11 + y * transform._21 + transform._31,
            x * transform._12 + y * transform._22 + transform._32);
    };
    const D2D1_POINT_2F p00 = transformPoint(destination.x, destination.y);

    // 无旋转（_12 == _21 == 0）时 AABB 只需变换两个对角点；
    // 绝大多数精灵都走这条快路径。
    if(transform._12 == 0.0f && transform._21 == 0.0f) {
        const D2D1_POINT_2F p11 = transformPoint(destination.x + destination.width,
                                                destination.y + destination.height);
        *left   = (std::min)(p00.x, p11.x);
        *right  = (std::max)(p00.x, p11.x);
        *top    = (std::min)(p00.y, p11.y);
        *bottom = (std::max)(p00.y, p11.y);
    } else {
        const D2D1_POINT_2F p10 = transformPoint(destination.x + destination.width, destination.y);
        const D2D1_POINT_2F p01 = transformPoint(destination.x, destination.y + destination.height);
        const D2D1_POINT_2F p11 = transformPoint(destination.x + destination.width,
                                                destination.y + destination.height);
        *left   = (std::min)({p00.x, p10.x, p01.x, p11.x});
        *right  = (std::max)({p00.x, p10.x, p01.x, p11.x});
        *top    = (std::min)({p00.y, p10.y, p01.y, p11.y});
        *bottom = (std::max)({p00.y, p10.y, p01.y, p11.y});
    }
    return std::isfinite(*left) && std::isfinite(*right) && std::isfinite(*top) && std::isfinite(*bottom);
}

HRESULT Render2D::DrawSpriteWithTransform(const Sprite& sprite, const D2D1_MATRIX_3X2_F& camera) {
    if(!sprite.getExists() || !sprite.Visible) return S_FALSE;

    // 先做纯 CPU 校验：无效精灵（零尺寸目标 / 帧完全越界）不应触发纹理上传，
    // 也不应该污染纹理缓存。
    const SpriteRect destination = sprite.getDestinationRect();
    if(!(destination.width > 0.0f) || !(destination.height > 0.0f)) return S_FALSE;

    const TextureView view = sprite.getTextureView();
    if(!view.isValid()) return S_FALSE;

    bool hasLocalTransform = false;
    const D2D1_MATRIX_3X2_F spriteTransform = BuildSpriteTransform(sprite, camera, &hasLocalTransform);

    float left = 0.0f;
    float right = 0.0f;
    float top = 0.0f;
    float bottom = 0.0f;
    const bool finiteBounds = ComputeSpriteScreenBounds(spriteTransform, destination, &left, &top, &right, &bottom);

    if(finiteBounds && getWidth() > 0 && getHeight() > 0 &&
       (right <= 0.0f || bottom <= 0.0f || left >= static_cast<float>(getWidth()) ||
        top >= static_cast<float>(getHeight()))) {
        return S_FALSE;
    }

    const HRESULT drawingHr = EnsureDrawing();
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

    if(hasLocalTransform) Context2D->SetTransform(spriteTransform);

    const D2D1_BITMAP_INTERPOLATION_MODE interpolation = sprite.getAntialiasing()
        ? D2D1_BITMAP_INTERPOLATION_MODE_LINEAR
        : D2D1_BITMAP_INTERPOLATION_MODE_NEAREST_NEIGHBOR;
    Context2D->SetPrimitiveBlend(sprite.getBlendMode() == 1 || sprite.getBlendMode() == 4
        ? D2D1_PRIMITIVE_BLEND_ADD : D2D1_PRIMITIVE_BLEND_SOURCE_OVER);
    Context2D->DrawBitmap(
        bitmap,
        &destinationRect,
        sprite.getOpacity() * (sprite.getBlendMode() == 4 ? sprite.getEmission() : 1.0f),
        interpolation,
        &sourceRect);
    Context2D->SetPrimitiveBlend(D2D1_PRIMITIVE_BLEND_SOURCE_OVER);

    if(hasLocalTransform) Context2D->SetTransform(camera);
    ++SpriteDrawCount;

    // 注意：这里不再逐精灵调用 PruneSpriteTextures()。
    // 过期回收在 BeginFrame 统一处理，预算回收在纹理插入前与 EndFrame 处理。
    return S_OK;
}

HRESULT Render2D::DrawSprites(const Sprite* const* sprites, std::size_t count) {
    static_assert(sizeof(GpuSpriteInstance) == kGpuSpriteInstanceStride,
                  "GPU sprite instance layout must match the vertex shader input");
    if(!Context2D) return E_UNEXPECTED;
    if(!sprites && count != 0) return E_POINTER;
    if(count == 0) return S_OK;
    ++SpriteBatchCallCount;

    if(!SpriteBatchPipelineReady) {
        const HRESULT drawingHr = EnsureDrawing();
        if(FAILED(drawingHr)) return drawingHr;

        D2D1_MATRIX_3X2_F camera{};
        Context2D->GetTransform(&camera);
        for(std::size_t index = 0; index < count; ++index) {
            if(sprites[index] == nullptr) return E_POINTER;
            const HRESULT result = DrawSpriteWithTransform(*sprites[index], camera);
            if(FAILED(result)) return result;
        }
        return S_OK;
    }

    // 相机 / 外部变换在一批绘制内保持不变，只取一次。
    // 注意：Context2D 的变换由 SetTransform 维护，即使尚未 BeginDraw 也可以读取。
    D2D1_MATRIX_3X2_F camera{};
    Context2D->GetTransform(&camera);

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
    const float targetWidth  = static_cast<float>(getWidth());
    const float targetHeight = static_cast<float>(getHeight());
    const float clipScaleX   = targetWidth > 0.0f ? 2.0f / targetWidth : 0.0f;
    const float clipScaleY   = targetHeight > 0.0f ? 2.0f / targetHeight : 0.0f;
    const bool hasTargetSize = targetWidth > 0.0f && targetHeight > 0.0f;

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

        const D2D1_MATRIX_3X2_F transform = BuildSpriteTransform(sprite, camera, nullptr);
        const auto transformPoint = [&transform](float x, float y) {
            return D2D1::Point2F(
                x * transform._11 + y * transform._21 + transform._31,
                x * transform._12 + y * transform._22 + transform._32);
        };
        const D2D1_POINT_2F p00 = transformPoint(destination.x, destination.y);
        const bool axisAligned = transform._12 == 0.0f && transform._21 == 0.0f;
        D2D1_POINT_2F p10;
        D2D1_POINT_2F p01;
        D2D1_POINT_2F p11;
        if(axisAligned) {
            // 无旋转：轴对齐边直接由对角点推出（需要 p10/p01 供实例轴使用）。
            p10 = D2D1::Point2F(p00.x + destination.width * transform._11, p00.y);
            p01 = D2D1::Point2F(p00.x, p00.y + destination.height * transform._22);
            p11 = D2D1::Point2F(p10.x, p01.y);
        } else {
            p10 = transformPoint(destination.x + destination.width, destination.y);
            p01 = transformPoint(destination.x, destination.y + destination.height);
            p11 = transformPoint(destination.x + destination.width, destination.y + destination.height);
        }
        const float left = axisAligned ? (std::min)(p00.x, p11.x)
                                       : (std::min)({p00.x, p10.x, p01.x, p11.x});
        const float right = axisAligned ? (std::max)(p00.x, p11.x)
                                        : (std::max)({p00.x, p10.x, p01.x, p11.x});
        const float top = axisAligned ? (std::min)(p00.y, p11.y)
                                      : (std::min)({p00.y, p10.y, p01.y, p11.y});
        const float bottom = axisAligned ? (std::max)(p00.y, p11.y)
                                         : (std::max)({p00.y, p10.y, p01.y, p11.y});
        if(std::isfinite(left) && std::isfinite(right) && std::isfinite(top) && std::isfinite(bottom) &&
           hasTargetSize &&
           (right <= 0.0f || bottom <= 0.0f || left >= targetWidth || top >= targetHeight)) {
            continue;
        }

        const std::uint64_t storageID = sprite.getTextureStorageID();
        const std::uint64_t revision = sprite.getTextureResource().getRevision();
        const bool sameRun = !runs.empty() &&
            runs.back().storageID == storageID && runs.back().revision == revision &&
            runs.back().blendMode == sprite.getBlendMode() &&
            runs.back().antialiasing == sprite.getAntialiasing();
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
        instance.position[0] = p00.x * clipScaleX - 1.0f;
        instance.position[1] = 1.0f - p00.y * clipScaleY;
        instance.axisX[0] = (p10.x - p00.x) * clipScaleX;
        instance.axisX[1] = -(p10.y - p00.y) * clipScaleY;
        instance.axisY[0] = (p01.x - p00.x) * clipScaleX;
        instance.axisY[1] = -(p01.y - p00.y) * clipScaleY;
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
            run.storageID = storageID;
            run.revision = revision;
            run.blendMode = sprite.getBlendMode();
            run.antialiasing = sprite.getAntialiasing();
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
        const HRESULT drawingHr = EnsureDrawing();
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
    const bool d2dWasActive = Drawing;
    if(d2dWasActive) {
        // EndDraw flushes all earlier D2D commands before the shared backbuffer is rebound to D3D.
        const HRESULT endHr = EndDrawing();
        if(FAILED(endHr)) {
            DiscardTarget();
            ClearSpriteCache();
            ReleaseSpriteBatchPipeline();
            return endHr;
        }
        Context2D->SetTarget(nullptr);
    }

    const HRESULT bufferHr = EnsureSpriteInstanceBuffer(SpriteBatchFrameOffset + instances.size());
    if(FAILED(bufferHr)) {
        if(d2dWasActive) static_cast<void>(EnsureDrawing());
        return bufferHr;
    }

    D3D11_MAPPED_SUBRESOURCE mapped{};
    const D3D11_MAP mapFlags = SpriteBatchFrameMapped ? D3D11_MAP_WRITE_NO_OVERWRITE : D3D11_MAP_WRITE_DISCARD;
    const HRESULT mapHr = Context3D1->Map(SpriteBatchInstanceBuffer.Get(), 0, mapFlags, 0, &mapped);
    if(FAILED(mapHr)) {
        const HRESULT drawingHr = EnsureDrawing();
        if(FAILED(drawingHr)) return drawingHr;
        for(std::size_t index = 0; index < count; ++index) {
            if(sprites[index] == nullptr) return E_POINTER;
            const HRESULT result = DrawSpriteWithTransform(*sprites[index], camera);
            if(FAILED(result)) return result;
        }
        return S_OK;
    }
    const std::size_t instanceOffset = SpriteBatchFrameOffset;
    auto* destination = static_cast<std::uint8_t*>(mapped.pData) + instanceOffset * sizeof(GpuSpriteInstance);
    std::memcpy(destination, instances.data(), instances.size() * sizeof(GpuSpriteInstance));
    Context3D1->Unmap(SpriteBatchInstanceBuffer.Get(), 0);
    SpriteBatchFrameOffset += instances.size();
    SpriteBatchFrameMapped = true;

    ID3D11RenderTargetView* target = getRTV();
    Context3D1->OMSetRenderTargets(1, &target, nullptr);
    D3D11_VIEWPORT viewport{};
    viewport.Width = static_cast<float>(getWidth());
    viewport.Height = static_cast<float>(getHeight());
    viewport.MinDepth = 0.0f;
    viewport.MaxDepth = 1.0f;
    Context3D1->RSSetViewports(1, &viewport);
    // 显式关闭裁剪（D2D / 外部代码可能开启了 scissor）。
    Context3D1->RSSetScissorRects(0, nullptr);
    Context3D1->RSSetState(SpriteBatchRasterizerState.Get());
    Context3D1->OMSetDepthStencilState(SpriteBatchDepthState.Get(), 0);
    Context3D1->IASetInputLayout(SpriteBatchInputLayout.Get());
    Context3D1->IASetPrimitiveTopology(D3D11_PRIMITIVE_TOPOLOGY_TRIANGLELIST);
    ID3D11Buffer* instanceBuffer = SpriteBatchInstanceBuffer.Get();
    const UINT stride = static_cast<UINT>(sizeof(GpuSpriteInstance));
    const UINT offset = 0;
    Context3D1->IASetVertexBuffers(0, 1, &instanceBuffer, &stride, &offset);
    Context3D1->VSSetShader(SpriteBatchVertexShader.Get(), nullptr, 0);
    Context3D1->PSSetShader(SpriteBatchPixelShader.Get(), nullptr, 0);
    Context3D1->GSSetShader(nullptr, nullptr, 0);
    Context3D1->HSSetShader(nullptr, nullptr, 0);
    Context3D1->DSSetShader(nullptr, nullptr, 0);
    Context3D1->CSSetShader(nullptr, nullptr, 0);
    for(const GpuSpriteRun& run : runs) {
        const std::size_t blendIndex = static_cast<std::size_t>(run.blendMode >= 0 && run.blendMode <= 4
            ? run.blendMode : 0);
        Context3D1->OMSetBlendState(SpriteBatchBlendStates[blendIndex].Get(), nullptr, 0xffffffff);
        ID3D11SamplerState* sampler = (run.antialiasing ? SpriteBatchSamplerLinear : SpriteBatchSamplerNearest).Get();
        Context3D1->PSSetSamplers(0, 1, &sampler);
        ID3D11ShaderResourceView* view = run.view;
        Context3D1->PSSetShaderResources(0, 1, &view);
        Context3D1->DrawInstanced(6, static_cast<UINT>(run.count), 0,
                                  static_cast<UINT>(run.first + instanceOffset));
        ++GpuSpriteDrawCallCount;
    }
    ID3D11ShaderResourceView* nullView = nullptr;
    Context3D1->PSSetShaderResources(0, 1, &nullView);

    if(d2dWasActive) static_cast<void>(EnsureDrawing());
    SpriteDrawCount += instances.size();
    return S_OK;
}

HRESULT Render2D::EnsureSpriteInstanceBuffer(std::size_t required) {
    if(!getDevice() || !SpriteBatchInstanceBuffer) return E_UNEXPECTED;
    if(required <= SpriteBatchInstanceCapacity) return S_OK;
    if(required > (std::numeric_limits<UINT>::max)() / sizeof(GpuSpriteInstance)) return E_INVALIDARG;

    std::size_t capacity = SpriteBatchInstanceCapacity;
    while(capacity < required) {
        const std::size_t doubled = capacity * 2;
        if(doubled <= capacity) {capacity = required; break;}
        capacity = doubled;
    }

    D3D11_BUFFER_DESC bufferDesc{};
    bufferDesc.ByteWidth = static_cast<UINT>(capacity * sizeof(GpuSpriteInstance));
    bufferDesc.Usage = D3D11_USAGE_DYNAMIC;
    bufferDesc.BindFlags = D3D11_BIND_VERTEX_BUFFER;
    bufferDesc.CPUAccessFlags = D3D11_CPU_ACCESS_WRITE;

    ComPtr<ID3D11Buffer> created;
    const HRESULT hr = getDevice()->CreateBuffer(&bufferDesc, nullptr, created.GetAddressOf());
    if(FAILED(hr)) return hr;

    SpriteBatchInstanceBuffer = std::move(created);
    SpriteBatchInstanceCapacity = capacity;
    // 缓冲已替换：旧偏移对应的内容不复存在，下一批从头部 DISCARD。
    SpriteBatchFrameOffset = 0;
    SpriteBatchFrameMapped = false;
    return S_OK;
}

HRESULT Render2D::SetSpriteInstanceCapacity(std::size_t capacity) {
    if(capacity == 0) capacity = kDefaultGpuSpriteInstanceCapacity;
    if(capacity > (std::numeric_limits<UINT>::max)() / sizeof(GpuSpriteInstance)) return E_INVALIDARG;

    if(!getDevice() || !SpriteBatchPipelineReady) {
        // 管线尚未创建：仅记录目标容量，InitializeSpriteBatchPipeline 会按它创建缓冲。
        SpriteBatchInstanceCapacity = capacity;
        return S_OK;
    }

    D3D11_BUFFER_DESC bufferDesc{};
    bufferDesc.ByteWidth = static_cast<UINT>(capacity * sizeof(GpuSpriteInstance));
    bufferDesc.Usage = D3D11_USAGE_DYNAMIC;
    bufferDesc.BindFlags = D3D11_BIND_VERTEX_BUFFER;
    bufferDesc.CPUAccessFlags = D3D11_CPU_ACCESS_WRITE;

    ComPtr<ID3D11Buffer> created;
    const HRESULT hr = getDevice()->CreateBuffer(&bufferDesc, nullptr, created.GetAddressOf());
    if(FAILED(hr)) return hr;

    SpriteBatchInstanceBuffer = std::move(created);
    SpriteBatchInstanceCapacity = capacity;
    SpriteBatchFrameOffset = 0;
    SpriteBatchFrameMapped = false;
    return S_OK;
}

void Render2D::SetSpriteFilter(int filter) noexcept {
    SpriteFilter = filter == 0 ? 0 : 1;
}

HRESULT Render2D::InitializeSpriteBatchPipeline() noexcept {
    ReleaseSpriteBatchPipeline();
    SpriteBatchInitResult = E_FAIL;
    if(!getDevice() || !getContext()) return SpriteBatchInitResult = E_UNEXPECTED;
    if(FAILED(getDevice()->QueryInterface(IID_PPV_ARGS(&Device3D1))) ||
       FAILED(getContext()->QueryInterface(IID_PPV_ARGS(&Context3D1)))) return SpriteBatchInitResult = E_NOINTERFACE;

    HRESULT hr = S_OK;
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
    hr = getDevice()->CreateVertexShader(vertexCode.data(), vertexCode.size(), nullptr,
                                           SpriteBatchVertexShader.GetAddressOf());
    if(SUCCEEDED(hr)) {
        hr = getDevice()->CreatePixelShader(pixelCode.data(), pixelCode.size(), nullptr,
                                              SpriteBatchPixelShader.GetAddressOf());
    }
    if(FAILED(hr)) {
        SpriteBatchInitResult = hr;
        ReleaseSpriteBatchPipeline();
        return hr;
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
    hr = getDevice()->CreateInputLayout(elements, static_cast<UINT>(sizeof(elements) / sizeof(elements[0])),
        vertexCode.data(), static_cast<UINT>(vertexCode.size()), SpriteBatchInputLayout.GetAddressOf());

    D3D11_BUFFER_DESC bufferDesc{};
    bufferDesc.ByteWidth = static_cast<UINT>(SpriteBatchInstanceCapacity * sizeof(GpuSpriteInstance));
    bufferDesc.Usage = D3D11_USAGE_DYNAMIC;
    bufferDesc.BindFlags = D3D11_BIND_VERTEX_BUFFER;
    bufferDesc.CPUAccessFlags = D3D11_CPU_ACCESS_WRITE;
    if(SUCCEEDED(hr)) hr = getDevice()->CreateBuffer(&bufferDesc, nullptr, SpriteBatchInstanceBuffer.GetAddressOf());

    // 两种采样器同时创建：纹理过滤可以在运行时切换，无需重建管线。
    D3D11_SAMPLER_DESC samplerDesc{};
    samplerDesc.Filter = D3D11_FILTER_MIN_MAG_MIP_LINEAR;
    samplerDesc.AddressU = D3D11_TEXTURE_ADDRESS_CLAMP;
    samplerDesc.AddressV = D3D11_TEXTURE_ADDRESS_CLAMP;
    samplerDesc.AddressW = D3D11_TEXTURE_ADDRESS_CLAMP;
    samplerDesc.MaxLOD = D3D11_FLOAT32_MAX;
    if(SUCCEEDED(hr)) hr = getDevice()->CreateSamplerState(&samplerDesc, SpriteBatchSamplerLinear.GetAddressOf());
    samplerDesc.Filter = D3D11_FILTER_MIN_MAG_MIP_POINT;
    if(SUCCEEDED(hr)) hr = getDevice()->CreateSamplerState(&samplerDesc, SpriteBatchSamplerNearest.GetAddressOf());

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
        hr = getDevice()->CreateBlendState(&blendDesc, SpriteBatchBlendStates[index].GetAddressOf());
    }

    D3D11_DEPTH_STENCIL_DESC depthDesc{};
    depthDesc.DepthEnable = FALSE;
    depthDesc.DepthWriteMask = D3D11_DEPTH_WRITE_MASK_ZERO;
    depthDesc.DepthFunc = D3D11_COMPARISON_ALWAYS;
    if(SUCCEEDED(hr)) hr = getDevice()->CreateDepthStencilState(&depthDesc, SpriteBatchDepthState.GetAddressOf());

    D3D11_RASTERIZER_DESC rasterizerDesc{};
    rasterizerDesc.FillMode = D3D11_FILL_SOLID;
    rasterizerDesc.CullMode = D3D11_CULL_NONE;
    rasterizerDesc.DepthClipEnable = TRUE;
    if(SUCCEEDED(hr)) hr = getDevice()->CreateRasterizerState(&rasterizerDesc,
                                                                SpriteBatchRasterizerState.GetAddressOf());
    if(FAILED(hr)) {
        SpriteBatchInitResult = hr;
        ReleaseSpriteBatchPipeline();
        return hr;
    }

    SpriteBatchPipelineReady = true;
    return S_OK;
}

void Render2D::ReleaseSpriteBatchPipeline() noexcept {
    SpriteBatchPipelineReady = false;
    SpriteBatchInitResult = E_FAIL;
    SpriteBatchFrameOffset = 0;
    SpriteBatchFrameMapped = false;
    // 释放批次临时缓冲（GpuSpriteRun 持有 SRV 引用，必须先清空）。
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
    SpriteBatchInstanceBuffer.Reset();
    SpriteBatchInputLayout.Reset();
    SpriteBatchPixelShader.Reset();
    SpriteBatchVertexShader.Reset();
    Context3D1.Reset();
    Device3D1.Reset();
}

HRESULT Render2D::AcquireGpuSpriteView(const Sprite& sprite, ID3D11ShaderResourceView** view) {
    if(view == nullptr) return E_POINTER;
    *view = nullptr;
    if(!SpriteBatchPipelineReady || !getDevice()) return E_UNEXPECTED;

    const std::uint64_t storageID = sprite.getTextureStorageID();
    const std::uint64_t revision = sprite.getTextureResource().getRevision();
    const auto found = GpuSpriteTextures.find(storageID);
    if(found != GpuSpriteTextures.end()) {
        if(found->second.revision == revision) {
            TouchGpuSpriteTexture(found->second);
            ++GpuSpriteCacheHits;
            *view = found->second.view.Get();
            return S_OK;
        }
        GpuSpriteCacheBytes -= found->second.byteSize;
        GpuSpriteTextureUsage.erase(found->second.usage);
        GpuSpriteTextures.erase(found);
    }
    ++GpuSpriteCacheMisses;

    const BitmapData& data = sprite.getTexture();
    if(data.getRowPitch() > (std::numeric_limits<UINT>::max)()) return E_INVALIDARG;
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
    HRESULT hr = getDevice()->CreateTexture2D(&textureDesc, &initialData, texture.GetAddressOf());
    if(FAILED(hr)) return hr;
    ComPtr<ID3D11ShaderResourceView> created;
    hr = getDevice()->CreateShaderResourceView(texture.Get(), nullptr, created.GetAddressOf());
    if(FAILED(hr)) return hr;

    auto inserted = GpuSpriteTextures.emplace(storageID, GpuSpriteTextureCacheEntry{});
    GpuSpriteTextureCacheEntry& entry = inserted.first->second;
    entry.revision = revision;
    entry.lastUsedFrame = FrameStamp;
    entry.byteSize = byteSize;
    entry.view = std::move(created);
    GpuSpriteCacheBytes += byteSize;
    GpuSpriteTextureUsage.push_front(storageID);
    entry.usage = GpuSpriteTextureUsage.begin();
    *view = entry.view.Get();
    return S_OK;
}

void Render2D::TouchGpuSpriteTexture(GpuSpriteTextureCacheEntry& entry) {
    if(entry.lastUsedFrame == FrameStamp) return;
    entry.lastUsedFrame = FrameStamp;
    GpuSpriteTextureUsage.splice(GpuSpriteTextureUsage.begin(), GpuSpriteTextureUsage, entry.usage);
}

void Render2D::PruneGpuSpriteTextures() noexcept {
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

bool Render2D::EvictOldestGpuSpriteTexture() noexcept {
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

void Render2D::EnforceGpuSpriteCacheBudget() noexcept {
    while(GpuSpriteCacheBytes > GpuSpriteCacheBudgetBytes) {
        if(!EvictOldestGpuSpriteTexture()) break;
    }
}

void Render2D::TouchSpriteTexture(SpriteTextureCacheEntry& entry) {
    if(entry.lastUsedFrame == FrameStamp) return;

    entry.lastUsedFrame = FrameStamp;
    // 本帧首次使用：把节点挪到队首。splice 只调整链表指针，不分配内存，
    // 也不存在旧实现每帧创建 / 销毁过期桶的开销。
    SpriteTextureUsage.splice(SpriteTextureUsage.begin(), SpriteTextureUsage, entry.usage);
}

void Render2D::PruneSpriteTextures() noexcept {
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

bool Render2D::EvictOldestSpriteTexture() noexcept {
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

void Render2D::EnforceSpriteCacheBudget() noexcept {
    while(SpriteCacheBytes > SpriteCacheBudgetBytes) {
        if(!EvictOldestSpriteTexture()) break;
    }
}

void Render2D::SetSpriteCacheBudget(std::size_t bytes) noexcept {
    SpriteCacheBudgetBytes = bytes;
    GpuSpriteCacheBudgetBytes = bytes;
    // 绘制期间不立即驱逐：正在使用的位图可能仍被 D2D 引用，
    // 由插入路径与 EndFrame 统一收敛。
    if(!Drawing) EnforceSpriteCacheBudget();
    if(!Drawing) EnforceGpuSpriteCacheBudget();
}

void Render2D::ClearSpriteCache() noexcept {
    SpriteTextures.clear();
    SpriteTextureUsage.clear();
    SpriteCacheBytes = 0;
    GpuSpriteTextures.clear();
    GpuSpriteTextureUsage.clear();
    GpuSpriteCacheBytes = 0;
}

std::size_t Render2D::TextLayoutKeyHash::operator()(const TextLayoutKey& key) const noexcept {
    std::size_t result = static_cast<std::size_t>(key.hash);
    result ^= reinterpret_cast<std::size_t>(key.format) + 0x9e3779b9u + (result << 6) + (result >> 2);
    result ^= std::hash<float>{}(key.maxWidth) + 0x9e3779b9u + (result << 6) + (result >> 2);
    result ^= std::hash<float>{}(key.maxHeight) + 0x9e3779b9u + (result << 6) + (result >> 2);
    return result;
}

IDWriteTextLayout* Render2D::AcquireTextLayout(const char* text, IDWriteTextFormat* format, float maxWidth,
                                               float maxHeight) {
    if(!Context2D || text == nullptr || format == nullptr) return nullptr;

    const TextLayoutKey key{fnv1a(text), format, maxWidth, maxHeight};
    const auto found = TextLayouts.find(key);
    if(found != TextLayouts.end()) {
        // 哈希命中后按内容校验，避免碰撞时绘制出错误的字符串。
        if(found->second.text == text) {
            TextLayoutUsage.splice(TextLayoutUsage.begin(), TextLayoutUsage, found->second.usage);
            ++TextLayoutCacheHits;
            return found->second.layout.Get();
        }
        TextLayoutUsage.erase(found->second.usage);
        TextLayouts.erase(found);
    }

    ++TextLayoutCacheMisses;
    const std::wstring wideText = utf8ToWide(text);
    if(wideText.empty()) return nullptr;

    ComPtr<IDWriteTextLayout> layout;
    const HRESULT hr = CreateTextLayout(wideText, format, maxWidth, maxHeight, layout.GetAddressOf());
    if(FAILED(hr) || !layout) return nullptr;

    auto inserted = TextLayouts.emplace(key, TextLayoutCacheEntry{});
    TextLayoutCacheEntry& entry = inserted.first->second;
    entry.text   = text;
    entry.format = format;
    entry.layout = std::move(layout);
    TextLayoutUsage.push_front(key);
    entry.usage = TextLayoutUsage.begin();

    while(TextLayouts.size() > kTextLayoutCacheCapacity && !TextLayoutUsage.empty()) {
        TextLayouts.erase(TextLayoutUsage.back());
        TextLayoutUsage.pop_back();
    }

    return entry.layout.Get();
}

void Render2D::ClearTextLayoutCache() noexcept {
    TextLayouts.clear();
    TextLayoutUsage.clear();
}

void Render2D::DrawText(
    const wchar_t* text,
    UINT32 textLength,
    IDWriteTextFormat* format,
    const D2D1_RECT_F& layoutRect,
    ID2D1Brush* brush,
    D2D1_DRAW_TEXT_OPTIONS options,
    DWRITE_MEASURING_MODE measuringMode
) {
    if(!text || !format || !brush) return;
    if(FAILED(EnsureDrawing())) return;
    Context2D->DrawText(text, textLength, format, layoutRect, brush, options, measuringMode);
}

void Render2D::DrawTextUtf8(
    const char* text,
    IDWriteTextFormat* format,
    const D2D1_RECT_F& layoutRect,
    ID2D1Brush* brush,
    D2D1_DRAW_TEXT_OPTIONS options,
    DWRITE_MEASURING_MODE measuringMode
) {
    if(!text || !format || !brush) return;
    if(FAILED(EnsureDrawing())) return;

    const float maxWidth  = layoutRect.right - layoutRect.left;
    const float maxHeight = layoutRect.bottom - layoutRect.top;
    if(!(maxWidth > 0.0f) || !(maxHeight > 0.0f) || measuringMode != DWRITE_MEASURING_MODE_NATURAL) {
        const std::wstring wideText = utf8ToWide(text);
        if(wideText.empty()) return;
        Context2D->DrawText(wideText.c_str(), static_cast<UINT32>(wideText.size()), format, layoutRect, brush,
                            options, measuringMode);
        return;
    }

    IDWriteTextLayout* layout = AcquireTextLayout(text, format, maxWidth, maxHeight);
    if(layout != nullptr) {
        Context2D->DrawTextLayout(D2D1::Point2F(layoutRect.left, layoutRect.top), layout, brush, options);
        return;
    }

    // 布局创建失败时保持与旧实现一致的直接绘制路径。
    const std::wstring wideText = utf8ToWide(text);
    if(wideText.empty()) return;
    Context2D->DrawText(wideText.c_str(), static_cast<UINT32>(wideText.size()), format, layoutRect, brush, options,
                        measuringMode);
}

void Render2D::DrawTextLayout(
    D2D1_POINT_2F origin,
    IDWriteTextLayout* layout,
    ID2D1Brush* brush,
    D2D1_DRAW_TEXT_OPTIONS options
) {
    if(!layout || !brush) return;
    if(FAILED(EnsureDrawing())) return;
    Context2D->DrawTextLayout(origin, layout, brush, options);
}

void Render2D::SetTransform(const D2D1_MATRIX_3X2_F& transform) {
    if(!Context2D) return;
    Context2D->SetTransform(transform);
}

void Render2D::ResetTransform() {
    if(!Context2D) return;
    Context2D->SetTransform(D2D1::Matrix3x2F::Identity());
}

void Render2D::ResetCamera() {
    if(!Context2D) return;

    Context2D->SetTransform(D2D1::Matrix3x2F::Identity());

    const UINT width  = getWidth();
    const UINT height = getHeight();
    if(width > 0 && height > 0)
        static_cast<void>(Render::SetViewport(0.0f, 0.0f, static_cast<float>(width), static_cast<float>(height)));
}

}
