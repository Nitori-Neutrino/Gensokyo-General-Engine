// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_runtime_Reference
#define INCLUDED_hxscript_runtime_Reference

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)
HX_DECLARE_CLASS2(hxscript,runtime,Reference)
namespace hxscript{
namespace runtime{


class Reference_obj : public ::hx::EnumBase_obj
{
	typedef ::hx::EnumBase_obj super;
		typedef Reference_obj OBJ_;

	public:
		Reference_obj() {};
		HX_DO_ENUM_RTTI;
		static void __boot();
		static void __register();
		static bool __GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::String GetEnumName( ) const { return HX_("hxscript.runtime.Reference",82,48,eb,d3); }
		::String __ToString() const { return HX_("Reference.",23,ce,52,08) + _hx_tag; }

		static ::hxscript::runtime::Reference RAbstractEnumValue( ::Dynamic t,int i);
		static ::Dynamic RAbstractEnumValue_dyn();
		static ::hxscript::runtime::Reference REnumValue( ::Dynamic t,int i);
		static ::Dynamic REnumValue_dyn();
		static ::hxscript::runtime::Reference RProperty( ::Dynamic t,::String f);
		static ::Dynamic RProperty_dyn();
		static ::hxscript::runtime::Reference RSuper( ::haxe::ds::StringMap locals, ::Dynamic constructor, ::Dynamic rebuilt);
		static ::Dynamic RSuper_dyn();
};

} // end namespace hxscript
} // end namespace runtime

#endif /* INCLUDED_hxscript_runtime_Reference */ 
