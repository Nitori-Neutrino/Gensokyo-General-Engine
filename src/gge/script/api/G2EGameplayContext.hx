package gge.script.api;

typedef G2EGameplayLogEntry = {
    /** 单调递增序列号（从 1 开始；环形淘汰与 clearSessionLogs 不回退）。 */
    final sequence:cpp.UInt64;
    final level:G2ELogLevel;
    final message:String;
}

typedef G2EGameplayEvent = {
    /** 单调递增序列号（从 1 开始；环形淘汰与 clearSessionLogs 不回退）。 */
    final sequence:cpp.UInt64;
    final name:String;
    final payload:String;
}

/**
 * 单个 Gameplay Mod 的语言无关上下文。
 *
 * 每个 Mod 独立拥有日志、事件、blackboard、capability、权限与 API 版本约束；Haxe/Lua 适配器
 * 只负责各自语言的参数/返回值/回调转换，然后调用这里定义的统一行为。
 * 同一 `G2EGameplayApi` 下相同 id 的 Haxe/Lua 适配器共享同一个上下文实例（单一数据源），
 * 上下文不持有脚本运行时对象，方便适配器在热重载/卸载时替换或清理。
 */
class G2EGameplayContext {
    public static inline var MAX_STORED_LOGS:Int = 4096;
    public static inline var MAX_STORED_EVENTS:Int = 4096;

    public var id(default, null):String;
    public var displayName(default, null):String;
    public var version(default, null):String;
    public var apiVersion(default, null):String;

    /**
     * 日志/事件使用固定容量环形队列：未满时顺序追加，满后只覆盖最旧槽位（O(1)），
     * 不再使用 `Array.shift()` 搬移全部元素。对外 getter 返回按时间顺序（最旧→最新）
     * 物化的只读快照，保持既有 `logs`/`events` 数组访问兼容。
     */
    var logItems:Array<G2EGameplayLogEntry> = [];
    var eventItems:Array<G2EGameplayEvent> = [];
    var logHead:Int = 0;
    var eventHead:Int = 0;
    var cachedLogs:Array<G2EGameplayLogEntry> = null;
    var cachedEvents:Array<G2EGameplayEvent> = null;
    var nextLogSequenceValue:Int = 0;
    var nextEventSequenceValue:Int = 0;

    public var logs(get, never):Array<G2EGameplayLogEntry>;
    public var events(get, never):Array<G2EGameplayEvent>;

    function get_logs():Array<G2EGameplayLogEntry> {
        if (cachedLogs == null) cachedLogs = materializeOrdered(logItems, logHead, MAX_STORED_LOGS);
        return cachedLogs;
    }

    function get_events():Array<G2EGameplayEvent> {
        if (cachedEvents == null) cachedEvents = materializeOrdered(eventItems, eventHead, MAX_STORED_EVENTS);
        return cachedEvents;
    }

    function materializeOrdered<T>(items:Array<T>, head:Int, capacity:Int):Array<T> {
        final count = items.length;
        final result:Array<T> = [];
        if (count == 0) return result;
        result.resize(count);
        for (i in 0...count) {
            result[i] = items[(head + i) % capacity];
        }
        return result;
    }

    function appendRing<T>(items:Array<T>, head:Int, capacity:Int, entry:T):Int {
        if (items.length < capacity) {
            items.push(entry);
            return 0;
        }
        items[head] = entry;
        return (head + 1) % capacity;
    }

    public var data(default, null):Map<String, Dynamic> = new Map();

    /** 宿主回调：适配器可接管并转换为自身语言回调。 */
    public dynamic function onLog(level:G2ELogLevel, message:String):Void {}
    public dynamic function onEvent(name:String, payload:String):Void {}

    /** 多消费者监听器：共享上下文可同时服务 Haxe/Lua 宿主而不互相覆盖回调。 */
    var logListeners:Array<G2ELogLevel->String->Void> = [];
    var eventListeners:Array<String->String->Void> = [];

    public function addLogListener(listener:G2ELogLevel->String->Void):Bool {
        if (listener == null) return false;
        logListeners.push(listener);
        return true;
    }

    public function removeLogListener(listener:G2ELogLevel->String->Void):Bool {
        if (listener == null) return false;
        return logListeners.remove(listener);
    }

    public function addEventListener(listener:String->String->Void):Bool {
        if (listener == null) return false;
        eventListeners.push(listener);
        return true;
    }

    public function removeEventListener(listener:String->String->Void):Bool {
        if (listener == null) return false;
        return eventListeners.remove(listener);
    }

    public var api(default, null):G2EGameplayApi;

    /** 共享权限拒绝统计（Haxe/Lua 脚本触发同一份计数）。 */
    public var permissionDeniedCount(default, null):Int = 0;
    public var lastDeniedPermission(default, null):String = '';
    public var lastDeniedAction(default, null):String = '';

    var capabilities:Map<String, Bool> = new Map();
    var permissions:Map<String, Bool> = new Map();
    /** 脚本侧资源引用计数（Haxe/Lua 共享同一份；底层 provider 仍负责真实资源缓存）。 */
    var resourceRefs:Map<String, Int> = new Map();

    public function new(api:G2EGameplayApi, id:String, ?displayName:String, ?version:String, ?apiVersion:String) {
        this.api = api;
        this.id = id == null ? '' : id;
        this.displayName = displayName == null || displayName.length == 0 ? this.id : displayName;
        this.version = version == null || version.length == 0 ? '1.0.0' : version;
        final normalizedApi = apiVersion == null ? null : G2EGameplayApiVersion.normalize(apiVersion);
        if (normalizedApi != null) {
            this.apiVersion = normalizedApi;
        } else if (api != null) {
            this.apiVersion = api.apiVersion;
        } else {
            this.apiVersion = G2EGameplayApiVersion.CURRENT;
        }
        resetDefaultPermissions();
    }

    // ------------------------------------------------------------ permissions

    /** 恢复普通 Gameplay Mod 的默认权限集合（不含 permission.admin）。 */
    public function resetDefaultPermissions():Void {
        permissions.clear();
        for (permission in G2EGameplayPermissions.defaults()) permissions.set(permission, true);
    }

    public function grantPermission(name:String):Bool {
        if (!G2EGameplayPermissions.isValidName(name)) return false;
        permissions.set(G2EGameplayPermissions.normalizeName(name), true);
        return true;
    }

    public function revokePermission(name:String):Bool {
        if (!G2EGameplayPermissions.isValidName(name)) return false;
        return permissions.remove(G2EGameplayPermissions.normalizeName(name));
    }

    public function setPermission(name:String, allowed:Bool):Bool {
        if (!G2EGameplayPermissions.isValidName(name)) return false;
        final normalized = G2EGameplayPermissions.normalizeName(name);
        if (allowed) permissions.set(normalized, true) else permissions.remove(normalized);
        return true;
    }

    public function clearPermissions():Void {
        permissions.clear();
    }

    public function hasPermission(name:String):Bool {
        if (!G2EGameplayPermissions.isValidName(name)) return false;
        final normalized = G2EGameplayPermissions.normalizeName(name);
        return permissions.exists(normalized) && permissions.get(normalized) == true;
    }

    public function listPermissions():Array<String> {
        final result:Array<String> = [];
        for (name => allowed in permissions) if (allowed) result.push(name);
        result.sort((a, b) -> a < b ? -1 : (a > b ? 1 : 0));
        return result;
    }

    /** 记录一次权限拒绝（适配器负责抛出语言各自的异常或返回错误）。 */
    public function notePermissionDenied(permission:String, action:String = ''):Void {
        permissionDeniedCount++;
        lastDeniedPermission = permission == null ? '' : permission;
        lastDeniedAction = action == null ? '' : action;
    }

    /** 检查权限；拒绝时递增共享统计并返回 false。 */
    public function checkPermission(permission:String, action:String = ''):Bool {
        if (hasPermission(permission)) return true;
        notePermissionDenied(permission, action);
        return false;
    }

    /** 各适配器可复用此方法生成统一拒绝文本。 */
    public function formatPermissionDenied(permission:String, action:String = ''):String {
        final suffix = action == null || action.length == 0 ? '' : ' for ' + action;
        return 'script permission denied: ' + (permission == null ? '' : permission) + suffix;
    }

    public function getNativeApi():Null<G2ENativeGameplayApi> {
        return api != null ? api.nativeApi : null;
    }

    public function getEngineName():String {
        final nativeApi = getNativeApi();
        return nativeApi != null ? nativeApi.getEngineName() : 'G2E';
    }

    public function getEngineVersion():String {
        final nativeApi = getNativeApi();
        return nativeApi != null ? nativeApi.getEngineVersion() : '1.0.0';
    }

    // ------------------------------------------------------------ API version

    public function getApiVersion():String {
        return apiVersion;
    }

    public function setApiVersion(version:String):Bool {
        final normalized = G2EGameplayApiVersion.normalize(version);
        if (normalized == null) return false;
        apiVersion = normalized;
        return true;
    }

    public function isApiCompatible(required:String):Bool {
        return G2EGameplayApiVersion.isCompatible(required, apiVersion);
    }

    public function requireApiVersion(required:String):Bool {
        final normalized = G2EGameplayApiVersion.normalize(required);
        if (normalized == null) {
            throw new haxe.Exception('invalid script API version: ' + Std.string(required));
        }
        if (!isApiCompatible(normalized)) {
            throw new haxe.Exception('script requires API version ' + normalized + ' but host provides ' + apiVersion);
        }
        return true;
    }

    // ------------------------------------------------------------ logging

    public function log(level:G2ELogLevel, message:String):Bool {
        return recordLog(level, message, true);
    }

    public function recordLog(level:G2ELogLevel, message:String, notify:Bool = true):Bool {
        final safeLevel = G2ELogLevel.fromValue(level);
        final safeMessage = message == null ? '' : message;
        nextLogSequenceValue++;
        final sequence:cpp.UInt64 = nextLogSequenceValue;
        final entry:G2EGameplayLogEntry = {sequence: sequence, level: safeLevel, message: safeMessage};
        logHead = appendRing(logItems, logHead, MAX_STORED_LOGS, entry);
        cachedLogs = null;
        if (notify) {
            try {
                onLog(safeLevel, safeMessage);
            } catch (_:Dynamic) {}
            if (logListeners.length > 0) {
                // 快照遍历：监听器内增删监听器不得影响本轮派发或造成越界。
                final snapshot = logListeners.copy();
                for (listener in snapshot) {
                    try {
                        listener(safeLevel, safeMessage);
                    } catch (_:Dynamic) {}
                }
            }
        }
        return true;
    }

    public function clearLogs():Void {
        logItems.resize(0);
        logHead = 0;
        cachedLogs = null;
    }

    public function clearEvents():Void {
        eventItems.resize(0);
        eventHead = 0;
        cachedEvents = null;
    }

    /** 清空日志与事件缓存；序列号保持单调，不随清空回退。 */
    public function clearSessionLogs():Void {
        clearLogs();
        clearEvents();
    }

    public var lastLogSequence(get, never):cpp.UInt64;

    function get_lastLogSequence():cpp.UInt64 {
        final value:cpp.UInt64 = nextLogSequenceValue;
        return value;
    }

    public function getLogCountSince(afterSequence:cpp.UInt64):Int {
        final count = logItems.length;
        if (count == 0) return 0;
        final after = afterSequence.toInt();
        var matched = 0;
        for (i in 0...count) {
            if (logItems[(logHead + i) % MAX_STORED_LOGS].sequence.toInt() > after) matched++;
        }
        return matched;
    }

    /** 返回序列号严格大于 afterSequence 的日志（按时间顺序，仅含环形队列保留范围）。 */
    public function getLogsSince(afterSequence:cpp.UInt64):Array<G2EGameplayLogEntry> {
        final result:Array<G2EGameplayLogEntry> = [];
        final count = logItems.length;
        if (count == 0) return result;
        final after = afterSequence.toInt();
        for (i in 0...count) {
            final entry = logItems[(logHead + i) % MAX_STORED_LOGS];
            if (entry.sequence.toInt() > after) result.push(entry);
        }
        return result;
    }

    // ------------------------------------------------------------ events

    public function emit(name:String, payload:String = ''):Bool {
        return recordEvent(name, payload, true);
    }

    public function recordEvent(name:String, payload:String = '', notify:Bool = true):Bool {
        if (name == null || name.length == 0) return false;
        final safePayload = payload == null ? '' : payload;
        nextEventSequenceValue++;
        final sequence:cpp.UInt64 = nextEventSequenceValue;
        final entry:G2EGameplayEvent = {sequence: sequence, name: name, payload: safePayload};
        eventHead = appendRing(eventItems, eventHead, MAX_STORED_EVENTS, entry);
        cachedEvents = null;
        if (notify) {
            try {
                onEvent(name, safePayload);
            } catch (_:Dynamic) {}
            if (eventListeners.length > 0) {
                final snapshot = eventListeners.copy();
                for (listener in snapshot) {
                    try {
                        listener(name, safePayload);
                    } catch (_:Dynamic) {}
                }
            }
        }
        return true;
    }

    public var lastEventSequence(get, never):cpp.UInt64;

    function get_lastEventSequence():cpp.UInt64 {
        final value:cpp.UInt64 = nextEventSequenceValue;
        return value;
    }

    public function getEventCountSince(afterSequence:cpp.UInt64):Int {
        final count = eventItems.length;
        if (count == 0) return 0;
        final after = afterSequence.toInt();
        var matched = 0;
        for (i in 0...count) {
            if (eventItems[(eventHead + i) % MAX_STORED_EVENTS].sequence.toInt() > after) matched++;
        }
        return matched;
    }

    /** 返回序列号严格大于 afterSequence 的事件（按时间顺序，仅含环形队列保留范围）。 */
    public function getEventsSince(afterSequence:cpp.UInt64):Array<G2EGameplayEvent> {
        final result:Array<G2EGameplayEvent> = [];
        final count = eventItems.length;
        if (count == 0) return result;
        final after = afterSequence.toInt();
        for (i in 0...count) {
            final entry = eventItems[(eventHead + i) % MAX_STORED_EVENTS];
            if (entry.sequence.toInt() > after) result.push(entry);
        }
        return result;
    }

    // ------------------------------------------------------------ blackboard

    public function setValue(key:String, value:Dynamic):Bool {
        if (key == null || key.length == 0) return false;
        data.set(key, G2EGameplayValues.normalize(value));
        return true;
    }

    public function getValue(key:String, ?defaultValue:Dynamic):Dynamic {
        if (key == null || !data.exists(key)) return defaultValue;
        return data.get(key);
    }

    public function hasValue(key:String):Bool {
        return key != null && data.exists(key);
    }

    public function removeValue(key:String):Bool {
        if (key == null || !data.exists(key)) return false;
        data.remove(key);
        return true;
    }

    public function clearValues():Void {
        data.clear();
    }

    public var valueCount(get, never):Int;

    inline function get_valueCount():Int {
        var count = 0;
        for (_ in data) count++;
        return count;
    }

    // ------------------------------------------------------------ capabilities

    public function addCapability(name:String):Bool {
        if (name == null || name.length == 0) return false;
        capabilities.set(name, true);
        return true;
    }

    public function hasCapability(name:String):Bool {
        return name != null && capabilities.exists(name) && capabilities.get(name) == true;
    }

    public function removeCapability(name:String):Bool {
        return name != null && capabilities.remove(name);
    }

    public function listCapabilities():Array<String> {
        final result:Array<String> = [];
        for (name => allowed in capabilities) if (allowed) result.push(name);
        result.sort((a, b) -> a < b ? -1 : (a > b ? 1 : 0));
        return result;
    }

    // ------------------------------------------------------------ gameplay domains

    static inline function isValidObjectId(objectId:String):Bool {
        return objectId != null && objectId.length > 0;
    }

    public function objectExists(objectId:String):Bool {
        if (!isValidObjectId(objectId)) return false;
        final nativeApi = getNativeApi();
        return nativeApi != null && nativeApi.objectExists(objectId);
    }

    public function objectGetX(objectId:String):Float {
        if (!isValidObjectId(objectId)) return 0;
        final nativeApi = getNativeApi();
        return nativeApi != null ? nativeApi.objectGetX(objectId) : 0;
    }

    public function objectGetY(objectId:String):Float {
        if (!isValidObjectId(objectId)) return 0;
        final nativeApi = getNativeApi();
        return nativeApi != null ? nativeApi.objectGetY(objectId) : 0;
    }

    public function objectGetWidth(objectId:String):Float {
        if (!isValidObjectId(objectId)) return 0;
        final nativeApi = getNativeApi();
        return nativeApi != null ? nativeApi.objectGetWidth(objectId) : 0;
    }

    public function objectGetHeight(objectId:String):Float {
        if (!isValidObjectId(objectId)) return 0;
        final nativeApi = getNativeApi();
        return nativeApi != null ? nativeApi.objectGetHeight(objectId) : 0;
    }

    public function objectSetPosition(objectId:String, x:Float, y:Float):Bool {
        if (!isValidObjectId(objectId)) return false;
        final nativeApi = getNativeApi();
        return nativeApi != null && nativeApi.objectSetPosition(objectId, x, y);
    }

    public function objectSetSize(objectId:String, width:Float, height:Float):Bool {
        if (!isValidObjectId(objectId)) return false;
        final nativeApi = getNativeApi();
        return nativeApi != null && nativeApi.objectSetSize(objectId, width, height);
    }

    public function objectSetActive(objectId:String, active:Bool):Bool {
        if (!isValidObjectId(objectId)) return false;
        final nativeApi = getNativeApi();
        return nativeApi != null && nativeApi.objectSetActive(objectId, active);
    }

    public function objectSetVisible(objectId:String, visible:Bool):Bool {
        if (!isValidObjectId(objectId)) return false;
        final nativeApi = getNativeApi();
        return nativeApi != null && nativeApi.objectSetVisible(objectId, visible);
    }

    public function objectDestroy(objectId:String):Bool {
        if (!isValidObjectId(objectId)) return false;
        final nativeApi = getNativeApi();
        return nativeApi != null && nativeApi.objectDestroy(objectId);
    }

    public function resourceExists(key:String):Bool {
        if (key == null || key.length == 0) return false;
        final nativeApi = getNativeApi();
        return nativeApi != null && nativeApi.resourceExists(key);
    }

    public function resourceAcquire(key:String):Bool {
        if (key == null || key.length == 0) return false;
        final nativeApi = getNativeApi();
        if (nativeApi == null || !nativeApi.resourceAcquire(key)) return false;
        resourceRefs.set(key, resourceRefCount(key) + 1);
        return true;
    }

    public function resourceRelease(key:String):Bool {
        if (key == null || key.length == 0) return false;
        // 脚本侧引用计数：不允许释放未被 acquire 的资源，也不允许计数减为负。
        final current = resourceRefCount(key);
        if (current <= 0) return false;
        final nativeApi = getNativeApi();
        if (nativeApi == null || !nativeApi.resourceRelease(key)) return false;
        if (current == 1) resourceRefs.remove(key) else resourceRefs.set(key, current - 1);
        return true;
    }

    public function resourceRefCount(key:String):Int {
        if (key == null || !resourceRefs.exists(key)) return 0;
        return resourceRefs.get(key);
    }

    public var totalResourceRefCount(get, never):Int;

    function get_totalResourceRefCount():Int {
        var count = 0;
        for (_ => refs in resourceRefs) if (refs > 0) count += refs;
        return count;
    }

    /** 清空共享引用计数（宿主卸载 Mod 时调用；不触发底层 release handler）。 */
    public function clearResourceRefCounts():Void {
        resourceRefs.clear();
    }

    public function resourceLoadTexture(path:String):Bool {
        if (path == null || path.length == 0) return false;
        final nativeApi = getNativeApi();
        return nativeApi != null && nativeApi.resourceLoadTexture(path);
    }

    public function getCurrentSceneId():String {
        final nativeApi = getNativeApi();
        if (nativeApi == null) return '';
        final sceneId = nativeApi.getCurrentSceneId();
        return sceneId == null ? '' : sceneId;
    }

    public function requestSceneSwitch(sceneId:String, payload:String = ''):Bool {
        if (sceneId == null || sceneId.length == 0) return false;
        final nativeApi = getNativeApi();
        return nativeApi != null && nativeApi.requestSceneSwitch(sceneId, payload == null ? '' : payload);
    }

    static inline function isValidVirtualKey(virtualKey:Int):Bool {
        return virtualKey >= 0 && virtualKey <= 255;
    }

    static inline function isValidMouseButton(button:Int):Bool {
        return button >= 0 && button <= 4;
    }

    public function isKeyDown(virtualKey:Int):Bool {
        if (!isValidVirtualKey(virtualKey)) return false;
        final nativeApi = getNativeApi();
        return nativeApi != null && nativeApi.isKeyDown(virtualKey);
    }

    public function isKeyPressed(virtualKey:Int):Bool {
        if (!isValidVirtualKey(virtualKey)) return false;
        final nativeApi = getNativeApi();
        return nativeApi != null && nativeApi.isKeyPressed(virtualKey);
    }

    public function isKeyReleased(virtualKey:Int):Bool {
        if (!isValidVirtualKey(virtualKey)) return false;
        final nativeApi = getNativeApi();
        return nativeApi != null && nativeApi.isKeyReleased(virtualKey);
    }

    public function isMouseDown(button:Int):Bool {
        if (!isValidMouseButton(button)) return false;
        final nativeApi = getNativeApi();
        return nativeApi != null && nativeApi.isMouseDown(button);
    }

    public function isMousePressed(button:Int):Bool {
        if (!isValidMouseButton(button)) return false;
        final nativeApi = getNativeApi();
        return nativeApi != null && nativeApi.isMousePressed(button);
    }

    public function isMouseReleased(button:Int):Bool {
        if (!isValidMouseButton(button)) return false;
        final nativeApi = getNativeApi();
        return nativeApi != null && nativeApi.isMouseReleased(button);
    }

    public function getMouseX():Int {
        final nativeApi = getNativeApi();
        return nativeApi != null ? nativeApi.getMouseX() : 0;
    }

    public function getMouseY():Int {
        final nativeApi = getNativeApi();
        return nativeApi != null ? nativeApi.getMouseY() : 0;
    }

    public function isActionPressed(action:String):Bool {
        if (action == null || action.length == 0) return false;
        final nativeApi = getNativeApi();
        return nativeApi != null && nativeApi.isActionPressed(action);
    }
}
