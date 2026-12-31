#ifndef GENSOKYO_GENERAL_ENGINE_KAWASHIRO_LOG_SYSTEM_HEADER
#define GENSOKYO_GENERAL_ENGINE_KAWASHIRO_LOG_SYSTEM_HEADER
#pragma once

// 旧日志头已退役：原实现依赖 Windows Console 与已不存在的 data/G2EType.h。
// 新代码统一使用 gge/core/log/Logger.h 的 Logger / LogSink 架构；
// 保留此文件仅作为旧 include 的兼容入口。
#include "log/Logger.h"

#endif