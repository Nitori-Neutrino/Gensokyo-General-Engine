package gge.abi.graphic;

/**
 * `src/gge/abi/graphic/ABITextureAtlas.h` 的 Haxe 绑定 —— 原生 `G2E::TextureAtlas`。
 *
 * 句柄生命周期：`create()` 返回调用方拥有的句柄，用完调用 `destroy()`。
 * `add()` / `remove()` / `clear()` / `setOptions()` 之后需重新 `build()` 才会生成图集。
 */
@:include("abi/graphic/ABITextureAtlas.h")
extern class ABITextureAtlas {
    @:native("abiTextureAtlasCreate")
    static function create():cpp.UInt64;

    @:native("abiTextureAtlasDestroy")
    static function destroy(atlas:cpp.UInt64):Void;

    @:native("abiTextureAtlasIsValid")
    static function isValid(atlas:cpp.UInt64):Bool;

    /**
     * 设置构建选项。`alphaMode` 为 -1 时使用首个条目的 alpha 模式，
     * 否则 0 = AlphaOpaque / 1 = Straight / 2 = Premultiplied。
     */
    @:native("abiTextureAtlasSetOptions")
    static function setOptions(atlas:cpp.UInt64, padding:cpp.UInt32, border:cpp.UInt32,
        maxSize:cpp.UInt32, powerOfTwo:Bool, alphaMode:Int):Int;

    @:native("abiTextureAtlasAdd")
    static function add(atlas:cpp.UInt64, name:cpp.ConstCharStar, bitmap:cpp.UInt64):Bool;

    @:native("abiTextureAtlasRemove")
    static function remove(atlas:cpp.UInt64, name:cpp.ConstCharStar):Bool;

    @:native("abiTextureAtlasClear")
    static function clear(atlas:cpp.UInt64):Void;

    @:native("abiTextureAtlasGetEntryCount")
    static function getEntryCount(atlas:cpp.UInt64):cpp.UInt32;

    @:native("abiTextureAtlasContains")
    static function contains(atlas:cpp.UInt64, name:cpp.ConstCharStar):Bool;

    @:native("abiTextureAtlasBuild")
    static function build(atlas:cpp.UInt64):Bool;

    @:native("abiTextureAtlasIsDirty")
    static function isDirty(atlas:cpp.UInt64):Bool;

    @:native("abiTextureAtlasIsBuilt")
    static function isBuilt(atlas:cpp.UInt64):Bool;

    @:native("abiTextureAtlasIsContentDirty")
    static function isContentDirty(atlas:cpp.UInt64):Bool;

    /** 查询条目图集区域；`result >= 0` 表示找到。 */
    @:native("abiTextureAtlasGetRegion")
    static function getRegion(atlas:cpp.UInt64, name:cpp.ConstCharStar):ABITextureAtlasRegion;

    /** 查询条目区域内容版本；未构建 / 条目不存在返回 0。 */
    @:native("abiTextureAtlasGetRegionVersion")
    static function getRegionVersion(atlas:cpp.UInt64, name:cpp.ConstCharStar):cpp.UInt64;

    /** 图集统计；`result >= 0` 表示有效。 */
    @:native("abiTextureAtlasGetStats")
    static function getStats(atlas:cpp.UInt64):ABITextureAtlasStats;

    /** 返回调用方拥有的 BitmapData 句柄（共享图集像素）；失败返回 0。 */
    @:native("abiTextureAtlasCreateBitmapData")
    static function createBitmapData(atlas:cpp.UInt64):cpp.UInt64;

    /** 从图集保存的源同步单个条目；返回 0 成功。 */
    @:native("abiTextureAtlasUpdateEntry")
    static function updateEntry(atlas:cpp.UInt64, name:cpp.ConstCharStar):Int;

    /** 用最新 BitmapData 同步整个条目；返回 0 成功。 */
    @:native("abiTextureAtlasUpdateEntryFromBitmap")
    static function updateEntryFromBitmap(atlas:cpp.UInt64, name:cpp.ConstCharStar,
        bitmap:cpp.UInt64):Int;

    /** 更新条目内子矩形（条目局部坐标）；返回 0 成功。 */
    @:native("abiTextureAtlasUpdateRegion")
    static function updateRegion(atlas:cpp.UInt64, name:cpp.ConstCharStar,
        x:cpp.UInt32, y:cpp.UInt32, width:cpp.UInt32, height:cpp.UInt32):Int;

    /** 从最新 BitmapData 更新条目内子矩形；返回 0 成功。 */
    @:native("abiTextureAtlasUpdateRegionFromBitmap")
    static function updateRegionFromBitmap(atlas:cpp.UInt64, name:cpp.ConstCharStar,
        bitmap:cpp.UInt64, x:cpp.UInt32, y:cpp.UInt32, width:cpp.UInt32, height:cpp.UInt32):Int;

    /** 扫描并同步所有源 revision 变化的条目；返回 0 成功。 */
    @:native("abiTextureAtlasUpdateDirtyEntries")
    static function updateDirtyEntries(atlas:cpp.UInt64):Int;
}

/**
 * 图集统计快照，布局与 C++ `ABITextureAtlasStats` 一致。
 * `result >= 0` 表示有效；失败时其余字段为 0。
 */
@:include("abi/graphic/ABITextureAtlas.h")
@:native("ABITextureAtlasStats")
@:structAccess
extern class ABITextureAtlasStats {
    public var result:cpp.Int32;
    public var width:cpp.UInt32;
    public var height:cpp.UInt32;
    public var entryCount:cpp.UInt32;
    public var buildCount:cpp.UInt32;
    public var packedPixels:cpp.UInt64;
    public var sourcePixels:cpp.UInt64;
    public var packedBytes:cpp.UInt64;
    public var fillRatio:Float;
    public var contentVersion:cpp.UInt64;
    public var updateCount:cpp.UInt32;
    public var wastePixels:cpp.UInt64;
    public var wasteRatio:Float;
    public var freeRectCount:cpp.UInt32;
    public var freeAreaPixels:cpp.UInt64;
    public var largestFreeRectPixels:cpp.UInt64;
    public var freeFragmentation:Float;
}

/**
 * 图集条目区域（图集像素坐标）；`result >= 0` 表示找到，否则为负错误码。
 */
@:include("abi/graphic/ABITextureAtlas.h")
@:native("ABITextureAtlasRegion")
@:structAccess
extern class ABITextureAtlasRegion {
    public var result:cpp.Int32;
    public var x:cpp.UInt32;
    public var y:cpp.UInt32;
    public var width:cpp.UInt32;
    public var height:cpp.UInt32;
}
