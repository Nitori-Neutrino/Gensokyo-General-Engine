#ifndef GENSOKYO_GENERAL_ENGINE_KAWASHIRO_LOG_SYSTEM_HEADER
#define GENSOKYO_GENERAL_ENGINE_KAWASHIRO_LOG_SYSTEM_HEADER
#pragma once

#include "data/G2EType.h"

namespace G2E {
class KawashiroLSYS {
private:
    wstr str_buffer[65535];
public:
    HRESULT clearBuffer();
};
}
#endif