package gge.framework.flixel.system.frontEnds;

import gge.framework.flixel.FlxCamera;
import gge.framework.flixel.FlxG;

/**
 * 相机门面（对应 HaxeFlixel 的 `FlxG.cameras`）。
 *
 * G2E 的窗口只提交一份渲染目标，`FlxG.camera` 才是真正生效的相机；
 * `list` 里其余的相机（例如 HUD 相机）仅作为分组标记，由精灵的
 * `cameras` 字段引用，不会改变渲染顺序。
 *
 * 管理职责：
 * - `reset()` 会销毁被替换的旧相机（传入的相机若原本就在列表中则保留）；
 * - `add()` 注册相机并同步逻辑舞台尺寸，重复添加同一相机是幂等的；
 * - `remove()` 移除指定相机；若移除的是当前活动相机则自动切回列表中的下一个存活相机；
 * - `destroy()` 清空列表、销毁全部相机并清除 `FlxG.camera` 引用。
 */
class CameraFrontEnd {
    /** 当前注册的相机列表，第一个是默认相机。 */
    public var list(get, never):Array<FlxCamera>;

    /** 默认相机（列表中第一个存活相机）。 */
    public var defaultCamera(get, never):FlxCamera;

    /** `FlxG.camera` 的别名。 */
    public var defaultDrawTarget(get, never):FlxCamera;

    final _cameras:Array<FlxCamera> = [];

    public function new() {}

    /**
     * 清空并重新注册相机列表；传入 null 时新建一个默认相机。
     *
     * 旧相机（传入相机除外）会被销毁，避免切换状态/重建游戏时遗留引用。
     */
    public function reset(?camera:FlxCamera):Void {
        final previous = _cameras.copy();
        _cameras.resize(0);
        FlxG.camera = null;

        if (camera == null || camera.destroyed) camera = new FlxCamera();
        for (old in previous) {
            if (old != null && old != camera && !old.destroyed) old.destroy();
        }

        _cameras.push(camera);
        makeActive(camera, null);
    }

    /**
     * 注册一台相机（幂等）。
     *
     * @param updateDirty 兼容旧调用方的保留参数；G2E 无相机脏标记，不影响行为
     */
    public function add(camera:FlxCamera, ?updateDirty:Bool = true):FlxCamera {
        if (camera == null || camera.destroyed) return null;

        if (_cameras.indexOf(camera) == -1) {
            _cameras.push(camera);
        }
        syncCameraSize(camera);

        if (FlxG.camera == null || FlxG.camera.destroyed) makeActive(camera, null);
        return camera;
    }

    /**
     * 移除相机。
     *
     * 不在列表中的相机视为无效操作（不会销毁传入对象）。被移除的若是当前活动相机，
     * 自动激活列表中的下一个存活相机；列表为空时清空 `FlxG.camera`。
     */
    public function remove(camera:FlxCamera, destroy:Bool = false):Void {
        if (camera == null) return;
        if (_cameras.indexOf(camera) == -1) return;

        _cameras.remove(camera);

        if (FlxG.camera == camera) {
            final next = firstAliveCamera();
            if (next != null) {
                makeActive(next, null);
            } else {
                FlxG.camera = null;
            }
        }
        if (destroy && !camera.destroyed) camera.destroy();
    }

    /**
     * 指定默认绘制目标（渲染时使用的相机）。
     *
     * 第二个参数兼容 HaxeFlixel 的 `value:Bool` 与 G2E 旧调用方的背景色：
     * - `Bool`：true 激活该相机；false 只在当前没有活动相机时回退到默认相机；
     * - `Int`（`FlxColor`）：激活该相机并设置 `FlxG.backgroundColor`；
     * - 其它/省略：仅激活该相机。
     */
    public function setDefaultDrawTarget(camera:FlxCamera, ?backgroundColor:Dynamic):Void {
        if (camera == null || camera.destroyed) return;

        if (_cameras.indexOf(camera) == -1) _cameras.push(camera);
        syncCameraSize(camera);

        if (Std.isOfType(backgroundColor, Bool)) {
            final value:Bool = cast backgroundColor;
            if (!value) {
                if (FlxG.camera == null || FlxG.camera.destroyed) {
                    final fallback = firstAliveCamera();
                    if (fallback != null) makeActive(fallback, null);
                }
                return;
            }
            makeActive(camera, null);
            return;
        }

        makeActive(camera, backgroundColor);
    }

    /** 相机是否已注册且仍然存活。 */
    public function contains(camera:FlxCamera):Bool {
        return camera != null && !camera.destroyed && _cameras.indexOf(camera) != -1;
    }

    /** 相机在列表中的下标（未找到返回 -1）。 */
    public function indexOf(camera:FlxCamera):Int {
        if (camera == null) return -1;
        return _cameras.indexOf(camera);
    }

    /** 按注册顺序依次更新所有存活相机；遍历期间允许增删/重置相机。 */
    public function update(elapsed:Float):Void {
        final snapshot = _cameras.copy();
        for (camera in snapshot) {
            if (camera == null || camera.destroyed) continue;
            if (_cameras.indexOf(camera) == -1) continue;
            camera.update(elapsed);
        }
    }

    /** 清空并销毁全部相机；若活动相机属于本门面则同时清空 `FlxG.camera`。 */
    public function destroy():Void {
        final previous = _cameras.copy();
        _cameras.resize(0);

        if (FlxG.camera != null && previous.indexOf(FlxG.camera) != -1) {
            FlxG.camera = null;
        }
        for (camera in previous) {
            if (camera != null && !camera.destroyed) camera.destroy();
        }
    }

    function makeActive(camera:FlxCamera, backgroundColor:Dynamic):Void {
        if (camera == null || camera.destroyed) return;

        FlxG.camera = camera;
        syncCameraSize(camera);

        if (backgroundColor != null && Std.isOfType(backgroundColor, Int)) {
            FlxG.backgroundColor = cast backgroundColor;
        }
    }

    function syncCameraSize(camera:FlxCamera):Void {
        if (camera == null || camera.destroyed) return;
        if (FlxG.width > 0 && FlxG.height > 0) camera.resize(FlxG.width, FlxG.height);
    }

    function firstAliveCamera():FlxCamera {
        for (camera in _cameras) {
            if (camera != null && !camera.destroyed) return camera;
        }
        return null;
    }

    inline function get_list():Array<FlxCamera> {
        return _cameras;
    }

    inline function get_defaultCamera():FlxCamera {
        return firstAliveCamera();
    }

    inline function get_defaultDrawTarget():FlxCamera {
        return FlxG.camera != null && !FlxG.camera.destroyed ? FlxG.camera : null;
    }

    public function toString():String {
        return 'CameraFrontEnd(${_cameras.length} cameras)';
    }
}