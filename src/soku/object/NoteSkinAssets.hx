package soku.object;

import gge.framework.backend.Path as AssetPath;
import gge.framework.flixel.graphic.FlxGraphic;
import gge.framework.flixel.graphic.frame.FlxAtlasFrames;

/**
 * 音符皮肤资源缓存。
 *
 * `Note` / `StrumNote` 如果每个实例都走一次 `FlxGraphic.fromFile`，就会：
 *
 * - 重复从磁盘读取并解码同一张 PNG（每个实例一份 CPU 像素）；
 * - 重复读取并解析同一份 Sparrow XML（每个实例一份帧集合）；
 * - 生成不同的位图对象，GPU 纹理缓存也无法按 storageID 去重（显存翻倍）。
 *
 * 音符数量上百时，这会带来明显的创建卡顿和成倍的内存占用。
 * 这里按「皮肤名」缓存位图与帧集合，同皮肤的精灵共享同一份资源。
 */
class NoteSkinAssets {
    static final graphics:Map<String, FlxGraphic> = new Map();
    static final atlases:Map<String, FlxAtlasFrames> = new Map();

    /** 按皮肤名解析实际图片路径（支持省略扩展名与 `assets/images/` 前缀）。 */
    public static function resolveImagePath(name:String):String {
        if (name == null || name.length == 0) return null;

        for (candidate in [name, 'assets/images/$name']) {
            final file = haxe.io.Path.extension(candidate).length == 0 ? candidate + '.png' : candidate;
            if (AssetPath.exists(file)) return AssetPath.resolve(file);
        }
        return null;
    }

    /** 取得（并缓存）皮肤位图；失败返回 null。 */
    public static function acquireGraphic(name:String):FlxGraphic {
        if (name == null || name.length == 0) return null;

        final cached = graphics.get(name);
        if (cached != null) {
            if (!cached.isDestroyed) return cached;
            graphics.remove(name);
        }

        final imagePath = resolveImagePath(name);
        if (imagePath == null) return null;

        // persist：共享纹理不会因为个别精灵销毁而释放，避免同一皮肤反复解码 / 上传。
        final graphic = FlxGraphic.fromFile(imagePath, imagePath, true, false, true);
        if (graphic == null) return null;

        graphics.set(name, graphic);
        return graphic;
    }

    /**
     * 取得（并缓存）皮肤的 Sparrow 帧集合；没有对应 XML 时返回 null。
     *
     * 返回的集合由缓存持有，多个精灵可以共享；`FlxSprite.destroy()` 不会销毁它。
     */
    public static function acquireFrames(name:String, graphic:FlxGraphic):FlxAtlasFrames {
        if (name == null || name.length == 0 || graphic == null) return null;

        final cached = atlases.get(name);
        if (cached != null) return cached;

        final imagePath = resolveImagePath(name);
        if (imagePath == null) return null;

        final extension = haxe.io.Path.extension(imagePath).length;
        final xmlPath = imagePath.substr(0, imagePath.length - extension - (extension > 0 ? 1 : 0)) + '.xml';
        if (!AssetPath.exists(xmlPath)) return null;

        final frames = FlxAtlasFrames.fromSparrow(graphic, sys.io.File.getContent(AssetPath.resolve(xmlPath)));
        if (frames == null) return null;

        atlases.set(name, frames);
        return frames;
    }

    /** 释放全部皮肤缓存（切换曲目 / 返回菜单时调用可回收显存与内存）。 */
    public static function clear():Void {
        for (graphic in graphics) {
            if (graphic != null) graphic.destroy();
        }
        graphics.clear();
        atlases.clear();
    }
}
