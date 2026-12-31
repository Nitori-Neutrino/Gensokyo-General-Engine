// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_8602d86f86428bf4
#define INCLUDED_8602d86f86428bf4
#include "abi/win32/ABISystemInfo.h"
#endif
#ifndef INCLUDED_gge_engine_win32_SystemInfo
#include <gge/engine/win32/SystemInfo.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_d5aa3a530c642adf_83_enableUtf8Locale,"gge.engine.win32.SystemInfo","enableUtf8Locale",0x6ec015e9,"gge.engine.win32.SystemInfo.enableUtf8Locale","gge/engine/win32/SystemInfo.hx",83,0x453e5fea)
namespace gge{
namespace engine{
namespace win32{

void SystemInfo_obj::__construct() { }

Dynamic SystemInfo_obj::__CreateEmpty() { return new SystemInfo_obj; }

void *SystemInfo_obj::_hx_vtable = 0;

Dynamic SystemInfo_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< SystemInfo_obj > _hx_result = new SystemInfo_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool SystemInfo_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x29577cb1;
}

bool SystemInfo_obj::enableUtf8Locale(){
            	HX_STACKFRAME(&_hx_pos_d5aa3a530c642adf_83_enableUtf8Locale)
HXDLIN(  83)		return (abiSystemInfoEnableUtf8Locale() != 0);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(SystemInfo_obj,enableUtf8Locale,return )


SystemInfo_obj::SystemInfo_obj()
{
}

bool SystemInfo_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 16:
		if (HX_FIELD_EQ(inName,"enableUtf8Locale") ) { outValue = enableUtf8Locale_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *SystemInfo_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *SystemInfo_obj_sStaticStorageInfo = 0;
#endif

::hx::Class SystemInfo_obj::__mClass;

static ::String SystemInfo_obj_sStaticFields[] = {
	HX_("enableUtf8Locale",0e,cd,3a,85),
	::String(null())
};

void SystemInfo_obj::__register()
{
	SystemInfo_obj _hx_dummy;
	SystemInfo_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.engine.win32.SystemInfo",f3,11,a3,0e);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &SystemInfo_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(SystemInfo_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< SystemInfo_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = SystemInfo_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = SystemInfo_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace engine
} // end namespace win32
