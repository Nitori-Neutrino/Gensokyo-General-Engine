// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_syntax_ExprDef
#define INCLUDED_hxscript_syntax_ExprDef

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(hxscript,syntax,CType)
HX_DECLARE_CLASS2(hxscript,syntax,Const)
HX_DECLARE_CLASS2(hxscript,syntax,Expr)
HX_DECLARE_CLASS2(hxscript,syntax,ExprDef)
HX_DECLARE_CLASS2(hxscript,syntax,ImportMode)
namespace hxscript{
namespace syntax{


class ExprDef_obj : public ::hx::EnumBase_obj
{
	typedef ::hx::EnumBase_obj super;
		typedef ExprDef_obj OBJ_;

	public:
		ExprDef_obj() {};
		HX_DO_ENUM_RTTI;
		static void __boot();
		static void __register();
		static bool __GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::String GetEnumName( ) const { return HX_("hxscript.syntax.ExprDef",58,80,a2,2c); }
		::String __ToString() const { return HX_("ExprDef.",be,76,8e,81) + _hx_tag; }

		static ::hxscript::syntax::ExprDef EArray( ::hxscript::syntax::Expr e, ::hxscript::syntax::Expr index);
		static ::Dynamic EArray_dyn();
		static ::hxscript::syntax::ExprDef EArrayDecl(::Array< ::Dynamic> e);
		static ::Dynamic EArrayDecl_dyn();
		static ::hxscript::syntax::ExprDef EBinop(::String op, ::hxscript::syntax::Expr e1, ::hxscript::syntax::Expr e2);
		static ::Dynamic EBinop_dyn();
		static ::hxscript::syntax::ExprDef EBlock(::Array< ::Dynamic> e);
		static ::Dynamic EBlock_dyn();
		static ::hxscript::syntax::ExprDef EBreak;
		static inline ::hxscript::syntax::ExprDef EBreak_dyn() { return EBreak; }
		static ::hxscript::syntax::ExprDef ECall( ::hxscript::syntax::Expr e,::Array< ::Dynamic> params);
		static ::Dynamic ECall_dyn();
		static ::hxscript::syntax::ExprDef ECast( ::hxscript::syntax::Expr e, ::hxscript::syntax::CType t);
		static ::Dynamic ECast_dyn();
		static ::hxscript::syntax::ExprDef ECheckType( ::hxscript::syntax::Expr e, ::hxscript::syntax::CType t);
		static ::Dynamic ECheckType_dyn();
		static ::hxscript::syntax::ExprDef EConst( ::hxscript::syntax::Const c);
		static ::Dynamic EConst_dyn();
		static ::hxscript::syntax::ExprDef EContinue;
		static inline ::hxscript::syntax::ExprDef EContinue_dyn() { return EContinue; }
		static ::hxscript::syntax::ExprDef EDecl( ::Dynamic t);
		static ::Dynamic EDecl_dyn();
		static ::hxscript::syntax::ExprDef EDoWhile( ::hxscript::syntax::Expr cond, ::hxscript::syntax::Expr e);
		static ::Dynamic EDoWhile_dyn();
		static ::hxscript::syntax::ExprDef EField( ::hxscript::syntax::Expr e,::String f, ::Dynamic maybe);
		static ::Dynamic EField_dyn();
		static ::hxscript::syntax::ExprDef EFor(::String v, ::hxscript::syntax::Expr it, ::hxscript::syntax::Expr e);
		static ::Dynamic EFor_dyn();
		static ::hxscript::syntax::ExprDef EForGen( ::hxscript::syntax::Expr it, ::hxscript::syntax::Expr e);
		static ::Dynamic EForGen_dyn();
		static ::hxscript::syntax::ExprDef EFunction(::Array< ::Dynamic> args, ::hxscript::syntax::Expr e,::String name, ::hxscript::syntax::CType ret, ::Dynamic id);
		static ::Dynamic EFunction_dyn();
		static ::hxscript::syntax::ExprDef EIdent(::String v);
		static ::Dynamic EIdent_dyn();
		static ::hxscript::syntax::ExprDef EIf( ::hxscript::syntax::Expr cond, ::hxscript::syntax::Expr e1, ::hxscript::syntax::Expr e2);
		static ::Dynamic EIf_dyn();
		static ::hxscript::syntax::ExprDef EImport(::Array< ::String > path, ::hxscript::syntax::ImportMode mode);
		static ::Dynamic EImport_dyn();
		static ::hxscript::syntax::ExprDef EMeta(::String name,::Array< ::Dynamic> args, ::hxscript::syntax::Expr e);
		static ::Dynamic EMeta_dyn();
		static ::hxscript::syntax::ExprDef ENew(::String cl,::Array< ::Dynamic> params);
		static ::Dynamic ENew_dyn();
		static ::hxscript::syntax::ExprDef EObject(::Array< ::Dynamic> fl);
		static ::Dynamic EObject_dyn();
		static ::hxscript::syntax::ExprDef EParent( ::hxscript::syntax::Expr e);
		static ::Dynamic EParent_dyn();
		static ::hxscript::syntax::ExprDef EReturn( ::hxscript::syntax::Expr e);
		static ::Dynamic EReturn_dyn();
		static ::hxscript::syntax::ExprDef ESwitch( ::hxscript::syntax::Expr e,::Array< ::Dynamic> cases, ::hxscript::syntax::Expr defaultExpr);
		static ::Dynamic ESwitch_dyn();
		static ::hxscript::syntax::ExprDef ETernary( ::hxscript::syntax::Expr cond, ::hxscript::syntax::Expr e1, ::hxscript::syntax::Expr e2);
		static ::Dynamic ETernary_dyn();
		static ::hxscript::syntax::ExprDef EThrow( ::hxscript::syntax::Expr e);
		static ::Dynamic EThrow_dyn();
		static ::hxscript::syntax::ExprDef ETry( ::hxscript::syntax::Expr e,::String v, ::hxscript::syntax::CType t, ::hxscript::syntax::Expr ecatch,::Array< ::Dynamic> extra);
		static ::Dynamic ETry_dyn();
		static ::hxscript::syntax::ExprDef EUnop(::String op,bool prefix, ::hxscript::syntax::Expr e);
		static ::Dynamic EUnop_dyn();
		static ::hxscript::syntax::ExprDef EUsing(::Array< ::String > path);
		static ::Dynamic EUsing_dyn();
		static ::hxscript::syntax::ExprDef EVar(::String n, ::hxscript::syntax::CType t, ::hxscript::syntax::Expr e,::String get,::String set, ::Dynamic isFinal);
		static ::Dynamic EVar_dyn();
		static ::hxscript::syntax::ExprDef EWhile( ::hxscript::syntax::Expr cond, ::hxscript::syntax::Expr e);
		static ::Dynamic EWhile_dyn();
};

} // end namespace hxscript
} // end namespace syntax

#endif /* INCLUDED_hxscript_syntax_ExprDef */ 
