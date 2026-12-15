package gge.engine.util;

import gge.abi.util.ABIUUID;

/**
 * UUID 工具 (对应 C++ `G2E::UUIDGenerator` / `G2E::UUID`)
 *
 * 统一使用规范形式：36 字符、小写、带连字符
 * (`"xxxxxxxx-xxxx-xxxx-xxxx-xxxxxxxxxxxx"`)
 *
 * ```haxe
 * final id = UUID.generate();
 * if (!UUID.isValid(id)) throw '不该发生';
 * ```
 */
class UUID {
    /** nil（全零）UUID 的字符串形式。 */
    public static inline var NIL = '00000000-0000-0000-0000-000000000000';

    /** 生成随机 UUID。 */
    public static function generate():String {
        return ABIUUID.generate();
    }

    /** 字符串是否是可解析的 UUID。 */
    public static function isValid(text:String):Bool {
        return ABIUUID.isValid(text);
    }

    /** 是否为 nil（全零）UUID；非法字符串同样返回 true。 */
    public static function isNull(text:String):Bool {
        return ABIUUID.isNull(text);
    }

    public static function equals(left:String, right:String):Bool {
        return ABIUUID.equals(left, right);
    }

    /** 返回规范形式；无法解析时返回空字符串。 */
    public static function normalize(text:String):String {
        return ABIUUID.normalize(text);
    }
}
