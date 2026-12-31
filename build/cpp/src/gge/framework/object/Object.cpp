// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_7c9598d9d425eb8a
#define INCLUDED_7c9598d9d425eb8a
#include "abi/object/ABIObject.h"
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_framework_object_Object
#include <gge/framework/object/Object.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_9b0e8575f52d842c_16_new,"gge.framework.object.Object","new",0x30271f07,"gge.framework.object.Object.new","gge/framework/object/Object.hx",16,0xa08ae56a)
HX_LOCAL_STACK_FRAME(_hx_pos_9b0e8575f52d842c_20_isNativeHandleValid,"gge.framework.object.Object","isNativeHandleValid",0xec38e13a,"gge.framework.object.Object.isNativeHandleValid","gge/framework/object/Object.hx",20,0xa08ae56a)
HX_LOCAL_STACK_FRAME(_hx_pos_9b0e8575f52d842c_24_releaseNative,"gge.framework.object.Object","releaseNative",0xc4989825,"gge.framework.object.Object.releaseNative","gge/framework/object/Object.hx",24,0xa08ae56a)
HX_LOCAL_STACK_FRAME(_hx_pos_9b0e8575f52d842c_59_setPosition,"gge.framework.object.Object","setPosition",0xdfa83812,"gge.framework.object.Object.setPosition","gge/framework/object/Object.hx",59,0xa08ae56a)
HX_LOCAL_STACK_FRAME(_hx_pos_9b0e8575f52d842c_27_create,"gge.framework.object.Object","create",0xaf237ab5,"gge.framework.object.Object.create","gge/framework/object/Object.hx",27,0xa08ae56a)
namespace gge{
namespace framework{
namespace object{

void Object_obj::__construct(::cpp::UInt64 handle,::hx::Null< bool >  __o_owned){
            		bool owned = __o_owned.Default(false);
            	HX_STACKFRAME(&_hx_pos_9b0e8575f52d842c_16_new)
HXDLIN(  16)		super::__construct(handle,owned,null());
            	}

Dynamic Object_obj::__CreateEmpty() { return new Object_obj; }

void *Object_obj::_hx_vtable = 0;

Dynamic Object_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Object_obj > _hx_result = new Object_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool Object_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x262dec7b) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x262dec7b;
	} else {
		return inClassId==(int)0x7306073f;
	}
}

bool Object_obj::isNativeHandleValid(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_9b0e8575f52d842c_20_isNativeHandleValid)
HXDLIN(  20)		return abiObjectIsValid(handle);
            	}


void Object_obj::releaseNative(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_9b0e8575f52d842c_24_releaseNative)
HXDLIN(  24)		abiObjectDestroy(handle);
            	}


void Object_obj::setPosition(Float x,Float y){
            	HX_STACKFRAME(&_hx_pos_9b0e8575f52d842c_59_setPosition)
HXDLIN(  59)		abiObjectSetPosition(this->get_handle(),( (float)(x) ),( (float)(y) ));
            	}


HX_DEFINE_DYNAMIC_FUNC2(Object_obj,setPosition,(void))

 ::gge::framework::object::Object Object_obj::create(){
            	HX_GC_STACKFRAME(&_hx_pos_9b0e8575f52d842c_27_create)
HXLINE(  28)		::cpp::UInt64 handle = abiObjectCreate();
HXLINE(  29)		if ((( (int)(handle) ) == 0)) {
HXLINE(  29)			HX_STACK_DO_THROW(::gge::engine::internal::NativeHandle_obj::formatLastError(HX_W(u"Object: \u521b\u5efa\u5bf9\u8c61\u5931\u8d25",2281,5a7a)));
            		}
HXLINE(  30)		return  ::gge::framework::object::Object_obj::__alloc( HX_CTX ,handle,true);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Object_obj,create,return )


::hx::ObjectPtr< Object_obj > Object_obj::__new(::cpp::UInt64 handle,::hx::Null< bool >  __o_owned) {
	::hx::ObjectPtr< Object_obj > __this = new Object_obj();
	__this->__construct(handle,__o_owned);
	return __this;
}

::hx::ObjectPtr< Object_obj > Object_obj::__alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle,::hx::Null< bool >  __o_owned) {
	Object_obj *__this = (Object_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Object_obj), false, "gge.framework.object.Object"));
	*(void **)__this = Object_obj::_hx_vtable;
	__this->__construct(handle,__o_owned);
	return __this;
}

Object_obj::Object_obj()
{
}

::hx::Val Object_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 11:
		if (HX_FIELD_EQ(inName,"setPosition") ) { return ::hx::Val( setPosition_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"releaseNative") ) { return ::hx::Val( releaseNative_dyn() ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"isNativeHandleValid") ) { return ::hx::Val( isNativeHandleValid_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool Object_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"create") ) { outValue = create_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *Object_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *Object_obj_sStaticStorageInfo = 0;
#endif

static ::String Object_obj_sMemberFields[] = {
	HX_("isNativeHandleValid",93,94,5b,ef),
	HX_("releaseNative",be,d2,3f,99),
	HX_("setPosition",6b,6a,5b,fb),
	::String(null()) };

::hx::Class Object_obj::__mClass;

static ::String Object_obj_sStaticFields[] = {
	HX_("create",fc,66,0f,7c),
	::String(null())
};

void Object_obj::__register()
{
	Object_obj _hx_dummy;
	Object_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.object.Object",95,8f,43,1c);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Object_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Object_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(Object_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< Object_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Object_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Object_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace object
