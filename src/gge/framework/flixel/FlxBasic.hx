package gge.framework.flixel;

import gge.framework.flixel.group.FlxContainer;
import gge.framework.flixel.interfaces.IFlxDestroyable;
import gge.framework.flixel.tween.FlxTween;

/**
 * Flixel 风格对象基类（对应 HaxeFlixel 的 `FlxBasic`）。
 *
 * 与 `gge.framework.game.GameObject` 的闭包回调不同，Flixel 风格通过**继承并覆写**
 * `update` / `draw` / `destroy` 来实现行为：
 *
 * ```haxe
 * class Player extends FlxSprite {
 *     override public function update(elapsed:Float):Void {
 *         super.update(elapsed);
 *         x += 120 * elapsed;
 *     }
 * }
 * ```
 *
 * 本类是纯 Haxe 对象，不持有原生句柄，成员调度也不需要跨 C ABI。
 *
 * 对象体系职责（3.4）：FlxBasic/FlxObject/FlxSprite 是 Haxe 框架自己的继承层级，
 * **不继承**原生 `G2E::Basic/Object/Sprite`；需要原生变换/纹理时由子类组合
 * `gge.framework.object.Object/Sprite` 句柄包装（FlxObject.nativeObject /
 * FlxSprite.nativeSprite）。核心 `scene::GameObject` + Component 是另一套场景模型，
 * `core/game::GameObject` 则是原生侧的 Flixel 成员容器，三者按职责独立存在。
 */
class FlxBasic implements IFlxDestroyable {
    static var nextID:Int = 1;

    /** 对象唯一 id（从 1 开始）。 */
    public var ID:Int;

    /** false 时不再 update / draw，但仍留在容器里，可用 `revive()` 恢复。 */
    public var exists(get, set):Bool;

    /** false 时只停止 `update`。 */
    public var active(get, set):Bool;

    /** false 时只停止 `draw`。 */
    public var visible(get, set):Bool;

    /** 是否已经 destroy；destroy 后不可恢复。 */
    public var destroyed(default, null):Bool = false;

    /**
     * 当前所属容器；由 `FlxTypedContainer` 在添加 / 移除成员时维护。
     * 普通 `FlxTypedGroup`（非 container）不会设置该字段。
     */
    @:allow(gge.framework.flixel.group.FlxTypedContainer)
    public var container(default, null):FlxContainer;

    /** 该对象使用的第一台相机（`cameras[0]`，未指定时取默认相机）。 */
    public var camera(get, set):FlxCamera;

    /**
     * 该对象绘制到哪些相机上；null 表示使用默认绘制目标
     * （`FlxG.cameras.list`，由 `FlxG.camera` 决定）。
     */
    public var cameras(get, set):Array<FlxCamera>;

    var _exists:Bool = true;
    var _active:Bool = true;
    var _visible:Bool = true;
    var _cameras:Array<FlxCamera>;

    /** 当前持有该对象的普通组 / 容器数量（用于组销毁时保护共享对象）。 */
    @:allow(gge.framework.flixel.group)
    var groupMembershipCount:Int = 0;

    @:allow(gge.framework.flixel.group)
    function retainGroupMembership():Void {
        groupMembershipCount++;
    }

    @:allow(gge.framework.flixel.group)
    function releaseGroupMembership():Void {
        if (groupMembershipCount > 0) groupMembershipCount--;
    }

    /** 是否仍被至少一个组或容器持有（已销毁对象视为不再是活跃成员）。 */
    public var isInGroup(get, never):Bool;

    inline function get_isInGroup():Bool {
        return !destroyed && groupMembershipCount > 0;
    }

    public function new() {
        ID = nextID++;
    }

    function get_camera():FlxCamera {
        if (_cameras != null) {
            for (camera in _cameras) {
                if (camera != null) return camera;
            }
        }
        return FlxG.cameras.defaultCamera;
    }

    function set_camera(value:FlxCamera):FlxCamera {
        if (value == null) {
            _cameras = null;
            return value;
        }
        if (_cameras == null || _cameras.length == 0) {
            _cameras = [value];
        } else {
            _cameras[0] = value;
        }
        return value;
    }

    inline function get_cameras():Array<FlxCamera> {
        return getCamerasLegacy();
    }

    function set_cameras(value:Array<FlxCamera>):Array<FlxCamera> {
        return _cameras = value;
    }

    /**
     * 解析实际绘制目标：自身未指定时向上查找容器，最后由默认相机兜底。
     * 渲染阶段使用本方法（会顺着容器链继承相机）。
     */
    public function getCameras():Array<FlxCamera> {
        if (_cameras != null) return _cameras;
        if (container != null) return container.getCameras();
        return getCamerasLegacy();
    }

    /** 不做容器继承的旧版语义（只读 `_cameras`，未指定时返回默认相机列表）。 */
    public function getCamerasLegacy():Array<FlxCamera> {
        final fallback = FlxG.cameras.list;
        return _cameras == null ? fallback : _cameras;
    }

    inline function get_exists():Bool {
        return _exists;
    }

    // 非 inline：FlxTypedSpriteGroup 需要覆写 setter，把状态同步给组内成员。
    function set_exists(value:Bool):Bool {
        return _exists = value;
    }

    inline function get_active():Bool {
        return _active;
    }

    function set_active(value:Bool):Bool {
        return _active = value;
    }

    inline function get_visible():Bool {
        return _visible;
    }

    function set_visible(value:Bool):Bool {
        return _visible = value;
    }

    /** exists && !destroyed。 */
    public var alive(get, never):Bool;

    inline function get_alive():Bool {
        return exists && !destroyed;
    }

    public var canUpdate(get, never):Bool;

    inline function get_canUpdate():Bool {
        return active && alive;
    }

    public var canDraw(get, never):Bool;

    inline function get_canDraw():Bool {
        return visible && alive;
    }

    /** 停止 update / draw，但保留在容器中。 */
    public function kill():Void {
        exists = false;
    }

    /** 恢复被 `kill()` 的对象。 */
    public function revive():Void {
        if (!destroyed) exists = true;
    }

    /** 每帧更新；子类覆写时记得调用 `super.update(elapsed)`。 */
    public function update(elapsed:Float):Void {}

    /**
     * 补间系统（`FlxTween`）读取数值属性的扩展点。
     *
     * 反射无法读取 inline getter 的属性（例如 `FlxObject.x`），
     * 因此子类可覆写本方法与 `setTweenProperty()` 提供直接访问。
     * 不支持时返回 null。
     */
    public function getTweenProperty(name:String):Null<Float> {
        return null;
    }

    /** 补间系统写入数值属性；返回是否已处理。 */
    public function setTweenProperty(name:String, value:Float):Bool {
        return false;
    }

    /** 每帧绘制；子类覆写时记得调用 `super.draw()`。 */
    public function draw():Void {}

    /**
     * 释放资源；幂等。子类覆写时记得调用 `super.destroy()`。
     *
     * 销毁后对象不可恢复，也不能再进入任何 Group（`destroyed == true` 会被
     * `FlxTypedGroup` / `FlxTypedSpriteGroup` 的 add / insert / replace / recycle 拒绝）。
     */
    public function destroy():Void {
        if (destroyed) return;

        // 对象销毁后立即取消所有作用于它的补间，避免后续帧继续改写属性或保留闭包。
        FlxTween.cancelTweensOf(this);

        // 先标记销毁状态，确保销毁过程中触发的方法不会再次把对象加入容器 / 组。
        destroyed = true;
        exists = false;

        final parent = container;
        if (parent != null) {
            parent.remove(this);
            container = null;
        }
    }

    /**
     * 4.6 Sound 实例池专用：把已销毁实例的基础状态复位以便复用。
     * 普通对象不提供「销毁后复活」语义，外部代码不要调用。
     */
    public function reviveDestroyedForPool():Void {
        if (!destroyed) return;
        destroyed = false;
        _exists = true;
        _active = true;
        _visible = true;
        _cameras = null;
        container = null;
        groupMembershipCount = 0;
    }
}
