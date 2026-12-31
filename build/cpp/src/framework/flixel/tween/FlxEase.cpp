// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_framework_flixel_tween_FlxEase
#include <framework/flixel/tween/FlxEase.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_e8a198c74be99af9_26_linear,"framework.flixel.tween.FlxEase","linear",0x74a19938,"framework.flixel.tween.FlxEase.linear","framework/flixel/tween/FlxEase.hx",26,0x043fda44)
namespace framework{
namespace flixel{
namespace tween{

void FlxEase_obj::__construct() { }

Dynamic FlxEase_obj::__CreateEmpty() { return new FlxEase_obj; }

void *FlxEase_obj::_hx_vtable = 0;

Dynamic FlxEase_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxEase_obj > _hx_result = new FlxEase_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxEase_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x1c92ee6f;
}

Float FlxEase_obj::linear(Float t){
            	HX_STACKFRAME(&_hx_pos_e8a198c74be99af9_26_linear)
HXDLIN(  26)		return t;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxEase_obj,linear,return )


FlxEase_obj::FlxEase_obj()
{
}

bool FlxEase_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"linear") ) { outValue = linear_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *FlxEase_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *FlxEase_obj_sStaticStorageInfo = 0;
#endif

::hx::Class FlxEase_obj::__mClass;

static ::String FlxEase_obj_sStaticFields[] = {
	HX_("linear",e5,51,a0,ec),
	::String(null())
};

void FlxEase_obj::__register()
{
	FlxEase_obj _hx_dummy;
	FlxEase_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.tween.FlxEase",bb,ec,e8,66);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxEase_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxEase_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< FlxEase_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxEase_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxEase_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace framework
} // end namespace flixel
} // end namespace tween
