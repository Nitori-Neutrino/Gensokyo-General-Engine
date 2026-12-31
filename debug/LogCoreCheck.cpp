#include "log/KawashiroLSYS.h"
#include "log/Logger.h"

#include <atomic>
#include <cassert>
#include <chrono>
#include <filesystem>
#include <fstream>
#include <iostream>
#include <memory>
#include <mutex>
#include <sstream>
#include <string>
#include <thread>
#include <vector>

using G2E::ConsoleSink;
using G2E::DebugOutputSink;
using G2E::FileSink;
using G2E::ILogSink;
using G2E::LogLevel;
using G2E::LogModule;
using G2E::LogRecord;
using G2E::Logger;
using G2E::PluginLogCallback;
using G2E::PluginSink;
using G2E::formatLogRecord;
using G2E::logLevelName;
using G2E::logModuleName;

namespace {
class MemorySink final : public ILogSink {
public:
    void write(const LogRecord& record) override {
        std::lock_guard<std::mutex> lock(Mutex);
        Records.push_back(record);
    }
    std::size_t count() const {
        std::lock_guard<std::mutex> lock(Mutex);
        return Records.size();
    }
    std::vector<LogRecord> snapshot() const {
        std::lock_guard<std::mutex> lock(Mutex);
        return Records;
    }
private:
    mutable std::mutex Mutex;
    std::vector<LogRecord> Records;
};

std::string readFile(const std::filesystem::path& path) {
    std::ifstream stream(path, std::ios::binary);
    std::ostringstream buffer;
    buffer << stream.rdbuf();
    return buffer.str();
}
} // namespace

int main() {
    Logger& logger = Logger::instance();
    logger.clearSinks();
    logger.setLevel(LogLevel::Trace);

    // 名称与格式化：必须带 [G2E][模块] 前缀。
    assert(std::string(logLevelName(LogLevel::Warning)) == "Warning");
    assert(std::string(logLevelName(LogLevel::Fatal)) == "Fatal");
    assert(std::string(logModuleName(LogModule::Renderer)) == "Renderer");
    assert(std::string(logModuleName(LogModule::ResourceManager)) == "ResourceManager");
    assert(std::string(logModuleName(LogModule::Audio)) == "Audio");
    assert(std::string(logModuleName(LogModule::Window)) == "Window");
    assert(std::string(logModuleName(LogModule::ABI)) == "ABI");

    LogRecord sample;
    sample.level = LogLevel::Error;
    sample.module = LogModule::Renderer;
    sample.message = "Device lost";
    sample.file = "device.cpp";
    sample.line = 42;
    sample.timestamp = std::chrono::system_clock::time_point(std::chrono::milliseconds(1700000000123));
    const std::string formatted = formatLogRecord(sample, false);
    assert(formatted == "[G2E][Renderer][Error] Device lost (device.cpp:42)");
    const std::string withTimestamp = formatLogRecord(sample, true);
    assert(withTimestamp.find("[G2E][Renderer][Error] Device lost") != std::string::npos);

    // 格式化缓冲复用：同一 std::string 反复写入必须清空旧内容且结果与一次性格式化一致。
    std::string reusedFormat = "stale-prefix-that-must-disappear";
    formatLogRecordInto(sample, reusedFormat, false);
    assert(reusedFormat == formatted);
    const std::size_t reusedCapacity = reusedFormat.capacity();
    formatLogRecordInto(sample, reusedFormat, true);
    assert(reusedFormat == withTimestamp);
    assert(reusedFormat.capacity() >= reusedCapacity);

    // 多 sink：Memory + Plugin 回调；验证级别过滤与模块传递。
    auto memory = std::make_shared<MemorySink>();
    std::atomic<int> pluginCount{0};
    std::string pluginModule;
    std::string pluginMessage;
    std::mutex pluginMutex;
    auto plugin = std::make_shared<PluginSink>([&](const LogRecord& record) {
        std::lock_guard<std::mutex> lock(pluginMutex);
        ++pluginCount;
        pluginModule = logModuleName(record.module);
        pluginMessage = record.message;
    });
    assert(plugin->hasCallback());

    logger.addSink(memory);
    logger.addSink(plugin);
    logger.addSink(memory); // 重复添加应为幂等
    assert(logger.getSinkCount() == 2);

    logger.log(LogLevel::Trace, LogModule::Core, "trace message");
    logger.log(LogLevel::Info, LogModule::ResourceManager, "resource loaded");
    logger.logf(LogLevel::Warning, LogModule::Audio, "audio device %d invalidated (hr=0x%08X)",
                3, 0x88890004u);
    assert(memory->count() == 3);
    assert(pluginCount.load() == 3);
    {
        const auto records = memory->snapshot();
        assert(records[0].level == LogLevel::Trace && records[0].module == LogModule::Core);
        assert(records[1].module == LogModule::ResourceManager);
        assert(records[2].module == LogModule::Audio);
        assert(records[2].level == LogLevel::Warning);
        assert(records[2].message == "audio device 3 invalidated (hr=0x88890004)");
        assert(records[0].sequence < records[1].sequence && records[1].sequence < records[2].sequence);
    }
    {
        std::lock_guard<std::mutex> lock(pluginMutex);
        assert(pluginModule == "Audio");
        assert(pluginMessage == "audio device 3 invalidated (hr=0x88890004)");
    }

    // 阈值过滤：Warning 以下全部忽略。
    logger.setLevel(LogLevel::Warning);
    logger.log(LogLevel::Info, LogModule::Renderer, "filtered");
    logger.log(LogLevel::Warning, LogModule::Renderer, "visible warning");
    assert(memory->count() == 4);
    assert(logger.getLevel() == LogLevel::Warning);
    logger.setLevel(LogLevel::Trace);

    // 异常插件回调不得影响其它 sink。
    auto throwingPlugin = std::make_shared<PluginSink>([](const LogRecord&) { throw 42; });
    logger.addSink(throwingPlugin);
    logger.log(LogLevel::Error, LogModule::ABI, "after throwing sink");
    assert(memory->count() == 5);
    logger.removeSink(throwingPlugin);
    assert(logger.getSinkCount() == 2);

    // 文件 sink：写入 UTF-8 内容后可读回并包含模块标签。
    const auto tempDir = std::filesystem::temp_directory_path();
    const auto logPath = tempDir / "g2e_log_core_check.txt";
    std::error_code ec;
    std::filesystem::remove(logPath, ec);
    {
        auto fileSink = std::make_shared<FileSink>(logPath.u8string(), false, true);
        assert(fileSink->isOpen());
        logger.addSink(fileSink);
        logger.log(LogLevel::Error, LogModule::Window, "resize failed (test)");
        logger.flush();
        assert(logger.removeSink(fileSink));
        const std::string contents = readFile(logPath);
        assert(contents.find("[G2E][Window][Error] resize failed (test)") != std::string::npos);
    }
    std::filesystem::remove(logPath, ec);

    // ConsoleSink / DebugOutputSink 可构造并写入（smoke 输出不参与断言，只验证无崩溃）。
    auto console = std::make_shared<ConsoleSink>(true, true);
    auto debugOutput = std::make_shared<DebugOutputSink>(true);
    logger.addSink(console);
    logger.addSink(debugOutput);
    logger.log(LogLevel::Info, LogModule::Engine, "sink construction check");
    logger.flush();
    logger.removeSink(console);
    logger.removeSink(debugOutput);
    assert(logger.getSinkCount() == 2);

    // 线程安全：多线程并发写 PluginSink 不丢失记录。
    std::atomic<int> concurrentCount{0};
    auto concurrentSink = std::make_shared<PluginSink>([&](const LogRecord&) { ++concurrentCount; });
    logger.addSink(concurrentSink);
    constexpr int kThreads = 4;
    constexpr int kPerThread = 50;
    std::vector<std::thread> threads;
    for(int t = 0; t < kThreads; ++t) {
        threads.emplace_back([&, t] {
            for(int i = 0; i < kPerThread; ++i) {
                logger.logf(LogLevel::Debug, LogModule::Engine, "thread %d message %d", t, i);
            }
        });
    }
    for(auto& thread : threads) thread.join();
    assert(concurrentCount.load() == kThreads * kPerThread);
    logger.removeSink(concurrentSink);

    // 日志并发 + sink 列表增删：emit 使用不可变快照，移除中的 sink 不能被提前销毁。
    logger.clearSinks();
    auto stableSink = std::make_shared<MemorySink>();
    auto churnSink = std::make_shared<MemorySink>();
    logger.addSink(stableSink);
    std::atomic<bool> snapshotStart{false};
    constexpr int kSnapshotThreads = 4;
    constexpr int kSnapshotPerThread = 100;
    std::vector<std::thread> snapshotThreads;
    for(int t = 0; t < kSnapshotThreads; ++t) {
        snapshotThreads.emplace_back([&, t] {
            while(!snapshotStart.load(std::memory_order_acquire)) std::this_thread::yield();
            for(int i = 0; i < kSnapshotPerThread; ++i) {
                logger.logf(LogLevel::Debug, LogModule::Engine, "snapshot thread %d message %d", t, i);
            }
        });
    }
    snapshotStart.store(true, std::memory_order_release);
    for(int i = 0; i < 200; ++i) {
        logger.addSink(churnSink);
        logger.removeSink(churnSink);
        std::this_thread::yield();
    }
    for(auto& thread : snapshotThreads) thread.join();
    assert(stableSink->count() == static_cast<std::size_t>(kSnapshotThreads * kSnapshotPerThread));
    assert(logger.getSinkCount() == 1);
    logger.clearSinks();

    // 默认 sink 安装：仅在列表为空时安装 ConsoleSink + DebugOutputSink。
    logger.clearSinks();
    assert(logger.getSinkCount() == 0);
    logger.installDefaultSinksIfEmpty();
    assert(logger.getSinkCount() == 2);
    auto extra = std::make_shared<MemorySink>();
    logger.addSink(extra);
    logger.installDefaultSinksIfEmpty(); // 已有 sink 时不覆盖
    assert(logger.getSinkCount() == 3);

    logger.clearSinks();
    logger.setLevel(LogLevel::Info);
    std::cout << "LogCoreCheck passed\n";
    return 0;
}
