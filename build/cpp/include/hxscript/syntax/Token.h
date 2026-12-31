// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_syntax_Token
#define INCLUDED_hxscript_syntax_Token

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(hxscript,syntax,Const)
HX_DECLARE_CLASS2(hxscript,syntax,Token)
namespace hxscript{
namespace syntax{


class Token_obj : public ::hx::EnumBase_obj
{
	typedef ::hx::EnumBase_obj super;
		typedef Token_obj OBJ_;

	public:
		Token_obj() {};
		HX_DO_ENUM_RTTI;
		static void __boot();
		static void __register();
		static bool __GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::String GetEnumName( ) const { return HX_("hxscript.syntax.Token",c1,5d,51,5c); }
		::String __ToString() const { return HX_("Token.",35,8b,7b,c6) + _hx_tag; }

		static ::hxscript::syntax::Token TBkClose;
		static inline ::hxscript::syntax::Token TBkClose_dyn() { return TBkClose; }
		static ::hxscript::syntax::Token TBkOpen;
		static inline ::hxscript::syntax::Token TBkOpen_dyn() { return TBkOpen; }
		static ::hxscript::syntax::Token TBrClose;
		static inline ::hxscript::syntax::Token TBrClose_dyn() { return TBrClose; }
		static ::hxscript::syntax::Token TBrOpen;
		static inline ::hxscript::syntax::Token TBrOpen_dyn() { return TBrOpen; }
		static ::hxscript::syntax::Token TComma;
		static inline ::hxscript::syntax::Token TComma_dyn() { return TComma; }
		static ::hxscript::syntax::Token TConst( ::hxscript::syntax::Const c);
		static ::Dynamic TConst_dyn();
		static ::hxscript::syntax::Token TDot;
		static inline ::hxscript::syntax::Token TDot_dyn() { return TDot; }
		static ::hxscript::syntax::Token TDoubleDot;
		static inline ::hxscript::syntax::Token TDoubleDot_dyn() { return TDoubleDot; }
		static ::hxscript::syntax::Token TEof;
		static inline ::hxscript::syntax::Token TEof_dyn() { return TEof; }
		static ::hxscript::syntax::Token TId(::String s);
		static ::Dynamic TId_dyn();
		static ::hxscript::syntax::Token TMeta(::String s);
		static ::Dynamic TMeta_dyn();
		static ::hxscript::syntax::Token TOp(::String s);
		static ::Dynamic TOp_dyn();
		static ::hxscript::syntax::Token TPClose;
		static inline ::hxscript::syntax::Token TPClose_dyn() { return TPClose; }
		static ::hxscript::syntax::Token TPOpen;
		static inline ::hxscript::syntax::Token TPOpen_dyn() { return TPOpen; }
		static ::hxscript::syntax::Token TPrepro(::String s);
		static ::Dynamic TPrepro_dyn();
		static ::hxscript::syntax::Token TQuestion;
		static inline ::hxscript::syntax::Token TQuestion_dyn() { return TQuestion; }
		static ::hxscript::syntax::Token TQuestionDot;
		static inline ::hxscript::syntax::Token TQuestionDot_dyn() { return TQuestionDot; }
		static ::hxscript::syntax::Token TSemicolon;
		static inline ::hxscript::syntax::Token TSemicolon_dyn() { return TSemicolon; }
};

} // end namespace hxscript
} // end namespace syntax

#endif /* INCLUDED_hxscript_syntax_Token */ 
