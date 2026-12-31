// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_script_api_G2EGameplayContext
#include <gge/script/api/G2EGameplayContext.h>
#endif
#ifndef INCLUDED_gge_script_api_G2EGameplayResourceFacade
#include <gge/script/api/G2EGameplayResourceFacade.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_0a2a2ed49f30f4ac_9_new,"gge.script.api.G2EGameplayResourceFacade","new",0xd620f50c,"gge.script.api.G2EGameplayResourceFacade.new","gge/script/api/G2EGameplayResourceFacade.hx",9,0xc07bb185)
HX_LOCAL_STACK_FRAME(_hx_pos_0a2a2ed49f30f4ac_13_allowed,"gge.script.api.G2EGameplayResourceFacade","allowed",0x1f47dbd4,"gge.script.api.G2EGameplayResourceFacade.allowed","gge/script/api/G2EGameplayResourceFacade.hx",13,0xc07bb185)
HX_LOCAL_STACK_FRAME(_hx_pos_0a2a2ed49f30f4ac_17_exists,"gge.script.api.G2EGameplayResourceFacade","exists",0x05922cb0,"gge.script.api.G2EGameplayResourceFacade.exists","gge/script/api/G2EGameplayResourceFacade.hx",17,0xc07bb185)
HX_LOCAL_STACK_FRAME(_hx_pos_0a2a2ed49f30f4ac_21_acquire,"gge.script.api.G2EGameplayResourceFacade","acquire",0x6aff3682,"gge.script.api.G2EGameplayResourceFacade.acquire","gge/script/api/G2EGameplayResourceFacade.hx",21,0xc07bb185)
HX_LOCAL_STACK_FRAME(_hx_pos_0a2a2ed49f30f4ac_25_release,"gge.script.api.G2EGameplayResourceFacade","release",0x0f087073,"gge.script.api.G2EGameplayResourceFacade.release","gge/script/api/G2EGameplayResourceFacade.hx",25,0xc07bb185)
HX_LOCAL_STACK_FRAME(_hx_pos_0a2a2ed49f30f4ac_30_loadTexture,"gge.script.api.G2EGameplayResourceFacade","loadTexture",0x07423801,"gge.script.api.G2EGameplayResourceFacade.loadTexture","gge/script/api/G2EGameplayResourceFacade.hx",30,0xc07bb185)
HX_LOCAL_STACK_FRAME(_hx_pos_0a2a2ed49f30f4ac_35_refCount,"gge.script.api.G2EGameplayResourceFacade","refCount",0x27d89a50,"gge.script.api.G2EGameplayResourceFacade.refCount","gge/script/api/G2EGameplayResourceFacade.hx",35,0xc07bb185)
HX_LOCAL_STACK_FRAME(_hx_pos_0a2a2ed49f30f4ac_41_get_totalRefCount,"gge.script.api.G2EGameplayResourceFacade","get_totalRefCount",0xc0ad2763,"gge.script.api.G2EGameplayResourceFacade.get_totalRefCount","gge/script/api/G2EGameplayResourceFacade.hx",41,0xc07bb185)
namespace gge{
namespace script{
namespace api{

void G2EGameplayResourceFacade_obj::__construct( ::gge::script::api::G2EGameplayContext context){
            	HX_STACKFRAME(&_hx_pos_0a2a2ed49f30f4ac_9_new)
HXDLIN(   9)		this->context = context;
            	}

Dynamic G2EGameplayResourceFacade_obj::__CreateEmpty() { return new G2EGameplayResourceFacade_obj; }

void *G2EGameplayResourceFacade_obj::_hx_vtable = 0;

Dynamic G2EGameplayResourceFacade_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< G2EGameplayResourceFacade_obj > _hx_result = new G2EGameplayResourceFacade_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool G2EGameplayResourceFacade_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x4b0715f6;
}

bool G2EGameplayResourceFacade_obj::allowed(::String action){
            	HX_STACKFRAME(&_hx_pos_0a2a2ed49f30f4ac_13_allowed)
HXDLIN(  13)		return this->context->checkPermission(HX_("resources",e5,d7,b0,39),action);
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayResourceFacade_obj,allowed,return )

bool G2EGameplayResourceFacade_obj::exists(::String key){
            	HX_STACKFRAME(&_hx_pos_0a2a2ed49f30f4ac_17_exists)
HXDLIN(  17)		if (this->allowed(HX_("g2e.resource.exists",28,79,57,f6))) {
HXDLIN(  17)			return this->context->resourceExists(key);
            		}
            		else {
HXDLIN(  17)			return false;
            		}
HXDLIN(  17)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayResourceFacade_obj,exists,return )

bool G2EGameplayResourceFacade_obj::acquire(::String key){
            	HX_STACKFRAME(&_hx_pos_0a2a2ed49f30f4ac_21_acquire)
HXDLIN(  21)		if (this->allowed(HX_("g2e.resource.acquire",0a,d3,dc,26))) {
HXDLIN(  21)			return this->context->resourceAcquire(key);
            		}
            		else {
HXDLIN(  21)			return false;
            		}
HXDLIN(  21)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayResourceFacade_obj,acquire,return )

bool G2EGameplayResourceFacade_obj::release(::String key){
            	HX_STACKFRAME(&_hx_pos_0a2a2ed49f30f4ac_25_release)
HXDLIN(  25)		if (this->allowed(HX_("g2e.resource.release",fb,0c,e6,ca))) {
HXDLIN(  25)			return this->context->resourceRelease(key);
            		}
            		else {
HXDLIN(  25)			return false;
            		}
HXDLIN(  25)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayResourceFacade_obj,release,return )

bool G2EGameplayResourceFacade_obj::loadTexture(::String path){
            	HX_STACKFRAME(&_hx_pos_0a2a2ed49f30f4ac_30_loadTexture)
HXDLIN(  30)		if (this->allowed(HX_("g2e.resource.loadTexture",89,b8,9c,46))) {
HXDLIN(  30)			return this->context->resourceLoadTexture(path);
            		}
            		else {
HXDLIN(  30)			return false;
            		}
HXDLIN(  30)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayResourceFacade_obj,loadTexture,return )

int G2EGameplayResourceFacade_obj::refCount(::String key){
            	HX_STACKFRAME(&_hx_pos_0a2a2ed49f30f4ac_35_refCount)
HXDLIN(  35)		return this->context->resourceRefCount(key);
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayResourceFacade_obj,refCount,return )

int G2EGameplayResourceFacade_obj::get_totalRefCount(){
            	HX_STACKFRAME(&_hx_pos_0a2a2ed49f30f4ac_41_get_totalRefCount)
HXDLIN(  41)		return this->context->get_totalResourceRefCount();
            	}


HX_DEFINE_DYNAMIC_FUNC0(G2EGameplayResourceFacade_obj,get_totalRefCount,return )


::hx::ObjectPtr< G2EGameplayResourceFacade_obj > G2EGameplayResourceFacade_obj::__new( ::gge::script::api::G2EGameplayContext context) {
	::hx::ObjectPtr< G2EGameplayResourceFacade_obj > __this = new G2EGameplayResourceFacade_obj();
	__this->__construct(context);
	return __this;
}

::hx::ObjectPtr< G2EGameplayResourceFacade_obj > G2EGameplayResourceFacade_obj::__alloc(::hx::Ctx *_hx_ctx, ::gge::script::api::G2EGameplayContext context) {
	G2EGameplayResourceFacade_obj *__this = (G2EGameplayResourceFacade_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(G2EGameplayResourceFacade_obj), true, "gge.script.api.G2EGameplayResourceFacade"));
	*(void **)__this = G2EGameplayResourceFacade_obj::_hx_vtable;
	__this->__construct(context);
	return __this;
}

G2EGameplayResourceFacade_obj::G2EGameplayResourceFacade_obj()
{
}

void G2EGameplayResourceFacade_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(G2EGameplayResourceFacade);
	HX_MARK_MEMBER_NAME(context,"context");
	HX_MARK_END_CLASS();
}

void G2EGameplayResourceFacade_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(context,"context");
}

::hx::Val G2EGameplayResourceFacade_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"exists") ) { return ::hx::Val( exists_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"context") ) { return ::hx::Val( context ); }
		if (HX_FIELD_EQ(inName,"allowed") ) { return ::hx::Val( allowed_dyn() ); }
		if (HX_FIELD_EQ(inName,"acquire") ) { return ::hx::Val( acquire_dyn() ); }
		if (HX_FIELD_EQ(inName,"release") ) { return ::hx::Val( release_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"refCount") ) { return ::hx::Val( refCount_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"loadTexture") ) { return ::hx::Val( loadTexture_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"totalRefCount") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_totalRefCount() ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"get_totalRefCount") ) { return ::hx::Val( get_totalRefCount_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val G2EGameplayResourceFacade_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"context") ) { context=inValue.Cast<  ::gge::script::api::G2EGameplayContext >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void G2EGameplayResourceFacade_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("context",ef,95,77,19));
	outFields->push(HX_("totalRefCount",60,a2,29,bc));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo G2EGameplayResourceFacade_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::script::api::G2EGameplayContext */ ,(int)offsetof(G2EGameplayResourceFacade_obj,context),HX_("context",ef,95,77,19)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *G2EGameplayResourceFacade_obj_sStaticStorageInfo = 0;
#endif

static ::String G2EGameplayResourceFacade_obj_sMemberFields[] = {
	HX_("context",ef,95,77,19),
	HX_("allowed",28,f1,2c,69),
	HX_("exists",dc,1d,e0,bf),
	HX_("acquire",d6,4b,e4,b4),
	HX_("release",c7,85,ed,58),
	HX_("loadTexture",55,87,7e,6f),
	HX_("refCount",7c,2e,66,86),
	HX_("get_totalRefCount",b7,ad,99,c2),
	::String(null()) };

::hx::Class G2EGameplayResourceFacade_obj::__mClass;

void G2EGameplayResourceFacade_obj::__register()
{
	G2EGameplayResourceFacade_obj _hx_dummy;
	G2EGameplayResourceFacade_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.script.api.G2EGameplayResourceFacade",1a,bf,2e,07);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(G2EGameplayResourceFacade_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< G2EGameplayResourceFacade_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = G2EGameplayResourceFacade_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = G2EGameplayResourceFacade_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace script
} // end namespace api
