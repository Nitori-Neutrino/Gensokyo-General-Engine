#include "plugin/PluginRuntimeInternal.h"

#include <filesystem>
#include <string>
#include <utility>
#include <vector>

namespace G2E {
namespace plugin_detail {

std::string widePathToUtf8(const std::wstring& path) {
    try {
        const auto converted = std::filesystem::path(path).u8string();
        return std::string(converted.begin(), converted.end());
    } catch(...) {
        return {};
    }
}

HRESULT loadPluginModule(const std::wstring& path, LoadedPluginModule& outModule,
                         PluginErrorStatus& outError) noexcept {
    outModule = {};
    outError = {};
    HMODULE module = LoadLibraryExW(path.c_str(), nullptr, LOAD_WITH_ALTERED_SEARCH_PATH);
    if(module == nullptr) {
        const HRESULT hr = HRESULT_FROM_WIN32(GetLastError());
        outError = errorStatus(PluginErrorCode::InitializationFailed, hr, "failed to load plugin library");
        return hr;
    }
    const auto entryFn = reinterpret_cast<G2PluginGetEntryFn>(GetProcAddress(module, kPluginEntrySymbol));
    if(entryFn == nullptr) {
        const HRESULT hr = HRESULT_FROM_WIN32(ERROR_PROC_NOT_FOUND);
        FreeLibrary(module);
        outError = errorStatus(PluginErrorCode::InvalidDescriptor, hr,
                               "plugin library does not export g2_plugin_get_entry");
        return hr;
    }
    const G2PluginEntry* entry = nullptr;
    try {
        entry = entryFn();
    } catch(...) {
        FreeLibrary(module);
        outError = errorStatus(PluginErrorCode::RuntimeFailure, E_FAIL,
                               "g2_plugin_get_entry threw an exception");
        return E_FAIL;
    }
    outModule.module = module;
    outModule.entry = entry;
    return S_OK;
}

bool readPluginDescriptor(const G2PluginEntry* entry, PluginDescriptor& outDescriptor,
                          PluginErrorStatus& outError) {
    if(entry == nullptr || entry->getDescriptor == nullptr) {
        outError = errorStatus(PluginErrorCode::InvalidArgument, E_INVALIDARG,
                               "plugin entry is null or missing getDescriptor");
        return false;
    }
    const G2PluginDescriptor* rawDescriptor = nullptr;
    std::int32_t status = static_cast<std::int32_t>(G2_PLUGIN_STATUS_OK);
    try {
        status = entry->getDescriptor(&rawDescriptor);
    } catch(...) {
        outError = errorStatus(PluginErrorCode::RuntimeFailure, E_FAIL,
                               "plugin getDescriptor threw an exception");
        return false;
    }
    if(status != static_cast<std::int32_t>(G2_PLUGIN_STATUS_OK) || rawDescriptor == nullptr) {
        const PluginErrorCode code = status != static_cast<std::int32_t>(G2_PLUGIN_STATUS_OK)
            ? errorCodeFromStatus(status) : PluginErrorCode::InvalidDescriptor;
        outError = errorStatus(code == PluginErrorCode::None ? PluginErrorCode::InvalidDescriptor : code,
                               E_FAIL, "plugin getDescriptor failed");
        return false;
    }
    if(!isValidPluginDescriptor(*rawDescriptor)) {
        outError = errorStatus(PluginErrorCode::InvalidDescriptor, E_FAIL,
                               "plugin descriptor is invalid");
        return false;
    }
    outDescriptor = fromAbiDescriptor(*rawDescriptor);
    return true;
}

bool readPluginDependencies(const G2PluginEntry* entry, std::vector<PluginDependency>& outDependencies,
                            PluginErrorStatus& outError) {
    outDependencies.clear();
    if(entry == nullptr || entry->getDependencyCount == nullptr) return true;
    std::uint32_t count = 0;
    try {
        count = entry->getDependencyCount();
    } catch(...) {
        outError = errorStatus(PluginErrorCode::RuntimeFailure, E_FAIL,
                               "plugin getDependencyCount threw an exception");
        return false;
    }
    if(count > 4096u) {
        outError = errorStatus(PluginErrorCode::InvalidDescriptor, E_FAIL,
                               "plugin dependency count is unreasonable");
        return false;
    }
    for(std::uint32_t index = 0; index < count; ++index) {
        G2PluginDependency abi{};
        abi.structSize = static_cast<std::uint32_t>(sizeof(G2PluginDependency));
        std::int32_t status = static_cast<std::int32_t>(G2_PLUGIN_STATUS_OK);
        try {
            status = entry->getDependency(index, &abi);
        } catch(...) {
            outError = errorStatus(PluginErrorCode::RuntimeFailure, E_FAIL,
                                   "plugin getDependency threw an exception");
            return false;
        }
        if(status != static_cast<std::int32_t>(G2_PLUGIN_STATUS_OK) ||
           abi.structSize < sizeof(G2PluginDependency) || abi.id == nullptr || abi.id[0] == '\0' ||
           abi.isOptional > 1u || abi.reserved != 0u) {
            outError = errorStatus(PluginErrorCode::InvalidDescriptor, E_FAIL,
                                   "plugin dependency is invalid");
            return false;
        }
        outDependencies.push_back(fromAbiDependency(abi));
    }
    return true;
}

} // namespace plugin_detail
} // namespace G2E
