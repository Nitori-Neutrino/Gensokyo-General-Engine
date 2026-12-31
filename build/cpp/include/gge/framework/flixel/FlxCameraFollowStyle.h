// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_FlxCameraFollowStyle
#define INCLUDED_gge_framework_flixel_FlxCameraFollowStyle

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,framework,flixel,FlxCameraFollowStyle)
namespace gge{
namespace framework{
namespace flixel{


class FlxCameraFollowStyle_obj : public ::hx::EnumBase_obj
{
	typedef ::hx::EnumBase_obj super;
		typedef FlxCameraFollowStyle_obj OBJ_;

	public:
		FlxCameraFollowStyle_obj() {};
		HX_DO_ENUM_RTTI;
		static void __boot();
		static void __register();
		static bool __GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::String GetEnumName( ) const { return HX_("gge.framework.flixel.FlxCameraFollowStyle",22,d3,e9,4c); }
		::String __ToString() const { return HX_("FlxCameraFollowStyle.",65,a9,b1,ad) + _hx_tag; }

		static ::gge::framework::flixel::FlxCameraFollowStyle LOCKON;
		static inline ::gge::framework::flixel::FlxCameraFollowStyle LOCKON_dyn() { return LOCKON; }
		static ::gge::framework::flixel::FlxCameraFollowStyle NO_DEAD_ZONE;
		static inline ::gge::framework::flixel::FlxCameraFollowStyle NO_DEAD_ZONE_dyn() { return NO_DEAD_ZONE; }
		static ::gge::framework::flixel::FlxCameraFollowStyle PLATFORMER;
		static inline ::gge::framework::flixel::FlxCameraFollowStyle PLATFORMER_dyn() { return PLATFORMER; }
		static ::gge::framework::flixel::FlxCameraFollowStyle SCREEN_BY_SCREEN;
		static inline ::gge::framework::flixel::FlxCameraFollowStyle SCREEN_BY_SCREEN_dyn() { return SCREEN_BY_SCREEN; }
		static ::gge::framework::flixel::FlxCameraFollowStyle TOPDOWN;
		static inline ::gge::framework::flixel::FlxCameraFollowStyle TOPDOWN_dyn() { return TOPDOWN; }
		static ::gge::framework::flixel::FlxCameraFollowStyle TOPDOWN_TIGHT;
		static inline ::gge::framework::flixel::FlxCameraFollowStyle TOPDOWN_TIGHT_dyn() { return TOPDOWN_TIGHT; }
};

} // end namespace gge
} // end namespace framework
} // end namespace flixel

#endif /* INCLUDED_gge_framework_flixel_FlxCameraFollowStyle */ 
