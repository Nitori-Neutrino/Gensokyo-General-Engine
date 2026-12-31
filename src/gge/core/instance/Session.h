#ifndef GENSOKYO_GENERAL_ENGINE_SESSION_HEADER
#define GENSOKYO_GENERAL_ENGINE_SESSION_HEADER
#pragma once

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>

#include <cstddef>
#include <cstdint>
#include <memory>
#include <string>
#include <utility>
#include <vector>

namespace G2E {
// Session 独立于 GameInstance / Window / 网络后端：这里只定义类型、配置和生命周期状态机，
// 具体本地/联机传输实现由后续模块自行扩展，不强制绑定到主循环实例。
enum class SessionKind : std::uint8_t {
    Local  = 0,
    Client = 1,
    Server = 2
};

enum class SessionState : std::uint8_t {
    Created   = 0,
    Starting  = 1,
    Active    = 2,
    Suspended = 3,
    Stopping  = 4,
    Stopped   = 5,
    Failed    = 6
};

struct SessionConfig {
    SessionKind  kind           = SessionKind::Local;
    std::string  id;
    std::uint32_t maxPlayers    = 1;  // 1..1024
    std::uint32_t tickRate      = 60; // 1..1000
    bool         allowReconnect = false;
    bool         allowLateJoin  = false;

    [[nodiscard]] bool isValid() const noexcept {
        return !id.empty() && maxPlayers >= 1 && maxPlayers <= 1024 &&
               tickRate >= 1 && tickRate <= 1000;
    }
};

// Session 生命周期状态机（单线程、非线程安全）：
//   Created -> Starting -> Active <-> Suspended -> Stopping -> Stopped
//     任意非终态 -> Failed
//   Stopped / Failed -> Created（Reset）
// 本地 Session 可走同步 start()（Created -> Active）；Client/Server 可先 beginStart()
// 进入 Starting，握手完成后再 completeStart()。
class Session {
public:
    static constexpr std::uint32_t kInvalidConfigurationError = 1;

    Session() = default;
    explicit Session(SessionConfig config) noexcept : Config(std::move(config)) {}

    [[nodiscard]] const SessionConfig& getConfig() const noexcept {return Config;}
    [[nodiscard]] SessionKind getKind() const noexcept {return Config.kind;}
    [[nodiscard]] bool isLocal() const noexcept {return Config.kind == SessionKind::Local;}
    [[nodiscard]] bool isClient() const noexcept {return Config.kind == SessionKind::Client;}
    [[nodiscard]] bool isServer() const noexcept {return Config.kind == SessionKind::Server;}
    [[nodiscard]] bool isConfigValid() const noexcept {return Config.isValid();}

    [[nodiscard]] SessionState getState() const noexcept {return State;}
    [[nodiscard]] bool isActive() const noexcept {return State == SessionState::Active;}
    [[nodiscard]] bool isTerminal() const noexcept {return State == SessionState::Stopped || State == SessionState::Failed;}
    [[nodiscard]] bool isRunning() const noexcept {
        return State == SessionState::Starting || State == SessionState::Active ||
               State == SessionState::Suspended || State == SessionState::Stopping;
    }
    [[nodiscard]] std::uint32_t getErrorCode() const noexcept {return ErrorCode;}
    [[nodiscard]] std::uint64_t getTransitionCount() const noexcept {return TransitionCount;}

    [[nodiscard]] bool canTransition(SessionState next) const noexcept {
        switch(State) {
            case SessionState::Created:
                return next == SessionState::Starting || next == SessionState::Active ||
                       next == SessionState::Stopping || next == SessionState::Stopped ||
                       next == SessionState::Failed;
            case SessionState::Starting:
                return next == SessionState::Active || next == SessionState::Stopping ||
                       next == SessionState::Stopped || next == SessionState::Failed;
            case SessionState::Active:
                return next == SessionState::Suspended || next == SessionState::Stopping ||
                       next == SessionState::Stopped || next == SessionState::Failed;
            case SessionState::Suspended:
                return next == SessionState::Active || next == SessionState::Stopping ||
                       next == SessionState::Stopped || next == SessionState::Failed;
            case SessionState::Stopping:
                return next == SessionState::Stopped || next == SessionState::Failed;
            case SessionState::Stopped:
            case SessionState::Failed:
                return next == SessionState::Created;
        }
        return false;
    }

    // Created -> Starting（异步握手起点）。
    bool beginStart() noexcept {
        if(State != SessionState::Created) return false;
        if(!Config.isValid()) { ErrorCode = kInvalidConfigurationError; return false; }
        ErrorCode = 0;
        setState(SessionState::Starting);
        return true;
    }

    // Starting -> Active（握手完成）。
    bool completeStart() noexcept {
        if(State != SessionState::Starting) return false;
        if(!Config.isValid()) { ErrorCode = kInvalidConfigurationError; return false; }
        ErrorCode = 0;
        setState(SessionState::Active);
        return true;
    }

    // Created -> Active（本地 Session 的同步启动快捷路径）。
    bool start() noexcept {
        if(State != SessionState::Created) return false;
        if(!Config.isValid()) { ErrorCode = kInvalidConfigurationError; return false; }
        ErrorCode = 0;
        setState(SessionState::Active);
        return true;
    }

    // Active -> Suspended。
    bool suspend() noexcept {
        if(State != SessionState::Active) return false;
        setState(SessionState::Suspended);
        return true;
    }

    // Suspended -> Active。
    bool resume() noexcept {
        if(State != SessionState::Suspended) return false;
        setState(SessionState::Active);
        return true;
    }

    // Created / Starting / Active / Suspended -> Stopping（异步停止起点）。
    bool beginStop() noexcept {
        if(State != SessionState::Created && State != SessionState::Starting &&
           State != SessionState::Active && State != SessionState::Suspended) return false;
        setState(SessionState::Stopping);
        return true;
    }

    // Stopping -> Stopped。
    bool completeStop() noexcept {
        if(State != SessionState::Stopping) return false;
        setState(SessionState::Stopped);
        return true;
    }

    // 同步停止：任意非终态 -> Stopped。
    bool stop() noexcept {
        if(State == SessionState::Stopped || State == SessionState::Failed) return false;
        setState(SessionState::Stopped);
        return true;
    }

    // 任意非终态 -> Failed，并记录错误码。
    bool fail(std::uint32_t errorCode = 0) noexcept {
        if(State == SessionState::Stopped || State == SessionState::Failed) return false;
        ErrorCode = errorCode;
        setState(SessionState::Failed);
        return true;
    }

    // Stopped / Failed / Created -> Created，清空错误码（Created 时幂等返回 true）。
    bool reset() noexcept {
        if(State != SessionState::Stopped && State != SessionState::Failed &&
           State != SessionState::Created) return false;
        ErrorCode = 0;
        if(State != SessionState::Created) setState(SessionState::Created);
        return true;
    }

    static Session createLocal(std::string id, std::uint32_t tickRate = 60) {
        SessionConfig config;
        config.kind = SessionKind::Local;
        config.id = std::move(id);
        config.maxPlayers = 1;
        config.tickRate = tickRate;
        return Session(std::move(config));
    }

    static Session createClient(std::string id, std::uint32_t tickRate = 60) {
        SessionConfig config;
        config.kind = SessionKind::Client;
        config.id = std::move(id);
        config.maxPlayers = 1;
        config.tickRate = tickRate;
        return Session(std::move(config));
    }

    static Session createServer(std::string id, std::uint32_t maxPlayers = 4,
                                std::uint32_t tickRate = 60) {
        SessionConfig config;
        config.kind = SessionKind::Server;
        config.id = std::move(id);
        config.maxPlayers = maxPlayers;
        config.tickRate = tickRate;
        config.allowLateJoin = true;
        return Session(std::move(config));
    }

private:
    void setState(SessionState next) noexcept {
        State = next;
        ++TransitionCount;
    }

    SessionConfig Config{};
    SessionState State = SessionState::Created;
    std::uint32_t ErrorCode = 0;
    std::uint64_t TransitionCount = 0;
};

// 统一会话传输后端接口：本地单人会话（LocalSession，本地回环 Server + Client）与
// 远程客户端会话（RemoteSession）都通过同一接口接入，不把网络 Server 逻辑放进主循环。
//
// 端点约定：
//   * SendToServer / ReceiveFromServer 是“主端点”：
//       - Local 后端：本地客户端 <-> 本地回环服务器；
//       - Client 后端：客户端 <-> 远程服务器；
//   * SendToClient / ReceiveFromClient 是服务器侧端点，仅支持本地 Server 的后端实现，
//     其它后端默认返回 E_NOTIMPL。
class IGameSessionBackend {
public:
    virtual ~IGameSessionBackend() = default;

    [[nodiscard]] virtual HRESULT Start() noexcept = 0;
    virtual void Stop() noexcept = 0;
    [[nodiscard]] virtual bool IsActive() const noexcept = 0;

    [[nodiscard]] virtual HRESULT SendToServer(const std::uint8_t* data, std::size_t size) noexcept = 0;
    [[nodiscard]] virtual HRESULT ReceiveFromServer(std::vector<std::uint8_t>& message) noexcept = 0;

    [[nodiscard]] virtual HRESULT SendToClient(const std::uint8_t* /*data*/, std::size_t /*size*/) noexcept {
        return E_NOTIMPL;
    }
    [[nodiscard]] virtual HRESULT ReceiveFromClient(std::vector<std::uint8_t>& /*message*/) noexcept {
        return E_NOTIMPL;
    }
    [[nodiscard]] virtual const char* getBackendName() const noexcept {return "unknown";}
};

// GameSession：Session 生命周期状态机 + 可替换传输后端的统一门面。
//   * 本地单人：Session::createLocal(...) + 本地 Session 后端；
//   * 远程客户端：Session::createClient(...) + RemoteSession 后端；
//   * 生命周期：start() 驱动后端并进入 Active；失败进入 Failed 并记录错误码；
//     stop() 总是停止后端并进入 Stopped；reset() 回到 Created 以便重试；
//   * 统一消息入口：sendMessage/receiveMessage（主端点）与 sendToClient/receiveFromClient
//     （本地服务器侧）；仅 Active 且后端存活时允许收发，否则返回 E_UNEXPECTED。
class GameSession {
public:
    GameSession() = default;
    explicit GameSession(SessionConfig config) noexcept : State(std::move(config)) {}
    ~GameSession() { stop(); }

    GameSession(const GameSession&) = delete;
    GameSession& operator=(const GameSession&) = delete;
    GameSession(GameSession&&) noexcept = default;
    GameSession& operator=(GameSession&&) noexcept = default;

    // 注入/替换传输后端。若当前会话运行中会先停止旧后端。
    void setBackend(std::unique_ptr<IGameSessionBackend> backend) noexcept {
        if(State.isRunning()) stop();
        Backend = std::move(backend);
    }
    void clearBackend() noexcept {
        if(State.isRunning()) stop();
        Backend.reset();
    }
    [[nodiscard]] bool hasBackend() const noexcept {return Backend != nullptr;}
    [[nodiscard]] const char* getBackendName() const noexcept {
        return Backend ? Backend->getBackendName() : "none";
    }

    [[nodiscard]] const SessionConfig& getConfig() const noexcept {return State.getConfig();}
    [[nodiscard]] SessionKind getKind() const noexcept {return State.getKind();}
    [[nodiscard]] bool isLocal() const noexcept {return State.isLocal();}
    [[nodiscard]] bool isClient() const noexcept {return State.isClient();}
    [[nodiscard]] bool isServer() const noexcept {return State.isServer();}
    [[nodiscard]] SessionState getState() const noexcept {return State.getState();}
    [[nodiscard]] std::uint32_t getErrorCode() const noexcept {return State.getErrorCode();}
    [[nodiscard]] std::uint64_t getTransitionCount() const noexcept {return State.getTransitionCount();}
    [[nodiscard]] bool isRunning() const noexcept {return State.isRunning();}
    [[nodiscard]] bool isActive() const noexcept {
        return State.isActive() && Backend && Backend->IsActive();
    }
    [[nodiscard]] const Session& getSessionState() const noexcept {return State;}

    // Created -> Active：配置校验 -> 启动后端 -> 状态机进入 Active。
    // 配置非法返回 E_INVALIDARG；无后端返回 E_NOTIMPL；后端启动失败返回实际 HRESULT。
    // 失败时状态机进入 Failed 并记录错误码（可用 reset() 后重试）。
    [[nodiscard]] HRESULT start() noexcept {
        if(State.getState() == SessionState::Active) return isActive() ? S_OK : E_UNEXPECTED;
        if(State.getState() != SessionState::Created) return E_UNEXPECTED;
        if(!State.getConfig().isValid()) {
            State.fail(Session::kInvalidConfigurationError);
            return E_INVALIDARG;
        }
        if(!Backend) {
            State.fail(static_cast<std::uint32_t>(E_NOTIMPL));
            return E_NOTIMPL;
        }
        const HRESULT hr = Backend->Start();
        if(FAILED(hr)) {
            Backend->Stop();
            State.fail(static_cast<std::uint32_t>(hr));
            return hr;
        }
        if(!State.start()) {
            Backend->Stop();
            State.fail(static_cast<std::uint32_t>(E_UNEXPECTED));
            return E_UNEXPECTED;
        }
        return S_OK;
    }

    // 异步握手快捷通道（与 Session 状态机一致；后端实际连接由 completeStart 前的外部流程完成）。
    bool beginStart() noexcept {return State.beginStart();}
    bool completeStart() noexcept {return State.completeStart();}
    bool suspend() noexcept {return State.suspend();}
    bool resume() noexcept {return State.resume();}
    bool fail(std::uint32_t errorCode = 0) noexcept {
        if(State.isRunning() && Backend) Backend->Stop();
        return State.fail(errorCode);
    }

    // 停止后端并进入 Stopped（幂等；Failed 状态仅停止后端，保留错误原因）。
    void stop() noexcept {
        if(Backend && (State.isRunning() || Backend->IsActive())) Backend->Stop();
        if(State.getState() != SessionState::Stopped && State.getState() != SessionState::Failed) {
            (void)State.stop();
        }
    }

    // Created（幂等）/ Stopped / Failed -> Created，清空错误码。
    bool reset() noexcept {
        if(State.getState() == SessionState::Stopped || State.getState() == SessionState::Failed ||
           State.getState() == SessionState::Created) {
            return State.reset();
        }
        return false;
    }

    // ------------------------------------------------------------ 主端点（Local / Client）
    [[nodiscard]] HRESULT sendMessage(const std::uint8_t* data, std::size_t size) noexcept {
        if(data == nullptr && size != 0) return E_POINTER;
        if(!isActive() || !Backend) return E_UNEXPECTED;
        return Backend->SendToServer(data, size);
    }
    [[nodiscard]] HRESULT sendMessage(const std::string& message) noexcept {
        return sendMessage(reinterpret_cast<const std::uint8_t*>(message.data()), message.size());
    }
    [[nodiscard]] HRESULT receiveMessage(std::vector<std::uint8_t>& message) noexcept {
        if(!isActive() || !Backend) return E_UNEXPECTED;
        return Backend->ReceiveFromServer(message);
    }
    [[nodiscard]] HRESULT receiveMessage(std::string& message) noexcept {
        std::vector<std::uint8_t> bytes;
        const HRESULT hr = receiveMessage(bytes);
        if(FAILED(hr)) return hr;
        try {
            message.assign(reinterpret_cast<const char*>(bytes.data()), bytes.size());
        } catch(...) {
            return E_OUTOFMEMORY;
        }
        return S_OK;
    }

    // ------------------------------------------------------------ 服务器侧端点（Local Server）
    [[nodiscard]] HRESULT sendToClient(const std::uint8_t* data, std::size_t size) noexcept {
        if(data == nullptr && size != 0) return E_POINTER;
        if(!isActive() || !Backend) return E_UNEXPECTED;
        return Backend->SendToClient(data, size);
    }
    [[nodiscard]] HRESULT sendToClient(const std::string& message) noexcept {
        return sendToClient(reinterpret_cast<const std::uint8_t*>(message.data()), message.size());
    }
    [[nodiscard]] HRESULT receiveFromClient(std::vector<std::uint8_t>& message) noexcept {
        if(!isActive() || !Backend) return E_UNEXPECTED;
        return Backend->ReceiveFromClient(message);
    }
    [[nodiscard]] HRESULT receiveFromClient(std::string& message) noexcept {
        std::vector<std::uint8_t> bytes;
        const HRESULT hr = receiveFromClient(bytes);
        if(FAILED(hr)) return hr;
        try {
            message.assign(reinterpret_cast<const char*>(bytes.data()), bytes.size());
        } catch(...) {
            return E_OUTOFMEMORY;
        }
        return S_OK;
    }

private:
    Session State{};
    std::unique_ptr<IGameSessionBackend> Backend;
};
} // namespace G2E
#endif