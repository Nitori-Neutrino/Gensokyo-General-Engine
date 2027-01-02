#pragma once

// ABI 层公共入口（兼容伞头文件）。
// 逻辑职责已按模块拆分到独立头文件；实现仍集中在 Common.cpp，旧 include 路径保持可用：
//   * ABITypes.h        —— 统一基础类型（ABIHandle/ABIResult/ABIWin32Handle）、导出宏与调用约定
//   * HandleLifecycle.h —— 统一生命周期协议（Acquire/Release lease、Destroy、状态查询）
//   * HandleRegistry.h  —— 句柄类型标签/兼容关系、注册表、失效与批处理
//   * HandleCache.h     —— 线程局部正反向缓存与统计
//   * HandleResolver.h  —— 句柄解析、类型检查、反向查询、批量解析
//   * HandleOwnership.h —— Owned/Borrowed、销毁、TransientHandle、重入借用保护
//   * ABIHelpers.h      —— 参数校验、错误转换、对象访问与 Handle 生命周期小模板
//   * ABIString.h       —— UTF-8 / UTF-16 转换（ABIString 职责）
//   * ABIException.h    —— C++ 异常隔离（ABIException 职责）
//   * Error.h           —— 错误码与线程局部 LastError（ABIError 职责）
//
// 约定：
//   * 所有字符串跨边界一律使用 UTF-8（const char*）。
//   * Haxe 的 Float 对应 C++ double，Haxe 的 cpp.Float32 对应 C++ float；
//     回调参数使用 double，普通参数使用 float，二者不可混用。
//   * 状态码使用 abi/Error.h 的 ABIErrorCode；句柄类失败返回 ABI_HANDLE_INVALID
//     并通过 abi::fail() 写入线程局部 LastError。
//
// Handle 规则：
//   1. ABI_HANDLE_INVALID(0) 永远不是合法句柄；句柄不可跨类型混用（类型标签校验，
//      基类兼容关系由 acceptedKinds() 集中定义：Sprite -> Object、Renderer -> Render2D）。
//   2. Create 返回调用方拥有的句柄（Owned）；getter / 回调借用不转移所有权（Borrowed），
//      destroyHandle 拒绝销毁 Borrowed 句柄并返回 ABI_ERROR_ACCESS_DENIED。
//   3. 所有权转移（StateManager::switchTo/openSubState、GameState::addMember）必须先把
//      句柄标记为 Borrowed，成功后再移交所有权；失败/异常必须回滚借用标记。
//   4. destroy / release 类函数只能作用于 Owned 句柄；失效必须先于 delete/析构，
//      且同一对象的派生借用句柄（Device/Swapchain/内层 Renderer）需一并失效。
//   5. 回调中的渲染器句柄使用 transientHandle()：已存在句柄原样借用，不会把调用方
//      Owned 句柄永久标成 Borrowed；临时创建的句柄在离开作用域后自动失效。
//   6. 销毁回调期间使用 ScopedBorrowGuard 临时借用已有 Owned 句柄，阻止回调重入 destroy。
//   7. 统一生命周期（7.3）：Create -> Register Handle -> Acquire/Borrow -> Use -> Release
//      -> Destroy。可用 abiHandleAcquire 获取 lease，释放前对象即使请求 Destroy 也会延迟
//      物理析构；Destroy 先脱离注册表映射再执行析构，重入 destroy 得到 INVALID_HANDLE；
//      句柄生命周期状态与 owner 归属可通过 abiHandleGetLifecycle 查询。
//      ABI 导出优先使用 withObject*/ABIHandleGuard：解析成功后在整个回调/临界区内持有
//      lease，避免裸指针暴露期间被并发销毁；不得把解析出的裸指针存储到守卫作用域之外。
//   8. 线程归属：ABI 对象默认归属于 ABI/游戏逻辑线程（主线程）。句柄注册表本身
//      线程安全（互斥锁 + 原子版本号 + TLS 缓存），但缓存命中/版本号只保证映射
//      查询有效，不保护对象生命周期。后台线程（资源加载、音频混音等）只操作原生
//      C++ 层，不得持有 ABI 裸指针；确需跨线程访问的 ABI 对象必须在工作线程全程
//      持有 HandleAccessScope 并在作用域内重新解析句柄（destroyHandle 会延迟析构
//      到所有作用域退出），对象自身并发语义由对象自行定义。HandleAccessScope 必须
//      是短临界区，不可跨帧/跨阻塞等待持有，否则会阻塞所有 retired 对象回收；可通过
//      abiHandleGetRegistryDiagnostics 观察 active/长持有作用域、oldestActiveScopeAgeMs、
//      retiredObjects/retiredPeak 与 activeLeases，并用
//      abiHandleSetLongLivedScopeThresholdMs 调整长持有判定阈值（默认 100ms）。
#include "abi/Error.h"
#include "abi/handle.h"
#include "abi/HandleLifecycle.h"
#include "abi/ABIString.h"
#include "abi/ABIException.h"
#include "abi/HandleRegistry.h"
#include "abi/HandleCache.h"
#include "abi/HandleResolver.h"
#include "abi/HandleOwnership.h"
#include "abi/ABIHelpers.h"








