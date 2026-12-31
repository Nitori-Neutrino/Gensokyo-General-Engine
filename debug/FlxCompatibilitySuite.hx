package;

import gge.abi.object.ABISprite;
import gge.engine.graphic.BitmapData;
import gge.framework.flixel.FlxCamera;
import gge.framework.flixel.FlxG;
import gge.framework.flixel.FlxObject;
import gge.framework.flixel.FlxSprite;
import gge.framework.flixel.graphic.FlxGraphic;
import gge.framework.flixel.graphic.frame.FlxFramesCollection;
import gge.framework.flixel.math.FlxPoint;

/**
 * Flixel 兼容性回归套件。
 *
 * 与零散的实现细节测试不同，本套件按 HaxeFlixel 的调用顺序断言行为语义：
 * FlxSprite.loadGraphic -> makeGraphic -> updateHitbox -> animation.play ->
 * setGraphicSize -> destroy，以及 FlxObject / FlxCamera 的生命周期和更新约定。
 */
class FlxCompatibilitySuite {
    public static function run(check:String->Bool->String->Void):Void {
        runSpriteChain(check);
        runObjectReset(check);
        runCameraScrollUpdate(check);
    }

    static function runSpriteChain(check:String->Bool->String->Void):Void {
        // 1) loadGraphic：生成网格帧并同步命中框，清除旧动画。
        final sourceBitmap = BitmapData.create(16, 8);
        sourceBitmap.fillRect(0, 0, 16, 8, 0x20, 0x40, 0x80, 0xFF);
        final sourceGraphic = FlxGraphic.fromBitmapData(sourceBitmap, false);
        final sprite = new FlxSprite(4, 8);
        final loaded = sprite.loadGraphic(sourceGraphic, true, 8, 8);
        final loadOk = loaded == sprite && sprite.graphic == sourceGraphic
            && sprite.numFrames == 2 && sprite.frameWidth == 8 && sprite.frameHeight == 8
            && sprite.width == 8 && sprite.height == 8 && sprite.frameIndex == 0
            && !sprite.animation.exists('walk') && sourceGraphic.useCount == 1;
        check('兼容 FlxSprite.loadGraphic 网格帧/命中框初始化', loadOk,
            'frames=' + sprite.numFrames + ' frameSize=' + sprite.frameWidth + 'x' + sprite.frameHeight
                + ' size=' + sprite.width + 'x' + sprite.height + ' use=' + sourceGraphic.useCount);

        // 2) makeGraphic：替换纹理并生成单帧，旧纹理引用计数归还。
        final generated = sprite.makeGraphic(32, 16, 0xFFFF0000);
        final generatedGraphic = sprite.graphic;
        final pixel = sprite.pixels == null ? 0 : sprite.pixels.getPixel(1, 1);
        final makeOk = generated == sprite && generatedGraphic != null && generatedGraphic != sourceGraphic
            && sprite.hasTexture && sprite.numFrames == 1 && sprite.frameWidth == 32 && sprite.frameHeight == 16
            && sprite.width == 32 && sprite.height == 16 && pixel == 0xFFFF0000
            && sourceGraphic.useCount == 0 && !sourceGraphic.isDestroyed;
        check('兼容 FlxSprite.makeGraphic 纹理/像素/尺寸', makeOk,
            'pixel=0x' + StringTools.hex(pixel, 8) + ' oldUse=' + sourceGraphic.useCount
                + ' frameSize=' + sprite.frameWidth + 'x' + sprite.frameHeight);
        sourceGraphic.destroy();

        // 为后续动画准备 2 帧网格（保持 makeGraphic -> updateHitbox -> animation.play 的顺序）。
        final sheet = FlxFramesCollection.fromSpriteSheet(generatedGraphic, 16, 16);
        sprite.frames = sheet;
        sprite.scale.set(2, 1.5);
        sprite.updateHitbox();

        // 3) updateHitbox：命中框跟随缩放，偏移和锚点回到帧中心。
        final hitboxOk = Math.abs(sprite.width - 32) < 1e-6 && Math.abs(sprite.height - 24) < 1e-6
            && Math.abs(sprite.offset.x + 8) < 1e-6 && Math.abs(sprite.offset.y + 4) < 1e-6
            && Math.abs(sprite.origin.x - 8) < 1e-6 && Math.abs(sprite.origin.y - 8) < 1e-6;
        check('兼容 FlxSprite.updateHitbox 缩放后的命中框/偏移/锚点', hitboxOk,
            'size=' + sprite.width + 'x' + sprite.height + ' offset=' + sprite.offset
                + ' origin=' + sprite.origin);

        // 4) animation.play：播放状态、帧推进和逐帧回调与精灵帧下标一致。
        var callbackCount = 0;
        var callbackName:String = null;
        var callbackFrame = -1;
        var callbackSpriteIndex = -1;
        sprite.animation.callback = (name:String, animFrame:Int, spriteIndex:Int) -> {
            callbackCount++;
            callbackName = name;
            callbackFrame = animFrame;
            callbackSpriteIndex = spriteIndex;
        };
        sprite.animation.add('walk', [0, 1], 10, true);
        sprite.animation.play('walk');
        final playStartOk = sprite.animation.curAnim != null && sprite.animation.curAnim.name == 'walk'
            && sprite.animation.curFrame == 0 && sprite.frameIndex == 0 && sprite.animation.isPlaying
            && !sprite.animation.finished;
        sprite.update(0.11);
        // play() 初始化为第 0 帧时触发一次回调，推进到第 1 帧时触发第二次。
        final playAdvanceOk = sprite.animation.curAnim != null && sprite.animation.curFrame == 1
            && sprite.frameIndex == 1 && sprite.animation.curAnim.curIndex == 1
            && callbackCount == 2 && callbackName == 'walk' && callbackFrame == 1 && callbackSpriteIndex == 1;
        check('兼容 FlxSprite.animation.play 起始/推进/回调', playStartOk && playAdvanceOk,
            'start=' + playStartOk + ' advance=' + playAdvanceOk + ' frame=' + sprite.frameIndex
                + ' callbacks=' + callbackCount);

        // 5) setGraphicSize：只给宽度时等比缩放，并同步更新命中框 / offset / origin。
        sprite.setGraphicSize(32, 0);
        FlxG.flushSpriteBatch();
        final scaleOk = Math.abs(sprite.scale.x - 2) < 1e-6 && Math.abs(sprite.scale.y - 2) < 1e-6
            && Math.abs(ABISprite.getScaleX(sprite.nativeHandle) - 2) < 1e-5
            && Math.abs(ABISprite.getScaleY(sprite.nativeHandle) - 2) < 1e-5;
        final graphicSizeOk = scaleOk && Math.abs(sprite.width - 32) < 1e-6
            && Math.abs(sprite.height - 32) < 1e-6 && Math.abs(sprite.offset.x + 8) < 1e-6
            && Math.abs(sprite.offset.y + 8) < 1e-6 && Math.abs(sprite.origin.x - 8) < 1e-6
            && Math.abs(sprite.origin.y - 8) < 1e-6;
        check('兼容 FlxSprite.setGraphicSize 等比缩放与命中框更新', graphicSizeOk,
            'scale=' + sprite.scale + ' size=' + sprite.width + 'x' + sprite.height
                + ' offset=' + sprite.offset + ' nativeScale=' + ABISprite.getScaleX(sprite.nativeHandle));

        // 6) destroy：释放原生句柄、销毁动画并归还纹理引用；重复调用幂等。
        final graphicBeforeDestroy = sprite.graphic;
        final nativeBeforeDestroy = sprite.nativeHandle;
        sprite.destroy();
        sprite.destroy();
        final destroyOk = sprite.destroyed && nativeBeforeDestroy.toInt() != 0
            && sprite.nativeHandle.toInt() == 0 && sprite.graphic == null && sprite.animation.destroyed
            && graphicBeforeDestroy != null && graphicBeforeDestroy.useCount == 0
            && graphicBeforeDestroy.isDestroyed;
        check('兼容 FlxSprite.destroy 资源/动画/幂等清理', destroyOk,
            'handle=' + nativeBeforeDestroy.toInt() + '->' + sprite.nativeHandle.toInt()
                + ' use=' + (graphicBeforeDestroy == null ? -1 : graphicBeforeDestroy.useCount)
                + ' graphicDestroyed=' + (graphicBeforeDestroy == null ? false : graphicBeforeDestroy.isDestroyed));

        // 7) reset：位置/运动/旋转复位，动画停止并回到第 0 帧。
        final resetSprite = new FlxSprite(10, 20);
        resetSprite.makeGraphic(16, 16);
        resetSprite.animation.add('idle', [0], 10, true);
        resetSprite.animation.play('idle');
        resetSprite.velocity.set(120, -60);
        resetSprite.angle = 30;
        resetSprite.reset(5, 6);
        final resetOk = resetSprite.x == 5 && resetSprite.y == 6
            && resetSprite.velocity.x == 0 && resetSprite.velocity.y == 0
            && resetSprite.angle == 0 && resetSprite.frameIndex == 0
            && resetSprite.animation.curAnim == null && !resetSprite.animation.isPlaying;
        check('兼容 FlxSprite.reset 运动/角度/动画复位', resetOk,
            'pos=' + resetSprite.x + ',' + resetSprite.y + ' velocity=' + resetSprite.velocity
                + ' angle=' + resetSprite.angle + ' frame=' + resetSprite.frameIndex
                + ' curAnim=' + resetSprite.animation.curAnim);
        resetSprite.destroy();
    }

    static function runObjectReset(check:String->Bool->String->Void):Void {
        final object = new FlxObject(10, 20, 8, 8);
        object.velocity.set(50, -25);
        object.acceleration.set(10, 20);
        object.drag.set(5, 5);
        object.angle = 45;
        object.angularVelocity = 90;
        object.angularAcceleration = 30;
        object.angularDrag = 10;
        object.kill();
        object.reset(100, 200);
        final resetOk = object.x == 100 && object.y == 200 && object.alive
            && object.velocity.x == 0 && object.velocity.y == 0
            && object.acceleration.x == 0 && object.acceleration.y == 0
            && object.drag.x == 0 && object.drag.y == 0 && object.angle == 0
            && object.angularVelocity == 0 && object.angularAcceleration == 0 && object.angularDrag == 0;
        check('兼容 FlxObject.reset 位置/运动/角运动复位', resetOk,
            'pos=' + object.x + ',' + object.y + ' angle=' + object.angle
                + ' angular=' + object.angularVelocity + '/' + object.angularAcceleration + '/' + object.angularDrag);
        object.destroy();
    }

    static function runCameraScrollUpdate(check:String->Bool->String->Void):Void {
        final camera = new FlxCamera();
        camera.resize(320, 240);
        final target = new FlxSprite(500, 300);
        target.setSize(16, 16);

        camera.follow(target);
        camera.updateFollow(1);
        final followComputesOnly = camera.scroll.x == 0 && camera.scroll.y == 0;
        camera.updateScroll();
        final followApplies = Math.abs(camera.scroll.x - 348) < 1e-6 && Math.abs(camera.scroll.y - 188) < 1e-6;

        camera.setBounds(0, 0, 1000, 1000);
        target.setPosition(5000, 5000);
        camera.updateFollow(1);
        camera.updateScroll();
        final bounded = Math.abs(camera.scroll.x - 680) < 1e-6 && Math.abs(camera.scroll.y - 760) < 1e-6;

        camera.clearBounds();
        camera.focusOn(new FlxPoint(120, 80));
        final focused = Math.abs(camera.scroll.x + 40) < 1e-6 && Math.abs(camera.scroll.y + 40) < 1e-6;

        camera.unfollow();
        camera.scroll.set(42, 24);
        camera.update(0.1);
        final manualPreserved = camera.scroll.x == 42 && camera.scroll.y == 24;

        check('兼容 FlxCamera updateFollow/updateScroll/手动滚动',
            followComputesOnly && followApplies && bounded && focused && manualPreserved,
            'followOnly=' + followComputesOnly + ' applied=' + followApplies + ' bounded=' + bounded
                + ' focused=' + focused + ' manual=' + manualPreserved);

        camera.destroy();
        target.destroy();
    }
}
