// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_StringTools
#include <StringTools.h>
#endif
#ifndef INCLUDED_gge_script_api_G2EGameplayPermissions
#include <gge/script/api/G2EGameplayPermissions.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_706634a89fcc3081_27_defaults,"gge.script.api.G2EGameplayPermissions","defaults",0xf763068e,"gge.script.api.G2EGameplayPermissions.defaults","gge/script/api/G2EGameplayPermissions.hx",27,0xfc4b8bcb)
static const ::String _hx_array_data_6e79d9f2_1[] = {
	HX_("log",84,54,52,00),HX_("event",1a,c8,c4,75),HX_("data",2a,56,63,42),HX_("capability",d8,73,b8,fd),HX_("import",65,a1,82,08),HX_("objects",d4,68,4f,82),HX_("resources",e5,d7,b0,39),HX_("scenes",a7,49,cc,3e),HX_("input",0a,c4,1d,be),
};
HX_LOCAL_STACK_FRAME(_hx_pos_706634a89fcc3081_35_normalizeName,"gge.script.api.G2EGameplayPermissions","normalizeName",0x8906b8fc,"gge.script.api.G2EGameplayPermissions.normalizeName","gge/script/api/G2EGameplayPermissions.hx",35,0xfc4b8bcb)
HX_LOCAL_STACK_FRAME(_hx_pos_706634a89fcc3081_38_isValidName,"gge.script.api.G2EGameplayPermissions","isValidName",0xbf0da7a1,"gge.script.api.G2EGameplayPermissions.isValidName","gge/script/api/G2EGameplayPermissions.hx",38,0xfc4b8bcb)
namespace gge{
namespace script{
namespace api{

void G2EGameplayPermissions_obj::__construct() { }

Dynamic G2EGameplayPermissions_obj::__CreateEmpty() { return new G2EGameplayPermissions_obj; }

void *G2EGameplayPermissions_obj::_hx_vtable = 0;

Dynamic G2EGameplayPermissions_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< G2EGameplayPermissions_obj > _hx_result = new G2EGameplayPermissions_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool G2EGameplayPermissions_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x1662f6ce;
}

::Array< ::String > G2EGameplayPermissions_obj::defaults(){
            	HX_STACKFRAME(&_hx_pos_706634a89fcc3081_27_defaults)
HXDLIN(  27)		return ::Array_obj< ::String >::fromData( _hx_array_data_6e79d9f2_1,9);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(G2EGameplayPermissions_obj,defaults,return )

::String G2EGameplayPermissions_obj::normalizeName(::String name){
            	HX_STACKFRAME(&_hx_pos_706634a89fcc3081_35_normalizeName)
HXDLIN(  35)		if (::hx::IsNull( name )) {
HXDLIN(  35)			return HX_("",00,00,00,00);
            		}
            		else {
HXDLIN(  35)			return ::StringTools_obj::trim(name);
            		}
HXDLIN(  35)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayPermissions_obj,normalizeName,return )

bool G2EGameplayPermissions_obj::isValidName(::String name){
            	HX_STACKFRAME(&_hx_pos_706634a89fcc3081_38_isValidName)
HXLINE(  39)		if (::hx::IsNull( name )) {
HXLINE(  39)			return false;
            		}
HXLINE(  40)		::String text = ::gge::script::api::G2EGameplayPermissions_obj::normalizeName(name);
HXLINE(  41)		bool _hx_tmp;
HXDLIN(  41)		if ((text.length != 0)) {
HXLINE(  41)			_hx_tmp = (text.length > 64);
            		}
            		else {
HXLINE(  41)			_hx_tmp = true;
            		}
HXDLIN(  41)		if (_hx_tmp) {
HXLINE(  41)			return false;
            		}
HXLINE(  42)		{
HXLINE(  42)			int _g = 0;
HXDLIN(  42)			int _g1 = text.length;
HXDLIN(  42)			while((_g < _g1)){
HXLINE(  42)				_g = (_g + 1);
HXLINE(  43)				 ::Dynamic c = text.charCodeAt((_g - 1));
HXLINE(  44)				bool valid;
HXDLIN(  44)				bool valid1;
HXDLIN(  44)				bool valid2;
HXDLIN(  44)				bool valid3;
HXDLIN(  44)				bool valid4;
HXDLIN(  44)				bool valid5;
HXDLIN(  44)				if (::hx::IsGreaterEq( c,48 )) {
HXLINE(  44)					valid5 = ::hx::IsLessEq( c,57 );
            				}
            				else {
HXLINE(  44)					valid5 = false;
            				}
HXDLIN(  44)				if (!(valid5)) {
HXLINE(  44)					if (::hx::IsGreaterEq( c,65 )) {
HXLINE(  44)						valid4 = ::hx::IsLessEq( c,90 );
            					}
            					else {
HXLINE(  44)						valid4 = false;
            					}
            				}
            				else {
HXLINE(  44)					valid4 = true;
            				}
HXDLIN(  44)				if (!(valid4)) {
HXLINE(  44)					if (::hx::IsGreaterEq( c,97 )) {
HXLINE(  44)						valid3 = ::hx::IsLessEq( c,122 );
            					}
            					else {
HXLINE(  44)						valid3 = false;
            					}
            				}
            				else {
HXLINE(  44)					valid3 = true;
            				}
HXDLIN(  44)				if (!(valid3)) {
HXLINE(  44)					valid2 = ::hx::IsEq( c,95 );
            				}
            				else {
HXLINE(  44)					valid2 = true;
            				}
HXDLIN(  44)				if (!(valid2)) {
HXLINE(  44)					valid1 = ::hx::IsEq( c,45 );
            				}
            				else {
HXLINE(  44)					valid1 = true;
            				}
HXDLIN(  44)				if (!(valid1)) {
HXLINE(  44)					valid = ::hx::IsEq( c,46 );
            				}
            				else {
HXLINE(  44)					valid = true;
            				}
HXLINE(  46)				if (!(valid)) {
HXLINE(  46)					return false;
            				}
            			}
            		}
HXLINE(  48)		return true;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayPermissions_obj,isValidName,return )


G2EGameplayPermissions_obj::G2EGameplayPermissions_obj()
{
}

bool G2EGameplayPermissions_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"defaults") ) { outValue = defaults_dyn(); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"isValidName") ) { outValue = isValidName_dyn(); return true; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"normalizeName") ) { outValue = normalizeName_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *G2EGameplayPermissions_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *G2EGameplayPermissions_obj_sStaticStorageInfo = 0;
#endif

::hx::Class G2EGameplayPermissions_obj::__mClass;

static ::String G2EGameplayPermissions_obj_sStaticFields[] = {
	HX_("defaults",92,d0,99,af),
	HX_("normalizeName",78,20,61,fd),
	HX_("isValidName",1d,f8,55,14),
	::String(null())
};

void G2EGameplayPermissions_obj::__register()
{
	G2EGameplayPermissions_obj _hx_dummy;
	G2EGameplayPermissions_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.script.api.G2EGameplayPermissions",f2,d9,79,6e);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &G2EGameplayPermissions_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(G2EGameplayPermissions_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< G2EGameplayPermissions_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = G2EGameplayPermissions_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = G2EGameplayPermissions_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace script
} // end namespace api
