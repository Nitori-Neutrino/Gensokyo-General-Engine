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

    /** 生成随机 UUID（RFC 4122 v4，canonical 小写 36 字符）。 */
    public static function generate():String {
        final generated = ABIUUID.generate();
        // ABIUUID.generate 返回 ABI 线程局部缓冲：立即复制为 Haxe String，
        // 避免后续 ABI 调用复用同一缓冲导致内容被覆盖。
        return generated == null ? '' : generated.toString();
    }

    /** 字符串是否是可解析的 UUID（接受 canonical / 大写 / 一对花括号）。 */
    public static function isValid(text:String):Bool {
        if (text == null || text.length == 0) return false;
        return ABIUUID.isValid(text);
    }

    /** 是否为 nil（全零）UUID；按 C++ ABI 契约，null / 非法字符串同样返回 true。 */
    public static function isNull(text:String):Bool {
        if (text == null) return true;
        return ABIUUID.isNull(text);
    }

    public static function equals(left:String, right:String):Bool {
        if (left == null || right == null) return false;
        return ABIUUID.equals(left, right);
    }

    /** 返回 canonical 小写形式；无法解析 / null 时返回空字符串。 */
    public static function normalize(text:String):String {
        if (text == null || text.length == 0) return '';
        final normalized = ABIUUID.normalize(text);
        return normalized == null ? '' : normalized;
    }
}
