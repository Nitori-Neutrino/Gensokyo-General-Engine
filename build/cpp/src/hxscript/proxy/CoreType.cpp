// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_hxscript_proxy_CoreType
#include <hxscript/proxy/CoreType.h>
#endif
namespace hxscript{
namespace proxy{

::hxscript::proxy::CoreType CoreType_obj::CTBool;

::hxscript::proxy::CoreType CoreType_obj::CTFloat;

::hxscript::proxy::CoreType CoreType_obj::CTInt;

bool CoreType_obj::__GetStatic(const ::String &inName, ::Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	if (inName==HX_("CTBool",7b,97,86,53)) { outValue = CoreType_obj::CTBool; return true; }
	if (inName==HX_("CTFloat",2b,99,dc,0d)) { outValue = CoreType_obj::CTFloat; return true; }
	if (inName==HX_("CTInt",be,8e,96,cb)) { outValue = CoreType_obj::CTInt; return true; }
	return super::__GetStatic(inName, outValue, inCallProp);
}

HX_DEFINE_CREATE_ENUM(CoreType_obj)

int CoreType_obj::__FindIndex(::String inName)
{
	if (inName==HX_("CTBool",7b,97,86,53)) return 2;
	if (inName==HX_("CTFloat",2b,99,dc,0d)) return 1;
	if (inName==HX_("CTInt",be,8e,96,cb)) return 0;
	return super::__FindIndex(inName);
}

int CoreType_obj::__FindArgCount(::String inName)
{
	if (inName==HX_("CTBool",7b,97,86,53)) return 0;
	if (inName==HX_("CTFloat",2b,99,dc,0d)) return 0;
	if (inName==HX_("CTInt",be,8e,96,cb)) return 0;
	return super::__FindArgCount(inName);
}

::hx::Val CoreType_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	if (inName==HX_("CTBool",7b,97,86,53)) return CTBool;
	if (inName==HX_("CTFloat",2b,99,dc,0d)) return CTFloat;
	if (inName==HX_("CTInt",be,8e,96,cb)) return CTInt;
	return super::__Field(inName,inCallProp);
}

static ::String CoreType_obj_sStaticFields[] = {
	HX_("CTInt",be,8e,96,cb),
	HX_("CTFloat",2b,99,dc,0d),
	HX_("CTBool",7b,97,86,53),
	::String(null())
};

::hx::Class CoreType_obj::__mClass;

Dynamic __Create_CoreType_obj() { return new CoreType_obj; }

void CoreType_obj::__register()
{

::hx::Static(__mClass) = ::hx::_hx_RegisterClass(HX_("hxscript.proxy.CoreType",cc,3b,33,03), ::hx::TCanCast< CoreType_obj >,CoreType_obj_sStaticFields,0,
	&__Create_CoreType_obj, &__Create,
	&super::__SGetClass(), &CreateCoreType_obj, 0
#ifdef HXCPP_VISIT_ALLOCS
    , 0
#endif
#ifdef HXCPP_SCRIPTABLE
    , 0
#endif
);
	__mClass->mGetStaticField = &CoreType_obj::__GetStatic;
}

void CoreType_obj::__boot()
{
CTBool = ::hx::CreateConstEnum< CoreType_obj >(HX_("CTBool",7b,97,86,53),2);
CTFloat = ::hx::CreateConstEnum< CoreType_obj >(HX_("CTFloat",2b,99,dc,0d),1);
CTInt = ::hx::CreateConstEnum< CoreType_obj >(HX_("CTInt",be,8e,96,cb),0);
}


} // end namespace hxscript
} // end namespace proxy
