#include "win32/Console.h"

#include "win32/SystemInfo.h"

#include <cstdint>
#include <cstdio>
#include <cstring>
#include <fcntl.h>
#include <io.h>
#include <mutex>
#include <string>

namespace G2E {
namespace {

constexpr DWORD kBridgeBufferBytes = 4096;

HANDLE gConsoleOut   = nullptr;
HANDLE gPipeRead     = nullptr;
HANDLE gBridgeThread = nullptr;
int    gStdoutFd     = -1;
int    gStderrFd     = -1;
bool   gShown        = false;
bool   gBridgeActive = false;
bool   gCleanupRegistered = false;
// 递归互斥：show() -> SystemInfo::enableUtf8Locale() -> enableUtf8Output() 会重入。
std::recursive_mutex gConsoleMutex;

// 把一段完整的 UTF-8 文本转成 UTF-16 后用 WriteConsoleW 写到控制台。
// 这样输出的编码与控制台当前代码页（936 / 65001 / ...）无关。
void writeWideToConsole(HANDLE output, const wchar_t* data, int length) noexcept {
    if(output == nullptr || data == nullptr || length <= 0) return;
    DWORD written = 0;
    ::WriteConsoleW(output, data, static_cast<DWORD>(length), &written, nullptr);
}

void writeUtf8ToConsole(const char* data, int length) noexcept {
    if(gConsoleOut == nullptr || data == nullptr || length <= 0) return;

    wchar_t wide[kBridgeBufferBytes + 8];
    int wideLength = ::MultiByteToWideChar(
        CP_UTF8, MB_ERR_INVALID_CHARS, data, length, wide,
        static_cast<int>(sizeof(wide) / sizeof(wide[0]))
    );
    if(wideLength <= 0) {
        // 非法字节序列：让系统替换为 U+FFFD，而不是静默丢弃整段文本。
        wideLength = ::MultiByteToWideChar(
            CP_UTF8, 0, data, length, wide,
            static_cast<int>(sizeof(wide) / sizeof(wide[0]))
        );
    }
    if(wideLength <= 0) return;

    writeWideToConsole(gConsoleOut, wide, wideLength);
}

// 管道读取不保证按多字节 UTF-8 字符边界切分，桥接线程会缓存末尾不完整的序列，
// 等下一次读取补齐后再转换。
DWORD WINAPI bridgeThreadProc(LPVOID) noexcept {
    const HANDLE pipeRead = gPipeRead;
    char chunk[kBridgeBufferBytes + 8];
    int pending = 0;

    for(;;) {
        DWORD bytesRead = 0;
        if(!::ReadFile(
                pipeRead, chunk + pending,
                static_cast<DWORD>(sizeof(chunk) - pending), &bytesRead, nullptr)
            || bytesRead == 0) {
            // 管道写端关闭：把残留字节写完再退出。
            if(pending > 0) writeUtf8ToConsole(chunk, pending);
            break;
        }

        const int total = pending + static_cast<int>(bytesRead);
        int complete = total;

        // 检查末尾是否截断在多字节序列中间（最多 3 个续字节）。
        int index = total - 1;
        int continuation = 0;
        while(index >= 0 && continuation < 3
            && (static_cast<unsigned char>(chunk[index]) & 0xC0) == 0x80) {
            --index;
            ++continuation;
        }
        if(index >= 0) {
            const unsigned char lead = static_cast<unsigned char>(chunk[index]);
            int expected = 1;
            if((lead & 0xE0) == 0xC0) expected = 2;
            else if((lead & 0xF0) == 0xE0) expected = 3;
            else if((lead & 0xF8) == 0xF0) expected = 4;
            if(continuation + 1 < expected) complete = index;
        } else {
            complete = 0;
        }

        if(complete > 0) writeUtf8ToConsole(chunk, complete);

        pending = total - complete;
        if(pending > 0) ::memmove(chunk, chunk + complete, static_cast<std::size_t>(pending));
        if(pending >= static_cast<int>(sizeof(chunk))) pending = 0; // 防御异常输入
    }

    return 0;
}

// 进程退出时先把 C stdio 缓冲刷进管道，再关闭管道写端并等待桥接线程把最后
// 一批数据写完，避免最后几行 trace / 调试输出丢失。
void cleanupBridge() noexcept {
    std::lock_guard<std::recursive_mutex> lock(gConsoleMutex);

    std::fflush(nullptr);
    if(gStdoutFd >= 0) {
        ::_close(gStdoutFd);
        gStdoutFd = -1;
    }
    if(gStderrFd >= 0) {
        ::_close(gStderrFd);
        gStderrFd = -1;
    }

    // 先关闭管道写端（通过上面的 fd），再等待桥接线程把剩余字节刷到控制台。
    if(gBridgeThread != nullptr) {
        const DWORD wait = ::WaitForSingleObject(gBridgeThread, 5000);
        ::CloseHandle(gBridgeThread);
        gBridgeThread = nullptr;
        if(wait == WAIT_TIMEOUT) {
            // 极端情况下（控制台阻塞）不再关闭读端/控制台句柄，避免与仍在阻塞
            // 的桥接线程竞争；进程即将退出，由系统回收句柄。
            gBridgeActive = false;
            return;
        }
    }
    if(gPipeRead != nullptr) {
        ::CloseHandle(gPipeRead);
        gPipeRead = nullptr;
    }
    if(gConsoleOut != nullptr) {
        ::CloseHandle(gConsoleOut);
        gConsoleOut = nullptr;
    }
    gBridgeActive = false;
}

// 判断 stream 是否被重定向到文件 / 管道（这类流保持原样，让其输出原始 UTF-8 字节）。
// 注意不能用 GetConsoleMode 判断：hxcpp 用 freopen("CONOUT$", "w", stdout) 打开的
// 是只写句柄，GetConsoleMode 会因为缺少 GENERIC_READ 而失败。
bool streamIsRedirected(std::FILE* stream) noexcept {
    const int fd = ::_fileno(stream);
    if(fd < 0) return false;

    const intptr_t osHandle = ::_get_osfhandle(fd);
    if(osHandle == -1) return false;

    const DWORD type = ::GetFileType(reinterpret_cast<HANDLE>(osHandle));
    return type == FILE_TYPE_DISK || type == FILE_TYPE_PIPE;
}

// 取得可用于 dup2 的 fd；GUI 子系统下 stdout/stderr 可能尚未绑定任何有效 fd，
// 先用 NUL 兜底绑定一个有效 fd（随后立刻被 dup2 到桥接管道）。
int streamFdForBridge(std::FILE* stream) noexcept {
    int fd = ::_fileno(stream);
    if(fd >= 0 && ::_get_osfhandle(fd) != -1) return fd;

    std::FILE* dummy = nullptr;
    if(::freopen_s(&dummy, "NUL", "w", stream) != 0) return -1;
    return ::_fileno(stream);
}

} // namespace

bool Console::enableUtf8Output() noexcept {
    std::lock_guard<std::recursive_mutex> lock(gConsoleMutex);
    if(gBridgeActive) return true;

    // 没有控制台（例如未显示控制台）时不接管标准流。
    if(::GetConsoleWindow() == nullptr) return false;

    // 重定向到文件 / 管道的流不动；控制台流（或尚未绑定的流）接入桥接。
    const bool bridgeOut = !streamIsRedirected(stdout);
    const bool bridgeErr = !streamIsRedirected(stderr);
    if(!bridgeOut && !bridgeErr) return false;

    const int outFd = bridgeOut ? streamFdForBridge(stdout) : -1;
    const int errFd = bridgeErr ? streamFdForBridge(stderr) : -1;
    if((bridgeOut && outFd < 0) || (bridgeErr && errFd < 0)) return false;

    // 备份原始 fd，创建线程/管道失败时恢复，避免 stdout/stderr 被留在断开的管道上。
    const int outBackup = (outFd >= 0) ? ::_dup(outFd) : -1;
    const int errBackup = (errFd >= 0) ? ::_dup(errFd) : -1;
    if((outFd >= 0 && outBackup < 0) || (errFd >= 0 && errBackup < 0)) {
        if(outBackup >= 0) ::_close(outBackup);
        if(errBackup >= 0) ::_close(errBackup);
        return false;
    }
    auto restoreFds = [&]() noexcept {
        if(outFd >= 0 && outBackup >= 0) ::_dup2(outBackup, outFd);
        if(errFd >= 0 && errBackup >= 0) ::_dup2(errBackup, errFd);
        if(outBackup >= 0) ::_close(outBackup);
        if(errBackup >= 0) ::_close(errBackup);
    };
    auto closeBackups = [&]() noexcept {
        if(outBackup >= 0) ::_close(outBackup);
        if(errBackup >= 0) ::_close(errBackup);
    };

    bool createdConsoleOut = false;
    if(gConsoleOut == nullptr) {
        HANDLE consoleHandle = ::CreateFileW(
            L"CONOUT$",
            GENERIC_WRITE,
            FILE_SHARE_READ | FILE_SHARE_WRITE,
            nullptr,
            OPEN_EXISTING,
            0,
            nullptr
        );
        if(consoleHandle == INVALID_HANDLE_VALUE) {
            closeBackups();
            return false;
        }
        gConsoleOut = consoleHandle;
        createdConsoleOut = true;
    }

    SECURITY_ATTRIBUTES attributes{};
    attributes.nLength = sizeof(attributes);
    attributes.bInheritHandle = FALSE;

    HANDLE readHandle = nullptr;
    HANDLE writeHandle = nullptr;
    if(!::CreatePipe(&readHandle, &writeHandle, &attributes, 0)) {
        closeBackups();
        if(createdConsoleOut) {
            ::CloseHandle(gConsoleOut);
            gConsoleOut = nullptr;
        }
        return false;
    }

    const int writeFd = ::_open_osfhandle(reinterpret_cast<intptr_t>(writeHandle), _O_TEXT);
    if(writeFd == -1) {
        ::CloseHandle(readHandle);
        ::CloseHandle(writeHandle);
        closeBackups();
        if(createdConsoleOut) {
            ::CloseHandle(gConsoleOut);
            gConsoleOut = nullptr;
        }
        return false;
    }

    // 注意：hxcpp 启动时可能已经用 freopen("CONOUT$", ...) 给 stdout/stderr
    // 分配了新的文件描述符（GUI 子系统下是 fd 3/4，而不是 1/2），所以必须
    // 重定向流实际使用的 fd，不能写死 1 和 2。
    if((outFd >= 0 && ::_dup2(writeFd, outFd) == -1)
        || (errFd >= 0 && ::_dup2(writeFd, errFd) == -1)) {
        if(writeFd != outFd && writeFd != errFd) ::_close(writeFd);
        else ::_close(writeFd);
        ::CloseHandle(readHandle);
        restoreFds();
        if(createdConsoleOut) {
            ::CloseHandle(gConsoleOut);
            gConsoleOut = nullptr;
        }
        return false;
    }
    if(writeFd != outFd && writeFd != errFd) ::_close(writeFd);

    // 与 hxcpp 启动时的 setbuf(stdout, 0) 保持一致：调试输出立即刷新。
    if(outFd >= 0) {
        std::setvbuf(stdout, nullptr, _IONBF, 0);
        std::clearerr(stdout);
    }
    if(errFd >= 0) {
        std::setvbuf(stderr, nullptr, _IONBF, 0);
        std::clearerr(stderr);
    }

    gStdoutFd = outFd;
    gStderrFd = errFd;
    gPipeRead = readHandle;
    gBridgeThread = ::CreateThread(nullptr, 0, bridgeThreadProc, nullptr, 0, nullptr);
    if(gBridgeThread == nullptr) {
        ::CloseHandle(gPipeRead);
        gPipeRead = nullptr;
        gStdoutFd = -1;
        gStderrFd = -1;
        restoreFds();
        if(createdConsoleOut) {
            ::CloseHandle(gConsoleOut);
            gConsoleOut = nullptr;
        }
        return false;
    }
    closeBackups();

    if(!gCleanupRegistered) {
        gCleanupRegistered = true;
        std::atexit(cleanupBridge);
    }

    gBridgeActive = true;
    return true;
}

bool Console::show() noexcept {
    std::lock_guard<std::recursive_mutex> lock(gConsoleMutex);
    if(gShown) return true;

    if(::GetConsoleWindow() == nullptr) {
        // 从 cmd / PowerShell 等终端启动时复用父进程已有的控制台窗口；
        // 双击启动（父进程是 explorer）或父进程无控制台时创建新的控制台窗口。
        if(!::AttachConsole(ATTACH_PARENT_PROCESS)) {
            if(!::AllocConsole()) return false;
        }
    }

    if(HWND consoleWindow = ::GetConsoleWindow()) {
        ::ShowWindow(consoleWindow, SW_SHOWNORMAL);
    }

    // 不调用 SetConsoleOutputCP / SetConsoleCP：控制台代码页属于宿主终端
    // （cmd / PowerShell / VS Code 终端），改了之后不会随本进程退出恢复，
    // 会让同一终端里其他程序（如编译器）的中文输出按错误代码页解码成乱码。
    // enableUtf8Locale() 同时会调用 enableUtf8Output()，把连接到控制台的
    // stdout / stderr 接到内部管道，由桥接线程按 UTF-8 解码后用
    // WriteConsoleW 写回控制台：无论终端当前代码页是 936 还是 65001，
    // trace / Sys.println 的中文都能正确显示。
    SystemInfo::enableUtf8Locale();

    std::FILE* inputFile = nullptr;
    ::freopen_s(&inputFile, "CONIN$", "r", stdin);

    gShown = true;
    return true;
}

bool Console::suppress() noexcept {
    std::lock_guard<std::recursive_mutex> lock(gConsoleMutex);
    if(gShown) return false;

    // hxcpp 启动时会自动 AttachConsole(ATTACH_PARENT_PROCESS)，从终端启动时
    // 进程会带上父进程的控制台。未带 --ShowOutput 时先脱开控制台，再把
    // stdout / stderr 重定向到 NUL，保证没有任何控制台窗口与调试输出。
    ::FreeConsole();

    std::FILE* file = nullptr;
    if(::freopen_s(&file, "NUL", "w", stdout) != 0) return false;
    if(::freopen_s(&file, "NUL", "w", stderr) != 0) return false;
    std::setvbuf(stdout, nullptr, _IONBF, 0);
    std::setvbuf(stderr, nullptr, _IONBF, 0);
    return true;
}

bool Console::isShown() noexcept {
    std::lock_guard<std::recursive_mutex> lock(gConsoleMutex);
    return gShown;
}

bool Console::isUtf8OutputEnabled() noexcept {
    std::lock_guard<std::recursive_mutex> lock(gConsoleMutex);
    return gBridgeActive;
}

bool Console::writeUtf8(const char* utf8, std::size_t length) noexcept {
    if(utf8 == nullptr) return false;
    if(length == 0) length = std::strlen(utf8);
    if(length == 0) return true;

    std::lock_guard<std::recursive_mutex> lock(gConsoleMutex);
    if(!streamIsRedirected(stdout) && gConsoleOut != nullptr && length <= static_cast<std::size_t>(INT32_MAX)) {
        writeUtf8ToConsole(utf8, static_cast<int>(length));
        return true;
    }

    const std::size_t written = std::fwrite(utf8, 1, length, stdout);
    std::fflush(stdout);
    return written == length;
}

bool Console::writeUtf16(const wchar_t* text, std::size_t length) noexcept {
    if(text == nullptr) return false;
    if(length == 0) length = std::wcslen(text);
    if(length == 0) return true;

    std::lock_guard<std::recursive_mutex> lock(gConsoleMutex);
    if(!streamIsRedirected(stdout)) {
        HANDLE output = gConsoleOut;
        if(output == nullptr) output = ::GetStdHandle(STD_OUTPUT_HANDLE);
        if(output != nullptr && output != INVALID_HANDLE_VALUE) {
            writeWideToConsole(output, text, length <= static_cast<std::size_t>(INT32_MAX)
                ? static_cast<int>(length) : INT32_MAX);
            return true;
        }
    }

    // 重定向到文件/管道：统一输出 UTF-8 字节。
    const int needed = ::WideCharToMultiByte(CP_UTF8, 0, text, static_cast<int>(length), nullptr, 0, nullptr, nullptr);
    if(needed <= 0) return false;
    std::string utf8(static_cast<std::size_t>(needed), '\0');
    if(::WideCharToMultiByte(CP_UTF8, 0, text, static_cast<int>(length), utf8.data(), needed, nullptr, nullptr) <= 0)
        return false;
    const std::size_t written = std::fwrite(utf8.data(), 1, utf8.size(), stdout);
    std::fflush(stdout);
    return written == utf8.size();
}

void Console::flush() noexcept {
    std::lock_guard<std::recursive_mutex> lock(gConsoleMutex);
    std::fflush(stdout);
    std::fflush(stderr);
}

} // namespace G2E
