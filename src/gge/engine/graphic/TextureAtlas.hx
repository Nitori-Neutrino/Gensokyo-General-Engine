package gge.engine.graphic;

import gge.abi.ABIError;
import gge.abi.graphic.ABITextureAtlas;
import gge.abi.graphic.ABITextureAtlas.ABITextureAtlasRegion;
import gge.abi.graphic.ABITextureAtlas.ABITextureAtlasStats;
import gge.engine.graphic.BitmapData;
import gge.engine.internal.NativeHandle;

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
 *
 * 所有权规则：
 * - `create()` 返回 Owned 包装，`destroy()` 同步释放原生句柄并置 `handle = 0`；
 * - `fromHandle(handle)` 默认是 Borrowed 包装，`destroy()` 只解绑不释放原生对象；
 * - `createBitmapData()` 返回的 `BitmapData` 是 Owned 包装（共享图集像素，用完须 `destroy()`）；
 * - `isOwned` 可查询当前包装是否拥有底层句柄。
 */
class TextureAtlas extends NativeHandle {
    function new(handle:cpp.UInt64, owned:Bool) {
        super(handle, owned);
    }

    override public function isNativeHandleValid(handle:cpp.UInt64):Bool {
        return ABITextureAtlas.isValid(handle);
    }

    override function releaseNative(handle:cpp.UInt64):Void {
        ABITextureAtlas.destroy(handle);
    }

    /** 创建空图集；返回的实例拥有原生句柄，用完调用 {@link destroy}。 */
    public static function create():TextureAtlas {
        final handle = ABITextureAtlas.create();
        if (handle.toInt() == 0) throw NativeHandle.formatLastError('TextureAtlas: 创建图集失败');

        return new TextureAtlas(handle, true);
    }

    /** 包装一个已存在的原生句柄；`owned` 为 true 时由本对象负责释放。 */
    public static function fromHandle(handle:cpp.UInt64, owned:Bool = false):TextureAtlas {
        if (handle.toInt() == 0 || !ABITextureAtlas.isValid(handle)) throw 'TextureAtlas: 句柄无效';

        return new TextureAtlas(handle, owned);
    }

    /**
     * 设置构建选项：条目最小间距、图集四边留白、单边最大尺寸、是否输出 2 的幂、
     * 输出 alpha 模式（-1 = 首个条目，0 AlphaOpaque / 1 Straight / 2 Premultiplied）。
     */
    public function setOptions(padding:Int, border:Int, maxSize:Int, powerOfTwo:Bool = true,
            alphaMode:Int = -1):Bool {
        if (handle.toInt() == 0 || padding < 0 || border < 0 || maxSize <= 0 || alphaMode < -1 || alphaMode > 2) {
            return false;
        }

        return recordResult(ABITextureAtlas.setOptions(handle, cast padding, cast border, cast maxSize,
            powerOfTwo, alphaMode));
    }

    /** 添加具名源位图（共享像素）；名称重复 / 非法参数返回 false。 */
    public function add(name:String, bitmap:BitmapData):Bool {
        if (handle.toInt() == 0 || name == null || name.length == 0 || bitmap == null || !bitmap.isValid) return false;

        return recordBoolResult(ABITextureAtlas.add(handle, name, bitmap.handle));
    }

    public function remove(name:String):Bool {
        if (handle.toInt() == 0 || name == null || name.length == 0) return false;

        return recordBoolResult(ABITextureAtlas.remove(handle, name));
    }

    public function clear():Void {
        if (handle.toInt() == 0) return;
        ABITextureAtlas.clear(handle);
    }

    public var entryCount(get, never):Int;

    inline function get_entryCount():Int {
        return handle.toInt() == 0 ? 0 : ABITextureAtlas.getEntryCount(handle);
    }

    public function contains(name:String):Bool {
        if (handle.toInt() == 0 || name == null || name.length == 0) return false;

        return ABITextureAtlas.contains(handle, name);
    }

    /** 打包全部条目并生成图集纹理；空条目集合生成空图集并返回 true。 */
    public function build():Bool {
        if (handle.toInt() == 0) return false;
        return recordBoolResult(ABITextureAtlas.build(handle));
    }

    /** 最近一次成功构建后是否又发生了条目 / 选项修改。 */
    public var isDirty(get, never):Bool;

    inline function get_isDirty():Bool {
        return handle.toInt() == 0 ? false : ABITextureAtlas.isDirty(handle);
    }

    /** 最近一次 build 成功且此后未修改。 */
    public var isBuilt(get, never):Bool;

    inline function get_isBuilt():Bool {
        return handle.toInt() == 0 ? false : ABITextureAtlas.isBuilt(handle);
    }

    /** 已构建状态下是否存在尚未同步进图集的源位图内容更新。 */
    public var isContentDirty(get, never):Bool;

    inline function get_isContentDirty():Bool {
        return handle.toInt() == 0 ? false : ABITextureAtlas.isContentDirty(handle);
    }

    /** 查询条目区域；`result >= 0` 表示找到（未构建 / 名称不存在返回负错误码）。 */
    public function getRegion(name:String):ABITextureAtlasRegion {
        if (handle.toInt() == 0 || name == null || name.length == 0) {
            // 仍然调用 ABI 以取得结构体负 result 与 LastError（避免直接访问 rawHandle
            // 绕过 NativeHandle 的自动失效检查）；空句柄由原生安全返回错误。
            final region = ABITextureAtlas.getRegion(0, '');
            recordLastAbiError();
            return region;
        }
        return ABITextureAtlas.getRegion(handle, name);
    }

    /** 条目区域内容版本；每次 build / 成功更新都会递增，不存在 / 未构建返回 0。 */
    public function getRegionVersion(name:String):cpp.UInt64 {
        if (handle.toInt() == 0 || name == null || name.length == 0) return 0;

        return ABITextureAtlas.getRegionVersion(handle, name);
    }

    /**
     * 从图集保存的源同步单个条目（Texture 共享源会自动检测 revision）；
     * BitmapData 写时复制源请使用 `updateEntryFromBitmap`。
     */
    public function updateEntry(name:String):Bool {
        if (handle.toInt() == 0 || name == null || name.length == 0) return false;

        return recordResult(ABITextureAtlas.updateEntry(handle, name));
    }

    /** 用调用方最新 BitmapData 同步整个条目。 */
    public function updateEntryFromBitmap(name:String, bitmap:BitmapData):Bool {
        if (handle.toInt() == 0 || name == null || name.length == 0 || bitmap == null || !bitmap.isValid) return false;

        return recordResult(ABITextureAtlas.updateEntryFromBitmap(handle, name, bitmap.handle));
    }

    /** 更新条目内子矩形（条目局部坐标），仅记录该区域脏矩形。 */
    public function updateRegion(name:String, x:Int, y:Int, width:Int, height:Int):Bool {
        if (handle.toInt() == 0 || name == null || name.length == 0 || x < 0 || y < 0 || width <= 0 || height <= 0) {
            return false;
        }

        return recordResult(ABITextureAtlas.updateRegion(handle, name, cast x, cast y, cast width, cast height));
    }

    /** 用调用方最新 BitmapData 更新条目内子矩形（条目局部坐标）。 */
    public function updateRegionFromBitmap(name:String, bitmap:BitmapData,
            x:Int, y:Int, width:Int, height:Int):Bool {
        if (handle.toInt() == 0 || name == null || name.length == 0 || bitmap == null || !bitmap.isValid
            || x < 0 || y < 0 || width <= 0 || height <= 0) return false;

        return recordResult(ABITextureAtlas.updateRegionFromBitmap(handle, name, bitmap.handle,
            cast x, cast y, cast width, cast height));
    }

    /** 扫描所有源 revision 变化的条目并同步；无变化也返回 true（失败为 false）。 */
    public function updateDirtyEntries():Bool {
        if (handle.toInt() == 0) return false;
        return recordResult(ABITextureAtlas.updateDirtyEntries(handle));
    }

    /** 图集统计；`result >= 0` 表示有效。 */
    public var stats(get, never):ABITextureAtlasStats;

    inline function get_stats():ABITextureAtlasStats {
        return ABITextureAtlas.getStats(handle);
    }

    /** 创建共享图集像素的 BitmapData（调用方拥有，用完 destroy）；未构建返回 null。 */
    public function createBitmapData():Null<BitmapData> {
        if (handle.toInt() == 0) return null;
        final bitmapHandle = ABITextureAtlas.createBitmapData(handle);
        if (bitmapHandle.toInt() == 0) {
            recordLastAbiError();
            return null;
        }

        return BitmapData.fromHandle(bitmapHandle, true);
    }

}
