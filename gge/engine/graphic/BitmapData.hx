package gge.engine.graphic;

import gge.abi.graphic.ABIBitmapData;
import gge.abi.graphic.ABIBitmapData.ABIBitmapAlphaMode;

using cpp.NativeArray;

/**
 * 32 位 BGRA 位图（对应 C++ `G2E::BitmapData` / `G2E::PngBitmap`）。
 *
 * ```haxe
 * final bitmap = BitmapData.create(64, 64, ABIBitmapAlphaMode.Straight);
 * bitmap.setPixel(0, 0, 0xFF, 0, 0, 0xFF);        // BGRA
 * bitmap.fillRect(0, 0, 32, 32, 0x00, 0x00, 0xFF); // 一次 ABI 填充
 * final pixels = bitmap.copyPixels();             // haxe.io.Bytes
 * final region = bitmap.readPixels(0, 0, 16, 16); // 批量读取
 * final loaded = BitmapData.fromPngFile('assets/logo.png');
 * sprite.setTexture(loaded.handle);
 * ```
 */
class BitmapData {
    /** ABI 句柄；释放后为 0。 */
    public var handle(get, never):cpp.UInt64;

    /**
     * 是否由 `Path` 位图缓存统一管理生命周期。
     * 为 true 时 `FlxGraphic` 不会在引用计数归零时销毁这张位图（缓存仍持有同一份像素）。
     */
    public var cacheManaged:Bool = false;

    var rawHandle:cpp.UInt64;
    var owned:Bool;

    function new(handle:cpp.UInt64, owned:Bool) {
        rawHandle = handle;
        this.owned = owned;
    }

    /** 创建空白位图（像素清零）。 */
    public static function create(width:Int, height:Int,
            alphaMode:ABIBitmapAlphaMode = ABIBitmapAlphaMode.Straight):BitmapData {
        final handle = ABIBitmapData.create(width, height, alphaMode);
        if (handle.toInt() == 0) throw 'BitmapData: 创建位图失败 ($width x $height)';

        return new BitmapData(handle, true);
    }

    /** 从外部像素缓冲拷贝构造（`pixels` 长度需不小于 `rowPitch * height`）。 */
    public static function createWithPixels(width:Int, height:Int, rowPitch:Int, pixels:haxe.io.Bytes,
            alphaMode:ABIBitmapAlphaMode = ABIBitmapAlphaMode.Straight):BitmapData {
        final handle = ABIBitmapData.createWithPixels(width, height, rowPitch, pixels.getData().address(0),
            pixels.length, alphaMode);
        if (handle.toInt() == 0) throw 'BitmapData: 从像素缓冲创建位图失败';

        return new BitmapData(handle, true);
    }

    /** 解码图片文件（PNG / JPEG / BMP 等 WIC 支持的格式）；失败返回 null。 */
    public static function fromPngFile(path:String):Null<BitmapData> {
        return wrapPng(ABIBitmapData.pngLoadFromFile(path));
    }

    /** 从内存数据解码图片；失败返回 null，`data` 可以是任意二进制内容。 */
    public static function fromPngBytes(data:haxe.io.Bytes):Null<BitmapData> {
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
        if (handle.toInt() == 0) throw 'BitmapData: 句柄无效';

        return new BitmapData(handle, owned);
    }

    inline function get_handle():cpp.UInt64 {
        return rawHandle;
    }

    public var isValid(get, never):Bool;

    inline function get_isValid():Bool {
        return ABIBitmapData.isValid(rawHandle);
    }

    public var width(get, never):Int;

    inline function get_width():Int {
        return ABIBitmapData.getWidth(rawHandle);
    }

    public var height(get, never):Int;

    inline function get_height():Int {
        return ABIBitmapData.getHeight(rawHandle);
    }

    public var rowPitch(get, never):cpp.UInt64;

    inline function get_rowPitch():cpp.UInt64 {
        return ABIBitmapData.getRowPitch(rawHandle);
    }

    public var alphaMode(get, never):ABIBitmapAlphaMode;

    inline function get_alphaMode():ABIBitmapAlphaMode {
        return ABIBitmapData.getAlphaMode(rawHandle);
    }

    /** 把整张位图拷贝成 `haxe.io.Bytes`（长度为 `rowPitch * height`）。 */
    public function copyPixels():haxe.io.Bytes {
        final size = rowPitch.toInt() * height;
        final bytes = haxe.io.Bytes.alloc(size);
        final copied = ABIBitmapData.copyPixels(rawHandle, bytes.getData().address(0), size).toInt();

        return copied == size ? bytes : bytes.sub(0, copied);
    }

    /** 拷贝第 `y` 行像素。 */
    public function copyRow(y:Int):haxe.io.Bytes {
        final size = rowPitch.toInt();
        final bytes = haxe.io.Bytes.alloc(size);
        final copied = ABIBitmapData.copyRow(rawHandle, y, bytes.getData().address(0), size).toInt();

        return copied == size ? bytes : bytes.sub(0, copied);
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
        if (width <= 0 || height <= 0 || pixels.length == 0) return 0;

        final pitch = rowPitch > 0 ? rowPitch : width * 4;
        return ABIBitmapData.writePixels(rawHandle, x, y, width, height, pixels.getData().address(0),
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
        if (width <= 0 || height <= 0) return haxe.io.Bytes.alloc(0);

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
        if (width <= 0 || height <= 0 || out.length == 0) return 0;
        if (outOffset < 0 || outOffset >= out.length) return 0;

        final left = x < 0 ? 0 : x;
        final top = y < 0 ? 0 : y;
        final copyWidth = clippedLength(x, width, this.width);
        final copyHeight = clippedLength(y, height, this.height);
        if (copyWidth <= 0 || copyHeight <= 0) return 0;

        final destinationPitch = rowPitch > 0 ? rowPitch : copyWidth * 4;
        return ABIBitmapData.readPixels(rawHandle, left, top, copyWidth, copyHeight,
            out.getData().address(outOffset), out.length - outOffset, destinationPitch).toInt();
    }

    /** 一次 ABI 调用用同一颜色填充矩形（BGRA）；负坐标与越界部分自动裁剪。 */
    public function fillRect(x:Int, y:Int, width:Int, height:Int, b:Int, g:Int, r:Int, a:Int = 0xFF):Void {
        ABIBitmapData.fillRect(rawHandle, x, y, width, height, b, g, r, a);
    }

    /**
     * 写入单个像素（BGRA 顺序）。
     * 连续像素请用 {@link writePixels} / {@link fillRect}，避免逐像素跨 ABI。
     */
    public function setPixel(x:Int, y:Int, b:Int, g:Int, r:Int, a:Int = 0xFF):Void {
        ABIBitmapData.setPixel(rawHandle, x, y, b, g, r, a);
    }

    /**
     * 读取单个像素，返回 0xAARRGGBB。
     * 连续像素请用 {@link readPixels} / {@link copyPixels}。
     */
    public function getPixel(x:Int, y:Int):Int {
        return ABIBitmapData.getPixel(rawHandle, x, y);
    }

    /** 释放原生资源；借用句柄不会真正释放。重复调用无副作用。 */
    public function destroy():Void {
        if (rawHandle.toInt() == 0) return;

        if (owned) ABIBitmapData.destroy(rawHandle);
        rawHandle = 0;
    }
}
