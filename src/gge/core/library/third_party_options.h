#ifndef GENSOKYO_GENERAL_ENGINE_THIRD_PARTY_OPTIONS_H
#define GENSOKYO_GENERAL_ENGINE_THIRD_PARTY_OPTIONS_H
#pragma once

// 第三方库的统一编译配置层。
// 公共引擎头文件不得包含本文件；仅在实现单元（UUID.cpp）和第三方适配单元
// （stb_vorbis_build.c / Audio.cpp 的声明包含）中使用，确保第三方宏不泄漏到公共 API。
//
// 版本、许可证与文件哈希见同目录 THIRD_PARTY.md 与 licenses/。

// 版本常量（与 THIRD_PARTY.md 的锁定版本保持一致；升级第三方库时同步更新）。
#define G2E_THIRD_PARTY_GSL_VERSION        "2.1.0"
#define G2E_THIRD_PARTY_STB_VORBIS_VERSION "1.25"
#define G2E_THIRD_PARTY_STDUUID_VERSION    "vendored-snapshot"

// ---------------------------------------------------------------- Microsoft GSL
// 契约违例直接终止，避免异常跨越引擎 / C ABI 边界。
#if !defined(GSL_THROW_ON_CONTRACT_VIOLATION) && \
    !defined(GSL_TERMINATE_ON_CONTRACT_VIOLATION) && \
    !defined(GSL_UNENFORCED_ON_CONTRACT_VIOLATION)
#define GSL_TERMINATE_ON_CONTRACT_VIOLATION 1
#endif

// ---------------------------------------------------------------- stb_vorbis
// 引擎只使用内存 pull 解码 API；关闭 stdio 与 pushdata 以裁剪代码。
// 实现单元与 Audio.cpp 的声明包含必须看到完全一致的宏。
#ifndef STB_VORBIS_NO_STDIO
#define STB_VORBIS_NO_STDIO 1
#endif
#ifndef STB_VORBIS_NO_PUSHDATA_API
#define STB_VORBIS_NO_PUSHDATA_API 1
#endif

// ---------------------------------------------------------------- stduuid
// 不定义 UUID_SYSTEM_GENERATOR / UUID_TIME_GENERATOR：
// 统一使用线程局部 mt19937 随机生成，避免依赖系统 UUID 服务或额外系统库。
// C++17 下 stduuid 使用内置 GSL span；仅由 UUID.cpp 间接包含。

#endif // GENSOKYO_GENERAL_ENGINE_THIRD_PARTY_OPTIONS_H
