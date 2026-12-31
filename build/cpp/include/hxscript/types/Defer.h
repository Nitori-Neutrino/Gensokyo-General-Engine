// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_types_Defer
#define INCLUDED_hxscript_types_Defer

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(hxscript,types,Defer)
namespace hxscript{
namespace types{


class Defer_obj : public ::hx::EnumBase_obj
{
	typedef ::hx::EnumBase_obj super;
		typedef Defer_obj OBJ_;

	public:
		Defer_obj() {};
		HX_DO_ENUM_RTTI;
		static void __boot();
		static void __register();
		static bool __GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::String GetEnumName( ) const { return HX_("hxscript.types.Defer",ca,ab,ab,e3); }
		::String __ToString() const { return HX_("Defer.",9c,ea,75,9b) + _hx_tag; }

		static ::hxscript::types::Defer DDefer;
		static inline ::hxscript::types::Defer DDefer_dyn() { return DDefer; }
};

} // end namespace hxscript
} // end namespace types

#endif /* INCLUDED_hxscript_types_Defer */ 
