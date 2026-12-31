// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_7c9598d9d425eb8a
#define INCLUDED_7c9598d9d425eb8a
#include "abi/object/ABIObject.h"
#endif
#ifndef INCLUDED_framework_object_Object
#include <framework/object/Object.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_c02d993037d943c7_10_new,"framework.object.Object","new",0x0469b8b0,"framework.object.Object.new","framework/object/Object.hx",10,0xff8836a0)
HX_LOCAL_STACK_FRAME(_hx_pos_c02d993037d943c7_47_setPosition,"framework.object.Object","setPosition",0x4f0a22bb,"framework.object.Object.setPosition","framework/object/Object.hx",47,0xff8836a0)
HX_LOCAL_STACK_FRAME(_hx_pos_c02d993037d943c7_48_setSize,"framework.object.Object","setSize",0x4b1031d3,"framework.object.Object.setSize","framework/object/Object.hx",48,0xff8836a0)
HX_LOCAL_STACK_FRAME(_hx_pos_c02d993037d943c7_67_destroy,"framework.object.Object","destroy",0x5dbe7d4a,"framework.object.Object.destroy","framework/object/Object.hx",67,0xff8836a0)
HX_LOCAL_STACK_FRAME(_hx_pos_c02d993037d943c7_13_create,"framework.object.Object","create",0x017b90ac,"framework.object.Object.create","framework/object/Object.hx",13,0xff8836a0)
HX_LOCAL_STACK_FRAME(_hx_pos_c02d993037d943c7_19_fromHandle,"framework.object.Object","fromHandle",0x6afc4a62,"framework.object.Object.fromHandle","framework/object/Object.hx",19,0xff8836a0)
namespace framework{
namespace object{

void Object_obj::__construct(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_c02d993037d943c7_10_new)
HXDLIN(  10)		this->handle = handle;
            	}

Dynamic Object_obj::__CreateEmpty() { return new Object_obj; }

void *Object_obj::_hx_vtable = 0;

Dynamic Object_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Object_obj > _hx_result = new Object_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool Object_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x450abdf8;
}

void Object_obj::setPosition(Float x,Float y){
            	HX_STACKFRAME(&_hx_pos_c02d993037d943c7_47_setPosition)
HXDLIN(  47)		abiObjectSetPosition(this->handle,( (float)(x) ),( (float)(y) ));
            	}


HX_DEFINE_DYNAMIC_FUNC2(Object_obj,setPosition,(void))

void Object_obj::setSize(Float width,Float height){
            	HX_STACKFRAME(&_hx_pos_c02d993037d943c7_48_setSize)
HXDLIN(  48)		abiObjectSetSize(this->handle,( (float)(width) ),( (float)(height) ));
            	}


HX_DEFINE_DYNAMIC_FUNC2(Object_obj,setSize,(void))

void Object_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_c02d993037d943c7_67_destroy)
HXLINE(  68)		if ((( (int)(this->handle) ) == 0)) {
HXLINE(  68)			return;
            		}
HXLINE(  69)		abiObjectDestroy(this->handle);
HXLINE(  70)		this->handle = ( (::cpp::UInt64)(0) );
            	}


HX_DEFINE_DYNAMIC_FUNC0(Object_obj,destroy,(void))

 ::framework::object::Object Object_obj::create(){
            	HX_GC_STACKFRAME(&_hx_pos_c02d993037d943c7_13_create)
HXLINE(  14)		::cpp::UInt64 handle = abiObjectCreate();
HXLINE(  15)		if ((( (int)(handle) ) == 0)) {
HXLINE(  15)			HX_STACK_DO_THROW(HX_W(u"Object: \u521b\u5efa\u5bf9\u8c61\u5931\u8d25",2281,5a7a));
            		}
HXLINE(  16)		return  ::framework::object::Object_obj::__alloc( HX_CTX ,handle);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Object_obj,create,return )

 ::framework::object::Object Object_obj::fromHandle(::cpp::UInt64 handle){
            	HX_GC_STACKFRAME(&_hx_pos_c02d993037d943c7_19_fromHandle)
HXLINE(  20)		if ((( (int)(handle) ) == 0)) {
HXLINE(  20)			HX_STACK_DO_THROW(HX_W(u"Object: \u53e5\u67c4\u65e0\u6548",9f3f,b768));
            		}
HXLINE(  21)		return  ::framework::object::Object_obj::__alloc( HX_CTX ,handle);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Object_obj,fromHandle,return )


::hx::ObjectPtr< Object_obj > Object_obj::__new(::cpp::UInt64 handle) {
	::hx::ObjectPtr< Object_obj > __this = new Object_obj();
	__this->__construct(handle);
	return __this;
}

::hx::ObjectPtr< Object_obj > Object_obj::__alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle) {
	Object_obj *__this = (Object_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Object_obj), false, "framework.object.Object"));
	*(void **)__this = Object_obj::_hx_vtable;
	__this->__construct(handle);
	return __this;
}

Object_obj::Object_obj()
{
}

::hx::Val Object_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"handle") ) { return ::hx::Val( handle ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"setSize") ) { return ::hx::Val( setSize_dyn() ); }
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"setPosition") ) { return ::hx::Val( setPosition_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool Object_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"create") ) { outValue = create_dyn(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"fromHandle") ) { outValue = fromHandle_dyn(); return true; }
	}
	return false;
}

::hx::Val Object_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"handle") ) { handle=inValue.Cast< ::cpp::UInt64 >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void Object_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("handle",a8,83,fd,b7));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo Object_obj_sMemberStorageInfo[] = {
	{::hx::fsUnknown /* ::cpp::UInt64 */ ,(int)offsetof(Object_obj,handle),HX_("handle",a8,83,fd,b7)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *Object_obj_sStaticStorageInfo = 0;
#endif

static ::String Object_obj_sMemberFields[] = {
	HX_("handle",a8,83,fd,b7),
	HX_("setPosition",6b,6a,5b,fb),
	HX_("setSize",83,e1,d7,11),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

::hx::Class Object_obj::__mClass;

static ::String Object_obj_sStaticFields[] = {
	HX_("create",fc,66,0f,7c),
	HX_("fromHandle",b2,88,41,fb),
	::String(null())
};

void Object_obj::__register()
{
	Object_obj _hx_dummy;
	Object_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.object.Object",be,e0,1b,14);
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

} // end namespace framework
} // end namespace object
