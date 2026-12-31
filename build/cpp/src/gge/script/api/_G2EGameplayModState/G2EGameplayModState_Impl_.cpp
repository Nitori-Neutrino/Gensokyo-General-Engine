// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_script_api__G2EGameplayModState_G2EGameplayModState_Impl_
#include <gge/script/api/_G2EGameplayModState/G2EGameplayModState_Impl_.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_83766a81364f02cc_12_fromValue,"gge.script.api._G2EGameplayModState.G2EGameplayModState_Impl_","fromValue",0x72ceedb8,"gge.script.api._G2EGameplayModState.G2EGameplayModState_Impl_.fromValue","gge/script/api/G2EGameplayModState.hx",12,0x8bc7527e)
HX_LOCAL_STACK_FRAME(_hx_pos_83766a81364f02cc_22_isValidValue,"gge.script.api._G2EGameplayModState.G2EGameplayModState_Impl_","isValidValue",0xa710adee,"gge.script.api._G2EGameplayModState.G2EGameplayModState_Impl_.isValidValue","gge/script/api/G2EGameplayModState.hx",22,0x8bc7527e)
HX_LOCAL_STACK_FRAME(_hx_pos_83766a81364f02cc_27_isValid,"gge.script.api._G2EGameplayModState.G2EGameplayModState_Impl_","isValid",0x2aa7c683,"gge.script.api._G2EGameplayModState.G2EGameplayModState_Impl_.isValid","gge/script/api/G2EGameplayModState.hx",27,0x8bc7527e)
HX_LOCAL_STACK_FRAME(_hx_pos_83766a81364f02cc_32_canLoad,"gge.script.api._G2EGameplayModState.G2EGameplayModState_Impl_","canLoad",0xc2793027,"gge.script.api._G2EGameplayModState.G2EGameplayModState_Impl_.canLoad","gge/script/api/G2EGameplayModState.hx",32,0x8bc7527e)
HX_LOCAL_STACK_FRAME(_hx_pos_83766a81364f02cc_36_canStart,"gge.script.api._G2EGameplayModState.G2EGameplayModState_Impl_","canStart",0x72ad1f41,"gge.script.api._G2EGameplayModState.G2EGameplayModState_Impl_.canStart","gge/script/api/G2EGameplayModState.hx",36,0x8bc7527e)
HX_LOCAL_STACK_FRAME(_hx_pos_83766a81364f02cc_40_canUpdate,"gge.script.api._G2EGameplayModState.G2EGameplayModState_Impl_","canUpdate",0x65d95e4a,"gge.script.api._G2EGameplayModState.G2EGameplayModState_Impl_.canUpdate","gge/script/api/G2EGameplayModState.hx",40,0x8bc7527e)
HX_LOCAL_STACK_FRAME(_hx_pos_83766a81364f02cc_44_canEmitEvent,"gge.script.api._G2EGameplayModState.G2EGameplayModState_Impl_","canEmitEvent",0xe478d326,"gge.script.api._G2EGameplayModState.G2EGameplayModState_Impl_.canEmitEvent","gge/script/api/G2EGameplayModState.hx",44,0x8bc7527e)
HX_LOCAL_STACK_FRAME(_hx_pos_83766a81364f02cc_48_toString,"gge.script.api._G2EGameplayModState.G2EGameplayModState_Impl_","toString",0xb87d39bb,"gge.script.api._G2EGameplayModState.G2EGameplayModState_Impl_.toString","gge/script/api/G2EGameplayModState.hx",48,0x8bc7527e)
namespace gge{
namespace script{
namespace api{
namespace _G2EGameplayModState{

void G2EGameplayModState_Impl__obj::__construct() { }

Dynamic G2EGameplayModState_Impl__obj::__CreateEmpty() { return new G2EGameplayModState_Impl__obj; }

void *G2EGameplayModState_Impl__obj::_hx_vtable = 0;

Dynamic G2EGameplayModState_Impl__obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< G2EGameplayModState_Impl__obj > _hx_result = new G2EGameplayModState_Impl__obj();
	_hx_result->__construct();
	return _hx_result;
}

bool G2EGameplayModState_Impl__obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x495911cd;
}

int G2EGameplayModState_Impl__obj::fromValue(int value){
            	HX_STACKFRAME(&_hx_pos_83766a81364f02cc_12_fromValue)
HXDLIN(  12)		switch((int)(value)){
            			case (int)1: {
HXLINE(  13)				return 1;
            			}
            			break;
            			case (int)2: {
HXLINE(  14)				return 2;
            			}
            			break;
            			case (int)3: {
HXLINE(  15)				return 3;
            			}
            			break;
            			case (int)4: {
HXLINE(  16)				return 4;
            			}
            			break;
            			default:{
HXLINE(  17)				return 0;
            			}
            		}
HXLINE(  12)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayModState_Impl__obj,fromValue,return )

bool G2EGameplayModState_Impl__obj::isValidValue(int value){
            	HX_STACKFRAME(&_hx_pos_83766a81364f02cc_22_isValidValue)
HXDLIN(  22)		if ((value >= 0)) {
HXDLIN(  22)			return (value <= 4);
            		}
            		else {
HXDLIN(  22)			return false;
            		}
HXDLIN(  22)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayModState_Impl__obj,isValidValue,return )

bool G2EGameplayModState_Impl__obj::isValid(int this1){
            	HX_STACKFRAME(&_hx_pos_83766a81364f02cc_27_isValid)
HXDLIN(  27)		if ((this1 >= 0)) {
HXDLIN(  27)			return (this1 <= 4);
            		}
            		else {
HXDLIN(  27)			return false;
            		}
HXDLIN(  27)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayModState_Impl__obj,isValid,return )

bool G2EGameplayModState_Impl__obj::canLoad(int this1){
            	HX_STACKFRAME(&_hx_pos_83766a81364f02cc_32_canLoad)
HXDLIN(  32)		return (this1 != 2);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayModState_Impl__obj,canLoad,return )

bool G2EGameplayModState_Impl__obj::canStart(int this1){
            	HX_STACKFRAME(&_hx_pos_83766a81364f02cc_36_canStart)
HXDLIN(  36)		if ((this1 != 1)) {
HXDLIN(  36)			return (this1 == 4);
            		}
            		else {
HXDLIN(  36)			return true;
            		}
HXDLIN(  36)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayModState_Impl__obj,canStart,return )

bool G2EGameplayModState_Impl__obj::canUpdate(int this1){
            	HX_STACKFRAME(&_hx_pos_83766a81364f02cc_40_canUpdate)
HXDLIN(  40)		return (this1 == 2);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayModState_Impl__obj,canUpdate,return )

bool G2EGameplayModState_Impl__obj::canEmitEvent(int this1){
            	HX_STACKFRAME(&_hx_pos_83766a81364f02cc_44_canEmitEvent)
HXDLIN(  44)		return (this1 == 2);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayModState_Impl__obj,canEmitEvent,return )

::String G2EGameplayModState_Impl__obj::toString(int this1){
            	HX_STACKFRAME(&_hx_pos_83766a81364f02cc_48_toString)
HXDLIN(  48)		switch((int)(this1)){
            			case (int)1: {
HXLINE(  49)				return HX_("loaded",05,48,6f,58);
            			}
            			break;
            			case (int)2: {
HXLINE(  50)				return HX_("started",41,29,1b,35);
            			}
            			break;
            			case (int)3: {
HXLINE(  51)				return HX_("failed",bd,c5,fe,e7);
            			}
            			break;
            			case (int)4: {
HXLINE(  52)				return HX_("stopped",0d,d2,61,43);
            			}
            			break;
            			default:{
HXLINE(  53)				return HX_("unloaded",1e,77,b6,5a);
            			}
            		}
HXLINE(  48)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayModState_Impl__obj,toString,return )


G2EGameplayModState_Impl__obj::G2EGameplayModState_Impl__obj()
{
}

bool G2EGameplayModState_Impl__obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"isValid") ) { outValue = isValid_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"canLoad") ) { outValue = canLoad_dyn(); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"canStart") ) { outValue = canStart_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"toString") ) { outValue = toString_dyn(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"fromValue") ) { outValue = fromValue_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"canUpdate") ) { outValue = canUpdate_dyn(); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"isValidValue") ) { outValue = isValidValue_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"canEmitEvent") ) { outValue = canEmitEvent_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *G2EGameplayModState_Impl__obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *G2EGameplayModState_Impl__obj_sStaticStorageInfo = 0;
#endif

::hx::Class G2EGameplayModState_Impl__obj::__mClass;

static ::String G2EGameplayModState_Impl__obj_sStaticFields[] = {
	HX_("fromValue",a7,69,41,e6),
	HX_("isValidValue",5f,11,17,52),
	HX_("isValid",b2,18,3e,ce),
	HX_("canLoad",56,82,0f,66),
	HX_("canStart",32,b6,9e,f2),
	HX_("canUpdate",39,da,4b,d9),
	HX_("canEmitEvent",97,36,7f,8f),
	HX_("toString",ac,d0,6e,38),
	::String(null())
};

void G2EGameplayModState_Impl__obj::__register()
{
	G2EGameplayModState_Impl__obj _hx_dummy;
	G2EGameplayModState_Impl__obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.script.api._G2EGameplayModState.G2EGameplayModState_Impl_",3f,55,13,39);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &G2EGameplayModState_Impl__obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(G2EGameplayModState_Impl__obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< G2EGameplayModState_Impl__obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = G2EGameplayModState_Impl__obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = G2EGameplayModState_Impl__obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace script
} // end namespace api
} // end namespace _G2EGameplayModState
