# gge.engine 分层约定

依赖方向固定为：

```
Haxe 游戏 / 框架代码
        ↓
   gge.engine          （本目录）
        ↓
   gge.abi             （C ABI 绑定）
        ↓
   Native C++          （G2E core / Win32）
```

`gge/engine/` 只负责以下职责：

- 原生 `ABIHandle` 的 Haxe 包装与类型安全映射；
- 原生 API 的薄暴露（不重写渲染、资源加载 / 缓存、窗口消息或帧调度算法）；
- 包装对象的生命周期管理（`NativeHandle`、`dispose`、失效同步、COM 包装追踪）；
- C 回调桥接（`CallbackTable`、静态跳板、异常隔离）。

禁止事项：

- 不向上导入 `gge.framework`、`soku` 等上层类型（例如 `Renderer.drawSprites` 只约束为
  `NativeHandle`，不依赖 `gge.framework.object.Sprite`）；
- 不在本层实现文件系统 / 资源缓存策略、窗口消息循环或渲染管线算法；这些分别属于
  `gge.framework` 或 C++ core；
- 需要重逻辑时优先下沉到 Native C++ 并通过 ABI 暴露最小接口，本层只做参数校验、
  句柄转换与错误码映射。

## NativeHandle 生命周期诊断

所有 `NativeHandle` 子类（`BitmapData` / `Renderer` / `TextureAtlas` / `Window` /
`GameTimer` / `FrameScheduler` / `LuaGameplayMod` 等）在构造、`initializeHandle`、
`dispose` / `destroy`、`invalidateExternal` 时都会向统一诊断器
`gge.engine.internal.NativeHandleDiagnostics` 登记。该诊断器用于发现长生命周期游戏里
“包装对象被丢弃或忘记 `dispose()`”导致的原生资源泄漏（`NativeHandle` 没有 GC finalizer，
Owned 句柄必须显式释放）。

```haxe
final stats = NativeHandleDiagnostics.getStats();
Sys.println(NativeHandleDiagnostics.formatReport());
```

输出示例：

```
NativeHandle Diagnostics
Created:         120
Destroyed:       115
Owned Active:    3
Borrowed Active: 2
Potential Leak:   3
```

字段语义：

- `Created`：登记的有效句柄包装数量（含 Owned 与 Borrowed）；
- `Destroyed`：已注销的包装数量（`dispose` / `invalidateExternal` 等）；
- `Owned Active` / `Borrowed Active`：仍存活且未释放的 Owned / Borrowed 包装数量；
- `Potential Leak`：`Owned Active + GC 不可达但从未 dispose 的 Owned + 释放失败次数`。
  Borrowed 包装不拥有原生资源，不计入潜在泄漏；
- `getStats()` 会用 `WeakRef` 探测已被 Haxe GC 回收但未释放的包装，并将其移入
  `unreachableOwned` / `unreachableBorrowed`；`listActive()` / `listLeaks()` 可查看明细。

启用策略与使用约束：

- `debug` / `-D G2E_SMOKE` 构建默认开启；release 构建默认关闭，可在创建待诊断句柄前调用
  `NativeHandleDiagnostics.setEnabled(true)` 显式开启；
- `reset()` 清空当前计数与跟踪表（保留启用状态与单调条目 id）；`setEnabled(...)` 切换状态
  也会清空统计；
- 诊断器只在主线程 / 渲染线程使用，不做跨线程同步；关闭时 `register` / `unregister`
  直接返回，不保留弱引用表；
- 建议在退出前、场景切换后或调试 HUD 中定期调用 `formatReport()` / `listLeaks()`；
  正常稳定状态应满足 `Potential Leak == 0`（或者在场景切换前显式释放其 Owned 句柄）。

## 引擎层参数与生命周期约定（审计摘要）

- **win32**：`Window.createWindow` / `setResolution` 在 Haxe 层校验 `title != null` 与
  `1..65535` 的 UInt16 范围；`FrameScheduler.makeSchedule` 将负的步数 / 等待时间钳制为 0，
  将 NaN / Inf 的浮点参数归一为 0，避免穿过 C ABI 时回绕或传播；
- **path**：`Path` 为纯字符串逻辑，不依赖 cwd；`relativePath` 的正确性以盘符 / 根目录 /
  UNC `//server/share` 根一致为前提，不同 share 或 server 直接返回规范化目标路径；
  Unicode 路径按 UTF-8 透明处理；
- **graphic**：`Renderer.create` / `TextureAtlas.getRegion` 等工厂与查询在失败时通过
  `lastError` / `NativeHandle.formatLastError` 暴露错误，并避免绕过 `handle` 的失效检查；
- **script**：`LuaGameplayMod.dispose()` 先调用原生 `stop`（触发 `onUnload` / `onShutdown`）
  再销毁句柄，幂等；`createWithOptions` 的资源预算使用 `cpp.Int64` / `cpp.UInt32` 64 位参数；
- **util**：`UUID` 以 ABI 规范格式为准，Haxe 侧只做立即复制，不缓存易失字符串。
