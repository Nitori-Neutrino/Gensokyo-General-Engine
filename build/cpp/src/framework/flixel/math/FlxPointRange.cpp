// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_framework_flixel_math_FlxPointRange
#include <framework/flixel/math/FlxPointRange.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_3be3de60761a5aa4_18_new,"framework.flixel.math.FlxPointRange","new",0x251ef26d,"framework.flixel.math.FlxPointRange.new","framework/flixel/math/FlxPointRange.hx",18,0x76496584)
HX_LOCAL_STACK_FRAME(_hx_pos_3be3de60761a5aa4_40_setX,"framework.flixel.math.FlxPointRange","setX",0x59433bc9,"framework.flixel.math.FlxPointRange.setX","framework/flixel/math/FlxPointRange.hx",40,0x76496584)
HX_LOCAL_STACK_FRAME(_hx_pos_3be3de60761a5aa4_46_setY,"framework.flixel.math.FlxPointRange","setY",0x59433bca,"framework.flixel.math.FlxPointRange.setY","framework/flixel/math/FlxPointRange.hx",46,0x76496584)
HX_LOCAL_STACK_FRAME(_hx_pos_3be3de60761a5aa4_60_randomX,"framework.flixel.math.FlxPointRange","randomX",0xe7e84d82,"framework.flixel.math.FlxPointRange.randomX","framework/flixel/math/FlxPointRange.hx",60,0x76496584)
HX_LOCAL_STACK_FRAME(_hx_pos_3be3de60761a5aa4_64_randomY,"framework.flixel.math.FlxPointRange","randomY",0xe7e84d83,"framework.flixel.math.FlxPointRange.randomY","framework/flixel/math/FlxPointRange.hx",64,0x76496584)
namespace framework{
namespace flixel{
namespace math{

void FlxPointRange_obj::__construct(::hx::Null< Float >  __o_xMin,::hx::Null< Float >  __o_yMin,::hx::Null< Float >  __o_xMax,::hx::Null< Float >  __o_yMax){
            		Float xMin = __o_xMin.Default(0);
            		Float yMin = __o_yMin.Default(0);
            		Float xMax = __o_xMax.Default(0);
            		Float yMax = __o_yMax.Default(0);
            	HX_STACKFRAME(&_hx_pos_3be3de60761a5aa4_18_new)
HXLINE(  19)		this->xMin = xMin;
HXLINE(  20)		this->yMin = yMin;
HXLINE(  21)		this->xMax = xMax;
HXLINE(  22)		this->yMax = yMax;
            	}

Dynamic FlxPointRange_obj::__CreateEmpty() { return new FlxPointRange_obj; }

void *FlxPointRange_obj::_hx_vtable = 0;

Dynamic FlxPointRange_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxPointRange_obj > _hx_result = new FlxPointRange_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3]);
	return _hx_result;
}

bool FlxPointRange_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x7c9c0cdd;
}

 ::framework::flixel::math::FlxPointRange FlxPointRange_obj::setX(Float min,Float max){
            	HX_STACKFRAME(&_hx_pos_3be3de60761a5aa4_40_setX)
HXLINE(  41)		this->xMin = min;
HXLINE(  42)		this->xMax = max;
HXLINE(  43)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxPointRange_obj,setX,return )

 ::framework::flixel::math::FlxPointRange FlxPointRange_obj::setY(Float min,Float max){
            	HX_STACKFRAME(&_hx_pos_3be3de60761a5aa4_46_setY)
HXLINE(  47)		this->yMin = min;
HXLINE(  48)		this->yMax = max;
HXLINE(  49)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxPointRange_obj,setY,return )

Float FlxPointRange_obj::randomX(){
            	HX_STACKFRAME(&_hx_pos_3be3de60761a5aa4_60_randomX)
HXDLIN(  60)		Float min = this->xMin;
HXDLIN(  60)		Float max = this->xMax;
HXDLIN(  60)		if ((min == max)) {
HXDLIN(  60)			return min;
            		}
            		else {
HXDLIN(  60)			Float low;
HXDLIN(  60)			if ((min < max)) {
HXDLIN(  60)				low = min;
            			}
            			else {
HXDLIN(  60)				low = max;
            			}
HXDLIN(  60)			Float high;
HXDLIN(  60)			if ((min < max)) {
HXDLIN(  60)				high = max;
            			}
            			else {
HXDLIN(  60)				high = min;
            			}
HXDLIN(  60)			return (low + (::Math_obj::random() * (high - low)));
            		}
HXDLIN(  60)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxPointRange_obj,randomX,return )

Float FlxPointRange_obj::randomY(){
            	HX_STACKFRAME(&_hx_pos_3be3de60761a5aa4_64_randomY)
HXDLIN(  64)		Float min = this->yMin;
HXDLIN(  64)		Float max = this->yMax;
HXDLIN(  64)		if ((min == max)) {
HXDLIN(  64)			return min;
            		}
            		else {
HXDLIN(  64)			Float low;
HXDLIN(  64)			if ((min < max)) {
HXDLIN(  64)				low = min;
            			}
            			else {
HXDLIN(  64)				low = max;
            			}
HXDLIN(  64)			Float high;
HXDLIN(  64)			if ((min < max)) {
HXDLIN(  64)				high = max;
            			}
            			else {
HXDLIN(  64)				high = min;
            			}
HXDLIN(  64)			return (low + (::Math_obj::random() * (high - low)));
            		}
HXDLIN(  64)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxPointRange_obj,randomY,return )


::hx::ObjectPtr< FlxPointRange_obj > FlxPointRange_obj::__new(::hx::Null< Float >  __o_xMin,::hx::Null< Float >  __o_yMin,::hx::Null< Float >  __o_xMax,::hx::Null< Float >  __o_yMax) {
	::hx::ObjectPtr< FlxPointRange_obj > __this = new FlxPointRange_obj();
	__this->__construct(__o_xMin,__o_yMin,__o_xMax,__o_yMax);
	return __this;
}

::hx::ObjectPtr< FlxPointRange_obj > FlxPointRange_obj::__alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_xMin,::hx::Null< Float >  __o_yMin,::hx::Null< Float >  __o_xMax,::hx::Null< Float >  __o_yMax) {
	FlxPointRange_obj *__this = (FlxPointRange_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxPointRange_obj), false, "framework.flixel.math.FlxPointRange"));
	*(void **)__this = FlxPointRange_obj::_hx_vtable;
	__this->__construct(__o_xMin,__o_yMin,__o_xMax,__o_yMax);
	return __this;
}

FlxPointRange_obj::FlxPointRange_obj()
{
}

::hx::Val FlxPointRange_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"xMin") ) { return ::hx::Val( xMin ); }
		if (HX_FIELD_EQ(inName,"yMin") ) { return ::hx::Val( yMin ); }
		if (HX_FIELD_EQ(inName,"xMax") ) { return ::hx::Val( xMax ); }
		if (HX_FIELD_EQ(inName,"yMax") ) { return ::hx::Val( yMax ); }
		if (HX_FIELD_EQ(inName,"setX") ) { return ::hx::Val( setX_dyn() ); }
		if (HX_FIELD_EQ(inName,"setY") ) { return ::hx::Val( setY_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"randomX") ) { return ::hx::Val( randomX_dyn() ); }
		if (HX_FIELD_EQ(inName,"randomY") ) { return ::hx::Val( randomY_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxPointRange_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"xMin") ) { xMin=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"yMin") ) { yMin=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"xMax") ) { xMax=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"yMax") ) { yMax=inValue.Cast< Float >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxPointRange_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("xMin",fa,63,8c,4f));
	outFields->push(HX_("yMin",99,9a,35,50));
	outFields->push(HX_("xMax",0c,5d,8c,4f));
	outFields->push(HX_("yMax",ab,93,35,50));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxPointRange_obj_sMemberStorageInfo[] = {
	{::hx::fsFloat,(int)offsetof(FlxPointRange_obj,xMin),HX_("xMin",fa,63,8c,4f)},
	{::hx::fsFloat,(int)offsetof(FlxPointRange_obj,yMin),HX_("yMin",99,9a,35,50)},
	{::hx::fsFloat,(int)offsetof(FlxPointRange_obj,xMax),HX_("xMax",0c,5d,8c,4f)},
	{::hx::fsFloat,(int)offsetof(FlxPointRange_obj,yMax),HX_("yMax",ab,93,35,50)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxPointRange_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxPointRange_obj_sMemberFields[] = {
	HX_("xMin",fa,63,8c,4f),
	HX_("yMin",99,9a,35,50),
	HX_("xMax",0c,5d,8c,4f),
	HX_("yMax",ab,93,35,50),
	HX_("setX",76,92,50,4c),
	HX_("setY",77,92,50,4c),
	HX_("randomX",f5,a0,ae,e5),
	HX_("randomY",f6,a0,ae,e5),
	::String(null()) };

::hx::Class FlxPointRange_obj::__mClass;

void FlxPointRange_obj::__register()
{
	FlxPointRange_obj _hx_dummy;
	FlxPointRange_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.math.FlxPointRange",fb,37,e8,e2);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxPointRange_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxPointRange_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxPointRange_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxPointRange_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace framework
} // end namespace flixel
} // end namespace math
