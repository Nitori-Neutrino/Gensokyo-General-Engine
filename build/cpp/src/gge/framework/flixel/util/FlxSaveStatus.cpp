// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_framework_flixel_util_FlxSaveStatus
#include <gge/framework/flixel/util/FlxSaveStatus.h>
#endif
namespace gge{
namespace framework{
namespace flixel{
namespace util{

::gge::framework::flixel::util::FlxSaveStatus FlxSaveStatus_obj::BOUND;

::gge::framework::flixel::util::FlxSaveStatus FlxSaveStatus_obj::EMPTY;

::gge::framework::flixel::util::FlxSaveStatus FlxSaveStatus_obj::LOAD_ERROR;

::gge::framework::flixel::util::FlxSaveStatus FlxSaveStatus_obj::SAVE_ERROR;

bool FlxSaveStatus_obj::__GetStatic(const ::String &inName, ::Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	if (inName==HX_("BOUND",1e,e8,ea,34)) { outValue = FlxSaveStatus_obj::BOUND; return true; }
	if (inName==HX_("EMPTY",6d,72,c8,ed)) { outValue = FlxSaveStatus_obj::EMPTY; return true; }
	if (inName==HX_("LOAD_ERROR",8f,cd,1c,ad)) { outValue = FlxSaveStatus_obj::LOAD_ERROR; return true; }
	if (inName==HX_("SAVE_ERROR",e6,29,ab,40)) { outValue = FlxSaveStatus_obj::SAVE_ERROR; return true; }
	return super::__GetStatic(inName, outValue, inCallProp);
}

HX_DEFINE_CREATE_ENUM(FlxSaveStatus_obj)

int FlxSaveStatus_obj::__FindIndex(::String inName)
{
	if (inName==HX_("BOUND",1e,e8,ea,34)) return 1;
	if (inName==HX_("EMPTY",6d,72,c8,ed)) return 0;
	if (inName==HX_("LOAD_ERROR",8f,cd,1c,ad)) return 2;
	if (inName==HX_("SAVE_ERROR",e6,29,ab,40)) return 3;
	return super::__FindIndex(inName);
}

int FlxSaveStatus_obj::__FindArgCount(::String inName)
{
	if (inName==HX_("BOUND",1e,e8,ea,34)) return 0;
	if (inName==HX_("EMPTY",6d,72,c8,ed)) return 0;
	if (inName==HX_("LOAD_ERROR",8f,cd,1c,ad)) return 0;
	if (inName==HX_("SAVE_ERROR",e6,29,ab,40)) return 0;
	return super::__FindArgCount(inName);
}

::hx::Val FlxSaveStatus_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	if (inName==HX_("BOUND",1e,e8,ea,34)) return BOUND;
	if (inName==HX_("EMPTY",6d,72,c8,ed)) return EMPTY;
	if (inName==HX_("LOAD_ERROR",8f,cd,1c,ad)) return LOAD_ERROR;
	if (inName==HX_("SAVE_ERROR",e6,29,ab,40)) return SAVE_ERROR;
	return super::__Field(inName,inCallProp);
}

static ::String FlxSaveStatus_obj_sStaticFields[] = {
	HX_("EMPTY",6d,72,c8,ed),
	HX_("BOUND",1e,e8,ea,34),
	HX_("LOAD_ERROR",8f,cd,1c,ad),
	HX_("SAVE_ERROR",e6,29,ab,40),
	::String(null())
};

::hx::Class FlxSaveStatus_obj::__mClass;

Dynamic __Create_FlxSaveStatus_obj() { return new FlxSaveStatus_obj; }

void FlxSaveStatus_obj::__register()
{

::hx::Static(__mClass) = ::hx::_hx_RegisterClass(HX_("gge.framework.flixel.util.FlxSaveStatus",0e,c8,72,0e), ::hx::TCanCast< FlxSaveStatus_obj >,FlxSaveStatus_obj_sStaticFields,0,
	&__Create_FlxSaveStatus_obj, &__Create,
	&super::__SGetClass(), &CreateFlxSaveStatus_obj, 0
#ifdef HXCPP_VISIT_ALLOCS
    , 0
#endif
#ifdef HXCPP_SCRIPTABLE
    , 0
#endif
);
	__mClass->mGetStaticField = &FlxSaveStatus_obj::__GetStatic;
}

void FlxSaveStatus_obj::__boot()
{
BOUND = ::hx::CreateConstEnum< FlxSaveStatus_obj >(HX_("BOUND",1e,e8,ea,34),1);
EMPTY = ::hx::CreateConstEnum< FlxSaveStatus_obj >(HX_("EMPTY",6d,72,c8,ed),0);
LOAD_ERROR = ::hx::CreateConstEnum< FlxSaveStatus_obj >(HX_("LOAD_ERROR",8f,cd,1c,ad),2);
SAVE_ERROR = ::hx::CreateConstEnum< FlxSaveStatus_obj >(HX_("SAVE_ERROR",e6,29,ab,40),3);
}


} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util
