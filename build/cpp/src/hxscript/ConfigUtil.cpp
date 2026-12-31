// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_StringTools
#include <StringTools.h>
#endif
#ifndef INCLUDED_Type
#include <Type.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_Log
#include <haxe/Log.h>
#endif
#ifndef INCLUDED_haxe_ds_BalancedTree
#include <haxe/ds/BalancedTree.h>
#endif
#ifndef INCLUDED_haxe_ds_EnumValueMap
#include <haxe/ds/EnumValueMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif
#ifndef INCLUDED_hxscript_Config
#include <hxscript/Config.h>
#endif
#ifndef INCLUDED_hxscript_ConfigBlacklistKind
#include <hxscript/ConfigBlacklistKind.h>
#endif
#ifndef INCLUDED_hxscript_ConfigUtil
#include <hxscript/ConfigUtil.h>
#endif
#ifndef INCLUDED_hxscript_types_TypeCollection
#include <hxscript/types/TypeCollection.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_2d5073b0fd264f72_106_typeIsBlacklisted,"hxscript.ConfigUtil","typeIsBlacklisted",0x56fd56a1,"hxscript.ConfigUtil.typeIsBlacklisted","hxscript/Config.hx",106,0x1824d7e8)
HX_LOCAL_STACK_FRAME(_hx_pos_2d5073b0fd264f72_142_assertBlacklisted,"hxscript.ConfigUtil","assertBlacklisted",0x204a305f,"hxscript.ConfigUtil.assertBlacklisted","hxscript/Config.hx",142,0x1824d7e8)
namespace hxscript{

void ConfigUtil_obj::__construct() { }

Dynamic ConfigUtil_obj::__CreateEmpty() { return new ConfigUtil_obj; }

void *ConfigUtil_obj::_hx_vtable = 0;

Dynamic ConfigUtil_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< ConfigUtil_obj > _hx_result = new ConfigUtil_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool ConfigUtil_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x07405caf;
}

bool ConfigUtil_obj::typeIsBlacklisted( ::Dynamic type){
            	HX_STACKFRAME(&_hx_pos_2d5073b0fd264f72_106_typeIsBlacklisted)
HXLINE( 107)		if (::hx::IsNull( type )) {
HXLINE( 108)			return false;
            		}
HXLINE( 110)		::String name;
HXDLIN( 110)		if (::Std_obj::isOfType(type,::hx::ClassOf< ::Enum >())) {
HXLINE( 110)			name = ::Type_obj::getEnumName(type);
            		}
            		else {
HXLINE( 110)			name = ::Type_obj::getClassName(type);
            		}
HXLINE( 111)		::Array< ::String > tmp = ( (::Array< ::String >)(::hxscript::Config_obj::blacklist->get(::hxscript::ConfigBlacklistKind_obj::ByType_dyn())) );
HXDLIN( 111)		 ::Dynamic _hx_tmp;
HXDLIN( 111)		if (::hx::IsNotNull( tmp )) {
HXLINE( 111)			_hx_tmp = tmp->contains(name);
            		}
            		else {
HXLINE( 111)			_hx_tmp = null();
            		}
HXDLIN( 111)		if (( (bool)(_hx_tmp) )) {
HXLINE( 112)			return true;
            		}
HXLINE( 114)		::Array< ::Dynamic> info = ( (::Array< ::Dynamic>)(( ( ::haxe::ds::StringMap)( ::Dynamic(::hxscript::types::TypeCollection_obj::main->types->__Field(HX_("byCompilePath",21,e0,02,52),::hx::paccDynamic))) )->get(name)) );
HXLINE( 115)		if (::hx::IsNotNull( info )) {
HXLINE( 116)			::Array< ::String > tmp1 = ( (::Array< ::String >)(::hxscript::Config_obj::blacklist->get(::hxscript::ConfigBlacklistKind_obj::ByModule_dyn())) );
HXDLIN( 116)			 ::Dynamic _hx_tmp1;
HXDLIN( 116)			if (::hx::IsNotNull( tmp1 )) {
HXLINE( 116)				_hx_tmp1 = tmp1->contains( ::Dynamic(info->__get(0)->__Field(HX_("module",ac,34,d3,c0),::hx::paccDynamic)));
            			}
            			else {
HXLINE( 116)				_hx_tmp1 = null();
            			}
HXDLIN( 116)			if (( (bool)(_hx_tmp1) )) {
HXLINE( 117)				return true;
            			}
HXLINE( 118)			::Array< ::String > tmp2 = ( (::Array< ::String >)(::hxscript::Config_obj::blacklist->get(::hxscript::ConfigBlacklistKind_obj::ByPackage(false))) );
HXDLIN( 118)			 ::Dynamic _hx_tmp2;
HXDLIN( 118)			if (::hx::IsNotNull( tmp2 )) {
HXLINE( 118)				_hx_tmp2 = tmp2->contains(( (::Array< ::String >)(info->__get(0)->__Field(HX_("pack",d9,d6,51,4a),::hx::paccDynamic)) )->join(HX_(".",2e,00,00,00)));
            			}
            			else {
HXLINE( 118)				_hx_tmp2 = null();
            			}
HXDLIN( 118)			if (( (bool)(_hx_tmp2) )) {
HXLINE( 119)				return true;
            			}
HXLINE( 120)			if (::hxscript::Config_obj::blacklist->exists(::hxscript::ConfigBlacklistKind_obj::ByPackage(true))) {
HXLINE( 122)				::String pack = ( (::Array< ::String >)(info->__get(0)->__Field(HX_("pack",d9,d6,51,4a),::hx::paccDynamic)) )->join(HX_(".",2e,00,00,00));
HXLINE( 124)				{
HXLINE( 124)					int _g = 0;
HXDLIN( 124)					::Array< ::String > _g1 = ( (::Array< ::String >)(::hxscript::Config_obj::blacklist->get(::hxscript::ConfigBlacklistKind_obj::ByPackage(true))) );
HXDLIN( 124)					while((_g < _g1->length)){
HXLINE( 124)						::String p = _g1->__get(_g);
HXDLIN( 124)						_g = (_g + 1);
HXLINE( 125)						if (::StringTools_obj::startsWith(pack,p)) {
HXLINE( 126)							return true;
            						}
            					}
            				}
            			}
            		}
HXLINE( 131)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(ConfigUtil_obj,typeIsBlacklisted,return )

 ::Dynamic ConfigUtil_obj::assertBlacklisted( ::Dynamic type){
            	HX_STACKFRAME(&_hx_pos_2d5073b0fd264f72_142_assertBlacklisted)
HXDLIN( 142)		if (::hxscript::ConfigUtil_obj::typeIsBlacklisted(type)) {
HXLINE( 143)			 ::Dynamic _hx_tmp = ::haxe::Log_obj::trace;
HXDLIN( 143)			::String _hx_tmp1;
HXDLIN( 143)			if (::Std_obj::isOfType(type,::hx::ClassOf< ::Enum >())) {
HXLINE( 143)				_hx_tmp1 = ::Type_obj::getEnumName(type);
            			}
            			else {
HXLINE( 143)				_hx_tmp1 = ::Type_obj::getClassName(type);
            			}
HXDLIN( 143)			_hx_tmp(((HX_("WARNING: ",e2,e7,94,f3) + _hx_tmp1) + HX_(" is blacklisted",26,36,ee,d7)),::hx::SourceInfo(HX_("hxscript/Config.hx",e8,d7,24,18),143,HX_("hxscript.ConfigUtil",77,08,0a,a1),HX_("assertBlacklisted",16,d2,14,65)));
HXLINE( 145)			return null();
            		}
            		else {
HXLINE( 147)			return type;
            		}
HXLINE( 142)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(ConfigUtil_obj,assertBlacklisted,return )


ConfigUtil_obj::ConfigUtil_obj()
{
}

bool ConfigUtil_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 17:
		if (HX_FIELD_EQ(inName,"typeIsBlacklisted") ) { outValue = typeIsBlacklisted_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"assertBlacklisted") ) { outValue = assertBlacklisted_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *ConfigUtil_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *ConfigUtil_obj_sStaticStorageInfo = 0;
#endif

::hx::Class ConfigUtil_obj::__mClass;

static ::String ConfigUtil_obj_sStaticFields[] = {
	HX_("typeIsBlacklisted",58,f8,c7,9b),
	HX_("assertBlacklisted",16,d2,14,65),
	::String(null())
};

void ConfigUtil_obj::__register()
{
	ConfigUtil_obj _hx_dummy;
	ConfigUtil_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.ConfigUtil",77,08,0a,a1);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &ConfigUtil_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(ConfigUtil_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< ConfigUtil_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = ConfigUtil_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = ConfigUtil_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
