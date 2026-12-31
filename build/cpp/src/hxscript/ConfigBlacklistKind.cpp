// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_hxscript_ConfigBlacklistKind
#include <hxscript/ConfigBlacklistKind.h>
#endif
namespace hxscript{

::hxscript::ConfigBlacklistKind ConfigBlacklistKind_obj::ByModule;

::hxscript::ConfigBlacklistKind ConfigBlacklistKind_obj::ByPackage(bool recursive)
{
	return ::hx::CreateEnum< ConfigBlacklistKind_obj >(HX_("ByPackage",4f,56,17,7a),0,1)->_hx_init(0,recursive);
}

::hxscript::ConfigBlacklistKind ConfigBlacklistKind_obj::ByType;

bool ConfigBlacklistKind_obj::__GetStatic(const ::String &inName, ::Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	if (inName==HX_("ByModule",03,36,0e,5c)) { outValue = ConfigBlacklistKind_obj::ByModule; return true; }
	if (inName==HX_("ByPackage",4f,56,17,7a)) { outValue = ConfigBlacklistKind_obj::ByPackage_dyn(); return true; }
	if (inName==HX_("ByType",51,20,ec,46)) { outValue = ConfigBlacklistKind_obj::ByType; return true; }
	return super::__GetStatic(inName, outValue, inCallProp);
}

HX_DEFINE_CREATE_ENUM(ConfigBlacklistKind_obj)

int ConfigBlacklistKind_obj::__FindIndex(::String inName)
{
	if (inName==HX_("ByModule",03,36,0e,5c)) return 1;
	if (inName==HX_("ByPackage",4f,56,17,7a)) return 0;
	if (inName==HX_("ByType",51,20,ec,46)) return 2;
	return super::__FindIndex(inName);
}

STATIC_HX_DEFINE_DYNAMIC_FUNC1(ConfigBlacklistKind_obj,ByPackage,return)

int ConfigBlacklistKind_obj::__FindArgCount(::String inName)
{
	if (inName==HX_("ByModule",03,36,0e,5c)) return 0;
	if (inName==HX_("ByPackage",4f,56,17,7a)) return 1;
	if (inName==HX_("ByType",51,20,ec,46)) return 0;
	return super::__FindArgCount(inName);
}

::hx::Val ConfigBlacklistKind_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	if (inName==HX_("ByModule",03,36,0e,5c)) return ByModule;
	if (inName==HX_("ByPackage",4f,56,17,7a)) return ByPackage_dyn();
	if (inName==HX_("ByType",51,20,ec,46)) return ByType;
	return super::__Field(inName,inCallProp);
}

static ::String ConfigBlacklistKind_obj_sStaticFields[] = {
	HX_("ByPackage",4f,56,17,7a),
	HX_("ByModule",03,36,0e,5c),
	HX_("ByType",51,20,ec,46),
	::String(null())
};

::hx::Class ConfigBlacklistKind_obj::__mClass;

Dynamic __Create_ConfigBlacklistKind_obj() { return new ConfigBlacklistKind_obj; }

void ConfigBlacklistKind_obj::__register()
{

::hx::Static(__mClass) = ::hx::_hx_RegisterClass(HX_("hxscript.ConfigBlacklistKind",7c,f6,21,f1), ::hx::TCanCast< ConfigBlacklistKind_obj >,ConfigBlacklistKind_obj_sStaticFields,0,
	&__Create_ConfigBlacklistKind_obj, &__Create,
	&super::__SGetClass(), &CreateConfigBlacklistKind_obj, 0
#ifdef HXCPP_VISIT_ALLOCS
    , 0
#endif
#ifdef HXCPP_SCRIPTABLE
    , 0
#endif
);
	__mClass->mGetStaticField = &ConfigBlacklistKind_obj::__GetStatic;
}

void ConfigBlacklistKind_obj::__boot()
{
ByModule = ::hx::CreateConstEnum< ConfigBlacklistKind_obj >(HX_("ByModule",03,36,0e,5c),1);
ByType = ::hx::CreateConstEnum< ConfigBlacklistKind_obj >(HX_("ByType",51,20,ec,46),2);
}


} // end namespace hxscript
