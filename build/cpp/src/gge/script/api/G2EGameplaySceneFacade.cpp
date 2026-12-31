// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_script_api_G2EGameplayContext
#include <gge/script/api/G2EGameplayContext.h>
#endif
#ifndef INCLUDED_gge_script_api_G2EGameplaySceneFacade
#include <gge/script/api/G2EGameplaySceneFacade.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_84811a2e48ad6232_9_new,"gge.script.api.G2EGameplaySceneFacade","new",0xa70c9b26,"gge.script.api.G2EGameplaySceneFacade.new","gge/script/api/G2EGameplaySceneFacade.hx",9,0x6a106ac9)
HX_LOCAL_STACK_FRAME(_hx_pos_84811a2e48ad6232_13_allowed,"gge.script.api.G2EGameplaySceneFacade","allowed",0xbe6996ee,"gge.script.api.G2EGameplaySceneFacade.allowed","gge/script/api/G2EGameplaySceneFacade.hx",13,0x6a106ac9)
HX_LOCAL_STACK_FRAME(_hx_pos_84811a2e48ad6232_17_getCurrentId,"gge.script.api.G2EGameplaySceneFacade","getCurrentId",0x8efb6578,"gge.script.api.G2EGameplaySceneFacade.getCurrentId","gge/script/api/G2EGameplaySceneFacade.hx",17,0x6a106ac9)
HX_LOCAL_STACK_FRAME(_hx_pos_84811a2e48ad6232_21_switchScene,"gge.script.api.G2EGameplaySceneFacade","switchScene",0x2e9b6b7e,"gge.script.api.G2EGameplaySceneFacade.switchScene","gge/script/api/G2EGameplaySceneFacade.hx",21,0x6a106ac9)
namespace gge{
namespace script{
namespace api{

void G2EGameplaySceneFacade_obj::__construct( ::gge::script::api::G2EGameplayContext context){
            	HX_STACKFRAME(&_hx_pos_84811a2e48ad6232_9_new)
HXDLIN(   9)		this->context = context;
            	}

Dynamic G2EGameplaySceneFacade_obj::__CreateEmpty() { return new G2EGameplaySceneFacade_obj; }

void *G2EGameplaySceneFacade_obj::_hx_vtable = 0;

Dynamic G2EGameplaySceneFacade_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< G2EGameplaySceneFacade_obj > _hx_result = new G2EGameplaySceneFacade_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool G2EGameplaySceneFacade_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x30ffd7d8;
}

bool G2EGameplaySceneFacade_obj::allowed(::String action){
            	HX_STACKFRAME(&_hx_pos_84811a2e48ad6232_13_allowed)
HXDLIN(  13)		return this->context->checkPermission(HX_("scenes",a7,49,cc,3e),action);
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplaySceneFacade_obj,allowed,return )

::String G2EGameplaySceneFacade_obj::getCurrentId(){
            	HX_STACKFRAME(&_hx_pos_84811a2e48ad6232_17_getCurrentId)
HXDLIN(  17)		if (this->allowed(HX_("g2e.scene.getCurrent",f9,e4,14,0b))) {
HXDLIN(  17)			return this->context->getCurrentSceneId();
            		}
            		else {
HXDLIN(  17)			return HX_("",00,00,00,00);
            		}
HXDLIN(  17)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(G2EGameplaySceneFacade_obj,getCurrentId,return )

bool G2EGameplaySceneFacade_obj::switchScene(::String sceneId,::String __o_payload){
            		::String payload = __o_payload;
            		if (::hx::IsNull(__o_payload)) payload = HX_("",00,00,00,00);
            	HX_STACKFRAME(&_hx_pos_84811a2e48ad6232_21_switchScene)
HXDLIN(  21)		if (this->allowed(HX_("g2e.scene.switch",aa,f9,d7,43))) {
HXDLIN(  21)			return this->context->requestSceneSwitch(sceneId,payload);
            		}
            		else {
HXDLIN(  21)			return false;
            		}
HXDLIN(  21)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC2(G2EGameplaySceneFacade_obj,switchScene,return )


::hx::ObjectPtr< G2EGameplaySceneFacade_obj > G2EGameplaySceneFacade_obj::__new( ::gge::script::api::G2EGameplayContext context) {
	::hx::ObjectPtr< G2EGameplaySceneFacade_obj > __this = new G2EGameplaySceneFacade_obj();
	__this->__construct(context);
	return __this;
}

::hx::ObjectPtr< G2EGameplaySceneFacade_obj > G2EGameplaySceneFacade_obj::__alloc(::hx::Ctx *_hx_ctx, ::gge::script::api::G2EGameplayContext context) {
	G2EGameplaySceneFacade_obj *__this = (G2EGameplaySceneFacade_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(G2EGameplaySceneFacade_obj), true, "gge.script.api.G2EGameplaySceneFacade"));
	*(void **)__this = G2EGameplaySceneFacade_obj::_hx_vtable;
	__this->__construct(context);
	return __this;
}

G2EGameplaySceneFacade_obj::G2EGameplaySceneFacade_obj()
{
}

void G2EGameplaySceneFacade_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(G2EGameplaySceneFacade);
	HX_MARK_MEMBER_NAME(context,"context");
	HX_MARK_END_CLASS();
}

void G2EGameplaySceneFacade_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(context,"context");
}

::hx::Val G2EGameplaySceneFacade_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"context") ) { return ::hx::Val( context ); }
		if (HX_FIELD_EQ(inName,"allowed") ) { return ::hx::Val( allowed_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"switchScene") ) { return ::hx::Val( switchScene_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"getCurrentId") ) { return ::hx::Val( getCurrentId_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val G2EGameplaySceneFacade_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"context") ) { context=inValue.Cast<  ::gge::script::api::G2EGameplayContext >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void G2EGameplaySceneFacade_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("context",ef,95,77,19));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo G2EGameplaySceneFacade_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::script::api::G2EGameplayContext */ ,(int)offsetof(G2EGameplaySceneFacade_obj,context),HX_("context",ef,95,77,19)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *G2EGameplaySceneFacade_obj_sStaticStorageInfo = 0;
#endif

static ::String G2EGameplaySceneFacade_obj_sMemberFields[] = {
	HX_("context",ef,95,77,19),
	HX_("allowed",28,f1,2c,69),
	HX_("getCurrentId",fe,b8,84,50),
	HX_("switchScene",b8,6a,51,6c),
	::String(null()) };

::hx::Class G2EGameplaySceneFacade_obj::__mClass;

void G2EGameplaySceneFacade_obj::__register()
{
	G2EGameplaySceneFacade_obj _hx_dummy;
	G2EGameplaySceneFacade_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.script.api.G2EGameplaySceneFacade",34,d0,d2,ed);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(G2EGameplaySceneFacade_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< G2EGameplaySceneFacade_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = G2EGameplaySceneFacade_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = G2EGameplaySceneFacade_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace script
} // end namespace api
