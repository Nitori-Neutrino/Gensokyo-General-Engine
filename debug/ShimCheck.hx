/**
 * `src/flixel` 兼容层的类型检查入口。
 *
 * 只做类型解析与少量真实调用，不创建窗口、不渲染 —— 目的是让
 * `haxe debug/shim.hxml` 快速验证「Psych 风格的 import 能否落到
 * gge.framework.flixel 的实现上」。
 *
 * 迁移期每新增一个 shim，就在这里加一行引用；否则 `--no-output`
 * 不会类型检查到未被引用的模块。
 */
import flixel.FlxBasic;
import flixel.FlxCamera;
import flixel.FlxCameraFollowStyle;
import flixel.FlxG;
import flixel.FlxGame;
import flixel.FlxKey;
import flixel.FlxKeys;
import flixel.FlxMouse;
import flixel.FlxObject;
import flixel.FlxSprite;
import flixel.FlxState;
import flixel.FlxSubState;
import flixel.addons.display.FlxBackdrop;
import flixel.addons.display.FlxRuntimeShader;
import flixel.addons.display.FlxTiledSprite;
import flixel.addons.effects.FlxTrail;
import flixel.addons.text.FlxTypeText;
import flixel.addons.transition.FlxTransitionableState;
import flixel.effects.particles.FlxEmitter;
import flixel.effects.particles.FlxParticle;
import flixel.graphics.FlxGraphic;
import flixel.graphics.frames.FlxAtlasFrames;
import flixel.graphics.frames.FlxFrame;
import flixel.graphics.frames.FlxFrameAngle;
import flixel.graphics.frames.FlxFramesCollection;
import flixel.group.FlxGroup;
import flixel.group.FlxSpriteGroup;
import flixel.group.FlxTypedGroup;
import flixel.input.FlxKey as FlxKeyPkg;
import flixel.input.FlxKeys as FlxKeysPkg;
import flixel.input.mouse.FlxMouse as FlxMousePkg;
import flixel.math.FlxAngle;
import flixel.math.FlxMath;
import flixel.math.FlxMatrix;
import flixel.math.FlxPoint;
import flixel.math.FlxRandom;
import flixel.math.FlxRect;
import flixel.sound.FlxSound;
import flixel.sound.FlxSoundGroup;
import flixel.system.FlxAssets;
import flixel.system.FlxSoundAsset;
import flixel.system.debug.Log;
import flixel.system.debug.Watch;
import flixel.system.FlxSound as FlxSoundLegacy;
import flixel.system.FlxSoundGroup as FlxSoundGroupLegacy;
import flixel.text.FlxText;
import flixel.text.FlxTextAlign;
import flixel.text.FlxTextBorderStyle;
import flixel.tool.FlxTimer;
import flixel.tween.FlxEase;
import flixel.tween.FlxTween;
import flixel.tween.FlxTweenType;
import flixel.util.FlxArrayUtil;
import flixel.util.FlxColor;
import flixel.util.FlxDestroyUtil;
import flixel.util.FlxSave;
import flixel.util.FlxSignal;
import flixel.util.FlxSignals;
import flixel.util.FlxStringUtil;
import flixel.util.FlxVoidSignal;

class ShimCheck {
    static function main():Void {
        resolveAll();
    }

    /** 用类型标注强制解析所有 shim；返回错误条数（恒 0，仅为避免被 DCE 掉）。 */
    public static function resolveAll():Void {
        var basic:FlxBasic = null;
        var object:FlxObject = null;
        var sprite:FlxSprite = null;
        var state:FlxState = null;
        var subState:FlxSubState = null;
        var camera:FlxCamera = null;
        var game:FlxGame = null;
        var follow:FlxCameraFollowStyle = FlxCameraFollowStyle.LOCKON;
        var group:FlxGroup = null;
        var typedGroup:FlxTypedGroup<FlxBasic> = null;
        var spriteGroup:FlxSpriteGroup = null;
        var text:FlxText = null;
        var textAlign:FlxTextAlign = FlxTextAlign.LEFT;
        var borderStyle:FlxTextBorderStyle = FlxTextBorderStyle.NONE;
        var sound:FlxSound = null;
        var soundGroup:FlxSoundGroup = null;
        var soundLegacy:FlxSoundLegacy = null;
        var soundGroupLegacy:FlxSoundGroupLegacy = null;
        var timer:FlxTimer = null;
        var tween:FlxTween = null;
        var tweenType:FlxTweenType = FlxTweenType.ONESHOT;
        var key:FlxKey = FlxKey.A;
        var keyPkg:FlxKeyPkg = FlxKeyPkg.B;
        var keys:FlxKeys = null;
        var keysPkg:FlxKeysPkg = null;
        var mouse:FlxMouse = null;
        var mousePkg:FlxMousePkg = null;
        var point:FlxPoint = null;
        var rect:FlxRect = null;
        var matrix:FlxMatrix = null;
        var random:FlxRandom = null;
        var color:FlxColor = FlxColor.RED;
        var save:FlxSave = null;
        var signals:FlxSignals = null;
        var signal:FlxSignal = null;
        var voidSignal:FlxVoidSignal = null;
        var graphic:FlxGraphic = null;
        var atlas:FlxAtlasFrames = null;
        var frames:FlxFramesCollection = null;
        var frame:FlxFrame = null;
        var frameAngle:FlxFrameAngle = FlxFrameAngle.ANGLE_0;
        var emitter:FlxEmitter = null;
        var particle:FlxParticle = null;
        var runtimeShader:FlxRuntimeShader = null;
        var backdrop:FlxBackdrop = null;
        var tiledSprite:FlxTiledSprite = null;
        var transitionable:FlxTransitionableState = null;
        var trail:FlxTrail = null;
        var typeText:FlxTypeText = null;
        var soundAsset:FlxSoundAsset = null;
        final log = new Log();
        final watch = new Watch();
        final fontName:String = FlxAssets.FONT;
        final assetPath:String = FlxAssets.getPath('assets/TEXT.PNG');

        // 真实调用：确认静态成员与字段名也对得上。
        FlxG.autoPause = true;
        FlxG.backgroundColor = color;
        FlxMath.wrap(3, 0, 2);
        FlxAngle.DEG_TO_RAD;
        FlxStringUtil.formatTime(90, false);
        FlxArrayUtil.swap(null, 0, 0);
        FlxEase.linear(0.5);
        FlxDestroyUtil.destroy(basic);

        // 把所有变量塞进一个数组：既避免被 DCE 掉，又不需要把枚举和 null 比较
        // （cpp 等静态平台上枚举是基本类型，不能赋 null）。
        final sink:Array<Dynamic> = [
            object, sprite, state, subState, camera, game, group, typedGroup, spriteGroup, text, sound, soundGroup,
            soundLegacy, soundGroupLegacy, timer, tween, keys, keysPkg, mouse, mousePkg, point, rect, matrix, random,
            save, signals, signal, voidSignal, follow, textAlign, borderStyle, tweenType, key, keyPkg,
            graphic, atlas, frames, frame, frameAngle, emitter, particle, runtimeShader, backdrop, tiledSprite,
            transitionable, trail, typeText, soundAsset, log, watch, fontName, assetPath
        ];
        log.add('log works');
        watch.add(log, 'enabled', 'log.enabled');
        if (sink.length < 0) Sys.println('unreachable: ' + sink.length);
    }
}
