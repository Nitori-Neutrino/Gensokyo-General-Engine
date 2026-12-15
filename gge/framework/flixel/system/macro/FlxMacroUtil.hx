package gge.framework.flixel.system.macro;

class FlxMacroUtil {
    public static inline function getClassName(c:Class<Dynamic>):String {
        return Type.getClassName(c);
    }
}