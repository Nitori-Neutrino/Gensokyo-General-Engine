package;

import gge.abi.ABIError;
import gge.abi.ABIError.ABIErrorCode;
import gge.abi.ABIHandleLifecycle.ABIHandleLifecycle;
import gge.abi.ABIHandleLifecycle.ABIHandleLifecyclePhase;
import gge.abi.ABIHandleLifecycle.ABIHandleOwnership;
import gge.abi.ABITypes.ABIHandleCodec;
import gge.abi.ABITypes.ABIHandleLease;
import gge.abi.win32.ABIAudio;
import gge.abi.win32.ABIConsole;
import gge.abi.win32.ABIDialog;
import gge.abi.win32.ABIDisplay;
import gge.abi.win32.ABIInput;
import gge.abi.win32.ABIWindow;
import gge.abi.win32.ABIWindow.ABIWindowMode;
import gge.abi.graphic.ABICom;
import gge.abi.graphic.ABIBitmapData;
import gge.abi.graphic.ABIOpenGLRenderer;
import gge.abi.graphic.ABIRenderer;
import gge.abi.graphic.ABIRenderer.ABIDeviceState;
import gge.abi.graphic.ABIRenderer.ABISwapChainState;
import gge.abi.graphic.ABITextureAtlas;
import gge.abi.game.ABIGameObject;
import gge.abi.game.ABIGameState;
import gge.abi.game.ABIStateManager;
import gge.abi.graphic.ABIBitmapData.ABIBitmapAlphaMode;
import gge.abi.object.ABICamera2D;
import gge.abi.object.ABISprite;
import gge.abi.object.ABIObject;
import gge.abi.script.ABILuaMod;
import gge.framework.game.GameState;
import gge.framework.game.StateManager;
import gge.framework.flixel.FlxBasic;
import gge.framework.flixel.FlxCamera;
import gge.framework.flixel.graphic.d3.FlxCamera3D;
import gge.framework.flixel.graphic.d3.FlxDirectionalLight;
import gge.framework.flixel.graphic.d3.FlxPointLight;
import gge.framework.flixel.graphic.d3.FlxSpotLight;
import gge.framework.flixel.FlxG;
import gge.framework.flixel.FlxGame;
import gge.framework.flixel.FlxState;
import gge.framework.flixel.FlxSubState;
import gge.framework.flixel.graphic.effect.FlxMatrixSprite;
import gge.framework.flixel.graphic.particle.FlxEmitter;
import gge.framework.flixel.graphic.particle.FlxParticle;
import gge.framework.flixel.group.FlxContainer;
import gge.framework.flixel.group.FlxSpriteContainer;
import gge.framework.flixel.group.FlxSpriteGroup;
import gge.framework.flixel.group.FlxTypedGroup;
import gge.abi.win32.ABIInput.ABIMouseButton;
import gge.framework.flixel.input.FlxInput;
import gge.framework.flixel.input.FlxInput.FlxInputState;
import gge.framework.flixel.input.FlxInputAction;
import gge.framework.flixel.input.FlxInputAction.FlxInputActionMode;
import gge.framework.flixel.input.FlxInputEvent;
import gge.framework.flixel.input.FlxInputEvent.FlxInputEventType;
import gge.framework.flixel.input.FlxInputSnapshot;
import gge.framework.flixel.input.FlxInputSource;
import gge.framework.flixel.input.FlxKey;
import gge.framework.flixel.input.IFlxInput;
import gge.framework.flixel.input.gamepad.FlxGamepad;
import gge.framework.flixel.input.gamepad.FlxGamepadButton;
import gge.framework.flixel.input.gamepad.FlxGamepadInputID;
import gge.framework.flixel.input.gamepad.FlxGamepadModel;
import gge.framework.flixel.input.gamepad.mappings.FlxGamepadMapping;
import gge.framework.flixel.math.FlxAngle;
import gge.framework.flixel.math.FlxAxes;
import gge.framework.flixel.math.FlxMath;
import gge.framework.flixel.math.FlxMatrix;
import gge.framework.flixel.math.FlxMatrix4;
import gge.framework.flixel.math.FlxPoint;
import gge.framework.flixel.math.FlxPointRange;
import gge.framework.flixel.math.FlxRandom;
import gge.framework.flixel.math.FlxRect;
import gge.framework.flixel.math.FlxVector3;
import gge.framework.flixel.FlxObject;
import gge.framework.flixel.FlxSprite;
import gge.framework.flixel.animation.FlxFrame;
import gge.framework.flixel.animation.FlxFrameAngle;
import gge.framework.flixel.animation.FlxFrameAngle.FlxFrameAngleTools;
import gge.framework.flixel.display.FlxGradientShader;
import gge.framework.flixel.display.FlxGridOverlay;
import gge.framework.flixel.display.FlxPieDial;
import gge.framework.flixel.display.FlxRuntimeShader;
import gge.framework.flixel.display.FlxTiledSprite;
import gge.framework.flixel.display.FlxBackdrop;
import gge.framework.flixel.display.shape.FlxShapeCircle;
import gge.framework.flixel.system.debug.interaction.tools.Pointer;
import gge.framework.flixel.system.debug.interaction.tools.Pointer.GraphicCursorCross;
import gge.framework.flixel.system.frontEnds.BitmapFrontEnd;
import gge.framework.flixel.system.frontEnds.CameraFrontEnd;
import gge.framework.flixel.system.macro.FlxMacroUtil;
import gge.framework.flixel.effect.FlxTrail;
import gge.framework.flixel.effect.FlxFlicker;
import gge.framework.flixel.graphic.FlxGraphic;
import gge.framework.flixel.graphic.FlxGraphicAsset;
import gge.framework.flixel.graphic.frame.FlxAtlasFrames;
import gge.framework.flixel.graphic.frame.FlxFramesCollection;
import gge.framework.flixel.sound.FlxSound;
import gge.framework.flixel.sound.FlxSoundGroup;
import gge.framework.flixel.text.FlxText;
import gge.framework.flixel.text.FlxTextAlign;
import gge.framework.flixel.text.FlxTextBorderStyle;
import gge.framework.flixel.text.FlxTextFormat;
import gge.framework.flixel.text.FlxTypeText;
import gge.framework.flixel.tool.FlxTimer;
import gge.framework.flixel.transition.FlxTransitionableState;
import gge.framework.flixel.ui.FlxBar;
import gge.framework.flixel.tween.ColorInterpolationSpace;
import gge.framework.flixel.tween.FlxEase;
import gge.framework.flixel.tween.FlxTween;
import gge.framework.flixel.tween.FlxTweenType;
import gge.framework.flixel.tween.VarTween;
import gge.framework.flixel.interfaces.IFlxDestroyable;
import gge.framework.flixel.util.FlxArrayUtil;
import gge.framework.flixel.util.FlxBroadPhase;
import gge.framework.flixel.util.FlxBroadPhaseKind;
import gge.framework.flixel.util.FlxColor;
import gge.framework.flixel.util.FlxCollision;
import gge.framework.flixel.util.FlxDestroyUtil;
import gge.framework.flixel.util.FlxGradient;
import gge.framework.flixel.util.FlxSpriteUtil;
import gge.framework.flixel.util.FlxPalette;
import gge.framework.flixel.util.FlxPool;
import gge.framework.flixel.util.FlxSave;
import gge.framework.flixel.util.FlxSave.FlxSaveStatus;
import gge.framework.flixel.util.FlxSort;
import gge.framework.flixel.util.FlxStringUtil;
import gge.framework.flixel.util.FlxVelocity;
import gge.framework.flixel.util.FlxQuadTree;
import gge.framework.flixel.util.FlxSpatialHash;
import gge.framework.flixel.util.FlxUniformGrid;
import gge.framework.flixel.util.IFlxBroadPhase;
import gge.framework.flixel.util.helpers.FlxBounds;
import gge.framework.flixel.util.helpers.FlxRange;
import gge.engine.graphic.BitmapData;
import gge.engine.graphic.OpenGLRenderer;
import gge.engine.graphic.Renderer;
import gge.engine.graphic.TextureAtlas;
import gge.engine.internal.CallbackTable;
import gge.engine.internal.NativeHandleDiagnostics;
import gge.engine.path.Path as EnginePath;
import gge.framework.object.Camera2D;
import gge.framework.object.Object;
import gge.framework.object.Sprite;
import gge.engine.util.UUID;
import gge.engine.win32.Console;
import gge.engine.win32.Display;
import gge.engine.win32.Display.MonitorInfo;
import gge.engine.win32.FrameScheduler;
import gge.engine.win32.GameTimer;
import gge.engine.win32.Input;
import gge.engine.win32.Power;
import gge.engine.win32.Power.ExecutionStateGuard;
import gge.engine.win32.SystemInfo;
import gge.engine.script.LuaGameplayMod;
import gge.engine.script.LuaGameplayMod.LuaModState;
import gge.engine.script.LuaGameplayMod.LuaRuntimeProfile;
import gge.script.HaxeScriptHost;
import gge.script.HaxeScriptHost.HaxeScriptPermissions;
import gge.script.HaxeScriptMod;
import gge.script.HaxeScriptMod.HaxeScriptModState;
import gge.script.HaxeScriptMod.HaxeScriptResourceLimits;
import gge.script.HaxeScriptRuntime;
import gge.script.api.G2EEngineGameplayBridge;
import gge.script.api.G2EGameplayApi;
import gge.script.api.G2EGameplayApiVersion;
import gge.script.api.G2EGameplayContext;
import gge.script.api.G2EGameplayInputFacade;
import gge.script.api.G2EGameplayModAdapter;
import gge.script.api.G2EGameplayModState;
import gge.script.api.G2EGameplayObjectFacade;
import gge.script.api.G2EGameplayPermissions;
import gge.script.api.G2EGameplayResourceFacade;
import gge.script.api.G2EGameplaySceneFacade;
import gge.script.api.G2EGameplayValues;
import gge.script.api.G2ELogLevel;
import gge.script.api.HaxeGameplayAdapter;
import gge.script.api.LuaGameplayAdapter;
import gge.engine.win32.Window;
import gge.framework.backend.Path;
import soku.object.Note;
import soku.object.StrumNote;
import soku.object.FrameAnimation;
import soku.data.Config;
import soku.data.Profile;

using cpp.NativeArray;

/**
 * Framework 与 engine 层冒烟测试。用 `haxe smoke.hxml` 构建后运行 `build\cpp\Main.exe`。
 */
class SmokeTest {
    static var passed = 0;
    static var failed = 0;

    static function abiNoopUpdate(userData:cpp.UInt64, deltaTime:Float):Void {}
    static function abiNoopDraw(userData:cpp.UInt64, renderer:cpp.UInt64):Void {}
    static function abiNoopDestroy(userData:cpp.UInt64):Void {}

    static final abiNoopUpdateCallable:cpp.Callable<cpp.UInt64->Float->Void> =
        cpp.Callable.fromStaticFunction(abiNoopUpdate);
    static final abiNoopDrawCallable:cpp.Callable<cpp.UInt64->cpp.UInt64->Void> =
        cpp.Callable.fromStaticFunction(abiNoopDraw);
    static final abiNoopDestroyCallable:cpp.Callable<cpp.UInt64->Void> =
        cpp.Callable.fromStaticFunction(abiNoopDestroy);

    static var reentrantObjectHandle:cpp.UInt64 = 0;
    static var reentrantObjectDestroyCount = 0;
    static var reentrantObjectDestroyBlocked = false;

    static function abiReentrantObjectDestroy(userData:cpp.UInt64):Void {
        reentrantObjectDestroyCount++;
        // 回调中尝试销毁当前对象：应被临时借用保护拒绝，且不得再次触发本回调。
        ABIGameObject.destroy(reentrantObjectHandle);
        reentrantObjectDestroyBlocked = ABIGameObject.isValid(reentrantObjectHandle)
            && ABIError.lastIs(ABIErrorCode.AccessDenied);
    }

    static final abiReentrantObjectDestroyCallable:cpp.Callable<cpp.UInt64->Void> =
        cpp.Callable.fromStaticFunction(abiReentrantObjectDestroy);

    static var reentrantObjectUpdateHandle:cpp.UInt64 = 0;
    static var reentrantObjectUpdateBlocked = false;

    static function abiReentrantObjectUpdate(userData:cpp.UInt64, deltaTime:Float):Void {
        // update 回调内重入 destroy 当前对象：临时借用保护应拒绝，对象保持存活。
        ABIGameObject.destroy(reentrantObjectUpdateHandle);
        reentrantObjectUpdateBlocked = ABIGameObject.isValid(reentrantObjectUpdateHandle)
            && ABIError.lastIs(ABIErrorCode.AccessDenied);
    }

    static final abiReentrantObjectUpdateCallable:cpp.Callable<cpp.UInt64->Float->Void> =
        cpp.Callable.fromStaticFunction(abiReentrantObjectUpdate);

    static var reentrantStateCallbackHandle:cpp.UInt64 = 0;
    static var reentrantStateCallbackCount = 0;
    static var reentrantStateCallbackBlocked = false;

    static function abiReentrantStateLifecycle(userData:cpp.UInt64):Void {
        reentrantStateCallbackCount++;
        ABIGameState.destroy(reentrantStateCallbackHandle);
        reentrantStateCallbackBlocked = ABIGameState.isValid(reentrantStateCallbackHandle)
            && ABIError.lastIs(ABIErrorCode.AccessDenied);
    }

    static function abiReentrantStateUpdate(userData:cpp.UInt64, deltaTime:Float):Void {
        reentrantStateCallbackCount++;
        ABIGameState.destroy(reentrantStateCallbackHandle);
        reentrantStateCallbackBlocked = ABIGameState.isValid(reentrantStateCallbackHandle)
            && ABIError.lastIs(ABIErrorCode.AccessDenied);
    }

    static final abiReentrantStateLifecycleCallable:cpp.Callable<cpp.UInt64->Void> =
        cpp.Callable.fromStaticFunction(abiReentrantStateLifecycle);
    static final abiReentrantStateUpdateCallable:cpp.Callable<cpp.UInt64->Float->Void> =
        cpp.Callable.fromStaticFunction(abiReentrantStateUpdate);

    static var reentrantManagerHandle:cpp.UInt64 = 0;
    static var reentrantManagerBlocked = 0;

    static function abiReentrantManagerLifecycle(userData:cpp.UInt64):Void {
        ABIStateManager.destroy(reentrantManagerHandle);
        if (ABIStateManager.isValid(reentrantManagerHandle) && ABIError.lastIs(ABIErrorCode.AccessDenied)) {
            reentrantManagerBlocked++;
        }
    }

    static function abiReentrantManagerUpdate(userData:cpp.UInt64, deltaTime:Float):Void {
        ABIStateManager.destroy(reentrantManagerHandle);
        if (ABIStateManager.isValid(reentrantManagerHandle) && ABIError.lastIs(ABIErrorCode.AccessDenied)) {
            reentrantManagerBlocked++;
        }
    }

    static final abiReentrantManagerLifecycleCallable:cpp.Callable<cpp.UInt64->Void> =
        cpp.Callable.fromStaticFunction(abiReentrantManagerLifecycle);
    static final abiReentrantManagerUpdateCallable:cpp.Callable<cpp.UInt64->Float->Void> =
        cpp.Callable.fromStaticFunction(abiReentrantManagerUpdate);

    static var directDestroyCount = 0;

    static function abiCountDestroy(userData:cpp.UInt64):Void {
        directDestroyCount++;
    }

    static final abiCountDestroyCallable:cpp.Callable<cpp.UInt64->Void> =
        cpp.Callable.fromStaticFunction(abiCountDestroy);

    static function makeTestWav():String {
        try {
            final tempDir = Sys.getEnv('TEMP');
            final path = (tempDir == null || tempDir.length == 0 ? '.' : tempDir) + '/g2e_smoke_sound.wav';

            final sampleRate = 22050;
            final sampleCount = Std.int(sampleRate * 0.5);
            final dataBytes = sampleCount * 2;

            final output = new haxe.io.BytesOutput();
            output.bigEndian = false;
            output.writeString('RIFF');
            output.writeInt32(36 + dataBytes);
            output.writeString('WAVE');
            output.writeString('fmt ');
            output.writeInt32(16);
            output.writeInt16(1); // PCM
            output.writeInt16(1); // mono
            output.writeInt32(sampleRate);
            output.writeInt32(sampleRate * 2);
            output.writeInt16(2);
            output.writeInt16(16);
            output.writeString('data');
            output.writeInt32(dataBytes);

            for (index in 0...sampleCount) {
                output.writeInt16(Std.int(Math.sin(index * 0.1) * 8000));
            }

            sys.io.File.saveBytes(path, output.getBytes());
            return path;
        } catch (error:Dynamic) {
            Sys.println('        makeTestWav failed: ' + error);
            return null;
        }
    }

    static function check(name:String, ok:Bool, detail:String = ''):Void {
        if (ok) passed++; else failed++;
        Sys.println((ok ? '[ OK ] ' : '[FAIL] ') + name + (detail == '' ? '' : '   ' + detail));
    }

    public static function run():Void {
        // hxcpp 的 Sys.println 输出 UTF-8 字节，而 MSVC UCRT 会把这些字节直接写到
        // 控制台句柄，控制台按系统代码页（简体中文为 936/GBK）解码就会显示成乱码。
        // enableUtf8Locale() 会切换 CRT 字符集并把连接到控制台的 stdout / stderr
        // 桥接为 UTF-8 解码 + WriteConsoleW 输出：任意控制台代码页下中文都正确，
        // 也不会修改宿主终端的代码页；重定向到文件/管道时保持原始 UTF-8 字节。
        final utf8Locale = SystemInfo.enableUtf8Locale();
        check('SystemInfo.enableUtf8Locale', utf8Locale);

        // 启动项 --ShowOutput：只解析参数（不真正初始化控制台，避免影响测试输出）。
        check('Console 启动项解析',
            Console.SHOW_OUTPUT_ARG == '--ShowOutput'
            && Console.hasShowOutputArg(['--ShowOutput'])
            && Console.hasShowOutputArg(['--other', '--ShowOutput', 'value'])
            && !Console.hasShowOutputArg([])
            && !Console.hasShowOutputArg(['--showoutput'])
            && !Console.hasShowOutputArg(['ShowOutput']),
            'flag=' + Console.SHOW_OUTPUT_ARG);

        // ---------------------------------------------------------------- UUID
        final id = UUID.generate();
        check('UUID.generate', UUID.isValid(id), id);
        check('UUID.normalize', UUID.normalize(id.toUpperCase()) == id, UUID.normalize(id.toUpperCase()));
        check('UUID.isNull', UUID.isNull(UUID.NIL) && !UUID.isNull(id), UUID.NIL);
        check('UUID.equals', UUID.equals(id, id.toUpperCase()));
        check('UUID 空值与规范化边界',
            !UUID.isValid(null) && !UUID.isValid('') && !UUID.isValid('bad-uuid')
                && UUID.normalize(null) == '' && UUID.normalize('bad-uuid') == ''
                && !UUID.equals(null, id) && !UUID.equals(id, null)
                && UUID.isValid('{' + id + '}') && UUID.normalize('{' + id.toUpperCase() + '}') == id,
            UUID.normalize('bad-uuid'));
        final idB = UUID.generate();
        check('UUID RFC4122 v4 canonical 编码与 C++ 一致',
            id.length == 36 && id == id.toLowerCase()
                && id.charAt(8) == '-' && id.charAt(13) == '-' && id.charAt(18) == '-' && id.charAt(23) == '-'
                && id.charAt(14) == '4' && '89ab'.indexOf(id.charAt(19)) >= 0
                && idB.length == 36 && idB != id
                && UUID.equals('{' + id.toUpperCase() + '}', id)
                && UUID.normalize(UUID.NIL) == UUID.NIL && UUID.isNull(UUID.NIL)
                && UUID.isValid(UUID.NIL) && !UUID.isNull(id)
                && !UUID.isValid('00000000000000000000000000000000')
                && !UUID.isValid('urn:uuid:' + id)
                && !UUID.isValid(' ' + id) && !UUID.isValid('{' + id + '}}')
                && UUID.isNull('bad-uuid')
                && UUID.normalize('00000000000000000000000000000000') == '',
            id + ' / ' + idB);

        // ------------------------------------------------ ABI 错误码 / Handle 规则
        ABIError.clearLastError();
        final invalidObject = ABIObject.isValid(0);
        check('ABI 无效句柄错误码',
            !invalidObject && ABIError.getLastError() == ABIErrorCode.InvalidHandle,
            'error=' + ABIError.getLastError() + '(' + ABIError.errorName(ABIError.getLastError()) + ')');

        final ruleObject = ABIObject.create();
        final ruleSprite = ABISprite.create();
        ABIError.clearLastError();
        final wrongTypeAccepted = ABISprite.isValid(ruleObject);
        check('ABI Handle 类型隔离',
            ABIObject.isValid(ruleObject) && wrongTypeAccepted == false
                && ABIError.getLastError() == ABIErrorCode.WrongHandleType,
            'spriteOfObject=' + wrongTypeAccepted + ' error=' + ABIError.getLastError());
        check('ABI Handle 基类兼容',
            ABIObject.isValid(ruleSprite) && ABISprite.isValid(ruleSprite)
                && !ABIGameState.isValid(ruleSprite),
            'objectOfSprite=' + ABIObject.isValid(ruleSprite));

        // 统一生命周期：Create/Register -> Acquire -> Use -> Release -> Destroy；
        // Destroy 在 lease 未释放前立即失效句柄但延迟物理析构。
        final ruleLifecycle = ABIHandleLifecycle.getLifecycle(ruleObject);
        final ruleLifecyclePhase:Int = ruleLifecycle.phase;
        final ruleLifecycleOwnership:Int = ruleLifecycle.ownership;
        final ruleLease:ABIHandleLease = ABIHandleLifecycle.acquire(ruleObject);
        final ruleLeaseOk = ruleLease.toInt() != 0 && ABIHandleLifecycle.isLeaseValid(ruleLease)
            && ABIHandleLifecycle.leaseHandle(ruleLease) == ruleObject;
        final ruleAcquired = ABIHandleLifecycle.getLifecycle(ruleObject);
        final ruleAcquiredPhase:Int = ruleAcquired.phase;
        final ruleDestroyResult = ABIHandleLifecycle.destroy(ruleObject);
        final rulePending = ABIHandleLifecycle.getLifecycle(ruleObject);
        final rulePendingPhase:Int = rulePending.phase;
        final rulePendingCount:Int = rulePending.acquireCount;
        final ruleAliveWhilePending = ABIHandleLifecycle.isAlive(ruleObject);
        final ruleReleaseResult = ABIHandleLifecycle.release(ruleLease);
        final ruleReleaseAgain = ABIHandleLifecycle.release(ruleLease);
        final ruleDestroyed = ABIHandleLifecycle.getLifecycle(ruleObject);
        final ruleDestroyedPhase:Int = ruleDestroyed.phase;
        ABIError.clearLastError();
        final ruleStaleAlive = ABIHandleLifecycle.isAlive(ruleObject);
        final ruleStaleError = ABIError.getLastError();
        ABIObject.destroy(ruleObject);
        ABISprite.destroy(ruleSprite);
        check('ABI Handle 销毁后失效',
            ruleLifecycle.result == ABIErrorCode.Ok
                && ruleLifecyclePhase == ABIHandleLifecyclePhase.Registered
                && ruleLifecycleOwnership == ABIHandleOwnership.Owned
                && ruleLeaseOk && ruleAcquiredPhase == ABIHandleLifecyclePhase.Acquired
                && ruleDestroyResult == ABIErrorCode.Ok
                && rulePendingPhase == ABIHandleLifecyclePhase.DestroyPending
                && rulePendingCount == 1 && !ruleAliveWhilePending
                && ruleReleaseResult == ABIErrorCode.Ok
                && ruleReleaseAgain == ABIErrorCode.InvalidHandle
                && ruleDestroyed.result == ABIErrorCode.InvalidHandle
                && ruleDestroyedPhase == ABIHandleLifecyclePhase.Destroyed
                && !ruleStaleAlive && ruleStaleError == ABIErrorCode.InvalidHandle
                && !ABIObject.isValid(ruleObject) && !ABISprite.isValid(ruleSprite)
                && ABIError.getLastError() == ABIErrorCode.InvalidHandle,
            'phase=' + ruleLifecyclePhase + '->' + rulePendingPhase + '->' + ruleDestroyedPhase
                + ' leaseOk=' + ruleLeaseOk + ' staleErr=' + ruleStaleError);

        // GameState 成员所有权转移：Borrowed 句柄禁止 destroy，State 销毁自动失效成员句柄。
        final memberState = GameState.create();
        final memberObject = ABIGameObject.create(abiNoopUpdateCallable, abiNoopDrawCallable,
            abiNoopDestroyCallable, 0);
        final addMemberResult = ABIGameState.addMember(memberState.handle, memberObject);
        ABIGameObject.destroy(memberObject);
        check('ABI GameState 成员所有权转移',
            addMemberResult == ABIErrorCode.Ok && ABIGameObject.isValid(memberObject)
                && ABIError.lastIs(ABIErrorCode.AccessDenied),
            'add=' + addMemberResult + ' last=' + ABIError.getLastError());
        final memberHandle = ABIGameState.getMember(memberState.handle, 0);
        final duplicateMember = ABIGameState.addMember(memberState.handle, memberObject);
        final memberParts = ABIHandleCodec.decode(memberHandle);
        final objectParts = ABIHandleCodec.decode(memberObject);
        final probeHandle = ABIHandleCodec.make(0x1234, 0x5678);
        final probeParts = ABIHandleCodec.decode(probeHandle);
        final memberLifecycle = ABIHandleLifecycle.getLifecycle(memberHandle);
        final memberOwnership:Int = memberLifecycle.ownership;
        check('ABI GameState 成员借用句柄 / 拒绝重复接管',
            memberParts.index == objectParts.index && memberParts.generation == objectParts.generation
                && memberParts.index != 0 && memberParts.generation != 0
                && ABIHandleCodec.isValid(memberHandle) && !ABIHandleCodec.isValid(0)
                && probeParts.index == 0x1234 && probeParts.generation == 0x5678
                && memberLifecycle.result == ABIErrorCode.Ok
                && memberOwnership == ABIHandleOwnership.Borrowed
                && duplicateMember == ABIErrorCode.AlreadyExists,
            'member=' + memberParts.index + '/gen=' + memberParts.generation + ' duplicate=' + duplicateMember);
        memberState.destroy();
        check('ABI GameState 销毁后成员句柄失效', !ABIGameObject.isValid(memberObject));

        // 成员添加 / 移除 / 清空的一致所有权规则：Owned -> Borrowed -> Invalid。
        final removeState = GameState.create();
        final removeObject = ABIGameObject.create(abiNoopUpdateCallable, abiNoopDrawCallable,
            abiNoopDestroyCallable, 0);
        final removeAdd = ABIGameState.addMember(removeState.handle, removeObject);
        final removeBorrowedValid = ABIGameObject.isValid(removeObject);
        ABIGameState.removeMember(removeState.handle, removeObject);
        check('ABI GameState removeMember 失效成员句柄',
            removeAdd == ABIErrorCode.Ok && removeBorrowedValid && !ABIGameObject.isValid(removeObject)
                && ABIGameState.getMemberCount(removeState.handle) == 0,
            'add=' + removeAdd + ' valid=' + ABIGameObject.isValid(removeObject)
                + ' count=' + ABIGameState.getMemberCount(removeState.handle));
        removeState.destroy();

        final clearState = GameState.create();
        final clearObjectA = ABIGameObject.create(abiNoopUpdateCallable, abiNoopDrawCallable,
            abiNoopDestroyCallable, 0);
        final clearObjectB = ABIGameObject.create(abiNoopUpdateCallable, abiNoopDrawCallable,
            abiNoopDestroyCallable, 0);
        final clearAddA = ABIGameState.addMember(clearState.handle, clearObjectA);
        final clearAddB = ABIGameState.addMember(clearState.handle, clearObjectB);
        ABIGameState.clearMembers(clearState.handle);
        check('ABI GameState clearMembers 失效全部成员句柄',
            clearAddA == ABIErrorCode.Ok && clearAddB == ABIErrorCode.Ok
                && !ABIGameObject.isValid(clearObjectA) && !ABIGameObject.isValid(clearObjectB)
                && ABIGameState.getMemberCount(clearState.handle) == 0,
            'count=' + ABIGameState.getMemberCount(clearState.handle)
                + ' a=' + ABIGameObject.isValid(clearObjectA) + ' b=' + ABIGameObject.isValid(clearObjectB));
        clearState.destroy();

        // 同一个成员不能同时被两个 GameState 持有。
        final ownerStateA = GameState.create();
        final ownerStateB = GameState.create();
        final crossObject = ABIGameObject.create(abiNoopUpdateCallable, abiNoopDrawCallable,
            abiNoopDestroyCallable, 0);
        final crossAddA = ABIGameState.addMember(ownerStateA.handle, crossObject);
        final crossAddB = ABIGameState.addMember(ownerStateB.handle, crossObject);
        check('ABI GameState 拒绝跨状态重复持有',
            crossAddA == ABIErrorCode.Ok && crossAddB == ABIErrorCode.AlreadyExists
                && ABIGameState.getMemberCount(ownerStateA.handle) == 1
                && ABIGameState.getMemberCount(ownerStateB.handle) == 0,
            'a=' + crossAddA + ' b=' + crossAddB);
        ownerStateA.destroy();
        ownerStateB.destroy();
        check('ABI GameState 跨状态成员清理后句柄失效', !ABIGameObject.isValid(crossObject));

        // 销毁回调重入保护：回调内 destroy 当前对象被拒绝，重复 callDestroy 不重复回调。
        reentrantObjectDestroyCount = 0;
        reentrantObjectDestroyBlocked = false;
        reentrantObjectHandle = ABIGameObject.create(abiNoopUpdateCallable, abiNoopDrawCallable,
            abiReentrantObjectDestroyCallable, 0);
        final reentrantHandle = reentrantObjectHandle;
        ABIGameObject.callDestroy(reentrantHandle);
        final reentrantValidAfterFirst = ABIGameObject.isValid(reentrantHandle);
        final reentrantCountAfterFirst = reentrantObjectDestroyCount;
        ABIGameObject.callDestroy(reentrantHandle);
        final reentrantCountAfterSecond = reentrantObjectDestroyCount;
        ABIGameObject.destroy(reentrantHandle);
        check('ABI GameObject 销毁回调重入保护',
            reentrantObjectDestroyBlocked && reentrantValidAfterFirst
                && reentrantCountAfterFirst == 1 && reentrantCountAfterSecond == 1
                && !ABIGameObject.isValid(reentrantHandle),
            'blocked=' + reentrantObjectDestroyBlocked + ' valid=' + reentrantValidAfterFirst
                + ' callbacks=' + reentrantCountAfterFirst + '/' + reentrantCountAfterSecond);

        // 直接 destroy 句柄（未先 CallDestroy）时销毁回调也必须且只能触发一次。
        directDestroyCount = 0;
        final directObjectHandle = ABIGameObject.create(abiNoopUpdateCallable, abiNoopDrawCallable,
            abiCountDestroyCallable, 0);
        ABIGameObject.destroy(directObjectHandle);
        final directStateCallbacks = [0];
        final directState = GameState.create();
        final directStateHandle = directState.handle;
        directState.onDestroy = () -> directStateCallbacks[0]++;
        ABIGameState.destroy(directStateHandle);
        check('ABI 直接销毁仅触发一次回调',
            directDestroyCount == 1 && !ABIGameObject.isValid(directObjectHandle)
                && directStateCallbacks[0] == 1 && !ABIGameState.isValid(directStateHandle),
            'objectCallbacks=' + directDestroyCount + ' stateCallbacks=' + directStateCallbacks[0]);

        // GameState 销毁回调重入保护。
        var reentrantStateCallbacks = 0;
        var reentrantStateBlocked = false;
        final reentrantState = GameState.create();
        final reentrantStateHandle = reentrantState.handle;
        reentrantState.onDestroy = () -> {
            reentrantStateCallbacks++;
            ABIGameState.destroy(reentrantStateHandle);
            reentrantStateBlocked = ABIGameState.isValid(reentrantStateHandle)
                && ABIError.lastIs(ABIErrorCode.AccessDenied);
        };
        ABIGameState.callDestroy(reentrantStateHandle);
        final reentrantStateValidAfterCall = ABIGameState.isValid(reentrantStateHandle);
        ABIGameState.callDestroy(reentrantStateHandle);
        ABIGameState.destroy(reentrantStateHandle);
        check('ABI GameState 销毁回调重入保护',
            reentrantStateBlocked && reentrantStateValidAfterCall && reentrantStateCallbacks == 1
                && !ABIGameState.isValid(reentrantStateHandle),
            'blocked=' + reentrantStateBlocked + ' valid=' + reentrantStateValidAfterCall
                + ' callbacks=' + reentrantStateCallbacks);

        // Update 回调重入保护：回调内 destroy 当前对象/状态必须被拒绝（临时借用保护覆盖全部回调）。
        reentrantObjectUpdateBlocked = false;
        reentrantObjectUpdateHandle = ABIGameObject.create(abiReentrantObjectUpdateCallable,
            abiNoopDrawCallable, abiNoopDestroyCallable, 0);
        final objectUpdateHandle = reentrantObjectUpdateHandle;
        ABIGameObject.setUpdateEnabled(objectUpdateHandle, true);
        ABIGameObject.callUpdate(objectUpdateHandle, 1.0 / 60.0);
        final objectUpdateStillValid = ABIGameObject.isValid(objectUpdateHandle);
        ABIGameObject.destroy(objectUpdateHandle);
        check('ABI GameObject update 回调重入保护',
            reentrantObjectUpdateBlocked && objectUpdateStillValid && !ABIGameObject.isValid(objectUpdateHandle),
            'blocked=' + reentrantObjectUpdateBlocked + ' valid=' + objectUpdateStillValid);

        reentrantStateCallbackHandle = ABIGameState.create(abiReentrantStateLifecycleCallable,
            abiReentrantStateLifecycleCallable, abiReentrantStateLifecycleCallable,
            abiReentrantStateUpdateCallable, abiNoopDrawCallable, abiReentrantStateLifecycleCallable, 0);
        final stateCallbackHandle = reentrantStateCallbackHandle;
        reentrantStateCallbackCount = 0;
        reentrantStateCallbackBlocked = false;
        ABIGameState.callCreate(stateCallbackHandle);
        final stateCreateValid = ABIGameState.isValid(stateCallbackHandle) && reentrantStateCallbackBlocked;
        ABIGameState.callOnEnter(stateCallbackHandle);
        final stateEnterValid = ABIGameState.isValid(stateCallbackHandle) && reentrantStateCallbackBlocked;
        ABIGameState.callUpdate(stateCallbackHandle, 1.0 / 60.0);
        final stateUpdateValid = ABIGameState.isValid(stateCallbackHandle) && reentrantStateCallbackBlocked;
        ABIGameState.callOnExit(stateCallbackHandle);
        final stateExitValid = ABIGameState.isValid(stateCallbackHandle) && reentrantStateCallbackBlocked;
        ABIGameState.destroy(stateCallbackHandle);
        // 显式 destroy 还会触发第 5 次 onDestroy 回调；此时句柄已先失效，回调内 destroy 得到 INVALID_HANDLE。
        final stateDestroyValid = !ABIGameState.isValid(stateCallbackHandle)
            && reentrantStateCallbackCount == 5;
        check('ABI GameState create/enter/update/exit 回调重入保护',
            stateCreateValid && stateEnterValid && stateUpdateValid && stateExitValid && stateDestroyValid,
            'callbacks=' + reentrantStateCallbackCount
                + ' valid=' + stateCreateValid + '/' + stateEnterValid + '/' + stateUpdateValid + '/' + stateExitValid
                + ' destroyed=' + stateDestroyValid);

        // StateManager 生命周期/update 回调内销毁管理器必须被拒绝，避免回调期间释放管理器。
        reentrantManagerHandle = ABIStateManager.create();
        final managerReentrantHandle = reentrantManagerHandle;
        reentrantManagerBlocked = 0;
        final managerState = ABIGameState.create(abiReentrantManagerLifecycleCallable,
            abiReentrantManagerLifecycleCallable, abiNoopDestroyCallable,
            abiReentrantManagerUpdateCallable, abiNoopDrawCallable, abiNoopDestroyCallable, 0);
        final managerSwitch = ABIStateManager.switchTo(managerReentrantHandle, managerState);
        ABIStateManager.flushPendingChanges(managerReentrantHandle);
        final managerValidAfterEnter = ABIStateManager.isValid(managerReentrantHandle);
        ABIStateManager.update(managerReentrantHandle, 1.0 / 60.0);
        final managerValidAfterUpdate = ABIStateManager.isValid(managerReentrantHandle);
        ABIStateManager.destroy(managerReentrantHandle);
        check('ABI StateManager 回调重入销毁保护',
            managerSwitch == 0 && managerValidAfterEnter && managerValidAfterUpdate
                && reentrantManagerBlocked == 3 && !ABIStateManager.isValid(managerReentrantHandle)
                && !ABIGameState.isValid(managerState),
            'switch=' + managerSwitch + ' blocked=' + reentrantManagerBlocked
                + ' valid=' + managerValidAfterEnter + '/' + managerValidAfterUpdate);

        // abiGameStateRemoveMembers：count > 0 且 objects == nullptr 写入 NULL_POINTER。
        final removeMembersState = ABIGameState.create(abiNoopDestroyCallable, abiNoopDestroyCallable,
            abiNoopDestroyCallable, abiNoopUpdateCallable, abiNoopDrawCallable, abiNoopDestroyCallable, 0);
        ABIError.clearLastError();
        ABIGameState.removeMembers(removeMembersState, null, 2);
        check('ABI GameState.removeMembers 空数组校验',
            ABIError.lastIs(ABIErrorCode.NullPointer) && ABIGameState.isValid(removeMembersState),
            'error=' + ABIError.getLastError());
        ABIGameState.destroy(removeMembersState);

        // 批量 ABI 空指针校验：count > 0 时必需数组缺失必须写入 NULL_POINTER，count == 0 保持无操作。
        ABIError.clearLastError();
        ABIObject.setPositions(null, null, null, 2);
        final batchNullPositions = ABIError.lastIs(ABIErrorCode.NullPointer);
        ABIError.clearLastError();
        ABIObject.setTransformsMany(null, null, null, null, null, null, null, 2);
        final batchNullTransforms = ABIError.lastIs(ABIErrorCode.NullPointer);
        ABIError.clearLastError();
        ABIObject.setAngles(null, null, 2);
        final batchNullAngles = ABIError.lastIs(ABIErrorCode.NullPointer);
        ABIError.clearLastError();
        ABISprite.transformMany(null, 2, 0, 0);
        final batchNullTransformMany = ABIError.lastIs(ABIErrorCode.NullPointer);
        ABIError.clearLastError();
        ABISprite.setPropertiesMany(null, null, null, null, null, 2, 1);
        final batchNullProperties = ABIError.lastIs(ABIErrorCode.NullPointer);
        ABIError.clearLastError();
        ABISprite.setFramesMany(null, null, null, null, null, null, 2);
        final batchNullFrames = ABIError.lastIs(ABIErrorCode.NullPointer);
        ABIError.clearLastError();
        ABISprite.setTexturesMany(null, null, 2);
        final batchNullTextures = ABIError.lastIs(ABIErrorCode.NullPointer);
        ABIError.clearLastError();
        ABISprite.setShadersMany(null, null, null, null, null, null, null, null, 2);
        final batchNullShaders = ABIError.lastIs(ABIErrorCode.NullPointer);
        ABIError.clearLastError();
        ABIObject.setPositions(null, null, null, 0);
        ABISprite.setFramesMany(null, null, null, null, null, null, 0);
        final batchEmptyNoError = ABIError.lastIs(ABIErrorCode.Ok);
        // 混合批量句柄：有效项应用，无效项跳过并写入 INVALID_HANDLE。
        final batchSprite = ABISprite.create();
        final batchHandles:Array<cpp.UInt64> = [batchSprite, 0];
        final batchX:Array<cpp.Float32> = [7.0, 9.0];
        final batchY:Array<cpp.Float32> = [8.0, 10.0];
        ABIError.clearLastError();
        ABIObject.setPositions(batchHandles.address(0), batchX.address(0), batchY.address(0), 2);
        final batchInvalidHandleError = ABIError.lastIs(ABIErrorCode.InvalidHandle);
        final batchValidApplied = ABIObject.getX(batchSprite) == 7.0 && ABIObject.getY(batchSprite) == 8.0;
        ABISprite.destroy(batchSprite);
        check('ABI 批量对象调用空指针与零计数校验',
            batchNullPositions && batchNullTransforms && batchNullAngles && batchNullTransformMany
                && batchNullProperties && batchNullFrames && batchNullTextures && batchNullShaders
                && batchEmptyNoError && batchInvalidHandleError && batchValidApplied,
            'pos=' + batchNullPositions + ' transforms=' + batchNullTransforms + ' angles=' + batchNullAngles
                + ' transformMany=' + batchNullTransformMany + ' props=' + batchNullProperties
                + ' frames=' + batchNullFrames + ' textures=' + batchNullTextures
                + ' shaders=' + batchNullShaders + ' empty=' + batchEmptyNoError
                + ' invalid=' + batchInvalidHandleError + ' applied=' + batchValidApplied);

        // ------------------------------------------------------------ GameTimer
        final timer = new GameTimer();
        timer.reset();
        timer.tick();
        timer.sleepSeconds(0.01);
        timer.tick();
        final timerState = timer.state;
        check('GameTimer 状态结构体', timerState.frameCount.toInt() == 1 && timerState.totalSeconds > 0 && timerState.started != 0,
            'frames=' + timerState.frameCount.toInt() + ' total=' + timerState.totalSeconds + ' delta=' + timerState.deltaSeconds);
        timer.destroy();
        check('GameTimer.destroy', timer.handle.toInt() == 0);

        final timer2 = new GameTimer();
        timer2.resetAt(100.0);
        final firstDelta = timer2.tickAt(100.0);
        final jumpDelta = timer2.tickAt(100.5);
        final lastRawJump = timer2.lastRawDeltaSeconds;
        final timeJumps = timer2.timeJumpCount.toInt();
        final backDelta = timer2.tickAt(100.2);
        final backJumps = timer2.backwardJumpCount.toInt();
        final maxDeltaSet = timer2.setMaxDeltaSeconds(0.5);
        final maxDeltaRead = timer2.maxDeltaSeconds;
        check('GameTimer 显式时间戳与跳变同步',
            firstDelta == 0 && Math.abs(jumpDelta - 0.25) < 1e-4 && Math.abs(lastRawJump - 0.5) < 1e-4
                && timeJumps == 1 && backDelta == 0 && backJumps == 1 && maxDeltaSet
                && Math.abs(maxDeltaRead - 0.5) < 1e-6 && timer2.isValid,
            'delta=' + jumpDelta + ' raw=' + lastRawJump + ' jumps=' + timeJumps + '/' + backJumps);
        timer2.destroy();
        check('GameTimer NativeHandle 释放状态',
            timer2.disposed && !timer2.isValid && timer2.handle.toInt() == 0
                && !timer2.setMaxDeltaSeconds(0.5) && timer2.tickAt(1.0) == 0
                && timer2.timeJumpCount.toInt() == 0,
            'handle=' + timer2.handle.toInt());

        // -------------------------------------------------------- FrameScheduler
        final scheduler = new FrameScheduler(60, 30);
        scheduler.reset();
        var steps = 0;
        for (_ in 0...5) {
            Sys.sleep(0.02);
            steps += scheduler.advance().logicSteps;
        }
        check('FrameScheduler.advance', steps > 0, 'steps=' + steps + ' tps=' + scheduler.targetTPS + ' fps=' + scheduler.targetFPS);
        check('FrameScheduler 最大追帧配置',
            scheduler.setMaxCatchUpSteps(2) && scheduler.maxCatchUpSteps == 2
                && !scheduler.setMaxCatchUpSteps(0) && !scheduler.setMaxCatchUpSteps(65)
                && scheduler.totalLogicSteps.toInt() == steps,
            'maxCatchUp=' + scheduler.maxCatchUpSteps + ' totalSteps=' + scheduler.totalLogicSteps.toInt()
                + ' dropped=' + scheduler.droppedLogicSteps.toInt());

        final manual = FrameScheduler.makeSchedule(3, 7, 1 / 60, 0.5, false);
        check('FrameScheduler.makeSchedule',
            manual.logicSteps == 3 && manual.waitMilliseconds == 7 && manual.render == 0
            && Math.abs(manual.fixedDeltaSeconds - 1 / 60) < 1e-6 && Math.abs(manual.interpolationAlpha - 0.5) < 1e-6,
            'steps=' + manual.logicSteps + ' wait=' + manual.waitMilliseconds + ' fixed=' + manual.fixedDeltaSeconds);
        final clampedSchedule = FrameScheduler.makeSchedule(-3, -9, Math.NaN, Math.POSITIVE_INFINITY, true);
        check('FrameScheduler.makeSchedule 非法参数归一',
            clampedSchedule.logicSteps == 0 && clampedSchedule.waitMilliseconds == 0
                && clampedSchedule.render != 0 && clampedSchedule.fixedDeltaSeconds == 0
                && clampedSchedule.interpolationAlpha == 0,
            'steps=' + clampedSchedule.logicSteps + ' wait=' + clampedSchedule.waitMilliseconds
                + ' fixed=' + clampedSchedule.fixedDeltaSeconds + ' alpha=' + clampedSchedule.interpolationAlpha);

        final badFrame = ABIWindow.runFrame(0, manual);
        check('结构体按值传参', badFrame != 0, 'HRESULT=0x' + StringTools.hex(badFrame & 0xFFFFFFFF, 8));
        scheduler.destroy();

        final sched2 = new FrameScheduler(60, 30);
        sched2.resetAt(10.0);
        final catchUpSet = sched2.setMaxCatchUpSteps(2);
        final startFrame = sched2.advanceAt(10.0);
        final stepFrame = sched2.advanceAt(10.02);
        final rawElapsedAfter = sched2.lastRawElapsedSeconds;
        final pausedFrame = sched2.advanceAt(10.10, false);
        final pausedOk = pausedFrame.logicSteps == 0 && pausedFrame.interpolationAlpha == 0;
        final totalBeforeReset = sched2.totalLogicSteps.toInt();
        sched2.resetTimeBaseAt(20.0);
        final resetBasePreserved = sched2.totalLogicSteps.toInt() == totalBeforeReset
            && sched2.lastElapsedSeconds == 0;
        final restartFrame = sched2.advanceAt(20.0);
        final jumpFrame = sched2.advanceAt(20.30);
        check('FrameScheduler 显式时间戳/暂停/时间基同步',
            catchUpSet && startFrame.render != 0 && stepFrame.logicSteps > 0 && rawElapsedAfter > 0
                && pausedOk && resetBasePreserved && restartFrame.render != 0
                && sched2.timeJumpCount.toInt() == 1 && sched2.lastDroppedLogicSteps > 0
                && sched2.getRemainingLogicWaitMillisecondsAt(20.30) >= 0
                && sched2.getRemainingWaitMillisecondsAt(20.30) >= 0,
            'logic=' + stepFrame.logicSteps + ' raw=' + rawElapsedAfter + ' jumps=' + sched2.timeJumpCount.toInt()
                + ' dropped=' + sched2.lastDroppedLogicSteps);
        sched2.destroy();
        check('FrameScheduler NativeHandle 释放状态',
            sched2.disposed && !sched2.isValid && sched2.handle.toInt() == 0
                && !sched2.setTPS(60) && sched2.advance().logicSteps == 0 && sched2.targetTPS == 0,
            'handle=' + sched2.handle.toInt());

        // ------------------------------------------------------------- Display
        Display.enableDpiAwareness();
        Sys.println('        dpiAwareness=' + Display.getDpiAwareness());

        final monitors = Display.enumerateMonitors();
        check('Display.enumerateMonitors', monitors.length > 0, 'count=' + monitors.length);

        var primary:Null<MonitorInfo> = null;
        for (info in monitors) {
            Sys.println('        ' + info + ' bounds=(' + info.bounds.left + ',' + info.bounds.top + ') work=(' + info.workArea.right + 'x'
                + info.workArea.bottom + ')');
            if (info.isPrimary) primary = info;
        }
        check('Display 主显示器信息', primary != null && primary.deviceName.length > 0 && primary.bounds.right > primary.bounds.left,
            primary == null ? '(none)' : primary.deviceName);

        final virtualRect = Display.getVirtualScreenRect();
        check('Display.getVirtualScreenRect', virtualRect.right > virtualRect.left && virtualRect.bottom > virtualRect.top,
            '(' + virtualRect.left + ',' + virtualRect.top + ')-(' + virtualRect.right + ',' + virtualRect.bottom + ')');

        final primaryMonitor = Display.getPrimaryMonitor();
        if (primaryMonitor != null) {
            final modes = primaryMonitor.enumerateModes();
            check('Display.enumerateModes', modes.length > 0, 'count=' + modes.length);
            if (modes.length > 0) {
                final mode = modes.get(0);
                check('Display 模式结构体', mode.width > 0 && mode.height > 0,
                    mode.width + 'x' + mode.height + '@' + mode.refreshRateHz + 'Hz/' + mode.bitsPerPixel + 'bpp');
            }
            modes.destroy();

            final current = Display.getCurrentMode(primaryMonitor.getWin32Handle());
            check('Display.getCurrentMode', current.width > 0, current.width + 'x' + current.height + '@' + current.refreshRateHz + 'Hz');
            primaryMonitor.destroy();
        } else {
            check('Display.getPrimaryMonitor', false);
        }
        monitors.destroy();

        // ---------------------------------------------------------- BitmapData
        final bitmap = BitmapData.create(4, 4);
        final bitmapRevision0 = bitmap.revision;
        bitmap.setPixel(1, 2, 0x11, 0x22, 0x33, 0xFF);
        final bitmapRevision1 = bitmap.revision;
        check('BitmapData 像素读写', bitmap.getPixel(1, 2) == 0xFF332211, '0x' + StringTools.hex(bitmap.getPixel(1, 2), 8));

        final pixels = bitmap.copyPixels();
        check('BitmapData.copyPixels', pixels.length == bitmap.rowPitch.toInt() * 4, 'len=' + pixels.length + ' pitch=' + bitmap.rowPitch.toInt());

        final row = bitmap.copyRow(2);
        check('BitmapData.copyRow', row.length == bitmap.rowPitch.toInt() && row.get(4) == 0x11, 'len=' + row.length);
        final bitmapRevisionAfterRead = bitmap.revision;

        bitmap.fillRect(0, 0, 2, 2, 0x44, 0x55, 0x66, 0xFF);
        final bitmapRevision2 = bitmap.revision;
        check('BitmapData.fillRect', bitmap.getPixel(1, 1) == 0xFF665544,
            '0x' + StringTools.hex(bitmap.getPixel(1, 1), 8));

        final block = haxe.io.Bytes.alloc(2 * 2 * 4);
        for (index in 0...4) {
            block.set(index * 4 + 0, 0x01);
            block.set(index * 4 + 1, 0x02);
            block.set(index * 4 + 2, 0x03);
            block.set(index * 4 + 3, 0x04);
        }
        final written = bitmap.writePixels(0, 0, 2, 2, block);
        final readBack = bitmap.readPixels(0, 0, 2, 2);
        check('BitmapData 批量像素读写',
            written == 16 && readBack.length == 16 && readBack.get(0) == 0x01 && readBack.get(15) == 0x04
            && bitmap.getPixel(1, 1) == 0x04030201,
            'written=' + written + ' pixel=0x' + StringTools.hex(bitmap.getPixel(1, 1), 8));
        final bitmapRevision3 = bitmap.revision;

        // 无效坐标不修改像素，也不应更新 revision。
        bitmap.setPixel(-1, 0, 0x11, 0x22, 0x33, 0xFF);
        bitmap.fillRect(10, 10, 1, 1, 0x11, 0x22, 0x33, 0xFF);
        final bitmapRevisionAfterNoop = bitmap.revision;
        final bitmapRevisionManual = bitmap.markDirty();
        check('BitmapData 修订号随修改更新',
            bitmapRevision0.toInt() == 0
                && bitmapRevision1 != bitmapRevision0 && bitmapRevision1.toInt() != 0
                && bitmapRevisionAfterRead == bitmapRevision1
                && bitmapRevision2 != bitmapRevision1
                && bitmapRevision3 != bitmapRevision2
                && bitmapRevisionAfterNoop == bitmapRevision3
                && bitmapRevisionManual != bitmapRevision3
                && bitmap.revision == bitmapRevisionManual,
            'rev=' + bitmapRevision0 + '->' + bitmapRevision1 + '->' + bitmapRevision2 + '->' + bitmapRevision3
                + ' noop=' + bitmapRevisionAfterNoop + ' dirty=' + bitmapRevisionManual);

        final rebuilt = BitmapData.createWithPixels(4, 4, bitmap.rowPitch.toInt(), pixels);
        check('BitmapData.createWithPixels', rebuilt.getPixel(1, 2) == 0xFF332211);
        rebuilt.destroy();

        final palette = FlxPalette.fromBytes(haxe.io.Bytes.ofString('JASC-PAL\n0100\n2\n255 0 0\n0 255 0\n'));
        final paletteSprite = new FlxSprite();
        paletteSprite.makeGraphic(2, 1, palette.getColor(0));
        paletteSprite.pixels.setPixel(1, 0, 0, 0, 255, 0x80);
        palette.replaceColor(paletteSprite, 0, 1);
        check('FlxPalette JASC 解析与像素替换',
            palette.getColor(1) == 0xFF00FF00 && paletteSprite.pixels.getPixel(0, 0) == 0xFF00FF00
            && paletteSprite.pixels.getPixel(1, 0) == 0x8000FF00);

        final riffPaletteBytes = new haxe.io.BytesOutput();
        riffPaletteBytes.bigEndian = false;
        riffPaletteBytes.writeString('RIFF');
        riffPaletteBytes.writeInt32(20);
        riffPaletteBytes.writeString('PAL ');
        riffPaletteBytes.writeString('data');
        riffPaletteBytes.writeInt32(8);
        riffPaletteBytes.writeInt16(0x0300);
        riffPaletteBytes.writeInt16(1);
        riffPaletteBytes.writeByte(0x12);
        riffPaletteBytes.writeByte(0x34);
        riffPaletteBytes.writeByte(0x56);
        riffPaletteBytes.writeByte(0);
        final riffPalette = FlxPalette.fromBytes(riffPaletteBytes.getBytes());
        check('FlxPalette RIFF 解析', riffPalette.colors.length == 1 && riffPalette.getColor(0) == 0xFF123456);

        final binaryPaletteBytes = haxe.io.Bytes.alloc(513);
        binaryPaletteBytes.set(0, 0x10);
        binaryPaletteBytes.set(1, 0x00);
        binaryPaletteBytes.set(2, 0x7C);
        binaryPaletteBytes.set(3, 0xE0);
        binaryPaletteBytes.set(4, 0x03);
        binaryPaletteBytes.set(5, 0x1F);
        binaryPaletteBytes.set(6, 0x00);
        final binaryPalette = FlxPalette.fromBytes(binaryPaletteBytes);
        check('FlxPalette Soku RGB555 解码',
            binaryPalette.colors.length == 256 && binaryPalette.getColor(0) == 0xFFFF0000
            && binaryPalette.getColor(1) == 0xFF00FF00 && binaryPalette.getColor(2) == 0xFF0000FF);

        final gamePaletteDirectory = 'build/cpp/assets/image/character/reimu/palette';
        if (sys.FileSystem.exists(gamePaletteDirectory)) {
            var parsedGamePalettes = 0;
            var allGamePalettesHave256Colors = true;
            for (name in sys.FileSystem.readDirectory(gamePaletteDirectory)) {
                if (!StringTools.endsWith(name.toLowerCase(), '.pal')) continue;
                final gamePalette = FlxPalette.fromFile(gamePaletteDirectory + '/' + name);
                if (gamePalette.colors.length != 256) allGamePalettesHave256Colors = false;
                parsedGamePalettes++;
            }
            check('Reimu 二进制 PAL 文件读取', parsedGamePalettes == 8 && allGamePalettesHave256Colors,
                'count=' + parsedGamePalettes);
        }

        final indexedPngPath = 'build/cpp/assets/image/character/reimu/stand000 .png';
        if (sys.FileSystem.exists(indexedPngPath)) {
            final indexed = FlxPalette.loadIndexedPng(indexedPngPath);
            check('FlxPalette 索引 PNG 解码',
                indexed != null && indexed.width == 128 && indexed.height == 128
                && indexed.indices.length == 128 * 128,
                indexed == null ? 'null' : '${indexed.width}x${indexed.height}');

            if (indexed != null) {
                final palette0 = FlxPalette.fromFile(gamePaletteDirectory + '/palette000.pal');
                final palette1 = FlxPalette.fromFile(gamePaletteDirectory + '/palette001.pal');
                final recolorBitmap = BitmapData.fromPngFile(indexedPngPath);
                var probe = -1;
                var probeIndex = -1;
                if (recolorBitmap != null) {
                    // 找一个会被 palette001 改变颜色的不透明像素。
                    for (pixel in 0...indexed.indices.length) {
                        final paletteIndex = indexed.indices.get(pixel);
                        if (indexed.alpha[paletteIndex] != 255) continue;
                        if ((palette0.colors[paletteIndex] & 0xFFFFFF) == (palette1.colors[paletteIndex] & 0xFFFFFF)) continue;
                        probe = pixel;
                        probeIndex = paletteIndex;
                        break;
                    }
                }

                if (recolorBitmap != null && probe >= 0) {
                    final probeX = probe % indexed.width;
                    final probeY = Std.int(probe / indexed.width);

                    palette1.applyToIndexedBitmap(recolorBitmap, indexed);
                    final recolored = recolorBitmap.getPixel(probeX, probeY);
                    check('FlxPalette 按索引重上色',
                        (recolored & 0xFFFFFF) == (palette1.colors[probeIndex] & 0xFFFFFF),
                        'index=' + probeIndex + ' pixel=0x' + StringTools.hex(recolored, 8));

                    palette0.applyToIndexedBitmap(recolorBitmap, indexed);
                    final restored = recolorBitmap.getPixel(probeX, probeY);
                    check('FlxPalette 重上色可重复（不叠加）',
                        (restored & 0xFFFFFF) == (palette0.colors[probeIndex] & 0xFFFFFF),
                        'pixel=0x' + StringTools.hex(restored, 8));
                } else {
                    check('FlxPalette 按索引重上色', false, 'no probe pixel');
                }
                if (recolorBitmap != null) recolorBitmap.destroy();
            }
        }

        final reimuJson = Path.resolve('./assets/data/character/jReimu_s.json');
        if (sys.FileSystem.exists(reimuJson)) {
            final anim = FrameAnimation.loadFromJSON(sys.io.File.getContent(reimuJson));
            check('FrameAnimation 加载角色', anim != null && anim.members.length > 0,
                anim == null ? 'null' : 'frames=' + anim.members.length);

            if (anim != null && anim.members.length > 0) {
                final frame = anim.members[0];
                final before = frame.pixels == null ? null : frame.pixels.copyPixels();

                anim.palette = 1;
                final after = frame.pixels == null ? null : frame.pixels.copyPixels();
                var changed = 0;
                if (before != null && after != null && before.length == after.length) {
                    var offset = 0;
                    while (offset + 3 < before.length) {
                        if (before.get(offset) != after.get(offset)
                            || before.get(offset + 1) != after.get(offset + 1)
                            || before.get(offset + 2) != after.get(offset + 2)) changed++;
                        offset += 4;
                    }
                }
                check('FrameAnimation 切换调色板改变像素', changed > 0, 'changed=' + changed);

                anim.palette = 0;
                final restored = frame.pixels == null ? null : frame.pixels.copyPixels();
                var restoredMatches = restored != null && before != null && restored.length == before.length;
                if (restoredMatches) {
                    for (index in 0...before.length) {
                        if (before.get(index) != restored.get(index)) {
                            restoredMatches = false;
                            break;
                        }
                    }
                }
                check('FrameAnimation 调色板可重复切换', restoredMatches);
                anim.destroy();
            }
        }

        // 负坐标契约：与 readPixels 一致，按位图边界自动裁剪，不会变成巨大的无符号数。
        final clipBitmap = BitmapData.create(4, 4);
        final clipBlock = haxe.io.Bytes.alloc(4 * 4 * 4);
        for (index in 0...16) {
            clipBlock.set(index * 4 + 0, 0xA0 + index);
            clipBlock.set(index * 4 + 1, 0xB0);
            clipBlock.set(index * 4 + 2, 0xC0);
            clipBlock.set(index * 4 + 3, 0xFF);
        }
        final clippedWritten = clipBitmap.writePixels(-1, -1, 4, 4, clipBlock);
        check('BitmapData.writePixels 负坐标裁剪', clippedWritten == 9 * 4 && clipBitmap.getPixel(0, 0) == 0xFFC0B0A5,
            'written=' + clippedWritten + ' pixel=0x' + StringTools.hex(clipBitmap.getPixel(0, 0), 8));

        clipBitmap.fillRect(-1, 2, 2, 2, 0x11, 0x22, 0x33, 0xFF);
        check('BitmapData.fillRect 负坐标裁剪', clipBitmap.getPixel(0, 2) == 0xFF332211,
            '0x' + StringTools.hex(clipBitmap.getPixel(0, 2), 8));

        final negativeRead = clipBitmap.readPixels(-1, -1, 2, 2);
        check('BitmapData.readPixels 负坐标裁剪', negativeRead.length == 4, 'len=' + negativeRead.length);

        final maxInt = 0x7FFFFFFF;
        final largeRead = clipBitmap.readPixels(1, 1, maxInt, maxInt);
        check('BitmapData.readPixels 极大尺寸裁剪', largeRead.length == 3 * 3 * 4,
            'len=' + largeRead.length);
        final largeIntoBuffer = haxe.io.Bytes.alloc(3 * 3 * 4);
        final largeInto = clipBitmap.readPixelsInto(1, 1, maxInt, maxInt, largeIntoBuffer);
        check('BitmapData.readPixelsInto 极大尺寸裁剪', largeInto == 3 * 3 * 4
            && largeIntoBuffer.get(0) == 0xAA, 'copied=' + largeInto);
        final outsideRead = clipBitmap.readPixels(maxInt, 0, maxInt, 1);
        check('BitmapData.readPixels 正向极值越界', outsideRead.length == 0, 'len=' + outsideRead.length);
        final minInt = -0x7FFFFFFF - 1;
        final outsideInto = clipBitmap.readPixelsInto(minInt, 0, maxInt, 1, largeIntoBuffer);
        check('BitmapData.readPixelsInto 负向极值越界', outsideInto == 0, 'copied=' + outsideInto);

        // 复用缓冲区读回：结果与 readPixels 一致，并支持输出偏移与自定义行距。
        final reuseBuffer = haxe.io.Bytes.alloc(4 * 4 * 4 + 8);
        final intoBytes = clipBitmap.readPixelsInto(0, 0, 4, 4, reuseBuffer, 8);
        check('BitmapData.readPixelsInto', intoBytes == 4 * 4 * 4 && reuseBuffer.get(8) == 0xA5
            && reuseBuffer.get(8) == clipBitmap.readPixels(0, 0, 4, 4).get(0), 'copied=' + intoBytes);
        final intoClipped = clipBitmap.readPixelsInto(-1, -1, 2, 2, reuseBuffer, 0);
        check('BitmapData.readPixelsInto 负坐标裁剪', intoClipped == 4, 'copied=' + intoClipped);
        final pitchBuffer = haxe.io.Bytes.alloc(2 * 16);
        final intoPitched = clipBitmap.readPixelsInto(0, 0, 2, 2, pitchBuffer, 0, 16);
        check('BitmapData.readPixelsInto 行距', intoPitched == 16 && pitchBuffer.get(0) == 0xA5
            && pitchBuffer.get(16) == clipBitmap.readPixels(0, 1, 1, 1).get(0), 'copied=' + intoPitched);

        clipBitmap.setPixel(-1, 0, 0x01, 0x02, 0x03, 0x04);
        check('BitmapData 负坐标 set/getPixel', clipBitmap.getPixel(-1, 0) == 0 && clipBitmap.getPixel(0, 0) == 0xFFC0B0A5,
            '0x' + StringTools.hex(clipBitmap.getPixel(0, 0), 8));
        clipBitmap.destroy();

        bitmap.destroy();

        ABIError.clearLastError();
        final invalidPng = BitmapData.fromPngBytes(haxe.io.Bytes.ofString('definitely not a png'));
        final invalidPngError = ABIError.getLastError();
        check('BitmapData 解码非法数据返回 null 并写入 LastError',
            invalidPng == null && invalidPngError == ABIErrorCode.DecodeFailed
            && ABIError.errorName(invalidPngError) == 'DECODE_FAILED',
            'error=' + invalidPngError + ' name=' + ABIError.errorName(invalidPngError));

        ABIError.clearLastError();
        final missingPng = BitmapData.fromPngFile('./assets/__missing_image_for_smoke__.png');
        final missingPngError = ABIError.getLastError();
        check('BitmapData 缺失图片返回 null 并写入 LastError',
            missingPng == null && missingPngError == ABIErrorCode.NotFound,
            'error=' + missingPngError + ' name=' + ABIError.errorName(missingPngError));

        final inputSingleton = ABIInput.instance();
        ABIError.clearLastError();
        ABIInput.copyKeyStates(inputSingleton, null, null, null);
        check('ABIInput.copyKeyStates 空指针写入 LastError',
            ABIError.getLastError() == ABIErrorCode.NullPointer,
            'error=' + ABIError.getLastError());
        ABIError.clearLastError();
        ABIInput.copyMouseState(inputSingleton, null, null, null, null, null, null);
        check('ABIInput.copyMouseState 全空输出参数写入 LastError',
            ABIError.getLastError() == ABIErrorCode.InvalidArgument,
            'error=' + ABIError.getLastError());
        ABIError.clearLastError();
        final invalidTextInput = ABIInput.getTextInput(0);
        check('ABIInput.getTextInput 无效句柄异常边界',
            invalidTextInput != null && ABIError.lastIs(ABIErrorCode.InvalidHandle),
            'error=' + ABIError.getLastError());

        // Win32 ABI 参数验证与统一错误码：音频轮询、显示器索引、控制台、对话框。
        final audioDummySources:Array<cpp.UInt64> = [0];
        ABIError.clearLastError();
        ABIAudio.pollSources(null, 1, null, null);
        final audioPollNullSources = ABIError.lastIs(ABIErrorCode.NullPointer);
        ABIError.clearLastError();
        ABIAudio.pollSources(audioDummySources.address(0), 1, null, null);
        final audioPollNoOutputs = ABIError.lastIs(ABIErrorCode.InvalidArgument);
        ABIError.clearLastError();
        ABIAudio.pollSources(null, 0, null, null);
        final audioPollEmpty = ABIError.lastIs(ABIErrorCode.Ok);
        check('ABIAudio.pollSources 参数校验',
            audioPollNullSources && audioPollNoOutputs && audioPollEmpty,
            'null=' + audioPollNullSources + ' outputs=' + audioPollNoOutputs + ' empty=' + audioPollEmpty);

        final monitorList = ABIDisplay.enumerateMonitors();
        final monitorCount = ABIDisplay.monitorListCount(monitorList);
        ABIError.clearLastError();
        final outOfRangeMonitor = ABIDisplay.monitorListGetHandle(monitorList, monitorCount + 5).toInt() == 0;
        final monitorIndexError = ABIError.lastIs(ABIErrorCode.InvalidArgument);
        ABIError.clearLastError();
        final invalidModeList = ABIDisplay.enumerateModes(0).toInt() == 0;
        final invalidMonitorError = ABIError.lastIs(ABIErrorCode.NullPointer);
        var modeIndexError = true;
        if (monitorCount > 0) {
            final firstMonitor = ABIDisplay.monitorListGetHandle(monitorList, 0);
            final modes = ABIDisplay.enumerateModes(firstMonitor);
            final modeCount = ABIDisplay.modeListCount(modes);
            ABIError.clearLastError();
            ABIDisplay.modeListGetMode(modes, modeCount + 5);
            modeIndexError = ABIError.lastIs(ABIErrorCode.InvalidArgument);
            ABIDisplay.destroyModeList(modes);
        }
        ABIDisplay.destroyMonitorList(monitorList);
        check('ABIDisplay 参数与越界索引校验',
            monitorList.toInt() != 0 && monitorCount > 0 && outOfRangeMonitor && monitorIndexError
                && invalidModeList && invalidMonitorError && modeIndexError,
            'monitors=' + monitorCount + ' outHandle=' + outOfRangeMonitor
                + ' monitorErr=' + monitorIndexError + ' modeErr=' + modeIndexError);

        ABIError.clearLastError();
        final consoleNullWrite = ABIConsole.writeUtf8(null);
        check('ABIConsole.writeUtf8 空指针校验',
            !consoleNullWrite && ABIError.lastIs(ABIErrorCode.NullPointer),
            'error=' + ABIError.getLastError());

        final dialogOptions = ABIDialog.createOpenOptions();
        ABIError.clearLastError();
        ABIDialog.optionsAddFilter(dialogOptions, null, '*.txt');
        final dialogNullFilter = ABIError.lastIs(ABIErrorCode.NullPointer);
        ABIError.clearLastError();
        ABIDialog.optionsAddFilter(dialogOptions, 'Text', '');
        final dialogEmptyFilter = ABIError.lastIs(ABIErrorCode.InvalidArgument);
        ABIError.clearLastError();
        ABIDialog.optionsAddFilter(dialogOptions, 'Text', '*.txt');
        final dialogValidFilter = ABIError.lastIs(ABIErrorCode.Ok);
        ABIError.clearLastError();
        final invalidFileListCount = ABIDialog.fileListCount(0);
        final dialogInvalidList = invalidFileListCount == 0 && ABIError.lastIs(ABIErrorCode.InvalidHandle);
        ABIDialog.destroyOptions(dialogOptions);
        check('ABIDialog 过滤器参数与无效列表校验',
            dialogOptions.toInt() != 0 && dialogNullFilter && dialogEmptyFilter
                && dialogValidFilter && dialogInvalidList,
            'null=' + dialogNullFilter + ' empty=' + dialogEmptyFilter + ' valid=' + dialogValidFilter
                + ' list=' + dialogInvalidList);

        // -------------------------------------------------- Object / Sprite / Camera
        final object = Object.create();
        final staleObjectHandle = object.handle;
        final objectAlias = Object.fromHandle(staleObjectHandle);
        object.setPosition(10, 20);
        object.setSize(30, 40);
        check('Object', object.x == 10 && object.y == 20 && object.width == 30 && object.height == 40 && object.exists,
            'runtimeID=' + object.runtimeID);
        object.destroy();
        // Haxe 包装必须在访问时发现原生句柄已失效并清除，不再保留陈旧 Handle。
        final staleAliasHandle = objectAlias.handle;
        final staleAliasCleared = staleAliasHandle.toInt() == 0 && !objectAlias.isValid
            && objectAlias.disposed && !objectAlias.isOwned && objectAlias.handle.toInt() == 0;
        objectAlias.destroy();
        check('ABI 释放后旧句柄无效', staleAliasCleared && !ABIObject.isValid(staleObjectHandle),
            'alias=' + staleAliasHandle.toInt() + ' disposed=' + objectAlias.disposed);

        final sprite = Sprite.create();
        sprite.setScale(3, 4);
        check('Sprite.setScale', sprite.scaleX == 3 && sprite.scaleY == 4,
            'scale=(' + sprite.scaleX + ',' + sprite.scaleY + ')');
        sprite.scaleX = 5;
        check('Sprite 单轴 scaleX setter', sprite.scaleX == 5 && sprite.scaleY == 4,
            'scale=(' + sprite.scaleX + ',' + sprite.scaleY + ')');
        sprite.scaleY = 6;
        check('Sprite 单轴 scaleY setter', sprite.scaleX == 5 && sprite.scaleY == 6,
            'scale=(' + sprite.scaleX + ',' + sprite.scaleY + ')');
        sprite.setScale(3, 4);
        sprite.setFrame(1, 2, 3, 4);
        sprite.setScale(2, 2);
        check('Sprite.setScale 统一缩放', sprite.scaleX == 2 && sprite.scaleY == 2,
            'scale=(' + sprite.scaleX + ',' + sprite.scaleY + ')');
        sprite.originX = 0.25;
        sprite.originY = 0.75;
        check('Sprite 单轴 origin setter', sprite.originX == 0.25 && sprite.originY == 0.75,
            'origin=(' + sprite.originX + ',' + sprite.originY + ')');
        sprite.setOrigin(0.5, 0.5);
        sprite.opacity = 0.5;
        sprite.flipX = true;
        check('Sprite', sprite.hasFrame && sprite.scaleX == 2 && Math.abs(sprite.opacity - 0.5) < 1e-6,
            'hasFrame=' + sprite.hasFrame + ' scale=' + sprite.scaleX + ' opacity=' + sprite.opacity);

        // 缩放围绕锚点：100x40 @ (10,20)，origin (0.5,0.5)，scale (2,3)
        // => 目标矩形从 (10+50-100, 20+20-60) = (-40,-20) 开始，尺寸 200x120；
        //    锚点保持在世界坐标 (60,40)，不随缩放移动。
        sprite.setPosition(10, 20);
        sprite.setSize(100, 40);
        sprite.setScale(2, 3);
        sprite.setOrigin(0.5, 0.5);
        final scaledRect = ABISprite.getDestinationRect(sprite.handle);
        final scaledPivot = ABISprite.getOriginPoint(sprite.handle);
        check('Sprite 缩放围绕锚点',
            Math.abs(scaledRect.x + 40) < 1e-4 && Math.abs(scaledRect.y + 20) < 1e-4
            && Math.abs(scaledRect.width - 200) < 1e-4 && Math.abs(scaledRect.height - 120) < 1e-4
            && Math.abs(scaledPivot.x - 60) < 1e-4 && Math.abs(scaledPivot.y - 40) < 1e-4,
            'rect=(' + scaledRect.x + ',' + scaledRect.y + ',' + scaledRect.width + ',' + scaledRect.height
            + ') pivot=(' + scaledPivot.x + ',' + scaledPivot.y + ')');
        sprite.destroy();

        final camera = Camera2D.create();
        camera.setViewport(0, 0, 800, 600);
        camera.zoom = 2;
        camera.setPosition(100, 50);
        camera.setClipPlane(0.1, 1000);
        camera.updateMatrices();
        final world = camera.screenToWorld(400, 300);
        check('Camera2D 坐标换算', world.x == world.x && world.y == world.y,
            'world=(' + world.x + ',' + world.y + ')');

        // zoom=2 时，50 个世界单位应映射为 100 个屏幕像素（回归：setZoom 曾只置脏投影矩阵）。
        final zoomOrigin = camera.worldToScreen(100, 50);
        final zoomAxisX = camera.worldToScreen(150, 50);
        check('Camera2D zoom 生效', Math.abs((zoomAxisX.x - zoomOrigin.x) - 100) < 1e-3,
            'dx=' + (zoomAxisX.x - zoomOrigin.x));

        // 屏幕 <-> 世界坐标往返（像素坐标语义）。
        final centerWorld = camera.screenToWorld(400, 300);
        final centerScreen = camera.worldToScreen(centerWorld.x, centerWorld.y);
        check('Camera2D 坐标往返', Math.abs(centerScreen.x - 400) < 1e-3 && Math.abs(centerScreen.y - 300) < 1e-3,
            'screen=(' + centerScreen.x + ',' + centerScreen.y + ')');

        camera.destroy();

        // ----------------------------------------------------------- game 层
        var stateUpdates = 0.0;
        var stateCreated = false;
        var stateEntered = false;
        var stateDrawn = false;
        var stateDestroyed = false;
        var subEntered = false;

        final state = GameState.create();
        state.onCreate = () -> stateCreated = true;
        state.onEnter = () -> stateEntered = true;
        state.onUpdate = dt -> stateUpdates += dt;
        state.onDraw = renderer -> stateDrawn = renderer.toInt() == 0;
        state.onDestroy = () -> stateDestroyed = true;

        final manager = new StateManager();
        check('StateManager.switchTo', manager.switchTo(state));

        final updatesBefore = stateUpdates;
        manager.update(0.25);
        check('StateManager.update 分发到状态', stateCreated && stateEntered && stateUpdates > updatesBefore,
            'created=' + stateCreated + ' entered=' + stateEntered + ' updates=' + stateUpdates);

        manager.draw(0);
        check('StateManager.draw 空渲染器安全', true);

        final sub = GameState.create();
        sub.onEnter = () -> subEntered = true;
        check('StateManager.openSubState', manager.openSubState(sub));
        manager.update(0.1);
        check('StateManager 子状态生效', subEntered);

        manager.closeSubState();
        manager.update(0.1);
        check('StateManager.closeSubState', true);

        manager.destroy();
        check('StateManager.destroy 触发 onDestroy', stateDestroyed);

        state.destroy();
        sub.destroy();

        // --------------------------------------------------- StateManager 所有权转移
        var ownershipDestroyed = 0;
        final ownershipManager = new StateManager();
        final ownedState = GameState.create();
        ownedState.onDestroy = () -> ownershipDestroyed++;
        check('StateManager 接管主状态所有权',
            ownershipManager.switchTo(ownedState) && !ownedState.isOwned
                && ownershipManager.isManaged(ownedState) && ownershipManager.isActive(ownedState),
            'owned=' + ownedState.isOwned + ' managed=' + ownershipManager.isManaged(ownedState));
        ownershipManager.update(0.1);
        check('StateManager 应用后状态活跃且句柄为借用',
            ownershipManager.isActive(ownedState) && ownershipManager.isManaged(ownedState)
                && ABIGameState.isValid(ownedState.handle));

        // 管理器持有的句柄在 ABI 层被标记为借用：重复接管 / 直接销毁都必须被拒绝。
        final duplicateSwitch = ABIStateManager.switchTo(ownershipManager.handle, ownedState.handle);
        final duplicateOpen = ABIStateManager.openSubState(ownershipManager.handle, ownedState.handle);
        ABIGameState.destroy(ownedState.handle);
        check('StateManager 拒绝重复所有权转移',
            duplicateSwitch == ABIErrorCode.AlreadyExists && duplicateOpen == ABIErrorCode.AlreadyExists
                && ABIGameState.isValid(ownedState.handle) && ownershipManager.isActive(ownedState)
                && ABIError.lastIs(ABIErrorCode.AccessDenied),
            'switch=' + duplicateSwitch + ' open=' + duplicateOpen + ' last=' + ABIError.getLastError());

        // 子状态关闭后进入 ClosedSubStates，所有权仍归管理器、句柄仍有效。
        final ownedSub = GameState.create();
        check('StateManager 接管子状态所有权',
            ownershipManager.openSubState(ownedSub) && !ownedSub.isOwned
                && ownershipManager.isActive(ownedSub));
        ownershipManager.update(0.1);
        ownershipManager.closeSubState();
        ownershipManager.update(0.1);
        check('StateManager 已关闭子状态保留所有权',
            ownershipManager.isClosedSubState(ownedSub) && ownershipManager.isManaged(ownedSub)
                && !ownershipManager.isActive(ownedSub) && !ownedSub.isOwned
                && ABIGameState.isValid(ownedSub.handle));

        // 显式复用（所有权不变），再关闭后用 openSubState 自动识别 ClosedSubStates 复用。
        final firstReopen = ownershipManager.reopenClosedSubState(ownedSub);
        final reopenState = ownershipManager.isActive(ownedSub) && !ownershipManager.isClosedSubState(ownedSub);
        ownershipManager.update(0.1);
        ownershipManager.closeSubState();
        ownershipManager.update(0.1);
        final autoReopen = ownershipManager.openSubState(ownedSub);
        ownershipManager.update(0.1);
        check('StateManager 复用已关闭子状态',
            firstReopen && reopenState && autoReopen && ownershipManager.isActive(ownedSub)
                && !ownedSub.isOwned,
            'first=' + firstReopen + ' auto=' + autoReopen);
        ownershipManager.closeSubState();
        ownershipManager.update(0.1);

        // 所有权归还：解除借用保护，Haxe 可销毁原生对象。
        final released = ownershipManager.releaseClosedSubState(ownedSub);
        check('StateManager 归还子状态所有权',
            released && ownedSub.isOwned && !ownershipManager.isManaged(ownedSub)
                && !ownershipManager.isClosedSubState(ownedSub),
            'released=' + released + ' owned=' + ownedSub.isOwned);
        ownedSub.destroy();
        check('StateManager 归还后可销毁',
            ownedSub.handle.toInt() == 0 && !ABIGameState.isValid(ownedSub.handle));

        ownershipManager.destroy();
        check('StateManager 销毁当前状态',
            ownershipDestroyed == 1 && !ABIGameState.isValid(ownedState.handle),
            'destroyed=' + ownershipDestroyed);

        // 所有权转移失败（句柄已由另一个管理器持有）必须保留原所有权与借用保护。
        final rollbackManagerA = new StateManager();
        final rollbackManagerB = new StateManager();
        final rollbackState = GameState.create();
        final rollbackAccepted = rollbackManagerA.switchTo(rollbackState);
        final rollbackRejected = ABIStateManager.openSubState(rollbackManagerB.handle, rollbackState.handle);
        ABIGameState.destroy(rollbackState.handle);
        check('StateManager 所有权转移失败回滚',
            rollbackAccepted && rollbackRejected == ABIErrorCode.AlreadyExists
                && rollbackManagerA.isActive(rollbackState) && ABIGameState.isValid(rollbackState.handle)
                && ABIError.lastIs(ABIErrorCode.AccessDenied),
            'accepted=' + rollbackAccepted + ' rejected=' + rollbackRejected
                + ' valid=' + ABIGameState.isValid(rollbackState.handle)
                + ' last=' + ABIError.getLastError());
        rollbackManagerA.destroy();
        rollbackManagerB.destroy();

        // StateManager 销毁状态时先失效句柄，再触发 onDestroy。
        var invalidateStateHandleValidInCallback:Null<Bool> = null;
        final invalidateManager = new StateManager();
        final invalidateState = GameState.create();
        final invalidateNativeHandle = invalidateState.handle;
        invalidateState.onDestroy = () -> {
            // 显式转成 bool 再装入 Dynamic：libhxcpp 下直接装箱 uint8_t 返回值会变成整数 0。
            invalidateStateHandleValidInCallback = ABIGameState.isValid(invalidateNativeHandle) ? true : false;
        };
        final invalidateSwitched = invalidateManager.switchTo(invalidateState);
        invalidateManager.update(0.1);
        invalidateManager.destroy();
        check('StateManager 销毁前先失效状态句柄',
            invalidateSwitched && invalidateStateHandleValidInCallback == false
                && !ABIGameState.isValid(invalidateNativeHandle),
            'validInCallback=' + invalidateStateHandleValidInCallback);

        // ---------------------------------------------------- 4.6 game / object 包装一致性
        final cbBaseline46 = CallbackTable.activeCount;

        // Object：fromHandle 默认 Borrowed，原生句柄释放后包装在下一次访问立即失效。
        final object46 = Object.create();
        final object46Handle = object46.handle;
        final object46Borrowed = Object.fromHandle(object46Handle);
        final object46BorrowedDefault = !object46Borrowed.isOwned && object46Borrowed.isValid;
        object46.destroy();
        final object46Invalidated = object46Borrowed.handle.toInt() == 0
            && object46Borrowed.disposed && !object46Borrowed.isValid && !object46Borrowed.isOwned
            && !ABIObject.isValid(object46Handle);
        object46Borrowed.destroy();
        object46Borrowed.destroy();
        check('4.6 Object fromHandle/Borrowed 与原生销毁失效',
            object46BorrowedDefault && object46Invalidated && object46Borrowed.handle.toInt() == 0,
            'borrowed=' + object46BorrowedDefault + ' disposed=' + object46Borrowed.disposed);

        final object46Native = ABIObject.create();
        final object46OwnedAlias = Object.fromHandle(object46Native, true);
        object46OwnedAlias.destroy();
        object46OwnedAlias.destroy();
        check('4.6 Object.fromHandle(owned) 幂等释放',
            !ABIObject.isValid(object46Native) && object46OwnedAlias.disposed
                && object46OwnedAlias.handle.toInt() == 0,
            'nativeValid=' + ABIObject.isValid(object46Native));

        // Sprite：逻辑变换/生命周期与渲染数据分离；原生销毁后包装立即失效。
        final sprite46 = Sprite.create();
        sprite46.setPosition(10, 20);
        sprite46.setSize(100, 40);
        sprite46.setAngle(0.25);
        sprite46.setUniformScale(2);
        sprite46.setOrigin(0.25, 0.75);
        sprite46.setFrame(1, 2, 3, 4);
        sprite46.opacity = 0.5;
        sprite46.flipX = true;
        sprite46.setScrollFactor(0.5, 0.25);
        sprite46.blendMode = 2;
        sprite46.antialiasing = true;
        final sprite46LogicAfterRender = sprite46.x == 10 && sprite46.y == 20
            && sprite46.width == 100 && sprite46.height == 40
            && Math.abs(sprite46.angle - 0.25) < 1e-6;
        final sprite46RenderBefore = sprite46.hasFrame && sprite46.scaleX == 2 && sprite46.scaleY == 2
            && Math.abs(sprite46.opacity - 0.5) < 1e-6 && sprite46.flipX
            && Math.abs(sprite46.originX - 0.25) < 1e-6 && Math.abs(sprite46.originY - 0.75) < 1e-6
            && sprite46.scrollFactorX == 0.5 && sprite46.scrollFactorY == 0.25
            && sprite46.blendMode == 2 && sprite46.antialiasing;
        final sprite46Frame = sprite46.frame;
        final sprite46SourceRect = sprite46.sourceRect;
        final sprite46DestRect = sprite46.destinationRect;
        final sprite46OriginPoint = sprite46.originPoint;
        sprite46.setPosition(30, 40);
        sprite46.setAngle(0.5);
        sprite46.setSize(120, 60);
        final sprite46RenderAfterLogic = sprite46.scaleX == 2 && sprite46.scaleY == 2
            && Math.abs(sprite46.opacity - 0.5) < 1e-6 && sprite46.flipX
            && Math.abs(sprite46.originX - 0.25) < 1e-6 && Math.abs(sprite46.originY - 0.75) < 1e-6
            && sprite46.hasFrame && sprite46.frame.x == 1 && sprite46.frame.y == 2
            && sprite46.frame.width == 3 && sprite46.frame.height == 4;
        // 目标矩形 = 逻辑 x/y/width/height + 渲染 origin/scale；源矩形来自渲染 frame。
        final sprite46RectOk = Math.abs(sprite46Frame.x - 1) < 1e-6
            && Math.abs(sprite46Frame.width - 3) < 1e-6
            && Math.abs(sprite46SourceRect.x - 1) < 1e-6
            && Math.abs(sprite46DestRect.x + 15) < 1e-4
            && Math.abs(sprite46DestRect.y + 10) < 1e-4
            && Math.abs(sprite46DestRect.width - 200) < 1e-4
            && Math.abs(sprite46DestRect.height - 80) < 1e-4
            && Math.abs(sprite46OriginPoint.x - 35) < 1e-4
            && Math.abs(sprite46OriginPoint.y - 50) < 1e-4;
        final sprite46StaleHandle = sprite46.handle;
        sprite46.destroy();
        final sprite46Invalidated = sprite46.handle.toInt() == 0 && sprite46.disposed
            && !sprite46.isValid && !sprite46.isOwned && !ABISprite.isValid(sprite46StaleHandle);
        sprite46.destroy();
        check('4.6 Sprite 渲染/逻辑分离与销毁失效',
            sprite46LogicAfterRender && sprite46RenderBefore && sprite46RenderAfterLogic
                && sprite46RectOk && sprite46Invalidated,
            'logic=' + sprite46LogicAfterRender + ' render=' + sprite46RenderBefore
                + ' rect=' + sprite46RectOk + ' invalid=' + sprite46Invalidated);

        final sprite46BorrowedOwner = Sprite.create();
        final sprite46Borrowed = Sprite.fromHandle(sprite46BorrowedOwner.handle);
        final sprite46BorrowedDefault = !sprite46Borrowed.isOwned && sprite46Borrowed.isValid;
        final sprite46NativeHandle = sprite46BorrowedOwner.handle;
        ABISprite.destroy(sprite46NativeHandle);
        final sprite46ExternalInvalid = sprite46Borrowed.handle.toInt() == 0
            && sprite46Borrowed.disposed && !sprite46Borrowed.isValid
            && sprite46BorrowedOwner.handle.toInt() == 0 && sprite46BorrowedOwner.disposed;
        sprite46Borrowed.destroy();
        sprite46BorrowedOwner.destroy();
        check('4.6 Sprite Borrowed/原生释放即时失效',
            sprite46BorrowedDefault && sprite46ExternalInvalid,
            'borrowed=' + sprite46BorrowedDefault + ' invalid=' + sprite46ExternalInvalid);

        // Camera2D：矩阵按脏标记惰性缓存；重复 Draw 式读取不重建；参数变化只重建脏项。
        final camera46 = Camera2D.create();
        final camera46InitialViewRev = camera46.viewRevision.toInt();
        final camera46InitialProjRev = camera46.projectionRevision.toInt();
        final camera46InitialScreenRev = camera46.screenTransformRevision.toInt();
        camera46.updateMatrices();
        final camera46ViewRev1 = camera46.viewRevision.toInt();
        final camera46ProjRev1 = camera46.projectionRevision.toInt();
        var camera46MatrixFinite = true;
        for (i in 0...4) {
            camera46.updateMatrices();
            final viewM = camera46.getViewMatrix();
            final projM = camera46.getProjectionMatrix();
            if (!Math.isFinite(viewM.m00) || !Math.isFinite(projM.m00)) camera46MatrixFinite = false;
        }
        final camera46InitialCacheOk = camera46InitialViewRev == 0 && camera46InitialProjRev == 0
            && camera46InitialScreenRev == 0 && camera46ViewRev1 == 1 && camera46ProjRev1 == 1
            && camera46.viewRevision.toInt() == camera46ViewRev1
            && camera46.projectionRevision.toInt() == camera46ProjRev1
            && camera46MatrixFinite;
        final camera46ScreenPoint = camera46.worldToScreen(0, 0);
        final camera46ScreenLazyOk = camera46ScreenPoint.x == camera46ScreenPoint.x
            && camera46ScreenPoint.y == camera46ScreenPoint.y
            && camera46.screenTransformRevision.toInt() == camera46InitialScreenRev + 1
            && !camera46.isScreenTransformDirty;
        final camera46RevV = camera46.viewRevision.toInt();
        final camera46RevP = camera46.projectionRevision.toInt();
        final camera46RevS = camera46.screenTransformRevision.toInt();
        for (i in 0...3) {
            camera46.updateMatrices();
            camera46.getViewMatrix();
            camera46.getProjectionMatrix();
            camera46.worldToScreen(1, 1);
        }
        final camera46StableNoRebuild = camera46.viewRevision.toInt() == camera46RevV
            && camera46.projectionRevision.toInt() == camera46RevP
            && camera46.screenTransformRevision.toInt() == camera46RevS;
        camera46.zoom = 2.5;
        final camera46ZoomDirtyOk = camera46.isViewDirty && !camera46.isProjectionDirty
            && camera46.isScreenTransformDirty;
        final camera46ZoomView = camera46.getViewMatrix();
        final camera46ZoomRebuildOk = Math.isFinite(camera46ZoomView.m00)
            && camera46.viewRevision.toInt() == camera46RevV + 1
            && camera46.projectionRevision.toInt() == camera46RevP;
        final camera46ZoomScreen = camera46.worldToScreen(100, 50);
        final camera46ZoomScreenOk = camera46ZoomScreen.x == camera46ZoomScreen.x
            && camera46.screenTransformRevision.toInt() == camera46RevS + 1;
        camera46.setViewport(0, 0, 800, 600);
        final camera46ViewportDirtyOk = !camera46.isViewDirty && camera46.isProjectionDirty
            && camera46.isScreenTransformDirty;
        final camera46ProjViewport = camera46.getProjectionMatrix();
        final camera46ViewportRebuildOk = Math.isFinite(camera46ProjViewport.m00)
            && camera46.projectionRevision.toInt() == camera46RevP + 1
            && camera46.viewRevision.toInt() == camera46RevV + 1;
        check('4.6 Camera2D 矩阵缓存/脏标记/按需重建',
            camera46InitialCacheOk && camera46ScreenLazyOk && camera46StableNoRebuild
                && camera46ZoomDirtyOk && camera46ZoomRebuildOk && camera46ZoomScreenOk
                && camera46ViewportDirtyOk && camera46ViewportRebuildOk,
            'init=' + camera46InitialCacheOk + ' stable=' + camera46StableNoRebuild
                + ' zoom=' + camera46ZoomRebuildOk + ' viewport=' + camera46ViewportRebuildOk);
        camera46.destroy();

        final camera46Native = ABICamera2D.create();
        ABICamera2D.setViewport(camera46Native, 0, 0, 320, 240);
        ABICamera2D.setZoom(camera46Native, 2.5);
        ABICamera2D.setRotation(camera46Native, 0.3);
        ABICamera2D.setPosition(camera46Native, 12, 34);
        final camera46Borrowed = Camera2D.fromHandle(camera46Native);
        final camera46BorrowedOk = !camera46Borrowed.isOwned && camera46Borrowed.isValid
            && Math.abs(camera46Borrowed.zoom - 2.5) < 1e-4
            && Math.abs(camera46Borrowed.rotation - 0.3) < 1e-4
            && Math.abs(camera46Borrowed.position.x - 12) < 1e-4
            && Math.abs(camera46Borrowed.position.y - 34) < 1e-4;
        camera46Borrowed.destroy();
        final camera46BorrowedReleased = camera46Borrowed.handle.toInt() == 0
            && ABICamera2D.isValid(camera46Native);
        ABICamera2D.destroy(camera46Native);

        final camera46Stale = Camera2D.create();
        final camera46StaleHandle = camera46Stale.handle;
        ABICamera2D.destroy(camera46StaleHandle);
        camera46Stale.updateMatrices();
        camera46Stale.zoom = 4;
        final camera46StaleZoom = camera46Stale.zoom;
        final camera46StaleInvalidOk = camera46Stale.handle.toInt() == 0 && camera46Stale.disposed
            && !camera46Stale.isValid && !camera46Stale.isOwned && camera46StaleZoom == 1;
        camera46Stale.destroy();
        check('4.6 Camera2D Borrowed/原生销毁失效',
            camera46BorrowedOk && camera46BorrowedReleased && camera46StaleInvalidOk,
            'borrowed=' + camera46BorrowedOk + ' released=' + camera46BorrowedReleased
                + ' stale=' + camera46StaleInvalidOk);

        final camera46Shake = Camera2D.create();
        final shake46Initial = !camera46Shake.isShaking && camera46Shake.shakeOffset.x == 0
            && camera46Shake.shakeOffset.y == 0;
        camera46Shake.startShake(4, 0.5);
        final shake46Started = camera46Shake.isShaking && camera46Shake.isViewDirty
            && camera46Shake.isScreenTransformDirty;
        camera46Shake.update(0.25);
        final shake46Offset = camera46Shake.shakeOffset;
        final shake46Mid = camera46Shake.isShaking && Math.isFinite(shake46Offset.x)
            && Math.isFinite(shake46Offset.y);
        camera46Shake.update(0.5);
        final shake46Stopped = !camera46Shake.isShaking && camera46Shake.shakeOffset.x == 0
            && camera46Shake.shakeOffset.y == 0;
        camera46Shake.startShake(Math.NaN, 1);
        final shake46Invalid = !camera46Shake.isShaking;
        camera46Shake.destroy();
        check('4.6 Camera2D Shake 衰减与非法参数防护',
            shake46Initial && shake46Started && shake46Mid && shake46Stopped && shake46Invalid,
            'started=' + shake46Started + ' mid=' + shake46Mid + ' stopped=' + shake46Stopped);

        // GameState / StateManager：请求只在显式提交点生效；destroy 幂等；外释立即失效。
        var commitACreate = 0;
        var commitAEnter = 0;
        var commitAUpdate = 0;
        var commitAExit = 0;
        var commitADestroy = 0;
        var commitSubCreate = 0;
        var commitSubEnter = 0;
        var commitSubUpdate = 0;
        var commitSubExit = 0;
        var commitSubDestroy = 0;

        final commitManager = new StateManager();
        final commitStateA = GameState.create();
        commitStateA.onCreate = () -> commitACreate++;
        commitStateA.onEnter = () -> commitAEnter++;
        commitStateA.onUpdate = _ -> commitAUpdate++;
        commitStateA.onExit = () -> commitAExit++;
        commitStateA.onDestroy = () -> commitADestroy++;

        final switchRequestSeqBefore = commitManager.requestSequence.toInt();
        final switchAccepted = commitManager.switchTo(commitStateA);
        final switchRequestId = commitManager.pendingSwitchRequestId;
        final switchPendingOk = switchAccepted && commitManager.hasPendingStateSwitch
            && !commitManager.hasCurrentState && commitManager.currentStateHandle.toInt() == 0
            && commitManager.isActive(commitStateA) && !commitStateA.isOwned
            && commitACreate == 0 && commitAEnter == 0
            && commitManager.lastAppliedSwitchRequestId.toInt() == 0
            && switchRequestId.toInt() > switchRequestSeqBefore
            && !commitManager.isSwitchRequestApplied(switchRequestId);
        commitManager.flushPendingChanges();
        final switchFlushedOk = !commitManager.hasPendingStateSwitch
            && commitManager.hasCurrentState
            && commitManager.currentStateHandle.toInt() == commitStateA.handle.toInt()
            && commitManager.lastAppliedSwitchRequestId.toInt() == switchRequestId.toInt()
            && commitManager.isSwitchRequestApplied(switchRequestId)
            && commitACreate == 1 && commitAEnter == 1 && commitAUpdate == 0;
        commitManager.update(0.1);
        final updateDispatchedOk = commitAUpdate == 1 && commitAExit == 0 && commitADestroy == 0;

        final commitSub = GameState.create();
        commitSub.onCreate = () -> commitSubCreate++;
        commitSub.onEnter = () -> commitSubEnter++;
        commitSub.onUpdate = _ -> commitSubUpdate++;
        commitSub.onExit = () -> commitSubExit++;
        commitSub.onDestroy = () -> commitSubDestroy++;
        final subAccepted = commitManager.openSubState(commitSub);
        final subRequestId = commitManager.pendingSubStateRequestId;
        final subPendingOk = subAccepted && commitManager.hasPendingSubStateOpen
            && !commitManager.hasSubState && commitManager.subStateHandle.toInt() == 0
            && commitSubCreate == 0 && commitSubEnter == 0
            && commitManager.isActive(commitSub) && !commitSub.isOwned
            && subRequestId.toInt() > switchRequestId.toInt()
            && !commitManager.isSubStateRequestApplied(subRequestId);
        commitManager.flushPendingChanges();
        final subFlushedOk = !commitManager.hasPendingSubStateOpen && commitManager.hasSubState
            && commitManager.subStateHandle.toInt() == commitSub.handle.toInt()
            && commitManager.lastAppliedSubStateRequestId.toInt() == subRequestId.toInt()
            && commitManager.isSubStateRequestApplied(subRequestId)
            && commitSubCreate == 1 && commitSubEnter == 1 && commitSubUpdate == 0;

        commitManager.closeSubState();
        final closePendingOk = commitManager.isSubStateClosePending && commitManager.hasSubState
            && commitSubExit == 0 && commitSubDestroy == 0;
        commitManager.flushPendingChanges();
        final closeFlushedOk = !commitManager.isSubStateClosePending && !commitManager.hasSubState
            && commitManager.isClosedSubState(commitSub) && commitManager.isManaged(commitSub)
            && !commitManager.isActive(commitSub)
            && commitSubExit == 1 && commitSubDestroy == 0 && !commitSub.isOwned;

        final reopenAccepted = commitManager.reopenClosedSubState(commitSub);
        final reopenPendingOk = reopenAccepted && commitManager.hasPendingSubStateOpen
            && !commitManager.hasSubState && commitManager.isActive(commitSub);
        final parentUpdatesBeforePaused = commitAUpdate;
        commitManager.updatePausedUI(0.2);
        final pausedUiOk = !commitManager.hasPendingSubStateOpen && commitManager.hasSubState
            && commitManager.subStateHandle.toInt() == commitSub.handle.toInt()
            && commitSubCreate == 1 && commitSubEnter == 2 && commitSubUpdate == 1
            && commitAUpdate == parentUpdatesBeforePaused;

        commitManager.destroy();
        final commitDestroyOk = commitADestroy == 1 && commitAExit == 1
            && commitSubDestroy == 1 && commitSubExit == 2 && commitSubCreate == 1
            && commitSubEnter == 2 && commitStateA.disposed && !commitStateA.isValid
            && commitSub.disposed && !commitSub.isValid && commitManager.disposed;
        check('4.6 StateManager 提交时机/所有权/暂停 UI',
            switchPendingOk && switchFlushedOk && updateDispatchedOk && subPendingOk && subFlushedOk
                && closePendingOk && closeFlushedOk && reopenPendingOk && pausedUiOk && commitDestroyOk,
            'switchPending=' + switchPendingOk + ' switchFlushed=' + switchFlushedOk
                + ' update=' + updateDispatchedOk + ' sub=' + subPendingOk + '/' + subFlushedOk
                + ' close=' + closePendingOk + '/' + closeFlushedOk
                + ' reopen=' + reopenPendingOk + ' paused=' + pausedUiOk + ' destroy=' + commitDestroyOk);

        final soloLifecycleEvents:Array<String> = [];
        final soloState46 = GameState.create();
        soloState46.onCreate = () -> soloLifecycleEvents.push('create');
        soloState46.onEnter = () -> soloLifecycleEvents.push('enter');
        soloState46.onExit = () -> soloLifecycleEvents.push('exit');
        soloState46.onDestroy = () -> soloLifecycleEvents.push('destroy');
        soloState46.callOnEnter();
        soloState46.callOnEnter();
        soloState46.callOnExit();
        soloState46.callOnExit();
        soloState46.callCreate();
        final soloBeforeDestroyOk = soloLifecycleEvents.join(',') == 'create,enter,exit';
        soloState46.destroy();
        final soloDestroyOnceOk = soloLifecycleEvents.join(',') == 'create,enter,exit,destroy'
            && soloState46.disposed && !soloState46.isValid && !soloState46.isOwned;
        soloState46.destroy();
        soloState46.callOnEnter();
        final soloAfterDoubleOk = soloLifecycleEvents.join(',') == 'create,enter,exit,destroy';
        check('4.6 GameState 生命周期/幂等销毁',
            soloBeforeDestroyOk && soloDestroyOnceOk && soloAfterDoubleOk,
            'events=' + soloLifecycleEvents.join(',') + ' once=' + soloDestroyOnceOk);

        var reentrantStateDestroyed = 0;
        final reentrantState46 = GameState.create();
        reentrantState46.onDestroy = () -> {
            reentrantStateDestroyed++;
            reentrantState46.destroy();
            reentrantState46.invalidateExternal();
        };
        reentrantState46.destroy();
        reentrantState46.destroy();
        check('4.6 GameState onDestroy 重入/重复销毁',
            reentrantStateDestroyed == 1 && reentrantState46.disposed
                && reentrantState46.handle.toInt() == 0,
            'count=' + reentrantStateDestroyed);

        final cbBeforeInert = CallbackTable.activeCount;
        var inertDestroyed = 0;
        final inertState46 = GameState.create();
        final inertHandle46 = inertState46.handle;
        inertState46.onDestroy = () -> inertDestroyed++;
        inertState46.invalidateExternal();
        final inertWrapperOk = inertState46.disposed && inertState46.handle.toInt() == 0
            && !inertState46.isValid && CallbackTable.activeCount == cbBeforeInert;
        ABIGameState.destroy(inertHandle46);
        final inertNativeOk = inertDestroyed == 0 && !ABIGameState.isValid(inertHandle46);
        check('4.6 GameState 外部失效清理回调登记', inertWrapperOk && inertNativeOk,
            'wrapper=' + inertWrapperOk + ' native=' + inertNativeOk);

        final extManager46 = new StateManager();
        final extManagerHandle46 = extManager46.handle;
        ABIStateManager.destroy(extManagerHandle46);
        final extManagerInvalid = extManager46.handle.toInt() == 0 && extManager46.disposed
            && !extManager46.isValid && !extManager46.isOwned;
        extManager46.destroy();
        final staleManager46 = new StateManager();
        final staleState46 = GameState.create();
        final staleNative46 = staleState46.handle;
        ABIGameState.destroy(staleNative46);
        final staleStateRejected = !staleManager46.switchTo(staleState46)
            && staleState46.disposed && !staleState46.isValid && staleState46.handle.toInt() == 0;
        staleManager46.destroy();
        staleState46.destroy();
        final callbackCleanupOk = CallbackTable.activeCount == cbBaseline46;
        check('4.6 StateManager/GameState 原生销毁失效与拒绝陈旧状态',
            extManagerInvalid && staleStateRejected && callbackCleanupOk,
            'manager=' + extManagerInvalid + ' stale=' + staleStateRejected
                + ' callbacks=' + CallbackTable.activeCount + '/' + cbBaseline46);

        // ---------------------------------------------------- Flixel 风格框架
        final flxState = new SmokeFlxState();
        final flxSprite = new SmokeFlxSprite(10, 20);
        flxState.add(flxSprite);
        check('FlxContainer.add',
            flxState.length == 1 && flxState.members.indexOf(flxSprite) != -1 && flxSprite.container == flxState);

        flxState.nativeState.callUpdate(0.5);
        check('FlxState/FlxSprite 继承式 update',
            flxState.updateCount == 1 && flxSprite.updateCount == 1 && Math.abs(flxSprite.x - 15) < 1e-6,
            'state=' + flxState.updateCount + ' sprite=' + flxSprite.updateCount + ' x=' + flxSprite.x);

        flxState.nativeState.callDraw(0);
        check('FlxState.callDraw 空渲染器安全返回', flxState.drawCount == 0);
        flxState.draw();
        check('FlxState.draw 空渲染器安全返回', flxState.drawCount == 1);

        final flxGraphic = new FlxSprite();
        flxGraphic.makeGraphic(8, 4, 0xFFFF0000);
        FlxG.flushSpriteBatch(); // 清掉构造 / 换图产生的待同步项，便于统计批量次数
        check('FlxSprite.makeGraphic', flxGraphic.hasTexture && flxGraphic.width == 8 && flxGraphic.height == 4,
            'size=' + flxGraphic.width + 'x' + flxGraphic.height);
        final propertySyncBefore = FlxSprite.propertySyncCount;
        flxGraphic.blend = 'multiply';
        flxGraphic.color = 0xFF336699;
        flxGraphic.antialiasing = true;
        flxGraphic.scrollFactor.set(0.5, 0.25);
        flxGraphic.syncVisuals();
        final mergedPropertyQueue = FlxSprite.pendingPropertyCount == 1
            && FlxSprite.propertySyncCount == propertySyncBefore;
        FlxG.flushSpriteBatch();
        check('FlxSprite 多属性更新合并为单次批量同步',
            mergedPropertyQueue && FlxSprite.pendingPropertyCount == 0
                && FlxSprite.propertySyncCount == propertySyncBefore + 1,
            'pending=' + FlxSprite.pendingPropertyCount + ' syncs=' + (FlxSprite.propertySyncCount - propertySyncBefore));
        check('FlxSprite blend/过滤/scrollFactor 写入原生 Sprite',
            flxGraphic.blend == 'multiply' && flxGraphic.nativeSprite.blendMode == 2
                && flxGraphic.color == 0xFF336699 && flxGraphic.nativeSprite.color == 0xFF336699
            && flxGraphic.nativeSprite.antialiasing
            && Math.abs(flxGraphic.nativeSprite.scrollFactorX - 0.5) < 1e-6
            && Math.abs(flxGraphic.nativeSprite.scrollFactorY - 0.25) < 1e-6,
            'blend=' + flxGraphic.blend + ' aa=' + flxGraphic.nativeSprite.antialiasing
            + ' scroll=(' + flxGraphic.nativeSprite.scrollFactorX + ',' + flxGraphic.nativeSprite.scrollFactorY + ')');
        flxGraphic.blend = 'emissive';
        flxGraphic.emission = 0.6;
        final emissionLocal = flxGraphic.emissive && flxGraphic.blend == 'emissive'
            && Math.abs(flxGraphic.emission - 0.6) < 1e-6;
        FlxG.flushSpriteBatch();
        final emissionRoundTrip = emissionLocal && flxGraphic.nativeSprite.blendMode == 4
            && Math.abs(flxGraphic.nativeSprite.emission - 0.6) < 1e-6;
        flxGraphic.emission = 2;
        final emissionClamped = flxGraphic.emission == 1;
        check('FlxSprite 自发光模式与强度', emissionRoundTrip && emissionClamped,
            'blend=' + flxGraphic.blend + ' emission=' + flxGraphic.emission);
        check('FlxG.drawSprite 空渲染器安全', !FlxG.drawSprite(flxGraphic.nativeHandle));
        flxGraphic.destroy();

        // Flixel 兼容性调用链回归：按 HaxeFlixel 语义逐项断言，而不只检查 API 是否存在。
        FlxCompatibilitySuite.run((name, ok, detail) -> check(name, ok, detail));

        final savedSongPosition = Note.songPosition;
        final savedSafeZone = Note.safeZoneOffset;
        final savedNoteOffset = Note.noteOffset;
        Note.songPosition = 1000;
        Note.safeZoneOffset = 100;
        Note.noteOffset = 25;
        final noteHead = new Note(1000, 1);
        noteHead.mustPress = true;
        noteHead.update(0);
        check('Psych Note lane/time/hit window', noteHead.x == Note.swagWidth && noteHead.strumTime == 1025
            && noteHead.canBeHit, 'x=' + noteHead.x + ' time=' + noteHead.strumTime);
        final sustainNote = new Note(1050, 1, noteHead, true);
        check('Psych Note sustain chain', noteHead.nextNote == sustainNote && sustainNote.prevNote == noteHead
            && sustainNote.isSustainNote && sustainNote.alpha == 0.6);
        final strumNote = new StrumNote(12, 24, 2, 1);
        strumNote.playAnim('confirm');
        check('Psych StrumNote construction/animation', strumNote.noteData == 2 && strumNote.player == 1
            && strumNote.ID == 2 && strumNote.direction == 90);
        sustainNote.destroy();
        noteHead.destroy();
        strumNote.destroy();
        Note.songPosition = savedSongPosition;
        Note.safeZoneOffset = savedSafeZone;
        Note.noteOffset = savedNoteOffset;

        final originSprite = new FlxSprite();
        originSprite.makeGraphic(16, 8, 0xFFFFFFFF);
        final firstTrimmedFrame = new gge.framework.flixel.animation.FlxFrame(0, 0, 8, 8);
        final secondTrimmedFrame = new gge.framework.flixel.animation.FlxFrame(8, 0, 4, 6);
        secondTrimmedFrame.setSourceSize(16, 8).setOffset(1, 2);
        originSprite.frames = new gge.framework.flixel.graphic.frame.FlxFramesCollection(null,
            [firstTrimmedFrame, secondTrimmedFrame]);
        originSprite.origin.set(4, 4);
        originSprite.syncVisuals();
        final firstFrameOrigin = Math.abs(originSprite.originX - 0.5) < 1e-6;
        originSprite.origin.x = 6;
        originSprite.syncVisuals();
        final inPlaceOrigin = Math.abs(originSprite.originX - 0.75) < 1e-6;
        originSprite.frameIndex = 1;
        final switchedFrameOrigin = Math.abs(originSprite.originX - 1) < 1e-6
            && Math.abs(originSprite.originY - (1 / 3)) < 1e-6;
        originSprite.origin.set(3, 5);
        secondTrimmedFrame.offset.x = 2;
        originSprite.syncVisuals();
        check('FlxSprite 原点缓存响应原地修改/换帧/修剪偏移', firstFrameOrigin && inPlaceOrigin
            && switchedFrameOrigin && Math.abs(originSprite.originX - 0.25) < 1e-6
            && Math.abs(originSprite.originY - 0.5) < 1e-6);
        originSprite.destroy();

        // FlxObject：位置 / 角度 / 尺寸合并到同一队列项，帧末单次批量 ABI 写回。
        FlxG.flushSpriteBatch();
        final batchedObject = new FlxObject(1, 2, 10, 20);
        batchedObject.x = 3;
        batchedObject.y = 4;
        batchedObject.angle = 90;
        batchedObject.width = 30;
        batchedObject.height = 40;
        batchedObject.setPosition(5, 6);
        final transformBatchBefore = FlxObject.transformSyncCount;
        final batchedQueueOk = FlxObject.pendingTransformCount == 1;
        FlxG.flushSpriteBatch();
        final batchedAngle = ABIObject.getAngle(batchedObject.nativeHandle);
        check('FlxObject 变换队列合并为单次批量同步',
            batchedQueueOk && FlxObject.pendingTransformCount == 0
                && FlxObject.transformSyncCount == transformBatchBefore + 1
                && Math.abs(ABIObject.getX(batchedObject.nativeHandle) - 5) < 1e-5
                && Math.abs(ABIObject.getY(batchedObject.nativeHandle) - 6) < 1e-5
                && Math.abs(ABIObject.getWidth(batchedObject.nativeHandle) - 30) < 1e-5
                && Math.abs(ABIObject.getHeight(batchedObject.nativeHandle) - 40) < 1e-5
                && Math.abs(batchedAngle - Math.PI / 2) < 1e-5,
            'pending=' + FlxObject.pendingTransformCount
                + ' syncs=' + (FlxObject.transformSyncCount - transformBatchBefore)
                + ' pos=(' + ABIObject.getX(batchedObject.nativeHandle) + ',' + ABIObject.getY(batchedObject.nativeHandle)
                + ') size=(' + ABIObject.getWidth(batchedObject.nativeHandle) + ','
                + ABIObject.getHeight(batchedObject.nativeHandle) + ') angle=' + batchedAngle);
        batchedObject.destroy();

        final batchedSprite = new FlxSprite(10, 20);
        batchedSprite.makeGraphic(16, 16, 0xFFFFFFFF);
        FlxG.flushSpriteBatch();
        final spriteTransformBefore = FlxObject.transformSyncCount;
        batchedSprite.x = 40;
        batchedSprite.angle = 45;
        batchedSprite.setFrame(2, 2, 8, 6);
        final spriteTransformQueueOk = FlxObject.pendingTransformCount == 1;
        FlxG.flushSpriteBatch();
        check('FlxSprite 位置/角度/帧尺寸同批同步',
            spriteTransformQueueOk && FlxObject.transformSyncCount == spriteTransformBefore + 1
                && FlxObject.pendingTransformCount == 0
                && Math.abs(ABIObject.getX(batchedSprite.nativeHandle) - 40) < 1e-5
                && Math.abs(ABIObject.getWidth(batchedSprite.nativeHandle) - 8) < 1e-5
                && Math.abs(ABIObject.getHeight(batchedSprite.nativeHandle) - 6) < 1e-5
                && Math.abs(ABIObject.getAngle(batchedSprite.nativeHandle) - Math.PI / 4) < 1e-5,
            'pending=' + FlxObject.pendingTransformCount
                + ' syncs=' + (FlxObject.transformSyncCount - spriteTransformBefore)
                + ' x=' + ABIObject.getX(batchedSprite.nativeHandle)
                + ' size=(' + ABIObject.getWidth(batchedSprite.nativeHandle) + ','
                + ABIObject.getHeight(batchedSprite.nativeHandle) + ')');

        final propertySyncBefore = FlxSprite.propertySyncCount;
        batchedSprite.alpha = 0.5;
        batchedSprite.scale.set(2, 3);
        batchedSprite.flipX = true;
        batchedSprite.originX = 0.25;
        batchedSprite.blend = 'add';
        batchedSprite.emission = 0.25;
        batchedSprite.color = 0xFF112233;
        batchedSprite.antialiasing = true;
        batchedSprite.scrollFactor.set(0.5, 0.75);
        batchedSprite.syncVisuals();
        final spritePropsLocal = batchedSprite.alpha == 0.5 && batchedSprite.originX == 0.25
            && batchedSprite.blend == 'add' && Math.abs(batchedSprite.emission - 0.25) < 1e-6
            && batchedSprite.color == 0xFF112233 && batchedSprite.antialiasing && batchedSprite.flipX;
        final queuedProps = FlxSprite.pendingPropertyCount;
        FlxG.flushSpriteBatch();
        check('FlxSprite 全部视觉属性合并批量写回',
            spritePropsLocal && queuedProps == 1 && FlxSprite.pendingPropertyCount == 0
                && FlxSprite.propertySyncCount == propertySyncBefore + 1
                && Math.abs(ABISprite.getOpacity(batchedSprite.nativeHandle) - 0.5) < 1e-5
                && Math.abs(ABISprite.getScaleX(batchedSprite.nativeHandle) - 2) < 1e-5
                && Math.abs(ABISprite.getScaleY(batchedSprite.nativeHandle) - 3) < 1e-5
                && ABISprite.getFlipX(batchedSprite.nativeHandle)
                && Math.abs(ABISprite.getOriginX(batchedSprite.nativeHandle) - 0.25) < 1e-5
                && ABISprite.getBlendMode(batchedSprite.nativeHandle) == 1
                && Math.abs(ABISprite.getEmission(batchedSprite.nativeHandle) - 0.25) < 1e-5
                && ABISprite.getColor(batchedSprite.nativeHandle) == 0xFF112233
                && ABISprite.getAntialiasing(batchedSprite.nativeHandle)
                && Math.abs(ABISprite.getScrollFactor(batchedSprite.nativeHandle).x - 0.5) < 1e-5
                && Math.abs(ABISprite.getScrollFactor(batchedSprite.nativeHandle).y - 0.75) < 1e-5,
            'queued=' + queuedProps + ' syncs=' + (FlxSprite.propertySyncCount - propertySyncBefore)
                + ' opacity=' + ABISprite.getOpacity(batchedSprite.nativeHandle)
                + ' color=0x' + StringTools.hex(ABISprite.getColor(batchedSprite.nativeHandle), 8));
        batchedSprite.destroy();

        // ------------------------------------------------ 5.2 减少 Haxe ↔ C++ 交互（Dirty Property）
        final maskSprite = Sprite.create();
        ABISprite.setColor(maskSprite.handle, 0xFF112233);
        ABISprite.setOpacity(maskSprite.handle, 0.5);
        final maskHandles:Array<cpp.UInt64> = [maskSprite.handle];
        final maskFloat:Array<cpp.Float32> = [0];
        final maskU32:Array<cpp.UInt32> = [0];
        final maskI32:Array<cpp.Int32> = [0];
        final maskU8:Array<cpp.UInt8> = [0];
        final maskOpacity:Array<cpp.Float32> = [0.25];
        final maskColor:Array<cpp.UInt32> = [0xFF445566];
        final maskFlags:Array<cpp.UInt32> = [1];
        ABISprite.setVisualPropertiesManyMasked(
            maskHandles.address(0), maskOpacity.address(0),
            maskFloat.address(0), maskFloat.address(0), maskFloat.address(0), maskFloat.address(0),
            maskFloat.address(0), maskFloat.address(0), maskFloat.address(0), maskColor.address(0),
            maskI32.address(0), maskU8.address(0), maskU8.address(0), maskU8.address(0),
            maskFlags.address(0), 1);
        final maskOpacityOk = Math.abs(ABISprite.getOpacity(maskSprite.handle) - 0.25) < 1e-6
            && ABISprite.getColor(maskSprite.handle) == 0xFF112233;
        maskFlags[0] = 1 << 8;
        ABISprite.setVisualPropertiesManyMasked(
            maskHandles.address(0), maskOpacity.address(0),
            maskFloat.address(0), maskFloat.address(0), maskFloat.address(0), maskFloat.address(0),
            maskFloat.address(0), maskFloat.address(0), maskFloat.address(0), maskColor.address(0),
            maskI32.address(0), maskU8.address(0), maskU8.address(0), maskU8.address(0),
            maskFlags.address(0), 1);
        final maskColorOk = ABISprite.getColor(maskSprite.handle) == 0xFF445566
            && Math.abs(ABISprite.getOpacity(maskSprite.handle) - 0.25) < 1e-6;
        check('5.2 视觉属性脏位掩码批量写入', maskOpacityOk && maskColorOk,
            'opacityOk=' + maskOpacityOk + ' colorOk=' + maskColorOk);
        maskSprite.destroy();

        FlxG.flushSpriteBatch();
        final dirtyBitmapA = BitmapData.create(4, 4, ABIBitmapAlphaMode.Premultiplied);
        dirtyBitmapA.fillRect(0, 0, 4, 4, 0x11, 0x22, 0x33, 0xFF);
        final dirtyBitmapB = BitmapData.create(6, 6, ABIBitmapAlphaMode.Premultiplied);
        dirtyBitmapB.fillRect(0, 0, 6, 6, 0x44, 0x55, 0x66, 0xFF);
        final dirtyGraphicA = FlxGraphic.fromBitmapData(dirtyBitmapA, false);
        final dirtyGraphicB = FlxGraphic.fromBitmapData(dirtyBitmapB, false);
        final dirtySpriteA = new FlxSprite();
        dirtySpriteA.loadGraphic(dirtyGraphicA);
        final dirtySpriteB = new FlxSprite();
        dirtySpriteB.loadGraphic(dirtyGraphicA);
        FlxG.flushSpriteBatch();

        final dirtyTextureSyncBefore = FlxSprite.textureSyncCount;
        final dirtyFrameSyncBefore = FlxSprite.frameSyncCount;
        final dirtyShaderSyncBefore = FlxSprite.shaderSyncCount;
        final dirtyPropSyncBefore = FlxSprite.propertySyncCount;
        final dirtyTransformSyncBefore = FlxObject.transformSyncCount;

        dirtySpriteA.x = 40;
        dirtySpriteA.y = 50;
        dirtySpriteA.angle = 30;
        dirtySpriteA.alpha = 0.4;
        dirtySpriteA.color = 0xFF336699;
        dirtySpriteA.setFrame(1, 1, 3, 3);
        dirtySpriteA.shader = new FlxGradientShader(0xFFFF0000, 0xFF00FF00);
        dirtySpriteB.x = 70;
        dirtySpriteB.alpha = 0.6;
        dirtySpriteB.refreshTexture();
        final dirtyPendingLocal = FlxSprite.pendingTextureCount >= 1
            && FlxSprite.pendingFrameCount >= 1
            && FlxSprite.pendingShaderCount >= 1
            && FlxSprite.pendingPropertyCount == 2
            && FlxObject.pendingTransformCount >= 1
            && FlxSprite.textureSyncCount == dirtyTextureSyncBefore
            && FlxSprite.frameSyncCount == dirtyFrameSyncBefore
            && FlxSprite.shaderSyncCount == dirtyShaderSyncBefore
            && FlxSprite.propertySyncCount == dirtyPropSyncBefore
            && FlxObject.transformSyncCount == dirtyTransformSyncBefore;
        final dirtyFlushed = FlxG.flushSpriteBatch();
        final dirtyFlushOk = dirtyFlushed
            && FlxSprite.pendingTextureCount == 0 && FlxSprite.pendingFrameCount == 0
            && FlxSprite.pendingShaderCount == 0 && FlxSprite.pendingPropertyCount == 0
            && FlxObject.pendingTransformCount == 0
            && FlxSprite.textureSyncCount == dirtyTextureSyncBefore + 1
            && FlxSprite.frameSyncCount == dirtyFrameSyncBefore + 1
            && FlxSprite.shaderSyncCount == dirtyShaderSyncBefore + 1
            && FlxSprite.propertySyncCount == dirtyPropSyncBefore + 1
            && FlxObject.transformSyncCount == dirtyTransformSyncBefore + 1
            && Math.abs(ABIObject.getX(dirtySpriteA.nativeHandle) - 40) < 1e-5
            && Math.abs(ABIObject.getY(dirtySpriteA.nativeHandle) - 50) < 1e-5
            && Math.abs(ABIObject.getAngle(dirtySpriteA.nativeHandle) - Math.PI / 6) < 1e-5
            && Math.abs(ABISprite.getOpacity(dirtySpriteA.nativeHandle) - 0.4) < 1e-5
            && ABISprite.getColor(dirtySpriteA.nativeHandle) == 0xFF336699
            && Math.abs(ABISprite.getFrame(dirtySpriteA.nativeHandle).width - 3) < 1e-5
            && ABISprite.hasGradientShader(dirtySpriteA.nativeHandle)
            && Math.abs(ABISprite.getOpacity(dirtySpriteB.nativeHandle) - 0.6) < 1e-5
            && Math.abs(ABIObject.getX(dirtySpriteB.nativeHandle) - 70) < 1e-5;
        check('5.2 Dirty Property 四类队列合并批量提交', dirtyPendingLocal && dirtyFlushOk,
            'pending=' + dirtyPendingLocal + ' flushed=' + dirtyFlushOk);

        final textureSwapSyncBefore = FlxSprite.textureSyncCount;
        final oldNativeStorage = dirtySpriteA.nativeSprite.textureStorageID;
        final textureProbe = Sprite.create();
        textureProbe.setTexture(dirtyGraphicB.handle);
        final newNativeStorage = textureProbe.textureStorageID;
        textureProbe.destroy();
        dirtySpriteA.graphic = dirtyGraphicB;
        final deferredTextureLocal = FlxSprite.pendingTextureCount == 1
            && FlxSprite.textureSyncCount == textureSwapSyncBefore
            && dirtySpriteA.nativeSprite.textureStorageID == oldNativeStorage
            && dirtySpriteA.hasTexture;
        FlxG.flushSpriteBatch();
        final deferredTextureFlushed = FlxSprite.pendingTextureCount == 0
            && FlxSprite.textureSyncCount == textureSwapSyncBefore + 1
            && dirtySpriteA.nativeSprite.textureStorageID == newNativeStorage;
        check('5.2 纹理更换延迟批量同步', deferredTextureLocal && deferredTextureFlushed,
            'local=' + deferredTextureLocal + ' flushed=' + deferredTextureFlushed);

        final frameResetSyncBefore = FlxSprite.frameSyncCount;
        dirtySpriteA.resetFrame();
        final frameResetLocal = FlxSprite.pendingFrameCount == 1
            && FlxSprite.frameSyncCount == frameResetSyncBefore && !dirtySpriteA.hasFrame;
        FlxG.flushSpriteBatch();
        final frameResetFlushed = FlxSprite.pendingFrameCount == 0
            && FlxSprite.frameSyncCount == frameResetSyncBefore + 1
            && !ABISprite.hasFrame(dirtySpriteA.nativeHandle);
        check('5.2 帧重置脏队列批量同步', frameResetLocal && frameResetFlushed,
            'local=' + frameResetLocal + ' flushed=' + frameResetFlushed);

        final shaderClearSyncBefore = FlxSprite.shaderSyncCount;
        dirtySpriteA.shader = null;
        final shaderClearLocal = FlxSprite.pendingShaderCount == 1
            && FlxSprite.shaderSyncCount == shaderClearSyncBefore;
        FlxG.flushSpriteBatch();
        final shaderClearFlushed = FlxSprite.pendingShaderCount == 0
            && FlxSprite.shaderSyncCount == shaderClearSyncBefore + 1
            && !ABISprite.hasGradientShader(dirtySpriteA.nativeHandle);
        check('5.2 Shader 清空脏队列批量同步', shaderClearLocal && shaderClearFlushed,
            'local=' + shaderClearLocal + ' flushed=' + shaderClearFlushed);

        dirtySpriteA.destroy();
        dirtySpriteB.destroy();
        dirtyGraphicA.destroy();
        dirtyGraphicB.destroy();

        final flxContainer = new FlxContainer();
        final groupA = new FlxBasic();
        final groupB = new FlxBasic();
        flxContainer.add(groupA);
        flxContainer.add(groupB);
        flxContainer.remove(groupA);
        check('FlxContainer.remove',
            flxContainer.length == 1 && flxContainer.members.indexOf(groupB) != -1 && groupA.container == null);
        flxContainer.destroy();

        // 独占容器：加入新容器会自动从旧容器移除。
        final containerA = new FlxContainer();
        final containerB = new FlxContainer();
        final exclusiveMember = new FlxBasic();
        containerA.add(exclusiveMember);
        containerB.add(exclusiveMember);
        check('FlxContainer 独占成员',
            containerA.length == 0 && containerB.length == 1 && exclusiveMember.container == containerB,
            'a=' + containerA.length + ' b=' + containerB.length);
        containerA.destroy();
        containerB.destroy();

        final groupStats = new FlxContainer();
        final livingMember = new FlxBasic();
        final deadMember = new FlxBasic();
        deadMember.kill();
        groupStats.add(livingMember);
        groupStats.add(deadMember);
        var visitedMembers = 0;
        groupStats.forEach(_ -> visitedMembers++);
        check('FlxContainer 统计与查询',
            groupStats.countLiving == 1 && groupStats.countDead == 1
            && groupStats.getFirstAlive() == livingMember && groupStats.getFirstDead() == deadMember
            && visitedMembers == 2,
            'living=' + groupStats.countLiving + ' dead=' + groupStats.countDead + ' visited=' + visitedMembers);
        groupStats.destroy();

        // FlxTypedGroup：删除只置空槽位，下一次添加优先复用。
        final typedGroup = new FlxTypedGroup<FlxSprite>();
        final firstMember = new FlxSprite(0, 20);
        final secondMember = new FlxSprite(0, 10);
        typedGroup.add(firstMember);
        typedGroup.add(secondMember);
        check('FlxTypedGroup.add', typedGroup.length == 2 && typedGroup.members[1] == secondMember);

        typedGroup.remove(firstMember);
        final slotBefore = typedGroup.members.indexOf(null);
        final reusedMember = new FlxSprite(0, 30);
        typedGroup.add(reusedMember);
        check('FlxTypedGroup.add 复用空槽',
            slotBefore == 0 && typedGroup.members[0] == reusedMember && typedGroup.members.indexOf(null) == -1
            && typedGroup.length == 2, 'slot=' + slotBefore);

        typedGroup.sort(FlxSort.byY);
        check('FlxTypedGroup.sort / FlxSort.byY',
            typedGroup.members[0] == secondMember && typedGroup.members[1] == reusedMember,
            'firstY=' + typedGroup.members[0].y);

        var iteratedMembers = 0;
        for (groupMember in typedGroup) {
            if (groupMember != null) iteratedMembers++;
        }
        check('FlxTypedGroup.iterator', iteratedMembers == 2, 'count=' + iteratedMembers);
        typedGroup.destroy();

        // 槽位映射在 insert / sort / splice 之后仍然准确。
        final slotGroup = new FlxTypedGroup<FlxSprite>();
        final slotA = new FlxSprite(0, 0);
        final slotB = new FlxSprite(10, 0);
        final slotC = new FlxSprite(20, 0);
        slotGroup.add(slotA);
        slotGroup.add(slotB);
        slotGroup.insert(0, slotC);
        slotGroup.add(slotC); // 重复添加被忽略
        check('FlxTypedGroup.insert / 去重',
            slotGroup.length == 3 && slotGroup.members[0] == slotC, 'length=' + slotGroup.length);

        slotGroup.sort(FlxSort.byX);
        slotGroup.remove(slotB);
        check('FlxTypedGroup.sort 后 remove',
            slotGroup.length == 2 && slotGroup.members.indexOf(slotB) == -1,
            'length=' + slotGroup.length);

        final slotReplacement = new FlxSprite(5, 5);
        slotGroup.replace(slotC, slotReplacement);
        check('FlxTypedGroup.replace',
            slotGroup.length == 2 && slotGroup.members.indexOf(slotC) == -1
            && slotGroup.members.indexOf(slotReplacement) >= 0);

        // 替换目标已存在于组中时必须拒绝，不能产生 [B, B] 与丢失映射。
        final duplicateReplace = slotGroup.replace(slotA, slotReplacement);
        final nullOldReplace = slotGroup.replace(null, slotReplacement);
        final nullNewReplace = slotGroup.replace(slotA, null);
        check('FlxTypedGroup.replace 拒绝重复/空参数',
            duplicateReplace == null && nullOldReplace == null && nullNewReplace == null
            && slotGroup.length == 2
            && slotGroup.members[0] == slotA && slotGroup.members[1] == slotReplacement
            && slotGroup.contains(slotA) && slotGroup.contains(slotReplacement),
            'length=' + slotGroup.length);
        final selfReplace = slotGroup.replace(slotA, slotA);
        check('FlxTypedGroup.replace 同对象幂等',
            selfReplace == slotA && slotGroup.length == 2 && slotGroup.members[0] == slotA,
            'length=' + slotGroup.length);

        slotGroup.remove(slotReplacement, true);
        check('FlxTypedGroup.remove(splice)',
            slotGroup.length == 1 && slotGroup.members[0] == slotA,
            'length=' + slotGroup.length);
        slotGroup.destroy();

        // insert / sort 之后下标映射为脏，直接 replace 仍必须命中正确槽位。
        final dirtyReplaceGroup = new FlxTypedGroup<FlxSprite>();
        final dirtyA = new FlxSprite(0, 0);
        final dirtyB = new FlxSprite(10, 0);
        final dirtyC = new FlxSprite(5, 0);
        final dirtyNew = new FlxSprite(7, 0);
        dirtyReplaceGroup.add(dirtyA);
        dirtyReplaceGroup.add(dirtyB);
        dirtyReplaceGroup.insert(1, dirtyC); // [A, C, B]，lookupDirty
        final insertedReplace = dirtyReplaceGroup.replace(dirtyB, dirtyNew);
        check('insert 后 replace 索引一致',
            insertedReplace == dirtyNew && dirtyReplaceGroup.members[2] == dirtyNew
            && dirtyReplaceGroup.contains(dirtyNew) && !dirtyReplaceGroup.contains(dirtyB)
            && dirtyReplaceGroup.remove(dirtyNew) == dirtyNew && dirtyReplaceGroup.length == 2,
            'length=' + dirtyReplaceGroup.length);
        dirtyReplaceGroup.destroy();

        final sortedReplaceGroup = new FlxTypedGroup<FlxSprite>();
        final sortedA = new FlxSprite(0, 10);
        final sortedB = new FlxSprite(0, 0);
        final sortedNew = new FlxSprite(0, 5);
        sortedReplaceGroup.add(sortedA);
        sortedReplaceGroup.add(sortedB);
        sortedReplaceGroup.sort(FlxSort.byY); // [B, A]，lookupDirty
        final sortedReplace = sortedReplaceGroup.replace(sortedB, sortedNew);
        check('sort 后 replace 索引一致',
            sortedReplace == sortedNew && sortedReplaceGroup.members[0] == sortedNew
            && sortedReplaceGroup.members[1] == sortedA
            && sortedReplaceGroup.contains(sortedNew) && !sortedReplaceGroup.contains(sortedB),
            'length=' + sortedReplaceGroup.length);
        sortedReplaceGroup.destroy();

        // maxSize：容量判断不触发压缩，空槽可以继续复用。
        final cappedGroup = new FlxTypedGroup<FlxSprite>(2);
        final cappedA = new FlxSprite(0, 0);
        final cappedB = new FlxSprite(0, 0);
        final cappedC = new FlxSprite(0, 0);
        cappedGroup.add(cappedA);
        cappedGroup.add(cappedB);
        cappedGroup.add(cappedC);
        check('FlxTypedGroup.maxSize 拒绝溢出',
            cappedGroup.length == 2 && cappedGroup.members.indexOf(cappedC) == -1);
        cappedGroup.remove(cappedA);
        cappedGroup.add(cappedC);
        check('FlxTypedGroup.maxSize 空槽复用',
            cappedGroup.length == 2 && cappedGroup.members.indexOf(cappedC) >= 0
            && cappedGroup.members.indexOf(cappedA) == -1);
        cappedGroup.destroy();

        // FlxG.overlap 支持组：递归展开成员做 AABB 检测。
        final overlapGroupA = new FlxTypedGroup<FlxSprite>();
        final overlapGroupB = new FlxTypedGroup<FlxSprite>();
        final groupHitA = new FlxSprite(0, 0);
        groupHitA.setSize(20, 20);
        final groupHitB = new FlxSprite(10, 10);
        groupHitB.setSize(20, 20);
        overlapGroupA.add(groupHitA);
        overlapGroupB.add(groupHitB);
        check('FlxG.overlap 支持组', FlxG.overlap(overlapGroupA, overlapGroupB));
        overlapGroupA.destroy();
        overlapGroupB.destroy();

        // 大列表走均匀网格：70x70 = 4900 对，验证结果与朴素两两检测一致。
        final gridGroupA = new FlxTypedGroup<FlxSprite>();
        final gridGroupB = new FlxTypedGroup<FlxSprite>();
        for (index in 0...70) {
            final gridSpriteA = new FlxSprite(index * 6, 0);
            gridSpriteA.setSize(4, 4);
            gridGroupA.add(gridSpriteA);

            final gridSpriteB = new FlxSprite(index * 6, 2);
            gridSpriteB.setSize(4, 4);
            gridGroupB.add(gridSpriteB);
        }
        var gridPairs = 0;
        final gridHit = FlxG.overlap(gridGroupA, gridGroupB, (_, _) -> gridPairs++);
        check('FlxG.overlap 网格加速', gridHit && gridPairs == 70, 'pairs=' + gridPairs);
        gridGroupA.destroy();
        gridGroupB.destroy();

        final largeBGroupA = new FlxTypedGroup<FlxSprite>();
        final largeBGroupB = new FlxTypedGroup<FlxSprite>();
        for (index in 0...64) {
            final spriteA = new FlxSprite(index == 0 ? 1500 : 10000 + index * 8, 1500);
            spriteA.setSize(4, 4);
            largeBGroupA.add(spriteA);
            final spriteB = new FlxSprite(index == 0 ? 0 : -10000 - index * 8, 0);
            spriteB.setSize(index == 0 ? 2000 : 4, index == 0 ? 2000 : 4);
            largeBGroupB.add(spriteB);
        }
        var largeBPairs = 0;
        check('FlxG.overlap 超大 B 不漏报', FlxG.overlap(largeBGroupA, largeBGroupB, (_, _) -> largeBPairs++)
            && largeBPairs == 1, 'pairs=' + largeBPairs);
        largeBGroupA.destroy();
        largeBGroupB.destroy();

        final largeAGroupA = new FlxTypedGroup<FlxSprite>();
        final largeAGroupB = new FlxTypedGroup<FlxSprite>();
        for (index in 0...64) {
            final spriteA = new FlxSprite(index == 0 ? 0 : -10000 - index * 8, 0);
            spriteA.setSize(index == 0 ? 2000 : 4, index == 0 ? 2000 : 4);
            largeAGroupA.add(spriteA);
            final spriteB = new FlxSprite(index == 0 ? 1500 : 10000 + index * 8, 1500);
            spriteB.setSize(4, 4);
            largeAGroupB.add(spriteB);
        }
        var largeAPairs = 0;
        check('FlxG.overlap 超大 A 查询有界且正确', FlxG.overlap(largeAGroupA, largeAGroupB, (_, _) -> largeAPairs++)
            && largeAPairs == 1, 'pairs=' + largeAPairs);
        largeAGroupA.destroy();
        largeAGroupB.destroy();

        // FlxSpriteGroup：位置 / 透明度 / 可见性同步到成员，移除时撤销位置偏移。
        final spriteGroup = new FlxSpriteGroup(100, 200);
        final groupedA = new FlxSprite(0, 0);
        final groupedB = new FlxSprite(10, 0);
        spriteGroup.add(groupedA);
        spriteGroup.add(groupedB);
        check('FlxSpriteGroup.add 偏移',
            groupedA.x == 100 && groupedA.y == 200 && groupedB.x == 110 && groupedB.y == 200,
            'a=(' + groupedA.x + ',' + groupedA.y + ') b=(' + groupedB.x + ',' + groupedB.y + ')');

        // 重复成员应被拒绝，且被拒绝时不能对目标精灵重复执行 preAdd 偏移。
        final duplicateSpriteReplace = spriteGroup.replace(groupedA, groupedB);
        final selfSpriteReplace = spriteGroup.replace(groupedA, groupedA);
        check('FlxSpriteGroup.replace 防重复与重复偏移',
            duplicateSpriteReplace == null && selfSpriteReplace == groupedA
            && spriteGroup.length == 2 && spriteGroup.members[0] == groupedA
            && spriteGroup.members[1] == groupedB
            && groupedA.x == 100 && groupedA.y == 200 && groupedB.x == 110 && groupedB.y == 200,
            'dup=' + (duplicateSpriteReplace == null) + ' a=(' + groupedA.x + ',' + groupedA.y
                + ') b=(' + groupedB.x + ',' + groupedB.y + ')');

        spriteGroup.x += 20;
        check('FlxSpriteGroup 移动同步成员', groupedA.x == 120 && groupedB.x == 130,
            'a=' + groupedA.x + ' b=' + groupedB.x);

        spriteGroup.alpha = 0.5;
        check('FlxSpriteGroup alpha 传播',
            Math.abs(groupedA.alpha - 0.5) < 1e-6 && Math.abs(groupedB.alpha - 0.5) < 1e-6,
            'a=' + groupedA.alpha + ' b=' + groupedB.alpha);

        spriteGroup.angle = 90;
        groupedA.scale.set(2, 2);
        groupedB.scale.set(2, 2);
        check('FlxSpriteGroup 批量 angle / 成员 scale',
            Math.abs(groupedA.angle - 90) < 1e-4 && Math.abs(groupedB.angle - 90) < 1e-4
            && groupedA.scale.x == 2 && groupedB.scale.x == 2,
            'angles=(' + groupedA.angle + ',' + groupedB.angle + ') scales=(' + groupedA.scale.x + ',' + groupedB.scale.x + ')');

        spriteGroup.visible = false;
        check('FlxSpriteGroup visible 传播', !groupedA.visible && !groupedB.visible);
        spriteGroup.visible = true;

        spriteGroup.remove(groupedB);
        check('FlxSpriteGroup.remove 撤销偏移', groupedB.x == 10 && spriteGroup.length == 1,
            'x=' + groupedB.x + ' length=' + spriteGroup.length);

        spriteGroup.destroy();
        // add 到 SpriteGroup 的精灵由组负责销毁，重复 destroy 是幂等的。
        groupedA.destroy();
        groupedB.destroy();

        // 组透明度缩放不能把本应不可见的成员"复活"。
        final alphaGroup = new FlxSpriteGroup(0, 0);
        final hiddenSprite = new FlxSprite(0, 0);
        hiddenSprite.alpha = 0;
        alphaGroup.add(hiddenSprite);
        alphaGroup.alpha = 0.5;
        check('FlxSpriteGroup alpha 保持隐藏成员', hiddenSprite.alpha == 0, 'alpha=' + hiddenSprite.alpha);
        alphaGroup.destroy();
        hiddenSprite.destroy();

        // 已销毁对象禁止重新进入 Group（add / insert / replace / recycle）。
        final destroyedGuardGroup = new FlxTypedGroup<FlxSprite>();
        final guardOld = new FlxSprite(0, 0);
        final guardDead = new FlxSprite(0, 0);
        destroyedGuardGroup.add(guardOld);
        destroyedGuardGroup.add(guardDead);
        destroyedGuardGroup.remove(guardDead);
        guardDead.destroy();
        final guardAdd = destroyedGuardGroup.add(guardDead);
        final guardInsert = destroyedGuardGroup.insert(0, guardDead);
        final guardReplace = destroyedGuardGroup.replace(guardOld, guardDead);
        final guardRecycled = destroyedGuardGroup.recycle(null, () -> guardDead);
        check('FlxTypedGroup 拒绝销毁对象重新进入',
            guardAdd == null && guardInsert == null && guardReplace == null && guardRecycled == null
                && destroyedGuardGroup.length == 1 && destroyedGuardGroup.members[0] == guardOld
                && !destroyedGuardGroup.contains(guardDead),
            'add=' + (guardAdd != null) + ' insert=' + (guardInsert != null)
                + ' replace=' + (guardReplace != null) + ' length=' + destroyedGuardGroup.length);
        destroyedGuardGroup.destroy();
        guardOld.destroy();

        final destroyedSpriteGroup = new FlxSpriteGroup(50, 60);
        final groupDeadSprite = new FlxSprite(5, 6);
        groupDeadSprite.destroy();
        final deadGroupAdd = destroyedSpriteGroup.add(groupDeadSprite);
        check('FlxSpriteGroup 拒绝销毁精灵且不偏移',
            deadGroupAdd == null && destroyedSpriteGroup.length == 0
                && destroyedSpriteGroup.members.length == 0 && groupDeadSprite.destroyed
                && groupDeadSprite.container == null,
            'add=' + (deadGroupAdd == null) + ' len=' + destroyedSpriteGroup.length);
        destroyedSpriteGroup.destroy();

        // 遍历中 splice 删除不能跳过后续成员；删除后索引映射保持正确。
        final removalGroup = new FlxTypedGroup<RemovalProbe>();
        final removalA = new RemovalProbe();
        final removalB = new RemovalProbe();
        final removalC = new RemovalProbe();
        removalA.group = removalGroup;
        removalA.removeSelfOnSplice = true;
        removalGroup.add(removalA);
        removalGroup.add(removalB);
        removalGroup.add(removalC);
        removalGroup.update(0.1);
        final spliceAfterUpdate = removalGroup.length == 2 && removalGroup.members[0] == removalB
            && removalGroup.members[1] == removalC && removalGroup.remove(removalB) == removalB;
        final afterRemoveIndex = removalGroup.members[0] == null && removalGroup.members[1] == removalC
            && removalGroup.contains(removalC) && !removalGroup.contains(removalB)
            && removalGroup.remove(removalC) == removalC && removalGroup.length == 0;
        check('FlxTypedGroup 遍历中 splice 删除保持索引',
            removalA.updateCount == 1 && removalB.updateCount == 1 && removalC.updateCount == 1
                && spliceAfterUpdate && afterRemoveIndex,
            'A=' + removalA.updateCount + ' B=' + removalB.updateCount + ' C=' + removalC.updateCount
                + ' post=' + spliceAfterUpdate + ' remove=' + afterRemoveIndex);
        removalGroup.destroy();

        // 空槽 / insert / splice 后下标映射和空槽栈保持一致。
        final indexGroup = new FlxTypedGroup<FlxSprite>();
        final idxA = new FlxSprite();
        final idxB = new FlxSprite();
        final idxC = new FlxSprite();
        indexGroup.add(idxA);
        indexGroup.add(idxB);
        indexGroup.add(idxC);
        indexGroup.insert(0, idxC); // 重复添加被忽略
        indexGroup.remove(idxB);
        final nullSlot = indexGroup.getFirstNull();
        final idxD = new FlxSprite();
        indexGroup.insert(nullSlot, idxD);
        final insertOk = nullSlot == 1 && indexGroup.members.length == 3
            && indexGroup.members[0] == idxA && indexGroup.members[1] == idxD && indexGroup.members[2] == idxC
            && indexGroup.length == 3 && indexGroup.getFirstNull() == -1;
        indexGroup.remove(idxA, true);
        check('FlxTypedGroup 空槽 / insert / splice 索引一致',
            insertOk && indexGroup.members.length == 2 && indexGroup.members[0] == idxD
                && indexGroup.members[1] == idxC && indexGroup.contains(idxD) && indexGroup.contains(idxC)
                && indexGroup.remove(idxD) == idxD && indexGroup.length == 1,
            'slot=' + nullSlot + ' insert=' + insertOk + ' len=' + indexGroup.length);
        indexGroup.destroy();

        // FlxSpriteContainer：成员独占。
        final spriteContainerA = new FlxSpriteContainer();
        final spriteContainerB = new FlxSpriteContainer();
        final ownedSprite = new FlxSprite(0, 0);
        spriteContainerA.add(ownedSprite);
        spriteContainerB.add(ownedSprite);
        check('FlxSpriteContainer 独占成员',
            spriteContainerA.length == 0 && spriteContainerB.length == 1,
            'a=' + spriteContainerA.length + ' b=' + spriteContainerB.length);
        spriteContainerA.destroy();
        spriteContainerB.destroy();
        ownedSprite.destroy();

        // ============================================================
        // 4.3 Group 健壮性专项测试
        // ============================================================

        // 1) 外部销毁普通组成员：update / forEach / length / contains 过滤，并从存储中清理。
        final r43ExtUpdateGroup = new FlxTypedGroup<GroupProbe>();
        final r43ExtUpdAlive = new GroupProbe();
        final r43ExtUpdDead = new GroupProbe();
        r43ExtUpdateGroup.add(r43ExtUpdAlive);
        r43ExtUpdateGroup.add(r43ExtUpdDead);
        r43ExtUpdDead.destroy();
        final r43ExtContainsDead = r43ExtUpdateGroup.contains(r43ExtUpdDead);
        r43ExtUpdateGroup.update(0.1);
        check('4.3 Group 外部销毁成员 update 清理',
            !r43ExtContainsDead && r43ExtUpdateGroup.length == 1
                && r43ExtUpdateGroup.members.length == 1 && r43ExtUpdateGroup.members[0] == r43ExtUpdAlive
                && r43ExtUpdAlive.updateCount == 1 && !r43ExtUpdateGroup.contains(r43ExtUpdDead),
            'len=' + r43ExtUpdateGroup.length + ' containsDead=' + r43ExtContainsDead);
        r43ExtUpdateGroup.destroy();

        final r43ExtForEachGroup = new FlxTypedGroup<GroupProbe>();
        final r43ExtForEachAlive = new GroupProbe();
        final r43ExtForEachDead = new GroupProbe();
        r43ExtForEachGroup.add(r43ExtForEachAlive);
        r43ExtForEachGroup.add(r43ExtForEachDead);
        r43ExtForEachDead.destroy();
        var r43ExtForEachVisited = 0;
        r43ExtForEachGroup.forEach(_ -> r43ExtForEachVisited++);
        check('4.3 Group 外部销毁成员 forEach 清理',
            r43ExtForEachVisited == 1 && r43ExtForEachGroup.length == 1
                && r43ExtForEachGroup.members.length == 1
                && r43ExtForEachGroup.members[0] == r43ExtForEachAlive,
            'visited=' + r43ExtForEachVisited + ' len=' + r43ExtForEachGroup.length);
        r43ExtForEachGroup.destroy();

        // 2) 遍历中 add：延迟到最外层遍历结束后提交，本轮不访问新成员。
        final r43AddUpdateGroup = new FlxTypedGroup<GroupProbe>();
        final r43AddUpdateA = new GroupProbe();
        final r43AddUpdateB = new GroupProbe();
        r43AddUpdateGroup.add(r43AddUpdateA);
        r43AddUpdateA.onUpdate = _ -> r43AddUpdateGroup.add(r43AddUpdateB);
        r43AddUpdateGroup.update(0.1);
        final r43AddUpdateFirstPass = r43AddUpdateA.updateCount == 1 && r43AddUpdateB.updateCount == 0
            && r43AddUpdateGroup.length == 2 && r43AddUpdateGroup.contains(r43AddUpdateB);
        r43AddUpdateGroup.update(0.1);
        check('4.3 Group 遍历中 add 延迟提交',
            r43AddUpdateFirstPass && r43AddUpdateB.updateCount == 1 && r43AddUpdateGroup.length == 2,
            'A=' + r43AddUpdateA.updateCount + ' B=' + r43AddUpdateB.updateCount
                + ' len=' + r43AddUpdateGroup.length);
        r43AddUpdateGroup.destroy();

        final r43AddDrawGroup = new FlxTypedGroup<GroupProbe>();
        final r43AddDrawA = new GroupProbe();
        final r43AddDrawB = new GroupProbe();
        r43AddDrawGroup.add(r43AddDrawA);
        r43AddDrawA.onDraw = () -> r43AddDrawGroup.add(r43AddDrawB);
        r43AddDrawGroup.draw();
        check('4.3 Group 遍历中 draw add 延迟提交',
            r43AddDrawA.drawCount == 1 && r43AddDrawB.drawCount == 0
                && r43AddDrawGroup.length == 2 && r43AddDrawGroup.contains(r43AddDrawB),
            'A=' + r43AddDrawA.drawCount + ' B=' + r43AddDrawB.drawCount);
        r43AddDrawGroup.destroy();

        final r43AddForEachGroup = new FlxTypedGroup<GroupProbe>();
        final r43AddFeA = new GroupProbe();
        final r43AddFeB = new GroupProbe();
        final r43AddFeNew = new GroupProbe();
        r43AddForEachGroup.add(r43AddFeA);
        r43AddForEachGroup.add(r43AddFeB);
        var r43AddFeVisited = 0;
        r43AddForEachGroup.forEach(p -> {
            r43AddFeVisited++;
            if (p == r43AddFeA) {
                r43AddForEachGroup.remove(r43AddFeB, true);
                r43AddForEachGroup.add(r43AddFeNew);
            }
        });
        check('4.3 Group forEach 中 add / remove',
            r43AddFeVisited == 1 && r43AddForEachGroup.length == 2
                && r43AddForEachGroup.contains(r43AddFeA)
                && !r43AddForEachGroup.contains(r43AddFeB)
                && r43AddForEachGroup.contains(r43AddFeNew),
            'visited=' + r43AddFeVisited + ' len=' + r43AddForEachGroup.length);
        r43AddForEachGroup.destroy();

        final r43IteratorGroup = new FlxTypedGroup<GroupProbe>();
        final r43IterA = new GroupProbe();
        final r43IterB = new GroupProbe();
        final r43IterC = new GroupProbe();
        r43IteratorGroup.add(r43IterA);
        r43IteratorGroup.add(r43IterB);
        final r43IterVisited:Array<GroupProbe> = [];
        for (m in r43IteratorGroup) {
            r43IterVisited.push(m);
            if (m == r43IterA) {
                r43IteratorGroup.remove(r43IterB, true);
                r43IteratorGroup.insert(0, r43IterC);
                r43IteratorGroup.add(r43IterC);
            }
        }
        check('4.3 Group 迭代器遍历中 add / insert / remove',
            r43IterVisited.length == 1 && r43IterVisited[0] == r43IterA
                && r43IteratorGroup.length == 2
                && r43IteratorGroup.contains(r43IterA)
                && r43IteratorGroup.contains(r43IterC)
                && !r43IteratorGroup.contains(r43IterB),
            'visited=' + r43IterVisited.length + ' len=' + r43IteratorGroup.length);
        r43IteratorGroup.destroy();

        // 3) 遍历中 remove：删除后续成员不会跳过后续访问；remove 自身也安全。
        final r43RemoveUpdateGroup = new FlxTypedGroup<GroupProbe>();
        final r43RemoveUpdA = new GroupProbe();
        final r43RemoveUpdB = new GroupProbe();
        final r43RemoveUpdC = new GroupProbe();
        r43RemoveUpdateGroup.add(r43RemoveUpdA);
        r43RemoveUpdateGroup.add(r43RemoveUpdB);
        r43RemoveUpdateGroup.add(r43RemoveUpdC);
        r43RemoveUpdA.onUpdate = _ -> r43RemoveUpdateGroup.remove(r43RemoveUpdB, true);
        r43RemoveUpdateGroup.update(0.1);
        check('4.3 Group update 中 remove 后续成员',
            r43RemoveUpdA.updateCount == 1 && r43RemoveUpdB.updateCount == 0
                && r43RemoveUpdC.updateCount == 1 && r43RemoveUpdateGroup.length == 2
                && r43RemoveUpdateGroup.members[0] == r43RemoveUpdA
                && r43RemoveUpdateGroup.members[1] == r43RemoveUpdC,
            'A=' + r43RemoveUpdA.updateCount + ' B=' + r43RemoveUpdB.updateCount
                + ' C=' + r43RemoveUpdC.updateCount + ' len=' + r43RemoveUpdateGroup.length);
        r43RemoveUpdateGroup.destroy();

        final r43SelfRemoveGroup = new FlxTypedGroup<GroupProbe>();
        final r43SelfRemoveA = new GroupProbe();
        final r43SelfRemoveB = new GroupProbe();
        r43SelfRemoveGroup.add(r43SelfRemoveA);
        r43SelfRemoveGroup.add(r43SelfRemoveB);
        r43SelfRemoveA.onUpdate = _ -> r43SelfRemoveGroup.remove(r43SelfRemoveA);
        r43SelfRemoveGroup.update(0.1);
        check('4.3 Group update 中 remove 自身',
            r43SelfRemoveA.updateCount == 1 && r43SelfRemoveB.updateCount == 1
                && r43SelfRemoveGroup.length == 1 && r43SelfRemoveGroup.members[0] == r43SelfRemoveB,
            'A=' + r43SelfRemoveA.updateCount + ' B=' + r43SelfRemoveB.updateCount
                + ' len=' + r43SelfRemoveGroup.length);
        r43SelfRemoveGroup.destroy();

        // 4) 嵌套 Group：update / 递归 forEach / destroy 都能正确传播。
        final r43NestedOuter = new FlxTypedGroup<FlxBasic>();
        final r43NestedInner = new FlxTypedGroup<FlxBasic>();
        final r43NestedLeafA = new GroupProbe();
        final r43NestedLeafB = new GroupProbe();
        r43NestedInner.add(r43NestedLeafA);
        r43NestedInner.add(r43NestedLeafB);
        r43NestedOuter.add(r43NestedInner);
        r43NestedOuter.update(0.1);
        var r43NestedVisited = 0;
        r43NestedOuter.forEach(m -> {
            r43NestedVisited++;
        }, true);
        final r43NestedUpdateOk = r43NestedLeafA.updateCount == 1 && r43NestedLeafB.updateCount == 1
            && r43NestedVisited == 3;
        r43NestedOuter.destroy();
        check('4.3 Group 嵌套 update / 递归 forEach / destroy',
            r43NestedUpdateOk && r43NestedInner.destroyed && r43NestedLeafA.destroyed && r43NestedLeafB.destroyed,
            'visited=' + r43NestedVisited + ' a=' + r43NestedLeafA.updateCount
                + ' b=' + r43NestedLeafB.updateCount);

        final r43NestedSpriteOuter = new FlxSpriteGroup(10, 20);
        final r43NestedSpriteInner = new FlxSpriteGroup(5, 7);
        final r43NestedSpriteLeaf = new FlxSprite(1, 2);
        r43NestedSpriteLeaf.setSize(8, 6);
        r43NestedSpriteInner.add(r43NestedSpriteLeaf);
        r43NestedSpriteOuter.add(r43NestedSpriteInner);
        final r43NestedWorldX = r43NestedSpriteLeaf.x;
        final r43NestedWorldY = r43NestedSpriteLeaf.y;
        r43NestedSpriteOuter.x += 30;
        final r43NestedMovedOuterX = r43NestedSpriteLeaf.x;
        r43NestedSpriteInner.x += 4;
        final r43NestedMovedInnerX = r43NestedSpriteLeaf.x;
        final r43NestedBoundsOk = r43NestedSpriteOuter.width > 0 && r43NestedSpriteOuter.height > 0;
        r43NestedSpriteOuter.destroy();
        check('4.3 FlxSpriteGroup 嵌套变换 / destroy',
            Math.abs(r43NestedWorldX - 16) < 1e-4 && Math.abs(r43NestedWorldY - 29) < 1e-4
                && Math.abs(r43NestedMovedOuterX - 46) < 1e-4
                && Math.abs(r43NestedMovedInnerX - 50) < 1e-4
                && r43NestedBoundsOk && r43NestedSpriteInner.destroyed && r43NestedSpriteLeaf.destroyed,
            'world=(' + r43NestedWorldX + ',' + r43NestedWorldY + ') outerX=' + r43NestedMovedOuterX
                + ' innerX=' + r43NestedMovedInnerX);

        // 5) 重复添加 / insert 不应产生重复槽位，也不应重复执行 SpriteGroup 偏移。
        final r43DuplicateGroup = new FlxTypedGroup<GroupProbe>();
        final r43DuplicateProbe = new GroupProbe();
        r43DuplicateGroup.add(r43DuplicateProbe);
        r43DuplicateGroup.add(r43DuplicateProbe);
        r43DuplicateGroup.insert(0, r43DuplicateProbe);
        check('4.3 Group 重复 add / insert',
            r43DuplicateGroup.length == 1 && r43DuplicateGroup.members.length == 1
                && r43DuplicateGroup.members[0] == r43DuplicateProbe);
        r43DuplicateGroup.destroy();

        final r43DupSpriteGroup = new FlxSpriteGroup(10, 20);
        final r43DupSprite = new FlxSprite(1, 2);
        r43DupSpriteGroup.add(r43DupSprite);
        r43DupSpriteGroup.add(r43DupSprite);
        r43DupSpriteGroup.insert(0, r43DupSprite);
        check('4.3 FlxSpriteGroup 重复 add 不重复偏移',
            r43DupSpriteGroup.length == 1 && r43DupSprite.x == 11 && r43DupSprite.y == 22
                && r43DupSpriteGroup.members[0] == r43DupSprite,
            'len=' + r43DupSpriteGroup.length + ' pos=(' + r43DupSprite.x + ',' + r43DupSprite.y + ')');
        r43DupSpriteGroup.destroy();

        final r43ReplaceSpriteGroup = new FlxSpriteGroup(50, 60);
        final r43ReplaceOld = new FlxSprite(1, 2);
        final r43ReplaceNew = new FlxSprite(3, 4);
        r43ReplaceSpriteGroup.add(r43ReplaceOld);
        final r43ReplaceResult = r43ReplaceSpriteGroup.replace(r43ReplaceOld, r43ReplaceNew);
        check('4.3 FlxSpriteGroup.replace 偏移原子切换',
            r43ReplaceResult == r43ReplaceNew && !r43ReplaceSpriteGroup.contains(r43ReplaceOld)
                && r43ReplaceSpriteGroup.contains(r43ReplaceNew) && r43ReplaceSpriteGroup.length == 1
                && r43ReplaceOld.x == 1 && r43ReplaceOld.y == 2
                && r43ReplaceNew.x == 53 && r43ReplaceNew.y == 64,
            'oldPos=(' + r43ReplaceOld.x + ',' + r43ReplaceOld.y + ') newPos=('
                + r43ReplaceNew.x + ',' + r43ReplaceNew.y + ')');
        r43ReplaceSpriteGroup.destroy();
        r43ReplaceOld.destroy();

        // 6) Container 之间转移：撤销旧 SpriteContainer 偏移并应用新偏移。
        final r43TransferSprite = new FlxSprite(0, 0);
        final r43TransferA = new FlxSpriteContainer();
        final r43TransferB = new FlxSpriteContainer();
        r43TransferA.x = 100;
        r43TransferA.y = 0;
        r43TransferB.x = 40;
        r43TransferB.y = 50;
        r43TransferA.add(r43TransferSprite);
        final r43TransferAPosOk = r43TransferSprite.x == 100 && r43TransferSprite.y == 0;
        r43TransferB.add(r43TransferSprite);
        final r43TransferBSpritePosOk = r43TransferSprite.x == 40 && r43TransferSprite.y == 50;
        final r43TransferBOwnershipOk = r43TransferA.length == 0 && r43TransferB.length == 1
            && r43TransferSprite.container != null
            && r43TransferSprite.container.contains(cast r43TransferSprite)
            && r43TransferB.group.contains(r43TransferSprite)
            && !r43TransferA.group.contains(r43TransferSprite);
        r43TransferA.x = 10;
        r43TransferA.add(r43TransferSprite);
        final r43TransferBackPosOk = r43TransferSprite.x == 10 && r43TransferSprite.y == 0
            && r43TransferB.length == 0 && r43TransferA.length == 1;
        final r43PlainTransferContainer = new FlxContainer();
        r43PlainTransferContainer.add(r43TransferSprite);
        final r43TransferToPlainOk = r43TransferSprite.x == 0 && r43TransferSprite.y == 0
            && r43TransferA.length == 0 && r43PlainTransferContainer.length == 1
            && r43TransferSprite.container == r43PlainTransferContainer
            && r43TransferA.group.length == 0;
        final r43PlainFromSprite = new FlxSprite(1, 2);
        final r43PlainToSpriteContainer = new FlxSpriteContainer();
        r43PlainToSpriteContainer.x = 20;
        r43PlainToSpriteContainer.y = 30;
        r43PlainTransferContainer.add(r43PlainFromSprite);
        r43PlainToSpriteContainer.add(r43PlainFromSprite);
        final r43PlainToSpriteOk = r43PlainFromSprite.x == 21 && r43PlainFromSprite.y == 32
            && r43PlainTransferContainer.length == 1
            && r43PlainToSpriteContainer.length == 1
            && r43PlainToSpriteContainer.group.contains(r43PlainFromSprite);
        check('4.3 Container 之间转移撤销旧偏移并应用新偏移',
            r43TransferAPosOk && r43TransferBSpritePosOk && r43TransferBOwnershipOk
                && r43TransferBackPosOk && r43TransferToPlainOk && r43PlainToSpriteOk,
            'aPos=' + r43TransferAPosOk + ' bPos=' + r43TransferBSpritePosOk
                + ' ownership=' + r43TransferBOwnershipOk + ' back=' + r43TransferBackPosOk
                + ' plain=' + r43TransferToPlainOk + ' toSprite=' + r43PlainToSpriteOk);
        r43PlainTransferContainer.destroy();
        r43PlainToSpriteContainer.destroy();
        r43TransferA.destroy();
        r43TransferB.destroy();
        r43TransferSprite.destroy();
        r43PlainFromSprite.destroy();

        // 7) SpriteGroup / SpriteContainer 成员被外部销毁后的清理。
        final r43ExtSpriteGroup = new FlxSpriteGroup(30, 40);
        final r43ExtSpriteAlive = new FlxSprite(0, 0);
        final r43ExtSpriteDead = new FlxSprite(0, 0);
        r43ExtSpriteGroup.add(r43ExtSpriteAlive);
        r43ExtSpriteGroup.add(r43ExtSpriteDead);
        r43ExtSpriteDead.destroy();
        r43ExtSpriteGroup.update(0.1);
        check('4.3 FlxSpriteGroup 外部销毁成员清理',
            r43ExtSpriteGroup.length == 1 && r43ExtSpriteGroup.members.length == 1
                && r43ExtSpriteGroup.members[0] == r43ExtSpriteAlive
                && !r43ExtSpriteGroup.contains(r43ExtSpriteDead),
            'len=' + r43ExtSpriteGroup.length + ' members=' + r43ExtSpriteGroup.members.length);
        r43ExtSpriteGroup.destroy();

        final r43ExtContainer = new FlxSpriteContainer();
        r43ExtContainer.x = 50;
        r43ExtContainer.y = 60;
        final r43ExtOwned = new FlxSprite(0, 0);
        r43ExtContainer.add(r43ExtOwned);
        final r43ExtOwnedOffsetOk = r43ExtOwned.x == 50 && r43ExtOwned.y == 60;
        r43ExtOwned.destroy();
        check('4.3 SpriteContainer 成员外部销毁清理',
            r43ExtOwnedOffsetOk && r43ExtOwned.destroyed && r43ExtOwned.container == null
                && r43ExtContainer.length == 0 && r43ExtContainer.members.length == 0
                && r43ExtContainer.group.length == 0,
            'len=' + r43ExtContainer.length + ' owned=(' + r43ExtOwned.x + ',' + r43ExtOwned.y + ')');
        r43ExtContainer.destroy();

        // 8) maxSize 动态修改：缩容销毁溢出、扩容可继续添加、负数归零。
        final r43CapGroup = new FlxTypedGroup<GroupProbe>();
        final r43Cap1 = new GroupProbe();
        final r43Cap2 = new GroupProbe();
        final r43Cap3 = new GroupProbe();
        final r43Cap4 = new GroupProbe();
        r43CapGroup.add(r43Cap1);
        r43CapGroup.add(r43Cap2);
        r43CapGroup.add(r43Cap3);
        r43CapGroup.add(r43Cap4);
        r43CapGroup.maxSize = 2;
        final r43CapShrinkOk = r43CapGroup.length == 2 && r43CapGroup.members[0] == r43Cap1
            && r43CapGroup.members[1] == r43Cap2 && !r43Cap1.destroyed && !r43Cap2.destroyed
            && r43Cap3.destroyed && r43Cap4.destroyed;
        r43CapGroup.maxSize = 4;
        final r43Cap5 = new GroupProbe();
        r43CapGroup.add(r43Cap5);
        r43CapGroup.maxSize = -5;
        final r43CapGrowOk = r43CapGroup.maxSize == 0 && r43CapGroup.length == 3
            && r43CapGroup.contains(r43Cap5);
        r43CapGroup.maxSize = 1;
        final r43CapFinalOk = r43CapGroup.length == 1 && r43CapGroup.maxSize == 1
            && r43CapGroup.members[0] == r43Cap1 && r43Cap2.destroyed && r43Cap5.destroyed;
        check('4.3 Group maxSize 动态修改',
            r43CapShrinkOk && r43CapGrowOk && r43CapFinalOk,
            'shrink=' + r43CapShrinkOk + ' grow=' + r43CapGrowOk + ' final=' + r43CapFinalOk
                + ' len=' + r43CapGroup.length);
        r43CapGroup.destroy();

        final r43CapUpdateGroup = new FlxTypedGroup<GroupProbe>();
        final r43CapUpdA = new GroupProbe();
        final r43CapUpdB = new GroupProbe();
        final r43CapUpdC = new GroupProbe();
        r43CapUpdateGroup.add(r43CapUpdA);
        r43CapUpdateGroup.add(r43CapUpdB);
        r43CapUpdateGroup.add(r43CapUpdC);
        r43CapUpdA.onUpdate = _ -> r43CapUpdateGroup.maxSize = 1;
        r43CapUpdateGroup.update(0.1);
        check('4.3 Group 遍历中修改 maxSize 延迟裁剪',
            r43CapUpdA.updateCount == 1 && r43CapUpdB.updateCount == 1 && r43CapUpdC.updateCount == 1
                && r43CapUpdateGroup.length == 1 && r43CapUpdateGroup.members[0] == r43CapUpdA
                && r43CapUpdB.destroyed && r43CapUpdC.destroyed,
            'A=' + r43CapUpdA.updateCount + ' B=' + r43CapUpdB.updateCount
                + ' C=' + r43CapUpdC.updateCount + ' len=' + r43CapUpdateGroup.length);
        r43CapUpdateGroup.destroy();

        final r43CapSpriteGroup = new FlxSpriteGroup(10, 0);
        final r43CapSpriteA = new FlxSprite(0, 0);
        final r43CapSpriteB = new FlxSprite(0, 0);
        r43CapSpriteGroup.add(r43CapSpriteA);
        r43CapSpriteGroup.add(r43CapSpriteB);
        r43CapSpriteGroup.maxSize = 1;
        check('4.3 FlxSpriteGroup maxSize 动态修改',
            r43CapSpriteGroup.length == 1 && r43CapSpriteGroup.maxSize == 1
                && !r43CapSpriteA.destroyed && r43CapSpriteB.destroyed
                && r43CapSpriteA.x == 10 && r43CapSpriteB.x == 0,
            'len=' + r43CapSpriteGroup.length + ' max=' + r43CapSpriteGroup.maxSize
                + ' a=' + r43CapSpriteA.x + ' b=' + r43CapSpriteB.x);
        r43CapSpriteGroup.destroy();

        // 9) clear 与 destroyMembers / removeAll 的语义差异。
        final r43ClearGroup = new FlxTypedGroup<GroupProbe>();
        final r43ClearA = new GroupProbe();
        final r43ClearB = new GroupProbe();
        r43ClearGroup.add(r43ClearA);
        r43ClearGroup.add(r43ClearB);
        r43ClearGroup.clear();
        final r43ClearKeepOk = r43ClearGroup.length == 0 && r43ClearGroup.members.length == 0
            && !r43ClearA.destroyed && !r43ClearB.destroyed;
        r43ClearGroup.add(r43ClearA);
        r43ClearGroup.removeAll(true);
        final r43RemoveAllDestroyOk = r43ClearGroup.length == 0 && r43ClearA.destroyed
            && !r43ClearGroup.destroyed && r43ClearA.destroyCount == 1;
        final r43ClearC = new GroupProbe();
        r43ClearGroup.add(r43ClearC);
        check('4.3 Group clear 与 destroyMembers 语义',
            r43ClearKeepOk && r43RemoveAllDestroyOk && r43ClearGroup.length == 1
                && r43ClearGroup.contains(r43ClearC),
            'keep=' + r43ClearKeepOk + ' destroy=' + r43RemoveAllDestroyOk
                + ' len=' + r43ClearGroup.length);
        r43ClearGroup.destroy();
        r43ClearB.destroy();

        final r43ClearSpriteGroup = new FlxSpriteGroup(70, 80);
        final r43ClearSpriteA = new FlxSprite(1, 2);
        final r43ClearSpriteB = new FlxSprite(3, 4);
        r43ClearSpriteGroup.add(r43ClearSpriteA);
        r43ClearSpriteGroup.add(r43ClearSpriteB);
        r43ClearSpriteGroup.clear();
        final r43SpriteClearOk = r43ClearSpriteGroup.length == 0
            && r43ClearSpriteA.x == 1 && r43ClearSpriteA.y == 2
            && r43ClearSpriteB.x == 3 && r43ClearSpriteB.y == 4
            && !r43ClearSpriteA.destroyed && !r43ClearSpriteB.destroyed;
        r43ClearSpriteGroup.add(r43ClearSpriteA);
        r43ClearSpriteGroup.destroyMembers();
        final r43SpriteDestroyMembersOk = r43ClearSpriteGroup.length == 0
            && r43ClearSpriteA.destroyed && !r43ClearSpriteGroup.destroyed
            && r43ClearSpriteA.x == 1 && r43ClearSpriteA.y == 2;
        check('4.3 FlxSpriteGroup clear / destroyMembers 语义',
            r43SpriteClearOk && r43SpriteDestroyMembersOk
                && r43ClearSpriteB.x == 3 && r43ClearSpriteB.y == 4);
        r43ClearSpriteGroup.destroy();
        r43ClearSpriteB.destroy();

        // FlxMatrix：旋转、组合与点变换。
        final matrix = new FlxMatrix();
        matrix.setRotation(Math.PI / 2);
        final transformed = matrix.transformPoint(new FlxPoint(10, 0));
        check('FlxMatrix 旋转', Math.abs(transformed.x) < 1e-6 && Math.abs(transformed.y - 10) < 1e-6,
            'point=(' + transformed.x + ',' + transformed.y + ')');

        final composed = new FlxMatrix();
        composed.multiply(new FlxMatrix(1, 0, 0, 1, 5, 7), new FlxMatrix(1, 0, 0, 1, 2, 3));
        check('FlxMatrix 组合', composed.dx == 7 && composed.dy == 10,
            'offset=(' + composed.dx + ',' + composed.dy + ')');

        // FlxMatrixSprite：没有渲染器时按普通精灵安全绘制。
        final matrixSprite = new FlxMatrixSprite(0, 0);
        matrixSprite.makeGraphic(4, 4, 0xFFFF00FF);
        matrixSprite.draw();
        check('FlxMatrixSprite 构造 / 空渲染器安全',
            matrixSprite.hasTexture && matrixSprite.matrix.m11 == 1 && matrixSprite.matrix.m22 == 1);
        matrixSprite.destroy();

        // 运动学：加速度 -> 速度 -> 位移（半隐式欧拉），阻力与限速。
        final flxMover = new FlxSprite(0, 0);
        flxMover.velocity.set(60, 0);
        flxMover.acceleration.y = 100;
        flxMover.update(0.5);
        check('FlxObject 运动学',
            Math.abs(flxMover.x - 30) < 1e-6 && Math.abs(flxMover.y - 25) < 1e-6,
            'pos=(' + flxMover.x + ',' + flxMover.y + ') vel=(' + flxMover.velocity.x + ',' + flxMover.velocity.y + ')');

        flxMover.acceleration.zero();
        flxMover.velocity.set(100, 0);
        flxMover.maxVelocity.set(10, 10);
        flxMover.updateMotion(1);
        check('FlxObject maxVelocity 限速', Math.abs(flxMover.velocity.x - 10) < 1e-6, 'vx=' + flxMover.velocity.x);

        flxMover.maxVelocity.set(10000, 10000);
        flxMover.velocity.set(100, 0);
        flxMover.acceleration.zero();
        flxMover.drag.x = 50;
        flxMover.updateMotion(1);
        check('FlxObject drag 减速', Math.abs(flxMover.velocity.x - 50) < 1e-6, 'vx=' + flxMover.velocity.x);
        flxMover.destroy();

        final hurtSprite = new FlxSprite();
        hurtSprite.hurt(0.4);
        final hurtAlive = hurtSprite.alive;
        hurtSprite.hurt(0.7);
        check('FlxObject.hurt / kill', hurtAlive && Math.abs(hurtSprite.health) < 1e-6 && !hurtSprite.alive,
            'health=' + hurtSprite.health);
        hurtSprite.revive();
        check('FlxObject.revive', hurtSprite.alive);
        hurtSprite.destroy();

        // 精灵表帧 + 动画：16x8 纹理生成 2 个 8x8 帧，10fps 循环播放。
        final sheet = BitmapData.create(16, 8, ABIBitmapAlphaMode.Premultiplied);
        sheet.fillRect(0, 0, 16, 8, 0x00, 0x80, 0x00, 0xFF);
        final animated = new FlxSprite(0, 0);
        animated.loadGraphic(sheet, true, 8, 8);
        check('FlxSprite 精灵表帧',
            animated.frames.length == 2 && animated.frameWidth == 8 && animated.width == 8 && animated.height == 8,
            'frames=' + animated.frames.length + ' size=' + animated.width + 'x' + animated.height);

        animated.animation.add('run', [0, 1], 10, true);
        animated.animation.play('run');
        animated.update(0.11);
        final advancedFrame = animated.frameIndex;
        animated.update(0.11);
        check('FlxSprite 动画推进与循环', advancedFrame == 1 && animated.frameIndex == 0 && !animated.animation.finished,
            'first=' + advancedFrame + ' loop=' + animated.frameIndex);

        animated.animation.add('reverse', [0, 1], 10, true);
        animated.animation.play('reverse', true, true);
        final reverseStart = animated.frameIndex;
        animated.update(0.11);
        check('FlxSprite 动画倒放', reverseStart == 1 && animated.frameIndex == 0, 'start=' + reverseStart + ' next=' + animated.frameIndex);

        animated.reset(5, 6);
        check('FlxSprite.reset', animated.x == 5 && animated.y == 6 && animated.frameIndex == 0 && animated.animation.curAnim == null);
        animated.destroy();
        sheet.destroy();

        // Sparrow XML 修剪帧：frameWidth/Height 是命中框尺寸，frameX/Y 是绘制偏移。
        final atlasGraphic = FlxGraphic.fromBitmapData(gge.engine.graphic.BitmapData.create(16, 16), true,
            'smoke_sparrow');
        final sparrow = FlxAtlasFrames.fromSparrow(atlasGraphic,
            '<TextureAtlas imagePath="smoke.png">'
            + '<SubTexture name="trim0000" x="0" y="0" width="10" height="12" frameX="-3" frameY="-2" frameWidth="16" frameHeight="16"/>'
            + '<SubTexture name="trim0001" x="10" y="0" width="6" height="12" frameX="-6" frameY="-2" frameWidth="16" frameHeight="16"/>'
            + '</TextureAtlas>');
        final trimmedSprite = new FlxSprite(0, 0);
        trimmedSprite.frames = sparrow;
        final firstTrimmed = trimmedSprite.frame;
        check('FlxAtlasFrames Sparrow 修剪帧尺寸/偏移', trimmedSprite.frameWidth == 16
            && trimmedSprite.frameHeight == 16 && trimmedSprite.width == 16 && trimmedSprite.height == 16
            && firstTrimmed != null && firstTrimmed.offset.x == 3 && firstTrimmed.offset.y == 2);
        trimmedSprite.animation.addByPrefix('idle', 'trim', 24, true);
        trimmedSprite.animation.play('idle');
        trimmedSprite.frameIndex = 1;
        final secondTrimmed = trimmedSprite.frame;
        check('FlxAtlasFrames 换帧不改变命中框',
            trimmedSprite.frameWidth == 16 && trimmedSprite.frameHeight == 16 && secondTrimmed != null
            && secondTrimmed.offset.x == 6 && secondTrimmed.offset.y == 2,
            'size=' + trimmedSprite.frameWidth + 'x' + trimmedSprite.frameHeight + ' offset='
            + (secondTrimmed == null ? 'null' : secondTrimmed.offset.x + ',' + secondTrimmed.offset.y));
        trimmedSprite.destroy();

        // 4.2 动画：共享定义 / 写时复制 / 状态序列化 / 结束事件 / 时间缩放 / 帧池。
        final animSheet = BitmapData.create(16, 8, ABIBitmapAlphaMode.Premultiplied);
        animSheet.fillRect(0, 0, 16, 8, 0x00, 0x80, 0x00, 0xFF);
        final animA = new FlxSprite(0, 0);
        final animB = new FlxSprite(0, 0);
        animA.loadGraphic(animSheet, true, 8, 8);
        animB.loadGraphic(animSheet, true, 8, 8);
        final walkA = animA.animation.add('walk', [0, 1], 10, true);
        final walkB = animB.animation.add('walk', [0, 1], 10, true);
        animA.animation.add('once', [0, 1], 10, false);
        animB.animation.add('once', [0, 1], 10, false);
        check('动画定义共享且状态独立',
            walkA != null && walkB != null && walkA != walkB && walkA.definition == walkB.definition
                && walkA.frames == walkB.frames && walkA.definition.refCount >= 2,
            'sameDef=' + (walkA.definition == walkB.definition) + ' sameFrames=' + (walkA.frames == walkB.frames));

        walkA.frameRate = 20;
        check('动画定义写时复制不污染其他精灵',
            walkA.frameRate == 20 && walkB.frameRate == 10 && walkA.definition != walkB.definition
                && walkA.frames == walkB.frames,
            'rateA=' + walkA.frameRate + ' rateB=' + walkB.frameRate);
        walkA.frameRate = 10;

        // 播放状态序列化往返（默认恢复不触发逐帧回调）。
        animA.animation.play('walk');
        animA.animation.timeScale = 0.5;
        animA.animation.update(0.1); // 0.1 * 0.5 = 0.05 秒，未跨帧但保留帧计时器
        var restoredCallbacks = 0;
        animB.animation.callback = (animName, animFrame, spriteFrame) -> restoredCallbacks++;
        final playbackJson = animA.animation.serializePlaybackState();
        final restoredState = animB.animation.restorePlaybackState(playbackJson);
        final restoredTimer = animB.animation.curAnim == null ? -1 : animB.animation.curAnim.frameTimer;
        check('动画播放状态序列化往返',
            restoredState && animB.animation.name == 'walk' && animB.animation.curFrame == animA.animation.curFrame
                && animB.animation.frameIndex == animA.animation.frameIndex && Math.abs(restoredTimer - 0.05) < 1e-6
                && Math.abs(animB.animation.timeScale - 0.5) < 1e-6 && restoredCallbacks == 0,
            'state=' + restoredState + ' name=' + animB.animation.name + ' timer=' + restoredTimer);
        check('动画播放状态非法 JSON 拒绝',
            !animB.animation.restorePlaybackState('{bad json') && !animB.animation.restorePlaybackState('{"version":999}'));
        animB.animation.callback = null;
        animA.animation.timeScale = 1.0;

        // 动画结束事件：finishCallback、onComplete 与单动画 onFinish 各触发一次，可重新播放复位。
        var finishCallbacks = 0;
        var completeSignals = 0;
        var animFinishSignals = 0;
        var finishedName = '';
        animA.animation.finishCallback = name -> {
            finishCallbacks++;
            finishedName = name;
        };
        final completeListener = () -> completeSignals++;
        animA.animation.onComplete.add(completeListener);
        animA.animation.play('once', true);
        final onceAnim = animA.animation.curAnim;
        final onceListener = () -> animFinishSignals++;
        onceAnim.onFinish.add(onceListener);
        animA.animation.update(0.25);
        animA.animation.update(0.25);
        check('动画结束事件只触发一次',
            finishCallbacks == 1 && completeSignals == 1 && animFinishSignals == 1
                && finishedName == 'once' && onceAnim.finishCount == 1 && onceAnim.finished,
            'finish=' + finishCallbacks + ' complete=' + completeSignals + ' anim=' + animFinishSignals
                + ' name=' + finishedName);
        animA.animation.play('once', true);
        animA.animation.update(0.25);
        check('动画重新播放后结束事件可再次触发',
            finishCallbacks == 2 && completeSignals == 2 && animFinishSignals == 2 && onceAnim.finishCount == 2
                && animA.animation.onComplete.dispatchCount == 2
                && animA.animation.onComplete.dispatchBufferAllocations == 1,
            'finish=' + finishCallbacks + ' complete=' + completeSignals + ' anim=' + animFinishSignals
                + ' dispatch=' + animA.animation.onComplete.dispatchCount + '/'
                + animA.animation.onComplete.dispatchBufferAllocations);
        animA.animation.onComplete.remove(completeListener);
        onceAnim.onFinish.remove(onceListener);
        animA.animation.finishCallback = null;

        // 时间缩放：全局 * 控制器 * 单动画；负值 / NaN 冻结（按 0）。
        final savedAnimationTimeScale = FlxG.animationTimeScale;
        FlxG.animationTimeScale = 0.5;
        animA.animation.add('scaled', [0, 1], 10, true);
        animA.animation.play('scaled', true);
        animA.animation.timeScale = 0.5;
        animA.animation.curAnim.timeScale = 1.0;
        final effectiveA = animA.animation.effectiveTimeScale;
        animA.animation.update(0.25); // 0.25 * 0.5 * 0.5 = 0.0625 < 0.1，尚未换帧
        final scaledBefore = animA.animation.curFrame;
        animA.animation.curAnim.timeScale = 2.0;
        final effectiveB = animA.animation.effectiveTimeScale;
        animA.animation.update(0.25); // 再推进 0.125，跨过一帧
        final scaledAfter = animA.animation.curFrame;
        animA.animation.timeScale = -1;
        final effectiveFrozen = animA.animation.effectiveTimeScale;
        final frozenFrame = animA.animation.curFrame;
        animA.animation.update(1.0);
        check('动画时间缩放语义明确且冻结不推进',
            Math.abs(effectiveA - 0.25) < 1e-6 && Math.abs(effectiveB - 0.5) < 1e-6
                && scaledBefore == 0 && scaledAfter == 1 && Math.abs(effectiveFrozen) < 1e-6
                && animA.animation.curFrame == frozenFrame,
            'eff=' + effectiveA + '/' + effectiveB + '/' + effectiveFrozen + ' frames=' + scaledBefore + '->'
                + scaledAfter);
        animA.animation.timeScale = 1.0;
        FlxG.animationTimeScale = savedAnimationTimeScale;

        // FlxFrame 帧池：归还后复用同一对象并重置全部字段。
        final pooledFrame = FlxFrame.acquire(1, 2, 3, 4);
        pooledFrame.name = 'pooled';
        pooledFrame.setOffset(5, 6).setSourceSize(7, 8);
        pooledFrame.index = 9;
        pooledFrame.angle = 90;
        pooledFrame.flipX = true;
        pooledFrame.duration = 0.5;
        final poolReleased = FlxFrame.release(pooledFrame);
        final reusedFrame = FlxFrame.acquire(9, 10, 11, 12);
        check('FlxFrame 帧池复用并重置字段',
            poolReleased && reusedFrame == pooledFrame && reusedFrame.x == 9 && reusedFrame.y == 10
                && reusedFrame.width == 11 && reusedFrame.height == 12 && reusedFrame.name == ''
                && reusedFrame.offset.x == 0 && reusedFrame.offset.y == 0
                && reusedFrame.sourceSize.x == 11 && reusedFrame.sourceSize.y == 12
                && reusedFrame.index == 0 && reusedFrame.angle == 0 && !reusedFrame.flipX && reusedFrame.duration == 0,
            'reused=' + (reusedFrame == pooledFrame) + ' released=' + poolReleased);
        reusedFrame.destroy();

        final pooledCollection = new gge.framework.flixel.graphic.frame.FlxFramesCollection(null,
            [FlxFrame.acquire(0, 0, 2, 2)]);
        final collectionFrame = pooledCollection.frames[0];
        pooledCollection.destroy();
        final recycledCollectionFrame = FlxFrame.acquire(5, 6, 7, 8);
        check('FlxFramesCollection.destroy 归还帧池',
            recycledCollectionFrame == collectionFrame && recycledCollectionFrame.x == 5
                && recycledCollectionFrame.width == 7,
            'same=' + (recycledCollectionFrame == collectionFrame));
        recycledCollectionFrame.destroy();

        animA.destroy();
        animB.destroy();
        animSheet.destroy();

        // 计时器：由 FlxGame.update / 测试手动推进，到点回调一次后自动移除。
        var timerTicks = 0;
        final flxTimer = FlxTimer.wait(0.2, _ -> timerTicks++);
        FlxTimer.updateAll(0.1);
        check('FlxTimer 未到时不触发', timerTicks == 0 && flxTimer.finished == false && FlxTimer.activeCount == 1,
            'ticks=' + timerTicks + ' active=' + FlxTimer.activeCount);
        FlxTimer.updateAll(0.11);
        check('FlxTimer 到点触发', timerTicks == 1 && flxTimer.finished && FlxTimer.activeCount == 0,
            'ticks=' + timerTicks + ' active=' + FlxTimer.activeCount);

        // ------------------------------------------------------------- Tween
        final tweenSprite = new FlxSprite(0, 0);
        final moveTween = FlxTween.tween(tweenSprite, {x: 100}, 1, {ease: FlxEase.linear, type: FlxTweenType.PERSIST});
        FlxTween.globalManager.update(0.5);
        check('FlxTween.tween 中途插值', Math.abs(tweenSprite.x - 50) < 1e-6, 'x=' + tweenSprite.x);
        FlxTween.globalManager.update(0.5);
        check('FlxTween.tween 到达终点',
            Math.abs(tweenSprite.x - 100) < 1e-6 && !moveTween.active && moveTween.executions == 1,
            'x=' + tweenSprite.x + ' executions=' + moveTween.executions);

        var numValue = 0.0;
        final numTween = FlxTween.num(0, 10, 1, {ease: FlxEase.linear, type: FlxTweenType.ONESHOT}, value -> numValue = value);
        FlxTween.globalManager.update(1);
        check('FlxTween.num', Math.abs(numValue - 10) < 1e-6 && numTween.executions == 1, 'value=' + numValue);

        final delayedTween = FlxTween.tween(tweenSprite, {y: 10}, 1,
            {type: FlxTweenType.PERSIST, ease: FlxEase.linear, startDelay: 0.5});
        FlxTween.globalManager.update(0.25);
        check('FlxTween.startDelay', tweenSprite.y == 0 && !delayedTween.isRunning, 'y=' + tweenSprite.y);
        FlxTween.globalManager.update(0.75);
        check('FlxTween.startDelay 之后推进', tweenSprite.y > 0, 'y=' + tweenSprite.y);
        check('FlxTween.globalManager 管理', FlxTween.globalManager.length > 0,
            'length=' + FlxTween.globalManager.length);

        final angleTween = FlxTween.angle(tweenSprite, 0, 90, 1, {ease: FlxEase.linear});
        FlxTween.globalManager.update(0.5);
        check('FlxTween.angle', Math.abs(tweenSprite.angle - 45) < 1e-4, 'angle=' + tweenSprite.angle);
        FlxTween.globalManager.update(0.5);
        check('FlxTween.angle 终点', Math.abs(tweenSprite.angle - 90) < 1e-4 && angleTween.executions == 1,
            'angle=' + tweenSprite.angle);

        final nestedTweenTarget = {point: {x: 0.0}};
        final nestedTweenValues:Dynamic = {};
        Reflect.setField(nestedTweenValues, 'point.x', 10.0);
        FlxTween.tween(nestedTweenTarget, nestedTweenValues, 1, {ease: FlxEase.linear});
        FlxTween.globalManager.update(0.5);
        check('FlxTween 点路径缓存', Math.abs(nestedTweenTarget.point.x - 5) < 1e-6,
            'x=' + nestedTweenTarget.point.x);

        var completedTweenCallbacks = 0;
        for (index in 0...32) {
            FlxTween.num(0, 1, 0.1, {ease: FlxEase.linear}, _ -> completedTweenCallbacks++);
        }
        FlxTween.globalManager.update(0.1);
        check('FlxTween 同帧集中完成', completedTweenCallbacks == 32, 'callbacks=' + completedTweenCallbacks);

        final chainSprite = new FlxSprite(0, 0);
        FlxTween.tween(chainSprite, {x: 10}, 0.5, {ease: FlxEase.linear})
            .then(FlxTween.tween(chainSprite, {x: 20}, 0.5, {ease: FlxEase.linear}));
        FlxTween.globalManager.update(0.5);
        check('FlxTween.then 第一段', Math.abs(chainSprite.x - 10) < 1e-6, 'x=' + chainSprite.x);
        FlxTween.globalManager.update(0.5);
        check('FlxTween.then 第二段', Math.abs(chainSprite.x - 20) < 1e-6, 'x=' + chainSprite.x);

        final loopSprite = new FlxSprite(0, 0);
        final loopTween = FlxTween.tween(loopSprite, {x: 10}, 0.5, {type: FlxTweenType.LOOPING, ease: FlxEase.linear});
        FlxTween.globalManager.update(0.5);
        FlxTween.globalManager.update(0.25);
        check('FlxTween LOOPING', loopTween.executions == 1 && Math.abs(loopSprite.x - 5) < 1e-6,
            'executions=' + loopTween.executions + ' x=' + loopSprite.x);
        loopTween.cancel();
        chainSprite.destroy();
        loopSprite.destroy();

        FlxTween.globalManager.clear();
        check('FlxTween.globalManager.clear', FlxTween.globalManager.length == 0);
        tweenSprite.destroy();

        // ------------------------------------------------- 4.8 Tween / Timer / Effects
        final manager48 = FlxTween.globalManager;
        manager48.clear();
        manager48.clearPool();
        manager48.resetPoolStats();
        manager48.paused = false;
        manager48.timeScale = 1;
        var tween48CompleteCount = 0;
        final tween48PoolA = FlxTween.num(0, 1, 0.1, {ease: FlxEase.linear, onComplete: function(t:FlxTween) {
            tween48CompleteCount++;
        }}, null);
        manager48.update(0.1);
        final tween48PoolOk = tween48CompleteCount == 1 && tween48PoolA.finished && !tween48PoolA.active
            && tween48PoolA.executions == 1 && tween48PoolA.inPool && tween48PoolA.onComplete == null
            && manager48.poolReturnCount >= 1 && manager48.poolSize >= 1;
        final tween48PoolB = FlxTween.num(0, 2, 0.1, {ease: FlxEase.linear}, null);
        final tween48ReuseOk = tween48PoolB == tween48PoolA && manager48.poolReuseCount >= 1;
        manager48.update(0.1);
        check('4.8 FlxTween 对象池与完成回调清理',
            tween48PoolOk && tween48ReuseOk && tween48CompleteCount == 1 && tween48PoolB.executions == 1,
            'pool=' + manager48.poolSize + ' reuse=' + manager48.poolReuseCount + ' returns=' + manager48.poolReturnCount);

        manager48.clear();
        final tween48Sprite = new FlxSprite(0, 0);
        final tween48Scaled = FlxTween.tween(tween48Sprite, {x: 100}, 1, {ease: FlxEase.linear, type: FlxTweenType.PERSIST});
        manager48.timeScale = 0.5;
        manager48.update(0.5);
        final tween48ScaleHalfOk = Math.abs(tween48Sprite.x - 25) < 1e-4;
        manager48.paused = true;
        manager48.update(0.5);
        final tween48ManagerPausedOk = Math.abs(tween48Sprite.x - 25) < 1e-4;
        manager48.paused = false;
        tween48Scaled.pause();
        manager48.update(0.5);
        final tween48LocalPausedOk = Math.abs(tween48Sprite.x - 25) < 1e-4;
        tween48Scaled.resume();
        tween48Scaled.timeScale = 2;
        manager48.update(0.25);
        final tween48TimeScaleOk = Math.abs(tween48Sprite.x - 50) < 1e-4;
        check('4.8 FlxTween 暂停与时间缩放',
            tween48ScaleHalfOk && tween48ManagerPausedOk && tween48LocalPausedOk && tween48TimeScaleOk,
            'x=' + tween48Sprite.x + ' paused=' + tween48ManagerPausedOk + ' local=' + tween48LocalPausedOk);
        tween48Scaled.cancel();
        tween48Sprite.destroy();
        manager48.timeScale = 1;

        manager48.clear();
        var tween48UpdateCalls = 0;
        final tween48Reentry = FlxTween.num(0, 10, 1, {ease: FlxEase.linear}, function(value:Float) {
            tween48UpdateCalls++;
            if (tween48UpdateCalls == 1) manager48.update(1);
        });
        final tween48LengthBeforeDup = manager48.length;
        manager48.add(tween48Reentry);
        final tween48DupOk = manager48.length == tween48LengthBeforeDup;
        manager48.update(0.1);
        final tween48ReentryOk = tween48UpdateCalls == 1 && Math.abs(tween48Reentry.value - 1) < 1e-4;
        check('4.8 FlxTween 防重复更新与重入', tween48DupOk && tween48ReentryOk,
            'calls=' + tween48UpdateCalls + ' value=' + tween48Reentry.value + ' len=' + manager48.length);
        tween48Reentry.cancel();
        manager48.clear();

        final tween48DestroySprite = new FlxSprite(0, 0);
        final tween48Destroy = FlxTween.tween(tween48DestroySprite, {x: 100}, 1, {ease: FlxEase.linear});
        final tween48BeforeDestroy = manager48.length;
        tween48DestroySprite.destroy();
        final tween48AutoCancelOk = !tween48Destroy.active && manager48.length == tween48BeforeDestroy - 1
            && !manager48.containsTweensOf(tween48DestroySprite);
        manager48.update(0.5);
        check('4.8 销毁对象自动取消关联 Tween',
            tween48DestroySprite.destroyed && tween48AutoCancelOk && Math.abs(tween48DestroySprite.x) < 1e-4,
            'active=' + tween48Destroy.active + ' len=' + manager48.length + ' x=' + tween48DestroySprite.x);

        FlxTimer.cancelAll();
        FlxTimer.globalManager.clearPool();
        FlxTimer.globalManager.resetPoolStats();
        FlxTimer.globalManager.paused = false;
        FlxTimer.globalManager.timeScale = 1;
        var timer48Ticks = 0;
        final timer48A = FlxTimer.wait(0.1, _ -> timer48Ticks++);
        FlxTimer.updateAll(0.1);
        final timer48PoolOk = timer48Ticks == 1 && timer48A.finished && timer48A.onComplete == null
            && timer48A.pooled && FlxTimer.activeCount == 0 && FlxTimer.globalManager.poolReturnCount >= 1;
        final timer48B = FlxTimer.wait(0.1, _ -> timer48Ticks += 10);
        final timer48ReuseOk = timer48B == timer48A && FlxTimer.globalManager.poolReuseCount >= 1;
        FlxTimer.updateAll(0.1);
        check('4.8 FlxTimer 对象池与完成回调清理',
            timer48PoolOk && timer48ReuseOk && timer48Ticks == 11 && timer48B.finished && timer48B.onComplete == null,
            'ticks=' + timer48Ticks + ' pool=' + FlxTimer.globalManager.poolSize + ' reuse=' + FlxTimer.globalManager.poolReuseCount);

        FlxTimer.globalManager.paused = false;
        FlxTimer.globalManager.timeScale = 0.5;
        var timer48ScaledTicks = 0;
        final timer48Scaled = FlxTimer.wait(0.4, _ -> timer48ScaledTicks++);
        FlxTimer.updateAll(0.4);
        final timer48ScaleOk = timer48ScaledTicks == 0 && !timer48Scaled.finished
            && Math.abs(timer48Scaled.elapsed - 0.2) < 1e-4;
        FlxTimer.globalManager.paused = true;
        FlxTimer.updateAll(1.0);
        final timer48PauseOk = Math.abs(timer48Scaled.elapsed - 0.2) < 1e-4;
        FlxTimer.globalManager.paused = false;
        timer48Scaled.pause();
        FlxTimer.updateAll(1.0);
        final timer48LocalPauseOk = Math.abs(timer48Scaled.elapsed - 0.2) < 1e-4;
        timer48Scaled.resume();
        timer48Scaled.timeScale = 2;
        FlxTimer.updateAll(0.2);
        final timer48ScaledDone = timer48ScaledTicks == 1 && timer48Scaled.finished;
        FlxTimer.globalManager.timeScale = 1;
        var timer48ReentryTicks = 0;
        final timer48Reentry = FlxTimer.wait(0.1, function(t:FlxTimer) {
            timer48ReentryTicks++;
            if (timer48ReentryTicks == 1) FlxTimer.updateAll(1.0);
        }, 3);
        FlxTimer.updateAll(0.1);
        final timer48ReentryOk = timer48ReentryTicks == 1 && timer48Reentry.loopsDone == 1 && !timer48Reentry.finished;
        check('4.8 FlxTimer 暂停 / 时间缩放 / 防重入',
            timer48ScaleOk && timer48PauseOk && timer48LocalPauseOk && timer48ScaledDone && timer48ReentryOk,
            'elapsed=' + timer48Scaled.elapsed + ' scale=' + timer48ScaleOk + ' reentry=' + timer48ReentryOk);
        timer48Reentry.cancel();
        FlxTimer.globalManager.paused = false;
        FlxTimer.globalManager.timeScale = 1;

        FlxFlicker.clearAll();
        FlxFlicker.globalPaused = false;
        FlxFlicker.globalTimeScale = 1;
        final flicker48Sprite = new FlxSprite(0, 0);
        var flicker48Callbacks = 0;
        final flicker48 = FlxFlicker.flicker(flicker48Sprite, 0.3, 0.1, true, false, _ -> flicker48Callbacks++);
        FlxFlicker.globalTimeScale = 0.5;
        FlxFlicker.updateAll(0.2);
        final flicker48ScaleOk = flicker48 != null && !flicker48.finished && flicker48Callbacks == 0;
        flicker48.pause();
        FlxFlicker.updateAll(0.4);
        final flicker48PauseOk = !flicker48.finished && flicker48Callbacks == 0;
        flicker48.resume();
        FlxFlicker.globalPaused = true;
        FlxFlicker.updateAll(0.4);
        final flicker48GlobalPauseOk = !flicker48.finished && flicker48Callbacks == 0;
        FlxFlicker.globalPaused = false;
        FlxFlicker.globalTimeScale = 1;
        FlxFlicker.updateAll(0.2);
        final flicker48DoneOk = flicker48Callbacks == 1 && flicker48.finished && flicker48Sprite.alpha == 1
            && FlxFlicker.getRunning(flicker48Sprite) == null;
        final flicker48Target = new FlxSprite(0, 0);
        final flicker48Destroyed = FlxFlicker.flicker(flicker48Target, 1);
        flicker48Target.destroy();
        FlxFlicker.updateAll(0.1);
        check('4.8 FlxFlicker 暂停 / 时间缩放 / 销毁清理',
            flicker48ScaleOk && flicker48PauseOk && flicker48GlobalPauseOk && flicker48DoneOk
                && flicker48Destroyed != null && flicker48Destroyed.finished,
            'callbacks=' + flicker48Callbacks + ' alpha=' + flicker48Sprite.alpha + ' destroyed=' + (flicker48Destroyed != null));
        flicker48Sprite.destroy();

        final trail48Parent = new FlxSprite(0, 0);
        final trail48 = new FlxTrail(trail48Parent, null, 2, 1, 0.3, 0.1);
        trail48.update(0.016);
        trail48Parent.destroy();
        var trail48Safe = true;
        try {
            trail48.update(0.016);
            trail48.update(0.016);
        } catch (error:Dynamic) {
            trail48Safe = false;
        }
        trail48.destroy();
        check('4.8 FlxTrail 父对象销毁防护', trail48Safe && trail48.destroyed, 'safe=' + trail48Safe);

        // ----------------------------------------------------------- Particle
        final emitter = new FlxEmitter(100, 100, 16);
        emitter.makeParticles(2, 2, 0xFF00FFFF, 16);
        final textureParticleA = emitter.members[0];
        final textureParticleB = emitter.members[1];
        check('FlxEmitter 粒子共享纹理',
            textureParticleA.graphic.handle == textureParticleB.graphic.handle
            && textureParticleA.graphic.handle.toInt() != 0,
            'handles=(' + textureParticleA.graphic.handle + ',' + textureParticleB.graphic.handle + ')');
        emitter.setXSpeed(10, 10);
        emitter.setYSpeed(0, 0);
        emitter.lifespan.set(0.5, 0.5);
        emitter.start(true, 0.1, 0);
        emitter.update(0.016);
        check('FlxEmitter 爆炸发射', emitter.countExisting == 16 && emitter.countLiving == 16,
            'existing=' + emitter.countExisting + ' living=' + emitter.countLiving);
        final firstParticle = emitter.getFirstAlive();
        check('FlxEmitter 速度 / 寿命',
            firstParticle != null && Math.abs(firstParticle.velocity.x - 10) < 1e-6
            && Math.abs(firstParticle.lifespan - 0.5) < 1e-6,
            firstParticle == null ? '(none)' : 'vx=' + firstParticle.velocity.x + ' life=' + firstParticle.lifespan);
        emitter.update(0.6);
        check('FlxParticle 寿命结束', emitter.countLiving == 0, 'living=' + emitter.countLiving);
        emitter.destroy();

        // ----------------------------------------------------------- Object Pool
        // FlxPool：复用 / 池满丢弃 / 重复归还 / 预分配 / 调小容量 / 清空与统计。
        final testPool = new FlxPool<FlxBasic>(() -> new FlxBasic(), 2);
        final poolObjA = testPool.get();
        final poolObjB = testPool.get();
        final poolInitialOk = testPool.poolSize == 0 && testPool.totalGets == 2
            && testPool.reuseCount == 0 && testPool.createCount == 2 && poolObjA != poolObjB;
        final poolPutA = testPool.put(poolObjA);
        final poolPutADup = testPool.put(poolObjA);
        final poolPutB = testPool.put(poolObjB);
        final poolPutFull = testPool.put(new FlxBasic());
        final poolFillOk = testPool.poolSize == 2 && poolPutA && !poolPutADup && poolPutB && !poolPutFull
            && testPool.totalPuts == 2 && testPool.duplicatePutCount == 1 && testPool.discardCount == 1
            && testPool.peakPoolSize == 2;
        final poolGotA = testPool.get();
        final poolGotB = testPool.get();
        final poolReuseOk = poolGotA != null && poolGotB != null && poolGotA != poolGotB
            && (poolGotA == poolObjA || poolGotA == poolObjB)
            && (poolGotB == poolObjA || poolGotB == poolObjB)
            && testPool.poolSize == 0 && testPool.reuseCount == 2 && testPool.createCount == 2;
        final poolPreAdded = testPool.preallocate(5);
        final poolPreOk = poolPreAdded == 2 && testPool.poolSize == 2 && testPool.createCount == 4;
        testPool.maxSize = 1;
        final poolTrimOk = testPool.poolSize == 1;
        final poolCleared = testPool.clear();
        testPool.resetStats();
        final poolResetOk = poolCleared == 1 && testPool.poolSize == 0 && testPool.totalGets == 0
            && testPool.totalPuts == 0 && testPool.reuseCount == 0 && testPool.createCount == 0
            && testPool.peakPoolSize == 0;
        check('FlxPool 复用与池满丢弃', poolInitialOk && poolFillOk && poolReuseOk,
            'size=' + testPool.poolSize + ' reuse=' + testPool.reuseCount + ' create=' + testPool.createCount
                + ' dup=' + testPool.duplicatePutCount + ' discard=' + testPool.discardCount);
        check('FlxPool 预分配 / 缩容 / 清空', poolPreOk && poolTrimOk && poolResetOk,
            'pre=' + poolPreAdded + ' trim=' + poolTrimOk + ' cleared=' + poolCleared);

        // FlxPoint 对象池：归还后复用同一实例；重复归还不会让同一实例被取出两次；weak 不经过池。
        FlxPoint.pool.clear();
        FlxPoint.pool.resetStats();
        final pointA = FlxPoint.get(1, 2);
        final pointB = FlxPoint.get(3, 4);
        final pointDistinct = pointA != pointB && pointA.x == 1 && pointA.y == 2
            && pointB.x == 3 && pointB.y == 4;
        final pointWeak = FlxPoint.weak(5, 6);
        final pointWeakOk = pointWeak != pointA && pointWeak != pointB && pointWeak.x == 5;
        pointA.put();
        pointA.put(); // 重复归还忽略
        final pointReused = FlxPoint.get(0, 0);
        final pointReuseOk = pointReused == pointA && pointReused.x == 0 && pointReused.y == 0
            && FlxPoint.pool.poolSize == 0 && FlxPoint.pool.reuseCount == 1
            && FlxPoint.pool.duplicatePutCount == 1;
        pointB.put();
        pointReused.put();
        final pointPoolOk = FlxPoint.pool.poolSize == 2;
        final pointReuseTotal = FlxPoint.pool.reuseCount;
        final pointDupTotal = FlxPoint.pool.duplicatePutCount;
        final pointCleared = FlxPoint.pool.clear();
        FlxPoint.pool.resetStats();
        check('FlxPoint 对象池复用', pointDistinct && pointWeakOk && pointReuseOk && pointPoolOk
            && pointCleared == 2 && FlxPoint.pool.poolSize == 0,
            'reuse=' + pointReuseTotal + ' dup=' + pointDupTotal + ' cleared=' + pointCleared);

        // FlxTypedGroup.recycle：优先轮转复用失效成员（即使不在首位），都存活时才新建。
        final recycleGroup = new FlxTypedGroup<FlxBasic>();
        final recycleObjs:Array<FlxBasic> = [];
        for (_ in 0...4) recycleObjs.push(recycleGroup.recycle(FlxBasic, () -> new FlxBasic()));
        final groupCreatedOk = recycleGroup.length == 4 && recycleGroup.recycleCount == 4
            && recycleGroup.recycleCreateCount == 4 && recycleGroup.recycleReuseCount == 0;
        recycleObjs[2].kill();
        recycleObjs[1].kill();
        final groupReused1 = recycleGroup.recycle(FlxBasic, () -> new FlxBasic());
        final groupReused2 = recycleGroup.recycle(FlxBasic, () -> new FlxBasic());
        final groupDeadReuseOk = groupReused1 != null && groupReused2 != null
            && (groupReused1 == recycleObjs[1] || groupReused1 == recycleObjs[2])
            && (groupReused2 == recycleObjs[1] || groupReused2 == recycleObjs[2])
            && groupReused1 != groupReused2 && groupReused1.exists && groupReused2.exists
            && recycleGroup.length == 4 && recycleGroup.recycleReuseCount == 2
            && recycleGroup.recycleCreateCount == 4;
        check('FlxTypedGroup.recycle 失效成员轮转复用', groupCreatedOk && groupDeadReuseOk,
            'len=' + recycleGroup.length + ' reuse=' + recycleGroup.recycleReuseCount
                + ' create=' + recycleGroup.recycleCreateCount);

        // 固定容量池满且无失效成员：按环形游标覆盖存活成员；clear 后重新填充仍能正常回收。
        final fixedGroup = new FlxTypedGroup<FlxBasic>(2);
        final fixedA = fixedGroup.recycle(FlxBasic, () -> new FlxBasic());
        final fixedB = fixedGroup.recycle(FlxBasic, () -> new FlxBasic());
        final fixedOver1 = fixedGroup.recycle(FlxBasic, () -> new FlxBasic());
        final fixedOver2 = fixedGroup.recycle(FlxBasic, () -> new FlxBasic());
        final groupOverwriteOk = fixedGroup.length == 2 && fixedGroup.recycleCreateCount == 2
            && fixedGroup.recycleOverwriteCount == 2 && fixedOver1 == fixedA && fixedOver2 == fixedB;
        fixedGroup.clear();
        final refillA = fixedGroup.recycle(FlxBasic, () -> new FlxBasic());
        final refillB = fixedGroup.recycle(FlxBasic, () -> new FlxBasic());
        final refillOver = fixedGroup.recycle(FlxBasic, () -> new FlxBasic());
        final groupClearOk = fixedGroup.length == 2 && refillA != null && refillB != null
            && refillOver != null && (refillOver == refillA || refillOver == refillB)
            && fixedGroup.recycleOverwriteCount == 3;
        check('FlxTypedGroup.recycle 固定容量环形覆盖', groupOverwriteOk && groupClearOk,
            'len=' + fixedGroup.length + ' overwrite=' + fixedGroup.recycleOverwriteCount
                + ' create=' + fixedGroup.recycleCreateCount);

        // FlxEmitter 优先复用已死亡粒子，不抢占仍存活的粒子。
        final poolEmitter = new FlxEmitter(0, 0, 3);
        poolEmitter.makeParticles(2, 2, 0xFFFFFFFF, 3);
        poolEmitter.setXSpeed(0, 0);
        poolEmitter.setYSpeed(0, 0);
        poolEmitter.lifespan.set(0, 0);
        poolEmitter.start(true, 0.1, 0);
        poolEmitter.update(0.016);
        final emitAlive0 = poolEmitter.members[0];
        final emitAlive1 = poolEmitter.members[1];
        final emitAlive2 = poolEmitter.members[2];
        emitAlive1.kill();
        final emittedAgain = poolEmitter.emitParticle();
        final emitterPoolOk = emittedAgain == emitAlive1 && emitAlive0.exists && emitAlive2.exists
            && poolEmitter.recycleReuseCount == 4;
        check('FlxEmitter 粒子池优先复用死亡粒子', emitterPoolOk,
            'same=' + (emittedAgain == emitAlive1) + ' alive=' + emitAlive0.exists + '/' + emitAlive2.exists
                + ' reuse=' + poolEmitter.recycleReuseCount);
        poolEmitter.destroy();

        // -------------------------------------------------------------- Sound
        final menuSound = Path.loadSound('./assets/music/menu.wav');
        check('Path.loadSound 外部 menu.wav', menuSound != null && menuSound.length > 0,
            menuSound == null ? '(null)' : 'length=' + menuSound.length);
        if (menuSound != null) menuSound.destroy();

        final embeddedSound = FlxG.sound.load('INTRO_SND');
        check('FlxSound 加载内嵌 WAV', embeddedSound != null && embeddedSound.length > 0,
            embeddedSound == null ? '(null)' : 'length=' + embeddedSound.length);
        if (embeddedSound != null) embeddedSound.destroy();

        final wavPath = makeTestWav();
        if (wavPath != null) {
            final clipHandle = ABIAudio.loadWav(wavPath);
            check('ABIAudio.loadWav',
                clipHandle.toInt() != 0 && Math.abs(ABIAudio.getClipDuration(clipHandle) - 0.5) < 0.01
                && ABIAudio.getClipSampleRate(clipHandle) == 22050 && ABIAudio.getClipChannels(clipHandle) == 1,
                'duration=' + ABIAudio.getClipDuration(clipHandle));
            ABIAudio.destroyClip(clipHandle);

            // 音频资源引用计数 + 播放中释放 clip（AudioSource 强引用资源继续播放）。
            final refClip = ABIAudio.loadWav(wavPath);
            var refSourceA:cpp.UInt64 = 0;
            var refSourceB:cpp.UInt64 = 0;
            var refCountOk = false;
            var releaseWhilePlayingOk = true;
            if (refClip.toInt() != 0) {
                refSourceA = ABIAudio.createSource(refClip, 1, 0, false);
                refSourceB = ABIAudio.createSource(refClip, 1, 0, false);
                refCountOk = refSourceA.toInt() != 0 && refSourceB.toInt() != 0
                    && ABIAudio.getClipSourceRefCount(refClip) == 2;
                if (refSourceA.toInt() != 0) {
                    ABIAudio.sourcePlay(refSourceA);
                    ABIAudio.sourcePause(refSourceA);
                    refCountOk = refCountOk && ABIAudio.sourceIsPaused(refSourceA)
                        && !ABIAudio.sourceIsPlaying(refSourceA);
                    ABIAudio.sourceStop(refSourceA);
                    ABIAudio.destroySource(refSourceA);
                    refSourceA = 0;
                    refCountOk = refCountOk && ABIAudio.getClipSourceRefCount(refClip) == 1;
                }
                if (refSourceB.toInt() != 0) {
                    ABIAudio.destroySource(refSourceB);
                    refSourceB = 0;
                    refCountOk = refCountOk && ABIAudio.getClipSourceRefCount(refClip) == 0;
                }
                ABIAudio.destroyClip(refClip);
            }
            if (FlxG.sound.ensureAudio()) {
                final playClip = ABIAudio.loadWav(wavPath);
                final playSource = ABIAudio.createSource(playClip, 1, 0, false);
                if (playClip.toInt() != 0 && playSource.toInt() != 0) {
                    ABIAudio.sourcePlay(playSource);
                    ABIAudio.destroyClip(playClip); // 缓存与 ABI 句柄释放，但播放源仍持有资源
                    Sys.sleep(0.06);
                    releaseWhilePlayingOk = ABIAudio.sourceIsPlaying(playSource)
                        && ABIAudio.sourceGetPosition(playSource) > 0;
                    ABIAudio.destroySource(playSource);
                } else {
                    releaseWhilePlayingOk = false;
                    if (playSource.toInt() != 0) ABIAudio.destroySource(playSource);
                    if (playClip.toInt() != 0) ABIAudio.destroyClip(playClip);
                }
            }
            check('ABIAudio 音频资源引用计数 / 播放中释放', refCountOk && releaseWhilePlayingOk,
                'refs=' + refCountOk + ' release=' + releaseWhilePlayingOk);

            final loadedSound = FlxG.sound.load(wavPath, 0.5);
            check('FlxG.sound.load', loadedSound != null && Math.abs(loadedSound.length - 500) < 10,
                loadedSound == null ? '(null)' : 'length=' + loadedSound.length);

            if (loadedSound != null) {
                if (FlxG.sound.ensureAudio()) {
                    loadedSound.play();
                    Sys.sleep(0.05);
                    check('FlxSound 播放', loadedSound.time > 0, 'time=' + loadedSound.time);

                    loadedSound.pause();
                    check('FlxSound.pause', loadedSound.paused && !loadedSound.playing);
                    loadedSound.play();
                    check('FlxSound.play 恢复', !loadedSound.paused);
                    loadedSound.stop();
                } else {
                    check('FlxSound 无音频设备安全降级', true);
                }
                loadedSound.destroy();
            }

            final loopSound = FlxG.sound.load(wavPath, 1, true);
            check('FlxSound.loopTime 默认值', loopSound != null && loopSound.loopTime == 0 && loopSound.loop == 0,
                loopSound == null ? '(null)' : 'loopTime=' + loopSound.loopTime);
            if (loopSound != null) {
                loopSound.loopTime = 400;
                check('FlxSound.loop 别名', Math.abs(loopSound.loop - 400) < 1e-6, 'loop=' + loopSound.loop);

                if (FlxG.sound.ensureAudio()) {
                    loopSound.play(true, 450);
                    Sys.sleep(0.1);
                    check('FlxSound 循环回到 loop 点', loopSound.playing && loopSound.time >= 400 && loopSound.time < 500,
                        'playing=' + loopSound.playing + ' time=' + loopSound.time);
                    loopSound.stop();
                }
                loopSound.destroy();
            }

            final group = new FlxSoundGroup(0.5);
            final playedSound = FlxG.sound.play(wavPath, 1, false, group);
            check('FlxG.sound.play', playedSound != null, playedSound == null ? '(null)' : 'group=' + group.length);
            FlxG.sound.update(0.016);
            check('FlxSoundGroup 音量', group.length == 1 && Math.abs(group.getVolume() - 0.5) < 1e-6,
                'length=' + group.length + ' volume=' + group.getVolume());

            FlxG.sound.pause();
            FlxG.sound.resume();
            FlxG.sound.stop();
            FlxG.sound.update(0.016);
            check('FlxSound autoDestroy on stop',
                playedSound != null && playedSound.destroyed && FlxG.sound.list.length == 0);

            // ------------------------------------------------------------ 4.6 Sound 专项测试

            // 实例池：销毁后的 FlxSound 被回收，下一次 load/play 优先复用。
            final poolReuseBefore = FlxG.sound.poolReuseCount;
            final poolA = FlxG.sound.load(wavPath);
            final poolB = FlxG.sound.load(wavPath);
            final poolDistinct = poolA != null && poolB != null && poolA != poolB;
            if (poolA != null) poolA.destroy();
            if (poolB != null) poolB.destroy();
            final poolStored = FlxG.sound.poolSize;
            final poolC = FlxG.sound.load(wavPath, 0.75);
            final poolReused = poolC != null && FlxG.sound.poolReuseCount >= poolReuseBefore + 1;
            final poolPopped = poolC != null && FlxG.sound.poolSize == poolStored - 1;
            if (poolC != null) poolC.destroy();
            check('4.6 FlxSound 实例池复用', poolDistinct && poolReused && poolPopped);

            // 解码资源缓存：cache/uncache 固定与解除，负载对象共享同一条目。
            final cacheBase = FlxG.sound.cachedClipCount;
            final cacheOk = FlxG.sound.cache(wavPath);
            final cachePinned = cacheOk && FlxG.sound.cachedClipCount == cacheBase + 1 && FlxG.sound.isClipCached(wavPath);
            final cacheSound = FlxG.sound.load(wavPath);
            final cacheShared = cacheSound != null && FlxG.sound.cachedClipCount == cacheBase + 1;
            if (cacheSound != null) cacheSound.destroy();
            final cacheKeptPinned = FlxG.sound.isClipCached(wavPath) && FlxG.sound.cachedClipCount == cacheBase + 1;
            final cacheUncached = FlxG.sound.uncache(wavPath) && !FlxG.sound.isClipCached(wavPath)
                && FlxG.sound.cachedClipCount == cacheBase;
            check('4.6 音频资源预加载与共享缓存',
                cachePinned && cacheShared && cacheKeptPinned && cacheUncached);

            // 同一资源的多个 FlxSound 实例共享解码数据，但各自拥有独立播放源。
            final multiBase = FlxG.sound.cachedClipCount;
            final multiA = FlxG.sound.load(wavPath);
            final multiB = FlxG.sound.load(wavPath);
            final multiShared = multiA != null && multiB != null && multiA != multiB
                && FlxG.sound.cachedClipCount == multiBase + 1;
            var multiPlayOk = true;
            if (multiA != null && multiB != null && FlxG.sound.ensureAudio()) {
                multiA.play();
                multiB.play();
                multiPlayOk = multiA.hasSource && multiB.hasSource && multiA.playing && multiB.playing;
                multiA.stop();
                multiB.stop();
            }
            if (multiA != null) multiA.destroy();
            final multiStillAlive = multiB != null && multiB.length > 0
                && FlxG.sound.cachedClipCount == multiBase + 1;
            if (multiB != null) multiB.destroy();
            check('4.6 同一资源多实例播放',
                multiShared && multiPlayOk && multiStillAlive && FlxG.sound.cachedClipCount == multiBase);

            // 音频资源引用计数：load 增加 refs、cleanup 不释放资源、destroy 递减；
            // cache 固定条目在 refs 归零后仍保留，uncache 才真正释放。
            final refBase = FlxG.sound.getClipRefCount(wavPath);
            final refSoundA = FlxG.sound.load(wavPath);
            final refSoundB = FlxG.sound.load(wavPath);
            final refLoadedOk = refSoundA != null && refSoundB != null
                && FlxG.sound.getClipRefCount(wavPath) == refBase + 2;
            if (refSoundA != null) refSoundA.cleanup(true);
            final refCleanupOk = refSoundA != null && refSoundA.length > 0
                && FlxG.sound.getClipRefCount(wavPath) == refBase + 2;
            if (refSoundA != null) refSoundA.destroy();
            final refOneOk = FlxG.sound.getClipRefCount(wavPath) == refBase + 1;
            final refPinOk = FlxG.sound.cache(wavPath) && FlxG.sound.getClipPinCount(wavPath) == 1;
            if (refSoundB != null) refSoundB.destroy();
            final refPinnedKept = FlxG.sound.isClipCached(wavPath)
                && FlxG.sound.getClipRefCount(wavPath) == refBase && FlxG.sound.getClipPinCount(wavPath) == 1;
            FlxG.sound.uncache(wavPath);
            final refUncached = !FlxG.sound.isClipCached(wavPath)
                && FlxG.sound.getClipRefCount(wavPath) == refBase && FlxG.sound.getClipPinCount(wavPath) == 0;
            check('4.6 音频资源引用计数 / 固定与解除',
                refLoadedOk && refCleanupOk && refOneOk && refPinOk && refPinnedKept && refUncached,
                'base=' + refBase + ' now=' + FlxG.sound.getClipRefCount(wavPath));

            // 命名音量组：组音量、静音、跨组移动与销毁时自动脱离。
            final groupBase = FlxG.sound.groupCount;
            final musicGroup = FlxG.sound.getGroup('music');
            final sfxGroup = FlxG.sound.createGroup('sfx', 0.4);
            final groupSound = FlxG.sound.load(wavPath, 0.5);
            var groupVolumeOk = false;
            var groupMoveOk = false;
            var groupDestroyOk = false;
            if (sfxGroup != null && groupSound != null) {
                sfxGroup.add(groupSound);
                groupVolumeOk = Math.abs(groupSound.effectiveVolume() - 0.2) < 1e-5;
                sfxGroup.muted = true;
                groupVolumeOk = groupVolumeOk && groupSound.effectiveVolume() == 0;
                sfxGroup.muted = false;

                final otherGroup = new FlxSoundGroup(0.8);
                otherGroup.add(groupSound);
                groupMoveOk = groupSound.group == otherGroup && sfxGroup.length == 0
                    && otherGroup.length == 1 && Math.abs(groupSound.effectiveVolume() - 0.4) < 1e-5;
                groupSound.destroy();
                groupDestroyOk = otherGroup.length == 0;
                otherGroup.destroy();
            }
            final sfxRemoved = FlxG.sound.removeGroup('sfx', false);
            final groupsBack = FlxG.sound.groupCount == groupBase && musicGroup == FlxG.sound.defaultMusicGroup
                && sfxGroup != null && sfxGroup.manager == null;
            check('4.6 命名音量组 / 组音量 / 自动脱离',
                groupVolumeOk && groupMoveOk && groupDestroyOk && sfxRemoved && groupsBack);

            // 多个 SoundGroup 同时存在：各自音量/静音只影响本组成员，声音有效音量 =
            // 自身音量 × 组有效音量（静音为 0），主音量不写入 effectiveVolume。
            final volumeGroupA = new FlxSoundGroup(0.5);
            final volumeGroupB = new FlxSoundGroup(0.25);
            final volumeGroupMuted = new FlxSoundGroup(0.8);
            volumeGroupMuted.muted = true;
            final volumeSoundA = FlxG.sound.load(wavPath, 0.8);
            final volumeSoundB = FlxG.sound.load(wavPath, 0.8);
            final volumeSoundC = FlxG.sound.load(wavPath, 0.8);
            var multiGroupVolumeOk = volumeSoundA != null && volumeSoundB != null && volumeSoundC != null;
            if (multiGroupVolumeOk) {
                volumeGroupA.add(volumeSoundA);
                volumeGroupB.add(volumeSoundB);
                volumeGroupMuted.add(volumeSoundC);
                multiGroupVolumeOk = Math.abs(volumeSoundA.effectiveVolume() - 0.4) < 1e-5
                    && Math.abs(volumeSoundB.effectiveVolume() - 0.2) < 1e-5
                    && volumeSoundC.effectiveVolume() == 0;
                volumeGroupB.volume = 0.5; // 仅 B 组更新：B=0.8*0.5=0.4，A 保持 0.4，C 仍静音
                multiGroupVolumeOk = multiGroupVolumeOk
                    && Math.abs(volumeSoundA.effectiveVolume() - 0.4) < 1e-5
                    && Math.abs(volumeSoundB.effectiveVolume() - 0.4) < 1e-5
                    && volumeSoundC.effectiveVolume() == 0;
                volumeGroupA.muted = true; // A=0，B/C 不受影响
                multiGroupVolumeOk = multiGroupVolumeOk && volumeSoundA.effectiveVolume() == 0
                    && Math.abs(volumeSoundB.effectiveVolume() - 0.4) < 1e-5;
                volumeGroupMuted.add(volumeSoundB); // 跨组移动：B 组清空，进入静音组有效音量为 0
                multiGroupVolumeOk = multiGroupVolumeOk && volumeGroupB.length == 0
                    && volumeGroupMuted.length == 2 && volumeSoundB.group == volumeGroupMuted
                    && volumeSoundB.effectiveVolume() == 0;
                volumeGroupMuted.muted = false; // B/C=0.8*0.8=0.64，A 仍静音
                multiGroupVolumeOk = multiGroupVolumeOk
                    && Math.abs(volumeSoundB.effectiveVolume() - 0.64) < 1e-5
                    && Math.abs(volumeSoundC.effectiveVolume() - 0.64) < 1e-5
                    && volumeSoundA.effectiveVolume() == 0;
                volumeGroupA.muted = false;
                final masterBefore = FlxG.sound.volume;
                FlxG.sound.volume = 0.3;
                multiGroupVolumeOk = multiGroupVolumeOk
                    && Math.abs(volumeSoundA.effectiveVolume() - 0.4) < 1e-5
                    && Math.abs(volumeSoundB.effectiveVolume() - 0.64) < 1e-5;
                FlxG.sound.volume = masterBefore;
            }
            volumeGroupA.destroy(true);
            volumeGroupMuted.destroy(true);
            volumeGroupB.destroy();
            check('4.6 多个 SoundGroup 音量计算与独立更新', multiGroupVolumeOk);

            // 组音量淡入淡出与 FlxSound 淡入淡出（含非有限参数防护）。
            final fadeGroup = new FlxSoundGroup(1);
            var fadeGroupDone = 0;
            fadeGroup.fadeVolume(1, 0.25, _ -> {
                fadeGroupDone++;
            });
            FlxTween.globalManager.update(1.0);
            final groupFadeOk = Math.abs(fadeGroup.volume - 0.25) < 1e-5 && fadeGroupDone == 1
                && fadeGroup.fadeTween == null;
            fadeGroup.destroy();

            final fadeSound = FlxG.sound.load(wavPath, 1);
            var fadeSoundDone = 0;
            var soundFadeOk = false;
            var soundFadeGuardOk = false;
            if (fadeSound != null) {
                fadeSound.fadeOut(0.5, 0.25, _ -> {
                    fadeSoundDone++;
                });
                FlxTween.globalManager.update(0.5);
                soundFadeOk = Math.abs(fadeSound.volume - 0.25) < 1e-5 && fadeSoundDone == 1
                    && fadeSound.fadeTween == null;

                fadeSound.fadeOut(Math.NaN, Math.NaN);
                final zeroApplied = fadeSound.volume == 0 && fadeSound.fadeTween != null;
                FlxTween.globalManager.update(0);
                soundFadeGuardOk = zeroApplied && fadeSound.fadeTween == null;
                fadeSound.destroy();
            }
            check('4.6 音量淡入淡出与非法参数防护', groupFadeOk && soundFadeOk && soundFadeGuardOk);

            // 完成事件监听器管理与实际触发（有音频设备时用 endTime 立即完成）。
            final eventSound = FlxG.sound.load(wavPath);
            var eventListenerCalls = 0;
            var eventOnCompleteCalls = 0;
            var eventFireOk = true;
            var listenerManageOk = false;
            if (eventSound != null) {
                final listener:Void->Void = () -> {
                    eventListenerCalls++;
                };
                eventSound.onComplete = () -> {
                    eventOnCompleteCalls++;
                };
                eventSound.addCompleteListener(listener);
                eventSound.addCompleteListener(listener); // 重复注册应忽略
                final addedOnce = eventSound.completeListenerCount == 1;
                final removed = eventSound.removeCompleteListener(listener);
                listenerManageOk = addedOnce && removed && eventSound.completeListenerCount == 0;
                eventSound.addCompleteListener(listener);

                if (FlxG.sound.ensureAudio()) {
                    eventSound.play(false, 0, 10);
                    eventSound.time = 50;
                    FlxG.sound.update(0.016);
                    eventFireOk = eventListenerCalls == 1 && eventOnCompleteCalls == 1
                        && eventSound.completeCount == 1 && eventSound.completed && eventSound.hasCompleted;
                } else {
                    eventFireOk = eventListenerCalls == 0 && eventOnCompleteCalls == 0;
                }
                eventSound.destroy();
            }
            check('4.6 音频完成事件 / 监听器', listenerManageOk && eventFireOk);

            // 音频设备丢失检测 + 强制恢复（复用已有源并保留播放状态）。
            final recoverySound = FlxG.sound.load(wavPath);
            var recoveryOk = true;
            if (recoverySound != null) {
                if (FlxG.sound.ensureAudio()) {
                    recoverySound.play();
                    final lossBefore = FlxG.sound.deviceLossCount;
                    ABIAudio.shutdown();
                    FlxG.sound.checkAudioDevice();
                    final lossDetected = FlxG.sound.deviceLossCount == lossBefore + 1 && !FlxG.sound.available;
                    final recovered = FlxG.sound.recoverAudioDevice(true);
                    recoveryOk = lossDetected && recovered && FlxG.sound.available
                        && ABIAudio.isAvailable() && recoverySound.hasSource;
                    if (recovered) recoverySound.stop();
                } else {
                    recoveryOk = !FlxG.sound.available;
                }
                recoverySound.destroy();
            }
            check('4.6 音频设备丢失检测与恢复', recoveryOk);

            // 原生播放源句柄：cleanup 销毁源但保留解码资源，可重新创建。
            final handleSound = FlxG.sound.load(wavPath);
            var handleOk = true;
            if (handleSound != null) {
                final hadNoSource = !handleSound.hasSource;
                if (FlxG.sound.ensureAudio()) {
                    handleSound.play();
                    final created = handleSound.hasSource;
                    handleSound.cleanup(true);
                    final cleaned = !handleSound.hasSource && handleSound.length > 0;
                    handleSound.play(true);
                    final recreated = handleSound.hasSource;
                    handleOk = hadNoSource && created && cleaned && recreated;
                } else {
                    handleSound.cleanup(true);
                    handleOk = hadNoSource && !handleSound.hasSource && handleSound.length > 0;
                }
                handleSound.destroy();
            }
            check('4.6 原生播放源销毁与重建', handleOk);

            // Haxe 游戏状态与底层 AudioSource 分离：FlxSound 不直接持有 ABI 句柄。
            final separationSound = FlxG.sound.load(wavPath);
            var separationOk = separationSound != null;
            if (separationSound != null) {
                final playback = separationSound.nativePlayback;
                separationOk = playback != null && !separationSound.hasSource && !playback.hasSource;
                separationSound.time = 75;
                separationOk = separationOk && Math.abs(separationSound.time - 75) < 1e-6;
                if (FlxG.sound.ensureAudio()) {
                    separationSound.play();
                    separationOk = separationOk && separationSound.hasSource && playback.hasSource
                        && playback.handle.toInt() != 0 && playback.isUsable()
                        && Math.abs(separationSound.time - 75) < 500;
                    separationSound.pause();
                    separationOk = separationOk && separationSound.paused && playback.isPaused();
                    separationSound.cleanup(true);
                    separationOk = separationOk && !playback.hasSource && !separationSound.hasSource
                        && separationSound.length > 0;
                    separationSound.play(true);
                    separationOk = separationOk && separationSound.hasSource;
                    separationSound.stop();
                } else {
                    separationSound.cleanup(true);
                    separationOk = separationOk && !separationSound.hasSource && separationSound.length > 0;
                }
                separationSound.destroy();
            }
            final badLoadSound = new FlxSound();
            badLoadSound.load('__g2e_missing_sound__');
            final badLoadOk = !badLoadSound.exists && badLoadSound.length == 0 && !badLoadSound.hasSource;
            badLoadSound.destroy();
            check('4.6 FlxSound 游戏状态与原生播放源分离', separationOk && badLoadOk);

            // FlxSoundGroup：组控制（暂停/恢复/停止）、音量/静音、成员脱离与销毁。
            final controlGroup = new FlxSoundGroup(1);
            final controlA = FlxG.sound.load(wavPath);
            final controlB = FlxG.sound.load(wavPath);
            var controlOk = controlA != null && controlB != null;
            if (controlA != null && controlB != null) {
                controlOk = controlGroup.add(controlA) == controlA
                    && controlGroup.add(controlA) == controlA
                    && controlGroup.contains(controlA) && controlGroup.length == 1;
                controlGroup.add(controlB);
                controlOk = controlOk && controlGroup.length == 2;
                controlGroup.volume = 0.25;
                controlGroup.muted = true;
                controlOk = controlOk && controlGroup.getVolume() == 0 && controlA.effectiveVolume() == 0;
                controlGroup.muted = false;
                controlOk = controlOk && Math.abs(controlGroup.getVolume() - 0.25) < 1e-6
                    && Math.abs(controlA.effectiveVolume() - 0.25) < 1e-6;
                if (FlxG.sound.ensureAudio()) {
                    controlB.play();
                    controlGroup.pause();
                    controlOk = controlOk && controlB.paused;
                    controlGroup.resume();
                    controlOk = controlOk && !controlB.paused;
                    controlGroup.stop();
                    controlOk = controlOk && !controlB.playing;
                }
                controlOk = controlOk && controlGroup.remove(controlA) == controlA
                    && !controlGroup.contains(controlA) && controlA.group == null
                    && Math.abs(controlA.effectiveVolume() - 1) < 1e-6
                    && controlGroup.remove(controlA) == null;
                controlGroup.destroy(true);
                controlOk = controlOk && controlGroup.destroyed && controlGroup.length == 0
                    && controlB.destroyed && controlB.group == null;
                controlGroup.volume = 0.9;
                controlOk = controlOk && Math.abs(controlGroup.volume - 0.25) < 1e-6;
                controlA.destroy();
            }
            check('4.6 FlxSoundGroup 组控制 / 音量同步 / 成员清理', controlOk);

            // FlxSoundManager 播放队列：显式入队、去重、容量限制与清空。
            final queueSoundA = FlxG.sound.load(wavPath);
            final queueSoundB = FlxG.sound.load(wavPath);
            var queueOk = queueSoundA != null && queueSoundB != null;
            if (queueSoundA != null && queueSoundB != null) {
                final queuedBase = FlxG.sound.queuedCount;
                final maxBefore = FlxG.sound.queueMaxSize;
                FlxG.sound.queueMaxSize = 1;
                final firstQueued = FlxG.sound.enqueue(queueSoundA, true, 100);
                final duplicateQueued = FlxG.sound.enqueue(queueSoundA, false, 50);
                final secondRejected = !FlxG.sound.enqueue(queueSoundB);
                queueOk = firstQueued && duplicateQueued && secondRejected
                    && queueSoundA.queued && !queueSoundB.queued
                    && FlxG.sound.queuedCount == queuedBase + 1;
                FlxG.sound.queueMaxSize = maxBefore;
                final flushed = FlxG.sound.flushQueue();
                if (flushed > 0) {
                    queueOk = queueOk && !queueSoundA.queued && queueSoundA.hasSource
                        && FlxG.sound.queuedCount == queuedBase;
                    if (queueSoundA.hasSource) queueSoundA.stop();
                } else {
                    queueOk = queueOk && queueSoundA.queued && !queueSoundA.hasSource
                        && FlxG.sound.queuedCount == queuedBase + 1;
                    final cleared = FlxG.sound.clearQueue(true);
                    queueOk = queueOk && cleared == 1 && FlxG.sound.queuedCount == queuedBase;
                }
                if (!queueSoundA.destroyed) queueSoundA.destroy();
                if (!queueSoundB.destroyed) queueSoundB.destroy();
            }
            check('4.6 FlxSoundManager 播放队列 / 容量 / 清理', queueOk);

            // 设备离线时自动排队，恢复后按代次重建并启动队列。
            ABIAudio.shutdown();
            FlxG.sound.checkAudioDevice();
            final offlineSound = FlxG.sound.load(wavPath);
            var offlineOk = offlineSound != null;
            if (offlineSound != null) {
                final offlineBefore = !FlxG.sound.available;
                offlineSound.play(false, 0, 250);
                final queuedOffline = offlineSound.queued && !offlineSound.hasSource
                    && FlxG.sound.queuedCount >= 1;
                final generationBefore = FlxG.sound.deviceGeneration;
                final recoveredOffline = FlxG.sound.recoverAudioDevice(true);
                if (recoveredOffline) {
                    offlineOk = offlineBefore && queuedOffline && FlxG.sound.available
                        && !offlineSound.queued && offlineSound.hasSource
                        && FlxG.sound.deviceGeneration == generationBefore + 1
                        && FlxG.sound.queuedCount == 0;
                    if (offlineSound.hasSource) offlineSound.stop();
                } else {
                    offlineOk = offlineBefore && queuedOffline && !FlxG.sound.available
                        && offlineSound.queued && !offlineSound.hasSource
                        && FlxG.sound.queuedCount >= 1;
                }
                FlxG.sound.clearQueue(true);
                if (!offlineSound.destroyed) offlineSound.destroy();
            }
            check('4.6 FlxSoundManager 设备离线排队与恢复重建', offlineOk);

            // 暂停/恢复与设备不可用：离线排队中的声音被暂停后应移出队列、设备恢复也不自动播放；
            // resume 从保存位置重新启动；已暂停的活动源在设备丢失恢复后仍保持暂停。
            ABIAudio.shutdown();
            FlxG.sound.checkAudioDevice();
            final offlinePaused = FlxG.sound.load(wavPath);
            var pausedOfflineOk = offlinePaused != null;
            if (offlinePaused != null) {
                final offlineBefore = !FlxG.sound.available;
                offlinePaused.play(false, 100, 450);
                final queuedOffline = offlinePaused.queued && !offlinePaused.hasSource;
                offlinePaused.pause();
                final pausedUnqueued = offlinePaused.paused && !offlinePaused.queued
                    && !offlinePaused.hasSource && FlxG.sound.queuedCount == 0;
                // 离线时 resume 重新入队；再次 pause 取消队列并保持暂停状态。
                offlinePaused.resume();
                final requeuedOffline = offlinePaused.queued && !offlinePaused.paused
                    && !offlinePaused.hasSource && FlxG.sound.queuedCount == 1;
                offlinePaused.pause();
                final pausedAgain = offlinePaused.paused && !offlinePaused.queued
                    && FlxG.sound.queuedCount == 0;
                final recoveredOffline = FlxG.sound.recoverAudioDevice(true);
                if (recoveredOffline) {
                    final stayedPaused = FlxG.sound.available && offlinePaused.paused
                        && !offlinePaused.hasSource && !offlinePaused.playing && !offlinePaused.queued;
                    offlinePaused.resume();
                    final resumedAtSaved = offlinePaused.hasSource && offlinePaused.playing
                        && !offlinePaused.paused && offlinePaused.time >= 95 && offlinePaused.time < 450;
                    pausedOfflineOk = offlineBefore && queuedOffline && pausedUnqueued
                        && requeuedOffline && pausedAgain && stayedPaused && resumedAtSaved;
                    if (offlinePaused.playing) offlinePaused.stop();
                } else {
                    final stayedPaused = !FlxG.sound.available && offlinePaused.paused
                        && !offlinePaused.hasSource && !offlinePaused.queued;
                    // 设备仍不可用：resume 重新入队等待下次恢复。
                    offlinePaused.resume();
                    pausedOfflineOk = offlineBefore && queuedOffline && pausedUnqueued
                        && requeuedOffline && pausedAgain && stayedPaused
                        && offlinePaused.queued && !offlinePaused.paused;
                }
            }
            FlxG.sound.clearQueue(true);
            if (offlinePaused != null && !offlinePaused.destroyed) offlinePaused.destroy();

            final pausedActive = FlxG.sound.load(wavPath);
            var pausedDeviceOk = true;
            if (pausedActive != null) {
                if (FlxG.sound.ensureAudio()) {
                    pausedActive.play();
                    Sys.sleep(0.03);
                    pausedActive.pause();
                    final wasPaused = pausedActive.paused && !pausedActive.playing && pausedActive.hasSource;
                    final lossBefore = FlxG.sound.deviceLossCount;
                    ABIAudio.shutdown();
                    FlxG.sound.checkAudioDevice();
                    final lossDetected = FlxG.sound.deviceLossCount == lossBefore + 1 && !FlxG.sound.available;
                    final recovered = FlxG.sound.recoverAudioDevice(true);
                    final keptPaused = recovered && FlxG.sound.available && pausedActive.paused
                        && !pausedActive.playing && pausedActive.hasSource;
                    var resumedOk = false;
                    if (recovered) {
                        pausedActive.resume();
                        resumedOk = !pausedActive.paused && pausedActive.playing;
                        if (resumedOk) pausedActive.stop();
                    }
                    pausedDeviceOk = wasPaused && lossDetected && keptPaused && resumedOk;
                } else {
                    pausedDeviceOk = !FlxG.sound.available;
                }
                pausedActive.destroy();
            }
            check('4.6 音频暂停/恢复与设备不可用状态', pausedOfflineOk && pausedDeviceOk);

            FlxG.sound.destroy(true);
            check('FlxG.sound.destroy', FlxG.sound.list.length == 0 && !FlxG.sound.available);

            try {
                sys.FileSystem.deleteFile(wavPath);
            } catch (error:Dynamic) {}
        } else {
            check('WAV 临时文件', false);
        }

        // -------------------------------------------------------------- OGG
        final oggPath = Path.resolve('./assets/music/sr2.ogg');
        final oggClip = ABIAudio.loadAudio(oggPath);
        final oggDuration = ABIAudio.getClipDuration(oggClip);
        check('ABIAudio.loadAudio 外部 OGG',
            oggClip.toInt() != 0 && oggDuration > 1 && ABIAudio.getClipSampleRate(oggClip) == 44100
            && ABIAudio.getClipChannels(oggClip) == 2,
            'duration=' + oggDuration + ' rate=' + Std.int(ABIAudio.getClipSampleRate(oggClip)) + ' channels='
            + Std.int(ABIAudio.getClipChannels(oggClip)));

        if (oggClip.toInt() != 0) {
            final oggBytes = sys.io.File.getBytes(oggPath);
            final oggMemoryClip = ABIAudio.loadAudioFromMemory(oggBytes.getData().address(0), oggBytes.length);
            check('ABIAudio.loadAudioFromMemory OGG',
                oggMemoryClip.toInt() != 0 && Math.abs(ABIAudio.getClipDuration(oggMemoryClip) - oggDuration) < 1e-3,
                'duration=' + ABIAudio.getClipDuration(oggMemoryClip));
            ABIAudio.destroyClip(oggMemoryClip);

            final oggEmbedded = new FlxSound();
            oggEmbedded.loadEmbeddedBytes(oggBytes);
            check('FlxSound.loadEmbeddedBytes OGG', Math.abs(oggEmbedded.length - oggDuration * 1000) < 0.01,
                'length=' + oggEmbedded.length);
            oggEmbedded.destroy();
        }
        ABIAudio.destroyClip(oggClip);

        final oggSound = Path.loadSound('./assets/music/sr2.ogg');
        check('Path.loadSound 外部 OGG', oggSound != null && oggSound.length > 0,
            oggSound == null ? '(null)' : 'length=' + oggSound.length);
        if (oggSound != null) oggSound.destroy();

        final brokenOgg = haxe.io.Bytes.ofString('OggS-broken-vorbis-stream');
        final brokenHandle = ABIAudio.loadAudioFromMemory(brokenOgg.getData().address(0), brokenOgg.length);
        check('ABIAudio 拒绝损坏的 OGG 数据', brokenHandle.toInt() == 0);

        // 重叠检测：AABB + 组展平。
        final overlapA = new FlxSprite(0, 0);
        overlapA.setSize(10, 10);
        final overlapB = new FlxSprite(5, 5);
        overlapB.setSize(10, 10);
        var overlapPairs = 0;
        final overlapped = FlxG.overlap(overlapA, overlapB, (_, _) -> overlapPairs++);
        overlapB.setPosition(20, 20);
        check('FlxG.overlap', overlapped && overlapPairs == 1 && !FlxG.overlap(overlapA, overlapB),
            'pairs=' + overlapPairs);
        overlapA.destroy();
        overlapB.destroy();

        final colliderA = new FlxSprite(0, 0);
        colliderA.setSize(10, 10);
        colliderA.immovable = true;
        final colliderB = new FlxSprite(8, 0);
        colliderB.setSize(10, 10);
        final collided = FlxG.collide(colliderA, colliderB);
        check('FlxG.collide 分离', collided && colliderA.x == 0 && Math.abs(colliderB.x - 10) < 1e-6,
            'ax=' + colliderA.x + ' bx=' + colliderB.x);
        colliderA.destroy();
        colliderB.destroy();

        // 回归：窗口 / 相机尚未创建时调用 screenCenter()（状态常在 Entry.run 之前构造）
        // 必须挂起请求，等相机就绪后的第一次 update 再居中，而不是静默不生效。
        final deferredCenter = new FlxSprite();
        deferredCenter.setSize(40, 20);
        deferredCenter.screenCenter();
        final deferredCenterDidNotApply = deferredCenter.x == 0 && deferredCenter.y == 0;
        flxState.add(deferredCenter);

        final flxGame = new FlxGame(320, 240, flxState, 'smoke-flixel');
        check('FlxGame 默认相机',
            FlxG.camera != null && FlxG.camera.width == 320 && FlxG.camera.height == 240
            && FlxG.cameras.defaultCamera == FlxG.camera && flxState.camera == FlxG.camera);

        // TPS / FPS 解耦：FlxGame 字段是权威值，FlxG 兼容字段双向同步。
        check('FlxGame TPS/FPS 初值',
            flxGame.updateFramerate == 60 && flxGame.drawFramerate == 60
            && FlxG.updateFramerate == 60 && FlxG.drawFramerate == 60,
            'tps=' + flxGame.updateFramerate + ' fps=' + flxGame.drawFramerate);
        FlxG.updateFramerate = 30;
        FlxG.drawFramerate = 144;
        check('FlxG 帧率写回 FlxGame',
            flxGame.updateFramerate == 30 && flxGame.drawFramerate == 144,
            'tps=' + flxGame.updateFramerate + ' fps=' + flxGame.drawFramerate);
        flxGame.setFramerate(60, 60);
        check('FlxGame.setFramerate 同步 FlxG',
            FlxG.updateFramerate == 60 && FlxG.drawFramerate == 60,
            'tps=' + FlxG.updateFramerate + ' fps=' + FlxG.drawFramerate);
        flxGame.renderFrame(0.37);
        check('FlxGame 渲染插值系数', Math.abs(FlxG.interpolationAlpha - 0.37) < 1e-6,
            'alpha=' + FlxG.interpolationAlpha);
        final camera3D:FlxCamera3D = FlxG.camera3D;
        final projectedOrigin = camera3D.project(new gge.framework.flixel.math.FlxVector3());
        check('FlxCamera3D 透视中心投影', camera3D.width == 320 && camera3D.height == 240
            && projectedOrigin != null && Math.abs(projectedOrigin.x - 160) < 1e-5
            && Math.abs(projectedOrigin.y - 120) < 1e-5 && projectedOrigin.z >= 0 && projectedOrigin.z <= 1,
            projectedOrigin == null ? 'null' : projectedOrigin.toString());
        camera3D.position.set(0, 0, 0);
        camera3D.lookAt(0, 0, -1);
        check('FlxCamera3D 拒绝相机后方点', camera3D.project(new gge.framework.flixel.math.FlxVector3(0, 0, 1)) == null);
        camera3D.position.set(0, 0, -10);
        camera3D.lookAt(0, 0, 0);
        final rayOrigin = new gge.framework.flixel.math.FlxVector3();
        final rayDirection = new gge.framework.flixel.math.FlxVector3();
        final centerRayOk = camera3D.screenToRay(160, 120, rayOrigin, rayDirection);
        final cornerDirection = new gge.framework.flixel.math.FlxVector3();
        final cornerRayOk = camera3D.screenToRay(0, 0, null, cornerDirection);
        check('FlxCamera3D screenToRay 拾取射线',
            centerRayOk && Math.abs(rayOrigin.z + 10) < 1e-5
                && Math.abs(rayDirection.x) < 1e-5 && Math.abs(rayDirection.y) < 1e-5
                && Math.abs(rayDirection.z - 1) < 1e-5
                && cornerRayOk && cornerDirection.x < 0 && cornerDirection.y > 0
                && Math.abs(cornerDirection.length - 1) < 1e-5
                && !camera3D.screenToRay(Math.NaN, 0, null, cornerDirection),
            'center=' + rayDirection.toString() + ' corner=' + cornerDirection.toString());

        final pointLight = new FlxPointLight();
        pointLight.position.set(0, 0, 0);
        pointLight.linear = 1;
        pointLight.range = 4;
        FlxG.lights3D.add(pointLight);
        final pointIntensity = pointLight.getIntensityAt(new gge.framework.flixel.math.FlxVector3(0, 0, 2));
        check('FlxPointLight 衰减与范围', Math.abs(pointIntensity - 1 / 3) < 1e-6
            && pointLight.getIntensityAt(new gge.framework.flixel.math.FlxVector3(0, 0, 4)) == 0
            && FlxG.lights3D.length == 1, 'intensity=' + pointIntensity);

        final spotLight = new FlxSpotLight();
        spotLight.direction.set(0, 0, 1);
        spotLight.innerAngle = 10;
        spotLight.outerAngle = 20;
        check('FlxSpotLight 锥角', spotLight.getIntensityAt(new gge.framework.flixel.math.FlxVector3(0, 0, 5)) > 0
            && spotLight.getIntensityAt(new gge.framework.flixel.math.FlxVector3(5, 0, 5)) == 0);
        final directionalLight = new FlxDirectionalLight();
        check('FlxDirectionalLight 全局强度', directionalLight.getIntensityAt(new gge.framework.flixel.math.FlxVector3()) == 1);
        directionalLight.destroy();
        spotLight.destroy();

        // 相机坐标：scroll=(100,50), zoom=2 时 scroll 点映射到视口左上角。
        final flxCamera = FlxG.camera;
        flxCamera.scroll.set(100, 50);
        flxCamera.zoom = 2;
        final cameraTopLeft = flxCamera.worldToScreen(100, 50);
        final cameraWorld = flxCamera.screenToWorld(20, 20);
        check('FlxCamera 坐标换算',
            Math.abs(cameraTopLeft.x) < 1e-6 && Math.abs(cameraTopLeft.y) < 1e-6
            && Math.abs(cameraWorld.x - 110) < 1e-6 && Math.abs(cameraWorld.y - 60) < 1e-6,
            'screen=' + cameraTopLeft + ' world=' + cameraWorld);

        // 跟随：目标中心对齐视口中心。
        final followTarget = new FlxSprite(500, 300);
        followTarget.setSize(16, 16);
        flxCamera.zoom = 1;
        flxCamera.scroll.set(0, 0);
        flxCamera.follow(followTarget);
        flxCamera.update(1);
        check('FlxCamera.follow', Math.abs(flxCamera.scroll.x - 348) < 1e-6 && Math.abs(flxCamera.scroll.y - 188) < 1e-6,
            'scroll=' + flxCamera.scroll);

        flxCamera.setBounds(0, 0, 1000, 1000);
        followTarget.setPosition(5000, 5000);
        flxCamera.update(1);
        check('FlxCamera 边界限制',
            Math.abs(flxCamera.scroll.x - 680) < 1e-6 && Math.abs(flxCamera.scroll.y - 760) < 1e-6,
            'scroll=' + flxCamera.scroll);
        flxCamera.clearBounds();
        flxCamera.unfollow();
        flxCamera.scroll.set(0, 0);
        followTarget.destroy();

        final stateCamera = new FlxCamera();
        stateCamera.resize(320, 240);
        final stateCameraTarget = new FlxSprite(500, 300);
        stateCameraTarget.setSize(16, 16);
        stateCamera.follow(stateCameraTarget);
        flxState.camera = stateCamera;

        flxGame.update(0.25);
        check('FlxGame 初始状态', FlxG.game == flxGame && flxState.updateCount == 2 && flxState.enterCount == 1,
            'updates=' + flxState.updateCount + ' enters=' + flxState.enterCount);
        check('screenCenter 延迟到相机就绪后居中',
            deferredCenterDidNotApply && deferredCenter.x == 140 && deferredCenter.y == 110,
            'before=' + deferredCenterDidNotApply + ' pos=' + deferredCenter.x + ',' + deferredCenter.y);
        check('FlxState.camera 驱动状态相机更新', Math.abs(stateCamera.scroll.x - 348) < 1e-6
            && Math.abs(stateCamera.scroll.y - 188) < 1e-6,
            'scroll=' + stateCamera.scroll);
        stateCameraTarget.destroy();
        stateCamera.destroy();
        flxState.camera = null;

        final secondState = new SmokeFlxState();
        FlxG.switchState(secondState);
        flxGame.update(0.125);
        check('FlxG.switchState 延迟切换',
            FlxG.state == secondState && secondState.updateCount == 1,
            'updates=' + secondState.updateCount);
        check('FlxG.state 指向当前状态', FlxG.state == secondState);
        check('FlxG.switchState 旧状态成员已销毁', flxState.destroyed && flxSprite.destroyedByState);

        final previousState = FlxG.state;
        FlxG.resetState();
        flxGame.update(0.1);
        check('FlxG.resetState',
            FlxG.state != null && FlxG.state != previousState && Std.isOfType(FlxG.state, SmokeFlxState));

        // 回归：状态在 create() 中打开子状态并立刻请求切换时，尚未应用的子状态属于旧状态，
        // 必须随旧状态一并丢弃；否则原生侧会在旧状态销毁后才应用它，留下已销毁的 SubState，
        // 父状态（以及输入轮询）会永远停止。
        final fourthState = new SmokeFlxState();
        final switchingState = new SmokeSwitchState();
        switchingState.nextState = fourthState;
        FlxG.switchState(switchingState);
        flxGame.update(0.1);
        final staleSubState = switchingState.openedSubState;
        flxGame.update(0.1);
        check('状态切换丢弃待应用子状态',
            staleSubState != null && staleSubState.destroyed && FlxG.state == fourthState,
            'destroyed=' + (staleSubState != null ? staleSubState.destroyed : null));
        check('旧状态子状态不阻塞新状态 update', fourthState.updateCount == 1,
            'updates=' + fourthState.updateCount);
        flxGame.update(0.1);
        check('新状态继续 update', fourthState.updateCount == 2, 'updates=' + fourthState.updateCount);

        final reusableSubState = new FlxSubState();
        final reusableSprite = new FlxSprite();
        reusableSprite.makeGraphic(8, 8, 0xFFFFFFFF);
        reusableSubState.add(reusableSprite);
        fourthState.openSubState(reusableSubState);
        flxGame.update(0.1);
        final reusableHandle = reusableSubState.nativeState.handle;
        reusableSubState.close();
        flxGame.update(0.1);
        check('关闭子状态保留成员与 native handle',
            !reusableSubState.destroyed && !reusableSprite.destroyed
            && reusableSprite.hasTexture
            && reusableSubState.nativeState.handle == reusableHandle);
        check('关闭后子状态不再占用焦点（closing=true）',
            reusableSubState.closing && !fourthState.subStateHasFocus && fourthState.subState == null);
        fourthState.openSubState(reusableSubState);
        flxGame.update(0.1);
        check('关闭后重新打开复用子状态与图片成员',
            fourthState.subState == reusableSubState && !reusableSubState.destroyed
            && !reusableSprite.destroyed && reusableSprite.hasTexture
            && reusableSubState.nativeState.handle == reusableHandle);
        check('重新打开复用子状态复位 closing 并恢复焦点',
            !reusableSubState.closing && fourthState.subStateHasFocus);

        // 回归：父状态在子状态打开期间继续 update（updateWhileSubState）时，
        // 再次 openSubState 替换活跃子状态。旧子状态必须交由原生 StateManager 统一销毁；
        // 若 Haxe 侧提前 destroy 掉仍被原生 SubState 持有的对象，下一帧访问已释放
        // 内存会直接导致进程退出。
        final replacingState = new FlxState();
        replacingState.updateWhileSubState = true;
        FlxG.switchState(replacingState);
        flxGame.update(0.1);

        final replacedSubState = new SmokeSubState();
        final replacementSubState = new SmokeSubState();
        replacingState.openSubState(replacedSubState);
        flxGame.update(0.1);
        check('updateWhileSubState 下子状态正常打开',
            replacingState.subState == replacedSubState && replacedSubState.updateCount == 1,
            'updates=' + replacedSubState.updateCount);

        replacingState.openSubState(replacementSubState);
        flxGame.update(0.1);
        check('替换活跃子状态后旧子状态被销毁且新子状态继续 update',
            replacingState.subState == replacementSubState && !replacementSubState.destroyed
            && replacedSubState.destroyed && replacedSubState.nativeState == null
            && replacementSubState.updateCount == 1,
            'oldDestroyed=' + replacedSubState.destroyed + ' newUpdates=' + replacementSubState.updateCount);
        flxGame.update(0.1);
        check('替换后父状态与子状态继续 update',
            replacementSubState.updateCount == 2, 'updates=' + replacementSubState.updateCount);

        // 已被替换的旧子状态延迟触发 close() 不应误关当前子状态。
        replacedSubState.close();
        flxGame.update(0.1);
        check('被替换子状态的 close 不影响新子状态',
            replacingState.subState == replacementSubState && !replacementSubState.destroyed
            && replacementSubState.updateCount == 3,
            'sub=' + (replacingState.subState == replacementSubState) + ' updates=' + replacementSubState.updateCount);

        // 焦点规则：子状态打开时占用焦点；进入关闭阶段立即释放给父状态；
        // 重新打开（含复用同一实例）后焦点回到子状态。
        check('打开的子状态占用焦点', replacingState.subStateHasFocus && !replacementSubState.closing);
        replacementSubState.closing = true;
        check('子状态进入关闭阶段后焦点回到父状态', !replacingState.subStateHasFocus);
        replacementSubState.close();
        flxGame.update(0.1);
        check('子状态关闭后父状态可继续操作',
            replacingState.subState == null && !replacingState.subStateHasFocus && replacementSubState.closing);
        replacingState.openSubState(replacementSubState);
        flxGame.update(0.1);
        check('重新打开同一子状态后焦点回到子状态',
            replacingState.subState == replacementSubState && !replacementSubState.closing
            && replacingState.subStateHasFocus && !replacementSubState.destroyed);

        // 子状态生命周期完善：回调、persistent 保留、同帧关闭/打开顺序与重复打开保护。
        var lifecycleOpened = 0;
        var lifecycleClosed = 0;
        replacementSubState.openCallback = () -> lifecycleOpened++;
        replacementSubState.closeCallback = () -> lifecycleClosed++;
        replacementSubState.close();
        flxGame.update(0.1);
        final closedCallbackOnce = lifecycleClosed == 1 && lifecycleOpened == 0;
        replacingState.openSubState(replacementSubState);
        final openedDeferred = lifecycleOpened == 0;
        flxGame.update(0.1);
        check('子状态 openCallback/closeCallback 生命周期',
            closedCallbackOnce && openedDeferred && lifecycleClosed == 1 && lifecycleOpened == 1
                && replacingState.subState == replacementSubState && !replacementSubState.closing,
            'opened=' + lifecycleOpened + ' closed=' + lifecycleClosed + ' deferred=' + openedDeferred);
        replacementSubState.openCallback = null;
        replacementSubState.closeCallback = null;

        final persistentParent = new SmokeFlxState();
        FlxG.switchState(persistentParent);
        flxGame.update(0.1);
        final persistentSub = new SmokeSubState();
        persistentSub.persistentUpdate = true; // 父状态默认 updateWhileSubState=false 不应覆盖它
        persistentParent.openSubState(persistentSub);
        flxGame.update(0.1);
        check('子状态自身 persistentUpdate 不被父状态默认值覆盖',
            persistentParent.updateCount == 2 && persistentSub.updateCount == 1
                && !persistentParent.updateWhileSubState,
            'parent=' + persistentParent.updateCount + ' sub=' + persistentSub.updateCount);
        persistentParent.closeSubState();
        flxGame.update(0.1);
        check('父状态 closeSubState 触发子状态关闭',
            persistentParent.subState == null && !persistentParent.subStateHasFocus && persistentSub.closing,
            'cleared=' + (persistentParent.subState == null));

        final raceParent = new SmokeFlxState();
        FlxG.switchState(raceParent);
        flxGame.update(0.1);
        final raceA = new SmokeSubState();
        final raceB = new SmokeSubState();
        raceParent.openSubState(raceA);
        flxGame.update(0.1);
        raceA.close();
        raceParent.openSubState(raceB); // 同帧关闭旧子状态并打开新子状态
        flxGame.update(0.1);
        check('同帧 close 旧子状态后 open 新子状态',
            raceParent.subState == raceB && !raceB.destroyed && raceA.destroyed
                && raceParent.subStateHasFocus && raceB.updateCount == 1,
            'sub=' + (raceParent.subState == raceB) + ' aDestroyed=' + raceA.destroyed
                + ' bUpdates=' + raceB.updateCount);

        // 已有活跃子状态时关闭请求尚未应用又重新打开同一实例：取消关闭。
        raceB.close();
        raceParent.openSubState(raceB);
        flxGame.update(0.1);
        check('closing 中子状态重新打开取消关闭请求',
            raceParent.subState == raceB && !raceB.closing && !raceB.destroyed
                && raceParent.subStateHasFocus && raceB.updateCount == 2,
            'sub=' + (raceParent.subState == raceB) + ' closing=' + raceB.closing
                + ' updates=' + raceB.updateCount);

        // 活跃子状态属于当前父状态，另一个父状态不能重复打开它。
        final otherParent = new SmokeFlxState();
        otherParent.openSubState(raceB);
        check('拒绝在其它父状态重复打开活跃子状态',
            raceParent.subState == raceB && !raceB.destroyed && otherParent.subState == null
                && !otherParent.subStateHasFocus,
            'other=' + (otherParent.subState == raceB));

        // 先 open 新子状态再立即 close：取消待应用的 pending，并关闭当前活跃子状态。
        final cancelParent = new SmokeFlxState();
        FlxG.switchState(cancelParent);
        flxGame.update(0.1);
        final cancelActive = new SmokeSubState();
        cancelParent.openSubState(cancelActive);
        flxGame.update(0.1);
        final cancelPending = new SmokeSubState();
        cancelParent.openSubState(cancelPending);
        cancelParent.closeSubState();
        flxGame.update(0.1);
        check('同帧 open 后 close 取消 pending 并关闭活跃子状态',
            cancelParent.subState == null && !cancelParent.subStateHasFocus
                && cancelPending.destroyed && !cancelActive.destroyed && cancelActive.closing,
            'pendingDestroyed=' + cancelPending.destroyed + ' activeDestroyed=' + cancelActive.destroyed
                + ' activeClosing=' + cancelActive.closing);

        // tpsAffected=false：跳过 TPS 逻辑步，改由 renderFrame 的真实 elapsed 驱动。
        replacementSubState.close();
        flxGame.update(0.1);
        final renderState = new SmokeRenderState();
        FlxG.switchState(renderState);
        flxGame.update(0.1);
        check('tpsAffected=false 状态跳过逻辑步 update',
            FlxG.state == renderState && renderState.updateCount == 0,
            'updates=' + renderState.updateCount);
        flxGame.renderFrame(0.5, 0.125);
        check('tpsAffected=false 状态由渲染帧更新并接收真实 elapsed',
            renderState.updateCount == 1 && Math.abs(renderState.lastElapsed - 0.125) < 1e-6,
            'updates=' + renderState.updateCount + ' elapsed=' + renderState.lastElapsed);
        flxGame.update(0.1);
        check('TPS 变化不影响渲染帧驱动状态', renderState.updateCount == 1,
            'updates=' + renderState.updateCount);
        flxGame.renderFrame(0.5, 0.25);
        check('tpsAffected=false 状态累计真实 elapsed',
            renderState.updateCount == 2 && Math.abs(renderState.totalElapsed - 0.375) < 1e-6,
            'total=' + renderState.totalElapsed);

        // 应用级暂停：停止 TPS 游戏逻辑，但状态请求与渲染驱动的界面仍可处理。
        final pausedState = new SmokeFlxState();
        FlxG.switchState(pausedState);
        flxGame.update(0.1);
        check('FlxGame 暂停测试状态激活', FlxG.state == pausedState && pausedState.updateCount == 1,
            'updates=' + pausedState.updateCount);
        flxGame.paused = true;
        flxGame.update(0.1);
        check('FlxGame.paused 暂停游戏逻辑更新', pausedState.updateCount == 1,
            'updates=' + pausedState.updateCount);
        final pausedNextState = new SmokeFlxState();
        FlxG.switchState(pausedNextState);
        flxGame.update(0.1);
        check('FlxGame.paused 仍处理界面状态切换请求',
            FlxG.state == pausedNextState && pausedNextState.updateCount == 0,
            'state=' + (FlxG.state == pausedNextState) + ' updates=' + pausedNextState.updateCount);
        flxGame.paused = false;
        flxGame.update(0.1);
        check('FlxGame.paused 恢复后逻辑继续更新', pausedNextState.updateCount == 1,
            'updates=' + pausedNextState.updateCount);

        flxGame.paused = true;
        final pausedRenderState = new SmokeRenderState();
        FlxG.switchState(pausedRenderState);
        flxGame.update(0.1);
        check('FlxGame.paused 下渲染驱动界面可切入',
            FlxG.state == pausedRenderState && pausedRenderState.updateCount == 0,
            'state=' + (FlxG.state == pausedRenderState) + ' updates=' + pausedRenderState.updateCount);
        flxGame.renderFrame(0.5, 0.125);
        check('FlxGame.paused 保留界面渲染帧更新',
            pausedRenderState.updateCount == 1 && Math.abs(pausedRenderState.lastElapsed - 0.125) < 1e-6,
            'updates=' + pausedRenderState.updateCount + ' elapsed=' + pausedRenderState.lastElapsed);
        flxGame.paused = false;

        // 失焦 / 自动暂停 / 最小化：信号、状态钩子与渲染帧跳过。
        FlxG.autoPause = true;
        final focusState = new SmokeFlxState();
        FlxG.switchState(focusState);
        flxGame.update(0.1);
        var focusLostSignals = 0;
        var focusGainedSignals = 0;
        final focusLostListener = () -> focusLostSignals++;
        final focusGainedListener = () -> focusGainedSignals++;
        FlxG.signals.focusLost.add(focusLostListener);
        FlxG.signals.focusGained.add(focusGainedListener);
        final focusUpdateBefore = focusState.updateCount;
        flxGame.applyFocus(false);
        flxGame.update(0.1);
        check('FlxGame 失焦自动暂停与焦点钩子',
            flxGame.focusLost && flxGame.autoPaused && flxGame.logicPaused
                && focusState.focusLostCount == 1 && focusLostSignals == 1 && focusGainedSignals == 0
                && focusState.updateCount == focusUpdateBefore,
            'focusLost=' + flxGame.focusLost + ' auto=' + flxGame.autoPaused
                + ' updates=' + focusState.updateCount + ' lostCalls=' + focusState.focusLostCount);
        flxGame.applyFocus(true);
        flxGame.update(0.1);
        check('FlxGame 恢复焦点解除自动暂停',
            !flxGame.focusLost && !flxGame.autoPaused && !flxGame.logicPaused
                && focusState.focusGainedCount == 1 && focusGainedSignals == 1
                && focusState.updateCount == focusUpdateBefore + 1,
            'updates=' + focusState.updateCount + ' gained=' + focusState.focusGainedCount);
        FlxG.autoPause = false;
        flxGame.applyFocus(false);
        flxGame.update(0.1);
        check('FlxG.autoPause=false 失焦不暂停逻辑',
            flxGame.focusLost && !flxGame.autoPaused && !flxGame.logicPaused
                && focusState.updateCount == focusUpdateBefore + 2,
            'updates=' + focusState.updateCount);
        flxGame.applyFocus(true);
        FlxG.autoPause = true;
        FlxG.signals.focusLost.remove(focusLostListener);
        FlxG.signals.focusGained.remove(focusGainedListener);

        final minRenderState = new SmokeRenderState();
        FlxG.switchState(minRenderState);
        flxGame.update(0.1);
        var preDrawCount = 0;
        final preDrawListener = () -> preDrawCount++;
        FlxG.signals.preDraw.add(preDrawListener);
        flxGame.applyMinimized(true);
        flxGame.update(0.1);
        flxGame.renderFrame(0.5, 0.25);
        check('FlxGame 最小化暂停逻辑并跳过渲染帧',
            flxGame.minimized && flxGame.autoPaused && minRenderState.updateCount == 0 && preDrawCount == 0,
            'min=' + flxGame.minimized + ' auto=' + flxGame.autoPaused
                + ' updates=' + minRenderState.updateCount + ' preDraw=' + preDrawCount);
        flxGame.applyMinimized(false);
        flxGame.renderFrame(0.5, 0.25);
        FlxG.signals.preDraw.remove(preDrawListener);
        check('FlxGame 取消最小化后恢复逻辑与渲染',
            !flxGame.minimized && !flxGame.autoPaused && minRenderState.updateCount == 1 && preDrawCount == 1,
            'updates=' + minRenderState.updateCount + ' preDraw=' + preDrawCount);

        flxGame.shutdown();
        check('FlxGame.shutdown',
            FlxG.game == null && FlxG.rendererHandle.toInt() == 0 && FlxG.camera == null && FlxG.state == null
            && FlxG.cameras.list.length == 0 && !flxGame.paused);

        // ------------------------------------------------------- Input / Power
        check('Input 单例', Input.window.toInt() == 0 && !Input.isKeyDown(0x41) && Input.textInput == '',
            'mouse=(' + Input.mouseX + ',' + Input.mouseY + ')');

        check('FlxG.keys 无窗口安全',
            !FlxG.keys.pressed.A && !FlxG.keys.justPressed.SPACE && !FlxG.keys.anyPressed([FlxKey.A, FlxKey.B]),
            'A=' + FlxG.keys.pressed.A);
        check('FlxG.mouse 无窗口安全',
            FlxG.mouse.x == 0 && FlxG.mouse.y == 0 && !FlxG.mouse.pressed && !FlxG.mouse.justPressed);

        // ------------------------------------------------------------ 4.4 Input 专项测试

        // 确保鼠标逻辑坐标处于非信箱状态（前序/后续用例可能改过全局 scale）。
        FlxG.scale = 1;
        FlxG.offsetX = 0;
        FlxG.offsetY = 0;

        // 1) FlxInput 边沿状态机：重复 press/release 不吞边沿，update 单向老化。
        final inputProbe = new FlxInput<Int>(1);
        final inputInitialReleased = inputProbe.released && !inputProbe.pressed
            && !inputProbe.justPressed && !inputProbe.justReleased;
        inputProbe.press();
        final inputPressedOk = inputProbe.justPressed && inputProbe.pressed
            && !inputProbe.released && !inputProbe.justReleased;
        inputProbe.press();
        final inputRepeatPressOk = inputProbe.justPressed && inputProbe.pressed;
        inputProbe.update();
        final inputPressedHeldOk = inputProbe.pressed && !inputProbe.justPressed && !inputProbe.released;
        inputProbe.release();
        final inputReleasedEdgeOk = inputProbe.justReleased && inputProbe.released
            && !inputProbe.pressed && !inputProbe.justPressed;
        inputProbe.release();
        final inputRepeatReleaseOk = inputProbe.justReleased && inputProbe.released;
        inputProbe.update();
        final inputReleasedOk = inputProbe.released && !inputProbe.justReleased;
        inputProbe.press();
        inputProbe.reset();
        check('4.4 FlxInput 边沿状态机',
            inputInitialReleased && inputPressedOk && inputRepeatPressOk && inputPressedHeldOk
                && inputReleasedEdgeOk && inputRepeatReleaseOk && inputReleasedOk
                && inputProbe.released && !inputProbe.pressed && !inputProbe.justPressed
                && inputProbe.hasState(FlxInputState.RELEASED),
            'initial=' + inputInitialReleased + ' pressed=' + inputPressedOk
                + ' repeatPress=' + inputRepeatPressOk + ' held=' + inputPressedHeldOk
                + ' release=' + inputReleasedEdgeOk + ' repeatRelease=' + inputRepeatReleaseOk);

        // 2) 键盘快照 / 边沿 / 多键组合 / 多逻辑步锁存。
        FlxG.inputs.clearBindings();
        FlxG.inputs.resetInputs();
        FlxG.keys.applySnapshot([FlxKey.A, FlxKey.B], [FlxKey.A], []);
        final keysFirstSnapshotOk = FlxG.keys.pressed.A && FlxG.keys.pressed.B
            && FlxG.keys.justPressed.A && !FlxG.keys.justPressed.B
            && !FlxG.keys.justReleased.A
            && FlxG.keys.allPressed([FlxKey.A, FlxKey.B])
            && FlxG.keys.allJustPressed([FlxKey.A])
            && !FlxG.keys.allJustPressed([FlxKey.A, FlxKey.B])
            && FlxG.keys.anyJustPressed([FlxKey.B, FlxKey.A])
            && FlxG.keys.nonePressed([FlxKey.Z])
            && FlxG.keys.checkStatus(FlxKey.A, FlxInputState.JUST_PRESSED)
            && FlxG.keys.checkStatus(FlxKey.B, FlxInputState.PRESSED);
        check('4.4 FlxKeys 快照 / 边沿 / 多键组合', keysFirstSnapshotOk,
            'A=' + FlxG.keys.pressed.A + ' B=' + FlxG.keys.pressed.B
                + ' justA=' + FlxG.keys.justPressed.A + ' justB=' + FlxG.keys.justPressed.B);

        FlxG.inputs.clearRenderEdges();
        FlxG.keys.applySnapshot([FlxKey.A], [FlxKey.A], []);
        FlxG.keys.beginUpdate();
        FlxG.keys.beginUpdate(); // 同一输入帧的后续逻辑步：逻辑边沿清空，但渲染锁存仍保留
        final keysClearedSecondStep = FlxG.keys.pressed.A && !FlxG.keys.justPressed.A;
        FlxG.keys.beginRenderUpdate();
        final keysRenderLatchVisible = FlxG.keys.justPressed.A && FlxG.keys.pressed.A;
        FlxG.keys.endRenderUpdate();
        final keysRenderRestored = !FlxG.keys.justPressed.A && FlxG.keys.pressed.A;
        check('4.4 FlxKeys 多逻辑步边沿锁存与渲染帧消费',
            keysClearedSecondStep && keysRenderLatchVisible && keysRenderRestored,
            'step2=' + keysClearedSecondStep + ' render=' + keysRenderLatchVisible
                + ' restored=' + keysRenderRestored);

        // 3) 鼠标快照 / 相对位移 / 滚轮 / 扩展按键 / 渲染帧累积。
        FlxG.inputs.clearRenderEdges();
        FlxG.mouse.applySnapshot(100, 50, 8, -3, 1.0, [ABIMouseButton.Left], [ABIMouseButton.Left], []);
        final mouseSnapshotOk = FlxG.mouse.screenX == 100 && FlxG.mouse.screenY == 50
            && FlxG.mouse.deltaScreenX == 8 && FlxG.mouse.deltaScreenY == -3
            && FlxG.mouse.deltaX == 8 && FlxG.mouse.deltaY == -3
            && FlxG.mouse.justMoved && FlxG.mouse.pressed && FlxG.mouse.justPressed
            && FlxG.mouse.pressedLeft && FlxG.mouse.justPressedLeft
            && FlxG.mouse.wheel == 1 && FlxG.mouse.wheelDelta == 1.0
            && FlxG.mouse.scrolledUp && FlxG.mouse.justScrolled;
        check('4.4 FlxMouse 快照 / 相对位移 / 滚轮 / 按键', mouseSnapshotOk,
            'pos=(' + FlxG.mouse.screenX + ',' + FlxG.mouse.screenY + ') delta=('
                + FlxG.mouse.deltaScreenX + ',' + FlxG.mouse.deltaScreenY + ') wheel=' + FlxG.mouse.wheel);

        FlxG.inputs.clearRenderEdges();
        FlxG.mouse.applySnapshot(0, 0, 3, 4, 0.5);
        FlxG.mouse.applySnapshot(0, 0, 7, -2, 0.5);
        final mouseLogicDeltaOk = FlxG.mouse.deltaScreenX == 7 && FlxG.mouse.deltaScreenY == -2
            && FlxG.mouse.wheelDelta == 0.5;
        FlxG.mouse.beginRenderUpdate();
        final mouseRenderAccumulatedOk = FlxG.mouse.deltaScreenX == 10 && FlxG.mouse.deltaScreenY == 2
            && FlxG.mouse.wheelDelta == 1.0 && FlxG.mouse.wheel == 1;
        FlxG.mouse.endRenderUpdate();
        final mouseRenderRestoredOk = FlxG.mouse.deltaScreenX == 7 && FlxG.mouse.deltaScreenY == -2
            && FlxG.mouse.wheelDelta == 0.5;
        check('4.4 FlxMouse 多逻辑步相对位移 / 滚轮累积',
            mouseLogicDeltaOk && mouseRenderAccumulatedOk && mouseRenderRestoredOk,
            'logic=' + mouseLogicDeltaOk + ' accumulated=' + mouseRenderAccumulatedOk
                + ' restored=' + mouseRenderRestoredOk);

        FlxG.mouse.applySnapshot(5, 6, 0, 0, 0, [ABIMouseButton.X1], [ABIMouseButton.X1], []);
        final mouseX1Ok = FlxG.mouse.pressedX1 && FlxG.mouse.justPressedX1
            && !FlxG.mouse.pressedX2 && !FlxG.mouse.justMoved;
        FlxG.mouse.applySnapshot(5, 6, 0, 0, 0, null, null, [ABIMouseButton.X1]);
        final mouseX1ReleaseOk = !FlxG.mouse.pressedX1 && FlxG.mouse.justReleasedX1;
        check('4.4 FlxMouse 扩展按键与释放边沿', mouseX1Ok && mouseX1ReleaseOk,
            'x1=' + mouseX1Ok + ' release=' + mouseX1ReleaseOk);

        // 4) Action Mapping：绑定、去重、隐式来源转换、键盘/鼠标/组合键与解绑。
        FlxG.inputs.clearBindings();
        FlxG.inputs.resetInputs();
        final jumpAction = FlxG.inputs.bind("jump",
            [FlxInputSource.SPACE, FlxInputSource.SPACE, FlxInputSource.GAMEPAD_A]);
        final jumpBindOk = jumpAction != null && FlxG.inputs.hasAction("jump")
            && FlxG.inputs.has("jump") && FlxG.inputs.isBound("jump")
            && FlxG.inputs.getBindings("jump").length == 2
            && FlxG.inputs.actionNames().indexOf("jump") >= 0;
        final invalidBind = FlxG.inputs.bind("", [FlxInputSource.SPACE]);
        final emptyBind = FlxG.inputs.bind("empty", []);
        final implicitKeySource:FlxInputSource = FlxKey.Q;
        final implicitPadSource:FlxInputSource = FlxGamepadInputID.B;
        final implicitMouseSource:FlxInputSource = ABIMouseButton.Left;
        final implicitBind = FlxG.inputs.bind("implicit",
            [implicitKeySource, implicitPadSource, implicitMouseSource]);
        final implicitOk = implicitBind != null && implicitBind.bindings.length == 3
            && implicitBind.bindings[0] == FlxInputSource.Q
            && implicitBind.bindings[1] == FlxInputSource.GAMEPAD_B
            && implicitBind.bindings[2] == FlxInputSource.MOUSE_LEFT;
        FlxG.inputs.unbind("implicit");
        check('4.4 Action Mapping bind / 去重 / 隐式来源 / 非法参数',
            jumpBindOk && invalidBind == null && emptyBind == null
                && !FlxG.inputs.hasAction("empty") && implicitOk,
            'bind=' + jumpBindOk + ' implicit=' + implicitOk + ' empty=' + (emptyBind != null));

        FlxG.keys.applySnapshot([FlxKey.SPACE], [FlxKey.SPACE], []);
        final jumpDown = FlxG.inputs.pressed("jump") && FlxG.inputs.isPressed("jump")
            && FlxG.inputs.justPressed("jump") && jumpAction.justPressed
            && !FlxG.inputs.justReleased("jump") && !FlxG.inputs.released("jump");
        FlxG.keys.applySnapshot([FlxKey.SPACE], [], []);
        final jumpHeld = FlxG.inputs.pressed("jump") && !FlxG.inputs.justPressed("jump")
            && jumpAction.pressed;
        FlxG.keys.applySnapshot([], [], [FlxKey.SPACE]);
        final jumpUp = !FlxG.inputs.pressed("jump") && FlxG.inputs.justReleased("jump")
            && FlxG.inputs.isJustReleased("jump") && FlxG.inputs.released("jump")
            && jumpAction.justReleased;
        check('4.4 Action Mapping 键盘状态与边沿', jumpDown && jumpHeld && jumpUp,
            'down=' + jumpDown + ' held=' + jumpHeld + ' up=' + jumpUp);

        final attackAction = FlxG.inputs.bind("attack",
            [FlxInputSource.MOUSE_LEFT, FlxInputSource.GAMEPAD_X]);
        FlxG.mouse.applySnapshot(0, 0, 0, 0, 0, [ABIMouseButton.Left], [ABIMouseButton.Left], []);
        final attackDown = attackAction != null && FlxG.inputs.pressed("attack")
            && FlxG.inputs.justPressed("attack");
        FlxG.mouse.applySnapshot(0, 0, 0, 0, 0, null, null, [ABIMouseButton.Left]);
        final attackUp = !FlxG.inputs.pressed("attack") && FlxG.inputs.justReleased("attack");
        check('4.4 Action Mapping 鼠标来源', attackDown && attackUp,
            'down=' + attackDown + ' up=' + attackUp);

        final dashAction = FlxG.inputs.bindCombo("dash", [FlxInputSource.CONTROL, FlxInputSource.D]);
        FlxG.keys.applySnapshot([FlxKey.CONTROL], [FlxKey.CONTROL], []);
        final dashOnlyCtrl = !FlxG.inputs.pressed("dash") && !FlxG.inputs.justPressed("dash");
        FlxG.keys.applySnapshot([FlxKey.CONTROL, FlxKey.D], [FlxKey.D], []);
        final dashComplete = dashAction != null && FlxG.inputs.pressed("dash")
            && FlxG.inputs.justPressed("dash");
        FlxG.keys.applySnapshot([FlxKey.CONTROL, FlxKey.D], [], []);
        final dashHeld = FlxG.inputs.pressed("dash") && !FlxG.inputs.justPressed("dash");
        FlxG.keys.applySnapshot([FlxKey.D], [], [FlxKey.CONTROL]);
        final dashBreak = !FlxG.inputs.pressed("dash") && FlxG.inputs.justReleased("dash");
        check('4.4 Action Mapping 多键组合 (ALL)',
            dashOnlyCtrl && dashComplete && dashHeld && dashBreak,
            'partial=' + dashOnlyCtrl + ' complete=' + dashComplete
                + ' held=' + dashHeld + ' break=' + dashBreak);

        final unbindA = FlxG.inputs.unbindSource("jump", FlxInputSource.SPACE);
        final bindingsAfterUnbind = FlxG.inputs.getBindings("jump");
        final unbindB = FlxG.inputs.unbindSource("jump", FlxInputSource.GAMEPAD_A);
        final afterUnbind = !FlxG.inputs.hasAction("jump") && FlxG.inputs.getAction("jump") == null;
        final unbindMissing = FlxG.inputs.unbind("jump");
        check('4.4 Action Mapping 解绑与清理',
            unbindA && bindingsAfterUnbind.length == 1
                && bindingsAfterUnbind[0] == FlxInputSource.GAMEPAD_A
                && unbindB && afterUnbind && !unbindMissing,
            'a=' + unbindA + ' remain=' + bindingsAfterUnbind.length
                + ' b=' + unbindB + ' removed=' + afterUnbind);

        // 5) 统一输入状态快照不可变。
        FlxG.keys.applySnapshot([FlxKey.K], [FlxKey.K], []);
        FlxG.mouse.applySnapshot(12, 34, 2, -1, 0.0,
            [ABIMouseButton.Right], [ABIMouseButton.Right], []);
        final snapAction = FlxG.inputs.bind("snap", [FlxInputSource.K]);
        final snapshot = FlxG.inputs.captureSnapshot();
        final snapshotInitialOk = snapshot.isKeyDown(FlxKey.K) && snapshot.isKeyJustPressed(FlxKey.K)
            && snapshot.mouseX == 12 && snapshot.mouseY == 34
            && snapshot.mouseDeltaX == 2 && snapshot.mouseDeltaY == -1
            && snapshot.isMouseDown(ABIMouseButton.Right)
            && snapshot.isMouseJustPressed(ABIMouseButton.Right)
            && snapshot.isActionPressed("snap") && snapshot.isActionJustPressed("snap");
        FlxG.keys.applySnapshot([], [], []);
        FlxG.mouse.applySnapshot(0, 0, 0, 0, 0);
        final snapshotStableOk = snapshot.isKeyDown(FlxKey.K) && snapshot.isActionPressed("snap")
            && !FlxG.keys.pressed.K && !FlxG.inputs.pressed("snap");
        check('4.4 输入状态统一快照与不可变性',
            snapshotInitialOk && snapshotStableOk && snapAction != null,
            'initial=' + snapshotInitialOk + ' stable=' + snapshotStableOk);
        FlxG.inputs.unbind("snap");

        // 6) 多手柄、热插拔、扳机/摇杆别名与手柄 Action。
        FlxG.inputs.clearBindings();
        FlxG.gamepads.reset();
        var padConnectCount = 0;
        var padDisconnectCount = 0;
        var lastConnectedPad = -1;
        var lastDisconnectedPad = -1;
        final padConnectListener = (g:Dynamic, _:Dynamic) -> {
            padConnectCount++;
            lastConnectedPad = (cast g : FlxGamepad).id;
        };
        final padDisconnectListener = (g:Dynamic, _:Dynamic) -> {
            padDisconnectCount++;
            lastDisconnectedPad = (cast g : FlxGamepad).id;
        };
        FlxG.gamepads.onGamepadConnected.add(padConnectListener);
        FlxG.gamepads.onGamepadDisconnected.add(padDisconnectListener);

        final pad0 = new FlxGamepad(0);
        final pad1 = new FlxGamepad(1);
        FlxG.gamepads.addGamepad(pad1);
        FlxG.gamepads.addGamepad(pad0);
        final padAddOk = FlxG.gamepads.numActiveGamepads == 2
            && FlxG.gamepads.firstActive == pad0 && FlxG.gamepads.lastActive == pad1
            && padConnectCount == 2 && lastConnectedPad == 0
            && FlxG.gamepads.getByID(0) == pad0 && FlxG.gamepads.getByID(1) == pad1;

        pad0.applySnapshot(true, FlxGamepad.BUTTON_A);
        pad1.applySnapshot(true, FlxGamepad.BUTTON_B, 0.5, 0.9, 0.5, -0.25, 0.0, 0.0);
        final padSnapshotOk = pad0.pressed.check(FlxGamepadInputID.A)
            && pad0.justPressed.check(FlxGamepadInputID.A)
            && pad0.anyPressed() && pad0.firstJustPressedID() == FlxGamepadInputID.A
            && pad1.pressed.check(FlxGamepadInputID.B)
            && pad1.justPressed.check(FlxGamepadInputID.B)
            && pad1.justPressed.check(FlxGamepadInputID.LEFT_TRIGGER)
            && pad1.justPressed.check(FlxGamepadInputID.LEFT_TRIGGER_BUTTON)
            && pad1.justPressed.check(FlxGamepadInputID.RIGHT_TRIGGER)
            && Math.abs(pad1.getTriggerValue(true) - 0.5) < 1e-4
            && Math.abs(pad1.getTriggerValue(false) - 0.9) < 1e-4
            && Math.abs(pad1.getXAxis(FlxGamepadInputID.LEFT_ANALOG_STICK) - 0.5) < 1e-4
            && pad1.isAxis(FlxGamepadInputID.LEFT_ANALOG_STICK)
            && FlxG.gamepads.anyPressed(FlxGamepadInputID.B)
            && FlxG.gamepads.anyJustPressed(FlxGamepadInputID.A);

        final padJumpAction = FlxG.inputs.bind("padJump", [FlxInputSource.GAMEPAD_A]);
        final pad1BAction = FlxG.inputs.bind("pad1B",
            [FlxInputSource.gamepadOnSlot(1, FlxGamepadInputID.B)]);
        final pad0BAction = FlxG.inputs.bind("pad0B",
            [FlxInputSource.gamepadOnSlot(0, FlxGamepadInputID.B)]);
        final padActionFirstOk = padJumpAction != null && pad1BAction != null && pad0BAction != null
            && FlxG.inputs.pressed("padJump") && FlxG.inputs.justPressed("padJump")
            && FlxG.inputs.pressed("pad1B") && FlxG.inputs.justPressed("pad1B")
            && !FlxG.inputs.pressed("pad0B");

        pad0.applySnapshot(true, FlxGamepad.BUTTON_A);
        pad1.applySnapshot(true, FlxGamepad.BUTTON_B, 0.5, 0.9, 0.5, -0.25, 0.0, 0.0);
        final padHeldOk = FlxG.inputs.pressed("padJump") && !FlxG.inputs.justPressed("padJump")
            && FlxG.inputs.pressed("pad1B") && !FlxG.inputs.justPressed("pad1B")
            && pad1.pressed.check(FlxGamepadInputID.LEFT_TRIGGER_BUTTON);
        check('4.4 多手柄状态与 Action 绑定',
            padAddOk && padSnapshotOk && padActionFirstOk && padHeldOk,
            'add=' + padAddOk + ' snap=' + padSnapshotOk
                + ' action=' + padActionFirstOk + ' held=' + padHeldOk);

        // 热插拔：断开 pad0 → update 派发 disconnected；重新连接派发 connected；移除 pad1。
        pad0.applySnapshot(false, 0);
        FlxG.gamepads.update();
        final padDisconnectOk = FlxG.gamepads.list.length == 1 && FlxG.gamepads.getByID(0) == null
            && FlxG.gamepads.numActiveGamepads == 1 && padDisconnectCount == 1
            && lastDisconnectedPad == 0 && !FlxG.inputs.pressed("padJump");
        pad0.applySnapshot(true, FlxGamepad.BUTTON_A);
        FlxG.gamepads.update();
        final padReconnectOk = FlxG.gamepads.list.length == 2 && FlxG.gamepads.getByID(0) == pad0
            && FlxG.gamepads.firstActive == pad0 && padConnectCount == 3 && lastConnectedPad == 0
            && FlxG.inputs.pressed("padJump") && FlxG.inputs.justPressed("padJump");

        FlxG.inputs.bind("mixedAttack", [FlxInputSource.MOUSE_LEFT, FlxInputSource.GAMEPAD_X]);
        FlxG.mouse.applySnapshot(0, 0, 0, 0, 0,
            [ABIMouseButton.Left], [ABIMouseButton.Left], []);
        pad0.applySnapshot(true, FlxGamepad.BUTTON_X);
        final mixedBothDown = FlxG.inputs.pressed("mixedAttack")
            && FlxG.inputs.justPressed("mixedAttack");
        FlxG.mouse.applySnapshot(0, 0, 0, 0, 0, null, null, [ABIMouseButton.Left]);
        final mixedOneHeld = FlxG.inputs.pressed("mixedAttack")
            && !FlxG.inputs.justReleased("mixedAttack");
        pad0.applySnapshot(true, 0);
        final mixedAllReleased = !FlxG.inputs.pressed("mixedAttack")
            && FlxG.inputs.justReleased("mixedAttack");
        check('4.4 Action Mapping 多设备混合与 justReleased 语义',
            mixedBothDown && mixedOneHeld && mixedAllReleased,
            'both=' + mixedBothDown + ' held=' + mixedOneHeld + ' released=' + mixedAllReleased);

        FlxG.gamepads.removeGamepad(pad1);
        final padRemoveOk = FlxG.gamepads.list.length == 1 && FlxG.gamepads.getByID(1) == null
            && padDisconnectCount == 2 && lastDisconnectedPad == 1
            && FlxG.gamepads.getSlotGamepad(1) == null;
        check('4.4 手柄热插拔连接 / 断开 / 移除',
            padDisconnectOk && padReconnectOk && padRemoveOk,
            'disconnect=' + padDisconnectOk + ' reconnect=' + padReconnectOk
                + ' remove=' + padRemoveOk);

        FlxG.gamepads.onGamepadConnected.remove(padConnectListener);
        FlxG.gamepads.onGamepadDisconnected.remove(padDisconnectListener);
        FlxG.inputs.clearBindings();
        FlxG.inputs.resetInputs();

        // ---- 输入管线治理：状态机/接口、Source-Action 分离、快照复用、DPI、映射、事件 ----

        // 1) FlxInput 状态机：setDown、last、JUST_PRESSED 直接释放、IFlxInput 契约。
        final ipInputProbe = new FlxInput<Int>(101);
        final ipIface:IFlxInput = ipInputProbe;
        final ipIfaceInitial = ipIface.state == FlxInputState.RELEASED && ipIface.isReleased()
            && !ipIface.isPressed() && !ipIface.isJustPressed() && !ipIface.isJustReleased()
            && ipIface.hasState(FlxInputState.RELEASED);
        final ipSetDownPressed = ipInputProbe.setDown(true) && ipInputProbe.justPressed
            && ipInputProbe.last == FlxInputState.RELEASED;
        final ipSetDownDuplicate = !ipInputProbe.setDown(true) && ipInputProbe.justPressed;
        ipInputProbe.update();
        final ipAgedPressed = ipInputProbe.pressed && !ipInputProbe.justPressed
            && ipInputProbe.last == FlxInputState.JUST_PRESSED && ipInputProbe.state == FlxInputState.PRESSED;
        ipInputProbe.setDown(false);
        final ipReleasedEdge = ipInputProbe.justReleased && ipInputProbe.last == FlxInputState.PRESSED
            && !ipInputProbe.setDown(false) && ipInputProbe.justReleased;
        ipInputProbe.press();
        final ipRepressFromJustReleased = ipInputProbe.justPressed
            && ipInputProbe.last == FlxInputState.JUST_RELEASED;
        final ipQuickProbe = new FlxInput<Int>(102);
        ipQuickProbe.press();
        ipQuickProbe.release();
        final ipQuickRelease = ipQuickProbe.justReleased && ipQuickProbe.last == FlxInputState.JUST_PRESSED
            && !ipQuickProbe.pressed && ipQuickProbe.released;
        check('4.4 FlxInput setDown / last / IFlxInput 契约',
            ipIfaceInitial && ipSetDownPressed && ipSetDownDuplicate && ipAgedPressed
                && ipReleasedEdge && ipRepressFromJustReleased && ipQuickRelease,
            'initial=' + ipIfaceInitial + ' setDown=' + ipSetDownPressed
                + ' aged=' + ipAgedPressed + ' quick=' + ipQuickRelease);

        // 2) FlxKey 统一别名解析与归一化。
        final ipKeyAliasOk = FlxKey.fromString(' NUMBER0 ') == FlxKey.ZERO
            && FlxKey.fromString('FlxKey.Left') == FlxKey.LEFT
            && FlxKey.fromString('PLUS') == FlxKey.EQUAL
            && FlxKey.fromString('`') == FlxKey.GRAVEACCENT
            && FlxKey.fromString('RETURN') == FlxKey.ENTER
            && FlxKey.fromString('ESC') == FlxKey.ESCAPE
            && FlxKey.fromString('UNKNOWN') == FlxKey.NONE
            && FlxKey.isValid(FlxKey.A) && !FlxKey.isValid(FlxKey.NONE)
            && FlxKey.normalize((cast 999 : FlxKey)) == FlxKey.NONE;
        check('4.4 FlxKey 别名统一 / 非法键归一', ipKeyAliasOk);

        // 3) InputSource 校验、快照纯求值、Action/Source 分离与禁用/组合语义。
        FlxG.inputs.clearBindings();
        FlxG.inputs.resetInputs();
        FlxG.mouse.dpiScale = 1;
        final ipInvalidSources = FlxInputSource.gamepadOnSlot(4, FlxGamepadInputID.A) == FlxInputSource.NONE
            && FlxInputSource.gamepad(FlxGamepadInputID.NONE, 0) == FlxInputSource.NONE
            && FlxInputSource.mouse((cast 7 : ABIMouseButton)) == FlxInputSource.NONE;
        final ipFromStringOk = FlxInputSource.fromString('GAMEPAD[2]:A')
                == FlxInputSource.gamepadOnSlot(2, FlxGamepadInputID.A)
            && FlxInputSource.fromString('key:space') == FlxInputSource.SPACE
            && FlxInputSource.fromString('WHEEL_UP') == FlxInputSource.MOUSE_WHEEL_UP
            && FlxInputSource.fromString('GAMEPAD[9]:A') == FlxInputSource.NONE;

        FlxG.keys.applySnapshot([FlxKey.SPACE, FlxKey.K], [FlxKey.SPACE, FlxKey.K], []);
        FlxG.mouse.applySnapshot(30, 40, 5, -2, 1.0, [ABIMouseButton.Right], [ABIMouseButton.Right], []);
        final ipSepAction = FlxG.inputs.bind('ipSep', [FlxInputSource.SPACE, FlxInputSource.GAMEPAD_A]);
        final ipSnapshot = FlxG.inputs.captureSnapshot();
        final ipSnapshotEvalOk = ipSnapshot.isKeyDown(FlxKey.SPACE) && ipSnapshot.isKeyJustPressed(FlxKey.K)
            && ipSnapshot.mouseX == 30 && ipSnapshot.mouseY == 40
            && ipSnapshot.isMouseDown(ABIMouseButton.Right) && ipSnapshot.isMouseJustPressed(ABIMouseButton.Right)
            && Math.abs(ipSnapshot.getMouseDipX() - 30) < 1e-6
            && ipSepAction != null && ipSepAction.isPressedIn(ipSnapshot)
            && ipSepAction.isJustPressedIn(ipSnapshot)
            && ipSepAction.checkStatus(FlxInputState.JUST_PRESSED, ipSnapshot)
            && Math.abs(ipSepAction.getValueIn(ipSnapshot) - 1.0) < 1e-6
            && FlxInputSource.SPACE.isPressedIn(ipSnapshot)
            && FlxInputSource.SPACE.isPressed(ipSnapshot)
            && FlxInputSource.SPACE.isJustPressedIn(ipSnapshot)
            && FlxInputSource.MOUSE_WHEEL_UP.isPressedIn(ipSnapshot)
            && FlxInputSource.MOUSE_WHEEL_UP.isJustPressedIn(ipSnapshot)
            && !FlxInputSource.MOUSE_WHEEL_UP.isJustReleasedIn(ipSnapshot)
            && Math.abs(FlxInputSource.SPACE.getValueIn(ipSnapshot) - 1.0) < 1e-6;

        ipSepAction.enabled = false;
        final ipActionDisabledOk = !ipSepAction.isPressedIn(ipSnapshot)
            && !ipSepAction.isJustPressedIn(ipSnapshot)
            && !ipSepAction.checkStatus(FlxInputState.PRESSED, ipSnapshot)
            && ipSepAction.getValueIn(ipSnapshot) == 0;
        ipSepAction.enabled = true;
        ipSepAction.mode = FlxInputActionMode.ALL;
        final ipActionAllOk = !ipSepAction.isPressedIn(ipSnapshot) && ipSepAction.isReleasedIn(ipSnapshot);
        ipSepAction.mode = FlxInputActionMode.ANY;

        FlxG.keys.applySnapshot([], [], []);
        FlxG.mouse.applySnapshot(0, 0, 0, 0, 0);
        final ipSnapshotStableOk = ipSnapshot.isKeyDown(FlxKey.K)
            && ipSnapshot.isActionPressed('ipSep') && ipSnapshot.isActionJustPressed('ipSep')
            && !FlxG.inputs.pressed('ipSep') && !ipSepAction.checkStatus(FlxInputState.PRESSED)
            && FlxInputSource.SPACE.isPressedIn(ipSnapshot) && !FlxInputSource.SPACE.isPressed();
        check('4.4 InputSource 校验 / 快照求值 / Action-Source 分离',
            ipInvalidSources && ipFromStringOk && ipSnapshotEvalOk && ipActionDisabledOk
                && ipActionAllOk && ipSnapshotStableOk,
            'invalid=' + ipInvalidSources + ' eval=' + ipSnapshotEvalOk
                + ' disabled=' + ipActionDisabledOk + ' all=' + ipActionAllOk
                + ' stable=' + ipSnapshotStableOk);

        // 4) 快照复用（reset/copyFrom 清空旧状态并保留缓冲）、键盘事件列表。
        final ipReuse = new FlxInputSnapshot();
        FlxG.keys.applySnapshot([FlxKey.Z], [FlxKey.Z], []);
        FlxG.mouse.applySnapshot(77, 88, 3, 4, 2.0,
            [ABIMouseButton.Left], [ABIMouseButton.Left], []);
        FlxG.mouse.dpiScale = 2.0;
        FlxG.inputs.bind('ipReuseKey', [FlxInputSource.Z]);
        final ipReuse1 = FlxG.inputs.captureSnapshot(ipReuse);
        final ipReuseFirstOk = ipReuse1 == ipReuse && ipReuse.isKeyDown(FlxKey.Z)
            && ipReuse.mouseX == 77 && Math.abs(ipReuse.getMouseDipX() - 38.5) < 1e-6
            && ipReuse.isActionPressed('ipReuseKey');
        FlxG.inputs.unbind('ipReuseKey');
        FlxG.keys.applySnapshot([], [], []);
        FlxG.mouse.applySnapshot(0, 0, 0, 0, 0);
        FlxG.mouse.dpiScale = 1;
        final ipReuse2 = FlxG.inputs.captureSnapshot(ipReuse);
        final ipReuseResetOk = ipReuse2 == ipReuse && !ipReuse.isKeyDown(FlxKey.Z)
            && ipReuse.mouseX == 0 && !ipReuse.isActionPressed('ipReuseKey');

        final ipReusePad = new FlxGamepad(0);
        FlxG.gamepads.addGamepad(ipReusePad);
        ipReusePad.applySnapshot(true, FlxGamepad.BUTTON_A);
        final ipReusePad1 = FlxG.inputs.captureSnapshot(ipReuse);
        final ipReusePadOk = ipReusePad1 == ipReuse && ipReuse.isGamepadConnected(0)
            && ipReuse.isGamepadPressed(0, FlxGamepadInputID.A);
        FlxG.gamepads.removeGamepad(ipReusePad);
        ipReusePad.destroy();
        final ipReusePad2 = FlxG.inputs.captureSnapshot(ipReuse);
        final ipReusePadResetOk = ipReusePad2 == ipReuse && !ipReuse.isGamepadConnected(0)
            && ipReuse.getGamepadRaw(0) == null;

        FlxG.keys.applySnapshot([FlxKey.A, FlxKey.B], [FlxKey.A], []);
        final ipJustKeys = FlxG.keys.getJustPressedKeys();
        final ipPressedOut:Array<FlxKey> = [];
        final ipPressedKeys = FlxG.keys.getPressedKeys(ipPressedOut);
        final ipKeyListsOk = ipJustKeys.length == 1 && ipJustKeys[0] == FlxKey.A
            && ipPressedKeys == ipPressedOut && ipPressedKeys.length == 2
            && ipPressedKeys.indexOf(FlxKey.A) >= 0 && ipPressedKeys.indexOf(FlxKey.B) >= 0
            && FlxG.keys.getJustReleasedKeys().length == 0
            && FlxG.keys.justPressed.count() == 1 && FlxG.keys.justPressed.first() == FlxKey.A
            && FlxG.keys.pressed.count() == 2 && FlxG.keys.pressed.first() == FlxKey.A
            && !FlxG.keys.pressed.NONE;
        check('4.4 快照复用 / 手柄槽位清理 / 键盘事件列表',
            ipReuseFirstOk && ipReuseResetOk && ipReusePadOk && ipReusePadResetOk && ipKeyListsOk,
            'first=' + ipReuseFirstOk + ' reset=' + ipReuseResetOk
                + ' pad=' + ipReusePadOk + ' padReset=' + ipReusePadResetOk
                + ' keys=' + ipKeyListsOk);

        // 5) FlxMouse DPI 转换与同帧逻辑步边沿清理。
        FlxG.inputs.resetInputs();
        FlxG.mouse.dpiScale = 1.5;
        FlxG.mouse.applySnapshot(300, 150, 15, -6, 0.0,
            [ABIMouseButton.Left], [ABIMouseButton.Left], []);
        final ipDpiOk = Math.abs(FlxG.mouse.dipX - 200) < 1e-6
            && Math.abs(FlxG.mouse.dipY - 100) < 1e-6
            && Math.abs(FlxG.mouse.dipDeltaX - 10) < 1e-6
            && Math.abs(FlxG.mouse.dipDeltaY + 4) < 1e-6
            && Math.abs(FlxG.mouse.screenToDipX(450) - 300) < 1e-6
            && Math.abs(FlxG.mouse.dipToScreenX(200) - 300) < 1e-6
            && FlxG.mouse.dpiScale == 1.5;
        FlxG.mouse.dpiScale = -2;
        final ipDpiInvalidOk = FlxG.mouse.dpiScale == 1;
        FlxG.inputs.clearRenderEdges();
        FlxG.mouse.applySnapshot(10, 10, 4, 0, 1.0,
            [ABIMouseButton.Left], [ABIMouseButton.Left], []);
        FlxG.mouse.beginUpdate();
        final ipMouseFirstStep = FlxG.mouse.justPressed && FlxG.mouse.deltaScreenX == 4
            && FlxG.mouse.wheel == 1 && FlxG.mouse.pressed;
        FlxG.mouse.beginUpdate();
        final ipMouseSecondStep = !FlxG.mouse.justPressed && FlxG.mouse.deltaScreenX == 0
            && FlxG.mouse.wheel == 0 && FlxG.mouse.pressed;
        final ipMouseSnapshot = FlxG.inputs.runtimeSnapshot();
        check('4.4 FlxMouse DPI 转换 / 同帧边沿清理',
            ipDpiOk && ipDpiInvalidOk && ipMouseFirstStep && ipMouseSecondStep
                && ipMouseSnapshot.mouseDpiScale == 1,
            'dpi=' + ipDpiOk + ' invalid=' + ipDpiInvalidOk
                + ' first=' + ipMouseFirstStep + ' second=' + ipMouseSecondStep);

        // 6) 手柄 ID/型号/映射配置及映射实际生效、按钮状态校验。
        final ipModel = FlxGamepadModel.fromString('playstation 4');
        final ipModelsOk = ipModel == FlxGamepadModel.PS4 && ipModel.name == 'PS4'
            && ipModel.isPlayStation() && !ipModel.isXInput()
            && FlxGamepadModel.fromString('Switch Pro') == FlxGamepadModel.SWITCH_PRO
            && FlxGamepadModel.fromString('xinput').isXInput()
            && FlxGamepadModel.LOGITECH.name == 'Logitech'
            && FlxGamepadModel.fromString('unknown-model').name == 'Unknown';
        final ipIdsOk = FlxGamepadInputID.fromString(' left_stick_up ') == FlxGamepadInputID.LEFT_STICK_DIGITAL_UP
            && FlxGamepadInputID.fromString('lb') == FlxGamepadInputID.LEFT_SHOULDER
            && FlxGamepadInputID.fromString('Right_Stick_Right') == FlxGamepadInputID.RIGHT_STICK_DIGITAL_RIGHT
            && FlxGamepadInputID.isAnalog(FlxGamepadInputID.LEFT_ANALOG_STICK)
            && !FlxGamepadInputID.isAnalog(FlxGamepadInputID.A)
            && FlxGamepadInputID.isButton(FlxGamepadInputID.A)
            && FlxGamepadInputID.isTrigger(FlxGamepadInputID.LEFT_TRIGGER)
            && FlxGamepadInputID.isStickDirection(FlxGamepadInputID.LEFT_STICK_UP)
            && FlxGamepadInputID.isValid(FlxGamepadInputID.ANY)
            && !FlxGamepadInputID.isConcrete(FlxGamepadInputID.ANY);

        final ipLegacyMap = new FlxGamepadMapping();
        final ipLegacyMapOk = ipLegacyMap.model == FlxGamepadModel.UNKNOWN
            && ipLegacyMap.getInputID(5) == (cast 5 : FlxGamepadInputID)
            && ipLegacyMap.getRawID(FlxGamepadInputID.X) == 4
            && ipLegacyMap.getAxisIndex(FlxGamepadInputID.LEFT_ANALOG_STICK) == -1
            && !ipLegacyMap.isAxis(0);
        final ipMap = FlxGamepadMapping.forModel(FlxGamepadModel.XINPUT);
        final ipMapInitialOk = ipLegacyMapOk && ipMap.model == FlxGamepadModel.XINPUT
            && ipMap.getButtonMask(FlxGamepadInputID.A) == FlxGamepad.BUTTON_A
            && ipMap.getButtonMask(FlxGamepadInputID.LEFT_STICK_CLICK) == FlxGamepad.BUTTON_LEFT_STICK
            && ipMap.getAxisIndex(FlxGamepadInputID.LEFT_ANALOG_STICK) == 0
            && ipMap.getAxisIndex(FlxGamepadInputID.RIGHT_ANALOG_STICK) == 2
            && ipMap.isAxis(0) && ipMap.isAxis(1) && !ipMap.isAxis(5)
            && ipMap.setInputMapping(7, FlxGamepadInputID.DPAD_UP)
            && ipMap.getInputID(7) == FlxGamepadInputID.DPAD_UP
            && ipMap.getRawID(FlxGamepadInputID.DPAD_UP) == 7
            && ipMap.setAxisIndex(FlxGamepadInputID.LEFT_ANALOG_STICK, 4)
            && ipMap.getAxisIndex(FlxGamepadInputID.LEFT_ANALOG_STICK) == 4
            && ipMap.isAxis(4) && ipMap.isAxis(5);
        ipMap.stickDeadzone = 2;
        ipMap.triggerThreshold = 0;
        ipMap.axisThreshold = -1;
        final ipMapClampOk = Math.abs(ipMap.stickDeadzone - 0.95) < 1e-6
            && Math.abs(ipMap.triggerThreshold - 0.01) < 1e-6
            && Math.abs(ipMap.axisThreshold - 0.01) < 1e-6;

        final ipPadMap = new FlxGamepad(2);
        final ipCustomMap = FlxGamepadMapping.forModel(FlxGamepadModel.XINPUT);
        ipCustomMap.setButtonMask(FlxGamepadInputID.A, FlxGamepad.BUTTON_B);
        ipCustomMap.setButtonMask(FlxGamepadInputID.B, 0);
        ipCustomMap.axisThreshold = 0.5;
        ipCustomMap.triggerThreshold = 0.8;
        ipPadMap.setMapping(ipCustomMap);
        ipPadMap.applySnapshot(true, FlxGamepad.BUTTON_B, 0.7, 0.9, 0.4, 0.6, 0, 0);
        final ipMappedPadOk = ipPadMap.pressed.check(FlxGamepadInputID.A)
            && !ipPadMap.pressed.check(FlxGamepadInputID.B)
            && !ipPadMap.pressed.check(FlxGamepadInputID.LEFT_TRIGGER)
            && ipPadMap.pressed.check(FlxGamepadInputID.RIGHT_TRIGGER)
            && !ipPadMap.pressed.check(FlxGamepadInputID.LEFT_STICK_DIGITAL_RIGHT)
            && ipPadMap.pressed.check(FlxGamepadInputID.LEFT_STICK_DIGITAL_UP)
            && ipPadMap.justPressed.check(FlxGamepadInputID.ANY)
            && ipPadMap.justReleased == ipPadMap.released;
        final ipButtonGuard = new FlxGamepadButton(ipPadMap, 99);
        final ipButtonStateOk = !ipButtonGuard.check(FlxGamepadInputID.ANY)
            && new FlxGamepadButton(ipPadMap, FlxGamepadButton.JUST_RELEASED).state
                == FlxGamepadButton.RELEASED
            && FlxGamepadButton.isValidState(FlxGamepadButton.JUST_RELEASED)
            && !FlxGamepadButton.isValidState(99);
        ipPadMap.setModel(FlxGamepadModel.SWITCH_PRO);
        final ipPadModelOk = ipPadMap.detectedModel == FlxGamepadModel.SWITCH_PRO
            && ipPadMap.mapping != null && ipPadMap.mapping.model == FlxGamepadModel.SWITCH_PRO;
        ipPadMap.destroy();
        check('4.4 Gamepad ID/型号/映射配置与按钮边沿',
            ipModelsOk && ipIdsOk && ipMapInitialOk && ipMapClampOk && ipMappedPadOk
                && ipButtonStateOk && ipPadModelOk,
            'models=' + ipModelsOk + ' ids=' + ipIdsOk + ' mapInit=' + ipMapInitialOk
                + ' mapPad=' + ipMappedPadOk + ' button=' + ipButtonStateOk);

        // 7) 手柄管理器替换同槽位旧手柄：断开旧实例，再连接新实例。
        FlxG.inputs.resetInputs();
        var ipReplaceDisconnects = 0;
        var ipReplaceConnects = 0;
        var ipReplaced:FlxGamepad = null;
        final ipReplaceDisconnectListener = (g:Dynamic, _:Dynamic) -> {
            ipReplaceDisconnects++;
            ipReplaced = cast g;
        };
        final ipReplaceConnectListener = (g:Dynamic, _:Dynamic) -> {
            ipReplaceConnects++;
        };
        FlxG.gamepads.onGamepadDisconnected.add(ipReplaceDisconnectListener);
        FlxG.gamepads.onGamepadConnected.add(ipReplaceConnectListener);
        final ipOldPad = new FlxGamepad(0);
        final ipNewPad = new FlxGamepad(0);
        FlxG.gamepads.addGamepad(ipOldPad);
        FlxG.gamepads.addGamepad(ipNewPad);
        final ipReplaceOk = FlxG.gamepads.getByID(0) == ipNewPad
            && ipReplaceDisconnects == 1 && ipReplaceConnects == 2
            && ipReplaced == ipOldPad && !ipOldPad.connected;
        FlxG.gamepads.removeGamepad(ipNewPad);
        FlxG.gamepads.onGamepadDisconnected.remove(ipReplaceDisconnectListener);
        FlxG.gamepads.onGamepadConnected.remove(ipReplaceConnectListener);
        ipOldPad.destroy();
        ipNewPad.destroy();
        check('4.4 Gamepad 手动注册替换与热插拔事件', ipReplaceOk,
            'disconnect=' + ipReplaceDisconnects + ' connect=' + ipReplaceConnects);

        // 8) 手柄断连时传播 pressed=false / justReleased，不把动作卡在按下态。
        FlxG.inputs.resetInputs();
        FlxG.inputs.bind('ipPadRelease', [FlxInputSource.GAMEPAD_A]);
        final ipReleasePad = new FlxGamepad(0);
        FlxG.gamepads.addGamepad(ipReleasePad);
        ipReleasePad.applySnapshot(true, FlxGamepad.BUTTON_A);
        FlxG.inputs.update();
        final ipPadPressedBeforeDrop = FlxG.inputs.pressed('ipPadRelease');
        ipReleasePad.applySnapshot(false, 0);
        FlxG.gamepads.update();
        final ipPadSnapshotAfterDrop = FlxG.inputs.runtimeSnapshot();
        final ipRawPadAfterDrop = ipPadSnapshotAfterDrop.getGamepadRaw(0);
        final ipPadDropOk = ipPadPressedBeforeDrop
            && !FlxG.inputs.pressed('ipPadRelease')
            && FlxG.inputs.justReleased('ipPadRelease')
            && !FlxG.gamepads.anyPressed(FlxGamepadInputID.A)
            && ipRawPadAfterDrop != null && !ipRawPadAfterDrop.connected
            && ipRawPadAfterDrop.isJustReleased(FlxGamepadInputID.A);
        FlxG.gamepads.reset();
        FlxG.inputs.clearBindings();
        check('4.4 Gamepad 断连释放边沿与 Action 结束', ipPadDropOk,
            'before=' + ipPadPressedBeforeDrop + ' released=' + FlxG.inputs.justReleased('ipPadRelease'));

        // 9) 统一事件分发：键盘/鼠标/动作事件、去重、监听器异常隔离、手柄连接/按键/释放事件。
        FlxG.inputs.clearListeners();
        FlxG.inputs.reset();
        FlxG.gamepads.reset();
        final ipEventLog:Array<String> = [];
        var ipAnyEvents = 0;
        final ipKeyListener:FlxInputEvent->Void = function(event:FlxInputEvent):Void {
            if (event.key == FlxKey.J) ipEventLog.push('key:' + event.key);
        };
        final ipMouseListener:FlxInputEvent->Void = function(event:FlxInputEvent):Void {
            ipEventLog.push('mouse:' + event.type);
        };
        final ipActionListener:FlxInputEvent->Void = function(event:FlxInputEvent):Void {
            ipEventLog.push('action:' + event.action);
        };
        final ipAnyListener:FlxInputEvent->Void = function(event:FlxInputEvent):Void {
            ipAnyEvents++;
        };
        final ipGamepadListener:FlxInputEvent->Void = function(event:FlxInputEvent):Void {
            ipEventLog.push('pad:' + event.type + ':' + event.gamepadSlot + ':' + event.gamepadInput);
        };
        FlxG.inputs.addListener(FlxInputEventType.KEY_PRESSED, ipKeyListener);
        FlxG.inputs.addListener(FlxInputEventType.MOUSE_BUTTON_PRESSED, ipMouseListener);
        FlxG.inputs.addListener(FlxInputEventType.MOUSE_MOVED, ipMouseListener);
        FlxG.inputs.addListener(FlxInputEventType.MOUSE_WHEEL, ipMouseListener);
        FlxG.inputs.addListener(FlxInputEventType.ACTION_PRESSED, ipActionListener);
        FlxG.inputs.addListener(FlxInputEventType.ANY, ipAnyListener);
        FlxG.inputs.bind('ipEvtJump', [FlxInputSource.J]);
        FlxG.keys.applySnapshot([FlxKey.J], [FlxKey.J], []);
        FlxG.inputs.update();
        final ipEventFirstOk = FlxG.inputs.getEvents(FlxInputEventType.KEY_PRESSED).length == 1
            && FlxG.inputs.getEvents(FlxInputEventType.ACTION_PRESSED).length == 1
            && ipEventLog.indexOf('key:J') >= 0 && ipEventLog.indexOf('action:ipEvtJump') >= 0
            && ipAnyEvents == 2;
        FlxG.inputs.update();
        final ipEventDedupeOk = ipAnyEvents == 2 && FlxG.inputs.getEvents().length == 0;

        FlxG.inputs.bind('ipEvtClick', [FlxInputSource.MOUSE_LEFT]);
        FlxG.mouse.applySnapshot(10, 20, 4, -3, 1.0,
            [ABIMouseButton.Left], [ABIMouseButton.Left], []);
        FlxG.inputs.update();
        final ipMouseEventsOk = FlxG.inputs.getEvents(FlxInputEventType.MOUSE_BUTTON_PRESSED).length == 1
            && FlxG.inputs.getEvents(FlxInputEventType.MOUSE_MOVED).length == 1
            && FlxG.inputs.getEvents(FlxInputEventType.MOUSE_WHEEL).length == 1
            && FlxG.inputs.getEvents(FlxInputEventType.ACTION_PRESSED).length == 1;
        final ipMouseEventFields = FlxG.inputs.getEvents(FlxInputEventType.MOUSE_MOVED)[0];
        final ipMouseFieldsOk = ipMouseEventFields != null && ipMouseEventFields.deltaX == 4
            && ipMouseEventFields.deltaY == -3 && ipMouseEventFields.x == 10 && ipMouseEventFields.y == 20;

        var ipAnyAfterThrow = 0;
        final ipThrowListener:FlxInputEvent->Void = function(event:FlxInputEvent):Void {
            throw 'ip-boom';
        };
        final ipAfterThrowListener:FlxInputEvent->Void = function(event:FlxInputEvent):Void {
            ipAnyAfterThrow++;
        };
        FlxG.inputs.addListener(FlxInputEventType.ANY, ipThrowListener);
        FlxG.inputs.addListener(FlxInputEventType.ANY, ipAfterThrowListener);
        FlxG.keys.applySnapshot([FlxKey.L], [FlxKey.L], []);
        FlxG.inputs.update();
        final ipListenerIsolationOk = FlxG.inputs.listenerErrorCount == 1
            && FlxG.inputs.lastListenerError == 'ip-boom' && ipAnyAfterThrow == 1;

        FlxG.inputs.removeListener(FlxInputEventType.MOUSE_BUTTON_PRESSED, ipMouseListener);
        final ipListenerRemoveOk = !FlxG.inputs.hasListener(FlxInputEventType.MOUSE_BUTTON_PRESSED, ipMouseListener);
        FlxG.inputs.clearListeners();

        FlxG.inputs.resetInputs();
        FlxG.inputs.bind('ipPadEvent', [FlxInputSource.GAMEPAD_A]);
        final ipEvtPad = new FlxGamepad(0);
        final ipPadEventListener:FlxInputEvent->Void = function(event:FlxInputEvent):Void {
            ipEventLog.push('pad:' + event.type + ':' + event.gamepadSlot + ':' + event.gamepadInput);
        };
        FlxG.inputs.addListener(FlxInputEventType.GAMEPAD_CONNECTED, ipPadEventListener);
        FlxG.inputs.addListener(FlxInputEventType.GAMEPAD_PRESSED, ipPadEventListener);
        FlxG.inputs.addListener(FlxInputEventType.GAMEPAD_RELEASED, ipPadEventListener);
        FlxG.inputs.addListener(FlxInputEventType.GAMEPAD_DISCONNECTED, ipPadEventListener);
        FlxG.gamepads.addGamepad(ipEvtPad);
        ipEvtPad.applySnapshot(true, FlxGamepad.BUTTON_A);
        FlxG.inputs.update();
        final ipPadEventPressOk = FlxG.inputs.getEvents(FlxInputEventType.GAMEPAD_CONNECTED).length == 1
            && FlxG.inputs.getEvents(FlxInputEventType.GAMEPAD_PRESSED).length == 1
            && FlxG.inputs.getEvents(FlxInputEventType.GAMEPAD_PRESSED)[0].gamepadInput == FlxGamepadInputID.A;
        ipEvtPad.applySnapshot(false, 0);
        FlxG.gamepads.update();
        FlxG.inputs.update();
        final ipPadEventReleaseOk = FlxG.inputs.getEvents(FlxInputEventType.GAMEPAD_DISCONNECTED).length == 1
            && FlxG.inputs.getEvents(FlxInputEventType.GAMEPAD_RELEASED).length == 1;
        check('4.4 InputManager 统一事件分发 / 去重 / 异常隔离',
            ipEventFirstOk && ipEventDedupeOk && ipMouseEventsOk && ipMouseFieldsOk
                && ipListenerIsolationOk && ipListenerRemoveOk && ipPadEventPressOk && ipPadEventReleaseOk,
            'first=' + ipEventFirstOk + ' dedupe=' + ipEventDedupeOk
                + ' mouse=' + ipMouseEventsOk + ' isolate=' + ipListenerIsolationOk
                + ' pad=' + (ipPadEventPressOk && ipPadEventReleaseOk));

        // 收尾：清除监听、动作与设备快照，避免影响后续 Math/渲染测试。
        FlxG.inputs.clearListeners();
        FlxG.inputs.clearBindings();
        FlxG.inputs.resetInputs();
        FlxG.mouse.dpiScale = 1;

        // ------------------------------------------------------------ 4.5 Math 专项测试

        // 统一角度单位：公共角度 API 使用度（0=右、顺时针为正），非有限值回退 0。
        final m45AngleZero = FlxAngle.velocityFromAngle(0, 100);
        final m45Angle90 = FlxAngle.velocityFromAngle(90, 100);
        final m45Angle180 = FlxAngle.velocityFromAngle(180, 100);
        final m45Angle270 = FlxAngle.velocityFromAngle(270, 100);
        final m45AngleNaN = FlxAngle.velocityFromAngle(Math.NaN, 100);
        check('4.5 FlxAngle 角度单位 / 正交快速路径 / 非有限值',
            m45AngleZero.x == 100 && m45AngleZero.y == 0
                && m45Angle90.x == 0 && m45Angle90.y == 100
                && m45Angle180.x == -100 && m45Angle180.y == 0
                && m45Angle270.x == 0 && m45Angle270.y == -100
                && m45AngleNaN.x == 100 && m45AngleNaN.y == 0
                && FlxAngle.asRadians(Math.POSITIVE_INFINITY) == 0
                && FlxAngle.getAngleDegrees(Math.NaN) == 0
                && FlxAngle.wrapAngleDegrees(-180) == 180
                && FlxAngle.wrapAngleRadians(FlxAngle.PI * 2) == 0,
            'v90=(' + m45Angle90.x + ',' + m45Angle90.y + ')');

        final m45Rotated = FlxAngle.rotatePoint(15, 5, 5, 5, 90);
        final m45RotatedInvalid = FlxAngle.rotatePoint(Math.NaN, Math.POSITIVE_INFINITY, 0, 0, Math.NaN);
        check('4.5 FlxAngle 旋转 / 扇形判定 / 有限性',
            Math.abs(m45Rotated.x - 5) < 1e-6 && Math.abs(m45Rotated.y - 15) < 1e-6
                && m45RotatedInvalid.x == 0 && m45RotatedInvalid.y == 0
                && FlxAngle.angleBetweenPoint(Math.NaN, 0, 1, 1, true) == 0
                && !FlxAngle.isAngleBetween(Math.NaN, 0, 90)
                && FlxAngle.isAngleBetween(90, 0, 90)
                && !FlxAngle.isAngleBetween(90, 0, 90, false)
                && FlxAngle.isAngleBetween(350, 300, 30),
            'rot=(' + m45Rotated.x + ',' + m45Rotated.y + ')');

        // FlxMath：标量边界、溢出、NaN/Infinity 与 inline 长度路径。
        check('4.5 FlxMath 标量有限性 / 边界 / 回绕',
            Math.abs(FlxMath.mod(-5, 3) - 1) < 1e-6
                && FlxMath.mod(5, 0) == 0 && FlxMath.mod(Math.NaN, 3) == 0
                && FlxMath.bound(Math.NaN, -1, 1) == 0
                && FlxMath.bound(5, null, 3) == 3
                && FlxMath.clamp(-2, 0, 1) == 0 && FlxMath.clamp(2, 0, 1) == 1
                && FlxMath.clamp01(Math.NaN) == 0
                && Math.abs(FlxMath.lerp(5, 15, Math.NaN) - 5) < 1e-6
                && FlxMath.equal(Math.POSITIVE_INFINITY, Math.POSITIVE_INFINITY)
                && !FlxMath.equal(Math.NaN, Math.NaN)
                && FlxMath.signOf(Math.NaN) == 0
                && FlxMath.wrap(10, 0, 5) == 4 && FlxMath.wrap(-1, 0, 5) == 5
                && FlxMath.maxAdd(FlxMath.MAX_VALUE_INT, 10, FlxMath.MAX_VALUE_INT, 0) == FlxMath.MAX_VALUE_INT,
            'mod=' + FlxMath.mod(-5, 3) + ' boundNaN=' + FlxMath.bound(Math.NaN, -1, 1));

        final m45LargeLength = FlxMath.vectorLength(1e200, 1e200);
        check('4.5 FlxMath 向量长度 / 重映射 / 非有限防护',
            Math.abs(FlxMath.vectorLength(3, 4) - 5) < 1e-6
                && Math.abs(m45LargeLength / 1e200 - FlxMath.SQUARE_ROOT_OF_TWO) < 1e-6
                && FlxMath.vectorLength(Math.NaN, 1) == 0
                && Math.abs(FlxMath.vectorLength3(1, 2, 2) - 3) < 1e-6
                && Math.abs(FlxMath.remapToRange(5, 0, 10, 0, 100) - 50) < 1e-6
                && FlxMath.remapToRange(5, 0, 0, 2, 4) == 2
                && FlxMath.getElapsedLerp(Math.NaN, 1) == 0
                && FlxMath.quantize(1, 0) == 0
                && FlxMath.floorDecimal(Math.NaN, 2) == 0,
            'large=' + m45LargeLength);

        // FlxPoint：inline 原地运算、复用/复制与非有限归一化。
        final m45Point = new FlxPoint(3, 4);
        final m45PointCopy = new FlxPoint();
        m45Point.copyTo(m45PointCopy);
        final m45PointNorm = new FlxPoint(3, 4).normalize();
        final m45PointInvalid = new FlxPoint(Math.NaN, Math.POSITIVE_INFINITY).normalize();
        check('4.5 FlxPoint 运算 / 归一化 / 有限性',
            m45PointCopy.x == 3 && m45PointCopy.y == 4 && m45Point.length == 5
                && Math.abs(m45PointNorm.x - 0.6) < 1e-6 && Math.abs(m45PointNorm.y - 0.8) < 1e-6
                && m45PointInvalid.x == 0 && m45PointInvalid.y == 0 && m45PointInvalid.isFinite()
                && Math.abs(new FlxPoint(1e200, 1e200).length / 1e200 - FlxMath.SQUARE_ROOT_OF_TWO) < 1e-6
                && new FlxPoint(1, 2).add(new FlxPoint(3, 4)).scale(2).x == 8
                && m45Point.dist(null) == 0 && m45Point.equals(new FlxPoint(3, 4))
                && new FlxPoint(3.4, 4.6).round().x == 3 && new FlxPoint(3.4, 4.6).round().y == 5,
            'norm=(' + m45PointNorm.x + ',' + m45PointNorm.y + ')');

        final m45Range = new FlxPointRange(10, 20, 0, 0);
        final m45RangePoint = new FlxPoint();
        m45Range.randomize(m45RangePoint);
        final m45InvalidRange = new FlxPointRange(Math.NaN, 0, 1, Math.POSITIVE_INFINITY);
        final m45InvalidRangePoint = new FlxPoint(1, 1);
        m45InvalidRange.randomize(m45InvalidRangePoint);
        check('4.5 FlxPointRange 反向区间 / 无效值 / null',
            m45RangePoint.x >= 0 && m45RangePoint.x <= 10
                && m45RangePoint.y >= 0 && m45RangePoint.y <= 20
                && m45InvalidRangePoint.x == 0 && m45InvalidRangePoint.y == 0
                && !m45InvalidRange.active && !m45InvalidRange.isFinite()
                && m45Range.randomize(null) == null);

        final m45Rect = new FlxRect(0, 0, 10, 20);
        final m45RectSize = FlxPoint.get();
        m45Rect.getSize(m45RectSize);
        final m45RectReused = m45Rect.getSize(m45RectSize);
        final m45RectCenter = m45Rect.getCenter();
        final m45InvalidRect = new FlxRect(0, 0, Math.NaN, 10);
        check('4.5 FlxRect 复用点 / 空间查询 / 有限性',
            m45RectReused == m45RectSize && m45RectSize.x == 10 && m45RectSize.y == 20
                && m45RectCenter.x == 5 && m45RectCenter.y == 10
                && m45Rect.containsXY(10, 20) && !m45Rect.containsXY(Math.NaN, 10)
                && !m45Rect.intersects(new FlxRect(10, 0, 5, 5))
                && m45Rect.overlaps(new FlxRect(9, 19, 5, 5))
                && m45InvalidRect.isEmpty && !m45InvalidRect.isFinite()
                && !m45InvalidRect.containsXY(0, 0) && !m45InvalidRect.intersects(m45Rect)
                && new FlxRect(1.2, 2.8, 3.2, 4.8).round().equals(new FlxRect(1, 3, 3, 5)));
        m45RectSize.put();

        // FlxMatrix：与 C++ Transform2D / D2D 完全相同的行向量布局与组合顺序。
        final m45Trs = FlxMatrix.fromTRS(10, 20, FlxAngle.HALF_PI, 2, 3);
        final m45TrsPoint = m45Trs.transformPointXY(1, 0);
        final m45TranslateThenScale = new FlxMatrix().multiply(
            new FlxMatrix(1, 0, 0, 1, 10, 0), new FlxMatrix(2, 0, 0, 2, 0, 0));
        final m45ScaleThenTranslate = new FlxMatrix().multiply(
            new FlxMatrix(2, 0, 0, 2, 0, 0), new FlxMatrix(1, 0, 0, 1, 10, 0));
        final m45OrderPointA = m45TranslateThenScale.transformPointXY(1, 0);
        final m45OrderPointB = m45ScaleThenTranslate.transformPointXY(1, 0);
        check('4.5 FlxMatrix 与 C++ Transform2D 布局 / 乘法顺序一致',
            Math.abs(m45Trs.m11) < 1e-6 && Math.abs(m45Trs.m12 - 2) < 1e-6
                && Math.abs(m45Trs.m21 + 3) < 1e-6 && Math.abs(m45Trs.m22) < 1e-6
                && m45Trs.dx == 10 && m45Trs.dy == 20 && m45Trs.m31 == m45Trs.dx && m45Trs.m32 == m45Trs.dy
                && Math.abs(m45TrsPoint.x - 10) < 1e-6 && Math.abs(m45TrsPoint.y - 22) < 1e-6
                && Math.abs(m45OrderPointA.x - 22) < 1e-6 && Math.abs(m45OrderPointB.x - 12) < 1e-6,
            'trs=(' + m45Trs.m11 + ',' + m45Trs.m12 + ',' + m45Trs.m21 + ',' + m45Trs.m22 + ')');

        final m45Local = new FlxMatrix().identity().translate(-10, 0).scale(2, 2)
            .rotate(FlxAngle.HALF_PI).translate(10, 0);
        final m45LocalPoint = m45Local.transformPointXY(20, 0);
        check('4.5 FlxMatrix translate/scale/rotate 右乘顺序',
            Math.abs(m45LocalPoint.x - 10) < 1e-6 && Math.abs(m45LocalPoint.y - 20) < 1e-6,
            'p=(' + m45LocalPoint.x + ',' + m45LocalPoint.y + ')');

        final m45InvSource = FlxMatrix.fromTRS(5, -7, 0.37, 1.5, -0.75);
        final m45Inverse = new FlxMatrix();
        final m45InvertOk = m45InvSource.invert(m45Inverse);
        final m45SourcePoint = new FlxPoint(3.25, -8.5);
        final m45ForwardPoint = m45InvSource.transformPoint(m45SourcePoint, m45SourcePoint);
        final m45BackPoint = m45Inverse.transformPoint(m45ForwardPoint);
        final m45Singular = new FlxMatrix(0, 0, 0, 1, 5, 6);
        final m45SingularOut = new FlxMatrix().identity();
        final m45Pure = new FlxMatrix().identity().scale(2, 3).translate(10, 20);
        final m45Vector = m45Pure.transformVector(new FlxPoint(1, 0));
        final m45InvalidMatrix = new FlxMatrix(Math.NaN, 0, 0, 1, 0, 0);
        check('4.5 FlxMatrix 求逆 / 原地变换 / 有限性',
            m45InvertOk && Math.abs(m45BackPoint.x - 3.25) < 1e-4 && Math.abs(m45BackPoint.y + 8.5) < 1e-4
                && Math.abs(m45InvSource.determinant() + 1.125) < 1e-6
                && !m45Singular.invert(m45SingularOut) && m45SingularOut.isIdentity()
                && Math.abs(m45Pure.transformPointXY(0, 0).x - 10) < 1e-6
                && Math.abs(m45Pure.transformPointXY(0, 0).y - 20) < 1e-6
                && Math.abs(m45Vector.x - 2) < 1e-6 && m45Vector.y == 0
                && !m45InvalidMatrix.isFinite() && !m45InvalidMatrix.isInvertible()
                && m45InvalidMatrix.transformPointXY(1, 2).x == 0
                && m45InvalidMatrix.transformPointXY(1, 2).y == 0,
            'det=' + m45InvSource.determinant() + ' back=(' + m45BackPoint.x + ',' + m45BackPoint.y + ')');

        final m45VecZero = new FlxVector3(0, 0, 0).normalize();
        final m45VecInvalid = new FlxVector3(Math.NaN, Math.POSITIVE_INFINITY, 0).normalize();
        final m45VecCross = new FlxVector3().cross(new FlxVector3(1, 0, 0), new FlxVector3(0, 1, 0));
        check('4.5 FlxVector3 归一化 / 叉积 / 长度 / 有限性',
            m45VecZero.x == 0 && m45VecZero.y == 0 && m45VecZero.z == 0
                && m45VecInvalid.isFinite() && m45VecInvalid.x == 0 && m45VecInvalid.y == 0 && m45VecInvalid.z == 0
                && m45VecCross.x == 0 && m45VecCross.y == 0 && m45VecCross.z == 1
                && Math.abs(new FlxVector3(1, 2, 2).length - 3) < 1e-6
                && Math.abs(new FlxVector3(1e200, 1e200, 1e200).length / 1e200 - Math.sqrt(3)) < 1e-6
                && new FlxVector3(1, 2, 3).dot(new FlxVector3(4, -5, 6)) == 12);

        final m45Mat4InvalidPerspective = new FlxMatrix4().setPerspectiveFovLH(Math.NaN, 1, 0.1, 100);
        final m45Mat4InvalidLookAt = new FlxMatrix4().setLookAtLH(
            new FlxVector3(Math.NaN, 0, 0), new FlxVector3(), new FlxVector3(0, 1, 0));
        final m45Mat4 = new FlxMatrix4().setScale(2, 3, 4).setTranslation(10, 20, 30);
        final m45Mat4VecOut = new FlxVector3();
        final m45Mat4Vec = m45Mat4.transformVector(new FlxVector3(1, 1, 1), m45Mat4VecOut);
        final m45Mat4Point = m45Mat4.transformPoint(new FlxVector3(1, 1, 1));
        final m45Mat4Self = new FlxMatrix4();
        m45Mat4Self.multiply(m45Mat4Self, m45Mat4Self);
        final m45Mat4InvalidFinite = new FlxMatrix4().setTo(
            Math.NaN, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1);
        check('4.5 FlxMatrix4 行向量约定 / 复用输出 / 参数防护',
            m45Mat4InvalidPerspective.isIdentity() && m45Mat4InvalidLookAt.isIdentity()
                && m45Mat4Vec == m45Mat4VecOut
                && m45Mat4Vec.x == 2 && m45Mat4Vec.y == 3 && m45Mat4Vec.z == 4
                && m45Mat4Point.x == 12 && m45Mat4Point.y == 23 && m45Mat4Point.z == 34
                && m45Mat4Self.isIdentity() && !m45Mat4InvalidFinite.isFinite());

        check('4.5 FlxAxes 位掩码 / NONE',
            !FlxAxes.NONE.x && !FlxAxes.NONE.y
                && FlxAxes.X.x && !FlxAxes.X.y
                && !FlxAxes.Y.x && FlxAxes.Y.y
                && FlxAxes.XY.x && FlxAxes.XY.y);

        final m45Random = new FlxRandom(12345);
        final m45RandomFallback = m45Random.int(0, 1, [0, 1]);
        check('4.5 FlxRandom 边界 / 非有限 / 排除集',
            m45RandomFallback == 0
                && new FlxRandom(42).int(5, 5) == 5
                && new FlxRandom(42).float(5, 5) == 5
                && new FlxRandom(42).float(Math.NaN, 1) == 0
                && new FlxRandom(42).float(0, 1) >= 0 && new FlxRandom(42).float(0, 1) <= 1);

        // 接口治理：统一销毁状态与幂等工具。
        final destroyAnimSprite = new FlxSprite();
        final destroyAnimController = destroyAnimSprite.animation;
        final destroySoundGroup = new FlxSoundGroup();
        final destroyGamepad = new FlxGamepad(0);
        final destroyGraphic = new FlxGraphic(null, 'destroyCheck');
        final destroyBefore = FlxDestroyUtil.isAlive(destroyAnimController)
            && FlxDestroyUtil.isAlive(destroyGamepad)
            && FlxDestroyUtil.isAlive(destroyGraphic)
            && !destroySoundGroup.destroyed;
        final destroyGraphicFirst = FlxDestroyUtil.destroyIfNeeded(destroyGraphic);
        final destroyGraphicSecond = FlxDestroyUtil.destroyIfNeeded(destroyGraphic);
        final destroyGamepadResult = FlxDestroyUtil.destroy(destroyGamepad);
        final destroyAnimResult = FlxDestroyUtil.destroy(destroyAnimController);
        destroyAnimSprite.destroy();
        FlxDestroyUtil.destroy(destroyAnimController);
        destroySoundGroup.destroy();
        destroySoundGroup.destroy();
        check('4.5 IFlxDestroyable 统一实现 / 幂等销毁',
            destroyBefore && destroyGraphicFirst && !destroyGraphicSecond
                && destroyGamepadResult == null && destroyAnimResult == null
                && FlxDestroyUtil.isDestroyed(destroyGamepad) && !FlxDestroyUtil.isAlive(destroyGamepad)
                && FlxDestroyUtil.isDestroyed(destroyGraphic) && destroyGraphic.destroyed
                && destroyAnimController.destroyed && FlxDestroyUtil.isDestroyed(destroyAnimController)
                && destroySoundGroup.destroyed);

        final m45AngleReuse = new FlxPoint();
        final m45AngleReuseRet = FlxAngle.velocityFromAngle(45, 100, m45AngleReuse);
        final m45AngleRotOut = new FlxPoint();
        final m45AngleRotRet = FlxAngle.rotatePoint(10, 0, 0, 0, -90, m45AngleRotOut);
        final m45AngleOverflow = FlxAngle.rotatePoint(1e308, 1e308, -1e308, -1e308, 180);
        check('4.5 FlxAngle 归一化 / 复用点 / 极大输入有限性',
            m45AngleReuseRet == m45AngleReuse
                && Math.abs(m45AngleReuse.x - 70.710678) < 1e-5
                && Math.abs(m45AngleReuse.y - 70.710678) < 1e-5
                && m45AngleRotRet == m45AngleRotOut
                && Math.abs(m45AngleRotOut.x) < 1e-6 && Math.abs(m45AngleRotOut.y + 10) < 1e-6
                && FlxAngle.velocityFromAngle(360, 100).x == 100
                && FlxAngle.velocityFromAngle(-90, 100).y == -100
                && FlxAngle.getAngleDegrees(360) == 0
                && FlxAngle.getAngleDegrees(-90) == 270
                && FlxAngle.angleBetweenPoint(0, 0, 0, 1, true) == 90
                && FlxAngle.asDegrees(1e308) == 0
                && m45AngleOverflow.x == 0 && m45AngleOverflow.y == 0,
            'p45=(' + m45AngleReuse.x + ',' + m45AngleReuse.y + ') rot=(' + m45AngleRotOut.x + ',' + m45AngleRotOut.y + ')');

        check('4.5 FlxAxes 组合 / 解析 / 字符串',
            FlxAxes.fromString(' XY ') == FlxAxes.XY
                && FlxAxes.fromString('x') == FlxAxes.X
                && FlxAxes.fromString('bad') == FlxAxes.NONE
                && FlxAxes.X.combine(FlxAxes.Y) == FlxAxes.XY
                && FlxAxes.XY.has(FlxAxes.X) && FlxAxes.XY.has(FlxAxes.Y)
                && !FlxAxes.X.has(FlxAxes.Y) && !FlxAxes.XY.has(FlxAxes.NONE)
                && FlxAxes.fromFlags(true, false) == FlxAxes.X
                && FlxAxes.X.toString() == 'x' && FlxAxes.XY.toString() == 'xy'
                && FlxAxes.NONE.toString() == 'none');

        final m45MathSprite = new FlxSprite(0, 0);
        m45MathSprite.width = 20;
        m45MathSprite.height = 20;
        m45MathSprite.origin.set(0, 0);
        final m45MathTarget = new FlxPoint(30, 40);
        final m45MathDist = FlxMath.distanceToPoint(m45MathSprite, m45MathTarget);
        final m45MathWithin = FlxMath.isDistanceToPointWithin(m45MathSprite, m45MathTarget, 50, true);
        final m45MathBeyond = FlxMath.isDistanceToPointWithin(m45MathSprite, m45MathTarget, 49.9, true);
        final m45MathHugeTarget = new FlxPoint(1e200, 0);
        final m45MathHugeWithin = FlxMath.isDistanceToPointWithin(m45MathSprite, m45MathHugeTarget, 1.5e200, false);
        final m45MathHugeBeyond = FlxMath.isDistanceToPointWithin(m45MathSprite, m45MathHugeTarget, 0.5e200, false);
        final m45MathNullOk = FlxMath.distanceToPoint(null, m45MathTarget) == 0
            && FlxMath.distanceToPoint(m45MathSprite, null) == 0
            && !FlxMath.isDistanceToPointWithin(null, m45MathTarget, 10)
            && !FlxMath.isDistanceToPointWithin(m45MathSprite, null, 10)
            && FlxMath.distanceBetween(null, null) == 0;
        check('4.5 FlxMath 距离阈值 / 溢出 / 预计算小数',
            m45MathDist == 50 && m45MathWithin && !m45MathBeyond
                && m45MathHugeWithin && !m45MathHugeBeyond && m45MathNullOk
                && !FlxMath.isDistanceToPointWithin(m45MathSprite, m45MathTarget, -1, true)
                && FlxMath.getDecimals(1e-7) == 7 && FlxMath.getDecimals(1.2e-3) == 4
                && FlxMath.getDecimals(1.2e3) == 0
                && Math.abs(FlxMath.roundDecimal(1.2485, 2) - 1.25) < 1e-9
                && Math.abs(FlxMath.floorDecimal(1.239, 2) - 1.23) < 1e-9
                && Math.abs(FlxMath.floorDecimal(-1.239, 2) + 1.24) < 1e-9
                && !FlxMath.pointInCoordinates(0, 0, 1e308, 0, 1e308, 10));
        m45MathSprite.destroy();

        final m45MatrixAlias = new FlxMatrix(1, 2, 3, 4, 5, 6);
        m45MatrixAlias.multiply(m45MatrixAlias, m45MatrixAlias);
        final m45MatrixOverflow = new FlxMatrix().scale(1e308, 1e308);
        check('4.5 FlxMatrix 别名词缓存 / 标量变换有限性',
            Math.abs(m45MatrixAlias.m11 - 7) < 1e-6 && Math.abs(m45MatrixAlias.m12 - 10) < 1e-6
                && Math.abs(m45MatrixAlias.m21 - 15) < 1e-6 && Math.abs(m45MatrixAlias.m22 - 22) < 1e-6
                && Math.abs(m45MatrixAlias.dx - 28) < 1e-6 && Math.abs(m45MatrixAlias.dy - 40) < 1e-6
                && m45MatrixOverflow.isFinite()
                && m45MatrixOverflow.transformX(1e308, 0) == 0
                && m45MatrixOverflow.transformY(0, 1e308) == 0
                && m45MatrixOverflow.transformVectorX(1e308, 0) == 0
                && m45MatrixOverflow.transformVectorY(0, 1e308) == 0);

        final m45Mat4Layout = new FlxMatrix4()
            .setRow(0, 1, 2, 3, 4).setRow(1, 5, 6, 7, 8)
            .setRow(2, 9, 10, 11, 12).setRow(3, 13, 14, 15, 16);
        final m45Mat4RowOut = new FlxVector3();
        final m45Mat4Row = m45Mat4Layout.getRow(2, m45Mat4RowOut);
        final m45Mat4ColOut = new FlxVector3();
        final m45Mat4Col = m45Mat4Layout.getColumn(1, m45Mat4ColOut);
        final m45Mat4TransOut = new FlxVector3();
        final m45Mat4Trans = m45Mat4Layout.getTranslation(m45Mat4TransOut);
        final m45Mat4TransposedOut = new FlxMatrix4();
        final m45Mat4Transposed = m45Mat4Layout.transposed(m45Mat4TransposedOut);
        final m45Mat4Look = new FlxMatrix4().setLookAtLH(
            new FlxVector3(0, 0, -10), new FlxVector3(0, 0, 0), new FlxVector3(0, 1, 0));
        final m45Mat4LookPoint = m45Mat4Look.transformPoint(new FlxVector3(0, 0, 0));
        final m45Mat4Persp = new FlxMatrix4().setPerspectiveFovLH(90, 1, 1, 101);
        final m45Mat4Near = m45Mat4Persp.transformPoint(new FlxVector3(0, 0, 1));
        final m45Mat4Far = m45Mat4Persp.transformPoint(new FlxVector3(0, 0, 101));
        check('4.5 FlxMatrix4 显式布局 / 转置 / 视图投影',
            m45Mat4Row == m45Mat4RowOut && m45Mat4RowOut.x == 9 && m45Mat4RowOut.y == 10
                && m45Mat4RowOut.z == 11
                && m45Mat4Col == m45Mat4ColOut && m45Mat4ColOut.x == 2 && m45Mat4ColOut.y == 6
                && m45Mat4ColOut.z == 10
                && m45Mat4Trans == m45Mat4TransOut && m45Mat4TransOut.x == 13 && m45Mat4TransOut.y == 14
                && m45Mat4TransOut.z == 15
                && m45Mat4Transposed == m45Mat4TransposedOut && m45Mat4TransposedOut.m01 == 5
                && m45Mat4TransposedOut.m03 == 13 && m45Mat4TransposedOut.m30 == 4
                && Math.abs(m45Mat4Look.m32 - 10) < 1e-6
                && Math.abs(m45Mat4LookPoint.z - 10) < 1e-6
                && Math.abs(m45Mat4Near.z) < 1e-6 && Math.abs(m45Mat4Far.z - 1) < 1e-6);

        FlxPoint.pool.clear();
        FlxPoint.pool.resetStats();
        FlxVector3.pool.clear();
        FlxVector3.pool.resetStats();
        final m45TinyPoint = new FlxPoint(1e-200, 1e-200).normalize();
        final m45TempPoint = FlxPoint.get();
        final m45TempPointRet = FlxAngle.rotatePoint(1, 0, 0, 0, 90, m45TempPoint);
        final m45TempPointOk = m45TempPointRet == m45TempPoint
            && Math.abs(m45TempPoint.x) < 1e-6 && Math.abs(m45TempPoint.y - 1) < 1e-6;
        m45TempPoint.put();
        final m45TempPointReused = FlxPoint.get();
        final m45PointPoolOk = m45TempPointReused == m45TempPoint && m45TempPointReused.x == 0
            && FlxPoint.pool.reuseCount == 1;
        m45TempPointReused.put();
        FlxPoint.pool.clear();
        FlxPoint.pool.resetStats();

        final m45TempVec = FlxVector3.get(1, 2, 3);
        final m45TempVecWeak = FlxVector3.weak(4, 5, 6);
        final m45VecCopyOut = FlxVector3.get();
        m45TempVec.copyTo(m45VecCopyOut);
        m45TempVec.put();
        m45TempVec.put();
        final m45TempVecReused = FlxVector3.get(4, 5, 6);
        final m45VectorPoolOk = m45TempVecReused == m45TempVec && m45TempVecWeak != m45TempVec
            && FlxVector3.pool.reuseCount == 1 && FlxVector3.pool.duplicatePutCount == 1
            && m45VecCopyOut.x == 1 && m45VecCopyOut.y == 2 && m45VecCopyOut.z == 3;
        m45VecCopyOut.put();
        m45TempVecReused.put();
        FlxVector3.pool.clear();
        FlxVector3.pool.resetStats();

        final m45VecNormOut = new FlxVector3();
        final m45VecNormRet = new FlxVector3(0, 3, 4).normalized(m45VecNormOut);
        final m45VecCrossOut = new FlxVector3();
        FlxVector3.crossProduct(new FlxVector3(1, 0, 0), new FlxVector3(0, 1, 0), m45VecCrossOut);
        final m45TinyVec = new FlxVector3(1e-200, 1e-200, 0).normalize();
        check('4.5 FlxPoint / FlxVector3 临时对象池与极小向量归一化',
            Math.abs(m45TinyPoint.length - 1) < 1e-6 && m45TempPointOk && m45PointPoolOk
                && m45VectorPoolOk && m45VecNormRet == m45VecNormOut
                && Math.abs(m45VecNormOut.y - 0.6) < 1e-6 && Math.abs(m45VecNormOut.z - 0.8) < 1e-6
                && m45VecCrossOut.z == 1 && Math.abs(m45TinyVec.length - 1) < 1e-6
                && new FlxVector3(1, 2, 3).addScaled(new FlxVector3(2, 0, -1), 2)
                    .equals(new FlxVector3(5, 2, 1)));

        final m45RangeRngA = new FlxRandom(4242);
        final m45RangeRngB = new FlxRandom(4242);
        final m45RangeSourceA = new FlxPointRange(10, 20, 0, 0);
        final m45RangeSourceB = new FlxPointRange(10, 20, 0, 0);
        final m45RangeOutA = new FlxPoint();
        final m45RangeOutB = new FlxPoint();
        m45RangeSourceA.randomize(m45RangeOutA, m45RangeRngA);
        m45RangeSourceB.randomize(m45RangeOutB, m45RangeRngB);
        final m45RangeFixed = new FlxPointRange(3, 4, 3, 4);
        final m45RangeFixedPoint = new FlxPoint();
        final m45RangeFixedStateBefore = m45RangeRngA.getState();
        m45RangeFixed.randomize(m45RangeFixedPoint, m45RangeRngA);
        final m45RangeFixedStateAfter = m45RangeRngA.getState();
        final m45RangeNormalized = new FlxPointRange(10, 20, 0, 0).normalize();
        final m45RangeClampPoint = new FlxPoint(50, -5);
        m45RangeNormalized.clampPoint(m45RangeClampPoint);
        check('4.5 FlxPointRange 边界归一化 / 确定性 RNG',
            m45RangeOutA.x == m45RangeOutB.x && m45RangeOutA.y == m45RangeOutB.y
                && m45RangeOutA.x >= 0 && m45RangeOutA.x <= 10
                && m45RangeOutA.y >= 0 && m45RangeOutA.y <= 20
                && m45RangeNormalized.xMin == 0 && m45RangeNormalized.xMax == 10
                && m45RangeNormalized.yMin == 0 && m45RangeNormalized.yMax == 20
                && m45RangeNormalized.active
                && m45RangeNormalized.contains(0, 0) && m45RangeNormalized.contains(10, 20)
                && !m45RangeNormalized.contains(10.01, 20)
                && !new FlxPointRange(Math.NaN, 0, 1, 1).contains(0, 0)
                && m45RangeClampPoint.x == 10 && m45RangeClampPoint.y == 0
                && m45RangeFixedPoint.x == 3 && m45RangeFixedPoint.y == 4
                && m45RangeFixedStateBefore == m45RangeFixedStateAfter);

        final m45SeedA = new FlxRandom(24680);
        final m45SeedB = new FlxRandom(24680);
        final m45SeqA = [for (_ in 0...8) m45SeedA.int(-100, 100)];
        final m45SeqB = [for (_ in 0...8) m45SeedB.int(-100, 100)];
        var m45SeqSame = true;
        for (index in 0...m45SeqA.length) {
            if (m45SeqA[index] != m45SeqB[index]) m45SeqSame = false;
        }
        m45SeedA.reset(24680);
        final m45ResetSame = m45SeedA.int(-100, 100) == m45SeqA[0];
        final m45StateRand = new FlxRandom(999);
        final m45StateSnapshot = m45StateRand.getState();
        final m45StateNext = m45StateRand.float(0, 1);
        final m45StateRestored = new FlxRandom(1);
        m45StateRestored.setState(m45StateSnapshot);
        final m45StateRestoreOk = m45StateRestored.float(0, 1) == m45StateNext;
        final m45SignRand = new FlxRandom(5);
        var m45SignTrueOk = true;
        var m45SignFalseOk = true;
        for (_ in 0...16) {
            if (m45SignRand.sign(true) != -1) m45SignTrueOk = false;
            if (m45SignRand.sign(false) != 1) m45SignFalseOk = false;
        }
        final m45ExclRand = new FlxRandom(321);
        var m45ExclOk = true;
        for (_ in 0...16) {
            if (m45ExclRand.int(3, 8, [5]) == 5) m45ExclOk = false;
        }
        check('4.5 FlxRandom 种子复现 / 状态恢复 / sign 与排除集',
            m45SeqSame && m45ResetSame && m45StateRestoreOk
                && m45SignTrueOk && m45SignFalseOk && m45ExclOk);

        final m45BoundaryA = new FlxRect(0, 0, 10, 10);
        final m45BoundaryB = new FlxRect(10, 0, 10, 10);
        final m45ZeroRect = new FlxRect(5, 5, 0, 10);
        final m45NegRect = new FlxRect(5, 5, -1, 10);
        final m45OverflowRect = new FlxRect(1e308, 0, 1e308, 10);
        check('4.5 FlxRect 相交边界 / 空矩形 / 派生边界溢出',
            !m45BoundaryA.intersects(m45BoundaryB)
                && m45BoundaryA.overlaps(new FlxRect(9.999, 0, 1, 10))
                && !m45ZeroRect.intersects(m45BoundaryA) && !m45ZeroRect.overlaps(m45BoundaryA)
                && !m45ZeroRect.containsXY(5, 5) && m45ZeroRect.isEmpty
                && !m45NegRect.intersects(m45BoundaryA) && m45NegRect.isEmpty
                && m45OverflowRect.isEmpty && !m45OverflowRect.intersects(m45BoundaryA)
                && !m45BoundaryA.contains(new FlxRect(10, 0, 0, 0))
                && m45BoundaryA.contains(new FlxRect(0, 0, 10, 10))
                && m45BoundaryA.containsXY(0, 0) && m45BoundaryA.containsXY(10, 10)
                && m45BoundaryA.intersects(new FlxRect(-1, -1, 11, 11)));

        // ------------------------------------------------------------ 4.7 Text 专项测试（度量 / 格式）
        final m47Latin = new FlxText(0, 0, 0, 'A', 20);
        final m47LatinWidth = m47Latin.textWidth;
        final m47Unicode = new FlxText(0, 0, 0, '中文', 20);
        final m47CjkWidth = m47Unicode.textWidth;
        m47Unicode.text = 'e\u0301';
        final m47CombiningWidth = m47Unicode.textWidth;
        final m47RecomputeBefore = m47Unicode.metricsComputeCount;
        m47Unicode.text = 'A\r\nB\nC';
        final m47MultilineWidth = m47Unicode.textWidth;
        final m47MultilineHeight = m47Unicode.textHeight;
        final m47MetricsCached = m47Unicode.metricsComputeCount == m47RecomputeBefore + 1
            && m47Unicode.textWidth == m47MultilineWidth;
        final m47LineCount = m47Unicode.textLineCount;
        final m47FieldLines:Int = m47Unicode.textField.numLines;
        final m47SecondLine = m47Unicode.getLineText(1);
        final m47LineStart = m47Unicode.getLineStartOffset(1);
        final m47ThirdLine = m47Unicode.textField.getLineText(2);
        m47Latin.destroy();
        m47Unicode.destroy();
        check('4.7 FlxText Unicode / 换行度量与缓存',
            m47LatinWidth > 0 && m47CjkWidth > m47LatinWidth
                && m47CombiningWidth > 0 && Math.abs(m47CombiningWidth - m47LatinWidth) < 1e-4
                && m47MetricsCached && m47LineCount == 3 && m47FieldLines == 3
                && m47MultilineWidth > 0 && m47MultilineHeight > 0
                && m47SecondLine == 'B' && m47ThirdLine == 'C' && m47LineStart == 3);

        final m47Styled = new FlxText(0, 0, 0, 'style', 12);
        m47Styled.size = Math.NaN;
        m47Styled.fieldWidth = Math.POSITIVE_INFINITY;
        m47Styled.fieldHeight = Math.NaN;
        m47Styled.borderSize = Math.NaN;
        m47Styled.borderQuality = Math.NaN;
        m47Styled.letterSpacing = Math.NaN;
        m47Styled.alignment = 99;
        m47Styled.borderStyle = 99;
        final m47FontPath = FlxText.normalizeFontName('assets/fonts/VCR.ttf');
        final m47FontBlank = FlxText.normalizeFontName('  ');
        final m47StyledOk = m47Styled.size == FlxText.DEFAULT_SIZE && m47Styled.fieldWidth == 0
            && m47Styled.fieldHeight == 0 && m47Styled.borderSize == 0 && m47Styled.borderQuality == 0
            && m47Styled.letterSpacing == 0 && m47Styled.alignment == FlxTextAlign.LEFT
            && m47Styled.borderStyle == FlxTextBorderStyle.NONE
            && FlxTextAlign.fromString('center') == FlxTextAlign.CENTER
            && FlxTextAlign.fromString(null) == FlxTextAlign.LEFT
            && FlxTextBorderStyle.fromString('outline') == FlxTextBorderStyle.OUTLINE
            && FlxTextBorderStyle.fromString(null) == FlxTextBorderStyle.NONE
            && FlxTextBorderStyle.OUTLINE.directionCount == 8
            && FlxTextBorderStyle.OUTLINE_FAST.directionCount == 4
            && FlxTextBorderStyle.SHADOW.directionCount == 1
            && m47FontPath == 'VCR' && m47FontBlank == FlxText.DEFAULT_FONT;
        m47Styled.destroy();
        check('4.7 FlxText 属性防护 / 枚举与字体重命名', m47StyledOk);

        final m47Format = new FlxTextFormat(0xFFFF0000, true, false, 0xFF000000, true, 1.5);
        final m47FormatCopy = m47Format.copy();
        final m47RangeText = new FlxText(0, 0, 0, '0123456789', 12);
        final m47AddA = m47RangeText.addFormat(m47Format, 8, 3);
        final m47AddB = m47RangeText.addFormat(new FlxTextFormat(0xFF00FF00), -1, -1);
        final m47RangesOk = m47AddA && m47AddB && m47RangeText.formats.length == 2
            && m47RangeText.formatStarts[0] == 3 && m47RangeText.formatEnds[0] == 8
            && m47RangeText.formatStarts[1] == 0 && m47RangeText.formatEnds[1] == 10;
        m47RangeText.removeFormat(m47Format);
        final m47RemoveOk = m47RangeText.formats.length == 1
            && m47RangeText.formatStarts[0] == 0 && m47RangeText.formatEnds[0] == 10;
        m47RangeText.clearFormats();
        m47RangeText.destroy();
        check('4.7 FlxTextFormat 值语义与区间规范化',
            m47FormatCopy != m47Format && m47Format.equals(m47FormatCopy)
                && m47Format.toKey() == m47FormatCopy.toKey()
                && m47Format.leading == 1.5 && m47FormatCopy.leading == 1.5
                && m47RangesOk && m47RemoveOk
                && m47RangeText.formats.length == 0 && m47RangeText.formatStarts.length == 0);

        final m47AlignOk = FlxTextAlign.LEFT == 0 && FlxTextAlign.RIGHT == 1
            && FlxTextAlign.CENTER == 2 && FlxTextAlign.JUSTIFY == 3
            && FlxTextAlign.isValid(0) && FlxTextAlign.isValid(3)
            && !FlxTextAlign.isValid(4) && !FlxTextAlign.isValid(-1)
            && FlxTextAlign.normalize(99) == FlxTextAlign.LEFT
            && FlxTextAlign.fromString(' LEFT ') == FlxTextAlign.LEFT
            && FlxTextAlign.fromString('leading') == FlxTextAlign.LEFT
            && FlxTextAlign.fromString('start') == FlxTextAlign.LEFT
            && FlxTextAlign.fromString('right') == FlxTextAlign.RIGHT
            && FlxTextAlign.fromString('trailing') == FlxTextAlign.RIGHT
            && FlxTextAlign.fromString('end') == FlxTextAlign.RIGHT
            && FlxTextAlign.fromString(' centre ') == FlxTextAlign.CENTER
            && FlxTextAlign.fromString('justified') == FlxTextAlign.JUSTIFY
            && FlxTextAlign.fromString('bogus') == FlxTextAlign.LEFT
            && FlxTextAlign.fromString(null) == FlxTextAlign.LEFT
            && FlxTextAlign.LEFT.toString() == 'left'
            && FlxTextAlign.RIGHT.toString() == 'right'
            && FlxTextAlign.CENTER.toString() == 'center'
            && FlxTextAlign.JUSTIFY.toString() == 'justify'
            && FlxTextAlign.fromString(FlxTextAlign.CENTER.toString()) == FlxTextAlign.CENTER;
        check('4.7 FlxTextAlign 对齐值与解析一致性', m47AlignOk);

        final m47OutlineOffsets = FlxTextBorderStyle.getOffsets(FlxTextBorderStyle.OUTLINE, 2);
        final m47FastOffsets = FlxTextBorderStyle.getOffsets(FlxTextBorderStyle.OUTLINE_FAST, 3);
        final m47ShadowOffsets = FlxTextBorderStyle.getOffsets(FlxTextBorderStyle.SHADOW, 0, 4, -2);
        final m47NoneOffsets = FlxTextBorderStyle.getOffsets(FlxTextBorderStyle.NONE, 2);
        final m47ZeroOutline = FlxTextBorderStyle.getOffsets(FlxTextBorderStyle.OUTLINE, 0);
        final m47BorderOffsetsOk = m47OutlineOffsets.length == 16
            && m47OutlineOffsets[0] == -2 && m47OutlineOffsets[1] == -2
            && m47OutlineOffsets[14] == 2 && m47OutlineOffsets[15] == 2
            && m47FastOffsets.length == 8 && m47FastOffsets[0] == 0 && m47FastOffsets[1] == -3
            && m47FastOffsets[6] == 0 && m47FastOffsets[7] == 3
            && m47ShadowOffsets.length == 2 && m47ShadowOffsets[0] == 4 && m47ShadowOffsets[1] == -2
            && m47NoneOffsets.length == 0 && m47ZeroOutline.length == 0
            && FlxTextBorderStyle.OUTLINE.offsetCount(2) == 8
            && FlxTextBorderStyle.OUTLINE_FAST.offsetCount(2) == 4
            && FlxTextBorderStyle.SHADOW.offsetCount(0) == 1
            && FlxTextBorderStyle.OUTLINE.offsetCount(0) == 0
            && FlxTextBorderStyle.NONE.offsetCount(2) == 0
            && FlxTextBorderStyle.fromString('outline-fast') == FlxTextBorderStyle.OUTLINE_FAST
            && FlxTextBorderStyle.fromString('shadow') == FlxTextBorderStyle.SHADOW
            && FlxTextBorderStyle.OUTLINE.toString() == 'outline'
            && FlxTextBorderStyle.fromString(FlxTextBorderStyle.OUTLINE_FAST.toString()) == FlxTextBorderStyle.OUTLINE_FAST;
        check('4.7 FlxTextBorderStyle 偏移生成与批处理预算', m47BorderOffsetsOk);

        FlxTextFormat.clearFormatCache();
        FlxTextFormat.resetCacheStats();
        final m47CachedA = FlxTextFormat.of(0xFFFF0000, true, false, null, false, 1.5);
        final m47CachedB = FlxTextFormat.of(0xFFFF0000, true, false, null, false, 1.5);
        final m47CachedC = FlxTextFormat.of(0xFF00FF00, true);
        final m47FormatCacheOk = m47CachedA == m47CachedB && m47CachedC != m47CachedA
            && m47CachedA.hashCode() == m47CachedB.hashCode()
            && FlxTextFormat.getCacheSize() == 2 && FlxTextFormat.cacheHits == 1
            && FlxTextFormat.cacheMisses == 2;
        final m47GreenKeyBefore = m47CachedC.toKey();
        m47CachedC.bold = false;
        final m47GreenKeyAfter = m47CachedC.toKey();
        final m47ReloadedA = FlxTextFormat.of(0xFFFF0000, true, false, null, false, 1.5);
        final m47ReloadedC = FlxTextFormat.of(0xFF00FF00, false);
        final m47InvalidLeading = new FlxTextFormat(null, false, false, null, false, Math.NaN);
        final m47FormatMutationOk = m47GreenKeyBefore != m47GreenKeyAfter
            && m47ReloadedC != m47CachedC && m47ReloadedA == m47CachedA
            && m47InvalidLeading.leading == null;
        FlxTextFormat.clearFormatCache();
        check('4.7 FlxTextFormat 键/哈希缓存与共享格式缓存',
            m47FormatCacheOk && m47FormatMutationOk && FlxTextFormat.getCacheSize() == 0,
            'hits=' + FlxTextFormat.cacheHits + ' misses=' + FlxTextFormat.cacheMisses);

        // ------------------------------------------------------ 4:3 信箱映射
        // 4:3 逻辑舞台（1280×960）放进 16:9 客户区：高度撑满、左右各留 240px 黑边。
        FlxG.computeLetterbox(1920, 1080, 1280, 960);
        check('computeLetterbox 4:3 -> 16:9',
            Math.abs(FlxG.scale - 1.125) < 1e-6 && Math.abs(FlxG.offsetX - 240) < 1e-6 && Math.abs(FlxG.offsetY) < 1e-6,
            'scale=' + FlxG.scale + ' offset=(' + FlxG.offsetX + ',' + FlxG.offsetY + ')');

        // 4:3 舞台放进 4:3 客户区：正好铺满，不产生黑边。
        FlxG.computeLetterbox(1280, 960, 1280, 960);
        check('computeLetterbox 4:3 -> 4:3 无黑边',
            FlxG.scale == 1 && FlxG.offsetX == 0 && FlxG.offsetY == 0,
            'scale=' + FlxG.scale + ' offset=(' + FlxG.offsetX + ',' + FlxG.offsetY + ')');

        // 4:3 舞台放进 1:1 客户区：宽度撑满、上下各留 150px 黑边。
        FlxG.computeLetterbox(1200, 1200, 1280, 960);
        check('computeLetterbox 4:3 -> 1:1',
            Math.abs(FlxG.scale - 0.9375) < 1e-6 && Math.abs(FlxG.offsetX) < 1e-6 && Math.abs(FlxG.offsetY - 150) < 1e-6,
            'scale=' + FlxG.scale + ' offset=(' + FlxG.offsetX + ',' + FlxG.offsetY + ')');

        // 非法尺寸退化为 1:1、无偏移。
        FlxG.computeLetterbox(0, 0, 1280, 960);
        check('computeLetterbox 非法尺寸退化',
            FlxG.scale == 1 && FlxG.offsetX == 0 && FlxG.offsetY == 0);

        // 鼠标反算：无窗口时物理坐标为 (0,0)，在 1920×1080 里正好落在左侧黑边上。
        FlxG.computeLetterbox(1920, 1080, 1280, 960);
        final letterboxCamera = new FlxCamera();
        letterboxCamera.resize(1280, 960);
        FlxG.camera = letterboxCamera;
        check('信箱鼠标：左上角落在黑边外',
            FlxG.mouse.screenX == 0 && FlxG.mouse.gameX == -213 && FlxG.mouse.gameY == 0 && !FlxG.mouse.isInsideStage,
            'game=(' + FlxG.mouse.gameX + ',' + FlxG.mouse.gameY + ') inside=' + FlxG.mouse.isInsideStage);
        check('信箱鼠标：相机无滚动时 x/viewX 与 gameX 一致',
            FlxG.mouse.viewX == FlxG.mouse.gameX && FlxG.mouse.x == FlxG.mouse.viewX
            && FlxG.mouse.y == FlxG.mouse.viewY,
            'x=' + FlxG.mouse.x + ' viewX=' + FlxG.mouse.viewX);

        // 恢复成非信箱状态，避免影响后续窗口测试。
        FlxG.camera = null;
        letterboxCamera.destroy();
        FlxG.scale = 1;
        FlxG.offsetX = 0;
        FlxG.offsetY = 0;
        check('信箱状态可复原', FlxG.mouse.x == 0 && FlxG.mouse.y == 0);

        // 无窗口时 `resizeWindow` 只更新逻辑尺寸，不应崩溃。
        final previousWidth = FlxG.width;
        final previousHeight = FlxG.height;
        final resized = FlxG.resizeWindow(1280, 960);
        check('FlxG.resizeWindow 无窗口安全', resized && FlxG.width == 1280 && FlxG.height == 960,
            'resized=' + resized + ' size=' + FlxG.width + 'x' + FlxG.height);
        FlxG.width = previousWidth;
        FlxG.height = previousHeight;

        Sys.println('        power ac=' + Power.getACStatus() + ' battery=' + Power.getBatteryPercent() + '% low=' + Power.isBatteryLow());
        check('Power.getStatus', true);

        final guard = new ExecutionStateGuard(true, true);
        check('ExecutionStateGuard', guard.isActive);
        guard.destroy();

        // -------------------------------------------------------------- Window
        try {
            final window = new Window();
            final created = window.createWindow('G2E ABI smoke', 320, 240);
            check('Window.createWindow', created);
            if (created) {
                window.clearLastError();
                final invalidCreateTitle = !window.createWindow(null, 320, 240)
                    && window.lastError == ABIErrorCode.InvalidArgument;
                window.clearLastError();
                final invalidCreateWidth = !window.createWindow('x', 0, 240)
                    && window.lastError == ABIErrorCode.InvalidArgument;
                window.clearLastError();
                final invalidCreateHeight = !window.createWindow('x', 320, 65536)
                    && window.lastError == ABIErrorCode.InvalidArgument;
                window.clearLastError();
                final invalidSetResolution = !window.setResolution(640, 0)
                    && window.lastError == ABIErrorCode.InvalidArgument;
                window.clearLastError();
                final invalidSetResolutionOverflow = !window.setResolution(65536, 480)
                    && window.lastError == ABIErrorCode.InvalidArgument;
                window.clearLastError();
                check('Window 创建/分辨率 UInt16 参数校验',
                    invalidCreateTitle && invalidCreateWidth && invalidCreateHeight
                        && invalidSetResolution && invalidSetResolutionOverflow && window.isValid,
                    'title=' + invalidCreateTitle + ' width=' + invalidCreateWidth
                        + ' height=' + invalidCreateHeight + ' res=' + invalidSetResolution
                        + '/' + invalidSetResolutionOverflow + ' valid=' + window.isValid);
                ABIError.clearLastError();
                final invalidWindowMode = ABIWindow.setWindowMode(window.handle, cast 99);
                final invalidWindowModeError = ABIError.lastIs(ABIErrorCode.InvalidArgument);
                ABIError.clearLastError();
                final invalidWindowSize = ABIWindow.setResolution(window.handle, 0, 0);
                final invalidWindowSizeError = ABIError.lastIs(ABIErrorCode.InvalidArgument);
                check('ABIWindow 模式/尺寸参数校验',
                    invalidWindowMode < 0 && invalidWindowModeError
                        && invalidWindowSize < 0 && invalidWindowSizeError,
                    'mode=' + invalidWindowMode + ' size=' + invalidWindowSize
                        + ' errors=' + invalidWindowModeError + '/' + invalidWindowSizeError);
                Sys.println('        hwnd=0x' + StringTools.hex(window.hwnd.toInt(), 16) + ' client=' + window.clientWidth + 'x'
                    + window.clientHeight + ' dpi=' + window.dpi + ' renderer=' + window.renderer.toInt());

                final renderer = Renderer.borrow(window.renderer);
                final endBeforeBegin = ABIRenderer.endFrame(renderer.handle);
                final beginOk = renderer.beginFrame();
                final reenterBegin = ABIRenderer.beginFrame(renderer.handle);
                check('Render BeginFrame 重入 / EndFrame 未开始',
                    endBeforeBegin == 1 && beginOk && reenterBegin == 1,
                    'endBeforeBegin=' + endBeforeBegin + ' begin=' + beginOk + ' reenter=' + reenterBegin);

                final caps = renderer.deviceCapabilities;
                final capabilityOk = caps.result >= 0
                    && caps.featureLevel == ABIRenderer.deviceGetFeatureLevel(renderer.deviceManager)
                    && caps.featureLevel >= 0xA000
                    && caps.supportsD3D11_1 != 0 && caps.supportsComputeShader != 0;
                check('Device 能力描述', capabilityOk,
                    'result=' + caps.result + ' FL=0x' + StringTools.hex(caps.featureLevel)
                        + ' d3d11_1=' + caps.supportsD3D11_1 + ' compute=' + caps.supportsComputeShader
                        + ' tearing=' + caps.supportsTearing + ' waitable=' + caps.supportsWaitableSwapchain);

                final badViewport = renderer.setViewport(Math.NaN, 0, 16, 16)
                    || renderer.setViewport(0, 0, Math.POSITIVE_INFINITY, 16);
                final badClear = renderer.clearWithColor(Math.NaN, 0, 0, 1)
                    || renderer.clearRenderTarget(0, Math.NaN, 0, 1);
                final badDepth = renderer.clearDepthStencil(1.5, 0) || renderer.clearDepthStencil(Math.NaN, 0);
                check('Render 参数有限性检查', !badViewport && !badClear && !badDepth,
                    'viewport=' + badViewport + ' clear=' + badClear + ' depth=' + badDepth);

                renderer.clearWithColor(0.1, 0.2, 0.3, 1);
                renderer.clear2D(0.1, 0.2, 0.3, 1);

                final windowCamera = new FlxCamera();
                windowCamera.resize(window.clientWidth, window.clientHeight);
                windowCamera.scroll.set(4, 4);
                final cameraApplied = windowCamera.apply(renderer);
                windowCamera.resetTransform(renderer);
                check('FlxCamera.apply / resetTransform', cameraApplied);

                // Flixel 风格的 FlxState 通过原生状态拿到 Render2D 句柄后绘制精灵。
                final flxWindowState = new SmokeFlxState();
                final flxWindowSprite = new FlxSprite(4, 4);
                flxWindowSprite.makeGraphic(8, 8, 0xFF00FF00);
                flxWindowState.add(flxWindowSprite);
                flxWindowState.nativeState.callDraw(window.renderer);
                check('FlxState 经由原生状态绘制精灵',
                    flxWindowState.drawCount == 1 && FlxG.rendererHandle.toInt() != 0);
                flxWindowState.destroy();
                FlxG.rendererHandle = 0;

                final brush = renderer.createSolidColorBrush(1, 0, 0, 1);
                renderer.fillRectangle(brush, 10, 10, 100, 60);
                Renderer.releaseCom(brush);

                // D2D 位图只支持预乘 alpha（与 PNG 解码结果一致）。
                final texture = BitmapData.create(4, 4, ABIBitmapAlphaMode.Premultiplied);
                texture.fillRect(0, 0, 4, 4, 0x40, 0x80, 0xC0, 0xFF);
                final drawnSprite = Sprite.create();
                drawnSprite.setTexture(texture.handle);
                drawnSprite.setPosition(16, 16);
                drawnSprite.setGradientShader(true, 0xFFFF0000, 0xFFFFFFFF);
                final spriteDrawn = renderer.drawSprite(drawnSprite.handle);
                check('Renderer.drawSprite 渐变 shader', spriteDrawn);
                final gpuCallsBeforeBatch = renderer.gpuSpriteDrawCallCount.toInt();
                check('Renderer.drawSprites', renderer.drawSprites([drawnSprite]));
                if (renderer.spriteGpuBatchAvailable) {
                    check('Renderer.drawSprites instanced call',
                        renderer.gpuSpriteDrawCallCount.toInt() == gpuCallsBeforeBatch + 1,
                        'calls=' + renderer.gpuSpriteDrawCallCount.toInt());
                }
                drawnSprite.destroy();
                texture.destroy();

                // drawText 内部按字符串缓存 TextLayout：同一帧重复绘制只 miss 一次。
                final textReady = renderer.initText();
                check('Renderer.initText', textReady);
                if (textReady) {
                    final textFormat = renderer.createTextFormat('Consolas', 12);
                    if (textFormat != null) {
                        final formatTracked = renderer.comWrapperCount == 1 && textFormat.isValid;
                        final textBrush = renderer.createSolidColorBrush(1, 1, 1, 1);
                        renderer.drawText('cache me', textFormat, textBrush, 8, 72, 200, 100);
                        renderer.drawText('cache me', textFormat, textBrush, 8, 72, 200, 100);
                        check('Renderer.drawText TextLayout 缓存',
                            renderer.textLayoutCacheHits.toInt() == 1 && renderer.textLayoutCacheMisses.toInt() == 1
                        && Math.abs(renderer.textLayoutCacheHitRatio - 0.5) < 1e-6
                        && renderer.textLayoutCacheEvictions.toInt() == 0
                        && renderer.fontResourceGeneration >= 1,
                            'hits=' + renderer.textLayoutCacheHits.toInt() + ' misses='
                                + renderer.textLayoutCacheMisses.toInt());

                        // 缓存 Key 内容化：等价属性但不同格式对象应命中；对齐变化 / 字体资源失效应未命中。
                        final equivalentFormat = renderer.createTextFormat('Consolas', 12);
                        var equivalentCreated = false;
                        var keySamePropsHit = false;
                        var keyAlignmentMiss = false;
                        var keyFontInvalidationMiss = false;
                        if (equivalentFormat != null) {
                            equivalentCreated = equivalentFormat.isValid;
                            renderer.drawText('cache me', equivalentFormat, textBrush, 8, 72, 200, 100);
                            keySamePropsHit = renderer.textLayoutCacheHits.toInt() == 2
                                && renderer.textLayoutCacheMisses.toInt() == 1;
                            final alignChanged = equivalentFormat.setAlignment(1);
                            renderer.drawText('cache me', equivalentFormat, textBrush, 8, 72, 200, 100);
                            keyAlignmentMiss = alignChanged && renderer.textLayoutCacheHits.toInt() == 2
                                && renderer.textLayoutCacheMisses.toInt() == 2;
                            renderer.invalidateFontResources();
                            renderer.drawText('cache me', equivalentFormat, textBrush, 8, 72, 200, 100);
                            keyFontInvalidationMiss = renderer.textLayoutCacheHits.toInt() == 2
                                && renderer.textLayoutCacheMisses.toInt() == 3
                                && renderer.fontResourceGeneration >= 2
                                && renderer.textLayoutCacheEvictions.toInt() == 0;
                            equivalentFormat.destroy();
                        }
                        check('TextRenderer 缓存 Key 与字体资源代次',
                            equivalentCreated && keySamePropsHit && keyAlignmentMiss
                                && keyFontInvalidationMiss && renderer.comWrapperCount == 1,
                            'sameProps=' + keySamePropsHit + ' alignMiss=' + keyAlignmentMiss
                                + ' fontInvalidateMiss=' + keyFontInvalidationMiss
                                + ' gen=' + renderer.fontResourceGeneration
                                + ' hits=' + renderer.textLayoutCacheHits.toInt()
                                + ' misses=' + renderer.textLayoutCacheMisses.toInt());

                        final formatInvalidRejected = equivalentFormat != null
                            && !equivalentFormat.setAlignment(-1) && !equivalentFormat.setAlignment(4)
                            && !equivalentFormat.setWordWrapping(-1) && !equivalentFormat.setWordWrapping(3);
                        final layout = renderer.createTextLayout('layout', textFormat, 200, 20);
                        var layoutTracked = false;
                        if (layout != null) {
                            layoutTracked = renderer.comWrapperCount == 2 && layout.isValid;
                            renderer.drawTextLayout(layout, textBrush, 8, 100);
                            layout.destroy();
                        }
                        final layoutReleased = layout == null
                            || (renderer.comWrapperCount == 1 && !layout.isValid && layout.handle.toInt() == 0);
                        Renderer.releaseCom(textBrush);
                        textFormat.destroy();
                        check('TextFormat 参数验证与 Renderer 包装跟踪',
                            formatInvalidRejected && formatTracked && layoutTracked && layoutReleased
                                && renderer.comWrapperCount == 0 && !textFormat.isValid
                                && textFormat.handle.toInt() == 0
                                && !textFormat.setAlignment(1) && !textFormat.setWordWrapping(1)
                                && renderer.releaseStaleComWrappers() == 0,
                            'count=' + renderer.comWrapperCount + ' format=' + formatTracked
                                + ' layout=' + layoutTracked + ' released=' + layoutReleased);

                        // FlxText：格式 / 画刷 / 布局都在对象内缓存，重复绘制不再走 C++ LRU。
                        FlxG.renderer = renderer;
                        FlxG.rendererHandle = window.renderer;
                        FlxG.width = window.clientWidth;
                        FlxG.height = window.clientHeight;
                        final flxText = new FlxText(8, 120, 200, 'flixel text', 12);
                        flxText.shader = new FlxGradientShader(0xFFFF0000, 0xFFFFFFFF);
                        final missesBefore = renderer.textLayoutCacheMisses.toInt();
                        flxText.draw();
                        flxText.draw();
                        // 移动文本不应重建 DirectWrite 布局（位置只影响绘制原点）。
                        flxText.x += 16;
                        flxText.y += 8;
                        flxText.draw();
                        final textFlushed = FlxG.flushSpriteBatch();
                        check('FlxText.draw / 布局复用',
                            textFlushed && renderer.textLayoutCacheMisses.toInt() == missesBefore,
                            'misses=' + (renderer.textLayoutCacheMisses.toInt() - missesBefore));
                        check('FlxText 渐变 shader', flxText.shader != null);
                        flxText.destroy();

                        // -------------------------------------------- 4.7 Text：缓存 / 回退 / 批量绘制
                        FlxText.clearSharedLayoutCache();
                        FlxText.resetSharedTextCacheStats();
                        FlxText.clearFontCaches();
                        final fmtHitsBefore = FlxG.textFormatCacheHits;
                        final fmtTextA = new FlxText(0, 0, 120, 'Shared 文本', 16);
                        final fmtTextB = new FlxText(0, 0, 120, 'Shared 文本', 16);
                        fmtTextA.draw();
                        fmtTextB.draw();
                        final fmtShared = fmtTextA.cachedTextFormat != null
                            && fmtTextA.cachedTextFormat == fmtTextB.cachedTextFormat
                            && fmtTextA.resolvedFont != null
                            && fmtTextA.resolvedFont == fmtTextB.resolvedFont
                            && FlxG.textFormatCacheHits > fmtHitsBefore;
                        check('4.7 TextFormat 全局缓存 / 字体资源共享', fmtShared,
                            'same=' + (fmtTextA.cachedTextFormat == fmtTextB.cachedTextFormat)
                                + ' hits=' + (FlxG.textFormatCacheHits - fmtHitsBefore));

                        final layoutA = fmtTextA.cachedLayout;
                        final layoutB = fmtTextB.cachedLayout;
                        final layoutShared = layoutA != null && layoutA == layoutB && layoutA.isValid
                            && FlxText.sharedLayoutCacheHits > 0;
                        final rebuildsBeforeMove = fmtTextA.layoutRebuildCount;
                        fmtTextA.x += 12;
                        fmtTextA.draw();
                        final moveReused = fmtTextA.layoutRebuildCount == rebuildsBeforeMove
                            && fmtTextA.cachedLayout == layoutA;
                        fmtTextA.text = 'Changed 文本';
                        fmtTextA.draw();
                        final changeRebuilt = fmtTextA.layoutRebuildCount == rebuildsBeforeMove + 1
                            && fmtTextA.cachedLayout != null && fmtTextA.cachedLayout != layoutA;

                        final fallbackText = new FlxText(0, 0, 120, 'Fallback 文本', 16);
                        final fallbackBefore = FlxText.fontFallbackCount;
                        final missingFont = '__G2E_Missing_Font_4_7__';
                        fallbackText.font = missingFont;
                        fallbackText.draw();
                        final fallbackOk = fallbackText.cachedTextFormat != null
                            && fallbackText.resolvedFont != null
                            && fallbackText.resolvedFont != missingFont
                            && fallbackText.fontFallbackUsed
                            && FlxText.fontFallbackCount == fallbackBefore + 1;
                        final textBatchFlushed = FlxG.flushSpriteBatch();
                        check('4.7 TextLayout 共享缓存 / 变更才重建',
                            layoutShared && moveReused && changeRebuilt && textBatchFlushed,
                            'shared=' + layoutShared + ' move=' + moveReused + ' rebuild=' + changeRebuilt
                                + ' hits=' + FlxText.sharedLayoutCacheHits + ' misses=' + FlxText.sharedLayoutCacheMisses);
                        check('4.7 字体缺失回退与批量队列 flush', fallbackOk && textBatchFlushed);

                        fmtTextA.destroy();
                        fmtTextB.destroy();
                        fallbackText.destroy();
                        FlxText.clearSharedLayoutCache();
                        FlxText.clearFontCaches();

                        // 4.7+ FlxText Dirty Flag：setter 只置脏，下一次 draw 才重建一次 TextLayout。
                        FlxText.clearSharedLayoutCache();
                        FlxText.resetSharedTextCacheStats();
                        final dirtyText = new FlxText(0, 0, 120, 'A', 16);
                        final dirtyInitial = dirtyText.layoutDirty && dirtyText.layoutRebuildCount == 0
                            && dirtyText.cachedLayout == null;
                        dirtyText.text = 'B';
                        dirtyText.text = 'C';
                        dirtyText.text = 'Final';
                        dirtyText.font = 'Consolas';
                        dirtyText.size = 18;
                        dirtyText.alignment = FlxTextAlign.CENTER;
                        dirtyText.fieldWidth = 100;
                        dirtyText.wordWrap = false;
                        final dirtyCoalesced = dirtyText.layoutDirty && dirtyText.layoutRebuildCount == 0
                            && dirtyText.cachedLayout == null;
                        dirtyText.draw();
                        final dirtyBuilt = !dirtyText.layoutDirty && dirtyText.layoutRebuildCount == 1
                            && dirtyText.cachedLayout != null && dirtyText.cachedLayout.isValid;
                        final dirtyLayout = dirtyText.cachedLayout;
                        dirtyText.x += 8;
                        dirtyText.draw();
                        final dirtyMovedReuse = !dirtyText.layoutDirty && dirtyText.layoutRebuildCount == 1
                            && dirtyText.cachedLayout == dirtyLayout;
                        dirtyText.text = 'Final 2';
                        dirtyText.alignment = FlxTextAlign.RIGHT;
                        dirtyText.bold = true;
                        final dirtyChangedPending = dirtyText.layoutDirty
                            && dirtyText.layoutRebuildCount == 1;
                        dirtyText.draw();
                        final dirtyChangedBuilt = !dirtyText.layoutDirty
                            && dirtyText.layoutRebuildCount == 2 && dirtyText.cachedLayout != dirtyLayout;
                        final dirtyFlushed = FlxG.flushSpriteBatch();
                        check('4.7 FlxText Dirty Flag 延迟重建布局',
                            dirtyInitial && dirtyCoalesced && dirtyBuilt && dirtyMovedReuse
                                && dirtyChangedPending && dirtyChangedBuilt && dirtyFlushed,
                            'initial=' + dirtyInitial + ' coalesced=' + dirtyCoalesced
                                + ' built=' + dirtyBuilt + ' pending=' + dirtyChangedPending
                                + ' rebuilds=' + dirtyText.layoutRebuildCount);
                        dirtyText.destroy();

                        // FlxTypeText：单帧推进多字符只刷新一次文本；draw 前不重建 Native TextLayout。
                        final typeText = new FlxTypeText(0, 0, 120, '', 16);
                        typeText.letterDelay = 0.01;
                        typeText.typeText('abcdef', null, null, 0, 0.01);
                        final typingRebuildsStart = typeText.layoutRebuildCount;
                        typeText.update(0.03);
                        final typingFirstOk = typeText.text == 'abc' && typeText.textRefreshCount == 1
                            && typeText.layoutDirty && typeText.layoutRebuildCount == typingRebuildsStart;
                        typeText.update(0.02);
                        final typingSecondOk = typeText.text == 'abcde' && typeText.textRefreshCount == 2
                            && typeText.layoutDirty && typeText.layoutRebuildCount == typingRebuildsStart;
                        typeText.draw();
                        final typingDrawnOk = !typeText.layoutDirty
                            && typeText.layoutRebuildCount == typingRebuildsStart + 1;
                        typeText.update(0.02);
                        final typingFinishedOk = typeText.complete && typeText.text == 'abcdef'
                            && typeText.textRefreshCount == 3 && typeText.layoutDirty
                            && typeText.layoutRebuildCount == typingRebuildsStart + 1;
                        final typingFlushed = FlxG.flushSpriteBatch();
                        check('4.7 FlxTypeText 逐字更新与延迟布局',
                            typingFirstOk && typingSecondOk && typingDrawnOk && typingFinishedOk && typingFlushed,
                            'text=' + typeText.text + ' refresh=' + typeText.textRefreshCount
                                + ' rebuilds=' + typeText.layoutRebuildCount);
                        typeText.destroy();

                        // 旋转/缩放路径的描边批处理：8 个方向的偏移在一次 ABI 调用中提交。
                        final batchCamera = new FlxCamera();
                        batchCamera.resize(FlxG.width, FlxG.height);
                        final batchBorderText = new FlxText(0, 0, 120, 'Border', 16);
                        batchBorderText.cameras = [batchCamera];
                        batchBorderText.borderStyle = FlxTextBorderStyle.OUTLINE;
                        batchBorderText.borderSize = 1;
                        batchBorderText.shader = new FlxGradientShader(0xFFFF0000, 0xFFFFFFFF);
                        batchBorderText.scale.set(2, 2);
                        final batchCountBefore = FlxG.textBatchDrawCount;
                        final queueFlushBefore = FlxG.textQueueFlushCount;
                        final transformedBefore = FlxG.textQueueTransformedItemCount;
                        batchBorderText.draw();
                        final borderQueuedOk = FlxG.textQueueFlushCount == queueFlushBefore
                            && FlxG.textQueueTransformedItemCount == transformedBefore;
                        batchBorderText.scale.set(1, 1);
                        batchBorderText.draw();
                        final borderBatchOk = FlxG.flushSpriteBatch()
                            && FlxG.textQueueFlushCount == queueFlushBefore + 1
                            && FlxG.textQueueTransformedItemCount == transformedBefore + 9
                            && FlxG.textBatchDrawCount == batchCountBefore;
                        check('4.7 FlxText 旋转描边与延迟文本批量提交', borderQueuedOk && borderBatchOk,
                            'flush=' + (FlxG.textQueueFlushCount - queueFlushBefore)
                                + ' transformed=' + (FlxG.textQueueTransformedItemCount - transformedBefore)
                                + ' immediate=' + (FlxG.textBatchDrawCount - batchCountBefore)
                                + ' queue=' + borderBatchOk);
                        batchBorderText.destroy();
                        batchCamera.destroy();
                        FlxText.clearSharedLayoutCache();
                        FlxText.clearFontCaches();
                        FlxG.releaseTextResources();
                        FlxG.renderer = null;
                        FlxG.rendererHandle = 0;
                    } else {
                        check('Renderer.createTextFormat', false);
                    }
                }

                renderer.endFrame();
                check('Renderer 借用句柄绘制', true);

                // -------------------------------------------------------------- D2D 目标生命周期
                // 模拟 D2DERR_RECREATE_TARGET：只重建 D2D 上下文并清空 D2D 缓存，
                // D3D11 设备代次保持不变，下一帧可重新上传纹理并正常绘制。
                final d2dStats0 = renderer.d2dTargetStats;
                final d2dRecoverBitmap = BitmapData.create(4, 4, ABIBitmapAlphaMode.Premultiplied);
                d2dRecoverBitmap.fillRect(0, 0, 4, 4, 0x80, 0x40, 0x20, 0xFF);
                final d2dRecoverSprite = Sprite.create();
                d2dRecoverSprite.setTexture(d2dRecoverBitmap.handle);
                d2dRecoverSprite.setPosition(24, 24);
                final d2dFrame1 = renderer.beginFrame();
                final d2dDrawn1 = d2dFrame1 && renderer.drawSprite(d2dRecoverSprite.handle);
                final d2dStats1 = renderer.d2dTargetStats;
                if (d2dFrame1) renderer.endFrame();
                final d2dCacheBeforeRecover = renderer.d2dSpriteCacheCount;
                final deviceGenBeforeD2DRecover = renderer.deviceGeneration;
                final d2dRecoverOk = renderer.recoverD2DTarget();
                final d2dStats2 = renderer.d2dTargetStats;
                final d2dCacheAfterRecover = renderer.d2dSpriteCacheCount;
                final d2dFrame2 = renderer.beginFrame();
                final d2dDrawn2 = d2dFrame2 && renderer.drawSprite(d2dRecoverSprite.handle);
                if (d2dFrame2) renderer.endFrame();
                final d2dStats3 = renderer.d2dTargetStats;
                check('D2D 目标生命周期 / 丢失恢复',
                    d2dStats0.result >= 0 && d2dDrawn1 && d2dCacheBeforeRecover == 1
                        && d2dRecoverOk && d2dCacheAfterRecover == 0
                        && d2dStats2.targetLostCount.toInt() == d2dStats0.targetLostCount.toInt() + 1
                        && d2dStats2.contextRecreateCount.toInt() == d2dStats0.contextRecreateCount.toInt() + 1
                        && renderer.deviceGeneration == deviceGenBeforeD2DRecover
                        && d2dDrawn2 && renderer.d2dSpriteCacheCount == 1
                        && d2dStats3.targetCreates.toInt() > d2dStats2.targetCreates.toInt()
                        && d2dStats3.beginDrawCount.toInt() > d2dStats1.beginDrawCount.toInt(),
                    'drawn=' + d2dDrawn1 + '/' + d2dDrawn2 + ' cache=' + d2dCacheBeforeRecover
                        + '->' + d2dCacheAfterRecover + ' lost=' + d2dStats2.targetLostCount.toInt()
                        + ' recreated=' + d2dStats2.contextRecreateCount.toInt()
                        + ' gen=' + renderer.deviceGeneration + '/' + deviceGenBeforeD2DRecover
                        + ' creates=' + d2dStats2.targetCreates.toInt() + '->' + d2dStats3.targetCreates.toInt());
                d2dRecoverSprite.destroy();
                d2dRecoverBitmap.destroy();

                // -------------------------------------------------------------- DynamicInstanceRingBuffer
                // 小容量实例缓冲：帧内追加使用 NO_OVERWRITE，尾部空间不足回卷（DISCARD），
                // 单批次超过容量时按 2 倍扩容；每帧第一次写入重新 DISCARD。
                if (renderer.spriteGpuBatchAvailable) {
                    final ringBitmap = BitmapData.create(4, 4, ABIBitmapAlphaMode.Premultiplied);
                    ringBitmap.fillRect(0, 0, 4, 4, 0x60, 0x30, 0x10, 0xFF);
                    final ringSprite = Sprite.create();
                    ringSprite.setTexture(ringBitmap.handle);
                    ringSprite.setPosition(16, 16);

                    final ringCapacitySet = renderer.setSpriteInstanceCapacity(4);
                    final ringCapacityAfterSet = renderer.spriteInstanceCapacity.toInt();
                    final ringBeforeWrap = renderer.spriteInstanceRingStats;

                    // 帧 A：连续 5 次 1 个实例，容量 4 → 第 5 次回卷并重新 DISCARD。
                    final ringFrameA = renderer.beginFrame();
                    final ringDrawnA = ringFrameA
                        && renderer.drawSprites([ringSprite])
                        && renderer.drawSprites([ringSprite])
                        && renderer.drawSprites([ringSprite])
                        && renderer.drawSprites([ringSprite])
                        && renderer.drawSprites([ringSprite]);
                    if (ringFrameA) renderer.endFrame();
                    final ringAfterWrap = renderer.spriteInstanceRingStats;
                    final ringWrapOk = ringAfterWrap.result >= 0
                        && ringAfterWrap.capacityElements.toInt() == 4
                        && ringAfterWrap.capacityBytes.toInt() == 4 * 104
                        && ringAfterWrap.cursor.toInt() == 1
                        && ringAfterWrap.frameElements.toInt() == 5
                        && ringAfterWrap.frameHighWater.toInt() == 4
                        && ringAfterWrap.frameWastedElements.toInt() == 0
                        && ringAfterWrap.wrapCount.toInt() == ringBeforeWrap.wrapCount.toInt() + 1
                        && ringAfterWrap.discardMapCount.toInt() == ringBeforeWrap.discardMapCount.toInt() + 2
                        && ringAfterWrap.noOverwriteMapCount.toInt() == ringBeforeWrap.noOverwriteMapCount.toInt() + 3
                        && ringAfterWrap.failedWriteCount.toInt() == ringBeforeWrap.failedWriteCount.toInt()
                        && ringAfterWrap.frameMaxWriteElements.toInt() == 1
                        && ringAfterWrap.frameWrapCount.toInt() == 1
                        && ringAfterWrap.peakCapacityElements.toInt() == ringBeforeWrap.peakCapacityElements.toInt()
                        && ringAfterWrap.mapFailureCount.toInt() == ringBeforeWrap.mapFailureCount.toInt();
                    check('SpriteRenderer 每帧批次统计',
                        renderer.gpuSpriteTextureSwitchCount.toInt() == 5
                            && renderer.gpuSpriteBatchBuildTimeMs >= 0.0,
                        'switches=' + renderer.gpuSpriteTextureSwitchCount.toInt()
                            + ' buildMs=' + renderer.gpuSpriteBatchBuildTimeMs);

                    // 帧 B：单批次 5 个实例超过容量 4 → 自动扩容到 8，游标回到 0 重新 DISCARD。
                    final ringBeforeGrow = renderer.spriteInstanceRingStats;
                    final ringFrameB = renderer.beginFrame();
                    final ringDrawnB = ringFrameB && renderer.drawSprites([
                        ringSprite, ringSprite, ringSprite, ringSprite, ringSprite]);
                    if (ringFrameB) renderer.endFrame();
                    final ringAfterGrow = renderer.spriteInstanceRingStats;
                    final ringGrowOk = ringDrawnB
                        && ringAfterGrow.result >= 0
                        && ringAfterGrow.capacityElements.toInt() == 8
                        && ringAfterGrow.capacityBytes.toInt() == 8 * 104
                        && renderer.spriteInstanceCapacity.toInt() == 8
                        && ringAfterGrow.growCount.toInt() == ringBeforeGrow.growCount.toInt() + 1
                        && ringAfterGrow.cursor.toInt() == 5
                        && ringAfterGrow.frameElements.toInt() == 5
                        && ringAfterGrow.frameWastedElements.toInt() == 0
                        && ringAfterGrow.discardMapCount.toInt() == ringBeforeGrow.discardMapCount.toInt() + 1
                        && ringAfterGrow.noOverwriteMapCount.toInt() == ringBeforeGrow.noOverwriteMapCount.toInt()
                        && ringAfterGrow.frameMaxWriteElements.toInt() == 5
                        && ringAfterGrow.peakWriteElements.toInt() >= 5
                        && ringAfterGrow.peakCapacityElements.toInt() >= 8
                        && ringAfterGrow.peakCapacityBytes.toInt()
                            == ringAfterGrow.peakCapacityElements.toInt() * 104;
                    check('DynamicInstanceRingBuffer 回卷与自动扩容',
                        ringCapacitySet && ringCapacityAfterSet == 4 && ringDrawnA && ringWrapOk && ringGrowOk,
                        'capacity=' + ringCapacityAfterSet + '->' + ringAfterGrow.capacityElements.toInt()
                            + ' drawnA=' + ringDrawnA + ' drawnB=' + ringDrawnB
                            + ' frameA(cursor=' + ringAfterWrap.cursor.toInt()
                            + ' wrap=' + ringAfterWrap.wrapCount.toInt()
                            + ' discard=' + ringAfterWrap.discardMapCount.toInt()
                            + ' noOverwrite=' + ringAfterWrap.noOverwriteMapCount.toInt() + ')'
                            + ' frameB(cursor=' + ringAfterGrow.cursor.toInt()
                            + ' grow=' + ringAfterGrow.growCount.toInt() + ')');

                    // 帧 C：同一帧两次 DrawSprites 走 DISCARD + NO_OVERWRITE 追加。
                    final ringBeforeAppend = renderer.spriteInstanceRingStats;
                    final ringFrameC = renderer.beginFrame();
                    final ringDrawnC = ringFrameC && renderer.drawSprites([ringSprite, ringSprite])
                        && renderer.drawSprites([ringSprite, ringSprite]);
                    if (ringFrameC) renderer.endFrame();
                    final ringAfterAppend = renderer.spriteInstanceRingStats;
                    final ringAppendOk = ringDrawnC
                        && ringAfterAppend.cursor.toInt() == 4
                        && ringAfterAppend.frameElements.toInt() == 4
                        && ringAfterAppend.wrapCount.toInt() == ringBeforeAppend.wrapCount.toInt()
                        && ringAfterAppend.discardMapCount.toInt() == ringBeforeAppend.discardMapCount.toInt() + 1
                        && ringAfterAppend.noOverwriteMapCount.toInt() == ringBeforeAppend.noOverwriteMapCount.toInt() + 1;

                    // 帧 D：下一帧第一次写入重新从 0 开始并 DISCARD。
                    final ringFrameD = renderer.beginFrame();
                    final ringDrawnD = ringFrameD && renderer.drawSprites([ringSprite]);
                    if (ringFrameD) renderer.endFrame();
                    final ringAfterNext = renderer.spriteInstanceRingStats;
                    final ringResetOk = ringDrawnD
                        && ringAfterNext.cursor.toInt() == 1
                        && ringAfterNext.frameElements.toInt() == 1
                        && ringAfterNext.frameCount.toInt() == ringAfterAppend.frameCount.toInt() + 1
                        && ringAfterNext.discardMapCount.toInt() == ringAfterAppend.discardMapCount.toInt() + 1
                        && ringAfterNext.noOverwriteMapCount.toInt() == ringAfterAppend.noOverwriteMapCount.toInt();
                    check('DynamicInstanceRingBuffer 帧内追加 / 帧首 DISCARD', ringAppendOk && ringResetOk,
                        'append(cursor=' + ringAfterAppend.cursor.toInt()
                            + ' discard=' + ringAfterAppend.discardMapCount.toInt()
                            + ' noOverwrite=' + ringAfterAppend.noOverwriteMapCount.toInt() + ')'
                            + ' next(cursor=' + ringAfterNext.cursor.toInt()
                            + ' frame=' + ringAfterNext.frameCount.toInt() + ')');

                    final ringRestore = renderer.setSpriteInstanceCapacity(0);
                    check('DynamicInstanceRingBuffer 恢复默认容量',
                        ringRestore && renderer.spriteInstanceCapacity.toInt() == 16384,
                        'capacity=' + renderer.spriteInstanceCapacity.toInt());

                    // ---------------------------------------- 5.1 渲染优化：绑定去重 / 材质切换 / 动态容量
                    final bindBitmapB = BitmapData.create(4, 4, ABIBitmapAlphaMode.Premultiplied);
                    bindBitmapB.fillRect(0, 0, 4, 4, 0x80, 0x20, 0x40, 0xFF);
                    final bindSpriteB = Sprite.create();
                    bindSpriteB.setTexture(bindBitmapB.handle);
                    bindSpriteB.setPosition(32, 16);

                    final bindingFrame = renderer.beginFrame();
                    final bindingFirst = bindingFrame
                        && renderer.drawSprites([ringSprite, ringSprite, ringSprite]);
                    final pipelineBindFirst = renderer.gpuSpritePipelineBindCount.toInt();
                    final materialBindFirst = renderer.gpuSpriteMaterialBindCount.toInt();
                    final bindingSecond = bindingFrame
                        && renderer.drawSprites([ringSprite, ringSprite]);
                    final pipelineBindSecond = renderer.gpuSpritePipelineBindCount.toInt();
                    final pipelineSkipSecond = renderer.gpuSpritePipelineBindSkipCount.toInt();
                    final materialBindSecond = renderer.gpuSpriteMaterialBindCount.toInt();
                    final materialSkipSecond = renderer.gpuSpriteMaterialBindSkipCount.toInt();
                    final switchBeforeMix = renderer.gpuSpriteTextureSwitchCount.toInt();
                    final bindingMix = bindingFrame
                        && renderer.drawSprites([ringSprite, bindSpriteB, ringSprite, bindSpriteB]);
                    final mixMaterialBind = renderer.gpuSpriteMaterialBindCount.toInt() - materialBindSecond;
                    final mixMaterialSkip = renderer.gpuSpriteMaterialBindSkipCount.toInt() - materialSkipSecond;
                    final mixSwitches = renderer.gpuSpriteTextureSwitchCount.toInt() - switchBeforeMix;
                    if (bindingFrame) renderer.endFrame();
                    check('5.1 批处理管线状态去重',
                        bindingFrame && bindingFirst && bindingSecond && bindingMix
                            && pipelineBindFirst > 0 && materialBindFirst > 0
                            && pipelineBindSecond - pipelineBindFirst == 1
                            && pipelineSkipSecond > 0
                            && materialBindSecond - materialBindFirst < materialBindFirst,
                        'pipeline=' + pipelineBindFirst + '->' + pipelineBindSecond
                            + ' skip=' + pipelineSkipSecond + ' material=' + materialBindFirst + '->' + materialBindSecond);
                    check('5.1 Sprite Batch 材质切换去重',
                        bindingFrame && bindingMix && mixSwitches == 4 && mixMaterialSkip >= 8 && mixMaterialBind <= 5,
                        'switches=' + mixSwitches + ' matBind=' + mixMaterialBind + ' matSkip=' + mixMaterialSkip);

                    final mergeSpriteA = Sprite.create();
                    mergeSpriteA.setTexture(ringBitmap.handle);
                    mergeSpriteA.setPosition(16, 16);
                    mergeSpriteA.blendMode = 1;
                    final mergeSpriteB = Sprite.create();
                    mergeSpriteB.setTexture(ringBitmap.handle);
                    mergeSpriteB.setPosition(24, 16);
                    mergeSpriteB.blendMode = 4;
                    mergeSpriteB.emission = 0.5;
                    final mergeFrame = renderer.beginFrame();
                    final mergeDrawn = mergeFrame && renderer.drawSprites([mergeSpriteA, mergeSpriteB]);
                    final mergeCalls = renderer.gpuSpriteDrawCallCount.toInt();
                    final mergeSwitches = renderer.gpuSpriteTextureSwitchCount.toInt();
                    if (mergeFrame) renderer.endFrame();
                    check('5.1 Sprite Batch 相同实际混合状态合并',
                        mergeDrawn && mergeCalls == 1 && mergeSwitches == 1,
                        'calls=' + mergeCalls + ' switches=' + mergeSwitches);
                    mergeSpriteA.destroy();
                    mergeSpriteB.destroy();

                    final adaptiveSet = renderer.setSpriteInstanceCapacity(4);
                    final adaptiveBaseline = renderer.spriteInstanceRingStats.capacityBaselineElements.toInt();
                    final adaptiveFrame1 = renderer.beginFrame()
                        && renderer.drawSprites([ringSprite, ringSprite, ringSprite]);
                    if (adaptiveFrame1) renderer.endFrame();
                    final adaptiveStats1 = renderer.spriteInstanceRingStats;
                    final adaptiveFrame2 = renderer.beginFrame()
                        && renderer.drawSprites([ringSprite, ringSprite, ringSprite]);
                    if (adaptiveFrame2) renderer.endFrame();
                    final adaptiveStats2 = renderer.spriteInstanceRingStats;
                    final adaptiveRestore = renderer.setSpriteInstanceCapacity(0);
                    check('5.1 Instance Buffer 自适应容量策略',
                        adaptiveSet && adaptiveFrame1 && adaptiveFrame2 && adaptiveRestore
                            && adaptiveBaseline == 4
                            && adaptiveStats1.capacityElements.toInt() == 4
                            && adaptiveStats1.adaptiveGrowCount.toInt() == 0
                            && adaptiveStats1.highUtilizationFrames.toInt() == 1
                            && adaptiveStats2.capacityElements.toInt() == 8
                            && adaptiveStats2.adaptiveGrowCount.toInt() == 1
                            && adaptiveStats2.capacityBaselineElements.toInt() == 4
                            && renderer.spriteInstanceCapacity.toInt() == 16384,
                        'cap=' + adaptiveStats1.capacityElements.toInt() + '->'
                            + adaptiveStats2.capacityElements.toInt() + ' adaptive='
                            + adaptiveStats2.adaptiveGrowCount.toInt() + ' baseline='
                            + adaptiveStats2.capacityBaselineElements.toInt());

                    bindSpriteB.destroy();
                    bindBitmapB.destroy();
                    ringSprite.destroy();
                    ringBitmap.destroy();
                }

                // -------------------------------------------------------------- SpriteCulling
                // 屏幕空间 AABB 剔除：单精灵与批量路径共用；离屏精灵不触碰纹理缓存，
                // 轴对齐 / 旋转走不同变换路径，支持 Margin、自定义区域与开关。
                final cullBitmap = BitmapData.create(4, 4, ABIBitmapAlphaMode.Premultiplied);
                cullBitmap.fillRect(0, 0, 4, 4, 0x40, 0x80, 0xC0, 0xFF);
                final cullSprite = Sprite.create();
                cullSprite.setTexture(cullBitmap.handle);
                cullSprite.setPosition(16, 16);

                final cullFrame1 = renderer.beginFrame();
                final cullDrawn1 = cullFrame1 && renderer.drawSprites([cullSprite]);
                if (cullFrame1) renderer.endFrame();
                final cullStats1 = renderer.spriteCullingStats;
                check('SpriteCulling 屏内精灵可见（轴对齐快路径）',
                    cullDrawn1 && cullStats1.result >= 0 && cullStats1.candidates.toInt() == 1
                        && cullStats1.visible.toInt() == 1 && cullStats1.culled.toInt() == 0
                        && cullStats1.axisAlignedTests.toInt() == 1 && cullStats1.rotatedTests.toInt() == 0
                        && cullStats1.skipped.toInt() == 0 && renderer.spriteDrawCount.toInt() == 1,
                    'drawn=' + cullDrawn1 + ' cand=' + cullStats1.candidates.toInt()
                        + ' vis=' + cullStats1.visible.toInt() + ' culled=' + cullStats1.culled.toInt()
                        + ' axis=' + cullStats1.axisAlignedTests.toInt() + ' rot=' + cullStats1.rotatedTests.toInt());

                renderer.clearSpriteCache();
                cullSprite.setPosition(10000, 10000);
                final cullFrame2 = renderer.beginFrame();
                final cullDrawn2 = cullFrame2 && renderer.drawSprites([cullSprite]);
                if (cullFrame2) renderer.endFrame();
                final cullStats2 = renderer.spriteCullingStats;
                final cullMisses2 = renderer.spriteCacheMisses.toInt() + renderer.gpuSpriteCacheMisses.toInt();
                final cullUpload2 = renderer.spriteUploadBytes.toInt();
                check('SpriteCulling 离屏剔除且不访问纹理缓存',
                    cullDrawn2 && cullStats2.result >= 0 && cullStats2.candidates.toInt() == 1
                        && cullStats2.visible.toInt() == 0 && cullStats2.culled.toInt() == 1
                        && cullStats2.skipped.toInt() == 0 && renderer.spriteDrawCount.toInt() == 0
                        && cullMisses2 == 0 && cullUpload2 == 0
                        && renderer.spriteCacheBytes.toInt() == 0 && renderer.gpuSpriteCacheBytes.toInt() == 0,
                    'drawn=' + cullDrawn2 + ' culled=' + cullStats2.culled.toInt()
                        + ' draws=' + renderer.spriteDrawCount.toInt() + ' misses=' + cullMisses2
                        + ' upload=' + cullUpload2);

                // Margin：默认在视口外的精灵，扩展 4px 后视为可见。
                cullSprite.setPosition(-6, 16); // 4x4 -> x∈[-6,-2]
                final cullFrame3 = renderer.beginFrame();
                final cullDrawn3 = cullFrame3 && renderer.drawSprites([cullSprite]);
                if (cullFrame3) renderer.endFrame();
                final cullStats3 = renderer.spriteCullingStats;

                renderer.setSpriteCullingMargin(4);
                final cullMarginValue = renderer.spriteCullingMargin;
                final cullFrame4 = renderer.beginFrame();
                final cullDrawn4 = cullFrame4 && renderer.drawSprites([cullSprite]);
                if (cullFrame4) renderer.endFrame();
                final cullStats4 = renderer.spriteCullingStats;

                renderer.setSpriteCullingMargin(0);
                check('SpriteCulling Margin 扩大可见区域',
                    cullDrawn3 && cullStats3.culled.toInt() == 1 && cullStats3.visible.toInt() == 0
                        && cullMarginValue == 4 && cullDrawn4 && cullStats4.culled.toInt() == 0
                        && cullStats4.visible.toInt() == 1 && renderer.spriteDrawCount.toInt() == 1
                        && renderer.spriteCullingMargin == 0,
                    'before=' + cullStats3.culled.toInt() + ' margin=' + cullMarginValue
                        + ' after=' + cullStats4.visible.toInt() + ' draws=' + renderer.spriteDrawCount.toInt());

                // 自定义剔除区域：窗口内但在区域外的精灵被剔除；清除区域后恢复。
                renderer.setSpriteCullingRect(0, 0, 8, 8);
                final cullHasRect = renderer.hasSpriteCullingRect;
                cullSprite.setPosition(50, 50);
                final cullFrame5 = renderer.beginFrame();
                final cullDrawn5 = cullFrame5 && renderer.drawSprites([cullSprite]);
                if (cullFrame5) renderer.endFrame();
                final cullStats5 = renderer.spriteCullingStats;

                renderer.clearSpriteCullingRect();
                final cullRectCleared = !renderer.hasSpriteCullingRect;
                final cullFrame6 = renderer.beginFrame();
                final cullDrawn6 = cullFrame6 && renderer.drawSprites([cullSprite]);
                if (cullFrame6) renderer.endFrame();
                final cullStats6 = renderer.spriteCullingStats;
                check('SpriteCulling 自定义剔除区域',
                    cullHasRect && cullDrawn5 && cullStats5.culled.toInt() == 1
                        && cullStats5.visible.toInt() == 0 && cullRectCleared && cullDrawn6
                        && cullStats6.visible.toInt() == 1 && cullStats6.culled.toInt() == 0,
                    'has=' + cullHasRect + ' inRect=' + cullStats5.culled.toInt()
                        + ' cleared=' + cullRectCleared + ' default=' + cullStats6.visible.toInt());

                // 旋转精灵走四角变换路径，仍可见。
                cullSprite.setPosition(16, 16);
                cullSprite.angle = 0.5;
                final cullFrame7 = renderer.beginFrame();
                final cullDrawn7 = cullFrame7 && renderer.drawSprites([cullSprite]);
                if (cullFrame7) renderer.endFrame();
                final cullStats7 = renderer.spriteCullingStats;
                check('SpriteCulling 旋转四角路径',
                    cullDrawn7 && cullStats7.visible.toInt() == 1 && cullStats7.rotatedTests.toInt() == 1
                        && cullStats7.axisAlignedTests.toInt() == 0 && cullStats7.skipped.toInt() == 0,
                    'vis=' + cullStats7.visible.toInt() + ' axis=' + cullStats7.axisAlignedTests.toInt()
                        + ' rot=' + cullStats7.rotatedTests.toInt());

                // 关闭剔除：离屏精灵也进入绘制路径，统计记入 visible / skipped。
                cullSprite.angle = 0;
                cullSprite.setPosition(10000, 10000);
                renderer.setSpriteCullingEnabled(false);
                final cullDisabledState = !renderer.spriteCullingEnabled;
                final cullFrame8 = renderer.beginFrame();
                final cullDrawn8 = cullFrame8 && renderer.drawSprites([cullSprite]);
                if (cullFrame8) renderer.endFrame();
                final cullStats8 = renderer.spriteCullingStats;
                renderer.setSpriteCullingEnabled(true);
                check('SpriteCulling 开关禁用跳过剔除',
                    cullDisabledState && renderer.spriteCullingEnabled && cullDrawn8
                        && cullStats8.candidates.toInt() == 1 && cullStats8.visible.toInt() == 1
                        && cullStats8.culled.toInt() == 0 && cullStats8.skipped.toInt() == 1
                        && renderer.spriteDrawCount.toInt() == 1,
                    'disabled=' + cullDisabledState + ' drawn=' + cullDrawn8
                        + ' vis=' + cullStats8.visible.toInt() + ' skip=' + cullStats8.skipped.toInt()
                        + ' draws=' + renderer.spriteDrawCount.toInt());

                cullSprite.destroy();
                cullBitmap.destroy();

                // -------------------------------------------------------------- GPU 上传统计
                // D2D 单精灵 / GPU 批量（纹理 + 实例缓冲）的上传次数、字节数、累计值与峰值。
                final uploadBitmap = BitmapData.create(4, 4, ABIBitmapAlphaMode.Premultiplied);
                uploadBitmap.fillRect(0, 0, 4, 4, 0x10, 0x20, 0x30, 0xFF);
                final uploadPitch = uploadBitmap.rowPitch.toInt();
                final uploadBytes = uploadPitch * 4;
                final uploadSprite = Sprite.create();
                uploadSprite.setTexture(uploadBitmap.handle);
                uploadSprite.setPosition(16, 16);

                renderer.clearSpriteCache();
                renderer.resetGpuUploadStats();
                final uploadFrame1 = renderer.beginFrame();
                final uploadDrawn1 = uploadFrame1 && renderer.drawSprite(uploadSprite.handle);
                if (uploadFrame1) renderer.endFrame();
                final uploadStats1 = renderer.gpuUploadStats;
                final uploadSpriteBytes1 = renderer.spriteUploadBytes.toInt();
                final uploadFrame2 = renderer.beginFrame();
                final uploadDrawn2 = uploadFrame2 && renderer.drawSprite(uploadSprite.handle);
                if (uploadFrame2) renderer.endFrame();
                final uploadStats2 = renderer.gpuUploadStats;
                check('GPU 上传统计 D2D 单精灵路径',
                    uploadDrawn1 && uploadStats1.result >= 0
                        && uploadStats1.frameD2DUploads.toInt() == 1
                        && uploadStats1.frameD2DUploadBytes.toInt() == uploadBytes
                        && uploadStats1.frameTextureUploads.toInt() == 0
                        && uploadStats1.frameBufferUploads.toInt() == 0
                        && uploadStats1.frameTotalUploads.toInt() == 1
                        && uploadStats1.frameTotalUploadBytes.toInt() == uploadBytes
                        && uploadStats1.totalD2DUploads.toInt() == 1
                        && uploadStats1.totalUploadBytes.toInt() == uploadBytes
                        && uploadStats1.peakFrameUploadBytes.toInt() == uploadBytes
                        && uploadStats1.frameFailedUploads.toInt() == 0
                        && uploadSpriteBytes1 == uploadBytes
                        && renderer.spriteUploadBytes.toInt() == 0
                        && uploadDrawn2 && uploadStats2.frameD2DUploads.toInt() == 0
                        && uploadStats2.frameTotalUploadBytes.toInt() == 0
                        && uploadStats2.totalD2DUploadBytes.toInt() == uploadBytes
                        && uploadStats2.totalUploadBytes.toInt() == uploadBytes
                        && uploadStats2.peakFrameUploadBytes.toInt() == uploadBytes
                        && uploadStats2.frameCount.toInt() == 2
                        && Math.abs(renderer.spriteCacheHitRatio - 1.0) < 1e-6
                        && Math.abs(renderer.averageD2DUploadBytes - uploadBytes) < 0.001
                        && renderer.frameAverageD2DUploadBytes == 0
                        && renderer.totalSpriteCacheEvictions.toInt() == 0
                        && renderer.spritePartialUpdateRate == 0,
                    'frame1(d2d=' + uploadStats1.frameD2DUploads.toInt()
                        + ' bytes=' + uploadStats1.frameD2DUploadBytes.toInt()
                        + ' total=' + uploadStats1.frameTotalUploadBytes.toInt() + ')'
                        + ' warm(d2d=' + uploadStats2.frameD2DUploads.toInt()
                        + ' bytes=' + uploadStats2.frameTotalUploadBytes.toInt()
                        + ' peak=' + uploadStats2.peakFrameUploadBytes.toInt()
                        + ' hitRatio=' + renderer.spriteCacheHitRatio
                        + ' avgD2D=' + renderer.averageD2DUploadBytes + ')');

                // PrimitiveRenderer 统计与纹理上传阈值策略 ABI 往返。
                renderer.setTextureUploadPolicy(true, 8, 0.5);
                final policyRoundtrip = renderer.textureUploadPolicy;
                final policyFrame = renderer.beginFrame();
                if (policyFrame) renderer.clear2D(0.1, 0.2, 0.3, 1);
                final primStats = renderer.primitiveRenderStats;
                if (policyFrame) renderer.endFrame();
                renderer.setTextureUploadPolicy(true, 16, 0.75);
                final policyRestored = renderer.textureUploadPolicy;
                check('PrimitiveRenderer 统计与纹理上传阈值策略',
                    policyRoundtrip.result >= 0 && policyRoundtrip.enabled == 1
                        && policyRoundtrip.maxDirtyRegions == 8
                        && Math.abs(policyRoundtrip.maxDirtyAreaRatio - 0.5) < 1e-6
                        && policyRestored.result >= 0 && policyRestored.maxDirtyRegions == 16
                        && policyFrame && primStats.result >= 0 && primStats.clears.toInt() == 1
                        && primStats.frameCount.toInt() >= 1
                        && primStats.fillRectangles.toInt() == 0
                        && renderer.spriteUploadPolicyBypassCount.toInt() == 0
                        && renderer.gpuSpriteUploadPolicyBypassCount.toInt() == 0,
                    'policy=' + policyRoundtrip.enabled + '/'
                        + policyRoundtrip.maxDirtyRegions + '/'
                        + policyRoundtrip.maxDirtyAreaRatio
                        + ' primClears=' + primStats.clears.toInt()
                        + ' primFrames=' + primStats.frameCount.toInt());

                if (renderer.spriteGpuBatchAvailable) {
                    renderer.clearSpriteCache();
                    renderer.resetGpuUploadStats();
                    final uploadFrame3 = renderer.beginFrame();
                    final uploadDrawn3 = uploadFrame3 && renderer.drawSprites([uploadSprite, uploadSprite]);
                    if (uploadFrame3) renderer.endFrame();
                    final uploadStats3 = renderer.gpuUploadStats;
                    final batchBufferBytes = 2 * 104;
                    final uploadFrame4 = renderer.beginFrame();
                    final uploadDrawn4 = uploadFrame4 && renderer.drawSprites([uploadSprite]);
                    if (uploadFrame4) renderer.endFrame();
                    final uploadStats4 = renderer.gpuUploadStats;
                    check('GPU 上传统计 GPU 批处理路径',
                        uploadDrawn3 && uploadStats3.result >= 0
                            && uploadStats3.frameTextureUploads.toInt() == 1
                            && uploadStats3.frameTextureUploadBytes.toInt() == uploadBytes
                            && uploadStats3.frameD2DUploads.toInt() == 0
                            && uploadStats3.frameBufferUploads.toInt() == 1
                            && uploadStats3.frameBufferUploadBytes.toInt() == batchBufferBytes
                            && uploadStats3.frameTotalUploads.toInt() == 2
                            && uploadStats3.frameTotalUploadBytes.toInt() == uploadBytes + batchBufferBytes
                            && uploadStats3.totalTextureUploadBytes.toInt() == uploadBytes
                            && uploadStats3.totalBufferUploadBytes.toInt() == batchBufferBytes
                            && uploadStats3.totalUploadBytes.toInt() == uploadBytes + batchBufferBytes
                            && uploadStats3.peakFrameUploadBytes.toInt() == uploadBytes + batchBufferBytes
                            && uploadStats3.frameCount.toInt() == 1
                            && renderer.spriteUploadBytes.toInt() == 0
                            && uploadDrawn4 && uploadStats4.frameTextureUploads.toInt() == 0
                            && uploadStats4.frameTextureUploadBytes.toInt() == 0
                            && uploadStats4.frameBufferUploads.toInt() == 1
                            && uploadStats4.frameBufferUploadBytes.toInt() == 104
                            && uploadStats4.frameTotalUploadBytes.toInt() == 104
                            && uploadStats4.totalTextureUploadBytes.toInt() == uploadBytes
                            && uploadStats4.totalBufferUploads.toInt() == 2
                            && uploadStats4.totalBufferUploadBytes.toInt() == batchBufferBytes + 104
                            && uploadStats4.totalUploadBytes.toInt() == uploadBytes + batchBufferBytes + 104
                            && uploadStats4.peakFrameUploadBytes.toInt() == uploadBytes + batchBufferBytes,
                        'cold(tex=' + uploadStats3.frameTextureUploads.toInt()
                            + ' texBytes=' + uploadStats3.frameTextureUploadBytes.toInt()
                            + ' buf=' + uploadStats3.frameBufferUploads.toInt()
                            + ' bufBytes=' + uploadStats3.frameBufferUploadBytes.toInt()
                            + ' total=' + uploadStats3.frameTotalUploadBytes.toInt() + ')'
                            + ' warm(tex=' + uploadStats4.frameTextureUploads.toInt()
                            + ' bufBytes=' + uploadStats4.frameBufferUploadBytes.toInt()
                            + ' total=' + uploadStats4.totalUploadBytes.toInt() + ')');

                    check('GPU 精灵缓存命中率与 Draw Call 指标',
                        uploadDrawn4 && Math.abs(renderer.gpuSpriteCacheHitRatio - 1.0) < 1e-6
                            && Math.abs(renderer.gpuSpritePartialUpdateRate) < 1e-6
                            && Math.abs(renderer.averageTextureUploadBytes - uploadBytes) < 0.001
                            && renderer.frameAverageTextureUploadBytes == 0
                            && renderer.gpuSpriteDrawCallCount.toInt() == 1
                            && renderer.spriteD2DDrawCallCount.toInt() == 0
                            && renderer.totalSpriteDrawCallCount.toInt() == 1,
                        'hitRatio=' + renderer.gpuSpriteCacheHitRatio
                            + ' partialRate=' + renderer.gpuSpritePartialUpdateRate
                            + ' avgTex=' + renderer.averageTextureUploadBytes
                            + ' calls=' + renderer.totalSpriteDrawCallCount.toInt());

                    // 离屏剔除：不触发纹理上传，也不写入实例缓冲。
                    uploadSprite.setPosition(10000, 10000);
                    final uploadFrame5 = renderer.beginFrame();
                    final uploadDrawn5 = uploadFrame5 && renderer.drawSprites([uploadSprite]);
                    if (uploadFrame5) renderer.endFrame();
                    final uploadStats5 = renderer.gpuUploadStats;
                    uploadSprite.setPosition(16, 16);
                    check('GPU 上传统计 离屏剔除零上传',
                        uploadDrawn5 && uploadStats5.frameTotalUploads.toInt() == 0
                            && uploadStats5.frameTotalUploadBytes.toInt() == 0
                            && uploadStats5.totalUploadBytes.toInt() == uploadBytes + batchBufferBytes + 104,
                        'frameUploads=' + uploadStats5.frameTotalUploads.toInt()
                            + ' frameBytes=' + uploadStats5.frameTotalUploadBytes.toInt()
                            + ' totalBytes=' + uploadStats5.totalUploadBytes.toInt());
                }

                renderer.resetGpuUploadStats();
                final uploadResetStats = renderer.gpuUploadStats;
                check('GPU 上传统计 重置清零',
                    uploadResetStats.result >= 0 && uploadResetStats.frameCount.toInt() == 0
                        && uploadResetStats.frameTotalUploadBytes.toInt() == 0
                        && uploadResetStats.totalUploadBytes.toInt() == 0
                        && uploadResetStats.totalUploads.toInt() == 0
                        && uploadResetStats.peakFrameUploadBytes.toInt() == 0
                        && uploadResetStats.totalFailedUploads.toInt() == 0,
                    'frameCount=' + uploadResetStats.frameCount.toInt()
                        + ' total=' + uploadResetStats.totalUploadBytes.toInt());
                uploadSprite.destroy();
                uploadBitmap.destroy();

                // -------------------------------------------------------------- TextureAtlas
                // 原生运行时图集：打包具名位图，输出区域 / 像素 / 统计，并可直接绑定到精灵。
                final atlasBitmapA = BitmapData.create(4, 4, ABIBitmapAlphaMode.Premultiplied);
                atlasBitmapA.fillRect(0, 0, 4, 4, 0x20, 0x40, 0x80, 0xFF);
                final atlasBitmapB = BitmapData.create(2, 2, ABIBitmapAlphaMode.Premultiplied);
                atlasBitmapB.fillRect(0, 0, 2, 2, 0x80, 0x40, 0x20, 0xFF);
                final atlas = TextureAtlas.create();
                final atlasAddA = atlas.add('a', atlasBitmapA);
                final atlasAddB = atlas.add('b', atlasBitmapB);
                final atlasAddDup = atlas.add('a', atlasBitmapB);
                final atlasBuild = atlas.build();
                final atlasStats = atlas.stats;
                final atlasRegionA = atlas.getRegion('a');
                final atlasRegionB = atlas.getRegion('b');
                final atlasBitmapData = atlas.createBitmapData();
                check('TextureAtlas 打包与统计',
                    atlas.isValid && atlasAddA && atlasAddB && !atlasAddDup && atlasBuild
                        && atlas.isBuilt && !atlas.isDirty && atlas.entryCount == 2
                        && atlas.contains('a') && atlas.contains('b') && !atlas.contains('c')
                        && atlasStats.result >= 0 && atlasStats.width == 8
                        && atlasStats.height == 4
                        && atlasStats.entryCount == 2 && atlasStats.buildCount == 1
                        && atlasStats.packedPixels.toInt() == 32
                        && atlasStats.sourcePixels.toInt() == 20
                        && atlasStats.packedBytes.toInt() == 128
                        && Math.abs(atlasStats.fillRatio - 0.625) < 1e-6
                        && atlasStats.wastePixels.toInt() == 12
                        && Math.abs(atlasStats.wasteRatio - 0.375) < 1e-6
                        && atlasStats.freeRectCount > 0
                        && atlasStats.freeAreaPixels.toInt() > 0
                        && atlasStats.largestFreeRectPixels.toInt() <= atlasStats.freeAreaPixels.toInt()
                        && atlasStats.freeFragmentation >= 0.0 && atlasStats.freeFragmentation < 1.0,
                    'build=' + atlasBuild + ' size=' + atlasStats.width + 'x'
                        + atlasStats.height + ' entries=' + atlasStats.entryCount
                        + ' ratio=' + atlasStats.fillRatio + ' waste=' + atlasStats.wasteRatio
                        + ' frag=' + atlasStats.freeFragmentation);

                check('TextureAtlas 区域与像素',
                    atlasRegionA.result >= 0 && atlasRegionA.x == 0 && atlasRegionA.y == 0
                        && atlasRegionA.width == 4 && atlasRegionA.height == 4
                        && atlasRegionB.result >= 0 && atlasRegionB.x == 4 && atlasRegionB.y == 0
                        && atlasRegionB.width == 2 && atlasRegionB.height == 2
                        && atlasBitmapData != null
                        && atlasBitmapData.getPixel(0, 0) == 0xFF804020
                        && atlasBitmapData.getPixel(4, 0) == 0xFF204080,
                    'A=(' + atlasRegionA.x + ',' + atlasRegionA.y + ')'
                        + ' B=(' + atlasRegionB.x + ',' + atlasRegionB.y + ')');

                // 修改选项后需重新构建（padding / border / 非 POT）。
                final atlasOptionsOk = atlas.setOptions(2, 1, 4096, false, -1);
                final atlasDirtyAfterOptions = atlas.isDirty && !atlas.isBuilt;
                final atlasRebuild = atlas.build();
                final atlasRebuiltRegionB = atlas.getRegion('b');
                final atlasRebuiltStats = atlas.stats;
                check('TextureAtlas 选项与重建',
                    atlasOptionsOk && atlasDirtyAfterOptions && atlasRebuild
                        && atlasRebuiltStats.result >= 0
                        && atlasRebuiltStats.width == 10 && atlasRebuiltStats.height == 6
                        && atlasRebuiltStats.buildCount == 2
                        && atlasRebuiltRegionB.result >= 0
                        && atlasRebuiltRegionB.x == 7 && atlasRebuiltRegionB.y == 1
                        && atlasRebuiltRegionB.width == 2 && atlasRebuiltRegionB.height == 2,
                    'size=' + atlasRebuiltStats.width + 'x' + atlasRebuiltStats.height
                        + ' B=(' + atlasRebuiltRegionB.x + ',' + atlasRebuiltRegionB.y + ')');

                // 绑定到精灵：尺寸 / 帧 / 纹理共享，且可被渲染器批量绘制。
                final atlasSprite = Sprite.create();
                final atlasBindMissing = atlasSprite.setTextureFromAtlas(atlas, 'missing');
                final atlasBind = atlasSprite.setTextureFromAtlas(atlas, 'b');
                final atlasSource = ABISprite.getSourceRect(atlasSprite.handle);
                final atlasFrameOk = atlasBind && atlasSprite.hasTexture && atlasSprite.hasFrame
                    && Math.abs(atlasSource.x - 7) < 1e-4 && Math.abs(atlasSource.y - 1) < 1e-4
                    && Math.abs(atlasSource.width - 2) < 1e-4 && Math.abs(atlasSource.height - 2) < 1e-4
                    && Math.abs(atlasSprite.width - 2) < 1e-4 && Math.abs(atlasSprite.height - 2) < 1e-4;
                atlasSprite.setPosition(24, 24);
                final atlasDrawFrame = renderer.beginFrame();
                final atlasDrawn = atlasDrawFrame && renderer.drawSprites([atlasSprite]);
                if (atlasDrawFrame) renderer.endFrame();
                check('TextureAtlas 绑定精灵并绘制',
                    !atlasBindMissing && atlasFrameOk && atlasDrawn
                        && renderer.spriteDrawCount.toInt() == 1,
                    'missing=' + atlasBindMissing + ' bind=' + atlasBind + ' frameOk=' + atlasFrameOk
                        + ' drawn=' + atlasDrawn + ' drawCount=' + renderer.spriteDrawCount.toInt());

                atlasSprite.destroy();
                if (atlasBitmapData != null) atlasBitmapData.destroy();
                atlas.destroy();
                atlasBitmapA.destroy();
                atlasBitmapB.destroy();

                // -------------------------------------------------------------- TextureAtlas 动态局部更新
                // 小区域更新只记录 Atlas 的局部脏矩形；D2D / GPU 纹理缓存命中并只上传该区域，
                // 不应丢弃缓存或重新上传整张 Atlas。
                final dynSource = BitmapData.create(8, 8, ABIBitmapAlphaMode.Premultiplied);
                dynSource.fillRect(0, 0, 8, 8, 0x20, 0x40, 0x60, 0xFF);
                final dynAtlas = TextureAtlas.create();
                final dynAdd = dynAtlas.add('tile', dynSource);
                final dynBuild = dynAtlas.build();
                final dynRegion = dynAtlas.getRegion('tile');
                final dynVersion0 = dynAtlas.getRegionVersion('tile').toInt();
                final dynStats0 = dynAtlas.stats;
                final dynSprite = Sprite.create();
                final dynBind = dynSprite.setTextureFromAtlas(dynAtlas, 'tile');
                dynSprite.setPosition(32, 32);
                final fullAtlasBytes = 8 * 8 * 4;
                final partialBytes = 2 * 2 * 4;

                // D2D 单精灵路径：首次上传整张 8x8，之后 2x2 局部更新只上传 16 字节。
                renderer.clearSpriteCache();
                renderer.resetGpuUploadStats();
                final dynFrame1 = renderer.beginFrame();
                final dynDraw1 = dynFrame1 && renderer.drawSprite(dynSprite.handle);
                if (dynFrame1) renderer.endFrame();
                final dynMiss1 = renderer.spriteCacheMisses.toInt();
                final dynHit1 = renderer.spriteCacheHits.toInt();
                final dynBytes1 = renderer.spriteUploadBytes.toInt();
                check('TextureAtlas 动态更新 D2D 初次上传',
                    dynAdd && dynBuild && dynBind && dynRegion.result >= 0 && dynDraw1
                        && dynMiss1 == 1 && dynHit1 == 0
                        && dynBytes1 == fullAtlasBytes,
                    'size=' + dynStats0.width + 'x' + dynStats0.height
                        + ' miss=' + dynMiss1 + ' hit=' + dynHit1
                        + ' bytes=' + dynBytes1 + '/' + fullAtlasBytes);

                dynSource.fillRect(1, 1, 2, 2, 0xAA, 0xBB, 0xCC, 0xFF);
                final dynInvalidRejected = !dynAtlas.updateRegion('tile', -1, 0, 2, 2)
                    && !dynAtlas.updateRegionFromBitmap('tile', dynSource, 0, 0, 9, 1);
                final dynUpdated = dynAtlas.updateRegionFromBitmap('tile', dynSource, 1, 1, 2, 2);
                final dynVersion1 = dynAtlas.getRegionVersion('tile').toInt();
                final dynStats1 = dynAtlas.stats;
                final dynNoopDirty = dynAtlas.updateDirtyEntries();
                final dynFrame2 = renderer.beginFrame();
                final dynDraw2 = dynFrame2 && renderer.drawSprite(dynSprite.handle);
                if (dynFrame2) renderer.endFrame();
                final dynMiss2 = renderer.spriteCacheMisses.toInt();
                final dynHit2 = renderer.spriteCacheHits.toInt();
                final dynBytes2 = renderer.spriteUploadBytes.toInt();
                final dynReadback = dynAtlas.createBitmapData();
                final dynPixelOk = dynReadback != null
                    && dynReadback.getPixel(dynRegion.x + 1, dynRegion.y + 1) == 0xFFCCBBAA;
                if (dynReadback != null) dynReadback.destroy();
                check('TextureAtlas 动态更新 D2D 局部上传',
                    dynUpdated && dynInvalidRejected && dynNoopDirty && dynDraw2
                        && dynVersion1 == dynVersion0 + 1
                        && dynStats1.updateCount == dynStats0.updateCount + 1
                        && dynStats1.contentVersion.toInt() > dynStats0.contentVersion.toInt()
                        && !dynAtlas.isContentDirty
                        && dynMiss2 == 0 && dynHit2 == 1
                        && dynBytes2 == partialBytes && dynPixelOk
                        && Math.abs(renderer.spritePartialUpdateRate - 1.0) < 1e-6
                        && Math.abs(renderer.frameAverageD2DUploadBytes - partialBytes) < 0.001,
                    'ver=' + dynVersion0 + '->' + dynVersion1
                        + ' updates=' + dynStats0.updateCount + '->'
                        + dynStats1.updateCount
                        + ' miss=' + dynMiss2 + ' hit=' + dynHit2
                        + ' bytes=' + dynBytes2 + '/' + partialBytes
                        + ' pixel=' + dynPixelOk);

                if (renderer.spriteGpuBatchAvailable) {
                    // GPU 批处理路径：同样命中缓存并把局部更新缩到 2x2。
                    renderer.clearSpriteCache();
                    renderer.resetGpuUploadStats();
                    final dynGpuFrame1 = renderer.beginFrame();
                    final dynGpuDraw1 = dynGpuFrame1 && renderer.drawSprites([dynSprite]);
                    if (dynGpuFrame1) renderer.endFrame();
                    final dynGpuStats1 = renderer.gpuUploadStats;
                    final dynGpuMiss1 = renderer.gpuSpriteCacheMisses.toInt();
                    final dynGpuHit1 = renderer.gpuSpriteCacheHits.toInt();

                    dynSource.fillRect(4, 4, 2, 2, 1, 2, 3, 0xFF);
                    final dynGpuUpdated = dynAtlas.updateRegionFromBitmap('tile', dynSource, 4, 4, 2, 2);
                    final dynGpuFrame2 = renderer.beginFrame();
                    final dynGpuDraw2 = dynGpuFrame2 && renderer.drawSprites([dynSprite]);
                    if (dynGpuFrame2) renderer.endFrame();
                    final dynGpuStats2 = renderer.gpuUploadStats;
                    final dynGpuMiss2 = renderer.gpuSpriteCacheMisses.toInt();
                    final dynGpuHit2 = renderer.gpuSpriteCacheHits.toInt();
                    check('TextureAtlas 动态更新 GPU 局部上传',
                        dynGpuDraw1 && dynGpuDraw2 && dynGpuUpdated
                            && dynGpuMiss1 == 1 && dynGpuHit1 == 0
                            && dynGpuStats1.frameTextureUploads.toInt() == 1
                            && dynGpuStats1.frameTextureUploadBytes.toInt() == fullAtlasBytes
                            && dynGpuMiss2 == 0 && dynGpuHit2 == 1
                            && dynGpuStats2.frameTextureUploads.toInt() == 1
                            && dynGpuStats2.frameTextureUploadBytes.toInt() == partialBytes
                            && dynGpuStats2.frameD2DUploadBytes.toInt() == 0
                            && renderer.spriteUploadBytes.toInt() == 0
                            && dynGpuStats2.frameFailedUploads.toInt() == 0
                            && Math.abs(renderer.gpuSpritePartialUpdateRate - 1.0) < 1e-6
                            && Math.abs(renderer.frameAverageTextureUploadBytes - partialBytes) < 0.001,
                        'gpu miss=' + dynGpuMiss1 + '->' + dynGpuMiss2
                            + ' hit=' + dynGpuHit1 + '->' + dynGpuHit2
                            + ' tex1=' + dynGpuStats1.frameTextureUploadBytes.toInt()
                            + ' tex2=' + dynGpuStats2.frameTextureUploadBytes.toInt()
                            + '/' + partialBytes
                            + ' failed=' + dynGpuStats2.frameFailedUploads.toInt());

                    // 阈值策略：脏区域占比超过策略阈值时放弃局部上传，改为整张重传。
                    renderer.setTextureUploadPolicy(true, 0, 0.001);
                    dynSource.fillRect(0, 0, 1, 1, 9, 8, 7, 0xFF);
                    final dynPolicyUpdated = dynAtlas.updateRegionFromBitmap('tile', dynSource, 0, 0, 1, 1);
                    final dynPolicyFrame = renderer.beginFrame();
                    final dynPolicyDraw = dynPolicyFrame && renderer.drawSprites([dynSprite]);
                    if (dynPolicyFrame) renderer.endFrame();
                    final dynPolicyStats = renderer.gpuUploadStats;
                    final dynPolicyMiss = renderer.gpuSpriteCacheMisses.toInt();
                    final dynPolicyBypass = renderer.gpuSpriteUploadPolicyBypassCount.toInt();
                    renderer.setTextureUploadPolicy(true, 16, 0.75);
                    check('纹理上传阈值策略 超阈值整张重传',
                        dynPolicyUpdated && dynPolicyDraw && dynPolicyMiss == 1
                            && dynPolicyBypass == 1
                            && dynPolicyStats.frameTextureUploads.toInt() == 1
                            && dynPolicyStats.frameTextureUploadBytes.toInt() == fullAtlasBytes
                            && renderer.gpuSpritePartialUploads.toInt() == 0
                            && renderer.textureUploadPolicy.maxDirtyRegions == 16,
                        'miss=' + dynPolicyMiss + ' bypass=' + dynPolicyBypass
                            + ' texBytes=' + dynPolicyStats.frameTextureUploadBytes.toInt()
                            + '/' + fullAtlasBytes);
                }

                dynSprite.destroy();
                dynAtlas.destroy();
                dynSource.destroy();

                // -------------------------------------------------------------- Texture Revision
                // 验证共享 Texture revision：markTextureDirty 会改变 revision 且
                // 保持 storageID 不变，并迫使渲染器的纹理缓存重新上传。
                final revisionBitmap = BitmapData.create(4, 4, ABIBitmapAlphaMode.Premultiplied);
                revisionBitmap.fillRect(0, 0, 4, 4, 0x20, 0x40, 0x60, 0xFF);
                final boundBitmapRevision = revisionBitmap.revision;
                final revisionSprite = Sprite.create();
                final revisionSet = revisionSprite.setTexture(revisionBitmap.handle);
                final revisionAfterSet = revisionSprite.textureRevision;
                final storageAfterSet = revisionSprite.textureStorageID;

                final revisionFrame1 = renderer.beginFrame();
                final revisionDraw1 = revisionFrame1 && renderer.drawSprites([revisionSprite]);
                if (revisionFrame1) renderer.endFrame();
                final revisionMiss1 = renderer.spriteCacheMisses.toInt() + renderer.gpuSpriteCacheMisses.toInt();
                final revisionHit1 = renderer.spriteCacheHits.toInt() + renderer.gpuSpriteCacheHits.toInt();

                final revisionFrame2 = renderer.beginFrame();
                final revisionDraw2 = revisionFrame2 && renderer.drawSprites([revisionSprite]);
                if (revisionFrame2) renderer.endFrame();
                final revisionMiss2 = renderer.spriteCacheMisses.toInt() + renderer.gpuSpriteCacheMisses.toInt();
                final revisionHit2 = renderer.spriteCacheHits.toInt() + renderer.gpuSpriteCacheHits.toInt();

                final revisionAfterDirty = ABISprite.markTextureDirty(revisionSprite.handle);
                final revisionFrame3 = renderer.beginFrame();
                final revisionDraw3 = revisionFrame3 && renderer.drawSprites([revisionSprite]);
                if (revisionFrame3) renderer.endFrame();
                final revisionMiss3 = renderer.spriteCacheMisses.toInt() + renderer.gpuSpriteCacheMisses.toInt();
                final revisionHit3 = renderer.spriteCacheHits.toInt() + renderer.gpuSpriteCacheHits.toInt();

                check('Texture Revision 修改接口',
                    revisionSet && revisionAfterSet == boundBitmapRevision
                        && revisionAfterSet != revisionAfterDirty && revisionAfterDirty.toInt() != 0
                        && revisionSprite.textureRevision == revisionAfterDirty
                        && revisionSprite.textureStorageID == storageAfterSet
                        && revisionDraw1 && revisionDraw2 && revisionDraw3
                        && revisionMiss1 == 1 && revisionHit1 == 0
                        && revisionMiss2 == 0 && revisionHit2 == 1
                        && revisionMiss3 == 1 && revisionHit3 == 0,
                    'rev=' + boundBitmapRevision + '->' + revisionAfterSet + '->' + revisionAfterDirty
                        + ' frame1=' + revisionMiss1 + '/' + revisionHit1
                        + ' frame2=' + revisionMiss2 + '/' + revisionHit2
                        + ' frame3=' + revisionMiss3 + '/' + revisionHit3);

                revisionSprite.clearTexture();
                final revisionAfterClear = revisionSprite.textureRevision;
                check('Texture Revision 清空更新',
                    revisionAfterClear.toInt() != 0 && revisionAfterClear != revisionAfterDirty
                        && !revisionSprite.hasTexture,
                    'rev=' + revisionAfterDirty + '->' + revisionAfterClear);
                revisionSprite.destroy();

                // 同一 BitmapData 绑定的多个精灵应共享相同的初始 revision，从而复用缓存上传。
                // 清空缓存保证本用例从冷缓存开始，不受前面修改 revision 的缓存条目影响。
                renderer.clearSpriteCache();
                final sharedA = Sprite.create();
                final sharedB = Sprite.create();
                sharedA.setTexture(revisionBitmap.handle);
                sharedB.setTexture(revisionBitmap.handle);
                final sharedFrame = renderer.beginFrame();
                final sharedDraw = sharedFrame && renderer.drawSprites([sharedA, sharedB]);
                if (sharedFrame) renderer.endFrame();
                final sharedMisses = renderer.spriteCacheMisses.toInt() + renderer.gpuSpriteCacheMisses.toInt();
                check('Texture Revision 共享缓存',
                    sharedDraw && sharedMisses == 1
                        && sharedA.textureRevision == sharedB.textureRevision
                        && sharedA.textureStorageID == sharedB.textureStorageID
                        && renderer.spriteDrawCount.toInt() == 2,
                    'misses=' + sharedMisses + ' revA=' + sharedA.textureRevision
                        + ' revB=' + sharedB.textureRevision + ' draws=' + renderer.spriteDrawCount.toInt());
                sharedA.destroy();
                sharedB.destroy();
                revisionBitmap.destroy();

                // -------------------------------------------------------------- GPU 资源生命周期
                // 渲染器持有的 GPU 资源有明确归属与计数；缓存可按 storageID 或分类释放，
                // 完整 Release 后统计归零并允许在同一窗口上重新初始化。
                renderer.clearSpriteCache();
                final baseStats = renderer.gpuResourceStats;
                final baseStatsSum = baseStats.liveTextures + baseStats.liveViews + baseStats.liveBuffers
                    + baseStats.livePipelineStates + baseStats.liveQueries + baseStats.liveSwapchains;
                check('GPU 资源统计',
                    baseStats.result >= 0 && baseStats.deviceGeneration == renderer.deviceGeneration
                        && baseStats.liveSwapchains == 1 && baseStats.liveTextures >= 2
                        && baseStats.liveViews >= 2 && baseStats.livePipelineStates >= 3
                        && baseStats.liveQueries == (renderer.hasGpuTimer ? 12 : 0)
                        && baseStats.liveResources == baseStatsSum
                        && baseStats.cachedTextureBytes.toInt() == 0,
                    'result=' + baseStats.result + ' gen=' + baseStats.deviceGeneration + '/'
                        + renderer.deviceGeneration + ' live=' + baseStats.liveResources
                        + ' tex=' + baseStats.liveTextures + ' view=' + baseStats.liveViews
                        + ' buf=' + baseStats.liveBuffers + ' pipe=' + baseStats.livePipelineStates
                        + ' query=' + baseStats.liveQueries + ' swap=' + baseStats.liveSwapchains
                        + ' bytes=' + baseStats.cachedTextureBytes.toInt());

                // GpuProfiler 已从 Render 拆分为独立组件：开关、查询数量与帧流程生命周期一致。
                final gpuTimerInitiallyEnabled = renderer.gpuTimerEnabled;
                renderer.setGpuTimerEnabled(false);
                final gpuTimerDisabled = !renderer.gpuTimerEnabled && renderer.gpuFrameTimeMs < 0;
                renderer.setGpuTimerEnabled(true);
                final profilerFrame = renderer.beginFrame();
                final profilerEnd = profilerFrame && renderer.endFrame();
                final profilerStats = renderer.gpuResourceStats;
                check('GpuProfiler 独立生命周期',
                    gpuTimerInitiallyEnabled && gpuTimerDisabled && renderer.gpuTimerEnabled
                        && profilerEnd
                        && profilerStats.liveQueries == (renderer.hasGpuTimer ? 12 : 0),
                    'initial=' + gpuTimerInitiallyEnabled + ' disabled=' + gpuTimerDisabled
                        + ' enabled=' + renderer.gpuTimerEnabled + ' frame=' + profilerEnd
                        + ' queries=' + profilerStats.liveQueries + ' available=' + renderer.hasGpuTimer);

                // -------------------------------------------------------------- CPU/GPU 帧耗时统计
                // Renderer 层：CPU = BeginFrame 到 Present 之前的耗时；GPU = GpuProfiler 最近完成样本。
                final ftBitmap = BitmapData.create(4, 4, ABIBitmapAlphaMode.Premultiplied);
                ftBitmap.fillRect(0, 0, 4, 4, 0x20, 0x40, 0x60, 0xFF);
                final ftSprite = Sprite.create();
                ftSprite.setTexture(ftBitmap.handle);
                ftSprite.setPosition(16, 16);

                renderer.resetFrameTimeStats();
                final ftReset = renderer.frameTimeStats;
                var ftDrawn = true;
                for (_ in 0...3) {
                    final ftFrame = renderer.beginFrame();
                    ftDrawn = ftDrawn && ftFrame && renderer.drawSprites([ftSprite]);
                    if (ftFrame) renderer.endFrame();
                }
                final ftStats = renderer.frameTimeStats;
                final ftGpuConsistent = ftStats.gpuSampleCount.toInt() == 0
                    ? (ftStats.lastGpuMs < 0 && ftStats.avgGpuMs < 0 && ftStats.minGpuMs < 0
                        && ftStats.maxGpuMs < 0 && ftStats.totalGpuMs == 0 && ftStats.peakGpuMs == 0)
                    : (ftStats.lastGpuMs >= 0 && ftStats.avgGpuMs >= 0 && ftStats.minGpuMs >= 0
                        && ftStats.maxGpuMs >= 0 && ftStats.minGpuMs <= ftStats.avgGpuMs
                        && ftStats.avgGpuMs <= ftStats.maxGpuMs && ftStats.peakGpuMs >= ftStats.maxGpuMs
                        && ftStats.totalGpuMs >= ftStats.peakGpuMs
                        && ftStats.gpuWindowFrames.toInt() == ftStats.gpuSampleCount.toInt());
                check('CPU/GPU 帧耗时统计',
                    ftDrawn && ftReset.result >= 0 && ftReset.frameCount.toInt() == 0
                        && ftStats.result >= 0 && ftStats.frameCount.toInt() == 3
                        && ftStats.windowSize.toInt() == 120 && ftStats.windowFrames.toInt() == 3
                        && ftStats.lastCpuMs >= 0 && ftStats.avgCpuMs >= 0
                        && ftStats.minCpuMs >= 0 && ftStats.minCpuMs <= ftStats.avgCpuMs
                        && ftStats.avgCpuMs <= ftStats.maxCpuMs
                        && ftStats.peakCpuMs >= ftStats.maxCpuMs
                        && ftStats.totalCpuMs >= ftStats.peakCpuMs
                        && ftStats.totalCpuMs >= ftStats.maxCpuMs
                        && Math.isFinite(ftStats.lastCpuMs) && Math.isFinite(ftStats.avgCpuMs)
                        && ftStats.p50CpuMs >= ftStats.minCpuMs && ftStats.p50CpuMs <= ftStats.p95CpuMs
                        && ftStats.p95CpuMs <= ftStats.p99CpuMs && ftStats.p99CpuMs <= ftStats.maxCpuMs
                        && ftStats.stutterThresholdMs > 0
                        && ftStats.stutterCount.toInt() <= ftStats.frameCount.toInt()
                        && ftStats.windowStutterCount.toInt() <= ftStats.windowFrames.toInt()
                        && (ftStats.gpuSampleCount.toInt() == 0
                            ? (ftStats.p50GpuMs < 0 && ftStats.p95GpuMs < 0 && ftStats.p99GpuMs < 0)
                            : (ftStats.p50GpuMs >= ftStats.minGpuMs && ftStats.p50GpuMs <= ftStats.p95GpuMs
                                && ftStats.p95GpuMs <= ftStats.p99GpuMs && ftStats.p99GpuMs <= ftStats.maxGpuMs))
                        && ftGpuConsistent,
                    'frames=' + ftStats.frameCount.toInt()
                        + ' cpu(last=' + ftStats.lastCpuMs + ' avg=' + ftStats.avgCpuMs
                        + ' min=' + ftStats.minCpuMs + ' max=' + ftStats.maxCpuMs
                        + ' peak=' + ftStats.peakCpuMs + ')'
                        + ' gpu(samples=' + ftStats.gpuSampleCount.toInt()
                        + ' last=' + ftStats.lastGpuMs + ' avg=' + ftStats.avgGpuMs + ')');

                renderer.resetFrameTimeStats();
                final ftAfterReset = renderer.frameTimeStats;
                check('CPU/GPU 帧耗时统计 重置清零',
                    ftAfterReset.result >= 0 && ftAfterReset.frameCount.toInt() == 0
                        && ftAfterReset.gpuSampleCount.toInt() == 0
                        && ftAfterReset.windowFrames.toInt() == 0
                        && ftAfterReset.gpuWindowFrames.toInt() == 0
                        && ftAfterReset.windowSize.toInt() == 120
                        && ftAfterReset.lastCpuMs == 0 && ftAfterReset.avgCpuMs == 0
                        && ftAfterReset.minCpuMs == 0 && ftAfterReset.maxCpuMs == 0
                        && ftAfterReset.peakCpuMs == 0 && ftAfterReset.totalCpuMs == 0
                        && ftAfterReset.lastGpuMs < 0 && ftAfterReset.avgGpuMs < 0
                        && ftAfterReset.minGpuMs < 0 && ftAfterReset.maxGpuMs < 0
                        && ftAfterReset.p50CpuMs == 0 && ftAfterReset.p95CpuMs == 0 && ftAfterReset.p99CpuMs == 0
                        && ftAfterReset.p50GpuMs < 0 && ftAfterReset.p95GpuMs < 0 && ftAfterReset.p99GpuMs < 0
                        && ftAfterReset.stutterThresholdMs > 0 && ftAfterReset.stutterCount.toInt() == 0
                        && ftAfterReset.windowStutterCount.toInt() == 0
                        && ftAfterReset.peakGpuMs == 0 && ftAfterReset.totalGpuMs == 0,
                    'frames=' + ftAfterReset.frameCount.toInt()
                        + ' cpu=' + ftAfterReset.totalCpuMs + ' gpu=' + ftAfterReset.totalGpuMs);
                ftSprite.destroy();
                ftBitmap.destroy();
                // 本段向纹理缓存写入了测试纹理；后续缓存生命周期用例要求从空缓存开始。
                renderer.clearSpriteCache();

                // PipelineStateCache 去重：默认状态与批处理状态共享缓存，批处理 5 个混合状态
                // 中重复描述只创建 4 个，第二次请求记为 hit。
                final psStats = renderer.pipelineStateCacheStats;
                final psBatch = renderer.spriteGpuBatchAvailable;
                final expectedBlends = psBatch ? 5 : 1;
                final expectedDepth = psBatch ? 2 : 1;
                final expectedRaster = psBatch ? 2 : 1;
                final expectedSamplers = psBatch ? 2 : 0;
                final expectedLayouts = psBatch ? 1 : 0;
                check('PipelineStateCache 去重与统计',
                    psStats.result >= 0 && psStats.deviceGeneration == renderer.deviceGeneration
                        && psStats.blendStates == expectedBlends
                        && psStats.depthStencilStates == expectedDepth
                        && psStats.rasterizerStates == expectedRaster
                        && psStats.samplerStates == expectedSamplers
                        && psStats.inputLayouts == expectedLayouts
                        && psStats.liveStates == expectedBlends + expectedDepth + expectedRaster
                            + expectedSamplers + expectedLayouts
                        && psStats.misses.toInt() >= psStats.liveStates
                        && (!psBatch || psStats.hits.toInt() >= 1),
                    'batch=' + psBatch + ' blend=' + psStats.blendStates + '/' + expectedBlends
                        + ' depth=' + psStats.depthStencilStates + '/' + expectedDepth
                        + ' raster=' + psStats.rasterizerStates + '/' + expectedRaster
                        + ' sampler=' + psStats.samplerStates + '/' + expectedSamplers
                        + ' layout=' + psStats.inputLayouts + '/' + expectedLayouts
                        + ' live=' + psStats.liveStates + ' hits=' + psStats.hits.toInt()
                        + ' misses=' + psStats.misses.toInt() + ' result=' + psStats.result);

                final lifecycleBitmap = BitmapData.create(8, 8, ABIBitmapAlphaMode.Premultiplied);
                lifecycleBitmap.fillRect(0, 0, 8, 8, 0x30, 0x60, 0x90, 0xFF);
                final lifecycleSprite = Sprite.create();
                lifecycleSprite.setTexture(lifecycleBitmap.handle);
                lifecycleSprite.setPosition(32, 32);
                final lifecycleStorage = lifecycleSprite.textureStorageID;
                final cacheFrame = renderer.beginFrame();
                final cacheD2D = cacheFrame && renderer.drawSprite(lifecycleSprite.handle);
                final cacheGpu = cacheD2D && renderer.drawSprites([lifecycleSprite]);
                if (cacheFrame) renderer.endFrame();
                final gpuBatch = renderer.spriteGpuBatchAvailable;
                final cacheStats = renderer.gpuResourceStats;
                final cacheStatsSum = cacheStats.liveTextures + cacheStats.liveViews + cacheStats.liveBuffers
                    + cacheStats.livePipelineStates + cacheStats.liveQueries + cacheStats.liveSwapchains;
                check('GPU 精灵缓存生命周期',
                    cacheFrame && cacheD2D && cacheGpu
                        && renderer.d2dSpriteCacheCount == 1
                        && renderer.gpuSpriteCacheCount == (gpuBatch ? 1 : 0)
                        && renderer.spriteCacheBytes.toInt() == 256
                        && renderer.gpuSpriteCacheBytes.toInt() == (gpuBatch ? 256 : 0)
                        && cacheStats.cachedTextureBytes.toInt() == renderer.spriteCacheBytes.toInt()
                            + renderer.gpuSpriteCacheBytes.toInt()
                        && cacheStats.liveResources == cacheStatsSum
                        && cacheStats.liveViews >= (gpuBatch ? 3 : 2),
                    'd2d=' + renderer.d2dSpriteCacheCount + ' gpu=' + renderer.gpuSpriteCacheCount
                        + ' bytes=' + renderer.spriteCacheBytes.toInt() + '/'
                        + renderer.gpuSpriteCacheBytes.toInt() + ' stats='
                        + cacheStats.cachedTextureBytes.toInt() + ' views=' + cacheStats.liveViews
                        + ' batch=' + gpuBatch);

                final releasedD2D = renderer.releaseSpriteTexture(lifecycleStorage);
                final releasedAgain = renderer.releaseSpriteTexture(lifecycleStorage);
                final singleReleaseStats = renderer.gpuResourceStats;
                check('GPU 按 storageID 释放纹理缓存',
                    releasedD2D && !releasedAgain
                        && renderer.d2dSpriteCacheCount == 0 && renderer.gpuSpriteCacheCount == 0
                        && renderer.spriteCacheBytes.toInt() == 0 && renderer.gpuSpriteCacheBytes.toInt() == 0
                        && singleReleaseStats.cachedTextureBytes.toInt() == 0,
                    'first=' + releasedD2D + ' again=' + releasedAgain
                        + ' d2d=' + renderer.d2dSpriteCacheCount + ' gpu=' + renderer.gpuSpriteCacheCount);

                final splitFrame = renderer.beginFrame();
                final splitDrawn = splitFrame && renderer.drawSprite(lifecycleSprite.handle)
                    && renderer.drawSprites([lifecycleSprite]);
                if (splitFrame) renderer.endFrame();
                final d2dBefore = renderer.d2dSpriteCacheCount;
                final gpuBefore = renderer.gpuSpriteCacheCount;
                renderer.clearD2DSpriteCache();
                final d2dAfterClear = renderer.d2dSpriteCacheCount;
                final d2dBytesAfterClear = renderer.spriteCacheBytes.toInt();
                final gpuAfterD2DClear = renderer.gpuSpriteCacheCount;
                renderer.clearGpuSpriteCache();
                final gpuAfterClear = renderer.gpuSpriteCacheCount;
                check('GPU 缓存拆分清理',
                    splitDrawn && d2dBefore == 1 && gpuBefore == (gpuBatch ? 1 : 0)
                        && d2dAfterClear == 0 && d2dBytesAfterClear == 0
                        && gpuAfterD2DClear == gpuBefore && gpuAfterClear == 0
                        && renderer.gpuSpriteCacheBytes.toInt() == 0,
                    'drawn=' + splitDrawn + ' before=' + d2dBefore + '/' + gpuBefore
                        + ' afterD2D=' + d2dAfterClear + '/' + gpuAfterD2DClear
                        + ' afterGpu=' + gpuAfterClear);

                // 精灵缓存预算：D2D/GPU 子预算与总预算共同约束；总预算超出时跨缓存驱逐。
                final defaultD2DBudget = renderer.d2dSpriteCacheBudget.toInt();
                final defaultGpuBudget = renderer.gpuSpriteCacheBudget.toInt();
                final defaultTotalBudget = renderer.spriteCacheTotalBudget.toInt();
                renderer.setD2DSpriteCacheBudget(256);
                renderer.setGpuSpriteCacheBudget(256);
                renderer.setSpriteCacheTotalBudget(256);
                final totalBudgetFrame = renderer.beginFrame();
                final totalBudgetDrawn = totalBudgetFrame && renderer.drawSprite(lifecycleSprite.handle)
                    && renderer.drawSprites([lifecycleSprite]);
                if (totalBudgetFrame) renderer.endFrame();
                final totalBudgetBytes = renderer.spriteCacheTotalBytes.toInt();
                check('精灵缓存总预算跨 D2D/GPU 生效',
                    totalBudgetDrawn && totalBudgetBytes <= 256
                        && renderer.d2dSpriteCacheBudget.toInt() == 256
                        && renderer.gpuSpriteCacheBudget.toInt() == 256
                        && renderer.spriteCacheTotalBudget.toInt() == 256,
                    'd2d=' + renderer.spriteCacheBytes.toInt() + ' gpu=' + renderer.gpuSpriteCacheBytes.toInt()
                        + ' total=' + totalBudgetBytes);

                // 拆分预算足够时两套缓存可同时保留同一纹理。
                renderer.setD2DSpriteCacheBudget(1024);
                renderer.setGpuSpriteCacheBudget(1024);
                renderer.setSpriteCacheTotalBudget(2048);
                renderer.clearSpriteCache();
                final splitBudgetFrame2 = renderer.beginFrame();
                final splitBudgetDrawn2 = splitBudgetFrame2 && renderer.drawSprite(lifecycleSprite.handle)
                    && renderer.drawSprites([lifecycleSprite]);
                if (splitBudgetFrame2) renderer.endFrame();
                check('拆分预算允许 D2D/GPU 各保留副本',
                    splitBudgetDrawn2
                        && renderer.spriteCacheBytes.toInt() == 256
                        && renderer.gpuSpriteCacheBytes.toInt() == (gpuBatch ? 256 : 0)
                        && renderer.spriteCacheTotalBytes.toInt() == (gpuBatch ? 512 : 256),
                    'd2d=' + renderer.spriteCacheBytes.toInt() + ' gpu=' + renderer.gpuSpriteCacheBytes.toInt()
                        + ' total=' + renderer.spriteCacheTotalBytes.toInt());

                // 兼容接口 setSpriteCacheBudget 同时设置总预算与两套子预算。
                renderer.setSpriteCacheBudget(512);
                final legacyBudgetOk = renderer.spriteCacheBudget.toInt() == 512
                    && renderer.d2dSpriteCacheBudget.toInt() == 512
                    && renderer.gpuSpriteCacheBudget.toInt() == 512
                    && renderer.spriteCacheTotalBudget.toInt() == 512;
                renderer.setD2DSpriteCacheBudget(defaultD2DBudget);
                renderer.setGpuSpriteCacheBudget(defaultGpuBudget);
                renderer.setSpriteCacheTotalBudget(defaultTotalBudget);
                renderer.clearSpriteCache();
                check('setSpriteCacheBudget 兼容总预算语义', legacyBudgetOk,
                    'total=' + renderer.spriteCacheTotalBudget.toInt());
                lifecycleSprite.destroy();
                lifecycleBitmap.destroy();

                // Resize 正常路径：尺寸、就绪状态与交换链状态同步更新。
                final normalResize = renderer.resize(400, 300);
                check('Swapchain Resize 正常路径',
                    normalResize && renderer.isReady && renderer.width == 400 && renderer.height == 300
                        && !renderer.hasPendingResize && renderer.lastResizeResult >= 0
                        && renderer.lastResizeTargetError >= 0 && renderer.lastRecreateResult >= 0
                        && renderer.lastRollbackResult >= 0
                        && ABIRenderer.swapchainGetState(renderer.swapchain) == ABISwapChainState.Ready,
                    'ok=' + normalResize + ' size=' + renderer.width + 'x' + renderer.height
                        + ' pending=' + renderer.hasPendingResize + ' hr=0x' + StringTools.hex(renderer.lastResizeResult));

                // 连续调整窗口尺寸：每次都同步到最终目标尺寸，失败链记录归零。
                final consecutiveResizeOk = renderer.resize(416, 312) && renderer.resize(448, 336)
                    && renderer.resize(464, 352);
                check('Swapchain 连续调整尺寸',
                    consecutiveResizeOk && renderer.isReady && renderer.width == 464 && renderer.height == 352
                        && !renderer.hasPendingResize && renderer.lastResizeResult >= 0
                        && renderer.lastResizeTargetError >= 0 && renderer.lastRollbackResult >= 0
                        && ABIRenderer.swapchainGetState(renderer.swapchain) == ABISwapChainState.Ready,
                    'ok=' + consecutiveResizeOk + ' size=' + renderer.width + 'x' + renderer.height
                        + ' pending=' + renderer.hasPendingResize);

                // Resize 失败恢复：额外持有后台缓冲引用迫使 ResizeBuffers 返回
                // DXGI_ERROR_INVALID_CALL，验证交换链能重建并继续渲染。
                final swapchain = renderer.swapchain;
                final heldBackBuffer = ABIRenderer.swapchainGetBackBuffer(swapchain);
                if (heldBackBuffer.toInt() != 0) {
                    ABICom.addRef(heldBackBuffer);
                    final failureResize = renderer.resize(512, 384);
                    ABICom.release(heldBackBuffer);

                    // 即使本次 Resize 失败并回滚，BeginFrame 也会自动重试目标尺寸。
                    final recoveryFrame = renderer.beginFrame();
                    final recovered = renderer.isReady && renderer.width == 512 && renderer.height == 384
                        && !renderer.hasPendingResize
                        && ABIRenderer.swapchainGetState(swapchain) == ABISwapChainState.Ready;
                    if (recoveryFrame) renderer.endFrame();
                    check('Swapchain Resize 失败恢复',
                        recovered && recoveryFrame && renderer.lastResizeResult >= 0
                            && renderer.lastResizeTargetError >= 0 && renderer.lastRollbackResult >= 0,
                        'resizeOk=' + failureResize + ' size=' + renderer.width + 'x' + renderer.height
                            + ' ready=' + renderer.isReady + ' pending=' + renderer.hasPendingResize
                            + ' state=' + ABIRenderer.swapchainGetState(swapchain)
                            + ' lastHr=0x' + StringTools.hex(renderer.lastResizeResult)
                            + ' targetHr=0x' + StringTools.hex(renderer.lastResizeTargetError)
                            + ' rollbackHr=0x' + StringTools.hex(renderer.lastRollbackResult));
                } else {
                    check('Swapchain Resize 失败恢复', false, '取不到后台缓冲');
                }

                // 零尺寸 Resize（最小化）应保持现有状态；恢复接口在就绪时应直接成功。
                final zeroResize = ABIRenderer.swapchainResize(swapchain, 0, 0);
                check('Swapchain Resize 零尺寸 / Recover 幂等',
                    zeroResize > 0 && renderer.recover() && renderer.width == 512 && renderer.height == 384
                        && ABIRenderer.swapchainGetState(swapchain) == ABISwapChainState.Ready,
                    'hr=' + zeroResize + ' state=' + ABIRenderer.swapchainGetState(swapchain));

                // 恢复窗口初始尺寸，避免影响后续帧循环测试。
                renderer.resize(window.clientWidth, window.clientHeight);

                // -------------------------------------------------------------- Device Lost 恢复
                // 通过标记 Lost 模拟设备丢失（等价于 Present / D2D 返回设备移除错误），
                // 验证完整恢复重建 Device、Render2D 与 Swapchain，并清空设备相关缓存。
                final dxgiDeviceRemoved = -2005270523; // DXGI_ERROR_DEVICE_REMOVED (0x887A0005)
                final oldDeviceHandle = renderer.d3dDevice;
                final generationBefore = renderer.deviceGeneration;

                // 先让 D2D / GPU 纹理缓存有内容，便于验证恢复后已清空。
                final lossTexture = BitmapData.create(4, 4, ABIBitmapAlphaMode.Premultiplied);
                lossTexture.fillRect(0, 0, 4, 4, 0x40, 0x80, 0xC0, 0xFF);
                final lossSprite = Sprite.create();
                lossSprite.setTexture(lossTexture.handle);
                lossSprite.setPosition(16, 16);
                final preLossFrame = renderer.beginFrame();
                final preLossDrawn = preLossFrame ? renderer.drawSprites([lossSprite]) : false;
                if (preLossFrame) renderer.endFrame();
                final cachedBefore = renderer.spriteCacheBytes.toInt() > 0 || renderer.gpuSpriteCacheBytes.toInt() > 0;

                final markHr = ABIRenderer.deviceMarkLost(renderer.deviceManager, dxgiDeviceRemoved);
                final statusHr = renderer.checkDeviceStatus();
                check('Device Lost 检测',
                    preLossDrawn && markHr == dxgiDeviceRemoved && statusHr == dxgiDeviceRemoved
                        && renderer.deviceState == ABIDeviceState.Lost && renderer.isDeviceLost
                        && !renderer.isInitialized,
                    'mark=0x' + StringTools.hex(markHr) + ' status=0x' + StringTools.hex(statusHr)
                        + ' state=' + renderer.deviceState + ' drawn=' + preLossDrawn);

                // ABI 层设备丢失状态查询：Lost 期间只读查询安全降级，代次保持不变。
                final lostAbiStatus = ABIRenderer.rendererCheckDeviceStatus(renderer.handle);
                final lostAbiInitialized = ABIRenderer.isInitialized(renderer.handle);
                final lostAbiGeneration = ABIRenderer.rendererGetDeviceGeneration(renderer.handle);
                final lostAbiGpuStats = ABIRenderer.getGpuResourceStats(renderer.handle);
                final lostAbiD2DStats = ABIRenderer.getD2DTargetStats(renderer.handle);
                check('Device Lost ABI 状态查询',
                    lostAbiStatus == dxgiDeviceRemoved && !lostAbiInitialized
                        && lostAbiGeneration == generationBefore
                        && lostAbiGpuStats.result >= 0 && lostAbiD2DStats.result >= 0
                        && ABIRenderer.isValid(renderer.handle)
                        && ABIRenderer.getDeviceManager(renderer.handle) == renderer.deviceManager,
                    'status=0x' + StringTools.hex(lostAbiStatus) + ' init=' + lostAbiInitialized
                        + ' gen=' + lostAbiGeneration + '/' + generationBefore
                        + ' gpu=' + lostAbiGpuStats.result + ' d2d=' + lostAbiD2DStats.result);

                // ABI 无效句柄错误路径：设备/交换链/恢复接口不得崩溃，返回值安全降级。
                final invalidRendererStatus = ABIRenderer.rendererCheckDeviceStatus(0);
                final invalidRendererRecover = ABIRenderer.rendererRecoverDeviceLost(0);
                final invalidRendererBegin = ABIRenderer.beginFrame(0);
                final invalidRendererEnd = ABIRenderer.endFrame(0);
                final invalidRendererGeneration = ABIRenderer.rendererGetDeviceGeneration(0);
                final invalidRendererManager = ABIRenderer.getDeviceManager(0);
                final invalidGpuStats = ABIRenderer.getGpuResourceStats(0);
                final invalidD2DStats = ABIRenderer.getD2DTargetStats(0);
                final invalidRecoverD2D = ABIRenderer.recoverD2DTarget(0);
                final invalidDeviceCaps = ABIRenderer.deviceGetCapabilities(0);
                final invalidDeviceLost = ABIRenderer.deviceMarkLost(0, dxgiDeviceRemoved);
                final invalidSwapRecover = ABIRenderer.swapchainRecover(0);
                check('ABI 设备丢失/恢复无效句柄错误路径',
                    invalidRendererStatus < 0 && invalidRendererRecover < 0 && invalidRendererBegin < 0
                        && invalidRendererEnd < 0 && invalidRendererGeneration == 0
                        && invalidRendererManager.toInt() == 0
                        && invalidGpuStats.result < 0 && invalidD2DStats.result < 0
                        && invalidRecoverD2D < 0 && invalidDeviceCaps.result < 0 && invalidDeviceLost < 0
                        && invalidSwapRecover < 0 && ABIError.lastIs(ABIErrorCode.InvalidHandle),
                    'status=' + invalidRendererStatus + ' recover=' + invalidRendererRecover
                        + ' begin=' + invalidRendererBegin + ' end=' + invalidRendererEnd
                        + ' gen=' + invalidRendererGeneration + ' caps=' + invalidDeviceCaps.result
                        + ' swap=' + invalidSwapRecover + ' last=' + ABIError.getLastError());

                final recovered = renderer.recoverDeviceLost();
                final newDeviceHandle = renderer.d3dDevice;
                final recoveredState = renderer.isInitialized && renderer.isReady
                    && renderer.deviceState == ABIDeviceState.Ready && !renderer.isDeviceLost
                    && renderer.deviceGeneration == generationBefore + 1
                    && renderer.lastRecoverResult == 0
                    && ABIRenderer.swapchainGetState(renderer.swapchain) == ABISwapChainState.Ready
                    && renderer.width == window.clientWidth && renderer.height == window.clientHeight
                    && renderer.spriteCacheBytes.toInt() == 0 && renderer.gpuSpriteCacheBytes.toInt() == 0;
                check('Device Lost 完整恢复',
                    recovered && recoveredState && cachedBefore && newDeviceHandle.toInt() != 0,
                    'recovered=' + recovered + ' init=' + renderer.isInitialized + ' ready=' + renderer.isReady
                        + ' state=' + renderer.deviceState + ' gen=' + renderer.deviceGeneration + '/'
                        + (generationBefore + 1) + ' size=' + renderer.width + 'x' + renderer.height
                        + ' cache=' + renderer.spriteCacheBytes.toInt() + '/' + renderer.gpuSpriteCacheBytes.toInt()
                        + ' lastRecover=' + StringTools.hex(renderer.lastRecoverResult)
                        + ' cachedBefore=' + cachedBefore + ' sameDevice=' + (newDeviceHandle.toInt() == oldDeviceHandle.toInt()));

                // 恢复后 ABI 代次同步：Device 借用句柄与 Renderer 报告同一新代次。
                final recoveredDeviceGeneration = ABIRenderer.deviceGetGeneration(renderer.deviceManager);
                final recoveredRendererGeneration = ABIRenderer.rendererGetDeviceGeneration(renderer.handle);
                check('Device Lost 恢复后 ABI 代次同步',
                    recoveredDeviceGeneration == generationBefore + 1
                        && recoveredRendererGeneration == generationBefore + 1
                        && ABIRenderer.getDeviceManager(renderer.handle) == renderer.deviceManager
                        && ABIRenderer.rendererGetLastRecoverResult(renderer.handle) == 0,
                    'deviceGen=' + recoveredDeviceGeneration + ' rendererGen=' + recoveredRendererGeneration
                        + ' expected=' + (generationBefore + 1));

                // 恢复后使用新设备重新上传纹理并正常提交一帧。
                final afterBegin = renderer.beginFrame();
                final afterDraw = afterBegin && renderer.drawSprites([lossSprite]);
                final afterEnd = afterBegin && renderer.endFrame();
                check('Device Lost 恢复后继续绘制',
                    afterBegin && afterDraw && afterEnd
                        && (renderer.spriteCacheBytes.toInt() > 0 || renderer.gpuSpriteCacheBytes.toInt() > 0),
                    'begin=' + afterBegin + ' draw=' + afterDraw + ' end=' + afterEnd);
                lossSprite.destroy();
                lossTexture.destroy();

                // 幂等：设备健康时再次恢复不应增加代次。
                final idempotent = renderer.recoverDeviceLost();
                check('Device 恢复幂等',
                    idempotent && renderer.deviceGeneration == generationBefore + 1 && renderer.lastRecoverResult == 0);

                // BeginFrame 自动恢复：标记 Lost 后无需手动调用 recoverDeviceLost。
                final autoMarkHr = ABIRenderer.deviceMarkLost(renderer.deviceManager, dxgiDeviceRemoved);
                final autoFrame = renderer.beginFrame();
                final autoRecovered = renderer.isInitialized && renderer.deviceState == ABIDeviceState.Ready
                    && renderer.deviceGeneration == generationBefore + 2;
                if (autoFrame) renderer.endFrame();
                check('Device Lost 后 BeginFrame 自动恢复',
                    autoMarkHr == dxgiDeviceRemoved && autoFrame && autoRecovered,
                    'mark=0x' + StringTools.hex(autoMarkHr) + ' frame=' + autoFrame
                        + ' init=' + renderer.isInitialized + ' gen=' + renderer.deviceGeneration);

                window.processMsg();
                check('Window.runFrame', window.runFrame(60));

                // TPS / FPS 解耦：逻辑按 60 TPS、渲染按 15 FPS，渲染次数应明显少于逻辑步数。
                var logicTicks = 0;
                var renderTicks = 0;
                window.onUpdate = (_) -> logicTicks++;
                window.onRender = (_) -> {
                    renderTicks++;
                    return true;
                };
                final rateStart = haxe.Timer.stamp();
                var rateCalls = 0;
                while (haxe.Timer.stamp() - rateStart < 0.3 && rateCalls < 64) {
                    // 真实主循环每帧先泵消息；否则消息队列非空会让帧尾等待立即返回，
                    // 时间不推进，调度器产生不了逻辑步。
                    window.processMsg();
                    window.runFrameWithRates(60, 15);
                    rateCalls++;
                }
                window.onUpdate = null;
                window.onRender = null;
                check('Window.runFrameWithRates 60 TPS / 15 FPS',
                    logicTicks >= 4 && renderTicks >= 1 && logicTicks > renderTicks,
                    'logic=' + logicTicks + ' render=' + renderTicks);
                check('Window.runFrameWithRates 非法帧率',
                    !window.runFrameWithRates(0, 60) && !window.runFrameWithRates(60, -5));

                // 只推进逻辑与消息等待、不触发渲染回调（最小化暂停渲染路径）。
                var renderlessLogicTicks = 0;
                var renderlessRenderTicks = 0;
                window.onUpdate = (_) -> renderlessLogicTicks++;
                window.onRender = (_) -> {
                    renderlessRenderTicks++;
                    return true;
                };
                final renderlessStart = haxe.Timer.stamp();
                var renderlessCalls = 0;
                while (haxe.Timer.stamp() - renderlessStart < 0.25 && renderlessCalls < 64) {
                    window.processMsg();
                    if (!window.runFrameWithoutRender(20)) break;
                    renderlessCalls++;
                }
                window.onUpdate = null;
                window.onRender = null;
                check('Window.runFrameWithoutRender 暂停渲染',
                    renderlessLogicTicks >= 1 && renderlessRenderTicks == 0,
                    'logic=' + renderlessLogicTicks + ' render=' + renderlessRenderTicks);

                // -------------------------------------------------------------- GPU 资源完整释放 / 重建
                // 设备代次变化（release + init）时，Renderer 必须释放并失效旧 COM 包装。
                final staleTextFormat = renderer.createTextFormat('Consolas', 12);
                final staleFormatTracked = staleTextFormat != null && staleTextFormat.isValid
                    && renderer.comWrapperCount == 1 && renderer.releaseStaleComWrappers() == 0;
                final generationBeforeRelease = renderer.deviceGeneration;
                renderer.release();
                final fullReleaseStats = renderer.gpuResourceStats;
                final fullReleaseSum = fullReleaseStats.liveTextures + fullReleaseStats.liveViews
                    + fullReleaseStats.liveBuffers + fullReleaseStats.livePipelineStates
                    + fullReleaseStats.liveQueries + fullReleaseStats.liveSwapchains;
                check('GPU 资源完整释放',
                    fullReleaseStats.result >= 0 && fullReleaseStats.liveResources == 0
                        && fullReleaseSum == 0 && fullReleaseStats.liveTextures == 0
                        && fullReleaseStats.liveViews == 0 && fullReleaseStats.liveBuffers == 0
                        && fullReleaseStats.livePipelineStates == 0 && fullReleaseStats.liveQueries == 0
                        && fullReleaseStats.liveSwapchains == 0 && fullReleaseStats.liveTextLayouts == 0
                        && fullReleaseStats.cachedTextureBytes.toInt() == 0
                        && fullReleaseStats.bufferBytes.toInt() == 0
                        && !renderer.isInitialized && renderer.d3dDevice.toInt() == 0
                        && renderer.renderTargetView.toInt() == 0,
                    'result=' + fullReleaseStats.result + ' live=' + fullReleaseStats.liveResources
                        + ' tex=' + fullReleaseStats.liveTextures + ' view=' + fullReleaseStats.liveViews
                        + ' buf=' + fullReleaseStats.liveBuffers + ' pipe=' + fullReleaseStats.livePipelineStates
                        + ' query=' + fullReleaseStats.liveQueries + ' swap=' + fullReleaseStats.liveSwapchains
                        + ' layouts=' + fullReleaseStats.liveTextLayouts
                        + ' bytes=' + fullReleaseStats.cachedTextureBytes.toInt()
                        + ' bufferBytes=' + fullReleaseStats.bufferBytes.toInt()
                        + ' initialized=' + renderer.isInitialized);

                final reinitOk = renderer.init(window.hwnd);
                check('Renderer 设备代次变化清理旧 COM 包装',
                    staleFormatTracked && staleTextFormat != null && !staleTextFormat.isValid
                        && staleTextFormat.handle.toInt() == 0 && renderer.comWrapperCount == 0,
                    'staleValid=' + (staleTextFormat != null && staleTextFormat.isValid)
                        + ' count=' + renderer.comWrapperCount);
                final reinitStats = renderer.gpuResourceStats;
                final reinitFrame = reinitOk && renderer.beginFrame();
                if (reinitFrame) renderer.endFrame();
                check('GPU 资源释放后重新初始化',
                    reinitOk && reinitFrame && renderer.isInitialized && renderer.isReady
                        && renderer.deviceGeneration == generationBeforeRelease + 1
                        && reinitStats.result >= 0 && reinitStats.deviceGeneration == renderer.deviceGeneration
                        && reinitStats.liveSwapchains == 1 && reinitStats.liveTextures >= 2
                        && reinitStats.liveViews >= 2 && reinitStats.liveResources > 0
                        && reinitStats.liveQueries == (renderer.hasGpuTimer ? 12 : 0),
                    'init=' + reinitOk + ' frame=' + reinitFrame + ' ready=' + renderer.isReady
                        + ' gen=' + renderer.deviceGeneration + '/' + (generationBeforeRelease + 1)
                        + ' statsGen=' + reinitStats.deviceGeneration
                        + ' live=' + reinitStats.liveResources + ' tex=' + reinitStats.liveTextures
                        + ' view=' + reinitStats.liveViews + ' swap=' + reinitStats.liveSwapchains);

                ABIError.clearLastError();
                ABIRenderer.destroy(renderer.handle);
                check('ABI 借用 Renderer 拒绝 destroy',
                    ABIRenderer.isValid(renderer.handle) && ABIError.lastIs(ABIErrorCode.AccessDenied),
                    'last=' + ABIError.getLastError());
            }
            window.destroy();
        } catch (error:Dynamic) {
            check('Window', false, Std.string(error));
        }

        // ------------------------------------------------ Flixel 全局门面
        final smokeRandom = new gge.framework.flixel.math.FlxRandom(12345);
        final randomA = smokeRandom.int(1, 10);
        final randomB = smokeRandom.int(1, 10);
        check('FlxRandom 可复现 seed', randomA >= 1 && randomA <= 10 && randomB >= 1 && randomB <= 10
            && smokeRandom.float(0, 1) >= 0 && smokeRandom.bool(0) == false);

        // ------------------------------------------------ FlxSave
        check('FlxSave validate 清洗非法字符',
            FlxSave.validate('bad/name:with*chars') == 'bad_name_with_chars'
            && FlxSave.validate('  ..  ') == ''
            && FlxSave.validate('CON') == '_CON');
        check('FlxSave validatePath 去除路径穿越',
            FlxSave.validatePath('..\\evil//sub/') == 'evil/sub'
            && FlxSave.validatePath('/abs/path\\') == 'abs/path');

        var saveCompleteCalls = 0;
        var saveCompleteOk = false;
        final smokeSave = new FlxSave();
        final saveBound = smokeSave.bind('g2e_smoke', 'G2E', (ok) -> {
            saveCompleteCalls++;
            saveCompleteOk = ok;
        });
        check('FlxSave bind 回调与状态', saveBound && smokeSave.isBound
            && smokeSave.status == FlxSaveStatus.BOUND
            && saveCompleteCalls == 1 && saveCompleteOk);
        smokeSave.erase();
        Reflect.setField(smokeSave.data, 'answer', 42);
        final saveWritten = smokeSave.flush();
        var saveBody:String = null;
        try {
            saveBody = haxe.zip.Uncompress.run(sys.io.File.getBytes(smokeSave.path)).toString();
        } catch (_:Dynamic) {}
        check('FlxSave flush 写入 saves 目录与版本头',
            saveWritten && sys.FileSystem.exists(smokeSave.path)
            && smokeSave.path.indexOf('saves') >= 0
            && saveBody != null && StringTools.startsWith(saveBody, 'G2ESAVE:1\n'));
        Reflect.setField(smokeSave.data, 'answer', 43);
        final saveWritten2 = smokeSave.flush();
        check('FlxSave 保留 .bak 备份',
            saveWritten2 && sys.FileSystem.exists(smokeSave.path + '.bak'));

        final smokeSaveReload = new FlxSave();
        final reloadBound = smokeSaveReload.bind('g2e_smoke', 'G2E');
        check('FlxSave 压缩二进制重载',
            reloadBound && Reflect.field(smokeSaveReload.data, 'answer') == 43);

        sys.io.File.saveBytes(smokeSaveReload.path, haxe.io.Bytes.ofString('not-a-valid-save'));
        final smokeSaveRecovered = new FlxSave();
        final recoveredBound = smokeSaveRecovered.bind('g2e_smoke', 'G2E');
        check('FlxSave 坏档从 .bak 恢复', recoveredBound
            && smokeSaveRecovered.recoveredFromBackup
            && Reflect.field(smokeSaveRecovered.data, 'answer') == 42);
        smokeSaveRecovered.erase();
        check('FlxSave erase 清理主文件/备份/隔离档',
            !sys.FileSystem.exists(smokeSave.path)
            && !sys.FileSystem.exists(smokeSave.path + '.bak')
            && !sys.FileSystem.exists(smokeSave.path + '.corrupt'));

        // 无可用备份的坏档：bind 失败并暴露状态
        final smokeCorrupt = new FlxSave();
        smokeCorrupt.bind('g2e_smoke_corrupt', 'G2E');
        smokeCorrupt.erase();
        Reflect.setField(smokeCorrupt.data, 'x', 1);
        smokeCorrupt.flush();
        sys.io.File.saveBytes(smokeCorrupt.path, haxe.io.Bytes.ofString('broken'));
        final smokeCorruptReload = new FlxSave();
        final corruptBound = smokeCorruptReload.bind('g2e_smoke_corrupt', 'G2E');
        check('FlxSave 坏档状态与隔离', !corruptBound
            && smokeCorruptReload.loadFailed
            && smokeCorruptReload.status == FlxSaveStatus.LOAD_ERROR
            && smokeCorruptReload.lastError != null
            && Reflect.fields(smokeCorruptReload.data).length == 0
            && sys.FileSystem.exists(smokeCorrupt.path + '.corrupt'));
        smokeCorruptReload.erase();

        // flush 失败回调 + 非匿名结构根拒绝
        var flushOkValue:Null<Bool> = null;
        final smokeBadFlush = new FlxSave();
        smokeBadFlush.bind('g2e_smoke_badflush', 'G2E', null, (ok) -> flushOkValue = ok);
        smokeBadFlush.data = [1, 2, 3];
        check('FlxSave flush 拒绝非对象根并回调 false',
            !smokeBadFlush.flush() && flushOkValue == false
            && smokeBadFlush.status == FlxSaveStatus.SAVE_ERROR);
        smokeBadFlush.erase();

        // close 返回 flush 结果并销毁绑定
        final smokeClose = new FlxSave();
        smokeClose.bind('g2e_smoke_close', 'G2E');
        smokeClose.erase();
        Reflect.setField(smokeClose.data, 'closed', true);
        final closePath = smokeClose.path;
        final closeOk = smokeClose.close();
        check('FlxSave close() 写盘并销毁', closeOk && !smokeClose.isBound
            && smokeClose.status == FlxSaveStatus.EMPTY && smokeClose.destroyed);
        try {
            if (sys.FileSystem.exists(closePath)) sys.FileSystem.deleteFile(closePath);
            if (sys.FileSystem.exists(closePath + '.bak')) sys.FileSystem.deleteFile(closePath + '.bak');
        } catch (_:Dynamic) {}

        // 旧布局（无 saves 子目录）迁移读取
        final smokeLegacy = new FlxSave();
        smokeLegacy.bind('g2e_smoke_legacy', 'G2E');
        smokeLegacy.erase();
        final smokeLegacyRoot = haxe.io.Path.directory(haxe.io.Path.directory(haxe.io.Path.directory(smokeLegacy.path)));
        final smokeLegacyDir = haxe.io.Path.join([smokeLegacyRoot, 'G2E']);
        if (!sys.FileSystem.exists(smokeLegacyDir)) sys.FileSystem.createDirectory(smokeLegacyDir);
        final smokeLegacyFile = haxe.io.Path.join([smokeLegacyDir, 'g2e_smoke_legacy.dat']);
        try {
            if (sys.FileSystem.exists(smokeLegacyFile)) sys.FileSystem.deleteFile(smokeLegacyFile);
        } catch (_:Dynamic) {}
        Reflect.setField(smokeLegacy.data, 'legacy', 7);
        final legacyWritten = smokeLegacy.flush();
        if (legacyWritten && sys.FileSystem.exists(smokeLegacy.path)) {
            sys.FileSystem.rename(smokeLegacy.path, smokeLegacyFile);
        }
        final smokeLegacyReader = new FlxSave();
        final legacyBound = smokeLegacyReader.bind('g2e_smoke_legacy', 'G2E');
        check('FlxSave 兼容旧布局存档',
            legacyWritten && legacyBound && Reflect.field(smokeLegacyReader.data, 'legacy') == 7);
        smokeLegacyReader.erase();
        check('FlxSave erase 清理旧布局文件', !sys.FileSystem.exists(smokeLegacyFile));

        // 旧版 JSON .sol 兼容
        final smokeSol = new FlxSave();
        smokeSol.bind('g2e_smoke_sol', 'G2E');
        smokeSol.erase();
        final smokeSolDir = haxe.io.Path.directory(smokeSol.path);
        final smokeSolFile = haxe.io.Path.join([smokeSolDir, 'g2e_smoke_sol.sol']);
        try {
            if (sys.FileSystem.exists(smokeSolFile)) sys.FileSystem.deleteFile(smokeSolFile);
        } catch (_:Dynamic) {}
        sys.io.File.saveContent(smokeSolFile, '{"solValue":9}');
        final smokeSolReader = new FlxSave();
        final solBound = smokeSolReader.bind('g2e_smoke_sol', 'G2E');
        check('FlxSave 兼容旧版 JSON .sol',
            solBound && Reflect.field(smokeSolReader.data, 'solValue') == 9);
        smokeSolReader.erase();

        // ------------------------------------------------ Config / Profile
        final smokeConfigSave = new FlxSave();
        smokeConfigSave.bind('g2e_smoke_config', 'G2E');
        smokeConfigSave.erase();
        final smokeConfig = Config.load(smokeConfigSave);
        check('Config 默认值规范化',
            smokeConfig.Volume_BGM == 100 && smokeConfig.Volume_SE == 100
            && !smokeConfig.Cl_ShowFramerate && !smokeConfig.Cl_ShowMemoryUsage
            && smokeConfig.Cl_KeyConfig.P1.Confirm == (FlxKey.Z : Int)
            && smokeConfig.Cl_KeyConfig.P2.Confirm == (FlxKey.NUMPADONE : Int)
            && smokeConfig.Cl_LastProfile == '');
        smokeConfig.Volume_BGM = 150;
        smokeConfig.Cl_ShowFramerate = true;
        smokeConfig.Cl_KeyConfig.P2.Cancel = FlxKey.K;
        final configSaved = Config.save();
        check('Config 保存并限制音量', configSaved && smokeConfig.Volume_BGM == 100);
        final smokeConfigReader = new FlxSave();
        smokeConfigReader.bind('g2e_smoke_config', 'G2E');
        final reloadedConfig = Config.load(smokeConfigReader);
        check('Config 重载',
            reloadedConfig.Volume_BGM == 100 && reloadedConfig.Cl_ShowFramerate
            && reloadedConfig.Cl_KeyConfig.P2.Cancel == (FlxKey.K : Int));
        smokeConfigReader.erase();
        Config.load(smokeConfigSave);

        final smokeProfileId = 'g2e_smoke_profile';
        final smokeProfileId2 = 'g2e_smoke_profile2';
        Profile.delete(smokeProfileId);
        Profile.delete(smokeProfileId2);
        final profileCreated = Profile.create(smokeProfileId, 'Smoke Player');
        check('Profile 创建与选择',
            profileCreated && Profile.exists(smokeProfileId)
            && Profile.CurrentId == smokeProfileId && Profile.Current.Name == 'Smoke Player'
            && Profile.list().indexOf(smokeProfileId) >= 0);
        Profile.Current.WinCount = 3;
        Profile.Current.PlayCount = 1;
        final profileSaved = Profile.save();
        check('Profile 保存并规范化计数', profileSaved && Profile.Current.PlayCount == 3);
        check('Profile 读取最近选择', Profile.loadLastSelected()
            && Profile.CurrentId == smokeProfileId && Profile.Current.WinCount == 3);
        final profile2Created = Profile.create(smokeProfileId2, 'Second');
        final profileSelected = profile2Created && Profile.select(smokeProfileId);
        check('Profile 切换与删除',
            profileSelected && Profile.Current.Name == 'Smoke Player'
            && Profile.delete(smokeProfileId2) && !Profile.exists(smokeProfileId2));

        // ------------------------------------------------ Profile .pf 兼容 / 音游数据
        final smokePfId = 'g2e_smoke_pf';
        final smokePfId2 = 'g2e_smoke_pfonly';
        final smokeRhythmId = 'g2e_smoke_rhythm';
        final smokeLegacyProfileId = 'g2e_smoke_legacy_pf';
        Profile.delete(smokePfId);
        Profile.delete(smokePfId2);
        Profile.delete(smokeRhythmId);
        Profile.delete(smokeLegacyProfileId);

        final defaultPf = Profile.defaultPf();
        check('Profile .pf 默认布局',
            defaultPf.Bindings.length == 2 && defaultPf.Decks.length == Profile.PF_CHARACTER_COUNT
            && defaultPf.Decks[0].length == Profile.PF_DECK_COUNT
            && defaultPf.Bindings[0].SourceId == -1 && defaultPf.Bindings[0].Up == 200
            && defaultPf.Bindings[0].Buttons.length == 8 && defaultPf.Bindings[0].Buttons[0] == 44
            && defaultPf.SelectedSource == Profile.PF_SELECTED_KEYBOARD
            && !defaultPf.Alternate && defaultPf.Decks[19][3].length == 0);

        final customPf = Profile.defaultPf();
        customPf.Alternate = true;
        customPf.SelectedSource = 5;
        customPf.Bindings[1].SourceId = -2;
        customPf.Bindings[1].Up = -5;
        customPf.Bindings[1].Buttons[7] = 12345;
        customPf.Decks[0][0] = [1, 2, 3, 65535];
        customPf.Decks[19][3] = [21];
        final pfBytes = Profile.encodePf(customPf);
        check('Profile .pf 头部布局',
            pfBytes.length == 196
            && pfBytes.get(0) == 0xFF && pfBytes.get(4) == 200 && pfBytes.get(5) == 0
            && pfBytes.get(52) == 0xFE && pfBytes.get(56) == 0xFB && pfBytes.get(57) == 0xFF
            && pfBytes.get(104) == 1 && pfBytes.get(105) == 5 && pfBytes.get(106) == 4);

        final parsedPf = Profile.parsePfBytes(pfBytes);
        check('Profile .pf 编解码往返',
            parsedPf != null && parsedPf.Alternate && parsedPf.SelectedSource == 5
            && parsedPf.Bindings[1].SourceId == -2 && parsedPf.Bindings[1].Up == -5
            && parsedPf.Bindings[1].Buttons[7] == 12345
            && parsedPf.Decks[0][0].length == 4 && parsedPf.Decks[0][0][3] == 65535
            && parsedPf.Decks[19][3].length == 1 && parsedPf.Decks[19][3][0] == 21
            && parsedPf.Decks[1][0].length == 0);

        final truncatedPf = pfBytes.sub(0, Profile.PF_HEADER_SIZE - 1);
        final badDeckCountPf = Profile.encodePf(Profile.defaultPf());
        badDeckCountPf.set(Profile.PF_HEADER_SIZE, 21);
        final shortDeckPf = pfBytes.sub(0, Profile.PF_HEADER_SIZE + 1);
        check('Profile .pf 拒绝损坏数据',
            Profile.parsePfBytes(null) == null && Profile.parsePfBytes(truncatedPf) == null
            && Profile.parsePfBytes(badDeckCountPf) == null && Profile.parsePfBytes(shortDeckPf) == null);

        final pfProfileCreated = Profile.create(smokePfId, 'PF Player');
        final mirroredPfPath = Profile.pfProfilePath(smokePfId);
        check('Profile 保存同步 .pf 镜像',
            pfProfileCreated && sys.FileSystem.exists(mirroredPfPath)
            && sys.FileSystem.exists(Profile.profilePath(smokePfId))
            && Profile.listPf().indexOf(smokePfId) >= 0);

        final editedPf = Profile.getPfData();
        editedPf.Alternate = true;
        editedPf.SelectedSource = 3;
        editedPf.Decks[2][1] = [10, 20, 30];
        editedPf.Bindings[0].Up = 87;
        final pfDataSet = Profile.setPfData(editedPf);
        final mirroredPf = Profile.readPfFile(mirroredPfPath);
        check('Profile 设置 .pf 数据并保存',
            pfDataSet && mirroredPf != null && mirroredPf.Alternate
            && mirroredPf.Bindings[0].Up == 87 && mirroredPf.Decks[2][1].length == 3
            && mirroredPf.Decks[2][1][1] == 20);

        final smokeTempDir = Sys.getEnv('TEMP');
        final exportPath = (smokeTempDir == null || smokeTempDir.length == 0 ? '.' : smokeTempDir)
            + '/g2e_smoke_export.pf';
        try {
            if (sys.FileSystem.exists(exportPath)) sys.FileSystem.deleteFile(exportPath);
        } catch (_:Dynamic) {}
        final exported = Profile.exportPf(exportPath, smokePfId);
        final exportedData = Profile.readPfFile(exportPath);
        check('Profile exportPf 导出',
            exported && exportedData != null && exportedData.Alternate
            && exportedData.SelectedSource == 3 && exportedData.Decks[2][1].length == 3);

        final pfOnlyPath = Profile.pfProfilePath(smokePfId2);
        final pfOnlyWritten = Profile.writePfFile(pfOnlyPath, exportedData);
        final pfOnlySummary = Profile.readProfileData(smokePfId2);
        check('Profile 识别仅 .pf 档案',
            pfOnlyWritten && Profile.exists(smokePfId2) && Profile.list().indexOf(smokePfId2) >= 0
            && pfOnlySummary != null && pfOnlySummary.Name == smokePfId2
            && pfOnlySummary.Pf.Decks[2][1].length == 3
            && !sys.FileSystem.exists(Profile.profilePath(smokePfId2)));
        final pfOnlyLoaded = Profile.load(smokePfId2);
        check('Profile 仅 .pf 档案自动迁移为 .dat',
            pfOnlyLoaded && Profile.CurrentId == smokePfId2 && Profile.Current.Name == smokePfId2
            && sys.FileSystem.exists(Profile.profilePath(smokePfId2))
            && Profile.Current.Pf.Alternate && Profile.Current.Pf.Decks[2][1][2] == 30);

        Profile.delete(smokePfId);
        final pfImported = Profile.importPf(exportPath, smokePfId, 'Imported', true);
        check('Profile importPf 导入 .pf',
            pfImported && Profile.CurrentId == smokePfId && Profile.Current.Name == 'Imported'
            && Profile.Current.Pf.Alternate && Profile.Current.Pf.SelectedSource == 3
            && Profile.Current.Pf.Decks[2][1].length == 3 && Profile.Current.PlayCount == 0);

        Profile.delete(smokeRhythmId);
        final rhythmCreated = Profile.create(smokeRhythmId, 'Rhythm Player');
        check('Profile 音游默认设置',
            rhythmCreated && Profile.Current.Rhythm != null
            && Profile.Current.Rhythm.ScrollSpeed == 1.0 && Profile.Current.Rhythm.NoteOffset == 0.0
            && !Profile.Current.Rhythm.DownScroll && Profile.Current.Rhythm.Hitsound
            && Profile.Current.Rhythm.NoteSkin == 'NOTE_assets'
            && Profile.Current.Rhythm.Records.length == 0);

        final firstResult = Profile.recordRhythmResult({
            Song: 'Baka Mitai',
            Difficulty: 'Hard',
            Score: 9000,
            Accuracy: 95.5,
            MaxCombo: 120,
            Misses: 2,
            Sick: 100,
            Good: 10,
            Bad: 2,
            Shit: 1,
            FullCombo: false,
            AllPerfect: false,
            Clear: true
        });
        check('Profile 记录音游成绩',
            firstResult != null && firstResult.Score == 9000 && firstResult.PlayCount == 1
            && firstResult.ClearCount == 1 && Profile.Current.Rhythm.Records.length == 1
            && Profile.getRhythmRecord(' Baka Mitai ', 'Hard') != null);

        final secondResult = Profile.recordRhythmResult({
            Song: 'Baka Mitai',
            Difficulty: 'Hard',
            Score: 8000,
            Accuracy: 98.0,
            MaxCombo: 130,
            Misses: 0,
            Sick: 110,
            Good: 0,
            Bad: 0,
            Shit: 0,
            FullCombo: true,
            AllPerfect: true,
            Clear: true
        });
        check('Profile 音游成绩只保留更优成绩',
            secondResult != null && secondResult.Score == 9000 && secondResult.Accuracy == 95.5
            && secondResult.MaxCombo == 120 && secondResult.PlayCount == 2 && secondResult.ClearCount == 2
            && !secondResult.AllPerfect && Profile.Current.Rhythm.Records.length == 1);

        final thirdResult = Profile.submitRhythmScore('Baka Mitai', 'Hard', 9500, 98.25, 140, 0, true, false, true);
        check('Profile submitRhythmScore 提升最佳成绩',
            thirdResult != null && thirdResult.Score == 9500 && thirdResult.Accuracy == 98.25
            && thirdResult.MaxCombo == 140 && thirdResult.FullCombo && thirdResult.Misses == 0
            && thirdResult.PlayCount == 3 && Profile.Current.Rhythm.Records.length == 1);

        final easyResult = Profile.submitRhythmScore('Baka Mitai', 'Easy', 4000, 88.0, 50, 3, false, false, false, false);
        check('Profile 音游按难度区分记录',
            easyResult != null && easyResult.Difficulty == 'Easy' && easyResult.PlayCount == 1
            && easyResult.ClearCount == 0 && !easyResult.FullCombo && easyResult.Misses == 3
            && Profile.getRhythmRecords().length == 2
            && Profile.getRhythmRecord('Baka Mitai', 'Hard').Score == 9500);

        final rhythmSummary = Profile.getRhythmSummary();
        check('Profile 音游成绩汇总',
            rhythmSummary.RecordCount == 2 && rhythmSummary.TotalPlays == 4
            && rhythmSummary.TotalClears == 3 && rhythmSummary.BestScore == 9500
            && Math.abs(rhythmSummary.BestAccuracy - 98.25) < 1e-4);

        Profile.save();
        Profile.Current.Rhythm.ScrollSpeed = 2.5;
        Profile.Current.Rhythm.NoteOffset = -35.0;
        Profile.Current.Rhythm.DownScroll = true;
        Profile.Current.Rhythm.Hitsound = false;
        Profile.Current.Rhythm.NoteSkin = 'NOTE_assets_new';
        final rhythmSaved = Profile.save();
        final rhythmReloaded = Profile.select(smokeRhythmId);
        check('Profile 音游设置与成绩持久化',
            rhythmSaved && rhythmReloaded && Profile.Current.Rhythm.ScrollSpeed == 2.5
            && Profile.Current.Rhythm.NoteOffset == -35.0 && Profile.Current.Rhythm.DownScroll
            && !Profile.Current.Rhythm.Hitsound && Profile.Current.Rhythm.NoteSkin == 'NOTE_assets_new'
            && Profile.Current.Rhythm.Records.length == 2
            && Profile.getRhythmRecord('Baka Mitai', 'Hard').Score == 9500);

        final importedExisting = Profile.importPf(exportPath, smokeRhythmId, null, false);
        check('Profile importPf 保留已有统计与音游数据',
            importedExisting && Profile.CurrentId == smokeRhythmId
            && Profile.Current.Rhythm.Records.length == 2 && Profile.Current.Rhythm.ScrollSpeed == 2.5
            && Profile.Current.Pf.Alternate && Profile.Current.Pf.Decks[2][1].length == 3);

        final legacyProfileSave = new FlxSave();
        legacyProfileSave.bind(smokeLegacyProfileId, Profile.PROFILE_DIR);
        legacyProfileSave.erase();
        legacyProfileSave.bind(smokeLegacyProfileId, Profile.PROFILE_DIR);
        Reflect.setField(legacyProfileSave.data, 'Name', 'Legacy');
        Reflect.setField(legacyProfileSave.data, 'WinCount', 2);
        Reflect.setField(legacyProfileSave.data, 'PlayCount', 2);
        final legacyProfileWritten = legacyProfileSave.flush();
        legacyProfileSave.destroy();
        final legacyProfileLoaded = legacyProfileWritten && Profile.select(smokeLegacyProfileId);
        check('Profile 旧 .dat 档案补全默认 .pf 与音游数据',
            legacyProfileLoaded && Profile.Current.Name == 'Legacy' && Profile.Current.WinCount == 2
            && Profile.Current.Pf != null && Profile.Current.Pf.Bindings.length == 2
            && Profile.Current.Pf.Decks.length == Profile.PF_CHARACTER_COUNT
            && Profile.Current.Pf.Bindings[0].SourceId == -1
            && Profile.Current.Rhythm != null && Profile.Current.Rhythm.Records.length == 0
            && Profile.Current.Rhythm.NoteSkin == 'NOTE_assets');

        Profile.delete(smokePfId);
        Profile.delete(smokePfId2);
        Profile.delete(smokeRhythmId);
        Profile.delete(smokeLegacyProfileId);
        try {
            if (sys.FileSystem.exists(exportPath)) sys.FileSystem.deleteFile(exportPath);
        } catch (_:Dynamic) {}
        Profile.delete(smokeProfileId);
        Config.reset(false);
        check('Config 重置默认值',
            Config.CurrentSave.Volume_BGM == 100 && !Config.CurrentSave.Cl_ShowFramerate);
        smokeConfigSave.erase();

        var voidSignalCount = 0;
        var pairSignalCount = 0;
        final smokeSignals = new gge.framework.flixel.util.FlxSignals();
        smokeSignals.preUpdate.dispatch();
        final voidListener = () -> voidSignalCount++;
        final pairListener = (_:Dynamic, _:Dynamic) -> pairSignalCount++;
        smokeSignals.postUpdate.add(voidListener);
        smokeSignals.gameResized.add(pairListener);
        smokeSignals.postUpdate.dispatch();
        smokeSignals.gameResized.dispatch(800, 600);
        check('FlxSignals 无参/双参派发', voidSignalCount == 1 && pairSignalCount == 1);

        final snapshotSignal = new gge.framework.flixel.util.FlxSignals().preUpdate;
        var firstSnapshotCalls = 0;
        var removedSnapshotCalls = 0;
        var addedSnapshotCalls = 0;
        final addedSnapshotListener = () -> addedSnapshotCalls++;
        final removedSnapshotListener = () -> removedSnapshotCalls++;
        final firstSnapshotListener = () -> {
            firstSnapshotCalls++;
            snapshotSignal.remove(removedSnapshotListener);
            snapshotSignal.add(addedSnapshotListener);
        };
        snapshotSignal.add(firstSnapshotListener);
        snapshotSignal.add(removedSnapshotListener);
        snapshotSignal.dispatch();
        snapshotSignal.dispatch();
        check('FlxSignals 保留快照遍历语义', firstSnapshotCalls == 2 && removedSnapshotCalls == 1
            && addedSnapshotCalls == 1);

        // ---------------------------------------------------- Flixel 工具类
        check('FlxAngle 点夹角',
            Math.abs(FlxAngle.angleBetweenPoint(0, 0, 10, 0, true)) < 1e-6
            && Math.abs(FlxAngle.angleBetweenPoint(0, 0, 0, 10, true) - 90) < 1e-6
            && Math.abs(FlxAngle.angleBetweenPoint(5, 5, 5, -5, true) + 90) < 1e-6);

        final downVelocity = FlxAngle.velocityFromAngle(90, 100);
        check('FlxAngle.velocityFromAngle',
            Math.abs(downVelocity.x) < 1e-6 && Math.abs(downVelocity.y - 100) < 1e-6, 'v=' + downVelocity);

        final rotatedPoint = FlxAngle.rotatePoint(10, 0, 0, 0, 90);
        check('FlxAngle.rotatePoint',
            Math.abs(rotatedPoint.x) < 1e-6 && Math.abs(rotatedPoint.y - 10) < 1e-6, 'p=' + rotatedPoint);

        check('FlxAngle 归一化与扇形判定',
            Math.abs(FlxAngle.getAngleDegrees(-90) - 270) < 1e-6
            && Math.abs(FlxAngle.wrapAngleDegrees(270) + 90) < 1e-6
            && FlxAngle.isAngleBetween(45, 0, 90)
            && !FlxAngle.isAngleBetween(180, 0, 90)
            && FlxAngle.isAngleBetween(350, 300, 30));

        final anglePairA = new FlxObject(0, 0, 10, 10);
        final anglePairB = new FlxObject(0, 30, 10, 10);
        check('FlxAngle.angleBetween 对象中心',
            Math.abs(FlxAngle.angleBetween(anglePairA, anglePairB, true) - 90) < 1e-6,
            'angle=' + FlxAngle.angleBetween(anglePairA, anglePairB, true));
        anglePairA.destroy();
        anglePairB.destroy();

        final numbers = [1, 2, 3, 4];
        FlxArrayUtil.swap(numbers, 0, 3);
        check('FlxArrayUtil.swap', numbers[0] == 4 && numbers[3] == 1, Std.string(numbers));
        FlxArrayUtil.insertAt(numbers, 9, 1);
        check('FlxArrayUtil.insertAt', numbers.length == 5 && numbers[1] == 9, Std.string(numbers));
        check('FlxArrayUtil.equals', FlxArrayUtil.equals(numbers, [4, 9, 2, 3, 1])
            && !FlxArrayUtil.equals(numbers, [4, 9, 2]));

        final shuffled = [1, 2, 3, 4, 5, 6];
        FlxArrayUtil.shuffle(shuffled);
        shuffled.sort((left, right) -> left - right);
        check('FlxArrayUtil.shuffle 元素不丢失', FlxArrayUtil.equals(shuffled, [1, 2, 3, 4, 5, 6]), Std.string(shuffled));

        final toClear = [1, 2, 3];
        final clearedReference = toClear;
        FlxArrayUtil.clearArray(toClear);
        check('FlxArrayUtil.clearArray 原地清空', toClear.length == 0 && clearedReference.length == 0);

        check('FlxStringUtil.formatTime',
            FlxStringUtil.formatTime(65) == '1:05' && FlxStringUtil.formatTime(3725) == '1:02:05',
            FlxStringUtil.formatTime(65) + ' / ' + FlxStringUtil.formatTime(3725));
        check('FlxStringUtil.formatMoney',
            FlxStringUtil.formatMoney(1234567) == '1,234,567.00'
            && FlxStringUtil.formatMoney(-9876.5) == '-9,876.50',
            FlxStringUtil.formatMoney(1234567));
        check('FlxStringUtil.formatArray',
            FlxStringUtil.formatArray(['a', 'b', 'c']) == 'a, b, c'
            && FlxStringUtil.formatArray(['a', 'b', 'c'], 2) == 'a, b');

        final digitArray = FlxStringUtil.toIntArray('123', 10, 5);
        check('FlxStringUtil.toIntArray', digitArray.length == 5 && digitArray[0] == 0 && digitArray[4] == 3,
            Std.string(digitArray));
        final boolArray = FlxStringUtil.toBoolArray('101');
        check('FlxStringUtil.toBoolArray',
            boolArray.length == 3 && boolArray[0] && !boolArray[1] && boolArray[2]);
        check('FlxStringUtil.filterDigits / 去空白',
            FlxStringUtil.filterDigits('a1b2c3') == '123' && FlxStringUtil.removeWhitespace('  hi  ') == 'hi');

        final classNameSprite = new FlxSprite();
        final sameClassSprite = new FlxSprite();
        final plainObject = new FlxObject();
        check('FlxStringUtil.sameClassName',
            FlxStringUtil.sameClassName(classNameSprite, sameClassSprite)
            && !FlxStringUtil.sameClassName(classNameSprite, plainObject)
            && FlxStringUtil.sameClassName(classNameSprite, plainObject, true));
        classNameSprite.destroy();
        sameClassSprite.destroy();
        plainObject.destroy();

        final destroyTarget = new FlxSprite();
        final destroyResult = FlxDestroyUtil.destroy(destroyTarget);
        check('FlxDestroyUtil.destroy',
            destroyResult == null && destroyTarget.destroyed && FlxDestroyUtil.isDestroyed(destroyTarget));
        check('FlxDestroyUtil.isDestroyed(null)', FlxDestroyUtil.isDestroyed(null));

        final destroyList = [new FlxSprite(), new FlxSprite()];
        FlxDestroyUtil.destroyArray(destroyList);
        check('FlxDestroyUtil.destroyArray',
            FlxDestroyUtil.isDestroyed(destroyList[0]) && FlxDestroyUtil.isDestroyed(destroyList[1]));

        check('FlxVelocity.computeVelocity',
            Math.abs(FlxVelocity.computeVelocity(100, 0, 50, 0, 1) - 50) < 1e-6
            && Math.abs(FlxVelocity.computeVelocity(100, 10, 0, 0, 1) - 110) < 1e-6
            && Math.abs(FlxVelocity.computeVelocity(0, 100, 0, 40, 1) - 40) < 1e-6);

        final chaser = new FlxObject(0, 0, 10, 10);
        final chaseTargetPoint = new FlxPoint(30, 40);
        FlxVelocity.moveTowardsPoint(chaser, chaseTargetPoint, 50);
        check('FlxVelocity.moveTowardsPoint',
            Math.abs(chaser.velocity.x - 30) < 1e-6 && Math.abs(chaser.velocity.y - 40) < 1e-6,
            'v=' + chaser.velocity);

        final accelerator = new FlxObject(0, 0, 10, 10);
        FlxVelocity.accelerateFromAngle(accelerator, 120, 180);
        check('FlxVelocity.accelerateFromAngle',
            Math.abs(accelerator.acceleration.x + 120) < 1e-6 && Math.abs(accelerator.acceleration.y) < 1e-6,
            'a=' + accelerator.acceleration);
        chaser.destroy();
        accelerator.destroy();

        final solidSprite = new FlxSprite(0, 0);
        solidSprite.makeGraphic(16, 16, 0xFF00FF00);
        final otherSolidSprite = new FlxSprite(8, 8);
        otherSolidSprite.makeGraphic(16, 16, 0xFF00FF00);
        check('FlxCollision.pixelPerfectCheck 重叠', FlxCollision.pixelPerfectCheck(solidSprite, otherSolidSprite));
        otherSolidSprite.setPosition(100, 100);
        check('FlxCollision.pixelPerfectCheck 分离', !FlxCollision.pixelPerfectCheck(solidSprite, otherSolidSprite));
        check('FlxCollision.pixelPerfectPointCheck',
            FlxCollision.pixelPerfectPointCheck(4, 4, solidSprite)
            && !FlxCollision.pixelPerfectPointCheck(40, 40, solidSprite));

        // 全透明后即便命中框仍然重叠，也不应判定为碰撞。
        solidSprite.pixels.fillRect(0, 0, 16, 16, 0, 0, 0, 0);
        solidSprite.refreshTexture();
        otherSolidSprite.setPosition(0, 0);
        check('FlxCollision 全透明不命中', !FlxCollision.pixelPerfectCheck(solidSprite, otherSolidSprite));
        solidSprite.destroy();
        otherSolidSprite.destroy();

        // ------------------------------------------------- 4.9 Util / Collision
        final aabb49A = new FlxSprite(0, 0);
        aabb49A.setSize(10, 10);
        final aabb49B = new FlxSprite(5, 5);
        aabb49B.setSize(10, 10);
        final aabb49C = new FlxSprite(20, 0);
        aabb49C.setSize(10, 10);
        check('4.9 AABB / 圆形碰撞',
            FlxCollision.aabbRectsOverlap(0, 0, 10, 10, 5, 5, 10, 10)
                && !FlxCollision.aabbRectsOverlap(0, 0, 10, 10, 20, 0, 10, 10)
                && FlxCollision.aabbOverlap(aabb49A, aabb49B) && !FlxCollision.aabbOverlap(aabb49A, aabb49C)
                && FlxCollision.pointInAabb(5, 5, 0, 0, 10, 10) && !FlxCollision.pointInAabb(15, 5, 0, 0, 10, 10)
                && FlxCollision.circleVsCircle(0, 0, 5, 8, 0, 5)
                && !FlxCollision.circleVsCircle(0, 0, 5, 11, 0, 5)
                && FlxCollision.circleVsRect(0, 0, 5, 4, 0, 10, 10)
                && !FlxCollision.circleVsRect(-2, 0, 1, 4, 0, 10, 10)
                && FlxCollision.circleObjectsOverlap(aabb49A, aabb49B)
                && !FlxCollision.circleObjectsOverlap(aabb49A, aabb49C),
            'aabb=' + FlxCollision.aabbOverlap(aabb49A, aabb49B));
        aabb49A.destroy();
        aabb49B.destroy();
        aabb49C.destroy();

        final poly49A = FlxCollision.rectToPolygon(0, 0, 10, 10);
        final poly49B = FlxCollision.rectToPolygon(5, 5, 10, 10);
        final poly49C = FlxCollision.rectToPolygon(20, 0, 10, 10);
        final poly49Bar = FlxCollision.rotatedRectToPolygon(100, 100, 100, 10, 90);
        final poly49Square = FlxCollision.rectToPolygon(95, 135, 10, 10);
        final poly49RectAt0 = FlxCollision.rectToPolygon(0, 0, 10, 10);
        check('4.9 SAT 多边形碰撞',
            FlxCollision.polygonOverlap(poly49A, poly49B) && !FlxCollision.polygonOverlap(poly49A, poly49C)
                && FlxCollision.satOverlap(poly49Bar, poly49Square)
                && FlxCollision.polygonPointOverlap(poly49A, 5, 5) && !FlxCollision.polygonPointOverlap(poly49A, 15, 5)
                && FlxCollision.polygonCircleOverlap(poly49A, 12, 5, 3)
                && !FlxCollision.polygonCircleOverlap(poly49A, 15, 5, 3)
                && !FlxCollision.polygonOverlap(poly49A, [new FlxPoint(0, 0), new FlxPoint(1, 1)])
                && FlxCollision.aabbRectOverlap(FlxRect.weak(0, 0, 10, 10), FlxRect.weak(5, 5, 10, 10)),
            'sat=' + FlxCollision.satOverlap(poly49Bar, poly49Square));

        final hash49 = new FlxSpatialHash(32);
        hash49.resetStats();
        final hash49A = new FlxSprite(0, 0);
        hash49A.setSize(10, 10);
        final hash49B = new FlxSprite(40, 40);
        hash49B.setSize(10, 10);
        final hash49C = new FlxSprite(5, 5);
        hash49C.setSize(10, 10);
        hash49.insert(hash49A);
        hash49.insert(hash49B);
        hash49.insert(hash49C);
        final hash49Q1 = hash49.queryRect(0, 0, 10, 10).length;
        final hash49Q2 = hash49.queryRect(40, 40, 10, 10).length;
        var hash49Pairs = 0;
        final hash49PairCount = hash49.forEachPair((a, b) -> hash49Pairs++);
        final hash49Huge = new FlxSprite(-1000, -1000);
        hash49Huge.setSize(5000, 5000);
        hash49.insert(hash49Huge);
        final hash49HugeHit = hash49.queryRect(0, 0, 10, 10).indexOf(hash49Huge) >= 0;
        hash49.remove(hash49Huge);
        hash49C.setPosition(80, 80);
        final hash49Updated = hash49.update(hash49C) && hash49.queryRect(0, 0, 10, 10).length == 1;
        final hash49Removed = hash49.remove(hash49B) && !hash49.contains(hash49B);
        hash49.rebuild([hash49A, hash49C]);
        check('4.9 Spatial Hash 插入/查询/更新/回退',
            hash49Q1 == 2 && hash49Q2 == 1 && hash49PairCount == 1 && hash49Pairs == 1
                && hash49HugeHit && hash49Updated && hash49Removed && hash49.memberCount == 2
                && hash49.candidateCount < 64,
            'q=' + hash49Q1 + '/' + hash49Q2 + ' pairs=' + hash49PairCount + ' members=' + hash49.memberCount);
        hash49A.destroy();
        hash49B.destroy();
        hash49C.destroy();
        hash49Huge.destroy();

        final manyHash49 = new FlxSpatialHash(32);
        manyHash49.resetStats();
        final many49Objects:Array<FlxObject> = [];
        var many49Index = 0;
        while (many49Index < 64) {
            final object49 = new FlxSprite((many49Index % 8) * 20, Math.floor(many49Index / 8) * 20);
            object49.setSize(8, 8);
            many49Objects.push(object49);
            many49Index++;
        }
        many49Objects[1].setPosition(4, 0);
        manyHash49.rebuild(many49Objects);
        var many49Pairs = 0;
        final many49Found = manyHash49.forEachPair((a, b) -> many49Pairs++);
        check('4.9 Spatial Hash 大量对象候选筛选',
            many49Found == 1 && many49Pairs == 1 && manyHash49.queryCount == 64
                && manyHash49.candidateCount < 1000,
            'found=' + many49Found + ' candidates=' + manyHash49.candidateCount + ' queries=' + manyHash49.queryCount);
        var many49Destroy = 0;
        while (many49Destroy < many49Objects.length) many49Objects[many49Destroy++].destroy();

        final grid49 = new FlxUniformGrid(128, 128, 32);
        final grid49A = new FlxSprite(0, 0);
        grid49A.setSize(10, 10);
        final grid49B = new FlxSprite(40, 40);
        grid49B.setSize(10, 10);
        final grid49Outside = new FlxSprite(300, 300);
        grid49Outside.setSize(10, 10);
        grid49.insert(grid49A);
        grid49.insert(grid49B);
        grid49.insert(grid49Outside);
        final grid49Q1 = grid49.queryRect(0, 0, 10, 10).length;
        final grid49Q2 = grid49.queryRect(40, 40, 10, 10).length;
        final grid49QOutside = grid49.queryRect(300, 300, 10, 10).length;
        grid49B.setPosition(5, 5);
        final grid49Updated = grid49.update(grid49B);
        var grid49Pairs = 0;
        final grid49PairCount = grid49.forEachPair((a, b) -> grid49Pairs++);
        final grid49Removed = grid49.remove(grid49A);
        grid49.cellSize = 64;
        final grid49After = grid49.memberCount;
        check('4.9 Uniform Grid 固定网格与溢出',
            grid49.columns == 2 && grid49.rows == 2 && grid49.cellCount == 4 && grid49Q1 == 1 && grid49Q2 == 1
                && grid49QOutside == 1 && grid49Updated && grid49PairCount == 1 && grid49Pairs == 1
                && grid49Removed && grid49.memberCount == 2 && grid49After == 2,
            'cells=' + grid49.columns + 'x' + grid49.rows + ' pairs=' + grid49PairCount + ' members=' + grid49.memberCount);
        grid49A.destroy();
        grid49B.destroy();
        grid49Outside.destroy();

        final tree49 = new FlxQuadTree(FlxRect.weak(0, 0, 200, 200), 4, 4);
        final tree49Objects:Array<FlxObject> = [];
        var tree49Index = 0;
        while (tree49Index < 16) {
            final object49 = new FlxSprite((tree49Index % 4) * 45 + 5, Math.floor(tree49Index / 4) * 45 + 5);
            object49.setSize(10, 10);
            tree49Objects.push(object49);
            tree49Index++;
        }
        tree49.rebuild(tree49Objects);
        final tree49Subdivided = tree49.nodeCount > 1;
        final tree49Q0 = tree49.queryRect(5, 5, 10, 10).length;
        final tree49Crossing = new FlxSprite(90, 90);
        tree49Crossing.setSize(20, 20);
        tree49.insert(tree49Crossing);
        final tree49QCross = tree49.queryRect(90, 90, 20, 20).indexOf(tree49Crossing) >= 0;
        tree49Crossing.setPosition(170, 5);
        final tree49Updated = tree49.update(tree49Crossing) && tree49.queryRect(90, 90, 20, 20).indexOf(tree49Crossing) < 0;
        final tree49Removed = tree49.remove(tree49Crossing) && !tree49.contains(tree49Crossing);
        final tree49Circle = tree49.queryCircle(10, 10, 10).length;
        check('4.9 QuadTree 细分/跨象限/查询',
            tree49Subdivided && tree49Q0 == 1 && tree49QCross && tree49Updated && tree49Removed && tree49Circle == 1,
            'nodes=' + tree49.nodeCount + ' q0=' + tree49Q0 + ' circle=' + tree49Circle);
        tree49Crossing.destroy();
        var tree49Destroy = 0;
        while (tree49Destroy < tree49Objects.length) tree49Objects[tree49Destroy++].destroy();

        final collide49GroupA = new FlxTypedGroup<FlxSprite>();
        final collide49GroupB = new FlxTypedGroup<FlxSprite>();
        var collide49Index = 0;
        while (collide49Index < 64) {
            final ca = new FlxSprite(collide49Index * 8, 0);
            ca.setSize(4, 4);
            ca.immovable = true;
            collide49GroupA.add(ca);
            final cb = new FlxSprite(collide49Index == 0 ? 1 : 1000 + collide49Index * 8, 0);
            cb.setSize(4, 4);
            collide49GroupB.add(cb);
            collide49Index++;
        }
        var collide49Pairs = 0;
        final collide49Hit = FlxG.collide(collide49GroupA, collide49GroupB, (_, _) -> collide49Pairs++);
        check('4.9 FlxG.collide 大列表网格加速',
            collide49Hit && collide49Pairs == 1 && Math.abs(collide49GroupB.members[0].x - 4) < 1e-6,
            'pairs=' + collide49Pairs + ' bx=' + collide49GroupB.members[0].x);
        collide49GroupA.destroy();
        collide49GroupB.destroy();

        // ---------------------------------------------- 5.1 Culling 空间分区（相机可见区域查询）
        // 相机 160×90，近处对象落在可见区域，其余对象分布在远处以触发四叉树细分。
        final spatialCamera51 = new FlxCamera();
        spatialCamera51.resize(160, 90);
        spatialCamera51.scroll.set(0, 0);
        final spatialNear51 = new FlxSprite(10, 10);
        spatialNear51.setSize(10, 10);
        final spatialFar51 = new FlxSprite(1500, 1500);
        spatialFar51.setSize(10, 10);

        final spatialHash51 = new FlxSpatialHash(32);
        spatialHash51.rebuild([spatialNear51, spatialFar51]);
        spatialHash51.resetStats();
        final spatialHash51Result = spatialHash51.queryCamera(spatialCamera51);

        final spatialGrid51 = new FlxUniformGrid(2048, 2048, 32);
        spatialGrid51.rebuild([spatialNear51, spatialFar51]);
        spatialGrid51.resetStats();
        final spatialGrid51Result = spatialGrid51.queryCamera(spatialCamera51);

        final spatialTree51 = new FlxQuadTree(FlxRect.weak(0, 0, 2048, 2048), 4, 4);
        final spatialTree51Objects:Array<FlxObject> = [spatialNear51, spatialFar51];
        var spatialTree51Index = 0;
        while (spatialTree51Index < 4) {
            final farObject = new FlxSprite(1200 + spatialTree51Index * 16, 1200);
            farObject.setSize(10, 10);
            spatialTree51Objects.push(farObject);
            spatialTree51Index++;
        }
        spatialTree51.rebuild(spatialTree51Objects);
        spatialTree51.resetStats();
        final spatialTree51Result = spatialTree51.queryCamera(spatialCamera51);
        check('5.1 Culling 空间分区相机查询',
            spatialHash51Result.length == 1 && spatialHash51Result[0] == spatialNear51
                && spatialHash51.candidateCount == 1
                && spatialGrid51Result.length == 1 && spatialGrid51Result[0] == spatialNear51
                && spatialGrid51.candidateCount == 1
                && spatialTree51Result.length == 1 && spatialTree51Result[0] == spatialNear51
                && spatialTree51.candidateCount == 1 && spatialTree51.nodeCount > 1,
            'hash=' + spatialHash51Result.length + '/' + spatialHash51.candidateCount
                + ' grid=' + spatialGrid51Result.length + '/' + spatialGrid51.candidateCount
                + ' tree=' + spatialTree51Result.length + '/' + spatialTree51.candidateCount
                + ' nodes=' + spatialTree51.nodeCount);
        spatialCamera51.destroy();
        spatialNear51.destroy();
        spatialFar51.destroy();
        var spatialTree51Destroy = 0;
        while (spatialTree51Destroy < spatialTree51Objects.length) {
            final object51 = spatialTree51Objects[spatialTree51Destroy++];
            if (object51 != spatialNear51 && object51 != spatialFar51) object51.destroy();
        }

        // ------------------------------------------------------------ engine 层
        // CallbackTable：id 生命周期 / 重复释放 / 失效读取 / 异常保护 / 统一清理。
        CallbackTable.resetStats();
        final callbackBaseline = CallbackTable.activeCount;
        var callbackInvoked = false;
        final callbackFn:Void->Void = () -> callbackInvoked = true;
        final cbIdFn = CallbackTable.add(callbackFn);
        final cbIdOwner = CallbackTable.add('owner');
        final cbStoredFn:Void->Void = CallbackTable.get(cbIdFn);
        if (cbStoredFn != null) cbStoredFn();
        check('CallbackTable.add / get / isAlive',
            cbIdFn.toInt() > 0 && cbIdOwner.toInt() > cbIdFn.toInt()
                && callbackInvoked && cbStoredFn != null
                && CallbackTable.get(cbIdOwner) == 'owner'
                && CallbackTable.isAlive(cbIdFn) && CallbackTable.isAlive(cbIdOwner)
                && CallbackTable.activeCount == callbackBaseline + 2,
            'ids=' + cbIdFn.toInt() + ',' + cbIdOwner.toInt() + ' active=' + CallbackTable.activeCount);

        // set 只允许覆盖存活 id；无效 id 被拒绝并计入 invalidSetCount。
        final setAlive = CallbackTable.set(cbIdOwner, 'replaced');
        final setMissing = CallbackTable.set(cbIdFn.toInt() + 1000000, 'nope');
        final setZero = CallbackTable.set(0, 'nope');
        check('CallbackTable.set 覆盖与无效 id',
            setAlive && CallbackTable.get(cbIdOwner) == 'replaced' && !setMissing && !setZero
                && CallbackTable.getStats().invalidSetCount == 2,
            'invalidSet=' + CallbackTable.getStats().invalidSetCount);

        // 回调异常被兜住：不穿过 C ABI 边界，记录统计与上下文。
        var tryInvokeRan = false;
        final normalInvoke = CallbackTable.tryInvoke('smoke.normal', () -> tryInvokeRan = true);
        final throwingInvoke = CallbackTable.tryInvoke('smoke.throw', () -> throw 'boom');
        check('CallbackTable.tryInvoke 异常保护',
            normalInvoke && tryInvokeRan && !throwingInvoke
                && CallbackTable.getStats().exceptionCount == 1
                && CallbackTable.lastError != null && CallbackTable.lastError.indexOf('smoke.throw') >= 0
                && CallbackTable.lastError.indexOf('boom') >= 0,
            'lastError=' + CallbackTable.lastError);

        var reentrantInner = false;
        final reentrantOuter = CallbackTable.tryInvoke('smoke.outer', () -> {
            reentrantInner = CallbackTable.tryInvoke('smoke.inner', () -> {});
        });
        check('CallbackTable 重入深度保护',
            reentrantOuter && reentrantInner && CallbackTable.invocationDepth == 0
                && CallbackTable.getStats().reentrantInvokeCount >= 1
                && CallbackTable.getStats().maxInvokeDepth >= 2,
            'depth=' + CallbackTable.getStats().maxInvokeDepth
                + ' reentrant=' + CallbackTable.getStats().reentrantInvokeCount);

        // remove 幂等；已释放 id 的 get 返回 null 并计入 staleGetCount。
        final removeFirst = CallbackTable.remove(cbIdFn);
        final removeAgain = CallbackTable.remove(cbIdFn);
        final removedGet = CallbackTable.get(cbIdFn);
        check('CallbackTable.remove 幂等与失效回调',
            removeFirst && !removeAgain && removedGet == null && !CallbackTable.isAlive(cbIdFn)
                && CallbackTable.getStats().duplicateRemoveCount == 1
                && CallbackTable.getStats().staleGetCount == 1
                && CallbackTable.activeCount == callbackBaseline + 1,
            'active=' + CallbackTable.activeCount + ' staleGet=' + CallbackTable.getStats().staleGetCount);

        // id 单调递增、永不复用（占位回调 handler 为 null 也视为存活）。
        final cbIdNext = CallbackTable.add(null);
        check('CallbackTable id 单调不复用',
            cbIdNext.toInt() > cbIdOwner.toInt() && CallbackTable.isAlive(cbIdNext)
                && CallbackTable.get(cbIdNext) == null,
            'next=' + cbIdNext.toInt());

        // clear：窗口关闭 / 退出时的统一清理，重复清理无害。
        final clearExpect = CallbackTable.activeCount;
        final clearedCount = CallbackTable.clear();
        final clearedAgain = CallbackTable.clear();
        check('CallbackTable.clear 统一清理',
            clearedCount == clearExpect && clearedAgain == 0 && CallbackTable.activeCount == 0
                && !CallbackTable.isAlive(cbIdOwner) && !CallbackTable.isAlive(cbIdNext),
            'cleared=' + clearedCount + ' active=' + CallbackTable.activeCount);

        // NativeHandleDiagnostics：统一 Created/Destroyed/Owned/Borrowed/Potential Leak 计数与报告。
        final diagnosticsWasEnabled = NativeHandleDiagnostics.isEnabled();
        NativeHandleDiagnostics.setEnabled(true);
        NativeHandleDiagnostics.reset();
        final diagOwnedA = BitmapData.create(2, 2);
        final diagOwnedB = BitmapData.create(2, 2);
        final diagOwnedAHandle = diagOwnedA.handle;
        final diagBorrowed = BitmapData.fromHandle(diagOwnedAHandle, false);
        final diagStatsActive = NativeHandleDiagnostics.getStats();
        final diagLeaks = NativeHandleDiagnostics.listLeaks(0);
        final diagReport = NativeHandleDiagnostics.formatReport();
        final diagReportOk = diagReport.indexOf('NativeHandle Diagnostics\n') == 0
            && diagReport.indexOf('Created:') >= 0 && diagReport.indexOf('Destroyed:') >= 0
            && diagReport.indexOf('Owned Active:') >= 0 && diagReport.indexOf('Borrowed Active:') >= 0
            && diagReport.indexOf('Potential Leak:') >= 0;
        check('NativeHandleDiagnostics 活跃/潜在泄漏统计与报告',
            diagStatsActive.enabled && diagStatsActive.created == 3 && diagStatsActive.destroyed == 0
                && diagStatsActive.ownedActive == 2 && diagStatsActive.borrowedActive == 1
                && diagStatsActive.active == 3 && diagStatsActive.potentialLeaks == 2
                && diagLeaks.length == 2 && diagLeaks[0].owned && diagLeaks[1].owned && diagReportOk,
            diagStatsActive.toString() + ' leaks=' + diagLeaks.length + ' report=' + diagReportOk);
        diagBorrowed.destroy();
        final diagStatsBorrowed = NativeHandleDiagnostics.getStats();
        diagOwnedA.destroy();
        final diagStatsOne = NativeHandleDiagnostics.getStats();
        diagOwnedB.destroy();
        final diagStatsEmpty = NativeHandleDiagnostics.getStats();
        diagOwnedB.destroy(); // 幂等：不重复计数
        final diagStatsAfterDouble = NativeHandleDiagnostics.getStats();
        check('NativeHandleDiagnostics 释放后计数回落',
            diagStatsBorrowed.destroyed == 1 && diagStatsBorrowed.ownedActive == 2
                && diagStatsBorrowed.borrowedActive == 0 && diagStatsBorrowed.potentialLeaks == 2
                && diagStatsOne.destroyed == 2 && diagStatsOne.ownedActive == 1
                && diagStatsOne.borrowedActive == 0 && diagStatsOne.potentialLeaks == 1
                && diagStatsEmpty.created == 3 && diagStatsEmpty.destroyed == 3
                && diagStatsEmpty.active == 0 && diagStatsEmpty.potentialLeaks == 0
                && diagStatsAfterDouble.destroyed == 3
                && !ABIBitmapData.isValid(diagOwnedAHandle),
            'borrowed=' + diagStatsBorrowed + ' one=' + diagStatsOne + ' empty=' + diagStatsEmpty);

        NativeHandleDiagnostics.reset();
        final diagExternal = BitmapData.create(1, 1);
        final diagExternalHandle = diagExternal.handle;
        ABIBitmapData.destroy(diagExternalHandle);
        diagExternal.invalidateExternal();
        diagExternal.destroy(); // 已失效，不重复注销
        final diagStatsExternal = NativeHandleDiagnostics.getStats();
        check('NativeHandleDiagnostics 外部失效注销',
            diagStatsExternal.created == 1 && diagStatsExternal.destroyed == 1
                && diagStatsExternal.active == 0 && diagStatsExternal.potentialLeaks == 0
                && diagExternal.disposed && !diagExternal.isValid
                && !ABIBitmapData.isValid(diagExternalHandle),
            diagStatsExternal.toString());

        NativeHandleDiagnostics.setEnabled(false);
        final diagDisabled = BitmapData.create(1, 1);
        final diagStatsDisabled = NativeHandleDiagnostics.getStats();
        diagDisabled.destroy();
        final diagStatsDisabledAfter = NativeHandleDiagnostics.getStats();
        check('NativeHandleDiagnostics 禁用时零开销计数',
            !diagStatsDisabled.enabled && diagStatsDisabled.created == 0 && diagStatsDisabled.destroyed == 0
                && diagStatsDisabled.active == 0 && diagStatsDisabled.potentialLeaks == 0
                && diagStatsDisabledAfter.created == 0 && diagStatsDisabledAfter.destroyed == 0,
            diagStatsDisabled.toString());
        NativeHandleDiagnostics.reset();
        if (!diagnosticsWasEnabled) NativeHandleDiagnostics.setEnabled(false);

        // Window：销毁时同步移除回调登记，无效句柄的调用全部安全降级。
        final windowCbBaseline = CallbackTable.activeCount;
        final inertWindow = new Window();
        final windowCbRegistered = CallbackTable.activeCount == windowCbBaseline + 1;
        inertWindow.onUpdate = _ -> throw 'should not run';
        inertWindow.destroy();
        final windowDestroyedOk = windowCbRegistered && CallbackTable.activeCount == windowCbBaseline
            && inertWindow.handle.toInt() == 0 && !inertWindow.isValid;
        inertWindow.destroy(); // 幂等
        check('Window 销毁清理回调登记',
            windowDestroyedOk && CallbackTable.activeCount == windowCbBaseline,
            'registered=' + windowCbRegistered + ' active=' + CallbackTable.activeCount);
        check('Window 无效句柄安全降级',
            !inertWindow.processMsg() && !inertWindow.setTitle('x')
                && !inertWindow.setWindowMode(ABIWindowMode.Windowed)
                && !inertWindow.setResolution(640, 480) && !inertWindow.runFrame(60)
                && !inertWindow.runFrameWithoutRender(10) && !inertWindow.createWindow('x', 320, 240)
                && inertWindow.hwnd.toInt() == 0 && inertWindow.clientWidth == 0
                && inertWindow.clientHeight == 0 && inertWindow.renderer.toInt() == 0
                && inertWindow.openGLRenderer.toInt() == 0 && !inertWindow.isMinimized
                && !inertWindow.isActive);

        // gge.engine.path.Path：纯字符串路径逻辑，不访问文件系统 / 当前工作目录。
        check('Path.normalize 根目录夹紧与冗余分隔符',
            EnginePath.normalize('/a/../../b') == '/b'
                && EnginePath.normalize('C:/a/../../b') == 'C:/b'
                && EnginePath.normalize('//server/share/a/../../b') == '//server/share/b'
                && EnginePath.normalize('//server//share///x/./') == '//server/share/x'
                && EnginePath.normalize('///a//b') == '/a/b'
                && EnginePath.normalize('../../a/../b') == '../../b'
                && EnginePath.normalize('C:') == 'C:' && EnginePath.normalize('C:/') == 'C:/'
                && EnginePath.normalize('C:/a/') == 'C:/a',
            EnginePath.normalize('/a/../../b'));
        check('Path filename/directory 根边界',
            EnginePath.filename('C:/') == '' && EnginePath.filename('C:') == ''
                && EnginePath.directory('C:/a') == 'C:/' && EnginePath.directory('C:') == 'C:/'
                && EnginePath.directory('//server/share') == '//server',
            EnginePath.directory('C:/a'));

        check('Path.normalize / unifySeparators / UNC',
            EnginePath.normalize('a\\b/./c/../d') == 'a/b/d'
                && EnginePath.unifySeparators('a\\b\\c') == 'a/b/c'
                && EnginePath.normalize('C:\\a\\b\\..\\c') == 'C:/a/c'
                && EnginePath.normalize('//server/share/dir/../x') == '//server/share/x'
                && EnginePath.normalize('\\\\server\\share\\x') == '//server/share/x'
                && EnginePath.normalize('') == '',
            EnginePath.normalize('a\\b/./c/../d'));

        check('Path.join 拼接与绝对段重置',
            EnginePath.join(['C:/a', 'b', 'c.txt']) == 'C:/a/b/c.txt'
                && EnginePath.join(['C:/base/', 'sub']) == 'C:/base/sub'
                && EnginePath.join(['', 'a', 'b']) == 'a/b'
                && EnginePath.join(['C:/base', '/root', 'x']) == '/root/x'
                && EnginePath.join([]) == '',
            EnginePath.join(['C:/a', 'b', 'c.txt']));

        check('Path.resolve 显式基准目录（不读 cwd）',
            EnginePath.resolve('C:/base', 'sub/../x.png') == 'C:/base/x.png'
                && EnginePath.resolve('C:/base', 'D:/other/x.png') == 'D:/other/x.png'
                && EnginePath.resolve('', 'rel/./x.png') == 'rel/x.png'
                && EnginePath.resolve(null, 'rel/x.png') == 'rel/x.png',
            EnginePath.resolve('C:/base', 'sub/../x.png'));

        check('Path.extension / filename / directory',
            EnginePath.extension('C:/a/b/file.tar.png') == '.png'
                && EnginePath.extension('C:/a/.gitignore') == ''
                && EnginePath.extension('C:/a/noext') == ''
                && EnginePath.withoutExtension('C:/a/b.txt') == 'C:/a/b'
                && EnginePath.filename('C:/a/b/') == 'b'
                && EnginePath.filename('C:/a/b.txt') == 'b.txt'
                && EnginePath.directory('C:/a/b.txt') == 'C:/a'
                && EnginePath.directory('/x') == '/'
                && EnginePath.directory('C:/') == 'C:/'
                && EnginePath.directory('plain.txt') == '',
            EnginePath.extension('C:/a/b/file.tar.png') + ' / ' + EnginePath.directory('C:/'));

        check('Path.relativePath / equals / isAbsolute',
            EnginePath.relativePath('C:/a/b', 'C:/a/c/d.txt') == '../c/d.txt'
                && EnginePath.relativePath('C:/a/b', 'C:/a/b') == '.'
                && EnginePath.relativePath('C:/a', 'D:/b') == 'D:/b'
                && EnginePath.relativePath('rel', 'C:/a') == 'C:/a'
                && EnginePath.equals('C:/A/B', 'c:\\a\\b')
                && EnginePath.isAbsolute('C:/x') && EnginePath.isAbsolute('//server/share')
                && !EnginePath.isAbsolute('rel/x') && !EnginePath.isAbsolute(''),
            EnginePath.relativePath('C:/a/b', 'C:/a/c/d.txt'));

        check('Path Unicode 路径规范化与解析',
            EnginePath.normalize('资源\\贴图/./人物 01.png') == '资源/贴图/人物 01.png'
                && EnginePath.resolve('C:/资源/角色', '../贴图/人物 01.png') == 'C:/资源/贴图/人物 01.png'
                && EnginePath.filename('C:/资源/贴图/人物 01.png') == '人物 01.png'
                && EnginePath.extension('C:/资源/贴图/人物 01.png') == '.png'
                && EnginePath.equals('C:/资源/ABC', 'c:\\资源\\abc')
                && !EnginePath.equals('C:/资源/甲', 'C:/资源/乙'),
            EnginePath.normalize('资源\\贴图/./人物 01.png'));

        check('Path.relativePath UNC 根与跨 share',
            EnginePath.relativePath('//server/share/a', '//server/share/a/b') == 'b'
                && EnginePath.relativePath('//server/share/a/b', '//server/share/c') == '../../c'
                && EnginePath.relativePath('//Server/Share/a', '//server/share/A/b') == 'b'
                && EnginePath.relativePath('//server/share/a', '//server/other/b') == '//server/other/b'
                && EnginePath.relativePath('//server1/share/a', '//server2/share/b') == '//server2/share/b'
                && EnginePath.relativePath('/', '/a/b') == 'a/b'
                && EnginePath.relativePath('C:/a/b', 'C:/a/b') == '.',
            EnginePath.relativePath('//server/share/a', '//server/other/b'));

        // BitmapData：Owned 句柄 destroy 同步释放；Borrowed 只解绑不释放底层对象。
        final ownedBitmap2 = BitmapData.create(2, 2);
        final ownedBitmap2Handle = ownedBitmap2.handle;
        final ownedBitmap2Ok = ownedBitmap2.isOwned && ownedBitmap2.isValid;
        ownedBitmap2.destroy();
        ownedBitmap2.destroy(); // 重复释放无副作用
        check('BitmapData Owned 句柄同步释放',
            ownedBitmap2Ok && ownedBitmap2.handle.toInt() == 0 && !ownedBitmap2.isOwned
                && !ownedBitmap2.isValid && !ABIBitmapData.isValid(ownedBitmap2Handle));
        check('NativeHandle 释放后像素访问降级',
            ownedBitmap2.disposed && !ownedBitmap2.isBorrowed && ownedBitmap2.width == 0
                && ownedBitmap2.height == 0 && ownedBitmap2.rowPitch.toInt() == 0
                && ownedBitmap2.copyPixels().length == 0 && ownedBitmap2.copyRow(0).length == 0
                && ownedBitmap2.getPixel(0, 0) == 0
                && ownedBitmap2.writePixels(0, 0, 1, 1, haxe.io.Bytes.alloc(4)) == 0);

        final borrowedNative = ABIBitmapData.create(2, 2, ABIBitmapAlphaMode.Straight);
        final borrowedBitmap = BitmapData.fromHandle(borrowedNative);
        final borrowedOk = !borrowedBitmap.isOwned && borrowedBitmap.isValid && borrowedBitmap.width == 2;
        borrowedBitmap.destroy();
        check('BitmapData Borrowed 句柄不释放底层对象',
            borrowedOk && borrowedBitmap.handle.toInt() == 0 && ABIBitmapData.isValid(borrowedNative),
            'nativeValid=' + ABIBitmapData.isValid(borrowedNative));
        ABIBitmapData.destroy(borrowedNative);
        check('BitmapData 借用底层释放后失效', !ABIBitmapData.isValid(borrowedNative));

        final ownedFromHandleNative = ABIBitmapData.create(1, 1, ABIBitmapAlphaMode.Straight);
        final ownedFromHandle = BitmapData.fromHandle(ownedFromHandleNative, true);
        ownedFromHandle.destroy();
        check('BitmapData.fromHandle(owned=true) 释放底层', !ABIBitmapData.isValid(ownedFromHandleNative));

        var bitmapZeroThrew = false;
        try {
            BitmapData.fromHandle(0);
        } catch (_:Dynamic) {
            bitmapZeroThrew = true;
        }
        check('BitmapData.fromHandle(0) 拒绝无效句柄', bitmapZeroThrew);

        // TextureAtlas：Owned / Borrowed 语义与销毁后的无效句柄降级。
        final atlasOwned = TextureAtlas.create();
        final atlasOwnedHandle = atlasOwned.handle;
        final atlasOwnedOk = atlasOwned.isOwned && atlasOwned.isValid;
        atlasOwned.destroy();
        atlasOwned.destroy();
        check('TextureAtlas Owned 句柄同步释放',
            atlasOwnedOk && atlasOwned.handle.toInt() == 0 && !atlasOwned.isOwned
                && !ABITextureAtlas.isValid(atlasOwnedHandle));
        final atlasProbeBitmap = BitmapData.create(1, 1);
        final atlasInvalidRegion = atlasOwned.getRegion('x');
        final atlasInvalidEmptyRegion = atlasOwned.getRegion('');
        check('TextureAtlas 销毁后无效句柄降级',
            !atlasOwned.setOptions(0, 0, 64) && !atlasOwned.add('x', atlasProbeBitmap)
                && !atlasOwned.remove('x') && !atlasOwned.build() && !atlasOwned.contains('x')
                && atlasOwned.entryCount == 0 && atlasInvalidRegion.result < 0 && atlasInvalidEmptyRegion.result < 0,
            'entryCount=' + atlasOwned.entryCount + ' region=' + atlasInvalidRegion.result
                + '/' + atlasInvalidEmptyRegion.result);
        atlasProbeBitmap.destroy();

        final atlasNative = ABITextureAtlas.create();
        final atlasBorrowed = TextureAtlas.fromHandle(atlasNative);
        final atlasBorrowedOk = !atlasBorrowed.isOwned && atlasBorrowed.isValid;
        atlasBorrowed.destroy();
        check('TextureAtlas Borrowed 句柄只解绑不释放',
            atlasBorrowedOk && atlasBorrowed.handle.toInt() == 0 && ABITextureAtlas.isValid(atlasNative));
        ABITextureAtlas.destroy(atlasNative);
        check('TextureAtlas 借用底层释放后失效', !ABITextureAtlas.isValid(atlasNative));

        // OpenGLRenderer：create / borrow 所有权与无效句柄。
        final glOwned = OpenGLRenderer.create();
        final glOwnedHandle = glOwned.handle;
        final glOwnedOk = glOwned.isOwned && glOwned.isValid && !glOwned.isInitialized;
        glOwned.destroy();
        glOwned.destroy();
        check('OpenGLRenderer Owned 句柄同步释放',
            glOwnedOk && glOwned.handle.toInt() == 0 && !glOwned.isOwned
                && !ABIOpenGLRenderer.isValid(glOwnedHandle));

        final glNative = ABIOpenGLRenderer.create();
        final glBorrowed = OpenGLRenderer.borrow(glNative);
        final glBorrowedOk = !glBorrowed.isOwned && glBorrowed.isValid;
        glBorrowed.destroy();
        check('OpenGLRenderer Borrowed 句柄只解绑不释放',
            glBorrowedOk && glBorrowed.handle.toInt() == 0 && ABIOpenGLRenderer.isValid(glNative));
        ABIOpenGLRenderer.destroy(glNative);
        check('OpenGLRenderer 借用底层释放后失效', !ABIOpenGLRenderer.isValid(glNative));

        var glZeroThrew = false;
        try {
            OpenGLRenderer.borrow(0);
        } catch (_:Dynamic) {
            glZeroThrew = true;
        }
        check('OpenGLRenderer.borrow(0) 拒绝无效句柄', glZeroThrew);

        // Renderer：独立创建 / 借用语义与无效句柄。
        final ownedRenderer = Renderer.create();
        final ownedRendererHandle = ownedRenderer.handle;
        final ownedRendererOk = ownedRenderer.isOwned && ownedRenderer.isValid && !ownedRenderer.isInitialized;
        ownedRenderer.destroy();
        ownedRenderer.destroy();
        check('Renderer Owned 句柄同步释放',
            ownedRendererOk && ownedRenderer.handle.toInt() == 0 && !ownedRenderer.isOwned
                && !ABIRenderer.isValid(ownedRendererHandle));

        final nativeRenderer = ABIRenderer.create();
        final borrowedRenderer = Renderer.borrow(nativeRenderer);
        final borrowedRendererOk = !borrowedRenderer.isOwned && borrowedRenderer.isValid;
        borrowedRenderer.destroy();
        check('Renderer Borrowed 句柄只解绑不释放',
            borrowedRendererOk && borrowedRenderer.handle.toInt() == 0 && ABIRenderer.isValid(nativeRenderer));
        ABIRenderer.destroy(nativeRenderer);
        check('Renderer 借用底层释放后失效', !ABIRenderer.isValid(nativeRenderer));

        var rendererZeroThrew = false;
        try {
            Renderer.borrow(0);
        } catch (_:Dynamic) {
            rendererZeroThrew = true;
        }
        check('Renderer.borrow(0) 拒绝无效句柄', rendererZeroThrew);

        // HRESULT -> Bool 规则统一：>= 0 成功（含 S_FALSE），< 0 失败。
        check('ABIError.succeeded HRESULT 规则',
            ABIError.succeeded(0) && ABIError.succeeded(1) && ABIError.succeeded(ABIErrorCode.Ok)
                && !ABIError.succeeded(-1) && !ABIError.succeeded(ABIErrorCode.InvalidHandle)
                && ABIError.failed(ABIErrorCode.InvalidHandle)
                && !ABIError.failed(0) && !ABIError.failed(1) && ABIError.is(0, ABIErrorCode.Ok));

        // ---------------------------------------------------- Framework 治理回归
        final sortBitmap = BitmapData.create(12, 4);
        final sortGraphic = FlxGraphic.fromBitmapData(sortBitmap);
        final sortAtlas = FlxAtlasFrames.fromSparrow(sortGraphic,
            '<TextureAtlas>'
                + '<SubTexture name="a10" x="0" y="0" width="4" height="4"/>'
                + '<SubTexture name="a2" x="4" y="0" width="4" height="4"/>'
                + '<SubTexture name="a1" x="8" y="0" width="4" height="4"/>'
                + '</TextureAtlas>');
        final sortSprite = new FlxSprite();
        sortSprite.frames = sortAtlas;
        final sortAnim = sortSprite.animation.addByPrefix('all', 'a', 10, true);
        final sortedOk = sortAnim != null && sortAnim.frames.length == 3
            && sortAnim.frames[0] == 2 && sortAnim.frames[1] == 1 && sortAnim.frames[2] == 0;
        sortSprite.animation.play('all');
        sortSprite.animation.pause();
        final pausedFrame = sortSprite.animation.curFrame;
        sortSprite.animation.update(1.0);
        sortSprite.animation.play('all');
        sortSprite.animation.update(1.0);
        final pausedStable = sortSprite.animation.curFrame == pausedFrame;
        check('FlxAnimationController addByPrefix 自然排序与暂停保持', sortedOk && pausedStable,
            'frames=' + (sortAnim == null ? 'null' : Std.string(sortAnim.frames)) + ' paused=' + pausedStable);
        sortSprite.destroy();

        final runtimeShader = new FlxRuntimeShader('uniform float uFoo; uniform vec2 uBar; void main() {}', '');
        final shaderInitial = runtimeShader.hasUniform('uFoo') && runtimeShader.hasUniform('uBar')
            && runtimeShader.compileError == null;
        runtimeShader.setShaderFloat('uFoo', Math.NaN);
        runtimeShader.removeUniform('uFoo');
        final shaderRemoved = !runtimeShader.hasUniform('uFoo')
            && runtimeShader.getUniformNames().indexOf('uFoo') < 0 && runtimeShader.hasUniform('uBar');
        runtimeShader.setFragmentSource('uniform float uFoo; void main() {');
        check('FlxRuntimeShader uniform 清理与编译错误检测',
            shaderInitial && shaderRemoved && runtimeShader.compileError != null,
            'initial=' + shaderInitial + ' removed=' + shaderRemoved + ' error=' + runtimeShader.compileError);

        FlxGridOverlay.clearCache();
        final gridA = FlxGridOverlay.createGrid(4, 4, 8, 8, false, 0xFF112233, 0xFF445566);
        final gridB = FlxGridOverlay.createGrid(4, 4, 8, 8, false, 0xFF112233, 0xFF445566);
        final gridPixelA = gridA == null ? 0 : gridA.getPixel(0, 0);
        final gridPixelA2 = gridA == null ? 0 : gridA.getPixel(4, 0);
        if (gridA != null) gridA.destroy();
        final gridCopyIndependent = gridB != null && gridB.isValid && gridB.getPixel(0, 0) == 0xFF112233
            && gridB.getPixel(4, 0) == 0xFF445566 && gridA != gridB;
        final gridCacheCount = FlxGridOverlay.cacheCount;
        FlxGridOverlay.clearCache();
        if (gridB != null) gridB.destroy();
        check('FlxGridOverlay 模板缓存与独立拷贝',
            gridPixelA == 0xFF112233 && gridPixelA2 == 0xFF445566 && gridCopyIndependent
                && gridCacheCount == 1 && FlxGridOverlay.cacheCount == 0,
            'pixels=' + StringTools.hex(gridPixelA, 8) + '/' + StringTools.hex(gridPixelA2, 8));

        final pie = new FlxPieDial(0, 0, 4, 0xFFFF0000, 0.25, true, 8);
        final pieHandle = pie.graphic == null ? 0 : pie.graphic.handle;
        final pieTop = pie.pixels == null ? 0 : pie.pixels.getPixel32(5, 1);
        final pieBottom = pie.pixels == null ? 0 : pie.pixels.getPixel32(5, 8);
        final pieOutside = pie.pixels == null ? 0 : pie.pixels.getPixel32(0, 0);
        pie.amount = 0;
        final pieZeroTop = pie.pixels == null ? 0 : pie.pixels.getPixel32(5, 1);
        final pieCanvasReused = pie.graphic != null && pie.graphic.handle == pieHandle;
        check('FlxPieDial 像素批量写入与画布复用',
            pieTop == 0xFFFF0000 && pieBottom == 0xFF000000 && pieOutside == 0
                && pieZeroTop == 0xFF000000 && pieCanvasReused,
            'top=' + StringTools.hex(pieTop, 8) + ' bottom=' + StringTools.hex(pieBottom, 8)
                + ' reuse=' + pieCanvasReused);
        pie.destroy();

        final circle = new FlxShapeCircle(0, 0, 4, null, 0xFFFF0000);
        final circleHandle = circle.graphic == null ? 0 : circle.graphic.handle;
        final circleCenter = circle.pixels == null ? 0 : circle.pixels.getPixel32(5, 5);
        final circleCorner = circle.pixels == null ? 0 : circle.pixels.getPixel32(0, 0);
        circle.fillColor = 0xFF00FF00;
        final circleChanged = circle.pixels == null ? 0 : circle.pixels.getPixel32(5, 5);
        final circleReused = circle.graphic != null && circle.graphic.handle == circleHandle;
        check('FlxShapeCircle 像素批量写入与颜色更新',
            circleCenter == 0xFFFF0000 && circleCorner == 0 && circleChanged == 0xFF00FF00 && circleReused,
            'center=' + StringTools.hex(circleCenter, 8) + ' corner=' + StringTools.hex(circleCorner, 8));
        circle.destroy();

        final tiledSource = BitmapData.create(4, 4);
        tiledSource.fillRect(0, 0, 4, 4, 0x00, 0x00, 0xFF, 0xFF);
        final tiled = new FlxTiledSprite(tiledSource, 8, 8, true, true);
        final tiledSizeOk = tiled.graphic != null && tiled.graphic.width == 12 && tiled.graphic.height == 12;
        tiled.scrollX = 2;
        FlxG.flushSpriteBatch();
        final tiledFrame = ABISprite.getFrame(tiled.nativeSprite.handle);
        tiled.scrollX = 4;
        FlxG.flushSpriteBatch();
        final tiledFrameWrapped = ABISprite.getFrame(tiled.nativeSprite.handle);
        tiled.destroy();
        final tiledNoRepeat = new FlxTiledSprite(tiledSource, 8, 8, false, false);
        tiledNoRepeat.scrollX = 2;
        FlxG.flushSpriteBatch();
        final tiledNoRepeatFrame = ABISprite.getFrame(tiledNoRepeat.nativeSprite.handle);
        final tiledNoRepeatOk = tiledNoRepeat.graphic != null && tiledNoRepeat.graphic.width == 4
            && Math.abs(tiledNoRepeatFrame.x) < 1e-6;
        tiledNoRepeat.destroy();
        check('FlxTiledSprite 拼图尺寸 / 滚动取模 / 非重复轴',
            tiledSizeOk && Math.abs(tiledFrame.x - 2) < 1e-6 && Math.abs(tiledFrameWrapped.x) < 1e-6
                && tiledNoRepeatOk,
            'frame=' + tiledFrame.x + '/' + tiledFrameWrapped.x);

        final oldWidth = FlxG.width;
        final oldHeight = FlxG.height;
        FlxG.width = 8;
        FlxG.height = 8;
        final backdrop = new FlxBackdrop(tiledSource);
        final backdropSizeOk = backdrop.viewWidth == 8 && backdrop.viewHeight == 8;
        backdrop.velocity.set(8, 0);
        backdrop.update(0.5);
        final backdropScrollOk = Math.abs(backdrop.scrollX - 4) < 1e-6 && Math.abs(backdrop.x) < 1e-6;
        backdrop.destroy();
        FlxG.width = oldWidth;
        FlxG.height = oldHeight;
        tiledSource.destroy();
        check('FlxBackdrop 视口/滚动且不漂移位置', backdropSizeOk && backdropScrollOk,
            'size=' + backdropSizeOk + ' scroll=' + backdrop.scrollX);

        final frontEnd = new BitmapFrontEnd();
        final frontBitmap = BitmapData.create(2, 2);
        final frontGraphic = FlxGraphic.fromBitmapData(frontBitmap);
        frontEnd.addGraphic(frontGraphic);
        final frontSprite = new FlxSprite();
        frontSprite.loadGraphic(frontGraphic);
        frontEnd.clear();
        final frontKeptWhileUsed = frontGraphic.useCount > 0 && !frontGraphic.isDestroyed;
        frontSprite.destroy();
        check('BitmapFrontEnd 清缓存不提前销毁使用中纹理',
            frontKeptWhileUsed && frontGraphic.isDestroyed,
            'kept=' + frontKeptWhileUsed + ' destroyed=' + frontGraphic.isDestroyed);

        final frameGraphic = FlxGraphic.fromBitmapData(BitmapData.create(4, 4));
        final frameCollection = gge.framework.flixel.graphic.frame.FlxFramesCollection.fromRectangle(frameGraphic);
        final frameToRelease = frameCollection == null ? null : frameCollection.frames[0];
        frameGraphic.destroy();
        check('FlxGraphic 销毁同步释放帧集合',
            frameToRelease != null && frameToRelease.pooled && frameGraphic.isDestroyed);

        final nanCamera = new FlxCamera();
        nanCamera.resize(100, 100);
        nanCamera.angle = Math.NaN;
        nanCamera.zoom = Math.NaN;
        nanCamera.scroll.x = Math.NaN;
        nanCamera.shake(Math.NaN, 0.5);
        nanCamera.update(0.1);
        final nanProjected = nanCamera.worldToScreen(0, 0);
        final nanCameraOk = Math.isFinite(nanProjected.x) && Math.isFinite(nanProjected.y)
            && nanCamera.shakeOffsetX == 0 && nanCamera.shakeOffsetY == 0 && Math.isFinite(nanCamera.scroll.x);
        nanCamera.destroy();
        check('FlxCamera NaN 参数安全降级', nanCameraOk,
            'projected=' + nanProjected + ' scroll=' + nanCamera.scroll.x);

        // ---------------------------------------------------- Framework 深度审计回归
        // FlxParticle：角速度只由 FlxObject.updateMotion 积分一次。
        final particleAngle = new FlxParticle();
        particleAngle.makeGraphic(2, 2);
        particleAngle.angularVelocity = 90;
        particleAngle.update(0.5);
        final particleAngleOk = Math.abs(particleAngle.angle - 45) < 1e-4;
        final particleAngleValue = particleAngle.angle;
        particleAngle.destroy();
        check('Framework FlxParticle 角速度单次积分', particleAngleOk, 'angle=' + particleAngleValue);

        // FlxEmitter：精确周期边界、达到数量即停止、start 不累加旧 quantity。
        final emitterBoundary = new FlxEmitter(0, 0, 6);
        emitterBoundary.makeParticles(2, 2, 0xFFFFFFFF, 6);
        emitterBoundary.setXSpeed(0, 0);
        emitterBoundary.setYSpeed(0, 0);
        emitterBoundary.lifespan.set(0, 0);
        emitterBoundary.start(false, 0.1, 1);
        emitterBoundary.update(0.1);
        final emitterExactOk = emitterBoundary.countLiving == 1;
        emitterBoundary.destroy();
        final emitterRestart = new FlxEmitter(0, 0, 6);
        emitterRestart.makeParticles(2, 2, 0xFFFFFFFF, 6);
        emitterRestart.setXSpeed(0, 0);
        emitterRestart.setYSpeed(0, 0);
        emitterRestart.lifespan.set(0, 0);
        emitterRestart.start(false, 0.1, 3);
        emitterRestart.stop();
        emitterRestart.start(false, 0.1, 2);
        emitterRestart.update(0.65);
        final emitterRestartOk = emitterRestart.countLiving == 2;
        final emitterRestartCount = emitterRestart.countLiving;
        emitterRestart.destroy();
        final emitterKill = new FlxEmitter(0, 0, 2);
        emitterKill.makeParticles(2, 2, 0xFFFFFFFF, 2);
        emitterKill.setXSpeed(0, 0);
        emitterKill.setYSpeed(0, 0);
        emitterKill.lifespan.set(0.2, 0.2);
        emitterKill.start(true, 0.1, 0);
        emitterKill.update(0);
        emitterKill.update(0.2);
        final emitterKillOk = !emitterKill.exists;
        emitterKill.destroy();
        check('Framework FlxEmitter 连续发射数量/边界/重启/等待销毁',
            emitterExactOk && emitterRestartOk && emitterKillOk,
            'exact=' + emitterExactOk + ' restart=' + emitterRestartOk + ' existing=' + emitterRestartCount
                + ' kill=' + emitterKillOk);

        // FlxCamera：显式死区只给宽度时高度回退 height/2，unfollow 清理状态。
        final dzCamera = new FlxCamera();
        dzCamera.resize(200, 100);
        final dzTarget = new FlxSprite(0, 0);
        dzTarget.setSize(20, 20);
        dzCamera.deadzoneWidth = 40;
        dzCamera.deadzoneHeight = 0;
        dzCamera.follow(dzTarget);
        final dzWidthOnlyOk = dzCamera.deadzone != null
            && Math.abs(dzCamera.deadzone.width - 40) < 1e-6
            && Math.abs(dzCamera.deadzone.height - 50) < 1e-6
            && Math.abs(dzCamera.deadzone.y - 25) < 1e-6;
        dzCamera.unfollow();
        final unfollowOk = dzCamera.target == null && dzCamera.deadzone == null;
        dzCamera.deadzoneWidth = 0;
        dzCamera.deadzoneHeight = 30;
        dzCamera.follow(dzTarget);
        final dzHeightOnlyOk = dzCamera.deadzone != null
            && Math.abs(dzCamera.deadzone.width - 100) < 1e-6
            && Math.abs(dzCamera.deadzone.height - 30) < 1e-6;
        dzCamera.destroy();
        dzTarget.destroy();
        check('Framework FlxCamera 死区单轴覆盖/unfollow 清理',
            dzWidthOnlyOk && unfollowOk && dzHeightOnlyOk,
            'widthOnly=' + dzWidthOnlyOk + ' heightOnly=' + dzHeightOnlyOk + ' unfollow=' + unfollowOk);

        // FlxSprite：frames 替换清动画、setFrames(null) 清理原生帧状态。
        final spriteFrameGraphic = FlxGraphic.fromBitmapData(BitmapData.create(8, 8), false);
        final spriteSheet = FlxFramesCollection.fromSpriteSheet(spriteFrameGraphic, 4, 4);
        final spriteFrameObj = new FlxSprite();
        spriteFrameObj.loadGraphic(spriteFrameGraphic, true, 4, 4);
        spriteFrameObj.animation.add('walk', [0, 1], 10, true);
        spriteFrameObj.animation.play('walk');
        spriteFrameObj.frames = spriteSheet;
        final framesClearAnimOk = !spriteFrameObj.animation.exists('walk')
            && spriteFrameObj.animation.curAnim == null;
        spriteFrameObj.setFrames(null);
        final framesNullOk = !spriteFrameObj.hasFrame && spriteFrameObj.frame == null
            && spriteFrameObj.numFrames == 0;
        spriteFrameObj.destroy();
        spriteFrameGraphic.destroy();
        check('Framework FlxSprite frames 替换清理动画/空帧状态',
            framesClearAnimOk && framesNullOk, 'anim=' + framesClearAnimOk + ' null=' + framesNullOk);

        // FlxFramesCollection.addAtlas：复制独占帧，源图集 index 不被改写。
        final atlasGraphic = FlxGraphic.fromBitmapData(BitmapData.create(8, 4), false);
        final sourceAtlas = FlxFramesCollection.fromSpriteSheet(atlasGraphic, 4, 4);
        sourceAtlas.frames[0].name = 'a';
        sourceAtlas.frames[1].name = 'b';
        final destAtlas = new FlxFramesCollection();
        final atlasPlaceholder = FlxFrame.acquire(0, 0, 4, 4);
        atlasPlaceholder.name = 'p';
        destAtlas.pushFrame(atlasPlaceholder);
        destAtlas.addAtlas(sourceAtlas);
        final sourceFrameA = sourceAtlas.frames[0];
        final destFrameA = destAtlas.getByName('a');
        final atlasAddOk = sourceAtlas.getIndexByName('a') == 0 && sourceAtlas.getIndexByName('b') == 1
            && destAtlas.getIndexByName('a') == 1 && destAtlas.getIndexByName('b') == 2
            && destFrameA != null && destFrameA != sourceFrameA && !destFrameA.shared
            && destFrameA.x == sourceFrameA.x && destFrameA.sourceSize.x == sourceFrameA.sourceSize.x;
        final atlasDetailOk = sourceFrameA.name == 'a' && destFrameA != null && destFrameA.name == 'a';
        sourceAtlas.destroy();
        destAtlas.destroy();
        atlasGraphic.destroy();
        check('Framework FlxFramesCollection.addAtlas 独立帧副本/索引保持', atlasAddOk && atlasDetailOk,
            'sourceA=' + atlasDetailOk);

        // FlxGraphicAsset：已销毁 FlxGraphic 解析为空。
        final deadGraphic = FlxGraphic.fromBitmapData(BitmapData.create(2, 2), false);
        deadGraphic.destroy();
        final deadResolved = FlxGraphicAsset.resolve(deadGraphic);
        final deadSprite = new FlxSprite();
        deadSprite.loadGraphic(deadGraphic);
        final deadGraphicOk = deadResolved == null && deadSprite.graphic == null && !deadSprite.hasTexture;
        deadSprite.destroy();
        check('Framework FlxGraphicAsset 拒绝已销毁纹理', deadGraphicOk);

        // FlxFrameAngle：ANGLE_NEGATE 归一化到 [0,360)。
        final frameAngleOk = Math.abs(FlxFrameAngleTools.toDegrees(FlxFrameAngle.ANGLE_NEGATE, 350) - 10) < 1e-6
            && Math.abs(FlxFrameAngleTools.toDegrees(FlxFrameAngle.ANGLE_NEGATE, -90) - 90) < 1e-6
            && FlxFrameAngleTools.toDegrees(FlxFrameAngle.ANGLE_NEGATE, Math.NaN) == 0
            && FlxFrameAngleTools.toDegrees(FlxFrameAngle.ANGLE_90, 350) == 90;
        check('Framework FlxFrameAngle 旋转角归一化', frameAngleOk);

        // FlxRuntimeShader：支持 GLSL 精度限定符 uniform 与数组声明。
        final qualifierShader = new FlxRuntimeShader(
            'uniform highp float uHigh; uniform lowp vec2 uArr[2]; void main() {}', '');
        final qualifierShaderOk = qualifierShader.hasUniform('uHigh') && qualifierShader.hasUniform('uArr')
            && qualifierShader.compileError == null;
        check('Framework FlxRuntimeShader 精度限定符 uniform 解析', qualifierShaderOk,
            'high=' + qualifierShader.hasUniform('uHigh') + ' arr=' + qualifierShader.hasUniform('uArr')
                + ' err=' + qualifierShader.compileError);

        // FlxAnimationController：快照恢复保留 finishNotified（不误置为 finished）。
        final animStateGraphic = FlxGraphic.fromBitmapData(BitmapData.create(8, 4), false);
        final animStateSprite = new FlxSprite();
        animStateSprite.loadGraphic(animStateGraphic, true, 4, 4);
        animStateSprite.animation.add('idle', [0, 1], 10, false);
        animStateSprite.animation.play('idle');
        animStateSprite.animation.curAnim.stop(); // finished=true, finishNotified=false
        final animJson = animStateSprite.animation.serializePlaybackState();
        animStateSprite.animation.play('idle', true);
        final animRestored = animStateSprite.animation.restorePlaybackState(animJson);
        final animRestoredState = animStateSprite.animation.capturePlaybackState();
        final animRestoredEntry = animRestoredState.animations.length > 0 ? animRestoredState.animations[0] : null;
        final animStateOk = animRestored && animStateSprite.animation.curAnim != null
            && animStateSprite.animation.curAnim.finished && animRestoredEntry != null
            && animRestoredEntry.finished && !animRestoredEntry.finishNotified;
        animStateSprite.animation.add('alt', [0, 1], 10, true);
        animStateSprite.animation.play('alt', true);
        animStateSprite.animation.curFrame = 1;
        final altAnim = animStateSprite.animation.curAnim;
        altAnim.frames = [0];
        final framesChangedShrinkOk = altAnim.curFrame == 0 && animStateSprite.frameIndex == 0;
        altAnim.frames = [1, 0];
        final framesChangedReindexOk = altAnim.curFrame == 0 && animStateSprite.frameIndex == 1;
        animStateSprite.destroy();
        animStateGraphic.destroy();
        check('Framework FlxAnimationController 恢复 finishNotified/帧表变更同步',
            animStateOk && framesChangedShrinkOk && framesChangedReindexOk,
            'state=' + animStateOk + ' shrink=' + framesChangedShrinkOk + ' reindex=' + framesChangedReindexOk);

        final safeVelocityObject = new FlxObject(0, 0, 4, 4);
        safeVelocityObject.velocity.set(Math.NaN, 100);
        safeVelocityObject.acceleration.set(Math.NaN, 0);
        safeVelocityObject.maxVelocity.set(50, 50);
        safeVelocityObject.updateMotion(1);
        final safeVelocityOk = Math.isFinite(safeVelocityObject.velocity.x)
            && Math.isFinite(safeVelocityObject.velocity.y) && safeVelocityObject.velocity.x == 0
            && Math.abs(safeVelocityObject.velocity.y - 50) < 1e-6
            && safeVelocityObject.x == 0 && Math.abs(safeVelocityObject.y - 50) < 1e-6;
        safeVelocityObject.destroy();
        check('Framework FlxObject 运动学非有限输入防护', safeVelocityOk,
            'velocity=' + safeVelocityObject.velocity);

        // FlxGamepadMapping：覆盖 raw 映射时清理旧逻辑反向表，别名回退归一。
        final remap = FlxGamepadMapping.forModel(FlxGamepadModel.XINPUT);
        remap.setInputMapping(8, FlxGamepadInputID.DPAD_UP);
        remap.setInputMapping(7, FlxGamepadInputID.DPAD_DOWN);
        remap.setInputMapping(9, FlxGamepadInputID.A);
        remap.setInputMapping(9, FlxGamepadInputID.B);
        final remapOk = remap.getInputID(8) == FlxGamepadInputID.DPAD_UP
            && remap.getInputID(7) == FlxGamepadInputID.DPAD_DOWN
            && remap.getRawID(FlxGamepadInputID.DPAD_UP) == 8
            && remap.getRawID(FlxGamepadInputID.DPAD_DOWN) == 7
            && remap.getInputID(9) == FlxGamepadInputID.B
            && remap.getRawID(FlxGamepadInputID.B) == 9
            && remap.getRawID(FlxGamepadInputID.A) == 2
            && remap.getRawID(FlxGamepadInputID.LEFT_STICK_CLICK) == 9;
        check('Framework FlxGamepadMapping 重映射反向清理/别名回退', remapOk,
            'upRaw=' + remap.getRawID(FlxGamepadInputID.DPAD_UP)
                + ' aRaw=' + remap.getRawID(FlxGamepadInputID.A));

        // FlxText CR/CRLF 切行与 FlxTypeText startDelay 时间片结转。
        final crText = new FlxText(0, 0, 0, 'A\rB\r\nC', 12);
        final crLineOk = crText.textLineCount == 3 && crText.getLineText(0) == 'A'
            && crText.getLineText(1) == 'B' && crText.getLineText(2) == 'C'
            && crText.getLineStartOffset(1) == 2 && crText.getLineStartOffset(2) == 5;
        crText.destroy();
        final startDelayText = new FlxTypeText(0, 0, 100, '', 12);
        startDelayText.letterDelay = 0.05;
        startDelayText.typeText('abcd', null, null, 0.1, 0.05);
        startDelayText.update(0.21);
        final typeDelayOk = startDelayText.text == 'ab';
        startDelayText.destroy();
        final autoEraseText = new FlxTypeText(0, 0, 100, '', 12);
        autoEraseText.autoErase = true;
        autoEraseText.letterDelay = 0.05;
        var autoEraseDone = false;
        autoEraseText.typeText('a', null, () -> autoEraseDone = true, 0, 0.05);
        autoEraseText.update(0.05);
        final autoEraseOk = autoEraseDone && autoEraseText.erasing;
        autoEraseText.destroy();
        check('Framework FlxText CR/CRLF 切行 / FlxTypeText startDelay/autoErase',
            crLineOk && typeDelayOk && autoEraseOk,
            'cr=' + crLineOk + ' typed=' + typeDelayOk + ' auto=' + autoEraseOk);

        // FlxMatrixSprite 使用的相机组合矩阵包含信箱缩放/偏移。
        final matrixCam = new FlxCamera();
        matrixCam.resize(100, 100);
        final savedLetterboxScale = FlxG.scale;
        final savedLetterboxOffsetX = FlxG.offsetX;
        final savedLetterboxOffsetY = FlxG.offsetY;
        FlxG.scale = 0.5;
        FlxG.offsetX = 10;
        FlxG.offsetY = 20;
        final localMatrix = new FlxMatrix();
        localMatrix.identity();
        final composedMatrix = new FlxMatrix();
        matrixCam.composeLocalTransform(localMatrix, composedMatrix);
        final matrixLetterboxOk = Math.abs(composedMatrix.m11 - 0.5) < 1e-6
            && Math.abs(composedMatrix.m22 - 0.5) < 1e-6
            && Math.abs(composedMatrix.dx - 10) < 1e-6
            && Math.abs(composedMatrix.dy - 20) < 1e-6;
        FlxG.scale = savedLetterboxScale;
        FlxG.offsetX = savedLetterboxOffsetX;
        FlxG.offsetY = savedLetterboxOffsetY;
        matrixCam.destroy();
        check('Framework FlxMatrixSprite 相机矩阵包含信箱变换', matrixLetterboxOk,
            'matrix=' + composedMatrix.m11 + '/' + composedMatrix.m22 + ' offset=' + composedMatrix.dx + ',' + composedMatrix.dy);

        // FlxInputSource：无效 / 空快照不报告 released，非鼠标 / 手柄读取安全默认值。
        final inputSourceSnapshot = new FlxInputSnapshot();
        final noneSource = FlxInputSource.NONE;
        final keySource = FlxInputSource.A;
        final inputSourceOk = !noneSource.isReleasedIn(inputSourceSnapshot)
            && !noneSource.isPressedIn(inputSourceSnapshot)
            && !noneSource.isJustPressedIn(inputSourceSnapshot)
            && cast(noneSource.mouseButton, Int) == 0 && cast(noneSource.gamepadID, Int) == 0
            && keySource.isReleasedIn(inputSourceSnapshot);
        check('Framework FlxInputSource 无效来源/空快照状态', inputSourceOk);

        final nanoCam = Camera2D.create();
        nanoCam.setViewport(0, 0, 100, 50);
        nanoCam.setPosition(10, 20);
        final nanoVpX = nanoCam.viewport.x;
        final nanoVpW = nanoCam.viewport.width;
        final nanoScreen = nanoCam.worldToScreen(10, 20);
        nanoCam.setViewport(Math.NaN, 0, 100, 50);
        nanoCam.setPosition(Math.NaN, 20);
        final nanoScreen2 = nanoCam.worldToScreen(10, 20);
        final camera2dSafe = nanoCam.viewport.x == nanoVpX && nanoCam.viewport.width == nanoVpW
            && Math.abs(nanoScreen.x - nanoScreen2.x) < 1e-3 && Math.abs(nanoScreen.y - nanoScreen2.y) < 1e-3;
        nanoCam.destroy();
        check('Camera2D 拒绝非有限视口/位置', camera2dSafe);

        var wrapperValidInCallback = true;
        final wrapperState = GameState.create();
        final wrapperHandle = wrapperState.handle;
        wrapperState.onDestroy = () -> wrapperValidInCallback = wrapperState.isValid;
        ABIGameState.destroy(wrapperHandle);
        final wrapperLifecycle = ABIHandleLifecycle.getLifecycle(wrapperHandle);
        final wrapperLifecyclePhase:Int = wrapperLifecycle.phase;
        check('GameState 销毁回调前包装已失效',
            !wrapperValidInCallback && !wrapperState.isValid && wrapperState.handle.toInt() == 0
                && wrapperLifecycle.result == ABIErrorCode.InvalidHandle
                && wrapperLifecyclePhase == ABIHandleLifecyclePhase.Destroyed);

        // ---------------------------------------------------- Group 层治理回归
        // 1) 遍历期间重复 add / insert 只保留一份，下一帧才参与 update。
        final dupIterGroup = new FlxTypedGroup<GroupProbe>();
        final dupIterA = new GroupProbe();
        final dupIterB = new GroupProbe();
        dupIterGroup.add(dupIterA);
        dupIterA.onUpdate = _ -> {
            dupIterGroup.add(dupIterB);
            dupIterGroup.add(dupIterB);
            dupIterGroup.insert(0, dupIterB);
        };
        dupIterGroup.update(0.1);
        final dupIterQueued = dupIterGroup.length == 2 && dupIterGroup.contains(dupIterB)
            && dupIterB.updateCount == 0 && dupIterGroup.members[0] == dupIterA;
        dupIterGroup.update(0.1);
        check('Group 遍历期重复 add/insert 去重',
            dupIterQueued && dupIterB.updateCount == 1 && dupIterGroup.length == 2);
        dupIterGroup.destroy();

        // 2) 容器遍历期间 pending add 立即独占；被另一个容器接管时取消旧 pending。
        final pendingContA = new FlxContainer();
        final pendingContB = new FlxContainer();
        final pendingDriver = new GroupProbe();
        final pendingClaimed = new FlxBasic();
        pendingContA.add(pendingDriver);
        pendingDriver.onUpdate = _ -> {
            pendingContA.add(pendingClaimed);
            pendingContB.add(pendingClaimed);
        };
        pendingContA.update(0.1);
        final pendingClaimedOk = pendingContA.length == 1 && !pendingContA.contains(pendingClaimed)
            && pendingContB.length == 1 && pendingContB.contains(pendingClaimed)
            && pendingClaimed.container == pendingContB && pendingClaimed.isInGroup;
        pendingContA.destroy();
        pendingContB.destroy();
        check('Group 容器遍历中 pending 添加所有权转移',
            pendingClaimedOk && pendingClaimed.destroyed,
            'a=' + pendingContA.length + ' b=' + pendingContB.length
                + ' container=' + (pendingClaimed.container == pendingContB));

        final pendingCancelCont = new FlxContainer();
        final pendingCancelDriver = new GroupProbe();
        final pendingCancelObj = new FlxBasic();
        pendingCancelCont.add(pendingCancelDriver);
        pendingCancelDriver.onUpdate = _ -> {
            pendingCancelCont.add(pendingCancelObj);
            pendingCancelCont.remove(pendingCancelObj);
        };
        pendingCancelCont.update(0.1);
        check('Group 容器 pending add 取消后释放 container',
            pendingCancelCont.length == 1 && !pendingCancelCont.contains(pendingCancelObj)
                && pendingCancelObj.container == null && !pendingCancelObj.isInGroup
                && !pendingCancelObj.destroyed);
        pendingCancelCont.destroy();
        pendingCancelObj.destroy();

        final pendingOkCont = new FlxContainer();
        final pendingOkDriver = new GroupProbe();
        final pendingOkObj = new FlxBasic();
        pendingOkCont.add(pendingOkDriver);
        pendingOkDriver.onUpdate = _ -> pendingOkCont.add(pendingOkObj);
        pendingOkCont.update(0.1);
        final pendingOkAdded = pendingOkCont.length == 2 && pendingOkCont.contains(pendingOkObj)
            && pendingOkObj.container == pendingOkCont && pendingOkObj.isInGroup;
        pendingOkCont.destroy();
        check('Group 容器遍历期 pending add 正常提交', pendingOkAdded && pendingOkObj.destroyed);

        // 3) 遍历期间缩容导致 pending 无法入组时不能残留 container 归属。
        final pendingCapCont = new FlxContainer(2);
        final pendingCapDriver = new GroupProbe();
        final pendingCapObj = new FlxBasic();
        pendingCapCont.add(pendingCapDriver);
        pendingCapDriver.onUpdate = _ -> {
            pendingCapCont.add(pendingCapObj);
            pendingCapCont.maxSize = 1;
        };
        pendingCapCont.update(0.1);
        check('Group 容器 pending add 缩容失败回滚',
            pendingCapCont.length == 1 && !pendingCapCont.contains(pendingCapObj)
                && pendingCapObj.container == null && !pendingCapObj.isInGroup
                && !pendingCapObj.destroyed && pendingCapCont.maxSize == 1,
            'len=' + pendingCapCont.length + ' container=' + (pendingCapObj.container == pendingCapCont));
        pendingCapCont.destroy();
        pendingCapObj.destroy();

        // 4) 外部销毁成员后 keyValueIterator / members 清理，且 compact 不留下陈旧映射。
        final kvGroup = new FlxTypedGroup<FlxSprite>();
        final kvAlive = new FlxSprite(0, 0);
        final kvDead = new FlxSprite(0, 0);
        kvGroup.add(kvAlive);
        kvGroup.add(kvDead);
        kvDead.destroy();
        var kvVisited = 0;
        var kvBad = 0;
        for (_key => kvMember in kvGroup.keyValueIterator()) {
            kvVisited++;
            if (kvMember == null || kvMember.destroyed) kvBad++;
        }
        final kvGroupOk = kvVisited == 1 && kvBad == 0 && kvGroup.length == 1
            && kvGroup.members.length == 1 && kvGroup.members[0] == kvAlive
            && !kvGroup.contains(kvDead) && kvAlive.isInGroup;
        kvGroup.destroy();
        check('Group 外部销毁成员 keyValueIterator 清理', kvGroupOk && kvAlive.destroyed,
            'visited=' + kvVisited + ' bad=' + kvBad);

        final staleMapGroup = new FlxTypedGroup<GroupProbe>();
        final staleA = new GroupProbe();
        final staleB = new GroupProbe();
        final staleC = new GroupProbe();
        staleMapGroup.add(staleA);
        staleMapGroup.add(staleB);
        staleMapGroup.insert(0, staleC); // lookupDirty
        staleA.destroy();
        final staleLen = staleMapGroup.length; // purgeDestroyed + compact
        final staleRemoveB = staleMapGroup.remove(staleB) == staleB;
        final staleContainsC = staleMapGroup.contains(staleC);
        check('Group insert+外部销毁后索引映射一致',
            staleLen == 2 && staleRemoveB && staleContainsC && !staleMapGroup.contains(staleA)
                && staleMapGroup.length == 1 && staleMapGroup.members[0] == staleC,
            'len=' + staleLen + ' removeB=' + staleRemoveB + ' containsC=' + staleContainsC);
        staleMapGroup.destroy();

        // 5) update 中连续移除 / 销毁后续成员不跳过元素。
        final multiRemoveGroup = new FlxTypedGroup<GroupProbe>();
        final mrA = new GroupProbe();
        final mrB = new GroupProbe();
        final mrC = new GroupProbe();
        final mrD = new GroupProbe();
        multiRemoveGroup.add(mrA);
        multiRemoveGroup.add(mrB);
        multiRemoveGroup.add(mrC);
        multiRemoveGroup.add(mrD);
        mrA.onUpdate = _ -> {
            multiRemoveGroup.remove(mrB, true);
            multiRemoveGroup.remove(mrC, true);
        };
        multiRemoveGroup.update(0.1);
        check('Group update 连续移除后续成员不跳项',
            mrA.updateCount == 1 && mrB.updateCount == 0 && mrC.updateCount == 0 && mrD.updateCount == 1
                && multiRemoveGroup.length == 2 && multiRemoveGroup.members[0] == mrA
                && multiRemoveGroup.members[1] == mrD,
            'A=' + mrA.updateCount + ' B=' + mrB.updateCount + ' C=' + mrC.updateCount
                + ' D=' + mrD.updateCount);
        multiRemoveGroup.destroy();

        final destroyNextGroup = new FlxTypedGroup<GroupProbe>();
        final dnA = new GroupProbe();
        final dnB = new GroupProbe();
        final dnC = new GroupProbe();
        destroyNextGroup.add(dnA);
        destroyNextGroup.add(dnB);
        destroyNextGroup.add(dnC);
        dnA.onUpdate = _ -> dnB.destroy();
        destroyNextGroup.update(0.1);
        check('Group update 销毁下一成员不跳项',
            dnA.updateCount == 1 && dnB.updateCount == 0 && dnC.updateCount == 1
                && destroyNextGroup.length == 2 && destroyNextGroup.members[0] == dnA
                && destroyNextGroup.members[1] == dnC && dnB.destroyed && !dnB.isInGroup);
        destroyNextGroup.destroy();

        // 6) 同一对象被多个普通组共享：销毁一个组只解绑不误销毁，最后一个组销毁才释放。
        final sharedGroupA = new FlxTypedGroup<GroupProbe>();
        final sharedGroupB = new FlxTypedGroup<GroupProbe>();
        final sharedMember = new GroupProbe();
        sharedGroupA.add(sharedMember);
        sharedGroupB.add(sharedMember);
        final sharedMembershipOk = sharedMember.isInGroup;
        sharedGroupA.destroy();
        final sharedKeepOk = !sharedMember.destroyed && sharedMember.isInGroup
            && sharedGroupB.length == 1 && sharedGroupB.contains(sharedMember);
        sharedGroupB.destroy();
        check('Group 销毁保护共享成员',
            sharedMembershipOk && sharedKeepOk && sharedMember.destroyed && !sharedMember.isInGroup,
            'keep=' + sharedKeepOk + ' destroyed=' + sharedMember.destroyed);

        // 共享精灵：销毁第一个 SpriteGroup 只撤销自己的位置偏移，不销毁仍在另一个组的精灵。
        final sharedSpriteGroupA = new FlxSpriteGroup(10, 0);
        final sharedSpriteGroupB = new FlxSpriteGroup(20, 0);
        final sharedSprite = new FlxSprite(5, 0);
        sharedSpriteGroupA.add(sharedSprite);
        sharedSpriteGroupB.add(sharedSprite);
        final sharedSpriteBefore = sharedSprite.x == 35;
        sharedSpriteGroupA.destroy();
        final sharedSpriteAfterA = !sharedSprite.destroyed && Math.abs(sharedSprite.x - 25) < 1e-6
            && sharedSprite.isInGroup && sharedSpriteGroupB.contains(sharedSprite);
        sharedSpriteGroupB.destroy();
        check('FlxSpriteGroup 共享精灵安全销毁与偏移撤销',
            sharedSpriteBefore && sharedSpriteAfterA && sharedSprite.destroyed
                && Math.abs(sharedSprite.x - 5) < 1e-6 && !sharedSprite.isInGroup,
            'before=' + sharedSpriteBefore + ' afterA=' + sharedSpriteAfterA + ' x=' + sharedSprite.x);

        final sharedNestedInner = new FlxTypedGroup<GroupProbe>();
        final sharedNestedLeaf = new GroupProbe();
        sharedNestedInner.add(sharedNestedLeaf);
        final sharedNestedOuterA = new FlxTypedGroup<FlxBasic>();
        final sharedNestedOuterB = new FlxTypedGroup<FlxBasic>();
        sharedNestedOuterA.add(sharedNestedInner);
        sharedNestedOuterB.add(sharedNestedInner);
        sharedNestedOuterA.destroy();
        final nestedSharedKeep = !sharedNestedInner.destroyed && !sharedNestedLeaf.destroyed
            && sharedNestedOuterB.contains(sharedNestedInner) && sharedNestedInner.contains(sharedNestedLeaf);
        sharedNestedOuterB.destroy();
        check('Group 共享嵌套组安全销毁',
            nestedSharedKeep && sharedNestedInner.destroyed && sharedNestedLeaf.destroyed
                && !sharedNestedInner.isInGroup && !sharedNestedLeaf.isInGroup);

        final sharedDestroyGroupA = new FlxTypedGroup<GroupProbe>();
        final sharedDestroyGroupB = new FlxTypedGroup<GroupProbe>();
        final sharedDestroyMember = new GroupProbe();
        sharedDestroyGroupA.add(sharedDestroyMember);
        sharedDestroyGroupB.add(sharedDestroyMember);
        sharedDestroyGroupA.destroyMembers();
        final destroyMembersKept = !sharedDestroyGroupA.destroyed && sharedDestroyGroupA.length == 0
            && !sharedDestroyMember.destroyed && sharedDestroyGroupB.contains(sharedDestroyMember);
        sharedDestroyGroupB.destroy();
        check('Group destroyMembers 不误销毁共享成员',
            destroyMembersKept && sharedDestroyMember.destroyed);
        sharedDestroyGroupA.destroy();

        final sharedPlainContainer = new FlxContainer();
        final sharedPlainGroup = new FlxTypedGroup<FlxBasic>();
        final sharedPlainObj = new FlxBasic();
        sharedPlainGroup.add(sharedPlainObj);
        sharedPlainContainer.add(sharedPlainObj);
        final sharedContainerOwned = sharedPlainObj.container == sharedPlainContainer;
        sharedPlainContainer.destroy();
        final sharedContainerDetached = !sharedPlainObj.destroyed && sharedPlainObj.container == null
            && sharedPlainObj.isInGroup && sharedPlainGroup.contains(sharedPlainObj);
        sharedPlainGroup.destroy();
        check('FlxContainer 销毁不误销毁普通组共享成员',
            sharedContainerOwned && sharedContainerDetached && sharedPlainObj.destroyed
                && !sharedPlainObj.isInGroup);

        final readdGroup = new FlxTypedGroup<GroupProbe>();
        final readdA = new GroupProbe();
        final readdB = new GroupProbe();
        readdGroup.add(readdA);
        readdGroup.add(readdB);
        readdA.onUpdate = _ -> {
            readdGroup.remove(readdB);
            readdGroup.add(readdB);
        };
        readdGroup.update(0.1);
        final readdOk = readdA.updateCount == 1 && readdB.updateCount == 0
            && readdGroup.length == 2 && readdGroup.members[0] == readdA
            && readdGroup.members[1] == readdB && readdGroup.contains(readdB);
        readdA.onUpdate = null;
        readdGroup.update(0.1);
        check('Group 遍历中 remove 后重新 add',
            readdOk && readdB.updateCount == 1 && readdGroup.length == 2);
        readdGroup.destroy();

        // ---------------------------------------------------- System 层治理回归
        // 1) Pointer：调试输入状态独立，注入/只读采样都不会修改游戏输入。
        final savedCamera = FlxG.camera;
        final savedBackgroundColor = FlxG.backgroundColor;
        final savedWidth = FlxG.width;
        final savedHeight = FlxG.height;
        FlxG.scale = 1;
        FlxG.offsetX = 0;
        FlxG.offsetY = 0;
        FlxG.camera = null;
        FlxG.mouse.resetState();
        FlxG.mouse.applySnapshot(12, 34, 1, 2, 1.5, [ABIMouseButton.Left], [ABIMouseButton.Left], null);

        final pointer = new Pointer();
        final pointerSampled = pointer.sampleFromGameMouse();
        final pointerSampledOk = pointerSampled && pointer.x == 12 && pointer.y == 34
            && pointer.pressed && pointer.justPressed && !pointer.justReleased
            && pointer.wheelDelta == 1.5 && pointer.sampledFromGameMouse;
        final mouseSnapshotBefore = FlxG.mouse.screenX == 12 && FlxG.mouse.screenY == 34
            && FlxG.mouse.pressed && FlxG.mouse.wheelDelta == 1.5;
        pointer.applyDebugInput(90, 100, false, 0);
        final pointerDebugOk = pointer.x == 90 && pointer.y == 100 && !pointer.pressed
            && !pointer.justPressed && pointer.justReleased && !pointer.sampledFromGameMouse;
        final mouseUntouched = FlxG.mouse.screenX == 12 && FlxG.mouse.screenY == 34
            && FlxG.mouse.pressed && FlxG.mouse.wheelDelta == 1.5;
        pointer.applyDebugInput(Math.NaN, Math.NEGATIVE_INFINITY, false, Math.NaN);
        final pointerSanitizedOk = pointer.x == 90 && pointer.y == 100
            && !pointer.justPressed && !pointer.justReleased && pointer.wheelDelta == 0;
        pointer.clearTransientInput();
        final pointerTransientOk = !pointer.justPressed && !pointer.justReleased && pointer.wheelDelta == 0;
        pointer.resetDebugInput();
        final pointerResetOk = !pointer.pressed && pointer.inputCount == 0 && !pointer.sampledFromGameMouse;
        FlxG.mouse.resetState();
        pointer.destroy();
        check('Pointer 调试输入与游戏输入分离',
            pointerSampledOk && mouseSnapshotBefore && pointerDebugOk && mouseUntouched
                && pointerSanitizedOk && pointerTransientOk && pointerResetOk,
            'sampled=' + pointerSampled + ' pos=' + pointer.x + ',' + pointer.y
                + ' mouse=' + FlxG.mouse.screenX + ',' + FlxG.mouse.screenY);

        // GraphicCursorCross：单次像素缓冲生成十字准星，非法尺寸回退且可经 fromClass 使用。
        final cross = new GraphicCursorCross();
        final crossPixelsOk = cross.width == 16 && cross.height == 16
            && cross.getPixel(0, 8) == 0xFFFFFFFF && cross.getPixel(8, 0) == 0xFFFFFFFF
            && cross.getPixel(8, 8) == 0xFFFFFFFF && cross.getPixel(15, 8) == 0xFFFFFFFF
            && cross.getPixel(8, 15) == 0xFFFFFFFF && cross.getPixel(0, 0) == 0
            && cross.getPixel(1, 7) == 0;
        final tinyCross = new GraphicCursorCross(0, -3);
        final tinyCrossOk = tinyCross.width == 1 && tinyCross.height == 1
            && tinyCross.getPixel(0, 0) == 0xFFFFFFFF;
        final classCrossGraphic = FlxGraphic.fromClass(GraphicCursorCross);
        final classCrossOk = classCrossGraphic != null && !classCrossGraphic.isDestroyed
            && classCrossGraphic.width == 16 && classCrossGraphic.height == 16;
        if (classCrossGraphic != null) classCrossGraphic.destroy();
        tinyCross.destroy();
        cross.destroy();
        check('GraphicCursorCross 十字准星生成与 fromClass',
            crossPixelsOk && tinyCrossOk && classCrossOk,
            'pixels=' + crossPixelsOk + ' tiny=' + tinyCrossOk + ' class=' + classCrossOk);

        // 2) BitmapFrontEnd：资源入口去重/替换、旧缓存键不误删新纹理、键生成与清理。
        final bitmapFront = new BitmapFrontEnd();
        final g1Bitmap = BitmapData.create(2, 2);
        final g1 = FlxGraphic.fromBitmapData(g1Bitmap, true, 'shared-key');
        final g2Bitmap = BitmapData.create(2, 2);
        final g2 = FlxGraphic.fromBitmapData(g2Bitmap, true, 'shared-key');
        bitmapFront.addGraphic(g1);
        final addedSecond = bitmapFront.addGraphic(g2);
        final sameKeyReplaceOk = addedSecond == g2 && bitmapFront.get('shared-key') == g2
            && g2.cacheKey == 'shared-key' && g1.cacheKey == null
            && !bitmapFront.existsGraphic(g1) && bitmapFront.existsGraphic(g2);
        bitmapFront.remove(g1);
        final staleRemoveOk = bitmapFront.get('shared-key') == g2 && bitmapFront.existsGraphic(g2)
            && g1.isDestroyed;

        final g3 = FlxGraphic.fromBitmapData(BitmapData.create(2, 2), true, 'shared-key');
        final deduped = bitmapFront.add(g3, true, true);
        final addDedupeOk = deduped == g2 && bitmapFront.get('shared-key') == g2
            && g3.cacheKey == null && !g3.isDestroyed;
        g3.destroy();

        final g4 = FlxGraphic.fromBitmapData(BitmapData.create(2, 2), true, 'shared-key');
        final replaced = bitmapFront.add(g4, false, true);
        final addReplaceOk = replaced == g4 && bitmapFront.get('shared-key') == g4
            && g4.cacheKey == 'shared-key' && g2.cacheKey == null && !g2.isDestroyed;
        g2.destroy();

        final generatedPathKey = bitmapFront.generateKey('assets/foo.png', null, false);
        final uniqueKey = bitmapFront.getUniqueKey('shared-key');
        final keyGenOk = generatedPathKey == 'assets/foo.png' && uniqueKey != 'shared-key'
            && !bitmapFront.exists(uniqueKey);
        final foundKey = bitmapFront.findKeyForBitmap(g4.bitmap);
        check('BitmapFrontEnd 资源入口去重/替换与键隔离',
            sameKeyReplaceOk && staleRemoveOk && addDedupeOk && addReplaceOk && keyGenOk
                && foundKey == 'shared-key' && bitmapFront.getKeys().length == 1,
            'replace=' + sameKeyReplaceOk + ' stale=' + staleRemoveOk + ' dedupe=' + addDedupeOk
                + ' addReplace=' + addReplaceOk + ' key=' + generatedPathKey);

        final unusedGraphic = FlxGraphic.fromBitmapData(BitmapData.create(1, 1), true, 'unused');
        final usedGraphic = FlxGraphic.fromBitmapData(BitmapData.create(1, 1), true, 'used');
        bitmapFront.addGraphic(unusedGraphic);
        bitmapFront.addGraphic(usedGraphic);
        usedGraphic.useCount = 1;
        bitmapFront.clearUnused();
        final clearUnusedOk = bitmapFront.get('unused') == null && unusedGraphic.isDestroyed
            && bitmapFront.get('used') == usedGraphic && !usedGraphic.isDestroyed;
        usedGraphic.useCount = 0;
        bitmapFront.removeByKey('used');
        final removeByKeyOk = bitmapFront.get('used') == null && usedGraphic.isDestroyed;
        bitmapFront.remove(g4);
        final cleanupFrontOk = bitmapFront.get('shared-key') == null && g4.isDestroyed;
        check('BitmapFrontEnd 清理未用/按引用释放',
            clearUnusedOk && removeByKeyOk && cleanupFrontOk,
            'unused=' + clearUnusedOk + ' used=' + removeByKeyOk + ' g4=' + cleanupFrontOk);

        // 3) CameraFrontEnd：reset/add/remove/destroy 生命周期与尺寸同步。
        FlxG.width = 640;
        FlxG.height = 360;
        FlxG.backgroundColor = 0xFF010203;
        FlxG.camera = null;
        final cameraFront = new CameraFrontEnd();
        cameraFront.reset();
        final firstCamera = cameraFront.defaultCamera;
        final cameraResetOk = firstCamera != null && FlxG.camera == firstCamera
            && firstCamera.width == 640 && firstCamera.height == 360
            && cameraFront.list.length == 1 && cameraFront.contains(firstCamera);

        final hudCamera = new FlxCamera();
        cameraFront.add(hudCamera, false);
        cameraFront.add(hudCamera, false);
        final cameraAddOk = cameraFront.list.length == 2 && cameraFront.contains(hudCamera)
            && hudCamera.width == 640 && hudCamera.height == 360 && FlxG.camera == firstCamera;

        cameraFront.setDefaultDrawTarget(hudCamera, true);
        final targetTrueOk = FlxG.camera == hudCamera && cameraFront.defaultDrawTarget == hudCamera
            && FlxG.backgroundColor == 0xFF010203;
        cameraFront.setDefaultDrawTarget(firstCamera, 0xFF112233);
        final targetColorOk = FlxG.camera == firstCamera && FlxG.backgroundColor == 0xFF112233;

        cameraFront.remove(firstCamera, true);
        final cameraRemoveOk = FlxG.camera == hudCamera && cameraFront.list.length == 1
            && firstCamera.destroyed && cameraFront.defaultCamera == hudCamera;
        final foreignCamera = new FlxCamera();
        cameraFront.remove(foreignCamera, true);
        final foreignRemoveOk = !foreignCamera.destroyed;
        foreignCamera.destroy();

        final replacementCamera = new FlxCamera();
        cameraFront.reset(replacementCamera);
        final cameraResetReplaceOk = hudCamera.destroyed && cameraFront.list.length == 1
            && FlxG.camera == replacementCamera && replacementCamera.width == 640
            && replacementCamera.height == 360;
        final destroyedCamera = new FlxCamera();
        destroyedCamera.destroy();
        final rejectDestroyedOk = cameraFront.add(destroyedCamera) == null
            && !cameraFront.contains(destroyedCamera);
        cameraFront.destroy();
        final cameraDestroyOk = FlxG.camera == null && cameraFront.list.length == 0
            && replacementCamera.destroyed && cameraFront.defaultCamera == null;
        check('CameraFrontEnd 创建/活动切换/销毁管理',
            cameraResetOk && cameraAddOk && targetTrueOk && targetColorOk && cameraRemoveOk
                && foreignRemoveOk && cameraResetReplaceOk && rejectDestroyedOk && cameraDestroyOk,
            'reset=' + cameraResetOk + ' add=' + cameraAddOk + ' remove=' + cameraRemoveOk
                + ' resetReplace=' + cameraResetReplaceOk + ' destroy=' + cameraDestroyOk);
        FlxG.camera = savedCamera;
        FlxG.backgroundColor = savedBackgroundColor;
        FlxG.width = savedWidth;
        FlxG.height = savedHeight;

        // 4) FlxMacroUtil：编译期枚举映射。
        final borderMap:Map<String, Int> = FlxMacroUtil.buildMap('gge.framework.flixel.text.FlxTextBorderStyle');
        final borderInverted:Map<Int, String> = FlxMacroUtil.buildMap('gge.framework.flixel.text.FlxTextBorderStyle', true);
        final borderWithNone:Map<String, Int> = FlxMacroUtil.buildMap('gge.framework.flixel.text.FlxTextBorderStyle', false, []);
        final macroMapOk = borderMap.exists('SHADOW') && borderMap.get('SHADOW') == 1
            && borderMap.exists('OUTLINE_FAST') && borderMap.get('OUTLINE_FAST') == 3
            && !borderMap.exists('NONE') && !borderMap.exists('isValid')
            && borderInverted.exists(2) && borderInverted.get(2) == 'OUTLINE'
            && borderWithNone.exists('NONE') && borderWithNone.get('NONE') == 0
            && FlxMacroUtil.getClassName(FlxSprite) == 'gge.framework.flixel.FlxSprite';
        check('FlxMacroUtil 编译期映射生成', macroMapOk,
            'shadow=' + borderMap.get('SHADOW') + ' inverted=' + borderInverted.get(2));

        // ------------------------------------------------- Tween / Timer / Transition 治理回归
        final easeFns:Array<Float->Float> = [
            FlxEase.linear, FlxEase.quadIn, FlxEase.quadOut, FlxEase.quadInOut,
            FlxEase.cubeIn, FlxEase.cubeOut, FlxEase.cubeInOut,
            FlxEase.quartIn, FlxEase.quartOut, FlxEase.quartInOut,
            FlxEase.quintIn, FlxEase.quintOut, FlxEase.quintInOut,
            FlxEase.smoothStepIn, FlxEase.smoothStepOut, FlxEase.smoothStepInOut,
            FlxEase.smootherStepIn, FlxEase.smootherStepOut, FlxEase.smootherStepInOut,
            FlxEase.sineIn, FlxEase.sineOut, FlxEase.sineInOut,
            FlxEase.bounceIn, FlxEase.bounceOut, FlxEase.bounceInOut,
            FlxEase.circIn, FlxEase.circOut, FlxEase.circInOut,
            FlxEase.expoIn, FlxEase.expoOut, FlxEase.expoInOut,
            FlxEase.backIn, FlxEase.backOut, FlxEase.backInOut,
            FlxEase.elasticIn, FlxEase.elasticOut, FlxEase.elasticInOut
        ];
        var easeBoundsOk = true;
        var easeDetail = '';
        for (fn in easeFns) {
            final atZero = fn(0);
            final atOne = fn(1);
            final atHalf = fn(0.5);
            final atNaN = fn(Math.NaN);
            final atPosInf = fn(Math.POSITIVE_INFINITY);
            final atNegInf = fn(Math.NEGATIVE_INFINITY);
            final atAbove = fn(2);
            final atBelow = fn(-2);
            final ok = Math.isFinite(atZero) && Math.isFinite(atOne) && Math.isFinite(atHalf)
                && Math.isFinite(atNaN) && Math.isFinite(atPosInf) && Math.isFinite(atNegInf)
                && Math.abs(atZero) < 1e-9 && Math.abs(atOne - 1) < 1e-9
                && Math.abs(atNaN) < 1e-9 && Math.abs(atPosInf - 1) < 1e-9
                && Math.abs(atNegInf) < 1e-9 && Math.abs(atAbove - atOne) < 1e-9
                && Math.abs(atBelow - atZero) < 1e-9;
            if (!ok) {
                easeBoundsOk = false;
                easeDetail = 'zero=' + atZero + ' one=' + atOne + ' half=' + atHalf
                    + ' nan=' + atNaN + ' inf=' + atPosInf;
                break;
            }
        }
        check('FlxEase 数学边界与数值稳定性', easeBoundsOk, easeDetail);

        final comboType:FlxTweenType = cast (FlxTweenType.PERSIST | FlxTweenType.LOOPING | FlxTweenType.BACKWARD);
        final normalizedType = FlxTweenType.normalize(comboType);
        final typeFlagsOk = FlxTweenType.baseOf(normalizedType) == FlxTweenType.LOOPING
            && FlxTweenType.isBackward(normalizedType)
            && FlxTweenType.repeats(normalizedType)
            && FlxTweenType.baseOf(FlxTweenType.normalize(cast 0)) == FlxTweenType.ONESHOT
            && FlxTweenType.normalize(FlxTweenType.BACKWARD) == (FlxTweenType.PERSIST | FlxTweenType.BACKWARD)
            && FlxTweenType.has(normalizedType, FlxTweenType.LOOPING | FlxTweenType.BACKWARD)
            && !FlxTweenType.has(normalizedType, FlxTweenType.PERSIST | FlxTweenType.LOOPING);
        check('FlxTweenType 位标记规范化一致性', typeFlagsOk, 'type=' + normalizedType);

        final tweenManager = FlxTween.globalManager;
        tweenManager.clear();
        tweenManager.clearPool();
        tweenManager.resetPoolStats();
        tweenManager.paused = false;
        tweenManager.timeScale = 1;

        var zeroNumValue = 0.0;
        var zeroNumFunctionCalls = 0;
        var zeroNumComplete = 0;
        final zeroNumTween = FlxTween.num(1, 5, 0, {
            ease: FlxEase.linear,
            onComplete: function(_:FlxTween) zeroNumComplete++
        }, function(value:Float) {
            zeroNumValue = value;
            zeroNumFunctionCalls++;
        });
        final zeroImmediateOk = zeroNumValue == 5 && zeroNumFunctionCalls == 1
            && zeroNumTween.finished && Math.isFinite(zeroNumTween.percent);
        tweenManager.update(0);
        check('NumTween 零时长立即应用并完成',
            zeroImmediateOk && zeroNumComplete == 1 && zeroNumTween.executions == 1 && zeroNumTween.inPool,
            'value=' + zeroNumValue + ' calls=' + zeroNumFunctionCalls + ' complete=' + zeroNumComplete
                + ' inPool=' + zeroNumTween.inPool);

        tweenManager.clear();
        tweenManager.clearPool();
        final directionSprite = new FlxSprite(0, 0);
        final angleTween = FlxTween.angle(directionSprite, 350, 10, 1, {ease: FlxEase.linear});
        tweenManager.update(0.5);
        final angleHalfOk = Math.abs(directionSprite.angle) < 1e-4 && Math.abs(angleTween.angle - 360) < 1e-4;
        tweenManager.update(0.5);
        final angleEndOk = Math.abs(directionSprite.angle - 10) < 1e-4 && Math.abs(angleTween.angle - 10) < 1e-4;
        check('AngleTween 最短方向与端点归一', angleHalfOk && angleEndOk,
            'half=' + angleTween.angle + ' sprite=' + directionSprite.angle);
        directionSprite.destroy();
        tweenManager.clear();

        final reverseSprite = new FlxSprite(0, 0);
        final reverseAngleTween = FlxTween.angle(reverseSprite, 10, 350, 1, {ease: FlxEase.linear});
        tweenManager.update(0.5);
        final reverseHalfOk = Math.abs(reverseSprite.angle) < 1e-4;
        tweenManager.update(0.5);
        final reverseEndOk = Math.abs(reverseSprite.angle - 350) < 1e-4
            && Math.abs(reverseAngleTween.angle - 350) < 1e-4;
        final fullTurnSprite = new FlxSprite(0, 0);
        final fullTurnTween = FlxTween.angle(fullTurnSprite, 0, 360, 1, {ease: FlxEase.linear});
        tweenManager.update(0.5);
        final fullTurnHalfOk = Math.abs(fullTurnSprite.angle - 180) < 1e-4;
        tweenManager.update(0.5);
        final fullTurnEndOk = Math.abs(fullTurnSprite.angle - 360) < 1e-4
            && Math.abs(fullTurnTween.angle - 360) < 1e-4;
        check('AngleTween 反向最短弧与整圈保留',
            reverseHalfOk && reverseEndOk && fullTurnHalfOk && fullTurnEndOk,
            'reverse=' + reverseSprite.angle + ' full=' + fullTurnSprite.angle);
        reverseSprite.destroy();
        fullTurnSprite.destroy();
        tweenManager.clear();

        final colorSprite = new FlxSprite(0, 0);
        final colorTween = FlxTween.color(colorSprite, 1, FlxColor.fromRGB(255, 0, 0, 128),
            FlxColor.fromRGB(0, 0, 255, 255), {ease: FlxEase.linear});
        tweenManager.update(0.5);
        final colorMidOk = Math.abs(colorSprite.color.red - 128) <= 1
            && Math.abs(colorSprite.color.blue - 128) <= 1
            && Math.abs(colorSprite.color.alpha - 192) <= 1
            && Math.abs(colorSprite.alpha - 192 / 255) < 0.01;
        tweenManager.update(0.5);
        final colorEndOk = colorSprite.color.red == 0 && colorSprite.color.blue == 255
            && colorSprite.color.alpha == 255 && Math.abs(colorSprite.alpha - 1) < 1e-4
            && colorTween.executions == 1;
        check('ColorTween 通道/透明度插值与端点', colorMidOk && colorEndOk,
            'mid=' + colorSprite.color + ' alpha=' + colorSprite.alpha);
        colorSprite.destroy();
        tweenManager.clear();

        final linearColorSprite = new FlxSprite(0, 0);
        FlxTween.color(linearColorSprite, 1, FlxColor.BLACK, FlxColor.WHITE, {
            ease: FlxEase.linear,
            colorSpace: ColorInterpolationSpace.LINEAR
        });
        tweenManager.update(0.5);
        final linearMid = linearColorSprite.color.red;
        check('ColorTween 线性光颜色空间', linearMid > 180, 'mid=' + linearMid);
        tweenManager.clear();
        linearColorSprite.destroy();

        final pathObject = new FlxSprite(0, 0);
        final pathPoints = [FlxPoint.get(0, 0), FlxPoint.get(10, 0)];
        final pathTween = FlxTween.quadPath(pathObject, pathPoints, 1, true, {ease: FlxEase.linear});
        final pathBoundsOk = pathTween.getPointAt(-1).x == 0 && pathTween.getPointAt(0).x == 0
            && Math.abs(pathTween.getPointAt(0.5).x - 5) < 1e-4
            && Math.abs(pathTween.getPointAt(1).x - 10) < 1e-4
            && Math.isFinite(pathTween.getPointAt(Math.NaN).x)
            && Math.abs(pathTween.getPointAt(Math.POSITIVE_INFINITY).x - 10) < 1e-4;
        tweenManager.update(0.5);
        final pathMidOk = Math.abs(pathObject.x - 5) < 1e-4 && Math.isFinite(pathObject.x);
        tweenManager.clear();
        final pathPoolCleanOk = pathTween.inPool && pathTween.points.length == 0
            && !pathTween.isTweenOf(pathObject);
        check('QuadPathTween 路径边界与池清理', pathBoundsOk && pathMidOk && pathPoolCleanOk,
            'x=' + pathObject.x + ' bounds=' + pathBoundsOk + ' pool=' + pathPoolCleanOk);
        pathObject.destroy();
        for (p in pathPoints) p.put();

        final varTarget = {point: {x: 0.0}};
        final varValues:Dynamic = {};
        Reflect.setField(varValues, 'point.x', 10.0);
        final varTween = FlxTween.tween(varTarget, varValues, 1, {ease: FlxEase.linear});
        final varMatchOk = varTween.isTweenOf(varTarget, 'point.x');
        tweenManager.update(0.5);
        final varMidOk = Math.abs(varTarget.point.x - 5) < 1e-4;
        tweenManager.clear();
        final varClearOk = !varTween.isTweenOf(varTarget) && varTween.inPool;
        check('VarTween 点路径缓存/查询/目标清理', varMatchOk && varMidOk && varClearOk,
            'x=' + varTarget.point.x + ' match=' + varMatchOk + ' clear=' + varClearOk);
        VarTween.clearPathCache();

        final poolSprite = new FlxSprite(0, 0);
        final poolTween = FlxTween.tween(poolSprite, {x: 10}, 0.1, {
            ease: FlxEase.linear,
            onComplete: function(_:FlxTween) {}
        });
        tweenManager.update(0.1);
        final poolCleanOk = poolTween.inPool && poolTween.manager == null && poolTween.onComplete == null
            && poolTween.ease == null && !poolTween.isTweenOf(poolSprite) && tweenManager.length == 0;
        final poolSizeBeforeDuplicate = tweenManager.poolSize;
        poolTween.cancel();
        poolTween.destroy();
        tweenManager.remove(poolTween);
        poolTween.start();
        poolTween.cancel();
        final noDuplicatePoolOk = tweenManager.poolSize == poolSizeBeforeDuplicate && poolTween.inPool;
        check('FlxTween 池回收彻底清理/无重复入池', poolCleanOk && noDuplicatePoolOk,
            'clean=' + poolCleanOk + ' pool=' + tweenManager.poolSize + ' inPool=' + poolTween.inPool);

        tweenManager.clear();
        tweenManager.clearPool();
        tweenManager.resetPoolStats();
        final dupTween = FlxTween.num(0, 1, 1, {ease: FlxEase.linear}, null);
        tweenManager.remove(dupTween);
        tweenManager.remove(dupTween);
        dupTween.destroy();
        tweenManager.clear();
        check('FlxTween 同对象重复回收防护',
            dupTween.inPool && tweenManager.poolSize == 1 && tweenManager.poolReturnCount == 1,
            'pool=' + tweenManager.poolSize + ' returns=' + tweenManager.poolReturnCount);

        tweenManager.clear();
        tweenManager.clearPool();
        final chainFirst = FlxTween.num(0, 1, 1, {ease: FlxEase.linear}, null);
        var chainSecondRan = false;
        final chainSecond = FlxTween.num(0, 1, 1, {ease: FlxEase.linear}, _ -> chainSecondRan = true);
        chainFirst.then(chainSecond);
        chainFirst.cancel();
        tweenManager.update(0.5);
        final chainCancelOk = tweenManager.length == 0 && !chainSecondRan
            && chainFirst.inPool && chainSecond.inPool;
        check('链式 Tween 取消不启动后续且清理引用', chainCancelOk,
            'len=' + tweenManager.length + ' secondRan=' + chainSecondRan
                + ' firstPool=' + chainFirst.inPool + ' secondPool=' + chainSecond.inPool);

        tweenManager.clear();
        tweenManager.clearPool();
        final chainTarget = new FlxSprite(0, 0);
        final chainA = FlxTween.tween(chainTarget, {x: 10}, 0.5, {ease: FlxEase.linear});
        final chainB = FlxTween.tween(chainTarget, {x: 20}, 0.5, {ease: FlxEase.linear});
        chainA.then(chainB);
        tweenManager.update(0.5);
        final chainStepOk = Math.abs(chainTarget.x - 10) < 1e-4;
        tweenManager.update(0.5);
        final chainDoneOk = Math.abs(chainTarget.x - 20) < 1e-4 && tweenManager.length == 0
            && chainA.inPool && chainB.inPool;
        check('链式 Tween 完整执行并回收', chainStepOk && chainDoneOk,
            'x=' + chainTarget.x + ' len=' + tweenManager.length + ' a=' + chainA.inPool + ' b=' + chainB.inPool);
        chainTarget.destroy();

        tweenManager.clear();
        tweenManager.clearPool();
        final pendingFirst = FlxTween.num(0, 1, 1, {ease: FlxEase.linear}, null);
        final pendingSecond = FlxTween.num(0, 1, 1, {ease: FlxEase.linear}, null);
        pendingFirst.then(pendingSecond);
        pendingSecond.cancel();
        final pendingCancelImmediateOk = pendingSecond.inPool && tweenManager.length == 1;
        tweenManager.update(1);
        check('链式待执行项单独取消后不残留/不启动',
            pendingCancelImmediateOk && pendingFirst.inPool && tweenManager.length == 0,
            'immediate=' + pendingCancelImmediateOk + ' len=' + tweenManager.length);

        tweenManager.clear();
        tweenManager.clearPool();
        final persistChainA = FlxTween.num(0, 1, 0.5, {ease: FlxEase.linear, type: FlxTweenType.PERSIST}, null);
        final persistChainB = FlxTween.num(0, 1, 0.5, {ease: FlxEase.linear}, null);
        persistChainA.then(persistChainB);
        tweenManager.update(0.5);
        final persistChainStartedOk = persistChainB.active && tweenManager.length == 2;
        persistChainA.cancelChain();
        check('cancelChain 取消持久根及已启动后续补间',
            persistChainStartedOk && tweenManager.length == 0 && persistChainA.inPool && persistChainB.inPool,
            'started=' + persistChainStartedOk + ' len=' + tweenManager.length);

        tweenManager.clear();
        tweenManager.clearPool();
        tweenManager.resetPoolStats();
        final errorCountBefore = tweenManager.callbackErrorCount;
        var callbackThrowCaught = false;
        var goodCompleteCount = 0;
        final throwingTween = FlxTween.num(0, 1, 0.1, {
            ease: FlxEase.linear,
            onComplete: function(_:FlxTween) throw 'tween-boom'
        }, null);
        final goodTween = FlxTween.num(0, 1, 0.1, {
            ease: FlxEase.linear,
            onComplete: function(_:FlxTween) goodCompleteCount++
        }, null);
        try {
            tweenManager.update(0.1);
        } catch (error:Dynamic) {
            callbackThrowCaught = true;
        }
        final afterThrowOk = callbackThrowCaught && goodCompleteCount == 1
            && throwingTween.inPool && !tweenManager.isUpdating
            && tweenManager.callbackErrorCount > errorCountBefore
            && tweenManager.lastCallbackError != null;
        final nextGoodTween = FlxTween.num(0, 1, 0.1, {ease: FlxEase.linear}, v -> {});
        tweenManager.update(0.1);
        check('FlxTween 回调异常后管理器继续更新',
            afterThrowOk && goodTween.inPool && nextGoodTween.inPool && tweenManager.length == 0,
            'caught=' + callbackThrowCaught + ' good=' + goodCompleteCount + ' updating=' + tweenManager.isUpdating);
        tweenManager.clear();

        tweenManager.clearPool();
        final multiErrorStart = tweenManager.callbackErrorCount;
        var multiFirstCalled = 0;
        var multiSecondCalled = 0;
        var multiGoodCalled = 0;
        final multiThrowA = FlxTween.num(0, 1, 0.1, {
            ease: FlxEase.linear,
            onComplete: function(_:FlxTween) {
                multiFirstCalled++;
                throw 'first-complete-boom';
            }
        }, null);
        final multiThrowB = FlxTween.num(0, 1, 0.1, {
            ease: FlxEase.linear,
            onComplete: function(_:FlxTween) {
                multiSecondCalled++;
                throw 'second-complete-boom';
            }
        }, null);
        final multiGood = FlxTween.num(0, 1, 0.1, {
            ease: FlxEase.linear,
            onComplete: function(_:FlxTween) multiGoodCalled++
        }, null);
        var multiCaught:Dynamic = null;
        try {
            tweenManager.update(0.1);
        } catch (error:Dynamic) {
            multiCaught = error;
        }
        final multiOk = multiCaught != null && Std.string(multiCaught).indexOf('first-complete-boom') >= 0
            && multiFirstCalled == 1 && multiSecondCalled == 1 && multiGoodCalled == 1
            && multiThrowA.inPool && multiThrowB.inPool && multiGood.inPool
            && tweenManager.length == 0 && !tweenManager.isUpdating
            && tweenManager.callbackErrorCount == multiErrorStart + 2;
        var multiNextDone = 0;
        final multiNext = FlxTween.num(0, 1, 0.1, {
            ease: FlxEase.linear,
            onComplete: function(_:FlxTween) multiNextDone++
        }, null);
        tweenManager.update(0.1);
        check('FlxTweenManager 多完成回调异常清理与状态恢复',
            multiOk && multiNextDone == 1 && multiNext.inPool && tweenManager.length == 0,
            'caught=' + multiCaught + ' first=' + multiFirstCalled + ' second=' + multiSecondCalled
                + ' good=' + multiGoodCalled + ' errors=' + (tweenManager.callbackErrorCount - multiErrorStart)
                + ' next=' + multiNextDone);
        tweenManager.clear();

        tweenManager.clearPool();
        final pendingCancelTarget = FlxTween.num(0, 1, 1, {ease: FlxEase.linear}, null);
        var cancelOnCompleteCount = 0;
        final cancelOnCompleteThrow = FlxTween.num(0, 1, 0.1, {
            ease: FlxEase.linear,
            onComplete: function(_:FlxTween) {
                cancelOnCompleteCount++;
                pendingCancelTarget.cancel();
                throw 'cancel-complete-boom';
            }
        }, null);
        var cancelCompleteCaught = false;
        try {
            tweenManager.update(0.1);
        } catch (_:Dynamic) {
            cancelCompleteCaught = true;
        }
        check('FlxTweenManager 完成回调异常仍压缩待移除项',
            cancelCompleteCaught && cancelOnCompleteCount == 1 && pendingCancelTarget.inPool
                && cancelOnCompleteThrow.inPool && tweenManager.length == 0 && !tweenManager.isUpdating,
            'caught=' + cancelCompleteCaught + ' cancel=' + cancelOnCompleteCount
                + ' len=' + tweenManager.length + ' updating=' + tweenManager.isUpdating);
        tweenManager.clear();

        var updateThrowCalls = 0;
        var updateOtherValue = 0.0;
        final updateThrowTween = FlxTween.num(0, 10, 1, {
            ease: FlxEase.linear,
            onUpdate: function(_:FlxTween) {
                updateThrowCalls++;
                throw 'update-boom';
            }
        }, null);
        final updateOtherTween = FlxTween.num(0, 10, 1, {ease: FlxEase.linear}, v -> updateOtherValue = v);
        var updateThrowCaught = false;
        try {
            tweenManager.update(0.5);
        } catch (error:Dynamic) {
            updateThrowCaught = true;
        }
        final updateBatchOk = updateThrowCaught && updateThrowCalls == 1
            && Math.abs(updateThrowTween.value - 5) < 1e-4
            && Math.abs(updateOtherValue - 5) < 1e-4 && !tweenManager.isUpdating;
        var secondUpdateCaught = false;
        try {
            tweenManager.update(0.5);
        } catch (error:Dynamic) {
            secondUpdateCaught = true;
        }
        check('FlxTween onUpdate 异常隔离且状态推进', updateBatchOk && !secondUpdateCaught
            && tweenManager.length == 0 && updateThrowTween.inPool && updateOtherTween.inPool,
            'caught=' + updateThrowCaught + ' other=' + updateOtherValue + ' len=' + tweenManager.length);
        tweenManager.clear();

        tweenManager.clearPool();
        var startThrowCalls = 0;
        var startThrowCaught = false;
        var startOtherValue = 0.0;
        final startThrowTween = FlxTween.num(0, 10, 1, {
            onStart: function(_:FlxTween) {
                startThrowCalls++;
                throw 'start-boom';
            }
        }, null);
        final startOtherTween = FlxTween.num(0, 10, 1, {ease: FlxEase.linear}, v -> startOtherValue = v);
        try {
            tweenManager.update(0.5);
        } catch (error:Dynamic) {
            startThrowCaught = true;
        }
        final startBatchOk = startThrowCaught && startThrowCalls == 1
            && Math.abs(startThrowTween.value - 5) < 1e-4
            && Math.abs(startOtherValue - 5) < 1e-4 && !tweenManager.isUpdating;
        tweenManager.clear();
        check('FlxTween onStart 异常隔离', startBatchOk && startThrowTween.inPool && startOtherTween.inPool,
            'caught=' + startThrowCaught + ' others=' + startOtherValue);

        tweenManager.clear();
        tweenManager.clearPool();
        var clearCallbackCalls = 0;
        final clearTrigger = FlxTween.num(0, 1, 1, {
            ease: FlxEase.linear,
            onUpdate: function(_:FlxTween) {
                clearCallbackCalls++;
                tweenManager.clear();
            }
        }, null);
        final clearOther = FlxTween.num(0, 1, 1, {ease: FlxEase.linear}, null);
        tweenManager.update(0.5);
        check('TweenManager update 回调内 clear 安全',
            clearCallbackCalls == 1 && tweenManager.length == 0 && !tweenManager.isUpdating
                && clearTrigger.inPool && clearOther.inPool,
            'calls=' + clearCallbackCalls + ' len=' + tweenManager.length + ' updating=' + tweenManager.isUpdating);
        tweenManager.clear();

        var cancelCallbackCalls = 0;
        final cancelSelfTween = FlxTween.num(0, 1, 1, {
            ease: FlxEase.linear,
            onUpdate: function(t:FlxTween) {
                cancelCallbackCalls++;
                t.cancel();
            }
        }, null);
        tweenManager.update(0.5);
        check('FlxTween 回调内取消立即从管理器移除',
            cancelCallbackCalls == 1 && tweenManager.length == 0
                && cancelSelfTween.inPool && !tweenManager.isUpdating,
            'calls=' + cancelCallbackCalls + ' len=' + tweenManager.length + ' pool=' + cancelSelfTween.inPool);

        tweenManager.clear();
        tweenManager.clearPool();
        final forEachA = FlxTween.num(0, 1, 1, {ease: FlxEase.linear}, null);
        final forEachB = FlxTween.num(0, 1, 1, {ease: FlxEase.linear}, null);
        final forEachC = FlxTween.num(0, 1, 1, {ease: FlxEase.linear}, null);
        var forEachVisited = 0;
        tweenManager.forEach(function(t:FlxTween) {
            forEachVisited++;
            if (t == forEachA) forEachB.cancel();
        });
        check('TweenManager forEach 遍历安全', forEachVisited == 2 && forEachB.inPool && forEachC.active,
            'visited=' + forEachVisited + ' bPool=' + forEachB.inPool);
        final activeToggleTween = FlxTween.num(0, 1, 1, {ease: FlxEase.linear}, null);
        activeToggleTween.active = false;
        check('FlxTween active=false 同步移除', !activeToggleTween.active
            && activeToggleTween.inPool && !tweenManager.containsTweensOf(activeToggleTween),
            'active=' + activeToggleTween.active + ' pool=' + activeToggleTween.inPool);
        tweenManager.clear();
        tweenManager.clearPool();

        // Timer governance
        FlxTimer.cancelAll();
        FlxTimer.globalManager.clearPool();
        FlxTimer.globalManager.resetPoolStats();
        FlxTimer.globalManager.paused = false;
        FlxTimer.globalManager.timeScale = 1;
        var precisionTicks = 0;
        final precisionTimer = FlxTimer.wait(1.0, _ -> precisionTicks++, 1);
        for (i in 0...10) FlxTimer.updateAll(0.1);
        final timerPrecisionOk = precisionTicks == 1 && precisionTimer.finished
            && FlxTimer.activeCount == 0 && precisionTimer.pooled;
        check('FlxTimer 浮点累加精度', timerPrecisionOk,
            'ticks=' + precisionTicks + ' active=' + FlxTimer.activeCount);

        var loopBoundaryTicks = 0;
        final loopBoundaryTimer = FlxTimer.wait(0.1, _ -> loopBoundaryTicks++, 3);
        FlxTimer.updateAll(0.25);
        final loopHalfOk = loopBoundaryTicks == 2 && loopBoundaryTimer.loopsDone == 2
            && !loopBoundaryTimer.finished;
        FlxTimer.updateAll(0.05);
        final loopEndOk = loopBoundaryTicks == 3 && loopBoundaryTimer.finished
            && loopBoundaryTimer.loopsDone == 3 && loopBoundaryTimer.pooled;
        check('FlxTimer 多循环边界与回收', loopHalfOk && loopEndOk,
            'ticks=' + loopBoundaryTicks + ' loops=' + loopBoundaryTimer.loopsDone);

        var zeroTimerTicks = 0;
        final zeroTimer = FlxTimer.wait(0, _ -> zeroTimerTicks++, 2);
        FlxTimer.updateAll(0);
        final zeroFirstOk = zeroTimerTicks == 1 && zeroTimer.loopsDone == 1 && !zeroTimer.finished;
        FlxTimer.updateAll(0);
        final zeroSecondOk = zeroTimerTicks == 2 && zeroTimer.finished && zeroTimer.pooled;
        check('FlxTimer 零时长首帧单循环', zeroFirstOk && zeroSecondOk, 'ticks=' + zeroTimerTicks);

        FlxTimer.cancelAll();
        FlxTimer.globalManager.clearPool();
        FlxTimer.globalManager.resetPoolStats();
        final timerPoolA = FlxTimer.wait(0.1, _ -> {}, 1);
        FlxTimer.updateAll(0.1);
        final timerPoolSize = FlxTimer.globalManager.poolSize;
        timerPoolA.cancel();
        timerPoolA.destroy();
        FlxTimer.globalManager.recycleTimer(timerPoolA);
        final timerNoDupOk = FlxTimer.globalManager.poolSize == timerPoolSize && timerPoolA.pooled;
        final timerRestartPooled = timerPoolA;
        var timerRestartTicks = 0;
        timerRestartPooled.start(0.1, _ -> timerRestartTicks++, 1);
        final timerUnpoolOk = !timerRestartPooled.pooled && FlxTimer.globalManager.poolSize == timerPoolSize - 1;
        FlxTimer.globalManager.update(0.1);
        check('FlxTimerManager 对象池去重/取出复用',
            timerNoDupOk && timerUnpoolOk && timerRestartTicks == 1 && timerRestartPooled.pooled,
            'pool=' + FlxTimer.globalManager.poolSize + ' ticks=' + timerRestartTicks);

        FlxTimer.cancelAll();
        FlxTimer.globalManager.clearPool();
        FlxTimer.globalManager.resetPoolStats();
        var timerThrowCaught = false;
        var timerAfterThrowTicks = 0;
        final timerThrower = FlxTimer.wait(0.1, _ -> throw 'timer-boom', 1);
        final timerAfterThrower = FlxTimer.wait(0.1, _ -> timerAfterThrowTicks++, 1);
        try {
            FlxTimer.updateAll(0.1);
        } catch (error:Dynamic) {
            timerThrowCaught = true;
        }
        final timerThrowBatchOk = timerThrowCaught && timerAfterThrowTicks == 1
            && timerThrower.pooled && timerAfterThrower.pooled && FlxTimer.activeCount == 0;
        var timerNextTicks = 0;
        final timerNext = FlxTimer.wait(0.1, _ -> timerNextTicks++, 1);
        FlxTimer.updateAll(0.1);
        check('FlxTimer 回调异常后批量继续并清理',
            timerThrowBatchOk && timerNextTicks == 1 && timerNext.finished,
            'caught=' + timerThrowCaught + ' after=' + timerAfterThrowTicks + ' next=' + timerNextTicks);
        FlxTimer.cancelAll();
        FlxTimer.globalManager.clearPool();

        // Transition lifecycle
        FlxTransitionableState.skipNextTransIn = false;
        FlxTransitionableState.skipNextTransOut = false;
        final transitionState = new FlxTransitionableState();
        var transitionFinishCallbacks = 0;
        transitionState.finishCallback = function() transitionFinishCallbacks++;
        FlxTransitionableState.skipNextTransIn = true;
        transitionState.create();
        transitionState.onEnter();
        final transInOk = FlxTransitionableState.skipNextTransIn == false
            && transitionState.transitionedIn && !transitionState.transitioningIn
            && transitionState.lastTransitionSkippedIn == true
            && transitionFinishCallbacks == 1 && transitionState.finishCallback == null;
        FlxTransitionableState.skipNextTransOut = true;
        transitionState.onExit();
        final transOutOk = FlxTransitionableState.skipNextTransOut == false
            && transitionState.transitionedOut && !transitionState.transitioningOut
            && transitionState.lastTransitionSkippedOut == true
            && transitionFinishCallbacks == 1;
        transitionState.finishCallback = function() transitionFinishCallbacks++;
        transitionState.onEnter();
        final transReenterOk = transitionState.transitionedIn && transitionFinishCallbacks == 2
            && transitionState.finishCallback == null;
        final pendingFinishCallback = function() transitionFinishCallbacks += 100;
        transitionState.finishCallback = pendingFinishCallback;
        transitionState.destroy();
        check('FlxTransitionableState 过渡/跳过标记/重入生命周期',
            transInOk && transOutOk && transReenterOk && transitionFinishCallbacks == 2
                && transitionState.finishCallback == null,
            'callbacks=' + transitionFinishCallbacks + ' in=' + transInOk + ' out=' + transOutOk
                + ' reenter=' + transReenterOk);

        FlxTransitionableState.skipNextTransIn = false;
        FlxTransitionableState.skipNextTransOut = false;

        // ------------------------------------------------- FlxBar 数值驱动增量绘制
        final barParent:Dynamic = {hp: 100.0};
        final bar = new FlxBar(0, 0, FlxBar.LEFT_TO_RIGHT, 20, 5, barParent, 'hp', 0, 100);
        final barPixels = bar.pixels;
        final barInitialFull = barPixels != null && barPixels.width == 20 && barPixels.height == 5
            && barPixels.getPixel(0, 0) == 0xFFFFFFFF && barPixels.getPixel(19, 4) == 0xFFFFFFFF
            && bar.value == 100 && Math.abs(bar.percent - 1) < 1e-6;
        final barRevFull = barPixels.revision;
        final barTexRevFull = bar.textureRevision;
        final barSyncFull = FlxSprite.textureSyncCount;
        bar.updateBar();
        bar.update(0);
        final barNoChangeOk = bar.pixels == barPixels && bar.pixels.revision == barRevFull
            && bar.textureRevision == barTexRevFull && FlxSprite.textureSyncCount == barSyncFull;
        barParent.hp = 50.0;
        bar.update(0);
        final barHalfRev = bar.pixels.revision;
        final barHalfTexRev = bar.textureRevision;
        final barHalfOk = bar.pixels == barPixels && barHalfRev != barRevFull
            && barHalfTexRev != barTexRevFull && FlxSprite.textureSyncCount > barSyncFull
            && bar.value == 50 && bar.pixels.getPixel(0, 0) == 0xFFFFFFFF
            && bar.pixels.getPixel(9, 4) == 0xFFFFFFFF
            && bar.pixels.getPixel(10, 0) == 0xFF000000
            && bar.pixels.getPixel(19, 4) == 0xFF000000;
        bar.updateBar();
        bar.update(0);
        final barStillHalfOk = bar.pixels.revision == barHalfRev;
        barParent.hp = 25.0;
        bar.update(0);
        final barQuarterRev = bar.pixels.revision;
        final barQuarterOk = barQuarterRev != barHalfRev
            && bar.pixels.getPixel(4, 0) == 0xFFFFFFFF
            && bar.pixels.getPixel(5, 0) == 0xFF000000
            && bar.pixels.getPixel(9, 0) == 0xFF000000
            && bar.pixels.getPixel(10, 0) == 0xFF000000;
        barParent.hp = 25.0;
        bar.updateBar();
        final barSameValueOk = bar.pixels.revision == barQuarterRev
            && bar.pixels.getPixel(6, 0) == 0xFF000000;
        barParent.hp = 80.0;
        bar.updateBar();
        final barGrowOk = bar.pixels.revision != barQuarterRev
            && bar.pixels.getPixel(0, 0) == 0xFFFFFFFF
            && bar.pixels.getPixel(15, 4) == 0xFFFFFFFF
            && bar.pixels.getPixel(16, 0) == 0xFF000000
            && bar.pixels.getPixel(19, 0) == 0xFF000000;
        check('FlxBar 数值变化增量更新且不重复重建',
            barInitialFull && barNoChangeOk && barHalfOk && barStillHalfOk && barQuarterOk && barSameValueOk && barGrowOk,
            'full=' + barInitialFull + ' noChange=' + barNoChangeOk + ' half=' + barHalfOk
                + ' still=' + barStillHalfOk + ' quarter=' + barQuarterOk + ' grow=' + barGrowOk);
        bar.destroy();

        final intParent:Dynamic = {stage: 2};
        final intBar = new FlxBar(0, 0, FlxBar.LEFT_TO_RIGHT, 20, 4, intParent, 'stage', 0, 10);
        final intInitialOk = intBar.value == 2
            && intBar.pixels.getPixel(3, 0) == 0xFFFFFFFF
            && intBar.pixels.getPixel(4, 0) == 0xFF000000;
        intParent.stage = 7;
        intBar.updateBar();
        final intUpdateOk = intBar.value == 7
            && intBar.pixels.getPixel(13, 3) == 0xFFFFFFFF
            && intBar.pixels.getPixel(14, 0) == 0xFF000000;
        check('FlxBar 整数父字段读取/更新', intInitialOk && intUpdateOk,
            'initial=' + intInitialOk + ' update=' + intUpdateOk);
        intBar.destroy();

        final manualBar = new FlxBar(0, 0, FlxBar.LEFT_TO_RIGHT, 20, 4, null, '', 0, 10);
        manualBar.value = 5;
        final manualHalfRev = manualBar.pixels.revision;
        final manualHalfOk = manualBar.pixels.getPixel(0, 0) == 0xFFFFFFFF
            && manualBar.pixels.getPixel(9, 3) == 0xFFFFFFFF
            && manualBar.pixels.getPixel(10, 0) == 0xFF000000;
        manualBar.value = 5;
        final manualSameOk = manualBar.pixels.revision == manualHalfRev;
        manualBar.value = 2;
        final manualQuarterOk = manualBar.pixels.revision != manualHalfRev
            && manualBar.pixels.getPixel(3, 0) == 0xFFFFFFFF
            && manualBar.pixels.getPixel(4, 0) == 0xFF000000
            && manualBar.pixels.getPixel(9, 0) == 0xFF000000;
        check('FlxBar 手动 value 驱动绘制/重复赋值不重绘',
            manualHalfOk && manualSameOk && manualQuarterOk,
            'half=' + manualHalfOk + ' same=' + manualSameOk + ' quarter=' + manualQuarterOk);
        manualBar.destroy();

        final rightBar = new FlxBar(0, 0, FlxBar.RIGHT_TO_LEFT, 10, 4, null, '', 0, 100);
        rightBar.value = 50;
        final rightHalfOk = rightBar.pixels.getPixel(0, 0) == 0xFF000000
            && rightBar.pixels.getPixel(4, 0) == 0xFF000000
            && rightBar.pixels.getPixel(5, 3) == 0xFFFFFFFF
            && rightBar.pixels.getPixel(9, 3) == 0xFFFFFFFF;
        rightBar.value = 20;
        final rightLowOk = rightBar.pixels.getPixel(6, 0) == 0xFF000000
            && rightBar.pixels.getPixel(7, 0) == 0xFF000000
            && rightBar.pixels.getPixel(8, 3) == 0xFFFFFFFF
            && rightBar.pixels.getPixel(9, 3) == 0xFFFFFFFF;
        rightBar.value = 70;
        final rightHighOk = rightBar.pixels.getPixel(2, 0) == 0xFF000000
            && rightBar.pixels.getPixel(3, 0) == 0xFFFFFFFF
            && rightBar.pixels.getPixel(6, 0) == 0xFFFFFFFF
            && rightBar.pixels.getPixel(7, 0) == 0xFFFFFFFF
            && rightBar.pixels.getPixel(8, 3) == 0xFFFFFFFF;
        check('FlxBar RIGHT_TO_LEFT 差异条带更新', rightHalfOk && rightLowOk && rightHighOk,
            'half=' + rightHalfOk + ' low=' + rightLowOk + ' high=' + rightHighOk);
        rightBar.destroy();

        final verticalBar = new FlxBar(0, 0, FlxBar.BOTTOM_TO_TOP, 4, 10, null, '', 0, 100);
        verticalBar.value = 30;
        final verticalLowOk = verticalBar.pixels.getPixel(0, 6) == 0xFF000000
            && verticalBar.pixels.getPixel(0, 7) == 0xFFFFFFFF
            && verticalBar.pixels.getPixel(3, 9) == 0xFFFFFFFF;
        verticalBar.value = 60;
        final verticalHighOk = verticalBar.pixels.getPixel(0, 3) == 0xFF000000
            && verticalBar.pixels.getPixel(0, 4) == 0xFFFFFFFF
            && verticalBar.pixels.getPixel(0, 7) == 0xFFFFFFFF
            && verticalBar.pixels.getPixel(3, 9) == 0xFFFFFFFF;
        verticalBar.value = 20;
        final verticalShrinkOk = verticalBar.pixels.getPixel(0, 4) == 0xFF000000
            && verticalBar.pixels.getPixel(0, 7) == 0xFF000000
            && verticalBar.pixels.getPixel(0, 8) == 0xFFFFFFFF
            && verticalBar.pixels.getPixel(3, 9) == 0xFFFFFFFF;
        check('FlxBar BOTTOM_TO_TOP 差异条带更新',
            verticalLowOk && verticalHighOk && verticalShrinkOk,
            'low=' + verticalLowOk + ' high=' + verticalHighOk + ' shrink=' + verticalShrinkOk);
        verticalBar.destroy();

        final quantBar = new FlxBar(0, 0, FlxBar.LEFT_TO_RIGHT, 20, 4, null, '', 0, 10);
        quantBar.value = 5.5;
        quantBar.numDivisions = 10;
        final quantBaseRev = quantBar.pixels.revision;
        final quantBaseOk = quantBar.pixels.getPixel(9, 0) == 0xFFFFFFFF
            && quantBar.pixels.getPixel(10, 0) == 0xFF000000;
        quantBar.value = 5.9;
        final quantNoopOk = quantBar.pixels.revision == quantBaseRev
            && quantBar.pixels.getPixel(9, 0) == 0xFFFFFFFF
            && quantBar.pixels.getPixel(10, 0) == 0xFF000000;
        quantBar.value = 6.1;
        final quantStepOk = quantBar.pixels.revision != quantBaseRev
            && quantBar.pixels.getPixel(10, 0) == 0xFFFFFFFF
            && quantBar.pixels.getPixel(11, 0) == 0xFFFFFFFF
            && quantBar.pixels.getPixel(12, 0) == 0xFF000000;
        check('FlxBar numDivisions 量化后仅在像素变化时重绘',
            quantBaseOk && quantNoopOk && quantStepOk,
            'base=' + quantBaseOk + ' noop=' + quantNoopOk + ' step=' + quantStepOk);
        quantBar.destroy();

        final recolorBar = new FlxBar(0, 0, FlxBar.LEFT_TO_RIGHT, 10, 4, null, '', 0, 10);
        recolorBar.value = 5;
        final recolorBitmap = recolorBar.pixels;
        recolorBar.createFilledBar(0xFFFF0000, 0xFF0000FF);
        final recolorRev = recolorBar.pixels.revision;
        final recolorOk = recolorBar.pixels == recolorBitmap
            && recolorBar.pixels.getPixel(0, 0) == 0xFFFF0000
            && recolorBar.pixels.getPixel(4, 0) == 0xFFFF0000
            && recolorBar.pixels.getPixel(5, 0) == 0xFF0000FF
            && recolorBar.pixels.getPixel(9, 3) == 0xFF0000FF;
        recolorBar.createFilledBar(0xFFFF0000, 0xFF0000FF);
        final recolorNoopOk = recolorBar.pixels.revision == recolorRev;
        recolorBar.setRange(0, 20);
        final recolorRangeOk = recolorBar.pixels.revision != recolorRev
            && recolorBar.pixels.getPixel(2, 0) == 0xFFFF0000
            && recolorBar.pixels.getPixel(3, 0) == 0xFF0000FF;
        check('FlxBar createFilledBar 复用时序/改色/范围更新',
            recolorOk && recolorNoopOk && recolorRangeOk,
            'recolor=' + recolorOk + ' noop=' + recolorNoopOk + ' range=' + recolorRangeOk);
        recolorBar.destroy();

        // ---------------------------------------------------- util/ 治理
        final concatInput:Array<Array<Int>> = [[1, 2], null, [3]];
        final concatResult = FlxArrayUtil.concat(concatInput);
        final copyTarget = [9];
        final copyResult = FlxArrayUtil.copy([1, 2, 3], copyTarget);
        final ensureTarget = [1, 2];
        final ensureLength = FlxArrayUtil.ensureLength(ensureTarget, 4, 9);
        final shrinkLength = FlxArrayUtil.ensureLength(ensureTarget, 2, 0);
        final nullFilter = FlxArrayUtil.filter([1, 2, 3], null);
        FlxArrayUtil.swap(ensureTarget, -1, 99);
        check('Util FlxArrayUtil 复制/扩容/过滤',
            concatResult.length == 3 && concatResult[0] == 1 && concatResult[2] == 3
                && copyResult == copyTarget && copyTarget.length == 3 && copyTarget[2] == 3
                && ensureLength == 4 && ensureTarget[3] == 9 && shrinkLength == 4
                && nullFilter.length == 0 && ensureTarget.length == 4,
            'concat=' + concatResult.length + ' ensure=' + ensureLength + ' filter=' + nullFilter.length);

        final touchRectA = FlxCollision.rectToPolygon(0, 0, 10, 10);
        final touchRectB = FlxCollision.rectToPolygon(10, 0, 10, 10);
        final concavePoly:Array<FlxPoint> = [new FlxPoint(0, 0), new FlxPoint(10, 0), new FlxPoint(10, 10),
            new FlxPoint(5, 5), new FlxPoint(0, 10)];
        final collinearPoly:Array<FlxPoint> = [new FlxPoint(0, 0), new FlxPoint(5, 5), new FlxPoint(10, 10)];
        check('Util FlxCollision 有限性/接触边界/SAT',
            !FlxCollision.aabbRectsOverlap(Math.NaN, 0, 10, 10, 0, 0, 10, 10)
                && !FlxCollision.aabbRectsOverlap(0, 0, Math.POSITIVE_INFINITY, 10, 0, 0, 10, 10)
                && FlxCollision.circleVsCircle(1e200, 0, 5e189, 1e200 + 1e190, 0, 5e189)
                && !FlxCollision.circleVsCircle(1e200, 0, 5e189, 1e200 + 2e190, 0, 5e189)
                && FlxCollision.polygonOverlap(touchRectA, touchRectB)
                && FlxCollision.polygonPointOverlap(touchRectA, 10, 10)
                && !FlxCollision.isValidPolygon(concavePoly) && !FlxCollision.isValidPolygon(collinearPoly)
                && FlxCollision.polygonCircleOverlap(touchRectA, 15, 5, 5)
                && !FlxCollision.polygonCircleOverlap(touchRectA, 15.1, 5, 5),
            'touch=' + FlxCollision.polygonOverlap(touchRectA, touchRectB) + ' concave=' + FlxCollision.isValidPolygon(concavePoly));

        final parsedColor = FlxColor.fromString('#3F000011');
        final namedColor = FlxColor.fromString('red');
        final hsbNeg = FlxColor.fromHSB(-30, 1, 1);
        final hsbWrap = FlxColor.fromHSB(330, 1, 1);
        final hslGreen = FlxColor.fromHSL(120, 1, 0.5);
        final alphaFloatColor = FlxColor.fromRGBFloat(1, 0, 0, 0.5);
        final alphaByteColor = FlxColor.fromHSB(0, 1, 1, 128);
        check('Util FlxColor 解析/颜色空间/RGBA',
            FlxColor.fromString(null) == null && parsedColor != null && parsedColor.alpha == 0x3F
                && parsedColor.red == 0 && parsedColor.green == 0 && parsedColor.blue == 0x11
                && namedColor != null && namedColor == FlxColor.RED && hsbNeg == hsbWrap && hslGreen == FlxColor.LIME
                && FlxColor.BLACK.saturation == 0 && FlxColor.BLACK.cyan == 0 && FlxColor.BLACK.magenta == 0
                && FlxColor.BLACK.yellow == 0 && alphaFloatColor.alpha == 128 && alphaByteColor.alpha == 128
                && FlxColor.interpolate(FlxColor.RED, FlxColor.BLUE, Math.NaN) == FlxColor.RED
                && FlxColor.gradient(FlxColor.RED, FlxColor.BLUE, 0).length == 0,
            'parsed=' + parsedColor + ' alpha=' + alphaFloatColor.alpha + '/' + alphaByteColor.alpha);

        final destroySelf = new SmokeDestroyable();
        final destroyOther = new SmokeDestroyable();
        final destroyArrayProbe = [destroySelf, destroyOther];
        destroySelf.onDestroy = () -> destroyArrayProbe.remove(destroySelf);
        FlxDestroyUtil.destroyArray(destroyArrayProbe);
        final destroyOnce = new SmokeDestroyable();
        final destroyReturn = FlxDestroyUtil.destroy(destroyOnce);
        final destroyAgain = FlxDestroyUtil.destroyIfNeeded(destroyOnce);
        check('Util FlxDestroyUtil 重复/重入销毁',
            destroyReturn == null && destroyOnce.destroyCount == 1 && !destroyAgain
                && destroySelf.destroyCount == 1 && destroyOther.destroyCount == 1 && destroyArrayProbe.length == 1,
            'self=' + destroySelf.destroyCount + ' other=' + destroyOther.destroyCount
                + ' once=' + destroyOnce.destroyCount);

        final putPool = new FlxPool<FlxPoint>(() -> new FlxPoint(0, 0), 2);
        final poolP1 = new FlxPoint(1, 1);
        final poolP2 = new FlxPoint(2, 2);
        final poolP3 = new FlxPoint(3, 3);
        final putOk1 = putPool.put(poolP1);
        final putOk2 = putPool.put(poolP2);
        final putFull = putPool.put(poolP3);
        final putDup = putPool.put(poolP1);
        final shrinkPool = new FlxPool<FlxPoint>(() -> new FlxPoint(0, 0), 0);
        shrinkPool.put(new FlxPoint(1, 0));
        shrinkPool.put(new FlxPoint(2, 0));
        shrinkPool.put(new FlxPoint(3, 0));
        shrinkPool.maxSize = 1;
        final sharedFactoryPoint = new FlxPoint(7, 7);
        var sharedFactoryCalls = 0;
        var reentrantPool:FlxPool<FlxPoint> = null;
        reentrantPool = new FlxPool<FlxPoint>(() -> {
            sharedFactoryCalls++;
            reentrantPool.put(sharedFactoryPoint);
            return sharedFactoryPoint;
        }, 0);
        final reentrantPoint = reentrantPool.get();
        check('Util FlxPool 上限/重复/重入工厂',
            putOk1 && putOk2 && !putFull && !putDup && putPool.poolSize == 2 && putPool.discardCount == 1
                && putPool.duplicatePutCount == 1 && shrinkPool.poolSize == 1
                && reentrantPoint == sharedFactoryPoint && sharedFactoryCalls == 1 && reentrantPool.poolSize == 0
                && reentrantPool.createCount == 1,
            'pool=' + putPool.poolSize + ' discard=' + putPool.discardCount + ' dup=' + putPool.duplicatePutCount);

        FlxGradient.clearCache();
        FlxGradient.resetCacheStats();
        final gradSprite1 = FlxGradient.createGradientFlxSprite(2, 1, [0xFFFF0000, 0xFF0000FF], 1, 0);
        final gradSprite2 = FlxGradient.createGradientFlxSprite(2, 1, [0xFFFF0000, 0xFF0000FF], 1, 0);
        final gradSprite3 = FlxGradient.createGradientFlxSprite(2, 1, [0xFFFF0000, 0xFF0000FF], 1, 90);
        final gradPixels = gradSprite1.pixels;
        final gradCacheOk = gradSprite1.graphic != null && gradSprite1.graphic == gradSprite2.graphic
            && gradSprite1.graphic != gradSprite3.graphic && gradPixels != null
            && gradPixels.getPixel(0, 0) == 0xFFFF0000 && gradPixels.getPixel(1, 0) == 0xFF0000FF
            && FlxGradient.cacheMisses == 2 && FlxGradient.cacheHits == 1 && FlxGradient.cacheCount == 2;
        FlxGradient.clearCache();
        check('Util FlxGradient 缓存复用/方向/清空',
            gradCacheOk && FlxGradient.cacheCount == 0,
            'hits=' + FlxGradient.cacheHits + ' misses=' + FlxGradient.cacheMisses + ' count=' + FlxGradient.cacheCount);
        gradSprite1.destroy();
        gradSprite2.destroy();
        gradSprite3.destroy();

        final jascPalette = FlxPalette.fromBytes(haxe.io.Bytes.ofString('JASC-PAL\r\n0100\r\n2\r\n255\t0 0\r\n0 255 0\r\n'));
        final missingPalette = FlxPalette.fromFile('__missing_g2e_palette__.pal');
        final paletteSprite = new FlxSprite(0, 0);
        paletteSprite.makeGraphic(2, 1, 0xFFFF0000);
        paletteSprite.pixels.setPixel(1, 0, 0xFF, 0, 0, 0xFF);
        paletteSprite.refreshTexture();
        final palReplaceBefore = paletteSprite.pixels.revision;
        final palReplaced = jascPalette.replaceColor(paletteSprite, 0, 1);
        final palReplaceAfter = paletteSprite.pixels.revision;
        final palNoopBefore = paletteSprite.pixels.revision;
        jascPalette.replaceColor(paletteSprite, 0, 1);
        final palNoopAfter = paletteSprite.pixels.revision;
        final shortIndexed = {width: 2, height: 1, indices: haxe.io.Bytes.alloc(1), alpha: [255]};
        check('Util FlxPalette 解析/替换/无效索引保护',
            jascPalette != null && jascPalette.colors.length == 2 && jascPalette.colors[0] == 0xFFFF0000
                && jascPalette.colors[1] == 0xFF00FF00 && missingPalette == null && palReplaced == paletteSprite
                && paletteSprite.pixels.getPixel(0, 0) == 0xFF00FF00
                && paletteSprite.pixels.getPixel(1, 0) == 0xFF0000FF && palReplaceAfter != palReplaceBefore
                && palNoopAfter == palNoopBefore
                && jascPalette.replaceByIndexMap(paletteSprite, null) == paletteSprite
                && !jascPalette.applyToIndexedBitmap(paletteSprite.pixels, cast shortIndexed),
            'colors=' + (jascPalette != null ? jascPalette.colors.length : -1)
                + ' rev=' + palReplaceBefore + '->' + palReplaceAfter + '/' + palNoopAfter);
        paletteSprite.destroy();

        final futureSave = new FlxSave();
        futureSave.bind('g2e_smoke_future', 'G2E');
        futureSave.erase();
        final futurePath = futureSave.path;
        sys.io.File.saveBytes(futurePath,
            haxe.zip.Compress.run(haxe.io.Bytes.ofString('G2ESAVE:99\n{}'), 2));
        final futureReload = new FlxSave();
        final futureBound = futureReload.bind('g2e_smoke_future', 'G2E');
        check('Util FlxSave 拒绝未来版本并隔离坏档',
            !futureBound && futureReload.loadFailed && futureReload.status == FlxSaveStatus.LOAD_ERROR
                && sys.FileSystem.exists(futurePath + '.corrupt'),
            'bound=' + futureBound + ' status=' + futureReload.status);
        futureReload.erase();
        futureSave.destroy();

        final signalThrow = () -> {
            throw 'signal-boom';
        };
        var signalAfter = 0;
        final signalAfterListener = () -> signalAfter++;
        final errorSignals = new gge.framework.flixel.util.FlxSignals();
        errorSignals.preUpdate.add(signalThrow);
        errorSignals.preUpdate.add(signalAfterListener);
        var signalThrew = false;
        try {
            errorSignals.preUpdate.dispatch();
        } catch (_:Dynamic) {
            signalThrew = true;
        }
        errorSignals.preUpdate.remove(signalThrow);
        errorSignals.preUpdate.dispatch();
        final signalDup = () -> {};
        errorSignals.preUpdate.add(signalDup);
        errorSignals.preUpdate.add(signalDup);
        check('Util FlxSignals 注册去重/异常清理/注销',
            signalThrew && signalAfter == 1 && !errorSignals.preUpdate.has(signalThrow)
                && errorSignals.preUpdate.listenerCount == 2,
            'after=' + signalAfter + ' count=' + errorSignals.preUpdate.listenerCount);

        final sortSpriteA = new FlxSprite(0, 5);
        final sortSpriteB = new FlxSprite(1, 5);
        final sortSpriteC = new FlxSprite(2, 1);
        final sortList = [sortSpriteA, sortSpriteB, sortSpriteC];
        sortList.sort((a, b) -> FlxSort.byY(FlxSort.ASCENDING, a, b));
        check('Util FlxSort 稳定性/NaN/空值',
            FlxSort.normalizeOrder(-7) == -1 && FlxSort.normalizeOrder(9) == 1 && FlxSort.normalizeOrder(0) == 0
                && FlxSort.byValues(FlxSort.ASCENDING, Math.NaN, 1.0) > 0
                && FlxSort.byValues(FlxSort.ASCENDING, 1.0, Math.NaN) < 0
                && FlxSort.byX(FlxSort.ASCENDING, null, null) == 0
                && FlxSort.byX(FlxSort.ASCENDING, null, sortSpriteA) > 0
                && sortList[0] == sortSpriteC && sortList[1] == sortSpriteA && sortList[2] == sortSpriteB,
            'order=' + [for (item in sortList) item.x].join(','));
        sortSpriteA.destroy();
        sortSpriteB.destroy();
        sortSpriteC.destroy();

        final hashFix = new FlxSpatialHash(32);
        final hashObjA = new FlxSprite(0, 0);
        hashObjA.setSize(10, 10);
        final hashObjB = new FlxSprite(5, 5);
        hashObjB.setSize(10, 10);
        hashFix.insert(hashObjA);
        hashFix.insert(hashObjB);
        final hashCircleCount = hashFix.queryCircle(5, 5, 2).length;
        var hashPairThrew = false;
        try {
            hashFix.forEachPair((_, _) -> {
                throw 'hash-pair-boom';
            });
        } catch (_:Dynamic) {
            hashPairThrew = true;
        }
        var hashRetryPairs = 0;
        hashFix.forEachPair((_, _) -> hashRetryPairs++);
        final hashBig = new FlxSprite(100, 100);
        hashBig.setSize(100, 100);
        hashFix.maxCellsPerObject = 100;
        hashFix.insert(hashBig);
        final hashBucketsBefore = hashFix.bucketCount;
        hashFix.maxCellsPerObject = 2;
        hashFix.cellSize = 16;
        final hashReindexOk = hashBig != null && hashFix.memberCount == 3 && hashFix.contains(hashBig)
            && hashFix.queryRect(100, 100, 10, 10).indexOf(hashBig) >= 0;
        final hashHugeCoord = new FlxSprite(1e12, 1e12);
        hashHugeCoord.setSize(10, 10);
        hashFix.insert(hashHugeCoord);
        final hashHugeOk = hashFix.contains(hashHugeCoord)
            && hashFix.queryRect(1e12, 1e12, 10, 10).indexOf(hashHugeCoord) >= 0;
        check('Util FlxSpatialHash 更新/重索引/异常恢复',
            hashCircleCount == 2 && hashPairThrew && hashRetryPairs == 1 && hashBucketsBefore > 0
                && hashReindexOk && hashHugeOk && hashFix.queryCircle(Math.NaN, 0, 1).length == 0
                && hashFix.queryRect(0, 0, Math.POSITIVE_INFINITY, 10).length == 0,
            'circle=' + hashCircleCount + ' retry=' + hashRetryPairs + ' round=' + hashReindexOk
                + ' huge=' + hashHugeOk);
        hashObjA.destroy();
        hashObjB.destroy();
        hashBig.destroy();
        hashHugeCoord.destroy();

        final gridFix = new FlxUniformGrid(128, 128, 32);
        final gridObj = new FlxSprite(40, 40);
        gridObj.setSize(10, 10);
        gridFix.insert(gridObj);
        final gridInitial = gridFix.memberCount == 1 && gridFix.bucketCount == 1
            && gridFix.queryRect(0, 0, 100, 100).indexOf(gridObj) >= 0;
        gridFix.gridWidth = 64;
        gridFix.gridHeight = 64;
        final gridResize = gridFix.columns == 2 && gridFix.rows == 2 && gridFix.memberCount == 1
            && gridFix.queryRect(0, 0, 64, 64).indexOf(gridObj) >= 0;
        gridFix.originX = -64;
        final gridOverflow = gridFix.queryRect(40, 40, 10, 10).indexOf(gridObj) >= 0 && gridFix.memberCount == 1;
        gridFix.setBounds(0, 0, 128, 128);
        final gridBounds = gridFix.memberCount == 1 && gridFix.queryRect(40, 40, 10, 10).indexOf(gridObj) >= 0;
        final bigGrid = new FlxUniformGrid(1e9, 1e9, 1);
        final bigGridBudget = bigGrid.cellCount >= 1 && bigGrid.cellCount <= FlxUniformGrid.MAX_GRID_CELLS;
        gridFix.clear();
        final gridCleared = gridFix.memberCount == 0 && gridFix.bucketCount == 0;
        check('Util FlxUniformGrid 边界重建/延迟桶/预算',
            gridInitial && gridResize && gridOverflow && gridBounds && bigGridBudget && gridCleared
                && gridFix.setBounds(Math.NaN, 0, 0, 0) == gridFix,
            'cells=' + bigGrid.cellCount + ' resize=' + gridResize + ' bounds=' + gridBounds);
        gridObj.destroy();

        final treeFix = new FlxQuadTree(null, 2, 3);
        final treeFixObjects:Array<FlxObject> = [];
        var treeFixIndex = 0;
        while (treeFixIndex < 12) {
            final object = new FlxSprite((treeFixIndex % 4) * 10, Math.floor(treeFixIndex / 4) * 10);
            object.setSize(4, 4);
            treeFixObjects.push(object);
            treeFixIndex++;
        }
        treeFix.rebuild(treeFixObjects);
        final treeSplit = treeFix.nodeCount > 1 && treeFix.queryRect(0, 0, 50, 50).length == 12;
        final treeBoundsSet = treeFix.setBounds(FlxRect.weak(-100, -100, 400, 400)) && treeFix.memberCount == 12
            && treeFix.bounds.width == 400;
        treeFixIndex = 0;
        while (treeFixIndex < treeFixObjects.length) treeFix.remove(treeFixObjects[treeFixIndex++]);
        final treePruned = treeFix.memberCount == 0 && treeFix.nodeCount == 1;
        check('Util FlxQuadTree 分裂/设界/空节点回收',
            !treeFix.setBounds(FlxRect.weak(Math.NaN, 0, 10, 10)) && treePruned,
            'nodes=' + treeFix.nodeCount + ' boundsSet=' + treeBoundsSet + ' split=' + treeSplit);
        treeFix.setBounds(FlxRect.weak(0, 0, 200, 200));
        treeFix.rebuild(treeFixObjects);
        final treeAfterBounds = treeFix.memberCount == 12 && treeFix.nodeCount >= 1;
        treeFix.clear();
        treeFixIndex = 0;
        while (treeFixIndex < treeFixObjects.length) treeFixObjects[treeFixIndex++].destroy();
        check('Util FlxQuadTree 重新设界后可重建', treeBoundsSet && treeAfterBounds,
            'members=' + treeFix.memberCount + ' boundsSet=' + treeBoundsSet + ' after=' + treeAfterBounds);

        final drawSprite = new FlxSprite(0, 0);
        drawSprite.makeGraphic(8, 8, 0x00000000);
        final drawRev0 = drawSprite.pixels.revision;
        FlxSpriteUtil.fill(drawSprite, 0xFF112233);
        final drawFillOk = drawSprite.pixels.getPixel(0, 0) == 0xFF112233 && drawSprite.pixels.revision != drawRev0;
        FlxSpriteUtil.drawTriangle(drawSprite, 0, 0, 4, 0xFFFF0000);
        final drawTriOk = drawSprite.pixels.getPixel(0, 0) == 0xFFFF0000
            && drawSprite.pixels.getPixel(3, 0) == 0xFFFF0000
            && drawSprite.pixels.getPixel(0, 3) == 0xFF112233 && drawSprite.pixels.getPixel(1, 3) == 0xFFFF0000
            && drawSprite.pixels.getPixel(2, 3) == 0xFF112233;
        final drawRevBeforeInvalid = drawSprite.pixels.revision;
        FlxSpriteUtil.drawRoundRect(drawSprite, Math.NaN, 0, 4, 4, 2, 2, 0xFFFFFF00);
        final drawInvalidNoop = drawSprite.pixels.revision == drawRevBeforeInvalid;
        final roundSprite = new FlxSprite(0, 0);
        roundSprite.makeGraphic(8, 8, 0x00000000);
        FlxSpriteUtil.drawRoundRect(roundSprite, 0, 0, 8, 8, 4, 4, 0xFFFFFF00);
        final drawRoundOk = roundSprite.pixels.getPixel(0, 0) == 0x00000000
            && roundSprite.pixels.getPixel(4, 4) == 0xFFFFFF00;
        check('Util FlxSpriteUtil 行批绘制/裁剪/非法参数',
            drawFillOk && drawTriOk && drawInvalidNoop && drawRoundOk
                && FlxSpriteUtil.fill(null, 0xFF000000) == null,
            'fill=' + drawFillOk + ' tri=' + drawTriOk + ' round=' + drawRoundOk + ' noop=' + drawInvalidNoop);
        drawSprite.destroy();
        roundSprite.destroy();

        final moneyTarget = [1, 2];
        final digitFix = FlxStringUtil.toIntArray('123', 10, 5, 2);
        check('Util FlxStringUtil 进位/精度/分配',
            FlxStringUtil.formatTime(59.9996, true) == '1:00.000' && FlxStringUtil.formatTime(59.9996, false) == '0:59'
                && FlxStringUtil.formatMoney(1.999) == '2.00' && FlxStringUtil.formatMoney(-0.001) == '0.00'
                && FlxStringUtil.formatMoney(1234.5, true, false) == '1.234,50'
                && digitFix.join(',') == '0,0,0,2,3' && FlxStringUtil.toIntArray(null, 10, 3).join(',') == '0,0,0'
                && FlxStringUtil.formatArray(null) == '' && FlxStringUtil.filterDigits(null) == ''
                && moneyTarget.length == 2,
            FlxStringUtil.formatTime(59.9996, true) + ' / ' + FlxStringUtil.formatMoney(1.999) + ' / '
                + digitFix.join(','));

        final velocityObj = new FlxSprite(0, 0);
        velocityObj.setSize(10, 10);
        final velocityNegElapsed = FlxVelocity.computeVelocity(100, 50, 0, 0, -1);
        final velocityDrag = FlxVelocity.computeVelocity(100, 0, 50, 0, 2);
        final velocityNaN = FlxVelocity.computeVelocity(30, Math.NaN, Math.NaN, Math.NaN, 1);
        FlxVelocity.moveTowardsPoint(velocityObj, new FlxPoint(Math.NaN, 0), 10);
        final velocityInvalidOk = velocityObj.velocity.x == 0 && velocityObj.velocity.y == 0;
        FlxVelocity.accelerateTowardsPoint(velocityObj, new FlxPoint(30, 40), 30, 40);
        final velocityAccelOk = Math.abs(velocityObj.acceleration.x - 18) < 1e-6
            && Math.abs(velocityObj.acceleration.y - 32) < 1e-6;
        check('Util FlxVelocity 时间步长/非有限输入',
            Math.abs(velocityNegElapsed - 100) < 1e-6 && Math.abs(velocityDrag) < 1e-6
                && Math.abs(velocityNaN - 30) < 1e-6 && velocityInvalidOk && velocityAccelOk,
            'neg=' + velocityNegElapsed + ' drag=' + velocityDrag + ' accel=' + velocityObj.acceleration);
        velocityObj.destroy();

        final boundsFix = new FlxBounds<Float>(10, 2).normalize();
        final rangeFix = new FlxRange<Float>(8, 2).normalize();
        check('Util FlxBounds/FlxRange 归一化/包含',
            boundsFix.min == 2 && boundsFix.max == 10 && boundsFix.active && boundsFix.contains(5)
                && !boundsFix.contains(11) && boundsFix.clamp(20) == 10 && rangeFix.start == 2 && rangeFix.end == 8
                && rangeFix.contains(8) && rangeFix.clamp(0) == 2 && !rangeFix.active,
            'bounds=' + boundsFix + ' range=' + rangeFix);

        final phaseKinds:Array<FlxBroadPhaseKind> = [FlxBroadPhaseKind.BRUTE_FORCE, FlxBroadPhaseKind.SPATIAL_HASH,
            FlxBroadPhaseKind.UNIFORM_GRID, FlxBroadPhaseKind.QUAD_TREE];
        var broadAllOk = true;
        var broadDetail = '';
        for (phaseKind in phaseKinds) {
            final phase:IFlxBroadPhase = FlxBroadPhase.create(phaseKind, 200, 200, 32);
            final phaseA = new FlxSprite(10, 10);
            phaseA.setSize(10, 10);
            final phaseB = new FlxSprite(15, 15);
            phaseB.setSize(10, 10);
            final phaseC = new FlxSprite(100, 100);
            phaseC.setSize(10, 10);
            phase.rebuild([phaseA, phaseB, phaseC]);
            final broadQ1 = phase.queryRect(0, 0, 30, 30);
            final broadCircle = phase.queryCircle(12, 12, 1);
            final broadCamera = new FlxCamera();
            broadCamera.resize(40, 40);
            broadCamera.scroll.set(0, 0);
            final broadCamHits = phase.queryCamera(broadCamera);
            var broadPairs = 0;
            final broadPairCount = phase.forEachPair((_, _) -> broadPairs++);
            phaseB.setPosition(150, 150);
            final broadUpdated = phase.update(phaseB);
            final broadQAfter = phase.queryRect(0, 0, 30, 30);
            final broadQMoved = phase.queryRect(150, 150, 10, 10);
            final broadRemoved = phase.remove(phaseC);
            final broadOk = phase.kind == phaseKind && broadQ1.length == 2 && broadCircle.indexOf(phaseA) >= 0
                && broadCamHits.length == 2 && broadPairCount == 1 && broadPairs == 1 && broadUpdated
                && broadQAfter.length == 1 && broadQAfter[0] == phaseA && broadQMoved.length == 1
                && broadQMoved[0] == phaseB && broadRemoved && !phase.contains(phaseC)
                && phase.memberCount == 2;
            if (!broadOk) {
                broadAllOk = false;
                broadDetail += phaseKind.toString() + ' ';
            }
            phase.clear();
            broadCamera.destroy();
            phaseA.destroy();
            phaseB.destroy();
            phaseC.destroy();
        }
        check('Util FlxBroadPhase 四种实现统一接口行为', broadAllOk, broadDetail);

        final selectedBroad = FlxBroadPhase.selectKind(8) == FlxBroadPhaseKind.BRUTE_FORCE
            && FlxBroadPhase.selectKind(100, 1000, 1000) == FlxBroadPhaseKind.UNIFORM_GRID
            && FlxBroadPhase.selectKind(100) == FlxBroadPhaseKind.SPATIAL_HASH
            && FlxBroadPhase.selectKind(512, 4096, 4096, true) == FlxBroadPhaseKind.QUAD_TREE
            && FlxBroadPhase.forScene(100, 1000, 1000).kind == FlxBroadPhaseKind.UNIFORM_GRID
            && FlxBroadPhaseKind.fromString('spatial-hash') == FlxBroadPhaseKind.SPATIAL_HASH
            && FlxBroadPhaseKind.QUAD_TREE.toString() == 'QUAD_TREE';
        final crossA:Array<FlxObject> = [];
        final crossB:Array<FlxObject> = [];
        var crossIndex = 0;
        while (crossIndex < 4) {
            final ca = new FlxSprite(crossIndex * 10, 0);
            ca.setSize(5, 5);
            crossA.push(ca);
            final cb = new FlxSprite(crossIndex * 10 + 2, 0);
            cb.setSize(5, 5);
            crossB.push(cb);
            crossIndex++;
        }
        var crossAllKindsOk = true;
        for (phaseKind in phaseKinds) {
            var crossPairsFound = 0;
            final crossHit = FlxBroadPhase.forEachCrossPair(crossA, crossB, (_, _) -> crossPairsFound++, phaseKind);
            if (!crossHit || crossPairsFound != 4) crossAllKindsOk = false;
        }
        var crossThrew = false;
        try {
            FlxBroadPhase.forEachCrossPair(crossA, crossB, (_, _) -> {
                throw 'cross-boom';
            }, FlxBroadPhaseKind.SPATIAL_HASH);
        } catch (_:Dynamic) {
            crossThrew = true;
        }
        var crossRetryCount = 0;
        final crossRetryHit = FlxBroadPhase.forEachCrossPair(crossA, crossB, (_, _) -> crossRetryCount++,
            FlxBroadPhaseKind.SPATIAL_HASH);
        check('Util FlxBroadPhase 自动选择/跨列表/异常恢复',
            selectedBroad && crossAllKindsOk && crossThrew && crossRetryHit && crossRetryCount == 4,
            'select=' + selectedBroad + ' kinds=' + crossAllKindsOk + ' retry=' + crossRetryCount);
        for (obj in crossA) obj.destroy();
        for (obj in crossB) obj.destroy();

        // ---------------------------------------------------------------- LuaJIT Gameplay Mod
        try {
            final sharedApi = new G2EGameplayApi();
            final sharedBridge = cast(sharedApi.nativeApi, G2EEngineGameplayBridge);
            var acquiredResourceKey = '';
            var requestedSceneSwitch = '';
            var loadedTexturePath = '';
            var keyDownHandlerCalls = 0;
            var actionHandlerCalls = 0;
            var textureHandlerCalls = 0;
            sharedBridge.inputKeyDownHandler = function(vk:Int):Bool {
                keyDownHandlerCalls++;
                return vk == 65;
            };
            sharedBridge.inputMouseDownHandler = function(button:Int):Bool return button == 1;
            sharedBridge.resourceExistsHandler = function(key:String):Bool return key == 'smoke_asset';
            sharedBridge.resourceAcquireHandler = function(key:String):Bool {
                acquiredResourceKey = key;
                return key == 'smoke_asset';
            };
            sharedBridge.resourceLoadTextureHandler = function(path:String):Bool {
                textureHandlerCalls++;
                loadedTexturePath = path;
                return path == 'image.png';
            };
            sharedBridge.inputActionPressedHandler = function(action:String):Bool {
                actionHandlerCalls++;
                return action == 'confirm';
            };
            sharedBridge.currentSceneIdHandler = function():String return 'smoke_menu';
            sharedBridge.requestSceneSwitchHandler = function(sceneId:String, payload:String):Bool {
                requestedSceneSwitch = sceneId + ':' + payload;
                return true;
            };
            final nativeObjectHandle = ABIObject.create();
            final objectBound = sharedBridge.registerObject('smoke_obj', nativeObjectHandle);

            final haxeAdapter = new HaxeGameplayAdapter('shared_haxe', null, sharedApi);
            final sharedHaxeSource = [
                'var counter:Int = 0;',
                'function onLoad():Void {',
                '  g2e.log("info", "loaded");',
                '  g2e.set("count", 0);',
                '}',
                'function onUpdate(dt:Float):Void {',
                '  counter = counter + 1;',
                '  g2e.set("count", counter);',
                '  g2e.log("WaRn", "tick");',
                '  g2e.log("verbose", "fallback");',
                '  if (counter == 2) g2e.emit("tick", Std.string(g2e.get("count", 0)));',
                '  if (g2e.has("count")) g2e.set("hasCount", 1);',
                '  if (g2e.input.isKeyDown(65)) g2e.set("key65", 1);',
                '  if (g2e.input.isMouseDown(1)) g2e.set("mouse1", 1);',
                '  if (g2e.resources.exists("smoke_asset") && g2e.resources.acquire("smoke_asset")) g2e.set("resource", 1);',
                '  if (g2e.scenes.getCurrentId() == "smoke_menu") g2e.set("scene", 1);',
                '  g2e.scenes.switchScene("smoke_play", "go");',
                '  if (g2e.objects.exists("smoke_obj")) {',
                '    g2e.objects.setPosition("smoke_obj", 12.0, 34.0);',
                '    g2e.objects.setVisible("smoke_obj", false);',
                '    g2e.set("objX", g2e.objects.getX("smoke_obj"));',
                '  }',
                '  if (g2e.input.isActionPressed("confirm")) g2e.set("action", 1);',
                '  if (g2e.resources.loadTexture("image.png")) g2e.set("texture", 1);',
                '}'
            ].join('\n');
            final haxeAdapterLoaded = haxeAdapter.loadSource(sharedHaxeSource, 'shared_haxe.hx');
            final haxeAdapterStarted = haxeAdapterLoaded && haxeAdapter.start();
            final haxeAdapterUpdated = haxeAdapterStarted && haxeAdapter.update(0.1) && haxeAdapter.update(0.1);

            final luaAdapter = new LuaGameplayAdapter('shared_lua', null, sharedApi);
            final sharedLuaSource = [
                'counter = 0',
                'function onLoad()',
                '  g2e.log("info", "loaded")',
                '  g2e.set("count", 0)',
                'end',
                'function onUpdate(dt)',
                '  counter = counter + 1',
                '  g2e.set("count", counter)',
                '  g2e.log("WaRn", "tick")',
                '  g2e.log("verbose", "fallback")',
                '  if counter == 2 then g2e.emit("tick", tostring(g2e.get("count", 0))) end',
                '  if g2e.input.isKeyDown(65) then g2e.set("key65", 1) end',
                '  if g2e.input.isMouseDown(1) then g2e.set("mouse1", 1) end',
                '  if g2e.resource.exists("smoke_asset") and g2e.resource.acquire("smoke_asset") then g2e.set("resource", 1) end',
                '  if g2e.scene.getCurrent() == "smoke_menu" then g2e.set("scene", 1) end',
                '  g2e.scene.switch("smoke_play", "go")',
                '  local obj = g2e.object.get("smoke_obj")',
                '  if obj then',
                '    g2e.object.setPosition(obj, 12.0, 34.0)',
                '    g2e.object.setVisible(obj, false)',
                '  end',
                '  if g2e.input.isPressed("confirm") then g2e.set("action", 1) end',
                '  if g2e.resource.loadTexture("image.png") then g2e.set("texture", 1) end',
                'end'
            ].join('\n');
            final luaAdapterLoaded = luaAdapter.loadSource(sharedLuaSource, 'shared_lua.lua');
            final luaAdapterStarted = luaAdapterLoaded && luaAdapter.start();
            final luaAdapterUpdated = luaAdapterStarted && luaAdapter.update(0.1) && luaAdapter.update(0.1);

            // Lua 适配器通过宿主桥接调用同一 sharedBridge：两个脚本各 update 两次，
            // 因此键/动作/纹理回调各 4 次（Haxe 2 次 + Lua 2 次），证明 Lua g2e 域 API 真正生效。
            // 必须在下方 sharedDomainsOk 直接调用 context 查询之前采样，避免计入那些直接查询。
            final sharedLuaDomainOk = keyDownHandlerCalls == 4 && actionHandlerCalls == 4
                && textureHandlerCalls == 4 && loadedTexturePath == 'image.png';

            final haxeSharedContext = haxeAdapter.getContext();
            final luaSharedContext = luaAdapter.getContext();
            var sharedLogsMatch = haxeSharedContext.logs.length == 5 && luaSharedContext.logs.length == 5;
            if (sharedLogsMatch) {
                for (i in 0...5) {
                    if (haxeSharedContext.logs[i].level != luaSharedContext.logs[i].level
                        || haxeSharedContext.logs[i].message != luaSharedContext.logs[i].message) sharedLogsMatch = false;
                }
            }
            final sharedEventsMatch = haxeSharedContext.events.length == 1 && luaSharedContext.events.length == 1
                && haxeSharedContext.events[0].name == luaSharedContext.events[0].name
                && haxeSharedContext.events[0].payload == luaSharedContext.events[0].payload
                && haxeSharedContext.events[0].payload == '2';
            final sharedDomainsOk = sharedBridge.inputKeyDownHandler != null
                && haxeSharedContext.isKeyDown(65) && !haxeSharedContext.isKeyDown(66)
                && haxeSharedContext.isMouseDown(1) && luaSharedContext.isKeyDown(65)
                && luaSharedContext.isMouseDown(1) && haxeSharedContext.resourceExists('smoke_asset')
                && luaSharedContext.resourceExists('smoke_asset') && haxeSharedContext.getCurrentSceneId() == 'smoke_menu'
                && luaSharedContext.getCurrentSceneId() == 'smoke_menu'
                && Std.string(haxeSharedContext.getValue('key65')) == '1'
                && Std.string(haxeSharedContext.getValue('mouse1')) == '1'
                && Std.string(haxeSharedContext.getValue('resource')) == '1'
                && Std.string(haxeSharedContext.getValue('scene')) == '1'
                && Std.string(haxeSharedContext.getValue('hasCount')) == '1' && acquiredResourceKey == 'smoke_asset'
                && requestedSceneSwitch == 'smoke_play:go' && objectBound && nativeObjectHandle.toInt() != 0
                && Math.abs(ABIObject.getX(nativeObjectHandle) - 12.0) < 1e-5
                && Math.abs(ABIObject.getY(nativeObjectHandle) - 34.0) < 1e-5
                && !ABIObject.getVisible(nativeObjectHandle);
            final sharedApiOk = sharedApi.contextCount == 2 && haxeSharedContext != luaSharedContext
                && haxeAdapterLoaded && haxeAdapterStarted && haxeAdapterUpdated && luaAdapterLoaded && luaAdapterStarted
                && luaAdapterUpdated && haxeAdapter.getState() == G2EGameplayModState.Started
                && luaAdapter.getState() == G2EGameplayModState.Started && sharedLogsMatch && sharedEventsMatch
                && sharedDomainsOk && sharedLuaDomainOk;
            final sharedHaxeError = haxeAdapter.getLastError();
            final sharedLuaError = luaAdapter.getLastError();
            final sharedHaxeDiagnostic = haxeAdapter.mod.diagnostics.length > 0
                ? haxeAdapter.mod.diagnostics[0].toString() : '';
            sharedBridge.unregisterObject('smoke_obj');
            ABIObject.destroy(nativeObjectHandle);
            haxeAdapter.dispose();
            luaAdapter.dispose();

            // 序列号增量同步回归：原生日志/事件达到 4096 上限后长度恒定（淘汰最早条目再追加），
            // 适配器必须依靠单调序列号继续同步新增条目，而不是因长度不变永久停止。
            final satAdapter = new LuaGameplayAdapter('sat_lua', null, new G2EGameplayApi());
            var satLogCallbacks = 0;
            var satEventCallbacks = 0;
            satAdapter.context.onLog = function(level:G2ELogLevel, message:String):Void {
                satLogCallbacks++;
            };
            satAdapter.context.onEvent = function(name:String, payload:String):Void {
                satEventCallbacks++;
            };
            final satLoaded = satAdapter.loadSource([
                'step = 0',
                'function onUpdate(dt)',
                '  step = step + 1',
                '  if step == 1 then',
                '    for i = 1, 4096 do g2e.emit("bulk", tostring(i)) end',
                '    for i = 1, 4096 do g2e.log("info", "bulk" .. tostring(i)) end',
                '  else',
                '    g2e.emit("post-evict", "fresh")',
                '    g2e.log("warn", "post-evict-log")',
                '  end',
                'end'
            ].join('\n'), 'sat.lua');
            final satStarted = satLoaded && satAdapter.start();
            final satFirstUpdate = satStarted && satAdapter.update(0.1);
            final satAfterFirstOk = satAdapter.context.events.length == 4096
                && satAdapter.context.logs.length == 4096
                && satEventCallbacks == 4096 && satLogCallbacks == 4096;
            final satSecondUpdate = satFirstUpdate && satAdapter.update(0.1);
            final satEvents = satAdapter.context.events;
            final satLogs = satAdapter.context.logs;
            final satAfterSecondOk = satSecondUpdate
                && satEvents.length == 4096 && satLogs.length == 4096
                && satEvents[satEvents.length - 1].name == 'post-evict'
                && satEvents[satEvents.length - 1].payload == 'fresh'
                && satLogs[satLogs.length - 1].message == 'post-evict-log'
                && satEventCallbacks == 4097 && satLogCallbacks == 4097;
            // 游标已推进：重复同步不得重复记录。
            satAdapter.syncCallbacks();
            final satIdempotentOk = satEventCallbacks == 4097 && satLogCallbacks == 4097
                && satAdapter.context.events.length == 4096 && satAdapter.context.logs.length == 4096;
            check('LuaJIT Gameplay Adapter 序列号增量同步',
                satLoaded && satStarted && satFirstUpdate && satSecondUpdate
                    && satAfterFirstOk && satAfterSecondOk && satIdempotentOk,
                'loaded=' + satLoaded + ' started=' + satStarted + ' upd1=' + satFirstUpdate
                    + ' upd2=' + satSecondUpdate + ' first=' + satAfterFirstOk
                    + ' second=' + satAfterSecondOk + ' idem=' + satIdempotentOk
                    + ' evCb=' + satEventCallbacks + ' logCb=' + satLogCallbacks);
            satAdapter.dispose();

            final luaMod = LuaGameplayMod.create();
            final luaSource = [
                'count = 0',
                'function onLoad()',
                '  g2e.log("info", "lua-loaded")',
                '  g2e.set("phase", "loaded")',
                'end',
                'function onUpdate(dt)',
                '  count = count + 1',
                '  if count == 2 then g2e.emit("tick", tostring(dt)) end',
                'end',
                'function onEvent(name, payload)',
                '  g2e.emit("reply", name .. "=" .. payload)',
                'end',
                'function onUnload()',
                '  g2e.log("info", "lua-unloaded")',
                'end'
            ].join('\n');
            var luaOk = luaMod.loadSource(luaSource, 'smoke.lua');
            luaOk = luaOk && luaMod.start();
            luaOk = luaOk && luaMod.update(0.25) && luaMod.update(0.5);
            final luaEvent = luaMod.eventCount == 1 ? luaMod.getEvent(0) : null;
            final luaStats = luaMod.getStats();
            check('LuaJIT Gameplay Mod 生命周期/事件',
                luaOk && luaMod.state == LuaModState.Started
                    && luaEvent != null && luaEvent.name == 'tick' && luaEvent.payload == '0.5'
                    && luaStats.result == 0 && luaStats.updateCount.toInt() == 2
                    && luaStats.scriptEmittedEvents.toInt() == 1 && luaStats.logCount.toInt() == 1 && sharedApiOk,
                'state=' + luaMod.state + ' events=' + luaMod.eventCount + ' shared=' + sharedApiOk
                    + ' logs=' + sharedLogsMatch + ' ev=' + sharedEventsMatch + ' domains=' + sharedDomainsOk
                    + ' luaDomain=' + sharedLuaDomainOk + '(' + keyDownHandlerCalls + '/' + actionHandlerCalls
                    + '/' + textureHandlerCalls + '/' + loadedTexturePath + ')'
                    + ' hLoaded=' + haxeAdapterLoaded + ' hStarted=' + haxeAdapterStarted + ' hUpd=' + haxeAdapterUpdated
                    + ' lLoaded=' + luaAdapterLoaded + ' lStarted=' + luaAdapterStarted + ' lUpd=' + luaAdapterUpdated
                    + ' hLogs=' + haxeSharedContext.logs.length + ' lLogs=' + luaSharedContext.logs.length
                    + ' hEv=' + haxeSharedContext.events.length + ' lEv=' + luaSharedContext.events.length
                    + ' hErr=' + sharedHaxeError + ' lErr=' + sharedLuaError + ' hDiag=' + sharedHaxeDiagnostic);
            final luaReloaded = luaMod.reloadSource(
                'function onUpdate(dt) g2e.emit("v2", "reloaded") end', 'smoke_v2.lua');
            final luaReloadUpdate = luaReloaded && luaMod.update(0.1);
            final luaEvent2 = luaMod.eventCount >= 2 ? luaMod.getEvent(1) : null;
            check('LuaJIT Gameplay Mod 热重载',
                luaReloaded && luaReloadUpdate && luaMod.state == LuaModState.Started
                    && luaEvent2 != null && luaEvent2.name == 'v2' && luaEvent2.payload == 'reloaded'
                    && luaMod.getStats().reloadCount.toInt() == 1,
                'reload=' + luaReloaded + ' error=' + luaMod.lastErrorMessage);
            luaMod.stop();
            luaMod.destroy();
            check('LuaJIT Gameplay Mod 释放', !luaMod.isValid);

            final luaDisposeMod = LuaGameplayMod.create();
            final luaDisposeLoaded = luaDisposeMod.loadSource(
                'function onUpdate(dt) end\nfunction onUnload() g2e.emit("unload", "1") end', 'dispose.lua');
            final luaDisposeStarted = luaDisposeLoaded && luaDisposeMod.start();
            final luaDisposeHandle = luaDisposeMod.handle;
            luaDisposeMod.dispose();
            luaDisposeMod.dispose(); // 幂等
            check('LuaJIT Gameplay Mod dispose 直接释放',
                luaDisposeStarted && luaDisposeMod.disposed && !luaDisposeMod.isValid
                    && luaDisposeHandle.toInt() != 0 && !ABILuaMod.isValid(luaDisposeHandle),
                'loaded=' + luaDisposeLoaded + ' started=' + luaDisposeStarted
                    + ' disposed=' + luaDisposeMod.disposed + ' oldValid=' + ABILuaMod.isValid(luaDisposeHandle));

            // 默认配置档（Sandboxed）启用资源预算：无限循环被指令预算终止而不是挂死；
            // Trusted 配置档可正常创建并运行普通脚本。
            final limitMod = LuaGameplayMod.create();
            final limitLoaded = limitMod.loadSource('function onUpdate(dt) while true do end end', 'limit.lua');
            final limitStarted = limitLoaded && limitMod.start();
            var limitUpdateRejected = false;
            if (limitStarted) {
                limitUpdateRejected = !limitMod.update(0.1)
                    && limitMod.lastErrorMessage.indexOf('instruction limit') >= 0;
            }
            final trustedMod = LuaGameplayMod.createWithProfile(LuaRuntimeProfile.Trusted);
            final trustedOk = trustedMod.loadSource('function onUpdate(dt) end', 'trusted_profile.lua')
                && trustedMod.start() && trustedMod.update(0.1);
            check('LuaJIT 运行配置档与默认资源限制',
                limitStarted && limitUpdateRejected && trustedOk,
                'limit=' + limitUpdateRejected + ' err=' + limitMod.lastErrorMessage + ' trusted=' + trustedOk);
            limitMod.destroy();
            trustedMod.stop();
            trustedMod.destroy();

            // createWithOptions 参数：使用 64 位有符号参数，负数在 Haxe 层被拒绝；
            // 超过 32 位的值可正常传入；C ABI 层同样拒绝负数强转/越界值与非法配置档。
            final wideBytes:cpp.Int64 = haxe.Int64.parseString('4294967296');
            final wideInstructions:cpp.Int64 = haxe.Int64.parseString('4294967296');
            final wideMod = LuaGameplayMod.createWithOptions(true, false, false, wideBytes, wideInstructions, 0);
            final wideOk = wideMod.isValid;
            wideMod.destroy();
            var negativeRejected = true;
            try {
                LuaGameplayMod.createWithOptions(true, false, false, -1, 0, 0);
                negativeRejected = false;
            } catch (_:Dynamic) {}
            try {
                LuaGameplayMod.createWithOptions(true, false, false, 0, -1, 0);
                negativeRejected = false;
            } catch (_:Dynamic) {}
            try {
                LuaGameplayMod.createWithOptions(true, false, false, 0, 0, -1);
                negativeRejected = false;
            } catch (_:Dynamic) {}
            final negativeAsU64:cpp.UInt64 = -1;
            final negativeAsU32:cpp.UInt32 = -1;
            final abiRejectedNegativeMemory = ABILuaMod.createWithOptions(true, false, false,
                negativeAsU64, 0, 0).toInt() == 0;
            final abiRejectedNegativeSource = ABILuaMod.createWithOptions(true, false, false, 0, 0,
                negativeAsU32).toInt() == 0;
            final abiRejectedInvalidProfile = ABILuaMod.createWithProfile(cast 99).toInt() == 0;
            check('LuaJIT createWithOptions 64 位参数与校验',
                wideOk && negativeRejected && abiRejectedNegativeMemory && abiRejectedNegativeSource
                    && abiRejectedInvalidProfile,
                'wide=' + wideOk + ' neg=' + negativeRejected + ' abiMem=' + abiRejectedNegativeMemory
                    + ' abiSrc=' + abiRejectedNegativeSource + ' abiProfile=' + abiRejectedInvalidProfile);

            // 执行 Profiler / 墙钟统计 / GC 统计 / 宿主调用预算（Lua Runtime P2 功能）。
            final probeMod = LuaGameplayMod.create();
            probeMod.setExecutionProfilingEnabled(true);
            final probeLoaded = probeMod.loadSource(
                'function onUpdate(dt)\n  g2e.log("info", "probe")\nend', 'probe.lua');
            final probeStarted = probeLoaded && probeMod.start() && probeMod.update(0.1);
            var onUpdateEntryOk = false;
            for (entry in probeMod.getProfileEntries()) {
                if (entry.name == 'onUpdate' && entry.calls.toInt() >= 1) onUpdateEntryOk = true;
            }
            final probeStats = probeMod.getStats();
            final probeStatsOk = probeStats.totalExecutionNanos.toInt() > 0
                && probeStats.gcCurrentBytes.toInt() > 0
                && probeStats.gcPeakBytes.toInt() >= probeStats.gcCurrentBytes.toInt();
            final probeFreed = probeMod.collectGarbage();
            final probeGcOk = probeMod.getStats().gcFullCollections.toInt() >= 1
                && probeMod.getStats().gcLastFreedBytes.toInt() >= 0 && probeFreed.toInt() >= 0;
            probeMod.stop();
            probeMod.destroy();

            final cappedMod = LuaGameplayMod.createWithOptions(true, false, false, 0, 0, 0, 0, 3);
            final cappedLoaded = cappedMod.loadSource(
                'function onUpdate(dt)\n  for i = 1, 5 do g2e.log("info", "x") end\nend', 'host_cap.lua');
            final cappedStarted = cappedLoaded && cappedMod.start();
            var cappedRejected = false;
            if (cappedStarted) {
                cappedRejected = !cappedMod.update(0.1)
                    && cappedMod.lastErrorMessage.indexOf('host call limit') >= 0
                    && cappedMod.getStats().hostCallLimitHits.toInt() >= 1;
            }
            check('LuaJIT Profiler/GC/宿主调用预算',
                probeLoaded && probeStarted && onUpdateEntryOk && probeStatsOk && probeGcOk
                    && cappedLoaded && cappedStarted && cappedRejected,
                'probe=' + probeLoaded + '/' + probeStarted + ' prof=' + onUpdateEntryOk
                    + ' stats=' + probeStatsOk + ' gc=' + probeGcOk + ' cap=' + cappedRejected
                    + ' err=' + cappedMod.lastErrorMessage);
            cappedMod.stop();
            cappedMod.destroy();

            // 统一释放接口与所有权：自建 Mod 由适配器释放；外部传入的 Mod 默认只借用不释放；
            // 显式 takeOwnership=true 才转移释放责任；dispose 幂等且可通过统一接口调用。
            final ownedAdapter = new LuaGameplayAdapter('owned_adapter');
            final ownedModRef = ownedAdapter.mod;
            final ownedFlagOk = ownedAdapter.ownsMod && ownedModRef.isValid;
            final adapterInterface:G2EGameplayModAdapter = ownedAdapter;
            adapterInterface.dispose();
            adapterInterface.dispose(); // 幂等
            final ownedDisposeOk = ownedAdapter.disposed && !ownedModRef.isValid
                && !ownedAdapter.update(0.1);

            final borrowedMod = LuaGameplayMod.create();
            final borrowedAdapter = new LuaGameplayAdapter('borrowed_adapter', borrowedMod, null);
            final borrowedFlagOk = !borrowedAdapter.ownsMod;
            borrowedAdapter.dispose();
            final borrowedDisposeOk = borrowedAdapter.disposed && borrowedMod.isValid
                && !borrowedAdapter.update(0.1);
            borrowedMod.destroy();

            final transferredMod = LuaGameplayMod.create();
            final transferredAdapter = new LuaGameplayAdapter('transferred_adapter', transferredMod, null, true);
            final transferredFlagOk = transferredAdapter.ownsMod;
            transferredAdapter.dispose();
            final transferredDisposeOk = transferredAdapter.disposed && !transferredMod.isValid;

            final haxeDisposeAdapter = new HaxeGameplayAdapter('haxe_dispose');
            final haxeDisposeLoaded = haxeDisposeAdapter.loadSource('function onUpdate(dt:Float):Void {}');
            haxeDisposeAdapter.dispose();
            final haxeDisposeOk = haxeDisposeLoaded && haxeDisposeAdapter.disposed
                && haxeDisposeAdapter.getState() == G2EGameplayModState.Unloaded;
            check('LuaJIT Gameplay Adapter 统一 dispose 与所有权',
                ownedFlagOk && ownedDisposeOk && borrowedFlagOk && borrowedDisposeOk
                    && transferredFlagOk && transferredDisposeOk && haxeDisposeOk,
                'owned=' + ownedFlagOk + '/' + ownedDisposeOk + ' borrowed=' + borrowedFlagOk + '/'
                    + borrowedDisposeOk + ' transferred=' + transferredFlagOk + '/' + transferredDisposeOk
                    + ' haxe=' + haxeDisposeOk);

            // 3.4 Lua g2e 域 API 结构：g2e.object/g2e.scene/g2e.resource/g2e.input 只通过宿主
            // 桥接访问引擎语义；对象 ID 由宿主桥接解析为 ABI Handle（ABIObject），Lua 不接触
            // 裸指针；默认沙箱仍禁用 ffi/load；桥接随适配器 dispose 清除、热重载后保持。
            final domainApi = new G2EGameplayApi();
            final domainBridge = cast(domainApi.nativeApi, G2EEngineGameplayBridge);
            var domainAcquired = '';
            var domainReleased = '';
            var domainLoaded = '';
            var domainSwitch = '';
            var domainAction = '';
            domainBridge.resourceExistsHandler = function(key:String):Bool return key == 'domain_asset';
            domainBridge.resourceAcquireHandler = function(key:String):Bool {
                domainAcquired = key;
                return key == 'domain_asset';
            };
            domainBridge.resourceReleaseHandler = function(key:String):Bool {
                domainReleased = key;
                return key == 'domain_asset';
            };
            domainBridge.resourceLoadTextureHandler = function(path:String):Bool {
                domainLoaded = path;
                return path == 'image.png';
            };
            domainBridge.currentSceneIdHandler = function():String return 'domain_menu';
            domainBridge.requestSceneSwitchHandler = function(sceneId:String, payload:String):Bool {
                domainSwitch = sceneId + ':' + payload;
                return true;
            };
            domainBridge.inputKeyDownHandler = function(vk:Int):Bool return vk == 65;
            domainBridge.inputMouseDownHandler = function(button:Int):Bool return button == 1;
            domainBridge.inputMouseXHandler = function():Int return 321;
            domainBridge.inputActionPressedHandler = function(action:String):Bool {
                domainAction = action;
                return action == 'confirm';
            };
            final domainHandle = ABIObject.create();
            final domainObject = domainBridge.registerObject('player', domainHandle);
            final domainAdapter = new LuaGameplayAdapter('domain_lua', null, domainApi);
            final domainHostInstalled = domainAdapter.mod.hasGameplayHost;
            final domainSource = [
                'function onUpdate(dt)',
                '  local player = g2e.object.get("player")',
                '  local moved = false',
                '  if player then moved = g2e.object.setPosition(player, 77.5, 88.25) end',
                '  local hidden = g2e.objects.setVisible("player", false)',
                '  local scene = g2e.scene.getCurrent()',
                '  local switched = g2e.scene.switch("domain_play", "go")',
                '  local acquired = g2e.resource.acquire("domain_asset")',
                '  local released = g2e.resources.release("domain_asset")',
                '  local loaded = g2e.resource.loadTexture("image.png")',
                '  local action = g2e.input.isPressed("confirm")',
                '  local key = g2e.input.isKeyDown(65)',
                '  local mx = g2e.input.getMouseX()',
                '  local ffiOff = (ffi == nil and load == nil and loadstring == nil)',
                '  g2e.emit("domain", tostring(moved) .. "|" .. tostring(hidden) .. "|" .. scene .. "|"',
                '    .. tostring(switched) .. "|" .. tostring(acquired) .. "|" .. tostring(released) .. "|"',
                '    .. tostring(loaded) .. "|" .. tostring(action) .. "|" .. tostring(key) .. "|"',
                '    .. tostring(mx) .. "|" .. tostring(ffiOff))',
                'end'
            ].join('\n');
            final domainLoadedOk = domainAdapter.loadSource(domainSource, 'domain.lua');
            final domainStartedOk = domainLoadedOk && domainAdapter.start();
            final domainUpdatedOk = domainStartedOk && domainAdapter.update(0.1);
            final domainEvents = domainAdapter.context.events;
            final domainEventOk = domainEvents.length == 1 && domainEvents[0].name == 'domain'
                && domainEvents[0].payload == 'true|true|domain_menu|true|true|true|true|true|true|321|true';
            final nativeDomainStateOk = domainObject && domainHandle.toInt() != 0
                && Math.abs(ABIObject.getX(domainHandle) - 77.5) < 1e-5
                && Math.abs(ABIObject.getY(domainHandle) - 88.25) < 1e-5
                && !ABIObject.getVisible(domainHandle);
            final nativeHandlerOk = domainAcquired == 'domain_asset' && domainReleased == 'domain_asset'
                && domainLoaded == 'image.png' && domainSwitch == 'domain_play:go'
                && domainAction == 'confirm';
            final domainStats = domainAdapter.mod.getStats();
            final domainStatsOk = domainStats.gameplayDomainCalls.toInt() >= 10
                && domainStats.gameplayHostCalls.toInt() >= 8
                && domainStats.gameplayHostUnavailable.toInt() == 0;
            // 热重载后宿主桥接仍有效（桥接属于 Mod 级别）。
            final domainReloaded = domainAdapter.reloadSource(
                'function onUpdate(dt) g2e.emit("domain2", g2e.scene.getCurrent()) end', 'domain_v2.lua');
            final domainReloadUpdated = domainReloaded && domainAdapter.update(0.1);
            final domainReloadOk = domainReloaded && domainReloadUpdated
                && domainAdapter.context.events.length == 2
                && domainAdapter.context.events[1].name == 'domain2'
                && domainAdapter.context.events[1].payload == 'domain_menu';

            // 无宿主桥接的原生 Mod：域 API 返回 false/0/空串/nil 的安全默认并计入 unavailable。
            final rawDomainMod = LuaGameplayMod.create();
            final rawDomainLoaded = rawDomainMod.loadSource([
                'function onUpdate(dt)',
                '  local ok = g2e.object.exists("x") == false and g2e.object.get("x") == nil',
                '    and g2e.object.getX("x") == 0 and g2e.scene.getCurrent() == ""',
                '    and g2e.resource.loadTexture("image.png") == false',
                '    and g2e.input.isPressed("confirm") == false',
                '  g2e.emit("bare", ok and "1" or "0")',
                'end'
            ].join('\n'), 'bare_domain.lua');
            final rawDomainStarted = rawDomainLoaded && rawDomainMod.start() && rawDomainMod.update(0.1);
            final rawDomainEvent = rawDomainMod.eventCount >= 1 ? rawDomainMod.getEvent(0) : null;
            final rawDomainStats = rawDomainMod.getStats();
            final rawDomainOk = rawDomainStarted && rawDomainEvent != null && rawDomainEvent.payload == '1'
                && rawDomainStats.gameplayDomainCalls.toInt() >= 6
                && rawDomainStats.gameplayHostUnavailable.toInt() >= 6
                && rawDomainStats.gameplayHostCalls.toInt() == 0 && !rawDomainMod.hasGameplayHost;
            rawDomainMod.stop();
            rawDomainMod.destroy();

            domainAdapter.dispose();
            domainBridge.unregisterObject('player');
            ABIObject.destroy(domainHandle);
            check('LuaJIT g2e 域 API（object/scene/resource/input）',
                domainObject && domainHostInstalled && domainLoadedOk && domainStartedOk
                    && domainUpdatedOk && domainEventOk && nativeDomainStateOk && nativeHandlerOk
                    && domainStatsOk && domainReloadOk && rawDomainOk
                    && !domainAdapter.mod.hasGameplayHost,
                'bound=' + domainObject + ' host=' + domainHostInstalled + ' l/s/u=' + domainLoadedOk
                    + '/' + domainStartedOk + '/' + domainUpdatedOk + ' ev=' + domainEventOk
                    + ' abi=' + nativeDomainStateOk + ' handler=' + nativeHandlerOk + ' stats=' + domainStatsOk
                    + ' reload=' + domainReloadOk + ' raw=' + rawDomainOk
                    + ' payload=' + (domainEvents.length > 0 ? domainEvents[0].payload : '')
                    + ' err=' + domainAdapter.getLastError());

            // 4.5 共享 Gameplay Context：同 API/同 id 的 Haxe/Lua 适配器共享同一上下文，
            // blackboard、日志/事件、capability 与权限都只有一个权威来源。
            final sharedBridgeApi = new G2EGameplayApi();
            final bridgeHaxe = new HaxeGameplayAdapter('bridge_shared', null, sharedBridgeApi);
            final bridgeLua = new LuaGameplayAdapter('bridge_shared', null, sharedBridgeApi);
            final bridgeContext = bridgeHaxe.getContext();
            final bridgeContextShared = bridgeContext == bridgeLua.getContext()
                && sharedBridgeApi.getContext('bridge_shared') == bridgeContext
                && sharedBridgeApi.contextCount == 1;
            var bridgeHostLogCount = 0;
            bridgeHaxe.host.onLog = function(level:String, message:String):Void {
                bridgeHostLogCount++;
            };
            final bridgeHaxeSource = [
                'function onUpdate(dt:Float):Void {',
                '  host.log("haxe-log");',
                '  host.set("fromHaxeNum", 41);',
                '  host.set("fromHaxeStr", "hello");',
                '  host.set("fromHaxeBool", true);',
                '  if (host.get("fromLua", 0) == 7) host.set("haxeSawLua", 1);',
                '  if (host.get("luaEcho", "") == "hello") host.set("haxeSawEcho", 1);',
                '  host.addCapability("haxe_cap");',
                '  if (host.hasCapability("lua_cap")) host.set("haxeSawCap", 1);',
                '  host.emit("haxe-ev", "1");',
                '}'
            ].join('\n');
            final bridgeLuaSource = [
                'function onUpdate(dt)',
                '  g2e.log("info", "lua-log")',
                '  if g2e.get("fromHaxeNum", 0) == 41 then g2e.set("luaSawHaxe", 1) end',
                '  if g2e.get("fromHaxeStr", "") == "hello" then g2e.set("luaEcho", g2e.get("fromHaxeStr")) end',
                '  if g2e.get("fromHaxeBool", false) == true then g2e.set("luaSawBool", 1) end',
                '  g2e.set("fromLua", 7)',
                '  if g2e.hasCapability("haxe_cap") then g2e.set("luaSawCap", 1) end',
                '  g2e.capability.add("lua_cap")',
                '  g2e.set("tempKey", 1)',
                '  if g2e.remove("tempKey") and not g2e.has("tempKey") then g2e.set("removeOk", 1) end',
                '  g2e.emit("lua-ev", "2")',
                'end'
            ].join('\n');
            final bridgeHaxeLoaded = bridgeHaxe.loadSource(bridgeHaxeSource, 'bridge_shared.hx');
            final bridgeLuaLoaded = bridgeLua.loadSource(bridgeLuaSource, 'bridge_shared.lua');
            final bridgeHaxeStarted = bridgeHaxeLoaded && bridgeHaxe.start();
            final bridgeLuaStarted = bridgeLuaLoaded && bridgeLua.start();
            final bridgeHaxeUpdate1 = bridgeHaxeStarted && bridgeHaxe.update(0.1);
            final bridgeLuaUpdate = bridgeHaxeUpdate1 && bridgeLua.update(0.1);
            final bridgeHaxeUpdate2 = bridgeLuaUpdate && bridgeHaxe.update(0.1);
            final bridgeValueNumber = function(key:String, expected:Float):Bool {
                final value = bridgeContext.getValue(key, null);
                if (value == null || !(Std.isOfType(value, Int) || Std.isOfType(value, Float))) return false;
                final number:Float = cast value;
                return Math.abs(number - expected) < 1e-5;
            };
            final bridgeValueString = function(key:String, expected:String):Bool {
                final value = bridgeContext.getValue(key, null);
                return value != null && Std.isOfType(value, String) && (cast value : String) == expected;
            };
            final bridgeBoolValue = bridgeContext.getValue('fromHaxeBool', null);
            final bridgeDataOk = bridgeHaxeUpdate2
                && bridgeValueNumber('luaSawHaxe', 1) && bridgeValueNumber('luaSawBool', 1)
                && bridgeValueNumber('haxeSawLua', 1) && bridgeValueNumber('haxeSawEcho', 1)
                && bridgeValueNumber('luaSawCap', 1) && bridgeValueNumber('haxeSawCap', 1)
                && bridgeValueNumber('removeOk', 1) && bridgeValueString('luaEcho', 'hello')
                && !bridgeContext.hasValue('tempKey') && bridgeBoolValue != null
                && Std.isOfType(bridgeBoolValue, Bool) && (cast bridgeBoolValue : Bool);
            final bridgeLogsOk = bridgeContext.logs.length == 3 && bridgeHostLogCount == 3
                && bridgeContext.logs[0].message == 'haxe-log' && bridgeContext.logs[1].message == 'lua-log'
                && bridgeContext.logs[2].message == 'haxe-log';
            final bridgeEventsOk = bridgeContext.events.length == 3
                && bridgeContext.events[0].name == 'haxe-ev' && bridgeContext.events[1].name == 'lua-ev'
                && bridgeContext.events[2].name == 'haxe-ev';
            final bridgeCapabilityOk = bridgeContext.hasCapability('haxe_cap')
                && bridgeContext.hasCapability('lua_cap') && bridgeValueNumber('luaSawCap', 1)
                && bridgeValueNumber('haxeSawCap', 1);

            // Lua 先创建、Haxe 后创建时也必须复用同一上下文。
            final reverseApi = new G2EGameplayApi();
            final reverseLua = new LuaGameplayAdapter('reverse_shared', null, reverseApi);
            final reverseHaxe = new HaxeGameplayAdapter('reverse_shared', null, reverseApi);
            final reverseShared = reverseLua.getContext() == reverseHaxe.getContext()
                && reverseApi.contextCount == 1;

            // 共享权限：同上下文撤销 LOG 后 Haxe/Lua 都被拒绝并计入同一计数器；恢复后均可继续。
            final permApi = new G2EGameplayApi();
            final permAdapterHaxe = new HaxeGameplayAdapter('perm_shared', null, permApi);
            final permAdapterLua = new LuaGameplayAdapter('perm_shared', null, permApi);
            final permContext = permAdapterHaxe.getContext();
            final permContextShared = permContext == permAdapterLua.getContext();
            permContext.revokePermission(HaxeScriptPermissions.LOG);
            final permHaxeLoaded = permAdapterHaxe.loadSource(
                'function onUpdate(dt:Float):Void { host.log("denied"); }', 'perm_shared.hx');
            final permLuaLoaded = permAdapterLua.loadSource(
                'function onUpdate(dt) g2e.log("info", "denied") end', 'perm_shared.lua');
            final permHaxeStarted = permHaxeLoaded && permAdapterHaxe.start();
            final permLuaStarted = permLuaLoaded && permAdapterLua.start();
            final permHaxeUpdate = permHaxeStarted && permAdapterHaxe.update(0.1);
            final permHaxeDenied = !permHaxeUpdate && permContext.permissionDeniedCount == 1
                && permContext.lastDeniedPermission == HaxeScriptPermissions.LOG
                && permAdapterHaxe.mod.diagnostics.length > 0
                && permAdapterHaxe.mod.diagnostics[0].code == 'PERMISSION_DENIED';
            final permLuaUpdateDenied = permLuaStarted && !permAdapterLua.update(0.1);
            final permLuaDenied = permLuaUpdateDenied && permContext.permissionDeniedCount == 2
                && permContext.logs.length == 0 && permAdapterLua.getLastError().length > 0;
            permContext.grantPermission(HaxeScriptPermissions.LOG);
            final permLuaRetry = permAdapterLua.update(0.1);
            final permHaxeRetry = permAdapterHaxe.update(0.1);
            final permRecovered = permLuaRetry && permHaxeRetry && permContext.logs.length == 2
                && permContext.permissionDeniedCount == 2;
            // 权限管理走统一 permission.admin 检查；默认未授予时 Lua 拒绝授予/撤销。
            permContext.grantPermission(HaxeScriptPermissions.PERMISSION_ADMIN);
            final permAdminReloaded = permAdapterLua.reloadSource([
                'function onUpdate(dt)',
                '  if g2e.permission.has("log") then g2e.set("permHas", 1) end',
                '  if g2e.permission.revoke("event") then g2e.set("permRevoked", 1) end',
                'end'
            ].join('\n'), 'perm_admin.lua');
            final permAdminUpdate = permAdminReloaded && permAdapterLua.update(0.1);
            final permAdminOk = permAdminUpdate
                && (permContext.hasValue('permHas') && Std.string(permContext.getValue('permHas')) == '1')
                && (permContext.hasValue('permRevoked') && Std.string(permContext.getValue('permRevoked')) == '1')
                && !permContext.hasPermission(HaxeScriptPermissions.EVENT);
            // 域 API 也受共享权限保护：撤销 objects 后 Lua g2e.object.exists 失败并计数。
            permContext.revokePermission(HaxeScriptPermissions.OBJECTS);
            final permObjectReloaded = permAdapterLua.reloadSource(
                'function onUpdate(dt) g2e.object.exists("anything") end', 'perm_object.lua');
            final permObjectDenied = permObjectReloaded && !permAdapterLua.update(0.1)
                && permContext.permissionDeniedCount >= 3;

            // 共享上下文下的热重载 staging：失败重载不得污染共享 blackboard，成功重载提交数据。
            final stagingApi = new G2EGameplayApi();
            final stagingHaxe = new HaxeGameplayAdapter('staging_shared', null, stagingApi);
            final stagingLua = new LuaGameplayAdapter('staging_shared', null, stagingApi);
            stagingHaxe.host.setValue('stable', 1);
            final stagingLoaded = stagingLua.loadSource('function onUpdate(dt) end', 'staging.lua');
            final stagingFailedReload = stagingLua.reloadSource(
                'g2e.set("polluted", 1)\nerror("staging boom")', 'staging_bad.lua');
            final stagingFailureOk = stagingLoaded && !stagingFailedReload
                && !stagingLua.context.hasValue('polluted')
                && (stagingLua.context.hasValue('stable')
                    && Std.string(stagingLua.context.getValue('stable')) == '1');
            final stagingReloadOk = stagingLua.reloadSource(
                'g2e.set("afterReload", 99)', 'staging_ok.lua')
                && (stagingLua.context.hasValue('afterReload')
                    && Std.string(stagingLua.context.getValue('afterReload')) == '99')
                && stagingLua.context.hasValue('stable');

            // g2e.clear / g2e.remove 直接作用于共享 blackboard。
            final clearApi = new G2EGameplayApi();
            final clearLua = new LuaGameplayAdapter('clear_shared', null, clearApi);
            clearLua.context.setValue('alpha', 1);
            clearLua.context.setValue('beta', 2);
            final clearLoaded = clearLua.loadSource('function onUpdate(dt) g2e.clear() end', 'clear.lua');
            final clearStarted = clearLoaded && clearLua.start();
            final clearOk = clearStarted && clearLua.update(0.1)
                && !clearLua.context.hasValue('alpha') && !clearLua.context.hasValue('beta');

            final sharedBridgeOk = bridgeContextShared && bridgeDataOk && bridgeLogsOk && bridgeEventsOk
                && bridgeCapabilityOk && reverseShared && permContextShared && permHaxeDenied && permLuaDenied
                && permRecovered && permAdminOk && permObjectDenied && stagingFailureOk && stagingReloadOk
                && clearOk;
            check('Gameplay 共享 Context / 权限 / 值同步 / 重载隔离', sharedBridgeOk,
                'ctx=' + bridgeContextShared + ' data=' + bridgeDataOk + ' logs=' + bridgeLogsOk
                    + ' events=' + bridgeEventsOk + ' cap=' + bridgeCapabilityOk + ' reverse=' + reverseShared
                    + ' permCtx=' + permContextShared + ' hDenied=' + permHaxeDenied + ' lDenied=' + permLuaDenied
                    + ' recovered=' + permRecovered + ' admin=' + permAdminOk + ' objDenied=' + permObjectDenied
                    + ' stageFail=' + stagingFailureOk + ' stageOk=' + stagingReloadOk + ' clear=' + clearOk
                    + ' denied=' + permContext.permissionDeniedCount);
            bridgeHaxe.dispose();
            bridgeLua.dispose();
            reverseHaxe.dispose();
            reverseLua.dispose();
            permAdapterHaxe.dispose();
            permAdapterLua.dispose();
            stagingHaxe.dispose();
            stagingLua.dispose();
            clearLua.dispose();
        } catch (error:Dynamic) {
            check('LuaJIT Gameplay Mod 异常', false, Std.string(error));
        }

        // ---------------------------------------------------------------- 4.7 script/api 治理
        try {
            // 版本兼容、日志级别、跨语言数值、Mod 状态与权限名称规则。
            final versionParseOk = G2EGameplayApiVersion.isValid('1')
                && G2EGameplayApiVersion.isValid('1.2')
                && G2EGameplayApiVersion.normalize(' 1.2 ') == '1.2.0'
                && G2EGameplayApiVersion.normalize('1.2.3') == '1.2.3'
                && G2EGameplayApiVersion.normalize('bad') == null
                && !G2EGameplayApiVersion.isValid('1..2')
                && !G2EGameplayApiVersion.isValid('1.2.3.4')
                && !G2EGameplayApiVersion.isValid('999999999999999999')
                && !G2EGameplayApiVersion.isValid('-1.0.0');
            final versionCompatOk = G2EGameplayApiVersion.isCompatible('1.0.0', '1.0.0')
                && G2EGameplayApiVersion.isCompatible('1.0.0', '1.2.5')
                && G2EGameplayApiVersion.isCompatible('1.0.5', '1.1.0')
                && !G2EGameplayApiVersion.isCompatible('1.1.0', '1.0.5')
                && !G2EGameplayApiVersion.isCompatible('2.0.0', '1.9.9')
                && !G2EGameplayApiVersion.isCompatible('bad', '1.0.0')
                && G2EGameplayApiVersion.compare('1.2.3', '1.2.4') < 0
                && G2EGameplayApiVersion.compare('1.2.4', '1.2.4') == 0
                && G2EGameplayApiVersion.compare('2.0.0', '1.9.9') > 0;
            final logLevelOk = G2ELogLevel.fromValue(3) == G2ELogLevel.Warning
                && G2ELogLevel.fromValue(99) == G2ELogLevel.Info
                && G2ELogLevel.fromName('WaRn') == G2ELogLevel.Warning
                && G2ELogLevel.fromName('bogus') == null
                && G2ELogLevel.parse('error') == G2ELogLevel.Error
                && G2ELogLevel.parse('trace') == G2ELogLevel.Trace
                && G2ELogLevel.parse(99) == G2ELogLevel.Info
                && G2ELogLevel.parse(Math.NaN) == G2ELogLevel.Info
                && G2ELogLevel.parse(2.5) == G2ELogLevel.Info
                && G2ELogLevel.Warning.toName() == 'warn'
                && Std.string(G2ELogLevel.Info) == 'info';
            final valuesOk = G2EGameplayValues.typeName(1) == 'number'
                && G2EGameplayValues.typeName(1.5) == 'number'
                && G2EGameplayValues.typeName(true) == 'boolean'
                && G2EGameplayValues.typeName('x') == 'string'
                && G2EGameplayValues.typeName(null) == 'nil'
                && G2EGameplayValues.equals(1, 1.0)
                && G2EGameplayValues.equals(0, -0.0)
                && !G2EGameplayValues.equals(Math.NaN, Math.NaN)
                && G2EGameplayValues.isNumber(3)
                && G2EGameplayValues.isFiniteNumber(1.0)
                && !G2EGameplayValues.isFiniteNumber(Math.POSITIVE_INFINITY)
                && G2EGameplayValues.toFiniteNumber(Math.NaN, 7) == 7
                && G2EGameplayValues.toFiniteNumber(4.5, 7) == 4.5;
            final normalizedNaN = G2EGameplayValues.normalize(Math.NaN);
            final normalizedInf = G2EGameplayValues.normalize(Math.POSITIVE_INFINITY);
            final valueNormalizeOk = normalizedNaN != null && Math.isFinite(cast normalizedNaN)
                && (cast normalizedNaN : Float) == 0.0
                && normalizedInf != null && Math.isFinite(cast normalizedInf)
                && (cast normalizedInf : Float) == 0.0;
            final stateTransitionsOk = G2EGameplayModState.fromValue(1) == G2EGameplayModState.Loaded
                && G2EGameplayModState.fromValue(2) == G2EGameplayModState.Started
                && G2EGameplayModState.fromValue(3) == G2EGameplayModState.Failed
                && G2EGameplayModState.fromValue(4) == G2EGameplayModState.Stopped
                && G2EGameplayModState.fromValue(99) == G2EGameplayModState.Unloaded
                && G2EGameplayModState.isValidValue(4) && !G2EGameplayModState.isValidValue(5)
                && (cast G2EGameplayModState.Started : G2EGameplayModState).isValid()
                && !(cast 99 : G2EGameplayModState).isValid()
                && G2EGameplayModState.Loaded.canLoad() && G2EGameplayModState.Loaded.canStart()
                && !G2EGameplayModState.Started.canLoad() && G2EGameplayModState.Started.canUpdate()
                && G2EGameplayModState.Started.canEmitEvent()
                && G2EGameplayModState.Stopped.canStart()
                && !G2EGameplayModState.Unloaded.canUpdate()
                && G2EGameplayModState.Started.toString() == 'started'
                && G2EGameplayModState.Stopped.toString() == 'stopped';
            final permissionDefaults = G2EGameplayPermissions.defaults();
            final permissionAll = G2EGameplayPermissions.all();
            final permissionsMetaOk = permissionDefaults.length == 9
                && permissionDefaults.indexOf(G2EGameplayPermissions.PERMISSION_ADMIN) < 0
                && permissionAll.length == 10 && permissionAll.indexOf(G2EGameplayPermissions.PERMISSION_ADMIN) >= 0
                && G2EGameplayPermissions.isValidName(' permission.admin ')
                && G2EGameplayPermissions.normalizeName(' perm ' ) == 'perm'
                && !G2EGameplayPermissions.isValidName('')
                && !G2EGameplayPermissions.isValidName('bad name')
                && !G2EGameplayPermissions.isValidName('bad/name');
            final versionApi = new G2EGameplayApi(null, '1.2');
            final invalidVersionApi = new G2EGameplayApi(null, 'not-semver');
            final versionApiOk = versionApi.apiVersion == '1.2.0' && versionApi.isApiCompatible('1.1.0')
                && !versionApi.isApiCompatible('1.3.0')
                && invalidVersionApi.apiVersion == G2EGameplayApiVersion.CURRENT;
            final contextVersion = versionApi.ensureContext('version_ctx');
            final contextVersionSet = contextVersion.setApiVersion('1.2.0') && contextVersion.isApiCompatible('1.0.0')
                && !contextVersion.isApiCompatible('1.3.0') && contextVersion.requireApiVersion('1.2.0');
            var contextVersionThrew = false;
            try {
                contextVersion.requireApiVersion('1.3.0');
            } catch (_:Dynamic) {
                contextVersionThrew = true;
            }
            var contextInvalidVersionThrew = false;
            try {
                contextVersion.requireApiVersion('bad');
            } catch (_:Dynamic) {
                contextInvalidVersionThrew = true;
            }
            check('4.7 API 版本/日志级别/跨语言数值/Mod 状态/权限规则',
                versionParseOk && versionCompatOk && logLevelOk && valuesOk && valueNormalizeOk
                    && stateTransitionsOk && permissionsMetaOk && versionApiOk && contextVersionSet
                    && contextVersionThrew && contextInvalidVersionThrew,
                'ver=' + (versionParseOk && versionCompatOk) + ' log=' + logLevelOk + ' val=' + valuesOk
                    + ' norm=' + valueNormalizeOk + ' state=' + stateTransitionsOk + ' perm=' + permissionsMetaOk
                    + ' api=' + versionApiOk + ' ctxVer=' + (contextVersionSet && contextVersionThrew
                        && contextInvalidVersionThrew));

            // 环形日志/事件队列（固定 4096 容量，序列号单调保留）、Context 生命周期与资源引用计数。
            final ringApi = new G2EGameplayApi();
            final ringContext = ringApi.ensureContext('ring_ctx');
            final ringSharedOk = ringApi.shareContext(ringContext) == ringContext
                && ringApi.getOrCreateContext('ring_ctx') == ringContext
                && ringApi.getContext('ring_ctx') == ringContext;
            final foreignApi = new G2EGameplayApi();
            final foreignContext = foreignApi.ensureContext('ring_ctx');
            final foreignRejected = ringApi.shareContext(foreignContext) == null
                && ringApi.getContext('ring_ctx') == ringContext;
            for (i in 0...4200) {
                ringContext.recordEvent('ring_ev', Std.string(i), false);
                ringContext.recordLog(G2ELogLevel.Info, Std.string(i), false);
            }
            final ringEvents = ringContext.events;
            final ringLogs = ringContext.logs;
            final ringOrderedOk = ringEvents.length == 4096 && ringLogs.length == 4096
                && ringEvents[0].sequence.toInt() == 105
                && ringEvents[4095].sequence.toInt() == 4200
                && ringEvents[4095].payload == '4199'
                && ringLogs[0].sequence.toInt() == 105
                && ringLogs[4095].sequence.toInt() == 4200
                && ringLogs[4095].message == '4199'
                && ringContext.lastEventSequence.toInt() == 4200
                && ringContext.lastLogSequence.toInt() == 4200
                && ringContext.getEventCountSince(4198) == 2
                && ringContext.getLogCountSince(4198) == 2
                && ringContext.getEventsSince(4198).length == 2
                && ringContext.getEventsSince(4198)[0].sequence.toInt() == 4199
                && ringContext.getEventsSince(4198)[1].sequence.toInt() == 4200
                && ringContext.getLogsSince(4198).length == 2
                && ringContext.getLogsSince(4198)[1].message == '4199';
            ringContext.clearSessionLogs();
            final ringClearedOk = ringContext.events.length == 0 && ringContext.logs.length == 0
                && ringContext.lastEventSequence.toInt() == 4200 && ringContext.lastLogSequence.toInt() == 4200;
            ringContext.recordEvent('after_clear', 'fresh', false);
            ringContext.recordLog(G2ELogLevel.Warning, 'after-clear-log', false);
            final ringAfterClearOk = ringContext.events.length == 1 && ringContext.logs.length == 1
                && ringContext.events[0].sequence.toInt() == 4201
                && ringContext.logs[0].sequence.toInt() == 4201
                && ringContext.getEventsSince(4200).length == 1
                && ringContext.getEventsSince(4200)[0].name == 'after_clear';

            final lifecycleApi = new G2EGameplayApi();
            final lifecycleFirst = lifecycleApi.createContext('lifecycle_ctx');
            final lifecycleSecond = lifecycleApi.createContext('lifecycle_ctx');
            final lifecycleReplaceOk = lifecycleFirst != lifecycleSecond
                && lifecycleApi.contextCount == 1 && lifecycleApi.getContext('lifecycle_ctx') == lifecycleSecond
                && lifecycleApi.listContextIds().length == 1
                && lifecycleApi.disposeContext('lifecycle_ctx') && !lifecycleApi.hasContext('lifecycle_ctx')
                && !lifecycleApi.removeContext('lifecycle_ctx') && lifecycleApi.contextCount == 0;
            lifecycleApi.createContext('a');
            lifecycleApi.createContext('b');
            final lifecycleList = lifecycleApi.listContextIds();
            lifecycleApi.dispose();
            final lifecycleDisposeOk = lifecycleList.length == 2 && lifecycleList[0] == 'a' && lifecycleList[1] == 'b'
                && lifecycleApi.contextCount == 0;
            check('4.7 Context 环形队列/序列号/生命周期',
                ringSharedOk && foreignRejected && ringOrderedOk && ringClearedOk && ringAfterClearOk
                    && lifecycleReplaceOk && lifecycleDisposeOk,
                'shared=' + ringSharedOk + ' foreign=' + foreignRejected + ' ring=' + ringOrderedOk
                    + ' cleared=' + ringClearedOk + ' after=' + ringAfterClearOk
                    + ' lifecycle=' + (lifecycleReplaceOk && lifecycleDisposeOk));

            final refApi = new G2EGameplayApi();
            final refBridge = cast(refApi.nativeApi, G2EEngineGameplayBridge);
            var refAcquireCalls = 0;
            var refReleaseCalls = 0;
            refBridge.resourceAcquireHandler = function(key:String):Bool {
                refAcquireCalls++;
                return key == 'res';
            };
            refBridge.resourceReleaseHandler = function(key:String):Bool {
                refReleaseCalls++;
                return key == 'res';
            };
            final refContext = refApi.ensureContext('ref_ctx');
            final refFacade = new G2EGameplayResourceFacade(refContext);
            final refAcquireOk = refFacade.acquire('res') && refFacade.acquire('res')
                && refFacade.refCount('res') == 2 && refFacade.totalRefCount == 2 && refAcquireCalls == 2;
            final refReleaseOk = refFacade.release('res') && refFacade.refCount('res') == 1
                && refFacade.release('res') && refFacade.refCount('res') == 0 && refReleaseCalls == 2;
            final refOverReleaseRejected = !refFacade.release('res') && refReleaseCalls == 2
                && refFacade.refCount('res') == 0;
            final refInvalidKeyOk = !refFacade.acquire('') && !refFacade.release('') && refFacade.refCount('') == 0;
            final deniedBeforeRef = refContext.permissionDeniedCount;
            refContext.revokePermission(G2EGameplayPermissions.RESOURCES);
            final refDeniedOk = !refFacade.acquire('res') && refFacade.refCount('res') == 0
                && refContext.permissionDeniedCount == deniedBeforeRef + 1
                && refContext.lastDeniedPermission == G2EGameplayPermissions.RESOURCES
                && refContext.lastDeniedAction == 'g2e.resource.acquire';
            refContext.grantPermission(G2EGameplayPermissions.RESOURCES);
            check('4.7 资源权限与共享引用计数',
                refAcquireOk && refReleaseOk && refOverReleaseRejected && refInvalidKeyOk && refDeniedOk,
                'acquire=' + refAcquireOk + ' release=' + refReleaseOk + ' over=' + refOverReleaseRejected
                    + ' invalid=' + refInvalidKeyOk + ' denied=' + refDeniedOk);

            // 统一 Native Bridge：对象句柄有效性/过期绑定清理、provider 异常隔离与输入参数校验。
            final bridgeApi47 = new G2EGameplayApi();
            final bridge47 = cast(bridgeApi47.nativeApi, G2EEngineGameplayBridge);
            final bridgeCtx47 = bridgeApi47.ensureContext('bridge_47');
            final bridgeHandle47 = ABIObject.create();
            final bridgeRegisterOk = bridge47.registerObject('obj47', bridgeHandle47);
            final objectFacade47 = new G2EGameplayObjectFacade(bridgeCtx47);
            final objectFacadeOk = objectFacade47.exists('obj47')
                && objectFacade47.setPosition('obj47', 12, 34)
                && objectFacade47.setSize('obj47', 8, 6)
                && Math.abs(objectFacade47.getX('obj47') - 12) < 1e-5
                && Math.abs(objectFacade47.getHeight('obj47') - 6) < 1e-5
                && !objectFacade47.setSize('obj47', -1, 6)
                && !objectFacade47.exists('')
                && objectFacade47.getX('missing') == 0
                && bridge47.boundObjectCount == 1;
            final deniedBeforeObj = bridgeCtx47.permissionDeniedCount;
            bridgeCtx47.revokePermission(G2EGameplayPermissions.OBJECTS);
            final objectFacadeDenied = !objectFacade47.exists('obj47')
                && bridgeCtx47.permissionDeniedCount == deniedBeforeObj + 1;
            bridgeCtx47.grantPermission(G2EGameplayPermissions.OBJECTS);
            ABIObject.callDestroy(bridgeHandle47);
            final staleBindingPruned = !objectFacade47.exists('obj47')
                && !objectFacade47.setVisible('obj47', false)
                && bridge47.boundObjectCount == 0;
            final destroyedHandleRejected = !bridge47.registerObject('dead47', bridgeHandle47);
            ABIObject.destroy(bridgeHandle47);

            var keyHandlerCalls47 = 0;
            bridge47.inputKeyDownHandler = function(vk:Int):Bool {
                keyHandlerCalls47++;
                throw 'provider boom';
            };
            bridge47.inputMouseDownHandler = function(button:Int):Bool {
                throw 'mouse boom';
            };
            bridge47.currentSceneIdHandler = function():String {
                throw 'scene boom';
            };
            bridge47.requestSceneSwitchHandler = function(sceneId:String, payload:String):Bool {
                throw 'switch boom';
            };
            bridge47.resourceExistsHandler = function(key:String):Bool {
                throw 'resource boom';
            };
            final bridgeExceptionOk = !bridgeCtx47.isKeyDown(65)
                && !bridgeCtx47.isKeyDown(-1) && !bridgeCtx47.isKeyDown(256) && keyHandlerCalls47 == 1
                && !bridgeCtx47.isMouseDown(1) && !bridgeCtx47.isMouseDown(9)
                && bridgeCtx47.getCurrentSceneId() == '' && !bridgeCtx47.requestSceneSwitch('play', 'x')
                && !bridgeCtx47.resourceExists('x');
            final sceneFacade47 = new G2EGameplaySceneFacade(bridgeCtx47);
            final inputFacade47 = new G2EGameplayInputFacade(bridgeCtx47);
            bridge47.currentSceneIdHandler = function():String return 'scene_a';
            bridge47.requestSceneSwitchHandler = function(sceneId:String, payload:String):Bool
                return sceneId == 'scene_b' && payload == '';
            bridge47.inputKeyDownHandler = function(vk:Int):Bool return vk == 65;
            final facadeNormalOk = sceneFacade47.getCurrentId() == 'scene_a'
                && sceneFacade47.switchScene('scene_b', null) && inputFacade47.isKeyDown(65)
                && !inputFacade47.isKeyDown(999) && !inputFacade47.isMouseDown(99);
            final deniedBeforeScene = bridgeCtx47.permissionDeniedCount;
            bridgeCtx47.revokePermission(G2EGameplayPermissions.SCENES);
            bridgeCtx47.revokePermission(G2EGameplayPermissions.INPUT);
            final facadeDeniedOk = !sceneFacade47.switchScene('scene_b') && sceneFacade47.getCurrentId() == ''
                && !inputFacade47.isKeyDown(65) && inputFacade47.getMouseX() == 0
                && bridgeCtx47.permissionDeniedCount >= deniedBeforeScene + 2;
            bridgeCtx47.grantPermission(G2EGameplayPermissions.SCENES);
            bridgeCtx47.grantPermission(G2EGameplayPermissions.INPUT);
            check('4.7 Native Bridge/对象句柄有效性/权限门面/异常隔离',
                bridgeRegisterOk && objectFacadeOk && objectFacadeDenied && staleBindingPruned
                    && destroyedHandleRejected && bridgeExceptionOk && facadeNormalOk && facadeDeniedOk,
                'reg=' + bridgeRegisterOk + ' obj=' + objectFacadeOk + ' deny=' + objectFacadeDenied
                    + ' stale=' + staleBindingPruned + ' dead=' + destroyedHandleRejected
                    + ' ex=' + bridgeExceptionOk + ' normal=' + facadeNormalOk + ' denied=' + facadeDeniedOk);

            // Haxe/Lua 适配器生命周期状态与状态转换映射（含 dispose 后统一 Unloaded）。
            final adapterApi47 = new G2EGameplayApi();
            final haxeAdapter47 = new HaxeGameplayAdapter('state_haxe47', null, adapterApi47);
            final haxeSingleLogOk = haxeAdapter47.log('single-arg-log')
                && haxeAdapter47.context.logs.length == 1
                && haxeAdapter47.context.logs[0].level == G2ELogLevel.Info
                && haxeAdapter47.context.logs[0].message == 'single-arg-log'
                && haxeAdapter47.context.logs[0].sequence.toInt() == 1;
            final haxeLoadOk = haxeAdapter47.loadSource('function onUpdate(dt:Float):Void {}')
                && haxeAdapter47.getState() == G2EGameplayModState.Loaded;
            final haxeStartOk = haxeLoadOk && haxeAdapter47.start()
                && haxeAdapter47.getState() == G2EGameplayModState.Started
                && haxeAdapter47.getState().canUpdate();
            final haxeStopOk = haxeStartOk && haxeAdapter47.stop()
                && haxeAdapter47.getState() == G2EGameplayModState.Stopped
                && haxeAdapter47.getState().canStart();
            final haxeRestartOk = haxeStopOk && haxeAdapter47.start()
                && haxeAdapter47.getState() == G2EGameplayModState.Started;
            haxeAdapter47.dispose();
            final haxeDisposeOk = haxeRestartOk && haxeAdapter47.disposed
                && haxeAdapter47.getState() == G2EGameplayModState.Unloaded
                && !haxeAdapter47.update(0.1);
            final luaAdapter47 = new LuaGameplayAdapter('state_lua47', null, adapterApi47);
            final luaLoadOk = luaAdapter47.loadSource('function onUpdate(dt) end')
                && luaAdapter47.getState() == G2EGameplayModState.Loaded;
            final luaStartOk = luaLoadOk && luaAdapter47.start()
                && luaAdapter47.getState() == G2EGameplayModState.Started;
            final luaStopOk = luaStartOk && luaAdapter47.stop()
                && luaAdapter47.getState() == G2EGameplayModState.Unloaded;
            luaAdapter47.dispose();
            final luaDisposeOk = luaStopOk && luaAdapter47.disposed
                && luaAdapter47.getState() == G2EGameplayModState.Unloaded
                && !luaAdapter47.update(0.1);
            final stateMapOk = LuaGameplayAdapter.fromLuaState(LuaModState.Loaded) == G2EGameplayModState.Loaded
                && LuaGameplayAdapter.fromLuaState(LuaModState.Started) == G2EGameplayModState.Started
                && LuaGameplayAdapter.fromLuaState(LuaModState.Failed) == G2EGameplayModState.Failed
                && LuaGameplayAdapter.fromLuaState(LuaModState.Unloaded) == G2EGameplayModState.Unloaded
                && LuaGameplayAdapter.fromLuaLogLevel(3) == G2ELogLevel.Warning
                && LuaGameplayAdapter.fromLuaLogLevel(99) == G2ELogLevel.Info;
            check('4.7 Haxe/Lua Adapter 生命周期与状态映射',
                haxeSingleLogOk && haxeLoadOk && haxeStartOk && haxeStopOk && haxeRestartOk
                    && haxeDisposeOk && luaLoadOk && luaStartOk && luaStopOk && luaDisposeOk && stateMapOk,
                'haxeLog=' + haxeSingleLogOk + ' haxe=' + (haxeLoadOk && haxeStartOk && haxeStopOk
                    && haxeRestartOk && haxeDisposeOk) + ' lua=' + (luaLoadOk && luaStartOk && luaStopOk
                    && luaDisposeOk) + ' map=' + stateMapOk);
        } catch (error:Dynamic) {
            check('4.7 script/api 治理异常', false, Std.string(error));
        }

        // ---------------------------------------------------------------- Haxe 高级脚本
        try {
            final scriptRuntime = new HaxeScriptRuntime();
            final scriptHost = new HaxeScriptHost('smoke_haxe', 'Smoke Haxe', '1.0.0', '1.0.0');
            var hostLogCount = 0;
            scriptHost.onLog = function(level:String, message:String):Void {
                hostLogCount++;
            };
            scriptRuntime.registerImportModule('smoke_helper.Doubler',
                'package smoke_helper; class Doubler { public static function twice(v:Int):Int { return v * 2; } }',
                'smoke_helper/Doubler.hx');
            final haxeSource = [
                'import smoke_helper.Doubler;',
                'var scriptApiVersion = "1.0.0";',
                'var counter:Int = 0;',
                'class Helper {',
                '  public var value:Int;',
                '  public function new(v:Int) { this.value = v; }',
                '}',
                'function onLoad():Void {',
                '  host.log("haxe-loaded");',
                '  host.setValue("counter", 0);',
                '}',
                'function onUpdate(dt:Float):Void {',
                '  counter = counter + 1;',
                '  host.setValue("counter", counter);',
                '  host.setValue("doubled", Doubler.twice(counter));',
                '  host.setValue("dt", dt);',
                '  if (counter == 2) host.emit("tick", Std.string(counter));',
                '}',
                'function onEvent(name:String, payload:String):Void {',
                '  host.emit("reply", name + "=" + payload);',
                '}'
            ].join('\n');
            final haxeMod = scriptRuntime.loadMod('smoke_haxe', haxeSource, 'smoke.hx', scriptHost);
            final haxeLoaded = haxeMod != null && haxeMod.state == HaxeScriptModState.Loaded && haxeMod.loadCount == 1
                && haxeMod.requiredApiVersion == '1.0.0' && haxeMod.apiVersion == '1.0.0'
                && haxeMod.context != null && haxeMod.context.isBound() && haxeMod.context.modulePath.length > 0
                && haxeMod.importedModuleCount == 1 && haxeMod.context.importedModules.exists('smoke_helper.Doubler');
            final haxeStarted = haxeMod != null && haxeMod.start();
            final haxeUpdated = haxeStarted && haxeMod.update(0.25) && haxeMod.update(0.5);
            final counterValue = scriptHost.getValue('counter', -1);
            final doubledValue = scriptHost.getValue('doubled', -1);
            final isolatedMod = scriptRuntime.loadMod('smoke_haxe_isolated',
                'var counter:Int = 100;\nfunction onUpdate(dt:Float):Void { counter = counter + 1; }', 'isolated.hx');
            final isolatedStarted = isolatedMod != null && isolatedMod.state == HaxeScriptModState.Loaded
                && isolatedMod.start() && isolatedMod.update(0.25);
            final isolatedStopped = isolatedStarted && isolatedMod.stop() && isolatedMod.state == HaxeScriptModState.Stopped;
            final isolatedRestarted = isolatedStopped && isolatedMod.start() && isolatedMod.state == HaxeScriptModState.Started;
            final badApiMod = scriptRuntime.loadMod('smoke_haxe_bad_api', 'var scriptApiVersion = "2.0.0";',
                'bad_api.hx');
            final badApiRejected = badApiMod != null && badApiMod.state == HaxeScriptModState.Failed
                && badApiMod.diagnostics.length > 0
                && badApiMod.diagnostics[0].code == 'INCOMPATIBLE_API_VERSION';
            check('Haxe 高级脚本 生命周期/宿主绑定',
                haxeLoaded && haxeStarted && haxeUpdated && haxeMod.state == HaxeScriptModState.Started
                    && haxeMod.updateCount == 2 && haxeMod.hookCalls >= 3 && hostLogCount == 1
                    && scriptHost.logs.length == 1 && scriptHost.events.length == 1
                    && scriptHost.events[0].name == 'tick' && scriptHost.events[0].payload == '2'
                    && (counterValue : Int) == 2 && (doubledValue : Int) == 4
                    && isolatedStarted && isolatedStopped && isolatedRestarted
                    && isolatedMod.context != haxeMod.context
                    && isolatedMod.context.modulePath != haxeMod.context.modulePath
                    && (isolatedMod.getVariable('counter') : Int) == 101 && badApiRejected,
                'state=' + (haxeMod == null ? 'null' : Std.string(haxeMod.state))
                    + ' err=' + (haxeMod == null ? '' : haxeMod.lastError) + ' imports='
                    + (haxeMod == null ? -1 : haxeMod.importedModuleCount) + ' isolated=' + isolatedStarted + '/'
                    + isolatedStopped + '/' + isolatedRestarted + ' badApi=' + badApiRejected);
            final haxeEventOk = haxeMod != null && haxeMod.emitEvent('ping', 'pong');
            final permHost = new HaxeScriptHost('smoke_haxe_perm', 'Smoke Perm', '1.0.0', '1.0.0');
            permHost.revokePermission(HaxeScriptPermissions.LOG);
            final permMod = scriptRuntime.loadMod('smoke_haxe_perm',
                'function onUpdate(dt:Float):Void { host.log("denied"); }', 'perm.hx', permHost);
            final permStarted = permMod != null && permMod.start();
            final permUpdated = permMod != null && permMod.update(0.1);
            final permRejected = permStarted && !permUpdated && permHost.permissionDeniedCount == 1
                && permHost.lastDeniedPermission == 'log' && permMod.diagnostics.length > 0
                && permMod.diagnostics[0].code == 'PERMISSION_DENIED';
            check('Haxe 高级脚本 事件',
                haxeEventOk && haxeMod.eventCalls == 1 && scriptHost.events.length == 2
                    && scriptHost.events[1].name == 'reply' && scriptHost.events[1].payload == 'ping=pong' && permRejected,
                'events=' + scriptHost.events.length + ' perm=' + permRejected + ' denied='
                    + permHost.permissionDeniedCount);
            final helper = haxeMod != null ? haxeMod.createInstance('Helper', [21]) : null;
            final limitMod = scriptRuntime.loadMod('smoke_haxe_limit',
                'function onUpdate(dt:Float):Void { while (true) {} }', 'limit.hx');
            limitMod.setResourceLimits(new HaxeScriptResourceLimits(500, 0));
            final limitStarted = limitMod.start();
            final limitUpdated = limitMod.update(0.1);
            final limitRejected = limitStarted && !limitUpdated && limitMod.diagnostics.length > 0
                && limitMod.diagnostics[0].code == 'LIMIT_EXCEEDED' && limitMod.lastExecutionSteps > 0;
            check('Haxe 高级脚本 类/类型解析',
                haxeMod != null && haxeMod.resolveType('Helper') != null && helper != null && limitRejected,
                helper == null ? (haxeMod == null ? 'mod=null' : haxeMod.lastError)
                    : (Std.string(helper) + ' limit=' + limitRejected + ' steps=' + limitMod.lastExecutionSteps));
            final haxeReloaded = haxeMod != null && haxeMod.reload(
                'function onUpdate(dt:Float):Void { host.setValue("v2", 1); }', 'smoke_v2.hx');
            final haxeReloadUpdate = haxeReloaded && haxeMod.update(0.1);
            check('Haxe 高级脚本 热重载',
                haxeReloaded && haxeReloadUpdate && haxeMod.state == HaxeScriptModState.Started
                    && haxeMod.reloadCount == 1 && (scriptHost.getValue('v2', 0) : Int) == 1,
                'reload=' + haxeReloaded + ' err=' + (haxeMod == null ? '' : haxeMod.lastError));
            final haxeRollback = haxeMod != null && !haxeMod.reload('function onLoad( ', 'bad.hx')
                && haxeMod.state == HaxeScriptModState.Started && haxeMod.reloadFailureCount == 1
                && haxeMod.update(0.1);
            final rollbackDiag = haxeMod != null && haxeMod.diagnostics.length > 0 ? haxeMod.diagnostics[0] : null;
            final rollbackDiagOk = rollbackDiag != null && rollbackDiag.phase == 'PParse'
                && rollbackDiag.origin == 'bad.hx' && rollbackDiag.line > 0 && rollbackDiag.excerpt != null
                && rollbackDiag.scriptId == 'smoke_haxe';
            check('Haxe 高级脚本 失败回滚', haxeRollback && rollbackDiagOk,
                haxeMod == null ? 'mod=null' : ('err=' + haxeMod.lastError + ' diag=' + rollbackDiagOk));
            final evaluated = scriptRuntime.evaluate('var x = 21; x * 2', 'eval.hx');
            final evalError = scriptRuntime.evaluate('unknown_symbol();', 'eval_boom.hx');
            final evalErrorDiag = scriptRuntime.lastEvaluateDiagnostics.length > 0
                ? scriptRuntime.lastEvaluateDiagnostics[0] : null;
            final evalLimit = scriptRuntime.evaluate('while (true) {}', 'eval_limit.hx', null,
                new HaxeScriptResourceLimits(100, 0));
            final evalLimitDiag = scriptRuntime.lastEvaluateDiagnostics.length > 0
                ? scriptRuntime.lastEvaluateDiagnostics[0] : null;
            final evalDiagOk = evalError == null && evalErrorDiag != null && evalErrorDiag.phase == 'PRun'
                && evalErrorDiag.scriptId == 'evaluate' && evalErrorDiag.line > 0 && evalLimit == null
                && evalLimitDiag != null && evalLimitDiag.code == 'LIMIT_EXCEEDED';
            check('Haxe 高级脚本 evaluate',
                evaluated != null && (evaluated : Int) == 42 && evalDiagOk,
                Std.string(evaluated) + ' err=' + scriptRuntime.lastEvaluateError + ' diag=' + evalDiagOk);
            if (haxeMod != null) haxeMod.unload();
            scriptRuntime.unloadAll();
        } catch (error:Dynamic) {
            check('Haxe 高级脚本 异常', false, Std.string(error));
        }

        tweenManager.clear();
        tweenManager.clearPool();
        tweenManager.paused = false;
        tweenManager.timeScale = 1;

        Sys.println('');
        Sys.println('smoke: ' + passed + ' passed, ' + failed + ' failed');
        if (failed > 0) Sys.exit(1);
    }
}

private class SmokeFlxSprite extends FlxSprite {
    public var updateCount:Int = 0;
    public var destroyedByState:Bool = false;

    public function new(x:Float = 0, y:Float = 0) {
        super(x, y);
    }

    override public function update(elapsed:Float):Void {
        updateCount++;
        x += 10 * elapsed;
        super.update(elapsed);
    }

    override public function destroy():Void {
        destroyedByState = true;
        super.destroy();
    }
}

private class SmokeSwitchState extends FlxState {
    public var openedSubState:SmokeSubState;
    public var nextState:FlxState;

    override public function create():Void {
        super.create();
        openedSubState = new SmokeSubState();
        openSubState(openedSubState);
        FlxG.switchState(nextState);
    }
}

private class SmokeSubState extends FlxSubState {
    public var updateCount:Int = 0;

    override public function update(elapsed:Float):Void {
        updateCount++;
        super.update(elapsed);
    }
}

private class SmokeRenderState extends FlxState {
    public var updateCount:Int = 0;
    public var lastElapsed:Float = 0;
    public var totalElapsed:Float = 0;

    public function new() {
        super();
        tpsAffected = false;
    }

    override public function update(elapsed:Float):Void {
        updateCount++;
        lastElapsed = elapsed;
        totalElapsed += elapsed;
        super.update(elapsed);
    }
}

private class SmokeFlxState extends FlxState {
    public var createCount:Int = 0;
    public var enterCount:Int = 0;
    public var updateCount:Int = 0;
    public var drawCount:Int = 0;
    public var focusGainedCount:Int = 0;
    public var focusLostCount:Int = 0;

    override public function create():Void {
        createCount++;
        super.create();
    }

    override public function onEnter():Void {
        enterCount++;
    }

    override public function onFocus():Void {
        focusGainedCount++;
    }

    override public function onFocusLost():Void {
        focusLostCount++;
    }

    override public function update(elapsed:Float):Void {
        updateCount++;
        super.update(elapsed);
    }

    override public function draw():Void {
        drawCount++;
        super.draw();
    }
}

private class RemovalProbe extends FlxBasic {
    public var updateCount:Int = 0;
    public var group:FlxTypedGroup<RemovalProbe>;
    public var removeSelfOnSplice:Bool = false;

    override public function update(elapsed:Float):Void {
        updateCount++;
        if (removeSelfOnSplice && group != null) {
            removeSelfOnSplice = false;
            group.remove(this, true);
        }
        super.update(elapsed);
    }
}

private class GroupProbe extends FlxBasic {
    public var updateCount:Int = 0;
    public var drawCount:Int = 0;
    public var destroyCount:Int = 0;
    public var onUpdate:Float->Void;
    public var onDraw:Void->Void;

    override public function update(elapsed:Float):Void {
        updateCount++;
        if (onUpdate != null) onUpdate(elapsed);
        super.update(elapsed);
    }

    override public function draw():Void {
        drawCount++;
        if (onDraw != null) onDraw();
        super.draw();
    }

    override public function destroy():Void {
        destroyCount++;
        super.destroy();
    }
}

private class SmokeDestroyable implements IFlxDestroyable {
    public var destroyed(default, null):Bool = false;
    public var destroyCount:Int = 0;
    public var onDestroy:Void->Void;

    public function new() {}

    public function destroy():Void {
        if (destroyed) return;
        destroyed = true;
        destroyCount++;
        if (onDestroy != null) onDestroy();
    }
}
