package gge.framework.backend;

import gge.framework.flixel.sound.FlxSound;
import gge.engine.graphic.BitmapData;

import haxe.Resource;
import gge.engine.path.Path as PathUtil;

/**
 * 框架层资源路径与位图缓存。
 *
 * 分层约定：
 * - 纯路径逻辑（normalize / join / resolve(base, path) / extension / relativePath）
 *   全部在 `gge.engine.path.Path`，不依赖文件系统与当前工作目录；
 * - 本类只负责文件系统操作与资源加载（存在性检查、按 cwd→exe 目录回退读盘、LRU 位图缓存）。
 */
class Path {
    /** 位图缓存的总字节预算（按 `rowPitch * height` 估算），超出后淘汰最久未使用的条目。 */
    static final CACHE_MAX_BYTES:Int = 128 * 1024 * 1024;
    /** 位图缓存的最大条目数，避免大量小图只受字节预算约束。 */
    static final CACHE_MAX_ENTRIES:Int = 1024;

    static final CACHED_OFFEN_USE_BITMAPDATA:Map<String,BitmapData> = new Map();
    static final CACHE_ENTRY_BYTES:Map<String,Int> = new Map();
    // 使用顺序双向链表（队首最新 / 队尾最旧）：touch / remove / trim 均为 O(1)。
    static final CACHE_NODES:Map<String,BitmapCacheNode> = new Map();
    static var cacheHead:BitmapCacheNode = null;
    static var cacheTail:BitmapCacheNode = null;
    static var cacheEntries:Int = 0;
    static var cacheBytes:Int = 0;

    /** 可执行文件所在目录（惰性缓存，用于相对路径兜底）。 */
    static var programDirectory:String = null;

    static function getProgramDirectory():String {
        if (programDirectory == null) {
            final programPath = Sys.programPath();
            programDirectory = (programPath == null || programPath.length == 0)
                ? ''
                : PathUtil.directory(programPath);
        }
        return programDirectory;
    }

    /** 返回相对路径在可执行文件目录下的对应路径（保留结尾的分隔符）。 */
    static function getProgramPath(key:String):String {
        final directory = getProgramDirectory();
        if (key == null || key.length == 0 || directory.length == 0 || PathUtil.isAbsolute(key)) return key;

        final joined = PathUtil.normalize(PathUtil.join([directory, key]));
        return PathUtil.hasTrailingSeparator(key) && !PathUtil.hasTrailingSeparator(joined) ? joined + '/' : joined;
    }

    /**
     * 把资源路径解析为实际可读取的路径：优先当前工作目录，找不到再回退到
     * 可执行文件所在目录（与“资源挨着 exe”的发布布局一致）。
     *
     * 两处都不存在时原样返回 `key`，调用方仍可按原路径报错或走自己的回退逻辑。
     */
    public static function resolve(key:String):String {
        if (key == null || key.length == 0) return key;

        final normalized = PathUtil.normalize(key);
        if (sys.FileSystem.exists(normalized)) return normalized;

        final withoutDotSlash = StringTools.startsWith(normalized, './')
            ? normalized.substr(2)
            : StringTools.startsWith(normalized, '.\\')
                ? normalized.substr(2)
                : normalized;

        // normalized 已在上面检查过不存在；这里只尝试其余候选并去重，避免重复 stat。
        final candidates:Array<String> = [];
        if (withoutDotSlash != normalized) candidates.push(withoutDotSlash);
        final programNormalized = getProgramPath(normalized);
        if (programNormalized != normalized) candidates.push(programNormalized);
        final programWithout = getProgramPath(withoutDotSlash);
        if (programWithout != programNormalized && programWithout != withoutDotSlash && programWithout != normalized) {
            candidates.push(programWithout);
        }
        final programRaw = getProgramPath(key);
        if (programRaw != programWithout && programRaw != programNormalized) candidates.push(programRaw);

        for (candidate in candidates) {
            if (candidate != null && candidate.length > 0 && sys.FileSystem.exists(candidate)) {
                return PathUtil.normalize(candidate);
            }
        }
        return normalized;
    }

    /** 与 {@link resolve} 语义一致的存在性检查。 */
    public static function exists(key:String):Bool {
        if (key == null || key.length == 0) return false;

        final normalized = PathUtil.normalize(key);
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
        return isEmbed ? 'embed:$key' : 'file:' + PathUtil.normalize(key);
    }

    /** 把节点挪到链表头（最近使用）。 */
    static function pushHead(node:BitmapCacheNode):Void {
        node.prev = null;
        node.next = cacheHead;
        if (cacheHead != null) cacheHead.prev = node else cacheTail = node;
        cacheHead = node;
    }

    static function unlinkNode(node:BitmapCacheNode):Void {
        if (node.prev != null) node.prev.next = node.next else if (cacheHead == node) cacheHead = node.next;
        if (node.next != null) node.next.prev = node.prev else if (cacheTail == node) cacheTail = node.prev;
        node.prev = null;
        node.next = null;
    }

    /** 把缓存键标记为“最近使用”（O(1)，只调整链表指针）。 */
    static function touchCacheEntry(cacheKey:String):Void {
        final node = CACHE_NODES.get(cacheKey);
        if (node == null || cacheHead == node) return;
        unlinkNode(node);
        pushHead(node);
    }

    /** 从缓存移除条目：只解除缓存引用；若已被 FlxGraphic 接管则由其决定何时销毁。 */
    static function removeCacheEntry(cacheKey:String):Void {
        final evicted = CACHED_OFFEN_USE_BITMAPDATA.get(cacheKey);
        CACHED_OFFEN_USE_BITMAPDATA.remove(cacheKey);

        final bytes = CACHE_ENTRY_BYTES.get(cacheKey);
        if (bytes != null) {
            cacheBytes -= bytes;
            CACHE_ENTRY_BYTES.remove(cacheKey);
        }

        final node = CACHE_NODES.get(cacheKey);
        if (node != null) {
            unlinkNode(node);
            CACHE_NODES.remove(cacheKey);
            if (cacheEntries > 0) cacheEntries--;
        }

        if (evicted != null) {
            // 通知 FlxGraphic：缓存不再持有该位图。没有精灵引用时立即释放原生内存，
            // 否则在最后一个精灵释放时销毁，避免被淘汰的位图永久泄漏。
            gge.framework.flixel.graphic.FlxGraphic.onPathEvicted(evicted);
        }
    }

    /** 按预算与条目上限淘汰最久未使用的位图。 */
    static function trimCache():Void {
        while (cacheTail != null && (cacheBytes > CACHE_MAX_BYTES || cacheEntries > CACHE_MAX_ENTRIES)) {
            removeCacheEntry(cacheTail.key);
        }
    }

    /** 写入缓存；同一张位图已缓存时只刷新使用顺序。 */
    static function storeCacheEntry(cacheKey:String, bitmap:BitmapData):Void {
        if (bitmap == null || !bitmap.isValid) return;

        final existing = CACHED_OFFEN_USE_BITMAPDATA.get(cacheKey);
        if (existing == bitmap) {
            bitmap.cacheManaged = true;
            touchCacheEntry(cacheKey);
            return;
        }
        if (existing != null) removeCacheEntry(cacheKey);

        final bytes = bitmap.rowPitch.toInt() * bitmap.height;
        if (bytes <= 0 || bytes > CACHE_MAX_BYTES) return; // 单张就超出预算，不放进缓存

        bitmap.cacheManaged = true;
        CACHED_OFFEN_USE_BITMAPDATA.set(cacheKey, bitmap);
        CACHE_ENTRY_BYTES.set(cacheKey, bytes);
        cacheBytes += bytes;

        final node = new BitmapCacheNode(cacheKey);
        CACHE_NODES.set(cacheKey, node);
        pushHead(node);
        cacheEntries++;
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
            final resolved = resolve(key);
            ret = BitmapData.fromPngFile(resolved);
            if (ret == null) {
                final fallback = getProgramPath(key);
                if (fallback != resolved) ret = BitmapData.fromPngFile(fallback);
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
                embedded.destroy();
                Sys.println('Path::loadSound -> 无法加载声音数据："$key" (内嵌音频解码失败)');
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

    /** 当前位图缓存条目数量。 */
    public static var cacheCount(get, never):Int;
    inline static function get_cacheCount():Int return cacheEntries;

    /** 当前位图缓存占用字节数（按贴图行距估算）。 */
    public static var cacheSizeBytes(get, never):Int;
    inline static function get_cacheSizeBytes():Int return cacheBytes;

    /** 清空位图缓存；返回被移出的条目数。仍在被 FlxGraphic 使用的纹理只解除缓存。 */
    public static function clearCache():Int {
        var removed = 0;
        while (cacheTail != null) {
            final key = cacheTail.key;
            removeCacheEntry(key);
            removed++;
        }
        cacheEntries = 0;
        cacheBytes = 0;
        cacheHead = null;
        cacheTail = null;
        return removed;
    }
}

/** 位图缓存 LRU 链表节点。 */
private class BitmapCacheNode {
    public var key:String;
    public var prev:BitmapCacheNode = null;
    public var next:BitmapCacheNode = null;

    public function new(key:String) {
        this.key = key;
    }
}