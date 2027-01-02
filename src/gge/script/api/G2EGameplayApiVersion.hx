package gge.script.api;

import StringTools;

typedef G2EGameplayVersionParts = {
    final major:Int;
    final minor:Int;
    final patch:Int;
}

/**
 * G2E Gameplay API 版本工具（SemVer 三段；兼容规则：同主版本且宿主 >= 脚本要求）。
 *
 * 放在共享 API 层，Lua/Haxe 适配器与脚本宿主都引用同一套解析/比较规则。
 */
class G2EGameplayApiVersion {
    public static inline var MAJOR:Int = 1;
    public static inline var MINOR:Int = 0;
    public static inline var PATCH:Int = 0;
    public static inline var CURRENT:String = '1.0.0';

    public static function parse(version:String):Null<G2EGameplayVersionParts> {
        if (version == null) return null;
        final text = StringTools.trim(version);
        if (text.length == 0) return null;
        final parts = text.split('.');
        if (parts.length < 1 || parts.length > 3) return null;
        final values = [0, 0, 0];
        for (i in 0...parts.length) {
            final part = parts[i];
            if (part.length == 0) return null;
            var value = 0;
            for (j in 0...part.length) {
                final c = part.charCodeAt(j);
                if (c < 48 || c > 57) return null;
                final digit = c - 48;
                // 显式检查 32 位有符号上界，避免超长数字在 Std.parseInt 中溢出/回绕。
                if (value > 214748364 || (value == 214748364 && digit > 7)) return null;
                value = value * 10 + digit;
            }
            values[i] = value;
        }
        return {major: values[0], minor: values[1], patch: values[2]};
    }

    public static function isValid(version:String):Bool {
        return parse(version) != null;
    }

    public static function normalize(version:String):Null<String> {
        final parsed = parse(version);
        return parsed == null ? null : '${parsed.major}.${parsed.minor}.${parsed.patch}';
    }

    public static function compare(a:String, b:String):Int {
        final left = parse(a);
        final right = parse(b);
        if (left == null || right == null) return -1;
        if (left.major != right.major) return left.major < right.major ? -1 : 1;
        if (left.minor != right.minor) return left.minor < right.minor ? -1 : 1;
        if (left.patch != right.patch) return left.patch < right.patch ? -1 : 1;
        return 0;
    }

    public static function isCompatible(required:String, hostVersion:String = CURRENT):Bool {
        final req = parse(required);
        final host = parse(hostVersion);
        if (req == null || host == null) return false;
        if (req.major != host.major) return false;
        if (host.minor != req.minor) return host.minor > req.minor;
        return host.patch >= req.patch;
    }
}
