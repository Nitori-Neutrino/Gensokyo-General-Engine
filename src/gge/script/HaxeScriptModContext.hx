package gge.script;

import hxscript.Environment;
import hxscript.Module;

/** 模块导入请求与解析结果（内部规范类型；HaxeScriptMod 提供旧名称兼容别名）。 */
typedef HaxeScriptImportRequestData = {
    final specifier:String;
    final fromOrigin:String;
    final wildcard:Bool;
}

typedef HaxeScriptImportSourceData = {
    var source:String;
    var origin:String;
    var ?pack:Array<String>;
    var ?name:String;
}

typedef HaxeScriptImportResolverFn = HaxeScriptImportRequestData -> Null<Array<HaxeScriptImportSourceData>>;

/**
 * 每个 Mod 独立拥有的脚本上下文（environment / module / 导入元数据 / 顶层变量访问）。
 * 导入模块会在当前上下文的 Environment 内重新实例化，因此不同 Mod 之间不会共享脚本状态。
 */
@:allow(gge.script.HaxeScriptMod)
@:allow(gge.script.HaxeScriptCompilation)
class HaxeScriptModContext {
    public var id(default, null):String;
    public var modulePath(default, null):String = '';
    public var sourceName(default, null):String = '';
    public var apiVersion(default, null):String = '';
    /** 已解析的导入：请求路径 -> 实际模块路径/来源（诊断与绑定审计用）。 */
    public var importedModules(default, null):Map<String, String> = new Map();

    public var environment(default, null):Environment = null;
    var module:Module = null;

    public function new(id:String) {
        this.id = id == null ? '' : id;
    }

    public function isBound():Bool {
        return module != null && environment != null;
    }

    public var importedModuleCount(get, never):Int;

    inline function get_importedModuleCount():Int {
        var count = 0;
        for (_ in importedModules) count++;
        return count;
    }

    public function variableNames():Array<String> {
        final names:Array<String> = [];
        if (module == null || module.interp == null) return names;
        for (name in module.variables.keys()) if (!names.contains(name)) names.push(name);
        names.sort((a, b) -> a < b ? -1 : (a > b ? 1 : 0));
        return names;
    }

    public function hasVariable(name:String):Bool {
        if (name == null || name.length == 0 || module == null || module.interp == null) return false;
        return module.variables.exists(name);
    }

    public function getVariable(name:String):Dynamic {
        if (name == null || name.length == 0 || module == null || module.interp == null) return null;
        try {
            return module.interp.resolve(name);
        } catch (_:Dynamic) {
            return module.variables.exists(name) ? module.variables.get(name) : null;
        }
    }

    public function setVariable(name:String, value:Dynamic):Bool {
        if (name == null || name.length == 0 || module == null || module.interp == null) return false;
        module.variables.set(name, value);
        return true;
    }

    public function removeVariable(name:String):Bool {
        if (name == null || name.length == 0 || module == null || module.interp == null) return false;
        return module.variables.remove(name);
    }

    function bind(env:Environment, mod:Module, sourceName:String, apiVersion:String,
            imports:Map<String, String>):Void {
        environment = env;
        module = mod;
        modulePath = mod == null ? '' : mod.path;
        this.sourceName = sourceName == null ? '' : sourceName;
        this.apiVersion = apiVersion == null ? '' : apiVersion;
        importedModules = imports == null ? new Map() : imports;
    }

    function clear():Void {
        environment = null;
        module = null;
        modulePath = '';
        sourceName = '';
        apiVersion = '';
        importedModules = new Map();
    }
}
