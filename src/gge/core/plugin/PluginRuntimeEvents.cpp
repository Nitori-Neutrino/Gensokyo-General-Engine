#include "plugin/PluginRuntimeInternal.h"

#include <algorithm>
#include <atomic>
#include <mutex>
#include <string>
#include <utility>
#include <vector>

namespace G2E {
namespace plugin_detail {

std::uint32_t G2_PLUGIN_CALL eventBindingSubscribe(
    void* context, const char* eventName, G2PluginEventCallback callback, void* userData) noexcept {
    auto* binding = static_cast<EventServiceBinding*>(context);
    if(binding == nullptr || binding->bus == nullptr) return 0u;
    return binding->bus->subscribeForOwner(binding->ownerId, eventName, callback, userData);
}

void G2_PLUGIN_CALL eventBindingUnsubscribe(void* context, std::uint32_t token) noexcept {
    auto* binding = static_cast<EventServiceBinding*>(context);
    if(binding != nullptr && binding->bus != nullptr) (void)binding->bus->unsubscribe(token);
}

std::uint32_t G2_PLUGIN_CALL eventBindingPublish(
    void* context, const char* eventName, const char* payload) noexcept {
    auto* binding = static_cast<EventServiceBinding*>(context);
    if(binding == nullptr || binding->bus == nullptr) return 0u;
    const std::size_t delivered = binding->bus->publish(eventName, payload);
    return delivered > 0xFFFFFFFFu ? 0xFFFFFFFFu : static_cast<std::uint32_t>(delivered);
}

} // namespace plugin_detail

// ---------------------------------------------------------------- PluginEventBus

std::uint32_t PluginEventBus::subscribe(const char* eventName, G2PluginEventCallback callback,
                                        void* userData) noexcept {
    return subscribeForOwner(std::string(), eventName, callback, userData);
}

std::uint32_t PluginEventBus::subscribeForOwner(const std::string& ownerId, const char* eventName,
                                                G2PluginEventCallback callback,
                                                void* userData) noexcept {
    if(eventName == nullptr || eventName[0] == '\0' || callback == nullptr) return 0u;
    try {
        std::lock_guard<std::mutex> lock(Mutex);
        std::uint32_t token = NextToken++;
        if(token == 0u) token = NextToken++;
        if(token == 0u) return 0u;
        Subscription subscription;
        subscription.token = token;
        subscription.eventName = eventName;
        subscription.ownerId = ownerId;
        subscription.callback = callback;
        subscription.userData = userData;
        Subscriptions.push_back(std::move(subscription));
        return token;
    } catch(...) {
        return 0u;
    }
}

bool PluginEventBus::unsubscribe(std::uint32_t token) noexcept {
    if(token == 0u) return false;
    try {
        std::lock_guard<std::mutex> lock(Mutex);
        const auto found = std::find_if(Subscriptions.begin(), Subscriptions.end(),
            [token](const Subscription& subscription) {return subscription.token == token;});
        if(found == Subscriptions.end()) return false;
        Subscriptions.erase(found);
        return true;
    } catch(...) {
        return false;
    }
}

std::size_t PluginEventBus::unsubscribeByOwner(const std::string& ownerId) noexcept {
    if(ownerId.empty()) return 0;
    try {
        std::lock_guard<std::mutex> lock(Mutex);
        const std::size_t before = Subscriptions.size();
        Subscriptions.erase(std::remove_if(Subscriptions.begin(), Subscriptions.end(),
            [&ownerId](const Subscription& subscription) {
                return subscription.ownerId == ownerId;
            }), Subscriptions.end());
        return before - Subscriptions.size();
    } catch(...) {
        return 0;
    }
}

std::size_t PluginEventBus::publish(const char* eventName, const char* payload) noexcept {
    if(eventName == nullptr || eventName[0] == '\0') return 0;
    const char* safePayload = payload != nullptr ? payload : "";
    struct ActivePublishGuard {
        std::atomic<std::size_t>& counter;
        explicit ActivePublishGuard(std::atomic<std::size_t>& value) noexcept : counter(value) {
            counter.fetch_add(1, std::memory_order_acq_rel);
        }
        ~ActivePublishGuard() noexcept {
            counter.fetch_sub(1, std::memory_order_acq_rel);
        }
    };
    ActivePublishGuard guard(ActivePublishes);
    std::vector<Subscription> snapshot;
    try {
        {
            std::lock_guard<std::mutex> lock(Mutex);
            ++PublishCount;
            for(const Subscription& subscription : Subscriptions) {
                if(subscription.eventName == eventName) snapshot.push_back(subscription);
            }
        }
    } catch(...) {
        return 0;
    }
    std::size_t delivered = 0;
    for(const Subscription& subscription : snapshot) {
        if(subscription.callback == nullptr) continue;
        try {
            subscription.callback(subscription.userData, eventName, safePayload);
            ++delivered;
        } catch(...) {
            // 单个订阅者异常不影响其他订阅者与宿主。
        }
    }
    return delivered;
}

std::size_t PluginEventBus::getSubscriberCount() const noexcept {
    std::lock_guard<std::mutex> lock(Mutex);
    return Subscriptions.size();
}

std::size_t PluginEventBus::getSubscriberCountForOwner(const std::string& ownerId) const noexcept {
    if(ownerId.empty()) return 0;
    std::lock_guard<std::mutex> lock(Mutex);
    return static_cast<std::size_t>(std::count_if(Subscriptions.begin(), Subscriptions.end(),
        [&ownerId](const Subscription& subscription) { return subscription.ownerId == ownerId; }));
}

std::size_t PluginEventBus::getActivePublishCount() const noexcept {
    return ActivePublishes.load(std::memory_order_acquire);
}

std::uint64_t PluginEventBus::getPublishCount() const noexcept {
    std::lock_guard<std::mutex> lock(Mutex);
    return PublishCount;
}

void PluginEventBus::clear() noexcept {
    try {
        std::lock_guard<std::mutex> lock(Mutex);
        Subscriptions.clear();
    } catch(...) {}
}

} // namespace G2E
