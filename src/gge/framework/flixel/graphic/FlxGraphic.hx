package gge.framework.flixel.graphic;

import gge.engine.graphic.BitmapData;
import gge.framework.flixel.graphic.frame.FlxFramesCollection;
import gge.framework.flixel.interfaces.IFlxDestroyable;

import haxe.ds.ObjectMap;

/**
 * 纹理资源（对应 HaxeFlixel 的 `FlxGraphic`）。
 *
 * 一个 `FlxGraphic` 包住一张引擎原生 BGRA 位图，
 * 外加图集帧集合。多个 `FlxSprite` 可以共享同一个 `FlxGraphic`，引用计数由
 * {@link FlxG.bitmap}（`BitmapFrontEnd`）维护。
 */
class FlxGraphic implements IFlxDestroyable {
    static var nextId:Int = 0;
    static final graphicsByBitmap:ObjectMap<BitmapData, FlxGraphic> = new ObjectMap();

    /** 缓存键（通常是资源路径）。 */
    public var key:String;

    /** 纹理位图。 */
    public var bitmap:BitmapData;

    /** 图集帧（`loadGraphic(..., true, w, h)` 的网格帧不会写进这里）。 */
    public var frames:FlxFramesCollection;

    /** 引用计数；减到 0 且 `destroyOnNoUse` 为 true 时会被销毁。 */
    public var useCount:Int = 0;

    public var destroyOnNoUse:Bool = true;
    public var persist:Bool = false;
    public var cachePersist:Bool = false;

    /** 由 `FlxG.bitmap` 管理的缓存键；空表示未登记。 */
    @:allow(gge.framework.flixel.system.frontEnds.BitmapFrontEnd)
    public var cacheKey(default, null):String;

    public function new(?bitmap:BitmapData, ?key:String) {
        this.bitmap = bitmap;
        this.key = key != null ? key : 'graphic${nextId++}';
        if (bitmap != null) graphicsByBitmap.set(bitmap, this);
    }

    public var width(get, never):Int;

    inline function get_width():Int {
        return bitmap == null ? 0 : bitmap.width;
    }

    public var height(get, never):Int;

    inline function get_height():Int {
        return bitmap == null ? 0 : bitmap.height;
    }

    /** 原生纹理句柄；没有位图时为 0。 */
    public var handle(get, never):cpp.UInt64;

    inline function get_handle():cpp.UInt64 {
        return bitmap == null ? 0 : bitmap.handle;
    }

    public var isDestroyed(get, never):Bool;

    inline function get_isDestroyed():Bool {
        return bitmap == null;
    }

    /** `IFlxDestroyable` 统一销毁状态；`destroy()` 完成后为 true。 */
    public var destroyed(default, null):Bool = false;

    public function clone():FlxGraphic {
        if (bitmap == null || !bitmap.isValid) return new FlxGraphic(null, key);
        final copy = new FlxGraphic(BitmapData.createWithPixels(bitmap.width, bitmap.height,
            bitmap.rowPitch.toInt(), bitmap.copyPixels(), bitmap.alphaMode), key);
        copy.destroyOnNoUse = destroyOnNoUse;
        copy.persist = persist;
        copy.cachePersist = cachePersist;
        return copy;
    }

    /** 设置图集帧（`FlxAtlasFrames` 会调用）。 */
    @:allow(gge.framework.flixel.graphic.frame)
    function setFrames(value:FlxFramesCollection):Void {
        frames = value;
    }

    public function destroy():Void {
        if (destroyed) return;
        destroyed = true;
        if (bitmap != null) {
            graphicsByBitmap.remove(bitmap);
            bitmap.destroy();
            bitmap = null;
        }
        final oldFrames = frames;
        frames = null;
        if (oldFrames != null) oldFrames.destroy();
    }

    public function toString():String {
        return 'FlxGraphic($key, $width x $height)';
    }

    // ------------------------------------------------------------ 工厂

    /**
    * 包装一张引擎原生位图。
     *
     * @param destroyOnNoUse 引用计数归零时是否销毁位图
     */
    public static function fromBitmapData(bitmap:BitmapData, destroyOnNoUse:Bool = true, ?key:String,
            persist:Bool = false, cachePersist:Bool = false):FlxGraphic {
        if (bitmap == null || !bitmap.isValid) return null;

        final existing = graphicsByBitmap.get(bitmap);
        if (existing != null) {
            if (existing.isDestroyed) {
                graphicsByBitmap.remove(bitmap);
            } else {
                // 同一张位图后来被 Path 缓存接管时，旧 FlxGraphic 也不能再自动销毁它；
                // 新的调用方声明不拥有位图时同样要下调销毁标记。
                if (bitmap.cacheManaged || !destroyOnNoUse) existing.destroyOnNoUse = false;
                if (persist) existing.persist = true;
                if (cachePersist) existing.cachePersist = true;
                return existing;
            }
        }

        final graphic = new FlxGraphic(bitmap, key);
        // Path 缓存持有的共享位图不能因精灵引用计数归零而销毁（否则缓存失效、重复解码 PNG）。
        graphic.destroyOnNoUse = destroyOnNoUse && !bitmap.cacheManaged;
        graphic.persist = persist;
        graphic.cachePersist = cachePersist;
        return graphic;
    }

    /**
     * Path 缓存淘汰某张位图后调用：解除“永不销毁”的约束，
     * 并在当前没有精灵引用时立刻释放，避免被淘汰的位图被 graphicsByBitmap 永久持有。
     */
    public static function onPathEvicted(bitmap:BitmapData):Void {
        if (bitmap == null) return;
        bitmap.cacheManaged = false;
        final graphic = graphicsByBitmap.get(bitmap);
        if (graphic == null) {
            if (bitmap.isValid) bitmap.destroy();
            return;
        }
        graphic.destroyOnNoUse = true;
        if (graphic.useCount <= 0 && !graphic.persist) {
            graphicsByBitmap.remove(bitmap);
            graphic.destroy();
        }
    }

    public static inline function fromNativeBitmapData(bitmap:BitmapData, destroyOnNoUse:Bool = true, ?key:String,
            persist:Bool = false, cachePersist:Bool = false):FlxGraphic {
        return fromBitmapData(bitmap, destroyOnNoUse, key, persist, cachePersist);
    }

    /**
     * 从内嵌资源类创建位图。
     *
     * 用法与 HaxeFlixel 一致：FlxGraphic.fromClass(MyBitmapData)，其中
     * MyBitmapData extends BitmapData，构造参数全部可选。
     */
    public static function fromClass(sourceClass:Class<Dynamic>):FlxGraphic {
        if (sourceClass == null) return null;

        final created:Dynamic = try Type.createInstance(sourceClass, []) catch (_:Dynamic) null;
        if (!Std.isOfType(created, BitmapData)) return null;
        return fromBitmapData(cast created);
    }
    /** 从 WIC 支持的图片文件（PNG / JPEG / BMP）加载。 */
    public static function fromFile(path:String, ?key:String, destroyOnNoUse:Bool = true, cachePersist:Bool = false,
            persist:Bool = false):FlxGraphic {
        if (path == null || path.length == 0) return null;

        // 走 Path 位图缓存：同一路径只解码一次。
        final bitmap = gge.framework.backend.Path.loadBitmap(path);
        if (bitmap == null) return null;

        return fromBitmapData(bitmap, destroyOnNoUse, key != null ? key : path, persist, cachePersist);
    }
}
