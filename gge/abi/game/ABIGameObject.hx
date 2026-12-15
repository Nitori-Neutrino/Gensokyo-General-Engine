package gge.abi.game;

/**
 * `src/abi/game/ABIGameObject.h` 的 Haxe 绑定 —— `G2E::GameObject`。
 *
 * GameObject 是抽象基类（虚 `update` / `draw` / `onDestroy`），C 侧用转发外壳
 * `AbiGameObject` 接收三个 C 回调：
 * - 回调第一个参数是创建时传入的 `userData`，Haxe 侧通常用作闭包注册表 id；
 * - 回调里抛出的异常无法越过 C 边界，Haxe 侧必须自行 try/catch；
 * - draw 回调里的 renderer 是**借用**的 Render2D 句柄，只在回调期间有效，
 *   可直接交给 `ABIRenderer` 的 `2D` 系列函数，绝不可 destroy。
 *
 * `src/framework/game/GameObject.hx` 已封装好静态跳板与注册表。
 */
@:include("abi/game/ABIGameObject.h")
extern class ABIGameObject {
    @:native("abiGameObjectCreate")
    static function create(onUpdate:cpp.Callable<cpp.UInt64->Float->Void>,
        onDraw:cpp.Callable<cpp.UInt64->cpp.UInt64->Void>, onDestroy:cpp.Callable<cpp.UInt64->Void>,
        userData:cpp.UInt64):cpp.UInt64;

    @:native("abiGameObjectDestroy")
    static function destroy(object:cpp.UInt64):Void;

    @:native("abiGameObjectIsValid")
    static function isValid(object:cpp.UInt64):Bool;

    @:native("abiGameObjectGetUserData")
    static function getUserData(object:cpp.UInt64):cpp.UInt64;

    @:native("abiGameObjectSetUpdateEnabled")
    static function setUpdateEnabled(object:cpp.UInt64, enabled:Bool):Void;

    @:native("abiGameObjectSetDrawEnabled")
    static function setDrawEnabled(object:cpp.UInt64, enabled:Bool):Void;

    @:native("abiGameObjectGetActive")
    static function getActive(object:cpp.UInt64):Bool;

    @:native("abiGameObjectSetActive")
    static function setActive(object:cpp.UInt64, active:Bool):Void;

    @:native("abiGameObjectGetVisible")
    static function getVisible(object:cpp.UInt64):Bool;

    @:native("abiGameObjectSetVisible")
    static function setVisible(object:cpp.UInt64, visible:Bool):Void;

    @:native("abiGameObjectExists")
    static function exists(object:cpp.UInt64):Bool;

    @:native("abiGameObjectIsDestroyed")
    static function isDestroyed(object:cpp.UInt64):Bool;

    @:native("abiGameObjectCanUpdate")
    static function canUpdate(object:cpp.UInt64):Bool;

    @:native("abiGameObjectCanDraw")
    static function canDraw(object:cpp.UInt64):Bool;

    /** 只停止 update / draw，对象仍留在状态中。 */
    @:native("abiGameObjectKill")
    static function kill(object:cpp.UInt64):Void;

    /** 恢复被 kill 的对象。 */
    @:native("abiGameObjectRevive")
    static function revive(object:cpp.UInt64):Void;

    /** 幂等；会触发 onDestroy 回调。 */
    @:native("abiGameObjectCallDestroy")
    static function callDestroy(object:cpp.UInt64):Void;

    @:native("abiGameObjectCallUpdate")
    static function callUpdate(object:cpp.UInt64, deltaTime:cpp.Float32):Void;

    /** 直接驱动一次 draw，需要借用的 Render2D 句柄。 */
    @:native("abiGameObjectCallDraw")
    static function callDraw(object:cpp.UInt64, renderer:cpp.UInt64):Void;
}
