#ifndef GENSOKYO_GENERAL_ENGINE_CONSOLE_HEADER
#define GENSOKYO_GENERAL_ENGINE_CONSOLE_HEADER
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#pragma once

#include <cstddef>

namespace G2E {

// 控制台窗口与标准输出管理。
//
// 游戏构建使用 Windows GUI 子系统，默认没有任何控制台窗口；只有显式调用
// show() 才会复用父进程控制台或创建新的控制台窗口，并接管
// stdout / stderr / stdin（trace 与调试输出由此进入控制台）。
// suppress() 把 stdout / stderr 重定向到 NUL，用于保证未开启输出时
// trace / Sys.println 等调试信息不会被写到外部控制台或管道。
class Console {
public:
    // 显示控制台窗口并接管标准输出/输入；幂等。
    // 成功（已连接控制台并完成重定向）返回 true。
    static bool show() noexcept;

    // 屏蔽 stdout / stderr 输出（重定向到 NUL）；不会创建或显示控制台窗口。
    static bool suppress() noexcept;

    // 是否已通过 show() 启用控制台输出。
    static bool isShown() noexcept;

    // 把连接到控制台的 stdout / stderr 桥接为“UTF-8 解码 + WriteConsoleW 输出”，
    // 使中文输出不依赖控制台当前代码页（936 / 65001 均可），且不修改宿主终端
    // 的代码页。stdout / stderr 已重定向到文件或管道时保持原样（原始 UTF-8 字节）。
    // 幂等；无控制台时返回 false。
    static bool enableUtf8Output() noexcept;
    [[nodiscard]] static bool isUtf8OutputEnabled() noexcept;

    // 显式写 UTF-8 / UTF-16 到 stdout：连接到控制台时用 WriteConsoleW（不依赖
    // 控制台代码页），被重定向时按原编码/ UTF-8 字节写出；length=0 表示以空终止符计算。
    static bool writeUtf8(const char* utf8, std::size_t length = 0) noexcept;
    static bool writeUtf16(const wchar_t* text, std::size_t length = 0) noexcept;
    static void flush() noexcept;
};

} // namespace G2E
#endif
