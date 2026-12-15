package gge.framework.flixel.addons.effects;

import gge.framework.flixel.FlxSprite;
import gge.framework.flixel.graphics.FlxGraphicAsset;
import gge.framework.flixel.group.FlxSpriteGroup;

/**
 * 残影（对应 flixel-addons 的 `FlxTrail`）。
 *
 * 每 `delay` 帧把被跟随精灵的位置 / 帧 / 翻转往队列里推一格，
 * 队列里的第 i 个快照透明度依次递减，形成拖尾。
 */
class FlxTrail extends FlxSpriteGroup {
    var parentSprite:FlxSprite;
    var delayFrames:Int;
    var counter:Int = 0;
    var trailSprites:Array<FlxSprite> = [];

    public function new(Parent:FlxSprite, ?Graphic:FlxGraphicAsset, Length:Int = 4, Delay:Int = 24, Alpha:Float = 0.3,
            Diff:Float = 0.05) {
        super(0, 0, 0);

        parentSprite = Parent;
        delayFrames = Delay < 1 ? 1 : Delay;

        final count = Length < 1 ? 1 : Length;
        for (i in 0...count) {
            final trail = new FlxSprite();
            final asset:FlxGraphicAsset = Graphic != null ? Graphic : (Parent != null ? Parent.graphic : null);
            trail.loadGraphic(asset);
            trail.alpha = Math.max(0, Alpha - i * Diff);
            add(trail);
            trailSprites.push(trail);
        }

        record();
    }

    override public function update(elapsed:Float):Void {
        super.update(elapsed);

        counter++;
        if (counter < delayFrames) return;

        counter = 0;
        record();
    }

    /** 把当前状态推进一格：末尾快照丢弃，其余后移。 */
    function record():Void {
        if (parentSprite == null || trailSprites.length == 0) return;

        var i = trailSprites.length - 1;
        while (i > 0) {
            copyState(trailSprites[i], trailSprites[i - 1]);
            i--;
        }
        copyState(trailSprites[0], parentSprite);
    }

    static function copyState(target:FlxSprite, source:FlxSprite):Void {
        if (target == null || source == null) return;

        target.setPosition(source.x, source.y);
        target.angle = source.angle;
        target.scale.set(source.scale.x, source.scale.y);
        target.flipX = source.flipX;
        target.flipY = source.flipY;
        target.offset.set(source.offset.x, source.offset.y);
        target.origin.set(source.origin.x, source.origin.y);
        if (source.graphic != null && target.graphic != source.graphic) target.loadGraphic(source.graphic);
        if (source.frame != null) target.frame = source.frame;
    }
}