package gge.framework.flixel.mod;

import StringTools;

/** Mod 清单（规范化后的内存表示）。 */
typedef FlxModManifest = {
    Name:String,
    Author:Array<String>,
    Version:Array<String>,
    Description:String,
    ModApiLevel:FlxModApiLevel,
};

/** `manifest.json` 的字段约定（原始 JSON 文本中部分字段可省略/放宽，由解析器校验）。 */
typedef FlxModManifestJson = {
    Name:String,
    Author:Array<String>,
    Version:Array<String>,
    Description:String,
    ModApiLevel:Array<String>,
};

/** `manifest.json` 解析结果：`error` 非空表示清单存在检查失败项。 */
typedef FlxModManifestParseResult = {
    final manifest:FlxModManifest;
    final error:String;
    final hasApiLevel:Bool;
};

/**
 * `manifest.json` 解析与字段校验（纯函数，不依赖文件系统）。
 *
 * 解析永不抛异常：任何非法输入都返回带默认值（`Name` 回退为 Mod 目录名）的 manifest
 * 与非空 `error`。字段约定：
 * - `Name`：必填非空字符串；
 * - `Author`：字符串或字符串数组，缺省 `[]`；
 * - `Version`：字符串或字符串数组（也接受数字项），缺省 `[]`；
 * - `Description`：字符串，缺省 `''`；
 * - `ModApiLevel`：必填，非空字符串数组；每项为 `LUA_SUPPORT` / `HXSCRIPT_SUPPORT` /
 *   `NATIVE_SUPPORT` 或 `MOD_STANDARD` 等组合预设名（大小写不敏感），未知值记为检查错误。
 */
class FlxModManifestParser {
    public static inline var MANIFEST_FILE_NAME:String = 'manifest.json';

    /** 解析 manifest JSON 文本；从不抛异常。 */
    public static function parse(text:String, fallbackName:String = ''):FlxModManifestParseResult {
        final safeName = fallbackName == null ? '' : fallbackName;
        final manifest:FlxModManifest = {
            Name: safeName,
            Author: [],
            Version: [],
            Description: '',
            ModApiLevel: FlxModApiLevel.NO_API
        };
        if (text == null) return { manifest: manifest, error: 'manifest.json 内容为空', hasApiLevel: false };
        var source = text;
        if (source.length > 0 && StringTools.fastCodeAt(source, 0) == 0xFEFF) source = source.substr(1);
        if (StringTools.trim(source).length == 0) {
            return { manifest: manifest, error: 'manifest.json 内容为空', hasApiLevel: false };
        }

        var parsed:Dynamic = null;
        try {
            parsed = haxe.Json.parse(source);
        } catch (error:Dynamic) {
            return { manifest: manifest, error: 'manifest.json JSON 解析失败: ' + Std.string(error), hasApiLevel: false };
        }
        if (parsed == null || Type.typeof(parsed) != TObject) {
            return { manifest: manifest, error: 'manifest.json 根必须是对象', hasApiLevel: false };
        }

        final errors:Array<String> = [];

        final rawName:Dynamic = Reflect.field(parsed, 'Name');
        if (rawName == null || !Std.isOfType(rawName, String)) {
            errors.push('缺少有效的字符串字段 Name');
        } else {
            final nameText = StringTools.trim(cast rawName);
            if (nameText.length == 0) errors.push('Name 不能为空');
            else manifest.Name = nameText;
        }

        final rawAuthor:Dynamic = Reflect.field(parsed, 'Author');
        if (rawAuthor != null) manifest.Author = readStringArray(rawAuthor);
        final rawVersion:Dynamic = Reflect.field(parsed, 'Version');
        if (rawVersion != null) manifest.Version = readStringArray(rawVersion);
        final rawDescription:Dynamic = Reflect.field(parsed, 'Description');
        if (rawDescription != null) {
            manifest.Description = Std.isOfType(rawDescription, String) ? cast rawDescription : Std.string(rawDescription);
        }

        var apiBits = 0;
        final rawApiLevel:Dynamic = Reflect.field(parsed, 'ModApiLevel');
        if (rawApiLevel == null) {
            errors.push('缺少 ModApiLevel');
        } else {
            final tokens = readStringArray(rawApiLevel);
            if (tokens.length == 0) {
                errors.push('ModApiLevel 必须是非空字符串数组');
            } else {
                for (token in tokens) {
                    final parsedLevel = FlxModApiLevel.tryFromString(token);
                    if (parsedLevel == null) errors.push('未知的 ModApiLevel 值: ' + token);
                    else apiBits |= cast(parsedLevel, Int);
                }
            }
        }
        if (apiBits == 0 && errors.length == 0) errors.push('ModApiLevel 至少需要声明一种受支持的 API');
        manifest.ModApiLevel = cast apiBits;
        return { manifest: manifest, error: errors.join('; '), hasApiLevel: apiBits != 0 };
    }

    /** 版本号可读形式（各段以 `.` 连接）；空版本返回空串。 */
    public static function versionString(manifest:FlxModManifest):String {
        if (manifest == null || manifest.Version == null) return '';
        return manifest.Version.join('.');
    }

    /** 作者列表可读形式（以 `, ` 连接）；空作者返回空串。 */
    public static function authorString(manifest:FlxModManifest):String {
        if (manifest == null || manifest.Author == null) return '';
        return manifest.Author.join(', ');
    }

    /** 单行摘要：`Name Version Author`（缺失项自动省略）。 */
    public static function describe(manifest:FlxModManifest):String {
        if (manifest == null) return '';
        final parts:Array<String> = [manifest.Name == null ? '' : manifest.Name];
        final version = versionString(manifest);
        if (version.length > 0) parts.push(version);
        final author = authorString(manifest);
        if (author.length > 0) parts.push(author);
        return parts.join(' ');
    }

    static function readStringArray(value:Dynamic):Array<String> {
        final result:Array<String> = [];
        if (value == null) return result;
        if (Std.isOfType(value, Array)) {
            final list:Array<Dynamic> = cast value;
            for (item in list) {
                final text = readScalarString(item);
                if (text != null && text.length > 0) result.push(text);
            }
        } else {
            final text = readScalarString(value);
            if (text != null && text.length > 0) result.push(text);
        }
        return result;
    }

    static function readScalarString(value:Dynamic):String {
        if (value == null) return null;
        if (Std.isOfType(value, String)) return StringTools.trim(cast value);
        if (Std.isOfType(value, Int) || Std.isOfType(value, Float)) return Std.string(value);
        return null;
    }
}