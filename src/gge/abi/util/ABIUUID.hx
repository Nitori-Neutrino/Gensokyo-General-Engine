package gge.abi.util;

/**
 * `src/abi/interface/ABIUUID.h` 的 Haxe 绑定 —— `G2E::UUIDGenerator` / `G2E::UUID`。
 *
 * UUID 统一用规范的 36 字符小写连字符字符串表示
 * （`"xxxxxxxx-xxxx-xxxx-xxxx-xxxxxxxxxxxx"`），避免跨 ABI 传递 16 字节值类型。
 * 返回的 `const char*` 都是线程局部缓冲，须立即转成 `String`。
 *
 * 唯一实现位于 core/interface/UUID.{h,cpp}（第三方 stduuid 仅在该编译单元内使用）与
 * abi/interface/ABIUUID.cpp；本文件与 `gge.engine.util.UUID` 都是 Haxe 侧绑定/门面，
 * 不重复实现 UUID 生成、解析或校验逻辑。
 */
@:include("abi/interface/ABIUUID.h")
extern class ABIUUID {
    /** 生成随机 UUID。 */
    @:native("abiUUIDGenerate")
    static function generate():cpp.ConstCharStar;

    /** 字符串是否是可解析的 UUID。 */
    @:native("abiUUIDIsValid")
    static function isValid(text:cpp.ConstCharStar):Bool;

    /** 是否为 nil（全零）UUID；非法字符串同样返回 true。 */
    @:native("abiUUIDIsNull")
    static function isNull(text:cpp.ConstCharStar):Bool;

    @:native("abiUUIDEquals")
    static function equals(left:cpp.ConstCharStar, right:cpp.ConstCharStar):Bool;

    /** 返回规范形式；无法解析时返回空字符串。 */
    @:native("abiUUIDNormalize")
    static function normalize(text:cpp.ConstCharStar):cpp.ConstCharStar;
}
