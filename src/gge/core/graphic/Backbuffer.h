#ifndef GENSOKYO_GENERAL_ENGINE_BACKBUFFER_HEADER
#define GENSOKYO_GENERAL_ENGINE_BACKBUFFER_HEADER
#pragma once

#include <d3d11.h>
#include <wrl/client.h>

#include <cstdint>

namespace G2E {

using Microsoft::WRL::ComPtr;

// 后台缓冲引用生命周期统计（只读诊断）。
// Generation 在每次成功获取新后台缓冲或 Reset 时递增，供外部判断“当前绑定的是
// 哪一代后台缓冲引用”（Resize / 重建交换链后旧引用不再有效）。
struct BackbufferLifetimeStats {
    std::uint64_t creates        = 0; // 成功获取后台缓冲次数
    std::uint64_t createFailures = 0; // 获取失败次数（保留旧引用）
    std::uint64_t releases       = 0; // 替换 / Reset 释放旧引用次数
    std::uint64_t replaces       = 0; // 成功获取时替换了已有引用的次数
    std::uint32_t generation     = 0; // 引用代次（成功创建 / Reset 递增）
    std::uint32_t width          = 0; // 最近成功获取到的后台缓冲尺寸
    std::uint32_t height         = 0;
    std::uint32_t format         = 0; // DXGI_FORMAT 数值
    bool          valid          = false;
};

class Backbuffer {
private:
    ComPtr<ID3D11Texture2D> Texture;
    BackbufferLifetimeStats Stats{};
public:
    Backbuffer() = default;
    ~Backbuffer() = default;

    Backbuffer(const Backbuffer&) = delete;
    Backbuffer& operator=(const Backbuffer&) = delete;
    Backbuffer(Backbuffer&&) = default;
    Backbuffer& operator=(Backbuffer&&) = default;

    // 获取交换链后台缓冲引用；失败时保留旧引用并计入 createFailures。
    HRESULT CreateFromSwapChain(IDXGISwapChain* swapChain, UINT bufferIndex = 0);

    HRESULT getDesc(D3D11_TEXTURE2D_DESC& desc) const noexcept;
    ID3D11Texture2D* get() const noexcept {return Texture.Get();}
    [[nodiscard]] bool isValid() const noexcept {return Texture.Get() != nullptr;}
    [[nodiscard]] std::uint32_t getGeneration() const noexcept {return Stats.generation;}
    [[nodiscard]] const BackbufferLifetimeStats& getStats() const noexcept {return Stats;}

    void Reset() noexcept;
};
}
#endif