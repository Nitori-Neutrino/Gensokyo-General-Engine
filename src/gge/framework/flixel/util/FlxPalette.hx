package gge.framework.flixel.util;

import gge.engine.graphic.BitmapData;
import gge.framework.flixel.FlxSprite;

using cpp.NativeArray;

/**
 * 索引 PNG 的像素索引与透明度表。
 *
 * Soku 的角色 PNG 是 8 位索引图，像素值本身就是调色板下标；
 * `alpha[index]` 来自 PNG 的 tRNS（未给出的索引按不透明处理）。
 */
typedef IndexedPng = {
    var width:Int;
    var height:Int;
    var indices:haxe.io.Bytes;
    var alpha:Array<Int>;
}

/**
 * JASC-PAL / RIFF PAL / Soku 二进制调色板读取与精灵像素替换工具。
 * 颜色值采用 Flixel 的 0xAARRGGBB 格式。
 */
class FlxPalette {
    public final colors:Array<Int>;

    /** 按规范化路径缓存已解析的调色板与索引 PNG，避免重复读盘 / 解压。 */
    static final PALETTE_CACHE:Map<String,FlxPalette> = new Map();
    static final INDEXED_PNG_CACHE:Map<String,IndexedPng> = new Map();

    function new(colors:Array<Int>) {
        this.colors = colors;
    }

    /** 从磁盘读取 JASC-PAL 或 Windows RIFF PAL 文件；同一路径只解析一次。文件不存在时返回 null。 */
    public static function fromFile(path:String):FlxPalette {
        if (path == null || path.length == 0) return null;
        final key = haxe.io.Path.normalize(path);
        final cached = PALETTE_CACHE.get(key);
        if (cached != null) return cached;
        if (!sys.FileSystem.exists(path)) return null;

        final data = try sys.io.File.getBytes(path) catch (_:Dynamic) return null;
        final palette = fromBytes(data);
        if (palette != null) PALETTE_CACHE.set(key, palette);
        return palette;
    }

    /** 清空调色板 / 索引 PNG 的静态缓存（资源热重载或测试用）。 */
    public static function clearCaches():Void {
        PALETTE_CACHE.clear();
        INDEXED_PNG_CACHE.clear();
    }

    /** 从字节数据解析 JASC-PAL、Windows RIFF PAL 或 Soku 二进制 PAL；空数据返回 null。 */
    public static function fromBytes(data:haxe.io.Bytes):FlxPalette {
        if (data == null || data.length == 0) return null;
        if(data.length >= 4 && data.getString(0, 4) == 'RIFF') {
            return parseRiff(data);
        }
        if(isSokuBinary(data)) {
            return parseSokuBinary(data);
        }
        return parseJasc(data.toString());
    }

    /**
     * 读取 8 位索引 PNG 的像素索引（兼容 tRNS 透明表）；同一路径只解析一次。
     *
     * 只支持非隔行、8 位色深的 colorType 3（索引色）PNG；
     * 其它格式返回 null（调用方应回退到按颜色替换）。
     */
    public static function loadIndexedPng(path:String):Null<IndexedPng> {
        if (path == null) return null;
        final key = haxe.io.Path.normalize(path);
        final cached = INDEXED_PNG_CACHE.get(key);
        if (cached != null) return cached;

        final indexed = try parseIndexedPng(path) catch (_:Dynamic) null;
        if (indexed != null) INDEXED_PNG_CACHE.set(key, indexed);
        return indexed;
    }

    static function parseIndexedPng(path:String):Null<IndexedPng> {
        if (path == null || !sys.FileSystem.exists(path)) return null;

        final data = sys.io.File.getBytes(path);
        if (data.length < 33
            || data.get(0) != 0x89 || data.get(1) != 0x50 || data.get(2) != 0x4E || data.get(3) != 0x47
            || data.get(4) != 0x0D || data.get(5) != 0x0A || data.get(6) != 0x1A || data.get(7) != 0x0A) {
            return null;
        }

        var width = 0;
        var height = 0;
        var bitDepth = 0;
        var colorType = -1;
        var interlace = 0;
        var hasPalette = false;
        var trns:Array<Int> = null;
        final idat = new haxe.io.BytesBuffer();

        var pos = 8;
        while (pos + 12 <= data.length) {
            final length = readU32(data, pos);
            if (length < 0 || pos + 12 + length > data.length) return null;

            final type = data.getString(pos + 4, 4);
            final body = pos + 8;
            switch (type) {
                case 'IHDR':
                    if (length < 13) return null;
                    width = readU32(data, body);
                    height = readU32(data, body + 4);
                    bitDepth = data.get(body + 8);
                    colorType = data.get(body + 9);
                    interlace = data.get(body + 12);
                case 'PLTE':
                    if (length >= 3) hasPalette = true;
                case 'tRNS':
                    trns = [for (i in 0...length) data.get(body + i)];
                case 'IDAT':
                    idat.addBytes(data, body, length);
                case 'IEND':
                    pos = data.length;
                default:
            }
            pos += 12 + length;
        }

        if (colorType != 3 || bitDepth != 8 || interlace != 0 || !hasPalette
            || width <= 0 || height <= 0 || idat.length == 0) {
            return null;
        }
        // 防止恶意/损坏尺寸导致乘法溢出或超大内存分配。
        if (width > 32768 || height > 32768 || width > Std.int(0x7FFFFFFF / 4)
            || height > Std.int(0x7FFFFFFF / (width + 1))) {
            return null;
        }

        var raw:haxe.io.Bytes = null;
        try {
            raw = haxe.zip.Uncompress.run(idat.getBytes());
        } catch (e:Dynamic) {
            return null;
        }

        final stride = width;
        if (raw.length < (stride + 1) * height) return null;

        // 反 PNG 行过滤（每行之前有一个过滤类型字节）。
        final indices = haxe.io.Bytes.alloc(stride * height);
        final previous = haxe.io.Bytes.alloc(stride);
        for (y in 0...height) {
            final filter = raw.get(y * (stride + 1));
            final src = y * (stride + 1) + 1;
            final dst = y * stride;
            switch (filter) {
                case 0:
                    for (x in 0...stride) indices.set(dst + x, raw.get(src + x));
                case 1:
                    for (x in 0...stride) {
                        final left = x > 0 ? indices.get(dst + x - 1) : 0;
                        indices.set(dst + x, (raw.get(src + x) + left) & 0xFF);
                    }
                case 2:
                    for (x in 0...stride) {
                        indices.set(dst + x, (raw.get(src + x) + previous.get(x)) & 0xFF);
                    }
                case 3:
                    for (x in 0...stride) {
                        final left = x > 0 ? indices.get(dst + x - 1) : 0;
                        indices.set(dst + x, (raw.get(src + x) + ((left + previous.get(x)) >> 1)) & 0xFF);
                    }
                case 4:
                    for (x in 0...stride) {
                        final left = x > 0 ? indices.get(dst + x - 1) : 0;
                        final up = previous.get(x);
                        final upLeft = x > 0 ? previous.get(x - 1) : 0;
                        indices.set(dst + x, (raw.get(src + x) + paeth(left, up, upLeft)) & 0xFF);
                    }
                default:
                    return null;
            }
            for (x in 0...stride) previous.set(x, indices.get(dst + x));
        }

        final alpha = [for (i in 0...256) (trns != null && i < trns.length) ? trns[i] : 255];
        return {width: width, height: height, indices: indices, alpha: alpha};
    }

    /** 返回调色板颜色；索引越界时抛出异常。 */
    public function getColor(index:Int):Int {
        if (index < 0 || index >= colors.length) throw 'FlxPalette: 颜色索引越界 ($index)';
        return colors[index];
    }

    /**
     * 把精灵中与 `fromIndex` 对应的 RGB 替换成 `toIndex` 的 RGB。
     * 像素 alpha 会保留；纹理只在所有像素处理完成后刷新一次。
    * 位图会原地修改；若多个精灵共享同一纹理，它们都会看到替换结果。
     */
    public function replaceColor<T:FlxSprite>(sprite:T, fromIndex:Int, toIndex:Int):T {
        if (sprite == null) return sprite;
        final fromColor = getColor(fromIndex);
        final toColor = getColor(toIndex);
        final fromRgb = rgbOf(fromColor);
        final toRgb = rgbOf(toColor);
        if (fromRgb == toRgb) return sprite;

        final bitmap = sprite.pixels;
        if (bitmap == null) return sprite;

        final width = bitmap.width;
        final height = bitmap.height;
        final pitch = bitmap.rowPitch.toInt();
        final bytes = bitmap.copyPixels();
        final fromRed = (fromRgb >> 16) & 0xFF;
        final fromGreen = (fromRgb >> 8) & 0xFF;
        final fromBlue = fromRgb & 0xFF;
        final toRed = (toRgb >> 16) & 0xFF;
        final toGreen = (toRgb >> 8) & 0xFF;
        final toBlue = toRgb & 0xFF;

        var changed = false;
        for (y in 0...height) {
            final row = y * pitch;
            for (x in 0...width) {
                final offset = row + x * 4;
                if (bytes.get(offset) == fromBlue && bytes.get(offset + 1) == fromGreen && bytes.get(offset + 2) == fromRed) {
                    bytes.set(offset, toBlue);
                    bytes.set(offset + 1, toGreen);
                    bytes.set(offset + 2, toRed);
                    changed = true;
                }
            }
        }

        if (changed) {
            bitmap.writePixels(0, 0, width, height, bytes, pitch);
            sprite.refreshTexture();
        }
        return sprite;
    }

    public function replaceByIndex<T:FlxSprite>(sprite:T, fromIndex:Int, toIndex:Int):T {
        if (sprite == null || fromIndex == toIndex) return sprite;

        final fromColor = getColor(fromIndex);
        final toColor   = getColor(toIndex);
        final fromRgb   = rgbOf(fromColor);
        final toRgb     = rgbOf(toColor);
        if (fromRgb == toRgb) return sprite; // 两个索引颜色相同，无需处理

        final bitmap = sprite.pixels;
        if (bitmap == null) return sprite;

        final width  = bitmap.width;
        final height = bitmap.height;
        final pitch  = bitmap.rowPitch.toInt();
        final bytes  = bitmap.copyPixels();

        final fromRed   = (fromRgb >> 16) & 0xFF;
        final fromGreen = (fromRgb >> 8)  & 0xFF;
        final fromBlue  =  fromRgb        & 0xFF;
        final toRed     = (toRgb >> 16) & 0xFF;
        final toGreen   = (toRgb >> 8)  & 0xFF;
        final toBlue    =  toRgb        & 0xFF;

        var changed = false;
        for (y in 0...height) {
            final row = y * pitch;
            for (x in 0...width) {
                final offset = row + x * 4;
                if (bytes.get(offset)     == fromBlue &&
                    bytes.get(offset + 1) == fromGreen &&
                    bytes.get(offset + 2) == fromRed) {
                    bytes.set(offset,     toBlue);
                    bytes.set(offset + 1, toGreen);
                    bytes.set(offset + 2, toRed);
                    changed = true;
                }
            }
        }

        if (changed) {
            bitmap.writePixels(0, 0, width, height, bytes, pitch);
            sprite.refreshTexture();
        }
        return sprite;
    }

    public function replaceByIndexMap<T:FlxSprite>(sprite:T, map:Map<Int, Int>):T {
        if (sprite == null || map == null) return sprite;

        // RGB(24bit) -> 目标 ARGB
        final lookup = new Map<Int, Int>();
        var hasLookup = false;
        for (fromIndex in map.keys()) {
            final toIndex = map.get(fromIndex);
            if (toIndex == null || fromIndex < 0 || fromIndex >= colors.length ||
                toIndex   < 0 || toIndex   >= colors.length) continue;
            final fromRgb = rgbOf(colors[fromIndex]);
            final toColor = colors[toIndex];
            final toRgb   = rgbOf(toColor);
            if (fromRgb != toRgb) {
                lookup.set(fromRgb, toColor);
                hasLookup = true;
            }
        }
        if (!hasLookup) return sprite;

        final bitmap = sprite.pixels;
        if (bitmap == null) return sprite;

        final width  = bitmap.width;
        final height = bitmap.height;
        final pitch  = bitmap.rowPitch.toInt();
        final bytes  = bitmap.copyPixels();
        var changed = false;

        for (y in 0...height) {
            final row = y * pitch;
            for (x in 0...width) {
                final offset = row + x * 4;
                final b = bytes.get(offset);
                final g = bytes.get(offset + 1);
                final r = bytes.get(offset + 2);
                final key = (r << 16) | (g << 8) | b;
                if (lookup.exists(key)) {
                    final toColor = lookup.get(key);
                    bytes.set(offset,     toColor        & 0xFF);
                    bytes.set(offset + 1, (toColor >> 8) & 0xFF);
                    bytes.set(offset + 2, (toColor >> 16) & 0xFF);
                    changed = true;
                }
            }
        }

        if (changed) {
            bitmap.writePixels(0, 0, width, height, bytes, pitch);
            sprite.refreshTexture();
        }
        return sprite;
    }

    /**
     * 用当前调色板按**像素索引**重建索引 PNG 的 BGRA 像素并写回位图。
     *
     * 这与 `replaceByIndex` 的颜色匹配不同：索引图里像素值就是调色板下标，
     * 因此即使图片本身烘焙的是旧调色板颜色也能正确换色。
     * 输出为预乘 alpha（与 PNG 解码结果的 alphaMode 一致）。
     *
     * @param bitmap 目标位图（尺寸需不小于索引图）
     * @param source {@link loadIndexedPng} 的解析结果
     * @param scratch 可选复用缓冲（长度至少 `rowPitch * height`）
     * @return 是否写入成功
     */
    public function applyToIndexedBitmap(bitmap:BitmapData, source:IndexedPng, ?scratch:haxe.io.Bytes):Bool {
        if (bitmap == null || source == null || !bitmap.isValid) return false;

        final width = source.width;
        final height = source.height;
        final pixelCount = width * height;
        if (width <= 0 || height <= 0 || bitmap.width < width || bitmap.height < height
            || source.indices == null || source.indices.length < pixelCount) return false;

        final pitch = bitmap.rowPitch.toInt();
        if (pitch < width * 4 || height > Std.int(0x7FFFFFFF / pitch)) return false;
        final needed = pitch * height;
        final bytes = (scratch != null && scratch.length >= needed) ? scratch : haxe.io.Bytes.alloc(needed);

        // 每个像素索引对应的最终预乘 BGRA 是固定值：先算 256 项查找表（小端 uint32：B|G<<8|R<<16|A<<24），
        // 再通过指针逐像素查表写入，避免 Haxe Bytes.get/set 的逐字节开销。
        final alpha = source.alpha != null ? source.alpha : [];
        final colorCount = colors.length;
        final palette = new Array<Int>();
        palette.resize(256);
        for (i in 0...256) {
            final a = i < alpha.length ? alpha[i] : 255;
            if (a <= 0) {
                palette[i] = 0;
                continue;
            }
            final color = i < colorCount ? colors[i] : 0xFF000000;
            var b = color & 0xFF;
            var g = (color >> 8) & 0xFF;
            var r = (color >> 16) & 0xFF;
            if (a != 255) {
                b = Std.int((b * a + 127) / 255);
                g = Std.int((g * a + 127) / 255);
                r = Std.int((r * a + 127) / 255);
            }
            palette[i] = (a << 24) | (r << 16) | (g << 8) | b;
        }

        final srcPtr:cpp.Pointer<cpp.UInt8> = source.indices.getData().address(0);
        final dstPtr:cpp.Pointer<cpp.UInt8> = bytes.getData().address(0);
        final palettePtr:cpp.Pointer<Int> = palette.address(0);

        for (y in 0...height) {
            final dstRow = y * pitch;
            final srcRow = y * width;
            for (x in 0...width) {
                final index:Int = srcPtr[srcRow + x];
                final px:Int = palettePtr[index];
                final offset = dstRow + x * 4;
                dstPtr[offset] = px & 0xFF;
                dstPtr[offset + 1] = (px >>> 8) & 0xFF;
                dstPtr[offset + 2] = (px >>> 16) & 0xFF;
                dstPtr[offset + 3] = (px >>> 24) & 0xFF;
            }
        }

        return bitmap.writePixels(0, 0, width, height, bytes, pitch) == width * 4 * height;
    }

    //////////// PRIVATE ///////////////

    static function parseJasc(text:String):FlxPalette {
        final lines = text.split('\n');
        if (lines.length < 3 || StringTools.trim(lines[0]) != 'JASC-PAL' || StringTools.trim(lines[1]) != '0100') {
            throw 'FlxPalette: 不支持的 PAL 格式';
        }

        final count = Std.parseInt(StringTools.trim(lines[2]));
        if (count == null || count < 0 || lines.length < count + 3) throw 'FlxPalette: PAL 颜色数量无效';

        final colors = new Array<Int>();
        for (index in 0...count) {
            final line = StringTools.trim(lines[index + 3]).split('\t').join(' ');
            final channels = line.split(' ');
            final values = [for (channel in channels) if (channel != '') channel];
            if (values.length != 3) throw 'FlxPalette: 第 ${index + 1} 个颜色格式无效';

            final red = parseChannel(values[0]);
            final green = parseChannel(values[1]);
            final blue = parseChannel(values[2]);
            colors.push(0xFF000000 | (red << 16) | (green << 8) | blue);
        }

        return new FlxPalette(colors);
    }

    static function parseRiff(data:haxe.io.Bytes):FlxPalette {
        if (data.length < 24 || data.getString(8, 4) != 'PAL ' || data.getString(12, 4) != 'data') {
            throw 'FlxPalette: RIFF PAL 头无效';
        }
        if (data.get(20) != 0 || data.get(21) != 3) throw 'FlxPalette: 不支持的 RIFF PAL 版本';

        final count = readU16(data, 22);
        if (data.length < 24 + count * 4) throw 'FlxPalette: RIFF PAL 数据不完整';

        final colors = new Array<Int>();
        for (index in 0...count) {
            final offset = 24 + index * 4;
            final red = data.get(offset);
            final green = data.get(offset + 1);
            final blue = data.get(offset + 2);
            colors.push(0xFF000000 | (red << 16) | (green << 8) | blue);
        }

        return new FlxPalette(colors);
    }

    static inline function isSokuBinary(data:haxe.io.Bytes):Bool {
        return data.length == 513 && data.get(0) == 0x10;
    }

    static function parseSokuBinary(data:haxe.io.Bytes):FlxPalette {
        final colors = new Array<Int>();
        for (index in 0...256) {
            final offset = 1 + index * 2;
            final value = readU16(data, offset);
            final red5 = (value >> 10) & 0x1F;
            final green5 = (value >> 5) & 0x1F;
            final blue5 = value & 0x1F;
            final red = (red5 << 3) | (red5 >> 2);
            final green = (green5 << 3) | (green5 >> 2);
            final blue = (blue5 << 3) | (blue5 >> 2);
            colors.push(0xFF000000 | (red << 16) | (green << 8) | blue);
        }

        return new FlxPalette(colors);
    }

    static inline function readU16(data:haxe.io.Bytes, offset:Int):Int {
        return data.get(offset) | (data.get(offset + 1) << 8);
    }

    /** PNG 使用大端序长度/尺寸。 */
    static inline function readU32(data:haxe.io.Bytes, offset:Int):Int {
        return (data.get(offset) << 24) | (data.get(offset + 1) << 16) | (data.get(offset + 2) << 8) | data.get(offset + 3);
    }

    /** PNG Paeth 预测器。 */
    static inline function paeth(a:Int, b:Int, c:Int):Int {
        final p = a + b - c;
        final pa = Math.abs(p - a);
        final pb = Math.abs(p - b);
        final pc = Math.abs(p - c);
        if (pa <= pb && pa <= pc) return a;
        return pb <= pc ? b : c;
    }

    static inline function premultiply(channel:Int, alpha:Int):Int {
        return Std.int((channel * alpha + 127) / 255);
    }

    static function parseChannel(value:String):Int {
        final channel = Std.parseInt(value);
        if (channel == null || channel < 0 || channel > 255) throw 'FlxPalette: RGB 通道值无效';
        return channel;
    }

    static inline function rgbOf(color:Int):Int {
        return color & 0xFFFFFF;
    }
}