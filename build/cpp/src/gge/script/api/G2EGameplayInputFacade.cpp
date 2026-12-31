// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_script_api_G2EGameplayContext
#include <gge/script/api/G2EGameplayContext.h>
#endif
#ifndef INCLUDED_gge_script_api_G2EGameplayInputFacade
#include <gge/script/api/G2EGameplayInputFacade.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_5a7149691548eafb_9_new,"gge.script.api.G2EGameplayInputFacade","new",0x8b349f64,"gge.script.api.G2EGameplayInputFacade.new","gge/script/api/G2EGameplayInputFacade.hx",9,0x6c3c384b)
HX_LOCAL_STACK_FRAME(_hx_pos_5a7149691548eafb_13_allowed,"gge.script.api.G2EGameplayInputFacade","allowed",0x23bb922c,"gge.script.api.G2EGameplayInputFacade.allowed","gge/script/api/G2EGameplayInputFacade.hx",13,0x6c3c384b)
HX_LOCAL_STACK_FRAME(_hx_pos_5a7149691548eafb_17_isKeyDown,"gge.script.api.G2EGameplayInputFacade","isKeyDown",0x1481d0db,"gge.script.api.G2EGameplayInputFacade.isKeyDown","gge/script/api/G2EGameplayInputFacade.hx",17,0x6c3c384b)
HX_LOCAL_STACK_FRAME(_hx_pos_5a7149691548eafb_21_isKeyPressed,"gge.script.api.G2EGameplayInputFacade","isKeyPressed",0xcbc4cbc9,"gge.script.api.G2EGameplayInputFacade.isKeyPressed","gge/script/api/G2EGameplayInputFacade.hx",21,0x6c3c384b)
HX_LOCAL_STACK_FRAME(_hx_pos_5a7149691548eafb_25_isKeyReleased,"gge.script.api.G2EGameplayInputFacade","isKeyReleased",0x874391b6,"gge.script.api.G2EGameplayInputFacade.isKeyReleased","gge/script/api/G2EGameplayInputFacade.hx",25,0x6c3c384b)
HX_LOCAL_STACK_FRAME(_hx_pos_5a7149691548eafb_29_isMouseDown,"gge.script.api.G2EGameplayInputFacade","isMouseDown",0xb7d0dae1,"gge.script.api.G2EGameplayInputFacade.isMouseDown","gge/script/api/G2EGameplayInputFacade.hx",29,0x6c3c384b)
HX_LOCAL_STACK_FRAME(_hx_pos_5a7149691548eafb_33_isMousePressed,"gge.script.api.G2EGameplayInputFacade","isMousePressed",0x83ef4983,"gge.script.api.G2EGameplayInputFacade.isMousePressed","gge/script/api/G2EGameplayInputFacade.hx",33,0x6c3c384b)
HX_LOCAL_STACK_FRAME(_hx_pos_5a7149691548eafb_37_isMouseReleased,"gge.script.api.G2EGameplayInputFacade","isMouseReleased",0xf44716bc,"gge.script.api.G2EGameplayInputFacade.isMouseReleased","gge/script/api/G2EGameplayInputFacade.hx",37,0x6c3c384b)
HX_LOCAL_STACK_FRAME(_hx_pos_5a7149691548eafb_41_getMouseX,"gge.script.api.G2EGameplayInputFacade","getMouseX",0xbca0bdcd,"gge.script.api.G2EGameplayInputFacade.getMouseX","gge/script/api/G2EGameplayInputFacade.hx",41,0x6c3c384b)
HX_LOCAL_STACK_FRAME(_hx_pos_5a7149691548eafb_45_getMouseY,"gge.script.api.G2EGameplayInputFacade","getMouseY",0xbca0bdce,"gge.script.api.G2EGameplayInputFacade.getMouseY","gge/script/api/G2EGameplayInputFacade.hx",45,0x6c3c384b)
HX_LOCAL_STACK_FRAME(_hx_pos_5a7149691548eafb_50_isActionPressed,"gge.script.api.G2EGameplayInputFacade","isActionPressed",0x1e3ad046,"gge.script.api.G2EGameplayInputFacade.isActionPressed","gge/script/api/G2EGameplayInputFacade.hx",50,0x6c3c384b)
namespace gge{
namespace script{
namespace api{

void G2EGameplayInputFacade_obj::__construct( ::gge::script::api::G2EGameplayContext context){
            	HX_STACKFRAME(&_hx_pos_5a7149691548eafb_9_new)
HXDLIN(   9)		this->context = context;
            	}

Dynamic G2EGameplayInputFacade_obj::__CreateEmpty() { return new G2EGameplayInputFacade_obj; }

void *G2EGameplayInputFacade_obj::_hx_vtable = 0;

Dynamic G2EGameplayInputFacade_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< G2EGameplayInputFacade_obj > _hx_result = new G2EGameplayInputFacade_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool G2EGameplayInputFacade_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x2e636fb2;
}

bool G2EGameplayInputFacade_obj::allowed(::String action){
            	HX_STACKFRAME(&_hx_pos_5a7149691548eafb_13_allowed)
HXDLIN(  13)		return this->context->checkPermission(HX_("input",0a,c4,1d,be),action);
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayInputFacade_obj,allowed,return )

bool G2EGameplayInputFacade_obj::isKeyDown(int virtualKey){
            	HX_STACKFRAME(&_hx_pos_5a7149691548eafb_17_isKeyDown)
HXDLIN(  17)		if (this->allowed(HX_("g2e.input.isKeyDown",1f,71,73,f9))) {
HXDLIN(  17)			return this->context->isKeyDown(virtualKey);
            		}
            		else {
HXDLIN(  17)			return false;
            		}
HXDLIN(  17)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayInputFacade_obj,isKeyDown,return )

bool G2EGameplayInputFacade_obj::isKeyPressed(int virtualKey){
            	HX_STACKFRAME(&_hx_pos_5a7149691548eafb_21_isKeyPressed)
HXDLIN(  21)		if (this->allowed(HX_("g2e.input.isKeyPressed",05,ae,89,c2))) {
HXDLIN(  21)			return this->context->isKeyPressed(virtualKey);
            		}
            		else {
HXDLIN(  21)			return false;
            		}
HXDLIN(  21)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayInputFacade_obj,isKeyPressed,return )

bool G2EGameplayInputFacade_obj::isKeyReleased(int virtualKey){
            	HX_STACKFRAME(&_hx_pos_5a7149691548eafb_25_isKeyReleased)
HXDLIN(  25)		if (this->allowed(HX_("g2e.input.isKeyReleased",fa,a3,c4,7c))) {
HXDLIN(  25)			return this->context->isKeyReleased(virtualKey);
            		}
            		else {
HXDLIN(  25)			return false;
            		}
HXDLIN(  25)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayInputFacade_obj,isKeyReleased,return )

bool G2EGameplayInputFacade_obj::isMouseDown(int button){
            	HX_STACKFRAME(&_hx_pos_5a7149691548eafb_29_isMouseDown)
HXDLIN(  29)		if (this->allowed(HX_("g2e.input.isMouseDown",25,14,9e,f4))) {
HXDLIN(  29)			return this->context->isMouseDown(button);
            		}
            		else {
HXDLIN(  29)			return false;
            		}
HXDLIN(  29)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayInputFacade_obj,isMouseDown,return )

bool G2EGameplayInputFacade_obj::isMousePressed(int button){
            	HX_STACKFRAME(&_hx_pos_5a7149691548eafb_33_isMousePressed)
HXDLIN(  33)		if (this->allowed(HX_("g2e.input.isMousePressed",bf,32,5e,5f))) {
HXDLIN(  33)			return this->context->isMousePressed(button);
            		}
            		else {
HXDLIN(  33)			return false;
            		}
HXDLIN(  33)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayInputFacade_obj,isMousePressed,return )

bool G2EGameplayInputFacade_obj::isMouseReleased(int button){
            	HX_STACKFRAME(&_hx_pos_5a7149691548eafb_37_isMouseReleased)
HXDLIN(  37)		if (this->allowed(HX_("g2e.input.isMouseReleased",00,42,e4,19))) {
HXDLIN(  37)			return this->context->isMouseReleased(button);
            		}
            		else {
HXDLIN(  37)			return false;
            		}
HXDLIN(  37)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayInputFacade_obj,isMouseReleased,return )

int G2EGameplayInputFacade_obj::getMouseX(){
            	HX_STACKFRAME(&_hx_pos_5a7149691548eafb_41_getMouseX)
HXDLIN(  41)		if (this->allowed(HX_("g2e.input.getMouseX",11,5e,92,a1))) {
HXDLIN(  41)			return this->context->getMouseX();
            		}
            		else {
HXDLIN(  41)			return 0;
            		}
HXDLIN(  41)		return 0;
            	}


HX_DEFINE_DYNAMIC_FUNC0(G2EGameplayInputFacade_obj,getMouseX,return )

int G2EGameplayInputFacade_obj::getMouseY(){
            	HX_STACKFRAME(&_hx_pos_5a7149691548eafb_45_getMouseY)
HXDLIN(  45)		if (this->allowed(HX_("g2e.input.getMouseY",12,5e,92,a1))) {
HXDLIN(  45)			return this->context->getMouseY();
            		}
            		else {
HXDLIN(  45)			return 0;
            		}
HXDLIN(  45)		return 0;
            	}


HX_DEFINE_DYNAMIC_FUNC0(G2EGameplayInputFacade_obj,getMouseY,return )

bool G2EGameplayInputFacade_obj::isActionPressed(::String action){
            	HX_STACKFRAME(&_hx_pos_5a7149691548eafb_50_isActionPressed)
HXDLIN(  50)		if (this->allowed(HX_("g2e.input.isActionPressed",8a,fb,d7,43))) {
HXDLIN(  50)			return this->context->isActionPressed(action);
            		}
            		else {
HXDLIN(  50)			return false;
            		}
HXDLIN(  50)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayInputFacade_obj,isActionPressed,return )


::hx::ObjectPtr< G2EGameplayInputFacade_obj > G2EGameplayInputFacade_obj::__new( ::gge::script::api::G2EGameplayContext context) {
	::hx::ObjectPtr< G2EGameplayInputFacade_obj > __this = new G2EGameplayInputFacade_obj();
	__this->__construct(context);
	return __this;
}

::hx::ObjectPtr< G2EGameplayInputFacade_obj > G2EGameplayInputFacade_obj::__alloc(::hx::Ctx *_hx_ctx, ::gge::script::api::G2EGameplayContext context) {
	G2EGameplayInputFacade_obj *__this = (G2EGameplayInputFacade_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(G2EGameplayInputFacade_obj), true, "gge.script.api.G2EGameplayInputFacade"));
	*(void **)__this = G2EGameplayInputFacade_obj::_hx_vtable;
	__this->__construct(context);
	return __this;
}

G2EGameplayInputFacade_obj::G2EGameplayInputFacade_obj()
{
}

void G2EGameplayInputFacade_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(G2EGameplayInputFacade);
	HX_MARK_MEMBER_NAME(context,"context");
	HX_MARK_END_CLASS();
}

void G2EGameplayInputFacade_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(context,"context");
}

::hx::Val G2EGameplayInputFacade_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"context") ) { return ::hx::Val( context ); }
		if (HX_FIELD_EQ(inName,"allowed") ) { return ::hx::Val( allowed_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"isKeyDown") ) { return ::hx::Val( isKeyDown_dyn() ); }
		if (HX_FIELD_EQ(inName,"getMouseX") ) { return ::hx::Val( getMouseX_dyn() ); }
		if (HX_FIELD_EQ(inName,"getMouseY") ) { return ::hx::Val( getMouseY_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"isMouseDown") ) { return ::hx::Val( isMouseDown_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"isKeyPressed") ) { return ::hx::Val( isKeyPressed_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"isKeyReleased") ) { return ::hx::Val( isKeyReleased_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"isMousePressed") ) { return ::hx::Val( isMousePressed_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"isMouseReleased") ) { return ::hx::Val( isMouseReleased_dyn() ); }
		if (HX_FIELD_EQ(inName,"isActionPressed") ) { return ::hx::Val( isActionPressed_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val G2EGameplayInputFacade_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"context") ) { context=inValue.Cast<  ::gge::script::api::G2EGameplayContext >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void G2EGameplayInputFacade_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("context",ef,95,77,19));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo G2EGameplayInputFacade_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::script::api::G2EGameplayContext */ ,(int)offsetof(G2EGameplayInputFacade_obj,context),HX_("context",ef,95,77,19)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *G2EGameplayInputFacade_obj_sStaticStorageInfo = 0;
#endif

static ::String G2EGameplayInputFacade_obj_sMemberFields[] = {
	HX_("context",ef,95,77,19),
	HX_("allowed",28,f1,2c,69),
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

::hx::Class G2EGameplayInputFacade_obj::__mClass;

void G2EGameplayInputFacade_obj::__register()
{
	G2EGameplayInputFacade_obj _hx_dummy;
	G2EGameplayInputFacade_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.script.api.G2EGameplayInputFacade",72,5d,d8,38);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(G2EGameplayInputFacade_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< G2EGameplayInputFacade_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = G2EGameplayInputFacade_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = G2EGameplayInputFacade_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace script
} // end namespace api
