// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_framework_flixel_animation_FlxFrameAngle
#include <gge/framework/flixel/animation/FlxFrameAngle.h>
#endif
namespace gge{
namespace framework{
namespace flixel{
namespace animation{

::gge::framework::flixel::animation::FlxFrameAngle FlxFrameAngle_obj::ANGLE_0;

::gge::framework::flixel::animation::FlxFrameAngle FlxFrameAngle_obj::ANGLE_180;

::gge::framework::flixel::animation::FlxFrameAngle FlxFrameAngle_obj::ANGLE_270;

::gge::framework::flixel::animation::FlxFrameAngle FlxFrameAngle_obj::ANGLE_90;

::gge::framework::flixel::animation::FlxFrameAngle FlxFrameAngle_obj::ANGLE_NEGATE;

bool FlxFrameAngle_obj::__GetStatic(const ::String &inName, ::Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	if (inName==HX_("ANGLE_0",64,61,ad,d2)) { outValue = FlxFrameAngle_obj::ANGLE_0; return true; }
	if (inName==HX_("ANGLE_180",9d,75,d4,e1)) { outValue = FlxFrameAngle_obj::ANGLE_180; return true; }
	if (inName==HX_("ANGLE_270",ff,36,d5,e1)) { outValue = FlxFrameAngle_obj::ANGLE_270; return true; }
	if (inName==HX_("ANGLE_90",23,de,07,85)) { outValue = FlxFrameAngle_obj::ANGLE_90; return true; }
	if (inName==HX_("ANGLE_NEGATE",0e,b0,5d,dc)) { outValue = FlxFrameAngle_obj::ANGLE_NEGATE; return true; }
	return super::__GetStatic(inName, outValue, inCallProp);
}

HX_DEFINE_CREATE_ENUM(FlxFrameAngle_obj)

int FlxFrameAngle_obj::__FindIndex(::String inName)
{
	if (inName==HX_("ANGLE_0",64,61,ad,d2)) return 0;
	if (inName==HX_("ANGLE_180",9d,75,d4,e1)) return 2;
	if (inName==HX_("ANGLE_270",ff,36,d5,e1)) return 3;
	if (inName==HX_("ANGLE_90",23,de,07,85)) return 1;
	if (inName==HX_("ANGLE_NEGATE",0e,b0,5d,dc)) return 4;
	return super::__FindIndex(inName);
}

int FlxFrameAngle_obj::__FindArgCount(::String inName)
{
	if (inName==HX_("ANGLE_0",64,61,ad,d2)) return 0;
	if (inName==HX_("ANGLE_180",9d,75,d4,e1)) return 0;
	if (inName==HX_("ANGLE_270",ff,36,d5,e1)) return 0;
	if (inName==HX_("ANGLE_90",23,de,07,85)) return 0;
	if (inName==HX_("ANGLE_NEGATE",0e,b0,5d,dc)) return 0;
	return super::__FindArgCount(inName);
}

::hx::Val FlxFrameAngle_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	if (inName==HX_("ANGLE_0",64,61,ad,d2)) return ANGLE_0;
	if (inName==HX_("ANGLE_180",9d,75,d4,e1)) return ANGLE_180;
	if (inName==HX_("ANGLE_270",ff,36,d5,e1)) return ANGLE_270;
	if (inName==HX_("ANGLE_90",23,de,07,85)) return ANGLE_90;
	if (inName==HX_("ANGLE_NEGATE",0e,b0,5d,dc)) return ANGLE_NEGATE;
	return super::__Field(inName,inCallProp);
}

static ::String FlxFrameAngle_obj_sStaticFields[] = {
	HX_("ANGLE_0",64,61,ad,d2),
	HX_("ANGLE_90",23,de,07,85),
	HX_("ANGLE_180",9d,75,d4,e1),
	HX_("ANGLE_270",ff,36,d5,e1),
	HX_("ANGLE_NEGATE",0e,b0,5d,dc),
	::String(null())
};

::hx::Class FlxFrameAngle_obj::__mClass;

Dynamic __Create_FlxFrameAngle_obj() { return new FlxFrameAngle_obj; }

void FlxFrameAngle_obj::__register()
{

::hx::Static(__mClass) = ::hx::_hx_RegisterClass(HX_("gge.framework.flixel.animation.FlxFrameAngle",95,a5,aa,28), ::hx::TCanCast< FlxFrameAngle_obj >,FlxFrameAngle_obj_sStaticFields,0,
	&__Create_FlxFrameAngle_obj, &__Create,
	&super::__SGetClass(), &CreateFlxFrameAngle_obj, 0
#ifdef HXCPP_VISIT_ALLOCS
    , 0
#endif
#ifdef HXCPP_SCRIPTABLE
    , 0
#endif
);
	__mClass->mGetStaticField = &FlxFrameAngle_obj::__GetStatic;
}

void FlxFrameAngle_obj::__boot()
{
ANGLE_0 = ::hx::CreateConstEnum< FlxFrameAngle_obj >(HX_("ANGLE_0",64,61,ad,d2),0);
ANGLE_180 = ::hx::CreateConstEnum< FlxFrameAngle_obj >(HX_("ANGLE_180",9d,75,d4,e1),2);
ANGLE_270 = ::hx::CreateConstEnum< FlxFrameAngle_obj >(HX_("ANGLE_270",ff,36,d5,e1),3);
ANGLE_90 = ::hx::CreateConstEnum< FlxFrameAngle_obj >(HX_("ANGLE_90",23,de,07,85),1);
ANGLE_NEGATE = ::hx::CreateConstEnum< FlxFrameAngle_obj >(HX_("ANGLE_NEGATE",0e,b0,5d,dc),4);
}


} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace animation
