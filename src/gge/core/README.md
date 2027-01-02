# gge/core 子系统边界

本目录是原生引擎核心层（不含 Haxe 包装与 ABI 导出）。各子系统的职责和线程边界如下。

## game / scene：有意保持两套对象体系

`core/game` 与 `core/scene` 是两套独立设计，不要求同一个游戏同时维护两套生命周期：

| 体系 | 用途 | 生命周期驱动 | 典型对象 |
| --- | --- | --- | --- |
| `core/game` | 轻量 2D 游戏状态（Flixel `FlxState` 风格成员容器），适合弹幕 / 2D 动作 / 小游戏 | `GameState::createOnce -> enter -> update/draw -> exit -> destroy`，由 `StateManager` 或直接调用驱动 | `GameState`（成员容器）、`GameObject`（轻量成员）、`GameComponent` |
| `core/scene` | 复杂关卡 / 场景树与组件系统，适合编辑器式层级、异步加载与跨场景迁移 | `Scene::load/onLoad/beginAsyncLoad -> update/draw -> unload`，由 `SceneManager` 驱动 | `Scene`、`scene::GameObject`（Transform 层级 + `Component`）、`ObjectGroup` |

约束：

- 一个游戏按需要选择其中一套作为主对象模型即可；`framework/flixel` 兼容层构建在 `core/game` 之上，不要求引入 `core/scene`。
- 两套 `GameObject` / `Component` 不互相继承，也不共享 Scene 所有权。共享的身份 / 变换数学来自 `core/object`（`Basic`、`Transform2D`）。
- 确需跨体系协作（例如在场景关卡中挂接 Flixel 风格实体）时，通过上层显式桥接 / 适配层（ID 或句柄映射、数据同步、生命周期转发）完成，禁止让对象体系互相继承或在两套容器间重复持有同一对象的所有权。

## object / scene：DirtyTransform 惰性缓存

- `DirtyTransform` 缓存 `Local -> ParentWorld -> World -> Render` 四层矩阵；本地参数变化只置脏，查询时按需重建。
- 父子关系只保存父指针与父级 `WorldRevision` 依赖，不向下遍历：父级移动/旋转/缩放或父指针变化后，后代通过 `isWorldDirty()` 沿祖先链检测，首次 `GetWorldTransform()`/`GetRenderTransform()` 时逐级重建一次。
- 连续修改多个本地属性或渲染参数只置脏，查询前不重建；`GetWorldTransform()` 不会提前重建 Render 阶段。
- `scene::Transform2D` 复用同一 `DirtyTransform`，并维护子节点槽位；重挂、断开、析构均按父指针依赖失效缓存。
- 回归覆盖：`debug/DirtyTransformCheck.cpp`（父移动传播、父旋转显式世界坐标、批量属性单次重建、重挂/祖先重挂、多层嵌套逐层计数）与 `debug/SceneSystemCheck.cpp::testTransformDirtyScenarios`（同名场景化断言）。

## graphic：精灵批处理模块

`SpriteRenderer` 是门面，组合以下单一职责模块（均只借用 `Render2D` 的 D2D / D3D 共享资源）：

- `SpriteTextureCache`：D2D 位图与 D3D 纹理 / SRV 缓存、三层预算、LRU、局部上传与统计；
- `SpriteGpuUploader`：动态实例环形缓冲与 GPU 上传统计；
- `SpriteBatcher`：实例 / run 临时缓冲、相邻 run 合并与切换统计（不重排透明顺序）；
- `SpriteShaderManager`：批处理着色器编译缓存与管线状态对象生命周期（状态对象由 `PipelineStateCache` 去重）；
- `SpriteDrawExecutor`：D3D11 管线 / 材质绑定去重与 `DrawInstanced` 提交；
- `PipelineStateCache`：Blend / DepthStencil / Rasterizer / Sampler / InputLayout 命中率统计。

`SpriteBatchKey` 显式覆盖 SRV（storageID / revision）、归一化 BlendState、Sampler、Shader、RenderTarget 与 Clip 状态；`SpriteCulling` 支持关闭 / 屏幕 AABB / 自定义裁剪区与父节点层级剔除测试，只影响可见性，不改变对象更新逻辑。

## resource：加载与线程边界

- CPU 读取 / 解析在 `AsyncLoader` 工作线程（`AssetLoader`）；D3D 上传只在渲染线程通过 `GpuUploadQueue`/`AssetPipeline::ProcessGpuUploads` 执行。
- 热更新通过每次请求的 token + 资源代次失效旧结果；取消中的旧异步加载不与新版本请求合并（新请求启动独立加载，旧结果完成时丢弃）。
- 缓存驱逐 / 移除只把 `shared_ptr` 移到锁外释放列表，不在全局锁内运行析构。
- 失败结果带 `ResourceFailureReason` 分类：`LoadFailed` / `InvalidResource` / `DependencyFailed` / `GpuUploadFailed` / `DeviceLost` / `Cancelled` 等，而不是只有单一 `Failed`。

## graphic：FrameTimeStats 增量统计与分位数节流

- `FrameTimeTracker` 的窗口固定容量 120（可配 1..4096）；`avg/min/max` 通过滚动和与单调队列 O(1) 均摊增量维护，窗口卡顿计数与累计值也逐帧实时更新，不再每帧扫描窗口。
- P50/P95/P99 只在采样帧扫描窗口并做 `nth_element`：Debug 构建（`HXCPP_DEBUG`/`_DEBUG`）自动模式逐帧刷新；Release 构建自动模式 <=256 帧逐帧，更大窗口按 `clamp(window / 128, 2, 64)` 刷新（4096 帧窗口为 32 帧）。
- `SetPercentileSamplingInterval(frames)` 可在任意构建覆盖采样间隔（0 恢复自动，1 为逐帧，超过窗口上限钳制）；`getPercentileSamplingInterval()` 查询配置，`getPercentileRefreshInterval()` 查询实际生效间隔；`FrameTimeMonitor`/`Render`/`GameInstance` 提供转发入口。
- 两次分位数刷新之间复用上次结果并钳制到当前 `[min, max]`；`Reset`、`SetWindowFrames`、空窗口首帧与首个 GPU 样本会立即刷新，Reset/SetWindowFrames 保留采样配置。
- 独立检查：`debug/FrameTimeStatsCheck.cpp`（默认与 `HXCPP_DEBUG` 两种编译配置下均通过，覆盖 O(1) 极值更新、显式采样间隔与 512/4096 自动节流断言）。

## plugin：PluginRuntime 模块拆分

`PluginRuntime.cpp` 只保留 `PluginManager` 生命周期与依赖拓扑/激活/卸载逻辑；内部共享声明在私有头 `PluginRuntimeInternal.h`：

- `PluginRuntimeLoad.cpp`：`LoadLibraryExW`、入口导出解析、描述符与依赖读取（异常隔离）；
- `PluginRuntimePermissions.cpp`：服务描述符校验、请求者 tier/capability 校验与服务 capability/permission/tier 访问判定；
- `PluginRuntimeServices.cpp`：`PluginServiceRegistry` 注册/注销/lease/退休表与内置 Logger/Event 服务；
- `PluginRuntimeHost.cpp`：每插件 `G2PluginAPI` 回调与调用分发（getHostInfo/queryService/releaseService/reportError）、lease 强制归还与 Logger 回调；
- `PluginRuntimeEvents.cpp`：`PluginEventBus` 订阅/退订/发布与按 owner 隔离的事件服务视图。

验证：`debug/PluginRuntimeCheck.cpp`（与 `PluginRuntime*.cpp`、`Logger.cpp` 一起编译）**251 passed, 0 failed**。

## audio：资源引用计数、单设备线程与生命周期分离

- `AudioEngine::instance()` 是进程内唯一音频引擎：只创建一个 WASAPI 设备与一个音频线程，全部 `AudioSource` 在同一软件混音回调中渲染；`FlxSound` 通过 `FlxSoundPlayback` 仅持有轻量播放源句柄，不得为每个声音创建设备或线程。
- `AudioClip` 是共享只读 PCM 资源，带播放租约引用计数（`getSourceRefCount()` / `hasActiveSources()`）；`AudioSource` 通过 `std::shared_ptr<AudioClip>` 强引用资源，因此缓存淘汰（`AudioEngine::releaseClip` / `abiAudioClipDestroy`）与显式 `AudioClip::Release()` 都不会在播放中释放 PCM，`Release()` 延迟到最后一个源析构且无在途回调后清空。ABI 提供 `abiAudioClipGetSourceRefCount` 诊断。
- 播放器与资源生命周期分离：源的播放游标、暂停/循环/音量/声像独立于共享资源；`AudioSource::getPlaybackState()` 正确区分 `Playing/Paused/Finished/Stopped`（暂停优先于 `playing=false` 判定）。
- 音频线程退出同步：`shutdownDevice()` 通过独立关闭事件唤醒并 `join()` 音频线程后才释放设备与退休源；`AudioStats` 提供 `audioThreadStarts/audioThreadExits`，`isAudioThreadRunning()` 查询线程状态。`activeRenderCallbacks==0` 时源释放可立即完成，设备失效/重试期间不会累积退休源；有在途回调时仍走 retired 延迟回收。
- 设备失效（`AUDCLNT_E_DEVICE_INVALIDATED/SERVICE_NOT_RUNNING/RESOURCES_INVALIDATED`）时音频线程释放设备并退避重建；关闭/重建期间已注册的播放源与暂停状态、资源引用保持不变，重建后从原游标继续。
- 独立检查：`debug/AudioCoreCheck.cpp` 覆盖资源引用计数与多源延迟释放、播放中释放缓存资源（weak_ptr 生命周期）、暂停/恢复渲染、设备关闭后状态保留、回调并发释放、线程启动/退出同步与重复初始化/关闭；`debug/SmokeTest.hx` 覆盖 ABI 引用计数、播放中销毁 clip 句柄、暂停/恢复与设备不可用队列。

## network：可独立测试的传输子系统

- `ReliableUdp` 不持有 Socket，输入 / 输出均为已编码数据报，可直接用虚拟时钟与确定性链路模拟（丢包、乱序、重复、延迟、序列号回绕、分片重组）测试。
- HTTP / TLS / Socket / Session / UPnP 均可脱离 `GameInstance` 独立编译运行检查（见 `debug/NetworkCoreCheck.cpp`）。
