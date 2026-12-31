// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_runtime_Resolve
#define INCLUDED_hxscript_runtime_Resolve

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(hxscript,runtime,Resolve)
HX_DECLARE_CLASS2(hxscript,syntax,Expr)
namespace hxscript{
namespace runtime{


class Resolve_obj : public ::hx::EnumBase_obj
{
	typedef ::hx::EnumBase_obj super;
		typedef Resolve_obj OBJ_;

	public:
		Resolve_obj() {};
		HX_DO_ENUM_RTTI;
		static void __boot();
		static void __register();
		static bool __GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::String GetEnumName( ) const { return HX_("hxscript.runtime.Resolve",e3,e7,ad,51); }
		::String __ToString() const { return HX_("Resolve.",e2,37,62,e6) + _hx_tag; }

		static ::hxscript::runtime::Resolve RExpr( ::hxscript::syntax::Expr e);
		static ::Dynamic RExpr_dyn();
		static ::hxscript::runtime::Resolve RMaybe(::String f);
		static ::Dynamic RMaybe_dyn();
		static ::hxscript::runtime::Resolve RNormal(::String f);
		static ::Dynamic RNormal_dyn();
};

} // end namespace hxscript
} // end namespace runtime

#endif /* INCLUDED_hxscript_runtime_Resolve */ 
