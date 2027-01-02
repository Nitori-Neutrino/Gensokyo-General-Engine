package gge.framework.flixel.util;

import gge.framework.flixel.FlxSprite;
import gge.framework.flixel.graphic.FlxGraphic;
import gge.engine.graphic.BitmapData;

/**
 * 渐变纹理工具（对应 HaxeFlixel 的 `FlxGradient`）。
 *
 * `rotation` 只支持 90（自上而下）和 0（自左向右），其它值按 90 处理；
 * `chunkSize` 控制每次填充的像素行数。
 *
 * 生成结果按尺寸、颜色表、chunk、方向与 smooth 缓存为共享 `FlxGraphic`：
 * - `createGradientFlxSprite()` 每次创建新精灵但复用同一纹理，避免重复填充像素与重复 GPU 上传；
 * - `createGradientBitmap()` 返回缓存位图，调用方不应直接销毁或原地改写（需要独立修改请复制）；
 * - 缓存通过 `clearCache()` 统一释放，最多保留 `MAX_CACHE_ENTRIES` 项（LRU 淘汰）。
 */
class FlxGradient {
    public static inline var MAX_CACHE_ENTRIES:Int = 64;

    public static var cacheHits(default, null):Int = 0;
    public static var cacheMisses(default, null):Int = 0;
    public static var cacheEvictions(default, null):Int = 0;
    public static var cacheCount(get, never):Int;

    static final cache:Map<String, FlxGraphic> = new Map();
    static final cacheOrder:Array<String> = [];

    inline static function get_cacheCount():Int {
        return cacheOrder.length;
    }

    public static function createGradientFlxSprite(width:Int, height:Int, colors:Array<Int>, ?chunkSize:Int = 1,
            ?rotation:Int = 90, ?smooth:Bool = true):FlxSprite {
        final sprite = new FlxSprite();
        final graphic = acquireGraphic(width, height, colors, chunkSize, rotation, smooth);
        if (graphic != null) sprite.loadGraphic(graphic, false, 0, 0);
        return sprite;
    }

    public static function createGradientBitmap(width:Int, height:Int, colors:Array<Int>, ?chunkSize:Int = 1,
            ?rotation:Int = 90, ?smooth:Bool = true):BitmapData {
        final graphic = acquireGraphic(width, height, colors, chunkSize, rotation, smooth);
        return graphic != null && !graphic.isDestroyed ? graphic.bitmap : null;
    }

    /** 清空渐变纹理缓存并释放不再使用的缓存纹理。 */
    public static function clearCache():Void {
        for (key in cacheOrder) {
            final graphic = cache.get(key);
            if (graphic != null) releaseCachedGraphic(graphic);
        }
        cache.clear();
        cacheOrder.resize(0);
    }

    /** `clearCache` 的兼容别名。 */
    public static inline function clearGradientCache():Void {
        clearCache();
    }

    /** 重置缓存命中统计（不影响已缓存纹理）。 */
    public static function resetCacheStats():Void {
        cacheHits = 0;
        cacheMisses = 0;
        cacheEvictions = 0;
    }

    static function acquireGraphic(width:Int, height:Int, colors:Array<Int>, chunkSize:Int, rotation:Int,
            smooth:Bool):FlxGraphic {
        if (!isValidRequest(width, height, colors)) return null;

        final safeChunk = chunkSize < 1 ? 1 : chunkSize;
        final safeRotation = rotation == 0 ? 0 : 90;
        final safeSmooth = smooth;
        final key = buildKey(width, height, colors, safeChunk, safeRotation, safeSmooth);
        final cached = cache.get(key);
        if (cached != null && !cached.isDestroyed && cached.bitmap != null && cached.bitmap.isValid) {
            cacheHits++;
            touchCacheKey(key);
            return cached;
        }
        if (cached != null) {
            cache.remove(key);
            cacheOrder.remove(key);
            releaseCachedGraphic(cached);
        }

        cacheMisses++;
        final bitmap = generateGradientBitmap(width, height, colors, safeChunk, safeRotation);
        if (bitmap == null) return null;

        final graphic = FlxGraphic.fromBitmapData(bitmap, false, 'gradient:$key', true);
        if (graphic == null) {
            bitmap.destroy();
            return null;
        }
        cache.set(key, graphic);
        cacheOrder.push(key);
        evictOldest();
        return graphic;
    }

    static function touchCacheKey(key:String):Void {
        final index = cacheOrder.indexOf(key);
        if (index >= 0 && index != cacheOrder.length - 1) {
            cacheOrder.splice(index, 1);
            cacheOrder.push(key);
        }
    }

    static function evictOldest():Void {
        while (cacheOrder.length > MAX_CACHE_ENTRIES) {
            final victim = cacheOrder.shift();
            if (victim == null) continue;
            final graphic = cache.get(victim);
            cache.remove(victim);
            cacheEvictions++;
            if (graphic != null) releaseCachedGraphic(graphic);
        }
    }

    static function releaseCachedGraphic(graphic:FlxGraphic):Void {
        if (graphic == null || graphic.isDestroyed) return;
        // 仍在使用的纹理不能立即销毁；解除持久标记后由最后一个 FlxSprite 释放时回收。
        graphic.persist = false;
        graphic.destroyOnNoUse = true;
        if (graphic.useCount <= 0) graphic.destroy();
    }

    static function isValidRequest(width:Int, height:Int, colors:Array<Int>):Bool {
        return width > 0 && height > 0 && colors != null && colors.length > 0;
    }

    static function buildKey(width:Int, height:Int, colors:Array<Int>, chunkSize:Int, rotation:Int,
            smooth:Bool):String {
        final buffer = new StringBuf();
        buffer.add(width);
        buffer.add('x');
        buffer.add(height);
        buffer.add('|c');
        buffer.add(chunkSize);
        buffer.add('|r');
        buffer.add(rotation);
        buffer.add('|s');
        buffer.add(smooth ? '1' : '0');
        buffer.add('|');
        var index = 0;
        while (index < colors.length) {
            if (index > 0) buffer.add(',');
            buffer.add(colors[index++]);
        }
        return buffer.toString();
    }

    static function generateGradientBitmap(width:Int, height:Int, colors:Array<Int>, chunkSize:Int,
            rotation:Int):BitmapData {
        final bitmap = BitmapData.create(width, height);
        final chunk:Int = chunkSize < 1 ? 1 : chunkSize;
        final vertical = rotation != 0;
        final size:Int = vertical ? height : width;
        final steps:Int = Std.int(Math.max(1, Math.ceil(size / chunk)));

        for (i in 0...steps) {
            final offset = i * chunk;
            if (offset >= size) break;

            final color = sample(colors, steps == 1 ? 0 : offset / Math.max(1, size - 1));
            final span:Int = Std.int(Math.min(chunk, size - offset));
            bitmap.fillRect(vertical ? 0 : offset, vertical ? offset : 0,
                vertical ? width : span, vertical ? span : height, color & 0xFF,
                (color >>> 8) & 0xFF, (color >>> 16) & 0xFF, (color >>> 24) & 0xFF);
        }

        return bitmap;
    }

    /** 在颜色表上按 0..1 的位置线性插值。 */
    static function sample(colors:Array<Int>, position:Float):Int {
        if (colors.length == 1) return colors[0];

        final scaled = Math.min(1, Math.max(0, position)) * (colors.length - 1);
        final index:Int = Std.int(Math.min(colors.length - 2, Std.int(scaled)));
        final t = scaled - index;
        return lerpColor(colors[index], colors[index + 1], t);
    }

    static function lerpColor(from:Int, to:Int, t:Float):Int {
        final a = lerpChannel((from >>> 24) & 0xFF, (to >>> 24) & 0xFF, t);
        final r = lerpChannel((from >> 16) & 0xFF, (to >> 16) & 0xFF, t);
        final g = lerpChannel((from >> 8) & 0xFF, (to >> 8) & 0xFF, t);
        final b = lerpChannel(from & 0xFF, to & 0xFF, t);
        return (a << 24) | (r << 16) | (g << 8) | b;
    }

    static inline function lerpChannel(from:Int, to:Int, t:Float):Int {
        return Math.round(from + (to - from) * t);
    }
}