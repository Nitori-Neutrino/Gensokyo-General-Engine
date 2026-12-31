#ifndef GENSOKYO_GENERAL_ENGINE_BASIC_OBJECT
#define GENSOKYO_GENERAL_ENGINE_BASIC_OBJECT
#pragma once

#include "interface/IDEnumerator.h"
#include "interface/UUID.h"

namespace G2E {
// G2E 对象体系分层（单一职责，避免两层对象模型互相耦合）：
//
//   Basic            -> RuntimeId / PersistentId(UUID) / 基础存活状态（本类）
//   Object           -> Basic + Transform / Update（不持有 Scene*，不承担场景所有权）
//   Sprite           -> Object + Texture / 帧与渲染数据（核心层不管理动画状态机）
//   scene::GameObject-> 私有复用 Basic 身份 + 自带 Transform 层级 + scene::Component
//                       （由 Scene 拥有；不继承 Object/Sprite，不直接管理 GPU 资源）
//   scene::Component -> 独立功能模块（通过 owner 访问场景/变换；资源由组件自行 RAII 释放）
//   game::GameObject -> Flixel 风格成员模型（与 scene::GameObject 独立，不合并）
//
// 渲染器/框架（Haxe）只在边界处通过 ABI 句柄使用核心 Sprite；不需要让所有框架对象
// 继承原生 C++ Object。Object 的 Transform 缓存与 scene::Transform2D 都复用
// G2E::DirtyTransform -> G2E::Transform2D 这一套数学实现。
//
// Basic 只维护公共身份与生命周期状态：RuntimeId（进程内 ID）、PersistentId（UUID）、
// Exists / Destroyed，以及轻量通用开关 Active / Visible。
// 不承担渲染、场景层级或资源管理职责；这些职责属于 Object / Sprite / Renderer / Scene。
class Basic {
public:
    // 构造函数与纯虚析构必须在 DLL 内有唯一定义：
    // 否则使用方在栈上创建派生对象时会因为内联构造 / 缺失的析构符号而链接失败，
    // 同时 RuntimeEnumerator 也会在 DLL 与使用方各有一份。
    Basic();
    Basic(const Basic&)            = delete;
    Basic& operator=(const Basic&) = delete;
    Basic(Basic&&)                 = delete;
    Basic& operator=(Basic&&)      = delete;

    virtual ~Basic() = 0;

    bool Active = true;
    bool Visible = true;

    // 惰性生成：构造对象时不再调用 mt19937 生成 16 字节 UUID；
    // 只有真正查询持久 ID（序列化 / 调试）时才产生随机值。
    // getID()/getUUID() 返回跨运行实例唯一 UUID（持久标识）；getRuntimeID() 返回本进程内
    // 单调递增的 RuntimeId（快速索引，不持久化），两者不可互相替代。
    const PersistentId& getID() const;
    [[nodiscard]] const PersistentId& getUUID() const {return getID();}
    // 是否已经生成持久 UUID（惰性生成；查询不会触发随机生成）。
    [[nodiscard]] bool hasPersistentID() const noexcept {return !PersistentID.isNil();}
    [[nodiscard]] RuntimeId getRuntimeID() const noexcept {return RuntimeID;}
    [[nodiscard]] bool getExists() const noexcept {return Exists;}
    [[nodiscard]] bool getDestroyed() const noexcept {return Destroyed;}
    // 轻量生命周期查询：Alive 表示存在且未销毁；Destroyed 为终态且不可恢复。
    [[nodiscard]] bool isAlive() const noexcept {return !Destroyed && Exists;}
    [[nodiscard]] bool isDestroyed() const noexcept {return Destroyed;}
protected:
    // Object/Camera 等派生类的 destroy() 统一走这里：Exists 与 Destroyed 同步更新。
    // 幂等：进入 Destroyed 后保持终态，不会因重复调用改变其它状态。
    void markDestroyed() noexcept {
        if(Destroyed) return;
        Exists = false;
        Destroyed = true;
    }

    bool Exists = true;
    bool Destroyed = false;
private:
    mutable PersistentId PersistentID; // 默认构造为 nil，首次 getID() 时填充
    RuntimeId RuntimeID;

    inline static IDEnumerator RuntimeEnumerator{};
};
}
#endif