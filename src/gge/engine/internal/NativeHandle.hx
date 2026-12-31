package gge.engine.internal;

import gge.abi.ABIError;
import gge.abi.ABIError.ABIErrorCode;
import gge.abi.ABIHandleLifecycle.ABIHandleLifecycle;
import gge.abi.ABIHandleLifecycle.ABIHandleLifecyclePhase;
import gge.abi.ABIHandleLifecycle.ABIHandleOwnership;
import gge.abi.ABITypes.ABIHandle;
import gge.engine.internal.NativeHandleDiagnostics.NativeHandleDiagnosticsStats;

/** 原生句柄所有权类型：Borrowed 只借用，Owned 由包装负责释放。 */
enum abstract NativeOwnership(Int) from Int to Int {
    var Borrowed = 0;
    var Owned = 1;
}

/**
 * Haxe 引擎层 ABI Binding 的统一句柄基类。
 *
 * 统一处理：
 * - `handle` 只读访问，`dispose()` / `destroy()` 后立即变为 0；访问时若原生侧已销毁
 *   （生命周期查询/ABI isValid 失败），自动清理为 0 且不调用原生 destroy，避免
 *   Haxe 持有失效句柄或重复销毁；
 * - `disposed` / `isOwned` / `isBorrowed` / `ownership` 状态一致；
 * - Owned 句柄只释放一次（先置 disposed 再校验原生 Owned 所有权后调用 `releaseNative`，
 *   防重入并避免与原生所有者双重归属）；
 * - Borrowed 句柄只解绑，不调用原生 destroy；
 * - `isValid` 默认使用统一 `ABIHandleLifecycle.isAlive` 检查；子类可覆盖
 *   `isNativeHandleValid` 追加对象专属 ABI `isValid` 查询（如 Window / BitmapData）；
 * - `lastError` / `recordResult` / `recordLastAbiError` 统一 HRESULT 与零句柄失败处理；
 * - 不提供自动 GC 释放（无 finalizer）：Owned 句柄必须在生命周期结束前显式调用
 *   `dispose()` / `destroy()`；上层适配器应通过统一 `dispose()` 接口（如
 *   `G2EGameplayModAdapter`）按所有权集中释放，避免只丢弃引用导致原生资源泄漏。
 *
 * 子类实现 Native 释放策略只需覆盖 `releaseNative(handle)`；需要额外 Haxe 清理
 * （解绑 owner、清缓存等）时覆盖 `dispose()` 并在完成清理后调用 `super.dispose()`。
 */
class NativeHandle {
    /** 原生句柄（固定 64 位 ABIHandle，不依赖 C++ 类大小）；释放 / 失效后为 0。 */
    public var handle(get, never):ABIHandle;

    /** 本包装是否已释放或已被原生侧失效。 */
    public var disposed(default, null):Bool = false;

    /** 最近一次原生调用失败的错误码（HRESULT / ABIErrorCode），成功时清零。 */
    public var lastError(default, null):Int = 0;

    private var rawHandle:ABIHandle = 0;
    private var owned:Bool = false;
    /** true: 句柄由 ABI HandleRegistry 管理；COM 指针包装（TextFormat/TextLayout）为 false。 */
    private var registryManaged:Bool = true;
    /** NativeHandleDiagnostics 条目 id；0 表示未跟踪（诊断关闭或无效句柄）。 */
    private var diagnosticId:Int = 0;

    function new(handle:ABIHandle, owned:Bool = true, registryManaged:Bool = true) {
        rawHandle = handle;
        this.owned = owned;
        this.registryManaged = registryManaged;
        if(rawHandle.toInt() != 0) registerDiagnostic();
    }

    inline function registerDiagnostic():Void {
        final kind = Type.getClassName(Type.getClass(this));
        diagnosticId = NativeHandleDiagnostics.register(this, rawHandle, owned, registryManaged, kind);
    }

    public function get_handle():ABIHandle {
        if (disposed || rawHandle.toInt() == 0) return 0;
        if (!isNativeHandleValid(rawHandle)) {
            invalidateExternal();
            return 0;
        }
        return rawHandle;
    }

    /** 当前是否拥有底层句柄（已释放或 Borrowed 时为 false）。 */
    public var isOwned(get, never):Bool;

    public function get_isOwned():Bool {
        if (!owned || disposed || rawHandle.toInt() == 0) return false;
        if (!registryManaged) return isNativeHandleValid(rawHandle);

        final info = ABIHandleLifecycle.getLifecycle(rawHandle);
        final phase:Int = info.phase;
        final ownership:Int = info.ownership;
        if (info.result < 0 || phase == ABIHandleLifecyclePhase.Invalid
            || phase == ABIHandleLifecyclePhase.Destroyed
            || phase == ABIHandleLifecyclePhase.DestroyPending) {
            invalidateExternal();
            return false;
        }
        owned = ownership == ABIHandleOwnership.Owned;
        NativeHandleDiagnostics.setOwnership(diagnosticId, owned);
        return owned;
    }

    /** 是否为 Borrowed 包装（不拥有释放责任）。 */
    public var isBorrowed(get, never):Bool;

    public function get_isBorrowed():Bool {
        return !owned;
    }

    public var ownership(get, never):NativeOwnership;

    public function get_ownership():NativeOwnership {
        return owned ? NativeOwnership.Owned : NativeOwnership.Borrowed;
    }

    /** 包装当前是否仍指向有效原生对象。 */
    public var isValid(get, never):Bool;

    public function get_isValid():Bool {
        if(disposed || rawHandle.toInt() == 0) return false;
        if (!isNativeHandleValid(rawHandle)) {
            invalidateExternal();
            return false;
        }
        return true;
    }

    /** 释放 / 解绑句柄；幂等。Owned 只释放一次，Borrowed 只解绑。 */
    public function dispose():Void {
        if(disposed) return;

        // 必须先置状态并清空句柄，再调用原生释放：避免释放回调重入或
        // 释放后 Haxe 侧继续读取旧 Native Handle。
        disposed = true;
        final oldHandle = rawHandle;
        rawHandle = 0;

        var releaseFailed = false;
        if(owned && oldHandle.toInt() != 0) {
            var shouldRelease = true;
            if (registryManaged) {
                // 释放前核对原生生命周期：已销毁 / pending 不再二次 destroy；
                // 原生标记为 Borrowed 时放弃本地销毁责任，避免双方都认为拥有对象。
                final info = ABIHandleLifecycle.getLifecycle(oldHandle);
                if (info.result < 0) {
                    lastError = ABIErrorCode.InvalidHandle;
                    shouldRelease = false;
                } else {
                    final phase:Int = info.phase;
                    final ownership:Int = info.ownership;
                    if (phase == ABIHandleLifecyclePhase.DestroyPending
                        || phase == ABIHandleLifecyclePhase.Destroyed
                        || phase == ABIHandleLifecyclePhase.Invalid) {
                        lastError = ABIErrorCode.InvalidState;
                        shouldRelease = false;
                    } else if (ownership == ABIHandleOwnership.Borrowed) {
                        owned = false;
                        NativeHandleDiagnostics.setOwnership(diagnosticId, false);
                        lastError = ABIErrorCode.AccessDenied;
                        shouldRelease = false;
                    }
                }
            }
            if (shouldRelease) {
                try {
                    releaseNative(oldHandle);
                } catch(error:Dynamic) {
                    // 原生释放通常 noexcept；若 Haxe 侧覆盖释放抛出异常，
                    // 仍保持 disposed/handle=0 的一致状态并记录错误。
                    lastError = ABIErrorCode.Failed;
                    releaseFailed = true;
                }
            }
        }
        if (releaseFailed) NativeHandleDiagnostics.noteReleaseFailure(diagnosticId);
        NativeHandleDiagnostics.unregister(diagnosticId);
        diagnosticId = 0;
    }

    /** 兼容既有 `destroy()` 命名：统一转发到 dispose()。 */
    public function destroy():Void {
        dispose();
    }

    /** 供原生侧使包装失效（设备丢失 / 代次变化）：与 dispose 相同但语义清晰。 */
    public function invalidateNativeHandle():Void {
        dispose();
    }

    /**
     * 原生侧已销毁对象时由回调侧标记失效：只清 Haxe 状态，不再回调原生 destroy。
     * 用于 StateManager / 原生所有权销毁回调等场景，避免二次释放。
     */
    public function invalidateExternal():Void {
        if(disposed) return;
        disposed = true;
        rawHandle = 0;
        NativeHandleDiagnostics.unregister(diagnosticId);
        diagnosticId = 0;
    }

    public function clearLastError():Void {
        lastError = 0;
    }

    /** 统一记录 HRESULT / ABIErrorCode：>= 0 成功，< 0 保存错误码。 */
    public function recordResult(code:Int):Bool {
        if(code >= 0) {
            lastError = 0;
            return true;
        }
        lastError = code;
        return false;
    }

    /** 统一记录布尔型 ABI 结果：成功清零错误，失败记录稳定错误码。 */
    public function recordBoolResult(ok:Bool, failureCode:Int = ABIErrorCode.Failed):Bool {
        if(ok) {
            lastError = 0;
            return true;
        }
        lastError = failureCode;
        return false;
    }

    /** 记录最近一次零句柄 / 无返回值 ABI 调用的 LastError。 */
    public function recordLastAbiError():Void {
        lastError = ABIError.getLastError();
    }

    /** 统一的错误描述，便于工厂失败 / 日志输出。 */
    public function describeLastError(context:String):String {
        final code = lastError != 0 ? lastError : ABIError.getLastError();
        return '$context: 0x${StringTools.hex(code, 8)} (${ABIError.errorName(code)})';
    }

    public static function formatLastError(context:String):String {
        final code = ABIError.getLastError();
        return '$context: 0x${StringTools.hex(code, 8)} (${ABIError.errorName(code)})';
    }

    /** 子类可覆盖以附加原生 isValid 查询；默认使用统一生命周期存活查询。 */
    public function isNativeHandleValid(handle:ABIHandle):Bool {
        if (!registryManaged) return handle.toInt() != 0;
        return ABIHandleLifecycle.isAlive(handle);
    }

    /** 子类实现 Owned 句柄的真实释放策略（仅 owned 且 handle 非 0 时调用一次）。 */
    function releaseNative(handle:ABIHandle):Void {
        // 默认无操作；具体包装子类必须覆盖。
    }

    /** 供在构造函数体内创建句柄的子类使用。 */
    function initializeHandle(newHandle:ABIHandle):Bool {
        if(newHandle.toInt() == 0) {
            if(diagnosticId != 0) {
                NativeHandleDiagnostics.unregister(diagnosticId);
                diagnosticId = 0;
            }
            lastError = ABIError.getLastError();
            return false;
        }
        rawHandle = newHandle;
        disposed = false;
        if(diagnosticId == 0) registerDiagnostic();
        else NativeHandleDiagnostics.updateHandle(diagnosticId, newHandle, owned);
        return true;
    }

    /** 当前诊断条目 id（0 表示未跟踪；仅供诊断/测试）。 */
    public var diagnosticsId(get, never):Int;

    inline function get_diagnosticsId():Int return diagnosticId;

    /** 静态便捷入口：获取统一 NativeHandle 诊断统计。 */
    public static function getDiagnostics():NativeHandleDiagnosticsStats {
        return NativeHandleDiagnostics.getStats();
    }

    /** 静态便捷入口：生成统一 NativeHandle 诊断报告。 */
    public static function formatDiagnosticsReport():String {
        return NativeHandleDiagnostics.formatReport();
    }
}
