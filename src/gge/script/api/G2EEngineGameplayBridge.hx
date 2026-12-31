package gge.script.api;

import gge.abi.object.ABIObject;
import gge.abi.win32.ABIInput.ABIMouseButton;
import gge.engine.win32.Input;

/**
 * G2E Gameplay API 的默认 Native Engine 桥接。
 *
 * - 对象：通过宿主绑定的 Entity/Object ID -> ABIHandle 映射，直接调用 `ABIObject`
 *   （不在脚本层重复实现对象生命周期；`objectDestroy` 只调用 gameplay 的 callDestroy）；
 * - 输入：直接调用 `gge.engine.win32.Input`（原生 InputContext 门面）；
 * - 资源/场景：由宿主注入 provider 回调（当前资源与场景管理器没有独立 C ABI，
 *   这里不伪造缓存/切换逻辑；未注入时安全返回不可用）。
 *
 * 可在测试或宿主集成时替换任意 handler，从而验证 Lua/Haxe 适配器共享同一 API 行为。
 */
class G2EEngineGameplayBridge implements G2ENativeGameplayApi {
    var boundIds:Array<String> = [];
    var boundHandles:Array<cpp.UInt64> = [];

    public var resourceExistsHandler:String->Bool = null;
    public var resourceAcquireHandler:String->Bool = null;
    public var resourceReleaseHandler:String->Bool = null;
    public var resourceLoadTextureHandler:String->Bool = null;

    public var currentSceneIdHandler:Void->String = null;
    public var requestSceneSwitchHandler:String->String->Bool = null;

    public var inputKeyDownHandler:Int->Bool = null;
    public var inputKeyPressedHandler:Int->Bool = null;
    public var inputKeyReleasedHandler:Int->Bool = null;
    public var inputMouseDownHandler:Int->Bool = null;
    public var inputMousePressedHandler:Int->Bool = null;
    public var inputMouseReleasedHandler:Int->Bool = null;
    public var inputMouseXHandler:Void->Int = null;
    public var inputMouseYHandler:Void->Int = null;
    /** 动作名（"confirm" 等）→ 宿主自定义动作映射；未注入时 isActionPressed 恒 false。 */
    public var inputActionPressedHandler:String->Bool = null;

    public function new() {}

    // 宿主 provider 异常隔离：桥接边界不允许异常穿透到脚本/ABI 调用栈。
    static function invokeBoolKey(handler:String->Bool, key:String):Bool {
        if (handler == null) return false;
        try {
            return handler(key);
        } catch (_:Dynamic) {
            return false;
        }
    }

    static function invokeBoolPair(handler:String->String->Bool, first:String, second:String):Bool {
        if (handler == null) return false;
        try {
            return handler(first, second);
        } catch (_:Dynamic) {
            return false;
        }
    }

    static function invokeBoolInt(handler:Int->Bool, value:Int):Bool {
        if (handler == null) return false;
        try {
            return handler(value);
        } catch (_:Dynamic) {
            return false;
        }
    }

    static function invokeBoolVoid(handler:Void->Bool):Bool {
        if (handler == null) return false;
        try {
            return handler();
        } catch (_:Dynamic) {
            return false;
        }
    }

    static function invokeStringVoid(handler:Void->String):String {
        if (handler == null) return '';
        try {
            final value = handler();
            return value == null ? '' : value;
        } catch (_:Dynamic) {
            return '';
        }
    }

    static function invokeIntVoid(handler:Void->Int, fallback:Int):Int {
        if (handler == null) return fallback;
        try {
            return handler();
        } catch (_:Dynamic) {
            return fallback;
        }
    }

    static inline function isUsableObjectHandle(handle:cpp.UInt64):Bool {
        return handle.toInt() != 0 && ABIObject.isValid(handle) && !ABIObject.isDestroyed(handle);
    }

    public function getEngineName():String {
        return 'G2E';
    }

    public function getEngineVersion():String {
        return '1.0.0';
    }

    // ------------------------------------------------------------ object bindings

    /** 绑定 gameplay 对象 ID 到已有原生对象句柄（宿主/框架负责句柄所有权）。 */
    public function registerObject(objectId:String, handle:cpp.UInt64):Bool {
        if (objectId == null || objectId.length == 0 || !isUsableObjectHandle(handle)) return false;
        final existing = indexOfObject(objectId);
        if (existing >= 0) {
            boundHandles[existing] = handle;
        } else {
            boundIds.push(objectId);
            boundHandles.push(handle);
        }
        return true;
    }

    public function unregisterObject(objectId:String):Bool {
        final index = indexOfObject(objectId);
        if (index < 0) return false;
        boundIds.splice(index, 1);
        boundHandles.splice(index, 1);
        return true;
    }

    public function clearObjectBindings():Void {
        boundIds.resize(0);
        boundHandles.resize(0);
    }

    public var boundObjectCount(get, never):Int;

    function get_boundObjectCount():Int {
        pruneInvalidObjectBindings();
        return boundIds.length;
    }

    function indexOfObject(objectId:String):Int {
        if (objectId == null || objectId.length == 0) return -1;
        for (i in 0...boundIds.length) if (boundIds[i] == objectId) return i;
        return -1;
    }

    function resolveHandle(objectId:String):cpp.UInt64 {
        final invalid:cpp.UInt64 = 0;
        final index = indexOfObject(objectId);
        if (index < 0) return invalid;
        final handle = boundHandles[index];
        if (!isUsableObjectHandle(handle)) {
            // 原生对象已销毁/句柄失效：立即移除陈旧绑定，避免后续查询继续命中死句柄。
            boundIds.splice(index, 1);
            boundHandles.splice(index, 1);
            return invalid;
        }
        return handle;
    }

    /** 主动清理所有已失效的对象绑定，返回清理数量。 */
    public function pruneInvalidObjectBindings():Int {
        var removed = 0;
        var i = boundIds.length - 1;
        while (i >= 0) {
            if (!isUsableObjectHandle(boundHandles[i])) {
                boundIds.splice(i, 1);
                boundHandles.splice(i, 1);
                removed++;
            }
            i--;
        }
        return removed;
    }

    public function objectExists(objectId:String):Bool {
        return resolveHandle(objectId).toInt() != 0;
    }

    public function objectGetX(objectId:String):Float {
        final handle = resolveHandle(objectId);
        return handle.toInt() == 0 ? 0 : ABIObject.getX(handle);
    }

    public function objectGetY(objectId:String):Float {
        final handle = resolveHandle(objectId);
        return handle.toInt() == 0 ? 0 : ABIObject.getY(handle);
    }

    public function objectGetWidth(objectId:String):Float {
        final handle = resolveHandle(objectId);
        return handle.toInt() == 0 ? 0 : ABIObject.getWidth(handle);
    }

    public function objectGetHeight(objectId:String):Float {
        final handle = resolveHandle(objectId);
        return handle.toInt() == 0 ? 0 : ABIObject.getHeight(handle);
    }

    public function objectSetPosition(objectId:String, x:Float, y:Float):Bool {
        final handle = resolveHandle(objectId);
        if (handle.toInt() == 0 || !Math.isFinite(x) || !Math.isFinite(y)) return false;
        ABIObject.setPosition(handle, x, y);
        return true;
    }

    public function objectSetSize(objectId:String, width:Float, height:Float):Bool {
        final handle = resolveHandle(objectId);
        if (handle.toInt() == 0 || !Math.isFinite(width) || !Math.isFinite(height)
            || width < 0 || height < 0) return false;
        ABIObject.setSize(handle, width, height);
        return true;
    }

    public function objectSetActive(objectId:String, active:Bool):Bool {
        final handle = resolveHandle(objectId);
        if (handle.toInt() == 0) return false;
        ABIObject.setActive(handle, active);
        return true;
    }

    public function objectSetVisible(objectId:String, visible:Bool):Bool {
        final handle = resolveHandle(objectId);
        if (handle.toInt() == 0) return false;
        ABIObject.setVisible(handle, visible);
        return true;
    }

    public function objectDestroy(objectId:String):Bool {
        final handle = resolveHandle(objectId);
        if (handle.toInt() == 0) return false;
        ABIObject.callDestroy(handle);
        unregisterObject(objectId);
        return true;
    }

    // ------------------------------------------------------------ resources / scenes

    public function resourceExists(key:String):Bool {
        if (key == null || key.length == 0) return false;
        return invokeBoolKey(resourceExistsHandler, key);
    }

    public function resourceAcquire(key:String):Bool {
        if (key == null || key.length == 0) return false;
        return invokeBoolKey(resourceAcquireHandler, key);
    }

    public function resourceRelease(key:String):Bool {
        if (key == null || key.length == 0) return false;
        return invokeBoolKey(resourceReleaseHandler, key);
    }

    public function resourceLoadTexture(path:String):Bool {
        if (path == null || path.length == 0) return false;
        return invokeBoolKey(resourceLoadTextureHandler, path);
    }

    public function getCurrentSceneId():String {
        return invokeStringVoid(currentSceneIdHandler);
    }

    public function requestSceneSwitch(sceneId:String, payload:String):Bool {
        if (sceneId == null || sceneId.length == 0 || requestSceneSwitchHandler == null) return false;
        return invokeBoolPair(requestSceneSwitchHandler, sceneId, payload == null ? '' : payload);
    }

    // ------------------------------------------------------------ input

    static inline function isValidVirtualKey(virtualKey:Int):Bool {
        return virtualKey >= 0 && virtualKey <= 255;
    }

    static inline function isValidMouseButton(button:Int):Bool {
        return button >= 0 && button <= 4;
    }

    public function isKeyDown(virtualKey:Int):Bool {
        if (!isValidVirtualKey(virtualKey)) return false;
        if (inputKeyDownHandler != null) return invokeBoolInt(inputKeyDownHandler, virtualKey);
        return Input.isKeyDown(virtualKey);
    }

    public function isKeyPressed(virtualKey:Int):Bool {
        if (!isValidVirtualKey(virtualKey)) return false;
        if (inputKeyPressedHandler != null) return invokeBoolInt(inputKeyPressedHandler, virtualKey);
        return Input.isKeyPressed(virtualKey);
    }

    public function isKeyReleased(virtualKey:Int):Bool {
        if (!isValidVirtualKey(virtualKey)) return false;
        if (inputKeyReleasedHandler != null) return invokeBoolInt(inputKeyReleasedHandler, virtualKey);
        return Input.isKeyReleased(virtualKey);
    }

    public function isMouseDown(button:Int):Bool {
        if (!isValidMouseButton(button)) return false;
        if (inputMouseDownHandler != null) return invokeBoolInt(inputMouseDownHandler, button);
        return Input.isMouseDown(cast(button, ABIMouseButton));
    }

    public function isMousePressed(button:Int):Bool {
        if (!isValidMouseButton(button)) return false;
        if (inputMousePressedHandler != null) return invokeBoolInt(inputMousePressedHandler, button);
        return Input.isMousePressed(cast(button, ABIMouseButton));
    }

    public function isMouseReleased(button:Int):Bool {
        if (!isValidMouseButton(button)) return false;
        if (inputMouseReleasedHandler != null) return invokeBoolInt(inputMouseReleasedHandler, button);
        return Input.isMouseReleased(cast(button, ABIMouseButton));
    }

    public function getMouseX():Int {
        return invokeIntVoid(inputMouseXHandler, Input.mouseX);
    }

    public function getMouseY():Int {
        return invokeIntVoid(inputMouseYHandler, Input.mouseY);
    }

    public function isActionPressed(action:String):Bool {
        if (action == null || action.length == 0) return false;
        return invokeBoolKey(inputActionPressedHandler, action);
    }
}
