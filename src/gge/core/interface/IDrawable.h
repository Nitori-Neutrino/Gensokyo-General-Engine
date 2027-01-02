#ifndef GENSOKYO_GENERAL_ENGINE_IDRAWABLE_INTERFACE
#define GENSOKYO_GENERAL_ENGINE_IDRAWABLE_INTERFACE
#pragma once

#include <cstdint>

namespace G2E {
class Render2D;

// 显式绘制上下文：由渲染循环在 BeginFrame/EndFrame 之间构造并传入 IDrawable::draw。
// 生命周期仅覆盖单次 draw() 调用；renderer 是宿主借用的当前 2D 渲染后端，
// 插件/对象只能在该上下文中提交绘制，不得保存 renderer 指针跨帧使用。
struct DrawContext {
    Render2D& renderer;                     // 当前帧 2D 渲染器（BeginFrame 后有效）
    float interpolationAlpha = 0.0f;        // 固定逻辑步到当前渲染帧的插值系数 [0,1]
    double renderDeltaSeconds = 0.0;        // 当前渲染帧间隔（秒，已应用时间缩放或实际间隔）
    std::uint64_t frameIndex = 0;           // 渲染帧序号（从 0 递增，用于诊断/动画相位）
};

// 可绘制对象契约：
//   * draw() 只在渲染线程/渲染阶段（BeginFrame 与 EndFrame 之间）调用；
//   * draw() 不得推进固定逻辑步、不得销毁自身或状态（需要销毁应排队到帧边界）；
//   * 绘制状态修改（transform、blend、裁剪等）应只通过 DrawContext::renderer 完成；
//   * draw() 不应抛出异常；上下文只在调用期间有效，禁止缓存引用供后续帧使用。
class IDrawable {
public:
    virtual ~IDrawable() = default;
    virtual void draw(DrawContext& context) = 0;

    // 兼容便捷入口：以默认空上下文调用（interpolation=0, delta=0）。
    void draw(Render2D& renderer) {
        DrawContext context{renderer};
        draw(context);
    }
};
}
#endif