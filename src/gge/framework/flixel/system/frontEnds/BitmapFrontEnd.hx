package gge.framework.flixel.system.frontEnds;

import gge.framework.flixel.graphic.FlxGraphic;
import gge.framework.flixel.graphic.FlxGraphicAsset;

/**
 * 纹理缓存（对应 HaxeFlixel 的 `flixel.system.frontEnds.BitmapFrontEnd`）。
 *
 * `FlxG.bitmap` 就是这个对象，是纹理资源的统一入口：按资源键缓存 {@link FlxGraphic}，
 * 并在需要时释放位图。约定：
 * - 一张纹理只登记在一个缓存键下（`FlxGraphic.cacheKey` 始终与 `_cache` 一致）；
 * - 同名旧纹理不会因为旧对象的 `remove()` 误删新登记的缓存项；
 * - 使用中 / persistent / 禁止自动销毁的纹理不会被 `clear()` / `clearUnused()` 提前释放。
 */
class BitmapFrontEnd {
    /** 资源键 -> 纹理。保留公开以兼容 `Paths` 等直接访问 `_cache` 的旧代码。 */
    public var _cache:Map<String, FlxGraphic> = new Map();

    var _lastUniqueKeyIndex:Int = 0;

    public function new() {}

    /**
     * 加入缓存并返回纹理。
     *
     * @param asset 纹理来源（`FlxGraphic` / 位图 / 路径）
     * @param updateGraphics true 时若同一键已有存活纹理则复用缓存项；
     *                       false 时用新纹理替换旧缓存登记（旧纹理不销毁）
     * @param shareKey true 时用纹理自身的 key 作为缓存键；false 时不登记缓存
     */
    public function add(asset:FlxGraphicAsset, updateGraphics:Bool = true, shareKey:Bool = true):FlxGraphic {
        if (asset == null) return null;

        // 路径来源优先命中缓存，避免同一路径重复解码后才在 add 中去重。
        if (shareKey && Std.isOfType(asset, String)) {
            final path:String = cast asset;
            if (path == null || path.length == 0) return null;
            final cached = get(path);
            if (cached != null) return cached;
        }

        final graphic = FlxGraphicAsset.resolve(cast asset);
        if (graphic == null || graphic.isDestroyed) return null;

        if (!shareKey) return graphic;

        var key = graphic.key;
        if (key == null || key.length == 0) {
            key = getUniqueKey();
            graphic.key = key;
        }

        final cached = get(key);
        if (cached != null) {
            if (cached == graphic) {
                if (graphic.cacheKey != key) attachKey(graphic, key);
                return graphic;
            }
            if (updateGraphics) return cached;
            detachKey(cached);
        }

        attachKey(graphic, key);
        return graphic;
    }

    /** 直接登记一个 `FlxGraphic`（不查缓存；同键旧纹理只解除登记，不销毁）。 */
    public function addGraphic(graphic:FlxGraphic):FlxGraphic {
        if (graphic == null || graphic.isDestroyed) return null;

        var key = graphic.key;
        if (key == null || key.length == 0) {
            key = getUniqueKey();
            graphic.key = key;
        }
        attachKey(graphic, key);
        return graphic;
    }

    /** 按缓存键查询；已销毁的纹理视作不存在并自动清理失效条目。 */
    public function get(key:String):Null<FlxGraphic> {
        if (key == null) return null;
        final graphic = _cache.get(key);
        if (graphic == null) return null;
        if (graphic.isDestroyed) {
            if (_cache.get(key) == graphic) _cache.remove(key);
            if (graphic.cacheKey == key) graphic.cacheKey = null;
            return null;
        }
        return graphic;
    }

    public function exists(key:String):Bool {
        return key != null && get(key) != null;
    }

    /** HaxeFlixel 兼容别名。 */
    public inline function checkCache(key:String):Bool {
        return exists(key);
    }

    /** 该纹理是否登记在缓存里且仍然存活。 */
    public function existsGraphic(graphic:FlxGraphic):Bool {
        return graphic != null && !graphic.isDestroyed && graphic.cacheKey != null
            && _cache.get(graphic.cacheKey) == graphic;
    }

    /** 迭代当前存活缓存键的快照；遍历期间移除缓存不会影响迭代。 */
    public function keys():Iterator<String> {
        return getKeys().iterator();
    }

    /** 当前存活缓存键的快照列表。 */
    public function getKeys():Array<String> {
        final raw:Array<String> = [];
        for (key in _cache.keys()) raw.push(key);

        final result:Array<String> = [];
        for (key in raw) {
            if (get(key) != null) result.push(key);
        }
        return result;
    }

    /** 查找使用指定位图的缓存键（没有则返回 null）。 */
    public function findKeyForBitmap(bitmap:gge.engine.graphic.BitmapData):Null<String> {
        if (bitmap == null) return null;
        final raw:Array<String> = [];
        for (key in _cache.keys()) raw.push(key);
        for (key in raw) {
            final graphic = get(key);
            if (graphic != null && graphic.bitmap == bitmap) return key;
        }
        return null;
    }

    /**
     * 移除纹理；仅当没有精灵仍在使用且允许自动释放时才销毁位图。
     *
     * 只移除确实指向该纹理的缓存项：即使旧对象的 `cacheKey` 与新登记的同键纹理
     * 重叠，也不会误删新纹理。
     */
    public function remove(graphic:FlxGraphic):Void {
        if (graphic == null) return;

        detachKey(graphic);
        // 兼容 cacheKey 丢失但 key 仍指向自身的情况。
        if (graphic.key != null && _cache.get(graphic.key) == graphic) {
            _cache.remove(graphic.key);
        }

        // 调用方可能仍有 FlxSprite 持有该 graphic；等最后一个精灵释放时
        // FlxSprite 会再次调用 remove，此时 useCount 为 0 再真正销毁。
        if (!graphic.isDestroyed && graphic.destroyOnNoUse && !graphic.persist && graphic.useCount <= 0) {
            graphic.destroy();
        }
    }

    /** 按缓存键移除并视引用情况释放纹理。 */
    public function removeByKey(key:String):Void {
        if (key == null) return;
        final graphic = _cache.get(key);
        if (graphic == null) return;

        if (_cache.get(key) == graphic) _cache.remove(key);
        if (graphic.cacheKey == key) graphic.cacheKey = null;

        if (!graphic.isDestroyed && graphic.destroyOnNoUse && !graphic.persist && graphic.useCount <= 0) {
            graphic.destroy();
        }
    }

    /** 无引用且非持久时移除该纹理。 */
    public function removeIfNoUse(graphic:FlxGraphic):Void {
        if (graphic != null && graphic.useCount <= 0 && !graphic.persist) remove(graphic);
    }

    /** 清空全部纹理；正在使用 / 持久化的纹理只解除缓存，不提前释放位图。 */
    public function clear():Void {
        final removed:Array<FlxGraphic> = [];
        collectUniqueGraphics(removed);
        _cache = new Map();

        for (graphic in removed) {
            graphic.cacheKey = null;
            if (!graphic.isDestroyed && graphic.destroyOnNoUse && !graphic.persist && graphic.useCount <= 0) {
                graphic.destroy();
            }
        }
    }

    /** 移除所有无引用、非持久且允许自动销毁的缓存项。 */
    public function clearUnused():Void {
        final keys = getKeys();
        for (key in keys) {
            final graphic = _cache.get(key);
            if (graphic != null && !graphic.isDestroyed && graphic.useCount <= 0
                && !graphic.persist && graphic.destroyOnNoUse) {
                removeByKey(key);
            }
        }
    }

    /** 强制清空并销毁所有缓存纹理（无视 reference count / persist）。 */
    public function reset():Void {
        final removed:Array<FlxGraphic> = [];
        collectUniqueGraphics(removed);
        _cache = new Map();

        for (graphic in removed) {
            graphic.cacheKey = null;
            if (!graphic.isDestroyed) graphic.destroy();
        }
    }

    /** 生成缓存键：优先 `userKey`，其次 `systemKey`；`unique` 或空键时生成唯一键。 */
    public function generateKey(systemKey:Null<String>, userKey:Null<String>, unique:Bool = false):String {
        var key:String = userKey != null && userKey.length > 0 ? userKey : systemKey;
        if (unique || key == null || key.length == 0) key = getUniqueKey(key);
        return key;
    }

    /** 生成不冲突的唯一缓存键（基于 `baseKey`，默认 `pixels`）。 */
    public function getUniqueKey(?baseKey:String):String {
        final base = baseKey != null && baseKey.length > 0 ? baseKey : 'pixels';
        if (!checkCache(base)) return base;

        var index = _lastUniqueKeyIndex;
        var uniqueKey:String;
        do {
            index++;
            uniqueKey = base + index;
        } while (checkCache(uniqueKey));

        _lastUniqueKeyIndex = index;
        return uniqueKey;
    }

    /** 类来源资源（`FlxGraphic.fromClass`）的推荐缓存键。 */
    public inline function getKeyForClass(sourceClass:Class<Dynamic>):String {
        return Type.getClassName(sourceClass);
    }

    /** 把一个纹理登记到指定键下；保持“一张纹理只占一个键”的不变量。 */
    function attachKey(graphic:FlxGraphic, key:String):Void {
        if (graphic == null || key == null || key.length == 0) return;

        final previousKey = graphic.cacheKey;
        if (previousKey != null && previousKey != key && _cache.get(previousKey) == graphic) {
            _cache.remove(previousKey);
        }

        final previousGraphic = _cache.get(key);
        if (previousGraphic != null && previousGraphic != graphic && previousGraphic.cacheKey == key) {
            previousGraphic.cacheKey = null;
        }

        _cache.set(key, graphic);
        graphic.cacheKey = key;
    }

    /** 仅解除该纹理自己的缓存登记（不触碰同键的其它纹理对象）。 */
    function detachKey(graphic:FlxGraphic):Void {
        if (graphic == null) return;
        final key = graphic.cacheKey;
        if (key != null) {
            if (_cache.get(key) == graphic) _cache.remove(key);
            graphic.cacheKey = null;
        }
    }

    function collectUniqueGraphics(out:Array<FlxGraphic>):Void {
        for (graphic in _cache) {
            if (graphic == null) continue;
            var seen = false;
            for (existing in out) {
                if (existing == graphic) {
                    seen = true;
                    break;
                }
            }
            if (!seen) out.push(graphic);
        }
    }

    public function toString():String {
        return 'BitmapFrontEnd(${getKeys().length} graphics)';
    }
}
