// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_ce447820039b06ee
#define INCLUDED_ce447820039b06ee
#include "abi/win32/ABIPower.h"
#endif
#ifndef INCLUDED_engine_win32_Power
#include <engine/win32/Power.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_70588716f1cb2b43_23_getACStatus,"engine.win32.Power","getACStatus",0x00837022,"engine.win32.Power.getACStatus","engine/win32/Power.hx",23,0x9f08befa)
HX_LOCAL_STACK_FRAME(_hx_pos_70588716f1cb2b43_28_getBatteryPercent,"engine.win32.Power","getBatteryPercent",0xef92af86,"engine.win32.Power.getBatteryPercent","engine/win32/Power.hx",28,0x9f08befa)
HX_LOCAL_STACK_FRAME(_hx_pos_70588716f1cb2b43_32_isBatteryLow,"engine.win32.Power","isBatteryLow",0xee59a879,"engine.win32.Power.isBatteryLow","engine/win32/Power.hx",32,0x9f08befa)
namespace engine{
namespace win32{

void Power_obj::__construct() { }

Dynamic Power_obj::__CreateEmpty() { return new Power_obj; }

void *Power_obj::_hx_vtable = 0;

Dynamic Power_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Power_obj > _hx_result = new Power_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Power_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x0a210e54;
}

int Power_obj::getACStatus(){
            	HX_STACKFRAME(&_hx_pos_70588716f1cb2b43_23_getACStatus)
HXDLIN(  23)		return abiPowerGetACStatus();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Power_obj,getACStatus,return )

int Power_obj::getBatteryPercent(){
            	HX_STACKFRAME(&_hx_pos_70588716f1cb2b43_28_getBatteryPercent)
HXDLIN(  28)		return abiPowerGetBatteryPercent();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Power_obj,getBatteryPercent,return )

bool Power_obj::isBatteryLow(){
            	HX_STACKFRAME(&_hx_pos_70588716f1cb2b43_32_isBatteryLow)
HXDLIN(  32)		return abiPowerIsBatteryLow();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Power_obj,isBatteryLow,return )


Power_obj::Power_obj()
{
}

bool Power_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 11:
		if (HX_FIELD_EQ(inName,"getACStatus") ) { outValue = getACStatus_dyn(); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"isBatteryLow") ) { outValue = isBatteryLow_dyn(); return true; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"getBatteryPercent") ) { outValue = getBatteryPercent_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *Power_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *Power_obj_sStaticStorageInfo = 0;
#endif

::hx::Class Power_obj::__mClass;

static ::String Power_obj_sStaticFields[] = {
	HX_("getACStatus",4a,70,bf,ee),
	HX_("getBatteryPercent",ae,3d,29,b2),
	HX_("isBatteryLow",51,cb,9d,74),
	::String(null())
};

void Power_obj::__register()
{
	Power_obj _hx_dummy;
	Power_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("engine.win32.Power",46,fc,b1,6d);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Power_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Power_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< Power_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Power_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Power_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace engine
} // end namespace win32
