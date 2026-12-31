// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_fe58cacb8fe017a3
#define INCLUDED_fe58cacb8fe017a3
#include "abi/win32/ABIInput.h"
#endif
#ifndef INCLUDED_engine_win32_Input
#include <engine/win32/Input.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_e96d60a4f172786a_23_get_handle,"engine.win32.Input","get_handle",0x3e2862b4,"engine.win32.Input.get_handle","engine/win32/Input.hx",23,0x504e5815)
HX_LOCAL_STACK_FRAME(_hx_pos_e96d60a4f172786a_48_getFrameCounter,"engine.win32.Input","getFrameCounter",0x634221e2,"engine.win32.Input.getFrameCounter","engine/win32/Input.hx",48,0x504e5815)
HX_LOCAL_STACK_FRAME(_hx_pos_e96d60a4f172786a_58_isKeyDown,"engine.win32.Input","isKeyDown",0x90df50f4,"engine.win32.Input.isKeyDown","engine/win32/Input.hx",58,0x504e5815)
HX_LOCAL_STACK_FRAME(_hx_pos_e96d60a4f172786a_71_copyKeyStates,"engine.win32.Input","copyKeyStates",0xdcfe1a69,"engine.win32.Input.copyKeyStates","engine/win32/Input.hx",71,0x504e5815)
HX_LOCAL_STACK_FRAME(_hx_pos_e96d60a4f172786a_90_copyMouseState,"engine.win32.Input","copyMouseState",0x7e478a84,"engine.win32.Input.copyMouseState","engine/win32/Input.hx",90,0x504e5815)
HX_LOCAL_STACK_FRAME(_hx_pos_e96d60a4f172786a_18_boot,"engine.win32.Input","boot",0xbad44f35,"engine.win32.Input.boot","engine/win32/Input.hx",18,0x504e5815)
namespace engine{
namespace win32{

void Input_obj::__construct() { }

Dynamic Input_obj::__CreateEmpty() { return new Input_obj; }

void *Input_obj::_hx_vtable = 0;

Dynamic Input_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Input_obj > _hx_result = new Input_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Input_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x01a48659;
}

::cpp::UInt64 Input_obj::cached;

::cpp::UInt64 Input_obj::get_handle(){
            	HX_STACKFRAME(&_hx_pos_e96d60a4f172786a_23_get_handle)
HXLINE(  24)		if ((( (int)(::engine::win32::Input_obj::cached) ) == 0)) {
HXLINE(  24)			::engine::win32::Input_obj::cached = abiInputInstance();
            		}
HXLINE(  25)		return ::engine::win32::Input_obj::cached;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Input_obj,get_handle,return )

::cpp::UInt64 Input_obj::getFrameCounter(){
            	HX_STACKFRAME(&_hx_pos_e96d60a4f172786a_48_getFrameCounter)
HXDLIN(  48)		return abiInputGetFrameCounter(::engine::win32::Input_obj::get_handle());
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Input_obj,getFrameCounter,return )

bool Input_obj::isKeyDown(int virtualKey){
            	HX_STACKFRAME(&_hx_pos_e96d60a4f172786a_58_isKeyDown)
HXDLIN(  58)		return abiInputIsKeyDown(::engine::win32::Input_obj::get_handle(),virtualKey);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Input_obj,isKeyDown,return )

void Input_obj::copyKeyStates(::cpp::Pointer< unsigned char > down,::cpp::Pointer< unsigned char > pressed,::cpp::Pointer< unsigned char > released){
            	HX_STACKFRAME(&_hx_pos_e96d60a4f172786a_71_copyKeyStates)
HXDLIN(  71)		abiInputCopyKeyStates(::engine::win32::Input_obj::get_handle(),down,pressed,released);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(Input_obj,copyKeyStates,(void))

void Input_obj::copyMouseState(::cpp::Pointer< int > position,::cpp::Pointer< int > delta,::cpp::Pointer< float > wheel,::cpp::Pointer< unsigned char > down,::cpp::Pointer< unsigned char > pressed,::cpp::Pointer< unsigned char > released){
            	HX_STACKFRAME(&_hx_pos_e96d60a4f172786a_90_copyMouseState)
HXDLIN(  90)		abiInputCopyMouseState(::engine::win32::Input_obj::get_handle(),position,delta,wheel,down,pressed,released);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC6(Input_obj,copyMouseState,(void))


Input_obj::Input_obj()
{
}

bool Input_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"cached") ) { outValue = ( cached ); return true; }
		if (HX_FIELD_EQ(inName,"handle") ) { if (inCallProp == ::hx::paccAlways) { outValue = ( get_handle() ); return true; } }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"isKeyDown") ) { outValue = isKeyDown_dyn(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"get_handle") ) { outValue = get_handle_dyn(); return true; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"copyKeyStates") ) { outValue = copyKeyStates_dyn(); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"copyMouseState") ) { outValue = copyMouseState_dyn(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"getFrameCounter") ) { outValue = getFrameCounter_dyn(); return true; }
	}
	return false;
}

bool Input_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"cached") ) { cached=ioValue.Cast< ::cpp::UInt64 >(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *Input_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo Input_obj_sStaticStorageInfo[] = {
	{::hx::fsUnknown /* ::cpp::UInt64 */ ,(void *) &Input_obj::cached,HX_("cached",e2,5f,f2,b0)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static void Input_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(Input_obj::cached,"cached");
};

#ifdef HXCPP_VISIT_ALLOCS
static void Input_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(Input_obj::cached,"cached");
};

#endif

::hx::Class Input_obj::__mClass;

static ::String Input_obj_sStaticFields[] = {
	HX_("cached",e2,5f,f2,b0),
	HX_("get_handle",71,f3,84,a8),
	HX_("getFrameCounter",05,c4,ce,e0),
	HX_("isKeyDown",d7,e6,45,a0),
	HX_("copyKeyStates",cc,dd,c8,ff),
	HX_("copyMouseState",c1,bd,e7,cc),
	::String(null())
};

void Input_obj::__register()
{
	Input_obj _hx_dummy;
	Input_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("engine.win32.Input",4b,74,35,65);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Input_obj::__GetStatic;
	__mClass->mSetStaticField = &Input_obj::__SetStatic;
	__mClass->mMarkFunc = Input_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Input_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< Input_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = Input_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Input_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Input_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void Input_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_e96d60a4f172786a_18_boot)
HXDLIN(  18)		cached = ( (::cpp::UInt64)(0) );
            	}
}

} // end namespace engine
} // end namespace win32
