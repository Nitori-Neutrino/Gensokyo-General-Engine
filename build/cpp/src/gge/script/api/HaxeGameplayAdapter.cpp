// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_gge_script_HaxeScriptHost
#include <gge/script/HaxeScriptHost.h>
#endif
#ifndef INCLUDED_gge_script_HaxeScriptMod
#include <gge/script/HaxeScriptMod.h>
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
#ifndef INCLUDED_gge_script_api_HaxeGameplayAdapter
#include <gge/script/api/HaxeGameplayAdapter.h>
#endif
#ifndef INCLUDED_gge_script_api__G2EGameplayModState_G2EGameplayModState_Impl_
#include <gge/script/api/_G2EGameplayModState/G2EGameplayModState_Impl_.h>
#endif
#ifndef INCLUDED_gge_script_api__G2ELogLevel_G2ELogLevel_Impl_
#include <gge/script/api/_G2ELogLevel/G2ELogLevel_Impl_.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_6411974f21595109_13_new,"gge.script.api.HaxeGameplayAdapter","new",0xa120b0e7,"gge.script.api.HaxeGameplayAdapter.new","gge/script/api/HaxeGameplayAdapter.hx",13,0xaeea8b4a)
HX_LOCAL_STACK_FRAME(_hx_pos_6411974f21595109_42_getContext,"gge.script.api.HaxeGameplayAdapter","getContext",0x07026a52,"gge.script.api.HaxeGameplayAdapter.getContext","gge/script/api/HaxeGameplayAdapter.hx",42,0xaeea8b4a)
HX_LOCAL_STACK_FRAME(_hx_pos_6411974f21595109_45_getState,"gge.script.api.HaxeGameplayAdapter","getState",0xca975bb4,"gge.script.api.HaxeGameplayAdapter.getState","gge/script/api/HaxeGameplayAdapter.hx",45,0xaeea8b4a)
HX_LOCAL_STACK_FRAME(_hx_pos_6411974f21595109_51_getLastError,"gge.script.api.HaxeGameplayAdapter","getLastError",0x4509ecb5,"gge.script.api.HaxeGameplayAdapter.getLastError","gge/script/api/HaxeGameplayAdapter.hx",51,0xaeea8b4a)
HX_LOCAL_STACK_FRAME(_hx_pos_6411974f21595109_54_loadSource,"gge.script.api.HaxeGameplayAdapter","loadSource",0x85862dfa,"gge.script.api.HaxeGameplayAdapter.loadSource","gge/script/api/HaxeGameplayAdapter.hx",54,0xaeea8b4a)
HX_LOCAL_STACK_FRAME(_hx_pos_6411974f21595109_68_start,"gge.script.api.HaxeGameplayAdapter","start",0x9a36c4a9,"gge.script.api.HaxeGameplayAdapter.start","gge/script/api/HaxeGameplayAdapter.hx",68,0xaeea8b4a)
HX_LOCAL_STACK_FRAME(_hx_pos_6411974f21595109_75_update,"gge.script.api.HaxeGameplayAdapter","update",0xd6c073e2,"gge.script.api.HaxeGameplayAdapter.update","gge/script/api/HaxeGameplayAdapter.hx",75,0xaeea8b4a)
HX_LOCAL_STACK_FRAME(_hx_pos_6411974f21595109_89_stop,"gge.script.api.HaxeGameplayAdapter","stop",0x5ed3859b,"gge.script.api.HaxeGameplayAdapter.stop","gge/script/api/HaxeGameplayAdapter.hx",89,0xaeea8b4a)
HX_LOCAL_STACK_FRAME(_hx_pos_6411974f21595109_115_dispose,"gge.script.api.HaxeGameplayAdapter","dispose",0x2f21b0a6,"gge.script.api.HaxeGameplayAdapter.dispose","gge/script/api/HaxeGameplayAdapter.hx",115,0xaeea8b4a)
HX_LOCAL_STACK_FRAME(_hx_pos_6411974f21595109_130_syncCallbacks,"gge.script.api.HaxeGameplayAdapter","syncCallbacks",0x18d3e47a,"gge.script.api.HaxeGameplayAdapter.syncCallbacks","gge/script/api/HaxeGameplayAdapter.hx",130,0xaeea8b4a)
HX_LOCAL_STACK_FRAME(_hx_pos_6411974f21595109_136_log,"gge.script.api.HaxeGameplayAdapter","log",0xa11f350b,"gge.script.api.HaxeGameplayAdapter.log","gge/script/api/HaxeGameplayAdapter.hx",136,0xaeea8b4a)
namespace gge{
namespace script{
namespace api{

void HaxeGameplayAdapter_obj::__construct(::String id, ::gge::script::HaxeScriptHost host, ::gge::script::api::G2EGameplayApi gameplayApi){
            	HX_GC_STACKFRAME(&_hx_pos_6411974f21595109_13_new)
HXLINE(  22)		this->ownsHost = false;
HXLINE(  20)		this->disposed = false;
HXLINE(  25)		if (::hx::IsNotNull( host )) {
HXLINE(  26)			this->host = host;
HXLINE(  27)			this->api = host->gameplayApi;
            		}
            		else {
HXLINE(  29)			 ::gge::script::api::G2EGameplayApi _hx_tmp;
HXDLIN(  29)			if (::hx::IsNotNull( gameplayApi )) {
HXLINE(  29)				_hx_tmp = gameplayApi;
            			}
            			else {
HXLINE(  29)				_hx_tmp =  ::gge::script::api::G2EGameplayApi_obj::__alloc( HX_CTX ,null(),null());
            			}
HXDLIN(  29)			this->api = _hx_tmp;
HXLINE(  30)			this->host =  ::gge::script::HaxeScriptHost_obj::__alloc( HX_CTX ,id,null(),null(),null(),this->api);
HXLINE(  31)			this->ownsHost = true;
            		}
HXLINE(  33)		this->context = this->host->gameplayContext;
HXLINE(  34)		this->mod =  ::gge::script::HaxeScriptMod_obj::__alloc( HX_CTX ,id,this->host);
            	}

Dynamic HaxeGameplayAdapter_obj::__CreateEmpty() { return new HaxeGameplayAdapter_obj; }

void *HaxeGameplayAdapter_obj::_hx_vtable = 0;

Dynamic HaxeGameplayAdapter_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< HaxeGameplayAdapter_obj > _hx_result = new HaxeGameplayAdapter_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2]);
	return _hx_result;
}

bool HaxeGameplayAdapter_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x285b3319;
}

static ::gge::script::api::G2EGameplayModAdapter_obj _hx_gge_script_api_HaxeGameplayAdapter__hx_gge_script_api_G2EGameplayModAdapter= {
	( void (::hx::Object::*)())&::gge::script::api::HaxeGameplayAdapter_obj::dispose,
};

void *HaxeGameplayAdapter_obj::_hx_getInterface(int inHash) {
	switch(inHash) {
		case (int)0x622e21a3: return &_hx_gge_script_api_HaxeGameplayAdapter__hx_gge_script_api_G2EGameplayModAdapter;
	}
	#ifdef HXCPP_SCRIPTABLE
	return super::_hx_getInterface(inHash);
	#else
	return 0;
	#endif
}

 ::gge::script::api::G2EGameplayContext HaxeGameplayAdapter_obj::getContext(){
            	HX_STACKFRAME(&_hx_pos_6411974f21595109_42_getContext)
HXDLIN(  42)		return this->context;
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeGameplayAdapter_obj,getContext,return )

int HaxeGameplayAdapter_obj::getState(){
            	HX_STACKFRAME(&_hx_pos_6411974f21595109_45_getState)
HXLINE(  46)		if (this->disposed) {
HXLINE(  46)			return 0;
            		}
HXLINE(  47)		return ::gge::script::api::_G2EGameplayModState::G2EGameplayModState_Impl__obj::fromValue(this->mod->state);
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeGameplayAdapter_obj,getState,return )

::String HaxeGameplayAdapter_obj::getLastError(){
            	HX_STACKFRAME(&_hx_pos_6411974f21595109_51_getLastError)
HXDLIN(  51)		return this->mod->lastError;
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeGameplayAdapter_obj,getLastError,return )

bool HaxeGameplayAdapter_obj::loadSource(::String source,::String sourceName){
            	HX_STACKFRAME(&_hx_pos_6411974f21595109_54_loadSource)
HXLINE(  55)		if (this->disposed) {
HXLINE(  55)			return false;
            		}
HXLINE(  56)		::String result;
HXDLIN(  56)		if (::hx::IsNull( sourceName )) {
HXLINE(  56)			result = HX_("mod.hx",3c,51,9d,c0);
            		}
            		else {
HXLINE(  56)			result = sourceName;
            		}
HXDLIN(  56)		bool result1 = this->mod->load(source,result);
HXLINE(  57)		this->syncCallbacks();
HXLINE(  58)		return result1;
            	}


HX_DEFINE_DYNAMIC_FUNC2(HaxeGameplayAdapter_obj,loadSource,return )

bool HaxeGameplayAdapter_obj::start(){
            	HX_STACKFRAME(&_hx_pos_6411974f21595109_68_start)
HXLINE(  69)		if (this->disposed) {
HXLINE(  69)			return false;
            		}
HXLINE(  70)		bool result = this->mod->start();
HXLINE(  71)		this->syncCallbacks();
HXLINE(  72)		return result;
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeGameplayAdapter_obj,start,return )

bool HaxeGameplayAdapter_obj::update(Float deltaSeconds){
            	HX_STACKFRAME(&_hx_pos_6411974f21595109_75_update)
HXLINE(  76)		if (this->disposed) {
HXLINE(  76)			return false;
            		}
HXLINE(  77)		bool result = this->mod->update(deltaSeconds);
HXLINE(  78)		this->syncCallbacks();
HXLINE(  79)		return result;
            	}


HX_DEFINE_DYNAMIC_FUNC1(HaxeGameplayAdapter_obj,update,return )

bool HaxeGameplayAdapter_obj::stop(){
            	HX_STACKFRAME(&_hx_pos_6411974f21595109_89_stop)
HXLINE(  90)		if (this->disposed) {
HXLINE(  90)			return false;
            		}
HXLINE(  91)		bool result = this->mod->stop();
HXLINE(  92)		this->syncCallbacks();
HXLINE(  93)		return result;
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeGameplayAdapter_obj,stop,return )

void HaxeGameplayAdapter_obj::dispose(){
            	HX_STACKFRAME(&_hx_pos_6411974f21595109_115_dispose)
HXLINE( 116)		if (this->disposed) {
HXLINE( 116)			return;
            		}
HXLINE( 117)		this->disposed = true;
HXLINE( 118)		if (::hx::IsNotNull( this->mod )) {
HXLINE( 119)			try {
            				HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 120)				this->mod->unload();
            			} catch( ::Dynamic _hx_e) {
            				if (_hx_e.IsClass<  ::Dynamic >() ){
            					HX_STACK_BEGIN_CATCH
            					 ::Dynamic _g = _hx_e;
HXLINE( 121)					{
HXLINE( 121)						null();
            					}
            				}
            				else {
            					HX_STACK_DO_THROW(_hx_e);
            				}
            			}
            		}
HXLINE( 123)		bool _hx_tmp;
HXDLIN( 123)		if (this->ownsHost) {
HXLINE( 123)			_hx_tmp = ::hx::IsNotNull( this->host );
            		}
            		else {
HXLINE( 123)			_hx_tmp = false;
            		}
HXDLIN( 123)		if (_hx_tmp) {
HXLINE( 124)			this->host->detachSharedListeners();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeGameplayAdapter_obj,dispose,(void))

void HaxeGameplayAdapter_obj::syncCallbacks(){
            	HX_STACKFRAME(&_hx_pos_6411974f21595109_130_syncCallbacks)
HXDLIN( 130)		if (this->disposed) {
HXDLIN( 130)			return;
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(HaxeGameplayAdapter_obj,syncCallbacks,(void))

bool HaxeGameplayAdapter_obj::log( ::Dynamic level, ::Dynamic message){
            	HX_STACKFRAME(&_hx_pos_6411974f21595109_136_log)
HXLINE( 137)		if (!(this->context->checkPermission(HX_("log",84,54,52,00),HX_("HaxeGameplayAdapter.log",39,23,36,ea)))) {
HXLINE( 137)			return false;
            		}
HXLINE( 138)		if (::hx::IsNull( message )) {
HXLINE( 139)			 ::gge::script::api::G2EGameplayContext _hx_tmp = this->context;
HXDLIN( 139)			::String _hx_tmp1;
HXDLIN( 139)			if (::hx::IsNull( level )) {
HXLINE( 139)				_hx_tmp1 = HX_("",00,00,00,00);
            			}
            			else {
HXLINE( 139)				_hx_tmp1 = ::Std_obj::string(level);
            			}
HXDLIN( 139)			return _hx_tmp->log(2,_hx_tmp1);
            		}
HXLINE( 141)		 ::gge::script::api::G2EGameplayContext _hx_tmp2 = this->context;
HXDLIN( 141)		int _hx_tmp3 = ::gge::script::api::_G2ELogLevel::G2ELogLevel_Impl__obj::parse(level);
HXDLIN( 141)		return _hx_tmp2->log(_hx_tmp3,::Std_obj::string(message));
            	}


HX_DEFINE_DYNAMIC_FUNC2(HaxeGameplayAdapter_obj,log,return )


::hx::ObjectPtr< HaxeGameplayAdapter_obj > HaxeGameplayAdapter_obj::__new(::String id, ::gge::script::HaxeScriptHost host, ::gge::script::api::G2EGameplayApi gameplayApi) {
	::hx::ObjectPtr< HaxeGameplayAdapter_obj > __this = new HaxeGameplayAdapter_obj();
	__this->__construct(id,host,gameplayApi);
	return __this;
}

::hx::ObjectPtr< HaxeGameplayAdapter_obj > HaxeGameplayAdapter_obj::__alloc(::hx::Ctx *_hx_ctx,::String id, ::gge::script::HaxeScriptHost host, ::gge::script::api::G2EGameplayApi gameplayApi) {
	HaxeGameplayAdapter_obj *__this = (HaxeGameplayAdapter_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(HaxeGameplayAdapter_obj), true, "gge.script.api.HaxeGameplayAdapter"));
	*(void **)__this = HaxeGameplayAdapter_obj::_hx_vtable;
	__this->__construct(id,host,gameplayApi);
	return __this;
}

HaxeGameplayAdapter_obj::HaxeGameplayAdapter_obj()
{
}

void HaxeGameplayAdapter_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(HaxeGameplayAdapter);
	HX_MARK_MEMBER_NAME(api,"api");
	HX_MARK_MEMBER_NAME(context,"context");
	HX_MARK_MEMBER_NAME(host,"host");
	HX_MARK_MEMBER_NAME(mod,"mod");
	HX_MARK_MEMBER_NAME(disposed,"disposed");
	HX_MARK_MEMBER_NAME(ownsHost,"ownsHost");
	HX_MARK_END_CLASS();
}

void HaxeGameplayAdapter_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(api,"api");
	HX_VISIT_MEMBER_NAME(context,"context");
	HX_VISIT_MEMBER_NAME(host,"host");
	HX_VISIT_MEMBER_NAME(mod,"mod");
	HX_VISIT_MEMBER_NAME(disposed,"disposed");
	HX_VISIT_MEMBER_NAME(ownsHost,"ownsHost");
}

::hx::Val HaxeGameplayAdapter_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"api") ) { return ::hx::Val( api ); }
		if (HX_FIELD_EQ(inName,"mod") ) { return ::hx::Val( mod ); }
		if (HX_FIELD_EQ(inName,"log") ) { return ::hx::Val( log_dyn() ); }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"host") ) { return ::hx::Val( host ); }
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
		if (HX_FIELD_EQ(inName,"dispose") ) { return ::hx::Val( dispose_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"disposed") ) { return ::hx::Val( disposed ); }
		if (HX_FIELD_EQ(inName,"ownsHost") ) { return ::hx::Val( ownsHost ); }
		if (HX_FIELD_EQ(inName,"getState") ) { return ::hx::Val( getState_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"getContext") ) { return ::hx::Val( getContext_dyn() ); }
		if (HX_FIELD_EQ(inName,"loadSource") ) { return ::hx::Val( loadSource_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"getLastError") ) { return ::hx::Val( getLastError_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"syncCallbacks") ) { return ::hx::Val( syncCallbacks_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val HaxeGameplayAdapter_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"api") ) { api=inValue.Cast<  ::gge::script::api::G2EGameplayApi >(); return inValue; }
		if (HX_FIELD_EQ(inName,"mod") ) { mod=inValue.Cast<  ::gge::script::HaxeScriptMod >(); return inValue; }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"host") ) { host=inValue.Cast<  ::gge::script::HaxeScriptHost >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"context") ) { context=inValue.Cast<  ::gge::script::api::G2EGameplayContext >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"disposed") ) { disposed=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"ownsHost") ) { ownsHost=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void HaxeGameplayAdapter_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("api",9a,fc,49,00));
	outFields->push(HX_("context",ef,95,77,19));
	outFields->push(HX_("host",68,cf,12,45));
	outFields->push(HX_("mod",c2,16,53,00));
	outFields->push(HX_("disposed",e5,0a,a4,27));
	outFields->push(HX_("ownsHost",75,11,9c,83));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo HaxeGameplayAdapter_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::script::api::G2EGameplayApi */ ,(int)offsetof(HaxeGameplayAdapter_obj,api),HX_("api",9a,fc,49,00)},
	{::hx::fsObject /*  ::gge::script::api::G2EGameplayContext */ ,(int)offsetof(HaxeGameplayAdapter_obj,context),HX_("context",ef,95,77,19)},
	{::hx::fsObject /*  ::gge::script::HaxeScriptHost */ ,(int)offsetof(HaxeGameplayAdapter_obj,host),HX_("host",68,cf,12,45)},
	{::hx::fsObject /*  ::gge::script::HaxeScriptMod */ ,(int)offsetof(HaxeGameplayAdapter_obj,mod),HX_("mod",c2,16,53,00)},
	{::hx::fsBool,(int)offsetof(HaxeGameplayAdapter_obj,disposed),HX_("disposed",e5,0a,a4,27)},
	{::hx::fsBool,(int)offsetof(HaxeGameplayAdapter_obj,ownsHost),HX_("ownsHost",75,11,9c,83)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *HaxeGameplayAdapter_obj_sStaticStorageInfo = 0;
#endif

static ::String HaxeGameplayAdapter_obj_sMemberFields[] = {
	HX_("api",9a,fc,49,00),
	HX_("context",ef,95,77,19),
	HX_("host",68,cf,12,45),
	HX_("mod",c2,16,53,00),
	HX_("disposed",e5,0a,a4,27),
	HX_("ownsHost",75,11,9c,83),
	HX_("getContext",f9,1b,d9,68),
	HX_("getState",9b,85,e2,e3),
	HX_("getLastError",1c,96,2d,cf),
	HX_("loadSource",a1,df,5c,e7),
	HX_("start",62,74,0b,84),
	HX_("update",09,86,05,87),
	HX_("stop",02,f0,5b,4c),
	HX_("dispose",9f,80,4c,bb),
	HX_("syncCallbacks",33,75,e4,6d),
	HX_("log",84,54,52,00),
	::String(null()) };

::hx::Class HaxeGameplayAdapter_obj::__mClass;

void HaxeGameplayAdapter_obj::__register()
{
	HaxeGameplayAdapter_obj _hx_dummy;
	HaxeGameplayAdapter_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.script.api.HaxeGameplayAdapter",75,b1,d6,14);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(HaxeGameplayAdapter_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< HaxeGameplayAdapter_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = HaxeGameplayAdapter_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = HaxeGameplayAdapter_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace script
} // end namespace api
