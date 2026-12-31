// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_hxscript_types_Defer
#include <hxscript/types/Defer.h>
#endif
namespace hxscript{
namespace types{

::hxscript::types::Defer Defer_obj::DDefer;

bool Defer_obj::__GetStatic(const ::String &inName, ::Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	if (inName==HX_("DDefer",8e,46,94,9a)) { outValue = Defer_obj::DDefer; return true; }
	return super::__GetStatic(inName, outValue, inCallProp);
}

HX_DEFINE_CREATE_ENUM(Defer_obj)

int Defer_obj::__FindIndex(::String inName)
{
	if (inName==HX_("DDefer",8e,46,94,9a)) return 0;
	return super::__FindIndex(inName);
}

int Defer_obj::__FindArgCount(::String inName)
{
	if (inName==HX_("DDefer",8e,46,94,9a)) return 0;
	return super::__FindArgCount(inName);
}

::hx::Val Defer_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	if (inName==HX_("DDefer",8e,46,94,9a)) return DDefer;
	return super::__Field(inName,inCallProp);
}

static ::String Defer_obj_sStaticFields[] = {
	HX_("DDefer",8e,46,94,9a),
	::String(null())
};

::hx::Class Defer_obj::__mClass;

Dynamic __Create_Defer_obj() { return new Defer_obj; }

void Defer_obj::__register()
{

::hx::Static(__mClass) = ::hx::_hx_RegisterClass(HX_("hxscript.types.Defer",ca,ab,ab,e3), ::hx::TCanCast< Defer_obj >,Defer_obj_sStaticFields,0,
	&__Create_Defer_obj, &__Create,
	&super::__SGetClass(), &CreateDefer_obj, 0
#ifdef HXCPP_VISIT_ALLOCS
    , 0
#endif
#ifdef HXCPP_SCRIPTABLE
    , 0
#endif
);
	__mClass->mGetStaticField = &Defer_obj::__GetStatic;
}

void Defer_obj::__boot()
{
DDefer = ::hx::CreateConstEnum< Defer_obj >(HX_("DDefer",8e,46,94,9a),0);
}


} // end namespace hxscript
} // end namespace types
