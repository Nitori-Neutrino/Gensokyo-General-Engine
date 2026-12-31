// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_animation_FlxFrameAngle
#define INCLUDED_gge_framework_flixel_animation_FlxFrameAngle

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS4(gge,framework,flixel,animation,FlxFrameAngle)
namespace gge{
namespace framework{
namespace flixel{
namespace animation{


class FlxFrameAngle_obj : public ::hx::EnumBase_obj
{
	typedef ::hx::EnumBase_obj super;
		typedef FlxFrameAngle_obj OBJ_;

	public:
		FlxFrameAngle_obj() {};
		HX_DO_ENUM_RTTI;
		static void __boot();
		static void __register();
		static bool __GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::String GetEnumName( ) const { return HX_("gge.framework.flixel.animation.FlxFrameAngle",95,a5,aa,28); }
		::String __ToString() const { return HX_("FlxFrameAngle.",d6,99,e8,9f) + _hx_tag; }

		static ::gge::framework::flixel::animation::FlxFrameAngle ANGLE_0;
		static inline ::gge::framework::flixel::animation::FlxFrameAngle ANGLE_0_dyn() { return ANGLE_0; }
		static ::gge::framework::flixel::animation::FlxFrameAngle ANGLE_180;
		static inline ::gge::framework::flixel::animation::FlxFrameAngle ANGLE_180_dyn() { return ANGLE_180; }
		static ::gge::framework::flixel::animation::FlxFrameAngle ANGLE_270;
		static inline ::gge::framework::flixel::animation::FlxFrameAngle ANGLE_270_dyn() { return ANGLE_270; }
		static ::gge::framework::flixel::animation::FlxFrameAngle ANGLE_90;
		static inline ::gge::framework::flixel::animation::FlxFrameAngle ANGLE_90_dyn() { return ANGLE_90; }
		static ::gge::framework::flixel::animation::FlxFrameAngle ANGLE_NEGATE;
		static inline ::gge::framework::flixel::animation::FlxFrameAngle ANGLE_NEGATE_dyn() { return ANGLE_NEGATE; }
};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace animation

#endif /* INCLUDED_gge_framework_flixel_animation_FlxFrameAngle */ 
