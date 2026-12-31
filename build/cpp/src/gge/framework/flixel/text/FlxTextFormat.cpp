// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_framework_flixel_text_FlxTextFormat
#include <gge/framework/flixel/text/FlxTextFormat.h>
#endif

namespace gge{
namespace framework{
namespace flixel{
namespace text{

void FlxTextFormat_obj::__construct() { }

Dynamic FlxTextFormat_obj::__CreateEmpty() { return new FlxTextFormat_obj; }

void *FlxTextFormat_obj::_hx_vtable = 0;

Dynamic FlxTextFormat_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxTextFormat_obj > _hx_result = new FlxTextFormat_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxTextFormat_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x09632494;
}


FlxTextFormat_obj::FlxTextFormat_obj()
{
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *FlxTextFormat_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *FlxTextFormat_obj_sStaticStorageInfo = 0;
#endif

::hx::Class FlxTextFormat_obj::__mClass;

void FlxTextFormat_obj::__register()
{
	FlxTextFormat_obj _hx_dummy;
	FlxTextFormat_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.text.FlxTextFormat",6e,8f,3e,89);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< FlxTextFormat_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxTextFormat_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxTextFormat_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace text
