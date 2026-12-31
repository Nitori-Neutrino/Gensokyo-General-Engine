#include "network/transport/ServerTransport.h"
#include "network/transport/MessageFraming.h"

#include <new>

namespace G2E {
namespace net {
ServerTransport::ServerTransport() noexcept = default;

ServerTransport::~ServerTransport() {
    Stop();
}

HRESULT ServerTransport::Start(const NetEndpoint& local, int backlog, bool reuseAddress) noexcept {
    ++Stats.startAttempts;
    if(Running && Listener.IsOpen()) return S_OK;
    if(backlog < 0 || backlog > 0x7FFF) return E_INVALIDARG;
    const HRESULT hr = Listener.Listen(local, backlog, reuseAddress);
    if(FAILED(hr)) return hr;
    Running = true;
    ++Stats.startSuccesses;
    return S_OK;
}

void ServerTransport::Stop() noexcept {
    ++Stats.stopCalls;
    for(auto& slot : Clients) {
        if(slot.Socket) {
            slot.Socket->Close();
            slot.Socket.reset();
        }
        slot.Active = false;
        slot.Generation = 0;
        slot.LastReceivedFrame = MessageFrameInfo{};
    }
    Clients.clear();
    FreeSlots.clear();
    Listener.Close();
    Running = false;
}

HRESULT ServerTransport::GetLocalEndpoint(NetEndpoint* out) const noexcept {
    if(!Running) return E_UNEXPECTED;
    return Listener.GetLocalEndpoint(out);
}

std::uint32_t ServerTransport::allocateGeneration() noexcept {
    const std::uint32_t generation = NextGeneration;
    ++NextGeneration;
    if(NextGeneration == 0) NextGeneration = 1; // 0 保留给无效句柄
    return generation;
}

HRESULT ServerTransport::Accept(ClientHandle& client) noexcept {
    client = kInvalidClientHandle;
    ++Stats.acceptAttempts;
    if(!Running || !Listener.IsOpen()) return E_UNEXPECTED;

    try {
        // 局部 unique_ptr 拥有已接受连接：后续任何分配失败都会由 TcpSocket RAII 关闭它。
        auto socket = std::make_unique<TcpSocket>();
        const HRESULT hr = Listener.Accept(*socket);
        if(FAILED(hr)) {
            ++Stats.failedAccepts;
            return hr;
        }
        (void)socket->SetNoDelay(true);

        // 优先从回收栈 O(1) 复用槽位；Generation 每次新建连接都递增，旧句柄不会误指向新连接。
        std::uint32_t index = ClientHandle::kInvalidIndex;
        while(!FreeSlots.empty()) {
            const std::uint32_t candidate = FreeSlots.back();
            FreeSlots.pop_back();
            if(static_cast<std::size_t>(candidate) < Clients.size() &&
               !Clients[candidate].Active && !Clients[candidate].Socket) {
                index = candidate;
                ++Stats.reusedClientSlots;
                break;
            }
        }
        if(index == ClientHandle::kInvalidIndex) {
            // 防御性回退：若回收栈 push 因内存不足失败，仍扫描并复用空闲槽位。
            for(std::size_t i = 0; i < Clients.size(); ++i) {
                if(!Clients[i].Active && !Clients[i].Socket) {
                    index = static_cast<std::uint32_t>(i);
                    ++Stats.reusedClientSlots;
                    break;
                }
            }
        }
        if(index == ClientHandle::kInvalidIndex) {
            if(Clients.size() >= static_cast<std::size_t>(ClientHandle::kInvalidIndex)) {
                ++Stats.failedAccepts;
                return E_OUTOFMEMORY;
            }
            index = static_cast<std::uint32_t>(Clients.size());
#ifdef G2E_SERVER_TRANSPORT_TESTING
            if(ServerTransportTestHooks::FailNextSlotAllocation.exchange(false, std::memory_order_relaxed)) {
                ServerTransportTestHooks::InjectedSlotAllocationFailures.fetch_add(
                    1, std::memory_order_relaxed);
                throw std::bad_alloc();
            }
#endif
            Clients.emplace_back();
            ++Stats.allocatedClientSlots;
        }

        // 槽位扩容成功后不再执行可能抛异常的分配操作，保证不会留下半初始化记录。
        ClientSlot& slot = Clients[index];
        slot.Generation = allocateGeneration();
        slot.Socket = std::move(socket);
        slot.LastReceivedFrame = MessageFrameInfo{};
        slot.Active = true;
        client = ClientHandle{index, slot.Generation};
        ++Stats.acceptedClients;
        return S_OK;
    } catch(...) {
        // client 已保持无效；已接受连接由局部 socket 析构关闭。
        ++Stats.failedAccepts;
        return E_OUTOFMEMORY;
    }
}

ServerTransport::ClientSlot* ServerTransport::findClientSlot(ClientHandle client) noexcept {
    if(!client.isValid() || static_cast<std::size_t>(client.Index) >= Clients.size()) return nullptr;
    ClientSlot& slot = Clients[client.Index];
    if(!slot.Active || !slot.Socket || slot.Generation != client.Generation) return nullptr;
    return &slot;
}

const ServerTransport::ClientSlot* ServerTransport::findClientSlot(ClientHandle client) const noexcept {
    if(!client.isValid() || static_cast<std::size_t>(client.Index) >= Clients.size()) return nullptr;
    const ClientSlot& slot = Clients[client.Index];
    if(!slot.Active || !slot.Socket || slot.Generation != client.Generation) return nullptr;
    return &slot;
}

bool ServerTransport::isClientActive(ClientHandle client) const noexcept {
    const ClientSlot* slot = findClientSlot(client);
    return slot != nullptr && slot->Socket && slot->Socket->IsOpen();
}

HRESULT ServerTransport::getLastReceivedFrame(ClientHandle client, MessageFrameInfo* out) const noexcept {
    if(out == nullptr) return E_POINTER;
    const ClientSlot* slot = findClientSlot(client);
    if(slot == nullptr) return E_INVALIDARG;
    *out = slot->LastReceivedFrame;
    return S_OK;
}

TcpSocket* ServerTransport::clientSocket(ClientHandle client) noexcept {
    ClientSlot* slot = findClientSlot(client);
    if(!slot || !slot->Socket->IsOpen()) return nullptr;
    return slot->Socket.get();
}

HRESULT ServerTransport::Disconnect(ClientHandle client) noexcept {
    ClientSlot* slot = findClientSlot(client);
    if(!slot) {
        ++Stats.invalidHandleRejects;
        return E_INVALIDARG;
    }

    // 关闭 Socket 并回收槽位；清空 Generation 使同一句柄无法再次操作该槽位。
    const std::uint32_t index = client.Index;
    slot->Socket->Close();
    slot->Socket.reset();
    slot->LastReceivedFrame = MessageFrameInfo{};
    slot->Active = false;
    slot->Generation = 0;
    try {
        FreeSlots.push_back(index);
    } catch(...) {
        // 回收栈扩容失败时保留原空闲槽位，Accept 的线性回退扫描仍会复用。
    }
    ++Stats.disconnectedClients;
    return S_OK;
}

HRESULT ServerTransport::SendMessage(ClientHandle client, const std::uint8_t* data, std::size_t size) noexcept {
    return SendMessage(client, data, size, MessageType::Binary, 0);
}

HRESULT ServerTransport::SendMessage(ClientHandle client, const std::uint8_t* data, std::size_t size,
                                      MessageType type, std::uint16_t flags) noexcept {
    TcpSocket* socket = clientSocket(client);
    if(!socket) {
        ++Stats.invalidHandleRejects;
        return E_INVALIDARG;
    }
    const HRESULT hr = detail::sendFramed(*socket, data, size, type, flags);
    if(SUCCEEDED(hr)) ++Stats.messagesSent;
    return hr;
}

HRESULT ServerTransport::SendMessage(ClientHandle client, const std::string& message) noexcept {
    return SendMessage(client, message, MessageType::Text, 0);
}

HRESULT ServerTransport::SendMessage(ClientHandle client, const std::string& message,
                                      MessageType type, std::uint16_t flags) noexcept {
    return SendMessage(client, reinterpret_cast<const std::uint8_t*>(message.data()), message.size(), type, flags);
}

HRESULT ServerTransport::ReceiveMessage(ClientHandle client, std::vector<std::uint8_t>& message) noexcept {
    ClientSlot* slot = findClientSlot(client);
    if(!slot || !slot->Socket || !slot->Socket->IsOpen()) {
        ++Stats.invalidHandleRejects;
        return E_INVALIDARG;
    }
    const HRESULT hr = detail::receiveFramed(*slot->Socket, message, &slot->LastReceivedFrame);
    if(FAILED(hr)) {
        slot->LastReceivedFrame = MessageFrameInfo{};
    } else {
        ++Stats.messagesReceived;
    }
    return hr;
}

HRESULT ServerTransport::ReceiveMessage(ClientHandle client, std::string& message) noexcept {
    std::vector<std::uint8_t> bytes;
    const HRESULT hr = ReceiveMessage(client, bytes);
    if(FAILED(hr)) return hr;
    try {
        message.assign(reinterpret_cast<const char*>(bytes.data()), bytes.size());
    } catch(...) {
        return E_OUTOFMEMORY;
    }
    return S_OK;
}

HRESULT ServerTransport::Broadcast(const std::uint8_t* data, std::size_t size) noexcept {
    return Broadcast(data, size, MessageType::Binary, 0);
}

HRESULT ServerTransport::Broadcast(const std::uint8_t* data, std::size_t size,
                                   MessageType type, std::uint16_t flags) noexcept {
    ++Stats.broadcastCalls;
    HRESULT firstError = S_OK;
    for(auto& slot : Clients) {
        if(!slot.Active || !slot.Socket || !slot.Socket->IsOpen()) continue;
        const HRESULT hr = detail::sendFramed(*slot.Socket, data, size, type, flags);
        if(SUCCEEDED(hr)) ++Stats.messagesSent;
        else if(SUCCEEDED(firstError)) firstError = hr;
    }
    return firstError;
}

std::size_t ServerTransport::getClientCount() const noexcept {
    std::size_t count = 0;
    for(const auto& slot : Clients) {
        if(slot.Active && slot.Socket && slot.Socket->IsOpen()) ++count;
    }
    return count;
}
} // namespace net
} // namespace G2E
