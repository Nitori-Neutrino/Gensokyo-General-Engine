// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_d91d3ec0631dbf6a
#define INCLUDED_d91d3ec0631dbf6a
#include "abi/MathTypes.h"
#endif
#ifndef INCLUDED_4bd620d19b52241d
#define INCLUDED_4bd620d19b52241d
#include "abi/object/ABICamera2D.h"
#endif
#ifndef INCLUDED_framework_object_Camera2D
#include <framework/object/Camera2D.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_efe6750b750ceba4_8_new,"framework.object.Camera2D","new",0x71e9d968,"framework.object.Camera2D.new","framework/object/Camera2D.hx",8,0xd5a8cce8)
HX_LOCAL_STACK_FRAME(_hx_pos_efe6750b750ceba4_24_setPosition,"framework.object.Camera2D","setPosition",0x072dbb73,"framework.object.Camera2D.setPosition","framework/object/Camera2D.hx",24,0xd5a8cce8)
HX_LOCAL_STACK_FRAME(_hx_pos_efe6750b750ceba4_25_setViewport,"framework.object.Camera2D","setViewport",0xd8d86730,"framework.object.Camera2D.setViewport","framework/object/Camera2D.hx",25,0xd5a8cce8)
HX_LOCAL_STACK_FRAME(_hx_pos_efe6750b750ceba4_27_setClipPlane,"framework.object.Camera2D","setClipPlane",0x5329a362,"framework.object.Camera2D.setClipPlane","framework/object/Camera2D.hx",27,0xd5a8cce8)
HX_LOCAL_STACK_FRAME(_hx_pos_efe6750b750ceba4_28_screenToWorld,"framework.object.Camera2D","screenToWorld",0x99e0f7d3,"framework.object.Camera2D.screenToWorld","framework/object/Camera2D.hx",28,0xd5a8cce8)
HX_LOCAL_STACK_FRAME(_hx_pos_efe6750b750ceba4_32_worldToScreen,"framework.object.Camera2D","worldToScreen",0x815a7ac1,"framework.object.Camera2D.worldToScreen","framework/object/Camera2D.hx",32,0xd5a8cce8)
HX_LOCAL_STACK_FRAME(_hx_pos_efe6750b750ceba4_36_updateMatrices,"framework.object.Camera2D","updateMatrices",0xcf0d68bb,"framework.object.Camera2D.updateMatrices","framework/object/Camera2D.hx",36,0xd5a8cce8)
HX_LOCAL_STACK_FRAME(_hx_pos_efe6750b750ceba4_38_destroy,"framework.object.Camera2D","destroy",0x4f895a02,"framework.object.Camera2D.destroy","framework/object/Camera2D.hx",38,0xd5a8cce8)
HX_LOCAL_STACK_FRAME(_hx_pos_efe6750b750ceba4_13_create,"framework.object.Camera2D","create",0xa46eb2f4,"framework.object.Camera2D.create","framework/object/Camera2D.hx",13,0xd5a8cce8)
namespace framework{
namespace object{

void Camera2D_obj::__construct( ::Dynamic __o_handle){
            		 ::Dynamic handle = __o_handle;
            		if (::hx::IsNull(__o_handle)) handle = 0;
            	HX_STACKFRAME(&_hx_pos_efe6750b750ceba4_8_new)
HXLINE(   9)		::cpp::UInt64 _hx_tmp;
HXDLIN(   9)		if ((( (int)(( (::cpp::UInt64)(handle) )) ) == 0)) {
HXLINE(   9)			_hx_tmp = abiCamera2DCreate();
            		}
            		else {
HXLINE(   9)			_hx_tmp = ( (::cpp::UInt64)(handle) );
            		}
HXDLIN(   9)		this->handle = _hx_tmp;
HXLINE(  10)		if ((( (int)(this->handle) ) == 0)) {
HXLINE(  10)			HX_STACK_DO_THROW(HX_W(u"Camera2D: \u521b\u5efa\u76f8\u673a\u5931\u8d25",ca10,4e3b));
            		}
            	}

Dynamic Camera2D_obj::__CreateEmpty() { return new Camera2D_obj; }

void *Camera2D_obj::_hx_vtable = 0;

Dynamic Camera2D_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Camera2D_obj > _hx_result = new Camera2D_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool Camera2D_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x10ab6530;
}

void Camera2D_obj::setPosition(Float x,Float y){
            	HX_STACKFRAME(&_hx_pos_efe6750b750ceba4_24_setPosition)
HXDLIN(  24)		abiCamera2DSetPosition(this->handle,( (float)(x) ),( (float)(y) ));
            	}


HX_DEFINE_DYNAMIC_FUNC2(Camera2D_obj,setPosition,(void))

void Camera2D_obj::setViewport(Float x,Float y,Float width,Float height){
            	HX_STACKFRAME(&_hx_pos_efe6750b750ceba4_25_setViewport)
HXDLIN(  25)		abiCamera2DSetViewport(this->handle,( (float)(x) ),( (float)(y) ),( (float)(width) ),( (float)(height) ));
            	}


HX_DEFINE_DYNAMIC_FUNC4(Camera2D_obj,setViewport,(void))

void Camera2D_obj::setClipPlane(Float nearZ,Float farZ){
            	HX_STACKFRAME(&_hx_pos_efe6750b750ceba4_27_setClipPlane)
HXDLIN(  27)		abiCamera2DSetClipPlane(this->handle,( (float)(nearZ) ),( (float)(farZ) ));
            	}


HX_DEFINE_DYNAMIC_FUNC2(Camera2D_obj,setClipPlane,(void))

 ::Dynamic Camera2D_obj::screenToWorld(Float x,Float y){
            	HX_STACKFRAME(&_hx_pos_efe6750b750ceba4_28_screenToWorld)
HXLINE(  29)		 ABIPoint2F p = abiCamera2DScreenToWorld(this->handle,( (float)(x) ),( (float)(y) ));
HXLINE(  30)		return  ::Dynamic(::hx::Anon_obj::Create(2)
            			->setFixed(0,HX_("x",78,00,00,00),( (Float)(p.x) ))
            			->setFixed(1,HX_("y",79,00,00,00),( (Float)(p.y) )));
            	}


HX_DEFINE_DYNAMIC_FUNC2(Camera2D_obj,screenToWorld,return )

 ::Dynamic Camera2D_obj::worldToScreen(Float x,Float y){
            	HX_STACKFRAME(&_hx_pos_efe6750b750ceba4_32_worldToScreen)
HXLINE(  33)		 ABIPoint2F p = abiCamera2DWorldToScreen(this->handle,( (float)(x) ),( (float)(y) ));
HXLINE(  34)		return  ::Dynamic(::hx::Anon_obj::Create(2)
            			->setFixed(0,HX_("x",78,00,00,00),( (Float)(p.x) ))
            			->setFixed(1,HX_("y",79,00,00,00),( (Float)(p.y) )));
            	}


HX_DEFINE_DYNAMIC_FUNC2(Camera2D_obj,worldToScreen,return )

void Camera2D_obj::updateMatrices(){
            	HX_STACKFRAME(&_hx_pos_efe6750b750ceba4_36_updateMatrices)
HXDLIN(  36)		abiCamera2DUpdateMatrices(this->handle);
            	}


HX_DEFINE_DYNAMIC_FUNC0(Camera2D_obj,updateMatrices,(void))

void Camera2D_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_efe6750b750ceba4_38_destroy)
HXLINE(  39)		if ((( (int)(this->handle) ) == 0)) {
HXLINE(  39)			return;
            		}
HXLINE(  40)		abiCamera2DDestroy(this->handle);
HXLINE(  41)		this->handle = ( (::cpp::UInt64)(0) );
            	}


HX_DEFINE_DYNAMIC_FUNC0(Camera2D_obj,destroy,(void))

 ::framework::object::Camera2D Camera2D_obj::create(){
            	HX_GC_STACKFRAME(&_hx_pos_efe6750b750ceba4_13_create)
HXDLIN(  13)		return  ::framework::object::Camera2D_obj::__alloc( HX_CTX ,null());
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Camera2D_obj,create,return )


::hx::ObjectPtr< Camera2D_obj > Camera2D_obj::__new( ::Dynamic __o_handle) {
	::hx::ObjectPtr< Camera2D_obj > __this = new Camera2D_obj();
	__this->__construct(__o_handle);
	return __this;
}

::hx::ObjectPtr< Camera2D_obj > Camera2D_obj::__alloc(::hx::Ctx *_hx_ctx, ::Dynamic __o_handle) {
	Camera2D_obj *__this = (Camera2D_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Camera2D_obj), false, "framework.object.Camera2D"));
	*(void **)__this = Camera2D_obj::_hx_vtable;
	__this->__construct(__o_handle);
	return __this;
}

Camera2D_obj::Camera2D_obj()
{
}

::hx::Val Camera2D_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"handle") ) { return ::hx::Val( handle ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"setPosition") ) { return ::hx::Val( setPosition_dyn() ); }
		if (HX_FIELD_EQ(inName,"setViewport") ) { return ::hx::Val( setViewport_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"setClipPlane") ) { return ::hx::Val( setClipPlane_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"screenToWorld") ) { return ::hx::Val( screenToWorld_dyn() ); }
		if (HX_FIELD_EQ(inName,"worldToScreen") ) { return ::hx::Val( worldToScreen_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"updateMatrices") ) { return ::hx::Val( updateMatrices_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool Camera2D_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"create") ) { outValue = create_dyn(); return true; }
	}
	return false;
}

::hx::Val Camera2D_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"handle") ) { handle=inValue.Cast< ::cpp::UInt64 >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void Camera2D_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("handle",a8,83,fd,b7));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo Camera2D_obj_sMemberStorageInfo[] = {
	{::hx::fsUnknown /* ::cpp::UInt64 */ ,(int)offsetof(Camera2D_obj,handle),HX_("handle",a8,83,fd,b7)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *Camera2D_obj_sStaticStorageInfo = 0;
#endif

static ::String Camera2D_obj_sMemberFields[] = {
	HX_("handle",a8,83,fd,b7),
	HX_("setPosition",6b,6a,5b,fb),
	HX_("setViewport",28,16,06,cd),
	HX_("setClipPlane",6a,0d,f5,06),
	HX_("screenToWorld",cb,54,12,38),
	HX_("worldToScreen",b9,d7,8b,1f),
	HX_("updateMatrices",c3,64,0d,9c),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

::hx::Class Camera2D_obj::__mClass;

static ::String Camera2D_obj_sStaticFields[] = {
	HX_("create",fc,66,0f,7c),
	::String(null())
};

void Camera2D_obj::__register()
{
	Camera2D_obj _hx_dummy;
	Camera2D_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.object.Camera2D",76,45,5f,a0);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Camera2D_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Camera2D_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(Camera2D_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< Camera2D_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Camera2D_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Camera2D_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace framework
} // end namespace object
