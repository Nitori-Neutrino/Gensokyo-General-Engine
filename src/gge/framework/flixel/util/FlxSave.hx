package gge.framework.flixel.util;

import haxe.Serializer;
import haxe.Unserializer;
import haxe.io.Bytes;
import gge.framework.flixel.interfaces.IFlxDestroyable;

using StringTools;

/**
 * HaxeFlixel 风格存档门面：把游戏数据 `data` 与框架静态专有数据 `sdata` 以带版本头的
 * zlib 压缩 Haxe Serializer 二进制写入同一文件。
 *
 * 特性：
 * - 原子写入：先写 `.tmp`，旧档滚动为 `.bak`，再替换正式文件；加载失败可自动回退 `.bak`；
 * - 损坏文件隔离为 `.corrupt*`，并通过 `loadFailed` / `lastError` / `status` 反馈；
 * - 兼容旧版无头压缩数据、旧版 JSON 文本存档及旧目录布局；
 * - 新档载荷是带标记的信封，`data` 与 `sdata` 分两段存放；旧档没有信封，整个根对象即 `data`；
 * - `data` / `sdata` 根必须是匿名结构，内容只应包含匿名结构、数组、基础类型（以及内建
 *   Map/Date/Bytes）；类实例与枚举会在读取时被受限解析器拒绝。
 *
 * 持久化边界：本类是框架层独立的游戏存档（`<exe>/saves/.../*.dat`,`G2ESAVE:1` 头 +
 * zlib + Haxe Serializer），与原生 `G2E::ResourceManager`（运行时资源缓存 / 设备代次 / LRU）
 * 以及引擎配置系统完全分离，不注册资源、不参与 GPU 生命周期；不要把存档数据放进资源缓存。
 */
class FlxSave implements IFlxDestroyable {
    /** 主文件名（经 `validate` 清洗）。 */
    public var name:String = '';
    /** 存档子目录（经 `validatePath` 清洗，相对 `saves/`）。 */
    public var dir:String = '';
    /** 主存档文件完整路径；未绑定时为空串。 */
    public var path:String = '';
    /** 游戏存档数据容器；`bind` / `erase` / `destroy` 会替换为新对象。 */
    public var data:Dynamic = {};
    /**
     * 框架静态专有数据容器（进程级静态对象，不随单个 FlxSave 实例销毁）。
     *
     * 用于保存框架自身的静态状态（例如 FlxMod 的已禁用 mod 列表）：与游戏 `data` 一起持久化
     * 在同一存档文件里，但位于独立的 `sdata` 段，读写 `data` 不会触碰它。框架代码直接读写
     * `FlxSave.sdata`；`flush()` 把当前内容随存档写回，`bind()` 在进程启动后首次从存档读到
     * 非空 `sdata` 段时恢复这里的字段（之后绑定其他存档不会覆盖内存中的框架状态）。
     * 根必须是匿名结构。
     */
    public static var sdata:Dynamic = {};
    /** `bind` 完成回调：参数表示绑定是否成功（含从 `.bak` 恢复）。 */
    public var onComplete:Bool->Void;
    /** `flush` 完成回调：成功或失败都会以 Bool 调用。 */
    public var onFlush:Bool->Void;

    /** 当前绑定状态。 */
    public var status(default, null):FlxSaveStatus = EMPTY;
    /** 最近一次 `bind` 是否失败（主文件与备份均无可用数据）。 */
    public var loadFailed(default, null):Bool = false;
    /** 最近一次 `bind` 是否从 `.bak` 备份恢复。 */
    public var recoveredFromBackup(default, null):Bool = false;
    /** 最近一次错误说明；无错误时清空（从备份恢复时会保留主文件错误）。 */
    public var lastError(default, null):String = null;
    /** 是否已绑定；等价于 `status == BOUND`。 */
    public var isBound(get, never):Bool;
    /** 是否已 destroy；destroy 后不可再使用，需重新 `bind`。 */
    public var destroyed(default, null):Bool = false;

    // 从旧布局（无 saves 子目录 / .sol）读取时记录旧路径，erase 时一并清理。
    var legacyPath:String = '';

    static inline var SAVE_FOLDER = 'saves';
    static inline var DEFAULT_NAME = 'config';
    static inline var MAX_SAVE_BYTES = 16 * 1024 * 1024;
    static inline var MAX_NAME_LENGTH = 96;
    static inline var FORMAT_MAGIC = 'G2ESAVE';
    static inline var FORMAT_VERSION = 1;
    // 载荷信封标记：带此标记的根对象是 { data, sdata } 两段；旧档无标记，根对象整体即 data。
    static inline var ENVELOPE_MARKER = '__g2eEnvelope';
    static inline var ENVELOPE_VERSION = 1;

    static var rootCache:String = null;
    // 框架静态数据只在进程启动后首次从存档读到非空段时恢复一次，避免后续绑定其他存档覆盖内存状态。
    static var sdataRestored:Bool = false;

    function get_isBound():Bool {
        return status == BOUND;
    }

    public function new() {}

    /**
     * 清洗文件名片段：非法字符合并替换为 `_`，去除结尾点，处理 Windows 保留设备名。
     * `null`、空串或清洗后为空返回空串（由 `bind` 使用默认名）。
     */
    public static function validate(file:String):String {
        if (file == null) return '';
        final trimmed = file.trim();
        if (trimmed.length == 0) return '';

        final buffer = new StringBuf();
        var lastReplaced = false;
        for (i in 0...trimmed.length) {
            final code = StringTools.fastCodeAt(trimmed, i);
            if (isInvalidFileChar(code)) {
                if (!lastReplaced) {
                    buffer.add('_');
                    lastReplaced = true;
                }
            } else {
                buffer.addChar(code);
                lastReplaced = false;
            }
        }

        var result = buffer.toString();
        if (result.length > MAX_NAME_LENGTH) result = result.substr(0, MAX_NAME_LENGTH);
        while (result.length > 0 && result.endsWith('.')) {
            result = result.substr(0, result.length - 1);
        }
        if (result.length == 0) return '';
        if (isReservedDeviceName(result)) result = '_' + result;
        return result;
    }

    /** 规范化存档子目录：统一 `/`，剔除空段、`.` 与 `..`，每段按 `validate` 清洗。 */
    public static function validatePath(dir:String):String {
        if (dir == null || dir.length == 0) return '';
        final unified = dir.split('\\').join('/');
        final result:Array<String> = [];
        for (segment in unified.split('/')) {
            final clean = validate(segment);
            if (clean.length == 0 || clean == '.' || clean == '..') continue;
            result.push(clean);
        }
        return result.join('/');
    }

    /** 存档根目录：优先 exe 目录（便携），不可写时回退 `%APPDATA%/G2E`；结果会缓存。 */
    public static function saveRoot():String {
        if (rootCache != null) return rootCache;

        try {
            final programPath = Sys.programPath();
            if (programPath != null && programPath.length > 0) {
                final exeDir = haxe.io.Path.directory(programPath);
                if (isDirectoryWritable(exeDir)) {
                    rootCache = exeDir;
                    return rootCache;
                }
            }
        } catch (_:Dynamic) {}

        final fallback = fallbackSaveRoot();
        rootCache = fallback != null ? fallback : '.';
        return rootCache;
    }

    public function bind(?Name:String = 'config', ?Dir:String, ?OnComplete:Bool->Void, ?OnFlush:Bool->Void):Bool {
        destroyed = false;
        onComplete = OnComplete;
        onFlush = OnFlush;
        loadFailed = false;
        recoveredFromBackup = false;
        lastError = null;
        legacyPath = '';
        data = {};
        path = '';

        final rawName = Name == null || Name.length == 0 ? DEFAULT_NAME : Name;
        final cleanName = validate(rawName);
        name = cleanName.length > 0 ? cleanName : DEFAULT_NAME;
        dir = validatePath(Dir);

        var ok = false;
        try {
            path = resolvePath(name, dir);
            final legacyFlat = resolveLegacyFlatPath(name, dir);
            final legacySol = resolveLegacySolPath(name, dir);
            ensureDirectory(haxe.io.Path.directory(path));

            var loaded = false;
            final mainExists = sys.FileSystem.exists(path);
            var contents:SaveContents = null;

            if (mainExists) {
                try {
                    contents = readSaveFile(path);
                    loaded = true;
                } catch (error:Dynamic) {
                    lastError = '读取主存档失败: ' + Std.string(error);
                    quarantineCorruptFile(path);
                }
            }

            // 主文件缺失（含写入中断后 main->bak 的崩溃恢复）或损坏时，尝试 .bak
            if (!loaded && sys.FileSystem.exists(backupPath(path))) {
                try {
                    contents = readSaveFile(backupPath(path));
                    recoveredFromBackup = true;
                    loaded = true;
                } catch (error:Dynamic) {
                    if (lastError == null) lastError = '读取备份存档失败: ' + Std.string(error);
                    quarantineCorruptFile(backupPath(path));
                }
            }

            // 仅当新布局主文件不存在时才回退旧存档（避免用陈旧旧档覆盖已损坏的新档）
            if (!loaded && !mainExists) {
                if (sys.FileSystem.exists(legacyFlat)) {
                    try {
                        contents = readSaveFile(legacyFlat);
                        legacyPath = legacyFlat;
                        loaded = true;
                    } catch (error:Dynamic) {
                        lastError = '读取旧布局存档失败: ' + Std.string(error);
                        quarantineCorruptFile(legacyFlat);
                    }
                }
                if (!loaded && sys.FileSystem.exists(legacySol)) {
                    try {
                        contents = readSaveFile(legacySol);
                        legacyPath = legacySol;
                        loaded = true;
                    } catch (error:Dynamic) {
                        lastError = '读取旧版 .sol 存档失败: ' + Std.string(error);
                        quarantineCorruptFile(legacySol);
                    }
                }
            }

            if (loaded && contents != null) {
                data = contents.data;
                restoreSData(contents.sdata);
                status = BOUND;
                ok = true;
            } else if (lastError != null) {
                status = LOAD_ERROR;
                loadFailed = true;
                data = {};
                ok = false;
            } else {
                status = BOUND;
                ok = true;
            }
        } catch (error:Dynamic) {
            lastError = '绑定存档失败: ' + Std.string(error);
            status = LOAD_ERROR;
            loadFailed = true;
            data = {};
            ok = false;
        }

        if (onComplete != null) onComplete(ok);
        return ok;
    }

    public function flush():Bool {
        if (destroyed || path.length == 0 || status == EMPTY) {
            lastError = '尚未绑定存档，无法 flush';
            notifyFlush(false);
            return false;
        }

        var ok = false;
        try {
            if (data == null) data = {};
            final payload:Dynamic = switch (Type.typeof(data)) {
                case TObject: data;
                default: throw 'data 必须是匿名结构对象';
            };
            if (sdata == null) sdata = {};
            final frameworkPayload:Dynamic = switch (Type.typeof(sdata)) {
                case TObject: sdata;
                default: throw 'sdata 必须是匿名结构对象';
            };

            // 信封把游戏 data 与框架 sdata 分成两段存放；带标记以便与旧档（根对象即 data）区分。
            final envelope:Dynamic = { data: payload, sdata: frameworkPayload };
            Reflect.setField(envelope, ENVELOPE_MARKER, ENVELOPE_VERSION);
            final body = FORMAT_MAGIC + ':' + FORMAT_VERSION + '\n' + serializeData(envelope);
            final bodyBytes = Bytes.ofString(body);
            if (bodyBytes.length > MAX_SAVE_BYTES) throw '存档过大: ' + bodyBytes.length + ' bytes';
            final compressed = haxe.zip.Compress.run(bodyBytes, 2);
            if (compressed.length > MAX_SAVE_BYTES) throw '存档过大: ' + compressed.length + ' bytes';
            ensureDirectory(haxe.io.Path.directory(path));

            final tmp = tempPath(path);
            removeIfExists(tmp);
            sys.io.File.saveBytes(tmp, compressed);
            // 提交前校验临时文件完整写入，避免磁盘写满/权限问题把损坏文件替换为主档。
            if (!sys.FileSystem.exists(tmp) || sys.io.File.getBytes(tmp).length != compressed.length) {
                throw '存档临时文件写入不完整';
            }

            final bak = backupPath(path);
            try {
                if (sys.FileSystem.exists(path)) {
                    if (sys.FileSystem.exists(bak)) sys.FileSystem.deleteFile(bak);
                    sys.FileSystem.rename(path, bak);
                }
                sys.FileSystem.rename(tmp, path);
            } catch (swapError:Dynamic) {
                // 替换失败时尽量回滚旧主文件，下一次 bind 仍可从 .bak 恢复
                try {
                    if (!sys.FileSystem.exists(path) && sys.FileSystem.exists(bak)) {
                        sys.FileSystem.rename(bak, path);
                    }
                } catch (_:Dynamic) {}
                throw swapError;
            }

            status = BOUND;
            loadFailed = false;
            recoveredFromBackup = false;
            lastError = null;
            ok = true;
        } catch (error:Dynamic) {
            status = SAVE_ERROR;
            lastError = '写入存档失败: ' + Std.string(error);
            cleanupTempFile(path);
            ok = false;
        }

        notifyFlush(ok);
        return ok;
    }

    public function erase():Bool {
        if (destroyed || path.length == 0) {
            lastError = '尚未绑定存档，无法 erase';
            return false;
        }
        try {
            removeIfExists(path);
            removeIfExists(backupPath(path));
            removeIfExists(tempPath(path));
            removeCorruptVariants(path);
            if (legacyPath.length > 0) {
                removeIfExists(legacyPath);
                removeIfExists(backupPath(legacyPath));
                removeCorruptVariants(legacyPath);
            }
            data = {};
            legacyPath = '';
            status = BOUND;
            loadFailed = false;
            recoveredFromBackup = false;
            lastError = null;
            return true;
        } catch (error:Dynamic) {
            lastError = '删除存档失败: ' + Std.string(error);
            return false;
        }
    }

    /** 返回当前 `data` 的 Haxe Serializer 文本（不含压缩与版本头）。 */
    public function serialize():String {
        return serializeData(data);
    }

    /** `data` 与框架 `sdata` 是否都为空（无字段或为 null）；任一有内容即返回 false。 */
    public function isEmpty():Bool {
        return isObjectEmpty(data) && isObjectEmpty(sdata);
    }

    /** 先 flush，再释放绑定与回调；返回 flush 结果。 */
    public function close():Bool {
        final ok = flush();
        destroy();
        return ok;
    }

    /** 释放绑定状态与回调；幂等。 */
    public function destroy():Void {
        if (destroyed) return;
        destroyed = true;
        onComplete = null;
        onFlush = null;
        data = {};
        name = '';
        dir = '';
        path = '';
        legacyPath = '';
        status = EMPTY;
        loadFailed = false;
        recoveredFromBackup = false;
        lastError = null;
    }

    inline function notifyFlush(ok:Bool):Void {
        if (onFlush != null) onFlush(ok);
    }

    // ------------------------------------------------------------ 内部辅助

    static function isInvalidFileChar(code:Int):Bool {
        if (code < 0x20 || code == 0x7F) return true;
        return switch (code) {
            // space " # % & ' * , / : ; < > ? \ | ~
            case 32, 34, 35, 37, 38, 39, 42, 44, 47, 58, 59, 60, 62, 63, 92, 124, 126: true;
            default: false;
        };
    }

    static function isReservedDeviceName(name:String):Bool {
        final dot = name.indexOf('.');
        final base = (dot >= 0 ? name.substr(0, dot) : name).toUpperCase();
        if (base == 'CON' || base == 'PRN' || base == 'AUX' || base == 'NUL') return true;
        if (base.length == 4 && (base.startsWith('COM') || base.startsWith('LPT'))) {
            final digit = base.charCodeAt(3);
            return digit != null && digit >= '1'.code && digit <= '9'.code;
        }
        return false;
    }

    static function isDirectoryWritable(directory:String):Bool {
        if (directory == null || directory.length == 0) return false;
        try {
            if (!sys.FileSystem.exists(directory)) sys.FileSystem.createDirectory(directory);
            if (!sys.FileSystem.isDirectory(directory)) return false;
            final probe = haxe.io.Path.join([directory, '.g2e_save_probe_' + Std.random(1000000)]);
            sys.io.File.saveContent(probe, '');
            sys.FileSystem.deleteFile(probe);
            return true;
        } catch (_:Dynamic) {
            return false;
        }
    }

    static function fallbackSaveRoot():String {
        var base = Sys.getEnv('APPDATA');
        if (base == null || base.length == 0) base = Sys.getEnv('LOCALAPPDATA');
        if (base == null || base.length == 0) base = Sys.getEnv('USERPROFILE');
        if (base == null || base.length == 0) return null;
        final root = haxe.io.Path.join([base, 'G2E']);
        return isDirectoryWritable(root) ? root : null;
    }

    static function resolvePath(saveName:String, saveDir:String):String {
        final parts = [saveRoot(), SAVE_FOLDER];
        if (saveDir.length > 0) {
            for (segment in saveDir.split('/')) parts.push(segment);
        }
        parts.push('$saveName.dat');
        return haxe.io.Path.join(parts);
    }

    static function resolveLegacyFlatPath(saveName:String, saveDir:String):String {
        final parts = [saveRoot()];
        if (saveDir.length > 0) {
            for (segment in saveDir.split('/')) parts.push(segment);
        }
        parts.push('$saveName.dat');
        return haxe.io.Path.join(parts);
    }

    static function resolveLegacySolPath(saveName:String, saveDir:String):String {
        final parts = [saveRoot(), SAVE_FOLDER];
        if (saveDir.length > 0) {
            for (segment in saveDir.split('/')) parts.push(segment);
        }
        parts.push('$saveName.sol');
        return haxe.io.Path.join(parts);
    }

    static function readSaveFile(filePath:String):SaveContents {
        final stat = sys.FileSystem.stat(filePath);
        if (stat.size > MAX_SAVE_BYTES) throw '存档过大: ${stat.size} bytes';
        final raw = sys.io.File.getBytes(filePath);
        if (raw == null || raw.length == 0) throw '空存档文件';

        var text:String = null;
        try {
            text = haxe.zip.Uncompress.run(raw).toString();
        } catch (uncompressError:Dynamic) {
            try {
                final legacyText = raw.toString().trim();
                if (legacyText.length > 0 && legacyText.charAt(0) == '{') {
                    // 旧版 JSON 文本存档：整份对象就是游戏 data，没有框架 sdata 段
                    return { data: requireObject(haxe.Json.parse(legacyText)), sdata: null };
                }
            } catch (_:Dynamic) {}
            throw '不是有效的压缩存档: ' + Std.string(uncompressError);
        }
        if (text.length > MAX_SAVE_BYTES) throw '存档解压后过大: ' + text.length + ' bytes';

        var payload = text;
        if (text.startsWith(FORMAT_MAGIC + ':')) {
            final newline = text.indexOf('\n');
            if (newline <= FORMAT_MAGIC.length) throw '存档头损坏';
            final versionText = StringTools.trim(text.substring(FORMAT_MAGIC.length + 1, newline));
            final version = Std.parseInt(versionText);
            if (version == null || version < 1) throw '存档版本号无效';
            if (version > FORMAT_VERSION) throw '存档版本过新: ' + version;
            // 未来版本可在此按 version 做迁移
            payload = text.substring(newline + 1);
        } else if (text.startsWith(FORMAT_MAGIC)) {
            throw '存档头损坏';
        }

        final unserializer = new Unserializer(payload);
        unserializer.setResolver(null); // 禁止还原任意类/枚举
        final root = requireObject(unserializer.unserialize());

        final envelopeVersion:Dynamic = Reflect.field(root, ENVELOPE_MARKER);
        if (envelopeVersion != null) {
            final version = Std.parseInt(Std.string(envelopeVersion));
            if (version == null || version < 1) throw '存档信封版本号无效';
            if (version > ENVELOPE_VERSION) throw '存档信封版本过新: ' + version;
            return {
                data: readEnvelopeSection(root, 'data'),
                sdata: readEnvelopeSection(root, 'sdata')
            };
        }

        // 旧档没有信封：整个根对象就是游戏 data，框架 sdata 段不存在
        return { data: root, sdata: null };
    }

    /** 读取信封中的一段对象容器；缺失按空对象处理，非对象视为坏档。 */
    static function readEnvelopeSection(envelope:Dynamic, section:String):Dynamic {
        final value:Dynamic = Reflect.field(envelope, section);
        if (value == null) return {};
        return requireObject(value, '存档信封字段 "' + section + '" ');
    }

    /** 进程启动后首次从存档读到非空 sdata 段时恢复框架静态数据；之后的绑定不覆盖内存状态。 */
    static function restoreSData(loadedSData:Dynamic):Void {
        if (loadedSData == null || sdataRestored || isObjectEmpty(loadedSData)) return;
        sdata = loadedSData;
        sdataRestored = true;
    }

    static function isObjectEmpty(value:Dynamic):Bool {
        if (value == null) return true;
        try {
            return Reflect.fields(value).length == 0;
        } catch (_:Dynamic) {
            return false;
        }
    }

    static function requireObject(value:Dynamic, ?label:String = '存档根对象'):Dynamic {
        return switch (Type.typeof(value)) {
            case TObject: value;
            default: throw label + '不是有效的匿名结构';
        };
    }

    static function serializeData(value:Dynamic):String {
        final serializer = new Serializer();
        serializer.useCache = true; // 支持循环引用并压缩重复对象
        serializer.serialize(value);
        return serializer.toString();
    }

    static function ensureDirectory(directory:String):Void {
        if (directory == null || directory.length == 0) return;
        if (sys.FileSystem.exists(directory)) {
            if (!sys.FileSystem.isDirectory(directory)) {
                throw '存档目录被同名文件占用: ' + directory;
            }
            return;
        }
        sys.FileSystem.createDirectory(directory);
    }

    static inline function backupPath(mainPath:String):String return mainPath + '.bak';
    static inline function tempPath(mainPath:String):String return mainPath + '.tmp';

    static function removeIfExists(filePath:String):Void {
        if (filePath == null || filePath.length == 0) return;
        if (sys.FileSystem.exists(filePath)) sys.FileSystem.deleteFile(filePath);
    }

    static function cleanupTempFile(mainPath:String):Void {
        try {
            removeIfExists(tempPath(mainPath));
        } catch (_:Dynamic) {}
    }

    static function quarantineCorruptFile(src:String, ?suffix:String = '.corrupt'):Void {
        try {
            if (!sys.FileSystem.exists(src)) return;
            var target = src + suffix;
            if (sys.FileSystem.exists(target)) {
                target = src + suffix + '.' + Std.int(haxe.Timer.stamp() * 1000);
            }
            try {
                sys.FileSystem.rename(src, target);
            } catch (_:Dynamic) {
                sys.io.File.saveBytes(target, sys.io.File.getBytes(src));
                sys.FileSystem.deleteFile(src);
            }
        } catch (_:Dynamic) {}
    }

    static function removeCorruptVariants(mainPath:String):Void {
        try {
            final directory = haxe.io.Path.directory(mainPath);
            if (directory.length == 0 || !sys.FileSystem.exists(directory)) return;
            final base = haxe.io.Path.withoutDirectory(mainPath);
            final corruptPrefix = base + '.corrupt';
            final bakCorruptPrefix = base + '.bak.corrupt';
            for (entry in sys.FileSystem.readDirectory(directory)) {
                if (entry == corruptPrefix || entry.startsWith(corruptPrefix + '.')
                    || entry == bakCorruptPrefix || entry.startsWith(bakCorruptPrefix + '.')) {
                    removeIfExists(haxe.io.Path.join([directory, entry]));
                }
            }
        } catch (_:Dynamic) {}
    }
}

/** `readSaveFile` 的解包结果；旧档没有框架段时 `sdata` 为 null。 */
private typedef SaveContents = {
    var data:Dynamic;
    var sdata:Dynamic;
};

/** FlxSave 的绑定/读写状态。 */
enum FlxSaveStatus {
    /** 尚未绑定或已 destroy。 */
    EMPTY;
    /** 绑定成功，可读写与 flush。 */
    BOUND;
    /** 最近一次 bind 失败（主文件与备份均无可用数据）。 */
    LOAD_ERROR;
    /** 最近一次 flush 失败。 */
    SAVE_ERROR;
}
