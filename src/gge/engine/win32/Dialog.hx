package gge.engine.win32;

import gge.abi.win32.ABIDialog;
import gge.abi.win32.ABIDialog.ABIMessageButtons;
import gge.abi.win32.ABIDialog.ABIMessageIcon;
import gge.abi.win32.ABIDialog.ABIMessageResult;
import gge.engine.internal.NativeHandle;

/**
 * 系统消息框与打开 / 保存文件对话框（对应 C++ `G2E::Dialog`）。
 *
 * ```haxe
 * final files = Dialog.openFile(o -> {
 *     o.title = '选择贴图';
 *     o.addFilter('图片', '*.png;*.jpg');
 *     o.allowMultiple = true;
 * });
 * for (path in files) trace(path);
 * files.destroy();
 * ```
 */
class Dialog {
    /** 弹出系统消息框；`owner` 传 0 表示无父窗口。 */
    public static function showMessage(text:String, caption:String, buttons:ABIMessageButtons,
            icon:ABIMessageIcon, owner:cpp.UInt64 = 0):ABIMessageResult {
        return ABIDialog.showMessage(owner, text, caption, buttons, icon);
    }

    /** 打开文件对话框；用户取消时返回空列表。 */
    public static function openFile(owner:cpp.UInt64 = 0, ?configure:FileDialogOptions->Void):FileList {
        final options = new FileDialogOptions(false);
        if (configure != null) configure(options);

        final list = new FileList(options.show(owner));
        options.destroy();
        return list;
    }

    /** 保存文件对话框；用户取消时返回空列表。 */
    public static function saveFile(owner:cpp.UInt64 = 0, ?configure:FileDialogOptions->Void):FileList {
        final options = new FileDialogOptions(true);
        if (configure != null) configure(options);

        final list = new FileList(options.show(owner));
        options.destroy();
        return list;
    }
}

private class FileFilter {
    public final label:String;
    public final pattern:String;

    public function new(label:String, pattern:String) {
        this.label = label;
        this.pattern = pattern;
    }
}

/**
 * 文件对话框配置。
 *
 * 字段先在 Haxe 侧累积，弹出对话框时才一次性写进原生配置对象，
 * 因此不需要为每个字段做跨边界读写。
 */
@:allow(gge.engine.win32.Dialog)
class FileDialogOptions {
    public var title:String = '';
    public var initialDirectory:String = '';
    public var defaultFileName:String = '';
    public var defaultExtension:String = '';
    public var allowMultiple:Bool = false;
    public var mustExist:Bool = false;
    public var overwritePrompt:Bool = false;

    var save:Bool;
    var filters:Array<FileFilter> = [];

    function new(save:Bool) {
        this.save = save;
    }

    /** 追加过滤器；`pattern` 形如 `"*.png;*.jpg"`；空参数忽略。 */
    public function addFilter(label:String, pattern:String):Void {
        if (label == null || label.length == 0 || pattern == null || pattern.length == 0) return;
        filters.push(new FileFilter(label, pattern));
    }

    /** 把当前配置写进原生对象并弹出对话框，返回文件列表句柄（失败 / 取消时为 0，长度视为 0）。 */
    function show(owner:cpp.UInt64):cpp.UInt64 {
        final options = save ? ABIDialog.createSaveOptions() : ABIDialog.createOpenOptions();
        if (options.toInt() == 0) throw NativeHandle.formatLastError('FileDialogOptions: 创建原生配置失败');

        var list:cpp.UInt64 = 0;
        try {
            if (title != '') ABIDialog.optionsSetTitle(options, title);
            if (initialDirectory != '') ABIDialog.optionsSetInitialDirectory(options, initialDirectory);
            if (defaultFileName != '') ABIDialog.optionsSetDefaultFileName(options, defaultFileName);
            if (defaultExtension != '') ABIDialog.optionsSetDefaultExtension(options, defaultExtension);

            for (filter in filters) ABIDialog.optionsAddFilter(options, filter.label, filter.pattern);

            ABIDialog.optionsSetAllowMultiple(options, allowMultiple);
            ABIDialog.optionsSetMustExist(options, mustExist);
            ABIDialog.optionsSetOverwritePrompt(options, overwritePrompt);

            list = save ? ABIDialog.showSaveFile(owner, options) : ABIDialog.showOpenFile(owner, options);
        } catch (error:Dynamic) {
            // Haxe 没有 finally：异常路径也要释放原生配置对象。
            ABIDialog.destroyOptions(options);
            throw error;
        }

        ABIDialog.destroyOptions(options);
        return list;
    }

    /** 与其它封装类的接口保持一致；本类没有需要释放的原生资源。 */
    public function destroy():Void {}
}

/** 文件对话框返回的路径列表（拥有 ABI 句柄，可迭代；`destroy()` 同步释放）。 */
class FileList extends NativeHandle {
    public function new(handle:cpp.UInt64) {
        super(handle, true);
    }

    override function releaseNative(handle:cpp.UInt64):Void {
        ABIDialog.destroyFileList(handle);
    }

    public var length(get, never):Int;

    inline function get_length():Int {
        return handle.toInt() == 0 ? 0 : ABIDialog.fileListCount(handle);
    }

    public function get(index:Int):String {
        if (index < 0 || index >= length) throw 'FileList: 索引越界 ' + index;

        return ABIDialog.fileListGetPath(handle, index);
    }

    public function iterator():Iterator<String> {
        return [for (i in 0...length) get(i)].iterator();
    }

    /** 首选项；没有选中文件时返回 null。 */
    public function first():Null<String> {
        return length == 0 ? null : get(0);
    }
}
