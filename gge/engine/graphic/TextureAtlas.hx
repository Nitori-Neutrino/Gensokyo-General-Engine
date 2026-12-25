package gge.engine.graphic;

import gge.abi.graphic.ABITextureAtlas;
import gge.abi.graphic.ABITextureAtlas.ABITextureAtlasRegion;
import gge.abi.graphic.ABITextureAtlas.ABITextureAtlasStats;
import gge.engine.graphic.BitmapData;

/**
 * 运行时纹理图集（对应原生 `G2E::TextureAtlas`）。
 *
 * 把多个具名 `BitmapData` 打包进一张共享纹理：
 *
 * ```haxe
 * final atlas = TextureAtlas.create();
 * atlas.add('hero', heroBitmap);
 * atlas.add('enemy', enemyBitmap);
 * if (atlas.build()) {
 *     sprite.setTextureFromAtlas(atlas, 'hero');
 * }
 * atlas.destroy();
 * ```
 *
 * 修改条目 / 选项后 `isBuilt` 变为 false，需要重新 `build()`。
 */
class TextureAtlas {
    /** ABI 句柄；释放后为 0。 */
    public var handle(get, never):cpp.UInt64;

    var rawHandle:cpp.UInt64;
    var owned:Bool;

    function new(handle:cpp.UInt64, owned:Bool) {
        rawHandle = handle;
        this.owned = owned;
    }

    /** 创建空图集；返回的实例拥有原生句柄，用完调用 {@link destroy}。 */
    public static function create():TextureAtlas {
        final handle = ABITextureAtlas.create();
        if (handle.toInt() == 0) throw 'TextureAtlas: 创建图集失败';

        return new TextureAtlas(handle, true);
    }

    /** 包装一个已存在的原生句柄；`owned` 为 true 时由本对象负责释放。 */
    public static function fromHandle(handle:cpp.UInt64, owned:Bool = false):TextureAtlas {
        if (handle.toInt() == 0) throw 'TextureAtlas: 句柄无效';

        return new TextureAtlas(handle, owned);
    }

    inline function get_handle():cpp.UInt64 {
        return rawHandle;
    }

    public var isValid(get, never):Bool;

    inline function get_isValid():Bool {
        return ABITextureAtlas.isValid(rawHandle);
    }

    /**
     * 设置构建选项：条目最小间距、图集四边留白、单边最大尺寸、是否输出 2 的幂、
     * 输出 alpha 模式（-1 = 首个条目，0 AlphaOpaque / 1 Straight / 2 Premultiplied）。
     */
    public function setOptions(padding:Int, border:Int, maxSize:Int, powerOfTwo:Bool = true,
            alphaMode:Int = -1):Bool {
        if (padding < 0 || border < 0 || maxSize <= 0) return false;

        return ABITextureAtlas.setOptions(rawHandle, cast padding, cast border, cast maxSize,
            powerOfTwo, alphaMode) >= 0;
    }

    /** 添加具名源位图（共享像素）；名称重复 / 非法参数返回 false。 */
    public function add(name:String, bitmap:BitmapData):Bool {
        if (name == null || name.length == 0 || bitmap == null || !bitmap.isValid) return false;

        return ABITextureAtlas.add(rawHandle, name, bitmap.handle);
    }

    public function remove(name:String):Bool {
        if (name == null || name.length == 0) return false;

        return ABITextureAtlas.remove(rawHandle, name);
    }

    public function clear():Void {
        ABITextureAtlas.clear(rawHandle);
    }

    public var entryCount(get, never):Int;

    inline function get_entryCount():Int {
        return ABITextureAtlas.getEntryCount(rawHandle);
    }

    public function contains(name:String):Bool {
        if (name == null) return false;

        return ABITextureAtlas.contains(rawHandle, name);
    }

    /** 打包全部条目并生成图集纹理；空条目集合生成空图集并返回 true。 */
    public function build():Bool {
        return ABITextureAtlas.build(rawHandle);
    }

    /** 最近一次成功构建后是否又发生了条目 / 选项修改。 */
    public var isDirty(get, never):Bool;

    inline function get_isDirty():Bool {
        return ABITextureAtlas.isDirty(rawHandle);
    }

    /** 最近一次 build 成功且此后未修改。 */
    public var isBuilt(get, never):Bool;

    inline function get_isBuilt():Bool {
        return ABITextureAtlas.isBuilt(rawHandle);
    }

    /** 查询条目区域；`result >= 0` 表示找到（未构建 / 名称不存在返回负错误码）。 */
    public function getRegion(name:String):ABITextureAtlasRegion {
        return ABITextureAtlas.getRegion(rawHandle, name);
    }

    /** 图集统计；`result >= 0` 表示有效。 */
    public var stats(get, never):ABITextureAtlasStats;

    inline function get_stats():ABITextureAtlasStats {
        return ABITextureAtlas.getStats(rawHandle);
    }

    /** 创建共享图集像素的 BitmapData（调用方拥有，用完 destroy）；未构建返回 null。 */
    public function createBitmapData():Null<BitmapData> {
        final handle = ABITextureAtlas.createBitmapData(rawHandle);
        if (handle.toInt() == 0) return null;

        return BitmapData.fromHandle(handle, true);
    }

    /** 释放原生资源；借用句柄不会真正释放。重复调用无副作用。 */
    public function destroy():Void {
        if (rawHandle.toInt() == 0) return;

        if (owned) ABITextureAtlas.destroy(rawHandle);
        rawHandle = 0;
    }
}
