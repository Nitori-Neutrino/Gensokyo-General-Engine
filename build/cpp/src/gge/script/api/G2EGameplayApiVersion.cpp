// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_StringTools
#include <StringTools.h>
#endif
#ifndef INCLUDED_gge_script_api_G2EGameplayApiVersion
#include <gge/script/api/G2EGameplayApiVersion.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_124ad9f37fcaad96_22_parse,"gge.script.api.G2EGameplayApiVersion","parse",0xec04a135,"gge.script.api.G2EGameplayApiVersion.parse","gge/script/api/G2EGameplayApiVersion.hx",22,0x9ce811ef)
static const int _hx_array_data_d3d8e3f0_3[] = {
	(int)0,(int)0,(int)0,
};
HX_LOCAL_STACK_FRAME(_hx_pos_124ad9f37fcaad96_50_normalize,"gge.script.api.G2EGameplayApiVersion","normalize",0x5479f18f,"gge.script.api.G2EGameplayApiVersion.normalize","gge/script/api/G2EGameplayApiVersion.hx",50,0x9ce811ef)
HX_LOCAL_STACK_FRAME(_hx_pos_124ad9f37fcaad96_65_isCompatible,"gge.script.api.G2EGameplayApiVersion","isCompatible",0x6b6bf71c,"gge.script.api.G2EGameplayApiVersion.isCompatible","gge/script/api/G2EGameplayApiVersion.hx",65,0x9ce811ef)
namespace gge{
namespace script{
namespace api{

void G2EGameplayApiVersion_obj::__construct() { }

Dynamic G2EGameplayApiVersion_obj::__CreateEmpty() { return new G2EGameplayApiVersion_obj; }

void *G2EGameplayApiVersion_obj::_hx_vtable = 0;

Dynamic G2EGameplayApiVersion_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< G2EGameplayApiVersion_obj > _hx_result = new G2EGameplayApiVersion_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool G2EGameplayApiVersion_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x32bc1694;
}

 ::Dynamic G2EGameplayApiVersion_obj::parse(::String version){
            	HX_STACKFRAME(&_hx_pos_124ad9f37fcaad96_22_parse)
HXLINE(  23)		if (::hx::IsNull( version )) {
HXLINE(  23)			return null();
            		}
HXLINE(  24)		::String text = ::StringTools_obj::trim(version);
HXLINE(  25)		if ((text.length == 0)) {
HXLINE(  25)			return null();
            		}
HXLINE(  26)		::Array< ::String > parts = text.split(HX_(".",2e,00,00,00));
HXLINE(  27)		bool _hx_tmp;
HXDLIN(  27)		if ((parts->length >= 1)) {
HXLINE(  27)			_hx_tmp = (parts->length > 3);
            		}
            		else {
HXLINE(  27)			_hx_tmp = true;
            		}
HXDLIN(  27)		if (_hx_tmp) {
HXLINE(  27)			return null();
            		}
HXLINE(  28)		::Array< int > values = ::Array_obj< int >::fromData( _hx_array_data_d3d8e3f0_3,3);
HXLINE(  29)		{
HXLINE(  29)			int _g = 0;
HXDLIN(  29)			int _g1 = parts->length;
HXDLIN(  29)			while((_g < _g1)){
HXLINE(  29)				_g = (_g + 1);
HXDLIN(  29)				int i = (_g - 1);
HXLINE(  30)				::String part = parts->__get(i);
HXLINE(  31)				if ((part.length == 0)) {
HXLINE(  31)					return null();
            				}
HXLINE(  32)				int value = 0;
HXLINE(  33)				{
HXLINE(  33)					int _g2 = 0;
HXDLIN(  33)					int _g3 = part.length;
HXDLIN(  33)					while((_g2 < _g3)){
HXLINE(  33)						_g2 = (_g2 + 1);
HXLINE(  34)						 ::Dynamic c = part.charCodeAt((_g2 - 1));
HXLINE(  35)						bool _hx_tmp1;
HXDLIN(  35)						if (::hx::IsGreaterEq( c,48 )) {
HXLINE(  35)							_hx_tmp1 = ::hx::IsGreater( c,57 );
            						}
            						else {
HXLINE(  35)							_hx_tmp1 = true;
            						}
HXDLIN(  35)						if (_hx_tmp1) {
HXLINE(  35)							return null();
            						}
HXLINE(  36)						int digit = (( (int)(c) ) - 48);
HXLINE(  38)						bool _hx_tmp2;
HXDLIN(  38)						if ((value <= 214748364)) {
HXLINE(  38)							if ((value == 214748364)) {
HXLINE(  38)								_hx_tmp2 = (digit > 7);
            							}
            							else {
HXLINE(  38)								_hx_tmp2 = false;
            							}
            						}
            						else {
HXLINE(  38)							_hx_tmp2 = true;
            						}
HXDLIN(  38)						if (_hx_tmp2) {
HXLINE(  38)							return null();
            						}
HXLINE(  39)						value = ((value * 10) + digit);
            					}
            				}
HXLINE(  41)				values[i] = value;
            			}
            		}
HXLINE(  43)		return  ::Dynamic(::hx::Anon_obj::Create(3)
            			->setFixed(0,HX_("patch",c8,06,57,bd),values->__get(2))
            			->setFixed(1,HX_("major",39,bd,1b,03),values->__get(0))
            			->setFixed(2,HX_("minor",35,7b,68,08),values->__get(1)));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayApiVersion_obj,parse,return )

::String G2EGameplayApiVersion_obj::normalize(::String version){
            	HX_STACKFRAME(&_hx_pos_124ad9f37fcaad96_50_normalize)
HXLINE(  51)		 ::Dynamic parsed = ::gge::script::api::G2EGameplayApiVersion_obj::parse(version);
HXLINE(  52)		if (::hx::IsNull( parsed )) {
HXLINE(  52)			return null();
            		}
            		else {
HXLINE(  52)			return ( (::String)((((((HX_("",00,00,00,00) + parsed->__Field(HX_("major",39,bd,1b,03),::hx::paccDynamic)) + HX_(".",2e,00,00,00)) + parsed->__Field(HX_("minor",35,7b,68,08),::hx::paccDynamic)) + HX_(".",2e,00,00,00)) + parsed->__Field(HX_("patch",c8,06,57,bd),::hx::paccDynamic))) );
            		}
HXDLIN(  52)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(G2EGameplayApiVersion_obj,normalize,return )

bool G2EGameplayApiVersion_obj::isCompatible(::String required,::String __o_hostVersion){
            		::String hostVersion = __o_hostVersion;
            		if (::hx::IsNull(__o_hostVersion)) hostVersion = HX_("1.0.0",b5,d1,2e,55);
            	HX_STACKFRAME(&_hx_pos_124ad9f37fcaad96_65_isCompatible)
HXLINE(  66)		 ::Dynamic req = ::gge::script::api::G2EGameplayApiVersion_obj::parse(required);
HXLINE(  67)		 ::Dynamic host = ::gge::script::api::G2EGameplayApiVersion_obj::parse(hostVersion);
HXLINE(  68)		bool _hx_tmp;
HXDLIN(  68)		if (::hx::IsNotNull( req )) {
HXLINE(  68)			_hx_tmp = ::hx::IsNull( host );
            		}
            		else {
HXLINE(  68)			_hx_tmp = true;
            		}
HXDLIN(  68)		if (_hx_tmp) {
HXLINE(  68)			return false;
            		}
HXLINE(  69)		if (::hx::IsNotEq( req->__Field(HX_("major",39,bd,1b,03),::hx::paccDynamic),host->__Field(HX_("major",39,bd,1b,03),::hx::paccDynamic) )) {
HXLINE(  69)			return false;
            		}
HXLINE(  70)		if (::hx::IsNotEq( host->__Field(HX_("minor",35,7b,68,08),::hx::paccDynamic),req->__Field(HX_("minor",35,7b,68,08),::hx::paccDynamic) )) {
HXLINE(  70)			return ::hx::IsGreater( host->__Field(HX_("minor",35,7b,68,08),::hx::paccDynamic),req->__Field(HX_("minor",35,7b,68,08),::hx::paccDynamic) );
            		}
HXLINE(  71)		return ::hx::IsGreaterEq( host->__Field(HX_("patch",c8,06,57,bd),::hx::paccDynamic),req->__Field(HX_("patch",c8,06,57,bd),::hx::paccDynamic) );
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(G2EGameplayApiVersion_obj,isCompatible,return )


G2EGameplayApiVersion_obj::G2EGameplayApiVersion_obj()
{
}

bool G2EGameplayApiVersion_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"parse") ) { outValue = parse_dyn(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"normalize") ) { outValue = normalize_dyn(); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"isCompatible") ) { outValue = isCompatible_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *G2EGameplayApiVersion_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *G2EGameplayApiVersion_obj_sStaticStorageInfo = 0;
#endif

::hx::Class G2EGameplayApiVersion_obj::__mClass;

static ::String G2EGameplayApiVersion_obj_sStaticFields[] = {
	HX_("parse",33,90,55,bd),
	HX_("normalize",8d,37,a1,ab),
	HX_("isCompatible",de,03,42,0a),
	::String(null())
};

void G2EGameplayApiVersion_obj::__register()
{
	G2EGameplayApiVersion_obj _hx_dummy;
	G2EGameplayApiVersion_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.script.api.G2EGameplayApiVersion",f0,e3,d8,d3);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &G2EGameplayApiVersion_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(G2EGameplayApiVersion_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< G2EGameplayApiVersion_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = G2EGameplayApiVersion_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = G2EGameplayApiVersion_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace script
} // end namespace api
