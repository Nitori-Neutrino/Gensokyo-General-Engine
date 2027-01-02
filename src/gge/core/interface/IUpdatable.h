#ifndef GENSOKYO_GENERAL_ENGINE_IUPDATABLE_INTERFACE
#define GENSOKYO_GENERAL_ENGINE_IUPDATABLE_INTERFACE
#pragma once

#include <cstdint>

namespace G2E {
// 更新类型：Variable 为可变步长（每渲染帧，表现/插值/UI），
// Fixed 为固定步长（每逻辑步，物理/确定性模拟）。
enum class UpdateKind : std::uint8_t {
    Variable = 0,
    Fixed = 1
};

// 统一更新上下文：固定步长与可变步长调用都携带明确的时间信息。
// deltaSeconds 已应用调用方的时间缩放；stepIndex 为对应类型的单调步/帧序号。
struct UpdateContext {
    UpdateKind kind = UpdateKind::Variable;
    float deltaSeconds = 0.0f;      // 已缩放的本步/本帧时间（秒）
    double elapsedSeconds = 0.0;    // 自启动以来的累计游戏时间（秒）
    std::uint64_t stepIndex = 0;    // 固定步序号（Fixed）或渲染帧序号（Variable）
};

// 可变步长更新接口（Variable Update）：每渲染帧调用一次，delta 随帧间隔变化。
// 适用于相机插值、UI 动画、粒子表现等；renderDelta 已按调用方规则缩放。
class IUpdatable {
public:
    virtual ~IUpdatable() = default;
    virtual void update(float deltaTime) = 0;

    // 上下文便捷入口；默认转发到 update(deltaSeconds)。
    void update(const UpdateContext& context) { update(context.deltaSeconds); }
};

// 固定步长更新接口（Fixed Update）：每个固定逻辑步调用一次，delta 恒等于固定步长。
// 适用于确定性物理/回放/逻辑模拟；与 IUpdatable 解耦，对象可只实现其一或两者都实现。
class IFixedUpdatable {
public:
    virtual ~IFixedUpdatable() = default;
    virtual void fixedUpdate(float fixedDeltaTime) = 0;

    void fixedUpdate(const UpdateContext& context) { fixedUpdate(context.deltaSeconds); }
};

// 语义别名：强调可变步长更新；与 IUpdatable 完全等价，便于调用方区分两类更新。
using IVariableUpdatable = IUpdatable;
}
#endif