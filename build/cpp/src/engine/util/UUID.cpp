// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_27bc9a867d40873c
#define INCLUDED_27bc9a867d40873c
#include "abi/interface/ABIUUID.h"
#endif
#ifndef INCLUDED_engine_util_UUID
#include <engine/util/UUID.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_79ff2ccf26e26b7b_22_generate,"engine.util.UUID","generate",0xa827cb88,"engine.util.UUID.generate","engine/util/UUID.hx",22,0xb703e6c3)
HX_LOCAL_STACK_FRAME(_hx_pos_79ff2ccf26e26b7b_27_isValid,"engine.util.UUID","isValid",0xa13fd7bf,"engine.util.UUID.isValid","engine/util/UUID.hx",27,0xb703e6c3)
HX_LOCAL_STACK_FRAME(_hx_pos_79ff2ccf26e26b7b_32_isNull,"engine.util.UUID","isNull",0x59a10524,"engine.util.UUID.isNull","engine/util/UUID.hx",32,0xb703e6c3)
HX_LOCAL_STACK_FRAME(_hx_pos_79ff2ccf26e26b7b_36_equals,"engine.util.UUID","equals",0xb31e8fd2,"engine.util.UUID.equals","engine/util/UUID.hx",36,0xb703e6c3)
HX_LOCAL_STACK_FRAME(_hx_pos_79ff2ccf26e26b7b_41_normalize,"engine.util.UUID","normalize",0x91da93da,"engine.util.UUID.normalize","engine/util/UUID.hx",41,0xb703e6c3)
namespace engine{
namespace util{

void UUID_obj::__construct() { }

Dynamic UUID_obj::__CreateEmpty() { return new UUID_obj; }

void *UUID_obj::_hx_vtable = 0;

Dynamic UUID_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< UUID_obj > _hx_result = new UUID_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool UUID_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x0e38ad23;
}

::String UUID_obj::generate(){
            	HX_STACKFRAME(&_hx_pos_79ff2ccf26e26b7b_22_generate)
HXDLIN(  22)		return ::String(abiUUIDGenerate());
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(UUID_obj,generate,return )

bool UUID_obj::isValid(::String text){
            	HX_STACKFRAME(&_hx_pos_79ff2ccf26e26b7b_27_isValid)
HXDLIN(  27)		return abiUUIDIsValid(text.utf8_str());
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(UUID_obj,isValid,return )

bool UUID_obj::isNull(::String text){
            	HX_STACKFRAME(&_hx_pos_79ff2ccf26e26b7b_32_isNull)
HXDLIN(  32)		return abiUUIDIsNull(text.utf8_str());
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(UUID_obj,isNull,return )

bool UUID_obj::equals(::String left,::String right){
            	HX_STACKFRAME(&_hx_pos_79ff2ccf26e26b7b_36_equals)
HXDLIN(  36)		return abiUUIDEquals(left.utf8_str(),right.utf8_str());
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(UUID_obj,equals,return )

::String UUID_obj::normalize(::String text){
            	HX_STACKFRAME(&_hx_pos_79ff2ccf26e26b7b_41_normalize)
HXDLIN(  41)		return ::String(abiUUIDNormalize(text.utf8_str()));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(UUID_obj,normalize,return )


UUID_obj::UUID_obj()
{
}

bool UUID_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"isNull") ) { outValue = isNull_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"equals") ) { outValue = equals_dyn(); return true; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"isValid") ) { outValue = isValid_dyn(); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"generate") ) { outValue = generate_dyn(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"normalize") ) { outValue = normalize_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *UUID_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *UUID_obj_sStaticStorageInfo = 0;
#endif

::hx::Class UUID_obj::__mClass;

static ::String UUID_obj_sStaticFields[] = {
	HX_("generate",35,5f,a2,d9),
	HX_("isValid",b2,18,3e,ce),
	HX_("isNull",91,63,75,66),
	HX_("equals",3f,ee,f2,bf),
	HX_("normalize",8d,37,a1,ab),
	::String(null())
};

void UUID_obj::__register()
{
	UUID_obj _hx_dummy;
	UUID_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("engine.util.UUID",7b,ca,19,74);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &UUID_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(UUID_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< UUID_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = UUID_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = UUID_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace engine
} // end namespace util
