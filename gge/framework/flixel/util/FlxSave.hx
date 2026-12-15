package gge.framework.flixel.util;

import haxe.Serializer;
import haxe.Unserializer;
import haxe.io.Bytes;

/** 简化版 HaxeFlixel 存档门面，使用压缩二进制文件持久化。 */
class FlxSave {
    public var name:String = '';
    public var dir:String = '';
    public var path:String = '';
    public var data:Dynamic = {};
    public var onComplete:Dynamic;
    public var onFlush:Dynamic;

    public static function validate(file:String):String {
        return file == null ? 'save' : file.split('/').join('_').split('\\').join('_');
    }

    public static function saveRoot():String {
        final programPath = Sys.programPath();
        return programPath != null && programPath.length > 0 ? haxe.io.Path.directory(programPath) : '.';
    }

    public function new() {}

    public function bind(?Name:String = "config", ?Dir:String, ?OnComplete:Dynamic, ?OnFlush:Dynamic):Bool {
        name = validate(Name == null || Name.length == 0 ? 'config' : Name);
        dir = Dir != null && Dir.length > 0 ? Dir : '';
        onComplete = OnComplete;
        onFlush = OnFlush;
        path = dir.length > 0
            ? haxe.io.Path.join([saveRoot(),dir,'$name.dat'])
            : haxe.io.Path.join([saveRoot(),'$name.dat']);
        final directory = haxe.io.Path.directory(path);
        if(!sys.FileSystem.exists(directory)) sys.FileSystem.createDirectory(directory);

        data = {};
        if(sys.FileSystem.exists(path)) {
            try {
                final serialized = haxe.zip.Uncompress.run(sys.io.File.getBytes(path)).toString();
                data = Unserializer.run(serialized);
            } catch (error:Dynamic) {
                data = {};
            }
        }
        if (onComplete != null) onComplete(this);
        return true;
    }

    public function flush():Bool {
        if (path.length == 0) return false;
        try {
            final serialized = Bytes.ofString(Serializer.run(data));
            sys.io.File.saveBytes(path,haxe.zip.Compress.run(serialized,2));
            if (onFlush != null) onFlush(this);
            return true;
        } catch (_:Dynamic) {
            return false;
        }
    }

    public function erase():Bool {
        if(path.length == 0) return false;
        try {
            if (sys.FileSystem.exists(path)) sys.FileSystem.deleteFile(path);
            data = {};
            return true;
        } catch (_:Dynamic) {
            return false;
        }
    }

    public function serialize():String return Serializer.run(data);
    public function close():Void flush();
}
