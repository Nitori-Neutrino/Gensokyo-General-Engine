// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_soku_object_GearPosition
#include <soku/object/GearPosition.h>
#endif
namespace soku{
namespace object{

::soku::object::GearPosition GearPosition_obj::LOWER;

::soku::object::GearPosition GearPosition_obj::UPPER;

bool GearPosition_obj::__GetStatic(const ::String &inName, ::Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	if (inName==HX_("LOWER",e1,31,ee,f6)) { outValue = GearPosition_obj::LOWER; return true; }
	if (inName==HX_("UPPER",42,51,2d,26)) { outValue = GearPosition_obj::UPPER; return true; }
	return super::__GetStatic(inName, outValue, inCallProp);
}

HX_DEFINE_CREATE_ENUM(GearPosition_obj)

int GearPosition_obj::__FindIndex(::String inName)
{
	if (inName==HX_("LOWER",e1,31,ee,f6)) return 1;
	if (inName==HX_("UPPER",42,51,2d,26)) return 0;
	return super::__FindIndex(inName);
}

int GearPosition_obj::__FindArgCount(::String inName)
{
	if (inName==HX_("LOWER",e1,31,ee,f6)) return 0;
	if (inName==HX_("UPPER",42,51,2d,26)) return 0;
	return super::__FindArgCount(inName);
}

::hx::Val GearPosition_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	if (inName==HX_("LOWER",e1,31,ee,f6)) return LOWER;
	if (inName==HX_("UPPER",42,51,2d,26)) return UPPER;
	return super::__Field(inName,inCallProp);
}

static ::String GearPosition_obj_sStaticFields[] = {
	HX_("UPPER",42,51,2d,26),
	HX_("LOWER",e1,31,ee,f6),
	::String(null())
};

::hx::Class GearPosition_obj::__mClass;

Dynamic __Create_GearPosition_obj() { return new GearPosition_obj; }

void GearPosition_obj::__register()
{

::hx::Static(__mClass) = ::hx::_hx_RegisterClass(HX_("soku.object.GearPosition",5f,02,10,86), ::hx::TCanCast< GearPosition_obj >,GearPosition_obj_sStaticFields,0,
	&__Create_GearPosition_obj, &__Create,
	&super::__SGetClass(), &CreateGearPosition_obj, 0
#ifdef HXCPP_VISIT_ALLOCS
    , 0
#endif
#ifdef HXCPP_SCRIPTABLE
    , 0
#endif
);
	__mClass->mGetStaticField = &GearPosition_obj::__GetStatic;
}

void GearPosition_obj::__boot()
{
LOWER = ::hx::CreateConstEnum< GearPosition_obj >(HX_("LOWER",e1,31,ee,f6),1);
UPPER = ::hx::CreateConstEnum< GearPosition_obj >(HX_("UPPER",42,51,2d,26),0);
}


} // end namespace soku
} // end namespace object
