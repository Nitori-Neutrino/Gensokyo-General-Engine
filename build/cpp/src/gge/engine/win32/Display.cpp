// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_42fdc5d80e121865
#define INCLUDED_42fdc5d80e121865
#include "abi/win32/ABIDisplay.h"
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_engine_win32_Display
#include <gge/engine/win32/Display.h>
#endif
#ifndef INCLUDED_gge_engine_win32_Monitor
#include <gge/engine/win32/Monitor.h>
#endif
#ifndef INCLUDED_gge_engine_win32_MonitorList
#include <gge/engine/win32/MonitorList.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_a1c4d3a9a5b087ff_25_enableDpiAwareness,"gge.engine.win32.Display","enableDpiAwareness",0x698b745d,"gge.engine.win32.Display.enableDpiAwareness","gge/engine/win32/Display.hx",25,0xa822fe13)
HX_LOCAL_STACK_FRAME(_hx_pos_a1c4d3a9a5b087ff_30_getDpiAwareness,"gge.engine.win32.Display","getDpiAwareness",0x74224a6c,"gge.engine.win32.Display.getDpiAwareness","gge/engine/win32/Display.hx",30,0xa822fe13)
HX_LOCAL_STACK_FRAME(_hx_pos_a1c4d3a9a5b087ff_35_enumerateMonitors,"gge.engine.win32.Display","enumerateMonitors",0x5798a87b,"gge.engine.win32.Display.enumerateMonitors","gge/engine/win32/Display.hx",35,0xa822fe13)
HX_LOCAL_STACK_FRAME(_hx_pos_a1c4d3a9a5b087ff_39_getPrimaryMonitor,"gge.engine.win32.Display","getPrimaryMonitor",0xff514ecc,"gge.engine.win32.Display.getPrimaryMonitor","gge/engine/win32/Display.hx",39,0xa822fe13)
HX_LOCAL_STACK_FRAME(_hx_pos_a1c4d3a9a5b087ff_58_getCurrentMode,"gge.engine.win32.Display","getCurrentMode",0x76276fe8,"gge.engine.win32.Display.getCurrentMode","gge/engine/win32/Display.hx",58,0xa822fe13)
HX_LOCAL_STACK_FRAME(_hx_pos_a1c4d3a9a5b087ff_63_getVirtualScreenRect,"gge.engine.win32.Display","getVirtualScreenRect",0x1eb56547,"gge.engine.win32.Display.getVirtualScreenRect","gge/engine/win32/Display.hx",63,0xa822fe13)
namespace gge{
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
	return inClassId==(int)0x00000001 || inClassId==(int)0x14dc740e;
}

void Display_obj::enableDpiAwareness(){
            	HX_STACKFRAME(&_hx_pos_a1c4d3a9a5b087ff_25_enableDpiAwareness)
HXDLIN(  25)		abiDisplayEnableDpiAwareness();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Display_obj,enableDpiAwareness,(void))

int Display_obj::getDpiAwareness(){
            	HX_STACKFRAME(&_hx_pos_a1c4d3a9a5b087ff_30_getDpiAwareness)
HXDLIN(  30)		return abiDisplayGetDpiAwareness();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Display_obj,getDpiAwareness,return )

 ::gge::engine::win32::MonitorList Display_obj::enumerateMonitors(){
            	HX_GC_STACKFRAME(&_hx_pos_a1c4d3a9a5b087ff_35_enumerateMonitors)
HXDLIN(  35)		return  ::gge::engine::win32::MonitorList_obj::__alloc( HX_CTX ,abiDisplayEnumerateMonitors());
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Display_obj,enumerateMonitors,return )

 ::gge::engine::win32::Monitor Display_obj::getPrimaryMonitor(){
            	HX_GC_STACKFRAME(&_hx_pos_a1c4d3a9a5b087ff_39_getPrimaryMonitor)
HXLINE(  40)		::cpp::UInt64 handle = abiDisplayGetPrimaryMonitor();
HXLINE(  41)		if ((( (int)(handle) ) == 0)) {
HXLINE(  41)			return null();
            		}
            		else {
HXLINE(  41)			return  ::gge::engine::win32::Monitor_obj::__alloc( HX_CTX ,handle);
            		}
HXDLIN(  41)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Display_obj,getPrimaryMonitor,return )

 ABIDisplayMode Display_obj::getCurrentMode(::cpp::UInt64 monitor){
            	HX_STACKFRAME(&_hx_pos_a1c4d3a9a5b087ff_58_getCurrentMode)
HXDLIN(  58)		return abiDisplayGetCurrentMode(monitor);
            	}


static ::Dynamic _hx_wrapDisplay_obj_getCurrentMode(  const Dynamic &a0) {
	return (cpp::Struct<  ABIDisplayMode >) Display_obj::getCurrentMode(a0);
}
::Dynamic Display_obj::getCurrentMode_dyn() {
	return ::hx::CreateStaticFunction1("getCurrentMode",_hx_wrapDisplay_obj_getCurrentMode);}
 ABIRect Display_obj::getVirtualScreenRect(){
            	HX_STACKFRAME(&_hx_pos_a1c4d3a9a5b087ff_63_getVirtualScreenRect)
HXDLIN(  63)		return abiDisplayGetVirtualScreenRect();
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
	__mClass->mName = HX_("gge.engine.win32.Display",8c,e1,7b,dc);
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

} // end namespace gge
} // end namespace engine
} // end namespace win32
