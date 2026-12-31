#pragma once

#include <string>

// 逻辑模块：ABIString
// ABI 字符串约定：所有跨边界的 const char* 都是 UTF-8；内部按需转换为 UTF-16。
// 实现位于 Common.cpp（保留既有构建注册，不必为拆分新增 cpp）。
namespace abi {

// UTF-8 -> UTF-16；输入为空或非法时返回空串。
std::wstring toWide(const char* utf8) noexcept;

// UTF-16 -> UTF-8；失败时返回空串。
std::string toUtf8(const wchar_t* utf16) noexcept;
std::string toUtf8(const std::wstring& utf16) noexcept;

// 线程局部缓冲：返回指针在同一线程下一次字符串 ABI 调用前有效，
// Haxe 侧拿到后应立即转换为 String 复制内容。
const char* utf8CString(const std::wstring& text) noexcept;
const char* utf8CString(const std::string& text) noexcept;

} // namespace abi
