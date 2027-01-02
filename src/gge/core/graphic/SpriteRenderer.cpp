#include "SpriteRenderer.h"

#include "Device.h"
#include "PipelineStateCache.h"
#include "Render2D.h"

#include <d2d1_1helper.h>
#include <d3d11_1.h>

#include <algorithm>
#include <chrono>
#include <cmath>
#include <cstring>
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

bool checkedAdd(std::size_t a, std::size_t b, std::size_t& result) noexcept {
    const std::size_t maxValue = (std::numeric_limits<std::size_t>::max)();
    if(b > maxValue - a) return false;
    result = a + b;
    return true;
}

bool checkedMultiply(std::size_t a, std::size_t b, std::size_t& result) noexcept {
    const std::size_t maxValue = (std::numeric_limits<std::size_t>::max)();
    if(a != 0 && b > maxValue / a) return false;
    result = a * b;
    return true;
}

bool checkedAddU64(std::uint64_t a, std::uint64_t b, std::uint64_t& result) noexcept {
    const std::uint64_t maxValue = (std::numeric_limits<std::uint64_t>::max)();
    if(b > maxValue - a) return false;
    result = a + b;
    return true;
}

bool checkedMultiplyU64(std::uint64_t a, std::uint64_t b, std::uint64_t& result) noexcept {
    const std::uint64_t maxValue = (std::numeric_limits<std::uint64_t>::max)();
    if(a != 0 && b > maxValue / a) return false;
    result = a * b;
    return true;
}

std::uint64_t saturatingAddU64(std::uint64_t a, std::uint64_t b) noexcept {
    std::uint64_t result = 0;
    return checkedAddU64(a, b, result) ? result : (std::numeric_limits<std::uint64_t>::max)();
}

std::uint64_t saturatingMultiplyU64(std::uint64_t a, std::uint64_t b) noexcept {
    std::uint64_t result = 0;
    return checkedMultiplyU64(a, b, result) ? result : (std::numeric_limits<std::uint64_t>::max)();
}

bool computeTextureByteSize(std::uint32_t width, std::uint32_t height,
                            std::size_t& result) noexcept {
    std::size_t rowBytes = 0;
    if(!checkedMultiply(static_cast<std::size_t>(width), 4u, rowBytes)) return false;
    return checkedMultiply(rowBytes, static_cast<std::size_t>(height), result);
}

Transform2D fromD2DMatrix(const D2D1_MATRIX_3X2_F& matrix) noexcept {
    return Transform2D(matrix._11, matrix._12, matrix._21,
                       matrix._22, matrix._31, matrix._32);
}

D2D1_MATRIX_3X2_F toD2DMatrix(const Transform2D& transform) noexcept {
    return D2D1::Matrix3x2F(transform.m11, transform.m12, transform.m21,
                            transform.m22, transform.m31, transform.m32);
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
    SpriteD2DDrawCallCount = 0;
    GpuSpriteBatchBuildTimeMs = 0.0;
    Batcher.resetFrameStats();
    DrawExecutor.resetFrameStats();
    Uploader.GetUploads().BeginFrame();
    Textures.resetFrameStats();
    // 帧首、D2D 绘制、目标/缓冲变化后不信任上一帧的 D3D11 绑定缓存。
    DrawExecutor.reset();

    // 帧号驱动纹理缓存回收：本帧没有被任何 DrawSprite 触达的旧纹理会被释放。
    ++FrameStamp;
    // 新的帧从实例环头部重新开始（首次写入时 DISCARD）。
    Uploader.BeginFrame();
    // 剔除视口跟随当前渲染目标尺寸，并清零本帧剔除统计。
    Culling.BeginFrame(static_cast<float>(Host.getWidth()), static_cast<float>(Host.getHeight()));
    Textures.BeginFrame(FrameStamp);
}

void SpriteRenderer::EndFrame() noexcept {
    // 帧末评估实例缓冲动态容量策略（持续高利用率扩容 / 长期低利用率缩容回基线）。
    const std::size_t capacityBefore = Uploader.getCapacity();
    Uploader.EndFrame();
    if(Uploader.isReady() && Uploader.getCapacity() != capacityBefore) {
        SpriteBatchInstanceCapacity = Uploader.getCapacity();
        DrawExecutor.reset();
    }

    // 帧结束时统一把缓存收敛回预算，避免逐精灵做尾部检查；
    // 超预算但本帧仍需绘制的纹理可以一直用到本帧画完。
    Textures.EnforceAllBudgets();
}

void SpriteRenderer::ReleaseBackBufferViews() noexcept {
    // 实例环形缓冲与后台缓冲无关；游标会在下一次 BeginFrame 重置。
    // 交换链重建后旧 RTV 绑定缓存失效。
    DrawExecutor.reset();
}

void SpriteRenderer::AppendGpuResourceStats(GpuResourceStats& stats) const noexcept {
    Textures.AppendGpuResourceStats(stats);

    if(Uploader.isReady()) {
        ++stats.liveBuffers;
        stats.bufferBytes = saturatingAddU64(
            stats.bufferBytes, static_cast<std::uint64_t>(Uploader.getCapacityBytes()));
    }

    // 渲染状态 / 采样器 / InputLayout 由 PipelineStateCache 统计；这里只补充
    // 缓存之外的批处理着色器对象，避免同一底层状态被重复计数。
    stats.livePipelineStates += Shaders.getLiveShaderCount();
}

HRESULT SpriteRenderer::DrawSprite(const Sprite& sprite) {
    // 纯 CPU 校验先于任何绘制状态准备：无效 / 不可见 / 零尺寸 / 无效纹理
    // 不得触发 D2D 目标创建与 BeginDraw（保持 Render2D 的惰性绘制语义）。
    if(!sprite.getExists() || !sprite.Visible) return S_FALSE;

    const SpriteRect destination = sprite.getDestinationRect();
    if(!(destination.width > 0.0f) || !(destination.height > 0.0f)) return S_FALSE;

    const TextureView view = sprite.getTextureView();
    if(!view.isValid()) return S_FALSE;

    if(sprite.hasGradientShader() || sprite.hasBlackBackgroundShader()) {
        const Sprite* sprites[] = {&sprite};
        return DrawSprites(sprites, 1);
    }

    if(!Host.Context2D) return E_UNEXPECTED;
    ++SpriteSingleCallCount;

    // GetTransform 只读取上下文 CPU 状态；真正的 BeginDraw 延后到
    // DrawSpriteWithTransform 内部完成纹理/屏幕空间剔除之后。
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
    // D2D 绘制后下一次 GPU 批次重新绑定 D3D11 状态。
    DrawExecutor.reset();

    ID2D1Bitmap1* bitmap = nullptr;
    const HRESULT hr = Textures.AcquireD2DBitmap(sprite, &bitmap);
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
    ++SpriteD2DDrawCallCount;
    Host.Context2D->SetPrimitiveBlend(D2D1_PRIMITIVE_BLEND_SOURCE_OVER);

    if(hasLocalTransform) Host.Context2D->SetTransform(toD2DMatrix(camera));
    ++SpriteDrawCount;

    // 注意：这里不再逐精灵触发缓存过期回收。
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

    if(!Shaders.isReady()) {
        // 不预先 EnsureDrawing：由 DrawSpriteWithTransform 在通过 CPU 校验与
        // 屏幕空间剔除后才启动 D2D，全部无效/离屏时保持纯 CPU 返回。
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

    // 复用批处理成员缓冲；重入调用退回局部缓冲保证正确性。
    SpriteBatcher::BuildScope buildScope(Batcher, count);
    std::vector<GpuSpriteInstance>& instances = buildScope.instances();
    std::vector<GpuSpriteRun>&      runs      = buildScope.runs();
    struct BatchScratchCacheGuard {
        SpriteTextureCache& cache;
        bool active = false;
        ~BatchScratchCacheGuard() noexcept {if(active) cache.SetBatchScratchInUse(false);}
    } batchScratchGuard{Textures, false};
    if(buildScope.usingScratch()) {
        Textures.SetBatchScratchInUse(true);
        batchScratchGuard.active = true;
    }
    const auto batchBuildStart = std::chrono::steady_clock::now();
    bool canUseGpu = true;
    const std::uint64_t renderTargetID =
        static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(Host.getRTV()));
    // 批处理固定使用同一着色器程序；渐变 / 黑底分支通过实例数据选择。
    constexpr std::uint64_t kSpriteBatchShaderID = 1;
    constexpr std::uint32_t kSpriteBatchClipState = 0; // GPU 路径显式关闭 scissor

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
        const SpriteBatchKey key(storageID, revision, sprite.getBlendMode(),
                                 sprite.getAntialiasing(), kSpriteBatchShaderID,
                                 renderTargetID, kSpriteBatchClipState);
        // 材质兼容性按完整绘制状态判断：SRV、归一化 BlendState、Sampler、Shader、
        // RenderTarget 与裁剪状态；不同 blendMode 映射到同一 BlendState 时可合并。
        const bool sameRun = Batcher.canMergeWithLast(key);
        ID3D11ShaderResourceView* rawView = nullptr;
        HRESULT viewHr = S_OK;
        if(sameRun) {
            rawView = Batcher.lastRunView();
            // 命中 / 未命中都按纹理（AcquireGpuView 调用）计数；
            // 同一 run 内的后续精灵不再重复计入，避免统计口径不一致。
        } else {
            const std::uint32_t resourceGeneration = Host.getResourceGeneration();
            viewHr = Textures.AcquireGpuView(sprite, resourceGeneration, &rawView);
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

        Batcher.pushInstance(key, rawView, instance);
    }

    GpuSpriteBatchBuildTimeMs +=
        std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - batchBuildStart).count();

    if(!canUseGpu) {
        // 回退 D2D 同样按精灵惰性启动：DrawSpriteWithTransform 内部会剔除无效精灵。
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
            if(IsD2DTargetLostResult(endHr)) {
                // D2D 目标丢失不销毁 GPU 批次缓存 / 管线，只重建 D2D 上下文。
                static_cast<void>(Host.RecoverD2DTarget(endHr));
                return endHr;
            }
            Host.DiscardTarget();
            ClearSpriteCache();
            ReleaseSpriteBatchPipeline();
            if(IsDeviceLostResult(endHr)) Host.OnDeviceLost(endHr);
            return endHr;
        }
        Host.Context2D->SetTarget(nullptr);
        // D2D 结束绘制后 D3D11 立即上下文状态不可信，重新绑定批次状态。
        DrawExecutor.reset();
    }

    // 环形缓冲负责追加 / 回卷 / 扩容与 Map 标志选择（帧首与回卷用 DISCARD，
    // 其余批次用 NO_OVERWRITE 追加）；返回本次批次的起始元素下标。
    std::size_t instanceOffset = 0;
    const std::size_t capacityBeforeWrite = Uploader.getCapacity();
    const HRESULT writeHr = Uploader.Write(instances.data(), instances.size(), &instanceOffset);
    if(FAILED(writeHr)) {
        Uploader.RecordFailedUpload();
        // 写入失败（设备丢失 / 超过最大缓冲等）：按原顺序回退到 D2D。
        // 由 DrawSpriteWithTransform 在 CPU 校验 / 剔除通过后按需启动 D2D。
        for(std::size_t index = 0; index < count; ++index) {
            if(sprites[index] == nullptr) return E_POINTER;
            const HRESULT result = DrawSpriteWithTransform(*sprites[index], camera);
            if(FAILED(result)) return result;
        }
        return S_OK;
    }
    Uploader.RecordBufferUpload(saturatingMultiplyU64(
        static_cast<std::uint64_t>(instances.size()),
        static_cast<std::uint64_t>(sizeof(GpuSpriteInstance))));
    // 自动扩容后同步期望容量与绑定缓存（缓冲地址已变化），设备恢复重建时沿用扩容后的值。
    if(Uploader.getCapacity() != capacityBeforeWrite) DrawExecutor.reset();
    SpriteBatchInstanceCapacity = Uploader.getCapacity();

    DrawExecutor.Execute(Shaders.getContext1(), Shaders, Host.getRTV(),
                         static_cast<float>(Host.getWidth()), static_cast<float>(Host.getHeight()),
                         runs, Uploader.getBuffer(), Uploader.getElementStride(), instanceOffset);

    if(d2dWasActive) {
        static_cast<void>(Host.EnsureDrawing());
        DrawExecutor.reset();
    }
    SpriteDrawCount += instances.size();
    return S_OK;
}

HRESULT SpriteRenderer::SetSpriteInstanceCapacity(std::size_t capacity) {
    if(capacity == 0) capacity = kDefaultGpuSpriteInstanceCapacity;
    if(capacity > (std::numeric_limits<UINT>::max)() / sizeof(GpuSpriteInstance)) return E_INVALIDARG;

    if(!Host.getDevice() || !Shaders.isReady() || !Uploader.isReady()) {
        // 管线尚未创建：仅记录目标容量，InitializeSpriteBatchPipeline 会按它创建缓冲。
        SpriteBatchInstanceCapacity = capacity;
        return S_OK;
    }

    const HRESULT hr = Uploader.SetCapacity(capacity);
    if(FAILED(hr)) return hr;
    SpriteBatchInstanceCapacity = Uploader.getCapacity();
    DrawExecutor.reset();
    return S_OK;
}

void SpriteRenderer::SetSpriteFilter(int filter) noexcept {
    SpriteFilter = filter == 0 ? 0 : 1;
}

HRESULT SpriteRenderer::InitializeSpriteBatchPipeline() noexcept {
    ReleaseSpriteBatchPipeline();
    if(!Host.getDevice() || !Host.getContext()) return E_UNEXPECTED;

    HRESULT hr = Shaders.Init(Host.getDevice(), Host.getContext(), Host.getPipelineStateCache());
    if(FAILED(hr)) {
        DrawExecutor.reset();
        Batcher.release();
        Textures.SetBatchScratchInUse(false);
        Textures.ClearGpu();
        Uploader.Release();
        return hr;
    }
    hr = Uploader.Init(Host.getDevice(), Host.getContext(), sizeof(GpuSpriteInstance),
                       SpriteBatchInstanceCapacity, Host.getResourceGeneration());
    if(FAILED(hr)) {
        DrawExecutor.reset();
        Batcher.release();
        Textures.SetBatchScratchInUse(false);
        Textures.ClearGpu();
        Shaders.Release();
        Shaders.setInitResult(hr);
        return hr;
    }
    SpriteBatchInstanceCapacity = Uploader.getCapacity();
    return S_OK;
}

void SpriteRenderer::ReleaseSpriteBatchPipeline() noexcept {
    // 先解除上下文绑定并清理借用 SRV 的 run 列表，再释放 GPU 纹理缓存与管线对象。
    DrawExecutor.reset();
    Batcher.release();
    Textures.SetBatchScratchInUse(false);
    Textures.ClearGpu();
    Shaders.Release();
    Uploader.Release();
}

void SpriteRenderer::SetSpriteCacheBudget(std::size_t bytes) noexcept {
    Textures.SetAllBudgets(bytes);
}

void SpriteRenderer::SetD2DSpriteCacheBudget(std::size_t bytes) noexcept {
    Textures.SetD2DBudget(bytes);
}

void SpriteRenderer::SetGpuSpriteCacheBudget(std::size_t bytes) noexcept {
    Textures.SetGpuBudget(bytes);
}

void SpriteRenderer::SetSpriteCacheTotalBudget(std::size_t bytes) noexcept {
    Textures.SetTotalBudget(bytes);
}

void SpriteRenderer::ClearD2DSpriteCache() noexcept {
    Textures.ClearD2D();
    // D2D 目标丢失 / 重建后下一次 GPU 批次不沿用旧绑定缓存。
    DrawExecutor.reset();
}

void SpriteRenderer::ClearGpuSpriteCache() noexcept {
    Textures.ClearGpu();
    DrawExecutor.reset();
    // 批次 run 只借用 SRV 指针，缓存清空后必须同步清掉，避免留下悬空指针。
    Batcher.clearRuns();
}

void SpriteRenderer::ClearSpriteCache() noexcept {
    ClearD2DSpriteCache();
    ClearGpuSpriteCache();
}

bool SpriteRenderer::ReleaseSpriteTexture(std::uint64_t storageID) noexcept {
    const bool released = Textures.ReleaseStorage(storageID);
    if(released) {
        DrawExecutor.reset();
        Batcher.clearRuns();
    }
    return released;
}

const PipelineStateCacheStats SpriteRenderer::GetSpritePipelineStateCacheStats() const noexcept {
    return Host.getPipelineStateCache().GetStats();
}

double SpriteRenderer::GetSpritePipelineStateCacheHitRatio() const noexcept {
    return Host.getPipelineStateCache().GetHitRatio();
}

} // namespace G2E
