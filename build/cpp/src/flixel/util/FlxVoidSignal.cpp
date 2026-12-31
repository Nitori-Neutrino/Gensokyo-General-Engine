// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_flixel_util_FlxVoidSignal
#include <flixel/util/FlxVoidSignal.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_3e6bcd02e6f847c4_12_new,"flixel.util.FlxVoidSignal","new",0xaee02026,"flixel.util.FlxVoidSignal.new","flixel/util/FlxVoidSignal.hx",12,0xab57c26a)
namespace flixel{
namespace util{

void FlxVoidSignal_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_3e6bcd02e6f847c4_12_new)
            	}

Dynamic FlxVoidSignal_obj::__CreateEmpty() { return new FlxVoidSignal_obj; }

void *FlxVoidSignal_obj::_hx_vtable = 0;

Dynamic FlxVoidSignal_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxVoidSignal_obj > _hx_result = new FlxVoidSignal_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxVoidSignal_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x0db32e60;
}


FlxVoidSignal_obj::FlxVoidSignal_obj()
{
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *FlxVoidSignal_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *FlxVoidSignal_obj_sStaticStorageInfo = 0;
#endif

::hx::Class FlxVoidSignal_obj::__mClass;

void FlxVoidSignal_obj::__register()
{
	FlxVoidSignal_obj _hx_dummy;
	FlxVoidSignal_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("flixel.util.FlxVoidSignal",34,d5,3f,ba);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< FlxVoidSignal_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxVoidSignal_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxVoidSignal_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace flixel
} // end namespace util
