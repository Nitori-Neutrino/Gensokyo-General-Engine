#ifndef GENSOKYO_GENERAL_ENGINE_WIN32_SCOPE_HANDLE_HEADER
#define GENSOKYO_GENERAL_ENGINE_WIN32_SCOPE_HANDLE_HEADER
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#pragma once

#include <windows.h>
#include <utility>

namespace G2E {

// Win32 句柄的 RAII 包装：析构时自动关闭，避免引擎代码里漏调 CloseHandle。
// 用法：G2E::UniqueHandle file(CreateFileW(...)); if(file) { ... }
template <typename Traits>
class ScopeHandle {
public:
    using HandleType = typename Traits::HandleType;

    ScopeHandle() noexcept = default;
    explicit ScopeHandle(HandleType handle) noexcept : Handle(handle) {}

    ~ScopeHandle() {reset();}

    ScopeHandle(const ScopeHandle&)            = delete;
    ScopeHandle& operator=(const ScopeHandle&) = delete;

    ScopeHandle(ScopeHandle&& other) noexcept : Handle(other.release()) {}

    ScopeHandle& operator=(ScopeHandle&& other) noexcept {
        if(this != &other) reset(other.release());
        return *this;
    }

    [[nodiscard]] HandleType get() const noexcept {return Handle;}
    explicit operator bool() const noexcept {return valid();}
    [[nodiscard]] bool valid() const noexcept {return Traits::isValid(Handle);}

    // 放弃所有权：返回原始句柄，本对象不再负责关闭。
    [[nodiscard]] HandleType release() noexcept {
        const HandleType handle = Handle;
        Handle = Traits::invalid();
        return handle;
    }

    // 接管新句柄；原有句柄会被关闭。reset() 后对象回到无效状态。
    void reset(HandleType handle = Traits::invalid()) noexcept {
        if(Handle == handle) return;

        const HandleType oldHandle = Handle;
        Handle = handle;
        if(Traits::isValid(oldHandle)) Traits::close(oldHandle);
    }

    // 传给 Win32 API 作为输出参数：先释放旧句柄，再返回内部存储地址。
    // 调用方必须在 API 失败时检查并 reset()，避免把未初始化值当作有效句柄。
    [[nodiscard]] HandleType* put() noexcept {
        reset();
        return &Handle;
    }

    void swap(ScopeHandle& other) noexcept {
        using std::swap;
        swap(Handle, other.Handle);
    }

    friend void swap(ScopeHandle& lhs, ScopeHandle& rhs) noexcept {
        lhs.swap(rhs);
    }
private:
    HandleType Handle = Traits::invalid();
};

struct HandleTraits {
    using HandleType = HANDLE;

    static HandleType invalid() noexcept {return nullptr;}
    static bool isValid(HandleType handle) noexcept {
        return handle != nullptr && handle != INVALID_HANDLE_VALUE;
    }
    static void close(HandleType handle) noexcept {CloseHandle(handle);}
};

using UniqueHandle = ScopeHandle<HandleTraits>;

} // namespace G2E
#endif
