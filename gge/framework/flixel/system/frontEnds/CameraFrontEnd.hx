package gge.framework.flixel.system.frontEnds;

import gge.framework.flixel.FlxCamera;
import gge.framework.flixel.FlxG;

/**
 * 相机门面（对应 HaxeFlixel 的 `FlxG.cameras`）。
 *
 * G2E 的窗口只提交一份渲染目标，`FlxG.camera` 才是真正生效的相机；
 * `list` 里其余的相机（例如 HUD 相机）仅作为分组标记，由精灵的
 * `cameras` 字段引用，不会改变渲染顺序。
 */
class CameraFrontEnd {
    /** 当前注册的相机列表，第一个是默认相机。 */
    public var list(get, never):Array<FlxCamera>;

    /** 默认相机（`list[0]`）。 */
    public var defaultCamera(get, never):FlxCamera;

    /** `FlxG.camera` 的别名。 */
    public var defaultDrawTarget(get, never):FlxCamera;

    final _cameras:Array<FlxCamera> = [];

    public function new() {}

    /**
     * 清空并重新注册相机列表；传入 null 时新建一个默认相机。
     */
    public function reset(?camera:FlxCamera):Void {
        if (camera == null) camera = new FlxCamera();

        _cameras.resize(0);
        _cameras.push(camera);
        makeActive(camera, null);
    }

    public function add(camera:FlxCamera, ?updateDirty:Bool = true):FlxCamera {
        if (camera == null) return null;
        if (_cameras.indexOf(camera) == -1) _cameras.push(camera);
        if (FlxG.camera == null) makeActive(camera, null);
        return camera;
    }

    public function remove(camera:FlxCamera, destroy:Bool = false):Void {
        if (camera == null) return;
        _cameras.remove(camera);

        if (FlxG.camera == camera) {
            FlxG.camera = _cameras.length > 0 ? _cameras[0] : null;
        }
        if (destroy) camera.destroy();
    }

    /**
     * 指定默认绘制目标（渲染时使用的相机）。
     *
     * 第二个参数在 HaxeFlixel 里是背景色，这里允许任意值以兼容不同调用方式。
     */
    public function setDefaultDrawTarget(camera:FlxCamera, ?backgroundColor:Dynamic):Void {
        if (camera == null) return;
        if (_cameras.indexOf(camera) == -1) _cameras.push(camera);
        makeActive(camera, backgroundColor);
    }

    /** 按注册顺序依次更新所有相机。 */
    public function update(elapsed:Float):Void {
        for (camera in _cameras) {
            if (camera != null) camera.update(elapsed);
        }
    }

    public function destroy():Void {
        for (camera in _cameras) {
            if (camera != null) camera.destroy();
        }
        _cameras.resize(0);
    }

    function makeActive(camera:FlxCamera, backgroundColor:Dynamic):Void {
        FlxG.camera = camera;

        if (FlxG.width > 0 && FlxG.height > 0) camera.resize(FlxG.width, FlxG.height);

        if (backgroundColor != null && Std.isOfType(backgroundColor, Int)) {
            FlxG.backgroundColor = cast backgroundColor;
        }
    }

    inline function get_list():Array<FlxCamera> {
        return _cameras;
    }

    inline function get_defaultCamera():FlxCamera {
        return _cameras.length > 0 ? _cameras[0] : null;
    }

    inline function get_defaultDrawTarget():FlxCamera {
        return FlxG.camera;
    }

    public function toString():String {
        return 'CameraFrontEnd(${_cameras.length} cameras)';
    }
}