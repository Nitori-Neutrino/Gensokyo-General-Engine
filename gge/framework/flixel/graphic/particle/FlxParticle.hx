package gge.framework.flixel.graphic.particle;

import gge.framework.flixel.FlxSprite;
import gge.framework.flixel.graphics.FlxGraphicAsset;
import gge.framework.flixel.math.FlxPoint;
import gge.framework.flixel.util.helpers.FlxRange;

/**
 * 粒子（对应 HaxeFlixel 的 `FlxParticle`）。
 *
 * `FlxEmitter` 会设置 `lifespan`、速度等字段；子类可覆写 `onEmit()` 添加音效 / AI 等行为。
 * 粒子通过 `FlxTypedGroup.recycle()` 复用，`lifespan = 0` 表示不自动死亡。
 */
class FlxParticle extends FlxSprite {
    /** 最长存活时间（秒）；0 表示永不自动 `kill()`。 */
    public var lifespan:Float = 0;

    /** 已经存活的秒数。 */
    public var age(default, null):Float = 0;

    /** 生命周期进度（0..1）。 */
    public var percent(default, null):Float = 0;

    /** 命中盒随缩放自动更新。 */
    public var autoUpdateHitbox:Bool = false;

    /** 生命周期内的速度变化范围。 */
    public var velocityRange:FlxRange<FlxPoint>;

    /** 生命周期内的角速度变化范围。 */
    public var angularVelocityRange:FlxRange<Float>;

    /** 生命周期内的缩放变化范围。 */
    public var scaleRange:FlxRange<FlxPoint>;

    /** 生命周期内的透明度变化范围。 */
    public var alphaRange:FlxRange<Float>;

    /** 生命周期内的阻力变化范围。 */
    public var dragRange:FlxRange<FlxPoint>;

    /** 生命周期内的加速度变化范围。 */
    public var accelerationRange:FlxRange<FlxPoint>;

    /** 生命周期内的弹性变化范围（保留字段，供自定义子类使用）。 */
    public var elasticityRange:FlxRange<Float>;

    var _delta:Float = 0;
    var _baseWidth:Float = 0;
    var _baseHeight:Float = 0;

    public function new() {
        super();

        velocityRange = new FlxRange<FlxPoint>(new FlxPoint(), new FlxPoint());
        angularVelocityRange = new FlxRange<Float>(0, 0);
        scaleRange = new FlxRange<FlxPoint>(new FlxPoint(1, 1), new FlxPoint(1, 1));
        alphaRange = new FlxRange<Float>(1, 1);
        dragRange = new FlxRange<FlxPoint>(new FlxPoint(), new FlxPoint());
        accelerationRange = new FlxRange<FlxPoint>(new FlxPoint(), new FlxPoint());
        elasticityRange = new FlxRange<Float>(0, 0);

        exists = false;
    }

    override public function update(elapsed:Float):Void {
        if (lifespan > 0) {
            if (age < lifespan) age += elapsed;
            if (age >= lifespan) {
                age = lifespan;
                percent = 1;
                kill();
                return;
            }

            _delta = elapsed / lifespan;
            percent = age / lifespan;

            if (velocityRange.active) {
                velocity.x += (velocityRange.end.x - velocityRange.start.x) * _delta;
                velocity.y += (velocityRange.end.y - velocityRange.start.y) * _delta;
            }

            if (angularVelocityRange.active) {
                angularVelocity += (angularVelocityRange.end - angularVelocityRange.start) * _delta;
            }

            if (scaleRange.active) {
                scale.x += (scaleRange.end.x - scaleRange.start.x) * _delta;
                scale.y += (scaleRange.end.y - scaleRange.start.y) * _delta;
                if (autoUpdateHitbox) updateHitbox();
            }

            if (alphaRange.active) {
                alpha += (alphaRange.end - alphaRange.start) * _delta;
            }

            if (dragRange.active) {
                drag.x += (dragRange.end.x - dragRange.start.x) * _delta;
                drag.y += (dragRange.end.y - dragRange.start.y) * _delta;
            }

            if (accelerationRange.active) {
                acceleration.x += (accelerationRange.end.x - accelerationRange.start.x) * _delta;
                acceleration.y += (accelerationRange.end.y - accelerationRange.start.y) * _delta;
            }
        }

        if (angularVelocity != 0) angle += angularVelocity * elapsed;

        super.update(elapsed);
    }

    /** 命中盒随缩放更新（仅当纹理尺寸已知时）。 */
    override public function updateHitbox():Void {
        final baseWidth = _baseWidth > 0 ? _baseWidth : frameWidth;
        final baseHeight = _baseHeight > 0 ? _baseHeight : frameHeight;
        if (baseWidth <= 0 || baseHeight <= 0) return;

        setSize(baseWidth * Math.abs(scale.x), baseHeight * Math.abs(scale.y));
    }

    override public function loadGraphic(asset:FlxGraphicAsset, animated:Bool = false, frameWidth:Int = 0,
            frameHeight:Int = 0, unique:Bool = false, ?key:String):FlxSprite {
        if (asset == null) return this;
        super.loadGraphic(asset, animated, frameWidth, frameHeight, unique, key);
        _baseWidth = this.frameWidth;
        _baseHeight = this.frameHeight;
        return this;
    }

    override public function reset(x:Float, y:Float):Void {
        super.reset(x, y);
        if (_baseWidth > 0 && _baseHeight > 0) setSize(_baseWidth, _baseHeight);
        age = 0;
        percent = 0;
        angularVelocity = 0;
        velocityRange.active = false;
        angularVelocityRange.active = false;
        scaleRange.active = false;
        alphaRange.active = false;
        dragRange.active = false;
        accelerationRange.active = false;
        elasticityRange.active = false;
        visible = true;
    }

    /** 被发射器发射时调用；子类可覆写。 */
    public function onEmit():Void {}
}
