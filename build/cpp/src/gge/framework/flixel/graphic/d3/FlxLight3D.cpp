// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_d3_FlxLight3D
#include <gge/framework/flixel/graphic/d3/FlxLight3D.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_57454c653f86c416_11_new,"gge.framework.flixel.graphic.d3.FlxLight3D","new",0xfb648827,"gge.framework.flixel.graphic.d3.FlxLight3D.new","gge/framework/flixel/graphic/d3/FlxLight3D.hx",11,0xcae54488)
namespace gge{
namespace framework{
namespace flixel{
namespace graphic{
namespace d3{

void FlxLight3D_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_57454c653f86c416_11_new)
HXDLIN(  11)		super::__construct();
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
	if (inClassId<=(int)0x2b0e8871) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x2b0e8871;
	} else {
		return inClassId==(int)0x44315213;
	}
}


::hx::ObjectPtr< FlxLight3D_obj > FlxLight3D_obj::__new() {
	::hx::ObjectPtr< FlxLight3D_obj > __this = new FlxLight3D_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxLight3D_obj > FlxLight3D_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxLight3D_obj *__this = (FlxLight3D_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxLight3D_obj), true, "gge.framework.flixel.graphic.d3.FlxLight3D"));
	*(void **)__this = FlxLight3D_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

FlxLight3D_obj::FlxLight3D_obj()
{
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *FlxLight3D_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *FlxLight3D_obj_sStaticStorageInfo = 0;
#endif

::hx::Class FlxLight3D_obj::__mClass;

void FlxLight3D_obj::__register()
{
	FlxLight3D_obj _hx_dummy;
	FlxLight3D_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.graphic.d3.FlxLight3D",b5,e8,0d,24);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< FlxLight3D_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxLight3D_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxLight3D_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace graphic
} // end namespace d3
