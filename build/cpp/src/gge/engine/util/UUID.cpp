// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_27bc9a867d40873c
#define INCLUDED_27bc9a867d40873c
#include "abi/interface/ABIUUID.h"
#endif
#ifndef INCLUDED_gge_engine_util_UUID
#include <gge/engine/util/UUID.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_24266c7ada1ed23b_21_generate,"gge.engine.util.UUID","generate",0xccba1e1f,"gge.engine.util.UUID.generate","gge/engine/util/UUID.hx",21,0x2c0c42b9)
HX_LOCAL_STACK_FRAME(_hx_pos_24266c7ada1ed23b_29_isValid,"gge.engine.util.UUID","isValid",0xbbd12508,"gge.engine.util.UUID.isValid","gge/engine/util/UUID.hx",29,0x2c0c42b9)
HX_LOCAL_STACK_FRAME(_hx_pos_24266c7ada1ed23b_35_isNull,"gge.engine.util.UUID","isNull",0x61c8b3fb,"gge.engine.util.UUID.isNull","gge/engine/util/UUID.hx",35,0x2c0c42b9)
HX_LOCAL_STACK_FRAME(_hx_pos_24266c7ada1ed23b_40_equals,"gge.engine.util.UUID","equals",0xbb463ea9,"gge.engine.util.UUID.equals","gge/engine/util/UUID.hx",40,0x2c0c42b9)
HX_LOCAL_STACK_FRAME(_hx_pos_24266c7ada1ed23b_46_normalize,"gge.engine.util.UUID","normalize",0x6d508563,"gge.engine.util.UUID.normalize","gge/engine/util/UUID.hx",46,0x2c0c42b9)
namespace gge{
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
	return inClassId==(int)0x00000001 || inClassId==(int)0x6140eac4;
}

::String UUID_obj::generate(){
            	HX_STACKFRAME(&_hx_pos_24266c7ada1ed23b_21_generate)
HXLINE(  22)		const char* generated = abiUUIDGenerate();
HXLINE(  25)		if (::hx::IsNull( generated )) {
HXLINE(  25)			return HX_("",00,00,00,00);
            		}
            		else {
HXLINE(  25)			return ::String(generated);
            		}
HXDLIN(  25)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(UUID_obj,generate,return )

bool UUID_obj::isValid(::String text){
            	HX_STACKFRAME(&_hx_pos_24266c7ada1ed23b_29_isValid)
HXLINE(  30)		bool _hx_tmp;
HXDLIN(  30)		if (::hx::IsNotNull( text )) {
HXLINE(  30)			_hx_tmp = (text.length == 0);
            		}
            		else {
HXLINE(  30)			_hx_tmp = true;
            		}
HXDLIN(  30)		if (_hx_tmp) {
HXLINE(  30)			return false;
            		}
HXLINE(  31)		return abiUUIDIsValid(text.utf8_str());
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(UUID_obj,isValid,return )

bool UUID_obj::isNull(::String text){
            	HX_STACKFRAME(&_hx_pos_24266c7ada1ed23b_35_isNull)
HXLINE(  36)		if (::hx::IsNull( text )) {
HXLINE(  36)			return true;
            		}
HXLINE(  37)		return abiUUIDIsNull(text.utf8_str());
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(UUID_obj,isNull,return )

bool UUID_obj::equals(::String left,::String right){
            	HX_STACKFRAME(&_hx_pos_24266c7ada1ed23b_40_equals)
HXLINE(  41)		bool _hx_tmp;
HXDLIN(  41)		if (::hx::IsNotNull( left )) {
HXLINE(  41)			_hx_tmp = ::hx::IsNull( right );
            		}
            		else {
HXLINE(  41)			_hx_tmp = true;
            		}
HXDLIN(  41)		if (_hx_tmp) {
HXLINE(  41)			return false;
            		}
HXLINE(  42)		return abiUUIDEquals(left.utf8_str(),right.utf8_str());
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(UUID_obj,equals,return )

::String UUID_obj::normalize(::String text){
            	HX_STACKFRAME(&_hx_pos_24266c7ada1ed23b_46_normalize)
HXLINE(  47)		bool _hx_tmp;
HXDLIN(  47)		if (::hx::IsNotNull( text )) {
HXLINE(  47)			_hx_tmp = (text.length == 0);
            		}
            		else {
HXLINE(  47)			_hx_tmp = true;
            		}
HXDLIN(  47)		if (_hx_tmp) {
HXLINE(  47)			return HX_("",00,00,00,00);
            		}
HXLINE(  48)		const char* normalized = abiUUIDNormalize(text.utf8_str());
HXLINE(  49)		if (::hx::IsNull( normalized )) {
HXLINE(  49)			return HX_("",00,00,00,00);
            		}
            		else {
HXLINE(  49)			return ::String(normalized);
            		}
HXDLIN(  49)		return null();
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
	__mClass->mName = HX_("gge.engine.util.UUID",c4,26,18,78);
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

} // end namespace gge
} // end namespace engine
} // end namespace util
