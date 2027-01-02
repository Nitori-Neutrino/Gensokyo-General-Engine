# gge.framework 分层说明

`gge.framework` 是 Haxe 侧的应用框架层：只组合 `gge.engine` 的句柄封装、Flixel 风格对象模型
与启动/存档/资源路径工具，不直接实现渲染、资源管理或平台封装（这些属于 `src/gge/core`）。

## 目录与职责

| 路径 | 职责 |
| --- | --- |
| `Entry.hx` / `Main.hx` / `IntroState.hx` | 启动顺序：`Console.initFromArgs()` → `Entry.run` → `new FlxGame`（失败回滚 `FlxG`）→ `mainGame.run()`；`IntroState` 只负责片头与可选预缓存，切换目标按实例 `targetState` 优先。 |
| `backend/Path.hx` | 文件系统读取 + LRU 位图缓存（cwd→exe 回退、`FlxGraphic` 淘汰通知）。纯路径算法全部委托 `gge.engine.path.Path`，不重复实现。 |
| `game/GameState.hx`、`StateManager.hx` | 原生 `G2E::GameState` / `StateManager` 的 Haxe 包装；所有权在 `switchTo`/`openSubState` 后转交原生管理器，`GameState.isOwned` 与原生生命周期 ownership 同步；状态切换请求只在 `update()` / `flushPendingChanges()` / `updatePausedUI()` / `draw()` 提交点应用。 |
| `object/Object.hx`、`Sprite.hx`、`Camera2D.hx` | 仅 NativeHandle 组合包装，不继承原生 C++ 对象；`fromHandle` 默认 Borrowed，原生销毁后下一次访问立即失效；`Sprite` 逻辑数据与渲染数据分离，`Camera2D` 矩阵由 core 脏标记惰性缓存；Flixel 对象通过组合持有它们。 |
| `flixel/` | Flixel 风格兼容层；子包与 HaxeFlixel 对齐，行为靠继承覆写而非闭包回调。 |

`core/game`（成员模型 `GameState`/`StateManager`）与 `core/scene`（Component/Transform/Scene 树）
保持独立，框架层不把两者合并；`framework/game` 只包装 `core/game`。

## Flixel 层三个约定

1. **宽相位选择**：统一入口为 `flixel.util.FlxBroadPhase` + `IFlxBroadPhase`，实现包括
   `FlxBruteForceBroadPhase`、`FlxSpatialHash`、`FlxUniformGrid`、`FlxQuadTree`。
   选择策略只在 `FlxBroadPhase.selectKind()` 维护：小场景（≤32）Brute Force；有限场景且
   网格预算内 Uniform Grid；静态大场景 QuadTree；开放世界 Spatial Hash。
   `FlxG.overlap/collide` 的跨列表查询统一走 `forEachCrossPair`，调用方不要另建网格缓存。
2. **对象回收与销毁**：`FlxPool`、`FlxTimerManager`、`FlxTweenManager`、`FlxSoundManager`
   遵循同一契约——`destroy()` 清理回调/目标并幂等；池中只保存已清理对象；管理器在派发回调前
   检查 finished/pooled/destroyed，已销毁对象不会继续执行回调。`FlxBasic.destroy()` 会自动
   取消关联的补间。
3. **存档独立**：`flixel.util.FlxSave` 使用自有格式（`G2ESAVE:1` 头 + zlib + Haxe Serializer
   二进制，原子替换 + `.bak` 恢复），路径为 `<exe>/saves/...`；与原生 `ResourceManager`、
   资源缓存和设备代次完全分离，存档数据不进入资源缓存。

## 验证入口

- 全量构建：`haxe build.hxml`
- 冒烟测试：`haxe debug/smoke.hxml` 后运行 `build\cpp\Main.exe`
- 性能基准：`haxe debug/bench.hxml`

## 4.4 深度审计约定（2026-12）

- **粒子/发射器**：`FlxParticle` 角度只由 `FlxObject.updateMotion` 单次积分；`FlxEmitter.start()` 重置数量而非累加旧 `_quantity`，连续发射按容差判断周期边界、按实际 `emitting` 状态停止且限制单帧追帧次数；`_waitForKill` 在等于 `lifespan.max` 时结束，销毁后 `start()` 无副作用。
- **相机与坐标**：`FlxCamera.follow()` 死区回退使用真实 `height`；目标切换/unfollow 清空上次目标位置并重置滚动目标，避免沿用旧目标状态。`FlxMatrixSprite.draw()` 必须通过 `camera.composeLocalTransform()` 叠加信箱缩放与偏移并先 `syncShader()`。
- **帧/图集/图形所有权**：`FlxSprite.setGraphic()/setFrames()` 更换资源时销毁旧动画并清空帧状态；`FlxFramesCollection.addAtlas()` 必须获取独立 `FlxFrame` 副本，不能用源帧（会改写源 `index` 且破坏帧池归还）；`FlxGraphicAsset.resolve()` 对已销毁 `FlxGraphic` 返回 null；`FlxGraphic`/帧集合销毁后不得重新进入解析/缓存。
- **动画**：`FlxAnimationController.applyPlaybackState()` 恢复时保留每个动画快照的 `finished/finishNotified`，不得调用 `stop()` 覆盖非当前动画快照；`FlxAnimation.set_frames()` 通过 `curIndex` setter 同步父精灵帧索引；`FlxFrameAngle.ANGLE_NEGATE` 需归一化到 `[0,360)`。
- **文字与输入**：`FlxText` 的 `getLineText/getLineStartOffset` 与 `textLineCount` 统一支持 LF、CRLF、CR；`FlxTypeText.update()` 的 `startDelay` 不丢弃超出时间，`autoErase` 路径在清空前保留并触发 `typingCallback`；`FlxInputSource` 非法来源不泄露键码/手柄槽位，空快照 `isReleasedIn` 为 false；`FlxInputManager.bind()` 绑定无效时同步清理 press/release latch；`FlxGamepadMapping` 重映射清理旧反向项，`getRawID()` 使用规范别名回退。
- **状态/基础对象**：`FlxState.resetSubState()` 同时解除 `subState` 与 `FlxG.pendingSubState` 的父引用并清空挂起请求；`FlxBasic.camera` 无显式相机时回退 `FlxG.cameras.defaultCamera`，显式置 null 清空相机列表；`FlxObject.computeVelocity()` 与 `FlxVelocity` 一致过滤非有限输入。
- **着色器/音频**：`FlxRuntimeShader.__processGLData()` 的 uniform 正则支持 `lowp/mediump/highp` 精度限定符；`FlxSound` 自然播放结束后再 `play()` 必须按 `startTime` 重新 `seekMs`。
- **回归**：`debug/SmokeTest.hx` 的「Framework 深度审计回归」块覆盖以上行为；修改相机/精灵/动画/输入/文字/波形相关布局时按全量重建流程验证。

## 4.6 game / object 包装一致性约定（2026-12）

目标：`framework/game/GameState.hx`、`StateManager.hx` 与 `framework/object/Object.hx`、`Sprite.hx`、`Camera2D.hx` 只做薄包装，行为与 `core/game`、`core/object` 及 ABI 句柄生命周期保持一致。

- **状态切换提交时机**：`StateManager.switchTo()` / `openSubState()` 只登记待处理请求并立即转移所有权；状态的 create/enter/exit/destroy 只能发生在 `update()`、显式 `flushPendingChanges()`、暂停界面用的 `updatePausedUI()` 或 `draw()` 的提交边界，不能在调用点同步切换。包装暴露 `hasPendingStateSwitch` / `hasPendingSubStateOpen` / `isSubStateClosePending`、pending/applied request id 与 `isSwitchRequestApplied()` / `isSubStateRequestApplied()` 供上层观察提交时机；`switchTo` 拒绝无效/非 Owned 状态，`openSubState` 同时支持新状态与已关闭子状态复用。
- **Destroy 幂等与外部失效**：`GameState.destroy()` 只在 Haxe 仍拥有所有权时释放一次；`invalidateExternal()` 与 `trampolineDestroy` 统一清理回调字段、`CallbackTable` 登记和句柄，`onDestroy` 内重入销毁或重复 `destroy()` 均为 no-op 且回调至多一次。`StateManager` / `Object` / `Sprite` / `Camera2D` 通过 `NativeHandle` 校验原生句柄：原生释放后下一次 `handle` / `isValid` / 属性访问立即清零包装，不再触碰陈旧句柄。
- **所有权**：`Object.fromHandle` / `Sprite.fromHandle` / `Camera2D.fromHandle` 默认 **Borrowed**（`destroy()` 只解绑，不释放底层对象）；需要接管底层释放时显式传 `owned=true`。`StateManager.releaseClosedSubState()` 成功后恢复 Haxe 所有权；`GameState.isOwned` 会与原生生命周期 ownership 同步。
- **Camera 矩阵缓存**：view / projection / screenTransform 由 C++ `Camera2D` 按脏标记独立缓存并维护 revision；`Camera2D` 包装的 `viewMatrix` / `projectionMatrix` / `getViewMatrix()` / `getProjectionMatrix()` / `updateMatrices()` 只读缓存或触发脏项惰性重建，不在每次 Draw 无条件重算；`worldToScreen` / `screenToWorld` 复用 screenTransform 缓存。包装还提供脏标记、revision、zoom/rotation/position 原生回读与 Camera Shake API，不重复实现矩阵数学。
- **Sprite 渲染与逻辑分离**：逻辑/生命周期字段（`x/y/width/height/angle/active/visible/exists`）由 `Object` 基类经 `ABIObject` 转发；渲染数据（纹理/帧/缩放/锚点/翻转/透明度/颜色/混合/抗锯齿/滚动/shader）由 `Sprite` 经 `ABISprite` 转发核心 `SpriteRenderData`。`frame` / `sourceRect` / `destinationRect` / `originPoint` 只读计算不写回逻辑字段，渲染属性修改也不改变逻辑变换。
- **回归**：`debug/SmokeTest.hx` 的「4.6 game / object 包装一致性」块覆盖 Object/Sprite/Camera 借用与外部销毁失效、Sprite 渲染/逻辑分离、Camera 脏矩阵/revision 不重建、GameState 生命周期/幂等销毁/回调清理、StateManager pending/提交时机/暂停 UI 与陈旧状态拒绝；修改 `ABIStateManager.h`、`ABICamera2D.h` 或上述包装后必须清理 `build\cpp\obj` 全量重编。

## 5.3 音频系统约定（2026-12）

- **资源引用计数**：`FlxSoundManager` 的 `SoundClipEntry` 以 `refs` 记录 FlxSound 实例引用、`pins` 记录 `cache()` 固定；`getClipRefCount(path)` / `getClipPinCount(path)` 可查询，`cache()` 幂等固定，`uncache()` 仅在 refs==0 时销毁底层 clip。`FlxSound` 记录分配条目的 `_clipManager`，释放回原管理器，避免独立 sound 或管理器替换导致引用泄漏/误释放；ABI 侧 `AudioClip` 另以 `getSourceRefCount()`（`ABIAudio.getClipSourceRefCount`）统计活动播放源租约。
- **播放器与资源生命周期分离**：`FlxSound` 只保存游戏侧状态与 `SoundClipEntry` 引用；`FlxSoundPlayback` 独占单个原生 `AudioSource` 句柄，`cleanup(true)` 只释放播放源而保留解码资源，可重新创建；`FlxSound.destroy()` 严格按「停源/销毁源 → 释放 clip 引用 → 脱离分组/管理器」顺序执行。全部声音共享 C++ `AudioEngine` 单例设备/混音线程，禁止逐 FlxSound 建设备或线程。
- **暂停/恢复与设备不可用**：离线队列中的声音被 `pause()` 时会取消队列请求并保留暂停状态（不会在设备恢复后自动播放）；`resume()` 在无原生源时从保存位置重新启动，设备仍不可用则重新入队；设备丢失/重建后活动源保持播放或暂停状态与游标。`FlxSoundGroup.pause()/resume()` 复用同一语义。
- **多个 SoundGroup 音量**：每个 `FlxSound` 仅属于一个组，有效音量 = 自身 `volume` × 组 `getVolume()`（组 `muted` 为 0），主音量由原生混音器单独应用；多个组的音量/静音/淡变互不影响，跨组移动立即重算，`FlxSoundGroup.pause()/resume()/stop()` 只作用于本组成员。
- **回归**：`debug/SmokeTest.hx` Sound 块覆盖资源 refs/pins 生命周期、ABI 播放中释放 clip、多 SoundGroup 独立音量、离线排队暂停/恢复与活动暂停源设备丢失恢复；C++ 侧由 `debug/AudioCoreCheck.cpp` 覆盖资源延迟释放、播放中释放、暂停渲染与音频线程退出同步。修改 `core/win32/Audio.h`、`abi/win32/ABIAudio.h` 或 Haxe Sound 类布局后必须清理 `build\cpp\obj` 全量重编。

## 5.4 三时间域（UpdateDomain）与调度监测（2026-12）

- **三个时间域**：`gge.framework.flixel.UpdateDomain` 定义 `Fixed`（固定逻辑步 / TPS，暂停时停止）、`Render`（渲染帧真实 elapsed，单帧上限 0.25s，暂停期间继续）、`RealTime`（墙上时钟，不受暂停与 TPS 影响）。`FlxState.updateDomain` 是 `tpsAffected` 的语义化视图（Fixed ↔ true，Render/RealTime ↔ false），`tpsAffected` 继续保留。
- **FlxGame 推进**：`update()` 只推进 Fixed 域（`FlxTimer.updateAllForDomain(..., Fixed)`、`FlxTween.updateFixed()`、`FlxAnimationController.updateAllInDomain(..., Fixed)`、`FlxFlicker`、声音、状态、相机）；`renderFrame()` 先按显式 elapsed / 墙上时钟推进 RealTime 域，再在非最小化时用渲染帧 elapsed 推进 Render 域（`FlxTween.updateRender()`、`FlxTimer.updateAllForDomain(..., Render)`、`FlxAnimationController.updateAllInDomain(..., Render)`）并驱动 `tpsAffected=false` 的状态。同一管理器绝不能在 Fixed 与 Render 两条路径重复更新。
- **补间拆分**：`FlxTween.fixedManager`（`globalManager` 为兼容别名）、`FlxTween.renderManager`、`FlxTween.realTimeManager`；`FlxTweenOptions.domain` 可显式指定域并自动路由（全局管理器之间）。静态 `FlxTween.tween/num/angle/color/quadPath` 未指定 `domain` 时跟随当前活动状态的时间域（`tpsAffected=false` 的状态及其子树状态默认 `Render`），直接调用某个管理器则使用该管理器自身的域。切换状态时清空全部域（`clearAllManagers`）；`cancelTweensOf` / `completeTweensOf` / `pauseAll` / `resumeAll` 覆盖全部域；链式补间沿用链首管理器的域。
- **计时器**：`FlxTimer.domain`（默认 `Fixed`），`start(..., ?domain)` / `FlxTimer.wait(..., ?domain)` / `acquire(..., ?domain)` 可指定；`FlxTimerManager.update()` 仍推进全部（兼容），`updateDomain()` 只推进匹配域。对象池回收后 `reviveFromPool` 把域复位为 Fixed。
- **动画**：`FlxAnimationController.updateDomain` 默认未设置（跟随宿主 `FlxSprite.update`）；显式赋值后登记到静态域表，由 `FlxGame` 的对应域推进调用 `advance()`，宿主 `update` 不再重复推进；`followHostUpdateDomain()` 取消显式域，`destroy()` 自动注销。
- **调度监测**：`Window` 暴露 `FrameScheduler` 的 `measuredTPS` / `measuredFPS` / `totalLogicSteps` / `totalRenderFrames` / `droppedLogicSteps` / `lastDroppedLogicSteps` / `timeJumpCount` / `lastElapsedSeconds` / `lastRawElapsedSeconds` / `maxCatchUpSteps`；`FlxGame` 同名转发并提供 `maxCatchUpSteps`（1..64，窗口创建前缓存并在 `start()` 下发）与 `getTimingStats():FlxGameTimingStats`（含 `logicStepCount` / `renderFrameCount` / `renderDomainUpdates` / `realTimeUpdates`）。提高 FPS 后若 `droppedLogicSteps` 持续增长，说明存在 CPU 帧预算问题，应同时检查 `measuredTPS` / `measuredFPS`。
- **回归**：`debug/SmokeTest.hx` 覆盖 UpdateDomain 规范化、`FlxState.updateDomain` 映射、Tween 域路由与暂停行为、Timer 按域推进、Animation 显式 Render 域、状态感知的默认 Tween 域、`FlxGame.getTimingStats()` 与 `Window` 调度统计；修改 `FlxGame` / Tween / Timer / Animation 类布局后必须清理 `build\cpp\obj` 全量重编。

## 5.5 Mod 子系统（FlxMod，2026-12）

- **目录与清单**：`FlxMod.modDetection(?modsPath)` 扫描 Mod 根目录（默认 `./mods`，经 `backend.Path.resolve` 兼容 cwd / exe 目录），每个含 `manifest.json` 的子目录视为一个 Mod，id 即目录名（字典序）。`FlxModManifestParser.parse` 永不抛异常：`Name` 必填非空字符串，`Author`/`Version` 接受字符串或字符串数组，`Description` 缺省空串，`ModApiLevel` 为非空字符串数组（`LUA_SUPPORT` / `HXSCRIPT_SUPPORT` / `NATIVE_SUPPORT` 及 `MOD_STANDARD` 等预设，大小写不敏感）；解析/字段失败写入 `ModError` 并标记 `CHECK_FAILED`。
- **状态与持久化**：`FlxModStatus` 为位标记：`ENABLE`/`DISABLE` 用户开关位持久化到 `FlxSave.sdata.ModStatus`（`Map<String, Int>`，只存 0/1，未安装 Mod 的开关保留），`OUTDATED`（声明了引擎不支持 API 位）与 `CHECK_FAILED` 每次检测重新计算。`FlxMod.ENGINE_API_LEVEL = LUA_SUPPORT | HXSCRIPT_SUPPORT`；`NATIVE_SUPPORT` 目前没有 Haxe/ABI 装载通路，声明它的 Mod 标记 `OUTDATED`。`enableMod`/`disableMod`/`toggleMod`/`setModEnabled` 在有检查问题时拒绝启用，禁用时卸载运行时。
- **运行时**：`FlxMod.startEnabledMods()` / `startMod(id)` 为已启用且通过检查的 Mod 创建脚本运行时：优先 `HXSCRIPT_SUPPORT`（入口 `main.hx`，其次 `scripts/main.hx`，`FlxHaxeScript` 封装 `HaxeGameplayAdapter`，Mod 内 `import` 依次从 `<mod>/scripts` 与 `<mod>` 解析），其次 `LUA_SUPPORT`（入口 `main.lua`，其次 `scripts/main.lua`，`LuaGameplayAdapter`）；两者共享 `FlxMod.gameplayApi`（同 id 上下文单一数据源）。`update(dt)` 按 Fixed 域推进 `Started` 脚本，`emitEvent(name, payload)` 向全部 `Started` 脚本派发事件，`reloadMod(id)` 原子热重载入口脚本，`shutdown()` 停止并释放全部运行时；所有失败仅记录 `ModError`，不向宿主抛异常。
- **FlxGame 集成**：构造末尾 `modDetection()` + `startEnabledMods()`；`FlxGame.update` 在 `processRequests()` 后、`manager.update` 前调用 `FlxMod.update(deltaTime)`（应用暂停时不推进）；`FlxGame.shutdown` 与 `rollbackConstruction` 调用 `FlxMod.shutdown()`，保证 `onUnload`/`onShutdown` 在状态销毁前执行。
- **回归**：`debug/SmokeTest.hx` 的 FlxMod 块覆盖 manifest 解析（BOM/字符串字段/错误）、API 位运算与解析、目录检测与状态标记、启停校验与 `sdata` 持久化、重新检测恢复开关、HaxeScript 启动/更新/事件/import 解析、热重载、Lua 运行时启动、缺失入口诊断、禁用卸载与 `shutdown`；全部使用临时目录并在结束时还原 `FlxSave.sdata.ModStatus` 与默认检测状态。修改 `FlxMod` / `FlxHaxeScript` 类布局或 `FlxGame` 后按惯例清理 `build\cpp\obj` 全量重编。
