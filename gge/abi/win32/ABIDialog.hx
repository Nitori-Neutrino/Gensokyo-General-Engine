package gge.abi.win32;

/**
 * `src/abi/win32/ABIDialog.h` 的 Haxe 绑定 —— 系统消息框与打开 / 保存文件对话框
 * （对应 C++ `G2E::Dialog`）。
 *
 * 文件对话框用法：
 * ```haxe
 * final options = ABIDialog.createOpenOptions();
 * ABIDialog.optionsSetTitle(options, "选择贴图");
 * ABIDialog.optionsAddFilter(options, "图片", "*.png;*.jpg");
 * final list = ABIDialog.showOpenFile(0, options);
 * for (i in 0...ABIDialog.fileListCount(list)) trace(ABIDialog.fileListGetPath(list, i));
 * ABIDialog.destroyFileList(list);
 * ABIDialog.destroyOptions(options);
 * ```
 */
@:include("abi/win32/ABIDialog.h")
extern class ABIDialog {
    /** 弹出系统消息框；owner 可传 0 表示无父窗口。 */
    @:native("abiDialogShowMessage")
    static function showMessage(owner:cpp.UInt64, text:cpp.ConstCharStar, caption:cpp.ConstCharStar,
        buttons:ABIMessageButtons, icon:ABIMessageIcon):ABIMessageResult;

    @:native("abiDialogOpenOptionsCreate")
    static function createOpenOptions():cpp.UInt64;

    @:native("abiDialogSaveOptionsCreate")
    static function createSaveOptions():cpp.UInt64;

    @:native("abiDialogOptionsDestroy")
    static function destroyOptions(options:cpp.UInt64):Void;

    @:native("abiDialogOptionsSetTitle")
    static function optionsSetTitle(options:cpp.UInt64, title:cpp.ConstCharStar):Void;

    @:native("abiDialogOptionsSetInitialDirectory")
    static function optionsSetInitialDirectory(options:cpp.UInt64, directory:cpp.ConstCharStar):Void;

    @:native("abiDialogOptionsSetDefaultFileName")
    static function optionsSetDefaultFileName(options:cpp.UInt64, fileName:cpp.ConstCharStar):Void;

    @:native("abiDialogOptionsSetDefaultExtension")
    static function optionsSetDefaultExtension(options:cpp.UInt64, extension:cpp.ConstCharStar):Void;

    /** 追加过滤器；pattern 形如 `"*.png;*.jpg"`。 */
    @:native("abiDialogOptionsAddFilter")
    static function optionsAddFilter(options:cpp.UInt64, label:cpp.ConstCharStar,
        pattern:cpp.ConstCharStar):Void;

    @:native("abiDialogOptionsSetAllowMultiple")
    static function optionsSetAllowMultiple(options:cpp.UInt64, allowMultiple:Bool):Void;

    @:native("abiDialogOptionsSetMustExist")
    static function optionsSetMustExist(options:cpp.UInt64, mustExist:Bool):Void;

    @:native("abiDialogOptionsSetOverwritePrompt")
    static function optionsSetOverwritePrompt(options:cpp.UInt64, overwritePrompt:Bool):Void;

    /** 显示打开对话框，返回文件列表句柄；用户取消时数量为 0。 */
    @:native("abiDialogShowOpenFile")
    static function showOpenFile(owner:cpp.UInt64, options:cpp.UInt64):cpp.UInt64;

    /** 显示保存对话框，返回文件列表句柄；用户取消时数量为 0。 */
    @:native("abiDialogShowSaveFile")
    static function showSaveFile(owner:cpp.UInt64, options:cpp.UInt64):cpp.UInt64;

    @:native("abiDialogFileListCount")
    static function fileListCount(list:cpp.UInt64):Int;

    /** 选中的文件路径（UTF-8），须立即转成 String。 */
    @:native("abiDialogFileListGetPath")
    static function fileListGetPath(list:cpp.UInt64, index:Int):cpp.ConstCharStar;

    @:native("abiDialogFileListDestroy")
    static function destroyFileList(list:cpp.UInt64):Void;
}

/** 消息框按钮组合，数值与 C++ `G2E::Dialog::MessageButtons` 一致。 */
enum abstract ABIMessageButtons(Int) {
    var Ok = 0;
    var OkCancel = 1;
    var YesNo = 2;
    var YesNoCancel = 3;
    var RetryCancel = 4;
    var AbortRetryIgnore = 5;
}

/** 消息框图标，数值与 C++ `G2E::Dialog::MessageIcon` 一致。 */
enum abstract ABIMessageIcon(Int) {
    var None = 0;
    var Information = 1;
    var Warning = 2;
    var Error = 3;
    var Question = 4;
}

/** 消息框返回值，数值与 C++ `G2E::Dialog::MessageResult` 一致。 */
enum abstract ABIMessageResult(Int) {
    var None = 0;
    var Ok = 1;
    var Cancel = 2;
    var Yes = 3;
    var No = 4;
    var Retry = 5;
    var Abort = 6;
    var Ignore = 7;
    var Close = 8;
}
