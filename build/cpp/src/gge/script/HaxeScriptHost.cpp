// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_gge_script_HaxeScriptHost
#include <gge/script/HaxeScriptHost.h>
#endif
#ifndef INCLUDED_gge_script_HaxeScriptPermissionException
#include <gge/script/HaxeScriptPermissionException.h>
#endif
#ifndef INCLUDED_gge_script_api_G2EGameplayApi
#include <gge/script/api/G2EGameplayApi.h>
#endif
#ifndef INCLUDED_gge_script_api_G2EGameplayContext
#include <gge/script/api/G2EGameplayContext.h>
#endif
#ifndef INCLUDED_gge_script_api_G2EGameplayInputFacade
#include <gge/script/api/G2EGameplayInputFacade.h>
#endif
#ifndef INCLUDED_gge_script_api_G2EGameplayObjectFacade
#include <gge/script/api/G2EGameplayObjectFacade.h>
#endif
#ifndef INCLUDED_gge_script_api_G2EGameplayResourceFacade
#include <gge/script/api/G2EGameplayResourceFacade.h>
#endif
#ifndef INCLUDED_gge_script_api_G2EGameplaySceneFacade
#include <gge/script/api/G2EGameplaySceneFacade.h>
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

HX_DEFINE_STACK_FRAME(_hx_pos_69576ace6cca853b_154_new,"gge.script.HaxeScriptHost","new",0xd4b1ef85,"gge.script.HaxeScriptHost.new","gge/script/HaxeScriptHost.hx",154,0x6140516b)
HX_DEFINE_STACK_FRAME(_hx_pos_69576ace6cca853b_159_new,"gge.script.HaxeScriptHost","new",0xd4b1ef85,"gge.script.HaxeScriptHost.new","gge/script/HaxeScriptHost.hx",159,0x6140516b)
HX_DEFINE_STACK_FRAME(_hx_pos_69576ace6cca853b_111_new,"gge.script.HaxeScriptHost","new",0xd4b1ef85,"gge.script.HaxeScriptHost.new","gge/script/HaxeScriptHost.hx",111,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_124_get_permissionDeniedCount,"gge.script.HaxeScriptHost","get_permissionDeniedCount",0x5c2911e1,"gge.script.HaxeScriptHost.get_permissionDeniedCount","gge/script/HaxeScriptHost.hx",124,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_128_get_lastDeniedPermission,"gge.script.HaxeScriptHost","get_lastDeniedPermission",0x83ffcf04,"gge.script.HaxeScriptHost.get_lastDeniedPermission","gge/script/HaxeScriptHost.hx",128,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_131___default_onLog,"gge.script.HaxeScriptHost","__default_onLog",0xc94a8aec,"gge.script.HaxeScriptHost.__default_onLog","gge/script/HaxeScriptHost.hx",131,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_132___default_onEvent,"gge.script.HaxeScriptHost","__default_onEvent",0x96056882,"gge.script.HaxeScriptHost.__default_onEvent","gge/script/HaxeScriptHost.hx",132,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_168_detachSharedListeners,"gge.script.HaxeScriptHost","detachSharedListeners",0xd5e9d66c,"gge.script.HaxeScriptHost.detachSharedListeners","gge/script/HaxeScriptHost.hx",168,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_192_get_logs,"gge.script.HaxeScriptHost","get_logs",0x39b835b3,"gge.script.HaxeScriptHost.get_logs","gge/script/HaxeScriptHost.hx",192,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_202_get_events,"gge.script.HaxeScriptHost","get_events",0x7a6ffe5d,"gge.script.HaxeScriptHost.get_events","gge/script/HaxeScriptHost.hx",202,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_212_get_data,"gge.script.HaxeScriptHost","get_data",0x3463ec6e,"gge.script.HaxeScriptHost.get_data","gge/script/HaxeScriptHost.hx",212,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_222_get_apiVersion,"gge.script.HaxeScriptHost","get_apiVersion",0xf711dae2,"gge.script.HaxeScriptHost.get_apiVersion","gge/script/HaxeScriptHost.hx",222,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_226_getApiVersion,"gge.script.HaxeScriptHost","getApiVersion",0x073bf539,"gge.script.HaxeScriptHost.getApiVersion","gge/script/HaxeScriptHost.hx",226,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_230_isApiCompatible,"gge.script.HaxeScriptHost","isApiCompatible",0x60216ce9,"gge.script.HaxeScriptHost.isApiCompatible","gge/script/HaxeScriptHost.hx",230,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_234_requireApiVersion,"gge.script.HaxeScriptHost","requireApiVersion",0xb7ddab48,"gge.script.HaxeScriptHost.requireApiVersion","gge/script/HaxeScriptHost.hx",234,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_237_setApiVersion,"gge.script.HaxeScriptHost","setApiVersion",0x4c41d745,"gge.script.HaxeScriptHost.setApiVersion","gge/script/HaxeScriptHost.hx",237,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_244_resetDefaultPermissions,"gge.script.HaxeScriptHost","resetDefaultPermissions",0xf1255e97,"gge.script.HaxeScriptHost.resetDefaultPermissions","gge/script/HaxeScriptHost.hx",244,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_249_grantPermission,"gge.script.HaxeScriptHost","grantPermission",0xff47e070,"gge.script.HaxeScriptHost.grantPermission","gge/script/HaxeScriptHost.hx",249,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_254_revokePermission,"gge.script.HaxeScriptHost","revokePermission",0x2d5d54b0,"gge.script.HaxeScriptHost.revokePermission","gge/script/HaxeScriptHost.hx",254,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_259_setPermission,"gge.script.HaxeScriptHost","setPermission",0x6c470eb6,"gge.script.HaxeScriptHost.setPermission","gge/script/HaxeScriptHost.hx",259,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_264_clearPermissions,"gge.script.HaxeScriptHost","clearPermissions",0xc16631b2,"gge.script.HaxeScriptHost.clearPermissions","gge/script/HaxeScriptHost.hx",264,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_270_hasPermission,"gge.script.HaxeScriptHost","hasPermission",0xe525886e,"gge.script.HaxeScriptHost.hasPermission","gge/script/HaxeScriptHost.hx",270,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_274_listPermissions,"gge.script.HaxeScriptHost","listPermissions",0x13de7b6b,"gge.script.HaxeScriptHost.listPermissions","gge/script/HaxeScriptHost.hx",274,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_277_requirePermission,"gge.script.HaxeScriptHost","requirePermission",0xd7e2e2b9,"gge.script.HaxeScriptHost.requirePermission","gge/script/HaxeScriptHost.hx",277,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_290_log,"gge.script.HaxeScriptHost","log",0xd4b073a9,"gge.script.HaxeScriptHost.log","gge/script/HaxeScriptHost.hx",290,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_299_trace,"gge.script.HaxeScriptHost","trace",0x559f80ea,"gge.script.HaxeScriptHost.trace","gge/script/HaxeScriptHost.hx",299,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_304_info,"gge.script.HaxeScriptHost","info",0x43b859a9,"gge.script.HaxeScriptHost.info","gge/script/HaxeScriptHost.hx",304,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_309_debug,"gge.script.HaxeScriptHost","debug",0x169f44b8,"gge.script.HaxeScriptHost.debug","gge/script/HaxeScriptHost.hx",309,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_314_warn,"gge.script.HaxeScriptHost","warn",0x4cef8381,"gge.script.HaxeScriptHost.warn","gge/script/HaxeScriptHost.hx",314,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_319_error,"gge.script.HaxeScriptHost","error",0xb2a9be2d,"gge.script.HaxeScriptHost.error","gge/script/HaxeScriptHost.hx",319,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_324_fatal,"gge.script.HaxeScriptHost","fatal",0x3ad52a69,"gge.script.HaxeScriptHost.fatal","gge/script/HaxeScriptHost.hx",324,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_329_clearSessionLogs,"gge.script.HaxeScriptHost","clearSessionLogs",0xe087fb13,"gge.script.HaxeScriptHost.clearSessionLogs","gge/script/HaxeScriptHost.hx",329,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_336_emit,"gge.script.HaxeScriptHost","emit",0x4112bf8e,"gge.script.HaxeScriptHost.emit","gge/script/HaxeScriptHost.hx",336,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_342_setValue,"gge.script.HaxeScriptHost","setValue",0xb232c32a,"gge.script.HaxeScriptHost.setValue","gge/script/HaxeScriptHost.hx",342,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_348_getValue,"gge.script.HaxeScriptHost","getValue",0x03d569b6,"gge.script.HaxeScriptHost.getValue","gge/script/HaxeScriptHost.hx",348,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_353_hasValue,"gge.script.HaxeScriptHost","hasValue",0x3056a472,"gge.script.HaxeScriptHost.hasValue","gge/script/HaxeScriptHost.hx",353,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_358_removeValue,"gge.script.HaxeScriptHost","removeValue",0x4ae5a8b2,"gge.script.HaxeScriptHost.removeValue","gge/script/HaxeScriptHost.hx",358,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_363_clearValues,"gge.script.HaxeScriptHost","clearValues",0xfe9d5d74,"gge.script.HaxeScriptHost.clearValues","gge/script/HaxeScriptHost.hx",363,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_370_set,"gge.script.HaxeScriptHost","set",0xd4b5bac7,"gge.script.HaxeScriptHost.set","gge/script/HaxeScriptHost.hx",370,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_374_get,"gge.script.HaxeScriptHost","get",0xd4ac9fbb,"gge.script.HaxeScriptHost.get","gge/script/HaxeScriptHost.hx",374,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_378_has,"gge.script.HaxeScriptHost","has",0xd4ad5e7f,"gge.script.HaxeScriptHost.has","gge/script/HaxeScriptHost.hx",378,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_382_remove,"gge.script.HaxeScriptHost","remove",0x54fcc23f,"gge.script.HaxeScriptHost.remove","gge/script/HaxeScriptHost.hx",382,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_386_clear,"gge.script.HaxeScriptHost","clear",0x87db63f2,"gge.script.HaxeScriptHost.clear","gge/script/HaxeScriptHost.hx",386,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_391_get_valueCount,"gge.script.HaxeScriptHost","get_valueCount",0x03483ce2,"gge.script.HaxeScriptHost.get_valueCount","gge/script/HaxeScriptHost.hx",391,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_396_addCapability,"gge.script.HaxeScriptHost","addCapability",0x2d021cbe,"gge.script.HaxeScriptHost.addCapability","gge/script/HaxeScriptHost.hx",396,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_401_hasCapability,"gge.script.HaxeScriptHost","hasCapability",0xdd0f8b37,"gge.script.HaxeScriptHost.hasCapability","gge/script/HaxeScriptHost.hx",401,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_406_removeCapability,"gge.script.HaxeScriptHost","removeCapability",0x20691ef7,"gge.script.HaxeScriptHost.removeCapability","gge/script/HaxeScriptHost.hx",406,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_411_listCapabilities,"gge.script.HaxeScriptHost","listCapabilities",0x9748596f,"gge.script.HaxeScriptHost.listCapabilities","gge/script/HaxeScriptHost.hx",411,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_417_getEngineName,"gge.script.HaxeScriptHost","getEngineName",0x0abbaac8,"gge.script.HaxeScriptHost.getEngineName","gge/script/HaxeScriptHost.hx",417,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_421_getEngineVersion,"gge.script.HaxeScriptHost","getEngineVersion",0xcf485abb,"gge.script.HaxeScriptHost.getEngineVersion","gge/script/HaxeScriptHost.hx",421,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_428_get_objects,"gge.script.HaxeScriptHost","get_objects",0x23431510,"gge.script.HaxeScriptHost.get_objects","gge/script/HaxeScriptHost.hx",428,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_436_get_resources,"gge.script.HaxeScriptHost","get_resources",0xc0150b21,"gge.script.HaxeScriptHost.get_resources","gge/script/HaxeScriptHost.hx",436,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_444_get_scenes,"gge.script.HaxeScriptHost","get_scenes",0x22d1f8eb,"gge.script.HaxeScriptHost.get_scenes","gge/script/HaxeScriptHost.hx",444,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_452_get_input,"gge.script.HaxeScriptHost","get_input",0x8ca0a946,"gge.script.HaxeScriptHost.get_input","gge/script/HaxeScriptHost.hx",452,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_458_guardPermission,"gge.script.HaxeScriptHost","guardPermission",0x4066dcf9,"gge.script.HaxeScriptHost.guardPermission","gge/script/HaxeScriptHost.hx",458,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_180_enterScriptExecution,"gge.script.HaxeScriptHost","enterScriptExecution",0xdc47c110,"gge.script.HaxeScriptHost.enterScriptExecution","gge/script/HaxeScriptHost.hx",180,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_184_exitScriptExecution,"gge.script.HaxeScriptHost","exitScriptExecution",0x6ca55fb4,"gge.script.HaxeScriptHost.exitScriptExecution","gge/script/HaxeScriptHost.hx",184,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_69576ace6cca853b_142_boot,"gge.script.HaxeScriptHost","boot",0x3f18a56d,"gge.script.HaxeScriptHost.boot","gge/script/HaxeScriptHost.hx",142,0x6140516b)
namespace gge{
namespace script{

void HaxeScriptHost_obj::__construct(::String id,::String displayName,::String version,::String apiVersion, ::gge::script::api::G2EGameplayApi gameplayApi){
            		HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_0, ::gge::script::HaxeScriptHost,_gthis) HXARGC(2)
            		void _hx_run(int level,::String message){
            			HX_GC_STACKFRAME(&_hx_pos_69576ace6cca853b_154_new)
HXLINE( 154)			try {
            				HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 155)				_gthis->onLog(::gge::script::api::_G2ELogLevel::G2ELogLevel_Impl__obj::toName(level),message);
            			} catch( ::Dynamic _hx_e) {
            				if (_hx_e.IsClass<  ::Dynamic >() ){
            					HX_STACK_BEGIN_CATCH
            					 ::Dynamic _g = _hx_e;
            				}
            				else {
            					HX_STACK_DO_THROW(_hx_e);
            				}
            			}
            		}
            		HX_END_LOCAL_FUNC2((void))

            		HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_1, ::gge::script::HaxeScriptHost,_gthis) HXARGC(2)
            		void _hx_run(::String name,::String payload){
            			HX_GC_STACKFRAME(&_hx_pos_69576ace6cca853b_159_new)
HXLINE( 159)			try {
            				HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 160)				_gthis->onEvent(name,payload);
            			} catch( ::Dynamic _hx_e) {
            				if (_hx_e.IsClass<  ::Dynamic >() ){
            					HX_STACK_BEGIN_CATCH
            					 ::Dynamic _g = _hx_e;
            				}
            				else {
            					HX_STACK_DO_THROW(_hx_e);
            				}
            			}
            		}
            		HX_END_LOCAL_FUNC2((void))

            	HX_GC_STACKFRAME(&_hx_pos_69576ace6cca853b_111_new)
HXLINE( 139)		this->sharedEventListener = null();
HXLINE( 138)		this->sharedLogListener = null();
HXLINE( 137)		this->inputFacade = null();
HXLINE( 136)		this->scenesFacade = null();
HXLINE( 135)		this->resourcesFacade = null();
HXLINE( 134)		this->objectsFacade = null();
HXLINE( 145)		 ::gge::script::HaxeScriptHost _gthis = ::hx::ObjectPtr<OBJ_>(this);
HXLINE( 146)		::String _hx_tmp;
HXDLIN( 146)		if (::hx::IsNull( id )) {
HXLINE( 146)			_hx_tmp = HX_("",00,00,00,00);
            		}
            		else {
HXLINE( 146)			_hx_tmp = id;
            		}
HXDLIN( 146)		this->id = _hx_tmp;
HXLINE( 147)		::String _hx_tmp1;
HXDLIN( 147)		bool _hx_tmp2;
HXDLIN( 147)		if (::hx::IsNotNull( displayName )) {
HXLINE( 147)			_hx_tmp2 = (displayName.length == 0);
            		}
            		else {
HXLINE( 147)			_hx_tmp2 = true;
            		}
HXDLIN( 147)		if (_hx_tmp2) {
HXLINE( 147)			_hx_tmp1 = this->id;
            		}
            		else {
HXLINE( 147)			_hx_tmp1 = displayName;
            		}
HXDLIN( 147)		this->displayName = _hx_tmp1;
HXLINE( 148)		::String _hx_tmp3;
HXDLIN( 148)		bool _hx_tmp4;
HXDLIN( 148)		if (::hx::IsNotNull( version )) {
HXLINE( 148)			_hx_tmp4 = (version.length == 0);
            		}
            		else {
HXLINE( 148)			_hx_tmp4 = true;
            		}
HXDLIN( 148)		if (_hx_tmp4) {
HXLINE( 148)			_hx_tmp3 = HX_("1.0.0",b5,d1,2e,55);
            		}
            		else {
HXLINE( 148)			_hx_tmp3 = version;
            		}
HXDLIN( 148)		this->version = _hx_tmp3;
HXLINE( 149)		 ::gge::script::api::G2EGameplayApi _hx_tmp5;
HXDLIN( 149)		if (::hx::IsNotNull( gameplayApi )) {
HXLINE( 149)			_hx_tmp5 = gameplayApi;
            		}
            		else {
HXLINE( 149)			_hx_tmp5 =  ::gge::script::api::G2EGameplayApi_obj::__alloc( HX_CTX ,null(),null());
            		}
HXDLIN( 149)		this->gameplayApi = _hx_tmp5;
HXLINE( 151)		this->gameplayContext = this->gameplayApi->ensureContext(this->id,this->displayName,this->version,apiVersion);
HXLINE( 153)		this->sharedLogListener =  ::Dynamic(new _hx_Closure_0(_gthis));
HXLINE( 158)		this->sharedEventListener =  ::Dynamic(new _hx_Closure_1(_gthis));
HXLINE( 163)		this->gameplayContext->addLogListener(this->sharedLogListener);
HXLINE( 164)		this->gameplayContext->addEventListener(this->sharedEventListener);
            	}

Dynamic HaxeScriptHost_obj::__CreateEmpty() { return new HaxeScriptHost_obj; }

void *HaxeScriptHost_obj::_hx_vtable = 0;

Dynamic HaxeScriptHost_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< HaxeScriptHost_obj > _hx_result = new HaxeScriptHost_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3],inArgs[4]);
	return _hx_result;
}

bool HaxeScriptHost_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x149eab09;
}

int HaxeScriptHost_obj::get_permissionDeniedCount(){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_124_get_permissionDeniedCount)
HXDLIN( 124)		return this->gameplayContext->permissionDeniedCount;
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptHost_obj,get_permissionDeniedCount,return )

::String HaxeScriptHost_obj::get_lastDeniedPermission(){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_128_get_lastDeniedPermission)
HXDLIN( 128)		return this->gameplayContext->lastDeniedPermission;
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptHost_obj,get_lastDeniedPermission,return )

HX_BEGIN_DEFAULT_FUNC(__default_onLog,HaxeScriptHost_obj)
void _hx_run(::String level,::String message){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_131___default_onLog)
            	}
HX_END_LOCAL_FUNC2((void))
HX_END_DEFAULT_FUNC

HX_BEGIN_DEFAULT_FUNC(__default_onEvent,HaxeScriptHost_obj)
void _hx_run(::String name,::String payload){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_132___default_onEvent)
            	}
HX_END_LOCAL_FUNC2((void))
HX_END_DEFAULT_FUNC

void HaxeScriptHost_obj::detachSharedListeners(){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_168_detachSharedListeners)
HXLINE( 169)		if (::hx::IsNotNull( this->sharedLogListener )) {
HXLINE( 170)			this->gameplayContext->removeLogListener(this->sharedLogListener);
HXLINE( 171)			this->sharedLogListener = null();
            		}
HXLINE( 173)		if (::hx::IsNotNull( this->sharedEventListener )) {
HXLINE( 174)			this->gameplayContext->removeEventListener(this->sharedEventListener);
HXLINE( 175)			this->sharedEventListener = null();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptHost_obj,detachSharedListeners,(void))

::Array< ::Dynamic> HaxeScriptHost_obj::get_logs(){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_192_get_logs)
HXLINE( 193)		::Array< ::Dynamic> result = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 194)		{
HXLINE( 194)			int _g = 0;
HXDLIN( 194)			::Array< ::Dynamic> _g1 = this->gameplayContext->get_logs();
HXDLIN( 194)			while((_g < _g1->length)){
HXLINE( 194)				 ::Dynamic entry = _g1->__get(_g);
HXDLIN( 194)				_g = (_g + 1);
HXLINE( 195)				result->push( ::Dynamic(::hx::Anon_obj::Create(3)
            					->setFixed(0,HX_("message",c7,35,11,9a), ::Dynamic(entry->__Field(HX_("message",c7,35,11,9a),::hx::paccDynamic)))
            					->setFixed(1,HX_("sequence",41,1e,ed,e8), ::Dynamic(entry->__Field(HX_("sequence",41,1e,ed,e8),::hx::paccDynamic)))
            					->setFixed(2,HX_("level",84,15,63,72),::gge::script::api::_G2ELogLevel::G2ELogLevel_Impl__obj::toName(( (int)(entry->__Field(HX_("level",84,15,63,72),::hx::paccDynamic)) )))));
            			}
            		}
HXLINE( 197)		return result;
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptHost_obj,get_logs,return )

::Array< ::Dynamic> HaxeScriptHost_obj::get_events(){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_202_get_events)
HXLINE( 203)		::Array< ::Dynamic> result = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 204)		{
HXLINE( 204)			int _g = 0;
HXDLIN( 204)			::Array< ::Dynamic> _g1 = this->gameplayContext->get_events();
HXDLIN( 204)			while((_g < _g1->length)){
HXLINE( 204)				 ::Dynamic event = _g1->__get(_g);
HXDLIN( 204)				_g = (_g + 1);
HXLINE( 205)				result->push( ::Dynamic(::hx::Anon_obj::Create(3)
            					->setFixed(0,HX_("sequence",41,1e,ed,e8), ::Dynamic(event->__Field(HX_("sequence",41,1e,ed,e8),::hx::paccDynamic)))
            					->setFixed(1,HX_("payload",8e,bf,35,ed), ::Dynamic(event->__Field(HX_("payload",8e,bf,35,ed),::hx::paccDynamic)))
            					->setFixed(2,HX_("name",4b,72,ff,48), ::Dynamic(event->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)))));
            			}
            		}
HXLINE( 207)		return result;
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptHost_obj,get_events,return )

 ::haxe::ds::StringMap HaxeScriptHost_obj::get_data(){
            	HX_GC_STACKFRAME(&_hx_pos_69576ace6cca853b_212_get_data)
HXLINE( 213)		 ::haxe::ds::StringMap result =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE( 214)		{
HXLINE( 214)			::Dynamic this1 = this->gameplayContext->data;
HXDLIN( 214)			 ::Dynamic _g_keys = ::haxe::IMap_obj::keys(this1);
HXDLIN( 214)			while(( (bool)(_g_keys->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE( 214)				::String key = ( (::String)(_g_keys->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) );
HXDLIN( 214)				result->set(key,::haxe::IMap_obj::get(this1,key));
            			}
            		}
HXLINE( 215)		return result;
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptHost_obj,get_data,return )

::String HaxeScriptHost_obj::get_apiVersion(){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_222_get_apiVersion)
HXDLIN( 222)		return this->gameplayContext->apiVersion;
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptHost_obj,get_apiVersion,return )

::String HaxeScriptHost_obj::getApiVersion(){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_226_getApiVersion)
HXDLIN( 226)		return this->gameplayContext->getApiVersion();
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptHost_obj,getApiVersion,return )

bool HaxeScriptHost_obj::isApiCompatible(::String required){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_230_isApiCompatible)
HXDLIN( 230)		return this->gameplayContext->isApiCompatible(required);
            	}


HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptHost_obj,isApiCompatible,return )

bool HaxeScriptHost_obj::requireApiVersion(::String required){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_234_requireApiVersion)
HXDLIN( 234)		return this->gameplayContext->requireApiVersion(required);
            	}


HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptHost_obj,requireApiVersion,return )

bool HaxeScriptHost_obj::setApiVersion(::String version){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_237_setApiVersion)
HXLINE( 238)		this->guardPermission(HX_("permission.admin",f0,6b,30,3e),HX_("host.setApiVersion",5a,68,5e,bf));
HXLINE( 239)		return this->gameplayContext->setApiVersion(version);
            	}


HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptHost_obj,setApiVersion,return )

void HaxeScriptHost_obj::resetDefaultPermissions(){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_244_resetDefaultPermissions)
HXLINE( 245)		this->guardPermission(HX_("permission.admin",f0,6b,30,3e),HX_("host.resetDefaultPermissions",ec,fb,3f,6c));
HXLINE( 246)		this->gameplayContext->resetDefaultPermissions();
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptHost_obj,resetDefaultPermissions,(void))

bool HaxeScriptHost_obj::grantPermission(::String name){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_249_grantPermission)
HXLINE( 250)		this->guardPermission(HX_("permission.admin",f0,6b,30,3e),HX_("host.grantPermission",c5,a0,7a,df));
HXLINE( 251)		return this->gameplayContext->grantPermission(name);
            	}


HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptHost_obj,grantPermission,return )

bool HaxeScriptHost_obj::revokePermission(::String name){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_254_revokePermission)
HXLINE( 255)		this->guardPermission(HX_("permission.admin",f0,6b,30,3e),HX_("host.revokePermission",bb,de,92,79));
HXLINE( 256)		return this->gameplayContext->revokePermission(name);
            	}


HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptHost_obj,revokePermission,return )

bool HaxeScriptHost_obj::setPermission(::String name,bool allowed){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_259_setPermission)
HXLINE( 260)		this->guardPermission(HX_("permission.admin",f0,6b,30,3e),HX_("host.setPermission",cb,9f,63,df));
HXLINE( 261)		return this->gameplayContext->setPermission(name,allowed);
            	}


HX_DEFINE_DYNAMIC_FUNC2(HaxeScriptHost_obj,setPermission,return )

void HaxeScriptHost_obj::clearPermissions(){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_264_clearPermissions)
HXLINE( 265)		this->guardPermission(HX_("permission.admin",f0,6b,30,3e),HX_("host.clearPermissions",bd,bb,9b,0d));
HXLINE( 266)		this->gameplayContext->clearPermissions();
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptHost_obj,clearPermissions,(void))

bool HaxeScriptHost_obj::hasPermission(::String name){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_270_hasPermission)
HXDLIN( 270)		return this->gameplayContext->hasPermission(name);
            	}


HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptHost_obj,hasPermission,return )

::Array< ::String > HaxeScriptHost_obj::listPermissions(){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_274_listPermissions)
HXDLIN( 274)		return this->gameplayContext->listPermissions();
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptHost_obj,listPermissions,return )

bool HaxeScriptHost_obj::requirePermission(::String permission,::String action){
            	HX_GC_STACKFRAME(&_hx_pos_69576ace6cca853b_277_requirePermission)
HXLINE( 278)		::String _hx_tmp;
HXDLIN( 278)		if (::hx::IsNull( action )) {
HXLINE( 278)			_hx_tmp = HX_("",00,00,00,00);
            		}
            		else {
HXLINE( 278)			_hx_tmp = action;
            		}
HXDLIN( 278)		if (!(this->gameplayContext->checkPermission(permission,_hx_tmp))) {
HXLINE( 279)			HX_STACK_DO_THROW( ::gge::script::HaxeScriptPermissionException_obj::__alloc( HX_CTX ,permission,action));
            		}
HXLINE( 281)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC2(HaxeScriptHost_obj,requirePermission,return )

void HaxeScriptHost_obj::log( ::Dynamic first, ::Dynamic second){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_290_log)
HXLINE( 291)		this->guardPermission(HX_("log",84,54,52,00),HX_("host.log",7e,c8,8c,28));
HXLINE( 292)		if (::hx::IsNotNull( second )) {
HXLINE( 293)			 ::gge::script::api::G2EGameplayContext _hx_tmp = this->gameplayContext;
HXDLIN( 293)			int _hx_tmp1 = ::gge::script::api::_G2ELogLevel::G2ELogLevel_Impl__obj::parse(first);
HXDLIN( 293)			_hx_tmp->log(_hx_tmp1,::Std_obj::string(second));
            		}
            		else {
HXLINE( 295)			 ::gge::script::api::G2EGameplayContext _hx_tmp2 = this->gameplayContext;
HXDLIN( 295)			_hx_tmp2->log(2,::Std_obj::string(first));
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC2(HaxeScriptHost_obj,log,(void))

void HaxeScriptHost_obj::trace( ::Dynamic message){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_299_trace)
HXLINE( 300)		this->guardPermission(HX_("log",84,54,52,00),HX_("host.trace",ff,74,da,98));
HXLINE( 301)		 ::gge::script::api::G2EGameplayContext _hx_tmp = this->gameplayContext;
HXDLIN( 301)		_hx_tmp->log(0,::Std_obj::string(message));
            	}


HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptHost_obj,trace,(void))

void HaxeScriptHost_obj::info( ::Dynamic message){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_304_info)
HXLINE( 305)		this->guardPermission(HX_("log",84,54,52,00),HX_("host.info",34,3f,a6,50));
HXLINE( 306)		 ::gge::script::api::G2EGameplayContext _hx_tmp = this->gameplayContext;
HXDLIN( 306)		_hx_tmp->log(2,::Std_obj::string(message));
            	}


HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptHost_obj,info,(void))

void HaxeScriptHost_obj::debug( ::Dynamic message){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_309_debug)
HXLINE( 310)		this->guardPermission(HX_("log",84,54,52,00),HX_("host.debug",cd,38,da,59));
HXLINE( 311)		 ::gge::script::api::G2EGameplayContext _hx_tmp = this->gameplayContext;
HXDLIN( 311)		_hx_tmp->log(1,::Std_obj::string(message));
            	}


HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptHost_obj,debug,(void))

void HaxeScriptHost_obj::warn( ::Dynamic message){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_314_warn)
HXLINE( 315)		this->guardPermission(HX_("log",84,54,52,00),HX_("host.warn",0c,69,dd,59));
HXLINE( 316)		 ::gge::script::api::G2EGameplayContext _hx_tmp = this->gameplayContext;
HXDLIN( 316)		_hx_tmp->log(3,::Std_obj::string(message));
            	}


HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptHost_obj,warn,(void))

void HaxeScriptHost_obj::error( ::Dynamic message){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_319_error)
HXLINE( 320)		this->guardPermission(HX_("log",84,54,52,00),HX_("host.error",42,b2,e4,f5));
HXLINE( 321)		 ::gge::script::api::G2EGameplayContext _hx_tmp = this->gameplayContext;
HXDLIN( 321)		_hx_tmp->log(4,::Std_obj::string(message));
            	}


HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptHost_obj,error,(void))

void HaxeScriptHost_obj::fatal( ::Dynamic message){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_324_fatal)
HXLINE( 325)		this->guardPermission(HX_("log",84,54,52,00),HX_("host.fatal",7e,1e,10,7e));
HXLINE( 326)		 ::gge::script::api::G2EGameplayContext _hx_tmp = this->gameplayContext;
HXDLIN( 326)		_hx_tmp->log(5,::Std_obj::string(message));
            	}


HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptHost_obj,fatal,(void))

void HaxeScriptHost_obj::clearSessionLogs(){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_329_clearSessionLogs)
HXLINE( 330)		this->guardPermission(HX_("log",84,54,52,00),HX_("host.clearSessionLogs",1e,85,bd,2c));
HXLINE( 331)		this->gameplayContext->clearSessionLogs();
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptHost_obj,clearSessionLogs,(void))

void HaxeScriptHost_obj::emit(::String name,::String __o_payload){
            		::String payload = __o_payload;
            		if (::hx::IsNull(__o_payload)) payload = HX_("",00,00,00,00);
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_336_emit)
HXLINE( 337)		this->guardPermission(HX_("event",1a,c8,c4,75),HX_("host.emit",19,a5,00,4e));
HXLINE( 338)		bool _hx_tmp;
HXDLIN( 338)		if (::hx::IsNotNull( name )) {
HXLINE( 338)			_hx_tmp = (name.length == 0);
            		}
            		else {
HXLINE( 338)			_hx_tmp = true;
            		}
HXDLIN( 338)		if (_hx_tmp) {
HXLINE( 338)			return;
            		}
HXLINE( 339)		::String _hx_tmp1;
HXDLIN( 339)		if (::hx::IsNull( payload )) {
HXLINE( 339)			_hx_tmp1 = HX_("",00,00,00,00);
            		}
            		else {
HXLINE( 339)			_hx_tmp1 = payload;
            		}
HXDLIN( 339)		this->gameplayContext->emit(name,_hx_tmp1);
            	}


HX_DEFINE_DYNAMIC_FUNC2(HaxeScriptHost_obj,emit,(void))

void HaxeScriptHost_obj::setValue(::String key, ::Dynamic value){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_342_setValue)
HXLINE( 343)		this->guardPermission(HX_("data",2a,56,63,42),HX_("host.setValue",35,ca,29,05));
HXLINE( 344)		bool _hx_tmp;
HXDLIN( 344)		if (::hx::IsNotNull( key )) {
HXLINE( 344)			_hx_tmp = (key.length == 0);
            		}
            		else {
HXLINE( 344)			_hx_tmp = true;
            		}
HXDLIN( 344)		if (_hx_tmp) {
HXLINE( 344)			return;
            		}
HXLINE( 345)		this->gameplayContext->setValue(key,value);
            	}


HX_DEFINE_DYNAMIC_FUNC2(HaxeScriptHost_obj,setValue,(void))

 ::Dynamic HaxeScriptHost_obj::getValue(::String key, ::Dynamic defaultValue){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_348_getValue)
HXLINE( 349)		this->guardPermission(HX_("data",2a,56,63,42),HX_("host.getValue",c1,70,cc,56));
HXLINE( 350)		return this->gameplayContext->getValue(key,defaultValue);
            	}


HX_DEFINE_DYNAMIC_FUNC2(HaxeScriptHost_obj,getValue,return )

bool HaxeScriptHost_obj::hasValue(::String key){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_353_hasValue)
HXLINE( 354)		this->guardPermission(HX_("data",2a,56,63,42),HX_("host.hasValue",7d,ab,4d,83));
HXLINE( 355)		return this->gameplayContext->hasValue(key);
            	}


HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptHost_obj,hasValue,return )

bool HaxeScriptHost_obj::removeValue(::String key){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_358_removeValue)
HXLINE( 359)		this->guardPermission(HX_("data",2a,56,63,42),HX_("host.removeValue",87,5a,12,94));
HXLINE( 360)		return this->gameplayContext->removeValue(key);
            	}


HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptHost_obj,removeValue,return )

void HaxeScriptHost_obj::clearValues(){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_363_clearValues)
HXLINE( 364)		this->guardPermission(HX_("data",2a,56,63,42),HX_("host.clearValues",49,0f,ca,47));
HXLINE( 365)		this->gameplayContext->clearValues();
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptHost_obj,clearValues,(void))

void HaxeScriptHost_obj::set(::String key, ::Dynamic value){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_370_set)
HXDLIN( 370)		this->setValue(key,value);
            	}


HX_DEFINE_DYNAMIC_FUNC2(HaxeScriptHost_obj,set,(void))

 ::Dynamic HaxeScriptHost_obj::get(::String key, ::Dynamic defaultValue){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_374_get)
HXDLIN( 374)		return this->getValue(key,defaultValue);
            	}


HX_DEFINE_DYNAMIC_FUNC2(HaxeScriptHost_obj,get,return )

bool HaxeScriptHost_obj::has(::String key){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_378_has)
HXDLIN( 378)		return this->hasValue(key);
            	}


HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptHost_obj,has,return )

bool HaxeScriptHost_obj::remove(::String key){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_382_remove)
HXDLIN( 382)		return this->removeValue(key);
            	}


HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptHost_obj,remove,return )

void HaxeScriptHost_obj::clear(){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_386_clear)
HXDLIN( 386)		this->clearValues();
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptHost_obj,clear,(void))

int HaxeScriptHost_obj::get_valueCount(){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_391_get_valueCount)
HXLINE( 392)		this->guardPermission(HX_("data",2a,56,63,42),HX_("host.valueCount",e4,fa,8c,29));
HXLINE( 393)		int count = 0;
HXDLIN( 393)		{
HXLINE( 393)			 ::Dynamic _ = this->gameplayContext->data->iterator();
HXDLIN( 393)			while(( (bool)(_->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE( 393)				_->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)();
HXDLIN( 393)				count = (count + 1);
            			}
            		}
HXDLIN( 393)		return count;
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptHost_obj,get_valueCount,return )

bool HaxeScriptHost_obj::addCapability(::String name){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_396_addCapability)
HXLINE( 397)		this->guardPermission(HX_("capability",d8,73,b8,fd),HX_("host.addCapability",d3,ad,1e,a0));
HXLINE( 398)		return this->gameplayContext->addCapability(name);
            	}


HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptHost_obj,addCapability,return )

bool HaxeScriptHost_obj::hasCapability(::String name){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_401_hasCapability)
HXLINE( 402)		this->guardPermission(HX_("capability",d8,73,b8,fd),HX_("host.hasCapability",4c,1c,2c,50));
HXLINE( 403)		return this->gameplayContext->hasCapability(name);
            	}


HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptHost_obj,hasCapability,return )

bool HaxeScriptHost_obj::removeCapability(::String name){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_406_removeCapability)
HXLINE( 407)		this->guardPermission(HX_("capability",d8,73,b8,fd),HX_("host.removeCapability",02,a9,9e,6c));
HXLINE( 408)		return this->gameplayContext->removeCapability(name);
            	}


HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptHost_obj,removeCapability,return )

::Array< ::String > HaxeScriptHost_obj::listCapabilities(){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_411_listCapabilities)
HXLINE( 412)		this->guardPermission(HX_("capability",d8,73,b8,fd),HX_("host.listCapabilities",7a,e3,7d,e3));
HXLINE( 413)		return this->gameplayContext->listCapabilities();
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptHost_obj,listCapabilities,return )

::String HaxeScriptHost_obj::getEngineName(){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_417_getEngineName)
HXDLIN( 417)		return this->gameplayContext->getEngineName();
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptHost_obj,getEngineName,return )

::String HaxeScriptHost_obj::getEngineVersion(){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_421_getEngineVersion)
HXDLIN( 421)		return this->gameplayContext->getEngineVersion();
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptHost_obj,getEngineVersion,return )

 ::gge::script::api::G2EGameplayObjectFacade HaxeScriptHost_obj::get_objects(){
            	HX_GC_STACKFRAME(&_hx_pos_69576ace6cca853b_428_get_objects)
HXLINE( 429)		this->guardPermission(HX_("objects",d4,68,4f,82),HX_("host.objects",ce,61,6c,56));
HXLINE( 430)		if (::hx::IsNull( this->objectsFacade )) {
HXLINE( 430)			this->objectsFacade =  ::gge::script::api::G2EGameplayObjectFacade_obj::__alloc( HX_CTX ,this->gameplayContext);
            		}
HXLINE( 431)		return this->objectsFacade;
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptHost_obj,get_objects,return )

 ::gge::script::api::G2EGameplayResourceFacade HaxeScriptHost_obj::get_resources(){
            	HX_GC_STACKFRAME(&_hx_pos_69576ace6cca853b_436_get_resources)
HXLINE( 437)		this->guardPermission(HX_("resources",e5,d7,b0,39),HX_("host.resources",5f,83,b9,09));
HXLINE( 438)		if (::hx::IsNull( this->resourcesFacade )) {
HXLINE( 438)			this->resourcesFacade =  ::gge::script::api::G2EGameplayResourceFacade_obj::__alloc( HX_CTX ,this->gameplayContext);
            		}
HXLINE( 439)		return this->resourcesFacade;
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptHost_obj,get_resources,return )

 ::gge::script::api::G2EGameplaySceneFacade HaxeScriptHost_obj::get_scenes(){
            	HX_GC_STACKFRAME(&_hx_pos_69576ace6cca853b_444_get_scenes)
HXLINE( 445)		this->guardPermission(HX_("scenes",a7,49,cc,3e),HX_("host.scenes",ed,0d,9b,1f));
HXLINE( 446)		if (::hx::IsNull( this->scenesFacade )) {
HXLINE( 446)			this->scenesFacade =  ::gge::script::api::G2EGameplaySceneFacade_obj::__alloc( HX_CTX ,this->gameplayContext);
            		}
HXLINE( 447)		return this->scenesFacade;
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptHost_obj,get_scenes,return )

 ::gge::script::api::G2EGameplayInputFacade HaxeScriptHost_obj::get_input(){
            	HX_GC_STACKFRAME(&_hx_pos_69576ace6cca853b_452_get_input)
HXLINE( 453)		this->guardPermission(HX_("input",0a,c4,1d,be),HX_("host.input",84,aa,d8,40));
HXLINE( 454)		if (::hx::IsNull( this->inputFacade )) {
HXLINE( 454)			this->inputFacade =  ::gge::script::api::G2EGameplayInputFacade_obj::__alloc( HX_CTX ,this->gameplayContext);
            		}
HXLINE( 455)		return this->inputFacade;
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptHost_obj,get_input,return )

void HaxeScriptHost_obj::guardPermission(::String permission,::String action){
            	HX_GC_STACKFRAME(&_hx_pos_69576ace6cca853b_458_guardPermission)
HXLINE( 459)		if ((::gge::script::HaxeScriptHost_obj::scriptExecutionDepth <= 0)) {
HXLINE( 459)			return;
            		}
HXLINE( 460)		::String _hx_tmp;
HXDLIN( 460)		if (::hx::IsNull( action )) {
HXLINE( 460)			_hx_tmp = HX_("",00,00,00,00);
            		}
            		else {
HXLINE( 460)			_hx_tmp = action;
            		}
HXDLIN( 460)		if (this->gameplayContext->checkPermission(permission,_hx_tmp)) {
HXLINE( 460)			return;
            		}
HXLINE( 461)		HX_STACK_DO_THROW( ::gge::script::HaxeScriptPermissionException_obj::__alloc( HX_CTX ,permission,action));
            	}


HX_DEFINE_DYNAMIC_FUNC2(HaxeScriptHost_obj,guardPermission,(void))

int HaxeScriptHost_obj::scriptExecutionDepth;

void HaxeScriptHost_obj::enterScriptExecution(){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_180_enterScriptExecution)
HXDLIN( 180)		::gge::script::HaxeScriptHost_obj::scriptExecutionDepth++;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptHost_obj,enterScriptExecution,(void))

void HaxeScriptHost_obj::exitScriptExecution(){
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_184_exitScriptExecution)
HXDLIN( 184)		if ((::gge::script::HaxeScriptHost_obj::scriptExecutionDepth > 0)) {
HXDLIN( 184)			::gge::script::HaxeScriptHost_obj::scriptExecutionDepth--;
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptHost_obj,exitScriptExecution,(void))


void HaxeScriptHost_obj::__alloc_dynamic_functions(::hx::Ctx *_hx_ctx,HaxeScriptHost_obj *_hx_obj) {
	if (!_hx_obj->onEvent.mPtr) _hx_obj->onEvent = new __default_onEvent(_hx_obj);
	if (!_hx_obj->onLog.mPtr) _hx_obj->onLog = new __default_onLog(_hx_obj);
}
::hx::ObjectPtr< HaxeScriptHost_obj > HaxeScriptHost_obj::__new(::String id,::String displayName,::String version,::String apiVersion, ::gge::script::api::G2EGameplayApi gameplayApi) {
	::hx::ObjectPtr< HaxeScriptHost_obj > __this = new HaxeScriptHost_obj();
	__this->__construct(id,displayName,version,apiVersion,gameplayApi);
	return __this;
}

::hx::ObjectPtr< HaxeScriptHost_obj > HaxeScriptHost_obj::__alloc(::hx::Ctx *_hx_ctx,::String id,::String displayName,::String version,::String apiVersion, ::gge::script::api::G2EGameplayApi gameplayApi) {
	HaxeScriptHost_obj *__this = (HaxeScriptHost_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(HaxeScriptHost_obj), true, "gge.script.HaxeScriptHost"));
	*(void **)__this = HaxeScriptHost_obj::_hx_vtable;
	gge::script::HaxeScriptHost_obj::__alloc_dynamic_functions(_hx_ctx,__this);
	__this->__construct(id,displayName,version,apiVersion,gameplayApi);
	return __this;
}

HaxeScriptHost_obj::HaxeScriptHost_obj()
{
	onEvent = new __default_onEvent(this);
	onLog = new __default_onLog(this);
}

void HaxeScriptHost_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(HaxeScriptHost);
	HX_MARK_MEMBER_NAME(id,"id");
	HX_MARK_MEMBER_NAME(displayName,"displayName");
	HX_MARK_MEMBER_NAME(version,"version");
	HX_MARK_MEMBER_NAME(gameplayApi,"gameplayApi");
	HX_MARK_MEMBER_NAME(gameplayContext,"gameplayContext");
	HX_MARK_MEMBER_NAME(onLog,"onLog");
	HX_MARK_MEMBER_NAME(onEvent,"onEvent");
	HX_MARK_MEMBER_NAME(objectsFacade,"objectsFacade");
	HX_MARK_MEMBER_NAME(resourcesFacade,"resourcesFacade");
	HX_MARK_MEMBER_NAME(scenesFacade,"scenesFacade");
	HX_MARK_MEMBER_NAME(inputFacade,"inputFacade");
	HX_MARK_MEMBER_NAME(sharedLogListener,"sharedLogListener");
	HX_MARK_MEMBER_NAME(sharedEventListener,"sharedEventListener");
	HX_MARK_END_CLASS();
}

void HaxeScriptHost_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(id,"id");
	HX_VISIT_MEMBER_NAME(displayName,"displayName");
	HX_VISIT_MEMBER_NAME(version,"version");
	HX_VISIT_MEMBER_NAME(gameplayApi,"gameplayApi");
	HX_VISIT_MEMBER_NAME(gameplayContext,"gameplayContext");
	HX_VISIT_MEMBER_NAME(onLog,"onLog");
	HX_VISIT_MEMBER_NAME(onEvent,"onEvent");
	HX_VISIT_MEMBER_NAME(objectsFacade,"objectsFacade");
	HX_VISIT_MEMBER_NAME(resourcesFacade,"resourcesFacade");
	HX_VISIT_MEMBER_NAME(scenesFacade,"scenesFacade");
	HX_VISIT_MEMBER_NAME(inputFacade,"inputFacade");
	HX_VISIT_MEMBER_NAME(sharedLogListener,"sharedLogListener");
	HX_VISIT_MEMBER_NAME(sharedEventListener,"sharedEventListener");
}

::hx::Val HaxeScriptHost_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"id") ) { return ::hx::Val( id ); }
		break;
	case 3:
		if (HX_FIELD_EQ(inName,"log") ) { return ::hx::Val( log_dyn() ); }
		if (HX_FIELD_EQ(inName,"set") ) { return ::hx::Val( set_dyn() ); }
		if (HX_FIELD_EQ(inName,"get") ) { return ::hx::Val( get_dyn() ); }
		if (HX_FIELD_EQ(inName,"has") ) { return ::hx::Val( has_dyn() ); }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"logs") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_logs() ); }
		if (HX_FIELD_EQ(inName,"data") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_data() ); }
		if (HX_FIELD_EQ(inName,"info") ) { return ::hx::Val( info_dyn() ); }
		if (HX_FIELD_EQ(inName,"warn") ) { return ::hx::Val( warn_dyn() ); }
		if (HX_FIELD_EQ(inName,"emit") ) { return ::hx::Val( emit_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"onLog") ) { return ::hx::Val( onLog ); }
		if (HX_FIELD_EQ(inName,"trace") ) { return ::hx::Val( trace_dyn() ); }
		if (HX_FIELD_EQ(inName,"debug") ) { return ::hx::Val( debug_dyn() ); }
		if (HX_FIELD_EQ(inName,"error") ) { return ::hx::Val( error_dyn() ); }
		if (HX_FIELD_EQ(inName,"fatal") ) { return ::hx::Val( fatal_dyn() ); }
		if (HX_FIELD_EQ(inName,"clear") ) { return ::hx::Val( clear_dyn() ); }
		if (HX_FIELD_EQ(inName,"input") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_input() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"events") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_events() ); }
		if (HX_FIELD_EQ(inName,"remove") ) { return ::hx::Val( remove_dyn() ); }
		if (HX_FIELD_EQ(inName,"scenes") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_scenes() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"version") ) { return ::hx::Val( version ); }
		if (HX_FIELD_EQ(inName,"onEvent") ) { return ::hx::Val( onEvent ); }
		if (HX_FIELD_EQ(inName,"objects") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_objects() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"get_logs") ) { return ::hx::Val( get_logs_dyn() ); }
		if (HX_FIELD_EQ(inName,"get_data") ) { return ::hx::Val( get_data_dyn() ); }
		if (HX_FIELD_EQ(inName,"setValue") ) { return ::hx::Val( setValue_dyn() ); }
		if (HX_FIELD_EQ(inName,"getValue") ) { return ::hx::Val( getValue_dyn() ); }
		if (HX_FIELD_EQ(inName,"hasValue") ) { return ::hx::Val( hasValue_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"resources") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_resources() ); }
		if (HX_FIELD_EQ(inName,"get_input") ) { return ::hx::Val( get_input_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"get_events") ) { return ::hx::Val( get_events_dyn() ); }
		if (HX_FIELD_EQ(inName,"apiVersion") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_apiVersion() ); }
		if (HX_FIELD_EQ(inName,"valueCount") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_valueCount() ); }
		if (HX_FIELD_EQ(inName,"get_scenes") ) { return ::hx::Val( get_scenes_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"displayName") ) { return ::hx::Val( displayName ); }
		if (HX_FIELD_EQ(inName,"gameplayApi") ) { return ::hx::Val( gameplayApi ); }
		if (HX_FIELD_EQ(inName,"inputFacade") ) { return ::hx::Val( inputFacade ); }
		if (HX_FIELD_EQ(inName,"removeValue") ) { return ::hx::Val( removeValue_dyn() ); }
		if (HX_FIELD_EQ(inName,"clearValues") ) { return ::hx::Val( clearValues_dyn() ); }
		if (HX_FIELD_EQ(inName,"get_objects") ) { return ::hx::Val( get_objects_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"scenesFacade") ) { return ::hx::Val( scenesFacade ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"objectsFacade") ) { return ::hx::Val( objectsFacade ); }
		if (HX_FIELD_EQ(inName,"getApiVersion") ) { return ::hx::Val( getApiVersion_dyn() ); }
		if (HX_FIELD_EQ(inName,"setApiVersion") ) { return ::hx::Val( setApiVersion_dyn() ); }
		if (HX_FIELD_EQ(inName,"setPermission") ) { return ::hx::Val( setPermission_dyn() ); }
		if (HX_FIELD_EQ(inName,"hasPermission") ) { return ::hx::Val( hasPermission_dyn() ); }
		if (HX_FIELD_EQ(inName,"addCapability") ) { return ::hx::Val( addCapability_dyn() ); }
		if (HX_FIELD_EQ(inName,"hasCapability") ) { return ::hx::Val( hasCapability_dyn() ); }
		if (HX_FIELD_EQ(inName,"getEngineName") ) { return ::hx::Val( getEngineName_dyn() ); }
		if (HX_FIELD_EQ(inName,"get_resources") ) { return ::hx::Val( get_resources_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"get_apiVersion") ) { return ::hx::Val( get_apiVersion_dyn() ); }
		if (HX_FIELD_EQ(inName,"get_valueCount") ) { return ::hx::Val( get_valueCount_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"gameplayContext") ) { return ::hx::Val( gameplayContext ); }
		if (HX_FIELD_EQ(inName,"resourcesFacade") ) { return ::hx::Val( resourcesFacade ); }
		if (HX_FIELD_EQ(inName,"isApiCompatible") ) { return ::hx::Val( isApiCompatible_dyn() ); }
		if (HX_FIELD_EQ(inName,"grantPermission") ) { return ::hx::Val( grantPermission_dyn() ); }
		if (HX_FIELD_EQ(inName,"listPermissions") ) { return ::hx::Val( listPermissions_dyn() ); }
		if (HX_FIELD_EQ(inName,"guardPermission") ) { return ::hx::Val( guardPermission_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"revokePermission") ) { return ::hx::Val( revokePermission_dyn() ); }
		if (HX_FIELD_EQ(inName,"clearPermissions") ) { return ::hx::Val( clearPermissions_dyn() ); }
		if (HX_FIELD_EQ(inName,"clearSessionLogs") ) { return ::hx::Val( clearSessionLogs_dyn() ); }
		if (HX_FIELD_EQ(inName,"removeCapability") ) { return ::hx::Val( removeCapability_dyn() ); }
		if (HX_FIELD_EQ(inName,"listCapabilities") ) { return ::hx::Val( listCapabilities_dyn() ); }
		if (HX_FIELD_EQ(inName,"getEngineVersion") ) { return ::hx::Val( getEngineVersion_dyn() ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"sharedLogListener") ) { return ::hx::Val( sharedLogListener ); }
		if (HX_FIELD_EQ(inName,"requireApiVersion") ) { return ::hx::Val( requireApiVersion_dyn() ); }
		if (HX_FIELD_EQ(inName,"requirePermission") ) { return ::hx::Val( requirePermission_dyn() ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"sharedEventListener") ) { return ::hx::Val( sharedEventListener ); }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"lastDeniedPermission") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_lastDeniedPermission() ); }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"permissionDeniedCount") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_permissionDeniedCount() ); }
		if (HX_FIELD_EQ(inName,"detachSharedListeners") ) { return ::hx::Val( detachSharedListeners_dyn() ); }
		break;
	case 23:
		if (HX_FIELD_EQ(inName,"resetDefaultPermissions") ) { return ::hx::Val( resetDefaultPermissions_dyn() ); }
		break;
	case 24:
		if (HX_FIELD_EQ(inName,"get_lastDeniedPermission") ) { return ::hx::Val( get_lastDeniedPermission_dyn() ); }
		break;
	case 25:
		if (HX_FIELD_EQ(inName,"get_permissionDeniedCount") ) { return ::hx::Val( get_permissionDeniedCount_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool HaxeScriptHost_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 19:
		if (HX_FIELD_EQ(inName,"exitScriptExecution") ) { outValue = exitScriptExecution_dyn(); return true; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"scriptExecutionDepth") ) { outValue = ( scriptExecutionDepth ); return true; }
		if (HX_FIELD_EQ(inName,"enterScriptExecution") ) { outValue = enterScriptExecution_dyn(); return true; }
	}
	return false;
}

::hx::Val HaxeScriptHost_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"id") ) { id=inValue.Cast< ::String >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"onLog") ) { onLog=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"version") ) { version=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"onEvent") ) { onEvent=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"displayName") ) { displayName=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"gameplayApi") ) { gameplayApi=inValue.Cast<  ::gge::script::api::G2EGameplayApi >(); return inValue; }
		if (HX_FIELD_EQ(inName,"inputFacade") ) { inputFacade=inValue.Cast<  ::gge::script::api::G2EGameplayInputFacade >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"scenesFacade") ) { scenesFacade=inValue.Cast<  ::gge::script::api::G2EGameplaySceneFacade >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"objectsFacade") ) { objectsFacade=inValue.Cast<  ::gge::script::api::G2EGameplayObjectFacade >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"gameplayContext") ) { gameplayContext=inValue.Cast<  ::gge::script::api::G2EGameplayContext >(); return inValue; }
		if (HX_FIELD_EQ(inName,"resourcesFacade") ) { resourcesFacade=inValue.Cast<  ::gge::script::api::G2EGameplayResourceFacade >(); return inValue; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"sharedLogListener") ) { sharedLogListener=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"sharedEventListener") ) { sharedEventListener=inValue.Cast<  ::Dynamic >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool HaxeScriptHost_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 20:
		if (HX_FIELD_EQ(inName,"scriptExecutionDepth") ) { scriptExecutionDepth=ioValue.Cast< int >(); return true; }
	}
	return false;
}

void HaxeScriptHost_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("id",db,5b,00,00));
	outFields->push(HX_("displayName",ad,11,f2,30));
	outFields->push(HX_("version",18,e7,f1,7c));
	outFields->push(HX_("gameplayApi",54,05,5f,a1));
	outFields->push(HX_("gameplayContext",a9,83,38,b6));
	outFields->push(HX_("permissionDeniedCount",a5,f4,a6,1d));
	outFields->push(HX_("lastDeniedPermission",c0,70,2f,ec));
	outFields->push(HX_("objectsFacade",4e,58,27,e8));
	outFields->push(HX_("resourcesFacade",1f,ea,b2,6f));
	outFields->push(HX_("scenesFacade",61,19,bd,37));
	outFields->push(HX_("inputFacade",04,00,33,d9));
	outFields->push(HX_("logs",6f,9f,b7,47));
	outFields->push(HX_("events",19,4f,6a,96));
	outFields->push(HX_("data",2a,56,63,42));
	outFields->push(HX_("apiVersion",9e,39,c9,e5));
	outFields->push(HX_("valueCount",9e,9b,ff,f1));
	outFields->push(HX_("objects",d4,68,4f,82));
	outFields->push(HX_("resources",e5,d7,b0,39));
	outFields->push(HX_("scenes",a7,49,cc,3e));
	outFields->push(HX_("input",0a,c4,1d,be));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo HaxeScriptHost_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(HaxeScriptHost_obj,id),HX_("id",db,5b,00,00)},
	{::hx::fsString,(int)offsetof(HaxeScriptHost_obj,displayName),HX_("displayName",ad,11,f2,30)},
	{::hx::fsString,(int)offsetof(HaxeScriptHost_obj,version),HX_("version",18,e7,f1,7c)},
	{::hx::fsObject /*  ::gge::script::api::G2EGameplayApi */ ,(int)offsetof(HaxeScriptHost_obj,gameplayApi),HX_("gameplayApi",54,05,5f,a1)},
	{::hx::fsObject /*  ::gge::script::api::G2EGameplayContext */ ,(int)offsetof(HaxeScriptHost_obj,gameplayContext),HX_("gameplayContext",a9,83,38,b6)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(HaxeScriptHost_obj,onLog),HX_("onLog",a5,e8,69,32)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(HaxeScriptHost_obj,onEvent),HX_("onEvent",7b,66,02,0c)},
	{::hx::fsObject /*  ::gge::script::api::G2EGameplayObjectFacade */ ,(int)offsetof(HaxeScriptHost_obj,objectsFacade),HX_("objectsFacade",4e,58,27,e8)},
	{::hx::fsObject /*  ::gge::script::api::G2EGameplayResourceFacade */ ,(int)offsetof(HaxeScriptHost_obj,resourcesFacade),HX_("resourcesFacade",1f,ea,b2,6f)},
	{::hx::fsObject /*  ::gge::script::api::G2EGameplaySceneFacade */ ,(int)offsetof(HaxeScriptHost_obj,scenesFacade),HX_("scenesFacade",61,19,bd,37)},
	{::hx::fsObject /*  ::gge::script::api::G2EGameplayInputFacade */ ,(int)offsetof(HaxeScriptHost_obj,inputFacade),HX_("inputFacade",04,00,33,d9)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(HaxeScriptHost_obj,sharedLogListener),HX_("sharedLogListener",73,d6,ad,aa)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(HaxeScriptHost_obj,sharedEventListener),HX_("sharedEventListener",c9,1c,6e,1c)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo HaxeScriptHost_obj_sStaticStorageInfo[] = {
	{::hx::fsInt,(void *) &HaxeScriptHost_obj::scriptExecutionDepth,HX_("scriptExecutionDepth",b6,6d,dd,cc)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String HaxeScriptHost_obj_sMemberFields[] = {
	HX_("id",db,5b,00,00),
	HX_("displayName",ad,11,f2,30),
	HX_("version",18,e7,f1,7c),
	HX_("gameplayApi",54,05,5f,a1),
	HX_("gameplayContext",a9,83,38,b6),
	HX_("get_permissionDeniedCount",fc,ae,a4,23),
	HX_("get_lastDeniedPermission",49,8e,cb,2e),
	HX_("onLog",a5,e8,69,32),
	HX_("onEvent",7b,66,02,0c),
	HX_("objectsFacade",4e,58,27,e8),
	HX_("resourcesFacade",1f,ea,b2,6f),
	HX_("scenesFacade",61,19,bd,37),
	HX_("inputFacade",04,00,33,d9),
	HX_("sharedLogListener",73,d6,ad,aa),
	HX_("sharedEventListener",c9,1c,6e,1c),
	HX_("detachSharedListeners",07,0a,b4,41),
	HX_("get_logs",f8,5a,72,c7),
	HX_("get_events",e2,be,f1,86),
	HX_("get_data",b3,11,1e,c2),
	HX_("get_apiVersion",e7,c1,be,5b),
	HX_("getApiVersion",d4,95,3b,42),
	HX_("isApiCompatible",44,aa,be,12),
	HX_("requireApiVersion",63,35,49,3a),
	HX_("setApiVersion",e0,77,41,87),
	HX_("resetDefaultPermissions",f2,ee,97,8a),
	HX_("grantPermission",cb,1d,e5,b1),
	HX_("revokePermission",f5,c6,55,c4),
	HX_("setPermission",51,af,46,a7),
	HX_("clearPermissions",f7,a3,5e,58),
	HX_("hasPermission",09,29,25,20),
	HX_("listPermissions",c6,b8,7b,c6),
	HX_("requirePermission",d4,6c,4e,5a),
	HX_("log",84,54,52,00),
	HX_("trace",85,8e,1f,16),
	HX_("info",6e,38,bb,45),
	HX_("debug",53,52,1f,d7),
	HX_("warn",46,62,f2,4e),
	HX_("error",c8,cb,29,73),
	HX_("fatal",04,38,55,fb),
	HX_("clearSessionLogs",58,6d,80,77),
	HX_("emit",53,9e,15,43),
	HX_("setValue",6f,e8,ec,3f),
	HX_("getValue",fb,8e,8f,91),
	HX_("hasValue",b7,c9,10,be),
	HX_("removeValue",8d,5c,ec,2f),
	HX_("clearValues",4f,11,a4,e3),
	HX_("set",a2,9b,57,00),
	HX_("get",96,80,4e,00),
	HX_("has",5a,3f,4f,00),
	HX_("remove",44,9c,88,04),
	HX_("clear",8d,71,5b,48),
	HX_("get_valueCount",e7,23,f5,67),
	HX_("addCapability",59,bd,01,68),
	HX_("hasCapability",d2,2b,0f,18),
	HX_("removeCapability",3c,91,61,b7),
	HX_("listCapabilities",b4,cb,40,2e),
	HX_("getEngineName",63,4b,bb,45),
	HX_("getEngineVersion",00,cd,40,66),
	HX_("get_objects",eb,c8,49,08),
	HX_("get_resources",bc,ab,14,fb),
	HX_("get_scenes",70,b9,53,2f),
	HX_("get_input",61,20,c7,01),
	HX_("guardPermission",54,1a,04,f3),
	::String(null()) };

static void HaxeScriptHost_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(HaxeScriptHost_obj::scriptExecutionDepth,"scriptExecutionDepth");
};

#ifdef HXCPP_VISIT_ALLOCS
static void HaxeScriptHost_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(HaxeScriptHost_obj::scriptExecutionDepth,"scriptExecutionDepth");
};

#endif

::hx::Class HaxeScriptHost_obj::__mClass;

static ::String HaxeScriptHost_obj_sStaticFields[] = {
	HX_("scriptExecutionDepth",b6,6d,dd,cc),
	HX_("enterScriptExecution",d5,39,07,b8),
	HX_("exitScriptExecution",8f,e6,9b,08),
	::String(null())
};

void HaxeScriptHost_obj::__register()
{
	HaxeScriptHost_obj _hx_dummy;
	HaxeScriptHost_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.script.HaxeScriptHost",13,c9,c0,da);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &HaxeScriptHost_obj::__GetStatic;
	__mClass->mSetStaticField = &HaxeScriptHost_obj::__SetStatic;
	__mClass->mMarkFunc = HaxeScriptHost_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(HaxeScriptHost_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(HaxeScriptHost_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< HaxeScriptHost_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = HaxeScriptHost_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = HaxeScriptHost_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = HaxeScriptHost_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void HaxeScriptHost_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_69576ace6cca853b_142_boot)
HXDLIN( 142)		scriptExecutionDepth = 0;
            	}
}

} // end namespace gge
} // end namespace script
