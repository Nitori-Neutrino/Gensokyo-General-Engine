// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_framework_flixel_animation_FlxAnimateSymbol
#include <gge/framework/flixel/animation/FlxAnimateSymbol.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif

namespace gge{
namespace framework{
namespace flixel{
namespace animation{

void FlxAnimateSymbol_obj::__construct() { }

Dynamic FlxAnimateSymbol_obj::__CreateEmpty() { return new FlxAnimateSymbol_obj; }

void *FlxAnimateSymbol_obj::_hx_vtable = 0;

Dynamic FlxAnimateSymbol_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxAnimateSymbol_obj > _hx_result = new FlxAnimateSymbol_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxAnimateSymbol_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x10b7b196;
}

static ::gge::framework::flixel::interfaces::IFlxDestroyable_obj _hx_gge_framework_flixel_animation_FlxAnimateSymbol__hx_gge_framework_flixel_interfaces_IFlxDestroyable= {
};

void *FlxAnimateSymbol_obj::_hx_getInterface(int inHash) {
	switch(inHash) {
		case (int)0x2b08723c: return &_hx_gge_framework_flixel_animation_FlxAnimateSymbol__hx_gge_framework_flixel_interfaces_IFlxDestroyable;
	}
	#ifdef HXCPP_SCRIPTABLE
	return super::_hx_getInterface(inHash);
	#else
	return 0;
	#endif
}


FlxAnimateSymbol_obj::FlxAnimateSymbol_obj()
{
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *FlxAnimateSymbol_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *FlxAnimateSymbol_obj_sStaticStorageInfo = 0;
#endif

::hx::Class FlxAnimateSymbol_obj::__mClass;

void FlxAnimateSymbol_obj::__register()
{
	FlxAnimateSymbol_obj _hx_dummy;
	FlxAnimateSymbol_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.animation.FlxAnimateSymbol",0a,27,27,59);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< FlxAnimateSymbol_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxAnimateSymbol_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxAnimateSymbol_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace animation
