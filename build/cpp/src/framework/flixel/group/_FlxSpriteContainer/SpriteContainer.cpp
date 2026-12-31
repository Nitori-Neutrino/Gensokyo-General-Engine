// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_framework_flixel_FlxBasic
#include <framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_framework_flixel_group_FlxTypedContainer
#include <framework/flixel/group/FlxTypedContainer.h>
#endif
#ifndef INCLUDED_framework_flixel_group_FlxTypedGroup
#include <framework/flixel/group/FlxTypedGroup.h>
#endif
#ifndef INCLUDED_framework_flixel_group__FlxSpriteContainer_SpriteContainer
#include <framework/flixel/group/_FlxSpriteContainer/SpriteContainer.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_13c82ec98bc707eb_48_new,"framework.flixel.group._FlxSpriteContainer.SpriteContainer","new",0x7bec42f8,"framework.flixel.group._FlxSpriteContainer.SpriteContainer.new","framework/flixel/group/FlxSpriteContainer.hx",48,0xfaa28962)
namespace framework{
namespace flixel{
namespace group{
namespace _FlxSpriteContainer{

void SpriteContainer_obj::__construct(int maxSize){
            	HX_STACKFRAME(&_hx_pos_13c82ec98bc707eb_48_new)
HXDLIN(  48)		super::__construct(maxSize);
            	}

Dynamic SpriteContainer_obj::__CreateEmpty() { return new SpriteContainer_obj; }

void *SpriteContainer_obj::_hx_vtable = 0;

Dynamic SpriteContainer_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< SpriteContainer_obj > _hx_result = new SpriteContainer_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool SpriteContainer_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x4d634200) {
		if (inClassId<=(int)0x2d88e678) {
			return inClassId==(int)0x00000001 || inClassId==(int)0x2d88e678;
		} else {
			return inClassId==(int)0x4d634200;
		}
	} else {
		return inClassId==(int)0x515f7916 || inClassId==(int)0x77ba379a;
	}
}


::hx::ObjectPtr< SpriteContainer_obj > SpriteContainer_obj::__new(int maxSize) {
	::hx::ObjectPtr< SpriteContainer_obj > __this = new SpriteContainer_obj();
	__this->__construct(maxSize);
	return __this;
}

::hx::ObjectPtr< SpriteContainer_obj > SpriteContainer_obj::__alloc(::hx::Ctx *_hx_ctx,int maxSize) {
	SpriteContainer_obj *__this = (SpriteContainer_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(SpriteContainer_obj), true, "framework.flixel.group._FlxSpriteContainer.SpriteContainer"));
	*(void **)__this = SpriteContainer_obj::_hx_vtable;
	__this->__construct(maxSize);
	return __this;
}

SpriteContainer_obj::SpriteContainer_obj()
{
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *SpriteContainer_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *SpriteContainer_obj_sStaticStorageInfo = 0;
#endif

::hx::Class SpriteContainer_obj::__mClass;

void SpriteContainer_obj::__register()
{
	SpriteContainer_obj _hx_dummy;
	SpriteContainer_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.group._FlxSpriteContainer.SpriteContainer",06,a7,69,95);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< SpriteContainer_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = SpriteContainer_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = SpriteContainer_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace framework
} // end namespace flixel
} // end namespace group
} // end namespace _FlxSpriteContainer
