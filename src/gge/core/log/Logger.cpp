#include "log/Logger.h"

#include <algorithm>
#include <cstdarg>
#include <ctime>
#include <filesystem>
#include <utility>

#ifdef _WIN32
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#endif

namespace G2E {
namespace {
constexpr std::size_t kLogfBufferSize = 2048;

void appendTimestamp(std::chrono::system_clock::time_point timePoint, std::string& output) {
    const std::time_t seconds = std::chrono::system_clock::to_time_t(timePoint);
    std::tm local{};
#if defined(_WIN32)
    localtime_s(&local, &seconds);
#else
    localtime_r(&seconds, &local);
#endif

    const auto milliseconds =
        std::chrono::duration_cast<std::chrono::milliseconds>(timePoint.time_since_epoch()).count() % 1000;
    const int ms = static_cast<int>(milliseconds < 0 ? milliseconds + 1000 : milliseconds);

    char buffer[32]{};
    const int written = std::snprintf(buffer, sizeof(buffer), "%04d-%02d-%02d %02d:%02d:%02d.%03d",
                                      local.tm_year + 1900, local.tm_mon + 1, local.tm_mday,
                                      local.tm_hour, local.tm_min, local.tm_sec, ms);
    if(written > 0) {
        output.append(buffer, static_cast<std::size_t>(std::min<int>(written, static_cast<int>(sizeof(buffer) - 1))));
    }
}

void appendInt(std::string& output, int value) {
    char buffer[16]{};
    const int written = std::snprintf(buffer, sizeof(buffer), "%d", value);
    if(written > 0) {
        output.append(buffer, static_cast<std::size_t>(std::min<int>(written, static_cast<int>(sizeof(buffer) - 1))));
    }
}
} // namespace

const char* logLevelName(LogLevel level) noexcept {
    switch(level) {
        case LogLevel::Trace:   return "Trace";
        case LogLevel::Debug:   return "Debug";
        case LogLevel::Info:    return "Info";
        case LogLevel::Warning: return "Warning";
        case LogLevel::Error:   return "Error";
        case LogLevel::Fatal:   return "Fatal";
    }
    return "Unknown";
}

const char* logModuleName(LogModule module) noexcept {
    switch(module) {
        case LogModule::Core:            return "Core";
        case LogModule::Engine:          return "Engine";
        case LogModule::Renderer:        return "Renderer";
        case LogModule::ResourceManager: return "ResourceManager";
        case LogModule::Audio:           return "Audio";
        case LogModule::Window:          return "Window";
        case LogModule::ABI:             return "ABI";
        case LogModule::Input:           return "Input";
        case LogModule::Scene:           return "Scene";
        case LogModule::Game:            return "Game";
        case LogModule::Plugin:          return "Plugin";
        case LogModule::Script:          return "Script";
        case LogModule::Unknown:         return "Unknown";
    }
    return "Unknown";
}

void formatLogRecordInto(const LogRecord& record, std::string& output, bool includeTimestamp) {
    output.clear();
    if(includeTimestamp) {
        const auto timestamp = record.timestamp.time_since_epoch().count() == 0
            ? std::chrono::system_clock::now()
            : record.timestamp;
        output.push_back('[');
        appendTimestamp(timestamp, output);
        output.push_back(']');
    }
    output += "[G2E][";
    output += logModuleName(record.module);
    output += "][";
    output += logLevelName(record.level);
    output += "] ";
    output += record.message;
    if(!record.file.empty()) {
        output += " (";
        output += record.file;
        if(record.line > 0) {
            output.push_back(':');
            appendInt(output, record.line);
        }
        if(!record.function.empty()) {
            output += ", ";
            output += record.function;
        }
        output.push_back(')');
    }
}

std::string formatLogRecord(const LogRecord& record, bool includeTimestamp) {
    std::string output;
    formatLogRecordInto(record, output, includeTimestamp);
    return output;
}

// ---------------------------------------------------------------- ConsoleSink

ConsoleSink::ConsoleSink(bool useStderr, bool autoFlush) noexcept
    : UseStderr(useStderr), AutoFlush(autoFlush) {}

void ConsoleSink::write(const LogRecord& record) {
    std::lock_guard<std::mutex> lock(Mutex);
    formatLogRecordInto(record, LineBuffer, true);
    LineBuffer.push_back('\n');
    std::FILE* stream = UseStderr ? stderr : stdout;
    const std::size_t written = std::fwrite(LineBuffer.data(), 1, LineBuffer.size(), stream);
    (void)written;
    if(AutoFlush) std::fflush(stream);
}

void ConsoleSink::flush() {
    std::lock_guard<std::mutex> lock(Mutex);
    std::fflush(UseStderr ? stderr : stdout);
}

// ---------------------------------------------------------------- FileSink

FileSink::FileSink(std::string path, bool append, bool autoFlush)
    : Path(std::move(path)), AutoFlush(autoFlush) {
    try {
        const auto filePath = std::filesystem::u8path(Path);
        std::ios::openmode mode = std::ios::out | std::ios::binary;
        mode |= append ? std::ios::app : std::ios::trunc;
        Stream.open(filePath, mode);
        Opened.store(Stream.is_open(), std::memory_order_release);
    } catch(...) {
        Opened.store(false, std::memory_order_release);
    }
}

FileSink::~FileSink() {
    std::lock_guard<std::mutex> lock(Mutex);
    if(Stream.is_open()) Stream.close();
    Opened.store(false, std::memory_order_release);
}

void FileSink::write(const LogRecord& record) {
    if(!Opened.load(std::memory_order_acquire)) return;

    std::lock_guard<std::mutex> lock(Mutex);
    if(!Stream.is_open()) return;
    formatLogRecordInto(record, LineBuffer, true);
    LineBuffer.push_back('\n');
    Stream.write(LineBuffer.data(), static_cast<std::streamsize>(LineBuffer.size()));
    if(AutoFlush) Stream.flush();
}

void FileSink::flush() {
    std::lock_guard<std::mutex> lock(Mutex);
    if(Stream.is_open()) Stream.flush();
}

// ---------------------------------------------------------------- DebugOutputSink

DebugOutputSink::DebugOutputSink(bool appendNewline) noexcept
    : AppendNewline(appendNewline) {}

void DebugOutputSink::write(const LogRecord& record) {
    std::lock_guard<std::mutex> lock(Mutex);
    formatLogRecordInto(record, LineBuffer, true);
    if(AppendNewline) LineBuffer.push_back('\n');

#ifdef _WIN32
    const int sourceLength = static_cast<int>(LineBuffer.size());
    const int wideLength = ::MultiByteToWideChar(
        CP_UTF8, 0, LineBuffer.c_str(), sourceLength, nullptr, 0);
    if(wideLength > 0) {
        WideBuffer.resize(static_cast<std::size_t>(wideLength));
        if(::MultiByteToWideChar(CP_UTF8, 0, LineBuffer.c_str(), sourceLength,
                                 WideBuffer.data(), wideLength) == wideLength) {
            ::OutputDebugStringW(WideBuffer.c_str());
            return;
        }
    }
    ::OutputDebugStringA(LineBuffer.c_str());
#else
    const std::size_t written = std::fwrite(LineBuffer.data(), 1, LineBuffer.size(), stderr);
    (void)written;
    std::fflush(stderr);
#endif
}

// ---------------------------------------------------------------- PluginSink

PluginSink::PluginSink(PluginLogCallback callback) {
    if(callback) Callback = std::make_shared<PluginLogCallback>(std::move(callback));
}

void PluginSink::setCallback(PluginLogCallback callback) {
    std::lock_guard<std::mutex> lock(Mutex);
    Callback = callback ? std::make_shared<PluginLogCallback>(std::move(callback)) : nullptr;
}

bool PluginSink::hasCallback() const noexcept {
    std::lock_guard<std::mutex> lock(Mutex);
    return Callback != nullptr;
}

void PluginSink::write(const LogRecord& record) {
    std::shared_ptr<PluginLogCallback> callback;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        callback = Callback;
    }
    if(!callback || !*callback) return;
    try {
        (*callback)(record);
    } catch(...) {
        // 插件回调异常不得影响日志管线或其它 sink。
    }
}

// ---------------------------------------------------------------- Logger

Logger& Logger::instance() noexcept {
    static Logger logger;
    return logger;
}

void Logger::setLevel(LogLevel level) noexcept {
    const auto value = static_cast<std::uint8_t>(level);
    if(value <= static_cast<std::uint8_t>(LogLevel::Fatal)) {
        Threshold.store(value, std::memory_order_relaxed);
    }
}

LogLevel Logger::getLevel() const noexcept {
    return static_cast<LogLevel>(Threshold.load(std::memory_order_relaxed));
}

bool Logger::isEnabled(LogLevel level) const noexcept {
    return static_cast<std::uint8_t>(level) >= Threshold.load(std::memory_order_relaxed);
}

void Logger::publishSnapshotLocked(std::vector<std::shared_ptr<ILogSink>> sinks) {
    auto snapshot = std::make_shared<SinkSnapshot>();
    snapshot->Sinks = std::move(sinks);
    Snapshot = std::move(snapshot);
    SinkCount.store(Snapshot->Sinks.size(), std::memory_order_release);
}

void Logger::addSink(std::shared_ptr<ILogSink> sink) {
    if(!sink) return;
    std::lock_guard<std::mutex> lock(Mutex);
    std::vector<std::shared_ptr<ILogSink>> sinks;
    if(Snapshot) sinks = Snapshot->Sinks;
    if(std::find(sinks.begin(), sinks.end(), sink) != sinks.end()) return;
    sinks.push_back(std::move(sink));
    publishSnapshotLocked(std::move(sinks));
}

bool Logger::removeSink(const std::shared_ptr<ILogSink>& sink) {
    if(!sink) return false;
    std::shared_ptr<ILogSink> removedSink;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        if(!Snapshot) return false;
        const auto it = std::find(Snapshot->Sinks.begin(), Snapshot->Sinks.end(), sink);
        if(it == Snapshot->Sinks.end()) return false;
        removedSink = *it;
        std::vector<std::shared_ptr<ILogSink>> sinks;
        sinks.reserve(Snapshot->Sinks.size() - 1);
        for(const auto& current : Snapshot->Sinks) {
            if(current != sink) sinks.push_back(current);
        }
        publishSnapshotLocked(std::move(sinks));
    }
    if(removedSink) removedSink->flush();
    return true;
}

void Logger::clearSinks() {
    std::shared_ptr<const SinkSnapshot> oldSnapshot;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        oldSnapshot = std::move(Snapshot);
        Snapshot.reset();
        SinkCount.store(0, std::memory_order_release);
    }
    if(oldSnapshot) {
        for(const auto& sink : oldSnapshot->Sinks) {
            if(sink) sink->flush();
        }
    }
}

std::size_t Logger::getSinkCount() const noexcept {
    return SinkCount.load(std::memory_order_acquire);
}

void Logger::installDefaultSinksIfEmpty() {
    std::lock_guard<std::mutex> lock(Mutex);
    if(Snapshot && !Snapshot->Sinks.empty()) return;
    std::vector<std::shared_ptr<ILogSink>> sinks;
    sinks.reserve(2);
    sinks.push_back(std::make_shared<ConsoleSink>(true, true));
    sinks.push_back(std::make_shared<DebugOutputSink>(true));
    publishSnapshotLocked(std::move(sinks));
}

void Logger::log(LogLevel level, LogModule module, const char* message,
                 const char* file, int line, const char* function) {
    if(!isEnabled(level) || SinkCount.load(std::memory_order_relaxed) == 0) return;

    // 日志调用点可能位于 noexcept 的引擎热路径/错误路径，分配失败不得向上传播。
    try {
        LogRecord record;
        record.level = level;
        record.module = module;
        if(message) record.message = message;
        if(file) record.file = file;
        record.line = line;
        if(function) record.function = function;
        record.timestamp = std::chrono::system_clock::now();
        record.sequence = NextSequence.fetch_add(1, std::memory_order_relaxed);
        emit(record);
    } catch(...) {
    }
}

void Logger::log(LogLevel level, LogModule module, const std::string& message,
                 const char* file, int line, const char* function) {
    if(!isEnabled(level) || SinkCount.load(std::memory_order_relaxed) == 0) return;

    try {
        LogRecord record;
        record.level = level;
        record.module = module;
        record.message = message;
        if(file) record.file = file;
        record.line = line;
        if(function) record.function = function;
        record.timestamp = std::chrono::system_clock::now();
        record.sequence = NextSequence.fetch_add(1, std::memory_order_relaxed);
        emit(record);
    } catch(...) {
    }
}

void Logger::logf(LogLevel level, LogModule module, const char* format, ...) {
    if(!format || !isEnabled(level) || SinkCount.load(std::memory_order_relaxed) == 0) return;

    try {
        char buffer[kLogfBufferSize];
        va_list args;
        va_start(args, format);
        const int written = std::vsnprintf(buffer, sizeof(buffer), format, args);
        va_end(args);
        if(written < 0) buffer[0] = '\0';
        buffer[sizeof(buffer) - 1] = '\0';
        log(level, module, static_cast<const char*>(buffer));
    } catch(...) {
    }
}

void Logger::emit(const LogRecord& record) {
    if(!isEnabled(record.level)) return;

    try {
        // 只复制一次不可变快照的 shared_ptr；不逐条复制 sink 列表，
        // 也不在日志热路径上分配 vector。
        std::shared_ptr<const SinkSnapshot> snapshot;
        {
            std::lock_guard<std::mutex> lock(Mutex);
            snapshot = Snapshot;
        }
        if(!snapshot) return;
        for(const auto& sink : snapshot->Sinks) {
            if(!sink) continue;
            try {
                sink->write(record);
            } catch(...) {
                // 单个 sink 失败不得中断其它 sink 或向引擎调用方抛出异常。
            }
        }
    } catch(...) {
    }
}

void Logger::flush() {
    std::shared_ptr<const SinkSnapshot> snapshot;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        snapshot = Snapshot;
    }
    if(!snapshot) return;
    for(const auto& sink : snapshot->Sinks) {
        if(!sink) continue;
        try {
            sink->flush();
        } catch(...) {
        }
    }
}
} // namespace G2E
