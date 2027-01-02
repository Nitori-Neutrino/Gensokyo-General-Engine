#include "plugin/PluginRuntimeInternal.h"

namespace G2E {
namespace plugin_detail {

bool isValidPluginServiceDescriptor(const PluginServiceDescriptor& descriptor) noexcept {
    return !descriptor.serviceId.empty() && !descriptor.interfaceId.empty() &&
           descriptor.service != nullptr && descriptor.serviceVersion != 0 &&
           descriptor.interfaceVersion != 0 &&
           isValidPluginPermissionLevel(descriptor.minimumPermission) &&
           isValidPluginPermissionTier(descriptor.minimumTier) &&
           isValidPluginCapabilityMask(descriptor.requiredCapability);
}

PluginErrorStatus validatePluginServiceRequester(const PluginDescriptor& requestingPlugin) noexcept {
    if(!isValidPluginDescriptor(requestingPlugin)) {
        return errorStatus(PluginErrorCode::InvalidDescriptor, E_FAIL,
                           "requesting plugin descriptor is invalid");
    }
    const PluginPermissionTier requesterTier = pluginPermissionTierFor(requestingPlugin);
    if(!isPluginCapabilityAllowedForTier(requesterTier, requestingPlugin.capabilities)) {
        return errorStatus(PluginErrorCode::CapabilityDenied, E_ACCESSDENIED,
                           "plugin capabilities exceed its permission tier");
    }
    return {};
}

PluginErrorStatus evaluatePluginServiceAccess(const PluginDescriptor& requestingPlugin,
                                              const PluginServiceDescriptor& service) noexcept {
    if(!hasCapability(requestingPlugin.capabilities, service.requiredCapability)) {
        return errorStatus(PluginErrorCode::CapabilityDenied, E_ACCESSDENIED,
                           "plugin lacks capability required by service");
    }
    if(static_cast<std::uint8_t>(requestingPlugin.permissionLevel) <
       static_cast<std::uint8_t>(service.minimumPermission)) {
        return errorStatus(PluginErrorCode::PermissionDenied, E_ACCESSDENIED,
                           "plugin permission level too low for service");
    }
    const PluginPermissionTier requesterTier = pluginPermissionTierFor(requestingPlugin);
    if(static_cast<std::uint8_t>(requesterTier) <
       static_cast<std::uint8_t>(service.minimumTier)) {
        return errorStatus(PluginErrorCode::PermissionDenied, E_ACCESSDENIED,
                           "plugin permission tier too low for service");
    }
    return {};
}

} // namespace plugin_detail
} // namespace G2E
