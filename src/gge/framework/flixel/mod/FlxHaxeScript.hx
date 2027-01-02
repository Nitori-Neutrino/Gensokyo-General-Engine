package gge.framework.flixel.mod;

import StringTools;
import sys.FileSystem;
import sys.io.File;

import gge.script.HaxeScriptHost;
import gge.script.HaxeScriptMod.HaxeScriptImportRequest;
import gge.script.HaxeScriptMod.HaxeScriptImportSource;
import gge.script.api.G2EGameplayApi;
import gge.script.api.G2EGameplayModState;
import gge.script.api.HaxeGameplayAdapter;

/**
 * 单个 Mod 的 HaxeScript（hxscript 解释器）运行器。
 *
 * 负责：
 * - 在 Mod 目录中定位入口脚本：优先 `main.hx`，其次 `scripts/main.hx`；
 * - 配置 Mod 内 `import` 解析：模块根依次为 `<mod>/scripts` 与 `<mod>`（支持普通导入与通配符）；
 * - 驱动 `HaxeGameplayAdapter` 的加载 / 启动 / 更新 / 事件 / 停止 / 重载 / 释放生命周期，
 *   并记录最近一次错误与调用计数。
 *
 * 所有方法都不会把脚本/IO 异常抛给调用方（由 `HaxeGameplayAdapter` / `HaxeScriptMod`
 * 转换为诊断与 `lastError`）；`dispose()` 幂等。
 */
class FlxHaxeScript {
    public static inline var ENTRY_FILE:String = 'main.hx';
    public static inline var SCRIPTS_DIRECTORY:String = 'scripts';

    public var modId(default, null):String;
    public var modDir(default, null):String;
    public var adapter(default, null):HaxeGameplayAdapter;
    /** 最近加载/重载使用的入口脚本路径（未加载为空串）。 */
    public var entryPath(default, null):String = '';
    /** 最近一次失败原因（成功后清空）。 */
    public var lastError(default, null):String = '';
    public var loadCount(default, null):Int = 0;
    public var reloadCount(default, null):Int = 0;
    public var startCount(default, null):Int = 0;

    public function new(modId:String, modDir:String, ?gameplayApi:G2EGameplayApi) {
        this.modId = modId == null ? '' : modId;
        this.modDir = normalizeDirectory(modDir);
        this.adapter = new HaxeGameplayAdapter(this.modId, null, gameplayApi);
        installImportResolver();
    }

    /** 当前运行时状态（未加载/已加载/已启动/失败/已停止）。 */
    public var state(get, never):G2EGameplayModState;

    inline function get_state():G2EGameplayModState {
        return adapter == null ? G2EGameplayModState.Unloaded : adapter.getState();
    }

    /** 脚本宿主门面（日志/事件/blackboard/权限/领域 API）。 */
    public var host(get, never):HaxeScriptHost;

    inline function get_host():HaxeScriptHost {
        return adapter == null ? null : adapter.host;
    }

    /** 在 Mod 目录查找入口脚本（`main.hx` 优先，其次 `scripts/main.hx`）；找不到返回空串。 */
    public static function findEntryFile(modDir:String):String {
        final root = normalizeDirectory(modDir);
        if (root.length == 0) return '';
        final candidates = [
            root + '/' + ENTRY_FILE,
            root + '/' + SCRIPTS_DIRECTORY + '/' + ENTRY_FILE
        ];
        for (candidate in candidates) {
            try {
                if (FileSystem.exists(candidate) && !FileSystem.isDirectory(candidate)) return candidate;
            } catch (_:Dynamic) {}
        }
        return '';
    }

    /** 加载入口脚本；`entryFile` 为空时自动查找。 */
    public function load(?entryFile:String):Bool {
        if (adapter == null) {
            lastError = 'HaxeScript 适配器未初始化';
            return false;
        }
        final file = entryFile != null && entryFile.length > 0 ? entryFile : findEntryFile(modDir);
        if (file == null || file.length == 0) {
            lastError = '未找到 HaxeScript 入口脚本: ' + (modDir.length > 0 ? modDir + '/' + ENTRY_FILE : ENTRY_FILE);
            return false;
        }
        entryPath = file;
        if (!adapter.loadFile(file)) {
            lastError = normalizeError(adapter.getLastError(), 'HaxeScript 加载失败');
            return false;
        }
        lastError = '';
        loadCount++;
        return true;
    }

    public function start():Bool {
        if (adapter == null) return false;
        if (!adapter.start()) {
            lastError = normalizeError(adapter.getLastError(), 'HaxeScript 启动失败');
            return false;
        }
        lastError = '';
        startCount++;
        return true;
    }

    public function update(deltaSeconds:Float):Bool {
        if (adapter == null) return false;
        final ok = adapter.update(deltaSeconds);
        if (!ok) lastError = normalizeError(adapter.getLastError(), 'HaxeScript 更新失败');
        return ok;
    }

    public function emitEvent(name:String, payload:String = ''):Bool {
        if (adapter == null) return false;
        final ok = adapter.emitEvent(name, payload == null ? '' : payload);
        if (!ok) lastError = normalizeError(adapter.getLastError(), 'HaxeScript 事件处理失败');
        return ok;
    }

    public function stop():Bool {
        if (adapter == null) return false;
        final ok = adapter.stop();
        if (!ok) lastError = normalizeError(adapter.getLastError(), 'HaxeScript 停止失败');
        return ok;
    }

    /** 从磁盘重新读取入口脚本并原子热重载（失败保留旧脚本）。 */
    public function reload():Bool {
        if (adapter == null) return false;
        final file = entryPath.length > 0 ? entryPath : findEntryFile(modDir);
        if (file == null || file.length == 0) {
            lastError = '未找到 HaxeScript 入口脚本';
            return false;
        }
        entryPath = file;
        if (!adapter.reloadFile(file)) {
            lastError = normalizeError(adapter.getLastError(), 'HaxeScript 重载失败');
            return false;
        }
        lastError = '';
        reloadCount++;
        return true;
    }

    public function getVariable(name:String):Dynamic {
        return adapter != null && adapter.mod != null ? adapter.mod.getVariable(name) : null;
    }

    public function setVariable(name:String, value:Dynamic):Bool {
        return adapter != null && adapter.mod != null && adapter.mod.setVariable(name, value);
    }

    /** 停止并卸载脚本、释放适配器（幂等）。 */
    public function dispose():Void {
        if (adapter != null) {
            try adapter.dispose() catch (_:Dynamic) {}
        }
    }

    // ------------------------------------------------------------ 内部辅助

    function installImportResolver():Void {
        if (adapter == null || adapter.mod == null) return;
        final root = modDir;
        adapter.mod.setImportResolver(function(request:HaxeScriptImportRequest):Null<Array<HaxeScriptImportSource>> {
            if (request == null || request.specifier == null) return null;
            return resolveImport(root, request.specifier, request.wildcard);
        });
    }

    static function resolveImport(root:String, specifier:String, wildcard:Bool):Null<Array<HaxeScriptImportSource>> {
        final segments = splitModulePath(specifier);
        if (segments == null || root.length == 0) return null;
        final bases = [root + '/' + SCRIPTS_DIRECTORY, root];
        if (wildcard) {
            for (base in bases) {
                final result = readWildcardImports(base + '/' + segments.join('/'), segments);
                if (result != null && result.length > 0) return result;
            }
            return null;
        }
        for (base in bases) {
            final file = base + '/' + segments.join('/') + '.hx';
            try {
                if (!FileSystem.exists(file) || FileSystem.isDirectory(file)) continue;
                final pack = segments.length <= 1 ? [] : segments.slice(0, segments.length - 1).copy();
                return [{
                    source: File.getContent(file),
                    origin: file,
                    pack: pack,
                    name: segments[segments.length - 1]
                }];
            } catch (_:Dynamic) {}
        }
        return null;
    }

    static function readWildcardImports(directory:String, segments:Array<String>):Null<Array<HaxeScriptImportSource>> {
        try {
            if (!FileSystem.exists(directory) || !FileSystem.isDirectory(directory)) return null;
            final names = FileSystem.readDirectory(directory);
            names.sort(function(a, b) return a < b ? -1 : (a > b ? 1 : 0));
            final result:Array<HaxeScriptImportSource> = [];
            for (name in names) {
                if (!StringTools.endsWith(name, '.hx')) continue;
                final moduleName = name.substr(0, name.length - 3);
                if (moduleName.length == 0) continue;
                final file = directory + '/' + name;
                if (FileSystem.isDirectory(file)) continue;
                result.push({
                    source: File.getContent(file),
                    origin: file,
                    pack: segments.copy(),
                    name: moduleName
                });
            }
            return result.length == 0 ? null : result;
        } catch (_:Dynamic) {
            return null;
        }
    }

    static function splitModulePath(specifier:String):Null<Array<String>> {
        if (specifier == null) return null;
        final trimmed = StringTools.trim(specifier);
        if (trimmed.length == 0) return null;
        final result:Array<String> = [];
        for (part in trimmed.split('.')) {
            final segment = StringTools.trim(part);
            if (segment.length == 0) return null;
            result.push(segment);
        }
        return result.length == 0 ? null : result;
    }

    static function normalizeDirectory(dir:String):String {
        if (dir == null) return '';
        var result = StringTools.trim(dir);
        while (result.length > 1 && StringTools.endsWith(result, '/')) result = result.substr(0, result.length - 1);
        return result;
    }

    static function normalizeError(message:String, fallback:String):String {
        return message != null && message.length > 0 ? message : fallback;
    }
}