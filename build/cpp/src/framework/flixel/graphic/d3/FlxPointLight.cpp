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
#ifndef INCLUDED_framework_flixel_math_FlxVector3
#include <framework/flixel/math/FlxVector3.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_086121f5eb8d0d14_6_new,"framework.flixel.graphic.d3.FlxPointLight","new",0xd06b9653,"framework.flixel.graphic.d3.FlxPointLight.new","framework/flixel/graphic/d3/FlxPointLight.hx",6,0x3a618cfd)
HX_LOCAL_STACK_FRAME(_hx_pos_086121f5eb8d0d14_14_getIntensityAt,"framework.flixel.graphic.d3.FlxPointLight","getIntensityAt",0x85db0e7d,"framework.flixel.graphic.d3.FlxPointLight.getIntensityAt","framework/flixel/graphic/d3/FlxPointLight.hx",14,0x3a618cfd)
namespace framework{
namespace flixel{
namespace graphic{
namespace d3{

void FlxPointLight_obj::__construct(){
            	HX_GC_STACKFRAME(&_hx_pos_086121f5eb8d0d14_6_new)
HXLINE(  11)		this->quadratic = ((Float)0);
HXLINE(  10)		this->linear = ((Float)0);
HXLINE(   9)		this->constant = ((Float)1);
HXLINE(   8)		this->range = ((Float)0);
HXLINE(   7)		this->position =  ::framework::flixel::math::FlxVector3_obj::__alloc( HX_CTX ,null(),null(),null());
HXLINE(  12)		super::__construct();
            	}

Dynamic FlxPointLight_obj::__CreateEmpty() { return new FlxPointLight_obj; }

void *FlxPointLight_obj::_hx_vtable = 0;

Dynamic FlxPointLight_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxPointLight_obj > _hx_result = new FlxPointLight_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxPointLight_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x515f7916) {
		if (inClassId<=(int)0x174fca5b) {
			return inClassId==(int)0x00000001 || inClassId==(int)0x174fca5b;
		} else {
			return inClassId==(int)0x515f7916;
		}
	} else {
		return inClassId==(int)0x6d37d0ba;
	}
}

Float FlxPointLight_obj::getIntensityAt( ::framework::flixel::math::FlxVector3 target){
            	HX_STACKFRAME(&_hx_pos_086121f5eb8d0d14_14_getIntensityAt)
HXLINE(  15)		Float base = this->super::getIntensityAt(target);
HXLINE(  16)		if ((base <= 0)) {
HXLINE(  16)			return ( (Float)(0) );
            		}
HXLINE(  17)		Float distance = this->position->distanceTo(target);
HXLINE(  18)		bool _hx_tmp;
HXDLIN(  18)		if ((this->range > 0)) {
HXLINE(  18)			_hx_tmp = (distance >= this->range);
            		}
            		else {
HXLINE(  18)			_hx_tmp = false;
            		}
HXDLIN(  18)		if (_hx_tmp) {
HXLINE(  18)			return ( (Float)(0) );
            		}
HXLINE(  19)		return (base / ::Math_obj::max(((Float)1e-6),((this->constant + (this->linear * distance)) + ((this->quadratic * distance) * distance))));
            	}



::hx::ObjectPtr< FlxPointLight_obj > FlxPointLight_obj::__new() {
	::hx::ObjectPtr< FlxPointLight_obj > __this = new FlxPointLight_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxPointLight_obj > FlxPointLight_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxPointLight_obj *__this = (FlxPointLight_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxPointLight_obj), true, "framework.flixel.graphic.d3.FlxPointLight"));
	*(void **)__this = FlxPointLight_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

FlxPointLight_obj::FlxPointLight_obj()
{
}

void FlxPointLight_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxPointLight);
	HX_MARK_MEMBER_NAME(position,"position");
	HX_MARK_MEMBER_NAME(range,"range");
	HX_MARK_MEMBER_NAME(constant,"constant");
	HX_MARK_MEMBER_NAME(linear,"linear");
	HX_MARK_MEMBER_NAME(quadratic,"quadratic");
	 ::framework::flixel::FlxBasic_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void FlxPointLight_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(position,"position");
	HX_VISIT_MEMBER_NAME(range,"range");
	HX_VISIT_MEMBER_NAME(constant,"constant");
	HX_VISIT_MEMBER_NAME(linear,"linear");
	HX_VISIT_MEMBER_NAME(quadratic,"quadratic");
	 ::framework::flixel::FlxBasic_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val FlxPointLight_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"range") ) { return ::hx::Val( range ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"linear") ) { return ::hx::Val( linear ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"position") ) { return ::hx::Val( position ); }
		if (HX_FIELD_EQ(inName,"constant") ) { return ::hx::Val( constant ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"quadratic") ) { return ::hx::Val( quadratic ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"getIntensityAt") ) { return ::hx::Val( getIntensityAt_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxPointLight_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"range") ) { range=inValue.Cast< Float >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"linear") ) { linear=inValue.Cast< Float >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"position") ) { position=inValue.Cast<  ::framework::flixel::math::FlxVector3 >(); return inValue; }
		if (HX_FIELD_EQ(inName,"constant") ) { constant=inValue.Cast< Float >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"quadratic") ) { quadratic=inValue.Cast< Float >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxPointLight_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("position",a9,a0,fa,ca));
	outFields->push(HX_("range",bd,a5,1f,e4));
	outFields->push(HX_("constant",64,c1,9d,a5));
	outFields->push(HX_("linear",e5,51,a0,ec));
	outFields->push(HX_("quadratic",d8,ca,13,e2));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxPointLight_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::framework::flixel::math::FlxVector3 */ ,(int)offsetof(FlxPointLight_obj,position),HX_("position",a9,a0,fa,ca)},
	{::hx::fsFloat,(int)offsetof(FlxPointLight_obj,range),HX_("range",bd,a5,1f,e4)},
	{::hx::fsFloat,(int)offsetof(FlxPointLight_obj,constant),HX_("constant",64,c1,9d,a5)},
	{::hx::fsFloat,(int)offsetof(FlxPointLight_obj,linear),HX_("linear",e5,51,a0,ec)},
	{::hx::fsFloat,(int)offsetof(FlxPointLight_obj,quadratic),HX_("quadratic",d8,ca,13,e2)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxPointLight_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxPointLight_obj_sMemberFields[] = {
	HX_("position",a9,a0,fa,ca),
	HX_("range",bd,a5,1f,e4),
	HX_("constant",64,c1,9d,a5),
	HX_("linear",e5,51,a0,ec),
	HX_("quadratic",d8,ca,13,e2),
	HX_("getIntensityAt",90,a5,81,c4),
	::String(null()) };

::hx::Class FlxPointLight_obj::__mClass;

void FlxPointLight_obj::__register()
{
	FlxPointLight_obj _hx_dummy;
	FlxPointLight_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.graphic.d3.FlxPointLight",e1,70,0f,90);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxPointLight_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxPointLight_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxPointLight_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxPointLight_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace framework
} // end namespace flixel
} // end namespace graphic
} // end namespace d3
