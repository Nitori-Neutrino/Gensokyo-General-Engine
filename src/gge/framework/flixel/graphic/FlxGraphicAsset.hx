package gge.framework.flixel.graphic;

import gge.engine.graphic.BitmapData;

/**
 * 纹理来源（对应 HaxeFlixel 的 `FlxGraphicAsset`）。
 *
 * 接受 `FlxGraphic`、引擎原生位图和文件路径，统一解析成
 * {@link FlxGraphic}。所有转换都在编译期完成，运行时只是 Dynamic 直传。
 */
abstract FlxGraphicAsset(Dynamic) {
    inline function new(value:Dynamic) {
        this = value;
    }

    @:from public static inline function fromFlxGraphic(value:FlxGraphic):FlxGraphicAsset {
        return new FlxGraphicAsset(value);
    }

    @:from public static inline function fromBitmapData(value:BitmapData):FlxGraphicAsset {
        return new FlxGraphicAsset(value);
    }

    @:from public static inline function fromString(value:String):FlxGraphicAsset {
        return new FlxGraphicAsset(value);
    }

    @:to public inline function toFlxGraphic():FlxGraphic {
        return resolve(this);
    }

    /** 把任意来源解析成 `FlxGraphic`（失败返回 null）。 */
    public static function resolve(asset:Dynamic):FlxGraphic {
        if (asset == null) return null;
        if (Std.isOfType(asset, FlxGraphic)) {
            final graphic:FlxGraphic = cast asset;
            return graphic.isDestroyed ? null : graphic;
        }
        if (Std.isOfType(asset, BitmapData)) return FlxGraphic.fromBitmapData(cast asset);
        if (Std.isOfType(asset, String)) {
            final path = cast asset;
            if (path == null || path.length == 0) return null;
            // 字符串路径与 loadGraphicFromFile 一致，走 Path 位图缓存（同一张图只解码一次）。
            // loadBitmap 内部已完成 cwd -> exe 目录回退，失败时直接返回 null，避免重复解码。
            final bitmap = gge.framework.backend.Path.loadBitmap(path);
            if (bitmap == null || !bitmap.isValid) return null;
            return FlxGraphic.fromBitmapData(bitmap, true, path);
        }
        return null;
    }
}
