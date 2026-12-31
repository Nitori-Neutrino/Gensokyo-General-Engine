// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_FlxEase
#include <gge/framework/flixel/tween/FlxEase.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_207c926b4bc58730_44_quadIn,"gge.framework.flixel.tween.FlxEase","quadIn",0xd8f018f6,"gge.framework.flixel.tween.FlxEase.quadIn","gge/framework/flixel/tween/FlxEase.hx",44,0xd2dcf8ba)
HX_LOCAL_STACK_FRAME(_hx_pos_207c926b4bc58730_49_quadOut,"gge.framework.flixel.tween.FlxEase","quadOut",0xf92a525d,"gge.framework.flixel.tween.FlxEase.quadOut","gge/framework/flixel/tween/FlxEase.hx",49,0xd2dcf8ba)
HX_LOCAL_STACK_FRAME(_hx_pos_207c926b4bc58730_54_quadInOut,"gge.framework.flixel.tween.FlxEase","quadInOut",0xdd05bd38,"gge.framework.flixel.tween.FlxEase.quadInOut","gge/framework/flixel/tween/FlxEase.hx",54,0xd2dcf8ba)
HX_LOCAL_STACK_FRAME(_hx_pos_207c926b4bc58730_83_quartOut,"gge.framework.flixel.tween.FlxEase","quartOut",0x33d1eeb9,"gge.framework.flixel.tween.FlxEase.quartOut","gge/framework/flixel/tween/FlxEase.hx",83,0xd2dcf8ba)
HX_LOCAL_STACK_FRAME(_hx_pos_207c926b4bc58730_222_expoOut,"gge.framework.flixel.tween.FlxEase","expoOut",0xe382e2d2,"gge.framework.flixel.tween.FlxEase.expoOut","gge/framework/flixel/tween/FlxEase.hx",222,0xd2dcf8ba)
namespace gge{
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
	return inClassId==(int)0x00000001 || inClassId==(int)0x6d98740a;
}

Float FlxEase_obj::quadIn(Float t){
            	HX_STACKFRAME(&_hx_pos_207c926b4bc58730_44_quadIn)
HXLINE(  45)		Float x;
HXDLIN(  45)		if (!(::Math_obj::isFinite(t))) {
HXLINE(  45)			if ((t > 0)) {
HXLINE(  45)				x = ( (Float)(1) );
            			}
            			else {
HXLINE(  45)				x = ( (Float)(0) );
            			}
            		}
            		else {
HXLINE(  45)			if ((t <= 0)) {
HXLINE(  45)				x = ( (Float)(0) );
            			}
            			else {
HXLINE(  45)				if ((t >= 1)) {
HXLINE(  45)					x = ( (Float)(1) );
            				}
            				else {
HXLINE(  45)					x = t;
            				}
            			}
            		}
HXLINE(  46)		return (x * x);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxEase_obj,quadIn,return )

Float FlxEase_obj::quadOut(Float t){
            	HX_STACKFRAME(&_hx_pos_207c926b4bc58730_49_quadOut)
HXLINE(  50)		Float x;
HXDLIN(  50)		if (!(::Math_obj::isFinite(t))) {
HXLINE(  50)			if ((t > 0)) {
HXLINE(  50)				x = ( (Float)(1) );
            			}
            			else {
HXLINE(  50)				x = ( (Float)(0) );
            			}
            		}
            		else {
HXLINE(  50)			if ((t <= 0)) {
HXLINE(  50)				x = ( (Float)(0) );
            			}
            			else {
HXLINE(  50)				if ((t >= 1)) {
HXLINE(  50)					x = ( (Float)(1) );
            				}
            				else {
HXLINE(  50)					x = t;
            				}
            			}
            		}
HXLINE(  51)		return (-(x) * (x - ( (Float)(2) )));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxEase_obj,quadOut,return )

Float FlxEase_obj::quadInOut(Float t){
            	HX_STACKFRAME(&_hx_pos_207c926b4bc58730_54_quadInOut)
HXLINE(  55)		Float x;
HXDLIN(  55)		if (!(::Math_obj::isFinite(t))) {
HXLINE(  55)			if ((t > 0)) {
HXLINE(  55)				x = ( (Float)(1) );
            			}
            			else {
HXLINE(  55)				x = ( (Float)(0) );
            			}
            		}
            		else {
HXLINE(  55)			if ((t <= 0)) {
HXLINE(  55)				x = ( (Float)(0) );
            			}
            			else {
HXLINE(  55)				if ((t >= 1)) {
HXLINE(  55)					x = ( (Float)(1) );
            				}
            				else {
HXLINE(  55)					x = t;
            				}
            			}
            		}
HXLINE(  56)		if ((x <= ((Float)0.5))) {
HXLINE(  56)			return ((x * x) * ( (Float)(2) ));
            		}
            		else {
HXLINE(  56)			return (( (Float)(1) ) - ((( (Float)(2) ) * (( (Float)(1) ) - x)) * (( (Float)(1) ) - x)));
            		}
HXDLIN(  56)		return ((Float)0.);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxEase_obj,quadInOut,return )

Float FlxEase_obj::quartOut(Float t){
            	HX_STACKFRAME(&_hx_pos_207c926b4bc58730_83_quartOut)
HXLINE(  84)		Float x;
HXDLIN(  84)		if (!(::Math_obj::isFinite(t))) {
HXLINE(  84)			if ((t > 0)) {
HXLINE(  84)				x = ( (Float)(1) );
            			}
            			else {
HXLINE(  84)				x = ( (Float)(0) );
            			}
            		}
            		else {
HXLINE(  84)			if ((t <= 0)) {
HXLINE(  84)				x = ( (Float)(0) );
            			}
            			else {
HXLINE(  84)				if ((t >= 1)) {
HXLINE(  84)					x = ( (Float)(1) );
            				}
            				else {
HXLINE(  84)					x = t;
            				}
            			}
            		}
HXLINE(  85)		Float y = (( (Float)(1) ) - x);
HXLINE(  86)		return (( (Float)(1) ) - (((y * y) * y) * y));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxEase_obj,quartOut,return )

Float FlxEase_obj::expoOut(Float t){
            	HX_STACKFRAME(&_hx_pos_207c926b4bc58730_222_expoOut)
HXLINE( 223)		Float x;
HXDLIN( 223)		if (!(::Math_obj::isFinite(t))) {
HXLINE( 223)			if ((t > 0)) {
HXLINE( 223)				x = ( (Float)(1) );
            			}
            			else {
HXLINE( 223)				x = ( (Float)(0) );
            			}
            		}
            		else {
HXLINE( 223)			if ((t <= 0)) {
HXLINE( 223)				x = ( (Float)(0) );
            			}
            			else {
HXLINE( 223)				if ((t >= 1)) {
HXLINE( 223)					x = ( (Float)(1) );
            				}
            				else {
HXLINE( 223)					x = t;
            				}
            			}
            		}
HXLINE( 224)		if ((x <= 0)) {
HXLINE( 224)			return ( (Float)(0) );
            		}
HXLINE( 225)		if ((x >= 1)) {
HXLINE( 225)			return ( (Float)(1) );
            		}
HXLINE( 226)		return (-(::Math_obj::pow(( (Float)(2) ),(( (Float)(-10) ) * x))) + 1);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxEase_obj,expoOut,return )


FlxEase_obj::FlxEase_obj()
{
}

bool FlxEase_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"quadIn") ) { outValue = quadIn_dyn(); return true; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"quadOut") ) { outValue = quadOut_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"expoOut") ) { outValue = expoOut_dyn(); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"quartOut") ) { outValue = quartOut_dyn(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"quadInOut") ) { outValue = quadInOut_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *FlxEase_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *FlxEase_obj_sStaticStorageInfo = 0;
#endif

::hx::Class FlxEase_obj::__mClass;

static ::String FlxEase_obj_sStaticFields[] = {
	HX_("quadIn",8c,78,9f,cc),
	HX_("quadOut",07,96,ee,3e),
	HX_("quadInOut",62,bf,21,4f),
	HX_("quartOut",cf,df,c8,f9),
	HX_("expoOut",7c,26,47,29),
	::String(null())
};

void FlxEase_obj::__register()
{
	FlxEase_obj _hx_dummy;
	FlxEase_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.tween.FlxEase",c4,d6,90,14);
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

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace tween
