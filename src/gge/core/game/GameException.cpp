#include "game/GameException.h"

#include "log/Logger.h"

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>

#include <cstdio>
#include <exception>
#include <string>

namespace G2E {
namespace {
constexpr unsigned int kMaxCapturedStackFrames = 24;

std::string describeException(const std::exception_ptr& exception) {
    if(!exception) return "unknown C++ exception";
    try {
        std::rethrow_exception(exception);
    } catch(const std::bad_alloc&) {
        return "std::bad_alloc";
    } catch(const std::exception& error) {
        const char* what = error.what();
        if(what != nullptr && what[0] != '\0') return std::string(what);
        return "std::exception";
    } catch(...) {
        return "unknown C++ exception";
    }
}

std::string formatAddress(void* address) {
    char buffer[512]{};
    if(address == nullptr) return "0x0";

    HMODULE module = nullptr;
    const BOOL hasModule = GetModuleHandleExW(
        GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
        static_cast<LPCWSTR>(address),
        &module
    );
    if(hasModule && module != nullptr) {
        wchar_t modulePath[MAX_PATH]{};
        const DWORD pathLength = GetModuleFileNameW(module, modulePath, MAX_PATH);
        if(pathLength > 0) {
            const wchar_t* baseName = modulePath;
            for(DWORD i = 0; i < pathLength; ++i) {
                if(modulePath[i] == L'\\' || modulePath[i] == L'/') baseName = modulePath + i + 1;
            }
            const int written = WideCharToMultiByte(
                CP_UTF8,
                0,
                baseName,
                -1,
                buffer,
                static_cast<int>(sizeof(buffer)),
                nullptr,
                nullptr
            );
            if(written > 0) {
                const std::uintptr_t moduleBase = reinterpret_cast<std::uintptr_t>(module);
                const std::uintptr_t addressValue = reinterpret_cast<std::uintptr_t>(address);
                const std::uintptr_t offset =
                    addressValue >= moduleBase ? addressValue - moduleBase : addressValue;
                char line[600]{};
                std::snprintf(
                    line,
                    sizeof(line),
                    "%s+0x%llX",
                    buffer,
                    static_cast<unsigned long long>(offset)
                );
                return std::string(line);
            }
        }
    }

    std::snprintf(buffer, sizeof(buffer), "0x%p", address);
    return std::string(buffer);
}

std::string captureStackTrace(unsigned int skipFrames) {
    void* frames[kMaxCapturedStackFrames]{};
    const USHORT count = CaptureStackBackTrace(
        static_cast<DWORD>(skipFrames),
        static_cast<DWORD>(kMaxCapturedStackFrames),
        frames,
        nullptr
    );

    std::string result;
    char line[640]{};
    for(USHORT i = 0; i < count; ++i) {
        const std::string address = formatAddress(frames[i]);
        std::snprintf(
            line,
            sizeof(line),
            "#%02u %s\n",
            static_cast<unsigned int>(i),
            address.c_str()
        );
        result += line;
    }
    return result;
}
} // namespace

const char* gameExceptionSourceName(GameExceptionSource source) noexcept {
    switch(source) {
    case GameExceptionSource::None:        return "None";
    case GameExceptionSource::StateSwitch: return "StateSwitch";
    case GameExceptionSource::StateCreate: return "StateCreate";
    case GameExceptionSource::StateEnter:  return "StateEnter";
    case GameExceptionSource::StateExit:   return "StateExit";
    case GameExceptionSource::StateDestroy:return "StateDestroy";
    case GameExceptionSource::StateUpdate: return "StateUpdate";
    case GameExceptionSource::StateDraw:   return "StateDraw";
    case GameExceptionSource::Render:      return "Render";
    case GameExceptionSource::UIUpdate:    return "UIUpdate";
    case GameExceptionSource::AudioUpdate: return "AudioUpdate";
    default:                               return "Unknown";
    }
}

GameExceptionInfo captureCurrentException(GameExceptionSource source,
                                           bool fatal,
                                           unsigned int skipStackFrames) noexcept {
    GameExceptionInfo info;
    info.source = source;
    info.fatal = fatal;

    try {
        info.message = describeException(std::current_exception());
    } catch(...) {
        try {
            info.message = "C++ exception (message allocation failed)";
        } catch(...) {
            info.message.clear();
        }
    }

    try {
        // +1 跳过 captureCurrentException 自身，+1 交还给调用方的 catch 块上下文。
        info.stackTrace = captureStackTrace(skipStackFrames + 2);
    } catch(...) {
        try {
            info.stackTrace.clear();
        } catch(...) {
        }
    }
    return info;
}

void logGameException(const GameExceptionInfo& info, const char* context) noexcept {
    try {
        std::string message;
        message.reserve(info.message.size() + info.stackTrace.size() + 128);
        message += "C++ exception [";
        message += gameExceptionSourceName(info.source);
        message += "]";
        if(context != nullptr && context[0] != '\0') {
            message += " (";
            message += context;
            message += ")";
        }
        message += info.fatal ? " fatal: " : " handled: ";
        message += info.message;
        if(!info.stackTrace.empty()) {
            message += "\n";
            message += info.stackTrace;
        }
        Logger::instance().log(
            info.fatal ? LogLevel::Fatal : LogLevel::Error,
            LogModule::Game,
            message
        );
    } catch(...) {
        // 日志记录失败不得影响异常处理主流程。
    }
}
} // namespace G2E
