// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_syntax_FieldAccess
#define INCLUDED_hxscript_syntax_FieldAccess

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(hxscript,syntax,FieldAccess)
namespace hxscript{
namespace syntax{


class FieldAccess_obj : public ::hx::EnumBase_obj
{
	typedef ::hx::EnumBase_obj super;
		typedef FieldAccess_obj OBJ_;

	public:
		FieldAccess_obj() {};
		HX_DO_ENUM_RTTI;
		static void __boot();
		static void __register();
		static bool __GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::String GetEnumName( ) const { return HX_("hxscript.syntax.FieldAccess",c6,06,78,45); }
		::String __ToString() const { return HX_("FieldAccess.",90,a4,8d,70) + _hx_tag; }

		static ::hxscript::syntax::FieldAccess AAbstract;
		static inline ::hxscript::syntax::FieldAccess AAbstract_dyn() { return AAbstract; }
		static ::hxscript::syntax::FieldAccess ADynamic;
		static inline ::hxscript::syntax::FieldAccess ADynamic_dyn() { return ADynamic; }
		static ::hxscript::syntax::FieldAccess AExtern;
		static inline ::hxscript::syntax::FieldAccess AExtern_dyn() { return AExtern; }
		static ::hxscript::syntax::FieldAccess AInline;
		static inline ::hxscript::syntax::FieldAccess AInline_dyn() { return AInline; }
		static ::hxscript::syntax::FieldAccess AMacro;
		static inline ::hxscript::syntax::FieldAccess AMacro_dyn() { return AMacro; }
		static ::hxscript::syntax::FieldAccess AOverride;
		static inline ::hxscript::syntax::FieldAccess AOverride_dyn() { return AOverride; }
		static ::hxscript::syntax::FieldAccess APrivate;
		static inline ::hxscript::syntax::FieldAccess APrivate_dyn() { return APrivate; }
		static ::hxscript::syntax::FieldAccess APublic;
		static inline ::hxscript::syntax::FieldAccess APublic_dyn() { return APublic; }
		static ::hxscript::syntax::FieldAccess AStatic;
		static inline ::hxscript::syntax::FieldAccess AStatic_dyn() { return AStatic; }
};

} // end namespace hxscript
} // end namespace syntax

#endif /* INCLUDED_hxscript_syntax_FieldAccess */ 
