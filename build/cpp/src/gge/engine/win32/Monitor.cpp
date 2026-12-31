// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_42fdc5d80e121865
#define INCLUDED_42fdc5d80e121865
#include "abi/win32/ABIDisplay.h"
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_engine_win32_ModeList
#include <gge/engine/win32/ModeList.h>
#endif
#ifndef INCLUDED_gge_engine_win32_Monitor
#include <gge/engine/win32/Monitor.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_33485ff0da012af8_70_new,"gge.engine.win32.Monitor","new",0x51aa54d6,"gge.engine.win32.Monitor.new","gge/engine/win32/Display.hx",70,0xa822fe13)
HX_LOCAL_STACK_FRAME(_hx_pos_33485ff0da012af8_74_releaseNative,"gge.engine.win32.Monitor","releaseNative",0x47e8c6b4,"gge.engine.win32.Monitor.releaseNative","gge/engine/win32/Display.hx",74,0xa822fe13)
HX_LOCAL_STACK_FRAME(_hx_pos_33485ff0da012af8_77_getWin32Handle,"gge.engine.win32.Monitor","getWin32Handle",0x8744e017,"gge.engine.win32.Monitor.getWin32Handle","gge/engine/win32/Display.hx",77,0xa822fe13)
HX_LOCAL_STACK_FRAME(_hx_pos_33485ff0da012af8_123_enumerateModes,"gge.engine.win32.Monitor","enumerateModes",0x29bf3936,"gge.engine.win32.Monitor.enumerateModes","gge/engine/win32/Display.hx",123,0xa822fe13)
namespace gge{
namespace engine{
namespace win32{

void Monitor_obj::__construct(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_33485ff0da012af8_70_new)
HXDLIN(  70)		super::__construct(handle,true,null());
            	}

Dynamic Monitor_obj::__CreateEmpty() { return new Monitor_obj; }

void *Monitor_obj::_hx_vtable = 0;

Dynamic Monitor_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Monitor_obj > _hx_result = new Monitor_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool Monitor_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x0ba68466) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x0ba68466;
	} else {
		return inClassId==(int)0x262dec7b;
	}
}

void Monitor_obj::releaseNative(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_33485ff0da012af8_74_releaseNative)
HXDLIN(  74)		abiDisplayMonitorDestroy(handle);
            	}


::cpp::UInt64 Monitor_obj::getWin32Handle(){
            	HX_STACKFRAME(&_hx_pos_33485ff0da012af8_77_getWin32Handle)
HXLINE(  78)		if ((( (int)(this->get_handle()) ) == 0)) {
HXLINE(  78)			return ( (::cpp::UInt64)(0) );
            		}
HXLINE(  79)		return abiDisplayMonitorGetHandle(this->get_handle());
            	}


HX_DEFINE_DYNAMIC_FUNC0(Monitor_obj,getWin32Handle,return )

 ::gge::engine::win32::ModeList Monitor_obj::enumerateModes(){
            	HX_GC_STACKFRAME(&_hx_pos_33485ff0da012af8_123_enumerateModes)
HXLINE( 124)		if ((( (int)(this->get_handle()) ) == 0)) {
HXLINE( 124)			return  ::gge::engine::win32::ModeList_obj::__alloc( HX_CTX ,( (::cpp::UInt64)(0) ));
            		}
HXLINE( 125)		return  ::gge::engine::win32::ModeList_obj::__alloc( HX_CTX ,abiDisplayEnumerateModes(this->getWin32Handle()));
            	}


HX_DEFINE_DYNAMIC_FUNC0(Monitor_obj,enumerateModes,return )


::hx::ObjectPtr< Monitor_obj > Monitor_obj::__new(::cpp::UInt64 handle) {
	::hx::ObjectPtr< Monitor_obj > __this = new Monitor_obj();
	__this->__construct(handle);
	return __this;
}

::hx::ObjectPtr< Monitor_obj > Monitor_obj::__alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle) {
	Monitor_obj *__this = (Monitor_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Monitor_obj), false, "gge.engine.win32.Monitor"));
	*(void **)__this = Monitor_obj::_hx_vtable;
	__this->__construct(handle);
	return __this;
}

Monitor_obj::Monitor_obj()
{
}

::hx::Val Monitor_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 13:
		if (HX_FIELD_EQ(inName,"releaseNative") ) { return ::hx::Val( releaseNative_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"getWin32Handle") ) { return ::hx::Val( getWin32Handle_dyn() ); }
		if (HX_FIELD_EQ(inName,"enumerateModes") ) { return ::hx::Val( enumerateModes_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *Monitor_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *Monitor_obj_sStaticStorageInfo = 0;
#endif

static ::String Monitor_obj_sMemberFields[] = {
	HX_("releaseNative",be,d2,3f,99),
	HX_("getWin32Handle",cd,5c,18,62),
	HX_("enumerateModes",ec,b5,92,04),
	::String(null()) };

::hx::Class Monitor_obj::__mClass;

void Monitor_obj::__register()
{
	Monitor_obj _hx_dummy;
	Monitor_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.engine.win32.Monitor",e4,f1,45,d3);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(Monitor_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< Monitor_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Monitor_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Monitor_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace engine
} // end namespace win32
