// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_gge_script_api_G2EGameplayApi
#include <gge/script/api/G2EGameplayApi.h>
#endif
#ifndef INCLUDED_gge_script_api_G2EGameplayApiVersion
#include <gge/script/api/G2EGameplayApiVersion.h>
#endif
#ifndef INCLUDED_gge_script_api_G2EGameplayContext
#include <gge/script/api/G2EGameplayContext.h>
#endif
#ifndef INCLUDED_gge_script_api_G2EGameplayPermissions
#include <gge/script/api/G2EGameplayPermissions.h>
#endif
#ifndef INCLUDED_gge_script_api_G2EGameplayValues
#include <gge/script/api/G2EGameplayValues.h>
#endif
#ifndef INCLUDED_gge_script_api_G2ENativeGameplayApi
#include <gge/script/api/G2ENativeGameplayApi.h>
#endif
#ifndef INCLUDED_gge_script_api__G2ELogLevel_G2ELogLevel_Impl_
#include <gge/script/api/_G2ELogLevel/G2ELogLevel_Impl_.h>
#endif
#ifndef INCLUDED_haxe_Exception
#include <haxe/Exception.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_25_new,"gge.script.api.G2EGameplayContext","new",0x708bb7cf,"gge.script.api.G2EGameplayContext.new","gge/script/api/G2EGameplayContext.hx",25,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_51_get_logs,"gge.script.api.G2EGameplayContext","get_logs",0x01d22129,"gge.script.api.G2EGameplayContext.get_logs","gge/script/api/G2EGameplayContext.hx",51,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_56_get_events,"gge.script.api.G2EGameplayContext","get_events",0xed743353,"gge.script.api.G2EGameplayContext.get_events","gge/script/api/G2EGameplayContext.hx",56,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_61_materializeOrdered,"gge.script.api.G2EGameplayContext","materializeOrdered",0x80a68c51,"gge.script.api.G2EGameplayContext.materializeOrdered","gge/script/api/G2EGameplayContext.hx",61,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_72_appendRing,"gge.script.api.G2EGameplayContext","appendRing",0xc038d71b,"gge.script.api.G2EGameplayContext.appendRing","gge/script/api/G2EGameplayContext.hx",72,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_84___default_onLog,"gge.script.api.G2EGameplayContext","__default_onLog",0xd2549a36,"gge.script.api.G2EGameplayContext.__default_onLog","gge/script/api/G2EGameplayContext.hx",84,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_85___default_onEvent,"gge.script.api.G2EGameplayContext","__default_onEvent",0x81295e4c,"gge.script.api.G2EGameplayContext.__default_onEvent","gge/script/api/G2EGameplayContext.hx",85,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_91_addLogListener,"gge.script.api.G2EGameplayContext","addLogListener",0xa00f3d68,"gge.script.api.G2EGameplayContext.addLogListener","gge/script/api/G2EGameplayContext.hx",91,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_97_removeLogListener,"gge.script.api.G2EGameplayContext","removeLogListener",0xd22d3ae3,"gge.script.api.G2EGameplayContext.removeLogListener","gge/script/api/G2EGameplayContext.hx",97,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_102_addEventListener,"gge.script.api.G2EGameplayContext","addEventListener",0x3a2eeafe,"gge.script.api.G2EGameplayContext.addEventListener","gge/script/api/G2EGameplayContext.hx",102,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_108_removeEventListener,"gge.script.api.G2EGameplayContext","removeEventListener",0xade37d39,"gge.script.api.G2EGameplayContext.removeEventListener","gge/script/api/G2EGameplayContext.hx",108,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_144_resetDefaultPermissions,"gge.script.api.G2EGameplayContext","resetDefaultPermissions",0x331ec7e1,"gge.script.api.G2EGameplayContext.resetDefaultPermissions","gge/script/api/G2EGameplayContext.hx",144,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_149_grantPermission,"gge.script.api.G2EGameplayContext","grantPermission",0x0851efba,"gge.script.api.G2EGameplayContext.grantPermission","gge/script/api/G2EGameplayContext.hx",149,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_155_revokePermission,"gge.script.api.G2EGameplayContext","revokePermission",0x0d20a626,"gge.script.api.G2EGameplayContext.revokePermission","gge/script/api/G2EGameplayContext.hx",155,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_160_setPermission,"gge.script.api.G2EGameplayContext","setPermission",0xb575d780,"gge.script.api.G2EGameplayContext.setPermission","gge/script/api/G2EGameplayContext.hx",160,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_168_clearPermissions,"gge.script.api.G2EGameplayContext","clearPermissions",0xa1298328,"gge.script.api.G2EGameplayContext.clearPermissions","gge/script/api/G2EGameplayContext.hx",168,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_171_hasPermission,"gge.script.api.G2EGameplayContext","hasPermission",0x2e545138,"gge.script.api.G2EGameplayContext.hasPermission","gge/script/api/G2EGameplayContext.hx",171,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_180_listPermissions,"gge.script.api.G2EGameplayContext","listPermissions",0x1ce88ab5,"gge.script.api.G2EGameplayContext.listPermissions","gge/script/api/G2EGameplayContext.hx",180,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_177_listPermissions,"gge.script.api.G2EGameplayContext","listPermissions",0x1ce88ab5,"gge.script.api.G2EGameplayContext.listPermissions","gge/script/api/G2EGameplayContext.hx",177,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_185_notePermissionDenied,"gge.script.api.G2EGameplayContext","notePermissionDenied",0xaf66078d,"gge.script.api.G2EGameplayContext.notePermissionDenied","gge/script/api/G2EGameplayContext.hx",185,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_192_checkPermission,"gge.script.api.G2EGameplayContext","checkPermission",0xd594a9e6,"gge.script.api.G2EGameplayContext.checkPermission","gge/script/api/G2EGameplayContext.hx",192,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_205_getNativeApi,"gge.script.api.G2EGameplayContext","getNativeApi",0x49fb927e,"gge.script.api.G2EGameplayContext.getNativeApi","gge/script/api/G2EGameplayContext.hx",205,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_208_getEngineName,"gge.script.api.G2EGameplayContext","getEngineName",0x53ea7392,"gge.script.api.G2EGameplayContext.getEngineName","gge/script/api/G2EGameplayContext.hx",208,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_213_getEngineVersion,"gge.script.api.G2EGameplayContext","getEngineVersion",0xaf0bac31,"gge.script.api.G2EGameplayContext.getEngineVersion","gge/script/api/G2EGameplayContext.hx",213,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_221_getApiVersion,"gge.script.api.G2EGameplayContext","getApiVersion",0x506abe03,"gge.script.api.G2EGameplayContext.getApiVersion","gge/script/api/G2EGameplayContext.hx",221,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_224_setApiVersion,"gge.script.api.G2EGameplayContext","setApiVersion",0x9570a00f,"gge.script.api.G2EGameplayContext.setApiVersion","gge/script/api/G2EGameplayContext.hx",224,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_232_isApiCompatible,"gge.script.api.G2EGameplayContext","isApiCompatible",0x692b7c33,"gge.script.api.G2EGameplayContext.isApiCompatible","gge/script/api/G2EGameplayContext.hx",232,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_235_requireApiVersion,"gge.script.api.G2EGameplayContext","requireApiVersion",0xa301a112,"gge.script.api.G2EGameplayContext.requireApiVersion","gge/script/api/G2EGameplayContext.hx",235,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_249_log,"gge.script.api.G2EGameplayContext","log",0x708a3bf3,"gge.script.api.G2EGameplayContext.log","gge/script/api/G2EGameplayContext.hx",249,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_252_recordLog,"gge.script.api.G2EGameplayContext","recordLog",0xb640eb22,"gge.script.api.G2EGameplayContext.recordLog","gge/script/api/G2EGameplayContext.hx",252,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_277_clearLogs,"gge.script.api.G2EGameplayContext","clearLogs",0x94e62c4b,"gge.script.api.G2EGameplayContext.clearLogs","gge/script/api/G2EGameplayContext.hx",277,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_283_clearEvents,"gge.script.api.G2EGameplayContext","clearEvents",0x75facaf5,"gge.script.api.G2EGameplayContext.clearEvents","gge/script/api/G2EGameplayContext.hx",283,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_290_clearSessionLogs,"gge.script.api.G2EGameplayContext","clearSessionLogs",0xc04b4c89,"gge.script.api.G2EGameplayContext.clearSessionLogs","gge/script/api/G2EGameplayContext.hx",290,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_329_emit,"gge.script.api.G2EGameplayContext","emit",0x03c83804,"gge.script.api.G2EGameplayContext.emit","gge/script/api/G2EGameplayContext.hx",329,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_332_recordEvent,"gge.script.api.G2EGameplayContext","recordEvent",0x757cc238,"gge.script.api.G2EGameplayContext.recordEvent","gge/script/api/G2EGameplayContext.hx",332,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_389_setValue,"gge.script.api.G2EGameplayContext","setValue",0x7a4caea0,"gge.script.api.G2EGameplayContext.setValue","gge/script/api/G2EGameplayContext.hx",389,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_395_getValue,"gge.script.api.G2EGameplayContext","getValue",0xcbef552c,"gge.script.api.G2EGameplayContext.getValue","gge/script/api/G2EGameplayContext.hx",395,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_401_hasValue,"gge.script.api.G2EGameplayContext","hasValue",0xf8708fe8,"gge.script.api.G2EGameplayContext.hasValue","gge/script/api/G2EGameplayContext.hx",401,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_404_removeValue,"gge.script.api.G2EGameplayContext","removeValue",0x7b8fcafc,"gge.script.api.G2EGameplayContext.removeValue","gge/script/api/G2EGameplayContext.hx",404,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_411_clearValues,"gge.script.api.G2EGameplayContext","clearValues",0x2f477fbe,"gge.script.api.G2EGameplayContext.clearValues","gge/script/api/G2EGameplayContext.hx",411,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_424_addCapability,"gge.script.api.G2EGameplayContext","addCapability",0x7630e588,"gge.script.api.G2EGameplayContext.addCapability","gge/script/api/G2EGameplayContext.hx",424,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_431_hasCapability,"gge.script.api.G2EGameplayContext","hasCapability",0x263e5401,"gge.script.api.G2EGameplayContext.hasCapability","gge/script/api/G2EGameplayContext.hx",431,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_435_removeCapability,"gge.script.api.G2EGameplayContext","removeCapability",0x002c706d,"gge.script.api.G2EGameplayContext.removeCapability","gge/script/api/G2EGameplayContext.hx",435,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_441_listCapabilities,"gge.script.api.G2EGameplayContext","listCapabilities",0x770baae5,"gge.script.api.G2EGameplayContext.listCapabilities","gge/script/api/G2EGameplayContext.hx",441,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_438_listCapabilities,"gge.script.api.G2EGameplayContext","listCapabilities",0x770baae5,"gge.script.api.G2EGameplayContext.listCapabilities","gge/script/api/G2EGameplayContext.hx",438,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_451_objectExists,"gge.script.api.G2EGameplayContext","objectExists",0x7d475cac,"gge.script.api.G2EGameplayContext.objectExists","gge/script/api/G2EGameplayContext.hx",451,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_457_objectGetX,"gge.script.api.G2EGameplayContext","objectGetX",0x2d1cedd2,"gge.script.api.G2EGameplayContext.objectGetX","gge/script/api/G2EGameplayContext.hx",457,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_463_objectGetY,"gge.script.api.G2EGameplayContext","objectGetY",0x2d1cedd3,"gge.script.api.G2EGameplayContext.objectGetY","gge/script/api/G2EGameplayContext.hx",463,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_469_objectGetWidth,"gge.script.api.G2EGameplayContext","objectGetWidth",0x7f0a5860,"gge.script.api.G2EGameplayContext.objectGetWidth","gge/script/api/G2EGameplayContext.hx",469,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_475_objectGetHeight,"gge.script.api.G2EGameplayContext","objectGetHeight",0x6052744d,"gge.script.api.G2EGameplayContext.objectGetHeight","gge/script/api/G2EGameplayContext.hx",475,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_481_objectSetPosition,"gge.script.api.G2EGameplayContext","objectSetPosition",0x932e799b,"gge.script.api.G2EGameplayContext.objectSetPosition","gge/script/api/G2EGameplayContext.hx",481,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_487_objectSetSize,"gge.script.api.G2EGameplayContext","objectSetSize",0x0ec798b3,"gge.script.api.G2EGameplayContext.objectSetSize","gge/script/api/G2EGameplayContext.hx",487,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_493_objectSetActive,"gge.script.api.G2EGameplayContext","objectSetActive",0x579d9a38,"gge.script.api.G2EGameplayContext.objectSetActive","gge/script/api/G2EGameplayContext.hx",493,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_499_objectSetVisible,"gge.script.api.G2EGameplayContext","objectSetVisible",0x8e3a83c0,"gge.script.api.G2EGameplayContext.objectSetVisible","gge/script/api/G2EGameplayContext.hx",499,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_505_objectDestroy,"gge.script.api.G2EGameplayContext","objectDestroy",0x2175e42a,"gge.script.api.G2EGameplayContext.objectDestroy","gge/script/api/G2EGameplayContext.hx",505,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_511_resourceExists,"gge.script.api.G2EGameplayContext","resourceExists",0x471b7e3b,"gge.script.api.G2EGameplayContext.resourceExists","gge/script/api/G2EGameplayContext.hx",511,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_517_resourceAcquire,"gge.script.api.G2EGameplayContext","resourceAcquire",0x819d3e97,"gge.script.api.G2EGameplayContext.resourceAcquire","gge/script/api/G2EGameplayContext.hx",517,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_525_resourceRelease,"gge.script.api.G2EGameplayContext","resourceRelease",0x25a67888,"gge.script.api.G2EGameplayContext.resourceRelease","gge/script/api/G2EGameplayContext.hx",525,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_536_resourceRefCount,"gge.script.api.G2EGameplayContext","resourceRefCount",0xdb81a49b,"gge.script.api.G2EGameplayContext.resourceRefCount","gge/script/api/G2EGameplayContext.hx",536,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_543_get_totalResourceRefCount,"gge.script.api.G2EGameplayContext","get_totalResourceRefCount",0x1546aa54,"gge.script.api.G2EGameplayContext.get_totalResourceRefCount","gge/script/api/G2EGameplayContext.hx",543,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_554_resourceLoadTexture,"gge.script.api.G2EGameplayContext","resourceLoadTexture",0x10ee6e96,"gge.script.api.G2EGameplayContext.resourceLoadTexture","gge/script/api/G2EGameplayContext.hx",554,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_560_getCurrentSceneId,"gge.script.api.G2EGameplayContext","getCurrentSceneId",0x9cb493f3,"gge.script.api.G2EGameplayContext.getCurrentSceneId","gge/script/api/G2EGameplayContext.hx",560,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_567_requestSceneSwitch,"gge.script.api.G2EGameplayContext","requestSceneSwitch",0x590c52c2,"gge.script.api.G2EGameplayContext.requestSceneSwitch","gge/script/api/G2EGameplayContext.hx",567,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_581_isKeyDown,"gge.script.api.G2EGameplayContext","isKeyDown",0x79b38b86,"gge.script.api.G2EGameplayContext.isKeyDown","gge/script/api/G2EGameplayContext.hx",581,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_587_isKeyPressed,"gge.script.api.G2EGameplayContext","isKeyPressed",0x5deacdfe,"gge.script.api.G2EGameplayContext.isKeyPressed","gge/script/api/G2EGameplayContext.hx",587,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_593_isKeyReleased,"gge.script.api.G2EGameplayContext","isKeyReleased",0xd65f7de1,"gge.script.api.G2EGameplayContext.isKeyReleased","gge/script/api/G2EGameplayContext.hx",593,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_599_isMouseDown,"gge.script.api.G2EGameplayContext","isMouseDown",0x18e6d64c,"gge.script.api.G2EGameplayContext.isMouseDown","gge/script/api/G2EGameplayContext.hx",599,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_605_isMousePressed,"gge.script.api.G2EGameplayContext","isMousePressed",0x6d4202f8,"gge.script.api.G2EGameplayContext.isMousePressed","gge/script/api/G2EGameplayContext.hx",605,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_611_isMouseReleased,"gge.script.api.G2EGameplayContext","isMouseReleased",0x3356a3a7,"gge.script.api.G2EGameplayContext.isMouseReleased","gge/script/api/G2EGameplayContext.hx",611,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_617_getMouseX,"gge.script.api.G2EGameplayContext","getMouseX",0x21d27878,"gge.script.api.G2EGameplayContext.getMouseX","gge/script/api/G2EGameplayContext.hx",617,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_622_getMouseY,"gge.script.api.G2EGameplayContext","getMouseY",0x21d27879,"gge.script.api.G2EGameplayContext.getMouseY","gge/script/api/G2EGameplayContext.hx",622,0x73a6cac0)
HX_LOCAL_STACK_FRAME(_hx_pos_9f4e9b0a0664a6a1_627_isActionPressed,"gge.script.api.G2EGameplayContext","isActionPressed",0x5d4a5d31,"gge.script.api.G2EGameplayContext.isActionPressed","gge/script/api/G2EGameplayContext.hx",627,0x73a6cac0)
namespace gge{
namespace script{
namespace api{

void G2EGameplayContext_obj::__construct( ::gge::script::api::G2EGameplayApi api,::String id,::String displayName,::String version,::String apiVersion){
            	HX_GC_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_25_new)
HXLINE( 123)		this->resourceRefs =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE( 121)		this->permissions =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE( 120)		this->capabilities =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE( 118)		this->lastDeniedAction = HX_("",00,00,00,00);
HXLINE( 117)		this->lastDeniedPermission = HX_("",00,00,00,00);
HXLINE( 116)		this->permissionDeniedCount = 0;
HXLINE(  89)		this->eventListeners = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  88)		this->logListeners = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  81)		this->data =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE(  46)		this->nextEventSequenceValue = 0;
HXLINE(  45)		this->nextLogSequenceValue = 0;
HXLINE(  44)		this->cachedEvents = null();
HXLINE(  43)		this->cachedLogs = null();
HXLINE(  42)		this->eventHead = 0;
HXLINE(  41)		this->logHead = 0;
HXLINE(  40)		this->eventItems = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  39)		this->logItems = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 126)		this->api = api;
HXLINE( 127)		::String _hx_tmp;
HXDLIN( 127)		if (::hx::IsNull( id )) {
HXLINE( 127)			_hx_tmp = HX_("",00,00,00,00);
            		}
            		else {
HXLINE( 127)			_hx_tmp = id;
            		}
HXDLIN( 127)		this->id = _hx_tmp;
HXLINE( 128)		::String _hx_tmp1;
HXDLIN( 128)		bool _hx_tmp2;
HXDLIN( 128)		if (::hx::IsNotNull( displayName )) {
HXLINE( 128)			_hx_tmp2 = (displayName.length == 0);
            		}
            		else {
HXLINE( 128)			_hx_tmp2 = true;
            		}
HXDLIN( 128)		if (_hx_tmp2) {
HXLINE( 128)			_hx_tmp1 = this->id;
            		}
            		else {
HXLINE( 128)			_hx_tmp1 = displayName;
            		}
HXDLIN( 128)		this->displayName = _hx_tmp1;
HXLINE( 129)		::String _hx_tmp3;
HXDLIN( 129)		bool _hx_tmp4;
HXDLIN( 129)		if (::hx::IsNotNull( version )) {
HXLINE( 129)			_hx_tmp4 = (version.length == 0);
            		}
            		else {
HXLINE( 129)			_hx_tmp4 = true;
            		}
HXDLIN( 129)		if (_hx_tmp4) {
HXLINE( 129)			_hx_tmp3 = HX_("1.0.0",b5,d1,2e,55);
            		}
            		else {
HXLINE( 129)			_hx_tmp3 = version;
            		}
HXDLIN( 129)		this->version = _hx_tmp3;
HXLINE( 130)		::String normalizedApi;
HXDLIN( 130)		if (::hx::IsNull( apiVersion )) {
HXLINE( 130)			normalizedApi = null();
            		}
            		else {
HXLINE( 130)			normalizedApi = ::gge::script::api::G2EGameplayApiVersion_obj::normalize(apiVersion);
            		}
HXLINE( 131)		if (::hx::IsNotNull( normalizedApi )) {
HXLINE( 132)			this->apiVersion = normalizedApi;
            		}
            		else {
HXLINE( 133)			if (::hx::IsNotNull( api )) {
HXLINE( 134)				this->apiVersion = api->apiVersion;
            			}
            			else {
HXLINE( 136)				this->apiVersion = HX_("1.0.0",b5,d1,2e,55);
            			}
            		}
HXLINE( 138)		this->resetDefaultPermissions();
            	}

Dynamic G2EGameplayContext_obj::__CreateEmpty() { return new G2EGameplayContext_obj; }

void *G2EGameplayContext_obj::_hx_vtable = 0;

Dynamic G2EGameplayContext_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< G2EGameplayContext_obj > _hx_result = new G2EGameplayContext_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3],inArgs[4]);
	return _hx_result;
}

bool G2EGameplayContext_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x4d2f169d;
}

::Array< ::Dynamic> G2EGameplayContext_obj::get_logs(){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_51_get_logs)
HXLINE(  52)		if (::hx::IsNull( this->cachedLogs )) {
HXLINE(  52)			this->cachedLogs = this->materializeOrdered(this->logItems,this->logHead,4096);
            		}
HXLINE(  53)		return this->cachedLogs;
            	}


HX_DEFINE_DYNAMIC_FUNC0(G2EGameplayContext_obj,get_logs,return )

::Array< ::Dynamic> G2EGameplayContext_obj::get_events(){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_56_get_events)
HXLINE(  57)		if (::hx::IsNull( this->cachedEvents )) {
HXLINE(  57)			this->cachedEvents = this->materializeOrdered(this->eventItems,this->eventHead,4096);
            		}
HXLINE(  58)		return this->cachedEvents;
            	}


HX_DEFINE_DYNAMIC_FUNC0(G2EGameplayContext_obj,get_events,return )

::cpp::VirtualArray G2EGameplayContext_obj::materializeOrdered(::cpp::VirtualArray items,int head,int capacity){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_61_materializeOrdered)
HXLINE(  62)		int count = items->get_length();
HXLINE(  63)		::cpp::VirtualArray result = ::cpp::VirtualArray_obj::__new(0);
HXLINE(  64)		if ((count == 0)) {
HXLINE(  64)			return result;
            		}
HXLINE(  65)		result->resize(count);
HXLINE(  66)		{
HXLINE(  66)			int _g = 0;
HXDLIN(  66)			while((_g < count)){
HXLINE(  66)				_g = (_g + 1);
HXDLIN(  66)				int i = (_g - 1);
HXLINE(  67)				result->set(i,items->__get(::hx::Mod((head + i),capacity)));
            			}
            		}
HXLINE(  69)		return result;
            	}


HX_DEFINE_DYNAMIC_FUNC3(G2EGameplayContext_obj,materializeOrdered,return )

int G2EGameplayContext_obj::appendRing(::cpp::VirtualArray items,int head,int capacity, ::Dynamic entry){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_72_appendRing)
HXLINE(  73)		if ((items->get_length() < capacity)) {
HXLINE(  74)			items->push(entry);
HXLINE(  75)			return 0;
            		}
HXLINE(  77)		items->set(head,entry);
HXLINE(  78)		return ::hx::Mod((head + 1),capacity);
            	}


HX_DEFINE_DYNAMIC_FUNC4(G2EGameplayContext_obj,appendRing,return )

HX_BEGIN_DEFAULT_FUNC(__default_onLog,G2EGameplayContext_obj)
void _hx_run(int level,::String message){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_84___default_onLog)
            	}
HX_END_LOCAL_FUNC2((void))
HX_END_DEFAULT_FUNC

HX_BEGIN_DEFAULT_FUNC(__default_onEvent,G2EGameplayContext_obj)
void _hx_run(::String name,::String payload){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_85___default_onEvent)
            	}
HX_END_LOCAL_FUNC2((void))
HX_END_DEFAULT_FUNC

bool G2EGameplayContext_obj::addLogListener( ::Dynamic listener){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_91_addLogListener)
HXLINE(  92)		if (::hx::IsNull( listener )) {
HXLINE(  92)			return false;
            		}
HXLINE(  93)		this->logListeners->push(listener);
HXLINE(  94)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayContext_obj,addLogListener,return )

bool G2EGameplayContext_obj::removeLogListener( ::Dynamic listener){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_97_removeLogListener)
HXLINE(  98)		if (::hx::IsNull( listener )) {
HXLINE(  98)			return false;
            		}
HXLINE(  99)		return this->logListeners->remove(listener);
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayContext_obj,removeLogListener,return )

bool G2EGameplayContext_obj::addEventListener( ::Dynamic listener){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_102_addEventListener)
HXLINE( 103)		if (::hx::IsNull( listener )) {
HXLINE( 103)			return false;
            		}
HXLINE( 104)		this->eventListeners->push(listener);
HXLINE( 105)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayContext_obj,addEventListener,return )

bool G2EGameplayContext_obj::removeEventListener( ::Dynamic listener){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_108_removeEventListener)
HXLINE( 109)		if (::hx::IsNull( listener )) {
HXLINE( 109)			return false;
            		}
HXLINE( 110)		return this->eventListeners->remove(listener);
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayContext_obj,removeEventListener,return )

void G2EGameplayContext_obj::resetDefaultPermissions(){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_144_resetDefaultPermissions)
HXLINE( 145)		this->permissions->clear();
HXLINE( 146)		{
HXLINE( 146)			int _g = 0;
HXDLIN( 146)			::Array< ::String > _g1 = ::gge::script::api::G2EGameplayPermissions_obj::defaults();
HXDLIN( 146)			while((_g < _g1->length)){
HXLINE( 146)				::String permission = _g1->__get(_g);
HXDLIN( 146)				_g = (_g + 1);
HXDLIN( 146)				this->permissions->set(permission,true);
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(G2EGameplayContext_obj,resetDefaultPermissions,(void))

bool G2EGameplayContext_obj::grantPermission(::String name){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_149_grantPermission)
HXLINE( 150)		if (!(::gge::script::api::G2EGameplayPermissions_obj::isValidName(name))) {
HXLINE( 150)			return false;
            		}
HXLINE( 151)		{
HXLINE( 151)			::Dynamic this1 = this->permissions;
HXDLIN( 151)			( ( ::haxe::ds::StringMap)(this1) )->set(::gge::script::api::G2EGameplayPermissions_obj::normalizeName(name),true);
            		}
HXLINE( 152)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayContext_obj,grantPermission,return )

bool G2EGameplayContext_obj::revokePermission(::String name){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_155_revokePermission)
HXLINE( 156)		if (!(::gge::script::api::G2EGameplayPermissions_obj::isValidName(name))) {
HXLINE( 156)			return false;
            		}
HXLINE( 157)		::Dynamic this1 = this->permissions;
HXDLIN( 157)		return ( ( ::haxe::ds::StringMap)(this1) )->remove(::gge::script::api::G2EGameplayPermissions_obj::normalizeName(name));
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayContext_obj,revokePermission,return )

bool G2EGameplayContext_obj::setPermission(::String name,bool allowed){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_160_setPermission)
HXLINE( 161)		if (!(::gge::script::api::G2EGameplayPermissions_obj::isValidName(name))) {
HXLINE( 161)			return false;
            		}
HXLINE( 162)		::String normalized = ::gge::script::api::G2EGameplayPermissions_obj::normalizeName(name);
HXLINE( 163)		if (allowed) {
HXLINE( 163)			this->permissions->set(normalized,true);
            		}
            		else {
HXLINE( 163)			this->permissions->remove(normalized);
            		}
HXLINE( 164)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC2(G2EGameplayContext_obj,setPermission,return )

void G2EGameplayContext_obj::clearPermissions(){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_168_clearPermissions)
HXDLIN( 168)		this->permissions->clear();
            	}


HX_DEFINE_DYNAMIC_FUNC0(G2EGameplayContext_obj,clearPermissions,(void))

bool G2EGameplayContext_obj::hasPermission(::String name){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_171_hasPermission)
HXLINE( 172)		if (!(::gge::script::api::G2EGameplayPermissions_obj::isValidName(name))) {
HXLINE( 172)			return false;
            		}
HXLINE( 173)		::String normalized = ::gge::script::api::G2EGameplayPermissions_obj::normalizeName(name);
HXLINE( 174)		if (this->permissions->exists(normalized)) {
HXLINE( 174)			return ::hx::IsEq( this->permissions->get(normalized),true );
            		}
            		else {
HXLINE( 174)			return false;
            		}
HXDLIN( 174)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayContext_obj,hasPermission,return )

::Array< ::String > G2EGameplayContext_obj::listPermissions(){
            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_0) HXARGC(2)
            		int _hx_run(::String a,::String b){
            			HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_180_listPermissions)
HXLINE( 180)			if ((a < b)) {
HXLINE( 180)				return -1;
            			}
            			else {
HXLINE( 180)				if ((a > b)) {
HXLINE( 180)					return 1;
            				}
            				else {
HXLINE( 180)					return 0;
            				}
            			}
HXDLIN( 180)			return 0;
            		}
            		HX_END_LOCAL_FUNC2(return)

            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_177_listPermissions)
HXLINE( 178)		::Array< ::String > result = ::Array_obj< ::String >::__new(0);
HXLINE( 179)		{
HXLINE( 179)			::Dynamic this1 = this->permissions;
HXDLIN( 179)			 ::Dynamic _g_keys = ::haxe::IMap_obj::keys(this1);
HXDLIN( 179)			while(( (bool)(_g_keys->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE( 179)				::String key = ( (::String)(_g_keys->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) );
HXDLIN( 179)				if (( (bool)(::haxe::IMap_obj::get(this1,key)) )) {
HXLINE( 179)					result->push(key);
            				}
            			}
            		}
HXLINE( 180)		result->sort( ::Dynamic(new _hx_Closure_0()));
HXLINE( 181)		return result;
            	}


HX_DEFINE_DYNAMIC_FUNC0(G2EGameplayContext_obj,listPermissions,return )

void G2EGameplayContext_obj::notePermissionDenied(::String permission,::String __o_action){
            		::String action = __o_action;
            		if (::hx::IsNull(__o_action)) action = HX_("",00,00,00,00);
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_185_notePermissionDenied)
HXLINE( 186)		this->permissionDeniedCount++;
HXLINE( 187)		::String _hx_tmp;
HXDLIN( 187)		if (::hx::IsNull( permission )) {
HXLINE( 187)			_hx_tmp = HX_("",00,00,00,00);
            		}
            		else {
HXLINE( 187)			_hx_tmp = permission;
            		}
HXDLIN( 187)		this->lastDeniedPermission = _hx_tmp;
HXLINE( 188)		::String _hx_tmp1;
HXDLIN( 188)		if (::hx::IsNull( action )) {
HXLINE( 188)			_hx_tmp1 = HX_("",00,00,00,00);
            		}
            		else {
HXLINE( 188)			_hx_tmp1 = action;
            		}
HXDLIN( 188)		this->lastDeniedAction = _hx_tmp1;
            	}


HX_DEFINE_DYNAMIC_FUNC2(G2EGameplayContext_obj,notePermissionDenied,(void))

bool G2EGameplayContext_obj::checkPermission(::String permission,::String __o_action){
            		::String action = __o_action;
            		if (::hx::IsNull(__o_action)) action = HX_("",00,00,00,00);
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_192_checkPermission)
HXLINE( 193)		if (this->hasPermission(permission)) {
HXLINE( 193)			return true;
            		}
HXLINE( 194)		this->notePermissionDenied(permission,action);
HXLINE( 195)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC2(G2EGameplayContext_obj,checkPermission,return )

::Dynamic G2EGameplayContext_obj::getNativeApi(){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_205_getNativeApi)
HXDLIN( 205)		if (::hx::IsNotNull( this->api )) {
HXDLIN( 205)			return this->api->nativeApi;
            		}
            		else {
HXDLIN( 205)			return null();
            		}
HXDLIN( 205)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(G2EGameplayContext_obj,getNativeApi,return )

::String G2EGameplayContext_obj::getEngineName(){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_208_getEngineName)
HXLINE( 209)		::Dynamic nativeApi = this->getNativeApi();
HXLINE( 210)		if (::hx::IsNotNull( nativeApi )) {
HXLINE( 210)			return ::gge::script::api::G2ENativeGameplayApi_obj::getEngineName(nativeApi);
            		}
            		else {
HXLINE( 210)			return HX_("G2E",da,0b,36,00);
            		}
HXDLIN( 210)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(G2EGameplayContext_obj,getEngineName,return )

::String G2EGameplayContext_obj::getEngineVersion(){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_213_getEngineVersion)
HXLINE( 214)		::Dynamic nativeApi = this->getNativeApi();
HXLINE( 215)		if (::hx::IsNotNull( nativeApi )) {
HXLINE( 215)			return ::gge::script::api::G2ENativeGameplayApi_obj::getEngineVersion(nativeApi);
            		}
            		else {
HXLINE( 215)			return HX_("1.0.0",b5,d1,2e,55);
            		}
HXDLIN( 215)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(G2EGameplayContext_obj,getEngineVersion,return )

::String G2EGameplayContext_obj::getApiVersion(){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_221_getApiVersion)
HXDLIN( 221)		return this->apiVersion;
            	}


HX_DEFINE_DYNAMIC_FUNC0(G2EGameplayContext_obj,getApiVersion,return )

bool G2EGameplayContext_obj::setApiVersion(::String version){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_224_setApiVersion)
HXLINE( 225)		::String normalized = ::gge::script::api::G2EGameplayApiVersion_obj::normalize(version);
HXLINE( 226)		if (::hx::IsNull( normalized )) {
HXLINE( 226)			return false;
            		}
HXLINE( 227)		this->apiVersion = normalized;
HXLINE( 228)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayContext_obj,setApiVersion,return )

bool G2EGameplayContext_obj::isApiCompatible(::String required){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_232_isApiCompatible)
HXDLIN( 232)		return ::gge::script::api::G2EGameplayApiVersion_obj::isCompatible(required,this->apiVersion);
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayContext_obj,isApiCompatible,return )

bool G2EGameplayContext_obj::requireApiVersion(::String required){
            	HX_GC_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_235_requireApiVersion)
HXLINE( 236)		::String normalized = ::gge::script::api::G2EGameplayApiVersion_obj::normalize(required);
HXLINE( 237)		if (::hx::IsNull( normalized )) {
HXLINE( 238)			HX_STACK_DO_THROW( ::haxe::Exception_obj::__alloc( HX_CTX ,(HX_("invalid script API version: ",8c,4f,25,39) + ::Std_obj::string(required)),null(),null()));
            		}
HXLINE( 240)		if (!(this->isApiCompatible(normalized))) {
HXLINE( 241)			HX_STACK_DO_THROW( ::haxe::Exception_obj::__alloc( HX_CTX ,(((HX_("script requires API version ",8b,02,e1,d8) + normalized) + HX_(" but host provides ",15,c6,08,62)) + this->apiVersion),null(),null()));
            		}
HXLINE( 243)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayContext_obj,requireApiVersion,return )

bool G2EGameplayContext_obj::log(int level,::String message){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_249_log)
HXDLIN( 249)		return this->recordLog(level,message,true);
            	}


HX_DEFINE_DYNAMIC_FUNC2(G2EGameplayContext_obj,log,return )

bool G2EGameplayContext_obj::recordLog(int level,::String message,::hx::Null< bool >  __o_notify){
            		bool notify = __o_notify.Default(true);
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_252_recordLog)
HXLINE( 253)		int safeLevel = ::gge::script::api::_G2ELogLevel::G2ELogLevel_Impl__obj::fromValue(level);
HXLINE( 254)		::String safeMessage;
HXDLIN( 254)		if (::hx::IsNull( message )) {
HXLINE( 254)			safeMessage = HX_("",00,00,00,00);
            		}
            		else {
HXLINE( 254)			safeMessage = message;
            		}
HXLINE( 255)		this->nextLogSequenceValue++;
HXLINE( 258)		this->logHead = this->appendRing(this->logItems,this->logHead,4096, ::Dynamic(::hx::Anon_obj::Create(3)
            			->setFixed(0,HX_("message",c7,35,11,9a),safeMessage)
            			->setFixed(1,HX_("sequence",41,1e,ed,e8),( (::cpp::UInt64)(this->nextLogSequenceValue) ))
            			->setFixed(2,HX_("level",84,15,63,72),safeLevel)));
HXLINE( 259)		this->cachedLogs = null();
HXLINE( 260)		if (notify) {
HXLINE( 261)			try {
            				HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 262)				this->onLog(safeLevel,safeMessage);
            			} catch( ::Dynamic _hx_e) {
            				if (_hx_e.IsClass<  ::Dynamic >() ){
            					HX_STACK_BEGIN_CATCH
            					 ::Dynamic _g = _hx_e;
HXLINE( 263)					{
HXLINE( 263)						null();
            					}
            				}
            				else {
            					HX_STACK_DO_THROW(_hx_e);
            				}
            			}
HXLINE( 264)			if ((this->logListeners->length > 0)) {
HXLINE( 266)				::Array< ::Dynamic> snapshot = this->logListeners->copy();
HXLINE( 267)				{
HXLINE( 267)					int _g1 = 0;
HXDLIN( 267)					while((_g1 < snapshot->length)){
HXLINE( 267)						 ::Dynamic listener = snapshot->__get(_g1);
HXDLIN( 267)						_g1 = (_g1 + 1);
HXLINE( 268)						try {
            							HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 269)							listener(safeLevel,safeMessage);
            						} catch( ::Dynamic _hx_e) {
            							if (_hx_e.IsClass<  ::Dynamic >() ){
            								HX_STACK_BEGIN_CATCH
            								 ::Dynamic _g2 = _hx_e;
HXLINE( 270)								{
HXLINE( 270)									null();
            								}
            							}
            							else {
            								HX_STACK_DO_THROW(_hx_e);
            							}
            						}
            					}
            				}
            			}
            		}
HXLINE( 274)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC3(G2EGameplayContext_obj,recordLog,return )

void G2EGameplayContext_obj::clearLogs(){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_277_clearLogs)
HXLINE( 278)		this->logItems->resize(0);
HXLINE( 279)		this->logHead = 0;
HXLINE( 280)		this->cachedLogs = null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(G2EGameplayContext_obj,clearLogs,(void))

void G2EGameplayContext_obj::clearEvents(){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_283_clearEvents)
HXLINE( 284)		this->eventItems->resize(0);
HXLINE( 285)		this->eventHead = 0;
HXLINE( 286)		this->cachedEvents = null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(G2EGameplayContext_obj,clearEvents,(void))

void G2EGameplayContext_obj::clearSessionLogs(){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_290_clearSessionLogs)
HXLINE( 291)		this->clearLogs();
HXLINE( 292)		this->clearEvents();
            	}


HX_DEFINE_DYNAMIC_FUNC0(G2EGameplayContext_obj,clearSessionLogs,(void))

bool G2EGameplayContext_obj::emit(::String name,::String __o_payload){
            		::String payload = __o_payload;
            		if (::hx::IsNull(__o_payload)) payload = HX_("",00,00,00,00);
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_329_emit)
HXDLIN( 329)		return this->recordEvent(name,payload,true);
            	}


HX_DEFINE_DYNAMIC_FUNC2(G2EGameplayContext_obj,emit,return )

bool G2EGameplayContext_obj::recordEvent(::String name,::String __o_payload,::hx::Null< bool >  __o_notify){
            		::String payload = __o_payload;
            		if (::hx::IsNull(__o_payload)) payload = HX_("",00,00,00,00);
            		bool notify = __o_notify.Default(true);
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_332_recordEvent)
HXLINE( 333)		bool _hx_tmp;
HXDLIN( 333)		if (::hx::IsNotNull( name )) {
HXLINE( 333)			_hx_tmp = (name.length == 0);
            		}
            		else {
HXLINE( 333)			_hx_tmp = true;
            		}
HXDLIN( 333)		if (_hx_tmp) {
HXLINE( 333)			return false;
            		}
HXLINE( 334)		::String safePayload;
HXDLIN( 334)		if (::hx::IsNull( payload )) {
HXLINE( 334)			safePayload = HX_("",00,00,00,00);
            		}
            		else {
HXLINE( 334)			safePayload = payload;
            		}
HXLINE( 335)		this->nextEventSequenceValue++;
HXLINE( 338)		this->eventHead = this->appendRing(this->eventItems,this->eventHead,4096, ::Dynamic(::hx::Anon_obj::Create(3)
            			->setFixed(0,HX_("sequence",41,1e,ed,e8),( (::cpp::UInt64)(this->nextEventSequenceValue) ))
            			->setFixed(1,HX_("payload",8e,bf,35,ed),safePayload)
            			->setFixed(2,HX_("name",4b,72,ff,48),name)));
HXLINE( 339)		this->cachedEvents = null();
HXLINE( 340)		if (notify) {
HXLINE( 341)			try {
            				HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 342)				this->onEvent(name,safePayload);
            			} catch( ::Dynamic _hx_e) {
            				if (_hx_e.IsClass<  ::Dynamic >() ){
            					HX_STACK_BEGIN_CATCH
            					 ::Dynamic _g = _hx_e;
HXLINE( 343)					{
HXLINE( 343)						null();
            					}
            				}
            				else {
            					HX_STACK_DO_THROW(_hx_e);
            				}
            			}
HXLINE( 344)			if ((this->eventListeners->length > 0)) {
HXLINE( 345)				::Array< ::Dynamic> snapshot = this->eventListeners->copy();
HXLINE( 346)				{
HXLINE( 346)					int _g1 = 0;
HXDLIN( 346)					while((_g1 < snapshot->length)){
HXLINE( 346)						 ::Dynamic listener = snapshot->__get(_g1);
HXDLIN( 346)						_g1 = (_g1 + 1);
HXLINE( 347)						try {
            							HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 348)							listener(name,safePayload);
            						} catch( ::Dynamic _hx_e) {
            							if (_hx_e.IsClass<  ::Dynamic >() ){
            								HX_STACK_BEGIN_CATCH
            								 ::Dynamic _g2 = _hx_e;
HXLINE( 349)								{
HXLINE( 349)									null();
            								}
            							}
            							else {
            								HX_STACK_DO_THROW(_hx_e);
            							}
            						}
            					}
            				}
            			}
            		}
HXLINE( 353)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC3(G2EGameplayContext_obj,recordEvent,return )

bool G2EGameplayContext_obj::setValue(::String key, ::Dynamic value){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_389_setValue)
HXLINE( 390)		bool _hx_tmp;
HXDLIN( 390)		if (::hx::IsNotNull( key )) {
HXLINE( 390)			_hx_tmp = (key.length == 0);
            		}
            		else {
HXLINE( 390)			_hx_tmp = true;
            		}
HXDLIN( 390)		if (_hx_tmp) {
HXLINE( 390)			return false;
            		}
HXLINE( 391)		{
HXLINE( 391)			::Dynamic this1 = this->data;
HXDLIN( 391)			( ( ::haxe::ds::StringMap)(this1) )->set(key,::gge::script::api::G2EGameplayValues_obj::normalize(value));
            		}
HXLINE( 392)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC2(G2EGameplayContext_obj,setValue,return )

 ::Dynamic G2EGameplayContext_obj::getValue(::String key, ::Dynamic defaultValue){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_395_getValue)
HXLINE( 396)		bool _hx_tmp;
HXDLIN( 396)		if (::hx::IsNotNull( key )) {
HXLINE( 396)			_hx_tmp = !(this->data->exists(key));
            		}
            		else {
HXLINE( 396)			_hx_tmp = true;
            		}
HXDLIN( 396)		if (_hx_tmp) {
HXLINE( 396)			return defaultValue;
            		}
HXLINE( 397)		return this->data->get(key);
            	}


HX_DEFINE_DYNAMIC_FUNC2(G2EGameplayContext_obj,getValue,return )

bool G2EGameplayContext_obj::hasValue(::String key){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_401_hasValue)
HXDLIN( 401)		if (::hx::IsNotNull( key )) {
HXDLIN( 401)			return this->data->exists(key);
            		}
            		else {
HXDLIN( 401)			return false;
            		}
HXDLIN( 401)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayContext_obj,hasValue,return )

bool G2EGameplayContext_obj::removeValue(::String key){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_404_removeValue)
HXLINE( 405)		bool _hx_tmp;
HXDLIN( 405)		if (::hx::IsNotNull( key )) {
HXLINE( 405)			_hx_tmp = !(this->data->exists(key));
            		}
            		else {
HXLINE( 405)			_hx_tmp = true;
            		}
HXDLIN( 405)		if (_hx_tmp) {
HXLINE( 405)			return false;
            		}
HXLINE( 406)		this->data->remove(key);
HXLINE( 407)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayContext_obj,removeValue,return )

void G2EGameplayContext_obj::clearValues(){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_411_clearValues)
HXDLIN( 411)		this->data->clear();
            	}


HX_DEFINE_DYNAMIC_FUNC0(G2EGameplayContext_obj,clearValues,(void))

bool G2EGameplayContext_obj::addCapability(::String name){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_424_addCapability)
HXLINE( 425)		bool _hx_tmp;
HXDLIN( 425)		if (::hx::IsNotNull( name )) {
HXLINE( 425)			_hx_tmp = (name.length == 0);
            		}
            		else {
HXLINE( 425)			_hx_tmp = true;
            		}
HXDLIN( 425)		if (_hx_tmp) {
HXLINE( 425)			return false;
            		}
HXLINE( 426)		this->capabilities->set(name,true);
HXLINE( 427)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayContext_obj,addCapability,return )

bool G2EGameplayContext_obj::hasCapability(::String name){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_431_hasCapability)
HXDLIN( 431)		bool _hx_tmp;
HXDLIN( 431)		if (::hx::IsNotNull( name )) {
HXDLIN( 431)			_hx_tmp = this->capabilities->exists(name);
            		}
            		else {
HXDLIN( 431)			_hx_tmp = false;
            		}
HXDLIN( 431)		if (_hx_tmp) {
HXDLIN( 431)			return ::hx::IsEq( this->capabilities->get(name),true );
            		}
            		else {
HXDLIN( 431)			return false;
            		}
HXDLIN( 431)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayContext_obj,hasCapability,return )

bool G2EGameplayContext_obj::removeCapability(::String name){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_435_removeCapability)
HXDLIN( 435)		if (::hx::IsNotNull( name )) {
HXDLIN( 435)			return this->capabilities->remove(name);
            		}
            		else {
HXDLIN( 435)			return false;
            		}
HXDLIN( 435)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayContext_obj,removeCapability,return )

::Array< ::String > G2EGameplayContext_obj::listCapabilities(){
            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_0) HXARGC(2)
            		int _hx_run(::String a,::String b){
            			HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_441_listCapabilities)
HXLINE( 441)			if ((a < b)) {
HXLINE( 441)				return -1;
            			}
            			else {
HXLINE( 441)				if ((a > b)) {
HXLINE( 441)					return 1;
            				}
            				else {
HXLINE( 441)					return 0;
            				}
            			}
HXDLIN( 441)			return 0;
            		}
            		HX_END_LOCAL_FUNC2(return)

            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_438_listCapabilities)
HXLINE( 439)		::Array< ::String > result = ::Array_obj< ::String >::__new(0);
HXLINE( 440)		{
HXLINE( 440)			::Dynamic this1 = this->capabilities;
HXDLIN( 440)			 ::Dynamic _g_keys = ::haxe::IMap_obj::keys(this1);
HXDLIN( 440)			while(( (bool)(_g_keys->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE( 440)				::String key = ( (::String)(_g_keys->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) );
HXDLIN( 440)				if (( (bool)(::haxe::IMap_obj::get(this1,key)) )) {
HXLINE( 440)					result->push(key);
            				}
            			}
            		}
HXLINE( 441)		result->sort( ::Dynamic(new _hx_Closure_0()));
HXLINE( 442)		return result;
            	}


HX_DEFINE_DYNAMIC_FUNC0(G2EGameplayContext_obj,listCapabilities,return )

bool G2EGameplayContext_obj::objectExists(::String objectId){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_451_objectExists)
HXLINE( 452)		bool _hx_tmp;
HXDLIN( 452)		if (::hx::IsNotNull( objectId )) {
HXLINE( 452)			_hx_tmp = (objectId.length > 0);
            		}
            		else {
HXLINE( 452)			_hx_tmp = false;
            		}
HXDLIN( 452)		if (!(_hx_tmp)) {
HXLINE( 452)			return false;
            		}
HXLINE( 453)		::Dynamic nativeApi = this->getNativeApi();
HXLINE( 454)		if (::hx::IsNotNull( nativeApi )) {
HXLINE( 454)			return ::gge::script::api::G2ENativeGameplayApi_obj::objectExists(nativeApi,objectId);
            		}
            		else {
HXLINE( 454)			return false;
            		}
HXDLIN( 454)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayContext_obj,objectExists,return )

Float G2EGameplayContext_obj::objectGetX(::String objectId){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_457_objectGetX)
HXLINE( 458)		bool _hx_tmp;
HXDLIN( 458)		if (::hx::IsNotNull( objectId )) {
HXLINE( 458)			_hx_tmp = (objectId.length > 0);
            		}
            		else {
HXLINE( 458)			_hx_tmp = false;
            		}
HXDLIN( 458)		if (!(_hx_tmp)) {
HXLINE( 458)			return ( (Float)(0) );
            		}
HXLINE( 459)		::Dynamic nativeApi = this->getNativeApi();
HXLINE( 460)		if (::hx::IsNotNull( nativeApi )) {
HXLINE( 460)			return ::gge::script::api::G2ENativeGameplayApi_obj::objectGetX(nativeApi,objectId);
            		}
            		else {
HXLINE( 460)			return ( (Float)(0) );
            		}
HXDLIN( 460)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayContext_obj,objectGetX,return )

Float G2EGameplayContext_obj::objectGetY(::String objectId){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_463_objectGetY)
HXLINE( 464)		bool _hx_tmp;
HXDLIN( 464)		if (::hx::IsNotNull( objectId )) {
HXLINE( 464)			_hx_tmp = (objectId.length > 0);
            		}
            		else {
HXLINE( 464)			_hx_tmp = false;
            		}
HXDLIN( 464)		if (!(_hx_tmp)) {
HXLINE( 464)			return ( (Float)(0) );
            		}
HXLINE( 465)		::Dynamic nativeApi = this->getNativeApi();
HXLINE( 466)		if (::hx::IsNotNull( nativeApi )) {
HXLINE( 466)			return ::gge::script::api::G2ENativeGameplayApi_obj::objectGetY(nativeApi,objectId);
            		}
            		else {
HXLINE( 466)			return ( (Float)(0) );
            		}
HXDLIN( 466)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayContext_obj,objectGetY,return )

Float G2EGameplayContext_obj::objectGetWidth(::String objectId){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_469_objectGetWidth)
HXLINE( 470)		bool _hx_tmp;
HXDLIN( 470)		if (::hx::IsNotNull( objectId )) {
HXLINE( 470)			_hx_tmp = (objectId.length > 0);
            		}
            		else {
HXLINE( 470)			_hx_tmp = false;
            		}
HXDLIN( 470)		if (!(_hx_tmp)) {
HXLINE( 470)			return ( (Float)(0) );
            		}
HXLINE( 471)		::Dynamic nativeApi = this->getNativeApi();
HXLINE( 472)		if (::hx::IsNotNull( nativeApi )) {
HXLINE( 472)			return ::gge::script::api::G2ENativeGameplayApi_obj::objectGetWidth(nativeApi,objectId);
            		}
            		else {
HXLINE( 472)			return ( (Float)(0) );
            		}
HXDLIN( 472)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayContext_obj,objectGetWidth,return )

Float G2EGameplayContext_obj::objectGetHeight(::String objectId){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_475_objectGetHeight)
HXLINE( 476)		bool _hx_tmp;
HXDLIN( 476)		if (::hx::IsNotNull( objectId )) {
HXLINE( 476)			_hx_tmp = (objectId.length > 0);
            		}
            		else {
HXLINE( 476)			_hx_tmp = false;
            		}
HXDLIN( 476)		if (!(_hx_tmp)) {
HXLINE( 476)			return ( (Float)(0) );
            		}
HXLINE( 477)		::Dynamic nativeApi = this->getNativeApi();
HXLINE( 478)		if (::hx::IsNotNull( nativeApi )) {
HXLINE( 478)			return ::gge::script::api::G2ENativeGameplayApi_obj::objectGetHeight(nativeApi,objectId);
            		}
            		else {
HXLINE( 478)			return ( (Float)(0) );
            		}
HXDLIN( 478)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayContext_obj,objectGetHeight,return )

bool G2EGameplayContext_obj::objectSetPosition(::String objectId,Float x,Float y){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_481_objectSetPosition)
HXLINE( 482)		bool _hx_tmp;
HXDLIN( 482)		if (::hx::IsNotNull( objectId )) {
HXLINE( 482)			_hx_tmp = (objectId.length > 0);
            		}
            		else {
HXLINE( 482)			_hx_tmp = false;
            		}
HXDLIN( 482)		if (!(_hx_tmp)) {
HXLINE( 482)			return false;
            		}
HXLINE( 483)		::Dynamic nativeApi = this->getNativeApi();
HXLINE( 484)		if (::hx::IsNotNull( nativeApi )) {
HXLINE( 484)			return ::gge::script::api::G2ENativeGameplayApi_obj::objectSetPosition(nativeApi,objectId,x,y);
            		}
            		else {
HXLINE( 484)			return false;
            		}
HXDLIN( 484)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC3(G2EGameplayContext_obj,objectSetPosition,return )

bool G2EGameplayContext_obj::objectSetSize(::String objectId,Float width,Float height){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_487_objectSetSize)
HXLINE( 488)		bool _hx_tmp;
HXDLIN( 488)		if (::hx::IsNotNull( objectId )) {
HXLINE( 488)			_hx_tmp = (objectId.length > 0);
            		}
            		else {
HXLINE( 488)			_hx_tmp = false;
            		}
HXDLIN( 488)		if (!(_hx_tmp)) {
HXLINE( 488)			return false;
            		}
HXLINE( 489)		::Dynamic nativeApi = this->getNativeApi();
HXLINE( 490)		if (::hx::IsNotNull( nativeApi )) {
HXLINE( 490)			return ::gge::script::api::G2ENativeGameplayApi_obj::objectSetSize(nativeApi,objectId,width,height);
            		}
            		else {
HXLINE( 490)			return false;
            		}
HXDLIN( 490)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC3(G2EGameplayContext_obj,objectSetSize,return )

bool G2EGameplayContext_obj::objectSetActive(::String objectId,bool active){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_493_objectSetActive)
HXLINE( 494)		bool _hx_tmp;
HXDLIN( 494)		if (::hx::IsNotNull( objectId )) {
HXLINE( 494)			_hx_tmp = (objectId.length > 0);
            		}
            		else {
HXLINE( 494)			_hx_tmp = false;
            		}
HXDLIN( 494)		if (!(_hx_tmp)) {
HXLINE( 494)			return false;
            		}
HXLINE( 495)		::Dynamic nativeApi = this->getNativeApi();
HXLINE( 496)		if (::hx::IsNotNull( nativeApi )) {
HXLINE( 496)			return ::gge::script::api::G2ENativeGameplayApi_obj::objectSetActive(nativeApi,objectId,active);
            		}
            		else {
HXLINE( 496)			return false;
            		}
HXDLIN( 496)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC2(G2EGameplayContext_obj,objectSetActive,return )

bool G2EGameplayContext_obj::objectSetVisible(::String objectId,bool visible){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_499_objectSetVisible)
HXLINE( 500)		bool _hx_tmp;
HXDLIN( 500)		if (::hx::IsNotNull( objectId )) {
HXLINE( 500)			_hx_tmp = (objectId.length > 0);
            		}
            		else {
HXLINE( 500)			_hx_tmp = false;
            		}
HXDLIN( 500)		if (!(_hx_tmp)) {
HXLINE( 500)			return false;
            		}
HXLINE( 501)		::Dynamic nativeApi = this->getNativeApi();
HXLINE( 502)		if (::hx::IsNotNull( nativeApi )) {
HXLINE( 502)			return ::gge::script::api::G2ENativeGameplayApi_obj::objectSetVisible(nativeApi,objectId,visible);
            		}
            		else {
HXLINE( 502)			return false;
            		}
HXDLIN( 502)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC2(G2EGameplayContext_obj,objectSetVisible,return )

bool G2EGameplayContext_obj::objectDestroy(::String objectId){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_505_objectDestroy)
HXLINE( 506)		bool _hx_tmp;
HXDLIN( 506)		if (::hx::IsNotNull( objectId )) {
HXLINE( 506)			_hx_tmp = (objectId.length > 0);
            		}
            		else {
HXLINE( 506)			_hx_tmp = false;
            		}
HXDLIN( 506)		if (!(_hx_tmp)) {
HXLINE( 506)			return false;
            		}
HXLINE( 507)		::Dynamic nativeApi = this->getNativeApi();
HXLINE( 508)		if (::hx::IsNotNull( nativeApi )) {
HXLINE( 508)			return ::gge::script::api::G2ENativeGameplayApi_obj::objectDestroy(nativeApi,objectId);
            		}
            		else {
HXLINE( 508)			return false;
            		}
HXDLIN( 508)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayContext_obj,objectDestroy,return )

bool G2EGameplayContext_obj::resourceExists(::String key){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_511_resourceExists)
HXLINE( 512)		bool _hx_tmp;
HXDLIN( 512)		if (::hx::IsNotNull( key )) {
HXLINE( 512)			_hx_tmp = (key.length == 0);
            		}
            		else {
HXLINE( 512)			_hx_tmp = true;
            		}
HXDLIN( 512)		if (_hx_tmp) {
HXLINE( 512)			return false;
            		}
HXLINE( 513)		::Dynamic nativeApi = this->getNativeApi();
HXLINE( 514)		if (::hx::IsNotNull( nativeApi )) {
HXLINE( 514)			return ::gge::script::api::G2ENativeGameplayApi_obj::resourceExists(nativeApi,key);
            		}
            		else {
HXLINE( 514)			return false;
            		}
HXDLIN( 514)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayContext_obj,resourceExists,return )

bool G2EGameplayContext_obj::resourceAcquire(::String key){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_517_resourceAcquire)
HXLINE( 518)		bool _hx_tmp;
HXDLIN( 518)		if (::hx::IsNotNull( key )) {
HXLINE( 518)			_hx_tmp = (key.length == 0);
            		}
            		else {
HXLINE( 518)			_hx_tmp = true;
            		}
HXDLIN( 518)		if (_hx_tmp) {
HXLINE( 518)			return false;
            		}
HXLINE( 519)		::Dynamic nativeApi = this->getNativeApi();
HXLINE( 520)		bool _hx_tmp1;
HXDLIN( 520)		if (::hx::IsNotNull( nativeApi )) {
HXLINE( 520)			_hx_tmp1 = !(::gge::script::api::G2ENativeGameplayApi_obj::resourceAcquire(nativeApi,key));
            		}
            		else {
HXLINE( 520)			_hx_tmp1 = true;
            		}
HXDLIN( 520)		if (_hx_tmp1) {
HXLINE( 520)			return false;
            		}
HXLINE( 521)		{
HXLINE( 521)			::Dynamic this1 = this->resourceRefs;
HXDLIN( 521)			( ( ::haxe::ds::StringMap)(this1) )->set(key,(this->resourceRefCount(key) + 1));
            		}
HXLINE( 522)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayContext_obj,resourceAcquire,return )

bool G2EGameplayContext_obj::resourceRelease(::String key){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_525_resourceRelease)
HXLINE( 526)		bool _hx_tmp;
HXDLIN( 526)		if (::hx::IsNotNull( key )) {
HXLINE( 526)			_hx_tmp = (key.length == 0);
            		}
            		else {
HXLINE( 526)			_hx_tmp = true;
            		}
HXDLIN( 526)		if (_hx_tmp) {
HXLINE( 526)			return false;
            		}
HXLINE( 528)		int current = this->resourceRefCount(key);
HXLINE( 529)		if ((current <= 0)) {
HXLINE( 529)			return false;
            		}
HXLINE( 530)		::Dynamic nativeApi = this->getNativeApi();
HXLINE( 531)		bool _hx_tmp1;
HXDLIN( 531)		if (::hx::IsNotNull( nativeApi )) {
HXLINE( 531)			_hx_tmp1 = !(::gge::script::api::G2ENativeGameplayApi_obj::resourceRelease(nativeApi,key));
            		}
            		else {
HXLINE( 531)			_hx_tmp1 = true;
            		}
HXDLIN( 531)		if (_hx_tmp1) {
HXLINE( 531)			return false;
            		}
HXLINE( 532)		if ((current == 1)) {
HXLINE( 532)			this->resourceRefs->remove(key);
            		}
            		else {
HXLINE( 532)			this->resourceRefs->set(key,(current - 1));
            		}
HXLINE( 533)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayContext_obj,resourceRelease,return )

int G2EGameplayContext_obj::resourceRefCount(::String key){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_536_resourceRefCount)
HXLINE( 537)		bool _hx_tmp;
HXDLIN( 537)		if (::hx::IsNotNull( key )) {
HXLINE( 537)			_hx_tmp = !(this->resourceRefs->exists(key));
            		}
            		else {
HXLINE( 537)			_hx_tmp = true;
            		}
HXDLIN( 537)		if (_hx_tmp) {
HXLINE( 537)			return 0;
            		}
HXLINE( 538)		return this->resourceRefs->get_int(key);
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayContext_obj,resourceRefCount,return )

int G2EGameplayContext_obj::get_totalResourceRefCount(){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_543_get_totalResourceRefCount)
HXLINE( 544)		int count = 0;
HXLINE( 545)		{
HXLINE( 545)			::Dynamic this1 = this->resourceRefs;
HXDLIN( 545)			 ::Dynamic _g_keys = ::haxe::IMap_obj::keys(this1);
HXDLIN( 545)			while(( (bool)(_g_keys->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE( 545)				int _g_value = ( (int)(::haxe::IMap_obj::get(this1,_g_keys->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)())) );
HXDLIN( 545)				if ((_g_value > 0)) {
HXLINE( 545)					count = (count + _g_value);
            				}
            			}
            		}
HXLINE( 546)		return count;
            	}


HX_DEFINE_DYNAMIC_FUNC0(G2EGameplayContext_obj,get_totalResourceRefCount,return )

bool G2EGameplayContext_obj::resourceLoadTexture(::String path){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_554_resourceLoadTexture)
HXLINE( 555)		bool _hx_tmp;
HXDLIN( 555)		if (::hx::IsNotNull( path )) {
HXLINE( 555)			_hx_tmp = (path.length == 0);
            		}
            		else {
HXLINE( 555)			_hx_tmp = true;
            		}
HXDLIN( 555)		if (_hx_tmp) {
HXLINE( 555)			return false;
            		}
HXLINE( 556)		::Dynamic nativeApi = this->getNativeApi();
HXLINE( 557)		if (::hx::IsNotNull( nativeApi )) {
HXLINE( 557)			return ::gge::script::api::G2ENativeGameplayApi_obj::resourceLoadTexture(nativeApi,path);
            		}
            		else {
HXLINE( 557)			return false;
            		}
HXDLIN( 557)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayContext_obj,resourceLoadTexture,return )

::String G2EGameplayContext_obj::getCurrentSceneId(){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_560_getCurrentSceneId)
HXLINE( 561)		::Dynamic nativeApi = this->getNativeApi();
HXLINE( 562)		if (::hx::IsNull( nativeApi )) {
HXLINE( 562)			return HX_("",00,00,00,00);
            		}
HXLINE( 563)		::String sceneId = ::gge::script::api::G2ENativeGameplayApi_obj::getCurrentSceneId(nativeApi);
HXLINE( 564)		if (::hx::IsNull( sceneId )) {
HXLINE( 564)			return HX_("",00,00,00,00);
            		}
            		else {
HXLINE( 564)			return sceneId;
            		}
HXDLIN( 564)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(G2EGameplayContext_obj,getCurrentSceneId,return )

bool G2EGameplayContext_obj::requestSceneSwitch(::String sceneId,::String __o_payload){
            		::String payload = __o_payload;
            		if (::hx::IsNull(__o_payload)) payload = HX_("",00,00,00,00);
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_567_requestSceneSwitch)
HXLINE( 568)		bool _hx_tmp;
HXDLIN( 568)		if (::hx::IsNotNull( sceneId )) {
HXLINE( 568)			_hx_tmp = (sceneId.length == 0);
            		}
            		else {
HXLINE( 568)			_hx_tmp = true;
            		}
HXDLIN( 568)		if (_hx_tmp) {
HXLINE( 568)			return false;
            		}
HXLINE( 569)		::Dynamic nativeApi = this->getNativeApi();
HXLINE( 570)		if (::hx::IsNotNull( nativeApi )) {
HXLINE( 570)			::String _hx_tmp1;
HXDLIN( 570)			if (::hx::IsNull( payload )) {
HXLINE( 570)				_hx_tmp1 = HX_("",00,00,00,00);
            			}
            			else {
HXLINE( 570)				_hx_tmp1 = payload;
            			}
HXDLIN( 570)			return ::gge::script::api::G2ENativeGameplayApi_obj::requestSceneSwitch(nativeApi,sceneId,_hx_tmp1);
            		}
            		else {
HXLINE( 570)			return false;
            		}
HXDLIN( 570)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC2(G2EGameplayContext_obj,requestSceneSwitch,return )

bool G2EGameplayContext_obj::isKeyDown(int virtualKey){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_581_isKeyDown)
HXLINE( 582)		bool _hx_tmp;
HXDLIN( 582)		if ((virtualKey >= 0)) {
HXLINE( 582)			_hx_tmp = (virtualKey <= 255);
            		}
            		else {
HXLINE( 582)			_hx_tmp = false;
            		}
HXDLIN( 582)		if (!(_hx_tmp)) {
HXLINE( 582)			return false;
            		}
HXLINE( 583)		::Dynamic nativeApi = this->getNativeApi();
HXLINE( 584)		if (::hx::IsNotNull( nativeApi )) {
HXLINE( 584)			return ::gge::script::api::G2ENativeGameplayApi_obj::isKeyDown(nativeApi,virtualKey);
            		}
            		else {
HXLINE( 584)			return false;
            		}
HXDLIN( 584)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayContext_obj,isKeyDown,return )

bool G2EGameplayContext_obj::isKeyPressed(int virtualKey){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_587_isKeyPressed)
HXLINE( 588)		bool _hx_tmp;
HXDLIN( 588)		if ((virtualKey >= 0)) {
HXLINE( 588)			_hx_tmp = (virtualKey <= 255);
            		}
            		else {
HXLINE( 588)			_hx_tmp = false;
            		}
HXDLIN( 588)		if (!(_hx_tmp)) {
HXLINE( 588)			return false;
            		}
HXLINE( 589)		::Dynamic nativeApi = this->getNativeApi();
HXLINE( 590)		if (::hx::IsNotNull( nativeApi )) {
HXLINE( 590)			return ::gge::script::api::G2ENativeGameplayApi_obj::isKeyPressed(nativeApi,virtualKey);
            		}
            		else {
HXLINE( 590)			return false;
            		}
HXDLIN( 590)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayContext_obj,isKeyPressed,return )

bool G2EGameplayContext_obj::isKeyReleased(int virtualKey){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_593_isKeyReleased)
HXLINE( 594)		bool _hx_tmp;
HXDLIN( 594)		if ((virtualKey >= 0)) {
HXLINE( 594)			_hx_tmp = (virtualKey <= 255);
            		}
            		else {
HXLINE( 594)			_hx_tmp = false;
            		}
HXDLIN( 594)		if (!(_hx_tmp)) {
HXLINE( 594)			return false;
            		}
HXLINE( 595)		::Dynamic nativeApi = this->getNativeApi();
HXLINE( 596)		if (::hx::IsNotNull( nativeApi )) {
HXLINE( 596)			return ::gge::script::api::G2ENativeGameplayApi_obj::isKeyReleased(nativeApi,virtualKey);
            		}
            		else {
HXLINE( 596)			return false;
            		}
HXDLIN( 596)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayContext_obj,isKeyReleased,return )

bool G2EGameplayContext_obj::isMouseDown(int button){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_599_isMouseDown)
HXLINE( 600)		bool _hx_tmp;
HXDLIN( 600)		if ((button >= 0)) {
HXLINE( 600)			_hx_tmp = (button <= 4);
            		}
            		else {
HXLINE( 600)			_hx_tmp = false;
            		}
HXDLIN( 600)		if (!(_hx_tmp)) {
HXLINE( 600)			return false;
            		}
HXLINE( 601)		::Dynamic nativeApi = this->getNativeApi();
HXLINE( 602)		if (::hx::IsNotNull( nativeApi )) {
HXLINE( 602)			return ::gge::script::api::G2ENativeGameplayApi_obj::isMouseDown(nativeApi,button);
            		}
            		else {
HXLINE( 602)			return false;
            		}
HXDLIN( 602)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayContext_obj,isMouseDown,return )

bool G2EGameplayContext_obj::isMousePressed(int button){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_605_isMousePressed)
HXLINE( 606)		bool _hx_tmp;
HXDLIN( 606)		if ((button >= 0)) {
HXLINE( 606)			_hx_tmp = (button <= 4);
            		}
            		else {
HXLINE( 606)			_hx_tmp = false;
            		}
HXDLIN( 606)		if (!(_hx_tmp)) {
HXLINE( 606)			return false;
            		}
HXLINE( 607)		::Dynamic nativeApi = this->getNativeApi();
HXLINE( 608)		if (::hx::IsNotNull( nativeApi )) {
HXLINE( 608)			return ::gge::script::api::G2ENativeGameplayApi_obj::isMousePressed(nativeApi,button);
            		}
            		else {
HXLINE( 608)			return false;
            		}
HXDLIN( 608)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayContext_obj,isMousePressed,return )

bool G2EGameplayContext_obj::isMouseReleased(int button){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_611_isMouseReleased)
HXLINE( 612)		bool _hx_tmp;
HXDLIN( 612)		if ((button >= 0)) {
HXLINE( 612)			_hx_tmp = (button <= 4);
            		}
            		else {
HXLINE( 612)			_hx_tmp = false;
            		}
HXDLIN( 612)		if (!(_hx_tmp)) {
HXLINE( 612)			return false;
            		}
HXLINE( 613)		::Dynamic nativeApi = this->getNativeApi();
HXLINE( 614)		if (::hx::IsNotNull( nativeApi )) {
HXLINE( 614)			return ::gge::script::api::G2ENativeGameplayApi_obj::isMouseReleased(nativeApi,button);
            		}
            		else {
HXLINE( 614)			return false;
            		}
HXDLIN( 614)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayContext_obj,isMouseReleased,return )

int G2EGameplayContext_obj::getMouseX(){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_617_getMouseX)
HXLINE( 618)		::Dynamic nativeApi = this->getNativeApi();
HXLINE( 619)		if (::hx::IsNotNull( nativeApi )) {
HXLINE( 619)			return ::gge::script::api::G2ENativeGameplayApi_obj::getMouseX(nativeApi);
            		}
            		else {
HXLINE( 619)			return 0;
            		}
HXDLIN( 619)		return 0;
            	}


HX_DEFINE_DYNAMIC_FUNC0(G2EGameplayContext_obj,getMouseX,return )

int G2EGameplayContext_obj::getMouseY(){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_622_getMouseY)
HXLINE( 623)		::Dynamic nativeApi = this->getNativeApi();
HXLINE( 624)		if (::hx::IsNotNull( nativeApi )) {
HXLINE( 624)			return ::gge::script::api::G2ENativeGameplayApi_obj::getMouseY(nativeApi);
            		}
            		else {
HXLINE( 624)			return 0;
            		}
HXDLIN( 624)		return 0;
            	}


HX_DEFINE_DYNAMIC_FUNC0(G2EGameplayContext_obj,getMouseY,return )

bool G2EGameplayContext_obj::isActionPressed(::String action){
            	HX_STACKFRAME(&_hx_pos_9f4e9b0a0664a6a1_627_isActionPressed)
HXLINE( 628)		bool _hx_tmp;
HXDLIN( 628)		if (::hx::IsNotNull( action )) {
HXLINE( 628)			_hx_tmp = (action.length == 0);
            		}
            		else {
HXLINE( 628)			_hx_tmp = true;
            		}
HXDLIN( 628)		if (_hx_tmp) {
HXLINE( 628)			return false;
            		}
HXLINE( 629)		::Dynamic nativeApi = this->getNativeApi();
HXLINE( 630)		if (::hx::IsNotNull( nativeApi )) {
HXLINE( 630)			return ::gge::script::api::G2ENativeGameplayApi_obj::isActionPressed(nativeApi,action);
            		}
            		else {
HXLINE( 630)			return false;
            		}
HXDLIN( 630)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayContext_obj,isActionPressed,return )


void G2EGameplayContext_obj::__alloc_dynamic_functions(::hx::Ctx *_hx_ctx,G2EGameplayContext_obj *_hx_obj) {
	if (!_hx_obj->onEvent.mPtr) _hx_obj->onEvent = new __default_onEvent(_hx_obj);
	if (!_hx_obj->onLog.mPtr) _hx_obj->onLog = new __default_onLog(_hx_obj);
}
::hx::ObjectPtr< G2EGameplayContext_obj > G2EGameplayContext_obj::__new( ::gge::script::api::G2EGameplayApi api,::String id,::String displayName,::String version,::String apiVersion) {
	::hx::ObjectPtr< G2EGameplayContext_obj > __this = new G2EGameplayContext_obj();
	__this->__construct(api,id,displayName,version,apiVersion);
	return __this;
}

::hx::ObjectPtr< G2EGameplayContext_obj > G2EGameplayContext_obj::__alloc(::hx::Ctx *_hx_ctx, ::gge::script::api::G2EGameplayApi api,::String id,::String displayName,::String version,::String apiVersion) {
	G2EGameplayContext_obj *__this = (G2EGameplayContext_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(G2EGameplayContext_obj), true, "gge.script.api.G2EGameplayContext"));
	*(void **)__this = G2EGameplayContext_obj::_hx_vtable;
	gge::script::api::G2EGameplayContext_obj::__alloc_dynamic_functions(_hx_ctx,__this);
	__this->__construct(api,id,displayName,version,apiVersion);
	return __this;
}

G2EGameplayContext_obj::G2EGameplayContext_obj()
{
	onEvent = new __default_onEvent(this);
	onLog = new __default_onLog(this);
}

void G2EGameplayContext_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(G2EGameplayContext);
	HX_MARK_MEMBER_NAME(id,"id");
	HX_MARK_MEMBER_NAME(displayName,"displayName");
	HX_MARK_MEMBER_NAME(version,"version");
	HX_MARK_MEMBER_NAME(apiVersion,"apiVersion");
	HX_MARK_MEMBER_NAME(logItems,"logItems");
	HX_MARK_MEMBER_NAME(eventItems,"eventItems");
	HX_MARK_MEMBER_NAME(logHead,"logHead");
	HX_MARK_MEMBER_NAME(eventHead,"eventHead");
	HX_MARK_MEMBER_NAME(cachedLogs,"cachedLogs");
	HX_MARK_MEMBER_NAME(cachedEvents,"cachedEvents");
	HX_MARK_MEMBER_NAME(nextLogSequenceValue,"nextLogSequenceValue");
	HX_MARK_MEMBER_NAME(nextEventSequenceValue,"nextEventSequenceValue");
	HX_MARK_MEMBER_NAME(data,"data");
	HX_MARK_MEMBER_NAME(onLog,"onLog");
	HX_MARK_MEMBER_NAME(onEvent,"onEvent");
	HX_MARK_MEMBER_NAME(logListeners,"logListeners");
	HX_MARK_MEMBER_NAME(eventListeners,"eventListeners");
	HX_MARK_MEMBER_NAME(api,"api");
	HX_MARK_MEMBER_NAME(permissionDeniedCount,"permissionDeniedCount");
	HX_MARK_MEMBER_NAME(lastDeniedPermission,"lastDeniedPermission");
	HX_MARK_MEMBER_NAME(lastDeniedAction,"lastDeniedAction");
	HX_MARK_MEMBER_NAME(capabilities,"capabilities");
	HX_MARK_MEMBER_NAME(permissions,"permissions");
	HX_MARK_MEMBER_NAME(resourceRefs,"resourceRefs");
	HX_MARK_END_CLASS();
}

void G2EGameplayContext_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(id,"id");
	HX_VISIT_MEMBER_NAME(displayName,"displayName");
	HX_VISIT_MEMBER_NAME(version,"version");
	HX_VISIT_MEMBER_NAME(apiVersion,"apiVersion");
	HX_VISIT_MEMBER_NAME(logItems,"logItems");
	HX_VISIT_MEMBER_NAME(eventItems,"eventItems");
	HX_VISIT_MEMBER_NAME(logHead,"logHead");
	HX_VISIT_MEMBER_NAME(eventHead,"eventHead");
	HX_VISIT_MEMBER_NAME(cachedLogs,"cachedLogs");
	HX_VISIT_MEMBER_NAME(cachedEvents,"cachedEvents");
	HX_VISIT_MEMBER_NAME(nextLogSequenceValue,"nextLogSequenceValue");
	HX_VISIT_MEMBER_NAME(nextEventSequenceValue,"nextEventSequenceValue");
	HX_VISIT_MEMBER_NAME(data,"data");
	HX_VISIT_MEMBER_NAME(onLog,"onLog");
	HX_VISIT_MEMBER_NAME(onEvent,"onEvent");
	HX_VISIT_MEMBER_NAME(logListeners,"logListeners");
	HX_VISIT_MEMBER_NAME(eventListeners,"eventListeners");
	HX_VISIT_MEMBER_NAME(api,"api");
	HX_VISIT_MEMBER_NAME(permissionDeniedCount,"permissionDeniedCount");
	HX_VISIT_MEMBER_NAME(lastDeniedPermission,"lastDeniedPermission");
	HX_VISIT_MEMBER_NAME(lastDeniedAction,"lastDeniedAction");
	HX_VISIT_MEMBER_NAME(capabilities,"capabilities");
	HX_VISIT_MEMBER_NAME(permissions,"permissions");
	HX_VISIT_MEMBER_NAME(resourceRefs,"resourceRefs");
}

::hx::Val G2EGameplayContext_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"id") ) { return ::hx::Val( id ); }
		break;
	case 3:
		if (HX_FIELD_EQ(inName,"api") ) { return ::hx::Val( api ); }
		if (HX_FIELD_EQ(inName,"log") ) { return ::hx::Val( log_dyn() ); }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"logs") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_logs() ); }
		if (HX_FIELD_EQ(inName,"data") ) { return ::hx::Val( data ); }
		if (HX_FIELD_EQ(inName,"emit") ) { return ::hx::Val( emit_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"onLog") ) { return ::hx::Val( onLog ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"events") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_events() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"version") ) { return ::hx::Val( version ); }
		if (HX_FIELD_EQ(inName,"logHead") ) { return ::hx::Val( logHead ); }
		if (HX_FIELD_EQ(inName,"onEvent") ) { return ::hx::Val( onEvent ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"logItems") ) { return ::hx::Val( logItems ); }
		if (HX_FIELD_EQ(inName,"get_logs") ) { return ::hx::Val( get_logs_dyn() ); }
		if (HX_FIELD_EQ(inName,"setValue") ) { return ::hx::Val( setValue_dyn() ); }
		if (HX_FIELD_EQ(inName,"getValue") ) { return ::hx::Val( getValue_dyn() ); }
		if (HX_FIELD_EQ(inName,"hasValue") ) { return ::hx::Val( hasValue_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"eventHead") ) { return ::hx::Val( eventHead ); }
		if (HX_FIELD_EQ(inName,"recordLog") ) { return ::hx::Val( recordLog_dyn() ); }
		if (HX_FIELD_EQ(inName,"clearLogs") ) { return ::hx::Val( clearLogs_dyn() ); }
		if (HX_FIELD_EQ(inName,"isKeyDown") ) { return ::hx::Val( isKeyDown_dyn() ); }
		if (HX_FIELD_EQ(inName,"getMouseX") ) { return ::hx::Val( getMouseX_dyn() ); }
		if (HX_FIELD_EQ(inName,"getMouseY") ) { return ::hx::Val( getMouseY_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"apiVersion") ) { return ::hx::Val( apiVersion ); }
		if (HX_FIELD_EQ(inName,"eventItems") ) { return ::hx::Val( eventItems ); }
		if (HX_FIELD_EQ(inName,"cachedLogs") ) { return ::hx::Val( cachedLogs ); }
		if (HX_FIELD_EQ(inName,"get_events") ) { return ::hx::Val( get_events_dyn() ); }
		if (HX_FIELD_EQ(inName,"appendRing") ) { return ::hx::Val( appendRing_dyn() ); }
		if (HX_FIELD_EQ(inName,"objectGetX") ) { return ::hx::Val( objectGetX_dyn() ); }
		if (HX_FIELD_EQ(inName,"objectGetY") ) { return ::hx::Val( objectGetY_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"displayName") ) { return ::hx::Val( displayName ); }
		if (HX_FIELD_EQ(inName,"permissions") ) { return ::hx::Val( permissions ); }
		if (HX_FIELD_EQ(inName,"clearEvents") ) { return ::hx::Val( clearEvents_dyn() ); }
		if (HX_FIELD_EQ(inName,"recordEvent") ) { return ::hx::Val( recordEvent_dyn() ); }
		if (HX_FIELD_EQ(inName,"removeValue") ) { return ::hx::Val( removeValue_dyn() ); }
		if (HX_FIELD_EQ(inName,"clearValues") ) { return ::hx::Val( clearValues_dyn() ); }
		if (HX_FIELD_EQ(inName,"isMouseDown") ) { return ::hx::Val( isMouseDown_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"cachedEvents") ) { return ::hx::Val( cachedEvents ); }
		if (HX_FIELD_EQ(inName,"logListeners") ) { return ::hx::Val( logListeners ); }
		if (HX_FIELD_EQ(inName,"capabilities") ) { return ::hx::Val( capabilities ); }
		if (HX_FIELD_EQ(inName,"resourceRefs") ) { return ::hx::Val( resourceRefs ); }
		if (HX_FIELD_EQ(inName,"getNativeApi") ) { return ::hx::Val( getNativeApi_dyn() ); }
		if (HX_FIELD_EQ(inName,"objectExists") ) { return ::hx::Val( objectExists_dyn() ); }
		if (HX_FIELD_EQ(inName,"isKeyPressed") ) { return ::hx::Val( isKeyPressed_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"setPermission") ) { return ::hx::Val( setPermission_dyn() ); }
		if (HX_FIELD_EQ(inName,"hasPermission") ) { return ::hx::Val( hasPermission_dyn() ); }
		if (HX_FIELD_EQ(inName,"getEngineName") ) { return ::hx::Val( getEngineName_dyn() ); }
		if (HX_FIELD_EQ(inName,"getApiVersion") ) { return ::hx::Val( getApiVersion_dyn() ); }
		if (HX_FIELD_EQ(inName,"setApiVersion") ) { return ::hx::Val( setApiVersion_dyn() ); }
		if (HX_FIELD_EQ(inName,"addCapability") ) { return ::hx::Val( addCapability_dyn() ); }
		if (HX_FIELD_EQ(inName,"hasCapability") ) { return ::hx::Val( hasCapability_dyn() ); }
		if (HX_FIELD_EQ(inName,"objectSetSize") ) { return ::hx::Val( objectSetSize_dyn() ); }
		if (HX_FIELD_EQ(inName,"objectDestroy") ) { return ::hx::Val( objectDestroy_dyn() ); }
		if (HX_FIELD_EQ(inName,"isKeyReleased") ) { return ::hx::Val( isKeyReleased_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"eventListeners") ) { return ::hx::Val( eventListeners ); }
		if (HX_FIELD_EQ(inName,"addLogListener") ) { return ::hx::Val( addLogListener_dyn() ); }
		if (HX_FIELD_EQ(inName,"objectGetWidth") ) { return ::hx::Val( objectGetWidth_dyn() ); }
		if (HX_FIELD_EQ(inName,"resourceExists") ) { return ::hx::Val( resourceExists_dyn() ); }
		if (HX_FIELD_EQ(inName,"isMousePressed") ) { return ::hx::Val( isMousePressed_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"grantPermission") ) { return ::hx::Val( grantPermission_dyn() ); }
		if (HX_FIELD_EQ(inName,"listPermissions") ) { return ::hx::Val( listPermissions_dyn() ); }
		if (HX_FIELD_EQ(inName,"checkPermission") ) { return ::hx::Val( checkPermission_dyn() ); }
		if (HX_FIELD_EQ(inName,"isApiCompatible") ) { return ::hx::Val( isApiCompatible_dyn() ); }
		if (HX_FIELD_EQ(inName,"objectGetHeight") ) { return ::hx::Val( objectGetHeight_dyn() ); }
		if (HX_FIELD_EQ(inName,"objectSetActive") ) { return ::hx::Val( objectSetActive_dyn() ); }
		if (HX_FIELD_EQ(inName,"resourceAcquire") ) { return ::hx::Val( resourceAcquire_dyn() ); }
		if (HX_FIELD_EQ(inName,"resourceRelease") ) { return ::hx::Val( resourceRelease_dyn() ); }
		if (HX_FIELD_EQ(inName,"isMouseReleased") ) { return ::hx::Val( isMouseReleased_dyn() ); }
		if (HX_FIELD_EQ(inName,"isActionPressed") ) { return ::hx::Val( isActionPressed_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"addEventListener") ) { return ::hx::Val( addEventListener_dyn() ); }
		if (HX_FIELD_EQ(inName,"lastDeniedAction") ) { return ::hx::Val( lastDeniedAction ); }
		if (HX_FIELD_EQ(inName,"revokePermission") ) { return ::hx::Val( revokePermission_dyn() ); }
		if (HX_FIELD_EQ(inName,"clearPermissions") ) { return ::hx::Val( clearPermissions_dyn() ); }
		if (HX_FIELD_EQ(inName,"getEngineVersion") ) { return ::hx::Val( getEngineVersion_dyn() ); }
		if (HX_FIELD_EQ(inName,"clearSessionLogs") ) { return ::hx::Val( clearSessionLogs_dyn() ); }
		if (HX_FIELD_EQ(inName,"removeCapability") ) { return ::hx::Val( removeCapability_dyn() ); }
		if (HX_FIELD_EQ(inName,"listCapabilities") ) { return ::hx::Val( listCapabilities_dyn() ); }
		if (HX_FIELD_EQ(inName,"objectSetVisible") ) { return ::hx::Val( objectSetVisible_dyn() ); }
		if (HX_FIELD_EQ(inName,"resourceRefCount") ) { return ::hx::Val( resourceRefCount_dyn() ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"removeLogListener") ) { return ::hx::Val( removeLogListener_dyn() ); }
		if (HX_FIELD_EQ(inName,"requireApiVersion") ) { return ::hx::Val( requireApiVersion_dyn() ); }
		if (HX_FIELD_EQ(inName,"objectSetPosition") ) { return ::hx::Val( objectSetPosition_dyn() ); }
		if (HX_FIELD_EQ(inName,"getCurrentSceneId") ) { return ::hx::Val( getCurrentSceneId_dyn() ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"materializeOrdered") ) { return ::hx::Val( materializeOrdered_dyn() ); }
		if (HX_FIELD_EQ(inName,"requestSceneSwitch") ) { return ::hx::Val( requestSceneSwitch_dyn() ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"removeEventListener") ) { return ::hx::Val( removeEventListener_dyn() ); }
		if (HX_FIELD_EQ(inName,"resourceLoadTexture") ) { return ::hx::Val( resourceLoadTexture_dyn() ); }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"nextLogSequenceValue") ) { return ::hx::Val( nextLogSequenceValue ); }
		if (HX_FIELD_EQ(inName,"lastDeniedPermission") ) { return ::hx::Val( lastDeniedPermission ); }
		if (HX_FIELD_EQ(inName,"notePermissionDenied") ) { return ::hx::Val( notePermissionDenied_dyn() ); }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"permissionDeniedCount") ) { return ::hx::Val( permissionDeniedCount ); }
		if (HX_FIELD_EQ(inName,"totalResourceRefCount") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_totalResourceRefCount() ); }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"nextEventSequenceValue") ) { return ::hx::Val( nextEventSequenceValue ); }
		break;
	case 23:
		if (HX_FIELD_EQ(inName,"resetDefaultPermissions") ) { return ::hx::Val( resetDefaultPermissions_dyn() ); }
		break;
	case 25:
		if (HX_FIELD_EQ(inName,"get_totalResourceRefCount") ) { return ::hx::Val( get_totalResourceRefCount_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val G2EGameplayContext_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"id") ) { id=inValue.Cast< ::String >(); return inValue; }
		break;
	case 3:
		if (HX_FIELD_EQ(inName,"api") ) { api=inValue.Cast<  ::gge::script::api::G2EGameplayApi >(); return inValue; }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"data") ) { data=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"onLog") ) { onLog=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"version") ) { version=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"logHead") ) { logHead=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"onEvent") ) { onEvent=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"logItems") ) { logItems=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"eventHead") ) { eventHead=inValue.Cast< int >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"apiVersion") ) { apiVersion=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"eventItems") ) { eventItems=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cachedLogs") ) { cachedLogs=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"displayName") ) { displayName=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"permissions") ) { permissions=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"cachedEvents") ) { cachedEvents=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		if (HX_FIELD_EQ(inName,"logListeners") ) { logListeners=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		if (HX_FIELD_EQ(inName,"capabilities") ) { capabilities=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		if (HX_FIELD_EQ(inName,"resourceRefs") ) { resourceRefs=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"eventListeners") ) { eventListeners=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"lastDeniedAction") ) { lastDeniedAction=inValue.Cast< ::String >(); return inValue; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"nextLogSequenceValue") ) { nextLogSequenceValue=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"lastDeniedPermission") ) { lastDeniedPermission=inValue.Cast< ::String >(); return inValue; }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"permissionDeniedCount") ) { permissionDeniedCount=inValue.Cast< int >(); return inValue; }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"nextEventSequenceValue") ) { nextEventSequenceValue=inValue.Cast< int >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void G2EGameplayContext_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("id",db,5b,00,00));
	outFields->push(HX_("displayName",ad,11,f2,30));
	outFields->push(HX_("version",18,e7,f1,7c));
	outFields->push(HX_("apiVersion",9e,39,c9,e5));
	outFields->push(HX_("logItems",dc,e8,12,ad));
	outFields->push(HX_("eventItems",86,b5,67,3e));
	outFields->push(HX_("logHead",c4,3b,d5,6a));
	outFields->push(HX_("eventHead",5a,32,18,f4));
	outFields->push(HX_("cachedLogs",71,c4,2d,76));
	outFields->push(HX_("cachedEvents",9b,38,75,ea));
	outFields->push(HX_("nextLogSequenceValue",5f,b5,ac,5c));
	outFields->push(HX_("nextEventSequenceValue",c9,66,27,b8));
	outFields->push(HX_("logs",6f,9f,b7,47));
	outFields->push(HX_("events",19,4f,6a,96));
	outFields->push(HX_("data",2a,56,63,42));
	outFields->push(HX_("logListeners",5b,40,8a,90));
	outFields->push(HX_("eventListeners",05,aa,53,fc));
	outFields->push(HX_("api",9a,fc,49,00));
	outFields->push(HX_("permissionDeniedCount",a5,f4,a6,1d));
	outFields->push(HX_("lastDeniedPermission",c0,70,2f,ec));
	outFields->push(HX_("lastDeniedAction",e7,4e,7f,18));
	outFields->push(HX_("capabilities",36,4e,93,33));
	outFields->push(HX_("permissions",84,7c,d4,0e));
	outFields->push(HX_("resourceRefs",ae,57,0a,93));
	outFields->push(HX_("totalResourceRefCount",4e,bd,a6,14));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo G2EGameplayContext_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(G2EGameplayContext_obj,id),HX_("id",db,5b,00,00)},
	{::hx::fsString,(int)offsetof(G2EGameplayContext_obj,displayName),HX_("displayName",ad,11,f2,30)},
	{::hx::fsString,(int)offsetof(G2EGameplayContext_obj,version),HX_("version",18,e7,f1,7c)},
	{::hx::fsString,(int)offsetof(G2EGameplayContext_obj,apiVersion),HX_("apiVersion",9e,39,c9,e5)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(G2EGameplayContext_obj,logItems),HX_("logItems",dc,e8,12,ad)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(G2EGameplayContext_obj,eventItems),HX_("eventItems",86,b5,67,3e)},
	{::hx::fsInt,(int)offsetof(G2EGameplayContext_obj,logHead),HX_("logHead",c4,3b,d5,6a)},
	{::hx::fsInt,(int)offsetof(G2EGameplayContext_obj,eventHead),HX_("eventHead",5a,32,18,f4)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(G2EGameplayContext_obj,cachedLogs),HX_("cachedLogs",71,c4,2d,76)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(G2EGameplayContext_obj,cachedEvents),HX_("cachedEvents",9b,38,75,ea)},
	{::hx::fsInt,(int)offsetof(G2EGameplayContext_obj,nextLogSequenceValue),HX_("nextLogSequenceValue",5f,b5,ac,5c)},
	{::hx::fsInt,(int)offsetof(G2EGameplayContext_obj,nextEventSequenceValue),HX_("nextEventSequenceValue",c9,66,27,b8)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(G2EGameplayContext_obj,data),HX_("data",2a,56,63,42)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(G2EGameplayContext_obj,onLog),HX_("onLog",a5,e8,69,32)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(G2EGameplayContext_obj,onEvent),HX_("onEvent",7b,66,02,0c)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(G2EGameplayContext_obj,logListeners),HX_("logListeners",5b,40,8a,90)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(G2EGameplayContext_obj,eventListeners),HX_("eventListeners",05,aa,53,fc)},
	{::hx::fsObject /*  ::gge::script::api::G2EGameplayApi */ ,(int)offsetof(G2EGameplayContext_obj,api),HX_("api",9a,fc,49,00)},
	{::hx::fsInt,(int)offsetof(G2EGameplayContext_obj,permissionDeniedCount),HX_("permissionDeniedCount",a5,f4,a6,1d)},
	{::hx::fsString,(int)offsetof(G2EGameplayContext_obj,lastDeniedPermission),HX_("lastDeniedPermission",c0,70,2f,ec)},
	{::hx::fsString,(int)offsetof(G2EGameplayContext_obj,lastDeniedAction),HX_("lastDeniedAction",e7,4e,7f,18)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(G2EGameplayContext_obj,capabilities),HX_("capabilities",36,4e,93,33)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(G2EGameplayContext_obj,permissions),HX_("permissions",84,7c,d4,0e)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(G2EGameplayContext_obj,resourceRefs),HX_("resourceRefs",ae,57,0a,93)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *G2EGameplayContext_obj_sStaticStorageInfo = 0;
#endif

static ::String G2EGameplayContext_obj_sMemberFields[] = {
	HX_("id",db,5b,00,00),
	HX_("displayName",ad,11,f2,30),
	HX_("version",18,e7,f1,7c),
	HX_("apiVersion",9e,39,c9,e5),
	HX_("logItems",dc,e8,12,ad),
	HX_("eventItems",86,b5,67,3e),
	HX_("logHead",c4,3b,d5,6a),
	HX_("eventHead",5a,32,18,f4),
	HX_("cachedLogs",71,c4,2d,76),
	HX_("cachedEvents",9b,38,75,ea),
	HX_("nextLogSequenceValue",5f,b5,ac,5c),
	HX_("nextEventSequenceValue",c9,66,27,b8),
	HX_("get_logs",f8,5a,72,c7),
	HX_("get_events",e2,be,f1,86),
	HX_("materializeOrdered",e0,be,00,48),
	HX_("appendRing",aa,62,b6,59),
	HX_("data",2a,56,63,42),
	HX_("onLog",a5,e8,69,32),
	HX_("onEvent",7b,66,02,0c),
	HX_("logListeners",5b,40,8a,90),
	HX_("eventListeners",05,aa,53,fc),
	HX_("addLogListener",77,3c,fb,44),
	HX_("removeLogListener",34,cf,74,69),
	HX_("addEventListener",cd,0b,64,f1),
	HX_("removeEventListener",ca,87,75,55),
	HX_("api",9a,fc,49,00),
	HX_("permissionDeniedCount",a5,f4,a6,1d),
	HX_("lastDeniedPermission",c0,70,2f,ec),
	HX_("lastDeniedAction",e7,4e,7f,18),
	HX_("capabilities",36,4e,93,33),
	HX_("permissions",84,7c,d4,0e),
	HX_("resourceRefs",ae,57,0a,93),
	HX_("resetDefaultPermissions",f2,ee,97,8a),
	HX_("grantPermission",cb,1d,e5,b1),
	HX_("revokePermission",f5,c6,55,c4),
	HX_("setPermission",51,af,46,a7),
	HX_("clearPermissions",f7,a3,5e,58),
	HX_("hasPermission",09,29,25,20),
	HX_("listPermissions",c6,b8,7b,c6),
	HX_("notePermissionDenied",dc,3b,9d,a7),
	HX_("checkPermission",f7,d7,27,7f),
	HX_("getNativeApi",cd,5f,9e,66),
	HX_("getEngineName",63,4b,bb,45),
	HX_("getEngineVersion",00,cd,40,66),
	HX_("getApiVersion",d4,95,3b,42),
	HX_("setApiVersion",e0,77,41,87),
	HX_("isApiCompatible",44,aa,be,12),
	HX_("requireApiVersion",63,35,49,3a),
	HX_("log",84,54,52,00),
	HX_("recordLog",73,46,d3,dc),
	HX_("clearLogs",9c,87,78,bb),
	HX_("clearEvents",86,5c,57,2a),
	HX_("clearSessionLogs",58,6d,80,77),
	HX_("emit",53,9e,15,43),
	HX_("recordEvent",c9,53,d9,29),
	HX_("setValue",6f,e8,ec,3f),
	HX_("getValue",fb,8e,8f,91),
	HX_("hasValue",b7,c9,10,be),
	HX_("removeValue",8d,5c,ec,2f),
	HX_("clearValues",4f,11,a4,e3),
	HX_("addCapability",59,bd,01,68),
	HX_("hasCapability",d2,2b,0f,18),
	HX_("removeCapability",3c,91,61,b7),
	HX_("listCapabilities",b4,cb,40,2e),
	HX_("objectExists",fb,29,ea,99),
	HX_("objectGetX",61,79,9a,c6),
	HX_("objectGetY",62,79,9a,c6),
	HX_("objectGetWidth",6f,57,f6,23),
	HX_("objectGetHeight",5e,a2,e5,09),
	HX_("objectSetPosition",ec,0d,76,2a),
	HX_("objectSetSize",84,70,98,00),
	HX_("objectSetActive",49,c8,30,01),
	HX_("objectSetVisible",8f,a4,6f,45),
	HX_("objectDestroy",fb,bb,46,13),
	HX_("resourceExists",4a,7d,07,ec),
	HX_("resourceAcquire",a8,6c,30,2b),
	HX_("resourceRelease",99,a6,39,cf),
	HX_("resourceRefCount",6a,c5,b6,92),
	HX_("get_totalResourceRefCount",a5,77,a4,1a),
	HX_("resourceLoadTexture",27,79,80,b8),
	HX_("getCurrentSceneId",44,28,fc,33),
	HX_("requestSceneSwitch",51,85,66,20),
	HX_("isKeyDown",d7,e6,45,a0),
	HX_("isKeyPressed",4d,9b,8d,7a),
	HX_("isKeyReleased",b2,55,30,c8),
	HX_("isMouseDown",dd,67,43,cd),
	HX_("isMousePressed",07,02,2e,12),
	HX_("isMouseReleased",b8,d1,e9,dc),
	HX_("getMouseX",c9,d3,64,48),
	HX_("getMouseY",ca,d3,64,48),
	HX_("isActionPressed",42,8b,dd,06),
	::String(null()) };

::hx::Class G2EGameplayContext_obj::__mClass;

void G2EGameplayContext_obj::__register()
{
	G2EGameplayContext_obj _hx_dummy;
	G2EGameplayContext_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.script.api.G2EGameplayContext",5d,24,aa,3b);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(G2EGameplayContext_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< G2EGameplayContext_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = G2EGameplayContext_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = G2EGameplayContext_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace script
} // end namespace api
