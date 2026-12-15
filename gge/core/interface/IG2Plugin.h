#ifndef GENSOKYO_GENERAL_ENGINE_IG2PLUGIN_INTERFACE
#define GENSOKYO_GENERAL_ENGINE_IG2PLUGIN_INTERFACE
#pragma once

#include <Unknwn.h>
namespace G2E {

MIDL_INTERFACE("A8EF19F4-C685-4FB8-9F44-19CCB7A43A8D")
IG2Plugin:public IUnknown {
public:
    STDMETHOD(Initialize)() PURE;
    STDMETHOD_(void, Shutdown)() PURE;
};

using IEnginePlugin = IG2Plugin;

}
#endif