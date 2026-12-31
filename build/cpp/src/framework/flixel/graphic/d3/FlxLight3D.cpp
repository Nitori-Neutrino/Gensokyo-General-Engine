// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_framework_flixel_FlxBasic
#include <framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_framework_flixel_graphic_d3_FlxLight3D
#include <framework/flixel/graphic/d3/FlxLight3D.h>
#endif
#ifndef INCLUDED_framework_flixel_math_FlxVector3
#include <framework/flixel/math/FlxVector3.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_232674e277661524_7_new,"framework.flixel.graphic.d3.FlxLight3D","new",0x88c1349e,"framework.flixel.graphic.d3.FlxLight3D.new","framework/flixel/graphic/d3/FlxLight3D.hx",7,0x11b3c012)
HX_LOCAL_STACK_FRAME(_hx_pos_232674e277661524_14_getIntensityAt,"framework.flixel.graphic.d3.FlxLight3D","getIntensityAt",0x9c634e12,"framework.flixel.graphic.d3.FlxLight3D.getIntensityAt","framework/flixel/graphic/d3/FlxLight3D.hx",14,0x11b3c012)
namespace framework{
namespace flixel{
namespace graphic{
namespace d3{

void FlxLight3D_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_232674e277661524_7_new)
HXLINE(   9)		this->intensity = ((Float)1);
HXLINE(  11)		super::__construct();
            	}

Dynamic FlxLight3D_obj::__CreateEmpty() { return new FlxLight3D_obj; }

void *FlxLight3D_obj::_hx_vtable = 0;

Dynamic FlxLight3D_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxLight3D_obj > _hx_result = new FlxLight3D_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxLight3D_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x515f7916) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x515f7916;
	} else {
		return inClassId==(int)0x6d37d0ba;
	}
}

Float FlxLight3D_obj::getIntensityAt( ::framework::flixel::math::FlxVector3 position){
            	HX_STACKFRAME(&_hx_pos_232674e277661524_14_getIntensityAt)
HXDLIN(  14)		bool _hx_tmp;
HXDLIN(  14)		bool _hx_tmp1;
HXDLIN(  14)		if (this->_active) {
HXDLIN(  14)			if (this->_exists) {
HXDLIN(  14)				_hx_tmp1 = !(this->destroyed);
            			}
            			else {
HXDLIN(  14)				_hx_tmp1 = false;
            			}
            		}
            		else {
HXDLIN(  14)			_hx_tmp1 = false;
            		}
HXDLIN(  14)		if (_hx_tmp1) {
HXDLIN(  14)			_hx_tmp = ::Math_obj::isFinite(this->intensity);
            		}
            		else {
HXDLIN(  14)			_hx_tmp = false;
            		}
HXDLIN(  14)		if (_hx_tmp) {
HXDLIN(  14)			return ::Math_obj::max(( (Float)(0) ),this->intensity);
            		}
            		else {
HXDLIN(  14)			return ( (Float)(0) );
            		}
HXDLIN(  14)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxLight3D_obj,getIntensityAt,return )


::hx::ObjectPtr< FlxLight3D_obj > FlxLight3D_obj::__new() {
	::hx::ObjectPtr< FlxLight3D_obj > __this = new FlxLight3D_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxLight3D_obj > FlxLight3D_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxLight3D_obj *__this = (FlxLight3D_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxLight3D_obj), true, "framework.flixel.graphic.d3.FlxLight3D"));
	*(void **)__this = FlxLight3D_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

FlxLight3D_obj::FlxLight3D_obj()
{
}

::hx::Val FlxLight3D_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"intensity") ) { return ::hx::Val( intensity ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"getIntensityAt") ) { return ::hx::Val( getIntensityAt_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxLight3D_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"intensity") ) { intensity=inValue.Cast< Float >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxLight3D_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("intensity",b3,c6,dd,f4));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxLight3D_obj_sMemberStorageInfo[] = {
	{::hx::fsFloat,(int)offsetof(FlxLight3D_obj,intensity),HX_("intensity",b3,c6,dd,f4)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxLight3D_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxLight3D_obj_sMemberFields[] = {
	HX_("intensity",b3,c6,dd,f4),
	HX_("getIntensityAt",90,a5,81,c4),
	::String(null()) };

::hx::Class FlxLight3D_obj::__mClass;

void FlxLight3D_obj::__register()
{
	FlxLight3D_obj _hx_dummy;
	FlxLight3D_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.graphic.d3.FlxLight3D",ac,4d,ef,e2);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxLight3D_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxLight3D_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxLight3D_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxLight3D_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace framework
} // end namespace flixel
} // end namespace graphic
} // end namespace d3
