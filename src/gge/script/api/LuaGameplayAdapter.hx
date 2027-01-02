package gge.script.api;

import gge.engine.script.LuaGameplayMod;
import gge.engine.script.LuaGameplayMod.LuaModState;

/**
 * G2E Gameplay API 的 LuaJIT 适配器。
 *
 * Native LuaJIT 运行时通过 `g2e` 保留顶层日志/事件/blackboard API 与
 * `g2e.object/scene/resource/input` 域 API；本适配器负责：
 * - Lua 状态/日志级别/事件到共享规范类型的转换；
 * - 在每次 native 调用后把 Lua 回调（日志、事件）同步到共享 `G2EGameplayContext`；
 * - 安装 g2e 域 API 的宿主桥接：Lua 只传对象 ID 字符串/资源键/场景 ID/动作名/数值/布尔，
 *   回调经共享 `G2EGameplayContext` → `G2ENativeGameplayApi`（默认 `G2EEngineGameplayBridge`，
 *   对象经 ID → ABI Handle 映射调用 `ABIObject`）；Lua 永不接触裸 C++ 指针或内部对象；
 * - 将生命周期、事件、资源限制等统一行为映射到 {@link G2EGameplayModAdapter}。
 *
 * 复杂 Lua table/function 仍留在 Lua 侧，不强行转成 Haxe 类型；共享 API 只处理
 * 跨语言可观察的行为与基础值。
 *
 * 未注入自定义 `mod` 时默认调用 `LuaGameplayMod.create()`（Sandboxed 配置档：带 Lua 内存
 * 上限与每次调用指令预算，不可信 Mod 默认即受资源限制）。
 */
class LuaGameplayAdapter implements G2EGameplayModAdapter {
    // g2e 域 API 宿主桥接的分发常量（必须与 ABILuaMod.h 的 ABILuaHost* 枚举一致）。
    static inline var HOST_DOMAIN_OBJECT:Int = 0;
    static inline var HOST_DOMAIN_RESOURCE:Int = 1;
    static inline var HOST_DOMAIN_SCENE:Int = 2;
    static inline var HOST_DOMAIN_INPUT:Int = 3;
    static inline var HOST_DOMAIN_SHARED:Int = 4;

    static inline var HOST_SHARED_LOG:Int = 1;
    static inline var HOST_SHARED_EMIT:Int = 2;
    static inline var HOST_SHARED_DATA_SET_NIL:Int = 10;
    static inline var HOST_SHARED_DATA_SET_BOOL:Int = 11;
    static inline var HOST_SHARED_DATA_SET_NUMBER:Int = 12;
    static inline var HOST_SHARED_DATA_SET_STRING:Int = 13;
    static inline var HOST_SHARED_DATA_GET_TYPE:Int = 14;
    static inline var HOST_SHARED_DATA_GET_BOOL:Int = 15;
    static inline var HOST_SHARED_DATA_GET_NUMBER:Int = 16;
    static inline var HOST_SHARED_DATA_GET_STRING:Int = 17;
    static inline var HOST_SHARED_DATA_HAS:Int = 18;
    static inline var HOST_SHARED_DATA_REMOVE:Int = 19;
    static inline var HOST_SHARED_DATA_CLEAR:Int = 20;
    static inline var HOST_SHARED_CAPABILITY_HAS:Int = 30;
    static inline var HOST_SHARED_CAPABILITY_ADD:Int = 31;
    static inline var HOST_SHARED_CAPABILITY_REMOVE:Int = 32;
    static inline var HOST_SHARED_CAPABILITY_LIST:Int = 33;
    static inline var HOST_SHARED_PERMISSION_CHECK:Int = 40;
    static inline var HOST_SHARED_PERMISSION_HAS:Int = 41;
    static inline var HOST_SHARED_PERMISSION_GRANT:Int = 42;
    static inline var HOST_SHARED_PERMISSION_REVOKE:Int = 43;
    static inline var HOST_SHARED_PERMISSION_SET:Int = 44;
    static inline var HOST_SHARED_PERMISSION_LIST:Int = 45;

    static inline var HOST_OBJECT_EXISTS:Int = 1;
    static inline var HOST_OBJECT_GET_X:Int = 2;
    static inline var HOST_OBJECT_GET_Y:Int = 3;
    static inline var HOST_OBJECT_GET_WIDTH:Int = 4;
    static inline var HOST_OBJECT_GET_HEIGHT:Int = 5;
    static inline var HOST_OBJECT_SET_POSITION:Int = 6;
    static inline var HOST_OBJECT_SET_SIZE:Int = 7;
    static inline var HOST_OBJECT_SET_ACTIVE:Int = 8;
    static inline var HOST_OBJECT_SET_VISIBLE:Int = 9;
    static inline var HOST_OBJECT_DESTROY:Int = 10;

    static inline var HOST_RESOURCE_EXISTS:Int = 1;
    static inline var HOST_RESOURCE_ACQUIRE:Int = 2;
    static inline var HOST_RESOURCE_RELEASE:Int = 3;
    static inline var HOST_RESOURCE_LOAD_TEXTURE:Int = 4;

    static inline var HOST_SCENE_SWITCH:Int = 2;

    static inline var HOST_INPUT_KEY_DOWN:Int = 1;
    static inline var HOST_INPUT_KEY_PRESSED:Int = 2;
    static inline var HOST_INPUT_KEY_RELEASED:Int = 3;
    static inline var HOST_INPUT_MOUSE_DOWN:Int = 4;
    static inline var HOST_INPUT_MOUSE_PRESSED:Int = 5;
    static inline var HOST_INPUT_MOUSE_RELEASED:Int = 6;
    static inline var HOST_INPUT_MOUSE_X:Int = 7;
    static inline var HOST_INPUT_MOUSE_Y:Int = 8;
    static inline var HOST_INPUT_ACTION_PRESSED:Int = 9;

    // 原生回调只能传静态函数指针 + userData：会话表与静态跳板位于模块私有类 LuaGameplayHostBridge
    //（私有类不会被 `-D scriptable` 生成 CppIA 包装，避免原生指针参数无法由 CppIA 封送）。

    public var api(default, null):G2EGameplayApi;
    public var context(default, null):G2EGameplayContext;
    public var mod(default, null):LuaGameplayMod;

    /**
     * 是否由本适配器拥有 `mod` 的释放责任：
     * - 适配器自己创建的 Mod：恒为 true，`dispose()` 会停止并销毁原生 LuaJIT Runtime；
     * - 外部传入的 Mod：默认 false（只借用，`dispose()` 不释放它，避免重复释放）；
     *   传入 `takeOwnership=true` 时转移所有权为 true。
     */
    public var ownsMod(default, null):Bool;

    /** 本适配器是否已 dispose（幂等）；dispose 后生命周期操作返回失败。 */
    public var disposed(default, null):Bool = false;

    // 增量同步游标：保存最后一次成功同步的事件/日志序列号（0 表示尚未同步）。
    // 不能使用数组长度作为游标：原生历史达到 4096 上限后会删除最早条目并追加新条目，
    // 数组长度保持不变，按长度判断会永久停止同步。
    var syncedLogSequence:cpp.UInt64 = 0;
    var syncedEventSequence:cpp.UInt64 = 0;

    // g2e 域 API 宿主桥接状态（每个适配器会话一个自增 ID；同一 Mod 同时只应绑定一个适配器）。
    var hostSessionId:Int = 0;
    var hostBridgeInstalled:Bool = false;
    // 持有最近一次返回给原生的场景 ID/共享字符串，保证回调返回的 UTF-8 指针在原生复制前存活。
    var hostSceneIdCache:String = '';
    var hostDataTextCache:String = '';

    public function new(id:String = 'lua_mod', ?mod:LuaGameplayMod, ?api:G2EGameplayApi,
            takeOwnership:Bool = false) {
        this.api = api != null ? api : new G2EGameplayApi();
        final createdInternally = mod == null;
        this.mod = createdInternally ? LuaGameplayMod.create() : mod;
        this.ownsMod = createdInternally || takeOwnership;
        // 与同 API 下相同 id 的 Haxe 适配器共享同一 GameplayContext（单一数据源）。
        this.context = this.api.ensureContext(id, id, '1.0.0', G2EGameplayApiVersion.CURRENT);
        installGameplayHost();
    }

    // ------------------------------------------------------------ g2e 域 API 宿主桥接

    function installGameplayHost():Void {
        if (mod == null || !mod.isValid) return;
        final sessionId = LuaGameplayHostBridge.register(this);
        if (sessionId == 0) return;
        hostSessionId = sessionId;
        final userData:cpp.UInt64 = sessionId;
        final installed = mod.setGameplayHostEx(
            cpp.Callable.fromStaticFunction(LuaGameplayHostBridge.trampolineHostCall),
            cpp.Callable.fromStaticFunction(LuaGameplayHostBridge.trampolineHostSceneId),
            cpp.Callable.fromStaticFunction(LuaGameplayHostBridge.trampolineHostKeyText),
            userData);
        if (installed) {
            hostBridgeInstalled = true;
        } else {
            LuaGameplayHostBridge.unregister(sessionId);
            hostSessionId = 0;
        }
    }

    function uninstallGameplayHost():Void {
        if (hostSessionId == 0) return;
        LuaGameplayHostBridge.unregister(hostSessionId);
        if (hostBridgeInstalled && mod != null && mod.isValid) {
            try {
                mod.clearGameplayHost();
            } catch (_:Dynamic) {}
        }
        hostSessionId = 0;
        hostBridgeInstalled = false;
    }

    /**
     * 把 Lua 域调用转发到共享 `G2EGameplayContext`（→ `G2ENativeGameplayApi`/ABI Handle）。
     * 语义与 Haxe 脚本宿主完全一致，本方法只做选择与数值/布尔转换；共享权限在每次调用前检查。
     */
    public function dispatchHostCall(domain:Int, method:Int, text0:String, text1:String,
            number0:Float, number1:Float):Float {
        final domainPermission:String = switch (domain) {
            case HOST_DOMAIN_OBJECT: G2EGameplayPermissions.OBJECTS;
            case HOST_DOMAIN_RESOURCE: G2EGameplayPermissions.RESOURCES;
            case HOST_DOMAIN_SCENE: G2EGameplayPermissions.SCENES;
            case HOST_DOMAIN_INPUT: G2EGameplayPermissions.INPUT;
            default: null;
        };
        if (domainPermission != null && !context.checkPermission(domainPermission, 'g2e')) return 0.0;
        switch (domain) {
            case HOST_DOMAIN_SHARED:
                return dispatchSharedHostCall(method, text0, text1, number0, number1);
            case HOST_DOMAIN_OBJECT:
                switch (method) {
                    case HOST_OBJECT_EXISTS: return context.objectExists(text0) ? 1.0 : 0.0;
                    case HOST_OBJECT_GET_X: return context.objectGetX(text0);
                    case HOST_OBJECT_GET_Y: return context.objectGetY(text0);
                    case HOST_OBJECT_GET_WIDTH: return context.objectGetWidth(text0);
                    case HOST_OBJECT_GET_HEIGHT: return context.objectGetHeight(text0);
                    case HOST_OBJECT_SET_POSITION:
                        return context.objectSetPosition(text0, number0, number1) ? 1.0 : 0.0;
                    case HOST_OBJECT_SET_SIZE:
                        return context.objectSetSize(text0, number0, number1) ? 1.0 : 0.0;
                    case HOST_OBJECT_SET_ACTIVE:
                        return context.objectSetActive(text0, number0 != 0.0) ? 1.0 : 0.0;
                    case HOST_OBJECT_SET_VISIBLE:
                        return context.objectSetVisible(text0, number0 != 0.0) ? 1.0 : 0.0;
                    case HOST_OBJECT_DESTROY:
                        return context.objectDestroy(text0) ? 1.0 : 0.0;
                }
            case HOST_DOMAIN_RESOURCE:
                switch (method) {
                    case HOST_RESOURCE_EXISTS: return context.resourceExists(text0) ? 1.0 : 0.0;
                    case HOST_RESOURCE_ACQUIRE: return context.resourceAcquire(text0) ? 1.0 : 0.0;
                    case HOST_RESOURCE_RELEASE: return context.resourceRelease(text0) ? 1.0 : 0.0;
                    case HOST_RESOURCE_LOAD_TEXTURE:
                        return context.resourceLoadTexture(text0) ? 1.0 : 0.0;
                }
            case HOST_DOMAIN_SCENE:
                switch (method) {
                    case HOST_SCENE_SWITCH:
                        return context.requestSceneSwitch(text0, text1) ? 1.0 : 0.0;
                }
            case HOST_DOMAIN_INPUT:
                switch (method) {
                    case HOST_INPUT_KEY_DOWN:
                        return context.isKeyDown(Std.int(number0)) ? 1.0 : 0.0;
                    case HOST_INPUT_KEY_PRESSED:
                        return context.isKeyPressed(Std.int(number0)) ? 1.0 : 0.0;
                    case HOST_INPUT_KEY_RELEASED:
                        return context.isKeyReleased(Std.int(number0)) ? 1.0 : 0.0;
                    case HOST_INPUT_MOUSE_DOWN:
                        return context.isMouseDown(Std.int(number0)) ? 1.0 : 0.0;
                    case HOST_INPUT_MOUSE_PRESSED:
                        return context.isMousePressed(Std.int(number0)) ? 1.0 : 0.0;
                    case HOST_INPUT_MOUSE_RELEASED:
                        return context.isMouseReleased(Std.int(number0)) ? 1.0 : 0.0;
                    case HOST_INPUT_MOUSE_X: return context.getMouseX();
                    case HOST_INPUT_MOUSE_Y: return context.getMouseY();
                    case HOST_INPUT_ACTION_PRESSED:
                        return context.isActionPressed(text0) ? 1.0 : 0.0;
                }
        }
        return 0.0;
    }

    function dispatchSharedHostCall(method:Int, text0:String, text1:String, number0:Float,
            number1:Float):Float {
        switch (method) {
            case HOST_SHARED_LOG:
                if (!context.checkPermission(G2EGameplayPermissions.LOG, 'g2e.log')) return 0.0;
                return context.log(G2ELogLevel.fromValue(Std.int(number0)), text0) ? 1.0 : 0.0;
            case HOST_SHARED_EMIT:
                if (!context.checkPermission(G2EGameplayPermissions.EVENT, 'g2e.emit')) return 0.0;
                return context.emit(text0, text1) ? 1.0 : 0.0;
            case HOST_SHARED_DATA_SET_NIL:
                if (!context.checkPermission(G2EGameplayPermissions.DATA, 'g2e.set')) return 0.0;
                return context.setValue(text0, null) ? 1.0 : 0.0;
            case HOST_SHARED_DATA_SET_BOOL:
                if (!context.checkPermission(G2EGameplayPermissions.DATA, 'g2e.set')) return 0.0;
                return context.setValue(text0, number0 != 0.0) ? 1.0 : 0.0;
            case HOST_SHARED_DATA_SET_NUMBER:
                if (!context.checkPermission(G2EGameplayPermissions.DATA, 'g2e.set')) return 0.0;
                return context.setValue(text0, number0) ? 1.0 : 0.0;
            case HOST_SHARED_DATA_SET_STRING:
                if (!context.checkPermission(G2EGameplayPermissions.DATA, 'g2e.set')) return 0.0;
                return context.setValue(text0, text1) ? 1.0 : 0.0;
            case HOST_SHARED_DATA_GET_TYPE:
                if (!context.checkPermission(G2EGameplayPermissions.DATA, 'g2e.get')) return 0.0;
                if (!context.hasValue(text0)) return 0.0;
                final value = context.getValue(text0);
                if (value == null) return 0.0;
                if (Std.isOfType(value, Bool)) return 1.0;
                if (Std.isOfType(value, Int) || Std.isOfType(value, Float)) return 2.0;
                if (Std.isOfType(value, String)) return 3.0;
                return 0.0;
            case HOST_SHARED_DATA_GET_BOOL:
                if (!context.checkPermission(G2EGameplayPermissions.DATA, 'g2e.get')) return 0.0;
                if (!context.hasValue(text0)) return 0.0;
                final value = context.getValue(text0);
                if (Std.isOfType(value, Bool)) return (cast value : Bool) ? 1.0 : 0.0;
                if (Std.isOfType(value, Int) || Std.isOfType(value, Float)) {
                    final number:Float = cast value;
                    return number != 0.0 ? 1.0 : 0.0;
                }
                return 0.0;
            case HOST_SHARED_DATA_GET_NUMBER:
                if (!context.checkPermission(G2EGameplayPermissions.DATA, 'g2e.get')) return 0.0;
                if (!context.hasValue(text0)) return 0.0;
                final value = context.getValue(text0);
                if (Std.isOfType(value, Int) || Std.isOfType(value, Float)) {
                    final number:Float = cast value;
                    return Math.isFinite(number) ? number : 0.0;
                }
                return 0.0;
            case HOST_SHARED_DATA_HAS:
                if (!context.checkPermission(G2EGameplayPermissions.DATA, 'g2e.has')) return 0.0;
                return context.hasValue(text0) ? 1.0 : 0.0;
            case HOST_SHARED_DATA_REMOVE:
                if (!context.checkPermission(G2EGameplayPermissions.DATA, 'g2e.remove')) return 0.0;
                return context.removeValue(text0) ? 1.0 : 0.0;
            case HOST_SHARED_DATA_CLEAR:
                if (!context.checkPermission(G2EGameplayPermissions.DATA, 'g2e.clear')) return 0.0;
                context.clearValues();
                return 1.0;
            case HOST_SHARED_CAPABILITY_HAS:
                if (!context.checkPermission(G2EGameplayPermissions.CAPABILITY, 'g2e.capability.has')) return 0.0;
                return context.hasCapability(text0) ? 1.0 : 0.0;
            case HOST_SHARED_CAPABILITY_ADD:
                if (!context.checkPermission(G2EGameplayPermissions.CAPABILITY, 'g2e.capability.add')) return 0.0;
                return context.addCapability(text0) ? 1.0 : 0.0;
            case HOST_SHARED_CAPABILITY_REMOVE:
                if (!context.checkPermission(G2EGameplayPermissions.CAPABILITY, 'g2e.capability.remove')) return 0.0;
                return context.removeCapability(text0) ? 1.0 : 0.0;
            case HOST_SHARED_PERMISSION_CHECK:
                // 注意：这是权限检查原语本身，不能再次调用 checkPermission 递归记录。
                return context.checkPermission(text0, text1) ? 1.0 : 0.0;
            case HOST_SHARED_PERMISSION_HAS:
                return context.hasPermission(text0) ? 1.0 : 0.0;
            case HOST_SHARED_PERMISSION_GRANT:
                if (!context.checkPermission(G2EGameplayPermissions.PERMISSION_ADMIN, 'g2e.permission.grant')) {
                    return 0.0;
                }
                return context.grantPermission(text0) ? 1.0 : 0.0;
            case HOST_SHARED_PERMISSION_REVOKE:
                if (!context.checkPermission(G2EGameplayPermissions.PERMISSION_ADMIN, 'g2e.permission.revoke')) {
                    return 0.0;
                }
                return context.revokePermission(text0) ? 1.0 : 0.0;
            case HOST_SHARED_PERMISSION_SET:
                if (!context.checkPermission(G2EGameplayPermissions.PERMISSION_ADMIN, 'g2e.permission.set')) {
                    return 0.0;
                }
                return context.setPermission(text0, number0 != 0.0) ? 1.0 : 0.0;
        }
        return 0.0;
    }

    public function dispatchHostKeyText(domain:Int, method:Int, key:String):String {
        hostDataTextCache = '';
        if (domain != HOST_DOMAIN_SHARED) return '';
        switch (method) {
            case HOST_SHARED_DATA_GET_STRING:
                if (!context.checkPermission(G2EGameplayPermissions.DATA, 'g2e.get')) return '';
                if (!context.hasValue(key)) return '';
                final value = context.getValue(key);
                if (Std.isOfType(value, String)) hostDataTextCache = cast value;
            case HOST_SHARED_CAPABILITY_LIST:
                if (!context.checkPermission(G2EGameplayPermissions.CAPABILITY, 'g2e.capability.list')) {
                    return '';
                }
                hostDataTextCache = context.listCapabilities().join(',');
            case HOST_SHARED_PERMISSION_LIST:
                hostDataTextCache = context.listPermissions().join(',');
        }
        return hostDataTextCache;
    }

    public function dispatchHostSceneId():String {
        // 缓存持有结果字符串：原生在 trampoline 返回后立即复制 UTF-8 内容。
        if (!context.checkPermission(G2EGameplayPermissions.SCENES, 'g2e.scene.getCurrent')) {
            hostSceneIdCache = '';
            return '';
        }
        hostSceneIdCache = context.getCurrentSceneId();
        return hostSceneIdCache;
    }

    public function getApi():G2EGameplayApi {
        return api;
    }

    public function getContext():G2EGameplayContext {
        return context;
    }

    /** 宿主侧权限管理（委托共享上下文；与同 id 的 Haxe 适配器共享同一权限状态）。 */
    public function hasPermission(name:String):Bool {
        return context.hasPermission(name);
    }

    public function listPermissions():Array<String> {
        return context.listPermissions();
    }

    public function grantPermission(name:String):Bool {
        return context.grantPermission(name);
    }

    public function revokePermission(name:String):Bool {
        return context.revokePermission(name);
    }

    public function setPermission(name:String, allowed:Bool):Bool {
        return context.setPermission(name, allowed);
    }

    public function hasCapability(name:String):Bool {
        return context.hasCapability(name);
    }

    public function addCapability(name:String):Bool {
        return context.addCapability(name);
    }

    public function removeCapability(name:String):Bool {
        return context.removeCapability(name);
    }

    public function listCapabilities():Array<String> {
        return context.listCapabilities();
    }

    /** Lua 日志级别（native LogLevel 0..5）到共享级别的唯一转换入口。 */
    public static function fromLuaLogLevel(level:Int):G2ELogLevel {
        return G2ELogLevel.fromValue(level);
    }

    /** Lua 生命周期状态到共享状态的映射。 */
    public static function fromLuaState(state:LuaModState):G2EGameplayModState {
        return switch (state) {
            case LuaModState.Loaded: G2EGameplayModState.Loaded;
            case LuaModState.Started: G2EGameplayModState.Started;
            case LuaModState.Failed: G2EGameplayModState.Failed;
            default: G2EGameplayModState.Unloaded;
        };
    }

    public function getState():G2EGameplayModState {
        if (disposed) return G2EGameplayModState.Unloaded;
        return fromLuaState(mod.state);
    }

    public function getLastError():String {
        return mod.lastErrorMessage;
    }

    public function loadSource(source:String, ?sourceName:String):Bool {
        if (disposed) return false;
        final result = mod.loadSource(source, sourceName == null ? 'mod.lua' : sourceName);
        syncCallbacks();
        return result;
    }

    public function loadFile(path:String, ?sourceName:String):Bool {
        if (disposed) return false;
        final result = mod.loadFile(path, sourceName == null ? '' : sourceName);
        syncCallbacks();
        return result;
    }

    public function start():Bool {
        if (disposed) return false;
        final result = mod.start();
        syncCallbacks();
        return result;
    }

    public function update(deltaSeconds:Float):Bool {
        if (disposed) return false;
        final result = mod.update(deltaSeconds);
        syncCallbacks();
        return result;
    }

    public function emitEvent(name:String, payload:String = ''):Bool {
        if (disposed) return false;
        final result = mod.emitEvent(name, payload);
        syncCallbacks();
        return result;
    }

    public function stop():Bool {
        if (disposed) return false;
        final result = mod.stop();
        syncCallbacks();
        return result;
    }

    public function reloadSource(source:String, ?sourceName:String):Bool {
        if (disposed) return false;
        final result = mod.reloadSource(source, sourceName == null ? '' : sourceName);
        syncCallbacks();
        return result;
    }

    public function reloadFile(path:String, ?sourceName:String):Bool {
        if (disposed) return false;
        final result = mod.reloadFile(path, sourceName == null ? '' : sourceName);
        syncCallbacks();
        return result;
    }

    /**
     * 统一释放接口（幂等）。
     * 仅当 `ownsMod == true`（适配器自行创建的 Mod，或外部传入且显式 takeOwnership=true）时，
     * 先停止 Mod（触发 onUnload/onShutdown 并同步最后的日志/事件）再销毁原生 LuaJIT Runtime；
     * 外部传入的借用 Mod（ownsMod=false）不会被停止或销毁，避免重复释放。
     */
    public function dispose():Void {
        if (disposed) return;
        try {
            if (ownsMod && mod != null) {
                if (mod.isValid) {
                    try {
                        mod.stop();
                    } catch (_:Dynamic) {}
                    try {
                        syncCallbacks();
                    } catch (_:Dynamic) {}
                }
                uninstallGameplayHost();
                try {
                    mod.destroy();
                } catch (_:Dynamic) {}
            } else {
                // 借用 Mod：只解除本适配器的宿主桥接（不停止/销毁 Mod）。
                uninstallGameplayHost();
            }
        } catch (_:Dynamic) {
            // dispose 必须幂等收尾：任何清理异常都不阻止适配器进入 disposed。
        }
        disposed = true;
    }

    /**
     * 把 LuaJIT 回调产生的日志/事件增量转换成共享 API 记录并触发共享回调。
     * Lua 侧的复杂对象/函数不会进入共享上下文。
     *
     * 增量同步以原生条目的单调序列号为游标（而非数组长度）：原生事件/日志历史上限
     * 为 4096，达到上限后会淘汰最早条目并追加新条目，数组长度不变但序列号继续递增；
     * 用 GetEventsSince/GetLogsSince 按「序列号 > 上次同步序列号」取增量可避免漏同步。
     *
     * 性能：先用原生的 CountSince（O(log n) 二分、无分配）判断是否存在新增条目；
     * 没有新增时不做任何遍历/复制/Array 分配，每帧空转只产生各一次轻量 ABI 计数调用。
     */
    public function syncCallbacks():Void {
        if (disposed) return;
        if (mod.getEventCountSince(syncedEventSequence) > 0) {
            final events = mod.getEventsSince(syncedEventSequence);
            for (event in events) {
                context.recordEvent(event.name, event.payload, true);
                // 即使共享上下文拒绝空名事件，也要推进游标，避免同一批历史在每次同步时重放。
                syncedEventSequence = event.sequence;
            }
        }

        if (mod.getLogCountSince(syncedLogSequence) > 0) {
            final logs = mod.getLogsSince(syncedLogSequence);
            for (entry in logs) {
                context.recordLog(fromLuaLogLevel(entry.level), entry.message, true);
                syncedLogSequence = entry.sequence;
            }
        }
    }
}

/**
 * g2e 域 API 宿主桥接的模块私有跳板类。
 *
 * 原生 C ABI 只能接收静态函数指针 + userData，因此 Haxe 侧用自增会话 ID 定位适配器实例。
 * 跳板函数签名包含 `cpp.ConstCharStar` 等原生指针类型，`-D scriptable` 会为非 private 类
 * 的全部静态方法生成 CppIA `__s_*` 包装，而 CppIA 无法自动封送这些类型；放到模块 private
 * 类中可避免生成包装，同时不影响 `cpp.Callable.fromStaticFunction` 直接取函数地址。
 */
private class LuaGameplayHostBridge {
    static var adapters:Map<Int, LuaGameplayAdapter> = new Map();
    static var nextSession:Int = 0;

    /** 登记适配器并返回新的会话 ID（0 表示失败/未登记）。 */
    public static function register(adapter:LuaGameplayAdapter):Int {
        if (adapter == null) return 0;
        nextSession++;
        if (nextSession <= 0) nextSession = 1; // 防御 int 回绕（实际不可达）
        adapters.set(nextSession, adapter);
        return nextSession;
    }

    /** 解除会话登记（幂等）。 */
    public static function unregister(sessionId:Int):Void {
        if (sessionId != 0) adapters.remove(sessionId);
    }

    /**
     * C ABI 静态跳板：按 userData（会话 ID）定位适配器并转发 g2e 域调用。
     * 异常在边界处隔离（返回 0.0 = false/0），不向原生调用栈传播。
     */
    public static function trampolineHostCall(userData:cpp.UInt64, domain:cpp.UInt32, method:cpp.UInt32,
            text0:cpp.ConstCharStar, text1:cpp.ConstCharStar, number0:Float,
            number1:Float):Float {
        final adapter = adapters.get(userData.toInt());
        if (adapter == null || adapter.disposed) return 0;
        try {
            final textA:String = text0;
            final textB:String = text1;
            return adapter.dispatchHostCall(domain, method, textA, textB, number0, number1);
        } catch (_:Dynamic) {
            return 0;
        }
    }

    /**
     * C ABI 静态跳板：g2e.scene.getCurrent/getCurrentId 的字符串结果。
     * 返回的指针指向适配器持有的缓存字符串，原生侧在回调返回后立即复制。
     */
    public static function trampolineHostSceneId(userData:cpp.UInt64, domain:cpp.UInt32,
            method:cpp.UInt32):cpp.ConstCharStar {
        final adapter = adapters.get(userData.toInt());
        if (adapter == null || adapter.disposed) return '';
        try {
            return adapter.dispatchHostSceneId();
        } catch (_:Dynamic) {
            return '';
        }
    }

    /** C ABI 静态跳板：共享上下文字符串读取/列表。返回缓存字符串，原生立即复制。 */
    public static function trampolineHostKeyText(userData:cpp.UInt64, domain:cpp.UInt32,
            method:cpp.UInt32, key:cpp.ConstCharStar):cpp.ConstCharStar {
        final adapter = adapters.get(userData.toInt());
        if (adapter == null || adapter.disposed) return '';
        try {
            final keyText:String = key;
            return adapter.dispatchHostKeyText(domain, method, keyText);
        } catch (_:Dynamic) {
            return '';
        }
    }
}
