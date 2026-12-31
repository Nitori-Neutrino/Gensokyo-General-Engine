package gge.script.api;

import StringTools;

/**
 * G2E Gameplay API 的共享权限名称与规则。
 *
 * 权限状态保存在 {@link G2EGameplayContext}（每个 Mod 的单一数据源），Haxe 与 Lua 适配器
 * 都通过该上下文检查/管理权限；native Lua 沙箱配置（io/ffi/load 等）是额外的进程级边界，
 * 不能替代这里的 Gameplay API 权限。名称、默认授予集合与校验规则集中在这里，避免两种脚本
 * 系统各定义一套权限。
 */
class G2EGameplayPermissions {
    public static inline var LOG = 'log';
    public static inline var EVENT = 'event';
    public static inline var DATA = 'data';
    public static inline var CAPABILITY = 'capability';
    public static inline var IMPORT = 'import';
    public static inline var OBJECTS = 'objects';
    public static inline var RESOURCES = 'resources';
    public static inline var SCENES = 'scenes';
    public static inline var INPUT = 'input';
    public static inline var PERMISSION_ADMIN = 'permission.admin';

    /** 普通 Gameplay Mod 默认授予的基础 API 权限（不含权限管理）。 */
    public static function defaults():Array<String> {
        return [LOG, EVENT, DATA, CAPABILITY, IMPORT, OBJECTS, RESOURCES, SCENES, INPUT];
    }

    public static function all():Array<String> {
        return [LOG, EVENT, DATA, CAPABILITY, IMPORT, OBJECTS, RESOURCES, SCENES, INPUT, PERMISSION_ADMIN];
    }

    public static function normalizeName(name:String):String {
        return name == null ? '' : StringTools.trim(name);
    }

    public static function isValidName(name:String):Bool {
        if (name == null) return false;
        final text = normalizeName(name);
        if (text.length == 0 || text.length > 64) return false;
        for (i in 0...text.length) {
            final c = text.charCodeAt(i);
            final valid = (c >= 48 && c <= 57) || (c >= 65 && c <= 90) || (c >= 97 && c <= 122) || c == 95 || c == 45
                || c == 46;
            if (!valid) return false;
        }
        return true;
    }
}
