// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_script_api_G2EGameplayContext
#include <gge/script/api/G2EGameplayContext.h>
#endif
#ifndef INCLUDED_gge_script_api_G2EGameplayObjectFacade
#include <gge/script/api/G2EGameplayObjectFacade.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_32b58d5e1bbbf3c7_9_new,"gge.script.api.G2EGameplayObjectFacade","new",0xf2a435bd,"gge.script.api.G2EGameplayObjectFacade.new","gge/script/api/G2EGameplayObjectFacade.hx",9,0xe56377b4)
HX_LOCAL_STACK_FRAME(_hx_pos_32b58d5e1bbbf3c7_13_allowed,"gge.script.api.G2EGameplayObjectFacade","allowed",0xc857c905,"gge.script.api.G2EGameplayObjectFacade.allowed","gge/script/api/G2EGameplayObjectFacade.hx",13,0xe56377b4)
HX_LOCAL_STACK_FRAME(_hx_pos_32b58d5e1bbbf3c7_17_exists,"gge.script.api.G2EGameplayObjectFacade","exists",0x1f95b09f,"gge.script.api.G2EGameplayObjectFacade.exists","gge/script/api/G2EGameplayObjectFacade.hx",17,0xe56377b4)
HX_LOCAL_STACK_FRAME(_hx_pos_32b58d5e1bbbf3c7_21_getX,"gge.script.api.G2EGameplayObjectFacade","getX",0x586a4f05,"gge.script.api.G2EGameplayObjectFacade.getX","gge/script/api/G2EGameplayObjectFacade.hx",21,0xe56377b4)
HX_LOCAL_STACK_FRAME(_hx_pos_32b58d5e1bbbf3c7_25_getY,"gge.script.api.G2EGameplayObjectFacade","getY",0x586a4f06,"gge.script.api.G2EGameplayObjectFacade.getY","gge/script/api/G2EGameplayObjectFacade.hx",25,0xe56377b4)
HX_LOCAL_STACK_FRAME(_hx_pos_32b58d5e1bbbf3c7_29_getWidth,"gge.script.api.G2EGameplayObjectFacade","getWidth",0x108bcf13,"gge.script.api.G2EGameplayObjectFacade.getWidth","gge/script/api/G2EGameplayObjectFacade.hx",29,0xe56377b4)
HX_LOCAL_STACK_FRAME(_hx_pos_32b58d5e1bbbf3c7_33_getHeight,"gge.script.api.G2EGameplayObjectFacade","getHeight",0x2018da3a,"gge.script.api.G2EGameplayObjectFacade.getHeight","gge/script/api/G2EGameplayObjectFacade.hx",33,0xe56377b4)
HX_LOCAL_STACK_FRAME(_hx_pos_32b58d5e1bbbf3c7_37_setPosition,"gge.script.api.G2EGameplayObjectFacade","setPosition",0x9dcbf4c8,"gge.script.api.G2EGameplayObjectFacade.setPosition","gge/script/api/G2EGameplayObjectFacade.hx",37,0xe56377b4)
HX_LOCAL_STACK_FRAME(_hx_pos_32b58d5e1bbbf3c7_41_setSize,"gge.script.api.G2EGameplayObjectFacade","setSize",0x7102b960,"gge.script.api.G2EGameplayObjectFacade.setSize","gge/script/api/G2EGameplayObjectFacade.hx",41,0xe56377b4)
HX_LOCAL_STACK_FRAME(_hx_pos_32b58d5e1bbbf3c7_45_setActive,"gge.script.api.G2EGameplayObjectFacade","setActive",0x17640025,"gge.script.api.G2EGameplayObjectFacade.setActive","gge/script/api/G2EGameplayObjectFacade.hx",45,0xe56377b4)
HX_LOCAL_STACK_FRAME(_hx_pos_32b58d5e1bbbf3c7_49_setVisible,"gge.script.api.G2EGameplayObjectFacade","setVisible",0x9c0d4d33,"gge.script.api.G2EGameplayObjectFacade.setVisible","gge/script/api/G2EGameplayObjectFacade.hx",49,0xe56377b4)
HX_LOCAL_STACK_FRAME(_hx_pos_32b58d5e1bbbf3c7_53_destroy,"gge.script.api.G2EGameplayObjectFacade","destroy",0x83b104d7,"gge.script.api.G2EGameplayObjectFacade.destroy","gge/script/api/G2EGameplayObjectFacade.hx",53,0xe56377b4)
namespace gge{
namespace script{
namespace api{

void G2EGameplayObjectFacade_obj::__construct( ::gge::script::api::G2EGameplayContext context){
            	HX_STACKFRAME(&_hx_pos_32b58d5e1bbbf3c7_9_new)
HXDLIN(   9)		this->context = context;
            	}

Dynamic G2EGameplayObjectFacade_obj::__CreateEmpty() { return new G2EGameplayObjectFacade_obj; }

void *G2EGameplayObjectFacade_obj::_hx_vtable = 0;

Dynamic G2EGameplayObjectFacade_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< G2EGameplayObjectFacade_obj > _hx_result = new G2EGameplayObjectFacade_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool G2EGameplayObjectFacade_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x5325b6ef;
}

bool G2EGameplayObjectFacade_obj::allowed(::String action){
            	HX_STACKFRAME(&_hx_pos_32b58d5e1bbbf3c7_13_allowed)
HXDLIN(  13)		return this->context->checkPermission(HX_("objects",d4,68,4f,82),action);
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayObjectFacade_obj,allowed,return )

bool G2EGameplayObjectFacade_obj::exists(::String objectId){
            	HX_STACKFRAME(&_hx_pos_32b58d5e1bbbf3c7_17_exists)
HXDLIN(  17)		if (this->allowed(HX_("g2e.object.exists",57,64,17,b4))) {
HXDLIN(  17)			return this->context->objectExists(objectId);
            		}
            		else {
HXDLIN(  17)			return false;
            		}
HXDLIN(  17)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayObjectFacade_obj,exists,return )

Float G2EGameplayObjectFacade_obj::getX(::String objectId){
            	HX_STACKFRAME(&_hx_pos_32b58d5e1bbbf3c7_21_getX)
HXDLIN(  21)		if (this->allowed(HX_("g2e.object.getX",bd,24,41,e9))) {
HXDLIN(  21)			return this->context->objectGetX(objectId);
            		}
            		else {
HXDLIN(  21)			return ( (Float)(0) );
            		}
HXDLIN(  21)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayObjectFacade_obj,getX,return )

Float G2EGameplayObjectFacade_obj::getY(::String objectId){
            	HX_STACKFRAME(&_hx_pos_32b58d5e1bbbf3c7_25_getY)
HXDLIN(  25)		if (this->allowed(HX_("g2e.object.getY",be,24,41,e9))) {
HXDLIN(  25)			return this->context->objectGetY(objectId);
            		}
            		else {
HXDLIN(  25)			return ( (Float)(0) );
            		}
HXDLIN(  25)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayObjectFacade_obj,getY,return )

Float G2EGameplayObjectFacade_obj::getWidth(::String objectId){
            	HX_STACKFRAME(&_hx_pos_32b58d5e1bbbf3c7_29_getWidth)
HXDLIN(  29)		if (this->allowed(HX_("g2e.object.getWidth",cb,e0,ab,0f))) {
HXDLIN(  29)			return this->context->objectGetWidth(objectId);
            		}
            		else {
HXDLIN(  29)			return ( (Float)(0) );
            		}
HXDLIN(  29)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayObjectFacade_obj,getWidth,return )

Float G2EGameplayObjectFacade_obj::getHeight(::String objectId){
            	HX_STACKFRAME(&_hx_pos_32b58d5e1bbbf3c7_33_getHeight)
HXDLIN(  33)		if (this->allowed(HX_("g2e.object.getHeight",82,49,08,5d))) {
HXDLIN(  33)			return this->context->objectGetHeight(objectId);
            		}
            		else {
HXDLIN(  33)			return ( (Float)(0) );
            		}
HXDLIN(  33)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayObjectFacade_obj,getHeight,return )

bool G2EGameplayObjectFacade_obj::setPosition(::String objectId,Float x,Float y){
            	HX_STACKFRAME(&_hx_pos_32b58d5e1bbbf3c7_37_setPosition)
HXDLIN(  37)		if (this->allowed(HX_("g2e.object.setPosition",10,c6,eb,88))) {
HXDLIN(  37)			return this->context->objectSetPosition(objectId,x,y);
            		}
            		else {
HXDLIN(  37)			return false;
            		}
HXDLIN(  37)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC3(G2EGameplayObjectFacade_obj,setPosition,return )

bool G2EGameplayObjectFacade_obj::setSize(::String objectId,Float width,Float height){
            	HX_STACKFRAME(&_hx_pos_32b58d5e1bbbf3c7_41_setSize)
HXDLIN(  41)		if (this->allowed(HX_("g2e.object.setSize",a8,46,fe,cd))) {
HXDLIN(  41)			return this->context->objectSetSize(objectId,width,height);
            		}
            		else {
HXDLIN(  41)			return false;
            		}
HXDLIN(  41)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC3(G2EGameplayObjectFacade_obj,setSize,return )

bool G2EGameplayObjectFacade_obj::setActive(::String objectId,bool active){
            	HX_STACKFRAME(&_hx_pos_32b58d5e1bbbf3c7_45_setActive)
HXDLIN(  45)		if (this->allowed(HX_("g2e.object.setActive",6d,6f,53,54))) {
HXDLIN(  45)			return this->context->objectSetActive(objectId,active);
            		}
            		else {
HXDLIN(  45)			return false;
            		}
HXDLIN(  45)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC2(G2EGameplayObjectFacade_obj,setActive,return )

bool G2EGameplayObjectFacade_obj::setVisible(::String objectId,bool visible){
            	HX_STACKFRAME(&_hx_pos_32b58d5e1bbbf3c7_49_setVisible)
HXDLIN(  49)		if (this->allowed(HX_("g2e.object.setVisible",eb,3c,9f,b0))) {
HXDLIN(  49)			return this->context->objectSetVisible(objectId,visible);
            		}
            		else {
HXDLIN(  49)			return false;
            		}
HXDLIN(  49)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC2(G2EGameplayObjectFacade_obj,setVisible,return )

bool G2EGameplayObjectFacade_obj::destroy(::String objectId){
            	HX_STACKFRAME(&_hx_pos_32b58d5e1bbbf3c7_53_destroy)
HXDLIN(  53)		if (this->allowed(HX_("g2e.object.destroy",1f,92,ac,e0))) {
HXDLIN(  53)			return this->context->objectDestroy(objectId);
            		}
            		else {
HXDLIN(  53)			return false;
            		}
HXDLIN(  53)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayObjectFacade_obj,destroy,return )


::hx::ObjectPtr< G2EGameplayObjectFacade_obj > G2EGameplayObjectFacade_obj::__new( ::gge::script::api::G2EGameplayContext context) {
	::hx::ObjectPtr< G2EGameplayObjectFacade_obj > __this = new G2EGameplayObjectFacade_obj();
	__this->__construct(context);
	return __this;
}

::hx::ObjectPtr< G2EGameplayObjectFacade_obj > G2EGameplayObjectFacade_obj::__alloc(::hx::Ctx *_hx_ctx, ::gge::script::api::G2EGameplayContext context) {
	G2EGameplayObjectFacade_obj *__this = (G2EGameplayObjectFacade_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(G2EGameplayObjectFacade_obj), true, "gge.script.api.G2EGameplayObjectFacade"));
	*(void **)__this = G2EGameplayObjectFacade_obj::_hx_vtable;
	__this->__construct(context);
	return __this;
}

G2EGameplayObjectFacade_obj::G2EGameplayObjectFacade_obj()
{
}

void G2EGameplayObjectFacade_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(G2EGameplayObjectFacade);
	HX_MARK_MEMBER_NAME(context,"context");
	HX_MARK_END_CLASS();
}

void G2EGameplayObjectFacade_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(context,"context");
}

::hx::Val G2EGameplayObjectFacade_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"getX") ) { return ::hx::Val( getX_dyn() ); }
		if (HX_FIELD_EQ(inName,"getY") ) { return ::hx::Val( getY_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"exists") ) { return ::hx::Val( exists_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"context") ) { return ::hx::Val( context ); }
		if (HX_FIELD_EQ(inName,"allowed") ) { return ::hx::Val( allowed_dyn() ); }
		if (HX_FIELD_EQ(inName,"setSize") ) { return ::hx::Val( setSize_dyn() ); }
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"getWidth") ) { return ::hx::Val( getWidth_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"getHeight") ) { return ::hx::Val( getHeight_dyn() ); }
		if (HX_FIELD_EQ(inName,"setActive") ) { return ::hx::Val( setActive_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"setVisible") ) { return ::hx::Val( setVisible_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"setPosition") ) { return ::hx::Val( setPosition_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val G2EGameplayObjectFacade_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"context") ) { context=inValue.Cast<  ::gge::script::api::G2EGameplayContext >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void G2EGameplayObjectFacade_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("context",ef,95,77,19));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo G2EGameplayObjectFacade_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::script::api::G2EGameplayContext */ ,(int)offsetof(G2EGameplayObjectFacade_obj,context),HX_("context",ef,95,77,19)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *G2EGameplayObjectFacade_obj_sStaticStorageInfo = 0;
#endif

static ::String G2EGameplayObjectFacade_obj_sMemberFields[] = {
	HX_("context",ef,95,77,19),
	HX_("allowed",28,f1,2c,69),
	HX_("exists",dc,1d,e0,bf),
	HX_("getX",02,03,62,44),
	HX_("getY",03,03,62,44),
	HX_("getWidth",90,c5,39,2a),
	HX_("getHeight",1d,91,a2,7e),
	HX_("setPosition",6b,6a,5b,fb),
	HX_("setSize",83,e1,d7,11),
	HX_("setActive",08,b7,ed,75),
	HX_("setVisible",f0,9c,03,f6),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

::hx::Class G2EGameplayObjectFacade_obj::__mClass;

void G2EGameplayObjectFacade_obj::__register()
{
	G2EGameplayObjectFacade_obj _hx_dummy;
	G2EGameplayObjectFacade_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.script.api.G2EGameplayObjectFacade",4b,93,15,0f);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(G2EGameplayObjectFacade_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< G2EGameplayObjectFacade_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = G2EGameplayObjectFacade_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = G2EGameplayObjectFacade_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace script
} // end namespace api
