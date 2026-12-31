#ifndef GENSOKYO_GENERAL_ENGINE_RENDERTARGETVIEW_HEADER
#define GENSOKYO_GENERAL_ENGINE_RENDERTARGETVIEW_HEADER
#pragma once

#include "Backbuffer.h"

#include <cstdint>

namespace G2E {
// RenderTarget 视图生命周期统计（只读诊断）。
struct RenderTargetViewStats {
    std::uint64_t creates        = 0;
    std::uint64_t createFailures = 0;
    std::uint64_t releases       = 0;
    std::uint64_t replaces       = 0;
    std::uint32_t generation     = 0; // 成功创建 / Reset 递增
    bool          valid          = false;
};

class RenderTargetView {
private:
    ComPtr<ID3D11RenderTargetView> RTV;
    RenderTargetViewStats Stats{};
public:
    RenderTargetView() = default;
    ~RenderTargetView() = default;

    RenderTargetView(const RenderTargetView&) = delete;
    RenderTargetView& operator=(const RenderTargetView&) = delete;
    RenderTargetView(RenderTargetView&&) noexcept = default;
    RenderTargetView& operator=(RenderTargetView&&) noexcept = default;

    // 创建失败时保留旧视图并计入 createFailures。
    HRESULT Create(ID3D11Device* device, ID3D11Resource* resource, const D3D11_RENDER_TARGET_VIEW_DESC* desc = nullptr);
    HRESULT CreateFromBackBuffer(ID3D11Device* device, const Backbuffer& backBuffer);

    ID3D11RenderTargetView* get() const noexcept {return RTV.Get();}
    [[nodiscard]] bool isValid() const noexcept {return RTV.Get() != nullptr;}
    [[nodiscard]] std::uint32_t getGeneration() const noexcept {return Stats.generation;}
    [[nodiscard]] const RenderTargetViewStats& getStats() const noexcept {return Stats;}
    void Reset() noexcept;

    explicit operator bool() const noexcept {return RTV.Get() != nullptr;}
};
}
#endif