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

    <file name="..\\..\\src\\gge\\core\\ResourceManager.cpp"/>

    <file name="..\\..\\src\\gge\\core\\object\\Basic.cpp"/>
    <file name="..\\..\\src\\gge\\core\\object\\Object.cpp"/>
    <file name="..\\..\\src\\gge\\core\\object\\Sprite.cpp"/>
    <file name="..\\..\\src\\gge\\core\\object\\Transform2D.cpp"/>
    <file name="..\\..\\src\\gge\\core\\object\\DirtyTransform.cpp"/>
    <file name="..\\..\\src\\gge\\core\\object\\Camera2D.cpp"/>
    <file name="..\\..\\src\\gge\\core\\game\\GameState.cpp"/>
    <file name="..\\..\\src\\gge\\core\\game\\StateManager.cpp"/>

    <file name="..\\..\\src\\gge\\core\\instance\\FrameTimeMonitor.cpp"/>
    <file name="..\\..\\src\\gge\\core\\instance\\GameInstance.cpp"/>

    <file name="..\\..\\src\\gge\\core\\scene\\Transform2D.cpp"/>
    <file name="..\\..\\src\\gge\\core\\scene\\GameObject.cpp"/>
    <file name="..\\..\\src\\gge\\core\\scene\\ObjectGroup.cpp"/>
    <file name="..\\..\\src\\gge\\core\\scene\\Scene.cpp"/>
    <file name="..\\..\\src\\gge\\core\\scene\\SceneManager.cpp"/>

    <file name="..\\..\\src\\gge\\core\\graphic\\Renderer.cpp"/>
    <file name="..\\..\\src\\gge\\core\\graphic\\Render.cpp"/>
    <file name="..\\..\\src\\gge\\core\\graphic\\Render2D.cpp"/>
    <file name="..\\..\\src\\gge\\core\\graphic\\SpriteBatchKey.cpp"/>
    <file name="..\\..\\src\\gge\\core\\graphic\\DynamicInstanceRingBuffer.cpp"/>
    <file name="..\\..\\src\\gge\\core\\graphic\\SpriteCulling.cpp"/>
    <file name="..\\..\\src\\gge\\core\\graphic\\GpuUploadStats.cpp"/>
    <file name="..\\..\\src\\gge\\core\\graphic\\FrameTimeStats.cpp"/>
    <file name="..\\..\\src\\gge\\core\\graphic\\SpriteRenderer.cpp"/>
    <file name="..\\..\\src\\gge\\core\\graphic\\TextRenderer.cpp"/>
    <file name="..\\..\\src\\gge\\core\\graphic\\GpuProfiler.cpp"/>
    <file name="..\\..\\src\\gge\\core\\graphic\\PipelineStateCache.cpp"/>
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
    <file name="..\\..\\src\\gge\\core\\win32\\Window.cpp"/>
    <file name="..\\..\\src\\gge\\core\\win32\\Audio.cpp"/>
    <file name="..\\..\\src\\gge\\core\\library\\stb_vorbis.c"/>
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
</target>
')
class Main {
    static function main():Void {
        #if G2E_SMOKE
        SmokeTest.run();
        #elseif G2E_BENCH
        PerformanceBench.run();
        #elseif G2E_FNF
        // FNF 移植目标：由 fnf.hxml 传入 -D G2E_FNF 并追加 -cp src/game/fnf.
        // 走 Psych 自己的 `Main`（负责 Mods / 存档 / 控制等初始化），再驱动 G2E 主循环。
        gge.engine.win32.Console.initFromArgs();
        Sys.exit(gge.framework.fnf.FnfBootstrap.run());
        #else
        // 启动项 --ShowOutput：仅在存在时显示控制台窗口并输出 trace / 调试信息；
        // 默认（GUI 子系统）不创建控制台窗口，也不输出调试内容。
        gge.engine.win32.Console.initFromArgs();
        // game/fnf 是 Psych Engine 的完整移植目标，尚未接入默认构建；
        // 默认构建只运行引擎自身的启动画面。
        var mainGame:FlxGame = Entry.run(new IntroState(new Menu()), "Gensokyo General Engine v1", 1280, 960, 60);
        // 全部界面素材都按 4:3（1280×960）排版：开启信箱模式后，即使窗口被拉成
        // 16:9 / 任意比例，画面也等比缩放并居中留黑边，而不会横向拉伸。
        mainGame.letterbox = true;
        mainGame.run();
        #end
    }
}
