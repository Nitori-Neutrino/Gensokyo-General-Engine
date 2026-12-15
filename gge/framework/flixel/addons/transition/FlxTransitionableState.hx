package gge.framework.flixel.addons.transition;

import gge.framework.flixel.FlxState;

/**
 * 支持转场的状态基类（对应 flixel-addons 的 `FlxTransitionableState`）。
 *
 * G2E 不在状态切换时播放入场/出场动画；这两个静态标记仍然保留，
 * 因为 Psych 大量用它来"跳过下一次转场"。
 */
class FlxTransitionableState extends FlxState {
    /** 为 true 时，下一次进入状态不播放入场转场（使用后由状态自行复位）。 */
    public static var skipNextTransIn:Bool = false;

    /** 为 true 时，下一次离开状态不播放出场转场。 */
    public static var skipNextTransOut:Bool = false;

    /** 状态切换完成后执行的回调集合。 */
    public var finishCallback:Void->Void;

    public function new() {
        super();
    }

    override public function destroy():Void {
        finishCallback = null;
        super.destroy();
    }
}