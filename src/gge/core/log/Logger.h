#ifndef GENSOKYO_GENERAL_ENGINE_LOGGER_HEADER
#define GENSOKYO_GENERAL_ENGINE_LOGGER_HEADER
#pragma once

#include <atomic>
#include <chrono>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <fstream>
#include <functional>
#include <memory>
#include <mutex>
#include <string>
#include <vector>

namespace G2E {
// 日志级别：数值越大越严重；Logger 按阈值过滤。
enum class LogLevel : std::uint8_t {
    Trace   = 0,
    Debug   = 1,
    Info    = 2,
    Warning = 3,
    Error   = 4,
    Fatal   = 5
};

// 模块分类：输出格式统一带 [G2E][<Module>] 前缀，便于定位 Device Lost 等错误来源。
enum class LogModule : std::uint8_t {
    Core = 0,
    Engine,
    Renderer,
    ResourceManager,
    Audio,
    Window,
    ABI,
    Input,
    Scene,
    Game,
    Plugin,
    Script,
    Unknown
};

[[nodiscard]] const char* logLevelName(LogLevel level) noexcept;
[[nodiscard]] const char* logModuleName(LogModule module) noexcept;

// 一条完整日志记录（sink 共享只读视图；写入 sink 时记录内容已复制到字符串）。
struct LogRecord {
    LogLevel level = LogLevel::Info;
    LogModule module = LogModule::Unknown;
    std::string message;
    std::string file;     // 可选源码位置；为空表示不输出
    int line = 0;
    std::string function; // 可选函数名
    std::uint64_t sequence = 0; // Logger 分配的进程内单调序号
    std::chrono::system_clock::time_point timestamp{};
};

// 统一格式化：[YYYY-MM-DD HH:MM:SS.mmm][G2E][Renderer][Error] message (file:line)
// 追加到 output（先 clear，保留 capacity）；高频 sink 复用缓冲避免逐条分配。
void formatLogRecordInto(const LogRecord& record, std::string& output, bool includeTimestamp = true);
[[nodiscard]] std::string formatLogRecord(const LogRecord& record, bool includeTimestamp = true);

// 日志目标接口：所有 sink 必须线程安全（Logger 可能在音频线程/主线程同时调用）。
class ILogSink {
public:
    virtual ~ILogSink() = default;
    virtual void write(const LogRecord& record) = 0;
    virtual void flush() {}
};

// 基于 stdio 的控制台/标准输出 sink：不直接依赖 Windows Console API，
// 可配合 G2E::Console 的 UTF-8 桥接，也可在重定向到文件/管道时保持原始 UTF-8 字节。
class ConsoleSink final : public ILogSink {
public:
    explicit ConsoleSink(bool useStderr = true, bool autoFlush = true) noexcept;
    ConsoleSink(const ConsoleSink&) = delete;
    ConsoleSink& operator=(const ConsoleSink&) = delete;

    void write(const LogRecord& record) override;
    void flush() override;

    [[nodiscard]] bool usesStderr() const noexcept {return UseStderr;}

private:
    mutable std::mutex Mutex;
    mutable std::string LineBuffer;
    bool UseStderr = true;
    bool AutoFlush = true;
};

// 文件 sink：UTF-8 路径，追加/覆盖可选，写入期间互斥。
class FileSink final : public ILogSink {
public:
    explicit FileSink(std::string path, bool append = true, bool autoFlush = true);
    ~FileSink() override;

    FileSink(const FileSink&) = delete;
    FileSink& operator=(const FileSink&) = delete;

    void write(const LogRecord& record) override;
    void flush() override;

    [[nodiscard]] bool isOpen() const noexcept {return Opened.load(std::memory_order_acquire);}
    [[nodiscard]] const std::string& getPath() const noexcept {return Path;}

private:
    std::string Path;
    mutable std::mutex Mutex;
    mutable std::string LineBuffer;
    std::ofstream Stream;
    std::atomic<bool> Opened{false};
    bool AutoFlush = true;
};

// 调试器输出 sink：Windows 下使用 OutputDebugStringW（UTF-8 -> UTF-16）；
// 非 Windows 平台退回 stderr，仍不依赖 Windows Console。
class DebugOutputSink final : public ILogSink {
public:
    explicit DebugOutputSink(bool appendNewline = true) noexcept;
    DebugOutputSink(const DebugOutputSink&) = delete;
    DebugOutputSink& operator=(const DebugOutputSink&) = delete;

    void write(const LogRecord& record) override;

private:
    bool AppendNewline = true;
    mutable std::mutex Mutex;
    mutable std::string LineBuffer;
    mutable std::wstring WideBuffer;
};

// 插件日志回调：插件通过受控回调接收日志，不需要直接访问 Console/文件系统。
using PluginLogCallback = std::function<void(const LogRecord&)>;

class PluginSink final : public ILogSink {
public:
    explicit PluginSink(PluginLogCallback callback = {});
    PluginSink(const PluginSink&) = delete;
    PluginSink& operator=(const PluginSink&) = delete;

    void setCallback(PluginLogCallback callback);
    [[nodiscard]] bool hasCallback() const noexcept;
    void write(const LogRecord& record) override;

private:
    mutable std::mutex Mutex;
    // 不可变回调快照：write() 只复制 shared_ptr，不逐条复制 std::function。
    std::shared_ptr<PluginLogCallback> Callback;
};

// 进程级日志路由器：管理 sink 列表与全局级别；自身线程安全，不依赖 Windows Console。
class Logger {
public:
    static Logger& instance() noexcept;

    Logger(const Logger&) = delete;
    Logger& operator=(const Logger&) = delete;

    void setLevel(LogLevel level) noexcept;
    [[nodiscard]] LogLevel getLevel() const noexcept;
    [[nodiscard]] bool isEnabled(LogLevel level) const noexcept;

    void addSink(std::shared_ptr<ILogSink> sink);
    bool removeSink(const std::shared_ptr<ILogSink>& sink);
    void clearSinks();
    [[nodiscard]] std::size_t getSinkCount() const noexcept;

    // 若尚未配置任何 sink，则安装默认的 ConsoleSink(stderr) + DebugOutputSink；
    // 不会覆盖调用方已主动配置的 sink 列表。
    void installDefaultSinksIfEmpty();

    void log(LogLevel level, LogModule module, const char* message,
             const char* file = nullptr, int line = 0, const char* function = nullptr);
    void log(LogLevel level, LogModule module, const std::string& message,
             const char* file = nullptr, int line = 0, const char* function = nullptr);

    // printf 风格日志；格式化缓冲区为 2048 字节（超长截断），仅在级别启用时格式化。
    void logf(LogLevel level, LogModule module, const char* format, ...);

    void emit(const LogRecord& record);
    void flush();

private:
    Logger() = default;

    // 不可变 sink 快照：emit()/flush() 只复制一次 shared_ptr，避免每次日志复制
    // vector<shared_ptr<ILogSink>> 产生分配与逐 sink 引用计数抖动。
    struct SinkSnapshot {
        std::vector<std::shared_ptr<ILogSink>> Sinks;
    };
    void publishSnapshotLocked(std::vector<std::shared_ptr<ILogSink>> sinks);

    mutable std::mutex Mutex;
    std::shared_ptr<const SinkSnapshot> Snapshot;
    std::atomic<std::uint8_t> Threshold{static_cast<std::uint8_t>(LogLevel::Info)};
    std::atomic<std::uint64_t> NextSequence{1};
    std::atomic<std::size_t> SinkCount{0};
};
} // namespace G2E
#endif
