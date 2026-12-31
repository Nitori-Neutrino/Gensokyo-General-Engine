// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_syntax_Parser
#define INCLUDED_hxscript_syntax_Parser

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_hxscript_syntax_Lexer
#include <hxscript/syntax/Lexer.h>
#endif
HX_DECLARE_CLASS2(hxscript,syntax,CType)
HX_DECLARE_CLASS2(hxscript,syntax,Expr)
HX_DECLARE_CLASS2(hxscript,syntax,Lexer)
HX_DECLARE_CLASS2(hxscript,syntax,Parser)
HX_DECLARE_CLASS2(hxscript,syntax,Token)

namespace hxscript{
namespace syntax{


class HXCPP_CLASS_ATTRIBUTES Parser_obj : public  ::hxscript::syntax::Lexer_obj
{
	public:
		typedef  ::hxscript::syntax::Lexer_obj super;
		typedef Parser_obj OBJ_;
		Parser_obj();

	public:
		enum { _hx_ClassId = 0x64e761bd };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="hxscript.syntax.Parser")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"hxscript.syntax.Parser"); }
		static ::hx::ObjectPtr< Parser_obj > __new();
		static ::hx::ObjectPtr< Parser_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Parser_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Parser",ff,10,1d,22); }

		bool decl;
		::Array< ::String > pack;
		int fid;
		int uid;
		 ::hxscript::syntax::Expr parseScript(::String s,::String origin, ::Dynamic position);
		::Dynamic parseScript_dyn();

		bool isBlock( ::hxscript::syntax::Expr e);
		::Dynamic isBlock_dyn();

		void parseFullExpr(::Array< ::Dynamic> exprs);
		::Dynamic parseFullExpr_dyn();

		 ::hxscript::syntax::Expr parseObject( ::Dynamic p1);
		::Dynamic parseObject_dyn();

		 ::hxscript::syntax::Expr interpolateString(::String s);
		::Dynamic interpolateString_dyn();

		 ::hxscript::syntax::Expr parseExpr( ::hxscript::syntax::CType type);
		::Dynamic parseExpr_dyn();

		 ::hxscript::syntax::Expr parseLambda(::Array< ::Dynamic> args, ::Dynamic pmin);
		::Dynamic parseLambda_dyn();

		 ::hxscript::syntax::Expr mkLambda(::Array< ::Dynamic> args, ::hxscript::syntax::Expr eret, ::Dynamic p);
		::Dynamic mkLambda_dyn();

		::Array< ::Dynamic> parseMetaArgs();
		::Dynamic parseMetaArgs_dyn();

		 ::hxscript::syntax::Expr makeUnop(::String op, ::hxscript::syntax::Expr e);
		::Dynamic makeUnop_dyn();

		 ::hxscript::syntax::Expr makeBinop(::String op, ::hxscript::syntax::Expr e1, ::hxscript::syntax::Expr e);
		::Dynamic makeBinop_dyn();

		 ::hxscript::syntax::Expr parseStructure(::String id, ::hxscript::syntax::CType type);
		::Dynamic parseStructure_dyn();

		 ::hxscript::syntax::Expr parseExprNext( ::hxscript::syntax::Expr e1);
		::Dynamic parseExprNext_dyn();

		::Array< ::Dynamic> parseFunctionArgs(::hx::Null< bool >  restAllowed);
		::Dynamic parseFunctionArgs_dyn();

		 ::Dynamic parseFunctionDecl(::hx::Null< bool >  allowNoBody);
		::Dynamic parseFunctionDecl_dyn();

		::Array< ::String > openTypeParams;
		int openParams(::Array< ::String > params);
		::Dynamic openParams_dyn();

		void closeParams(int was);
		::Dynamic closeParams_dyn();

		bool isTypeParam(::String name);
		::Dynamic isTypeParam_dyn();

		::Array< ::String > parsePath();
		::Dynamic parsePath_dyn();

		 ::hxscript::syntax::CType parseType();
		::Dynamic parseType_dyn();

		::String mapClassFor(::String path,::Array< ::Dynamic> targs);
		::Dynamic mapClassFor_dyn();

		::Array< ::Dynamic> parseTypeArgs();
		::Dynamic parseTypeArgs_dyn();

		 ::hxscript::syntax::CType parseTypeNext( ::hxscript::syntax::CType t);
		::Dynamic parseTypeNext_dyn();

		::Array< ::Dynamic> parseExprList( ::hxscript::syntax::Token etk);
		::Dynamic parseExprList_dyn();

		::Array< ::Dynamic> parseModule(::String content,::String origin,::hx::Null< int >  position,::Array< ::String > pack,::hx::Null< bool >  importModule);
		::Dynamic parseModule_dyn();

		::Array< ::Dynamic> parseMetadata();
		::Dynamic parseMetadata_dyn();

		::Array< ::String > parseParams();
		::Dynamic parseParams_dyn();

		 ::Dynamic parseAbstractDecl(::String name,::Array< ::Dynamic> meta,::Array< ::String > params,bool isEnum,bool isPrivate);
		::Dynamic parseAbstractDecl_dyn();

		bool peekIdent(::String id);
		::Dynamic peekIdent_dyn();

		 ::Dynamic parseModuleDecl(::Array< ::Dynamic> decls,::hx::Null< bool >  importModule);
		::Dynamic parseModuleDecl_dyn();

		 ::Dynamic parseEnumField();
		::Dynamic parseEnumField_dyn();

		 ::Dynamic parseField(::hx::Null< bool >  allowNoBody);
		::Dynamic parseField_dyn();

		void initParser(::String origin,int pos);
		::Dynamic initParser_dyn();

		 ::hxscript::syntax::Expr preproExpr();

};

} // end namespace hxscript
} // end namespace syntax

#endif /* INCLUDED_hxscript_syntax_Parser */ 
