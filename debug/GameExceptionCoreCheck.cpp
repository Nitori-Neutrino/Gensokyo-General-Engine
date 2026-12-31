#include "game/GameException.h"
#include "instance/FrameGuard.h"
#include "log/Logger.h"

#include <cassert>
#include <cstdio>
#include <cstring>
#include <exception>
#include <iostream>
#include <memory>
#include <mutex>
#include <stdexcept>
#include <string>
#include <vector>

namespace {
class MemorySink: public G2E::ILogSink {
public:
    void write(const G2E::LogRecord& record) override {
        std::lock_guard<std::mutex> lock(Mutex);
        Records.push_back(record);
    }

    std::vector<G2E::LogRecord> snapshot() const {
        std::lock_guard<std::mutex> lock(Mutex);
        return Records;
    }

    void clear() {
        std::lock_guard<std::mutex> lock(Mutex);
        Records.clear();
    }

private:
    mutable std::mutex Mutex;
    std::vector<G2E::LogRecord> Records;
};

struct FakeFrameTarget {
    int endCalls = 0;
    int lastResult = S_OK;
    bool throwOnEnd = false;

    HRESULT EndFrame() {
        ++endCalls;
        if(throwOnEnd) throw std::runtime_error("EndFrame failed");
        return static_cast<HRESULT>(lastResult);
    }
};

void testExceptionCapture() {
    assert(std::strcmp(G2E::gameExceptionSourceName(G2E::GameExceptionSource::StateUpdate),
                       "StateUpdate") == 0);
    assert(std::strcmp(G2E::gameExceptionSourceName(G2E::GameExceptionSource::StateDraw),
                       "StateDraw") == 0);
    assert(std::strcmp(G2E::gameExceptionSourceName(G2E::GameExceptionSource::StateEnter),
                       "StateEnter") == 0);
    assert(std::strcmp(G2E::gameExceptionSourceName(G2E::GameExceptionSource::StateCreate),
                       "StateCreate") == 0);
    assert(std::strcmp(G2E::gameExceptionSourceName(G2E::GameExceptionSource::StateExit),
                       "StateExit") == 0);
    assert(std::strcmp(G2E::gameExceptionSourceName(G2E::GameExceptionSource::StateDestroy),
                       "StateDestroy") == 0);
    assert(std::strcmp(G2E::gameExceptionSourceName(G2E::GameExceptionSource::StateSwitch),
                       "StateSwitch") == 0);
    assert(std::strcmp(G2E::gameExceptionSourceName(G2E::GameExceptionSource::Render),
                       "Render") == 0);
    assert(std::strcmp(G2E::gameExceptionSourceName(G2E::GameExceptionSource::UIUpdate),
                       "UIUpdate") == 0);
    assert(std::strcmp(G2E::gameExceptionSourceName(G2E::GameExceptionSource::AudioUpdate),
                       "AudioUpdate") == 0);

    G2E::GameExceptionInfo info;
    try {
        throw std::runtime_error("logic boom");
    } catch(...) {
        info = G2E::captureCurrentException(G2E::GameExceptionSource::StateUpdate, true, 1);
    }
    assert(info.source == G2E::GameExceptionSource::StateUpdate);
    assert(info.fatal);
    assert(info.message.find("logic boom") != std::string::npos);
    assert(!info.stackTrace.empty());
    assert(info.stackTrace.find("#00") != std::string::npos);
    assert(info.stackTrace.find("+0x") != std::string::npos ||
           info.stackTrace.find("0x") != std::string::npos);

    // 非 std::exception 类型也应得到可读消息。
    G2E::GameExceptionInfo unknown;
    try {
        throw 42;
    } catch(...) {
        unknown = G2E::captureCurrentException(G2E::GameExceptionSource::StateDraw, false, 0);
    }
    assert(unknown.source == G2E::GameExceptionSource::StateDraw);
    assert(!unknown.fatal);
    assert(unknown.message.find("unknown") != std::string::npos);
    assert(!unknown.stackTrace.empty());

    // std::bad_alloc 具有独立消息。
    G2E::GameExceptionInfo allocation;
    try {
        throw std::bad_alloc();
    } catch(...) {
        allocation = G2E::captureCurrentException(G2E::GameExceptionSource::StateEnter, true, 0);
    }
    assert(allocation.message.find("bad_alloc") != std::string::npos);
    assert(allocation.fatal && !allocation.stackTrace.empty());

    // 日志记录：致命 -> Fatal，非致命 -> Error，消息带来源/上下文/堆栈。
    auto sink = std::make_shared<MemorySink>();
    G2E::Logger::instance().clearSinks();
    G2E::Logger::instance().addSink(sink);
    G2E::logGameException(info, "Check");
    G2E::logGameException(unknown, "CheckNonFatal");
    const auto records = sink->snapshot();
    assert(records.size() == 2);
    assert(records[0].level == G2E::LogLevel::Fatal);
    assert(records[0].module == G2E::LogModule::Game);
    assert(records[0].message.find("StateUpdate") != std::string::npos);
    assert(records[0].message.find("Check") != std::string::npos);
    assert(records[0].message.find("logic boom") != std::string::npos);
    assert(records[0].message.find("#00") != std::string::npos);
    assert(records[1].level == G2E::LogLevel::Error);
    assert(records[1].message.find("StateDraw") != std::string::npos);
    assert(records[1].message.find("CheckNonFatal") != std::string::npos);
    G2E::Logger::instance().clearSinks();
}

void testFrameGuard() {
    // 正常 finish()：调用一次 EndFrame 并解除守卫，析构不重复调用。
    {
        FakeFrameTarget target;
        G2E::FrameGuard<FakeFrameTarget> guard(target);
        assert(guard.isArmed());
        assert(guard.finish() == S_OK);
        assert(!guard.isArmed());
        assert(target.endCalls == 1);
        assert(guard.finish() == S_OK); // 幂等：不再调用 EndFrame
        assert(target.endCalls == 1);
    }
    assert(true);

    // finish() 透传 EndFrame 的失败 HRESULT。
    {
        FakeFrameTarget target;
        target.lastResult = E_FAIL;
        G2E::FrameGuard<FakeFrameTarget> guard(target);
        assert(guard.finish() == E_FAIL);
        assert(target.endCalls == 1);
    }

    // 作用域因异常提前退出：析构函数兜底调用 EndFrame 收尾。
    {
        FakeFrameTarget target;
        bool caught = false;
        try {
            G2E::FrameGuard<FakeFrameTarget> guard(target);
            assert(guard.isArmed());
            throw std::runtime_error("draw boom");
        } catch(const std::runtime_error& error) {
            caught = std::string(error.what()) == "draw boom";
        }
        assert(caught);
        assert(target.endCalls == 1);
    }

    // 析构路径吞掉 EndFrame 自身异常，不覆盖原始绘制异常。
    {
        FakeFrameTarget target;
        target.throwOnEnd = true;
        bool caughtOriginal = false;
        try {
            G2E::FrameGuard<FakeFrameTarget> guard(target);
            throw std::runtime_error("draw original");
        } catch(const std::runtime_error& error) {
            caughtOriginal = std::string(error.what()) == "draw original";
        }
        assert(caughtOriginal);
        assert(target.endCalls == 1);
    }

    // finish() 调用 EndFrame 抛异常：责任先解除，调用方可捕获，析构不重复调用。
    {
        FakeFrameTarget target;
        target.throwOnEnd = true;
        bool caught = false;
        {
            G2E::FrameGuard<FakeFrameTarget> guard(target);
            try {
                (void)guard.finish();
            } catch(const std::runtime_error& error) {
                caught = std::string(error.what()) == "EndFrame failed";
            }
            assert(caught && !guard.isArmed() && target.endCalls == 1);
        }
        assert(target.endCalls == 1);
    }
}
} // namespace

int main() {
    testExceptionCapture();
    testFrameGuard();
    std::cout << "GameExceptionCoreCheck passed\n";
    return 0;
}
