package gge.engine.path;

import StringTools;

/**
 * 纯字符串路径工具（引擎层路径逻辑）。
 *
 * 设计约定：
 * - **不访问文件系统、不读取当前工作目录**：所有函数只依赖参数；需要文件系统语义的
 *   操作（存在性检查、读写文件、位图缓存）留在 `gge.framework.backend.Path`；
 * - 分隔符统一为 `/`（输入中的 `\` 会被归一），盘符 `C:` 与 UNC `//server/share` 保留；
 * - 相对路径解析必须显式传入基准目录：{@link resolve}，不会隐式使用 cwd。
 *
 * 函数划分：
 * ```
 * Path
 * ├── normalize        规范化分隔符 / `.` / `..`
 * ├── join             拼接多段路径
 * ├── resolve          显式基准目录解析（不依赖 cwd）
 * ├── extension        扩展名（带点）
 * └── relativePath     两个绝对路径之间的相对路径
 * ```
 */
class Path {
    inline public static final DEF_SND_EXT:String = ".wav";
    inline public static final DEF_MUS_EXT:String = ".ogg";
    inline public static final DEF_VID_EXT:String = ".webm";
    inline public static final DEF_BMP_EXT:String = ".png";

    /** 把反斜杠统一为正斜杠（不折叠 `.` / `..`）。 */
    public static function unifySeparators(path:String):String {
        if (path == null || path.indexOf('\\') < 0) return path;
        return StringTools.replace(path, '\\', '/');
    }

    /**
     * 规范化路径：`\` 转为 `/`，折叠 `.` / `..` 与冗余分隔符；
     * 盘符 `C:` 与 UNC 前缀 `//server/share` 保留。
     * 空字符串与 null 原样返回（与 `haxe.io.Path.normalize` 语义一致）。
     */
    public static function normalize(path:String):String {
        if (path == null || path.length == 0) return path;

        final unified = unifySeparators(path);
        var prefix = '';
        var restStart = 0;
        // UNC 的 server/share 是根，不应被 `..` 弹出。
        var uncProtectedSegments = 0;

        if (StringTools.startsWith(unified, '//')) {
            if (unified.length == 2) return '//';
            if (unified.charCodeAt(2) == '/'.code) {
                // `///a` 及更多前导分隔符按普通根路径折叠为单个 `/`。
                prefix = '/';
                while (restStart < unified.length && unified.charCodeAt(restStart) == '/'.code) restStart++;
            } else {
                prefix = '//';
                restStart = 2;
                uncProtectedSegments = 2;
            }
        } else if (unified.charCodeAt(0) == '/'.code) {
            prefix = '/';
            restStart = 1;
        } else if (unified.length >= 2 && unified.charCodeAt(1) == ':'.code && isAsciiAlpha(unified.charCodeAt(0))) {
            prefix = unified.substr(0, 2);
            restStart = 2;
            if (restStart < unified.length && unified.charCodeAt(restStart) == '/'.code) {
                prefix += '/';
                restStart++;
            }
        }

        final segments:Array<String> = [];
        function pushSegment(segment:String):Void {
            if (segment.length == 0 || segment == '.') return;

            if (segment == '..') {
                if (segments.length > 0 && segments[segments.length - 1] != '..') {
                    if (uncProtectedSegments > 0 && segments.length <= uncProtectedSegments) return;
                    segments.pop();
                } else if (prefix.length == 0) {
                    // 相对路径保留无法回退的 `..`。
                    segments.push(segment);
                }
                return;
            }
            segments.push(segment);
        }

        var buffer = new StringBuf();
        for (i in restStart...unified.length) {
            final code = unified.charCodeAt(i);
            if (code == '/'.code) {
                pushSegment(buffer.toString());
                buffer = new StringBuf();
            } else {
                buffer.addChar(code);
            }
        }
        pushSegment(buffer.toString());

        final joined = segments.join('/');
        if (prefix == '//') return joined.length == 0 ? '//' : '//' + joined;
        if (prefix == '/') return '/' + joined;
        if (prefix.length > 0) {
            if (StringTools.endsWith(prefix, '/')) return joined.length == 0 ? prefix : prefix + joined;
            return prefix + joined;
        }
        return joined;
    }

    static inline function isAsciiAlpha(code:Int):Bool {
        return (code >= 'A'.code && code <= 'Z'.code) || (code >= 'a'.code && code <= 'z'.code);
    }

    /**
     * 是否为绝对路径：`/` / `\` 开头、UNC、或 `X:` 盘符开头（`a-zA-Z`）。
     */
    public static function isAbsolute(path:String):Bool {
        if (path == null || path.length == 0) return false;

        final first = path.charCodeAt(0);
        if (first == '/'.code || first == '\\'.code) return true;
        if (path.length >= 2 && path.charCodeAt(1) == ':'.code) return isAsciiAlpha(first);
        return false;
    }

    /**
     * 拼接多段路径（不折叠 `.` / `..`，分隔符统一为 `/`）。
     *
     * 空段被忽略；某一段本身是绝对路径时，它之前的段全部丢弃
     * （与 .NET `Path.Combine` 一致）。
     */
    public static function join(parts:Array<String>):String {
        if (parts == null || parts.length == 0) return '';

        var result = '';
        for (part in parts) {
            if (part == null || part.length == 0) continue;

            final unified = unifySeparators(part);
            if (result.length == 0 || isAbsolute(unified)) {
                result = unified;
            } else if (StringTools.endsWith(result, '/')) {
                result += unified;
            } else {
                result += '/' + unified;
            }
        }
        return result;
    }

    /**
     * 以 `baseDirectory` 为基准解析 `path`：
     * - `path` 是绝对路径：直接规范化返回；
     * - `path` 是相对路径：与 `baseDirectory` 拼接后规范化；
     * - `baseDirectory` 为空：只规范化 `path`，**不会**回退到当前工作目录。
     */
    public static function resolve(baseDirectory:String, path:String):String {
        if (path == null || path.length == 0) return path;
        if (isAbsolute(path)) return normalize(path);
        if (baseDirectory == null || baseDirectory.length == 0) return normalize(path);
        return normalize(join([baseDirectory, path]));
    }

    /** 最后一段的文件名（不含目录）；末尾分隔符会被忽略。 */
    public static function filename(path:String):String {
        if (path == null || path.length == 0) return '';

        var end = path.length;
        while (end > 0) {
            final c = path.charCodeAt(end - 1);
            if (c != '/'.code && c != '\\'.code) break;
            end--;
        }
        if (end == 0) return '';

        final trimmed = path.substr(0, end);
        final slash = Std.int(Math.max(trimmed.lastIndexOf('/'), trimmed.lastIndexOf('\\')));
        if (slash >= 0) return trimmed.substr(slash + 1);
        if (trimmed.length == 2 && trimmed.charCodeAt(1) == ':'.code) return '';
        return trimmed;
    }

    /**
     * 目录部分（不含末尾分隔符）；根目录返回 `/`，盘符根目录（`C:` / `C:/`）返回 `C:/`，
     * 无目录时返回空字符串。
     */
    public static function directory(path:String):String {
        if (path == null || path.length == 0) return '';

        var end = path.length;
        while (end > 1) {
            final c = path.charCodeAt(end - 1);
            if (c != '/'.code && c != '\\'.code) break;
            end--;
        }
        final trimmed = path.substr(0, end);
        final slash = Std.int(Math.max(trimmed.lastIndexOf('/'), trimmed.lastIndexOf('\\')));
        if (slash < 0) {
            // `C:` / `C:/` 这类盘符根目录没有分隔符，返回 `C:/`。
            if (trimmed.length == 2 && trimmed.charCodeAt(1) == ':'.code) return trimmed + '/';
            return '';
        }
        if (slash == 0) return '/';
        if (slash == 2 && trimmed.length >= 2 && trimmed.charCodeAt(1) == ':'.code) {
            return trimmed.substr(0, 3);
        }
        return trimmed.substr(0, slash);
    }

    /** 扩展名（包含开头的点，例如 `.png`）；无扩展名（含 `.gitignore` 这类点文件）返回空串。 */
    public static function extension(path:String):String {
        if (path == null || path.length == 0) return '';

        final name = filename(path);
        final dot = name.lastIndexOf('.');
        return dot > 0 ? name.substr(dot) : '';
    }

    /** 去掉扩展名的路径（目录部分保留不变）。 */
    public static function withoutExtension(path:String):String {
        if (path == null || path.length == 0) return path;

        final slash = Std.int(Math.max(path.lastIndexOf('/'), path.lastIndexOf('\\')));
        final dot = path.lastIndexOf('.');
        if (dot <= slash + 1) return path;
        return path.substr(0, dot);
    }

    /** 路径是否以分隔符结尾。 */
    public static function hasTrailingSeparator(path:String):Bool {
        if (path == null || path.length == 0) return false;

        final last = path.charCodeAt(path.length - 1);
        return last == '/'.code || last == '\\'.code;
    }

    /** 两个路径是否指向同一位置（规范化后按 Windows 规则大小写不敏感比较）。 */
    public static function equals(left:String, right:String):Bool {
        if (left == null || right == null) return left == right;
        return normalize(left).toLowerCase() == normalize(right).toLowerCase();
    }

    /**
     * 计算从 `fromDirectory` 到 `toPath` 的相对路径（分隔符为 `/`）。
     *
     * 仅当两者都是绝对路径且根相同（相同盘符 / 根目录）时才计算；否则原样返回
     * 规范化后的 `toPath`。两者相同时返回 `"."`。
     */
    public static function relativePath(fromDirectory:String, toPath:String):String {
        if (toPath == null || toPath.length == 0) return toPath;
        if (fromDirectory == null || fromDirectory.length == 0) return normalize(toPath);

        final from = normalize(fromDirectory);
        final to = normalize(toPath);
        if (!isAbsolute(from) || !isAbsolute(to)) return to;

        // 根必须一致：盘符 / 根目录 / UNC `//server/share`（不同 share 属于不同根，
        // 不能仅因为第一段 server 相同就计算跨 share 的相对路径）。
        if (rootPath(from) != rootPath(to)) return to;

        final rootSegments = rootSegmentCount(from);
        final fromParts = splitSegments(from);
        final toParts = splitSegments(to);
        if (fromParts.length < rootSegments || toParts.length < rootSegments) return to;

        var common = rootSegments;
        while (common < fromParts.length && common < toParts.length &&
               sameSegment(fromParts[common], toParts[common])) {
            common++;
        }

        final result:Array<String> = [];
        for (_ in common...fromParts.length) result.push('..');
        for (index in common...toParts.length) result.push(toParts[index]);
        return result.length == 0 ? '.' : result.join('/');
    }

    static function rootPath(path:String):String {
        if (StringTools.startsWith(path, '//')) {
            final parts = splitSegments(path);
            return parts.length >= 2
                ? '//' + parts[0].toLowerCase() + '/' + parts[1].toLowerCase()
                : '//';
        }
        if (StringTools.startsWith(path, '/')) return '/';
        if (path.length >= 2 && path.charCodeAt(1) == ':'.code && isAsciiAlpha(path.charCodeAt(0))) {
            return path.substr(0, 2).toLowerCase();
        }
        return '';
    }

    static function rootSegmentCount(path:String):Int {
        if (StringTools.startsWith(path, '//')) return 2;
        if (path.length >= 2 && path.charCodeAt(1) == ':'.code && isAsciiAlpha(path.charCodeAt(0))) {
            return 1;
        }
        return 0;
    }

    static function splitSegments(path:String):Array<String> {
        final result:Array<String> = [];
        for (part in path.split('/')) {
            if (part.length > 0) result.push(part);
        }
        return result;
    }

    static function sameSegment(left:String, right:String):Bool {
        return left.toLowerCase() == right.toLowerCase();
    }
}