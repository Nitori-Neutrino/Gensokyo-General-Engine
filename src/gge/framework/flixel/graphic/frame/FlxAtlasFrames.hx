package gge.framework.flixel.graphic.frame;

import gge.framework.flixel.animation.FlxFrame;
import gge.framework.flixel.graphic.FlxGraphic;
import gge.framework.flixel.math.FlxPoint;

/**
 * 图集帧集合（对应 HaxeFlixel 的 `FlxAtlasFrames`）。
 *
 * 支持三种 Psych Engine 用到的描述文件：
 *
 * - `fromSparrow`：Flash / Sparrow 的 `<TextureAtlas>` XML
 * - `fromTexturePackerJson`：Texture Packer 导出的 JSON
 * - `fromSpriteSheetPacker`：Sprite Sheet Packer 的 `name = x y w h` 文本
 */
class FlxAtlasFrames extends FlxFramesCollection {
    /** 描述文件内容；已经是 XML 文本还是文件路径由加载函数判断。 */
    public var description:String;

    public function new(parent:FlxGraphic) {
        super(parent);
    }

    /**
     * 解析 Sparrow XML（内容或文件路径都接受）。
     */
    public static function fromSparrow(source:FlxGraphic, description:String):FlxAtlasFrames {
        if (source == null || description == null) return null;

        final text = resolveDescription(description);
        if (text == null) return null;

        final frames = new FlxAtlasFrames(source);
        frames.description = text;

        final root = try {
            Xml.parse(text);
        } catch (error:Dynamic) {
            null;
        };
        if (root == null || root.firstElement() == null) return frames;

        for (element in root.firstElement().elements()) {
            if (element.nodeName != 'SubTexture') continue;
            frames.parseSparrowElement(element);
        }
        return frames;
    }

    function parseSparrowElement(element:Xml):Void {
        final name = element.get('name');
        if (name == null || name.length == 0) return;

        final x = attributeFloat(element, 'x');
        final y = attributeFloat(element, 'y');
        final width = attributeFloat(element, 'width');
        final height = attributeFloat(element, 'height');
        if (width <= 0 || height <= 0) return;

        final frame = FlxFrame.acquire(x, y, width, height);
        frame.name = name;

        // 与 HaxeFlixel 一致：frameX / frameWidth 存在就按修剪帧处理。
        final trimmed = element.exists('frameX') || element.exists('frameWidth');
        if (trimmed) {
            final sourceWidth = attributeFloatOr(element, 'frameWidth', width);
            final sourceHeight = attributeFloatOr(element, 'frameHeight', height);
            if (sourceWidth > 0 && sourceHeight > 0) frame.setSourceSize(sourceWidth, sourceHeight);
            frame.setOffset(-attributeFloat(element, 'frameX'), -attributeFloat(element, 'frameY'));
        }

        if (element.get('rotated') == 'true' || element.get('rotated') == '1') {
            frame.angle = -90;
            if (!trimmed) frame.setSourceSize(height, width);
        }

        pushFrame(frame);
    }

    /**
     * 解析 Texture Packer JSON（内容或文件路径都接受）。
     *
     * 同时支持数组式（`frames` 为数组）与哈希式（`frames` 为对象）两种导出。
     */
    public static function fromTexturePackerJson(source:FlxGraphic, description:String):FlxAtlasFrames {
        if (source == null || description == null) return null;

        final text = resolveDescription(description);
        if (text == null) return null;

        final frames = new FlxAtlasFrames(source);
        frames.description = text;

        final data:Dynamic = try {
            haxe.Json.parse(text);
        } catch (error:Dynamic) {
            null;
        };
        if (data == null) return frames;

        final raw:Dynamic = Reflect.field(data, 'frames');
        if (raw == null) return frames;

        if (Std.isOfType(raw, Array)) {
            final list:Array<Dynamic> = cast raw;
            for (entry in list) frames.parseTexturePackerEntry(entry, Reflect.field(entry, 'filename'));
        } else {
            for (name in Reflect.fields(raw)) {
                frames.parseTexturePackerEntry(Reflect.field(raw, name), name);
            }
        }
        return frames;
    }

    function parseTexturePackerEntry(entry:Dynamic, name:String):Void {
        if (entry == null) return;

        final rect:Dynamic = Reflect.field(entry, 'frame');
        if (rect == null) return;

        final x = reflectNumber(rect, 'x', 0);
        final y = reflectNumber(rect, 'y', 0);
        final width = reflectNumber(rect, 'w', 0);
        final height = reflectNumber(rect, 'h', 0);
        if (width <= 0 || height <= 0) return;

        final frame = FlxFrame.acquire(x, y, width, height);
        frame.name = name == null ? '' : name;

        final sourceSize:Dynamic = Reflect.field(entry, 'spriteSourceSize');
        final size:Dynamic = Reflect.field(entry, 'sourceSize');
        if (sourceSize != null) {
            frame.setOffset(-reflectNumber(sourceSize, 'x', 0), -reflectNumber(sourceSize, 'y', 0));
        }
        if (size != null) {
            final sourceWidth = reflectNumber(size, 'w', width);
            final sourceHeight = reflectNumber(size, 'h', height);
            if (sourceWidth > 0 && sourceHeight > 0) frame.setSourceSize(sourceWidth, sourceHeight);
        }
        if (Reflect.field(entry, 'rotated') == true) frame.angle = 90;

        pushFrame(frame);
    }

    static function reflectNumber(target:Dynamic, field:String, fallback:Float):Float {
        final value:Dynamic = target == null ? null : Reflect.field(target, field);
        if (value == null || Std.isOfType(value, Bool)) return fallback;
        final parsed = Std.parseFloat(Std.string(value));
        return Math.isFinite(parsed) ? parsed : fallback;
    }

    /**
     * 解析 Sprite Sheet Packer 文本（每行 `name = x y w h`）。
     */
    public static function fromSpriteSheetPacker(source:FlxGraphic, description:String):FlxAtlasFrames {
        if (source == null || description == null) return null;

        final text = resolveDescription(description);
        if (text == null) return null;

        final frames = new FlxAtlasFrames(source);
        frames.description = text;

        for (line in text.split('\n')) {
            final trimmed = StringTools.trim(line);
            if (trimmed.length == 0) continue;

            final equals = trimmed.indexOf('=');
            if (equals < 0) continue;

            final name = StringTools.trim(trimmed.substr(0, equals));
            // 过滤空 token：对齐格式里可能有连续空格 / 制表符。
            final valueText = StringTools.trim(trimmed.substr(equals + 1));
            if (valueText.length == 0) continue;
            final rawValues = ~/\s+/.split(valueText);
            final values:Array<String> = [];
            for (value in rawValues) {
                final token = StringTools.trim(value);
                if (token.length > 0) values.push(token);
            }
            if (values.length < 4) continue;

            final fx = Std.parseFloat(values[0]);
            final fy = Std.parseFloat(values[1]);
            final fw = Std.parseFloat(values[2]);
            final fh = Std.parseFloat(values[3]);
            if (!Math.isFinite(fx) || !Math.isFinite(fy) || !Math.isFinite(fw) || !Math.isFinite(fh)
                || fw <= 0 || fh <= 0) continue;

            final frame = FlxFrame.acquire(fx, fy, fw, fh);
            frame.name = name;
            frames.pushFrame(frame);
        }
        return frames;
    }

    static function attributeFloat(element:Xml, name:String):Float {
        final value = element.get(name);
        if (value == null) return 0;
        final parsed = Std.parseFloat(value);
        return Math.isFinite(parsed) ? parsed : 0;
    }

    static function attributeFloatOr(element:Xml, name:String, fallback:Float):Float {
        final value = element.get(name);
        if (value == null) return fallback;
        final parsed = Std.parseFloat(value);
        return Math.isFinite(parsed) ? parsed : fallback;
    }

    /**
     * 描述即可能是文件内容，也可能是文件路径（`Paths` 在资源以文件形式存在时
     * 传内容，嵌进 exe 时传路径）。
     */
    static function resolveDescription(description:String):String {
        if (description.length == 0) return null;

        var text = stripBom(description);
        final trimmed = StringTools.trim(text);
        if (trimmed.length > 0 && (trimmed.charAt(0) == '<' || trimmed.charAt(0) == '{')) return text;

        // 与 gge.framework.backend.Path 一致：工作目录找不到时回退到 exe 目录。
        final path = gge.framework.backend.Path.resolve(text);
        if (!sys.FileSystem.exists(path)) return text;
        return stripBom(sys.io.File.getContent(path));
    }

    /** UTF-8 BOM 会破坏 JSON 解析，也会干扰「内容还是路径」的判断。 */
    static function stripBom(text:String):String {
        if (text != null && text.length > 0 && text.charCodeAt(0) == 0xFEFF) return text.substr(1);
        return text;
    }

    /** 自然排序（`a2` 排在 `a10` 之前）。 */
    public static function sortByName(a:FlxFrame, b:FlxFrame):Int {
        return FlxAtlasFrames.compareNames(a == null ? '' : a.name, b == null ? '' : b.name);
    }

    static function compareNames(a:String, b:String):Int {
        var ai = 0;
        var bi = 0;
        while (ai < a.length && bi < b.length) {
            final ca = a.charCodeAt(ai);
            final cb = b.charCodeAt(bi);
            final digitA = ca >= 48 && ca <= 57;
            final digitB = cb >= 48 && cb <= 57;

            if (digitA && digitB) {
                var endA = ai;
                while (endA < a.length && a.charCodeAt(endA) >= 48 && a.charCodeAt(endA) <= 57) endA++;
                var endB = bi;
                while (endB < b.length && b.charCodeAt(endB) >= 48 && b.charCodeAt(endB) <= 57) endB++;

                final numberA = Std.parseInt(a.substring(ai, endA));
                final numberB = Std.parseInt(b.substring(bi, endB));
                if (numberA != numberB) return numberA < numberB ? -1 : 1;

                ai = endA;
                bi = endB;
                continue;
            }

            if (ca != cb) return ca < cb ? -1 : 1;
            ai++;
            bi++;
        }

        final restA = a.length - ai;
        final restB = b.length - bi;
        if (restA == restB) return 0;
        return restA < restB ? -1 : 1;
    }
}
