// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_syntax_CType
#define INCLUDED_hxscript_syntax_CType

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(hxscript,syntax,CType)
HX_DECLARE_CLASS2(hxscript,syntax,Expr)
namespace hxscript{
namespace syntax{


class CType_obj : public ::hx::EnumBase_obj
{
	typedef ::hx::EnumBase_obj super;
		typedef CType_obj OBJ_;

	public:
		CType_obj() {};
		HX_DO_ENUM_RTTI;
		static void __boot();
		static void __register();
		static bool __GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::String GetEnumName( ) const { return HX_("hxscript.syntax.CType",85,67,b3,80); }
		::String __ToString() const { return HX_("CType.",f1,0c,e2,77) + _hx_tag; }

		static ::hxscript::syntax::CType CTAnon(::Array< ::Dynamic> fields);
		static ::Dynamic CTAnon_dyn();
		static ::hxscript::syntax::CType CTExpr( ::hxscript::syntax::Expr e);
		static ::Dynamic CTExpr_dyn();
		static ::hxscript::syntax::CType CTFun(::Array< ::Dynamic> args, ::hxscript::syntax::CType ret);
		static ::Dynamic CTFun_dyn();
		static ::hxscript::syntax::CType CTNamed(::String n, ::hxscript::syntax::CType t);
		static ::Dynamic CTNamed_dyn();
		static ::hxscript::syntax::CType CTOpt( ::hxscript::syntax::CType t);
		static ::Dynamic CTOpt_dyn();
		static ::hxscript::syntax::CType CTParent( ::hxscript::syntax::CType t);
		static ::Dynamic CTParent_dyn();
		static ::hxscript::syntax::CType CTPath(::Array< ::String > path,::Array< ::Dynamic> params);
		static ::Dynamic CTPath_dyn();
};

} // end namespace hxscript
} // end namespace syntax

#endif /* INCLUDED_hxscript_syntax_CType */ 
