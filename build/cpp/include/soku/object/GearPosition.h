// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_soku_object_GearPosition
#define INCLUDED_soku_object_GearPosition

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(soku,object,GearPosition)
namespace soku{
namespace object{


class GearPosition_obj : public ::hx::EnumBase_obj
{
	typedef ::hx::EnumBase_obj super;
		typedef GearPosition_obj OBJ_;

	public:
		GearPosition_obj() {};
		HX_DO_ENUM_RTTI;
		static void __boot();
		static void __register();
		static bool __GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::String GetEnumName( ) const { return HX_("soku.object.GearPosition",5f,02,10,86); }
		::String __ToString() const { return HX_("GearPosition.",b6,e6,7d,30) + _hx_tag; }

		static ::soku::object::GearPosition LOWER;
		static inline ::soku::object::GearPosition LOWER_dyn() { return LOWER; }
		static ::soku::object::GearPosition UPPER;
		static inline ::soku::object::GearPosition UPPER_dyn() { return UPPER; }
};

} // end namespace soku
} // end namespace object

#endif /* INCLUDED_soku_object_GearPosition */ 
