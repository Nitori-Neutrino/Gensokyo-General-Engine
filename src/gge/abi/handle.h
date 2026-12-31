#pragma once

// 统一 ABI 基础类型（ABIHandle/ABIResult/ABIWin32Handle）、导出宏与调用约定
// 定义集中在 abi/ABITypes.h；Haxe 侧对应映射见 abi/ABITypes.hx。
#include "abi/ABITypes.h"

// ABIHandle 是注册表句柄（固定 64 位不透明整数，定义见 abi/ABITypes.h）：
//   * 仅用于 ABI 对象访问，随对象销毁失效；不是跨运行实例的永久标识（永久标识用 UUID），
//     也不是资源存储身份（StorageID）或内容版本（Revision）；
//   * 句柄宽度固定为 64 位，不依赖宿主指针宽度或任何 C++ 类大小；Haxe 侧固定使用
//     cpp.UInt64 映射，不得根据具体 C++ 类大小推断；
//   * ABI_HANDLE_INVALID(0) 永远无效；句柄按类型标签隔离，只能传给匹配的对象家族 API
//     （基类兼容关系仅限 Object <- Sprite、Render2D <- Renderer）；
//   * Create 返回 Owned 句柄（调用方 destroy）；getter/回调返回 Borrowed 句柄
//     （生命周期由所有者决定，destroy 会被拒绝并返回 ABI_ERROR_ACCESS_DENIED）；
//   * 所有权转移（StateManager::switchTo/openSubState、GameState::addMember）会保持
//     句柄有效但标记 Borrowed；失败/异常回滚标记；释放所有权（releaseClosedSubState）
//     恢复 Owned；
//   * 句柄失效先于对象 delete：销毁后的句柄立即变为无效，不能复用。

// Win32 / COM 原始指针句柄（固定 64 位，定义见 abi/ABITypes.h）：0 表示空。
// 与 ABIHandle 不同，它不经过注册表：
//   * HWND / HINSTANCE / HMONITOR 等借用系统句柄，调用方不得 destroy/release；
//   * COM 指针由创建它的 ABI 函数明确说明所有权：Create* 返回 Owned（用完调用
//     abiComRelease），getDevice/getContext/getRTV 等返回 Borrowed（禁止 Release）；
//   * 需要对借用 COM 指针延长生命周期时先 abiComAddRef，再配对 abiComRelease。