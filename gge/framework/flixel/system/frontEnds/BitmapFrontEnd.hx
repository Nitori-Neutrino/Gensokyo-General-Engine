package gge.framework.flixel.system.frontEnds;

import gge.framework.flixel.graphics.FlxGraphic;
import gge.framework.flixel.graphics.FlxGraphicAsset;

/**
 * 纹理缓存（对应 HaxeFlixel 的 `flixel.system.frontEnds.BitmapFrontEnd`）。
 *
 * `FlxG.bitmap` 就是这个对象；按资源键缓存 {@link FlxGraphic}，并在需要时释放位图。
 */
class BitmapFrontEnd {
    /** 资源键 -> 纹理。`Paths` 里的 `@:access` 会直接读这个表。 */
    public var _cache:Map<String, FlxGraphic> = new Map();

    public function new() {}

    /**
     * 加入缓存并返回纹理。
     *
     * @param asset 纹理来源（`FlxGraphic` / 位图 / 路径）
     * @param shareKey true 时用纹理自身的 key 作为缓存键
     */
    public function add(asset:FlxGraphicAsset, updateGraphics:Bool = true, shareKey:Bool = true):FlxGraphic {
        final graphic = FlxGraphicAsset.resolve(cast asset);
        if (graphic == null) return null;

        final key = shareKey ? graphic.key : null;
        if (key == null) return graphic;

        final cached = _cache.get(key);
        if (cached != null) return cached;

        _cache.set(key, graphic);
        graphic.cacheKey = key;
        return graphic;
    }

    /** 直接登记一个 `FlxGraphic`（不查缓存）。 */
    public function addGraphic(graphic:FlxGraphic):FlxGraphic {
        if (graphic == null) return null;
        _cache.set(graphic.key, graphic);
        graphic.cacheKey = graphic.key;
        return graphic;
    }

    public function get(key:String):FlxGraphic {
        if (key == null) return null;
        return _cache.get(key);
    }

    public function exists(key:String):Bool {
        return key != null && _cache.exists(key);
    }

    /** 该纹理是否登记在缓存里。 */
    public function existsGraphic(graphic:FlxGraphic):Bool {
        return graphic != null && graphic.cacheKey != null && _cache.get(graphic.cacheKey) == graphic;
    }

    public function keys():Iterator<String> {
        return _cache.keys();
    }

    public function getKeys():Array<String> {
        final result:Array<String> = [];
        for (key in _cache.keys()) result.push(key);
        return result;
    }

    /** 移除纹理；`destroyOnNoUse` 为 true 时一并释放位图。 */
    public function remove(graphic:FlxGraphic):Void {
        if (graphic == null) return;

        if (graphic.cacheKey != null) {
            _cache.remove(graphic.cacheKey);
            graphic.cacheKey = null;
        }

        if (graphic.destroyOnNoUse) graphic.destroy();
    }

    /** 清空全部纹理。 */
    public function clear():Void {
        final removed:Array<FlxGraphic> = [];
        for (graphic in _cache) removed.push(graphic);
        _cache = new Map();

        for (graphic in removed) {
            if (graphic.destroyOnNoUse) graphic.destroy();
        }
    }

    public function toString():String {
        return 'BitmapFrontEnd(${getKeys().length} graphics)';
    }
}
