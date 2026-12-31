// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_42fdc5d80e121865
#define INCLUDED_42fdc5d80e121865
#include "abi/win32/ABIDisplay.h"
#endif
#ifndef INCLUDED_engine_win32_ModeList
#include <engine/win32/ModeList.h>
#endif
#ifndef INCLUDED_engine_win32_Monitor
#include <engine/win32/Monitor.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_fb988cb15f2daa8a_71_new,"engine.win32.Monitor","new",0x3719078d,"engine.win32.Monitor.new","engine/win32/Display.hx",71,0xf3be6f1d)
HX_LOCAL_STACK_FRAME(_hx_pos_fb988cb15f2daa8a_75_getWin32Handle,"engine.win32.Monitor","getWin32Handle",0xf6a6cac0,"engine.win32.Monitor.getWin32Handle","engine/win32/Display.hx",75,0xf3be6f1d)
HX_LOCAL_STACK_FRAME(_hx_pos_fb988cb15f2daa8a_118_enumerateModes,"engine.win32.Monitor","enumerateModes",0x992123df,"engine.win32.Monitor.enumerateModes","engine/win32/Display.hx",118,0xf3be6f1d)
HX_LOCAL_STACK_FRAME(_hx_pos_fb988cb15f2daa8a_121_destroy,"engine.win32.Monitor","destroy",0x94bafea7,"engine.win32.Monitor.destroy","engine/win32/Display.hx",121,0xf3be6f1d)
namespace engine{
namespace win32{

void Monitor_obj::__construct(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_fb988cb15f2daa8a_71_new)
HXDLIN(  71)		this->handle = handle;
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
	return inClassId==(int)0x00000001 || inClassId==(int)0x6fb86245;
}

::cpp::UInt64 Monitor_obj::getWin32Handle(){
            	HX_STACKFRAME(&_hx_pos_fb988cb15f2daa8a_75_getWin32Handle)
HXDLIN(  75)		return abiDisplayMonitorGetHandle(this->handle);
            	}


HX_DEFINE_DYNAMIC_FUNC0(Monitor_obj,getWin32Handle,return )

 ::engine::win32::ModeList Monitor_obj::enumerateModes(){
            	HX_GC_STACKFRAME(&_hx_pos_fb988cb15f2daa8a_118_enumerateModes)
HXDLIN( 118)		return  ::engine::win32::ModeList_obj::__alloc( HX_CTX ,abiDisplayEnumerateModes(this->getWin32Handle()));
            	}


HX_DEFINE_DYNAMIC_FUNC0(Monitor_obj,enumerateModes,return )

void Monitor_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_fb988cb15f2daa8a_121_destroy)
HXLINE( 122)		if ((( (int)(this->handle) ) == 0)) {
HXLINE( 122)			return;
            		}
HXLINE( 124)		abiDisplayMonitorDestroy(this->handle);
HXLINE( 125)		this->handle = ( (::cpp::UInt64)(0) );
            	}


HX_DEFINE_DYNAMIC_FUNC0(Monitor_obj,destroy,(void))


::hx::ObjectPtr< Monitor_obj > Monitor_obj::__new(::cpp::UInt64 handle) {
	::hx::ObjectPtr< Monitor_obj > __this = new Monitor_obj();
	__this->__construct(handle);
	return __this;
}

::hx::ObjectPtr< Monitor_obj > Monitor_obj::__alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle) {
	Monitor_obj *__this = (Monitor_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Monitor_obj), false, "engine.win32.Monitor"));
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
	case 6:
		if (HX_FIELD_EQ(inName,"handle") ) { return ::hx::Val( handle ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"getWin32Handle") ) { return ::hx::Val( getWin32Handle_dyn() ); }
		if (HX_FIELD_EQ(inName,"enumerateModes") ) { return ::hx::Val( enumerateModes_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val Monitor_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"handle") ) { handle=inValue.Cast< ::cpp::UInt64 >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void Monitor_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("handle",a8,83,fd,b7));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo Monitor_obj_sMemberStorageInfo[] = {
	{::hx::fsUnknown /* ::cpp::UInt64 */ ,(int)offsetof(Monitor_obj,handle),HX_("handle",a8,83,fd,b7)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *Monitor_obj_sStaticStorageInfo = 0;
#endif

static ::String Monitor_obj_sMemberFields[] = {
	HX_("handle",a8,83,fd,b7),
	HX_("getWin32Handle",cd,5c,18,62),
	HX_("enumerateModes",ec,b5,92,04),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

::hx::Class Monitor_obj::__mClass;

void Monitor_obj::__register()
{
	Monitor_obj _hx_dummy;
	Monitor_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("engine.win32.Monitor",1b,3d,a9,12);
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

} // end namespace engine
} // end namespace win32
