// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_syntax_FieldKind
#define INCLUDED_hxscript_syntax_FieldKind

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(hxscript,syntax,FieldKind)
namespace hxscript{
namespace syntax{


class FieldKind_obj : public ::hx::EnumBase_obj
{
	typedef ::hx::EnumBase_obj super;
		typedef FieldKind_obj OBJ_;

	public:
		FieldKind_obj() {};
		HX_DO_ENUM_RTTI;
		static void __boot();
		static void __register();
		static bool __GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::String GetEnumName( ) const { return HX_("hxscript.syntax.FieldKind",f6,65,97,1f); }
		::String __ToString() const { return HX_("FieldKind.",60,c5,ce,a5) + _hx_tag; }

		static ::hxscript::syntax::FieldKind KFunction( ::Dynamic f);
		static ::Dynamic KFunction_dyn();
		static ::hxscript::syntax::FieldKind KVar( ::Dynamic v);
		static ::Dynamic KVar_dyn();
};

} // end namespace hxscript
} // end namespace syntax

#endif /* INCLUDED_hxscript_syntax_FieldKind */ 
