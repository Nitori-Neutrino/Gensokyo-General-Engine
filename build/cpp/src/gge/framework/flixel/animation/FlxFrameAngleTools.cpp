// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_gge_framework_flixel_animation_FlxFrameAngle
#include <gge/framework/flixel/animation/FlxFrameAngle.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_animation_FlxFrameAngleTools
#include <gge/framework/flixel/animation/FlxFrameAngleTools.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_a1c9cdd0c77b5f5b_29_normalizeDegrees,"gge.framework.flixel.animation.FlxFrameAngleTools","normalizeDegrees",0xef739cc2,"gge.framework.flixel.animation.FlxFrameAngleTools.normalizeDegrees","gge/framework/flixel/animation/FlxFrameAngle.hx",29,0x909d3e09)
HX_LOCAL_STACK_FRAME(_hx_pos_a1c9cdd0c77b5f5b_52_toDegrees,"gge.framework.flixel.animation.FlxFrameAngleTools","toDegrees",0x4249f944,"gge.framework.flixel.animation.FlxFrameAngleTools.toDegrees","gge/framework/flixel/animation/FlxFrameAngle.hx",52,0x909d3e09)
namespace gge{
namespace framework{
namespace flixel{
namespace animation{

void FlxFrameAngleTools_obj::__construct() { }

Dynamic FlxFrameAngleTools_obj::__CreateEmpty() { return new FlxFrameAngleTools_obj; }

void *FlxFrameAngleTools_obj::_hx_vtable = 0;

Dynamic FlxFrameAngleTools_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxFrameAngleTools_obj > _hx_result = new FlxFrameAngleTools_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxFrameAngleTools_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x70d945d2;
}

Float FlxFrameAngleTools_obj::normalizeDegrees(Float degrees){
            	HX_STACKFRAME(&_hx_pos_a1c9cdd0c77b5f5b_29_normalizeDegrees)
HXLINE(  30)		if (!(::Math_obj::isFinite(degrees))) {
HXLINE(  30)			return ( (Float)(0) );
            		}
HXLINE(  31)		Float normalized = ::hx::Mod(degrees,((Float)360.0));
HXLINE(  32)		if ((normalized < 0)) {
HXLINE(  32)			normalized = (normalized + ((Float)360.0));
            		}
HXLINE(  33)		return normalized;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxFrameAngleTools_obj,normalizeDegrees,return )

Float FlxFrameAngleTools_obj::toDegrees( ::gge::framework::flixel::animation::FlxFrameAngle angle,::hx::Null< Float >  __o_frameAngle){
            		Float frameAngle = __o_frameAngle.Default(0);
            	HX_STACKFRAME(&_hx_pos_a1c9cdd0c77b5f5b_52_toDegrees)
HXLINE(  53)		if (::hx::IsPointerEq( angle,::gge::framework::flixel::animation::FlxFrameAngle_obj::ANGLE_0_dyn() )) {
HXLINE(  53)			return ((Float)0.0);
            		}
HXLINE(  54)		if (::hx::IsPointerEq( angle,::gge::framework::flixel::animation::FlxFrameAngle_obj::ANGLE_90_dyn() )) {
HXLINE(  54)			return ((Float)90.0);
            		}
HXLINE(  55)		if (::hx::IsPointerEq( angle,::gge::framework::flixel::animation::FlxFrameAngle_obj::ANGLE_180_dyn() )) {
HXLINE(  55)			return ((Float)180.0);
            		}
HXLINE(  56)		if (::hx::IsPointerEq( angle,::gge::framework::flixel::animation::FlxFrameAngle_obj::ANGLE_270_dyn() )) {
HXLINE(  56)			return ((Float)270.0);
            		}
HXLINE(  57)		if (::hx::IsPointerEq( angle,::gge::framework::flixel::animation::FlxFrameAngle_obj::ANGLE_NEGATE_dyn() )) {
HXLINE(  57)			if (::Math_obj::isFinite(frameAngle)) {
HXLINE(  57)				return ::gge::framework::flixel::animation::FlxFrameAngleTools_obj::normalizeDegrees(-(frameAngle));
            			}
            			else {
HXLINE(  57)				return ((Float)0.0);
            			}
            		}
HXLINE(  58)		return ((Float)0.0);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxFrameAngleTools_obj,toDegrees,return )


FlxFrameAngleTools_obj::FlxFrameAngleTools_obj()
{
}

bool FlxFrameAngleTools_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"toDegrees") ) { outValue = toDegrees_dyn(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"normalizeDegrees") ) { outValue = normalizeDegrees_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *FlxFrameAngleTools_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *FlxFrameAngleTools_obj_sStaticStorageInfo = 0;
#endif

::hx::Class FlxFrameAngleTools_obj::__mClass;

static ::String FlxFrameAngleTools_obj_sStaticFields[] = {
	HX_("normalizeDegrees",9a,8f,78,d9),
	HX_("toDegrees",6c,1b,ef,69),
	::String(null())
};

void FlxFrameAngleTools_obj::__register()
{
	FlxFrameAngleTools_obj _hx_dummy;
	FlxFrameAngleTools_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.animation.FlxFrameAngleTools",46,00,28,4c);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxFrameAngleTools_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxFrameAngleTools_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< FlxFrameAngleTools_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxFrameAngleTools_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxFrameAngleTools_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace animation
