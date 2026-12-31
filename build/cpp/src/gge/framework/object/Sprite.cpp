// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_7b16ecd40aa4dcb0
#define INCLUDED_7b16ecd40aa4dcb0
#include "abi/object/ABISprite.h"
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_framework_object_Object
#include <gge/framework/object/Object.h>
#endif
#ifndef INCLUDED_gge_framework_object_Sprite
#include <gge/framework/object/Sprite.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_7fa90eeab169b7e4_24_new,"gge.framework.object.Sprite","new",0x537c974d,"gge.framework.object.Sprite.new","gge/framework/object/Sprite.hx",24,0xb31197e4)
HX_LOCAL_STACK_FRAME(_hx_pos_7fa90eeab169b7e4_28_isNativeHandleValid,"gge.framework.object.Sprite","isNativeHandleValid",0xe2a9c580,"gge.framework.object.Sprite.isNativeHandleValid","gge/framework/object/Sprite.hx",28,0xb31197e4)
HX_LOCAL_STACK_FRAME(_hx_pos_7fa90eeab169b7e4_32_releaseNative,"gge.framework.object.Sprite","releaseNative",0xc34563eb,"gge.framework.object.Sprite.releaseNative","gge/framework/object/Sprite.hx",32,0xb31197e4)
HX_LOCAL_STACK_FRAME(_hx_pos_7fa90eeab169b7e4_71_setFrame,"gge.framework.object.Sprite","setFrame",0xbc95df1e,"gge.framework.object.Sprite.setFrame","gge/framework/object/Sprite.hx",71,0xb31197e4)
HX_LOCAL_STACK_FRAME(_hx_pos_7fa90eeab169b7e4_72_resetFrame,"gge.framework.object.Sprite","resetFrame",0xc8ef5091,"gge.framework.object.Sprite.resetFrame","gge/framework/object/Sprite.hx",72,0xb31197e4)
HX_LOCAL_STACK_FRAME(_hx_pos_7fa90eeab169b7e4_93_setOrigin,"gge.framework.object.Sprite","setOrigin",0xe508c5d5,"gge.framework.object.Sprite.setOrigin","gge/framework/object/Sprite.hx",93,0xb31197e4)
HX_LOCAL_STACK_FRAME(_hx_pos_7fa90eeab169b7e4_35_create,"gge.framework.object.Sprite","create",0x0ecdf22f,"gge.framework.object.Sprite.create","gge/framework/object/Sprite.hx",35,0xb31197e4)
namespace gge{
namespace framework{
namespace object{

void Sprite_obj::__construct(::cpp::UInt64 handle,::hx::Null< bool >  __o_owned){
            		bool owned = __o_owned.Default(false);
            	HX_STACKFRAME(&_hx_pos_7fa90eeab169b7e4_24_new)
HXDLIN(  24)		super::__construct(handle,owned);
            	}

Dynamic Sprite_obj::__CreateEmpty() { return new Sprite_obj; }

void *Sprite_obj::_hx_vtable = 0;

Dynamic Sprite_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Sprite_obj > _hx_result = new Sprite_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool Sprite_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x58505421) {
		if (inClassId<=(int)0x262dec7b) {
			return inClassId==(int)0x00000001 || inClassId==(int)0x262dec7b;
		} else {
			return inClassId==(int)0x58505421;
		}
	} else {
		return inClassId==(int)0x7306073f;
	}
}

bool Sprite_obj::isNativeHandleValid(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_7fa90eeab169b7e4_28_isNativeHandleValid)
HXDLIN(  28)		return abiSpriteIsValid(handle);
            	}


void Sprite_obj::releaseNative(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_7fa90eeab169b7e4_32_releaseNative)
HXDLIN(  32)		abiSpriteDestroy(handle);
            	}


void Sprite_obj::setFrame(Float x,Float y,Float width,Float height){
            	HX_STACKFRAME(&_hx_pos_7fa90eeab169b7e4_71_setFrame)
HXDLIN(  71)		abiSpriteSetFrame(this->get_handle(),( (float)(x) ),( (float)(y) ),( (float)(width) ),( (float)(height) ));
            	}


HX_DEFINE_DYNAMIC_FUNC4(Sprite_obj,setFrame,(void))

void Sprite_obj::resetFrame(){
            	HX_STACKFRAME(&_hx_pos_7fa90eeab169b7e4_72_resetFrame)
HXDLIN(  72)		abiSpriteResetFrame(this->get_handle());
            	}


HX_DEFINE_DYNAMIC_FUNC0(Sprite_obj,resetFrame,(void))

void Sprite_obj::setOrigin(Float x,Float y){
            	HX_STACKFRAME(&_hx_pos_7fa90eeab169b7e4_93_setOrigin)
HXDLIN(  93)		abiSpriteSetOrigin(this->get_handle(),( (float)(x) ),( (float)(y) ));
            	}


HX_DEFINE_DYNAMIC_FUNC2(Sprite_obj,setOrigin,(void))

 ::gge::framework::object::Sprite Sprite_obj::create(){
            	HX_GC_STACKFRAME(&_hx_pos_7fa90eeab169b7e4_35_create)
HXLINE(  36)		::cpp::UInt64 handle = abiSpriteCreate();
HXLINE(  37)		if ((( (int)(handle) ) == 0)) {
HXLINE(  37)			HX_STACK_DO_THROW(::gge::engine::internal::NativeHandle_obj::formatLastError(HX_W(u"Sprite: \u521b\u5efa\u7cbe\u7075\u5931\u8d25",f366,cbbf)));
            		}
HXLINE(  38)		return  ::gge::framework::object::Sprite_obj::__alloc( HX_CTX ,handle,true);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Sprite_obj,create,return )


::hx::ObjectPtr< Sprite_obj > Sprite_obj::__new(::cpp::UInt64 handle,::hx::Null< bool >  __o_owned) {
	::hx::ObjectPtr< Sprite_obj > __this = new Sprite_obj();
	__this->__construct(handle,__o_owned);
	return __this;
}

::hx::ObjectPtr< Sprite_obj > Sprite_obj::__alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle,::hx::Null< bool >  __o_owned) {
	Sprite_obj *__this = (Sprite_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Sprite_obj), false, "gge.framework.object.Sprite"));
	*(void **)__this = Sprite_obj::_hx_vtable;
	__this->__construct(handle,__o_owned);
	return __this;
}

Sprite_obj::Sprite_obj()
{
}

::hx::Val Sprite_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"setFrame") ) { return ::hx::Val( setFrame_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"setOrigin") ) { return ::hx::Val( setOrigin_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"resetFrame") ) { return ::hx::Val( resetFrame_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"releaseNative") ) { return ::hx::Val( releaseNative_dyn() ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"isNativeHandleValid") ) { return ::hx::Val( isNativeHandleValid_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool Sprite_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"create") ) { outValue = create_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *Sprite_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *Sprite_obj_sStaticStorageInfo = 0;
#endif

static ::String Sprite_obj_sMemberFields[] = {
	HX_("isNativeHandleValid",93,94,5b,ef),
	HX_("releaseNative",be,d2,3f,99),
	HX_("setFrame",2b,e1,b7,14),
	HX_("resetFrame",de,af,1f,ef),
	HX_("setOrigin",28,8f,a8,aa),
	::String(null()) };

::hx::Class Sprite_obj::__mClass;

static ::String Sprite_obj_sStaticFields[] = {
	HX_("create",fc,66,0f,7c),
	::String(null())
};

void Sprite_obj::__register()
{
	Sprite_obj _hx_dummy;
	Sprite_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.object.Sprite",db,ec,99,ca);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Sprite_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Sprite_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(Sprite_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< Sprite_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Sprite_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Sprite_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace object
