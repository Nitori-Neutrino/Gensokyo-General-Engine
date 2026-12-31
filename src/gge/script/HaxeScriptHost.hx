package gge.script;

import gge.script.api.G2ELogLevel;
import gge.script.api.G2EGameplayApi;
import gge.script.api.G2EGameplayApiVersion;
import gge.script.api.G2EGameplayContext;
import gge.script.api.G2EGameplayInputFacade;
import gge.script.api.G2EGameplayObjectFacade;
import gge.script.api.G2EGameplayPermissions;
import gge.script.api.G2EGameplayResourceFacade;
import gge.script.api.G2EGameplaySceneFacade;

typedef HaxeScriptLogEntry = {
    final sequence:cpp.UInt64;
    final level:String;
    final message:String;
}

typedef HaxeScriptEmittedEvent = {
    final sequence:cpp.UInt64;
    final name:String;
    final payload:String;
}

typedef HaxeScriptVersionParts = {
    final major:Int;
    final minor:Int;
    final patch:Int;
}

/** Haxe 脚本 API 版本（委托共享 G2E Gameplay API 版本规则的兼容包装）。 */
class HaxeScriptApiVersion {
    public static inline var MAJOR:Int = G2EGameplayApiVersion.MAJOR;
    public static inline var MINOR:Int = G2EGameplayApiVersion.MINOR;
    public static inline var PATCH:Int = G2EGameplayApiVersion.PATCH;
    public static inline var CURRENT:String = G2EGameplayApiVersion.CURRENT;

    public static function parse(version:String):Null<HaxeScriptVersionParts> {
        return G2EGameplayApiVersion.parse(version);
    }

    public static function isValid(version:String):Bool {
        return G2EGameplayApiVersion.isValid(version);
    }

    public static function normalize(version:String):Null<String> {
        return G2EGameplayApiVersion.normalize(version);
    }

    public static function compare(a:String, b:String):Int {
        return G2EGameplayApiVersion.compare(a, b);
    }

    public static function isCompatible(required:String, hostVersion:String = CURRENT):Bool {
        return G2EGameplayApiVersion.isCompatible(required, hostVersion);
    }
}

/** 脚本宿主权限名称常量（委托共享 G2E Gameplay API 权限集合）。 */
class HaxeScriptPermissions {
    public static inline var LOG:String = G2EGameplayPermissions.LOG;
    public static inline var EVENT:String = G2EGameplayPermissions.EVENT;
    public static inline var DATA:String = G2EGameplayPermissions.DATA;
    public static inline var CAPABILITY:String = G2EGameplayPermissions.CAPABILITY;
    public static inline var IMPORT:String = G2EGameplayPermissions.IMPORT;
    public static inline var OBJECTS:String = G2EGameplayPermissions.OBJECTS;
    public static inline var RESOURCES:String = G2EGameplayPermissions.RESOURCES;
    public static inline var SCENES:String = G2EGameplayPermissions.SCENES;
    public static inline var INPUT:String = G2EGameplayPermissions.INPUT;
    public static inline var PERMISSION_ADMIN:String = G2EGameplayPermissions.PERMISSION_ADMIN;

    public static function defaults():Array<String> {
        return G2EGameplayPermissions.defaults();
    }

    public static function all():Array<String> {
        return G2EGameplayPermissions.all();
    }

    public static function isValidName(name:String):Bool {
        return G2EGameplayPermissions.isValidName(name);
    }
}

/** 权限拒绝异常：由 Mod 捕获并转换为统一 Permission 诊断。 */
class HaxeScriptPermissionException extends haxe.Exception {
    public var permission(default, null):String;
    public var action(default, null):String;

    public function new(permission:String, action:String = '') {
        final suffix = action == null || action.length == 0 ? '' : ' for ' + action;
        super('script permission denied: ' + permission + suffix);
        this.permission = permission == null ? '' : permission;
        this.action = action == null ? '' : action;
    }
}

/**
 * G2E Gameplay API 的 Haxe 适配器/宿主门面。
 *
 * 脚本通过 `host` / `g2e` / `scriptHost` 变量访问本对象。日志、事件、blackboard、
 * capability、API 版本与对象/资源/场景/输入领域操作均委托共享 `G2EGameplayContext`；
 * 本类只处理 Haxe 语言的参数/返回值适配、权限守卫与回调分发，不实现另一套 Gameplay API。
 *
 * 为了与 Lua `g2e` 行为对齐，额外提供 `trace`、`log(level, message)`、`set/get/has` 等
 * 共享 API 别名；语言语法和类型系统仍保持各自习惯（如 Haxe 强类型方法调用、Lua table）。
 */
@:keep
@:allow(gge.script.HaxeScriptMod)
@:allow(gge.script.HaxeScriptExecution)
class HaxeScriptHost {
    public var id(default, null):String;
    public var displayName(default, null):String;
    public var version(default, null):String;
    /** 共享 G2E Gameplay API 上下文（每 Mod 独立）。 */
    public var gameplayApi(default, null):G2EGameplayApi;
    public var gameplayContext(default, null):G2EGameplayContext;

    /** 权限拒绝统计由共享上下文持有，Haxe 与 Lua 适配器看到同一份计数。 */
    public var permissionDeniedCount(get, never):Int;
    public var lastDeniedPermission(get, never):String;

    inline function get_permissionDeniedCount():Int {
        return gameplayContext.permissionDeniedCount;
    }

    inline function get_lastDeniedPermission():String {
        return gameplayContext.lastDeniedPermission;
    }

    public dynamic function onLog(level:String, message:String):Void {}
    public dynamic function onEvent(name:String, payload:String):Void {}

    var objectsFacade:G2EGameplayObjectFacade = null;
    var resourcesFacade:G2EGameplayResourceFacade = null;
    var scenesFacade:G2EGameplaySceneFacade = null;
    var inputFacade:G2EGameplayInputFacade = null;
    var sharedLogListener:G2ELogLevel->String->Void = null;
    var sharedEventListener:String->String->Void = null;

    /** 仅由 Mod 执行脚本时维护，用于阻止脚本自行授予权限。 */
    static var scriptExecutionDepth:Int = 0;

    public function new(id:String, ?displayName:String, ?version:String, ?apiVersion:String,
            ?gameplayApi:G2EGameplayApi) {
        this.id = id == null ? '' : id;
        this.displayName = displayName == null || displayName.length == 0 ? this.id : displayName;
        this.version = version == null || version.length == 0 ? '1.0.0' : version;
        this.gameplayApi = gameplayApi != null ? gameplayApi : new G2EGameplayApi();
        // 同一 API 下相同 id 的 Haxe/Lua 适配器共享上下文；上下文构造时已初始化默认权限。
        this.gameplayContext = this.gameplayApi.ensureContext(this.id, this.displayName, this.version, apiVersion);
        // 使用监听器而非覆盖 onLog/onEvent：共享上下文可同时保留 Haxe 宿主与 Lua 宿主的回调。
        this.sharedLogListener = function(level:G2ELogLevel, message:String):Void {
            try {
                onLog(level.toName(), message);
            } catch (_:Dynamic) {}
        };
        this.sharedEventListener = function(name:String, payload:String):Void {
            try {
                onEvent(name, payload);
            } catch (_:Dynamic) {}
        };
        this.gameplayContext.addLogListener(this.sharedLogListener);
        this.gameplayContext.addEventListener(this.sharedEventListener);
    }

    /** 解除本宿主注册到共享上下文的回调监听器（由拥有本宿主的适配器 dispose 调用）。 */
    public function detachSharedListeners():Void {
        if (sharedLogListener != null) {
            gameplayContext.removeLogListener(sharedLogListener);
            sharedLogListener = null;
        }
        if (sharedEventListener != null) {
            gameplayContext.removeEventListener(sharedEventListener);
            sharedEventListener = null;
        }
    }

    @:noCompletion static function enterScriptExecution():Void {
        scriptExecutionDepth++;
    }

    @:noCompletion static function exitScriptExecution():Void {
        if (scriptExecutionDepth > 0) scriptExecutionDepth--;
    }

    // ------------------------------------------------------------ compatibility views

    /** 兼容旧字段访问：由共享上下文实时映射，避免维护两份日志状态。 */
    public var logs(get, never):Array<HaxeScriptLogEntry>;

    function get_logs():Array<HaxeScriptLogEntry> {
        final result:Array<HaxeScriptLogEntry> = [];
        for (entry in gameplayContext.logs) {
            result.push({sequence: entry.sequence, level: entry.level.toName(), message: entry.message});
        }
        return result;
    }

    public var events(get, never):Array<HaxeScriptEmittedEvent>;

    function get_events():Array<HaxeScriptEmittedEvent> {
        final result:Array<HaxeScriptEmittedEvent> = [];
        for (event in gameplayContext.events) {
            result.push({sequence: event.sequence, name: event.name, payload: event.payload});
        }
        return result;
    }

    public var data(get, never):Map<String, Dynamic>;

    function get_data():Map<String, Dynamic> {
        final result:Map<String, Dynamic> = new Map();
        for (key => value in gameplayContext.data) result.set(key, value);
        return result;
    }

    /** 宿主提供的脚本 API 版本；脚本可用 `scriptApiVersion` 顶层常量声明要求。 */
    public var apiVersion(get, never):String;

    inline function get_apiVersion():String {
        return gameplayContext.apiVersion;
    }

    public function getApiVersion():String {
        return gameplayContext.getApiVersion();
    }

    public function isApiCompatible(required:String):Bool {
        return gameplayContext.isApiCompatible(required);
    }

    public function requireApiVersion(required:String):Bool {
        return gameplayContext.requireApiVersion(required);
    }

    public function setApiVersion(version:String):Bool {
        guardPermission(HaxeScriptPermissions.PERMISSION_ADMIN, 'host.setApiVersion');
        return gameplayContext.setApiVersion(version);
    }

    // ------------------------------------------------------------ permissions

    public function resetDefaultPermissions():Void {
        guardPermission(HaxeScriptPermissions.PERMISSION_ADMIN, 'host.resetDefaultPermissions');
        gameplayContext.resetDefaultPermissions();
    }

    public function grantPermission(name:String):Bool {
        guardPermission(HaxeScriptPermissions.PERMISSION_ADMIN, 'host.grantPermission');
        return gameplayContext.grantPermission(name);
    }

    public function revokePermission(name:String):Bool {
        guardPermission(HaxeScriptPermissions.PERMISSION_ADMIN, 'host.revokePermission');
        return gameplayContext.revokePermission(name);
    }

    public function setPermission(name:String, allowed:Bool):Bool {
        guardPermission(HaxeScriptPermissions.PERMISSION_ADMIN, 'host.setPermission');
        return gameplayContext.setPermission(name, allowed);
    }

    public function clearPermissions():Void {
        guardPermission(HaxeScriptPermissions.PERMISSION_ADMIN, 'host.clearPermissions');
        gameplayContext.clearPermissions();
    }

    public function hasPermission(name:String):Bool {
        return gameplayContext.hasPermission(name);
    }

    public function listPermissions():Array<String> {
        return gameplayContext.listPermissions();
    }

    public function requirePermission(permission:String, ?action:String):Bool {
        if (!gameplayContext.checkPermission(permission, action == null ? '' : action)) {
            throw new HaxeScriptPermissionException(permission, action);
        }
        return true;
    }

    // ------------------------------------------------------------ shared API logging

    /**
     * 统一日志入口：`log(message)` 等价 Info；`log(level, message)` 按共享级别解析规则处理，
     * 与 Lua `g2e.log(level, message)` 行为一致（字符串大小写无关、非法级别回退 Info）。
     */
    public function log(first:Dynamic, ?second:Dynamic):Void {
        guardPermission(HaxeScriptPermissions.LOG, 'host.log');
        if (second != null) {
            gameplayContext.log(G2ELogLevel.parse(first), Std.string(second));
        } else {
            gameplayContext.log(G2ELogLevel.Info, Std.string(first));
        }
    }

    public function trace(message:Dynamic):Void {
        guardPermission(HaxeScriptPermissions.LOG, 'host.trace');
        gameplayContext.log(G2ELogLevel.Trace, Std.string(message));
    }

    public function info(message:Dynamic):Void {
        guardPermission(HaxeScriptPermissions.LOG, 'host.info');
        gameplayContext.log(G2ELogLevel.Info, Std.string(message));
    }

    public function debug(message:Dynamic):Void {
        guardPermission(HaxeScriptPermissions.LOG, 'host.debug');
        gameplayContext.log(G2ELogLevel.Debug, Std.string(message));
    }

    public function warn(message:Dynamic):Void {
        guardPermission(HaxeScriptPermissions.LOG, 'host.warn');
        gameplayContext.log(G2ELogLevel.Warning, Std.string(message));
    }

    public function error(message:Dynamic):Void {
        guardPermission(HaxeScriptPermissions.LOG, 'host.error');
        gameplayContext.log(G2ELogLevel.Error, Std.string(message));
    }

    public function fatal(message:Dynamic):Void {
        guardPermission(HaxeScriptPermissions.LOG, 'host.fatal');
        gameplayContext.log(G2ELogLevel.Fatal, Std.string(message));
    }

    public function clearSessionLogs():Void {
        guardPermission(HaxeScriptPermissions.LOG, 'host.clearSessionLogs');
        gameplayContext.clearSessionLogs();
    }

    // ------------------------------------------------------------ shared API events / blackboard

    public function emit(name:String, payload:String = ''):Void {
        guardPermission(HaxeScriptPermissions.EVENT, 'host.emit');
        if (name == null || name.length == 0) return;
        gameplayContext.emit(name, payload == null ? '' : payload);
    }

    public function setValue(key:String, value:Dynamic):Void {
        guardPermission(HaxeScriptPermissions.DATA, 'host.setValue');
        if (key == null || key.length == 0) return;
        gameplayContext.setValue(key, value);
    }

    public function getValue(key:String, ?defaultValue:Dynamic):Dynamic {
        guardPermission(HaxeScriptPermissions.DATA, 'host.getValue');
        return gameplayContext.getValue(key, defaultValue);
    }

    public function hasValue(key:String):Bool {
        guardPermission(HaxeScriptPermissions.DATA, 'host.hasValue');
        return gameplayContext.hasValue(key);
    }

    public function removeValue(key:String):Bool {
        guardPermission(HaxeScriptPermissions.DATA, 'host.removeValue');
        return gameplayContext.removeValue(key);
    }

    public function clearValues():Void {
        guardPermission(HaxeScriptPermissions.DATA, 'host.clearValues');
        gameplayContext.clearValues();
    }

    /** 共享 Gameplay API blackboard 别名（与 Lua `g2e.set/get/has` 行为一致）。 */
    public function set(key:String, value:Dynamic):Void {
        setValue(key, value);
    }

    public function get(key:String, ?defaultValue:Dynamic):Dynamic {
        return getValue(key, defaultValue);
    }

    public function has(key:String):Bool {
        return hasValue(key);
    }

    public function remove(key:String):Bool {
        return removeValue(key);
    }

    public function clear():Void {
        clearValues();
    }

    public var valueCount(get, never):Int;

    inline function get_valueCount():Int {
        guardPermission(HaxeScriptPermissions.DATA, 'host.valueCount');
        return gameplayContext.valueCount;
    }

    public function addCapability(name:String):Bool {
        guardPermission(HaxeScriptPermissions.CAPABILITY, 'host.addCapability');
        return gameplayContext.addCapability(name);
    }

    public function hasCapability(name:String):Bool {
        guardPermission(HaxeScriptPermissions.CAPABILITY, 'host.hasCapability');
        return gameplayContext.hasCapability(name);
    }

    public function removeCapability(name:String):Bool {
        guardPermission(HaxeScriptPermissions.CAPABILITY, 'host.removeCapability');
        return gameplayContext.removeCapability(name);
    }

    public function listCapabilities():Array<String> {
        guardPermission(HaxeScriptPermissions.CAPABILITY, 'host.listCapabilities');
        return gameplayContext.listCapabilities();
    }

    public function getEngineName():String {
        return gameplayContext.getEngineName();
    }

    public function getEngineVersion():String {
        return gameplayContext.getEngineVersion();
    }

    // ------------------------------------------------------------ shared gameplay domain facades

    public var objects(get, never):G2EGameplayObjectFacade;

    function get_objects():G2EGameplayObjectFacade {
        guardPermission(HaxeScriptPermissions.OBJECTS, 'host.objects');
        if (objectsFacade == null) objectsFacade = new G2EGameplayObjectFacade(gameplayContext);
        return objectsFacade;
    }

    public var resources(get, never):G2EGameplayResourceFacade;

    function get_resources():G2EGameplayResourceFacade {
        guardPermission(HaxeScriptPermissions.RESOURCES, 'host.resources');
        if (resourcesFacade == null) resourcesFacade = new G2EGameplayResourceFacade(gameplayContext);
        return resourcesFacade;
    }

    public var scenes(get, never):G2EGameplaySceneFacade;

    function get_scenes():G2EGameplaySceneFacade {
        guardPermission(HaxeScriptPermissions.SCENES, 'host.scenes');
        if (scenesFacade == null) scenesFacade = new G2EGameplaySceneFacade(gameplayContext);
        return scenesFacade;
    }

    public var input(get, never):G2EGameplayInputFacade;

    function get_input():G2EGameplayInputFacade {
        guardPermission(HaxeScriptPermissions.INPUT, 'host.input');
        if (inputFacade == null) inputFacade = new G2EGameplayInputFacade(gameplayContext);
        return inputFacade;
    }

    function guardPermission(permission:String, action:String):Void {
        if (scriptExecutionDepth <= 0) return;
        if (gameplayContext.checkPermission(permission, action == null ? '' : action)) return;
        throw new HaxeScriptPermissionException(permission, action);
    }
}
