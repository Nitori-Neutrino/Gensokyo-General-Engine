package gge.script.api;

/**
 * G2E Gameplay API 顶层入口：管理每个 Mod 独立的 {@link G2EGameplayContext}，并绑定
 * Native Engine API 桥接。
 *
 * 该层定义统一行为（日志级别、事件、blackboard、capability、API 版本、对象/资源/场景/输入
 * 操作语义）；LuaJIT Adapter 与 Haxe Adapter 分别处理本语言的类型转换与回调。
 */
class G2EGameplayApi {
    /** Native Engine API 桥接；默认由 `G2EEngineGameplayBridge` 调用现有 ABI/engine。 */
    public var nativeApi(default, null):G2ENativeGameplayApi;
    public var apiVersion(default, null):String;

    var contexts:Map<String, G2EGameplayContext> = new Map();
    var contextOrder:Array<String> = [];

    public function new(?nativeApi:G2ENativeGameplayApi, ?apiVersion:String) {
        this.nativeApi = nativeApi != null ? nativeApi : new G2EEngineGameplayBridge();
        final normalized = apiVersion == null ? null : G2EGameplayApiVersion.normalize(apiVersion);
        this.apiVersion = normalized != null ? normalized : G2EGameplayApiVersion.CURRENT;
    }

    public function getEngineName():String {
        return nativeApi.getEngineName();
    }

    public function getEngineVersion():String {
        return nativeApi.getEngineVersion();
    }

    public function getApiVersion():String {
        return apiVersion;
    }

    public function isApiCompatible(required:String):Bool {
        return G2EGameplayApiVersion.isCompatible(required, apiVersion);
    }

    // ------------------------------------------------------------ contexts

    /** 强制创建并替换同 id 上下文（一般用于重置 Mod；共享适配器请使用 ensureContext）。 */
    public function createContext(id:String, ?displayName:String, ?version:String,
            ?apiVersion:String):G2EGameplayContext {
        final key = id == null ? '' : id;
        if (contexts.exists(key)) removeContext(key);
        final context = new G2EGameplayContext(this, key, displayName, version, apiVersion);
        contexts.set(key, context);
        contextOrder.push(key);
        return context;
    }

    /**
     * 获取已有上下文，不存在时创建。
     *
     * Haxe/Lua 适配器都使用此入口，以便同一 API 下相同 Mod id 的多语言适配器共享同一份
     * 日志、事件、blackboard、capability 与权限状态（单一数据源）。
     */
    public function ensureContext(id:String, ?displayName:String, ?version:String,
            ?apiVersion:String):G2EGameplayContext {
        final key = id == null ? '' : id;
        final existing = contexts.get(key);
        if (existing != null) return existing;
        return createContext(id, displayName, version, apiVersion);
    }

    /** `ensureContext` 的别名。 */
    public inline function getOrCreateContext(id:String, ?displayName:String, ?version:String,
            ?apiVersion:String):G2EGameplayContext {
        return ensureContext(id, displayName, version, apiVersion);
    }

    /** 显式登记/共享一个上下文（已存在同 id 时返回已有实例，不覆盖；跨 API 上下文拒绝共享）。 */
    public function shareContext(context:G2EGameplayContext):G2EGameplayContext {
        if (context == null) return null;
        if (context.api != null && context.api != this) return null;
        final existing = contexts.get(context.id);
        if (existing != null) return existing;
        contexts.set(context.id, context);
        contextOrder.push(context.id);
        return context;
    }

    public function getContext(id:String):Null<G2EGameplayContext> {
        return id == null ? null : contexts.get(id);
    }

    public function hasContext(id:String):Bool {
        return id != null && contexts.exists(id);
    }

    public function removeContext(id:String):Bool {
        if (id == null || !contexts.exists(id)) return false;
        contexts.remove(id);
        contextOrder.remove(id);
        return true;
    }

    /** `removeContext` 的生命周期别名。 */
    public inline function disposeContext(id:String):Bool {
        return removeContext(id);
    }

    /** 解除本 API 对全部上下文的登记（不改写外部仍持有的上下文实例本身）。 */
    public function clearContexts():Void {
        contexts.clear();
        contextOrder.resize(0);
    }

    /** API 生命周期结束：幂等清理上下文登记。 */
    public function dispose():Void {
        clearContexts();
    }

    public function listContextIds():Array<String> {
        return contextOrder.copy();
    }

    public var contextCount(get, never):Int;

    inline function get_contextCount():Int {
        return contextOrder.length;
    }

    // ------------------------------------------------------------ convenience operations

    public function log(contextId:String, level:G2ELogLevel, message:String):Bool {
        final context = getContext(contextId);
        return context != null && context.log(level, message);
    }

    public function emit(contextId:String, name:String, payload:String = ''):Bool {
        final context = getContext(contextId);
        return context != null && context.emit(name, payload);
    }

    public function setValue(contextId:String, key:String, value:Dynamic):Bool {
        final context = getContext(contextId);
        return context != null && context.setValue(key, value);
    }

    public function getValue(contextId:String, key:String, ?defaultValue:Dynamic):Dynamic {
        final context = getContext(contextId);
        return context == null ? defaultValue : context.getValue(key, defaultValue);
    }
}
