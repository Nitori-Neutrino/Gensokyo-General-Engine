package gge.abi.graphic;

/**
 * `src/abi/graphic/ABIBitmapData.h` 的 Haxe 绑定 —— `G2E::BitmapData`、
 * `G2E::PngBitmap`（WIC 解码）与颜色结构。
 *
 * 像素格式统一为 32 位 BGRA。`alphaMode` 取值见 `ABIBitmapAlphaMode`。
 *
 * 批量像素操作（`writePixels` / `readPixels` / `fillRect` / `copyPixels` / `copyRow`）
 * 都只跨一次 ABI，连续像素请优先使用这些接口而不是逐像素 `setPixel` / `getPixel`。
 *
 * 注意：`copyPixels` / `copyRow` / `writePixels` / `readPixels` 需要 C++ 指针作为缓冲。
 * Haxe 侧可用 `haxe.io.Bytes` 配合 `cpp.NativeArray.address(0)` 取得
 * `cpp.Pointer<cpp.UInt8>`（需要 `using cpp.NativeArray;`）。
 */
@:include("abi/graphic/ABIBitmapData.h")
extern class ABIBitmapData {
    /** 创建空白位图（像素清零）；失败返回 0。 */
    @:native("abiBitmapDataCreate")
    static function create(width:Int, height:Int, alphaMode:ABIBitmapAlphaMode):cpp.UInt64;

    /** 从外部像素缓冲拷贝构造；pixels 长度需不小于 rowPitch * height。 */
    @:native("abiBitmapDataCreateWithPixels")
    static function createWithPixels(width:Int, height:Int, rowPitch:cpp.UInt64,
        pixels:cpp.Pointer<cpp.UInt8>, size:cpp.UInt64, alphaMode:ABIBitmapAlphaMode):cpp.UInt64;

    @:native("abiBitmapDataDestroy")
    static function destroy(bitmap:cpp.UInt64):Void;

    @:native("abiBitmapDataIsValid")
    static function isValid(bitmap:cpp.UInt64):Bool;

    @:native("abiBitmapDataGetWidth")
    static function getWidth(bitmap:cpp.UInt64):Int;

    @:native("abiBitmapDataGetHeight")
    static function getHeight(bitmap:cpp.UInt64):Int;

    @:native("abiBitmapDataGetRowPitch")
    static function getRowPitch(bitmap:cpp.UInt64):cpp.UInt64;

    @:native("abiBitmapDataGetAlphaMode")
    static function getAlphaMode(bitmap:cpp.UInt64):ABIBitmapAlphaMode;

    /** 当前像素内容修订号；写入接口或 markDirty 后更新。 */
    @:native("abiBitmapDataGetRevision")
    static function getRevision(bitmap:cpp.UInt64):cpp.UInt64;

    /** 显式标记内容已修改，返回新的 revision。 */
    @:native("abiBitmapDataMarkDirty")
    static function markDirty(bitmap:cpp.UInt64):cpp.UInt64;

    /** 把整张位图按原始行距拷贝到 out，返回实际拷贝的字节数。 */
    @:native("abiBitmapDataCopyPixels")
    static function copyPixels(bitmap:cpp.UInt64, out:cpp.Pointer<cpp.UInt8>, capacity:cpp.UInt64):cpp.UInt64;

    /** 拷贝第 y 行像素，返回实际拷贝的字节数。 */
    @:native("abiBitmapDataCopyRow")
    static function copyRow(bitmap:cpp.UInt64, y:Int, out:cpp.Pointer<cpp.UInt8>,
        capacity:cpp.UInt64):cpp.UInt64;

    /**
     * 批量写入像素区域（一次 ABI 调用，BGRA）。
     * 坐标与尺寸为有符号 `Int`：负坐标与越界部分自动裁剪。
     * `pixels` 每行 `sourceRowPitch` 字节（传 0 表示 `width * 4`）。
     * 返回实际写入的像素字节数。
     */
    @:native("abiBitmapDataWritePixels")
    static function writePixels(bitmap:cpp.UInt64, x:Int, y:Int, width:Int, height:Int,
        pixels:cpp.Pointer<cpp.UInt8>, size:cpp.UInt64, sourceRowPitch:cpp.UInt64):cpp.UInt64;

    /**
     * 批量读取像素区域（一次 ABI 调用）：每行按 `destinationRowPitch` 行距写入 out。
     * 坐标与尺寸为有符号 `Int`：负坐标与越界部分自动裁剪，输出从 out 起始处紧密排列。
     * 返回实际写入的像素字节数。
     */
    @:native("abiBitmapDataReadPixels")
    static function readPixels(bitmap:cpp.UInt64, x:Int, y:Int, width:Int, height:Int,
        out:cpp.Pointer<cpp.UInt8>, capacity:cpp.UInt64,
        destinationRowPitch:cpp.UInt64):cpp.UInt64;

    /** 一次 ABI 调用用同一颜色（BGRA）填充矩形；负坐标与越界部分自动裁剪。 */
    @:native("abiBitmapDataFillRect")
    static function fillRect(bitmap:cpp.UInt64, x:Int, y:Int, width:Int, height:Int, b:cpp.UInt8,
        g:cpp.UInt8, r:cpp.UInt8, a:cpp.UInt8):Void;

    /**
     * 写入单个像素（BGRA 顺序）。
     * 连续像素请用 `writePixels` / `fillRect`，避免逐像素跨 ABI。
     */
    @:native("abiBitmapDataSetPixel")
    static function setPixel(bitmap:cpp.UInt64, x:Int, y:Int, b:cpp.UInt8, g:cpp.UInt8, r:cpp.UInt8,
        a:cpp.UInt8):Void;

    /**
     * 读取单个像素为 0xAARRGGBB。
     * 连续像素请用 `readPixels` / `copyPixels`。
     */
    @:native("abiBitmapDataGetPixel")
    static function getPixel(bitmap:cpp.UInt64, x:Int, y:Int):Int;

    // ------------------------------------------------------------ PngBitmap

    /** 解码文件（PNG / JPEG / BMP 等 WIC 支持的格式）；失败返回 0。 */
    @:native("abiPngBitmapLoadFromFile")
    static function pngLoadFromFile(path:cpp.ConstCharStar):cpp.UInt64;

    @:native("abiPngBitmapLoadFromMemory")
    static function pngLoadFromMemory(data:cpp.Pointer<cpp.UInt8>, size:cpp.UInt64):cpp.UInt64;

    @:native("abiPngBitmapDestroy")
    static function pngDestroy(bitmap:cpp.UInt64):Void;

    @:native("abiPngBitmapIsValid")
    static function pngIsValid(bitmap:cpp.UInt64):Bool;

    @:native("abiPngBitmapGetWidth")
    static function pngGetWidth(bitmap:cpp.UInt64):Int;

    @:native("abiPngBitmapGetHeight")
    static function pngGetHeight(bitmap:cpp.UInt64):Int;

    /** 把解码结果复制成新的 BitmapData 句柄；失败返回 0。 */
    @:native("abiPngBitmapToBitmapData")
    static function pngToBitmapData(bitmap:cpp.UInt64):cpp.UInt64;

    // ------------------------------------------------------------ 颜色

    @:native("abiColorRgb565Make")
    static function rgb565Make(r:cpp.UInt8, g:cpp.UInt8, b:cpp.UInt8):cpp.UInt16;

    @:native("abiColorRgb565GetR")
    static function rgb565GetR(value:cpp.UInt16):cpp.UInt8;

    @:native("abiColorRgb565GetG")
    static function rgb565GetG(value:cpp.UInt16):cpp.UInt8;

    @:native("abiColorRgb565GetB")
    static function rgb565GetB(value:cpp.UInt16):cpp.UInt8;

    /** 构造 8 位颜色值（Haxe 无法直接构造按值传递的结构体）。 */
    @:native("abiColorArgb8Make")
    static function argb8Make(a:cpp.UInt8, r:cpp.UInt8, g:cpp.UInt8, b:cpp.UInt8):ABIColorArgb8;

    /** 构造浮点颜色值。 */
    @:native("abiColorArgb16FMake")
    static function argb16FMake(a:cpp.Float32, r:cpp.Float32, g:cpp.Float32, b:cpp.Float32):ABIColorArgb16F;

    @:native("abiColorArgb8ToArgb16F")
    static function argb8ToArgb16F(color:ABIColorArgb8):ABIColorArgb16F;

    @:native("abiColorArgb16FToArgb8")
    static function argb16FToArgb8(color:ABIColorArgb16F):ABIColorArgb8;
}

/** 8 位分量颜色（存储顺序 A, R, G, B）。 */
@:include("abi/graphic/ABIBitmapData.h")
@:native("ABIColorArgb8")
@:structAccess
extern class ABIColorArgb8 {
    public var a:cpp.UInt8;
    public var r:cpp.UInt8;
    public var g:cpp.UInt8;
    public var b:cpp.UInt8;
}

/** 浮点分量颜色，取值 0..1（存储顺序 A, R, G, B）。 */
@:include("abi/graphic/ABIBitmapData.h")
@:native("ABIColorArgb16F")
@:structAccess
extern class ABIColorArgb16F {
    public var a:cpp.Float32;
    public var r:cpp.Float32;
    public var g:cpp.Float32;
    public var b:cpp.Float32;
}

/** 位图 alpha 模式，数值与 C++ `G2E::BitmapAlphaMode` 一致。 */
enum abstract ABIBitmapAlphaMode(Int) {
    var AlphaOpaque = 0;
    var Straight = 1;
    var Premultiplied = 2;
}
