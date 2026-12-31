// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_framework_ThirdPartyBuild
#include <gge/framework/ThirdPartyBuild.h>
#endif

namespace gge{
namespace framework{

void ThirdPartyBuild_obj::__construct() { }

Dynamic ThirdPartyBuild_obj::__CreateEmpty() { return new ThirdPartyBuild_obj; }

void *ThirdPartyBuild_obj::_hx_vtable = 0;

Dynamic ThirdPartyBuild_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< ThirdPartyBuild_obj > _hx_result = new ThirdPartyBuild_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool ThirdPartyBuild_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x2d4fa916;
}


ThirdPartyBuild_obj::ThirdPartyBuild_obj()
{
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *ThirdPartyBuild_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *ThirdPartyBuild_obj_sStaticStorageInfo = 0;
#endif

::hx::Class ThirdPartyBuild_obj::__mClass;

void ThirdPartyBuild_obj::__register()
{
	ThirdPartyBuild_obj _hx_dummy;
	ThirdPartyBuild_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.ThirdPartyBuild",f6,f4,8b,69);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< ThirdPartyBuild_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = ThirdPartyBuild_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = ThirdPartyBuild_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
