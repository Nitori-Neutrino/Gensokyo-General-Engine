package gge.framework.backend;

import gge.framework.flixel.sound.FlxSound;
import gge.engine.graphic.BitmapData;

import haxe.Resource;

class Path {
    /** 位图缓存的总字节预算（按 `rowPitch * height` 估算），超出后淘汰最久未使用的条目。 */
    static final CACHE_MAX_BYTES:Int = 128 * 1024 * 1024;
    /** 位图缓存的最大条目数，避免大量小图只受字节预算约束。 */
    static final CACHE_MAX_ENTRIES:Int = 1024;

    static final CACHED_OFFEN_USE_BITMAPDATA:Map<String,BitmapData> = new Map();
    static final CACHE_ENTRY_BYTES:Map<String,Int> = new Map();
    static final CACHE_USE_ORDER:Array<String> = [];
    static var cacheBytes:Int = 0;

    /** 可执行文件所在目录（惰性缓存，用于相对路径兜底）。 */
    static var programDirectory:String = null;

    static function getProgramDirectory():String {
        if (programDirectory == null) {
            final programPath = Sys.programPath();
            programDirectory = (programPath == null || programPath.length == 0)
                ? ''
                : haxe.io.Path.directory(programPath);
        }
        return programDirectory;
    }

    /** 返回相对路径在可执行文件目录下的对应路径（保留结尾的分隔符）。 */
    static function getProgramPath(key:String):String {
        final directory = getProgramDirectory();
        if (key == null || key.length == 0 || directory.length == 0 || haxe.io.Path.isAbsolute(key)) return key;

        final joined = haxe.io.Path.join([directory, key]);
        return (StringTools.endsWith(key, '/') || StringTools.endsWith(key, '\\')) ? joined + '/' : joined;
    }

    /**
     * 把资源路径解析为实际可读取的路径：优先当前工作目录，找不到再回退到
     * 可执行文件所在目录（与“资源挨着 exe”的发布布局一致）。
     *
     * 两处都不存在时原样返回 `key`，调用方仍可按原路径报错或走自己的回退逻辑。
     */
    public static function resolve(key:String):String {
        if (key == null || key.length == 0) return key;

        final normalized = haxe.io.Path.normalize(key);
        if (sys.FileSystem.exists(normalized)) return normalized;

        final withoutDotSlash = StringTools.startsWith(normalized, './')
            ? normalized.substr(2)
            : StringTools.startsWith(normalized, '.\\')
                ? normalized.substr(2)
                : normalized;

        final candidates = [
            normalized,
            withoutDotSlash,
            getProgramPath(normalized),
            getProgramPath(withoutDotSlash),
            getProgramPath(key)
        ];

        for (candidate in candidates) {
            if (candidate != null && candidate.length > 0 && sys.FileSystem.exists(candidate)) {
                return haxe.io.Path.normalize(candidate);
            }
        }
        return normalized;
    }

    /** 与 {@link resolve} 语义一致的存在性检查。 */
    public static function exists(key:String):Bool {
        if (key == null || key.length == 0) return false;

        final normalized = haxe.io.Path.normalize(key);
        if (sys.FileSystem.exists(normalized)) return true;

        final withoutDotSlash = StringTools.startsWith(normalized, './')
            ? normalized.substr(2)
            : StringTools.startsWith(normalized, '.\\')
                ? normalized.substr(2)
                : normalized;

        final candidates = [
            getProgramPath(normalized),
            getProgramPath(withoutDotSlash),
            getProgramPath(key)
        ];

        for (candidate in candidates) {
            if (candidate != null && candidate.length > 0 && sys.FileSystem.exists(candidate)) return true;
        }
        return false;
    }

    /** 缓存键：内嵌资源与磁盘资源分开；磁盘路径先规范化，让不同写法共享同一份位图。 */
    static function cacheKeyOf(key:String, isEmbed:Bool):String {
        return isEmbed ? 'embed:$key' : 'file:' + haxe.io.Path.normalize(key);
    }

    /** 把缓存键标记为“最近使用”。 */
    static function touchCacheEntry(cacheKey:String):Void {
        final index = CACHE_USE_ORDER.indexOf(cacheKey);
        if (index >= 0) CACHE_USE_ORDER.splice(index, 1);
        CACHE_USE_ORDER.push(cacheKey);
    }

    /** 从缓存移除条目：只解除缓存引用，不销毁位图（它可能仍被精灵/纹理使用）。 */
    static function removeCacheEntry(cacheKey:String):Void {
        CACHED_OFFEN_USE_BITMAPDATA.remove(cacheKey);

        final bytes = CACHE_ENTRY_BYTES.get(cacheKey);
        if (bytes != null) {
            cacheBytes -= bytes;
            CACHE_ENTRY_BYTES.remove(cacheKey);
        }

        final index = CACHE_USE_ORDER.indexOf(cacheKey);
        if (index >= 0) CACHE_USE_ORDER.splice(index, 1);
    }

    /** 按预算与条目上限淘汰最久未使用的位图。 */
    static function trimCache():Void {
        while (CACHE_USE_ORDER.length > 0
            && (cacheBytes > CACHE_MAX_BYTES || CACHE_USE_ORDER.length > CACHE_MAX_ENTRIES)) {
            removeCacheEntry(CACHE_USE_ORDER[0]);
        }
    }

    /** 写入缓存；同一张位图已缓存时只刷新使用顺序。 */
    static function storeCacheEntry(cacheKey:String, bitmap:BitmapData):Void {
        if (bitmap == null || !bitmap.isValid) return;

        final existing = CACHED_OFFEN_USE_BITMAPDATA.get(cacheKey);
        if (existing == bitmap) {
            touchCacheEntry(cacheKey);
            return;
        }
        if (existing != null) removeCacheEntry(cacheKey);

        final bytes = bitmap.rowPitch.toInt() * bitmap.height;
        if (bytes <= 0 || bytes > CACHE_MAX_BYTES) return; // 单张就超出预算，不放进缓存

        CACHED_OFFEN_USE_BITMAPDATA.set(cacheKey, bitmap);
        CACHE_ENTRY_BYTES.set(cacheKey, bytes);
        cacheBytes += bytes;
        CACHE_USE_ORDER.push(cacheKey);
        trimCache();
    }

    /** 读取有效缓存；失效条目顺手清除。 */
    static function getCacheEntry(cacheKey:String):Null<BitmapData> {
        final cached = CACHED_OFFEN_USE_BITMAPDATA.get(cacheKey);
        if (cached == null) return null;

        if (!cached.isValid) {
            removeCacheEntry(cacheKey);
            return null;
        }

        touchCacheEntry(cacheKey);
        return cached;
    }

    /**
     * 加载位图，并顺便写入缓存；后续相同键直接复用缓存。
     *
     * @param key 文件路径或内嵌资源名
     * @param isEmbed true 表示从 `haxe.Resource` 读取
     */
    public static function loadBitmap(key:String, isEmbed:Bool = false):Null<BitmapData> {
        if (key == null || key.length == 0) return null;

        // From Cache Load //
        final cacheKey = cacheKeyOf(key, isEmbed);
        var ret = getCacheEntry(cacheKey);
        if (ret != null) return ret;

        // Normal Load //
        if (isEmbed) {
            final bytes = Resource.getBytes(key);
            if (bytes == null) {
                Sys.println('Path::loadBitmap -> 无法加载位图数据："$key" (在内嵌资源列表中未找到)');
                return null;
            }

            ret = BitmapData.fromPngBytes(bytes);
            if (ret == null) {
                Sys.println('Path::loadBitmap -> 无法加载位图数据："$key" (内嵌图片解码失败)');
                return null;
            }
        } else {
            ret = BitmapData.fromPngFile(key);
            if (ret == null) {
                final fallback = getProgramPath(key);
                ret = BitmapData.fromPngFile(fallback);
                if (ret == null) {
                    Sys.println('Path::loadBitmap -> 无法加载位图数据："$key" (也不在路径："$fallback")');
                    return null;
                }
            }
        }

        cacheBitmap(key, isEmbed, ret);
        return ret;
    }

    public static function loadSound(key:String, isEmbed:Bool = false):Null<FlxSound> {
        if (key == null || key.length == 0) return null;

        // Normal Load //
        if(isEmbed) {
            final bytes = Resource.getBytes(key);
            if(bytes == null) {
                Sys.println('Path::loadSound -> 无法加载声音数据："$key" (在内嵌资源列表中未找到)');
                return null;
            }

            final embedded = new FlxSound();
            embedded.loadEmbeddedBytes(bytes);
            if(embedded.length <= 0) {
                Sys.println('Path::loadSound -> 无法加载声音数据："$key" (内嵌 WAV 解码失败)');
                return null;
            }
            return embedded;
        }

        final resolved = resolve(key);
        var ret = new FlxSound();
        ret.loadEmbeddedString(resolved);
        if(ret.length <= 0) {
            final fallback = getProgramPath(key);
            if(fallback != resolved) {
                ret.destroy();
                ret = new FlxSound();
                ret.loadEmbeddedString(fallback);
            }
        }

        if(ret.length <= 0) {
            ret.destroy();
            Sys.println('Path::loadSound -> 无法加载声音数据："$key" (也不在路径："${getProgramPath(key)}")');
            return null;
        }

        return ret;
    }

    /**
     * 把位图写入缓存。
     *
     * 不传 `bitmap` 时等价于“预加载”：先查缓存，缺失时从文件/内嵌资源加载。
     * 传 `bitmap` 可直接登记已经创建好的位图，避免再次解码。
     *
     * @return 实际可用的位图；加载失败或 `bitmap` 无效时返回 null
     */
    public static function cacheBitmap(key:String, isEmbed:Bool = false, ?bitmap:BitmapData):Null<BitmapData> {
        if (key == null || key.length == 0) return null;

        if (bitmap != null) {
            if (!bitmap.isValid) return null;

            storeCacheEntry(cacheKeyOf(key, isEmbed), bitmap);
            return bitmap;
        }

        return loadBitmap(key, isEmbed);
    }
}