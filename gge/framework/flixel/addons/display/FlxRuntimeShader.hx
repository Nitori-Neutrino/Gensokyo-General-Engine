package gge.framework.flixel.addons.display;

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

    public function new(?fragmentSource:String, ?vertexSource:String) {
        if (fragmentSource != null) glFragmentSource = fragmentSource;
        if (vertexSource != null) glVertexSource = vertexSource;

        if (glFragmentSource != null && glFragmentSource != '') __processGLData(glFragmentSource, 'uniform');
        if (glVertexSource != null && glVertexSource != '') __processGLData(glVertexSource, 'uniform');
    }

    /** 替换片元源码并重新解析 uniform。 */
    public function setFragmentSource(source:String):Void {
        glFragmentSource = source == null ? '' : source;
        __processGLData(glFragmentSource, 'uniform');
    }

    /** 替换顶点源码并重新解析 uniform。 */
    public function setVertexSource(source:String):Void {
        glVertexSource = source == null ? '' : source;
        __processGLData(glVertexSource, 'uniform');
    }

    function __processGLData(source:String, declaration:String):Void {
        final pattern = ~/uniform\s+\w+\s+(\w+)\s*(?:\[[^\]]+\])?\s*;/g;
        while (pattern.match(source)) {
            final name = pattern.matched(1);
            if (!data.exists(name)) data.set(name, {value: []});
            source = pattern.matchedRight();
        }
    }

    public function setShaderFloat(name:String, value:Float):Void {
        data.set(name, {value: [value]});
    }

    public function setShaderInt(name:String, value:Int):Void {
        data.set(name, {value: [value]});
    }
}