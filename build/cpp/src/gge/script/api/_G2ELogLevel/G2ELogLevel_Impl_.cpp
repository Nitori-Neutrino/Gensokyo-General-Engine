// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_StringTools
#include <StringTools.h>
#endif
#ifndef INCLUDED_gge_script_api__G2ELogLevel_G2ELogLevel_Impl_
#include <gge/script/api/_G2ELogLevel/G2ELogLevel_Impl_.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_3c7e8f315931407f_20_fromValue,"gge.script.api._G2ELogLevel.G2ELogLevel_Impl_","fromValue",0x84b03e0e,"gge.script.api._G2ELogLevel.G2ELogLevel_Impl_.fromValue","gge/script/api/G2ELogLevel.hx",20,0xfba0fcf3)
HX_LOCAL_STACK_FRAME(_hx_pos_3c7e8f315931407f_31_fromName,"gge.script.api._G2ELogLevel.G2ELogLevel_Impl_","fromName",0x7f53364e,"gge.script.api._G2ELogLevel.G2ELogLevel_Impl_.fromName","gge/script/api/G2ELogLevel.hx",31,0xfba0fcf3)
HX_LOCAL_STACK_FRAME(_hx_pos_3c7e8f315931407f_49_parse,"gge.script.api._G2ELogLevel.G2ELogLevel_Impl_","parse",0xa53a651a,"gge.script.api._G2ELogLevel.G2ELogLevel_Impl_.parse","gge/script/api/G2ELogLevel.hx",49,0xfba0fcf3)
HX_LOCAL_STACK_FRAME(_hx_pos_3c7e8f315931407f_67_toName,"gge.script.api._G2ELogLevel.G2ELogLevel_Impl_","toName",0x7f0e529f,"gge.script.api._G2ELogLevel.G2ELogLevel_Impl_.toName","gge/script/api/G2ELogLevel.hx",67,0xfba0fcf3)
namespace gge{
namespace script{
namespace api{
namespace _G2ELogLevel{

void G2ELogLevel_Impl__obj::__construct() { }

Dynamic G2ELogLevel_Impl__obj::__CreateEmpty() { return new G2ELogLevel_Impl__obj; }

void *G2ELogLevel_Impl__obj::_hx_vtable = 0;

Dynamic G2ELogLevel_Impl__obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< G2ELogLevel_Impl__obj > _hx_result = new G2ELogLevel_Impl__obj();
	_hx_result->__construct();
	return _hx_result;
}

bool G2ELogLevel_Impl__obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x67c7dfed;
}

int G2ELogLevel_Impl__obj::fromValue(int value){
            	HX_STACKFRAME(&_hx_pos_3c7e8f315931407f_20_fromValue)
HXDLIN(  20)		switch((int)(value)){
            			case (int)0: {
HXLINE(  21)				return 0;
            			}
            			break;
            			case (int)1: {
HXLINE(  22)				return 1;
            			}
            			break;
            			case (int)2: {
HXLINE(  23)				return 2;
            			}
            			break;
            			case (int)3: {
HXLINE(  24)				return 3;
            			}
            			break;
            			case (int)4: {
HXLINE(  25)				return 4;
            			}
            			break;
            			case (int)5: {
HXLINE(  26)				return 5;
            			}
            			break;
            			default:{
HXLINE(  27)				return 2;
            			}
            		}
HXLINE(  20)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(G2ELogLevel_Impl__obj,fromValue,return )

 ::Dynamic G2ELogLevel_Impl__obj::fromName(::String name){
            	HX_STACKFRAME(&_hx_pos_3c7e8f315931407f_31_fromName)
HXLINE(  32)		if (::hx::IsNull( name )) {
HXLINE(  32)			return null();
            		}
HXLINE(  33)		::String normalized = ::StringTools_obj::trim(name).toLowerCase();
HXLINE(  34)		::String _hx_switch_0 = normalized;
            		if (  (_hx_switch_0==HX_("debug",53,52,1f,d7)) ){
HXLINE(  36)			return 1;
HXDLIN(  36)			goto _hx_goto_1;
            		}
            		if (  (_hx_switch_0==HX_("err",65,07,4d,00)) ||  (_hx_switch_0==HX_("error",c8,cb,29,73)) ){
HXLINE(  39)			return 4;
HXDLIN(  39)			goto _hx_goto_1;
            		}
            		if (  (_hx_switch_0==HX_("fatal",04,38,55,fb)) ){
HXLINE(  40)			return 5;
HXDLIN(  40)			goto _hx_goto_1;
            		}
            		if (  (_hx_switch_0==HX_("info",6e,38,bb,45)) ||  (_hx_switch_0==HX_("information",6c,1a,99,94)) ){
HXLINE(  37)			return 2;
HXDLIN(  37)			goto _hx_goto_1;
            		}
            		if (  (_hx_switch_0==HX_("trace",85,8e,1f,16)) ){
HXLINE(  35)			return 0;
HXDLIN(  35)			goto _hx_goto_1;
            		}
            		if (  (_hx_switch_0==HX_("warn",46,62,f2,4e)) ||  (_hx_switch_0==HX_("warning",5c,da,cb,09)) ){
HXLINE(  38)			return 3;
HXDLIN(  38)			goto _hx_goto_1;
            		}
            		/* default */{
HXLINE(  41)			return null();
            		}
            		_hx_goto_1:;
HXLINE(  34)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(G2ELogLevel_Impl__obj,fromName,return )

int G2ELogLevel_Impl__obj::parse( ::Dynamic value){
            	HX_STACKFRAME(&_hx_pos_3c7e8f315931407f_49_parse)
HXLINE(  50)		if (::hx::IsNull( value )) {
HXLINE(  50)			return 2;
            		}
HXLINE(  51)		if (::Std_obj::isOfType(value,::hx::ClassOf< ::String >())) {
HXLINE(  52)			 ::Dynamic parsed = ::gge::script::api::_G2ELogLevel::G2ELogLevel_Impl__obj::fromName(( (::String)(value) ));
HXLINE(  53)			if (::hx::IsNull( parsed )) {
HXLINE(  53)				return 2;
            			}
            			else {
HXLINE(  53)				return ( (int)(parsed) );
            			}
            		}
HXLINE(  55)		if (::Std_obj::isOfType(value,::hx::ClassOf< int >())) {
HXLINE(  56)			return ::gge::script::api::_G2ELogLevel::G2ELogLevel_Impl__obj::fromValue(( (int)(value) ));
            		}
HXLINE(  58)		if (::Std_obj::isOfType(value,::hx::ClassOf< ::Float >())) {
HXLINE(  59)			Float numeric = ( (Float)(value) );
HXLINE(  60)			bool _hx_tmp;
HXDLIN(  60)			bool _hx_tmp1;
HXDLIN(  60)			if (::Math_obj::isFinite(numeric)) {
HXLINE(  60)				_hx_tmp1 = (numeric < ((Float)-2147483648.0));
            			}
            			else {
HXLINE(  60)				_hx_tmp1 = true;
            			}
HXDLIN(  60)			if (!(_hx_tmp1)) {
HXLINE(  60)				_hx_tmp = (numeric > ((Float)2147483647.0));
            			}
            			else {
HXLINE(  60)				_hx_tmp = true;
            			}
HXDLIN(  60)			if (_hx_tmp) {
HXLINE(  60)				return 2;
            			}
HXLINE(  61)			return ::gge::script::api::_G2ELogLevel::G2ELogLevel_Impl__obj::fromValue(::Std_obj::_hx_int(numeric));
            		}
HXLINE(  63)		return 2;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(G2ELogLevel_Impl__obj,parse,return )

::String G2ELogLevel_Impl__obj::toName(int this1){
            	HX_STACKFRAME(&_hx_pos_3c7e8f315931407f_67_toName)
HXDLIN(  67)		switch((int)(this1)){
            			case (int)0: {
HXLINE(  68)				return HX_("trace",85,8e,1f,16);
            			}
            			break;
            			case (int)1: {
HXLINE(  69)				return HX_("debug",53,52,1f,d7);
            			}
            			break;
            			case (int)2: {
HXLINE(  70)				return HX_("info",6e,38,bb,45);
            			}
            			break;
            			case (int)3: {
HXLINE(  71)				return HX_("warn",46,62,f2,4e);
            			}
            			break;
            			case (int)4: {
HXLINE(  72)				return HX_("error",c8,cb,29,73);
            			}
            			break;
            			case (int)5: {
HXLINE(  73)				return HX_("fatal",04,38,55,fb);
            			}
            			break;
            			default:{
HXLINE(  74)				return HX_("info",6e,38,bb,45);
            			}
            		}
HXLINE(  67)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(G2ELogLevel_Impl__obj,toName,return )


G2ELogLevel_Impl__obj::G2ELogLevel_Impl__obj()
{
}

bool G2ELogLevel_Impl__obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"parse") ) { outValue = parse_dyn(); return true; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"toName") ) { outValue = toName_dyn(); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"fromName") ) { outValue = fromName_dyn(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"fromValue") ) { outValue = fromValue_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *G2ELogLevel_Impl__obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *G2ELogLevel_Impl__obj_sStaticStorageInfo = 0;
#endif

::hx::Class G2ELogLevel_Impl__obj::__mClass;

static ::String G2ELogLevel_Impl__obj_sStaticFields[] = {
	HX_("fromValue",a7,69,41,e6),
	HX_("fromName",d5,40,cb,a6),
	HX_("parse",33,90,55,bd),
	HX_("toName",66,dd,b8,7e),
	::String(null())
};

void G2ELogLevel_Impl__obj::__register()
{
	G2ELogLevel_Impl__obj _hx_dummy;
	G2ELogLevel_Impl__obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.script.api._G2ELogLevel.G2ELogLevel_Impl_",15,fe,64,2b);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &G2ELogLevel_Impl__obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(G2ELogLevel_Impl__obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< G2ELogLevel_Impl__obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = G2ELogLevel_Impl__obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = G2ELogLevel_Impl__obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace script
} // end namespace api
} // end namespace _G2ELogLevel
