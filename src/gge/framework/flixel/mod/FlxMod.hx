package gge.framework.flixel.mod;

import StringTools;
import sys.FileSystem;
import sys.io.File;

import gge.framework.backend.Path;
import gge.framework.flixel.util.FlxSave;
import gge.framework.flixel.mod.FlxModManifest.FlxModManifestParser;
import gge.script.api.G2EGameplayApi;
import gge.script.api.G2EGameplayModAdapter;
import gge.script.api.G2EGameplayModState;
import gge.script.api.LuaGameplayAdapter;

/**
 * Mod 管理器：目录检测、manifest 校验、启停状态持久化与脚本运行时生命周期。
 *
 * 检测约定：
 * - Mod 根目录默认 `./mods`（经 `gge.framework.backend.Path.resolve` 解析：cwd 优先，回退 exe 目录）；
 * - 每个子目录含 `manifest.json` 才视为 Mod，id 即目录名；检测结果按字典序排序；
 * - 清单解析/字段校验失败标记 `CHECK_FAILED`；声明了当前引擎不支持的 API 位标记 `OUTDATED`；
 * - 用户开关位（`ENABLE` / `DISABLE`）持久化到 `FlxSave.sdata.ModStatus`（只存 0/1），
 *   问题位每次检测重新计算。
 *
 * 运行时约定：
 * - `startEnabledMods()` / `startMod()` 为已启用且通过检查的 Mod 创建脚本运行时：
 *   优先 `HXSCRIPT_SUPPORT`（入口 `main.hx`，其次 `scripts/main.hx`），其次 `LUA_SUPPORT`
 *   （入口 `main.lua`，其次 `scripts/main.lua`）;`NATIVE_SUPPORT` 目前没有 Haxe 侧装载通路，
 *   声明了该位的 Mod 会被判定为 `OUTDATED`；
 * - `update()` 按 Fixed 逻辑步推进所有 `Started` 状态的脚本（`FlxGame.update` 调用）；
 * - `emitEvent()` 向所有 `Started` 脚本派发事件；
 * - `shutdown()` 停止并释放全部运行时（`FlxGame.shutdown` 调用）。
 *
 * 所有入口对缺失目录、坏 JSON、IO 异常与脚本异常做了隔离，不会向宿主抛异常。
 */
class FlxMod {
    public static inline final MODS_DIRECTORY:String = './mods';
    public static inline final MANIFEST_FILE:String = FlxModManifestParser.MANIFEST_FILE_NAME;
    public static inline final HAXE_ENTRY_FILE:String = 'main.hx';
    public static inline final LUA_ENTRY_FILE:String = 'main.lua';
    public static inline final SCRIPTS_DIRECTORY:String = 'scripts';

    /**
     * 当前引擎在 Haxe 框架层支持的 Mod API 级别：
     * `LUA_SUPPORT`（LuaJIT）与 `HXSCRIPT_SUPPORT`（hxscript）。
     * `NATIVE_SUPPORT` 对应的 C++ `PluginManager` 尚无 Haxe/ABI 装载通路，不计入。
     */
    public static final ENGINE_API_LEVEL:FlxModApiLevel = cast ((cast(FlxModApiLevel.LUA_SUPPORT, Int) | cast(FlxModApiLevel.HXSCRIPT_SUPPORT, Int)), FlxModApiLevel);

    /** 已检测到的 Mod id 列表（目录名，字典序）。 */
    public static var AllMod(default, null):Array<String> = [];
    /** Mod id -> 清单。 */
    public static var AllManifest(default, null):Map<String, FlxModManifest> = new Map();
    /** Mod id -> 状态（启用位 + 问题位）。 */
    public static var ModStatus(default, null):Map<String, FlxModStatus> = new Map();
    /** Mod id -> 规范化的 Mod 目录路径。 */
    public static var ModDirectory(default, null):Map<String, String> = new Map();
    /** Mod id -> 最近一次检查/运行错误（无错误时不含该键）。 */
    public static var ModError(default, null):Map<String, String> = new Map();
    /** 本次检测解析出的 Mod 根目录（未检测或目录不可用为空串）。 */
    public static var ModsRoot(default, null):String = '';

    /** Mod 运行时共享的 Gameplay API：同 id 的 Haxe/Lua 适配器共享同一个 GameplayContext。 */
    public static var gameplayApi(default, null):G2EGameplayApi = new G2EGameplayApi();

    /** 是否已至少执行过一次 `modDetection()`。 */
    public static var isDetected(get, never):Bool;

    static var detected:Bool = false;
    static var haxeRuntimes:Map<String, FlxHaxeScript> = new Map();
    static var luaRuntimes:Map<String, LuaGameplayAdapter> = new Map();
    static var runtimeEntryFiles:Map<String, String> = new Map();
    static var runtimeCount:Int = 0;

    inline static function get_isDetected():Bool {
        return detected;
    }

    /** 已检测到的 Mod 数量。 */
    public static var modCount(get, never):Int;

    inline static function get_modCount():Int {
        return AllMod.length;
    }

    // ------------------------------------------------------------ 检测

    /**
     * 扫描 Mod 目录并刷新检测结果（可重复调用，每次重新构建全部检测表）。
     * 返回检测到的 Mod 数量；缺失目录、坏清单、IO 异常都不会抛出。
     */
    public static function modDetection(?modsPath:String):Int {
        clearDetection();
        final root = resolveModsRoot(modsPath);
        ModsRoot = root;
        detected = true;
        if (root.length == 0 || !safeIsDirectory(root)) {
            syncRuntimesWithDetection();
            return 0;
        }

        final saved = readSavedStatuses();
        final entries = safeReadDirectory(root);
        entries.sort(compareStrings);

        for (dir in entries) {
            final dirPath = joinPath(root, dir);
            if (!safeIsDirectory(dirPath)) continue;
            final manifestPath = joinPath(dirPath, MANIFEST_FILE);
            if (!safeIsFile(manifestPath)) continue;

            var manifest:FlxModManifest = {
                Name: dir,
                Author: [],
                Version: [],
                Description: '',
                ModApiLevel: FlxModApiLevel.NO_API
            };
            var error = '';
            try {
                final parsed = FlxModManifestParser.parse(readTextFile(manifestPath), dir);
                manifest = parsed.manifest;
                error = parsed.error;
            } catch (readError:Dynamic) {
                error = '读取 manifest.json 失败: ' + Std.string(readError);
            }

            final savedEnabled = saved.exists(dir) && (saved.get(dir) & 1) != 0;
            var status:FlxModStatus = savedEnabled ? FlxModStatus.ENABLE : FlxModStatus.DISABLE;
            if (error.length > 0) {
                status = status.withFlag(FlxModStatus.CHECK_FAILED);
                ModError.set(dir, error);
            } else if (!manifest.ModApiLevel.isSupportedBy(ENGINE_API_LEVEL)) {
                status = status.withFlag(FlxModStatus.OUTDATED);
                ModError.set(dir, '当前引擎不支持 Mod 声明的 API 级别: ' + manifest.ModApiLevel.toString()
                    + '（引擎支持: ' + ENGINE_API_LEVEL.toString() + '）');
            }

            AllMod.push(dir);
            AllManifest.set(dir, manifest);
            ModDirectory.set(dir, dirPath);
            ModStatus.set(dir, status);
        }

        syncRuntimesWithDetection();
        return AllMod.length;
    }

    /** 按 id（目录名）取清单；不存在返回 null。 */
    public static function getMod(name:String):FlxModManifest {
        return name == null ? null : AllManifest.get(name);
    }

    public static function hasMod(name:String):Bool {
        return name != null && AllManifest.exists(name);
    }

    /** 按 id 取状态；不存在返回 `DISABLE`。 */
    public static function getModStatus(name:String):FlxModStatus {
        if (name == null) return FlxModStatus.DISABLE;
        final status = ModStatus.get(name);
        return status == null ? FlxModStatus.DISABLE : status;
    }

    /** 最近一次检查/运行错误；无错误返回 null。 */
    public static function getModError(name:String):String {
        return name == null ? null : ModError.get(name);
    }

    public static function getModDirectory(name:String):String {
        return name == null ? null : ModDirectory.get(name);
    }

    public static function isModEnabled(name:String):Bool {
        return hasMod(name) && getModStatus(name).isEnabled();
    }

    /** 是否通过清单/API 检查（没有 OUTDATED / CHECK_FAILED），可尝试启动。 */
    public static function canRunMod(name:String):Bool {
        return hasMod(name) && !getModStatus(name).hasProblem();
    }

    // ------------------------------------------------------------ 启停状态与持久化

    /**
     * 设置 Mod 启用状态并写入 `FlxSave.sdata`。
     * 有检查问题时拒绝启用；禁用时会卸载正在运行的运行时。返回操作是否成功（或状态无变化）。
     */
    public static function setModEnabled(name:String, value:Bool):Bool {
        if (!hasMod(name)) return false;
        final current = getModStatus(name);
        if (value && current.hasProblem()) return false;
        final updated = current.withEnabled(value);
        if (cast(updated, Int) != cast(current, Int)) {
            ModStatus.set(name, updated);
            saveModStatus();
        }
        if (!value) unloadMod(name);
        return true;
    }

    public static function enableMod(name:String):Bool {
        return setModEnabled(name, true);
    }

    public static function disableMod(name:String):Bool {
        return setModEnabled(name, false);
    }

    /** 反转启用状态（有检查问题时启用会被拒绝，返回值反映是否成功切换）。 */
    public static function toggleMod(name:String):Bool {
        if (!hasMod(name)) return false;
        return setModEnabled(name, !isModEnabled(name));
    }

    /**
     * 把当前启停状态写入 `FlxSave.sdata.ModStatus`（只保存启用位 0/1）。
     * 当前未安装 Mod 的历史开关会保留；`FlxSave.flush()` 时随 `sdata` 一起写盘。
     */
    public static function saveModStatus():Void {
        try {
            if (FlxSave.sdata == null || Type.typeof(FlxSave.sdata) != TObject) FlxSave.sdata = {};
            final persisted = new Map<String, Int>();
            final previous = readSavedStatuses();
            for (id => flag in previous) persisted.set(id, flag & 1);
            for (id in AllMod) persisted.set(id, isModEnabled(id) ? 1 : 0);
            Reflect.setField(FlxSave.sdata, 'ModStatus', persisted);
        } catch (_:Dynamic) {}
    }

    /** 从 `FlxSave.sdata.ModStatus` 读取已保存的启用位；兼容 Map 与匿名结构。 */
    static function readSavedStatuses():Map<String, Int> {
        final result = new Map<String, Int>();
        try {
            if (FlxSave.sdata == null || Type.typeof(FlxSave.sdata) != TObject) return result;
            final raw:Dynamic = Reflect.field(FlxSave.sdata, 'ModStatus');
            if (raw == null) return result;
            if (Std.isOfType(raw, haxe.ds.StringMap)) {
                final map:Map<String, Dynamic> = cast raw;
                for (id => value in map) {
                    final flag = statusFlagFromDynamic(value);
                    if (flag != null) result.set(id, flag);
                }
                return result;
            }
            if (Type.typeof(raw) == TObject) {
                for (id in Reflect.fields(raw)) {
                    final flag = statusFlagFromDynamic(Reflect.field(raw, id));
                    if (flag != null) result.set(id, flag);
                }
            }
        } catch (_:Dynamic) {}
        return result;
    }

    static function statusFlagFromDynamic(value:Dynamic):Null<Int> {
        if (value == null) return null;
        if (Std.isOfType(value, Bool)) return (cast value : Bool) ? 1 : 0;
        if (Std.isOfType(value, Int)) return cast(value, Int) & 1;
        if (Std.isOfType(value, Float)) {
            final number:Float = cast value;
            return Math.isFinite(number) ? (Std.int(number) & 1) : null;
        }
        return null;
    }

    // ------------------------------------------------------------ 运行时生命周期

    /**
     * 为所有「已启用且通过检查」的 Mod 加载并启动脚本运行时，返回成功启动的数量。
     * 单个 Mod 失败只记录 `ModError`，不影响其它 Mod。
     */
    public static function startEnabledMods():Int {
        var started = 0;
        for (id in AllMod) {
            if (!isModEnabled(id) || !canRunMod(id)) continue;
            if (startMod(id)) started++;
        }
        return started;
    }

    /**
     * 加载并启动指定 Mod 的脚本运行时（不改变持久化的启用状态）。
     * 已处于 Started 状态直接返回 true；失败原因写入 `ModError`。
     */
    public static function startMod(name:String):Bool {
        if (!hasMod(name) || !canRunMod(name)) return false;
        if (isModRunning(name)) return true;

        final existing = getModAdapter(name);
        if (existing != null) {
            final state = existing.getState();
            if (state == G2EGameplayModState.Loaded || state == G2EGameplayModState.Stopped) {
                if (existing.start()) {
                    ModError.remove(name);
                    return true;
                }
                ModError.set(name, adapterError(existing, 'Mod 启动失败'));
            }
            disposeRuntime(name);
        }

        return createAndStartRuntime(name);
    }

    /** 停止正在运行的 Mod（保留已加载脚本与上下文，可再次 `startMod`）；未运行返回 false。 */
    public static function stopMod(name:String):Bool {
        final adapter = getModAdapter(name);
        if (adapter == null) return false;
        try {
            return adapter.stop();
        } catch (error:Dynamic) {
            ModError.set(name, 'Mod 停止失败: ' + Std.string(error));
            return false;
        }
    }

    /** 卸载 Mod 运行时（停止并释放脚本/原生资源）；未加载返回 false。 */
    public static function unloadMod(name:String):Bool {
        if (name == null || getModAdapter(name) == null) return false;
        disposeRuntime(name);
        return true;
    }

    /**
     * 热重载 Mod 入口脚本（从磁盘重新读取；失败保留旧脚本）。
     * 未加载时回退为 `startMod(name)`。
     */
    public static function reloadMod(name:String):Bool {
        if (!hasMod(name)) return false;
        final haxeScript = haxeRuntimes.get(name);
        if (haxeScript != null) {
            final ok = haxeScript.reload();
            if (!ok) ModError.set(name, haxeScript.lastError.length > 0 ? haxeScript.lastError : 'HaxeScript 重载失败');
            else ModError.remove(name);
            return ok;
        }
        final lua = luaRuntimes.get(name);
        if (lua != null) {
            final entry = runtimeEntryFiles.get(name);
            if (entry == null || entry.length == 0) return false;
            try {
                final ok = lua.reloadFile(entry);
                if (!ok) ModError.set(name, adapterError(lua, 'Lua 脚本重载失败'));
                else ModError.remove(name);
                return ok;
            } catch (error:Dynamic) {
                ModError.set(name, 'Lua 脚本重载失败: ' + Std.string(error));
                return false;
            }
        }
        return startMod(name);
    }

    /** 是否处于 Started 状态。 */
    public static function isModRunning(name:String):Bool {
        final adapter = getModAdapter(name);
        return adapter != null && adapter.getState() == G2EGameplayModState.Started;
    }

    /** 运行时状态；没有运行时返回 `Unloaded`。 */
    public static function getModState(name:String):G2EGameplayModState {
        final adapter = getModAdapter(name);
        return adapter == null ? G2EGameplayModState.Unloaded : adapter.getState();
    }

    /** 当前 Mod 的脚本适配器（Haxe 或 Lua）；没有运行时返回 null。 */
    public static function getModAdapter(name:String):Null<G2EGameplayModAdapter> {
        if (name == null) return null;
        final haxeScript = haxeRuntimes.get(name);
        if (haxeScript != null) return haxeScript.adapter;
        return luaRuntimes.get(name);
    }

    /** 当前 Mod 的 HaxeScript 运行器；非 Haxe 运行时返回 null。 */
    public static function getHaxeScript(name:String):Null<FlxHaxeScript> {
        return name == null ? null : haxeRuntimes.get(name);
    }

    /** 运行中的入口脚本路径；未加载或加载失败返回空串。 */
    public static function getModEntryFile(name:String):String {
        if (name == null) return '';
        final entry = runtimeEntryFiles.get(name);
        return entry == null ? '' : entry;
    }

    public static function isRuntimeActive(name:String):Bool {
        return name != null && (haxeRuntimes.exists(name) || luaRuntimes.exists(name));
    }

    /** 已创建的运行时数量（含 Loaded / Stopped / Started）。 */
    public static var runtimeCountTotal(get, never):Int;

    inline static function get_runtimeCountTotal():Int {
        return runtimeCount;
    }

    /**
     * 推进所有 `Started` 脚本的 `onUpdate(dt)`（Fixed 逻辑步，`FlxGame.update` 调用）。
     * 非有限/负的 delta 会被忽略；单个脚本异常只记录到 `ModError`。
     */
    public static function update(deltaSeconds:Float):Void {
        if (runtimeCount == 0 || !Math.isFinite(deltaSeconds) || deltaSeconds < 0) return;
        for (id in runtimeIds()) {
            final adapter = getModAdapter(id);
            if (adapter == null) continue;
            var state = G2EGameplayModState.Unloaded;
            try state = adapter.getState() catch (_:Dynamic) {}
            if (state != G2EGameplayModState.Started) continue;
            try {
                adapter.update(deltaSeconds);
            } catch (error:Dynamic) {
                ModError.set(id, 'Mod 更新失败: ' + Std.string(error));
            }
        }
    }

    /** 向所有 `Started` 脚本派发事件，返回成功处理的脚本数量。 */
    public static function emitEvent(name:String, payload:String = ''):Int {
        if (runtimeCount == 0 || name == null || name.length == 0) return 0;
        final normalizedPayload = payload == null ? '' : payload;
        var delivered = 0;
        for (id in runtimeIds()) {
            final adapter = getModAdapter(id);
            if (adapter == null) continue;
            var state = G2EGameplayModState.Unloaded;
            try state = adapter.getState() catch (_:Dynamic) {}
            if (state != G2EGameplayModState.Started) continue;
            try {
                if (adapter.emitEvent(name, normalizedPayload)) delivered++;
            } catch (error:Dynamic) {
                ModError.set(id, 'Mod 事件派发失败: ' + Std.string(error));
            }
        }
        return delivered;
    }

    /** 停止并释放全部 Mod 运行时（`FlxGame.shutdown` 调用；保留检测结果，可再次启动）。 */
    public static function shutdown():Void {
        if (runtimeCount > 0) {
            for (id in runtimeIds()) disposeRuntime(id);
        }
        haxeRuntimes = new Map();
        luaRuntimes = new Map();
        runtimeEntryFiles = new Map();
        runtimeCount = 0;
    }

    // ------------------------------------------------------------ 内部实现

    static function clearDetection():Void {
        AllMod = [];
        AllManifest = new Map();
        ModStatus = new Map();
        ModDirectory = new Map();
        ModError = new Map();
        ModsRoot = '';
        detected = false;
    }

    static function syncRuntimesWithDetection():Void {
        if (runtimeCount == 0) return;
        for (id in runtimeIds()) {
            if (!AllManifest.exists(id)) disposeRuntime(id);
        }
    }

    static function createAndStartRuntime(name:String):Bool {
        final dir = ModDirectory.get(name);
        final manifest = AllManifest.get(name);
        if (dir == null || dir.length == 0 || manifest == null) {
            ModError.set(name, 'Mod 目录不存在');
            return false;
        }

        final level = cast(manifest.ModApiLevel, Int);
        final allowHaxe = (level & cast(FlxModApiLevel.HXSCRIPT_SUPPORT, Int)) != 0;
        final allowLua = (level & cast(FlxModApiLevel.LUA_SUPPORT, Int)) != 0;
        final haxeEntry = allowHaxe ? findEntryFile(dir, HAXE_ENTRY_FILE) : '';
        final luaEntry = allowLua ? findEntryFile(dir, LUA_ENTRY_FILE) : '';

        // 优先 HaxeScript（hxscript 解释器），其次 LuaJIT。
        if (allowHaxe && haxeEntry.length > 0) {
            var script:FlxHaxeScript = null;
            try {
                script = new FlxHaxeScript(name, dir, gameplayApi);
            } catch (error:Dynamic) {
                ModError.set(name, '创建 HaxeScript 运行时失败: ' + Std.string(error));
                return false;
            }
            haxeRuntimes.set(name, script);
            runtimeEntryFiles.set(name, haxeEntry);
            runtimeCount++;
            if (!script.load(haxeEntry)) {
                ModError.set(name, script.lastError.length > 0 ? script.lastError : 'HaxeScript 加载失败');
                disposeRuntime(name);
                return false;
            }
            if (!script.start()) {
                ModError.set(name, script.lastError.length > 0 ? script.lastError : 'HaxeScript 启动失败');
                disposeRuntime(name);
                return false;
            }
            ModError.remove(name);
            return true;
        }

        if (allowLua && luaEntry.length > 0) {
            try {
                final adapter = new LuaGameplayAdapter(name, null, gameplayApi);
                luaRuntimes.set(name, adapter);
                runtimeEntryFiles.set(name, luaEntry);
                runtimeCount++;
                if (!adapter.loadFile(luaEntry)) {
                    ModError.set(name, adapterError(adapter, 'Lua 脚本加载失败'));
                    disposeRuntime(name);
                    return false;
                }
                if (!adapter.start()) {
                    ModError.set(name, adapterError(adapter, 'Lua 脚本启动失败'));
                    disposeRuntime(name);
                    return false;
                }
                ModError.remove(name);
                return true;
            } catch (error:Dynamic) {
                ModError.set(name, '创建 Lua 运行时失败: ' + Std.string(error));
                disposeRuntime(name);
                return false;
            }
        }

        if (!allowHaxe && !allowLua) {
            ModError.set(name, 'Mod 未声明可用的脚本 API 级别: ' + manifest.ModApiLevel.toString());
        } else {
            final candidates:Array<String> = [];
            if (allowHaxe) candidates.push(HAXE_ENTRY_FILE);
            if (allowLua) candidates.push(LUA_ENTRY_FILE);
            ModError.set(name, '未找到入口脚本（' + candidates.join(' / ') + '）');
        }
        return false;
    }

    static function disposeRuntime(name:String):Void {
        final haxeScript = haxeRuntimes.get(name);
        final lua = luaRuntimes.get(name);
        if (haxeScript == null && lua == null) {
            runtimeEntryFiles.remove(name);
            return;
        }
        haxeRuntimes.remove(name);
        luaRuntimes.remove(name);
        runtimeEntryFiles.remove(name);
        runtimeCount = runtimeCount > 0 ? runtimeCount - 1 : 0;
        if (haxeScript != null) {
            try haxeScript.dispose() catch (_:Dynamic) {}
        }
        if (lua != null) {
            try lua.dispose() catch (_:Dynamic) {}
        }
    }

    static function runtimeIds():Array<String> {
        final ids:Array<String> = [];
        for (id in AllMod) {
            if (haxeRuntimes.exists(id) || luaRuntimes.exists(id)) ids.push(id);
        }
        for (id in haxeRuntimes.keys()) {
            if (!ids.contains(id)) ids.push(id);
        }
        for (id in luaRuntimes.keys()) {
            if (!ids.contains(id)) ids.push(id);
        }
        return ids;
    }

    /** 在 Mod 目录中查找入口文件（`<mod>/<entry>` 或 `<mod>/scripts/<entry>`）；找不到返回空串。 */
    public static function findEntryFile(modDir:String, entryName:String):String {
        if (modDir == null || modDir.length == 0 || entryName == null || entryName.length == 0) return '';
        final candidates = [
            joinPath(modDir, entryName),
            joinPath(joinPath(modDir, SCRIPTS_DIRECTORY), entryName)
        ];
        for (candidate in candidates) {
            if (safeIsFile(candidate)) return candidate;
        }
        return '';
    }

    static function adapterError(adapter:G2EGameplayModAdapter, fallback:String):String {
        var message = '';
        try message = adapter.getLastError() catch (_:Dynamic) {}
        return message != null && message.length > 0 ? message : fallback;
    }

    static function resolveModsRoot(?modsPath:String):String {
        final requested = modsPath == null || StringTools.trim(modsPath).length == 0
            ? MODS_DIRECTORY : StringTools.trim(modsPath);
        try {
            final resolved = Path.resolve(requested);
            return resolved == null ? '' : resolved;
        } catch (_:Dynamic) {
            return '';
        }
    }

    static function safeIsDirectory(path:String):Bool {
        try {
            return path != null && path.length > 0 && FileSystem.exists(path) && FileSystem.isDirectory(path);
        } catch (_:Dynamic) {
            return false;
        }
    }

    static function safeIsFile(path:String):Bool {
        try {
            return path != null && path.length > 0 && FileSystem.exists(path) && !FileSystem.isDirectory(path);
        } catch (_:Dynamic) {
            return false;
        }
    }

    static function safeReadDirectory(path:String):Array<String> {
        try {
            final entries = FileSystem.readDirectory(path);
            return entries == null ? [] : entries;
        } catch (_:Dynamic) {
            return [];
        }
    }

    static function readTextFile(path:String):String {
        final text = File.getContent(path);
        if (text == null) return '';
        if (text.length > 0) {
            final first = text.charCodeAt(0);
            if (first != null && first == 0xFEFF) return text.substr(1);
        }
        return text;
    }

    static function compareStrings(a:String, b:String):Int {
        return a < b ? -1 : (a > b ? 1 : 0);
    }

    static function joinPath(base:String, child:String):String {
        if (base == null || base.length == 0) return child == null ? '' : child;
        if (child == null || child.length == 0) return base;
        final last = base.charAt(base.length - 1);
        return last == '/' || last == '\\' ? base + child : base + '/' + child;
    }
}