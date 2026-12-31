// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_d3_FlxDirectionalLight
#include <gge/framework/flixel/graphic/d3/FlxDirectionalLight.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_d3_FlxLight3D
#include <gge/framework/flixel/graphic/d3/FlxLight3D.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxVector3
#include <gge/framework/flixel/math/FlxVector3.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_b98ebed9839e3b29_8_new,"gge.framework.flixel.graphic.d3.FlxDirectionalLight","new",0xdc318410,"gge.framework.flixel.graphic.d3.FlxDirectionalLight.new","gge/framework/flixel/graphic/d3/FlxDirectionalLight.hx",8,0xb5007e21)
HX_LOCAL_STACK_FRAME(_hx_pos_b98ebed9839e3b29_9_getIntensityAt,"gge.framework.flixel.graphic.d3.FlxDirectionalLight","getIntensityAt",0x79062fe0,"gge.framework.flixel.graphic.d3.FlxDirectionalLight.getIntensityAt","gge/framework/flixel/graphic/d3/FlxDirectionalLight.hx",9,0xb5007e21)
namespace gge{
namespace framework{
namespace flixel{
namespace graphic{
namespace d3{

void FlxDirectionalLight_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_b98ebed9839e3b29_8_new)
HXDLIN(   8)		super::__construct();
            	}

Dynamic FlxDirectionalLight_obj::__CreateEmpty() { return new FlxDirectionalLight_obj; }

void *FlxDirectionalLight_obj::_hx_vtable = 0;

Dynamic FlxDirectionalLight_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxDirectionalLight_obj > _hx_result = new FlxDirectionalLight_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxDirectionalLight_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x44315213) {
		if (inClassId<=(int)0x2b0e8871) {
			return inClassId==(int)0x00000001 || inClassId==(int)0x2b0e8871;
		} else {
			return inClassId==(int)0x44315213;
		}
	} else {
		return inClassId==(int)0x650fef2c;
	}
}

Float FlxDirectionalLight_obj::getIntensityAt( ::gge::framework::flixel::math::FlxVector3 position){
            	HX_STACKFRAME(&_hx_pos_b98ebed9839e3b29_9_getIntensityAt)
HXDLIN(   9)		return this->super::getIntensityAt(position);
            	}



::hx::ObjectPtr< FlxDirectionalLight_obj > FlxDirectionalLight_obj::__new() {
	::hx::ObjectPtr< FlxDirectionalLight_obj > __this = new FlxDirectionalLight_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxDirectionalLight_obj > FlxDirectionalLight_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxDirectionalLight_obj *__this = (FlxDirectionalLight_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxDirectionalLight_obj), true, "gge.framework.flixel.graphic.d3.FlxDirectionalLight"));
	*(void **)__this = FlxDirectionalLight_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

FlxDirectionalLight_obj::FlxDirectionalLight_obj()
{
}

::hx::Val FlxDirectionalLight_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 14:
		if (HX_FIELD_EQ(inName,"getIntensityAt") ) { return ::hx::Val( getIntensityAt_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *FlxDirectionalLight_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *FlxDirectionalLight_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxDirectionalLight_obj_sMemberFields[] = {
	HX_("getIntensityAt",90,a5,81,c4),
	::String(null()) };

::hx::Class FlxDirectionalLight_obj::__mClass;

void FlxDirectionalLight_obj::__register()
{
	FlxDirectionalLight_obj _hx_dummy;
	FlxDirectionalLight_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.graphic.d3.FlxDirectionalLight",1e,7c,82,5e);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxDirectionalLight_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxDirectionalLight_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxDirectionalLight_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxDirectionalLight_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace graphic
} // end namespace d3
