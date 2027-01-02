package gge.script.api;

import gge.script.HaxeScriptHost;
import gge.script.HaxeScriptMod;

/**
 * G2E Gameplay API 的 Haxe 适配器。
 *
 * 只处理 Haxe 类型归一化与 Haxe 回调，不重新实现日志/事件/blackboard/领域逻辑：
 * 这些行为统一由共享 `G2EGameplayApi` / `G2EGameplayContext` 提供；HaxeScriptHost
 * 自身也使用同一个共享上下文，因此脚本侧与宿主侧看到的是同一份行为与状态。
 */
class HaxeGameplayAdapter implements G2EGameplayModAdapter {
    public var api(default, null):G2EGameplayApi;
    public var context(default, null):G2EGameplayContext;
    public var host(default, null):HaxeScriptHost;
    public var mod(default, null):HaxeScriptMod;

    /** 本适配器是否已 dispose（幂等）；dispose 后生命周期操作返回失败。 */
    public var disposed(default, null):Bool = false;

    var ownsHost:Bool = false;

    public function new(id:String, ?host:HaxeScriptHost, ?gameplayApi:G2EGameplayApi) {
        if (host != null) {
            this.host = host;
            this.api = host.gameplayApi;
        } else {
            this.api = gameplayApi != null ? gameplayApi : new G2EGameplayApi();
            this.host = new HaxeScriptHost(id, null, null, null, this.api);
            this.ownsHost = true;
        }
        this.context = this.host.gameplayContext;
        this.mod = new HaxeScriptMod(id, this.host);
    }

    public function getApi():G2EGameplayApi {
        return api;
    }

    public function getContext():G2EGameplayContext {
        return context;
    }

    public function getState():G2EGameplayModState {
        if (disposed) return G2EGameplayModState.Unloaded;
        return G2EGameplayModState.fromValue(cast mod.state);
    }

    public function getLastError():String {
        return mod.lastError;
    }

    public function loadSource(source:String, ?sourceName:String):Bool {
        if (disposed) return false;
        final result = mod.load(source, sourceName == null ? 'mod.hx' : sourceName);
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
        final result = mod.reload(source, sourceName == null || sourceName.length == 0 ? mod.sourceName : sourceName);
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
     * Haxe 适配器始终持有自己创建的 `HaxeScriptMod`（无原生句柄），dispose 时卸载并以
     * `onStop`/`onUnload` 钩子收尾；外部注入的 host 不归适配器所有，不会被销毁。
     */
    public function dispose():Void {
        if (disposed) return;
        disposed = true;
        if (mod != null) {
            try {
                mod.unload();
            } catch (_:Dynamic) {}
        }
        if (ownsHost && host != null) {
            host.detachSharedListeners();
        }
    }

    public function syncCallbacks():Void {
        // Haxe 适配器的回调由 HaxeScriptHost 在调用瞬间同步进入共享上下文；这里无需轮询。
        if (disposed) return;
    }

    // ------------------------------------------------------------ Haxe type conversion helpers

    /** Haxe 侧日志调用归一化：支持 Haxe 常见单参数 log(message) 与共享 API 的 log(level, message)。 */
    public function log(level:Dynamic, ?message:Dynamic):Bool {
        if (!context.checkPermission(G2EGameplayPermissions.LOG, 'HaxeGameplayAdapter.log')) return false;
        if (message == null) {
            return context.log(G2ELogLevel.Info, level == null ? '' : Std.string(level));
        }
        return context.log(G2ELogLevel.parse(level), Std.string(message));
    }

    /** Haxe 值进入共享上下文前保持 Haxe 类型，仅做基础值归一化。 */
    public function setValue(key:String, value:Dynamic):Bool {
        if (!context.checkPermission(G2EGameplayPermissions.DATA, 'HaxeGameplayAdapter.setValue')) return false;
        return context.setValue(key, G2EGameplayValues.normalize(value));
    }

    public function getValue(key:String, ?defaultValue:Dynamic):Dynamic {
        if (!context.checkPermission(G2EGameplayPermissions.DATA, 'HaxeGameplayAdapter.getValue')) return defaultValue;
        return context.getValue(key, defaultValue);
    }

    public function hasValue(key:String):Bool {
        if (!context.checkPermission(G2EGameplayPermissions.DATA, 'HaxeGameplayAdapter.hasValue')) return false;
        return context.hasValue(key);
    }

    // ------------------------------------------------------------ shared permission / capability facade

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
}
