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
#ifndef INCLUDED_framework_flixel_graphic_d3_FlxPointLight
#include <framework/flixel/graphic/d3/FlxPointLight.h>
#endif
#ifndef INCLUDED_framework_flixel_graphic_d3_FlxSpotLight
#include <framework/flixel/graphic/d3/FlxSpotLight.h>
#endif
#ifndef INCLUDED_framework_flixel_math_FlxVector3
#include <framework/flixel/math/FlxVector3.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_97c201df5a06fa71_6_new,"framework.flixel.graphic.d3.FlxSpotLight","new",0x2cf295cb,"framework.flixel.graphic.d3.FlxSpotLight.new","framework/flixel/graphic/d3/FlxSpotLight.hx",6,0x2f3e4385)
HX_LOCAL_STACK_FRAME(_hx_pos_97c201df5a06fa71_12_getIntensityAt,"framework.flixel.graphic.d3.FlxSpotLight","getIntensityAt",0x8b01d205,"framework.flixel.graphic.d3.FlxSpotLight.getIntensityAt","framework/flixel/graphic/d3/FlxSpotLight.hx",12,0x2f3e4385)
namespace framework{
namespace flixel{
namespace graphic{
namespace d3{

void FlxSpotLight_obj::__construct(){
            	HX_GC_STACKFRAME(&_hx_pos_97c201df5a06fa71_6_new)
HXLINE(   9)		this->outerAngle = ((Float)25);
HXLINE(   8)		this->innerAngle = ((Float)15);
HXLINE(   7)		this->direction =  ::framework::flixel::math::FlxVector3_obj::__alloc( HX_CTX ,0,0,1);
HXLINE(  10)		super::__construct();
            	}

Dynamic FlxSpotLight_obj::__CreateEmpty() { return new FlxSpotLight_obj; }

void *FlxSpotLight_obj::_hx_vtable = 0;

Dynamic FlxSpotLight_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxSpotLight_obj > _hx_result = new FlxSpotLight_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxSpotLight_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x515f7916) {
		if (inClassId<=(int)0x174fca5b) {
			return inClassId==(int)0x00000001 || inClassId==(int)0x174fca5b;
		} else {
			return inClassId==(int)0x515f7916;
		}
	} else {
		return inClassId==(int)0x6d37d0ba || inClassId==(int)0x75b225af;
	}
}

Float FlxSpotLight_obj::getIntensityAt( ::framework::flixel::math::FlxVector3 target){
            	HX_STACKFRAME(&_hx_pos_97c201df5a06fa71_12_getIntensityAt)
HXLINE(  13)		Float pointIntensity = this->super::getIntensityAt(target);
HXLINE(  14)		if ((pointIntensity <= 0)) {
HXLINE(  14)			return ( (Float)(0) );
            		}
HXLINE(  15)		 ::framework::flixel::math::FlxVector3 axis = this->direction->clone()->normalize();
HXLINE(  16)		 ::framework::flixel::math::FlxVector3 fromLight = target->clone()->subtract(this->position)->normalize();
HXLINE(  17)		bool _hx_tmp;
HXDLIN(  17)		if (!((::Math_obj::sqrt((((axis->x * axis->x) + (axis->y * axis->y)) + (axis->z * axis->z))) < ((Float)1e-12)))) {
HXLINE(  17)			_hx_tmp = (::Math_obj::sqrt((((fromLight->x * fromLight->x) + (fromLight->y * fromLight->y)) + (fromLight->z * fromLight->z))) < ((Float)1e-12));
            		}
            		else {
HXLINE(  17)			_hx_tmp = true;
            		}
HXDLIN(  17)		if (_hx_tmp) {
HXLINE(  17)			return pointIntensity;
            		}
HXLINE(  18)		Float outer = ::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(179) ),this->outerAngle));
HXLINE(  19)		Float inner = ::Math_obj::max(( (Float)(0) ),::Math_obj::min(outer,this->innerAngle));
HXLINE(  20)		Float cosine = axis->dot(fromLight);
HXLINE(  21)		Float outerCos = ::Math_obj::cos(((outer * ::Math_obj::PI) / ( (Float)(180) )));
HXLINE(  22)		Float innerCos = ::Math_obj::cos(((inner * ::Math_obj::PI) / ( (Float)(180) )));
HXLINE(  23)		if ((cosine <= outerCos)) {
HXLINE(  23)			return ( (Float)(0) );
            		}
HXLINE(  24)		bool _hx_tmp1;
HXDLIN(  24)		if (!((cosine >= innerCos))) {
HXLINE(  24)			_hx_tmp1 = (inner == outer);
            		}
            		else {
HXLINE(  24)			_hx_tmp1 = true;
            		}
HXDLIN(  24)		if (_hx_tmp1) {
HXLINE(  24)			return pointIntensity;
            		}
HXLINE(  25)		Float amount = ((cosine - outerCos) / (innerCos - outerCos));
HXLINE(  26)		return (((pointIntensity * amount) * amount) * (( (Float)(3) ) - (( (Float)(2) ) * amount)));
            	}



::hx::ObjectPtr< FlxSpotLight_obj > FlxSpotLight_obj::__new() {
	::hx::ObjectPtr< FlxSpotLight_obj > __this = new FlxSpotLight_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxSpotLight_obj > FlxSpotLight_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxSpotLight_obj *__this = (FlxSpotLight_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxSpotLight_obj), true, "framework.flixel.graphic.d3.FlxSpotLight"));
	*(void **)__this = FlxSpotLight_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

FlxSpotLight_obj::FlxSpotLight_obj()
{
}

void FlxSpotLight_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxSpotLight);
	HX_MARK_MEMBER_NAME(direction,"direction");
	HX_MARK_MEMBER_NAME(innerAngle,"innerAngle");
	HX_MARK_MEMBER_NAME(outerAngle,"outerAngle");
	 ::framework::flixel::graphic::d3::FlxPointLight_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void FlxSpotLight_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(direction,"direction");
	HX_VISIT_MEMBER_NAME(innerAngle,"innerAngle");
	HX_VISIT_MEMBER_NAME(outerAngle,"outerAngle");
	 ::framework::flixel::graphic::d3::FlxPointLight_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val FlxSpotLight_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"direction") ) { return ::hx::Val( direction ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"innerAngle") ) { return ::hx::Val( innerAngle ); }
		if (HX_FIELD_EQ(inName,"outerAngle") ) { return ::hx::Val( outerAngle ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"getIntensityAt") ) { return ::hx::Val( getIntensityAt_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxSpotLight_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"direction") ) { direction=inValue.Cast<  ::framework::flixel::math::FlxVector3 >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"innerAngle") ) { innerAngle=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"outerAngle") ) { outerAngle=inValue.Cast< Float >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxSpotLight_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("direction",3f,62,40,10));
	outFields->push(HX_("innerAngle",5d,02,aa,c8));
	outFields->push(HX_("outerAngle",58,5d,31,66));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxSpotLight_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::framework::flixel::math::FlxVector3 */ ,(int)offsetof(FlxSpotLight_obj,direction),HX_("direction",3f,62,40,10)},
	{::hx::fsFloat,(int)offsetof(FlxSpotLight_obj,innerAngle),HX_("innerAngle",5d,02,aa,c8)},
	{::hx::fsFloat,(int)offsetof(FlxSpotLight_obj,outerAngle),HX_("outerAngle",58,5d,31,66)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxSpotLight_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxSpotLight_obj_sMemberFields[] = {
	HX_("direction",3f,62,40,10),
	HX_("innerAngle",5d,02,aa,c8),
	HX_("outerAngle",58,5d,31,66),
	HX_("getIntensityAt",90,a5,81,c4),
	::String(null()) };

::hx::Class FlxSpotLight_obj::__mClass;

void FlxSpotLight_obj::__register()
{
	FlxSpotLight_obj _hx_dummy;
	FlxSpotLight_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.graphic.d3.FlxSpotLight",59,54,53,81);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxSpotLight_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxSpotLight_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxSpotLight_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxSpotLight_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace framework
} // end namespace flixel
} // end namespace graphic
} // end namespace d3
