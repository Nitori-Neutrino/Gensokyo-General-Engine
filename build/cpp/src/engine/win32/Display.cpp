// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_42fdc5d80e121865
#define INCLUDED_42fdc5d80e121865
#include "abi/win32/ABIDisplay.h"
#endif
#ifndef INCLUDED_engine_win32_Display
#include <engine/win32/Display.h>
#endif
#ifndef INCLUDED_engine_win32_Monitor
#include <engine/win32/Monitor.h>
#endif
#ifndef INCLUDED_engine_win32_MonitorList
#include <engine/win32/MonitorList.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_2980f2c9b4d5ee94_24_enableDpiAwareness,"engine.win32.Display","enableDpiAwareness",0xafe26786,"engine.win32.Display.enableDpiAwareness","engine/win32/Display.hx",24,0xf3be6f1d)
HX_LOCAL_STACK_FRAME(_hx_pos_2980f2c9b4d5ee94_29_getDpiAwareness,"engine.win32.Display","getDpiAwareness",0x7a6db3a3,"engine.win32.Display.getDpiAwareness","engine/win32/Display.hx",29,0xf3be6f1d)
HX_LOCAL_STACK_FRAME(_hx_pos_2980f2c9b4d5ee94_34_enumerateMonitors,"engine.win32.Display","enumerateMonitors",0x167a0d72,"engine.win32.Display.enumerateMonitors","engine/win32/Display.hx",34,0xf3be6f1d)
HX_LOCAL_STACK_FRAME(_hx_pos_2980f2c9b4d5ee94_38_getPrimaryMonitor,"engine.win32.Display","getPrimaryMonitor",0xbe32b3c3,"engine.win32.Display.getPrimaryMonitor","engine/win32/Display.hx",38,0xf3be6f1d)
HX_LOCAL_STACK_FRAME(_hx_pos_2980f2c9b4d5ee94_57_getCurrentMode,"engine.win32.Display","getCurrentMode",0xe5895a91,"engine.win32.Display.getCurrentMode","engine/win32/Display.hx",57,0xf3be6f1d)
HX_LOCAL_STACK_FRAME(_hx_pos_2980f2c9b4d5ee94_62_getVirtualScreenRect,"engine.win32.Display","getVirtualScreenRect",0xdf0e34b0,"engine.win32.Display.getVirtualScreenRect","engine/win32/Display.hx",62,0xf3be6f1d)
namespace engine{
namespace win32{

void Display_obj::__construct() { }

Dynamic Display_obj::__CreateEmpty() { return new Display_obj; }

void *Display_obj::_hx_vtable = 0;

Dynamic Display_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Display_obj > _hx_result = new Display_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Display_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x78ee51ed;
}

void Display_obj::enableDpiAwareness(){
            	HX_STACKFRAME(&_hx_pos_2980f2c9b4d5ee94_24_enableDpiAwareness)
HXDLIN(  24)		abiDisplayEnableDpiAwareness();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Display_obj,enableDpiAwareness,(void))

int Display_obj::getDpiAwareness(){
            	HX_STACKFRAME(&_hx_pos_2980f2c9b4d5ee94_29_getDpiAwareness)
HXDLIN(  29)		return abiDisplayGetDpiAwareness();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Display_obj,getDpiAwareness,return )

 ::engine::win32::MonitorList Display_obj::enumerateMonitors(){
            	HX_GC_STACKFRAME(&_hx_pos_2980f2c9b4d5ee94_34_enumerateMonitors)
HXDLIN(  34)		return  ::engine::win32::MonitorList_obj::__alloc( HX_CTX ,abiDisplayEnumerateMonitors());
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Display_obj,enumerateMonitors,return )

 ::engine::win32::Monitor Display_obj::getPrimaryMonitor(){
            	HX_GC_STACKFRAME(&_hx_pos_2980f2c9b4d5ee94_38_getPrimaryMonitor)
HXLINE(  39)		::cpp::UInt64 handle = abiDisplayGetPrimaryMonitor();
HXLINE(  40)		if ((( (int)(handle) ) == 0)) {
HXLINE(  40)			return null();
            		}
            		else {
HXLINE(  40)			return  ::engine::win32::Monitor_obj::__alloc( HX_CTX ,handle);
            		}
HXDLIN(  40)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Display_obj,getPrimaryMonitor,return )

 ABIDisplayMode Display_obj::getCurrentMode(::cpp::UInt64 monitor){
            	HX_STACKFRAME(&_hx_pos_2980f2c9b4d5ee94_57_getCurrentMode)
HXDLIN(  57)		return abiDisplayGetCurrentMode(monitor);
            	}


static ::Dynamic _hx_wrapDisplay_obj_getCurrentMode(  const Dynamic &a0) {
	return (cpp::Struct<  ABIDisplayMode >) Display_obj::getCurrentMode(a0);
}
::Dynamic Display_obj::getCurrentMode_dyn() {
	return ::hx::CreateStaticFunction1("getCurrentMode",_hx_wrapDisplay_obj_getCurrentMode);}
 ABIRect Display_obj::getVirtualScreenRect(){
            	HX_STACKFRAME(&_hx_pos_2980f2c9b4d5ee94_62_getVirtualScreenRect)
HXDLIN(  62)		return abiDisplayGetVirtualScreenRect();
            	}


static ::Dynamic _hx_wrapDisplay_obj_getVirtualScreenRect( ) {
	return (cpp::Struct<  ABIRect >) Display_obj::getVirtualScreenRect();
}
::Dynamic Display_obj::getVirtualScreenRect_dyn() {
	return ::hx::CreateStaticFunction0("getVirtualScreenRect",_hx_wrapDisplay_obj_getVirtualScreenRect);}

Display_obj::Display_obj()
{
}

bool Display_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 14:
		if (HX_FIELD_EQ(inName,"getCurrentMode") ) { outValue = getCurrentMode_dyn(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"getDpiAwareness") ) { outValue = getDpiAwareness_dyn(); return true; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"enumerateMonitors") ) { outValue = enumerateMonitors_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"getPrimaryMonitor") ) { outValue = getPrimaryMonitor_dyn(); return true; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"enableDpiAwareness") ) { outValue = enableDpiAwareness_dyn(); return true; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"getVirtualScreenRect") ) { outValue = getVirtualScreenRect_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *Display_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *Display_obj_sStaticStorageInfo = 0;
#endif

::hx::Class Display_obj::__mClass;

static ::String Display_obj_sStaticFields[] = {
	HX_("enableDpiAwareness",bb,0a,13,51),
	HX_("getDpiAwareness",4e,2d,16,fe),
	HX_("enumerateMonitors",dd,87,74,30),
	HX_("getPrimaryMonitor",2e,2e,2d,d8),
	HX_("getCurrentMode",46,ff,90,08),
	HX_("getVirtualScreenRect",25,cf,15,a8),
	::String(null())
};

void Display_obj::__register()
{
	Display_obj _hx_dummy;
	Display_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("engine.win32.Display",c3,2c,df,1b);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Display_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Display_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< Display_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Display_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Display_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace engine
} // end namespace win32
