#pragma once

#include "abi/handle.h"

// G2E::GameObject 的 C ABI。
//
// GameObject 是抽象基类（虚 update / draw / onDestroy），C 侧无法直接实例化，
// 因此这里提供一个转发派生的外壳 AbiGameObject：
//   * update / draw / onDestroy 分别回调到注册的三个 C 函数；
//   * 回调第一个参数是创建时传入的 userData，Haxe 侧通常用作闭包注册表 id；
//   * 回调里抛出的异常无法越过 C 边界，Haxe 侧必须自行 try/catch。
//
// 回调里的 renderer 参数是借用的 G2E::Render2D 指针（只在 draw 回调期间有效），
// 可以直接交给 abiRender2D* 系列函数使用，绝不可 abiRendererDestroy。

typedef void (GENSOKYO_ABI_CALL *ABIGameObjectUpdateCallback)(ABIHandle userData, double deltaTime);
typedef void (GENSOKYO_ABI_CALL *ABIGameObjectDrawCallback)(ABIHandle userData, ABIHandle renderer);
typedef void (GENSOKYO_ABI_CALL *ABIGameObjectDestroyCallback)(ABIHandle userData);

extern "C" {
GENSOKYO_ABI_EXPORT ABIHandle abiGameObjectCreate(ABIGameObjectUpdateCallback onUpdate,
                                                  ABIGameObjectDrawCallback onDraw,
                                                  ABIGameObjectDestroyCallback onDestroy,
                                                  ABIHandle userData) noexcept;
GENSOKYO_ABI_EXPORT void         abiGameObjectDestroy(ABIHandle object) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiGameObjectIsValid(ABIHandle object) noexcept;

GENSOKYO_ABI_EXPORT ABIHandle abiGameObjectGetUserData(ABIHandle object) noexcept;
GENSOKYO_ABI_EXPORT void abiGameObjectSetUpdateEnabled(ABIHandle object, std::uint8_t enabled) noexcept;
GENSOKYO_ABI_EXPORT void abiGameObjectSetDrawEnabled(ABIHandle object, std::uint8_t enabled) noexcept;

GENSOKYO_ABI_EXPORT std::uint8_t abiGameObjectGetActive(ABIHandle object) noexcept;
GENSOKYO_ABI_EXPORT void         abiGameObjectSetActive(ABIHandle object, std::uint8_t active) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiGameObjectGetVisible(ABIHandle object) noexcept;
GENSOKYO_ABI_EXPORT void         abiGameObjectSetVisible(ABIHandle object, std::uint8_t visible) noexcept;

GENSOKYO_ABI_EXPORT std::uint8_t abiGameObjectExists(ABIHandle object) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiGameObjectIsDestroyed(ABIHandle object) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiGameObjectCanUpdate(ABIHandle object) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiGameObjectCanDraw(ABIHandle object) noexcept;

// kill() 只停止 update/draw，对象仍留在状态中；revive() 恢复。
GENSOKYO_ABI_EXPORT void abiGameObjectKill(ABIHandle object) noexcept;
GENSOKYO_ABI_EXPORT void abiGameObjectRevive(ABIHandle object) noexcept;
// 幂等；会触发 onDestroy 回调。
GENSOKYO_ABI_EXPORT void abiGameObjectCallDestroy(ABIHandle object) noexcept;

// 直接驱动一次 update / draw（需要借用的 Render2D 句柄）。
GENSOKYO_ABI_EXPORT void abiGameObjectCallUpdate(ABIHandle object, float deltaTime) noexcept;
GENSOKYO_ABI_EXPORT void abiGameObjectCallDraw(ABIHandle object, ABIHandle renderer) noexcept;
}
