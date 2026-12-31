// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_001a05d41cc4147d
#define INCLUDED_001a05d41cc4147d
#include "abi/graphic/ABIOpenGLRenderer.h"
#endif
#ifndef INCLUDED_gge_engine_graphic_GraphicsBackend
#include <gge/engine/graphic/GraphicsBackend.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_OpenGLRenderer
#include <gge/engine/graphic/OpenGLRenderer.h>
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_2a1134741adb053e_20_new,"gge.engine.graphic.OpenGLRenderer","new",0x3f5f43ad,"gge.engine.graphic.OpenGLRenderer.new","gge/engine/graphic/OpenGLRenderer.hx",20,0x599f8922)
HX_LOCAL_STACK_FRAME(_hx_pos_2a1134741adb053e_24_isNativeHandleValid,"gge.engine.graphic.OpenGLRenderer","isNativeHandleValid",0x1f1331e0,"gge.engine.graphic.OpenGLRenderer.isNativeHandleValid","gge/engine/graphic/OpenGLRenderer.hx",24,0x599f8922)
HX_LOCAL_STACK_FRAME(_hx_pos_2a1134741adb053e_28_releaseNative,"gge.engine.graphic.OpenGLRenderer","releaseNative",0xe11f484b,"gge.engine.graphic.OpenGLRenderer.releaseNative","gge/engine/graphic/OpenGLRenderer.hx",28,0x599f8922)
HX_LOCAL_STACK_FRAME(_hx_pos_2a1134741adb053e_32_create,"gge.engine.graphic.OpenGLRenderer","create",0x2c5341cf,"gge.engine.graphic.OpenGLRenderer.create","gge/engine/graphic/OpenGLRenderer.hx",32,0x599f8922)
HX_LOCAL_STACK_FRAME(_hx_pos_2a1134741adb053e_44_borrow,"gge.engine.graphic.OpenGLRenderer","borrow",0x1468d008,"gge.engine.graphic.OpenGLRenderer.borrow","gge/engine/graphic/OpenGLRenderer.hx",44,0x599f8922)
namespace gge{
namespace engine{
namespace graphic{

void OpenGLRenderer_obj::__construct(::cpp::UInt64 handle,bool owned){
            	HX_STACKFRAME(&_hx_pos_2a1134741adb053e_20_new)
HXDLIN(  20)		super::__construct(handle,owned,null());
            	}

Dynamic OpenGLRenderer_obj::__CreateEmpty() { return new OpenGLRenderer_obj; }

void *OpenGLRenderer_obj::_hx_vtable = 0;

Dynamic OpenGLRenderer_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< OpenGLRenderer_obj > _hx_result = new OpenGLRenderer_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool OpenGLRenderer_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x262dec7b) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x262dec7b;
	} else {
		return inClassId==(int)0x3a5381b3;
	}
}

static ::gge::engine::graphic::GraphicsBackend_obj _hx_gge_engine_graphic_OpenGLRenderer__hx_gge_engine_graphic_GraphicsBackend= {
};

void *OpenGLRenderer_obj::_hx_getInterface(int inHash) {
	switch(inHash) {
		case (int)0x09812948: return &_hx_gge_engine_graphic_OpenGLRenderer__hx_gge_engine_graphic_GraphicsBackend;
	}
	return super::_hx_getInterface(inHash);
}

bool OpenGLRenderer_obj::isNativeHandleValid(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_2a1134741adb053e_24_isNativeHandleValid)
HXDLIN(  24)		return abiOpenGLRendererIsValid(handle);
            	}


void OpenGLRenderer_obj::releaseNative(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_2a1134741adb053e_28_releaseNative)
HXDLIN(  28)		abiOpenGLRendererDestroy(handle);
            	}


 ::gge::engine::graphic::OpenGLRenderer OpenGLRenderer_obj::create(){
            	HX_GC_STACKFRAME(&_hx_pos_2a1134741adb053e_32_create)
HXLINE(  33)		::cpp::UInt64 handle = abiOpenGLRendererCreate();
HXLINE(  34)		if ((( (int)(handle) ) == 0)) {
HXLINE(  34)			HX_STACK_DO_THROW(::gge::engine::internal::NativeHandle_obj::formatLastError(HX_W(u"OpenGLRenderer: \u521b\u5efa\u6e32\u67d3\u5668\u5931\u8d25",867d,0e09)));
            		}
HXLINE(  36)		return  ::gge::engine::graphic::OpenGLRenderer_obj::__alloc( HX_CTX ,handle,true);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(OpenGLRenderer_obj,create,return )

 ::gge::engine::graphic::OpenGLRenderer OpenGLRenderer_obj::borrow(::cpp::UInt64 handle,::hx::Null< bool >  __o_owned){
            		bool owned = __o_owned.Default(false);
            	HX_GC_STACKFRAME(&_hx_pos_2a1134741adb053e_44_borrow)
HXLINE(  45)		bool _hx_tmp;
HXDLIN(  45)		if ((( (int)(handle) ) != 0)) {
HXLINE(  45)			_hx_tmp = !(abiOpenGLRendererIsValid(handle));
            		}
            		else {
HXLINE(  45)			_hx_tmp = true;
            		}
HXDLIN(  45)		if (_hx_tmp) {
HXLINE(  45)			HX_STACK_DO_THROW(HX_W(u"OpenGLRenderer: \u53e5\u67c4\u65e0\u6548",ec92,6c30));
            		}
HXLINE(  47)		return  ::gge::engine::graphic::OpenGLRenderer_obj::__alloc( HX_CTX ,handle,owned);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(OpenGLRenderer_obj,borrow,return )


::hx::ObjectPtr< OpenGLRenderer_obj > OpenGLRenderer_obj::__new(::cpp::UInt64 handle,bool owned) {
	::hx::ObjectPtr< OpenGLRenderer_obj > __this = new OpenGLRenderer_obj();
	__this->__construct(handle,owned);
	return __this;
}

::hx::ObjectPtr< OpenGLRenderer_obj > OpenGLRenderer_obj::__alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle,bool owned) {
	OpenGLRenderer_obj *__this = (OpenGLRenderer_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(OpenGLRenderer_obj), false, "gge.engine.graphic.OpenGLRenderer"));
	*(void **)__this = OpenGLRenderer_obj::_hx_vtable;
	__this->__construct(handle,owned);
	return __this;
}

OpenGLRenderer_obj::OpenGLRenderer_obj()
{
}

::hx::Val OpenGLRenderer_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 13:
		if (HX_FIELD_EQ(inName,"releaseNative") ) { return ::hx::Val( releaseNative_dyn() ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"isNativeHandleValid") ) { return ::hx::Val( isNativeHandleValid_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool OpenGLRenderer_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"create") ) { outValue = create_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"borrow") ) { outValue = borrow_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *OpenGLRenderer_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *OpenGLRenderer_obj_sStaticStorageInfo = 0;
#endif

static ::String OpenGLRenderer_obj_sMemberFields[] = {
	HX_("isNativeHandleValid",93,94,5b,ef),
	HX_("releaseNative",be,d2,3f,99),
	::String(null()) };

::hx::Class OpenGLRenderer_obj::__mClass;

static ::String OpenGLRenderer_obj_sStaticFields[] = {
	HX_("create",fc,66,0f,7c),
	HX_("borrow",35,f5,24,64),
	::String(null())
};

void OpenGLRenderer_obj::__register()
{
	OpenGLRenderer_obj _hx_dummy;
	OpenGLRenderer_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.engine.graphic.OpenGLRenderer",3b,e9,d6,27);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &OpenGLRenderer_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(OpenGLRenderer_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(OpenGLRenderer_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< OpenGLRenderer_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = OpenGLRenderer_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = OpenGLRenderer_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace engine
} // end namespace graphic
