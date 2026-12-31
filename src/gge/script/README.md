# 脚本分层约定（HaxeScript / LuaJIT）

```
            G2E Gameplay API
        （对象 / 事件 / 资源 / 场景 / 输入）
                    │
      Shared Gameplay Context / Native Bridge
   （日志 / 事件 / blackboard / capability / permission 单一数据源）
          ┌─────────┴─────────┐
     Haxe Adapter          Lua Adapter
  （Haxe 类型转换 /    （Lua 类型转换 /
    Haxe 回调 / 权限）    Native Host Bridge / 权限）
          │                   │
          │        C++ Host Function Bridge（LuaJIT Runtime）
          └─────────┬─────────┘
                    │
             Native Engine API
              （C++ Core / ABI）
```

## 职责

- **G2E Gameplay API**（`src/gge/script/api/`）
  - 定义语言无关的行为与数据：日志级别、事件、blackboard、capability、
    权限、API 版本，以及对象/资源/场景/输入领域操作。
  - `G2EGameplayApi` 管理每个 Mod 的 `G2EGameplayContext`；同一 API 下相同 id
    的 Haxe/Lua 适配器通过 `ensureContext` 共享同一个上下文实例（单一数据源）。
  - `G2EGameplayContext` 持有权威日志/事件、blackboard、capability 与权限状态；
    权限名称与默认集合由 `G2EGameplayPermissions` 定义，权限检查/拒绝统计由
    上下文统一维护。
  - `G2ENativeGameplayApi` 是 Native Engine API 边界，默认
    `G2EEngineGameplayBridge` 仅做薄桥接：对象走 `ABIObject`，输入走
    `gge.engine.win32.Input`，资源/场景由宿主 provider 注入，不在脚本层
    重复实现缓存或场景切换逻辑。
- **LuaJIT Adapter**（`LuaGameplayAdapter`）
  - 将 Lua 状态/日志级别/事件转换为共享规范类型；
  - 通过 `LuaGameplayMod::setGameplayHostEx`（C ABI `abiLuaModSetGameplayHostEx`）
    安装扩展 `LuaGameplayHost`：基础 `g2e`（log/emit/set/get/has/remove/clear）、
    capability/permission 与 object/scene/resource/input 域调用全部转发到共享上下文；
  - 保留 Lua table/function 等语言特有值，不强行转换成 Haxe 类型；
  - 每次宿主 API 调用都经过共享权限检查；拒绝时拒绝执行并由 Lua Runtime 返回错误。
- **Haxe Adapter**（`HaxeGameplayAdapter` / `HaxeScriptHost`）
  - 处理 Haxe 参数/返回值归一化与 Haxe 回调；
  - `HaxeScriptHost` 的日志/事件/blackboard/capability/权限/API 版本与领域门面
    全部委托共享上下文；并提供与 Lua `g2e` 对齐的 `log(level, message)`、
    `trace`、`set/get/has/remove/clear` 等别名。
- **Native Engine API**（`gge.engine` / `gge.abi` / C++ Core）
  - 原生对象、渲染、窗口、输入、资源与场景实现只在此层或宿主 provider 中；
    脚本适配器不得复制这些实现。

## 约束

- **单一数据源**：Haxe/Lua 适配器不各自维护可写 blackboard 或权限表；两者通过共享
  `G2EGameplayContext` 读写同一份状态。原生 LuaJIT 运行时仅在未安装共享桥接
  （裸 `LuaGameplayMod`/仅域桥接）时保留本地 blackboard/日志/事件，兼容独立用法。
- 统一的是 **API 行为**，不是脚本语言的语法或类型系统：
  Lua 的 table/function、Haxe 的强类型/类/异常继续由各自适配器处理。
- 新增 Gameplay 能力时先扩展共享 `G2EGameplayContext`/`G2ENativeGameplayApi`
  的语义，再在 Lua/Haxe 适配器中各自完成类型转换与回调桥接。
- `g2e.object` 等域 API 只暴露对象 ID/资源键/场景 ID/动作名等抽象值，Lua 不直接
  使用 Haxe 对象地址或裸 C++ 指针；原生对象访问由宿主 provider 映射为 ABI Handle。

## Lua `g2e` API 结构（4.5）

Lua 脚本不直接操作大量引擎内部对象，也不接触裸 C++ 指针。`g2e` 命名空间保留基础
接口（`log/trace/debug/info/warn/error/fatal`、`emit`、`set/get/has/remove/clear`、
`version`、`capability`、`permission`），并按域提供子表：

```lua
g2e.log("info", "Hello")
g2e.emit("event_name", "payload")
g2e.set("key", "value")
local v = g2e.get("key", "default")
g2e.remove("key")
g2e.clear()

g2e.capability.has("some_cap")
g2e.permission.has("log")
g2e.permission.grant("objects") -- 需要 permission.admin

g2e.object.get("player")
g2e.object.setPosition("player", 100, 200)

g2e.scene.getCurrent()
g2e.scene.switch("menu")

g2e.resource.loadTexture("image.png")
g2e.input.isPressed("confirm")
```

已实现的域子表（同时提供与 Haxe 宿主对齐的复数别名 `g2e.objects/scenes/resources`）：

| 子表 | 方法 |
| --- | --- |
| `g2e.object` / `g2e.objects` | `exists(id)`、`get(id)`、`getX/getY/getWidth/getHeight(id)`、`setPosition(id,x,y)`、`setSize(id,w,h)`、`setActive(id,bool)`、`setVisible(id,bool)`、`destroy(id)` |
| `g2e.scene` / `g2e.scenes` | `getCurrent()`、`getCurrentId()`、`switch(sceneId[,payload])`、`switchScene(sceneId[,payload])` |
| `g2e.resource` / `g2e.resources` | `exists(key)`、`acquire(key)`、`release(key)`、`loadTexture(path)` |
| `g2e.input` | `isPressed(actionOrKey)`、`isActionPressed(action)`、`isKeyDown/isKeyPressed/isKeyReleased(vk)`、`isMouseDown/isMousePressed/isMouseReleased(button)`、`getMouseX()`、`getMouseY()` |
| `g2e.capability` | `has(name)`、`add(name)`、`remove(name)`、`list()`（顶层别名 `hasCapability/addCapability/removeCapability/listCapabilities`） |
| `g2e.permission` | `has(name)`、`check(name,action)`、`list()`、`grant(name)`、`revoke(name)`、`set(name,bool)`（授权/撤销需 `permission.admin`；顶层别名 `hasPermission`） |

边界与语义：

- **共享 Bridge**：`LuaGameplayAdapter` 通过 `LuaGameplayMod::setGameplayHostEx`
  （C ABI `abiLuaModSetGameplayHostEx`）安装 `LuaGameplayHost` 的共享状态回调。
  Lua `g2e.set/get/has/remove/clear`、日志/事件、capability/permission 均直接读写共享
  `G2EGameplayContext`，不再维护另一份可写 blackboard；字符串值与列表通过
  `ABILuaModHostKeyTextCall` 文本回调传递。`LuaGameplayMod::setGameplayHost` 原接口保留为
  仅域桥接的兼容入口。
- **ID / ABI Handle 边界**：Lua 只传对象 ID 字符串、资源键、场景 ID、动作名与数值/布尔；
  回调转交给共享 `G2EGameplayContext` → `G2ENativeGameplayApi`。默认
  `G2EEngineGameplayBridge` 把 gameplay 对象 ID 映射为 **ABI Handle** 后再调用
  `ABIObject`；Lua 既不持有也不解引用任何原生对象/指针。`g2e.object.get(id)` 成功时
  返回同一 ID 字符串（可作为后续调用入参）、失败返回 `nil`；`g2e.scene.switch` 只发出
  场景切换请求，不实现场景管理。
- **资源/场景/输入 provider**：引擎资源管理器与场景管理器没有独立 C ABI，和 Haxe 侧一致，
  `resource.*`、`getCurrent/switch`、`isActionPressed` 由宿主注入 handler 实现；未注入时
  返回 `false`/空串等安全默认。`g2e.resource.loadTexture(path)` 只是向宿主 provider 发请求，
  不在脚本层实现加载缓存。
- **权限**：`G2EGameplayContext` 持有共享权限状态，默认授予
  `log/event/data/capability/import/objects/resources/scenes/input`，不默认授予
  `permission.admin`。Haxe 脚本通过 `HaxeScriptHost` 守卫，Lua 脚本通过
  `sharedCheckPermission` 回调守卫；每次基础/域/权限管理调用都检查对应权限，拒绝会递增
  共享 `permissionDeniedCount` 并记录 `lastDeniedPermission`。Lua 原生沙箱
  （`ffi/io/os/package/debug/load/loadstring`）仍是独立的进程级边界，
  `LuaRuntimeConfig::enableFfi` 不向普通 Gameplay Mod 暴露。
- **预算与失败语义**：每次域函数调用消耗 1 次宿主函数调用预算（`maxHostCallsPerCall`）；
  宿主回调与 Lua 同线程同步执行、异常被隔离；参数类型不符/非有限数值/缺少桥接时返回
  `false`/`0`/空串/`nil`，不抛 Lua 错误。权限拒绝按宿主函数失败处理（Lua 调用失败并保留
  LastError）。桥接属于 Mod 级别（热重载后保持）；共享桥接模式下热重载失败不会污染共享
  blackboard/日志/事件（staging 暂存并在成功后提交），域 API 造成的引擎副作用立即发生且
  不回滚。

## 4.7 script/api 治理约定

- **环形日志/事件队列**：`G2EGameplayContext` 内部使用固定容量（4096）环形缓冲区保存日志与
  事件，满载后追加为 O(1) 覆盖最旧条目，不再通过 `shift()` 搬移整个数组；对外的
  `logs`/`events` 为按逻辑顺序（旧→新）读取的快照视图。
- **单调事件序列号**：`G2EGameplayLogEntry`/`G2EGameplayEvent` 的 `sequence` 从 1 单调递增，
  淘汰与 clear 均不回退（`clearLogs()`/`clearEvents()`/`clearSessionLogs()` 只清内容）。
  增量读取使用 `getLogsSince/getEventsSince` 与 `getLogCountSince/getEventCountSince`
  （严格返回 `sequence` 更大的条目），用于适配器与外部监听器无重复同步。
- **资源引用计数**：`resourceAcquire/resourceRelease` 在共享上下文内维护按 key 的引用计数，
  仅当 native handler 成功后变更，重复释放或未知 key 拒绝且不调用 provider；
  `G2EGameplayResourceFacade.refCount/totalRefCount` 可查询当前计数。
- **权限与生命周期**：权限检查记录 `lastDeniedPermission`/`lastDeniedAction`；
  `G2EGameplayApi.shareContext` 只允许同一 API 的上下文共享，`disposeContext/clearContexts/
  dispose` 显式释放注册；Haxe/Lua 适配器 `dispose()` 幂等且 dispose 后状态统一为
  `Unloaded`。
- **句柄与数值边界**：`G2EEngineGameplayBridge` 拒绝已销毁句柄并自动清理陈旧对象绑定，
  provider 回调异常隔离并回退安全默认；对象尺寸/输入范围/资源与场景 ID 均在入口校验。
  `G2EGameplayApiVersion.parse` 防 32 位溢出；`G2EGameplayValues` 将非有限数值归一化为
  0.0，数值相等比较显式排除 NaN。
- **Lua 增量同步**：`LuaGameplayMod` 的日志/事件使用 4096 容量 `LuaBoundedRing` 与单调序列号；
  `LuaGameplayAdapter.syncCallbacks` 通过 `getEventCountSince/getLogCountSince` 预检并按
  `getEventsSince/getLogsSince` 增量读取，空闲同步无数组分配或历史全量复制。

## Haxe 高级脚本模块划分（性能/可维护性治理）

`HaxeScriptMod.hx` 从约 46 KB 拆分（保留 `gge.script.HaxeScriptMod.*` 兼容别名）：

- `HaxeScriptExecution.hx`：`HaxeScriptLimits`、`HaxeScriptLimitExceeded`、`HaxeScriptBudget`（步数/墙钟/调用栈预算）、`HaxeScriptBudgetInterp` 与解释器安装；
- `HaxeScriptModContext.hx`：每 Mod 独立 `HaxeScriptModContext`（Environment/Module/导入元数据/变量访问）与导入请求/来源 typedef；
- `HaxeScriptCompilation.hx`：单次装载编译（解析、递归 import 解析、API 版本校验、资源限制应用、候选 Environment 启动），只产生独立候选结果，不修改当前 Mod；
- `HaxeScriptDiagnostics.hx`：异常/资源限制/权限拒绝到统一 `HaxeScriptDiagnostic` 的转换，Mod 与 Runtime evaluate 共用；
- `HaxeScriptHost.hx`：权限常量/API 版本/权限检查与宿主门面；`HaxeScriptDiagnostic.hx`：诊断数据模型；
- `HaxeScriptMod.hx`：生命周期门面（load/reload/start/update/stop/unload/调用/类型实例化与原子提交）；
- `HaxeScriptRuntime.hx`：多 Mod 调度、默认导入解析与独立 evaluate。

兼容性：旧导入路径 `gge.script.HaxeScriptMod.HaxeScriptResourceLimits`、
`HaxeScriptExecutionBudget`、`HaxeScriptContext`、`HaxeScriptImportResolver` 等通过 typedef 别名保持，
新代码可直接使用拆分后的规范模块类型。
