package gge.framework;

// debug shits //
import gge.framework.flixel.FlxGame;
import soku.Menu;
#if G2E_SMOKE
import SmokeTest;
#elseif G2E_BENCH
import PerformanceBench;
#end
/////////////////

// 构建时把 core 与 abi 的 C++ 实现一起编译进可执行文件，并链接 Windows 依赖库。
// 新增 ABI 源文件后需要在这里登记（hxcpp 的构建 XML 不支持目录通配）。
// 发布构建的额外编译选项（/fp:fast、可选的 /arch:AVX2）通过独立的 buildXml 段落追加。
// @:keep 确保即使没有代码引用该类，其构建元数据也会被处理（--dce full）。
@:keep
#if G2E_RELEASE_TUNING
// 仅发布构建启用（release.hxml 传入 -D G2E_RELEASE_TUNING）：
// 放宽浮点精度换吞吐。注意 /fp:fast 不再保证 IEEE 舍入一致性。
@:buildXml('
<files id="__externs__">
    <compilerflag value="/fp:fast"/>
</files>
')
#end
#if G2E_AVX2
// 可选：目标机器确定支持 AVX2 时启用（-D G2E_AVX2）。
@:buildXml('
<files id="__externs__">
    <compilerflag value="/arch:AVX2"/>
</files>
')
#end
class ReleaseTuning {}

// 第三方库独立编译组（不继承引擎 __externs__ 的 /fp:fast、AVX2 等优化选项，屏蔽第三方警告）。
// 配置宏与版本/许可证见 src/gge/core/library/THIRD_PARTY.md 与 third_party_options.h。
@:keep
@:buildXml('
<files id="__third_party__" cxx_standard="17">
    <compilerflag value="-I..\\..\\src\\gge"/>
    <compilerflag value="-I..\\..\\src\\gge\\core"/>
    <compilerflag value="/std:c++17"/>
    <compilerflag value="/utf-8"/>
    <compilerflag value="/DNOMINMAX"/>
    <compilerflag value="/DWIN32_LEAN_AND_MEAN"/>
    <compilerflag value="/DUNICODE"/>
    <compilerflag value="/D_UNICODE"/>
    <compilerflag value="/D_CRT_SECURE_NO_WARNINGS"/>
    <compilerflag value="/w"/>
    <file name="..\\..\\src\\gge\\core\\library\\stb_vorbis_build.c"/>
    <file name="..\\..\\src\\gge\\core\\interface\\UUID.cpp"/>
</files>
<target id="haxe">
    <files id="__third_party__"/>
</target>
')
class ThirdPartyBuild {}

@:buildXml('
<files id="__externs__" cxx_standard="17">
    <compilerflag value="-I..\\..\\src\\gge"/>
    <compilerflag value="-I..\\..\\src\\gge\\core"/>
    <compilerflag value="/std:c++17"/>
    <compilerflag value="/utf-8"/>
    <compilerflag value="/DNOMINMAX"/>
    <compilerflag value="/DWIN32_LEAN_AND_MEAN"/>
    <compilerflag value="/DUNICODE"/>
    <compilerflag value="/D_UNICODE"/>
    <compilerflag value="/D_CRT_SECURE_NO_WARNINGS"/>
    <compilerflag value="/Gd"/>

    <file name="..\\..\\src\\gge\\abi\\Common.cpp"/>

    <file name="..\\..\\src\\gge\\abi\\win32\\ABISystemInfo.cpp"/>
    <file name="..\\..\\src\\gge\\abi\\win32\\ABIConsole.cpp"/>
    <file name="..\\..\\src\\gge\\abi\\win32\\ABICpuUsageMonitor.cpp"/>
    <file name="..\\..\\src\\gge\\abi\\win32\\ABIGameTimer.cpp"/>
    <file name="..\\..\\src\\gge\\abi\\win32\\ABIFrameScheduler.cpp"/>
    <file name="..\\..\\src\\gge\\abi\\win32\\ABIInput.cpp"/>
    <file name="..\\..\\src\\gge\\abi\\win32\\ABIPower.cpp"/>
    <file name="..\\..\\src\\gge\\abi\\win32\\ABIDisplay.cpp"/>
    <file name="..\\..\\src\\gge\\abi\\win32\\ABIDialog.cpp"/>
    <file name="..\\..\\src\\gge\\abi\\win32\\ABIClipboard.cpp"/>
    <file name="..\\..\\src\\gge\\abi\\win32\\ABIWindow.cpp"/>
    <file name="..\\..\\src\\gge\\abi\\win32\\ABIAudio.cpp"/>

    <file name="..\\..\\src\\gge\\abi\\graphic\\ABICom.cpp"/>
    <file name="..\\..\\src\\gge\\abi\\graphic\\ABIRenderer.cpp"/>
    <file name="..\\..\\src\\gge\\abi\\graphic\\ABIRendererDevice.cpp"/>
    <file name="..\\..\\src\\gge\\abi\\graphic\\ABIRenderer2D.cpp"/>
    <file name="..\\..\\src\\gge\\abi\\graphic\\ABIRendererText.cpp"/>
    <file name="..\\..\\src\\gge\\abi\\graphic\\ABIRenderTarget.cpp"/>
    <file name="..\\..\\src\\gge\\abi\\graphic\\ABIOpenGLRenderer.cpp"/>
    <file name="..\\..\\src\\gge\\abi\\graphic\\ABIBitmapData.cpp"/>
    <file name="..\\..\\src\\gge\\abi\\graphic\\ABITextureAtlas.cpp"/>

    <file name="..\\..\\src\\gge\\core\\assets\\TextureAtlas.cpp"/>

    <file name="..\\..\\src\\gge\\abi\\object\\ABIObject.cpp"/>
    <file name="..\\..\\src\\gge\\abi\\object\\ABISprite.cpp"/>
    <file name="..\\..\\src\\gge\\abi\\object\\ABICamera2D.cpp"/>

    <file name="..\\..\\src\\gge\\abi\\game\\ABIGameObject.cpp"/>
    <file name="..\\..\\src\\gge\\abi\\game\\ABIGameState.cpp"/>
    <file name="..\\..\\src\\gge\\abi\\game\\ABIStateManager.cpp"/>

    <file name="..\\..\\src\\gge\\abi\\interface\\ABIUUID.cpp"/>
    <file name="..\\..\\src\\gge\\abi\\script\\ABILuaMod.cpp"/>

    <file name="..\\..\\src\\gge\\core\\ResourceManager.cpp"/>
    <file name="..\\..\\src\\gge\\core\\resource\\AsyncLoader.cpp"/>
    <file name="..\\..\\src\\gge\\core\\resource\\GpuUploadQueue.cpp"/>
    <file name="..\\..\\src\\gge\\core\\resource\\AssetRegistry.cpp"/>
    <file name="..\\..\\src\\gge\\core\\resource\\ResourceCache.cpp"/>
    <file name="..\\..\\src\\gge\\core\\resource\\AssetLoader.cpp"/>
    <file name="..\\..\\src\\gge\\core\\resource\\ResourceDependency.cpp"/>
    <file name="..\\..\\src\\gge\\core\\resource\\ResourceWatcher.cpp"/>
    <file name="..\\..\\src\\gge\\core\\resource\\AssetPipeline.cpp"/>
    <file name="..\\..\\src\\gge\\core\\plugin\\PluginRuntimeEvents.cpp"/>
    <file name="..\\..\\src\\gge\\core\\plugin\\PluginRuntimePermissions.cpp"/>
    <file name="..\\..\\src\\gge\\core\\plugin\\PluginRuntimeServices.cpp"/>
    <file name="..\\..\\src\\gge\\core\\plugin\\PluginRuntimeHost.cpp"/>
    <file name="..\\..\\src\\gge\\core\\plugin\\PluginRuntimeLoad.cpp"/>
    <file name="..\\..\\src\\gge\\core\\plugin\\PluginRuntime.cpp"/>
    <file name="..\\..\\src\\gge\\core\\log\\Logger.cpp"/>
    <file name="..\\..\\src\\gge\\core\\script\\LuaScriptRuntime.cpp"/>
    <file name="..\\..\\src\\gge\\core\\script\\LuaGameplayMod.cpp"/>

    <file name="..\\..\\src\\gge\\core\\network\\socket\\SocketRuntime.cpp"/>
    <file name="..\\..\\src\\gge\\core\\network\\socket\\UdpSocket.cpp"/>
    <file name="..\\..\\src\\gge\\core\\network\\udp\\ReliableUdp.cpp"/>
    <file name="..\\..\\src\\gge\\core\\network\\socket\\TcpSocket.cpp"/>
    <file name="..\\..\\src\\gge\\core\\network\\http\\HttpRequest.cpp"/>
    <file name="..\\..\\src\\gge\\core\\network\\http\\HttpResponseParser.cpp"/>
    <file name="..\\..\\src\\gge\\core\\network\\http\\HttpClient.cpp"/>
    <file name="..\\..\\src\\gge\\core\\network\\http\\TlsClient.cpp"/>
    <file name="..\\..\\src\\gge\\core\\network\\transport\\ClientTransport.cpp"/>
    <file name="..\\..\\src\\gge\\core\\network\\transport\\ServerTransport.cpp"/>
    <file name="..\\..\\src\\gge\\core\\network\\session\\RemoteSession.cpp"/>
    <file name="..\\..\\src\\gge\\core\\network\\session\\LocalSession.cpp"/>
    <file name="..\\..\\src\\gge\\core\\network\\session\\SessionAdapters.cpp"/>
    <file name="..\\..\\src\\gge\\core\\network\\session\\SessionSync.cpp"/>
    <file name="..\\..\\src\\gge\\core\\network\\discovery\\UPnP.cpp"/>

    <file name="..\\..\\src\\gge\\core\\object\\Basic.cpp"/>
    <file name="..\\..\\src\\gge\\core\\object\\Object.cpp"/>
    <file name="..\\..\\src\\gge\\core\\object\\Sprite.cpp"/>
    <file name="..\\..\\src\\gge\\core\\object\\Transform2D.cpp"/>
    <file name="..\\..\\src\\gge\\core\\object\\DirtyTransform.cpp"/>
    <file name="..\\..\\src\\gge\\core\\object\\Camera2D.cpp"/>
    <file name="..\\..\\src\\gge\\core\\game\\GameException.cpp"/>
    <file name="..\\..\\src\\gge\\core\\game\\GameState.cpp"/>
    <file name="..\\..\\src\\gge\\core\\game\\StateManager.cpp"/>

    <file name="..\\..\\src\\gge\\core\\instance\\FrameTimeMonitor.cpp"/>
    <file name="..\\..\\src\\gge\\core\\instance\\GameLoop.cpp"/>
    <file name="..\\..\\src\\gge\\core\\instance\\GameInstance.cpp"/>

    <file name="..\\..\\src\\gge\\core\\scene\\Transform2D.cpp"/>
    <file name="..\\..\\src\\gge\\core\\scene\\GameObject.cpp"/>
    <file name="..\\..\\src\\gge\\core\\scene\\ObjectGroup.cpp"/>
    <file name="..\\..\\src\\gge\\core\\scene\\Scene.cpp"/>
    <file name="..\\..\\src\\gge\\core\\scene\\SceneManager.cpp"/>

    <file name="..\\..\\src\\gge\\core\\graphic\\Renderer.cpp"/>
    <file name="..\\..\\src\\gge\\core\\graphic\\Render.cpp"/>
    <file name="..\\..\\src\\gge\\core\\graphic\\Render2D.cpp"/>
    <file name="..\\..\\src\\gge\\core\\graphic\\PrimitiveRenderer.cpp"/>
    <file name="..\\..\\src\\gge\\core\\graphic\\SpriteBatchKey.cpp"/>
    <file name="..\\..\\src\\gge\\core\\graphic\\DynamicInstanceRingBuffer.cpp"/>
    <file name="..\\..\\src\\gge\\core\\graphic\\SpriteCulling.cpp"/>
    <file name="..\\..\\src\\gge\\core\\graphic\\GpuUploadStats.cpp"/>
    <file name="..\\..\\src\\gge\\core\\graphic\\FrameTimeStats.cpp"/>
    <file name="..\\..\\src\\gge\\core\\graphic\\SpriteRenderer.cpp"/>
    <file name="..\\..\\src\\gge\\core\\graphic\\SpriteBatcher.cpp"/>
    <file name="..\\..\\src\\gge\\core\\graphic\\SpriteGpuUploader.cpp"/>
    <file name="..\\..\\src\\gge\\core\\graphic\\SpriteShaderManager.cpp"/>
    <file name="..\\..\\src\\gge\\core\\graphic\\SpriteDrawExecutor.cpp"/>
    <file name="..\\..\\src\\gge\\core\\graphic\\SpriteTextureCache.cpp"/>
    <file name="..\\..\\src\\gge\\core\\graphic\\TextRenderer.cpp"/>
    <file name="..\\..\\src\\gge\\core\\graphic\\GpuProfiler.cpp"/>
    <file name="..\\..\\src\\gge\\core\\graphic\\PipelineStateCache.cpp"/>
    <file name="..\\..\\src\\gge\\core\\graphic\\ShaderCache.cpp"/>
    <file name="..\\..\\src\\gge\\core\\graphic\\Device.cpp"/>
    <file name="..\\..\\src\\gge\\core\\graphic\\Swapchain.cpp"/>
    <file name="..\\..\\src\\gge\\core\\graphic\\Backbuffer.cpp"/>
    <file name="..\\..\\src\\gge\\core\\graphic\\RenderTargetView.cpp"/>
    <file name="..\\..\\src\\gge\\core\\graphic\\OpenGLRenderer.cpp"/>
    <file name="..\\..\\src\\gge\\core\\graphic\\image\\PngBitmap.cpp"/>

    <file name="..\\..\\src\\gge\\core\\win32\\SystemInfo.cpp"/>
    <file name="..\\..\\src\\gge\\core\\win32\\Console.cpp"/>
    <file name="..\\..\\src\\gge\\core\\win32\\GameTimer.cpp"/>
    <file name="..\\..\\src\\gge\\core\\win32\\FrameScheduler.cpp"/>
    <file name="..\\..\\src\\gge\\core\\win32\\InputContext.cpp"/>
    <file name="..\\..\\src\\gge\\core\\win32\\Input.cpp"/>
    <file name="..\\..\\src\\gge\\core\\win32\\Power.cpp"/>
    <file name="..\\..\\src\\gge\\core\\win32\\Display.cpp"/>
    <file name="..\\..\\src\\gge\\core\\win32\\Dialog.cpp"/>
    <file name="..\\..\\src\\gge\\core\\win32\\WindowRenderHost.cpp"/>
    <file name="..\\..\\src\\gge\\core\\win32\\WindowMessages.cpp"/>
    <file name="..\\..\\src\\gge\\core\\win32\\Window.cpp"/>
    <file name="..\\..\\src\\gge\\core\\win32\\Audio.cpp"/>
</files>
<files id="haxe">
    <compilerflag value="-I..\\..\\src\\gge"/>
    <compilerflag value="-I..\\..\\src\\gge\\core"/>
    <compilerflag value="/utf-8"/>
</files>
<target id="haxe">
    <lib base="Psapi"/>
    <lib base="Advapi32"/>
    <lib base="User32"/>
    <lib base="Gdi32"/>
    <lib base="Ole32"/>
    <lib base="OleAut32"/>
    <lib base="Shell32"/>
    <lib base="Comdlg32"/>
    <lib base="Shcore"/>
    <lib base="D3d11"/>
    <lib base="Dxgi"/>
    <lib base="D2d1"/>
    <lib base="Dwrite"/>
    <lib base="Windowscodecs"/>
    <lib base="Opengl32"/>
    <lib base="Mmdevapi"/>
    <lib base="Ws2_32"/>
    <lib base="Secur32"/>
    <lib base="Crypt32"/>
    <lib name="..\\..\\src\\gge\\core\\library\\LuaJIT-2.1\\lib\\x64\\lua51.lib"/>
</target>
')
class Main {
    static function main():Void {
        #if G2E_SMOKE
        SmokeTest.run();
        #elseif G2E_BENCH
        PerformanceBench.run();
        #else
        gge.engine.win32.Console.initFromArgs();
        try {
            final mainGame:FlxGame = Entry.run(new IntroState(new Menu()), "Gensokyo General Engine v1", 1280, 960);
            mainGame.setFramerate(60, 144);
            final exitCode = mainGame.run();
            if (exitCode != 0) Sys.exit(exitCode);
        } catch (error:Dynamic) {
            Sys.println('[G2E] 启动失败: ' + Std.string(error));
            Sys.stdout().flush();
            Sys.exit(1);
        }
        #end
    }
}
