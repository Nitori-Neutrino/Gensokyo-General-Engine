package gge.framework.flixel.display;

import haxe.ds.StringMap;

/**
 * 运行时可构造的着色器（对应 flixel-addons 的 `FlxRuntimeShader`）。
 *
 * D3D 后端不编译 GLSL，构造函数只做一件有意义的事：把源码里的 `uniform`
 * 声明解析成 `ShaderParameter`，这样 Lua 侧 `setShaderFloat('uFoo', 0.5)`
 * 之类的调用不会踩空指针。
 */
class FlxRuntimeShader {
    public var glFragmentSource:String = '';
    public var glVertexSource:String = '';
    public final data:StringMap<Dynamic> = new StringMap();

    /** 最近一次源码校验错误；空表示结构合法。 */
    public var compileError(default, null):Null<String> = null;

    var fragmentUniforms:Array<String> = [];
    var vertexUniforms:Array<String> = [];

    public function new(?fragmentSource:String, ?vertexSource:String) {
        if (fragmentSource != null) glFragmentSource = fragmentSource;
        if (vertexSource != null) glVertexSource = vertexSource;

        if (glFragmentSource != null && glFragmentSource != '') fragmentUniforms = __processGLData(glFragmentSource, 'uniform');
        if (glVertexSource != null && glVertexSource != '') vertexUniforms = __processGLData(glVertexSource, 'uniform');
        revalidate();
    }

    /** 替换片元源码并重新解析 uniform；已删除的 uniform 数据同步清理。 */
    public function setFragmentSource(source:String):Void {
        final old = fragmentUniforms;
        glFragmentSource = source == null ? '' : source;
        fragmentUniforms = __processGLData(glFragmentSource, 'uniform');
        for (name in old) {
            if (fragmentUniforms.indexOf(name) < 0 && vertexUniforms.indexOf(name) < 0) data.remove(name);
        }
        revalidate();
    }

    /** 替换顶点源码并重新解析 uniform；已删除的 uniform 数据同步清理。 */
    public function setVertexSource(source:String):Void {
        final old = vertexUniforms;
        glVertexSource = source == null ? '' : source;
        vertexUniforms = __processGLData(glVertexSource, 'uniform');
        for (name in old) {
            if (vertexUniforms.indexOf(name) < 0 && fragmentUniforms.indexOf(name) < 0) data.remove(name);
        }
        revalidate();
    }

    function __processGLData(source:String, declaration:String):Array<String> {
        final names:Array<String> = [];
        if (source == null || source.length == 0) return names;
        // 允许 GLSL ES 精度限定符（highp / mediump / lowp）以及 uniform 数组。
        final pattern = ~/uniform\s+(?:(?:lowp|mediump|highp)\s+)?\w+\s+(\w+)\s*(?:\[[^\]]+\])?\s*;/g;
        var remaining = source;
        while (pattern.match(remaining)) {
            final name = pattern.matched(1);
            if (names.indexOf(name) < 0) names.push(name);
            if (!data.exists(name)) data.set(name, {value: []});
            remaining = pattern.matchedRight();
        }
        return names;
    }

    function revalidate():Void {
        final fragmentError = validateSource(glFragmentSource);
        compileError = fragmentError != null ? fragmentError : validateSource(glVertexSource);
    }

    static function validateSource(source:String):Null<String> {
        if (source == null || source.length == 0) return null;
        var depth = 0;
        var index = 0;
        final length = source.length;
        while (index < length) {
            final code = source.charCodeAt(index);
            if (code == '/'.code && index + 1 < length) {
                final next = source.charCodeAt(index + 1);
                if (next == '/'.code) {
                    index += 2;
                    while (index < length && source.charCodeAt(index) != '\n'.code) index++;
                    continue;
                }
                if (next == '*'.code) {
                    index += 2;
                    while (index + 1 < length
                        && !(source.charCodeAt(index) == '*'.code && source.charCodeAt(index + 1) == '/'.code)) {
                        index++;
                    }
                    index = index + 2 <= length ? index + 2 : length;
                    continue;
                }
            }
            if (code == '"'.code || code == '\''.code) {
                final quote = code;
                index++;
                while (index < length) {
                    final current = source.charCodeAt(index);
                    if (current == '\\'.code) {
                        index += 2;
                        continue;
                    }
                    index++;
                    if (current == quote) break;
                }
                continue;
            }
            if (code == '{'.code) {
                depth++;
            } else if (code == '}'.code) {
                depth--;
                if (depth < 0) return 'unmatched closing brace';
            }
            index++;
        }
        return depth == 0 ? null : 'unclosed brace';
    }

    public function hasUniform(name:String):Bool {
        return name != null && data.exists(name);
    }

    public function getUniformNames():Array<String> {
        final names:Array<String> = [];
        final all = new StringMap<Bool>();
        for (name in fragmentUniforms) all.set(name, true);
        for (name in vertexUniforms) all.set(name, true);
        for (name in all.keys()) names.push(name);
        return names;
    }

    public function removeUniform(name:String):Void {
        if (name == null) return;
        data.remove(name);
        fragmentUniforms.remove(name);
        vertexUniforms.remove(name);
    }

    public function setShaderFloat(name:String, value:Float):Void {
        if (name == null || name.length == 0) return;
        data.set(name, {value: [Math.isFinite(value) ? value : 0]});
    }

    public function setShaderInt(name:String, value:Int):Void {
        if (name == null || name.length == 0) return;
        data.set(name, {value: [value]});
    }

    public function setShaderBool(name:String, value:Bool):Void {
        if (name == null || name.length == 0) return;
        data.set(name, {value: [value ? 1 : 0]});
    }
}