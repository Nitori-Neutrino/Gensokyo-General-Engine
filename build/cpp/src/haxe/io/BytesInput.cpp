// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_haxe_io_BytesInput
#include <haxe/io/BytesInput.h>
#endif
#ifndef INCLUDED_haxe_io_Input
#include <haxe/io/Input.h>
#endif

namespace haxe{
namespace io{

void BytesInput_obj::__construct() { }

Dynamic BytesInput_obj::__CreateEmpty() { return new BytesInput_obj; }

void *BytesInput_obj::_hx_vtable = 0;

Dynamic BytesInput_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< BytesInput_obj > _hx_result = new BytesInput_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool BytesInput_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x19e22056) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x19e22056;
	} else {
		return inClassId==(int)0x7e26810b;
	}
}


BytesInput_obj::BytesInput_obj()
{
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *BytesInput_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *BytesInput_obj_sStaticStorageInfo = 0;
#endif

::hx::Class BytesInput_obj::__mClass;

void BytesInput_obj::__register()
{
	BytesInput_obj _hx_dummy;
	BytesInput_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("haxe.io.BytesInput",ff,f8,5b,64);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< BytesInput_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = BytesInput_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = BytesInput_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace haxe
} // end namespace io
