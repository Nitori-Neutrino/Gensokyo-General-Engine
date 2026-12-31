// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_util_FlxSaveStatus
#define INCLUDED_gge_framework_flixel_util_FlxSaveStatus

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS4(gge,framework,flixel,util,FlxSaveStatus)
namespace gge{
namespace framework{
namespace flixel{
namespace util{


class FlxSaveStatus_obj : public ::hx::EnumBase_obj
{
	typedef ::hx::EnumBase_obj super;
		typedef FlxSaveStatus_obj OBJ_;

	public:
		FlxSaveStatus_obj() {};
		HX_DO_ENUM_RTTI;
		static void __boot();
		static void __register();
		static bool __GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::String GetEnumName( ) const { return HX_("gge.framework.flixel.util.FlxSaveStatus",0e,c8,72,0e); }
		::String __ToString() const { return HX_("FlxSaveStatus.",cd,4b,96,ee) + _hx_tag; }

		static ::gge::framework::flixel::util::FlxSaveStatus BOUND;
		static inline ::gge::framework::flixel::util::FlxSaveStatus BOUND_dyn() { return BOUND; }
		static ::gge::framework::flixel::util::FlxSaveStatus EMPTY;
		static inline ::gge::framework::flixel::util::FlxSaveStatus EMPTY_dyn() { return EMPTY; }
		static ::gge::framework::flixel::util::FlxSaveStatus LOAD_ERROR;
		static inline ::gge::framework::flixel::util::FlxSaveStatus LOAD_ERROR_dyn() { return LOAD_ERROR; }
		static ::gge::framework::flixel::util::FlxSaveStatus SAVE_ERROR;
		static inline ::gge::framework::flixel::util::FlxSaveStatus SAVE_ERROR_dyn() { return SAVE_ERROR; }
};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util

#endif /* INCLUDED_gge_framework_flixel_util_FlxSaveStatus */ 
