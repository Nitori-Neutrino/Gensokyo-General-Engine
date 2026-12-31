// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_framework_ReleaseTuning
#include <gge/framework/ReleaseTuning.h>
#endif

namespace gge{
namespace framework{

void ReleaseTuning_obj::__construct() { }

Dynamic ReleaseTuning_obj::__CreateEmpty() { return new ReleaseTuning_obj; }

void *ReleaseTuning_obj::_hx_vtable = 0;

Dynamic ReleaseTuning_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< ReleaseTuning_obj > _hx_result = new ReleaseTuning_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool ReleaseTuning_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x133de343;
}


ReleaseTuning_obj::ReleaseTuning_obj()
{
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *ReleaseTuning_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *ReleaseTuning_obj_sStaticStorageInfo = 0;
#endif

::hx::Class ReleaseTuning_obj::__mClass;

void ReleaseTuning_obj::__register()
{
	ReleaseTuning_obj _hx_dummy;
	ReleaseTuning_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.ReleaseTuning",23,77,85,ff);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< ReleaseTuning_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = ReleaseTuning_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = ReleaseTuning_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
