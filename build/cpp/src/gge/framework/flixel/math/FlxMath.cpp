// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxMath
#include <gge/framework/flixel/math/FlxMath.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_bb0183288a6a99d7_111_roundDecimal,"gge.framework.flixel.math.FlxMath","roundDecimal",0x4402e4e4,"gge.framework.flixel.math.FlxMath.roundDecimal","gge/framework/flixel/math/FlxMath.hx",111,0x1c57fbf3)
HX_LOCAL_STACK_FRAME(_hx_pos_bb0183288a6a99d7_168_getElapsedLerp,"gge.framework.flixel.math.FlxMath","getElapsedLerp",0x9a1ab51e,"gge.framework.flixel.math.FlxMath.getElapsedLerp","gge/framework/flixel/math/FlxMath.hx",168,0x1c57fbf3)
HX_LOCAL_STACK_FRAME(_hx_pos_bb0183288a6a99d7_241_pointInCoordinates,"gge.framework.flixel.math.FlxMath","pointInCoordinates",0xd2313a67,"gge.framework.flixel.math.FlxMath.pointInCoordinates","gge/framework/flixel/math/FlxMath.hx",241,0x1c57fbf3)
HX_LOCAL_STACK_FRAME(_hx_pos_bb0183288a6a99d7_578_getDecimals,"gge.framework.flixel.math.FlxMath","getDecimals",0x6dcbed97,"gge.framework.flixel.math.FlxMath.getDecimals","gge/framework/flixel/math/FlxMath.hx",578,0x1c57fbf3)
HX_LOCAL_STACK_FRAME(_hx_pos_bb0183288a6a99d7_732_floorDecimal,"gge.framework.flixel.math.FlxMath","floorDecimal",0x1e635726,"gge.framework.flixel.math.FlxMath.floorDecimal","gge/framework/flixel/math/FlxMath.hx",732,0x1c57fbf3)
HX_LOCAL_STACK_FRAME(_hx_pos_bb0183288a6a99d7_46_boot,"gge.framework.flixel.math.FlxMath","boot",0x7ebe5633,"gge.framework.flixel.math.FlxMath.boot","gge/framework/flixel/math/FlxMath.hx",46,0x1c57fbf3)
static const Float _hx_array_data_1f44ce0d_6[] = {
	1.0,10.0,100.0,1000.0,10000.0,100000.0,1000000.0,10000000.0,100000000.0,1000000000.0,10000000000.0,100000000000.0,1000000000000.0,10000000000000.0,100000000000000.0,1000000000000000.0,
};
namespace gge{
namespace framework{
namespace flixel{
namespace math{

void FlxMath_obj::__construct() { }

Dynamic FlxMath_obj::__CreateEmpty() { return new FlxMath_obj; }

void *FlxMath_obj::_hx_vtable = 0;

Dynamic FlxMath_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxMath_obj > _hx_result = new FlxMath_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxMath_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x644f6a1d;
}

::Array< Float > FlxMath_obj::POW10;

Float FlxMath_obj::roundDecimal(Float Value,int Precision){
            	HX_STACKFRAME(&_hx_pos_bb0183288a6a99d7_111_roundDecimal)
HXLINE( 112)		if (!(::Math_obj::isFinite(Value))) {
HXLINE( 112)			return ( (Float)(0) );
            		}
HXLINE( 113)		int clamped;
HXDLIN( 113)		if ((Precision < 0)) {
HXLINE( 113)			clamped = 0;
            		}
            		else {
HXLINE( 113)			if ((Precision > 15)) {
HXLINE( 113)				clamped = 15;
            			}
            			else {
HXLINE( 113)				clamped = Precision;
            			}
            		}
HXDLIN( 113)		Float mult = ::gge::framework::flixel::math::FlxMath_obj::POW10->__get(clamped);
HXLINE( 114)		Float scaled = (Value * mult);
HXLINE( 115)		if (!(::Math_obj::isFinite(scaled))) {
HXLINE( 115)			return ( (Float)(0) );
            		}
HXLINE( 116)		Float result = (::Math_obj::fround(scaled) / mult);
HXLINE( 117)		if (::Math_obj::isFinite(result)) {
HXLINE( 117)			return result;
            		}
            		else {
HXLINE( 117)			return ( (Float)(0) );
            		}
HXDLIN( 117)		return ((Float)0.);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxMath_obj,roundDecimal,return )

Float FlxMath_obj::getElapsedLerp(Float lerp,Float elapsed){
            	HX_STACKFRAME(&_hx_pos_bb0183288a6a99d7_168_getElapsedLerp)
HXLINE( 169)		bool _hx_tmp;
HXDLIN( 169)		if (::Math_obj::isFinite(lerp)) {
HXLINE( 169)			_hx_tmp = !(::Math_obj::isFinite(elapsed));
            		}
            		else {
HXLINE( 169)			_hx_tmp = true;
            		}
HXDLIN( 169)		if (_hx_tmp) {
HXLINE( 169)			return ( (Float)(0) );
            		}
HXLINE( 170)		bool _hx_tmp1;
HXDLIN( 170)		if (!((elapsed <= 0))) {
HXLINE( 170)			_hx_tmp1 = (lerp <= 0);
            		}
            		else {
HXLINE( 170)			_hx_tmp1 = true;
            		}
HXDLIN( 170)		if (_hx_tmp1) {
HXLINE( 170)			return ( (Float)(0) );
            		}
HXLINE( 171)		if ((lerp >= 1)) {
HXLINE( 171)			return ( (Float)(1) );
            		}
HXLINE( 172)		Float result = (((Float)1.0) - ::Math_obj::pow((((Float)1.0) - lerp),(elapsed * ( (Float)(60) ))));
HXLINE( 173)		if (::Math_obj::isFinite(result)) {
HXLINE( 173)			return result;
            		}
            		else {
HXLINE( 173)			return ( (Float)(1) );
            		}
HXDLIN( 173)		return ((Float)0.);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxMath_obj,getElapsedLerp,return )

bool FlxMath_obj::pointInCoordinates(Float pointX,Float pointY,Float rectX,Float rectY,Float rectWidth,Float rectHeight){
            	HX_STACKFRAME(&_hx_pos_bb0183288a6a99d7_241_pointInCoordinates)
HXLINE( 242)		bool _hx_tmp;
HXDLIN( 242)		bool _hx_tmp1;
HXDLIN( 242)		bool _hx_tmp2;
HXDLIN( 242)		bool _hx_tmp3;
HXDLIN( 242)		bool _hx_tmp4;
HXDLIN( 242)		bool _hx_tmp5;
HXDLIN( 242)		bool _hx_tmp6;
HXDLIN( 242)		if (::Math_obj::isFinite(pointX)) {
HXLINE( 242)			_hx_tmp6 = !(::Math_obj::isFinite(pointY));
            		}
            		else {
HXLINE( 242)			_hx_tmp6 = true;
            		}
HXDLIN( 242)		if (!(_hx_tmp6)) {
HXLINE( 242)			_hx_tmp5 = !(::Math_obj::isFinite(rectX));
            		}
            		else {
HXLINE( 242)			_hx_tmp5 = true;
            		}
HXDLIN( 242)		if (!(_hx_tmp5)) {
HXLINE( 242)			_hx_tmp4 = !(::Math_obj::isFinite(rectY));
            		}
            		else {
HXLINE( 242)			_hx_tmp4 = true;
            		}
HXDLIN( 242)		if (!(_hx_tmp4)) {
HXLINE( 242)			_hx_tmp3 = !(::Math_obj::isFinite(rectWidth));
            		}
            		else {
HXLINE( 242)			_hx_tmp3 = true;
            		}
HXDLIN( 242)		if (!(_hx_tmp3)) {
HXLINE( 242)			_hx_tmp2 = !(::Math_obj::isFinite(rectHeight));
            		}
            		else {
HXLINE( 242)			_hx_tmp2 = true;
            		}
HXDLIN( 242)		if (!(_hx_tmp2)) {
HXLINE( 242)			_hx_tmp1 = (rectWidth < 0);
            		}
            		else {
HXLINE( 242)			_hx_tmp1 = true;
            		}
HXDLIN( 242)		if (!(_hx_tmp1)) {
HXLINE( 242)			_hx_tmp = (rectHeight < 0);
            		}
            		else {
HXLINE( 242)			_hx_tmp = true;
            		}
HXDLIN( 242)		if (_hx_tmp) {
HXLINE( 245)			return false;
            		}
HXLINE( 248)		Float right = (rectX + rectWidth);
HXLINE( 249)		Float bottom = (rectY + rectHeight);
HXLINE( 250)		bool _hx_tmp7;
HXDLIN( 250)		if (::Math_obj::isFinite(right)) {
HXLINE( 250)			_hx_tmp7 = !(::Math_obj::isFinite(bottom));
            		}
            		else {
HXLINE( 250)			_hx_tmp7 = true;
            		}
HXDLIN( 250)		if (_hx_tmp7) {
HXLINE( 250)			return false;
            		}
HXLINE( 251)		bool _hx_tmp8;
HXDLIN( 251)		bool _hx_tmp9;
HXDLIN( 251)		if ((pointX >= rectX)) {
HXLINE( 251)			_hx_tmp9 = (pointX <= right);
            		}
            		else {
HXLINE( 251)			_hx_tmp9 = false;
            		}
HXDLIN( 251)		if (_hx_tmp9) {
HXLINE( 251)			_hx_tmp8 = (pointY >= rectY);
            		}
            		else {
HXLINE( 251)			_hx_tmp8 = false;
            		}
HXDLIN( 251)		if (_hx_tmp8) {
HXLINE( 251)			return (pointY <= bottom);
            		}
            		else {
HXLINE( 251)			return false;
            		}
HXDLIN( 251)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC6(FlxMath_obj,pointInCoordinates,return )

int FlxMath_obj::getDecimals(Float n){
            	HX_STACKFRAME(&_hx_pos_bb0183288a6a99d7_578_getDecimals)
HXLINE( 579)		bool _hx_tmp;
HXDLIN( 579)		if (::Math_obj::isFinite(n)) {
HXLINE( 579)			_hx_tmp = (n == 0);
            		}
            		else {
HXLINE( 579)			_hx_tmp = true;
            		}
HXDLIN( 579)		if (_hx_tmp) {
HXLINE( 579)			return 0;
            		}
HXLINE( 580)		::String text = ::Std_obj::string(n).toLowerCase();
HXLINE( 581)		int exponent = 0;
HXLINE( 582)		int expIndex = text.indexOf(HX_("e",65,00,00,00),null());
HXLINE( 583)		if ((expIndex >= 0)) {
HXLINE( 585)			 ::Dynamic parsed = ::Std_obj::parseInt(text.substr((expIndex + 1),null()));
HXLINE( 586)			if (::hx::IsNotNull( parsed )) {
HXLINE( 586)				exponent = ( (int)(parsed) );
            			}
HXLINE( 587)			text = text.substr(0,expIndex);
            		}
HXLINE( 589)		int dot = text.indexOf(HX_(".",2e,00,00,00),null());
HXLINE( 590)		int fractionLength;
HXDLIN( 590)		if ((dot >= 0)) {
HXLINE( 590)			fractionLength = ((text.length - dot) - 1);
            		}
            		else {
HXLINE( 590)			fractionLength = 0;
            		}
HXLINE( 591)		int decimals = (fractionLength - exponent);
HXLINE( 592)		if ((decimals > 0)) {
HXLINE( 592)			return decimals;
            		}
            		else {
HXLINE( 592)			return 0;
            		}
HXDLIN( 592)		return 0;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxMath_obj,getDecimals,return )

Float FlxMath_obj::floorDecimal(Float value,int decimals){
            	HX_STACKFRAME(&_hx_pos_bb0183288a6a99d7_732_floorDecimal)
HXLINE( 733)		if (!(::Math_obj::isFinite(value))) {
HXLINE( 733)			return ( (Float)(0) );
            		}
HXLINE( 734)		if ((decimals < 1)) {
HXLINE( 734)			return ::Math_obj::ffloor(value);
            		}
HXLINE( 735)		int clamped;
HXDLIN( 735)		if ((decimals < 0)) {
HXLINE( 735)			clamped = 0;
            		}
            		else {
HXLINE( 735)			if ((decimals > 15)) {
HXLINE( 735)				clamped = 15;
            			}
            			else {
HXLINE( 735)				clamped = decimals;
            			}
            		}
HXDLIN( 735)		Float scale = ::gge::framework::flixel::math::FlxMath_obj::POW10->__get(clamped);
HXLINE( 736)		Float scaled = (value * scale);
HXLINE( 737)		if (!(::Math_obj::isFinite(scaled))) {
HXLINE( 737)			return ( (Float)(0) );
            		}
HXLINE( 738)		Float result = (::Math_obj::ffloor(scaled) / scale);
HXLINE( 739)		if (::Math_obj::isFinite(result)) {
HXLINE( 739)			return result;
            		}
            		else {
HXLINE( 739)			return ( (Float)(0) );
            		}
HXDLIN( 739)		return ((Float)0.);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxMath_obj,floorDecimal,return )


FlxMath_obj::FlxMath_obj()
{
}

bool FlxMath_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"POW10") ) { outValue = ( POW10 ); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"getDecimals") ) { outValue = getDecimals_dyn(); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"roundDecimal") ) { outValue = roundDecimal_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"floorDecimal") ) { outValue = floorDecimal_dyn(); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"getElapsedLerp") ) { outValue = getElapsedLerp_dyn(); return true; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"pointInCoordinates") ) { outValue = pointInCoordinates_dyn(); return true; }
	}
	return false;
}

bool FlxMath_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"POW10") ) { POW10=ioValue.Cast< ::Array< Float > >(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *FlxMath_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo FlxMath_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /* ::Array< Float > */ ,(void *) &FlxMath_obj::POW10,HX_("POW10",57,72,88,44)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static void FlxMath_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(FlxMath_obj::POW10,"POW10");
};

#ifdef HXCPP_VISIT_ALLOCS
static void FlxMath_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(FlxMath_obj::POW10,"POW10");
};

#endif

::hx::Class FlxMath_obj::__mClass;

static ::String FlxMath_obj_sStaticFields[] = {
	HX_("POW10",57,72,88,44),
	HX_("roundDecimal",e3,a9,4c,b9),
	HX_("getElapsedLerp",dd,f7,1e,49),
	HX_("pointInCoordinates",a6,48,07,bf),
	HX_("getDecimals",78,0d,5e,38),
	HX_("floorDecimal",25,1c,ad,93),
	::String(null())
};

void FlxMath_obj::__register()
{
	FlxMath_obj _hx_dummy;
	FlxMath_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.math.FlxMath",0d,ce,44,1f);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxMath_obj::__GetStatic;
	__mClass->mSetStaticField = &FlxMath_obj::__SetStatic;
	__mClass->mMarkFunc = FlxMath_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxMath_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< FlxMath_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = FlxMath_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxMath_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxMath_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void FlxMath_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_bb0183288a6a99d7_46_boot)
HXDLIN(  46)		POW10 = ::Array_obj< Float >::fromData( _hx_array_data_1f44ce0d_6,16);
            	}
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace math
