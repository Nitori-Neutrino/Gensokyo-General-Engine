package gge.engine.graphic;

import gge.abi.graphic.ABIBitmapData;
import gge.abi.graphic.ABIBitmapData.ABIBitmapAlphaMode;
import gge.engine.internal.NativeHandle;

using cpp.NativeArray;

/**
 * 32 位 BGRA 位图（对应 C++ `G2E::BitmapData` / `G2E::PngBitmap`）。
 *
 * 所有权规则：
 * - `create` / `createWithPixels` / `fromPngFile` / `fromPngBytes` / `TextureAtlas.createBitmapData`
 *   返回 **Owned** 包装：`destroy()` 同步释放原生句柄并置 `handle = 0`；
 * - `fromHandle(handle)` 默认是 **Borrowed** 包装：`destroy()` 只解除绑定，不释放原生对象；
 * - `isOwned` 可查询当前包装是否拥有底层句柄。
 *
 * 与 `Sprite` 的引用关系：
 * - 原生 `Sprite.setTexture(bitmap.handle)` 通过共享的不可变像素快照（`BitmapData::PixelBuffer`，
 *   引用计数）持有像素，而不是持有 Haxe `BitmapData` 包装对象；因此销毁 Haxe 包装不会让
 *   已在使用的精灵纹理失效；
 * - 精灵销毁也不会自动销毁 Haxe `BitmapData`（生命周期由创建者 / `FlxGraphic` / `Path` 缓存负责）。
 *
 * ```haxe
 * final bitmap = BitmapData.create(64, 64, ABIBitmapAlphaMode.Straight);
 * bitmap.setPixel(0, 0, 0xFF, 0, 0, 0xFF);        // BGRA，自动更新 revision
 * bitmap.fillRect(0, 0, 32, 32, 0x00, 0x00, 0xFF); // 一次 ABI 填充，自动更新 revision
 * final version = bitmap.revision;                // 内容修订号
 * final pixels = bitmap.copyPixels();             // haxe.io.Bytes
 * final region = bitmap.readPixels(0, 0, 16, 16); // 批量读取
 * final loaded = BitmapData.fromPngFile('assets/logo.png');
 * sprite.setTexture(loaded.handle);
 * ```
 */
class BitmapData extends NativeHandle {
    /**
     * 是否由 `Path` 位图缓存统一管理生命周期。
     * 为 true 时 `FlxGraphic` 不会在引用计数归零时销毁这张位图（缓存仍持有同一份像素）。
     */
    public var cacheManaged:Bool = false;

    function new(handle:cpp.UInt64, owned:Bool) {
        super(handle, owned);
    }

    override public function isNativeHandleValid(handle:cpp.UInt64):Bool {
        return ABIBitmapData.isValid(handle);
    }

    override function releaseNative(handle:cpp.UInt64):Void {
        ABIBitmapData.destroy(handle);
    }

    /** 创建空白位图（像素清零）。 */
    public static function create(width:Int, height:Int,
            alphaMode:ABIBitmapAlphaMode = ABIBitmapAlphaMode.Straight):BitmapData {
        if (width <= 0 || height <= 0) throw 'BitmapData: 位图尺寸无效 ($width x $height)';

        final handle = ABIBitmapData.create(width, height, alphaMode);
        if (handle.toInt() == 0) throw NativeHandle.formatLastError('BitmapData: 创建位图失败 ($width x $height)');

        return new BitmapData(handle, true);
    }

    /** 从外部像素缓冲拷贝构造（`pixels` 长度需不小于 `rowPitch * height`）。 */
    public static function createWithPixels(width:Int, height:Int, rowPitch:Int, pixels:haxe.io.Bytes,
            alphaMode:ABIBitmapAlphaMode = ABIBitmapAlphaMode.Straight):BitmapData {
        if (pixels == null || width <= 0 || height <= 0) {
            throw 'BitmapData: 从像素缓冲创建位图失败（参数无效）';
        }
        final minimumPitch = width * 4;
        final pitch = rowPitch > 0 ? rowPitch : minimumPitch;
        if (pitch < minimumPitch || height > Std.int(0x7FFFFFFF / pitch) || pixels.length < pitch * height) {
            throw 'BitmapData: 从像素缓冲创建位图失败（缓冲区不足或行距无效）';
        }

        final handle = ABIBitmapData.createWithPixels(width, height, pitch, pixels.getData().address(0),
            pixels.length, alphaMode);
        if (handle.toInt() == 0) throw NativeHandle.formatLastError('BitmapData: 从像素缓冲创建位图失败');

        return new BitmapData(handle, true);
    }

    /**
     * 解码图片文件（PNG / JPEG / BMP / GIF / TIFF 等 WIC 支持的格式）；失败返回 null。
     * 失败原因写入 `ABIError.getLastError()`（如 DecodeFailed / UnsupportedFormat / NotFound / AccessDenied）。
     */
    public static function fromPngFile(path:String):Null<BitmapData> {
        if (path == null || path.length == 0) return null;
        return wrapPng(ABIBitmapData.pngLoadFromFile(path));
    }

    /**
     * 从内存数据解码图片；失败返回 null，`data` 可以是任意二进制内容。
     * 失败原因同样通过 `ABIError.getLastError()` / `ABIError.errorName()` 查询。
     */
    public static function fromPngBytes(data:haxe.io.Bytes):Null<BitmapData> {
        if (data == null || data.length == 0) return null;
        return wrapPng(ABIBitmapData.pngLoadFromMemory(data.getData().address(0), data.length));
    }

    static function wrapPng(png:cpp.UInt64):Null<BitmapData> {
        if (png.toInt() == 0) return null;

        final bitmap = ABIBitmapData.pngToBitmapData(png);
        ABIBitmapData.pngDestroy(png);

        return bitmap.toInt() == 0 ? null : new BitmapData(bitmap, true);
    }

    /**
     * 包装一个已存在的句柄。
     *
     * @param owned true 表示本对象负责释放
     */
    public static function fromHandle(handle:cpp.UInt64, owned:Bool = false):BitmapData {
        if (handle.toInt() == 0 || !ABIBitmapData.isValid(handle)) throw 'BitmapData: 句柄无效';

        return new BitmapData(handle, owned);
    }

    public var width(get, never):Int;

    inline function get_width():Int {
        return handle.toInt() == 0 ? 0 : ABIBitmapData.getWidth(handle);
    }

    public var height(get, never):Int;

    inline function get_height():Int {
        return handle.toInt() == 0 ? 0 : ABIBitmapData.getHeight(handle);
    }

    public var rowPitch(get, never):cpp.UInt64;

    inline function get_rowPitch():cpp.UInt64 {
        return handle.toInt() == 0 ? 0 : ABIBitmapData.getRowPitch(handle);
    }

    public var alphaMode(get, never):ABIBitmapAlphaMode;

    inline function get_alphaMode():ABIBitmapAlphaMode {
        if (handle.toInt() == 0) return cast 0;
        return ABIBitmapData.getAlphaMode(handle);
    }

    /** 像素内容修订号：创建时为 0，任意写入接口（setPixel/fillRect/writePixels）或 markDirty 后更新。 */
    public var revision(get, never):cpp.UInt64;

    inline function get_revision():cpp.UInt64 {
        return handle.toInt() == 0 ? 0 : ABIBitmapData.getRevision(handle);
    }

    /** 显式标记内容已修改并返回新的 revision；写入接口会自动更新，一般无需手动调用。 */
    public function markDirty():cpp.UInt64 {
        if (handle.toInt() == 0) return 0;
        return ABIBitmapData.markDirty(handle);
    }

    /** 把整张位图拷贝成 `haxe.io.Bytes`（长度为 `rowPitch * height`）。 */
    public function copyPixels():haxe.io.Bytes {
        if (handle.toInt() == 0 || height <= 0) return haxe.io.Bytes.alloc(0);
        final size = rowPitch.toInt() * height;
        if (size <= 0) return haxe.io.Bytes.alloc(0);

        final bytes = haxe.io.Bytes.alloc(size);
        final copied = ABIBitmapData.copyPixels(handle, bytes.getData().address(0), size).toInt();

        return copied == size ? bytes : (copied > 0 ? bytes.sub(0, copied) : haxe.io.Bytes.alloc(0));
    }

    /** 拷贝第 `y` 行像素。 */
    public function copyRow(y:Int):haxe.io.Bytes {
        if (handle.toInt() == 0 || y < 0 || y >= height) return haxe.io.Bytes.alloc(0);
        final size = rowPitch.toInt();
        if (size <= 0) return haxe.io.Bytes.alloc(0);

        final bytes = haxe.io.Bytes.alloc(size);
        final copied = ABIBitmapData.copyRow(handle, y, bytes.getData().address(0), size).toInt();

        return copied == size ? bytes : (copied > 0 ? bytes.sub(0, copied) : haxe.io.Bytes.alloc(0));
    }

    /**
     * 批量写入像素区域（一次 ABI 调用，BGRA 顺序）。
     *
     * `x` / `y` 可以为负：负坐标与越界部分都会按位图边界自动裁剪。
     * `pixels` 每行 `rowPitch` 字节（传 0 或省略表示 `width * 4`）。
     * 返回实际写入的像素字节数。
     */
    public function writePixels(x:Int, y:Int, width:Int, height:Int, pixels:haxe.io.Bytes,
            rowPitch:Int = 0):Int {
        if (handle.toInt() == 0 || pixels == null || pixels.length == 0 || width <= 0 || height <= 0) return 0;

        final minimumPitch = width * 4;
        final pitch = rowPitch > 0 ? rowPitch : minimumPitch;
        if (pitch < minimumPitch || height > Std.int(0x7FFFFFFF / pitch) || pixels.length < pitch * height) return 0;

        return ABIBitmapData.writePixels(handle, x, y, width, height, pixels.getData().address(0),
            pixels.length, pitch).toInt();
    }

    static inline function clippedLength(start:Int, length:Int, extent:Int):Int {
        if (length <= 0 || extent <= 0 || start >= extent) return 0;
        if (start < 0) {
            final end = start + length;
            return end <= 0 ? 0 : (end < extent ? end : extent);
        }

        final available = extent - start;
        return length < available ? length : available;
    }

    /**
     * 批量读取像素区域（一次 ABI 调用），返回紧密排列的 BGRA 数据
     * （长度为 `clamp(width) * clamp(height) * 4`）。
     * `x` / `y` 可以为负：负坐标与超出位图范围的部分都会自动裁剪。
     *
     * 每帧读回同一区域时请用 {@link readPixelsInto} 复用缓冲区，避免持续分配。
     */
    public function readPixels(x:Int, y:Int, width:Int, height:Int):haxe.io.Bytes {
        if (handle.toInt() == 0 || width <= 0 || height <= 0) return haxe.io.Bytes.alloc(0);

        // 先按位图范围裁剪，保证返回缓冲按紧密行距排列。
        final left = x < 0 ? 0 : x;
        final top = y < 0 ? 0 : y;
        final copyWidth = clippedLength(x, width, this.width);
        final copyHeight = clippedLength(y, height, this.height);
        if (copyWidth <= 0 || copyHeight <= 0) return haxe.io.Bytes.alloc(0);

        final bytes = haxe.io.Bytes.alloc(copyWidth * 4 * copyHeight);
        final copied = readPixelsInto(x, y, width, height, bytes);

        return copied == bytes.length ? bytes : bytes.sub(0, copied);
    }

    /**
     * 批量读取像素区域到调用方缓冲区（一次 ABI 调用，BGRA 顺序）。
     *
     * 适合每帧读回的高频场景：复用同一个 `haxe.io.Bytes` 即可避免反复分配。
     * `x` / `y` 可以为负，超出位图范围的部分自动裁剪。
     *
     * @param out 输出缓冲区
     * @param outOffset 写入起始偏移
     * @param rowPitch 输出行距（字节）；传 0 表示按裁剪后的紧密行距 `copyWidth * 4`
     * @return 实际写入的像素字节数（不含行间填充）
     */
    public function readPixelsInto(x:Int, y:Int, width:Int, height:Int, out:haxe.io.Bytes,
            outOffset:Int = 0, rowPitch:Int = 0):Int {
        if (handle.toInt() == 0 || out == null || width <= 0 || height <= 0 || out.length == 0) return 0;
        if (outOffset < 0 || outOffset >= out.length) return 0;

        final left = x < 0 ? 0 : x;
        final top = y < 0 ? 0 : y;
        final copyWidth = clippedLength(x, width, this.width);
        final copyHeight = clippedLength(y, height, this.height);
        if (copyWidth <= 0 || copyHeight <= 0) return 0;

        final minimumPitch = copyWidth * 4;
        final destinationPitch = rowPitch > 0 ? rowPitch : minimumPitch;
        if (destinationPitch < minimumPitch) return 0;

        return ABIBitmapData.readPixels(handle, left, top, copyWidth, copyHeight,
            out.getData().address(outOffset), out.length - outOffset, destinationPitch).toInt();
    }

    /** 一次 ABI 调用用同一颜色填充矩形（BGRA）；负坐标与越界部分自动裁剪。 */
    public function fillRect(x:Int, y:Int, width:Int, height:Int, b:Int, g:Int, r:Int, a:Int = 0xFF):Void {
        if (handle.toInt() == 0 || width <= 0 || height <= 0) return;
        ABIBitmapData.fillRect(handle, x, y, width, height, b, g, r, a);
    }

    /**
     * 写入单个像素（BGRA 顺序）。
     * 连续像素请用 {@link writePixels} / {@link fillRect}，避免逐像素跨 ABI。
     */
    public function setPixel(x:Int, y:Int, b:Int, g:Int, r:Int, a:Int = 0xFF):Void {
        if (handle.toInt() == 0) return;
        ABIBitmapData.setPixel(handle, x, y, b, g, r, a);
    }

    /**
     * 读取单个像素，返回 0xAARRGGBB。
     * 连续像素请用 {@link readPixels} / {@link copyPixels}。
     */
    public function getPixel(x:Int, y:Int):Int {
        if (handle.toInt() == 0) return 0;
        return ABIBitmapData.getPixel(handle, x, y);
    }

    /** Flixel 兼容别名：返回 0xAARRGGBB（与 `getPixel` 语义一致）。 */
    public inline function getPixel32(x:Int, y:Int):Int {
        return getPixel(x, y);
    }

    /** Flixel 兼容接口：写入 0xAARRGGBB 像素（内部转换为 BGRA 传给原生）。 */
    public function setPixel32(x:Int, y:Int, color:Int):Void {
        if (handle.toInt() == 0) return;
        setPixel(x, y, color & 0xFF, (color >>> 8) & 0xFF, (color >>> 16) & 0xFF, (color >>> 24) & 0xFF);
    }

}
