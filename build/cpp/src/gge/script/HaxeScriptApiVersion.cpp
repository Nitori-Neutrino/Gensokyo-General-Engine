// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_script_HaxeScriptApiVersion
#include <gge/script/HaxeScriptApiVersion.h>
#endif
#ifndef INCLUDED_gge_script_api_G2EGameplayApiVersion
#include <gge/script/api/G2EGameplayApiVersion.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_5d7e787728a66036_47_normalize,"gge.script.HaxeScriptApiVersion","normalize",0xc300ac68,"gge.script.HaxeScriptApiVersion.normalize","gge/script/HaxeScriptHost.hx",47,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_5d7e787728a66036_55_isCompatible,"gge.script.HaxeScriptApiVersion","isCompatible",0xd5c4c9e3,"gge.script.HaxeScriptApiVersion.isCompatible","gge/script/HaxeScriptHost.hx",55,0x6140516b)
namespace gge{
namespace script{

void HaxeScriptApiVersion_obj::__construct() { }

Dynamic HaxeScriptApiVersion_obj::__CreateEmpty() { return new HaxeScriptApiVersion_obj; }

void *HaxeScriptApiVersion_obj::_hx_vtable = 0;

Dynamic HaxeScriptApiVersion_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< HaxeScriptApiVersion_obj > _hx_result = new HaxeScriptApiVersion_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool HaxeScriptApiVersion_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x732b03ff;
}

::String HaxeScriptApiVersion_obj::normalize(::String version){
            	HX_STACKFRAME(&_hx_pos_5d7e787728a66036_47_normalize)
HXDLIN(  47)		return ::gge::script::api::G2EGameplayApiVersion_obj::normalize(version);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptApiVersion_obj,normalize,return )

bool HaxeScriptApiVersion_obj::isCompatible(::String required,::String __o_hostVersion){
            		::String hostVersion = __o_hostVersion;
            		if (::hx::IsNull(__o_hostVersion)) hostVersion = HX_("1.0.0",b5,d1,2e,55);
            	HX_STACKFRAME(&_hx_pos_5d7e787728a66036_55_isCompatible)
HXDLIN(  55)		return ::gge::script::api::G2EGameplayApiVersion_obj::isCompatible(required,hostVersion);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(HaxeScriptApiVersion_obj,isCompatible,return )


HaxeScriptApiVersion_obj::HaxeScriptApiVersion_obj()
{
}

bool HaxeScriptApiVersion_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"normalize") ) { outValue = normalize_dyn(); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"isCompatible") ) { outValue = isCompatible_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *HaxeScriptApiVersion_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *HaxeScriptApiVersion_obj_sStaticStorageInfo = 0;
#endif

::hx::Class HaxeScriptApiVersion_obj::__mClass;

static ::String HaxeScriptApiVersion_obj_sStaticFields[] = {
	HX_("normalize",8d,37,a1,ab),
	HX_("isCompatible",de,03,42,0a),
	::String(null())
};

void HaxeScriptApiVersion_obj::__register()
{
	HaxeScriptApiVersion_obj _hx_dummy;
	HaxeScriptApiVersion_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.script.HaxeScriptApiVersion",89,45,8e,a2);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &HaxeScriptApiVersion_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(HaxeScriptApiVersion_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< HaxeScriptApiVersion_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = HaxeScriptApiVersion_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = HaxeScriptApiVersion_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace script
