package gge.framework.flixel.util;

import gge.engine.graphic.BitmapData;
import gge.framework.flixel.FlxCamera;
import gge.framework.flixel.FlxSprite;
import gge.framework.flixel.animation.FlxFrame;

/**
 * 像素级碰撞（对应 HaxeFlixel 的 `FlxCollision`）。
 *
 * 先用命中框（AABB）做粗筛，再逐像素比较 alpha：
 *
 * ```haxe
 * if (FlxCollision.pixelPerfectCheck(player, spike, 128)) kill();
 * ```
 *
 * 说明：
 * - 精灵带旋转（`angle != 0`）时只做 AABB 判定，不做逐像素比较；
 * - 采样按两张位图的重叠区域建立公共网格，因此不同缩放的精灵也能比较，
 *   但精度受较小一侧的像素数限制；
 * - 每次调用会按重叠区域分配像素缓冲，不要在高频循环里对全屏精灵使用。
 */
class FlxCollision {
    /**
     * 两个精灵的像素级重叠检测。
     *
     * @param alphaTolerance 0-255；只有 alpha **大于**该值的像素才算实体（255 表示任意非透明像素）
     * @param camera 保留参数（与 HaxeFlixel 签名一致，当前 2D 渲染不需要）
     */
    public static function pixelPerfectCheck(sprite1:FlxSprite, sprite2:FlxSprite, alphaTolerance:Int = 255,
            ?camera:FlxCamera):Bool {
        if (sprite1 == null || sprite2 == null || !sprite1.alive || !sprite2.alive) return false;

        final left = Math.max(sprite1.x, sprite2.x);
        final top = Math.max(sprite1.y, sprite2.y);
        final right = Math.min(sprite1.x + sprite1.width, sprite2.x + sprite2.width);
        final bottom = Math.min(sprite1.y + sprite1.height, sprite2.y + sprite2.height);
        if (right <= left || bottom <= top) return false;

        // 旋转精灵的纹理坐标映射需要完整矩阵，这里退回 AABB 结果。
        if (sprite1.angle != 0 || sprite2.angle != 0) return true;

        final bitmap1 = sprite1.pixels;
        final bitmap2 = sprite2.pixels;
        if (bitmap1 == null || bitmap2 == null) return true;

        final region1 = regionOf(sprite1, bitmap1, left, top, right, bottom);
        if (region1 == null) return false;
        final region2 = regionOf(sprite2, bitmap2, left, top, right, bottom);
        if (region2 == null) return false;

        final width1 = Std.int(region1[2]);
        final height1 = Std.int(region1[3]);
        final width2 = Std.int(region2[2]);
        final height2 = Std.int(region2[3]);
        if (width1 <= 0 || height1 <= 0 || width2 <= 0 || height2 <= 0) return false;

        final samplesX = Std.int(Math.min(width1, width2));
        final samplesY = Std.int(Math.min(height1, height2));
        if (samplesX <= 0 || samplesY <= 0) return false;

        final pixels1 = bitmap1.readPixels(Std.int(region1[0]), Std.int(region1[1]), width1, height1);
        final pixels2 = bitmap2.readPixels(Std.int(region2[0]), Std.int(region2[1]), width2, height2);
        if (pixels1.length == 0 || pixels2.length == 0) return false;

        for (sampleY in 0...samplesY) {
            final row1 = Std.int((sampleY + 0.5) / samplesY * height1) * width1 * 4;
            final row2 = Std.int((sampleY + 0.5) / samplesY * height2) * width2 * 4;

            for (sampleX in 0...samplesX) {
                final column1 = Std.int((sampleX + 0.5) / samplesX * width1);
                final column2 = Std.int((sampleX + 0.5) / samplesX * width2);
                // BGRA：alpha 在每像素的第 4 字节。
                final alpha1 = pixels1.get(row1 + column1 * 4 + 3);
                final alpha2 = pixels2.get(row2 + column2 * 4 + 3);
                if (isSolid(alpha1, alphaTolerance) && isSolid(alpha2, alphaTolerance)) return true;
            }
        }

        return false;
    }

    /**
     * 世界坐标点是否落在精灵的不透明像素上。
     *
     * 与 HaxeFlixel 一致：坐标是**世界坐标**（会按 `offset` / `frame.offset` 折算）；
     * 精灵带旋转时退化为命中框判定。
     */
    public static function pixelPerfectPointCheck(pointX:Float, pointY:Float, sprite:FlxSprite,
            alphaTolerance:Int = 255, ?camera:FlxCamera):Bool {
        if (sprite == null || !sprite.alive) return false;
        if (sprite.angle != 0) {
            return pointX >= sprite.x && pointX <= sprite.x + sprite.width && pointY >= sprite.y
                && pointY <= sprite.y + sprite.height;
        }

        final bitmap = sprite.pixels;
        if (bitmap == null) return false;

        final frame = sprite.frame;
        final frameWidth = frame != null && frame.width > 0 ? frame.width : sprite.frameWidth;
        final frameHeight = frame != null && frame.height > 0 ? frame.height : sprite.frameHeight;
        if (frameWidth <= 0 || frameHeight <= 0) return false;

        final frameX = frame != null ? frame.x : 0;
        final frameY = frame != null ? frame.y : 0;
        final drawX = sprite.x - sprite.offset.x + (frame != null ? frame.offset.x : 0);
        final drawY = sprite.y - sprite.offset.y + (frame != null ? frame.offset.y : 0);

        final scaleX = sprite.scale.x;
        final scaleY = sprite.scale.y;
        final absScaleX = Math.abs(scaleX) < 1e-4 ? 1e-4 : Math.abs(scaleX);
        final absScaleY = Math.abs(scaleY) < 1e-4 ? 1e-4 : Math.abs(scaleY);

        var localX = (pointX - drawX) / absScaleX;
        var localY = (pointY - drawY) / absScaleY;
        if (scaleX < 0) localX = frameWidth - localX;
        if (scaleY < 0) localY = frameHeight - localY;

        if (localX < 0 || localY < 0 || localX >= frameWidth || localY >= frameHeight) return false;

        final textureX = Std.int(frameX + localX);
        final textureY = Std.int(frameY + localY);
        if (textureX < 0 || textureY < 0 || textureX >= bitmap.width || textureY >= bitmap.height) return false;

        final alpha = (bitmap.getPixel(textureX, textureY) >>> 24) & 0xFF;
        return isSolid(alpha, alphaTolerance);
    }

    /**
     * 计算世界矩形在某精灵纹理中的采样区域。
     *
     * @return `[x, y, width, height]`（纹理像素，已裁剪到目标精灵的帧矩形内）；完全不相交返回 null
     */
    static function regionOf(sprite:FlxSprite, bitmap:BitmapData, left:Float, top:Float, right:Float,
            bottom:Float):Array<Float> {
        final frame:FlxFrame = sprite.frame;
        final frameWidth = frame != null && frame.width > 0 ? frame.width : sprite.frameWidth;
        final frameHeight = frame != null && frame.height > 0 ? frame.height : sprite.frameHeight;
        if (frameWidth <= 0 || frameHeight <= 0) return null;

        final frameX = frame != null ? frame.x : 0;
        final frameY = frame != null ? frame.y : 0;
        final drawX = sprite.x - sprite.offset.x + (frame != null ? frame.offset.x : 0);
        final drawY = sprite.y - sprite.offset.y + (frame != null ? frame.offset.y : 0);

        final scaleX = sprite.scale.x;
        final scaleY = sprite.scale.y;
        final absScaleX = Math.abs(scaleX) < 1e-4 ? 1e-4 : Math.abs(scaleX);
        final absScaleY = Math.abs(scaleY) < 1e-4 ? 1e-4 : Math.abs(scaleY);

        // 世界坐标 -> 帧内局部坐标（负缩放时镜像）。
        final localLeft = clamp((left - drawX) / absScaleX, 0, frameWidth);
        final localRight = clamp((right - drawX) / absScaleX, 0, frameWidth);
        final localTop = clamp((top - drawY) / absScaleY, 0, frameHeight);
        final localBottom = clamp((bottom - drawY) / absScaleY, 0, frameHeight);

        var minX = Math.min(localLeft, localRight);
        var maxX = Math.max(localLeft, localRight);
        if (scaleX < 0) {
            final mirroredMin = frameWidth - maxX;
            final mirroredMax = frameWidth - minX;
            minX = mirroredMin;
            maxX = mirroredMax;
        }

        var minY = Math.min(localTop, localBottom);
        var maxY = Math.max(localTop, localBottom);
        if (scaleY < 0) {
            final mirroredMin = frameHeight - maxY;
            final mirroredMax = frameHeight - minY;
            minY = mirroredMin;
            maxY = mirroredMax;
        }

        final startX = clamp(Math.floor(frameX + minX), 0, bitmap.width);
        final endX = clamp(Math.ceil(frameX + maxX), 0, bitmap.width);
        final startY = clamp(Math.floor(frameY + minY), 0, bitmap.height);
        final endY = clamp(Math.ceil(frameY + maxY), 0, bitmap.height);
        if (endX <= startX || endY <= startY) return null;

        return [startX, startY, endX - startX, endY - startY];
    }

    static inline function isSolid(alpha:Int, alphaTolerance:Int):Bool {
        // 255 表示"任意非透明像素"，与 HaxeFlixel 的默认语义一致。
        return alpha > 0 && (alphaTolerance >= 255 || alpha > alphaTolerance);
    }

    static inline function clamp(value:Float, min:Float, max:Float):Float {
        return value < min ? min : (value > max ? max : value);
    }
}
