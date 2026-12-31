// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_fe58cacb8fe017a3
#define INCLUDED_fe58cacb8fe017a3
#include "abi/win32/ABIInput.h"
#endif
#ifndef INCLUDED_gge_engine_win32_Input
#include <gge/engine/win32/Input.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_3483c3c9fe97cd70_30_get_handle,"gge.engine.win32.Input","get_handle",0xe0cd4ccb,"gge.engine.win32.Input.get_handle","gge/engine/win32/Input.hx",30,0x5d1e1d8b)
HX_LOCAL_STACK_FRAME(_hx_pos_3483c3c9fe97cd70_55_getFrameCounter,"gge.engine.win32.Input","getFrameCounter",0x62c2446b,"gge.engine.win32.Input.getFrameCounter","gge/engine/win32/Input.hx",55,0x5d1e1d8b)
HX_LOCAL_STACK_FRAME(_hx_pos_3483c3c9fe97cd70_70_isKeyDown,"gge.engine.win32.Input","isKeyDown",0xaadb76bd,"gge.engine.win32.Input.isKeyDown","gge/engine/win32/Input.hx",70,0x5d1e1d8b)
HX_LOCAL_STACK_FRAME(_hx_pos_3483c3c9fe97cd70_74_isKeyPressed,"gge.engine.win32.Input","isKeyPressed",0x98a27f27,"gge.engine.win32.Input.isKeyPressed","gge/engine/win32/Input.hx",74,0x5d1e1d8b)
HX_LOCAL_STACK_FRAME(_hx_pos_3483c3c9fe97cd70_78_isKeyReleased,"gge.engine.win32.Input","isKeyReleased",0xfc62d098,"gge.engine.win32.Input.isKeyReleased","gge/engine/win32/Input.hx",78,0x5d1e1d8b)
HX_LOCAL_STACK_FRAME(_hx_pos_3483c3c9fe97cd70_82_copyKeyStates,"gge.engine.win32.Input","copyKeyStates",0x33fb58b2,"gge.engine.win32.Input.copyKeyStates","gge/engine/win32/Input.hx",82,0x5d1e1d8b)
HX_LOCAL_STACK_FRAME(_hx_pos_3483c3c9fe97cd70_101_copyGamepadStatesNormalized,"gge.engine.win32.Input","copyGamepadStatesNormalized",0xf3be7b0b,"gge.engine.win32.Input.copyGamepadStatesNormalized","gge/engine/win32/Input.hx",101,0x5d1e1d8b)
HX_LOCAL_STACK_FRAME(_hx_pos_3483c3c9fe97cd70_112_isMouseDown,"gge.engine.win32.Input","isMouseDown",0xd4493d43,"gge.engine.win32.Input.isMouseDown","gge/engine/win32/Input.hx",112,0x5d1e1d8b)
HX_LOCAL_STACK_FRAME(_hx_pos_3483c3c9fe97cd70_116_isMousePressed,"gge.engine.win32.Input","isMousePressed",0x8a271061,"gge.engine.win32.Input.isMousePressed","gge/engine/win32/Input.hx",116,0x5d1e1d8b)
HX_LOCAL_STACK_FRAME(_hx_pos_3483c3c9fe97cd70_120_isMouseReleased,"gge.engine.win32.Input","isMouseReleased",0x5edd521e,"gge.engine.win32.Input.isMouseReleased","gge/engine/win32/Input.hx",120,0x5d1e1d8b)
HX_LOCAL_STACK_FRAME(_hx_pos_3483c3c9fe97cd70_126_copyMouseState,"gge.engine.win32.Input","copyMouseState",0x44e0cc1b,"gge.engine.win32.Input.copyMouseState","gge/engine/win32/Input.hx",126,0x5d1e1d8b)
HX_LOCAL_STACK_FRAME(_hx_pos_3483c3c9fe97cd70_19_boot,"gge.engine.win32.Input","boot",0xc2fbfe0c,"gge.engine.win32.Input.boot","gge/engine/win32/Input.hx",19,0x5d1e1d8b)
namespace gge{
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
	return inClassId==(int)0x00000001 || inClassId==(int)0x4199c2d6;
}

::cpp::UInt64 Input_obj::cached;

::cpp::UInt64 Input_obj::get_handle(){
            	HX_STACKFRAME(&_hx_pos_3483c3c9fe97cd70_30_get_handle)
HXLINE(  31)		if ((( (int)(::gge::engine::win32::Input_obj::cached) ) == 0)) {
HXLINE(  31)			::gge::engine::win32::Input_obj::cached = abiInputInstance();
            		}
HXLINE(  32)		return ::gge::engine::win32::Input_obj::cached;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Input_obj,get_handle,return )

::cpp::UInt64 Input_obj::getFrameCounter(){
            	HX_STACKFRAME(&_hx_pos_3483c3c9fe97cd70_55_getFrameCounter)
HXDLIN(  55)		return abiInputGetFrameCounter(::gge::engine::win32::Input_obj::get_handle());
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Input_obj,getFrameCounter,return )

bool Input_obj::isKeyDown(int virtualKey){
            	HX_STACKFRAME(&_hx_pos_3483c3c9fe97cd70_70_isKeyDown)
HXDLIN(  70)		bool _hx_tmp;
HXDLIN(  70)		if ((virtualKey >= 0)) {
HXDLIN(  70)			_hx_tmp = (virtualKey <= 255);
            		}
            		else {
HXDLIN(  70)			_hx_tmp = false;
            		}
HXDLIN(  70)		if (_hx_tmp) {
HXDLIN(  70)			return abiInputIsKeyDown(::gge::engine::win32::Input_obj::get_handle(),virtualKey);
            		}
            		else {
HXDLIN(  70)			return false;
            		}
HXDLIN(  70)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Input_obj,isKeyDown,return )

bool Input_obj::isKeyPressed(int virtualKey){
            	HX_STACKFRAME(&_hx_pos_3483c3c9fe97cd70_74_isKeyPressed)
HXDLIN(  74)		bool _hx_tmp;
HXDLIN(  74)		if ((virtualKey >= 0)) {
HXDLIN(  74)			_hx_tmp = (virtualKey <= 255);
            		}
            		else {
HXDLIN(  74)			_hx_tmp = false;
            		}
HXDLIN(  74)		if (_hx_tmp) {
HXDLIN(  74)			return abiInputIsKeyPressed(::gge::engine::win32::Input_obj::get_handle(),virtualKey);
            		}
            		else {
HXDLIN(  74)			return false;
            		}
HXDLIN(  74)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Input_obj,isKeyPressed,return )

bool Input_obj::isKeyReleased(int virtualKey){
            	HX_STACKFRAME(&_hx_pos_3483c3c9fe97cd70_78_isKeyReleased)
HXDLIN(  78)		bool _hx_tmp;
HXDLIN(  78)		if ((virtualKey >= 0)) {
HXDLIN(  78)			_hx_tmp = (virtualKey <= 255);
            		}
            		else {
HXDLIN(  78)			_hx_tmp = false;
            		}
HXDLIN(  78)		if (_hx_tmp) {
HXDLIN(  78)			return abiInputIsKeyReleased(::gge::engine::win32::Input_obj::get_handle(),virtualKey);
            		}
            		else {
HXDLIN(  78)			return false;
            		}
HXDLIN(  78)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Input_obj,isKeyReleased,return )

void Input_obj::copyKeyStates(::cpp::Pointer< unsigned char > down,::cpp::Pointer< unsigned char > pressed,::cpp::Pointer< unsigned char > released){
            	HX_STACKFRAME(&_hx_pos_3483c3c9fe97cd70_82_copyKeyStates)
HXLINE(  83)		bool _hx_tmp;
HXDLIN(  83)		bool _hx_tmp1;
HXDLIN(  83)		if (::hx::IsNotNull( down )) {
HXLINE(  83)			_hx_tmp1 = ::hx::IsNull( pressed );
            		}
            		else {
HXLINE(  83)			_hx_tmp1 = true;
            		}
HXDLIN(  83)		if (!(_hx_tmp1)) {
HXLINE(  83)			_hx_tmp = ::hx::IsNull( released );
            		}
            		else {
HXLINE(  83)			_hx_tmp = true;
            		}
HXDLIN(  83)		if (_hx_tmp) {
HXLINE(  83)			return;
            		}
HXLINE(  84)		abiInputCopyKeyStates(::gge::engine::win32::Input_obj::get_handle(),down,pressed,released);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(Input_obj,copyKeyStates,(void))

void Input_obj::copyGamepadStatesNormalized(::cpp::Pointer< unsigned char > connected,::cpp::Pointer< unsigned short > buttons,::cpp::Pointer< float > triggers,::cpp::Pointer< float > axes){
            	HX_STACKFRAME(&_hx_pos_3483c3c9fe97cd70_101_copyGamepadStatesNormalized)
HXLINE( 102)		bool _hx_tmp;
HXDLIN( 102)		bool _hx_tmp1;
HXDLIN( 102)		bool _hx_tmp2;
HXDLIN( 102)		if (::hx::IsNotNull( connected )) {
HXLINE( 102)			_hx_tmp2 = ::hx::IsNull( buttons );
            		}
            		else {
HXLINE( 102)			_hx_tmp2 = true;
            		}
HXDLIN( 102)		if (!(_hx_tmp2)) {
HXLINE( 102)			_hx_tmp1 = ::hx::IsNull( triggers );
            		}
            		else {
HXLINE( 102)			_hx_tmp1 = true;
            		}
HXDLIN( 102)		if (!(_hx_tmp1)) {
HXLINE( 102)			_hx_tmp = ::hx::IsNull( axes );
            		}
            		else {
HXLINE( 102)			_hx_tmp = true;
            		}
HXDLIN( 102)		if (_hx_tmp) {
HXLINE( 102)			return;
            		}
HXLINE( 103)		abiInputCopyGamepadStatesNormalized(::gge::engine::win32::Input_obj::get_handle(),connected,buttons,triggers,axes);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC4(Input_obj,copyGamepadStatesNormalized,(void))

bool Input_obj::isMouseDown(int button){
            	HX_STACKFRAME(&_hx_pos_3483c3c9fe97cd70_112_isMouseDown)
HXDLIN( 112)		int value = button;
HXDLIN( 112)		bool _hx_tmp;
HXDLIN( 112)		if ((value >= 0)) {
HXDLIN( 112)			_hx_tmp = (value <= 4);
            		}
            		else {
HXDLIN( 112)			_hx_tmp = false;
            		}
HXDLIN( 112)		if (_hx_tmp) {
HXDLIN( 112)			return abiInputIsMouseDown(::gge::engine::win32::Input_obj::get_handle(),button);
            		}
            		else {
HXDLIN( 112)			return false;
            		}
HXDLIN( 112)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Input_obj,isMouseDown,return )

bool Input_obj::isMousePressed(int button){
            	HX_STACKFRAME(&_hx_pos_3483c3c9fe97cd70_116_isMousePressed)
HXDLIN( 116)		int value = button;
HXDLIN( 116)		bool _hx_tmp;
HXDLIN( 116)		if ((value >= 0)) {
HXDLIN( 116)			_hx_tmp = (value <= 4);
            		}
            		else {
HXDLIN( 116)			_hx_tmp = false;
            		}
HXDLIN( 116)		if (_hx_tmp) {
HXDLIN( 116)			return abiInputIsMousePressed(::gge::engine::win32::Input_obj::get_handle(),button);
            		}
            		else {
HXDLIN( 116)			return false;
            		}
HXDLIN( 116)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Input_obj,isMousePressed,return )

bool Input_obj::isMouseReleased(int button){
            	HX_STACKFRAME(&_hx_pos_3483c3c9fe97cd70_120_isMouseReleased)
HXDLIN( 120)		int value = button;
HXDLIN( 120)		bool _hx_tmp;
HXDLIN( 120)		if ((value >= 0)) {
HXDLIN( 120)			_hx_tmp = (value <= 4);
            		}
            		else {
HXDLIN( 120)			_hx_tmp = false;
            		}
HXDLIN( 120)		if (_hx_tmp) {
HXDLIN( 120)			return abiInputIsMouseReleased(::gge::engine::win32::Input_obj::get_handle(),button);
            		}
            		else {
HXDLIN( 120)			return false;
            		}
HXDLIN( 120)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Input_obj,isMouseReleased,return )

void Input_obj::copyMouseState(::cpp::Pointer< int > position,::cpp::Pointer< int > delta,::cpp::Pointer< float > wheel,::cpp::Pointer< unsigned char > down,::cpp::Pointer< unsigned char > pressed,::cpp::Pointer< unsigned char > released){
            	HX_STACKFRAME(&_hx_pos_3483c3c9fe97cd70_126_copyMouseState)
HXLINE( 127)		bool _hx_tmp;
HXDLIN( 127)		bool _hx_tmp1;
HXDLIN( 127)		bool _hx_tmp2;
HXDLIN( 127)		bool _hx_tmp3;
HXDLIN( 127)		bool _hx_tmp4;
HXDLIN( 127)		if (::hx::IsNotNull( position )) {
HXLINE( 127)			_hx_tmp4 = ::hx::IsNull( delta );
            		}
            		else {
HXLINE( 127)			_hx_tmp4 = true;
            		}
HXDLIN( 127)		if (!(_hx_tmp4)) {
HXLINE( 127)			_hx_tmp3 = ::hx::IsNull( wheel );
            		}
            		else {
HXLINE( 127)			_hx_tmp3 = true;
            		}
HXDLIN( 127)		if (!(_hx_tmp3)) {
HXLINE( 127)			_hx_tmp2 = ::hx::IsNull( down );
            		}
            		else {
HXLINE( 127)			_hx_tmp2 = true;
            		}
HXDLIN( 127)		if (!(_hx_tmp2)) {
HXLINE( 127)			_hx_tmp1 = ::hx::IsNull( pressed );
            		}
            		else {
HXLINE( 127)			_hx_tmp1 = true;
            		}
HXDLIN( 127)		if (!(_hx_tmp1)) {
HXLINE( 127)			_hx_tmp = ::hx::IsNull( released );
            		}
            		else {
HXLINE( 127)			_hx_tmp = true;
            		}
HXDLIN( 127)		if (_hx_tmp) {
HXLINE( 127)			return;
            		}
HXLINE( 128)		abiInputCopyMouseState(::gge::engine::win32::Input_obj::get_handle(),position,delta,wheel,down,pressed,released);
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
	case 11:
		if (HX_FIELD_EQ(inName,"isMouseDown") ) { outValue = isMouseDown_dyn(); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"isKeyPressed") ) { outValue = isKeyPressed_dyn(); return true; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"isKeyReleased") ) { outValue = isKeyReleased_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"copyKeyStates") ) { outValue = copyKeyStates_dyn(); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"isMousePressed") ) { outValue = isMousePressed_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"copyMouseState") ) { outValue = copyMouseState_dyn(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"getFrameCounter") ) { outValue = getFrameCounter_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"isMouseReleased") ) { outValue = isMouseReleased_dyn(); return true; }
		break;
	case 27:
		if (HX_FIELD_EQ(inName,"copyGamepadStatesNormalized") ) { outValue = copyGamepadStatesNormalized_dyn(); return true; }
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
	HX_("isKeyPressed",4d,9b,8d,7a),
	HX_("isKeyReleased",b2,55,30,c8),
	HX_("copyKeyStates",cc,dd,c8,ff),
	HX_("copyGamepadStatesNormalized",a5,f9,d8,c7),
	HX_("isMouseDown",dd,67,43,cd),
	HX_("isMousePressed",07,02,2e,12),
	HX_("isMouseReleased",b8,d1,e9,dc),
	HX_("copyMouseState",c1,bd,e7,cc),
	::String(null())
};

void Input_obj::__register()
{
	Input_obj _hx_dummy;
	Input_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.engine.win32.Input",d4,34,ba,2a);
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
            	HX_STACKFRAME(&_hx_pos_3483c3c9fe97cd70_19_boot)
HXDLIN(  19)		cached = ( (::cpp::UInt64)(0) );
            	}
}

} // end namespace gge
} // end namespace engine
} // end namespace win32
