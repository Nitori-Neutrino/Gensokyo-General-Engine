// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_gge_script_api_G2EGameplayValues
#include <gge/script/api/G2EGameplayValues.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_7aeb1a5e78d4fcc5_12_isNumber,"gge.script.api.G2EGameplayValues","isNumber",0x33ff1ccd,"gge.script.api.G2EGameplayValues.isNumber","gge/script/api/G2EGameplayValues.hx",12,0xf6a316ab)
HX_LOCAL_STACK_FRAME(_hx_pos_7aeb1a5e78d4fcc5_28_normalize,"gge.script.api.G2EGameplayValues","normalize",0x492167d3,"gge.script.api.G2EGameplayValues.normalize","gge/script/api/G2EGameplayValues.hx",28,0xf6a316ab)
namespace gge{
namespace script{
namespace api{

void G2EGameplayValues_obj::__construct() { }

Dynamic G2EGameplayValues_obj::__CreateEmpty() { return new G2EGameplayValues_obj; }

void *G2EGameplayValues_obj::_hx_vtable = 0;

Dynamic G2EGameplayValues_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< G2EGameplayValues_obj > _hx_result = new G2EGameplayValues_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool G2EGameplayValues_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x2578b2f4;
}

bool G2EGameplayValues_obj::isNumber( ::Dynamic value){
            	HX_STACKFRAME(&_hx_pos_7aeb1a5e78d4fcc5_12_isNumber)
HXDLIN(  12)		if (::hx::IsNotNull( value )) {
HXDLIN(  12)			if (!(::Std_obj::isOfType(value,::hx::ClassOf< int >()))) {
HXDLIN(  12)				return ::Std_obj::isOfType(value,::hx::ClassOf< ::Float >());
            			}
            			else {
HXDLIN(  12)				return true;
            			}
            		}
            		else {
HXDLIN(  12)			return false;
            		}
HXDLIN(  12)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayValues_obj,isNumber,return )

 ::Dynamic G2EGameplayValues_obj::normalize( ::Dynamic value){
            	HX_STACKFRAME(&_hx_pos_7aeb1a5e78d4fcc5_28_normalize)
HXLINE(  29)		if (::hx::IsNull( value )) {
HXLINE(  29)			return null();
            		}
HXLINE(  30)		bool _hx_tmp;
HXDLIN(  30)		if (!(::Std_obj::isOfType(value,::hx::ClassOf< bool >()))) {
HXLINE(  30)			_hx_tmp = ::Std_obj::isOfType(value,::hx::ClassOf< ::String >());
            		}
            		else {
HXLINE(  30)			_hx_tmp = true;
            		}
HXDLIN(  30)		if (_hx_tmp) {
HXLINE(  30)			return value;
            		}
HXLINE(  31)		if (::gge::script::api::G2EGameplayValues_obj::isNumber(value)) {
HXLINE(  33)			if (!(::Math_obj::isFinite(( (Float)(value) )))) {
HXLINE(  33)				return ((Float)0.0);
            			}
HXLINE(  34)			return value;
            		}
HXLINE(  36)		return value;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayValues_obj,normalize,return )


G2EGameplayValues_obj::G2EGameplayValues_obj()
{
}

bool G2EGameplayValues_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"isNumber") ) { outValue = isNumber_dyn(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"normalize") ) { outValue = normalize_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *G2EGameplayValues_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *G2EGameplayValues_obj_sStaticStorageInfo = 0;
#endif

::hx::Class G2EGameplayValues_obj::__mClass;

static ::String G2EGameplayValues_obj_sStaticFields[] = {
	HX_("isNumber",53,22,e4,f9),
	HX_("normalize",8d,37,a1,ab),
	::String(null())
};

void G2EGameplayValues_obj::__register()
{
	G2EGameplayValues_obj _hx_dummy;
	G2EGameplayValues_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.script.api.G2EGameplayValues",34,9d,aa,c2);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &G2EGameplayValues_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(G2EGameplayValues_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< G2EGameplayValues_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = G2EGameplayValues_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = G2EGameplayValues_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace script
} // end namespace api
