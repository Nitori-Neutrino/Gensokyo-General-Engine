// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_7b16ecd40aa4dcb0
#define INCLUDED_7b16ecd40aa4dcb0
#include "abi/object/ABISprite.h"
#endif
#ifndef INCLUDED_framework_object_Object
#include <framework/object/Object.h>
#endif
#ifndef INCLUDED_framework_object_Sprite
#include <framework/object/Sprite.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_1bfb3de775f9037a_8_new,"framework.object.Sprite","new",0x27bf30f6,"framework.object.Sprite.new","framework/object/Sprite.hx",8,0x120ee91a)
HX_LOCAL_STACK_FRAME(_hx_pos_1bfb3de775f9037a_26_setTexture,"framework.object.Sprite","setTexture",0xcc0f6b83,"framework.object.Sprite.setTexture","framework/object/Sprite.hx",26,0x120ee91a)
HX_LOCAL_STACK_FRAME(_hx_pos_1bfb3de775f9037a_33_setFrame,"framework.object.Sprite","setFrame",0x6598a0d5,"framework.object.Sprite.setFrame","framework/object/Sprite.hx",33,0x120ee91a)
HX_LOCAL_STACK_FRAME(_hx_pos_1bfb3de775f9037a_44_setScale,"framework.object.Sprite","setScale",0xd7e3f732,"framework.object.Sprite.setScale","framework/object/Sprite.hx",44,0x120ee91a)
HX_LOCAL_STACK_FRAME(_hx_pos_1bfb3de775f9037a_54_setOrigin,"framework.object.Sprite","setOrigin",0x1e6f843e,"framework.object.Sprite.setOrigin","framework/object/Sprite.hx",54,0x120ee91a)
HX_LOCAL_STACK_FRAME(_hx_pos_1bfb3de775f9037a_68_destroy,"framework.object.Sprite","destroy",0xb33c9090,"framework.object.Sprite.destroy","framework/object/Sprite.hx",68,0x120ee91a)
HX_LOCAL_STACK_FRAME(_hx_pos_1bfb3de775f9037a_11_create,"framework.object.Sprite","create",0x61260826,"framework.object.Sprite.create","framework/object/Sprite.hx",11,0x120ee91a)
namespace framework{
namespace object{

void Sprite_obj::__construct(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_1bfb3de775f9037a_8_new)
HXDLIN(   8)		super::__construct(handle);
            	}

Dynamic Sprite_obj::__CreateEmpty() { return new Sprite_obj; }

void *Sprite_obj::_hx_vtable = 0;

Dynamic Sprite_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Sprite_obj > _hx_result = new Sprite_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool Sprite_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x450abdf8) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x450abdf8;
	} else {
		return inClassId==(int)0x6316e55a;
	}
}

bool Sprite_obj::setTexture(::cpp::UInt64 bitmap){
            	HX_STACKFRAME(&_hx_pos_1bfb3de775f9037a_26_setTexture)
HXDLIN(  26)		return abiSpriteSetTexture(this->handle,bitmap);
            	}


HX_DEFINE_DYNAMIC_FUNC1(Sprite_obj,setTexture,return )

void Sprite_obj::setFrame(Float x,Float y,Float width,Float height){
            	HX_STACKFRAME(&_hx_pos_1bfb3de775f9037a_33_setFrame)
HXDLIN(  33)		abiSpriteSetFrame(this->handle,( (float)(x) ),( (float)(y) ),( (float)(width) ),( (float)(height) ));
            	}


HX_DEFINE_DYNAMIC_FUNC4(Sprite_obj,setFrame,(void))

void Sprite_obj::setScale(Float scaleX,Float scaleY){
            	HX_STACKFRAME(&_hx_pos_1bfb3de775f9037a_44_setScale)
HXDLIN(  44)		abiSpriteSetScale(this->handle,( (float)(scaleX) ),( (float)(scaleY) ));
            	}


HX_DEFINE_DYNAMIC_FUNC2(Sprite_obj,setScale,(void))

void Sprite_obj::setOrigin(Float x,Float y){
            	HX_STACKFRAME(&_hx_pos_1bfb3de775f9037a_54_setOrigin)
HXDLIN(  54)		abiSpriteSetOrigin(this->handle,( (float)(x) ),( (float)(y) ));
            	}


HX_DEFINE_DYNAMIC_FUNC2(Sprite_obj,setOrigin,(void))

void Sprite_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_1bfb3de775f9037a_68_destroy)
HXLINE(  69)		if ((( (int)(this->handle) ) == 0)) {
HXLINE(  69)			return;
            		}
HXLINE(  70)		abiSpriteDestroy(this->handle);
HXLINE(  71)		this->handle = ( (::cpp::UInt64)(0) );
            	}


 ::framework::object::Sprite Sprite_obj::create(){
            	HX_GC_STACKFRAME(&_hx_pos_1bfb3de775f9037a_11_create)
HXLINE(  12)		::cpp::UInt64 handle = abiSpriteCreate();
HXLINE(  13)		if ((( (int)(handle) ) == 0)) {
HXLINE(  13)			HX_STACK_DO_THROW(HX_W(u"Sprite: \u521b\u5efa\u7cbe\u7075\u5931\u8d25",f366,cbbf));
            		}
HXLINE(  14)		return  ::framework::object::Sprite_obj::__alloc( HX_CTX ,handle);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Sprite_obj,create,return )


::hx::ObjectPtr< Sprite_obj > Sprite_obj::__new(::cpp::UInt64 handle) {
	::hx::ObjectPtr< Sprite_obj > __this = new Sprite_obj();
	__this->__construct(handle);
	return __this;
}

::hx::ObjectPtr< Sprite_obj > Sprite_obj::__alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle) {
	Sprite_obj *__this = (Sprite_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Sprite_obj), false, "framework.object.Sprite"));
	*(void **)__this = Sprite_obj::_hx_vtable;
	__this->__construct(handle);
	return __this;
}

Sprite_obj::Sprite_obj()
{
}

::hx::Val Sprite_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"setFrame") ) { return ::hx::Val( setFrame_dyn() ); }
		if (HX_FIELD_EQ(inName,"setScale") ) { return ::hx::Val( setScale_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"setOrigin") ) { return ::hx::Val( setOrigin_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"setTexture") ) { return ::hx::Val( setTexture_dyn() ); }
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
	HX_("setTexture",59,ed,bf,f1),
	HX_("setFrame",2b,e1,b7,14),
	HX_("setScale",88,37,03,87),
	HX_("setOrigin",28,8f,a8,aa),
	HX_("destroy",fa,2c,86,24),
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
	__mClass->mName = HX_("framework.object.Sprite",04,3e,72,c2);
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

} // end namespace framework
} // end namespace object
