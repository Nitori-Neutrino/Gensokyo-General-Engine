// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_syntax_ImportMode
#define INCLUDED_hxscript_syntax_ImportMode

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(hxscript,syntax,ImportMode)
namespace hxscript{
namespace syntax{


class ImportMode_obj : public ::hx::EnumBase_obj
{
	typedef ::hx::EnumBase_obj super;
		typedef ImportMode_obj OBJ_;

	public:
		ImportMode_obj() {};
		HX_DO_ENUM_RTTI;
		static void __boot();
		static void __register();
		static bool __GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::String GetEnumName( ) const { return HX_("hxscript.syntax.ImportMode",a0,c7,5d,25); }
		::String __ToString() const { return HX_("ImportMode.",a6,5b,19,3b) + _hx_tag; }

		static ::hxscript::syntax::ImportMode IAll;
		static inline ::hxscript::syntax::ImportMode IAll_dyn() { return IAll; }
		static ::hxscript::syntax::ImportMode IAsName(::String alias);
		static ::Dynamic IAsName_dyn();
		static ::hxscript::syntax::ImportMode INormal;
		static inline ::hxscript::syntax::ImportMode INormal_dyn() { return INormal; }
};

} // end namespace hxscript
} // end namespace syntax

#endif /* INCLUDED_hxscript_syntax_ImportMode */ 
