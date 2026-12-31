// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_script_api_G2EEngineGameplayBridge
#include <gge/script/api/G2EEngineGameplayBridge.h>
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
#ifndef INCLUDED_gge_script_api_G2ENativeGameplayApi
#include <gge/script/api/G2ENativeGameplayApi.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_fc7e1be57b33a65a_10_new,"gge.script.api.G2EGameplayApi","new",0x3f9b80fa,"gge.script.api.G2EGameplayApi.new","gge/script/api/G2EGameplayApi.hx",10,0x24d6c475)
HX_LOCAL_STACK_FRAME(_hx_pos_fc7e1be57b33a65a_44_createContext,"gge.script.api.G2EGameplayApi","createContext",0x2f4aa36d,"gge.script.api.G2EGameplayApi.createContext","gge/script/api/G2EGameplayApi.hx",44,0x24d6c475)
HX_LOCAL_STACK_FRAME(_hx_pos_fc7e1be57b33a65a_60_ensureContext,"gge.script.api.G2EGameplayApi","ensureContext",0x1fe650eb,"gge.script.api.G2EGameplayApi.ensureContext","gge/script/api/G2EGameplayApi.hx",60,0x24d6c475)
HX_LOCAL_STACK_FRAME(_hx_pos_fc7e1be57b33a65a_92_removeContext,"gge.script.api.G2EGameplayApi","removeContext",0x1fc22725,"gge.script.api.G2EGameplayApi.removeContext","gge/script/api/G2EGameplayApi.hx",92,0x24d6c475)
namespace gge{
namespace script{
namespace api{

void G2EGameplayApi_obj::__construct(::Dynamic nativeApi,::String apiVersion){
            	HX_GC_STACKFRAME(&_hx_pos_fc7e1be57b33a65a_10_new)
HXLINE(  16)		this->contextOrder = ::Array_obj< ::String >::__new(0);
HXLINE(  15)		this->contexts =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE(  19)		::Dynamic _hx_tmp;
HXDLIN(  19)		if (::hx::IsNotNull( nativeApi )) {
HXLINE(  19)			_hx_tmp = nativeApi;
            		}
            		else {
HXLINE(  19)			_hx_tmp =  ::gge::script::api::G2EEngineGameplayBridge_obj::__alloc( HX_CTX );
            		}
HXDLIN(  19)		this->nativeApi = _hx_tmp;
HXLINE(  20)		::String normalized;
HXDLIN(  20)		if (::hx::IsNull( apiVersion )) {
HXLINE(  20)			normalized = null();
            		}
            		else {
HXLINE(  20)			normalized = ::gge::script::api::G2EGameplayApiVersion_obj::normalize(apiVersion);
            		}
HXLINE(  21)		::String _hx_tmp1;
HXDLIN(  21)		if (::hx::IsNotNull( normalized )) {
HXLINE(  21)			_hx_tmp1 = normalized;
            		}
            		else {
HXLINE(  21)			_hx_tmp1 = HX_("1.0.0",b5,d1,2e,55);
            		}
HXDLIN(  21)		this->apiVersion = _hx_tmp1;
            	}

Dynamic G2EGameplayApi_obj::__CreateEmpty() { return new G2EGameplayApi_obj; }

void *G2EGameplayApi_obj::_hx_vtable = 0;

Dynamic G2EGameplayApi_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< G2EGameplayApi_obj > _hx_result = new G2EGameplayApi_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool G2EGameplayApi_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x2be7ffac;
}

 ::gge::script::api::G2EGameplayContext G2EGameplayApi_obj::createContext(::String id,::String displayName,::String version,::String apiVersion){
            	HX_GC_STACKFRAME(&_hx_pos_fc7e1be57b33a65a_44_createContext)
HXLINE(  45)		::String key;
HXDLIN(  45)		if (::hx::IsNull( id )) {
HXLINE(  45)			key = HX_("",00,00,00,00);
            		}
            		else {
HXLINE(  45)			key = id;
            		}
HXLINE(  46)		if (this->contexts->exists(key)) {
HXLINE(  46)			this->removeContext(key);
            		}
HXLINE(  47)		 ::gge::script::api::G2EGameplayContext context =  ::gge::script::api::G2EGameplayContext_obj::__alloc( HX_CTX ,::hx::ObjectPtr<OBJ_>(this),key,displayName,version,apiVersion);
HXLINE(  48)		this->contexts->set(key,context);
HXLINE(  49)		this->contextOrder->push(key);
HXLINE(  50)		return context;
            	}


HX_DEFINE_DYNAMIC_FUNC4(G2EGameplayApi_obj,createContext,return )

 ::gge::script::api::G2EGameplayContext G2EGameplayApi_obj::ensureContext(::String id,::String displayName,::String version,::String apiVersion){
            	HX_STACKFRAME(&_hx_pos_fc7e1be57b33a65a_60_ensureContext)
HXLINE(  61)		::String key;
HXDLIN(  61)		if (::hx::IsNull( id )) {
HXLINE(  61)			key = HX_("",00,00,00,00);
            		}
            		else {
HXLINE(  61)			key = id;
            		}
HXLINE(  62)		 ::gge::script::api::G2EGameplayContext existing = ( ( ::gge::script::api::G2EGameplayContext)(this->contexts->get(key)) );
HXLINE(  63)		if (::hx::IsNotNull( existing )) {
HXLINE(  63)			return existing;
            		}
HXLINE(  64)		return this->createContext(id,displayName,version,apiVersion);
            	}


HX_DEFINE_DYNAMIC_FUNC4(G2EGameplayApi_obj,ensureContext,return )

bool G2EGameplayApi_obj::removeContext(::String id){
            	HX_STACKFRAME(&_hx_pos_fc7e1be57b33a65a_92_removeContext)
HXLINE(  93)		bool _hx_tmp;
HXDLIN(  93)		if (::hx::IsNotNull( id )) {
HXLINE(  93)			_hx_tmp = !(this->contexts->exists(id));
            		}
            		else {
HXLINE(  93)			_hx_tmp = true;
            		}
HXDLIN(  93)		if (_hx_tmp) {
HXLINE(  93)			return false;
            		}
HXLINE(  94)		this->contexts->remove(id);
HXLINE(  95)		this->contextOrder->remove(id);
HXLINE(  96)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayApi_obj,removeContext,return )


::hx::ObjectPtr< G2EGameplayApi_obj > G2EGameplayApi_obj::__new(::Dynamic nativeApi,::String apiVersion) {
	::hx::ObjectPtr< G2EGameplayApi_obj > __this = new G2EGameplayApi_obj();
	__this->__construct(nativeApi,apiVersion);
	return __this;
}

::hx::ObjectPtr< G2EGameplayApi_obj > G2EGameplayApi_obj::__alloc(::hx::Ctx *_hx_ctx,::Dynamic nativeApi,::String apiVersion) {
	G2EGameplayApi_obj *__this = (G2EGameplayApi_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(G2EGameplayApi_obj), true, "gge.script.api.G2EGameplayApi"));
	*(void **)__this = G2EGameplayApi_obj::_hx_vtable;
	__this->__construct(nativeApi,apiVersion);
	return __this;
}

G2EGameplayApi_obj::G2EGameplayApi_obj()
{
}

void G2EGameplayApi_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(G2EGameplayApi);
	HX_MARK_MEMBER_NAME(nativeApi,"nativeApi");
	HX_MARK_MEMBER_NAME(apiVersion,"apiVersion");
	HX_MARK_MEMBER_NAME(contexts,"contexts");
	HX_MARK_MEMBER_NAME(contextOrder,"contextOrder");
	HX_MARK_END_CLASS();
}

void G2EGameplayApi_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(nativeApi,"nativeApi");
	HX_VISIT_MEMBER_NAME(apiVersion,"apiVersion");
	HX_VISIT_MEMBER_NAME(contexts,"contexts");
	HX_VISIT_MEMBER_NAME(contextOrder,"contextOrder");
}

::hx::Val G2EGameplayApi_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"contexts") ) { return ::hx::Val( contexts ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"nativeApi") ) { return ::hx::Val( nativeApi ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"apiVersion") ) { return ::hx::Val( apiVersion ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"contextOrder") ) { return ::hx::Val( contextOrder ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"createContext") ) { return ::hx::Val( createContext_dyn() ); }
		if (HX_FIELD_EQ(inName,"ensureContext") ) { return ::hx::Val( ensureContext_dyn() ); }
		if (HX_FIELD_EQ(inName,"removeContext") ) { return ::hx::Val( removeContext_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val G2EGameplayApi_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"contexts") ) { contexts=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"nativeApi") ) { nativeApi=inValue.Cast< ::Dynamic >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"apiVersion") ) { apiVersion=inValue.Cast< ::String >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"contextOrder") ) { contextOrder=inValue.Cast< ::Array< ::String > >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void G2EGameplayApi_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("nativeApi",43,c3,47,57));
	outFields->push(HX_("apiVersion",9e,39,c9,e5));
	outFields->push(HX_("contexts",a4,9b,2b,2f));
	outFields->push(HX_("contextOrder",1f,e8,85,bb));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo G2EGameplayApi_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /* ::Dynamic */ ,(int)offsetof(G2EGameplayApi_obj,nativeApi),HX_("nativeApi",43,c3,47,57)},
	{::hx::fsString,(int)offsetof(G2EGameplayApi_obj,apiVersion),HX_("apiVersion",9e,39,c9,e5)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(G2EGameplayApi_obj,contexts),HX_("contexts",a4,9b,2b,2f)},
	{::hx::fsObject /* ::Array< ::String > */ ,(int)offsetof(G2EGameplayApi_obj,contextOrder),HX_("contextOrder",1f,e8,85,bb)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *G2EGameplayApi_obj_sStaticStorageInfo = 0;
#endif

static ::String G2EGameplayApi_obj_sMemberFields[] = {
	HX_("nativeApi",43,c3,47,57),
	HX_("apiVersion",9e,39,c9,e5),
	HX_("contexts",a4,9b,2b,2f),
	HX_("contextOrder",1f,e8,85,bb),
	HX_("createContext",53,6e,ba,01),
	HX_("ensureContext",d1,1b,56,f2),
	HX_("removeContext",0b,f2,31,f2),
	::String(null()) };

::hx::Class G2EGameplayApi_obj::__mClass;

void G2EGameplayApi_obj::__register()
{
	G2EGameplayApi_obj _hx_dummy;
	G2EGameplayApi_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.script.api.G2EGameplayApi",08,3c,5d,88);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(G2EGameplayApi_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< G2EGameplayApi_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = G2EGameplayApi_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = G2EGameplayApi_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace script
} // end namespace api
