#ifndef GENSOKYO_GENERAL_ENGINE_RENDER_2D_HEADER
#define GENSOKYO_GENERAL_ENGINE_RENDER_2D_HEADER
#pragma once

#include "Render.h"
#include "object/Camera2D.h"
#include "object/Sprite.h"

#include <d2d1_1.h>
#include <d3d11_1.h>

#include <cstddef>
#include <cstdint>
#include <array>
#include <list>
#include <string>
#include <unordered_map>
#include <vector>

namespace G2E {
class Render2D:public Render {
public:
    Render2D()           = default;
    ~Render2D() override = default;

    Render2D(const Render2D&)            = delete;
    Render2D& operator=(const Render2D&) = delete;
    Render2D(Render2D&&)                 = delete;
    Render2D& operator=(Render2D&&)      = delete;

    // device2D 必须与 device3D 出自同一个 DXGI 设备（Device::getDevice2D()）。
    [[nodiscard]] HRESULT Init(ID3D11Device* device3D, ID2D1Device* device2D, HWND handle);

    void Release() noexcept override;

    [[nodiscard]] HRESULT BeginFrame() override;
    [[nodiscard]] HRESULT EndFrame()   override;

    ID2D1DeviceContext* getContext2D()    const noexcept {return Context2D.Get();}
    ID2D1Bitmap1*       getTargetBitmap() const noexcept {return TargetBitmap.Get();}
    // 是否已经真正开启 D2D 绘制（BeginDraw 之后、EndDraw 之前）。
    // 纯精灵帧不会触碰 D2D，因此该值为 false。
    bool                isDrawing()       const noexcept {return Drawing;}

    // 精灵采样过滤：0 = 线性（平滑），1 = 最近邻（像素风，默认）。
    // 同时作用于单精灵 D2D 路径与批量 D3D 路径。
    void SetSpriteFilter(int filter) noexcept;
    [[nodiscard]] int GetSpriteFilter() const noexcept {return SpriteFilter;}
    void SetSpriteCameraScroll(float x, float y) noexcept {SpriteCameraScrollX = x; SpriteCameraScrollY = y;}

    // GPU 批次的实例缓冲容量（默认 16384）。超过时自动扩容，不再拆分批次。
    // 返回 HRESULT；容量为 0 时恢复默认值。
    [[nodiscard]] HRESULT SetSpriteInstanceCapacity(std::size_t capacity);
    [[nodiscard]] std::size_t GetSpriteInstanceCapacity() const noexcept {return SpriteBatchInstanceCapacity;}

    // 便捷绘制接口（只在 BeginFrame / EndFrame 之间有效）
    void              Clear2D(const D2D1_COLOR_F& color);
    [[nodiscard]] HRESULT CreateSolidColorBrush(const D2D1_COLOR_F& color, ID2D1SolidColorBrush** brush) const;

    void FillRectangle(const D2D1_RECT_F& rect, ID2D1Brush* brush);
    void DrawRectangle(const D2D1_RECT_F& rect, ID2D1Brush* brush, float strokeWidth = 1.0f);
    void DrawLine(D2D1_POINT_2F from, D2D1_POINT_2F to, ID2D1Brush* brush, float strokeWidth = 1.0f);
    void FillEllipse(const D2D1_ELLIPSE& ellipse, ID2D1Brush* brush);
    void DrawEllipse(const D2D1_ELLIPSE& ellipse, ID2D1Brush* brush, float strokeWidth = 1.0f);

    // 绘制 Sprite（只在 BeginFrame / EndFrame 之间有效）。
    // 首次绘制时上传纹理并缓存；Sprite::setTexture 后会自动重新上传。
    // 连续若干帧未被绘制的缓存条目会被自动回收，避免临时精灵让缓存持续增长。
    [[nodiscard]] HRESULT DrawSprite(const Sprite& sprite);

    // 批量绘制：连续同 storageID/revision 的精灵通过 D3D11 instanced quad 合并提交；
    // 保持输入顺序，不重排透明对象。管线/资源不可用时按原顺序回退到 D2D DrawBitmap。
    // 单精灵 DrawSprite 始终使用原 D2D 路径。
    // 与 Render2D 的其它绘制接口一样，DrawSprites 不是线程安全的；内部会复用临时缓冲。
    [[nodiscard]] HRESULT DrawSprites(const Sprite* const* sprites, std::size_t count);

    void SetSpriteCacheBudget(std::size_t bytes) noexcept;
    [[nodiscard]] std::size_t GetSpriteCacheBudget() const noexcept {return SpriteCacheBudgetBytes;}
    [[nodiscard]] std::size_t GetSpriteCacheBytes() const noexcept {return SpriteCacheBytes;}
    [[nodiscard]] std::uint64_t GetSpriteDrawCount() const noexcept {return SpriteDrawCount;}
    [[nodiscard]] std::uint64_t GetSpriteSingleCallCount() const noexcept {return SpriteSingleCallCount;}
    [[nodiscard]] std::uint64_t GetSpriteBatchCallCount() const noexcept {return SpriteBatchCallCount;}
    // 本帧 DrawSprites 为复用缓冲发生的堆分配次数；稳态下应为 0。
    [[nodiscard]] std::uint64_t GetSpriteBatchScratchAllocations() const noexcept {
        return SpriteBatchScratchAllocations;
    }
    [[nodiscard]] std::uint64_t GetSpriteUploadBytes() const noexcept {return SpriteUploadBytes;}
    [[nodiscard]] std::uint64_t GetSpriteCacheHits() const noexcept {return SpriteCacheHits;}
    [[nodiscard]] std::uint64_t GetSpriteCacheMisses() const noexcept {return SpriteCacheMisses;}
    [[nodiscard]] std::uint64_t GetSpriteCacheEvictions() const noexcept {return SpriteCacheEvictions;}
    [[nodiscard]] std::uint64_t GetGpuSpriteDrawCallCount() const noexcept {return GpuSpriteDrawCallCount;}
    [[nodiscard]] std::size_t GetGpuSpriteCacheBytes() const noexcept {return GpuSpriteCacheBytes;}
    [[nodiscard]] std::uint64_t GetGpuSpriteCacheHits() const noexcept {return GpuSpriteCacheHits;}
    [[nodiscard]] std::uint64_t GetGpuSpriteCacheMisses() const noexcept {return GpuSpriteCacheMisses;}
    [[nodiscard]] std::uint64_t GetGpuSpriteCacheEvictions() const noexcept {return GpuSpriteCacheEvictions;}
    [[nodiscard]] bool HasSpriteBatchPipeline() const noexcept {return SpriteBatchPipelineReady;}
    // 批量管线初始化的 HRESULT（S_OK 表示可用）。
    [[nodiscard]] long GetSpriteBatchInitResult() const noexcept {return SpriteBatchInitResult;}

    // drawText 的 UTF-8 -> TextLayout 缓存统计（每帧重置）。
    [[nodiscard]] std::uint64_t GetTextLayoutCacheHits() const noexcept {return TextLayoutCacheHits;}
    [[nodiscard]] std::uint64_t GetTextLayoutCacheMisses() const noexcept {return TextLayoutCacheMisses;}

    // 释放 Sprite 纹理缓存（Release() 会自动调用；手动重建设备后也可调用）。
    void ClearSpriteCache() noexcept;

    // DirectWrite 文字绘制（格式 / 布局由 Render::CreateTextFormat / CreateTextLayout 创建）
    void DrawText(
        const wchar_t* text,
        UINT32 textLength,
        IDWriteTextFormat* format,
        const D2D1_RECT_F& layoutRect,
        ID2D1Brush* brush,
        D2D1_DRAW_TEXT_OPTIONS options = D2D1_DRAW_TEXT_OPTIONS_NONE,
        DWRITE_MEASURING_MODE measuringMode = DWRITE_MEASURING_MODE_NATURAL
    );

    // ABI 入口使用：按 UTF-8 内容缓存 TextLayout，重复绘制同一字符串时只做一次
    // UTF-8 -> UTF-16 转换与 DirectWrite 布局创建。默认 NATURAL 度量模式走缓存；
    // 其它 measuringMode 直接走 DrawText 以保持语义。
    void DrawTextUtf8(
        const char* text,
        IDWriteTextFormat* format,
        const D2D1_RECT_F& layoutRect,
        ID2D1Brush* brush,
        D2D1_DRAW_TEXT_OPTIONS options = D2D1_DRAW_TEXT_OPTIONS_NONE,
        DWRITE_MEASURING_MODE measuringMode = DWRITE_MEASURING_MODE_NATURAL
    );

    void DrawTextLayout(
        D2D1_POINT_2F origin,
        IDWriteTextLayout* layout,
        ID2D1Brush* brush,
        D2D1_DRAW_TEXT_OPTIONS options = D2D1_DRAW_TEXT_OPTIONS_NONE
    );

    void SetTransform(const D2D1_MATRIX_3X2_F& transform);
    void ResetTransform();

    HRESULT SetCamera(Camera2D* camera);
    void ResetCamera();

    static D2D1_MATRIX_3X2_F MakeCameraTransform(const Camera2D& camera);
protected:
    bool ShouldClearDepthOnBeginFrame() const noexcept override {return false;}
    void ReleaseBackBufferViews() noexcept override;

private:
    // DrawSprites 的 GPU instancing 输入；定义在头文件中以便复用成员临时缓冲。
    struct GpuSpriteInstance {
        float position[2];
        float axisX[2];
        float axisY[2];
        float uvMin[2];
        float uvMax[2];
        float opacity;
        float alphaMode;
        float tint[4];
        float emission;
        float gradientEnabled;
        float gradientBottom[4];
        float gradientTop[4];
    };

    struct GpuSpriteRun {
        std::size_t first = 0;
        std::size_t count = 0;
        std::uint64_t storageID = 0;
        std::uint64_t revision = 0;
        std::int32_t blendMode = 0;
        bool antialiasing = false;
        // 借用指针：SRV 由 GpuSpriteTextures 持有。本帧使用中的纹理不会被
        // EvictOldestGpuSpriteTexture 驱逐，因此批次内无需 AddRef/Release。
        ID3D11ShaderResourceView* view = nullptr;
    };

    struct SpriteTextureCacheEntry {
        std::uint64_t revision      = 0;
        std::uint64_t lastUsedFrame = 0;
        std::size_t   byteSize      = 0;
        // SpriteTextureUsage 中的位置；使用顺序链表把命中维护降为 O(1)。
        std::list<std::uint64_t>::iterator usage;
        ComPtr<ID2D1Bitmap1> bitmap;
    };

    struct GpuSpriteTextureCacheEntry {
        std::uint64_t revision      = 0;
        std::uint64_t lastUsedFrame = 0;
        std::size_t byteSize = 0;
        std::list<std::uint64_t>::iterator usage;
        ComPtr<ID3D11ShaderResourceView> view;
    };

    struct TextLayoutKey {
        std::uint64_t           hash      = 0;
        const IDWriteTextFormat* format   = nullptr;
        float                   maxWidth  = 0.0f;
        float                   maxHeight = 0.0f;

        bool operator==(const TextLayoutKey& other) const noexcept {
            return hash == other.hash && format == other.format &&
                   maxWidth == other.maxWidth && maxHeight == other.maxHeight;
        }
    };

    struct TextLayoutKeyHash {
        std::size_t operator()(const TextLayoutKey& key) const noexcept;
    };

    struct TextLayoutCacheEntry {
        std::string text;
        ComPtr<IDWriteTextFormat> format; // 持有引用，避免调用方释放后地址复用造成误命中
        ComPtr<IDWriteTextLayout> layout;
        std::list<TextLayoutKey>::iterator usage;
    };

    // 惰性开启 D2D：只有第一次真正需要 D2D 绘制时才 SetTarget + BeginDraw。
    [[nodiscard]] HRESULT EnsureDrawing();
    // 结束当前 D2D 绘制（未开启时直接返回 S_OK）。
    [[nodiscard]] HRESULT EndDrawing() noexcept;
    [[nodiscard]] HRESULT EnsureTarget();
    void                 DiscardTarget() noexcept;
    [[nodiscard]] HRESULT EnsureSpriteInstanceBuffer(std::size_t required);
    [[nodiscard]] HRESULT InitializeSpriteBatchPipeline() noexcept;
    void                 ReleaseSpriteBatchPipeline() noexcept;
    [[nodiscard]] HRESULT AcquireGpuSpriteView(const Sprite& sprite, ID3D11ShaderResourceView** view);
    void                 TouchGpuSpriteTexture(GpuSpriteTextureCacheEntry& entry);
    void                 PruneGpuSpriteTextures() noexcept;
    void                 EnforceGpuSpriteCacheBudget() noexcept;
    bool                 EvictOldestGpuSpriteTexture() noexcept;
    // 返回借用指针：位图由缓存持有，下一次 Acquire 之前都有效。
    [[nodiscard]] HRESULT AcquireSpriteBitmap(const Sprite& sprite, ID2D1Bitmap1** bitmap);
    [[nodiscard]] HRESULT DrawSpriteWithTransform(const Sprite& sprite, const D2D1_MATRIX_3X2_F& camera);

    // DrawSpriteWithTransform 与 DrawSprites 共用的局部变换 / 屏幕包围盒计算，
    // 避免两处矩阵逻辑逐渐分叉。
    D2D1_MATRIX_3X2_F BuildSpriteTransform(const Sprite& sprite, const D2D1_MATRIX_3X2_F& camera,
                                           bool* hasLocalTransform) const noexcept;
    static bool ComputeSpriteScreenBounds(const D2D1_MATRIX_3X2_F& transform, const SpriteRect& destination,
                                          float* left, float* top, float* right, float* bottom) noexcept;
    void                 TouchSpriteTexture(SpriteTextureCacheEntry& entry);
    // 帧边界回收：只处理超过保留帧数的过期条目。
    void                 PruneSpriteTextures() noexcept;
    // 预算回收：从最旧条目开始驱逐，直到缓存字节数回到预算以内。
    // 在纹理插入前与帧结束时调用，避免逐精灵重复做尾部检查。
    void                 EnforceSpriteCacheBudget() noexcept;
    bool                 EvictOldestSpriteTexture() noexcept;

    [[nodiscard]] IDWriteTextLayout* AcquireTextLayout(const char* text, IDWriteTextFormat* format,
                                                       float maxWidth, float maxHeight);
    void                             ClearTextLayoutCache() noexcept;

    ComPtr<ID2D1Device>        Device2D;
    ComPtr<ID2D1DeviceContext> Context2D;
    ComPtr<ID2D1Bitmap1>       TargetBitmap;
    bool                       Drawing = false;
    std::uint64_t              FrameStamp = 0;
    std::unordered_map<std::uint64_t, SpriteTextureCacheEntry> SpriteTextures;
    std::unordered_map<std::uint64_t, GpuSpriteTextureCacheEntry> GpuSpriteTextures;
    // 使用顺序链表（front = 最新，back = 最旧），替代“每帧一个桶”的过期索引：
    // 命中时只做一次 splice，不需要逐帧创建 / 销毁索引容器；
    // 回收时从尾部顺序弹出过期项，无过期项时立即停止。
    std::list<std::uint64_t> SpriteTextureUsage;
    std::list<std::uint64_t> GpuSpriteTextureUsage;
    std::size_t SpriteCacheBudgetBytes = 128u * 1024u * 1024u;
    std::size_t SpriteCacheBytes = 0;
    // GPU SRVs use a separate budget with separate visible counters; no bytes are charged to the D2D cache.
    std::size_t GpuSpriteCacheBudgetBytes = 128u * 1024u * 1024u;
    std::size_t GpuSpriteCacheBytes = 0;
    std::uint64_t SpriteDrawCount = 0;
    std::uint64_t SpriteSingleCallCount = 0;
    std::uint64_t SpriteBatchCallCount = 0;
    // 一帧多次小批次绘制时复用同一份实例 / run 缓冲，避免反复分配释放。
    // DrawSprites 内部没有回调，正常不会重入；重入时退回局部缓冲保证正确性。
    std::vector<GpuSpriteInstance> SpriteBatchInstances;
    std::vector<GpuSpriteRun>      SpriteBatchRuns;
    bool                           SpriteBatchScratchInUse = false;
    std::uint64_t                  SpriteBatchScratchAllocations = 0;
    // 实例缓冲本帧的追加偏移：每帧第一次写用 WRITE_DISCARD，后续批次用
    // WRITE_NO_OVERWRITE 追加，避免同一帧多次 Map 触发 GPU 同步。
    std::size_t                    SpriteBatchFrameOffset = 0;
    bool                           SpriteBatchFrameMapped = false;
    std::uint64_t SpriteUploadBytes = 0;
    std::uint64_t SpriteCacheHits = 0;
    std::uint64_t SpriteCacheMisses = 0;
    std::uint64_t SpriteCacheEvictions = 0;
    std::uint64_t GpuSpriteDrawCallCount = 0;
    std::uint64_t GpuSpriteCacheHits = 0;
    std::uint64_t GpuSpriteCacheMisses = 0;
    std::uint64_t GpuSpriteCacheEvictions = 0;

    // 默认容量；超过时按 2 倍增长自动扩容（SetSpriteInstanceCapacity 可覆盖）。
    static constexpr std::size_t kDefaultGpuSpriteInstanceCapacity = 16384;
    std::size_t SpriteBatchInstanceCapacity = kDefaultGpuSpriteInstanceCapacity;
    int SpriteFilter = 1; // 0 = linear, 1 = nearest（像素风默认）
    float SpriteCameraScrollX = 0.0f;
    float SpriteCameraScrollY = 0.0f;
    ComPtr<ID3D11Device1> Device3D1;
    ComPtr<ID3D11DeviceContext1> Context3D1;
    ComPtr<ID3D11VertexShader> SpriteBatchVertexShader;
    ComPtr<ID3D11PixelShader> SpriteBatchPixelShader;
    ComPtr<ID3D11InputLayout> SpriteBatchInputLayout;
    ComPtr<ID3D11Buffer> SpriteBatchInstanceBuffer;
    ComPtr<ID3D11SamplerState> SpriteBatchSamplerLinear;
    ComPtr<ID3D11SamplerState> SpriteBatchSamplerNearest;
    std::array<ComPtr<ID3D11BlendState>, 5> SpriteBatchBlendStates;
    ComPtr<ID3D11DepthStencilState> SpriteBatchDepthState;
    ComPtr<ID3D11RasterizerState> SpriteBatchRasterizerState;
    bool SpriteBatchPipelineReady = false;
    long SpriteBatchInitResult = 0x80004005L; // E_FAIL：未初始化 / 初始化失败

    // UTF-8 文本布局 LRU：容量固定，避免动态字符串（如 FPS）让缓存无限增长。
    std::unordered_map<TextLayoutKey, TextLayoutCacheEntry, TextLayoutKeyHash> TextLayouts;
    std::list<TextLayoutKey> TextLayoutUsage;
    std::uint64_t TextLayoutCacheHits = 0;
    std::uint64_t TextLayoutCacheMisses = 0;
};
}
#endif
