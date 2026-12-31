// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_script_HaxeScriptPermissions
#include <gge/script/HaxeScriptPermissions.h>
#endif
#ifndef INCLUDED_gge_script_api_G2EGameplayPermissions
#include <gge/script/api/G2EGameplayPermissions.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_908872ee5bb79385_71_defaults,"gge.script.HaxeScriptPermissions","defaults",0x65e9c167,"gge.script.HaxeScriptPermissions.defaults","gge/script/HaxeScriptHost.hx",71,0x6140516b)
HX_LOCAL_STACK_FRAME(_hx_pos_908872ee5bb79385_79_isValidName,"gge.script.HaxeScriptPermissions","isValidName",0x29667a68,"gge.script.HaxeScriptPermissions.isValidName","gge/script/HaxeScriptHost.hx",79,0x6140516b)
namespace gge{
namespace script{

void HaxeScriptPermissions_obj::__construct() { }

Dynamic HaxeScriptPermissions_obj::__CreateEmpty() { return new HaxeScriptPermissions_obj; }

void *HaxeScriptPermissions_obj::_hx_vtable = 0;

Dynamic HaxeScriptPermissions_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< HaxeScriptPermissions_obj > _hx_result = new HaxeScriptPermissions_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool HaxeScriptPermissions_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x3703c703;
}

::Array< ::String > HaxeScriptPermissions_obj::defaults(){
            	HX_STACKFRAME(&_hx_pos_908872ee5bb79385_71_defaults)
HXDLIN(  71)		return ::gge::script::api::G2EGameplayPermissions_obj::defaults();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptPermissions_obj,defaults,return )

bool HaxeScriptPermissions_obj::isValidName(::String name){
            	HX_STACKFRAME(&_hx_pos_908872ee5bb79385_79_isValidName)
HXDLIN(  79)		return ::gge::script::api::G2EGameplayPermissions_obj::isValidName(name);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptPermissions_obj,isValidName,return )


HaxeScriptPermissions_obj::HaxeScriptPermissions_obj()
{
}

bool HaxeScriptPermissions_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"defaults") ) { outValue = defaults_dyn(); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"isValidName") ) { outValue = isValidName_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *HaxeScriptPermissions_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *HaxeScriptPermissions_obj_sStaticStorageInfo = 0;
#endif

::hx::Class HaxeScriptPermissions_obj::__mClass;

static ::String HaxeScriptPermissions_obj_sStaticFields[] = {
	HX_("defaults",92,d0,99,af),
	HX_("isValidName",1d,f8,55,14),
	::String(null())
};

void HaxeScriptPermissions_obj::__register()
{
	HaxeScriptPermissions_obj _hx_dummy;
	HaxeScriptPermissions_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.script.HaxeScriptPermissions",39,de,79,7e);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &HaxeScriptPermissions_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(HaxeScriptPermissions_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< HaxeScriptPermissions_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = HaxeScriptPermissions_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = HaxeScriptPermissions_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace script
