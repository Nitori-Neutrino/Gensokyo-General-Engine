// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_92075c5ca8419cfa
#define INCLUDED_92075c5ca8419cfa
#include "abi/script/ABILuaMod.h"
#endif
#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_engine_script_LuaGameplayMod
#include <gge/engine/script/LuaGameplayMod.h>
#endif
#ifndef INCLUDED_gge_engine_script__LuaGameplayMod_LuaModState_Impl_
#include <gge/engine/script/_LuaGameplayMod/LuaModState_Impl_.h>
#endif
#ifndef INCLUDED_gge_script_api_G2EGameplayApi
#include <gge/script/api/G2EGameplayApi.h>
#endif
#ifndef INCLUDED_gge_script_api_G2EGameplayContext
#include <gge/script/api/G2EGameplayContext.h>
#endif
#ifndef INCLUDED_gge_script_api_G2EGameplayModAdapter
#include <gge/script/api/G2EGameplayModAdapter.h>
#endif
#ifndef INCLUDED_gge_script_api_G2ENativeGameplayApi
#include <gge/script/api/G2ENativeGameplayApi.h>
#endif
#ifndef INCLUDED_gge_script_api_LuaGameplayAdapter
#include <gge/script/api/LuaGameplayAdapter.h>
#endif
#ifndef INCLUDED_gge_script_api__G2ELogLevel_G2ELogLevel_Impl_
#include <gge/script/api/_G2ELogLevel/G2ELogLevel_Impl_.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_IntMap
#include <haxe/ds/IntMap.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_dd4da22f17e81305_24_new,"gge.script.api.LuaGameplayAdapter","new",0xc921d771,"gge.script.api.LuaGameplayAdapter.new","gge/script/api/LuaGameplayAdapter.hx",24,0xb455f55e)
HX_LOCAL_STACK_FRAME(_hx_pos_dd4da22f17e81305_129_installGameplayHost,"gge.script.api.LuaGameplayAdapter","installGameplayHost",0x9088403a,"gge.script.api.LuaGameplayAdapter.installGameplayHost","gge/script/api/LuaGameplayAdapter.hx",129,0xb455f55e)
HX_LOCAL_STACK_FRAME(_hx_pos_dd4da22f17e81305_149_uninstallGameplayHost,"gge.script.api.LuaGameplayAdapter","uninstallGameplayHost",0xe719fbc1,"gge.script.api.LuaGameplayAdapter.uninstallGameplayHost","gge/script/api/LuaGameplayAdapter.hx",149,0xb455f55e)
HX_LOCAL_STACK_FRAME(_hx_pos_dd4da22f17e81305_212_dispatchHostCall,"gge.script.api.LuaGameplayAdapter","dispatchHostCall",0x489bdf4f,"gge.script.api.LuaGameplayAdapter.dispatchHostCall","gge/script/api/LuaGameplayAdapter.hx",212,0xb455f55e)
HX_LOCAL_STACK_FRAME(_hx_pos_dd4da22f17e81305_279_dispatchSharedHostCall,"gge.script.api.LuaGameplayAdapter","dispatchSharedHostCall",0x70e2ebd4,"gge.script.api.LuaGameplayAdapter.dispatchSharedHostCall","gge/script/api/LuaGameplayAdapter.hx",279,0xb455f55e)
HX_LOCAL_STACK_FRAME(_hx_pos_dd4da22f17e81305_370_dispatchHostKeyText,"gge.script.api.LuaGameplayAdapter","dispatchHostKeyText",0xb7cffbdb,"gge.script.api.LuaGameplayAdapter.dispatchHostKeyText","gge/script/api/LuaGameplayAdapter.hx",370,0xb455f55e)
HX_LOCAL_STACK_FRAME(_hx_pos_dd4da22f17e81305_390_dispatchHostSceneId,"gge.script.api.LuaGameplayAdapter","dispatchHostSceneId",0xc4f0c236,"gge.script.api.LuaGameplayAdapter.dispatchHostSceneId","gge/script/api/LuaGameplayAdapter.hx",390,0xb455f55e)
HX_LOCAL_STACK_FRAME(_hx_pos_dd4da22f17e81305_405_getContext,"gge.script.api.LuaGameplayAdapter","getContext",0xa3438908,"gge.script.api.LuaGameplayAdapter.getContext","gge/script/api/LuaGameplayAdapter.hx",405,0xb455f55e)
HX_LOCAL_STACK_FRAME(_hx_pos_dd4da22f17e81305_460_getState,"gge.script.api.LuaGameplayAdapter","getState",0xbbec40ea,"gge.script.api.LuaGameplayAdapter.getState","gge/script/api/LuaGameplayAdapter.hx",460,0xb455f55e)
HX_LOCAL_STACK_FRAME(_hx_pos_dd4da22f17e81305_466_getLastError,"gge.script.api.LuaGameplayAdapter","getLastError",0x4ad8a4eb,"gge.script.api.LuaGameplayAdapter.getLastError","gge/script/api/LuaGameplayAdapter.hx",466,0xb455f55e)
HX_LOCAL_STACK_FRAME(_hx_pos_dd4da22f17e81305_469_loadSource,"gge.script.api.LuaGameplayAdapter","loadSource",0x21c74cb0,"gge.script.api.LuaGameplayAdapter.loadSource","gge/script/api/LuaGameplayAdapter.hx",469,0xb455f55e)
HX_LOCAL_STACK_FRAME(_hx_pos_dd4da22f17e81305_483_start,"gge.script.api.LuaGameplayAdapter","start",0xa1b621b3,"gge.script.api.LuaGameplayAdapter.start","gge/script/api/LuaGameplayAdapter.hx",483,0xb455f55e)
HX_LOCAL_STACK_FRAME(_hx_pos_dd4da22f17e81305_490_update,"gge.script.api.LuaGameplayAdapter","update",0x5eb27f98,"gge.script.api.LuaGameplayAdapter.update","gge/script/api/LuaGameplayAdapter.hx",490,0xb455f55e)
HX_LOCAL_STACK_FRAME(_hx_pos_dd4da22f17e81305_504_stop,"gge.script.api.LuaGameplayAdapter","stop",0x37d417d1,"gge.script.api.LuaGameplayAdapter.stop","gge/script/api/LuaGameplayAdapter.hx",504,0xb455f55e)
HX_LOCAL_STACK_FRAME(_hx_pos_dd4da22f17e81305_511_reloadSource,"gge.script.api.LuaGameplayAdapter","reloadSource",0x82070fe3,"gge.script.api.LuaGameplayAdapter.reloadSource","gge/script/api/LuaGameplayAdapter.hx",511,0xb455f55e)
HX_LOCAL_STACK_FRAME(_hx_pos_dd4da22f17e81305_531_dispose,"gge.script.api.LuaGameplayAdapter","dispose",0x9af9e430,"gge.script.api.LuaGameplayAdapter.dispose","gge/script/api/LuaGameplayAdapter.hx",531,0xb455f55e)
HX_LOCAL_STACK_FRAME(_hx_pos_dd4da22f17e81305_568_syncCallbacks,"gge.script.api.LuaGameplayAdapter","syncCallbacks",0x27e65b84,"gge.script.api.LuaGameplayAdapter.syncCallbacks","gge/script/api/LuaGameplayAdapter.hx",568,0xb455f55e)
HX_LOCAL_STACK_FRAME(_hx_pos_dd4da22f17e81305_167_trampolineHostCall,"gge.script.api.LuaGameplayAdapter","trampolineHostCall",0x541fa432,"gge.script.api.LuaGameplayAdapter.trampolineHostCall","gge/script/api/LuaGameplayAdapter.hx",167,0xb455f55e)
HX_LOCAL_STACK_FRAME(_hx_pos_dd4da22f17e81305_184_trampolineHostSceneId,"gge.script.api.LuaGameplayAdapter","trampolineHostSceneId",0xb12aed33,"gge.script.api.LuaGameplayAdapter.trampolineHostSceneId","gge/script/api/LuaGameplayAdapter.hx",184,0xb455f55e)
HX_LOCAL_STACK_FRAME(_hx_pos_dd4da22f17e81305_196_trampolineHostKeyText,"gge.script.api.LuaGameplayAdapter","trampolineHostKeyText",0xa40a26d8,"gge.script.api.LuaGameplayAdapter.trampolineHostKeyText","gge/script/api/LuaGameplayAdapter.hx",196,0xb455f55e)
HX_LOCAL_STACK_FRAME(_hx_pos_dd4da22f17e81305_447_fromLuaLogLevel,"gge.script.api.LuaGameplayAdapter","fromLuaLogLevel",0x3e12337f,"gge.script.api.LuaGameplayAdapter.fromLuaLogLevel","gge/script/api/LuaGameplayAdapter.hx",447,0xb455f55e)
HX_LOCAL_STACK_FRAME(_hx_pos_dd4da22f17e81305_452_fromLuaState,"gge.script.api.LuaGameplayAdapter","fromLuaState",0x1e303b92,"gge.script.api.LuaGameplayAdapter.fromLuaState","gge/script/api/LuaGameplayAdapter.hx",452,0xb455f55e)
HX_LOCAL_STACK_FRAME(_hx_pos_dd4da22f17e81305_85_boot,"gge.script.api.LuaGameplayAdapter","boot",0x2c93ac01,"gge.script.api.LuaGameplayAdapter.boot","gge/script/api/LuaGameplayAdapter.hx",85,0xb455f55e)
HX_LOCAL_STACK_FRAME(_hx_pos_dd4da22f17e81305_86_boot,"gge.script.api.LuaGameplayAdapter","boot",0x2c93ac01,"gge.script.api.LuaGameplayAdapter.boot","gge/script/api/LuaGameplayAdapter.hx",86,0xb455f55e)
namespace gge{
namespace script{
namespace api{

void LuaGameplayAdapter_obj::__construct(::String __o_id, ::gge::engine::script::LuaGameplayMod mod, ::gge::script::api::G2EGameplayApi api,::hx::Null< bool >  __o_takeOwnership){
            		::String id = __o_id;
            		if (::hx::IsNull(__o_id)) id = HX_("lua_mod",7b,f1,cb,6b);
            		bool takeOwnership = __o_takeOwnership.Default(false);
            	HX_GC_STACKFRAME(&_hx_pos_dd4da22f17e81305_24_new)
HXLINE( 114)		this->hostDataTextCache = HX_("",00,00,00,00);
HXLINE( 113)		this->hostSceneIdCache = HX_("",00,00,00,00);
HXLINE( 111)		this->hostBridgeInstalled = false;
HXLINE( 110)		this->hostSessionId = 0;
HXLINE( 107)		this->syncedEventSequence = ( (::cpp::UInt64)(0) );
HXLINE( 106)		this->syncedLogSequence = ( (::cpp::UInt64)(0) );
HXLINE( 101)		this->disposed = false;
HXLINE( 118)		 ::gge::script::api::G2EGameplayApi _hx_tmp;
HXDLIN( 118)		if (::hx::IsNotNull( api )) {
HXLINE( 118)			_hx_tmp = api;
            		}
            		else {
HXLINE( 118)			_hx_tmp =  ::gge::script::api::G2EGameplayApi_obj::__alloc( HX_CTX ,null(),null());
            		}
HXDLIN( 118)		this->api = _hx_tmp;
HXLINE( 119)		bool createdInternally = ::hx::IsNull( mod );
HXLINE( 120)		 ::gge::engine::script::LuaGameplayMod _hx_tmp1;
HXDLIN( 120)		if (createdInternally) {
HXLINE( 120)			_hx_tmp1 = ::gge::engine::script::LuaGameplayMod_obj::create();
            		}
            		else {
HXLINE( 120)			_hx_tmp1 = mod;
            		}
HXDLIN( 120)		this->mod = _hx_tmp1;
HXLINE( 121)		bool _hx_tmp2;
HXDLIN( 121)		if (!(createdInternally)) {
HXLINE( 121)			_hx_tmp2 = takeOwnership;
            		}
            		else {
HXLINE( 121)			_hx_tmp2 = true;
            		}
HXDLIN( 121)		this->ownsMod = _hx_tmp2;
HXLINE( 123)		this->context = this->api->ensureContext(id,id,HX_("1.0.0",b5,d1,2e,55),HX_("1.0.0",b5,d1,2e,55));
HXLINE( 124)		this->installGameplayHost();
            	}

Dynamic LuaGameplayAdapter_obj::__CreateEmpty() { return new LuaGameplayAdapter_obj; }

void *LuaGameplayAdapter_obj::_hx_vtable = 0;

Dynamic LuaGameplayAdapter_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< LuaGameplayAdapter_obj > _hx_result = new LuaGameplayAdapter_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3]);
	return _hx_result;
}

bool LuaGameplayAdapter_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x302ab0a3;
}

static ::gge::script::api::G2EGameplayModAdapter_obj _hx_gge_script_api_LuaGameplayAdapter__hx_gge_script_api_G2EGameplayModAdapter= {
	( void (::hx::Object::*)())&::gge::script::api::LuaGameplayAdapter_obj::dispose,
};

void *LuaGameplayAdapter_obj::_hx_getInterface(int inHash) {
	switch(inHash) {
		case (int)0x622e21a3: return &_hx_gge_script_api_LuaGameplayAdapter__hx_gge_script_api_G2EGameplayModAdapter;
	}
	#ifdef HXCPP_SCRIPTABLE
	return super::_hx_getInterface(inHash);
	#else
	return 0;
	#endif
}

void LuaGameplayAdapter_obj::installGameplayHost(){
            	HX_STACKFRAME(&_hx_pos_dd4da22f17e81305_129_installGameplayHost)
HXLINE( 130)		bool _hx_tmp;
HXDLIN( 130)		if (::hx::IsNotNull( this->mod )) {
HXLINE( 130)			_hx_tmp = !(this->mod->get_isValid());
            		}
            		else {
HXLINE( 130)			_hx_tmp = true;
            		}
HXDLIN( 130)		if (_hx_tmp) {
HXLINE( 130)			return;
            		}
HXLINE( 131)		::gge::script::api::LuaGameplayAdapter_obj::nextHostSession++;
HXLINE( 132)		if ((::gge::script::api::LuaGameplayAdapter_obj::nextHostSession <= 0)) {
HXLINE( 132)			::gge::script::api::LuaGameplayAdapter_obj::nextHostSession = 1;
            		}
HXLINE( 133)		this->hostSessionId = ::gge::script::api::LuaGameplayAdapter_obj::nextHostSession;
HXLINE( 134)		::gge::script::api::LuaGameplayAdapter_obj::hostAdapters->set(this->hostSessionId,::hx::ObjectPtr<OBJ_>(this));
HXLINE( 135)		::cpp::UInt64 userData = ( (::cpp::UInt64)(::gge::script::api::LuaGameplayAdapter_obj::nextHostSession) );
HXLINE( 136)		 ::gge::engine::script::LuaGameplayMod installed = this->mod;
HXLINE( 137)		::cpp::Function< Float  (::cpp::UInt64,unsigned int,unsigned int,const char*,const char*,Float,Float) > installed1 = ::cpp::Function< Float (::cpp::UInt64,unsigned int,unsigned int,const char*,const char*,Float,Float)>(::hx::AnyCast(&::gge::script::api::LuaGameplayAdapter_obj::trampolineHostCall ));
HXLINE( 138)		::cpp::Function< const char*  (::cpp::UInt64,unsigned int,unsigned int) > installed2 = ::cpp::Function< const char* (::cpp::UInt64,unsigned int,unsigned int)>(::hx::AnyCast(&::gge::script::api::LuaGameplayAdapter_obj::trampolineHostSceneId ));
HXLINE( 136)		bool installed3 = installed->setGameplayHostEx(installed1,installed2,::cpp::Function< const char* (::cpp::UInt64,unsigned int,unsigned int,const char*)>(::hx::AnyCast(&::gge::script::api::LuaGameplayAdapter_obj::trampolineHostKeyText )),userData);
HXLINE( 141)		if (installed3) {
HXLINE( 142)			this->hostBridgeInstalled = true;
            		}
            		else {
HXLINE( 144)			::gge::script::api::LuaGameplayAdapter_obj::hostAdapters->remove(this->hostSessionId);
HXLINE( 145)			this->hostSessionId = 0;
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(LuaGameplayAdapter_obj,installGameplayHost,(void))

void LuaGameplayAdapter_obj::uninstallGameplayHost(){
            	HX_STACKFRAME(&_hx_pos_dd4da22f17e81305_149_uninstallGameplayHost)
HXLINE( 150)		if ((this->hostSessionId == 0)) {
HXLINE( 150)			return;
            		}
HXLINE( 151)		::gge::script::api::LuaGameplayAdapter_obj::hostAdapters->remove(this->hostSessionId);
HXLINE( 152)		bool _hx_tmp;
HXDLIN( 152)		bool _hx_tmp1;
HXDLIN( 152)		if (this->hostBridgeInstalled) {
HXLINE( 152)			_hx_tmp1 = ::hx::IsNotNull( this->mod );
            		}
            		else {
HXLINE( 152)			_hx_tmp1 = false;
            		}
HXDLIN( 152)		if (_hx_tmp1) {
HXLINE( 152)			_hx_tmp = this->mod->get_isValid();
            		}
            		else {
HXLINE( 152)			_hx_tmp = false;
            		}
HXDLIN( 152)		if (_hx_tmp) {
HXLINE( 153)			try {
            				HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 154)				this->mod->clearGameplayHost();
            			} catch( ::Dynamic _hx_e) {
            				if (_hx_e.IsClass<  ::Dynamic >() ){
            					HX_STACK_BEGIN_CATCH
            					 ::Dynamic _g = _hx_e;
HXLINE( 155)					{
HXLINE( 155)						null();
            					}
            				}
            				else {
            					HX_STACK_DO_THROW(_hx_e);
            				}
            			}
            		}
HXLINE( 157)		this->hostSessionId = 0;
HXLINE( 158)		this->hostBridgeInstalled = false;
            	}


HX_DEFINE_DYNAMIC_FUNC0(LuaGameplayAdapter_obj,uninstallGameplayHost,(void))

Float LuaGameplayAdapter_obj::dispatchHostCall(int domain,int method,::String text0,::String text1,Float number0,Float number1){
            	HX_STACKFRAME(&_hx_pos_dd4da22f17e81305_212_dispatchHostCall)
HXLINE( 213)		::String domainPermission;
HXDLIN( 213)		switch((int)(domain)){
            			case (int)0: {
HXLINE( 213)				domainPermission = HX_("objects",d4,68,4f,82);
            			}
            			break;
            			case (int)1: {
HXLINE( 213)				domainPermission = HX_("resources",e5,d7,b0,39);
            			}
            			break;
            			case (int)2: {
HXLINE( 213)				domainPermission = HX_("scenes",a7,49,cc,3e);
            			}
            			break;
            			case (int)3: {
HXLINE( 213)				domainPermission = HX_("input",0a,c4,1d,be);
            			}
            			break;
            			default:{
HXLINE( 213)				domainPermission = null();
            			}
            		}
HXLINE( 220)		bool _hx_tmp;
HXDLIN( 220)		if (::hx::IsNotNull( domainPermission )) {
HXLINE( 220)			_hx_tmp = !(this->context->checkPermission(domainPermission,HX_("g2e",1a,54,4e,00)));
            		}
            		else {
HXLINE( 220)			_hx_tmp = false;
            		}
HXDLIN( 220)		if (_hx_tmp) {
HXLINE( 220)			return ((Float)0.0);
            		}
HXLINE( 221)		switch((int)(domain)){
            			case (int)0: {
HXLINE( 225)				switch((int)(method)){
            					case (int)1: {
HXLINE( 226)						if (this->context->objectExists(text0)) {
HXLINE( 226)							return ((Float)1.0);
            						}
            						else {
HXLINE( 226)							return ((Float)0.0);
            						}
            					}
            					break;
            					case (int)2: {
HXLINE( 227)						return this->context->objectGetX(text0);
            					}
            					break;
            					case (int)3: {
HXLINE( 228)						return this->context->objectGetY(text0);
            					}
            					break;
            					case (int)4: {
HXLINE( 229)						return this->context->objectGetWidth(text0);
            					}
            					break;
            					case (int)5: {
HXLINE( 230)						return this->context->objectGetHeight(text0);
            					}
            					break;
            					case (int)6: {
HXLINE( 232)						if (this->context->objectSetPosition(text0,number0,number1)) {
HXLINE( 232)							return ((Float)1.0);
            						}
            						else {
HXLINE( 232)							return ((Float)0.0);
            						}
            					}
            					break;
            					case (int)7: {
HXLINE( 234)						if (this->context->objectSetSize(text0,number0,number1)) {
HXLINE( 234)							return ((Float)1.0);
            						}
            						else {
HXLINE( 234)							return ((Float)0.0);
            						}
            					}
            					break;
            					case (int)8: {
HXLINE( 236)						if (this->context->objectSetActive(text0,(number0 != ((Float)0.0)))) {
HXLINE( 236)							return ((Float)1.0);
            						}
            						else {
HXLINE( 236)							return ((Float)0.0);
            						}
            					}
            					break;
            					case (int)9: {
HXLINE( 238)						if (this->context->objectSetVisible(text0,(number0 != ((Float)0.0)))) {
HXLINE( 238)							return ((Float)1.0);
            						}
            						else {
HXLINE( 238)							return ((Float)0.0);
            						}
            					}
            					break;
            					case (int)10: {
HXLINE( 240)						if (this->context->objectDestroy(text0)) {
HXLINE( 240)							return ((Float)1.0);
            						}
            						else {
HXLINE( 240)							return ((Float)0.0);
            						}
            					}
            					break;
            				}
            			}
            			break;
            			case (int)1: {
HXLINE( 243)				switch((int)(method)){
            					case (int)1: {
HXLINE( 244)						if (this->context->resourceExists(text0)) {
HXLINE( 244)							return ((Float)1.0);
            						}
            						else {
HXLINE( 244)							return ((Float)0.0);
            						}
            					}
            					break;
            					case (int)2: {
HXLINE( 245)						if (this->context->resourceAcquire(text0)) {
HXLINE( 245)							return ((Float)1.0);
            						}
            						else {
HXLINE( 245)							return ((Float)0.0);
            						}
            					}
            					break;
            					case (int)3: {
HXLINE( 246)						if (this->context->resourceRelease(text0)) {
HXLINE( 246)							return ((Float)1.0);
            						}
            						else {
HXLINE( 246)							return ((Float)0.0);
            						}
            					}
            					break;
            					case (int)4: {
HXLINE( 248)						if (this->context->resourceLoadTexture(text0)) {
HXLINE( 248)							return ((Float)1.0);
            						}
            						else {
HXLINE( 248)							return ((Float)0.0);
            						}
            					}
            					break;
            				}
            			}
            			break;
            			case (int)2: {
HXLINE( 251)				if ((method == 2)) {
HXLINE( 253)					if (this->context->requestSceneSwitch(text0,text1)) {
HXLINE( 253)						return ((Float)1.0);
            					}
            					else {
HXLINE( 253)						return ((Float)0.0);
            					}
            				}
            			}
            			break;
            			case (int)3: {
HXLINE( 256)				switch((int)(method)){
            					case (int)1: {
HXLINE( 258)						 ::gge::script::api::G2EGameplayContext _hx_tmp1 = this->context;
HXDLIN( 258)						if (_hx_tmp1->isKeyDown(::Std_obj::_hx_int(number0))) {
HXLINE( 258)							return ((Float)1.0);
            						}
            						else {
HXLINE( 258)							return ((Float)0.0);
            						}
            					}
            					break;
            					case (int)2: {
HXLINE( 260)						 ::gge::script::api::G2EGameplayContext _hx_tmp2 = this->context;
HXDLIN( 260)						if (_hx_tmp2->isKeyPressed(::Std_obj::_hx_int(number0))) {
HXLINE( 260)							return ((Float)1.0);
            						}
            						else {
HXLINE( 260)							return ((Float)0.0);
            						}
            					}
            					break;
            					case (int)3: {
HXLINE( 262)						 ::gge::script::api::G2EGameplayContext _hx_tmp3 = this->context;
HXDLIN( 262)						if (_hx_tmp3->isKeyReleased(::Std_obj::_hx_int(number0))) {
HXLINE( 262)							return ((Float)1.0);
            						}
            						else {
HXLINE( 262)							return ((Float)0.0);
            						}
            					}
            					break;
            					case (int)4: {
HXLINE( 264)						 ::gge::script::api::G2EGameplayContext _hx_tmp4 = this->context;
HXDLIN( 264)						if (_hx_tmp4->isMouseDown(::Std_obj::_hx_int(number0))) {
HXLINE( 264)							return ((Float)1.0);
            						}
            						else {
HXLINE( 264)							return ((Float)0.0);
            						}
            					}
            					break;
            					case (int)5: {
HXLINE( 266)						 ::gge::script::api::G2EGameplayContext _hx_tmp5 = this->context;
HXDLIN( 266)						if (_hx_tmp5->isMousePressed(::Std_obj::_hx_int(number0))) {
HXLINE( 266)							return ((Float)1.0);
            						}
            						else {
HXLINE( 266)							return ((Float)0.0);
            						}
            					}
            					break;
            					case (int)6: {
HXLINE( 268)						 ::gge::script::api::G2EGameplayContext _hx_tmp6 = this->context;
HXDLIN( 268)						if (_hx_tmp6->isMouseReleased(::Std_obj::_hx_int(number0))) {
HXLINE( 268)							return ((Float)1.0);
            						}
            						else {
HXLINE( 268)							return ((Float)0.0);
            						}
            					}
            					break;
            					case (int)7: {
HXLINE( 269)						return ( (Float)(this->context->getMouseX()) );
            					}
            					break;
            					case (int)8: {
HXLINE( 270)						return ( (Float)(this->context->getMouseY()) );
            					}
            					break;
            					case (int)9: {
HXLINE( 272)						if (this->context->isActionPressed(text0)) {
HXLINE( 272)							return ((Float)1.0);
            						}
            						else {
HXLINE( 272)							return ((Float)0.0);
            						}
            					}
            					break;
            				}
            			}
            			break;
            			case (int)4: {
HXLINE( 223)				return this->dispatchSharedHostCall(method,text0,text1,number0,number1);
            			}
            			break;
            		}
HXLINE( 275)		return ((Float)0.0);
            	}


HX_DEFINE_DYNAMIC_FUNC6(LuaGameplayAdapter_obj,dispatchHostCall,return )

Float LuaGameplayAdapter_obj::dispatchSharedHostCall(int method,::String text0,::String text1,Float number0,Float number1){
            	HX_STACKFRAME(&_hx_pos_dd4da22f17e81305_279_dispatchSharedHostCall)
HXLINE( 280)		switch((int)(method)){
            			case (int)1: {
HXLINE( 282)				if (!(this->context->checkPermission(HX_("log",84,54,52,00),HX_("g2e.log",30,8e,2d,ff)))) {
HXLINE( 282)					return ((Float)0.0);
            				}
HXLINE( 283)				 ::gge::script::api::G2EGameplayContext _hx_tmp = this->context;
HXDLIN( 283)				if (_hx_tmp->log(::gge::script::api::_G2ELogLevel::G2ELogLevel_Impl__obj::fromValue(::Std_obj::_hx_int(number0)),text0)) {
HXLINE( 283)					return ((Float)1.0);
            				}
            				else {
HXLINE( 283)					return ((Float)0.0);
            				}
            			}
            			break;
            			case (int)2: {
HXLINE( 285)				if (!(this->context->checkPermission(HX_("event",1a,c8,c4,75),HX_("g2e.emit",27,db,0c,44)))) {
HXLINE( 285)					return ((Float)0.0);
            				}
HXLINE( 286)				if (this->context->emit(text0,text1)) {
HXLINE( 286)					return ((Float)1.0);
            				}
            				else {
HXLINE( 286)					return ((Float)0.0);
            				}
            			}
            			break;
            			case (int)10: {
HXLINE( 288)				if (!(this->context->checkPermission(HX_("data",2a,56,63,42),HX_("g2e.set",4e,d5,32,ff)))) {
HXLINE( 288)					return ((Float)0.0);
            				}
HXLINE( 289)				if (this->context->setValue(text0,null())) {
HXLINE( 289)					return ((Float)1.0);
            				}
            				else {
HXLINE( 289)					return ((Float)0.0);
            				}
            			}
            			break;
            			case (int)11: {
HXLINE( 291)				if (!(this->context->checkPermission(HX_("data",2a,56,63,42),HX_("g2e.set",4e,d5,32,ff)))) {
HXLINE( 291)					return ((Float)0.0);
            				}
HXLINE( 292)				if (this->context->setValue(text0,(number0 != ((Float)0.0)))) {
HXLINE( 292)					return ((Float)1.0);
            				}
            				else {
HXLINE( 292)					return ((Float)0.0);
            				}
            			}
            			break;
            			case (int)12: {
HXLINE( 294)				if (!(this->context->checkPermission(HX_("data",2a,56,63,42),HX_("g2e.set",4e,d5,32,ff)))) {
HXLINE( 294)					return ((Float)0.0);
            				}
HXLINE( 295)				if (this->context->setValue(text0,number0)) {
HXLINE( 295)					return ((Float)1.0);
            				}
            				else {
HXLINE( 295)					return ((Float)0.0);
            				}
            			}
            			break;
            			case (int)13: {
HXLINE( 297)				if (!(this->context->checkPermission(HX_("data",2a,56,63,42),HX_("g2e.set",4e,d5,32,ff)))) {
HXLINE( 297)					return ((Float)0.0);
            				}
HXLINE( 298)				if (this->context->setValue(text0,text1)) {
HXLINE( 298)					return ((Float)1.0);
            				}
            				else {
HXLINE( 298)					return ((Float)0.0);
            				}
            			}
            			break;
            			case (int)14: {
HXLINE( 300)				if (!(this->context->checkPermission(HX_("data",2a,56,63,42),HX_("g2e.get",42,ba,29,ff)))) {
HXLINE( 300)					return ((Float)0.0);
            				}
HXLINE( 301)				if (!(this->context->hasValue(text0))) {
HXLINE( 301)					return ((Float)0.0);
            				}
HXLINE( 302)				 ::Dynamic value = this->context->getValue(text0,null());
HXLINE( 303)				if (::hx::IsNull( value )) {
HXLINE( 303)					return ((Float)0.0);
            				}
HXLINE( 304)				if (::Std_obj::isOfType(value,::hx::ClassOf< bool >())) {
HXLINE( 304)					return ((Float)1.0);
            				}
HXLINE( 305)				bool _hx_tmp1;
HXDLIN( 305)				if (!(::Std_obj::isOfType(value,::hx::ClassOf< int >()))) {
HXLINE( 305)					_hx_tmp1 = ::Std_obj::isOfType(value,::hx::ClassOf< ::Float >());
            				}
            				else {
HXLINE( 305)					_hx_tmp1 = true;
            				}
HXDLIN( 305)				if (_hx_tmp1) {
HXLINE( 305)					return ((Float)2.0);
            				}
HXLINE( 306)				if (::Std_obj::isOfType(value,::hx::ClassOf< ::String >())) {
HXLINE( 306)					return ((Float)3.0);
            				}
HXLINE( 307)				return ((Float)0.0);
            			}
            			break;
            			case (int)15: {
HXLINE( 309)				if (!(this->context->checkPermission(HX_("data",2a,56,63,42),HX_("g2e.get",42,ba,29,ff)))) {
HXLINE( 309)					return ((Float)0.0);
            				}
HXLINE( 310)				if (!(this->context->hasValue(text0))) {
HXLINE( 310)					return ((Float)0.0);
            				}
HXLINE( 311)				 ::Dynamic value1 = this->context->getValue(text0,null());
HXLINE( 312)				if (::Std_obj::isOfType(value1,::hx::ClassOf< bool >())) {
HXLINE( 312)					if (( (bool)(value1) )) {
HXLINE( 312)						return ((Float)1.0);
            					}
            					else {
HXLINE( 312)						return ((Float)0.0);
            					}
            				}
HXLINE( 313)				bool _hx_tmp2;
HXDLIN( 313)				if (!(::Std_obj::isOfType(value1,::hx::ClassOf< int >()))) {
HXLINE( 313)					_hx_tmp2 = ::Std_obj::isOfType(value1,::hx::ClassOf< ::Float >());
            				}
            				else {
HXLINE( 313)					_hx_tmp2 = true;
            				}
HXDLIN( 313)				if (_hx_tmp2) {
HXLINE( 315)					if ((( (Float)(value1) ) != ((Float)0.0))) {
HXLINE( 315)						return ((Float)1.0);
            					}
            					else {
HXLINE( 315)						return ((Float)0.0);
            					}
            				}
HXLINE( 317)				return ((Float)0.0);
            			}
            			break;
            			case (int)16: {
HXLINE( 319)				if (!(this->context->checkPermission(HX_("data",2a,56,63,42),HX_("g2e.get",42,ba,29,ff)))) {
HXLINE( 319)					return ((Float)0.0);
            				}
HXLINE( 320)				if (!(this->context->hasValue(text0))) {
HXLINE( 320)					return ((Float)0.0);
            				}
HXLINE( 321)				 ::Dynamic value2 = this->context->getValue(text0,null());
HXLINE( 322)				bool _hx_tmp3;
HXDLIN( 322)				if (!(::Std_obj::isOfType(value2,::hx::ClassOf< int >()))) {
HXLINE( 322)					_hx_tmp3 = ::Std_obj::isOfType(value2,::hx::ClassOf< ::Float >());
            				}
            				else {
HXLINE( 322)					_hx_tmp3 = true;
            				}
HXDLIN( 322)				if (_hx_tmp3) {
HXLINE( 323)					Float number = ( (Float)(value2) );
HXLINE( 324)					if (::Math_obj::isFinite(number)) {
HXLINE( 324)						return number;
            					}
            					else {
HXLINE( 324)						return ((Float)0.0);
            					}
            				}
HXLINE( 326)				return ((Float)0.0);
            			}
            			break;
            			case (int)18: {
HXLINE( 328)				if (!(this->context->checkPermission(HX_("data",2a,56,63,42),HX_("g2e.has",06,79,2a,ff)))) {
HXLINE( 328)					return ((Float)0.0);
            				}
HXLINE( 329)				if (this->context->hasValue(text0)) {
HXLINE( 329)					return ((Float)1.0);
            				}
            				else {
HXLINE( 329)					return ((Float)0.0);
            				}
            			}
            			break;
            			case (int)19: {
HXLINE( 331)				if (!(this->context->checkPermission(HX_("data",2a,56,63,42),HX_("g2e.remove",18,b6,67,9f)))) {
HXLINE( 331)					return ((Float)0.0);
            				}
HXLINE( 332)				if (this->context->removeValue(text0)) {
HXLINE( 332)					return ((Float)1.0);
            				}
            				else {
HXLINE( 332)					return ((Float)0.0);
            				}
            			}
            			break;
            			case (int)20: {
HXLINE( 334)				if (!(this->context->checkPermission(HX_("data",2a,56,63,42),HX_("g2e.clear",39,6e,b9,1f)))) {
HXLINE( 334)					return ((Float)0.0);
            				}
HXLINE( 335)				this->context->clearValues();
HXLINE( 336)				return ((Float)1.0);
            			}
            			break;
            			case (int)30: {
HXLINE( 338)				if (!(this->context->checkPermission(HX_("capability",d8,73,b8,fd),HX_("g2e.capability.has",98,5d,bd,20)))) {
HXLINE( 338)					return ((Float)0.0);
            				}
HXLINE( 339)				if (this->context->hasCapability(text0)) {
HXLINE( 339)					return ((Float)1.0);
            				}
            				else {
HXLINE( 339)					return ((Float)0.0);
            				}
            			}
            			break;
            			case (int)31: {
HXLINE( 341)				if (!(this->context->checkPermission(HX_("capability",d8,73,b8,fd),HX_("g2e.capability.add",5f,10,b8,20)))) {
HXLINE( 341)					return ((Float)0.0);
            				}
HXLINE( 342)				if (this->context->addCapability(text0)) {
HXLINE( 342)					return ((Float)1.0);
            				}
            				else {
HXLINE( 342)					return ((Float)0.0);
            				}
            			}
            			break;
            			case (int)32: {
HXLINE( 344)				if (!(this->context->checkPermission(HX_("capability",d8,73,b8,fd),HX_("g2e.capability.remove",c6,78,3c,5a)))) {
HXLINE( 344)					return ((Float)0.0);
            				}
HXLINE( 345)				if (this->context->removeCapability(text0)) {
HXLINE( 345)					return ((Float)1.0);
            				}
            				else {
HXLINE( 345)					return ((Float)0.0);
            				}
            			}
            			break;
            			case (int)40: {
HXLINE( 348)				if (this->context->checkPermission(text0,text1)) {
HXLINE( 348)					return ((Float)1.0);
            				}
            				else {
HXLINE( 348)					return ((Float)0.0);
            				}
            			}
            			break;
            			case (int)41: {
HXLINE( 350)				if (this->context->hasPermission(text0)) {
HXLINE( 350)					return ((Float)1.0);
            				}
            				else {
HXLINE( 350)					return ((Float)0.0);
            				}
            			}
            			break;
            			case (int)42: {
HXLINE( 352)				if (!(this->context->checkPermission(HX_("permission.admin",f0,6b,30,3e),HX_("g2e.permission.grant",d1,f7,18,b4)))) {
HXLINE( 353)					return ((Float)0.0);
            				}
HXLINE( 355)				if (this->context->grantPermission(text0)) {
HXLINE( 355)					return ((Float)1.0);
            				}
            				else {
HXLINE( 355)					return ((Float)0.0);
            				}
            			}
            			break;
            			case (int)43: {
HXLINE( 357)				if (!(this->context->checkPermission(HX_("permission.admin",f0,6b,30,3e),HX_("g2e.permission.revoke",71,82,59,d9)))) {
HXLINE( 358)					return ((Float)0.0);
            				}
HXLINE( 360)				if (this->context->revokePermission(text0)) {
HXLINE( 360)					return ((Float)1.0);
            				}
            				else {
HXLINE( 360)					return ((Float)0.0);
            				}
            			}
            			break;
            			case (int)44: {
HXLINE( 362)				if (!(this->context->checkPermission(HX_("permission.admin",f0,6b,30,3e),HX_("g2e.permission.set",97,1e,28,63)))) {
HXLINE( 363)					return ((Float)0.0);
            				}
HXLINE( 365)				if (this->context->setPermission(text0,(number0 != ((Float)0.0)))) {
HXLINE( 365)					return ((Float)1.0);
            				}
            				else {
HXLINE( 365)					return ((Float)0.0);
            				}
            			}
            			break;
            		}
HXLINE( 367)		return ((Float)0.0);
            	}


HX_DEFINE_DYNAMIC_FUNC5(LuaGameplayAdapter_obj,dispatchSharedHostCall,return )

::String LuaGameplayAdapter_obj::dispatchHostKeyText(int domain,int method,::String key){
            	HX_STACKFRAME(&_hx_pos_dd4da22f17e81305_370_dispatchHostKeyText)
HXLINE( 371)		this->hostDataTextCache = HX_("",00,00,00,00);
HXLINE( 372)		if ((domain != 4)) {
HXLINE( 372)			return HX_("",00,00,00,00);
            		}
HXLINE( 373)		switch((int)(method)){
            			case (int)17: {
HXLINE( 375)				if (!(this->context->checkPermission(HX_("data",2a,56,63,42),HX_("g2e.get",42,ba,29,ff)))) {
HXLINE( 375)					return HX_("",00,00,00,00);
            				}
HXLINE( 376)				if (!(this->context->hasValue(key))) {
HXLINE( 376)					return HX_("",00,00,00,00);
            				}
HXLINE( 377)				 ::Dynamic value = this->context->getValue(key,null());
HXLINE( 378)				if (::Std_obj::isOfType(value,::hx::ClassOf< ::String >())) {
HXLINE( 378)					this->hostDataTextCache = ( (::String)(value) );
            				}
            			}
            			break;
            			case (int)33: {
HXLINE( 380)				if (!(this->context->checkPermission(HX_("capability",d8,73,b8,fd),HX_("g2e.capability.list",60,74,9f,87)))) {
HXLINE( 381)					return HX_("",00,00,00,00);
            				}
HXLINE( 383)				this->hostDataTextCache = this->context->listCapabilities()->join(HX_(",",2c,00,00,00));
            			}
            			break;
            			case (int)45: {
HXLINE( 385)				this->hostDataTextCache = this->context->listPermissions()->join(HX_(",",2c,00,00,00));
            			}
            			break;
            		}
HXLINE( 387)		return this->hostDataTextCache;
            	}


HX_DEFINE_DYNAMIC_FUNC3(LuaGameplayAdapter_obj,dispatchHostKeyText,return )

::String LuaGameplayAdapter_obj::dispatchHostSceneId(){
            	HX_STACKFRAME(&_hx_pos_dd4da22f17e81305_390_dispatchHostSceneId)
HXLINE( 392)		if (!(this->context->checkPermission(HX_("scenes",a7,49,cc,3e),HX_("g2e.scene.getCurrent",f9,e4,14,0b)))) {
HXLINE( 393)			this->hostSceneIdCache = HX_("",00,00,00,00);
HXLINE( 394)			return HX_("",00,00,00,00);
            		}
HXLINE( 396)		this->hostSceneIdCache = this->context->getCurrentSceneId();
HXLINE( 397)		return this->hostSceneIdCache;
            	}


HX_DEFINE_DYNAMIC_FUNC0(LuaGameplayAdapter_obj,dispatchHostSceneId,return )

 ::gge::script::api::G2EGameplayContext LuaGameplayAdapter_obj::getContext(){
            	HX_STACKFRAME(&_hx_pos_dd4da22f17e81305_405_getContext)
HXDLIN( 405)		return this->context;
            	}


HX_DEFINE_DYNAMIC_FUNC0(LuaGameplayAdapter_obj,getContext,return )

int LuaGameplayAdapter_obj::getState(){
            	HX_STACKFRAME(&_hx_pos_dd4da22f17e81305_460_getState)
HXLINE( 461)		if (this->disposed) {
HXLINE( 461)			return 0;
            		}
HXLINE( 462)		 ::gge::engine::script::LuaGameplayMod _this = this->mod;
HXDLIN( 462)		int _hx_tmp;
HXDLIN( 462)		if ((( (int)(_this->get_handle()) ) == 0)) {
HXLINE( 462)			_hx_tmp = 0;
            		}
            		else {
HXLINE( 462)			_hx_tmp = ::gge::engine::script::_LuaGameplayMod::LuaModState_Impl__obj::fromValue(( (int)(abiLuaModGetState(_this->get_handle())) ));
            		}
HXDLIN( 462)		return ::gge::script::api::LuaGameplayAdapter_obj::fromLuaState(_hx_tmp);
            	}


HX_DEFINE_DYNAMIC_FUNC0(LuaGameplayAdapter_obj,getState,return )

::String LuaGameplayAdapter_obj::getLastError(){
            	HX_STACKFRAME(&_hx_pos_dd4da22f17e81305_466_getLastError)
HXDLIN( 466)		 ::gge::engine::script::LuaGameplayMod _this = this->mod;
HXDLIN( 466)		if ((( (int)(_this->get_handle()) ) == 0)) {
HXDLIN( 466)			return HX_("",00,00,00,00);
            		}
            		else {
HXDLIN( 466)			return ::String(abiLuaModGetLastError(_this->get_handle()));
            		}
HXDLIN( 466)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(LuaGameplayAdapter_obj,getLastError,return )

bool LuaGameplayAdapter_obj::loadSource(::String source,::String sourceName){
            	HX_STACKFRAME(&_hx_pos_dd4da22f17e81305_469_loadSource)
HXLINE( 470)		if (this->disposed) {
HXLINE( 470)			return false;
            		}
HXLINE( 471)		::String result;
HXDLIN( 471)		if (::hx::IsNull( sourceName )) {
HXLINE( 471)			result = HX_("mod.lua",0c,ca,0c,c9);
            		}
            		else {
HXLINE( 471)			result = sourceName;
            		}
HXDLIN( 471)		bool result1 = this->mod->loadSource(source,result);
HXLINE( 472)		this->syncCallbacks();
HXLINE( 473)		return result1;
            	}


HX_DEFINE_DYNAMIC_FUNC2(LuaGameplayAdapter_obj,loadSource,return )

bool LuaGameplayAdapter_obj::start(){
            	HX_STACKFRAME(&_hx_pos_dd4da22f17e81305_483_start)
HXLINE( 484)		if (this->disposed) {
HXLINE( 484)			return false;
            		}
HXLINE( 485)		bool result = this->mod->start();
HXLINE( 486)		this->syncCallbacks();
HXLINE( 487)		return result;
            	}


HX_DEFINE_DYNAMIC_FUNC0(LuaGameplayAdapter_obj,start,return )

bool LuaGameplayAdapter_obj::update(Float deltaSeconds){
            	HX_STACKFRAME(&_hx_pos_dd4da22f17e81305_490_update)
HXLINE( 491)		if (this->disposed) {
HXLINE( 491)			return false;
            		}
HXLINE( 492)		bool result = this->mod->update(deltaSeconds);
HXLINE( 493)		this->syncCallbacks();
HXLINE( 494)		return result;
            	}


HX_DEFINE_DYNAMIC_FUNC1(LuaGameplayAdapter_obj,update,return )

bool LuaGameplayAdapter_obj::stop(){
            	HX_STACKFRAME(&_hx_pos_dd4da22f17e81305_504_stop)
HXLINE( 505)		if (this->disposed) {
HXLINE( 505)			return false;
            		}
HXLINE( 506)		bool result = this->mod->stop();
HXLINE( 507)		this->syncCallbacks();
HXLINE( 508)		return result;
            	}


HX_DEFINE_DYNAMIC_FUNC0(LuaGameplayAdapter_obj,stop,return )

bool LuaGameplayAdapter_obj::reloadSource(::String source,::String sourceName){
            	HX_STACKFRAME(&_hx_pos_dd4da22f17e81305_511_reloadSource)
HXLINE( 512)		if (this->disposed) {
HXLINE( 512)			return false;
            		}
HXLINE( 513)		::String result;
HXDLIN( 513)		if (::hx::IsNull( sourceName )) {
HXLINE( 513)			result = HX_("",00,00,00,00);
            		}
            		else {
HXLINE( 513)			result = sourceName;
            		}
HXDLIN( 513)		bool result1 = this->mod->reloadSource(source,result);
HXLINE( 514)		this->syncCallbacks();
HXLINE( 515)		return result1;
            	}


HX_DEFINE_DYNAMIC_FUNC2(LuaGameplayAdapter_obj,reloadSource,return )

void LuaGameplayAdapter_obj::dispose(){
            	HX_STACKFRAME(&_hx_pos_dd4da22f17e81305_531_dispose)
HXLINE( 532)		if (this->disposed) {
HXLINE( 532)			return;
            		}
HXLINE( 533)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 534)			bool _hx_tmp;
HXDLIN( 534)			if (this->ownsMod) {
HXLINE( 534)				_hx_tmp = ::hx::IsNotNull( this->mod );
            			}
            			else {
HXLINE( 534)				_hx_tmp = false;
            			}
HXDLIN( 534)			if (_hx_tmp) {
HXLINE( 535)				if (this->mod->get_isValid()) {
HXLINE( 536)					try {
            						HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 537)						this->mod->stop();
            					} catch( ::Dynamic _hx_e) {
            						if (_hx_e.IsClass<  ::Dynamic >() ){
            							HX_STACK_BEGIN_CATCH
            							 ::Dynamic _g = _hx_e;
HXLINE( 538)							{
HXLINE( 538)								null();
            							}
            						}
            						else {
            							HX_STACK_DO_THROW(_hx_e);
            						}
            					}
HXLINE( 539)					try {
            						HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 540)						this->syncCallbacks();
            					} catch( ::Dynamic _hx_e) {
            						if (_hx_e.IsClass<  ::Dynamic >() ){
            							HX_STACK_BEGIN_CATCH
            							 ::Dynamic _g1 = _hx_e;
HXLINE( 541)							{
HXLINE( 541)								null();
            							}
            						}
            						else {
            							HX_STACK_DO_THROW(_hx_e);
            						}
            					}
            				}
HXLINE( 543)				this->uninstallGameplayHost();
HXLINE( 544)				try {
            					HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 545)					this->mod->destroy();
            				} catch( ::Dynamic _hx_e) {
            					if (_hx_e.IsClass<  ::Dynamic >() ){
            						HX_STACK_BEGIN_CATCH
            						 ::Dynamic _g2 = _hx_e;
HXLINE( 546)						{
HXLINE( 546)							null();
            						}
            					}
            					else {
            						HX_STACK_DO_THROW(_hx_e);
            					}
            				}
            			}
            			else {
HXLINE( 549)				this->uninstallGameplayHost();
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g3 = _hx_e;
HXLINE( 551)				{
HXLINE( 551)					null();
            				}
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 554)		this->disposed = true;
            	}


HX_DEFINE_DYNAMIC_FUNC0(LuaGameplayAdapter_obj,dispose,(void))

void LuaGameplayAdapter_obj::syncCallbacks(){
            	HX_STACKFRAME(&_hx_pos_dd4da22f17e81305_568_syncCallbacks)
HXLINE( 569)		if (this->disposed) {
HXLINE( 569)			return;
            		}
HXLINE( 570)		if ((this->mod->getEventCountSince(this->syncedEventSequence) > 0)) {
HXLINE( 571)			::Array< ::Dynamic> events = this->mod->getEventsSince(this->syncedEventSequence);
HXLINE( 572)			{
HXLINE( 572)				int _g = 0;
HXDLIN( 572)				while((_g < events->length)){
HXLINE( 572)					 ::Dynamic event = events->__get(_g);
HXDLIN( 572)					_g = (_g + 1);
HXLINE( 573)					this->context->recordEvent(( (::String)(event->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) ),( (::String)(event->__Field(HX_("payload",8e,bf,35,ed),::hx::paccDynamic)) ),true);
HXLINE( 575)					this->syncedEventSequence = ( (::cpp::UInt64)(event->__Field(HX_("sequence",41,1e,ed,e8),::hx::paccDynamic)) );
            				}
            			}
            		}
HXLINE( 579)		if ((this->mod->getLogCountSince(this->syncedLogSequence) > 0)) {
HXLINE( 580)			::Array< ::Dynamic> logs = this->mod->getLogsSince(this->syncedLogSequence);
HXLINE( 581)			{
HXLINE( 581)				int _g1 = 0;
HXDLIN( 581)				while((_g1 < logs->length)){
HXLINE( 581)					 ::Dynamic entry = logs->__get(_g1);
HXDLIN( 581)					_g1 = (_g1 + 1);
HXLINE( 582)					this->context->recordLog(::gge::script::api::LuaGameplayAdapter_obj::fromLuaLogLevel(( (int)(entry->__Field(HX_("level",84,15,63,72),::hx::paccDynamic)) )),( (::String)(entry->__Field(HX_("message",c7,35,11,9a),::hx::paccDynamic)) ),true);
HXLINE( 583)					this->syncedLogSequence = ( (::cpp::UInt64)(entry->__Field(HX_("sequence",41,1e,ed,e8),::hx::paccDynamic)) );
            				}
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(LuaGameplayAdapter_obj,syncCallbacks,(void))

 ::haxe::ds::IntMap LuaGameplayAdapter_obj::hostAdapters;

int LuaGameplayAdapter_obj::nextHostSession;

Float LuaGameplayAdapter_obj::trampolineHostCall(::cpp::UInt64 userData,unsigned int domain,unsigned int method,const char* text0,const char* text1,Float number0,Float number1){
            	HX_STACKFRAME(&_hx_pos_dd4da22f17e81305_167_trampolineHostCall)
HXLINE( 168)		 ::gge::script::api::LuaGameplayAdapter adapter = ( ( ::gge::script::api::LuaGameplayAdapter)(::gge::script::api::LuaGameplayAdapter_obj::hostAdapters->get(( (int)(userData) ))) );
HXLINE( 169)		bool _hx_tmp;
HXDLIN( 169)		if (::hx::IsNotNull( adapter )) {
HXLINE( 169)			_hx_tmp = adapter->disposed;
            		}
            		else {
HXLINE( 169)			_hx_tmp = true;
            		}
HXDLIN( 169)		if (_hx_tmp) {
HXLINE( 169)			return ( (Float)(0) );
            		}
HXLINE( 170)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 171)			::String textA = ::String(text0);
HXLINE( 173)			return adapter->dispatchHostCall(( (int)(domain) ),( (int)(method) ),textA,::String(text1),number0,number1);
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 174)				{
HXLINE( 174)					null();
            				}
HXLINE( 175)				return ( (Float)(0) );
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 170)		return ((Float)0.);
            	}


const char* LuaGameplayAdapter_obj::trampolineHostSceneId(::cpp::UInt64 userData,unsigned int domain,unsigned int method){
            	HX_STACKFRAME(&_hx_pos_dd4da22f17e81305_184_trampolineHostSceneId)
HXLINE( 185)		 ::gge::script::api::LuaGameplayAdapter adapter = ( ( ::gge::script::api::LuaGameplayAdapter)(::gge::script::api::LuaGameplayAdapter_obj::hostAdapters->get(( (int)(userData) ))) );
HXLINE( 186)		bool _hx_tmp;
HXDLIN( 186)		if (::hx::IsNotNull( adapter )) {
HXLINE( 186)			_hx_tmp = adapter->disposed;
            		}
            		else {
HXLINE( 186)			_hx_tmp = true;
            		}
HXDLIN( 186)		if (_hx_tmp) {
HXLINE( 186)			return HX_("",00,00,00,00).utf8_str();
            		}
HXLINE( 187)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 188)			return adapter->dispatchHostSceneId().utf8_str();
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 189)				{
HXLINE( 189)					null();
            				}
HXLINE( 190)				return HX_("",00,00,00,00).utf8_str();
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 187)		return null();
            	}


const char* LuaGameplayAdapter_obj::trampolineHostKeyText(::cpp::UInt64 userData,unsigned int domain,unsigned int method,const char* key){
            	HX_STACKFRAME(&_hx_pos_dd4da22f17e81305_196_trampolineHostKeyText)
HXLINE( 197)		 ::gge::script::api::LuaGameplayAdapter adapter = ( ( ::gge::script::api::LuaGameplayAdapter)(::gge::script::api::LuaGameplayAdapter_obj::hostAdapters->get(( (int)(userData) ))) );
HXLINE( 198)		bool _hx_tmp;
HXDLIN( 198)		if (::hx::IsNotNull( adapter )) {
HXLINE( 198)			_hx_tmp = adapter->disposed;
            		}
            		else {
HXLINE( 198)			_hx_tmp = true;
            		}
HXDLIN( 198)		if (_hx_tmp) {
HXLINE( 198)			return HX_("",00,00,00,00).utf8_str();
            		}
HXLINE( 199)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 201)			return adapter->dispatchHostKeyText(( (int)(domain) ),( (int)(method) ),::String(key)).utf8_str();
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 202)				{
HXLINE( 202)					null();
            				}
HXLINE( 203)				return HX_("",00,00,00,00).utf8_str();
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 199)		return null();
            	}


int LuaGameplayAdapter_obj::fromLuaLogLevel(int level){
            	HX_STACKFRAME(&_hx_pos_dd4da22f17e81305_447_fromLuaLogLevel)
HXDLIN( 447)		return ::gge::script::api::_G2ELogLevel::G2ELogLevel_Impl__obj::fromValue(level);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(LuaGameplayAdapter_obj,fromLuaLogLevel,return )

int LuaGameplayAdapter_obj::fromLuaState(int state){
            	HX_STACKFRAME(&_hx_pos_dd4da22f17e81305_452_fromLuaState)
HXDLIN( 452)		switch((int)(state)){
            			case (int)1: {
HXLINE( 453)				return 1;
            			}
            			break;
            			case (int)2: {
HXLINE( 454)				return 2;
            			}
            			break;
            			case (int)3: {
HXLINE( 455)				return 3;
            			}
            			break;
            			default:{
HXLINE( 456)				return 0;
            			}
            		}
HXLINE( 452)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(LuaGameplayAdapter_obj,fromLuaState,return )


::hx::ObjectPtr< LuaGameplayAdapter_obj > LuaGameplayAdapter_obj::__new(::String __o_id, ::gge::engine::script::LuaGameplayMod mod, ::gge::script::api::G2EGameplayApi api,::hx::Null< bool >  __o_takeOwnership) {
	::hx::ObjectPtr< LuaGameplayAdapter_obj > __this = new LuaGameplayAdapter_obj();
	__this->__construct(__o_id,mod,api,__o_takeOwnership);
	return __this;
}

::hx::ObjectPtr< LuaGameplayAdapter_obj > LuaGameplayAdapter_obj::__alloc(::hx::Ctx *_hx_ctx,::String __o_id, ::gge::engine::script::LuaGameplayMod mod, ::gge::script::api::G2EGameplayApi api,::hx::Null< bool >  __o_takeOwnership) {
	LuaGameplayAdapter_obj *__this = (LuaGameplayAdapter_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(LuaGameplayAdapter_obj), true, "gge.script.api.LuaGameplayAdapter"));
	*(void **)__this = LuaGameplayAdapter_obj::_hx_vtable;
	__this->__construct(__o_id,mod,api,__o_takeOwnership);
	return __this;
}

LuaGameplayAdapter_obj::LuaGameplayAdapter_obj()
{
}

void LuaGameplayAdapter_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(LuaGameplayAdapter);
	HX_MARK_MEMBER_NAME(api,"api");
	HX_MARK_MEMBER_NAME(context,"context");
	HX_MARK_MEMBER_NAME(mod,"mod");
	HX_MARK_MEMBER_NAME(ownsMod,"ownsMod");
	HX_MARK_MEMBER_NAME(disposed,"disposed");
	HX_MARK_MEMBER_NAME(syncedLogSequence,"syncedLogSequence");
	HX_MARK_MEMBER_NAME(syncedEventSequence,"syncedEventSequence");
	HX_MARK_MEMBER_NAME(hostSessionId,"hostSessionId");
	HX_MARK_MEMBER_NAME(hostBridgeInstalled,"hostBridgeInstalled");
	HX_MARK_MEMBER_NAME(hostSceneIdCache,"hostSceneIdCache");
	HX_MARK_MEMBER_NAME(hostDataTextCache,"hostDataTextCache");
	HX_MARK_END_CLASS();
}

void LuaGameplayAdapter_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(api,"api");
	HX_VISIT_MEMBER_NAME(context,"context");
	HX_VISIT_MEMBER_NAME(mod,"mod");
	HX_VISIT_MEMBER_NAME(ownsMod,"ownsMod");
	HX_VISIT_MEMBER_NAME(disposed,"disposed");
	HX_VISIT_MEMBER_NAME(syncedLogSequence,"syncedLogSequence");
	HX_VISIT_MEMBER_NAME(syncedEventSequence,"syncedEventSequence");
	HX_VISIT_MEMBER_NAME(hostSessionId,"hostSessionId");
	HX_VISIT_MEMBER_NAME(hostBridgeInstalled,"hostBridgeInstalled");
	HX_VISIT_MEMBER_NAME(hostSceneIdCache,"hostSceneIdCache");
	HX_VISIT_MEMBER_NAME(hostDataTextCache,"hostDataTextCache");
}

::hx::Val LuaGameplayAdapter_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"api") ) { return ::hx::Val( api ); }
		if (HX_FIELD_EQ(inName,"mod") ) { return ::hx::Val( mod ); }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"stop") ) { return ::hx::Val( stop_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"start") ) { return ::hx::Val( start_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"context") ) { return ::hx::Val( context ); }
		if (HX_FIELD_EQ(inName,"ownsMod") ) { return ::hx::Val( ownsMod ); }
		if (HX_FIELD_EQ(inName,"dispose") ) { return ::hx::Val( dispose_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"disposed") ) { return ::hx::Val( disposed ); }
		if (HX_FIELD_EQ(inName,"getState") ) { return ::hx::Val( getState_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"getContext") ) { return ::hx::Val( getContext_dyn() ); }
		if (HX_FIELD_EQ(inName,"loadSource") ) { return ::hx::Val( loadSource_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"getLastError") ) { return ::hx::Val( getLastError_dyn() ); }
		if (HX_FIELD_EQ(inName,"reloadSource") ) { return ::hx::Val( reloadSource_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"hostSessionId") ) { return ::hx::Val( hostSessionId ); }
		if (HX_FIELD_EQ(inName,"syncCallbacks") ) { return ::hx::Val( syncCallbacks_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"hostSceneIdCache") ) { return ::hx::Val( hostSceneIdCache ); }
		if (HX_FIELD_EQ(inName,"dispatchHostCall") ) { return ::hx::Val( dispatchHostCall_dyn() ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"syncedLogSequence") ) { return ::hx::Val( syncedLogSequence ); }
		if (HX_FIELD_EQ(inName,"hostDataTextCache") ) { return ::hx::Val( hostDataTextCache ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"syncedEventSequence") ) { return ::hx::Val( syncedEventSequence ); }
		if (HX_FIELD_EQ(inName,"hostBridgeInstalled") ) { return ::hx::Val( hostBridgeInstalled ); }
		if (HX_FIELD_EQ(inName,"installGameplayHost") ) { return ::hx::Val( installGameplayHost_dyn() ); }
		if (HX_FIELD_EQ(inName,"dispatchHostKeyText") ) { return ::hx::Val( dispatchHostKeyText_dyn() ); }
		if (HX_FIELD_EQ(inName,"dispatchHostSceneId") ) { return ::hx::Val( dispatchHostSceneId_dyn() ); }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"uninstallGameplayHost") ) { return ::hx::Val( uninstallGameplayHost_dyn() ); }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"dispatchSharedHostCall") ) { return ::hx::Val( dispatchSharedHostCall_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool LuaGameplayAdapter_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 12:
		if (HX_FIELD_EQ(inName,"hostAdapters") ) { outValue = ( hostAdapters ); return true; }
		if (HX_FIELD_EQ(inName,"fromLuaState") ) { outValue = fromLuaState_dyn(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"nextHostSession") ) { outValue = ( nextHostSession ); return true; }
		if (HX_FIELD_EQ(inName,"fromLuaLogLevel") ) { outValue = fromLuaLogLevel_dyn(); return true; }
	}
	return false;
}

::hx::Val LuaGameplayAdapter_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"api") ) { api=inValue.Cast<  ::gge::script::api::G2EGameplayApi >(); return inValue; }
		if (HX_FIELD_EQ(inName,"mod") ) { mod=inValue.Cast<  ::gge::engine::script::LuaGameplayMod >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"context") ) { context=inValue.Cast<  ::gge::script::api::G2EGameplayContext >(); return inValue; }
		if (HX_FIELD_EQ(inName,"ownsMod") ) { ownsMod=inValue.Cast< bool >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"disposed") ) { disposed=inValue.Cast< bool >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"hostSessionId") ) { hostSessionId=inValue.Cast< int >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"hostSceneIdCache") ) { hostSceneIdCache=inValue.Cast< ::String >(); return inValue; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"syncedLogSequence") ) { syncedLogSequence=inValue.Cast< ::cpp::UInt64 >(); return inValue; }
		if (HX_FIELD_EQ(inName,"hostDataTextCache") ) { hostDataTextCache=inValue.Cast< ::String >(); return inValue; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"syncedEventSequence") ) { syncedEventSequence=inValue.Cast< ::cpp::UInt64 >(); return inValue; }
		if (HX_FIELD_EQ(inName,"hostBridgeInstalled") ) { hostBridgeInstalled=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool LuaGameplayAdapter_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 12:
		if (HX_FIELD_EQ(inName,"hostAdapters") ) { hostAdapters=ioValue.Cast<  ::haxe::ds::IntMap >(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"nextHostSession") ) { nextHostSession=ioValue.Cast< int >(); return true; }
	}
	return false;
}

void LuaGameplayAdapter_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("api",9a,fc,49,00));
	outFields->push(HX_("context",ef,95,77,19));
	outFields->push(HX_("mod",c2,16,53,00));
	outFields->push(HX_("ownsMod",55,95,98,3e));
	outFields->push(HX_("disposed",e5,0a,a4,27));
	outFields->push(HX_("syncedLogSequence",8b,e9,3a,be));
	outFields->push(HX_("syncedEventSequence",a1,58,5b,00));
	outFields->push(HX_("hostSessionId",49,3c,fc,3a));
	outFields->push(HX_("hostBridgeInstalled",e9,9d,47,23));
	outFields->push(HX_("hostSceneIdCache",03,bc,68,78));
	outFields->push(HX_("hostDataTextCache",43,9e,00,e2));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo LuaGameplayAdapter_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::script::api::G2EGameplayApi */ ,(int)offsetof(LuaGameplayAdapter_obj,api),HX_("api",9a,fc,49,00)},
	{::hx::fsObject /*  ::gge::script::api::G2EGameplayContext */ ,(int)offsetof(LuaGameplayAdapter_obj,context),HX_("context",ef,95,77,19)},
	{::hx::fsObject /*  ::gge::engine::script::LuaGameplayMod */ ,(int)offsetof(LuaGameplayAdapter_obj,mod),HX_("mod",c2,16,53,00)},
	{::hx::fsBool,(int)offsetof(LuaGameplayAdapter_obj,ownsMod),HX_("ownsMod",55,95,98,3e)},
	{::hx::fsBool,(int)offsetof(LuaGameplayAdapter_obj,disposed),HX_("disposed",e5,0a,a4,27)},
	{::hx::fsUnknown /* ::cpp::UInt64 */ ,(int)offsetof(LuaGameplayAdapter_obj,syncedLogSequence),HX_("syncedLogSequence",8b,e9,3a,be)},
	{::hx::fsUnknown /* ::cpp::UInt64 */ ,(int)offsetof(LuaGameplayAdapter_obj,syncedEventSequence),HX_("syncedEventSequence",a1,58,5b,00)},
	{::hx::fsInt,(int)offsetof(LuaGameplayAdapter_obj,hostSessionId),HX_("hostSessionId",49,3c,fc,3a)},
	{::hx::fsBool,(int)offsetof(LuaGameplayAdapter_obj,hostBridgeInstalled),HX_("hostBridgeInstalled",e9,9d,47,23)},
	{::hx::fsString,(int)offsetof(LuaGameplayAdapter_obj,hostSceneIdCache),HX_("hostSceneIdCache",03,bc,68,78)},
	{::hx::fsString,(int)offsetof(LuaGameplayAdapter_obj,hostDataTextCache),HX_("hostDataTextCache",43,9e,00,e2)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo LuaGameplayAdapter_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /*  ::haxe::ds::IntMap */ ,(void *) &LuaGameplayAdapter_obj::hostAdapters,HX_("hostAdapters",8c,94,b6,e3)},
	{::hx::fsInt,(void *) &LuaGameplayAdapter_obj::nextHostSession,HX_("nextHostSession",9b,4e,88,fc)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String LuaGameplayAdapter_obj_sMemberFields[] = {
	HX_("api",9a,fc,49,00),
	HX_("context",ef,95,77,19),
	HX_("mod",c2,16,53,00),
	HX_("ownsMod",55,95,98,3e),
	HX_("disposed",e5,0a,a4,27),
	HX_("syncedLogSequence",8b,e9,3a,be),
	HX_("syncedEventSequence",a1,58,5b,00),
	HX_("hostSessionId",49,3c,fc,3a),
	HX_("hostBridgeInstalled",e9,9d,47,23),
	HX_("hostSceneIdCache",03,bc,68,78),
	HX_("hostDataTextCache",43,9e,00,e2),
	HX_("installGameplayHost",29,47,cb,6e),
	HX_("uninstallGameplayHost",70,dc,5f,21),
	HX_("dispatchHostCall",00,bd,5f,4f),
	HX_("dispatchSharedHostCall",45,a4,c1,33),
	HX_("dispatchHostKeyText",ca,02,13,96),
	HX_("dispatchHostSceneId",25,c9,33,a3),
	HX_("getContext",f9,1b,d9,68),
	HX_("getState",9b,85,e2,e3),
	HX_("getLastError",1c,96,2d,cf),
	HX_("loadSource",a1,df,5c,e7),
	HX_("start",62,74,0b,84),
	HX_("update",09,86,05,87),
	HX_("stop",02,f0,5b,4c),
	HX_("reloadSource",14,01,5c,06),
	HX_("dispose",9f,80,4c,bb),
	HX_("syncCallbacks",33,75,e4,6d),
	::String(null()) };

static void LuaGameplayAdapter_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(LuaGameplayAdapter_obj::hostAdapters,"hostAdapters");
	HX_MARK_MEMBER_NAME(LuaGameplayAdapter_obj::nextHostSession,"nextHostSession");
};

#ifdef HXCPP_VISIT_ALLOCS
static void LuaGameplayAdapter_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(LuaGameplayAdapter_obj::hostAdapters,"hostAdapters");
	HX_VISIT_MEMBER_NAME(LuaGameplayAdapter_obj::nextHostSession,"nextHostSession");
};

#endif

::hx::Class LuaGameplayAdapter_obj::__mClass;

static ::String LuaGameplayAdapter_obj_sStaticFields[] = {
	HX_("hostAdapters",8c,94,b6,e3),
	HX_("nextHostSession",9b,4e,88,fc),
	HX_("fromLuaLogLevel",ee,56,0d,93),
	HX_("fromLuaState",c3,2c,85,a2),
	::String(null())
};

void LuaGameplayAdapter_obj::__register()
{
	LuaGameplayAdapter_obj _hx_dummy;
	LuaGameplayAdapter_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.script.api.LuaGameplayAdapter",ff,4a,cb,6e);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &LuaGameplayAdapter_obj::__GetStatic;
	__mClass->mSetStaticField = &LuaGameplayAdapter_obj::__SetStatic;
	__mClass->mMarkFunc = LuaGameplayAdapter_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(LuaGameplayAdapter_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(LuaGameplayAdapter_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< LuaGameplayAdapter_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = LuaGameplayAdapter_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = LuaGameplayAdapter_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = LuaGameplayAdapter_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void LuaGameplayAdapter_obj::__boot()
{
{
            	HX_GC_STACKFRAME(&_hx_pos_dd4da22f17e81305_85_boot)
HXDLIN(  85)		hostAdapters =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
            	}
{
            	HX_STACKFRAME(&_hx_pos_dd4da22f17e81305_86_boot)
HXDLIN(  86)		nextHostSession = 0;
            	}
}

} // end namespace gge
} // end namespace script
} // end namespace api
