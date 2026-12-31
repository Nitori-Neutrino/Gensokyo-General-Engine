// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_syntax_Lexer
#define INCLUDED_hxscript_syntax_Lexer

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)
HX_DECLARE_CLASS2(hxscript,syntax,Const)
HX_DECLARE_CLASS2(hxscript,syntax,Expr)
HX_DECLARE_CLASS2(hxscript,syntax,Lexer)
HX_DECLARE_CLASS2(hxscript,syntax,Token)
HX_DECLARE_CLASS2(hxscript,syntax,TokenEntry)

namespace hxscript{
namespace syntax{


class HXCPP_CLASS_ATTRIBUTES Lexer_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Lexer_obj OBJ_;
		Lexer_obj();

	public:
		enum { _hx_ClassId = 0x029e660a };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="hxscript.syntax.Lexer")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"hxscript.syntax.Lexer"); }
		static ::hx::ObjectPtr< Lexer_obj > __new();
		static ::hx::ObjectPtr< Lexer_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Lexer_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Lexer",ec,09,92,05); }

		 ::haxe::ds::StringMap opPriority;
		 ::haxe::ds::StringMap opRightAssoc;
		bool allowJSON;
		bool allowTypes;
		bool allowMetadata;
		int line;
		::String opChars;
		::String identChars;
		int columnOffset;
		 ::haxe::ds::StringMap preprocessorValues;
		bool resumeErrors;
		::String origin;
		::String input;
		int readPos;
		int offset;
		int _hx_char;
		::Array< bool > ops;
		::Array< bool > idents;
		int tokenMin;
		int tokenMax;
		int oldTokenMin;
		int oldTokenMax;
		::Array< ::Dynamic> tokens;
		void invalidChar(int c);
		::Dynamic invalidChar_dyn();

		 ::Dynamic unexpected( ::hxscript::syntax::Token tk);
		::Dynamic unexpected_dyn();

		bool maybe( ::hxscript::syntax::Token tk);
		::Dynamic maybe_dyn();

		::String getIdent();
		::Dynamic getIdent_dyn();

		 ::hxscript::syntax::Token parseString(int until,::hx::Null< bool >  interpolate);
		::Dynamic parseString_dyn();

		 ::hxscript::syntax::Token parseRegex();
		::Dynamic parseRegex_dyn();

		 ::hxscript::syntax::Token token(::hx::Null< bool >  interpolateStrings);
		::Dynamic token_dyn();

		 ::hxscript::syntax::Token _token(::hx::Null< bool >  interpolateStrings);
		::Dynamic _token_dyn();

		 ::Dynamic preprocValue(::String id);
		::Dynamic preprocValue_dyn();

		::Array< ::Dynamic> preprocStack;
		 ::haxe::ds::StringMap preprocessorBinops;
		 ::hxscript::syntax::Expr parsePreproCond();
		::Dynamic parsePreproCond_dyn();

		 ::Dynamic evalPreproCond( ::hxscript::syntax::Expr e);
		::Dynamic evalPreproCond_dyn();

		 ::hxscript::syntax::Token preprocess(::String id);
		::Dynamic preprocess_dyn();

		void skipTokens();
		::Dynamic skipTokens_dyn();

		 ::hxscript::syntax::Token tokenComment(::String op,int _hx_char);
		::Dynamic tokenComment_dyn();

		::String constString( ::hxscript::syntax::Const c);
		::Dynamic constString_dyn();

		::String tokenString( ::hxscript::syntax::Token t);
		::Dynamic tokenString_dyn();

		void initLexer(::String origin,int pos);
		::Dynamic initLexer_dyn();

		virtual  ::hxscript::syntax::Expr preproExpr();
		::Dynamic preproExpr_dyn();

};

} // end namespace hxscript
} // end namespace syntax

#endif /* INCLUDED_hxscript_syntax_Lexer */ 
