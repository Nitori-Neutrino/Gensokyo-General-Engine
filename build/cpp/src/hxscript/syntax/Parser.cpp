// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Type
#include <Type.h>
#endif
#ifndef INCLUDED_haxe_Exception
#include <haxe/Exception.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif
#ifndef INCLUDED_hxscript_error_ErrorKind
#include <hxscript/error/ErrorKind.h>
#endif
#ifndef INCLUDED_hxscript_error_ParserException
#include <hxscript/error/ParserException.h>
#endif
#ifndef INCLUDED_hxscript_syntax_CType
#include <hxscript/syntax/CType.h>
#endif
#ifndef INCLUDED_hxscript_syntax_Const
#include <hxscript/syntax/Const.h>
#endif
#ifndef INCLUDED_hxscript_syntax_Expr
#include <hxscript/syntax/Expr.h>
#endif
#ifndef INCLUDED_hxscript_syntax_ExprDef
#include <hxscript/syntax/ExprDef.h>
#endif
#ifndef INCLUDED_hxscript_syntax_FieldAccess
#include <hxscript/syntax/FieldAccess.h>
#endif
#ifndef INCLUDED_hxscript_syntax_FieldKind
#include <hxscript/syntax/FieldKind.h>
#endif
#ifndef INCLUDED_hxscript_syntax_ImportMode
#include <hxscript/syntax/ImportMode.h>
#endif
#ifndef INCLUDED_hxscript_syntax_Lexer
#include <hxscript/syntax/Lexer.h>
#endif
#ifndef INCLUDED_hxscript_syntax_ModuleDeclDef
#include <hxscript/syntax/ModuleDeclDef.h>
#endif
#ifndef INCLUDED_hxscript_syntax_Parser
#include <hxscript/syntax/Parser.h>
#endif
#ifndef INCLUDED_hxscript_syntax_Position
#include <hxscript/syntax/Position.h>
#endif
#ifndef INCLUDED_hxscript_syntax_Token
#include <hxscript/syntax/Token.h>
#endif
#ifndef INCLUDED_hxscript_syntax_TokenEntry
#include <hxscript/syntax/TokenEntry.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_ce2f2a6877e0d5ae_39_new,"hxscript.syntax.Parser","new",0x2ee1a989,"hxscript.syntax.Parser.new","hxscript/syntax/Parser.hx",39,0x6cc7e3e7)
HX_LOCAL_STACK_FRAME(_hx_pos_ce2f2a6877e0d5ae_60_parseScript,"hxscript.syntax.Parser","parseScript",0x30d5a4c7,"hxscript.syntax.Parser.parseScript","hxscript/syntax/Parser.hx",60,0x6cc7e3e7)
HX_LOCAL_STACK_FRAME(_hx_pos_ce2f2a6877e0d5ae_81_isBlock,"hxscript.syntax.Parser","isBlock",0xd9de3aac,"hxscript.syntax.Parser.isBlock","hxscript/syntax/Parser.hx",81,0x6cc7e3e7)
HX_LOCAL_STACK_FRAME(_hx_pos_ce2f2a6877e0d5ae_107_parseFullExpr,"hxscript.syntax.Parser","parseFullExpr",0x89b70420,"hxscript.syntax.Parser.parseFullExpr","hxscript/syntax/Parser.hx",107,0x6cc7e3e7)
HX_LOCAL_STACK_FRAME(_hx_pos_ce2f2a6877e0d5ae_132_parseObject,"hxscript.syntax.Parser","parseObject",0xfeb4d57b,"hxscript.syntax.Parser.parseObject","hxscript/syntax/Parser.hx",132,0x6cc7e3e7)
HX_LOCAL_STACK_FRAME(_hx_pos_ce2f2a6877e0d5ae_174_interpolateString,"hxscript.syntax.Parser","interpolateString",0xc881275b,"hxscript.syntax.Parser.interpolateString","hxscript/syntax/Parser.hx",174,0x6cc7e3e7)
HX_LOCAL_STACK_FRAME(_hx_pos_ce2f2a6877e0d5ae_220_parseExpr,"hxscript.syntax.Parser","parseExpr",0x3baaecf1,"hxscript.syntax.Parser.parseExpr","hxscript/syntax/Parser.hx",220,0x6cc7e3e7)
HX_LOCAL_STACK_FRAME(_hx_pos_ce2f2a6877e0d5ae_402_parseLambda,"hxscript.syntax.Parser","parseLambda",0x3a3589c3,"hxscript.syntax.Parser.parseLambda","hxscript/syntax/Parser.hx",402,0x6cc7e3e7)
HX_LOCAL_STACK_FRAME(_hx_pos_ce2f2a6877e0d5ae_431_mkLambda,"hxscript.syntax.Parser","mkLambda",0x0989333c,"hxscript.syntax.Parser.mkLambda","hxscript/syntax/Parser.hx",431,0x6cc7e3e7)
HX_LOCAL_STACK_FRAME(_hx_pos_ce2f2a6877e0d5ae_439_parseMetaArgs,"hxscript.syntax.Parser","parseMetaArgs",0x5b89c87e,"hxscript.syntax.Parser.parseMetaArgs","hxscript/syntax/Parser.hx",439,0x6cc7e3e7)
HX_LOCAL_STACK_FRAME(_hx_pos_ce2f2a6877e0d5ae_470_makeUnop,"hxscript.syntax.Parser","makeUnop",0x0c8916ff,"hxscript.syntax.Parser.makeUnop","hxscript/syntax/Parser.hx",470,0x6cc7e3e7)
HX_LOCAL_STACK_FRAME(_hx_pos_ce2f2a6877e0d5ae_489_makeBinop,"hxscript.syntax.Parser","makeBinop",0xf77f2ec3,"hxscript.syntax.Parser.makeBinop","hxscript/syntax/Parser.hx",489,0x6cc7e3e7)
HX_LOCAL_STACK_FRAME(_hx_pos_ce2f2a6877e0d5ae_514_parseStructure,"hxscript.syntax.Parser","parseStructure",0x4997daf7,"hxscript.syntax.Parser.parseStructure","hxscript/syntax/Parser.hx",514,0x6cc7e3e7)
HX_LOCAL_STACK_FRAME(_hx_pos_ce2f2a6877e0d5ae_744_parseStructure,"hxscript.syntax.Parser","parseStructure",0x4997daf7,"hxscript.syntax.Parser.parseStructure","hxscript/syntax/Parser.hx",744,0x6cc7e3e7)
HX_LOCAL_STACK_FRAME(_hx_pos_ce2f2a6877e0d5ae_894_parseExprNext,"hxscript.syntax.Parser","parseExprNext",0xe0fe6a84,"hxscript.syntax.Parser.parseExprNext","hxscript/syntax/Parser.hx",894,0x6cc7e3e7)
HX_LOCAL_STACK_FRAME(_hx_pos_ce2f2a6877e0d5ae_950_parseFunctionArgs,"hxscript.syntax.Parser","parseFunctionArgs",0xd64cdc51,"hxscript.syntax.Parser.parseFunctionArgs","hxscript/syntax/Parser.hx",950,0x6cc7e3e7)
HX_LOCAL_STACK_FRAME(_hx_pos_ce2f2a6877e0d5ae_1016_parseFunctionDecl,"hxscript.syntax.Parser","parseFunctionDecl",0xd83e9f5e,"hxscript.syntax.Parser.parseFunctionDecl","hxscript/syntax/Parser.hx",1016,0x6cc7e3e7)
HX_LOCAL_STACK_FRAME(_hx_pos_ce2f2a6877e0d5ae_1071_openParams,"hxscript.syntax.Parser","openParams",0x93faf4a7,"hxscript.syntax.Parser.openParams","hxscript/syntax/Parser.hx",1071,0x6cc7e3e7)
HX_LOCAL_STACK_FRAME(_hx_pos_ce2f2a6877e0d5ae_1086_closeParams,"hxscript.syntax.Parser","closeParams",0x1603cb47,"hxscript.syntax.Parser.closeParams","hxscript/syntax/Parser.hx",1086,0x6cc7e3e7)
HX_LOCAL_STACK_FRAME(_hx_pos_ce2f2a6877e0d5ae_1091_isTypeParam,"hxscript.syntax.Parser","isTypeParam",0xcee73c52,"hxscript.syntax.Parser.isTypeParam","hxscript/syntax/Parser.hx",1091,0x6cc7e3e7)
HX_LOCAL_STACK_FRAME(_hx_pos_ce2f2a6877e0d5ae_1107_parsePath,"hxscript.syntax.Parser","parsePath",0x42ded561,"hxscript.syntax.Parser.parsePath","hxscript/syntax/Parser.hx",1107,0x6cc7e3e7)
HX_LOCAL_STACK_FRAME(_hx_pos_ce2f2a6877e0d5ae_1126_parseType,"hxscript.syntax.Parser","parseType",0x4595e276,"hxscript.syntax.Parser.parseType","hxscript/syntax/Parser.hx",1126,0x6cc7e3e7)
static const ::String _hx_array_data_c6823117_54[] = {
	HX_("Dynamic",5f,c7,66,03),
};
HX_LOCAL_STACK_FRAME(_hx_pos_ce2f2a6877e0d5ae_1158_parseType,"hxscript.syntax.Parser","parseType",0x4595e276,"hxscript.syntax.Parser.parseType","hxscript/syntax/Parser.hx",1158,0x6cc7e3e7)
HX_LOCAL_STACK_FRAME(_hx_pos_ce2f2a6877e0d5ae_1255_mapClassFor,"hxscript.syntax.Parser","mapClassFor",0x41ef6696,"hxscript.syntax.Parser.mapClassFor","hxscript/syntax/Parser.hx",1255,0x6cc7e3e7)
HX_LOCAL_STACK_FRAME(_hx_pos_ce2f2a6877e0d5ae_1275_parseTypeArgs,"hxscript.syntax.Parser","parseTypeArgs",0xdfc50ef3,"hxscript.syntax.Parser.parseTypeArgs","hxscript/syntax/Parser.hx",1275,0x6cc7e3e7)
HX_LOCAL_STACK_FRAME(_hx_pos_ce2f2a6877e0d5ae_1320_parseTypeNext,"hxscript.syntax.Parser","parseTypeNext",0xe8530689,"hxscript.syntax.Parser.parseTypeNext","hxscript/syntax/Parser.hx",1320,0x6cc7e3e7)
HX_LOCAL_STACK_FRAME(_hx_pos_ce2f2a6877e0d5ae_1348_parseExprList,"hxscript.syntax.Parser","parseExprList",0xdfaf01ef,"hxscript.syntax.Parser.parseExprList","hxscript/syntax/Parser.hx",1348,0x6cc7e3e7)
HX_LOCAL_STACK_FRAME(_hx_pos_ce2f2a6877e0d5ae_1380_parseModule,"hxscript.syntax.Parser","parseModule",0xaa488b68,"hxscript.syntax.Parser.parseModule","hxscript/syntax/Parser.hx",1380,0x6cc7e3e7)
HX_LOCAL_STACK_FRAME(_hx_pos_ce2f2a6877e0d5ae_1420_parseMetadata,"hxscript.syntax.Parser","parseMetadata",0x729f652b,"hxscript.syntax.Parser.parseMetadata","hxscript/syntax/Parser.hx",1420,0x6cc7e3e7)
HX_LOCAL_STACK_FRAME(_hx_pos_ce2f2a6877e0d5ae_1440_parseParams,"hxscript.syntax.Parser","parseParams",0xd6f05202,"hxscript.syntax.Parser.parseParams","hxscript/syntax/Parser.hx",1440,0x6cc7e3e7)
HX_LOCAL_STACK_FRAME(_hx_pos_ce2f2a6877e0d5ae_1496_parseAbstractDecl,"hxscript.syntax.Parser","parseAbstractDecl",0xab8a6228,"hxscript.syntax.Parser.parseAbstractDecl","hxscript/syntax/Parser.hx",1496,0x6cc7e3e7)
HX_LOCAL_STACK_FRAME(_hx_pos_ce2f2a6877e0d5ae_1561_peekIdent,"hxscript.syntax.Parser","peekIdent",0xc639bd3e,"hxscript.syntax.Parser.peekIdent","hxscript/syntax/Parser.hx",1561,0x6cc7e3e7)
HX_LOCAL_STACK_FRAME(_hx_pos_ce2f2a6877e0d5ae_1575_parseModuleDecl,"hxscript.syntax.Parser","parseModuleDecl",0x2fd5dbf2,"hxscript.syntax.Parser.parseModuleDecl","hxscript/syntax/Parser.hx",1575,0x6cc7e3e7)
HX_LOCAL_STACK_FRAME(_hx_pos_ce2f2a6877e0d5ae_1889_parseEnumField,"hxscript.syntax.Parser","parseEnumField",0xf92a9cbd,"hxscript.syntax.Parser.parseEnumField","hxscript/syntax/Parser.hx",1889,0x6cc7e3e7)
HX_LOCAL_STACK_FRAME(_hx_pos_ce2f2a6877e0d5ae_1913_parseField,"hxscript.syntax.Parser","parseField",0x8358697e,"hxscript.syntax.Parser.parseField","hxscript/syntax/Parser.hx",1913,0x6cc7e3e7)
HX_LOCAL_STACK_FRAME(_hx_pos_ce2f2a6877e0d5ae_2030_initParser,"hxscript.syntax.Parser","initParser",0x4ab18606,"hxscript.syntax.Parser.initParser","hxscript/syntax/Parser.hx",2030,0x6cc7e3e7)
HX_LOCAL_STACK_FRAME(_hx_pos_ce2f2a6877e0d5ae_2043_preproExpr,"hxscript.syntax.Parser","preproExpr",0xd7646c36,"hxscript.syntax.Parser.preproExpr","hxscript/syntax/Parser.hx",2043,0x6cc7e3e7)
namespace hxscript{
namespace syntax{

void Parser_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_ce2f2a6877e0d5ae_39_new)
HXLINE(1063)		this->openTypeParams = ::Array_obj< ::String >::__new(0);
HXLINE(  50)		this->uid = 0;
HXLINE(  47)		this->fid = 0;
HXLINE(2021)		super::__construct();
            	}

Dynamic Parser_obj::__CreateEmpty() { return new Parser_obj; }

void *Parser_obj::_hx_vtable = 0;

Dynamic Parser_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Parser_obj > _hx_result = new Parser_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Parser_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x029e660a) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x029e660a;
	} else {
		return inClassId==(int)0x64e761bd;
	}
}

 ::hxscript::syntax::Expr Parser_obj::parseScript(::String s,::String __o_origin, ::Dynamic __o_position){
            		::String origin = __o_origin;
            		if (::hx::IsNull(__o_origin)) origin = HX_("hscript",73,8c,18,2c);
            		 ::Dynamic position = __o_position;
            		if (::hx::IsNull(__o_position)) position = 0;
            	HX_GC_STACKFRAME(&_hx_pos_ce2f2a6877e0d5ae_60_parseScript)
HXLINE(  61)		this->initParser(origin,( (int)(position) ));
HXLINE(  62)		this->input = s;
HXLINE(  63)		this->readPos = 0;
HXLINE(  64)		::Array< ::Dynamic> a = ::Array_obj< ::Dynamic>::__new();
HXLINE(  65)		while(true){
HXLINE(  66)			 ::hxscript::syntax::Token tk = this->token(null());
HXLINE(  67)			if (::hx::IsPointerEq( tk,::hxscript::syntax::Token_obj::TEof_dyn() )) {
HXLINE(  68)				goto _hx_goto_1;
            			}
HXLINE(  69)			{
HXLINE(  69)				this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk,this->tokenMin,this->tokenMax));
HXDLIN(  69)				this->tokenMin = this->oldTokenMin;
HXDLIN(  69)				this->tokenMax = this->oldTokenMax;
            			}
HXLINE(  70)			this->parseFullExpr(a);
            		}
            		_hx_goto_1:;
HXLINE(  72)		if ((a->length == 1)) {
HXLINE(  72)			return a->__get(0).StaticCast<  ::hxscript::syntax::Expr >();
            		}
            		else {
HXLINE(  72)			 ::Dynamic pmax = null();
HXDLIN(  72)			int pmax1 = ( (int)(pmax) );
HXDLIN(  72)			if ((pmax1 < 0)) {
HXLINE(  72)				pmax1 = this->tokenMax;
            			}
HXDLIN(  72)			int column;
HXDLIN(  72)			if ((0 < this->columnOffset)) {
HXLINE(  72)				column = pmax1;
            			}
            			else {
HXLINE(  72)				column = 0;
            			}
HXDLIN(  72)			return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EBlock(a), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,0,pmax1,((column - this->columnOffset) + 1)));
            		}
HXDLIN(  72)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC3(Parser_obj,parseScript,return )

bool Parser_obj::isBlock( ::hxscript::syntax::Expr e){
            	HX_STACKFRAME(&_hx_pos_ce2f2a6877e0d5ae_81_isBlock)
HXLINE(  82)		if (::hx::IsNull( e )) {
HXLINE(  83)			return false;
            		}
HXLINE(  84)		 ::hxscript::syntax::ExprDef _g = e->e;
HXDLIN(  84)		switch((int)(_g->_hx_getIndex())){
            			case (int)3: {
HXLINE(  87)				 ::hxscript::syntax::CType _g1 = _g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::CType >();
HXDLIN(  87)				 ::hxscript::syntax::Expr _g2 = _g->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN(  87)				if (::hx::IsNotNull( _g2 )) {
HXLINE(  87)					return this->isBlock(_g2);
            				}
            				else {
HXLINE(  87)					if (::hx::IsNotNull( _g1 )) {
HXLINE(  87)						if (::hx::IsNull( _g1 )) {
HXLINE(  87)							return false;
            						}
            						else {
HXLINE(  87)							if ((_g1->_hx_getIndex() == 2)) {
HXLINE(  87)								return true;
            							}
            							else {
HXLINE(  87)								return false;
            							}
            						}
            					}
            					else {
HXLINE(  87)						return false;
            					}
            				}
            			}
            			break;
            			case (int)5: {
HXLINE(  85)				return true;
            			}
            			break;
            			case (int)7: {
HXLINE(  89)				return this->isBlock(_g->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >());
            			}
            			break;
            			case (int)8: {
HXLINE(  90)				if (!(_g->_hx_getBool(1))) {
HXLINE(  90)					return this->isBlock(_g->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >());
            				}
            				else {
HXLINE(  90)					return false;
            				}
            			}
            			break;
            			case (int)10: {
HXLINE(  88)				 ::hxscript::syntax::Expr _g3 = _g->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN(  88)				if (::hx::IsNotNull( _g3 )) {
HXLINE(  88)					return this->isBlock(_g3);
            				}
            				else {
HXLINE(  88)					return this->isBlock(_g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >());
            				}
            			}
            			break;
            			case (int)11: {
HXLINE(  91)				return this->isBlock(_g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >());
            			}
            			break;
            			case (int)12: {
HXLINE(  93)				return this->isBlock(_g->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >());
            			}
            			break;
            			case (int)15: {
HXLINE(  86)				return this->isBlock(_g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >());
            			}
            			break;
            			case (int)16: {
HXLINE(  94)				 ::hxscript::syntax::Expr _g4 = _g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN(  94)				if (::hx::IsNotNull( _g4 )) {
HXLINE(  94)					return this->isBlock(_g4);
            				}
            				else {
HXLINE(  94)					return false;
            				}
            			}
            			break;
            			case (int)21: {
HXLINE(  95)				return this->isBlock(_g->_hx_getObject(3).StaticCast<  ::hxscript::syntax::Expr >());
            			}
            			break;
            			case (int)22: {
HXLINE(  85)				return true;
            			}
            			break;
            			case (int)24: {
HXLINE(  85)				return true;
            			}
            			break;
            			case (int)25: {
HXLINE(  92)				return this->isBlock(_g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >());
            			}
            			break;
            			case (int)26: {
HXLINE(  97)				if ((_g->_hx_getString(0) == HX_(":markup",62,6b,4d,26))) {
HXLINE(  96)					return true;
            				}
            				else {
HXLINE(  97)					return this->isBlock(_g->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >());
            				}
            			}
            			break;
            			case (int)28: {
HXLINE(  93)				return this->isBlock(_g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >());
            			}
            			break;
            			default:{
HXLINE(  98)				return false;
            			}
            		}
HXLINE(  84)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(Parser_obj,isBlock,return )

void Parser_obj::parseFullExpr(::Array< ::Dynamic> exprs){
            	HX_GC_STACKFRAME(&_hx_pos_ce2f2a6877e0d5ae_107_parseFullExpr)
HXLINE( 108)		 ::hxscript::syntax::Expr e = this->parseExpr(null());
HXLINE( 109)		exprs->push(e);
HXLINE( 111)		 ::hxscript::syntax::Token tk = this->token(null());
HXLINE( 112)		while(true){
HXLINE( 112)			bool _hx_tmp;
HXDLIN( 112)			bool _hx_tmp1;
HXDLIN( 112)			if (::hx::IsPointerEq( tk,::hxscript::syntax::Token_obj::TComma_dyn() )) {
HXLINE( 112)				_hx_tmp1 = ::hx::IsNotNull( e );
            			}
            			else {
HXLINE( 112)				_hx_tmp1 = false;
            			}
HXDLIN( 112)			if (_hx_tmp1) {
HXLINE( 112)				if ((e->e->_hx_getIndex() == 3)) {
HXLINE( 112)					_hx_tmp = true;
            				}
            				else {
HXLINE( 112)					_hx_tmp = false;
            				}
            			}
            			else {
HXLINE( 112)				_hx_tmp = false;
            			}
HXDLIN( 112)			if (!(_hx_tmp)) {
HXLINE( 112)				goto _hx_goto_4;
            			}
HXLINE( 113)			e = this->parseStructure(HX_("var",e7,de,59,00),null());
HXLINE( 114)			exprs->push(e);
HXLINE( 115)			tk = this->token(null());
            		}
            		_hx_goto_4:;
HXLINE( 118)		bool _hx_tmp2;
HXDLIN( 118)		if (::hx::IsPointerNotEq( tk,::hxscript::syntax::Token_obj::TSemicolon_dyn() )) {
HXLINE( 118)			_hx_tmp2 = ::hx::IsPointerNotEq( tk,::hxscript::syntax::Token_obj::TEof_dyn() );
            		}
            		else {
HXLINE( 118)			_hx_tmp2 = false;
            		}
HXDLIN( 118)		if (_hx_tmp2) {
HXLINE( 119)			if (this->isBlock(e)) {
HXLINE( 120)				this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk,this->tokenMin,this->tokenMax));
HXDLIN( 120)				this->tokenMin = this->oldTokenMin;
HXDLIN( 120)				this->tokenMax = this->oldTokenMax;
            			}
            			else {
HXLINE( 122)				this->unexpected(tk);
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(Parser_obj,parseFullExpr,(void))

 ::hxscript::syntax::Expr Parser_obj::parseObject( ::Dynamic p1){
            	HX_GC_STACKFRAME(&_hx_pos_ce2f2a6877e0d5ae_132_parseObject)
HXLINE( 133)		::Array< ::Dynamic> fl = ::Array_obj< ::Dynamic>::__new();
HXLINE( 134)		while(true){
HXLINE( 135)			 ::hxscript::syntax::Token tk = this->token(false);
HXLINE( 136)			::String id = null();
HXLINE( 137)			switch((int)(tk->_hx_getIndex())){
            				case (int)1: {
HXLINE( 140)					 ::hxscript::syntax::Const _g = tk->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Const >();
HXDLIN( 140)					{
HXLINE( 141)						if (!(this->allowJSON)) {
HXLINE( 142)							this->unexpected(tk);
            						}
HXLINE( 143)						if ((_g->_hx_getIndex() == 2)) {
HXLINE( 144)							id = _g->_hx_getString(0);
            						}
            						else {
HXLINE( 145)							this->unexpected(tk);
            						}
            					}
            				}
            				break;
            				case (int)2: {
HXLINE( 139)					id = tk->_hx_getString(0);
            				}
            				break;
            				case (int)7: {
HXLINE( 148)					goto _hx_goto_6;
            				}
            				break;
            				default:{
HXLINE( 150)					this->unexpected(tk);
HXLINE( 151)					goto _hx_goto_6;
            				}
            			}
HXLINE( 153)			{
HXLINE( 153)				 ::hxscript::syntax::Token t = this->token(null());
HXDLIN( 153)				if (::hx::IsPointerNotEq( t,::hxscript::syntax::Token_obj::TDoubleDot_dyn() )) {
HXLINE( 153)					this->unexpected(t);
            				}
            			}
HXLINE( 154)			fl->push( ::Dynamic(::hx::Anon_obj::Create(2)
            				->setFixed(0,HX_("e",65,00,00,00),this->parseExpr(null()))
            				->setFixed(1,HX_("name",4b,72,ff,48),id)));
HXLINE( 155)			tk = this->token(null());
HXLINE( 156)			switch((int)(tk->_hx_getIndex())){
            				case (int)7: {
HXLINE( 158)					goto _hx_goto_6;
            				}
            				break;
            				case (int)10: {
            				}
            				break;
            				default:{
HXLINE( 161)					this->unexpected(tk);
            				}
            			}
            		}
            		_hx_goto_6:;
HXLINE( 164)		 ::Dynamic pmax = null();
HXDLIN( 164)		int pmin = ( (int)(p1) );
HXDLIN( 164)		int pmax1 = ( (int)(pmax) );
HXDLIN( 164)		if ((pmin < 0)) {
HXLINE( 164)			pmin = this->tokenMin;
            		}
HXDLIN( 164)		if ((pmax1 < 0)) {
HXLINE( 164)			pmax1 = this->tokenMax;
            		}
HXDLIN( 164)		int column;
HXDLIN( 164)		if ((pmin < this->columnOffset)) {
HXLINE( 164)			column = pmax1;
            		}
            		else {
HXLINE( 164)			column = pmin;
            		}
HXDLIN( 164)		return this->parseExprNext( ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EObject(fl), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin,pmax1,((column - this->columnOffset) + 1))));
            	}


HX_DEFINE_DYNAMIC_FUNC1(Parser_obj,parseObject,return )

 ::hxscript::syntax::Expr Parser_obj::interpolateString(::String s){
            	HX_GC_STACKFRAME(&_hx_pos_ce2f2a6877e0d5ae_174_interpolateString)
HXLINE( 175)		 ::Dynamic pmin = null();
HXDLIN( 175)		 ::Dynamic pmax = null();
HXDLIN( 175)		int pmin1 = ( (int)(pmin) );
HXDLIN( 175)		int pmax1 = ( (int)(pmax) );
HXDLIN( 175)		if ((pmin1 < 0)) {
HXLINE( 175)			pmin1 = this->tokenMin;
            		}
HXDLIN( 175)		if ((pmax1 < 0)) {
HXLINE( 175)			pmax1 = this->tokenMax;
            		}
HXDLIN( 175)		int column;
HXDLIN( 175)		if ((pmin1 < this->columnOffset)) {
HXLINE( 175)			column = pmax1;
            		}
            		else {
HXLINE( 175)			column = pmin1;
            		}
HXDLIN( 175)		 ::hxscript::syntax::Expr se =  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EConst(::hxscript::syntax::Const_obj::CString(s,null())), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin1,pmax1,((column - this->columnOffset) + 1)));
HXLINE( 177)		while(true){
HXLINE( 178)			 ::hxscript::syntax::Expr e = null();
HXLINE( 180)			int c = this->input.cca(this->readPos);
HXLINE( 181)			if (this->idents->__get(c)) {
HXLINE( 182)				::String ident = HX_("",00,00,00,00);
HXLINE( 183)				while(true){
HXLINE( 184)					int c1 = this->input.cca(this->readPos++);
HXLINE( 185)					bool _hx_tmp;
HXDLIN( 185)					if (this->idents->__get(c1)) {
HXLINE( 185)						_hx_tmp = (c1 == 0);
            					}
            					else {
HXLINE( 185)						_hx_tmp = true;
            					}
HXDLIN( 185)					if (_hx_tmp) {
HXLINE( 186)						this->readPos--;
HXLINE( 187)						goto _hx_goto_9;
            					}
            					else {
HXLINE( 189)						ident = (ident + ::String::fromCharCode(c1));
            					}
            				}
            				_hx_goto_9:;
HXLINE( 192)				 ::hxscript::syntax::ExprDef e1 = ::hxscript::syntax::ExprDef_obj::EIdent(ident.toString());
HXDLIN( 192)				 ::Dynamic pmin2 = null();
HXDLIN( 192)				 ::Dynamic pmax2 = null();
HXDLIN( 192)				int pmin3 = ( (int)(pmin2) );
HXDLIN( 192)				int pmax3 = ( (int)(pmax2) );
HXDLIN( 192)				if ((pmin3 < 0)) {
HXLINE( 192)					pmin3 = this->tokenMin;
            				}
HXDLIN( 192)				if ((pmax3 < 0)) {
HXLINE( 192)					pmax3 = this->tokenMax;
            				}
HXDLIN( 192)				int column1;
HXDLIN( 192)				if ((pmin3 < this->columnOffset)) {
HXLINE( 192)					column1 = pmax3;
            				}
            				else {
HXLINE( 192)					column1 = pmin3;
            				}
HXDLIN( 192)				e =  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,e1, ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin3,pmax3,((column1 - this->columnOffset) + 1)));
            			}
            			else {
HXLINE( 194)				{
HXLINE( 194)					 ::hxscript::syntax::Token t = this->token(null());
HXDLIN( 194)					if (::hx::IsPointerNotEq( t,::hxscript::syntax::Token_obj::TBrOpen_dyn() )) {
HXLINE( 194)						this->unexpected(t);
            					}
            				}
HXLINE( 195)				e = this->parseExpr(null());
HXLINE( 196)				{
HXLINE( 196)					 ::hxscript::syntax::Token t1 = this->token(null());
HXDLIN( 196)					if (::hx::IsPointerNotEq( t1,::hxscript::syntax::Token_obj::TBrClose_dyn() )) {
HXLINE( 196)						this->unexpected(t1);
            					}
            				}
            			}
HXLINE( 199)			 ::hxscript::syntax::Token r = this->parseString(39,true);
HXLINE( 201)			if ((r->_hx_getIndex() == 1)) {
HXLINE( 202)				 ::hxscript::syntax::Const _g = r->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Const >();
HXDLIN( 202)				if ((_g->_hx_getIndex() == 2)) {
HXLINE( 202)					 ::Dynamic _g1 = _g->_hx_getObject(1);
HXDLIN( 202)					{
HXLINE( 203)						 ::Dynamic pmin4 = null();
HXDLIN( 203)						 ::Dynamic pmax4 = null();
HXDLIN( 203)						int pmin5 = ( (int)(pmin4) );
HXDLIN( 203)						int pmax5 = ( (int)(pmax4) );
HXDLIN( 203)						if ((pmin5 < 0)) {
HXLINE( 203)							pmin5 = this->tokenMin;
            						}
HXDLIN( 203)						if ((pmax5 < 0)) {
HXLINE( 203)							pmax5 = this->tokenMax;
            						}
HXDLIN( 203)						int column2;
HXDLIN( 203)						if ((pmin5 < this->columnOffset)) {
HXLINE( 203)							column2 = pmax5;
            						}
            						else {
HXLINE( 203)							column2 = pmin5;
            						}
HXDLIN( 203)						 ::Dynamic pmin6 = null();
HXDLIN( 203)						 ::Dynamic pmax6 = null();
HXDLIN( 203)						int pmin7 = ( (int)(pmin6) );
HXDLIN( 203)						int pmax7 = ( (int)(pmax6) );
HXDLIN( 203)						if ((pmin7 < 0)) {
HXLINE( 203)							pmin7 = this->tokenMin;
            						}
HXDLIN( 203)						if ((pmax7 < 0)) {
HXLINE( 203)							pmax7 = this->tokenMax;
            						}
HXDLIN( 203)						int column3;
HXDLIN( 203)						if ((pmin7 < this->columnOffset)) {
HXLINE( 203)							column3 = pmax7;
            						}
            						else {
HXLINE( 203)							column3 = pmin7;
            						}
HXDLIN( 203)						 ::Dynamic pmin8 = null();
HXDLIN( 203)						 ::Dynamic pmax8 = null();
HXDLIN( 203)						int pmin9 = ( (int)(pmin8) );
HXDLIN( 203)						int pmax9 = ( (int)(pmax8) );
HXDLIN( 203)						if ((pmin9 < 0)) {
HXLINE( 203)							pmin9 = this->tokenMin;
            						}
HXDLIN( 203)						if ((pmax9 < 0)) {
HXLINE( 203)							pmax9 = this->tokenMax;
            						}
HXDLIN( 203)						int column4;
HXDLIN( 203)						if ((pmin9 < this->columnOffset)) {
HXLINE( 203)							column4 = pmax9;
            						}
            						else {
HXLINE( 203)							column4 = pmin9;
            						}
HXDLIN( 203)						se =  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EBinop(HX_("+",2b,00,00,00), ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EBinop(HX_("+",2b,00,00,00),se,e), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin5,pmax5,((column2 - this->columnOffset) + 1))), ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EConst(::hxscript::syntax::Const_obj::CString(_g->_hx_getString(0),null())), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin7,pmax7,((column3 - this->columnOffset) + 1)))), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin9,pmax9,((column4 - this->columnOffset) + 1)));
HXLINE( 205)						bool _hx_tmp1;
HXDLIN( 205)						if (::hx::IsNotNull( _g1 )) {
HXLINE( 205)							_hx_tmp1 = !(( (bool)(_g1) ));
            						}
            						else {
HXLINE( 205)							_hx_tmp1 = true;
            						}
HXDLIN( 205)						if (_hx_tmp1) {
HXLINE( 206)							goto _hx_goto_8;
            						}
            					}
            				}
            			}
            		}
            		_hx_goto_8:;
HXLINE( 211)		 ::Dynamic pmin10 = null();
HXDLIN( 211)		 ::Dynamic pmax10 = null();
HXDLIN( 211)		int pmin11 = ( (int)(pmin10) );
HXDLIN( 211)		int pmax11 = ( (int)(pmax10) );
HXDLIN( 211)		if ((pmin11 < 0)) {
HXLINE( 211)			pmin11 = this->tokenMin;
            		}
HXDLIN( 211)		if ((pmax11 < 0)) {
HXLINE( 211)			pmax11 = this->tokenMax;
            		}
HXDLIN( 211)		int column5;
HXDLIN( 211)		if ((pmin11 < this->columnOffset)) {
HXLINE( 211)			column5 = pmax11;
            		}
            		else {
HXLINE( 211)			column5 = pmin11;
            		}
HXDLIN( 211)		return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EParent(se), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin11,pmax11,((column5 - this->columnOffset) + 1)));
            	}


HX_DEFINE_DYNAMIC_FUNC1(Parser_obj,interpolateString,return )

 ::hxscript::syntax::Expr Parser_obj::parseExpr( ::hxscript::syntax::CType type){
            	HX_GC_STACKFRAME(&_hx_pos_ce2f2a6877e0d5ae_220_parseExpr)
HXLINE( 221)		 ::hxscript::syntax::Token tk = this->token(null());
HXLINE( 222)		int p1 = this->tokenMin;
HXLINE( 224)		switch((int)(tk->_hx_getIndex())){
            			case (int)1: {
HXLINE( 232)				 ::hxscript::syntax::Const _g = tk->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Const >();
HXDLIN( 232)				if ((_g->_hx_getIndex() == 2)) {
HXLINE( 230)					 ::Dynamic _g1 = _g->_hx_getObject(1);
HXDLIN( 230)					if (::hx::IsNull( _g1 )) {
HXLINE( 233)						 ::Dynamic pmin = null();
HXDLIN( 233)						 ::Dynamic pmax = null();
HXDLIN( 233)						int pmin1 = ( (int)(pmin) );
HXDLIN( 233)						int pmax1 = ( (int)(pmax) );
HXDLIN( 233)						if ((pmin1 < 0)) {
HXLINE( 233)							pmin1 = this->tokenMin;
            						}
HXDLIN( 233)						if ((pmax1 < 0)) {
HXLINE( 233)							pmax1 = this->tokenMax;
            						}
HXDLIN( 233)						int column;
HXDLIN( 233)						if ((pmin1 < this->columnOffset)) {
HXLINE( 233)							column = pmax1;
            						}
            						else {
HXLINE( 233)							column = pmin1;
            						}
HXDLIN( 233)						return this->parseExprNext( ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EConst(_g), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin1,pmax1,((column - this->columnOffset) + 1))));
            					}
            					else {
HXLINE( 230)						if (::hx::IsEq( _g1,true )) {
HXLINE( 231)							return this->parseExprNext(this->interpolateString(_g->_hx_getString(0)));
            						}
            						else {
HXLINE( 233)							 ::Dynamic pmin2 = null();
HXDLIN( 233)							 ::Dynamic pmax2 = null();
HXDLIN( 233)							int pmin3 = ( (int)(pmin2) );
HXDLIN( 233)							int pmax3 = ( (int)(pmax2) );
HXDLIN( 233)							if ((pmin3 < 0)) {
HXLINE( 233)								pmin3 = this->tokenMin;
            							}
HXDLIN( 233)							if ((pmax3 < 0)) {
HXLINE( 233)								pmax3 = this->tokenMax;
            							}
HXDLIN( 233)							int column1;
HXDLIN( 233)							if ((pmin3 < this->columnOffset)) {
HXLINE( 233)								column1 = pmax3;
            							}
            							else {
HXLINE( 233)								column1 = pmin3;
            							}
HXDLIN( 233)							return this->parseExprNext( ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EConst(_g), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin3,pmax3,((column1 - this->columnOffset) + 1))));
            						}
            					}
            				}
            				else {
HXLINE( 233)					 ::Dynamic pmin4 = null();
HXDLIN( 233)					 ::Dynamic pmax4 = null();
HXDLIN( 233)					int pmin5 = ( (int)(pmin4) );
HXDLIN( 233)					int pmax5 = ( (int)(pmax4) );
HXDLIN( 233)					if ((pmin5 < 0)) {
HXLINE( 233)						pmin5 = this->tokenMin;
            					}
HXDLIN( 233)					if ((pmax5 < 0)) {
HXLINE( 233)						pmax5 = this->tokenMax;
            					}
HXDLIN( 233)					int column2;
HXDLIN( 233)					if ((pmin5 < this->columnOffset)) {
HXLINE( 233)						column2 = pmax5;
            					}
            					else {
HXLINE( 233)						column2 = pmin5;
            					}
HXDLIN( 233)					return this->parseExprNext( ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EConst(_g), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin5,pmax5,((column2 - this->columnOffset) + 1))));
            				}
            			}
            			break;
            			case (int)2: {
HXLINE( 225)				::String _g2 = tk->_hx_getString(0);
HXLINE( 226)				 ::hxscript::syntax::Expr e = this->parseStructure(_g2,type);
HXLINE( 227)				if (::hx::IsNull( e )) {
HXLINE( 228)					 ::Dynamic pmin6 = null();
HXDLIN( 228)					 ::Dynamic pmax6 = null();
HXDLIN( 228)					int pmin7 = ( (int)(pmin6) );
HXDLIN( 228)					int pmax7 = ( (int)(pmax6) );
HXDLIN( 228)					if ((pmin7 < 0)) {
HXLINE( 228)						pmin7 = this->tokenMin;
            					}
HXDLIN( 228)					if ((pmax7 < 0)) {
HXLINE( 228)						pmax7 = this->tokenMax;
            					}
HXDLIN( 228)					int column3;
HXDLIN( 228)					if ((pmin7 < this->columnOffset)) {
HXLINE( 228)						column3 = pmax7;
            					}
            					else {
HXLINE( 228)						column3 = pmin7;
            					}
HXDLIN( 228)					e =  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EIdent(_g2), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin7,pmax7,((column3 - this->columnOffset) + 1)));
            				}
HXLINE( 229)				return this->parseExprNext(e);
            			}
            			break;
            			case (int)3: {
HXLINE( 314)				::String _g3 = tk->_hx_getString(0);
HXLINE( 315)				if ((_g3 == HX_("-",2d,00,00,00))) {
HXLINE( 316)					int start = this->tokenMin;
HXLINE( 317)					 ::hxscript::syntax::Expr e1 = this->parseExpr(null());
HXLINE( 318)					if (::hx::IsNull( e1 )) {
HXLINE( 319)						return this->makeUnop(_g3,e1);
            					}
HXLINE( 320)					 ::hxscript::syntax::ExprDef _g4 = e1->e;
HXDLIN( 320)					if ((_g4->_hx_getIndex() == 1)) {
HXLINE( 334)						 ::hxscript::syntax::Const _g5 = _g4->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Const >();
HXDLIN( 334)						switch((int)(_g5->_hx_getIndex())){
            							case (int)0: {
HXLINE( 322)								int pmin8 = start;
HXDLIN( 322)								int pmax8 = e1->pos->pmax;
HXDLIN( 322)								if ((start < 0)) {
HXLINE( 322)									pmin8 = this->tokenMin;
            								}
HXDLIN( 322)								if ((pmax8 < 0)) {
HXLINE( 322)									pmax8 = this->tokenMax;
            								}
HXDLIN( 322)								int column4;
HXDLIN( 322)								if ((pmin8 < this->columnOffset)) {
HXLINE( 322)									column4 = pmax8;
            								}
            								else {
HXLINE( 322)									column4 = pmin8;
            								}
HXDLIN( 322)								return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EConst(::hxscript::syntax::Const_obj::CInt(-(_g5->_hx_getInt(0)))), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin8,pmax8,((column4 - this->columnOffset) + 1)));
            							}
            							break;
            							case (int)1: {
HXLINE( 334)								Float _g6 = _g5->_hx_getFloat(0);
HXLINE( 332)								if ((-(_g6) == ((Float)-2147483648.0))) {
HXLINE( 333)									int pmin9 = start;
HXDLIN( 333)									int pmax9 = e1->pos->pmax;
HXDLIN( 333)									if ((start < 0)) {
HXLINE( 333)										pmin9 = this->tokenMin;
            									}
HXDLIN( 333)									if ((pmax9 < 0)) {
HXLINE( 333)										pmax9 = this->tokenMax;
            									}
HXDLIN( 333)									int column5;
HXDLIN( 333)									if ((pmin9 < this->columnOffset)) {
HXLINE( 333)										column5 = pmax9;
            									}
            									else {
HXLINE( 333)										column5 = pmin9;
            									}
HXDLIN( 333)									return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EConst(::hxscript::syntax::Const_obj::CInt((int)-2147483648)), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin9,pmax9,((column5 - this->columnOffset) + 1)));
            								}
            								else {
HXLINE( 335)									int pmin10 = start;
HXDLIN( 335)									int pmax10 = e1->pos->pmax;
HXDLIN( 335)									if ((start < 0)) {
HXLINE( 335)										pmin10 = this->tokenMin;
            									}
HXDLIN( 335)									if ((pmax10 < 0)) {
HXLINE( 335)										pmax10 = this->tokenMax;
            									}
HXDLIN( 335)									int column6;
HXDLIN( 335)									if ((pmin10 < this->columnOffset)) {
HXLINE( 335)										column6 = pmax10;
            									}
            									else {
HXLINE( 335)										column6 = pmin10;
            									}
HXDLIN( 335)									return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EConst(::hxscript::syntax::Const_obj::CFloat(-(_g6))), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin10,pmax10,((column6 - this->columnOffset) + 1)));
            								}
            							}
            							break;
            							default:{
HXLINE( 337)								return this->makeUnop(_g3,e1);
            							}
            						}
            					}
            					else {
HXLINE( 337)						return this->makeUnop(_g3,e1);
            					}
            				}
HXLINE( 340)				if (::hx::IsLess( this->opPriority->get(_g3),0 )) {
HXLINE( 341)					return this->makeUnop(_g3,this->parseExpr(null()));
            				}
HXLINE( 342)				if ((_g3 == HX_("<",3c,00,00,00))) {
HXLINE( 343)					int start1 = (this->readPos - 1);
HXLINE( 344)					::String ident = this->getIdent();
HXLINE( 345)					if ((this->tokens->length != 0)) {
HXLINE( 346)						HX_STACK_DO_THROW(HX_("assert",c6,46,03,4c));
            					}
HXLINE( 347)					if ((this->readPos == ((start1 + ident.length) + 1))) {
HXLINE( 348)						::String endTag = ((HX_("</",73,34,00,00) + ident) + HX_(">",3e,00,00,00));
HXLINE( 349)						int end = this->input.indexOf(endTag,this->readPos);
HXLINE( 350)						if ((end < 0)) {
HXLINE( 351)							endTag = HX_("/>",2f,29,00,00);
HXLINE( 352)							end = this->input.indexOf(HX_("/>",2f,29,00,00),this->readPos);
            						}
HXLINE( 354)						if ((end >= 0)) {
HXLINE( 355)							this->readPos = (end + endTag.length);
HXLINE( 356)							this->_hx_char = -1;
HXLINE( 357)							start1 = (start1 - 1);
HXLINE( 358)							int end1 = (this->readPos - 1);
HXLINE( 359)							this->tokenMin = (start1 + this->offset);
HXLINE( 360)							this->tokenMax = (end1 + this->offset);
HXLINE( 361)							::String str = this->input.substr(start1,((end1 - start1) + 1));
HXLINE( 362)							 ::Dynamic pmin11 = null();
HXDLIN( 362)							 ::Dynamic pmax11 = null();
HXDLIN( 362)							int pmin12 = ( (int)(pmin11) );
HXDLIN( 362)							int pmax12 = ( (int)(pmax11) );
HXDLIN( 362)							if ((pmin12 < 0)) {
HXLINE( 362)								pmin12 = this->tokenMin;
            							}
HXDLIN( 362)							if ((pmax12 < 0)) {
HXLINE( 362)								pmax12 = this->tokenMax;
            							}
HXDLIN( 362)							int column7;
HXDLIN( 362)							if ((pmin12 < this->columnOffset)) {
HXLINE( 362)								column7 = pmax12;
            							}
            							else {
HXLINE( 362)								column7 = pmin12;
            							}
HXDLIN( 362)							 ::Dynamic pmin13 = null();
HXDLIN( 362)							 ::Dynamic pmax13 = null();
HXDLIN( 362)							int pmin14 = ( (int)(pmin13) );
HXDLIN( 362)							int pmax14 = ( (int)(pmax13) );
HXDLIN( 362)							if ((pmin14 < 0)) {
HXLINE( 362)								pmin14 = this->tokenMin;
            							}
HXDLIN( 362)							if ((pmax14 < 0)) {
HXLINE( 362)								pmax14 = this->tokenMax;
            							}
HXDLIN( 362)							int column8;
HXDLIN( 362)							if ((pmin14 < this->columnOffset)) {
HXLINE( 362)								column8 = pmax14;
            							}
            							else {
HXLINE( 362)								column8 = pmin14;
            							}
HXDLIN( 362)							return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EMeta(HX_(":markup",62,6b,4d,26),::Array_obj< ::Dynamic>::__new(0), ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EConst(::hxscript::syntax::Const_obj::CString(str,null())), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin12,pmax12,((column7 - this->columnOffset) + 1)))), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin14,pmax14,((column8 - this->columnOffset) + 1)));
            						}
            					}
            				}
HXLINE( 366)				return ( ( ::hxscript::syntax::Expr)(this->unexpected(tk)) );
            			}
            			break;
            			case (int)4: {
HXLINE( 235)				tk = this->token(null());
HXLINE( 236)				if (::hx::IsPointerEq( tk,::hxscript::syntax::Token_obj::TPClose_dyn() )) {
HXLINE( 237)					{
HXLINE( 237)						 ::hxscript::syntax::Token t = this->token(null());
HXDLIN( 237)						if (!(__hxcpp_enum_eq(t,::hxscript::syntax::Token_obj::TOp(HX_("->",71,27,00,00))))) {
HXLINE( 237)							this->unexpected(t);
            						}
            					}
HXLINE( 239)					return this->mkLambda(::Array_obj< ::Dynamic>::__new(0),this->parseExpr(null()),p1);
            				}
HXLINE( 241)				{
HXLINE( 241)					this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk,this->tokenMin,this->tokenMax));
HXDLIN( 241)					this->tokenMin = this->oldTokenMin;
HXDLIN( 241)					this->tokenMax = this->oldTokenMax;
            				}
HXLINE( 242)				 ::hxscript::syntax::Expr e2 = this->parseExpr(null());
HXLINE( 243)				tk = this->token(null());
HXLINE( 244)				switch((int)(tk->_hx_getIndex())){
            					case (int)0: {
HXLINE( 265)						if (this->resumeErrors) {
HXLINE( 266)							return e2;
            						}
            					}
            					break;
            					case (int)5: {
HXLINE( 246)						int pmin15 = p1;
HXDLIN( 246)						int pmax15 = this->tokenMax;
HXDLIN( 246)						if ((p1 < 0)) {
HXLINE( 246)							pmin15 = this->tokenMin;
            						}
HXDLIN( 246)						if ((pmax15 < 0)) {
HXLINE( 246)							pmax15 = this->tokenMax;
            						}
HXDLIN( 246)						int column9;
HXDLIN( 246)						if ((pmin15 < this->columnOffset)) {
HXLINE( 246)							column9 = pmax15;
            						}
            						else {
HXLINE( 246)							column9 = pmin15;
            						}
HXDLIN( 246)						return this->parseExprNext( ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EParent(e2), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin15,pmax15,((column9 - this->columnOffset) + 1))));
            					}
            					break;
            					case (int)10: {
HXLINE( 261)						 ::hxscript::syntax::ExprDef _g7 = e2->e;
HXDLIN( 261)						if ((_g7->_hx_getIndex() == 2)) {
HXLINE( 262)							return this->parseLambda(::Array_obj< ::Dynamic>::__new(1)->init(0, ::Dynamic(::hx::Anon_obj::Create(1)
            								->setFixed(0,HX_("name",4b,72,ff,48),_g7->_hx_getString(0)))),e2->pos->pmin);
            						}
            					}
            					break;
            					case (int)15: {
HXLINE( 248)						 ::hxscript::syntax::CType t1 = this->parseType();
HXLINE( 249)						tk = this->token(null());
HXLINE( 250)						switch((int)(tk->_hx_getIndex())){
            							case (int)5: {
HXLINE( 252)								int pmin16 = p1;
HXDLIN( 252)								int pmax16 = this->tokenMax;
HXDLIN( 252)								if ((p1 < 0)) {
HXLINE( 252)									pmin16 = this->tokenMin;
            								}
HXDLIN( 252)								if ((pmax16 < 0)) {
HXLINE( 252)									pmax16 = this->tokenMax;
            								}
HXDLIN( 252)								int column10;
HXDLIN( 252)								if ((pmin16 < this->columnOffset)) {
HXLINE( 252)									column10 = pmax16;
            								}
            								else {
HXLINE( 252)									column10 = pmin16;
            								}
HXDLIN( 252)								return this->parseExprNext( ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::ECheckType(e2,t1), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin16,pmax16,((column10 - this->columnOffset) + 1))));
            							}
            							break;
            							case (int)10: {
HXLINE( 254)								 ::hxscript::syntax::ExprDef _g8 = e2->e;
HXDLIN( 254)								if ((_g8->_hx_getIndex() == 2)) {
HXLINE( 255)									return this->parseLambda(::Array_obj< ::Dynamic>::__new(1)->init(0, ::Dynamic(::hx::Anon_obj::Create(2)
            										->setFixed(0,HX_("t",74,00,00,00),t1)
            										->setFixed(1,HX_("name",4b,72,ff,48),_g8->_hx_getString(0)))),e2->pos->pmin);
            								}
            							}
            							break;
            							default:{
            							}
            						}
            					}
            					break;
            					default:{
            					}
            				}
HXLINE( 269)				return ( ( ::hxscript::syntax::Expr)(this->unexpected(tk)) );
            			}
            			break;
            			case (int)6: {
HXLINE( 271)				tk = this->token(null());
HXLINE( 272)				switch((int)(tk->_hx_getIndex())){
            					case (int)1: {
HXLINE( 286)						 ::hxscript::syntax::Const _g9 = tk->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Const >();
HXDLIN( 286)						if ((_g9->_hx_getIndex() == 2)) {
HXLINE( 284)							 ::Dynamic _g10 = _g9->_hx_getObject(1);
HXDLIN( 284)							if (::hx::IsNull( _g10 )) {
HXLINE( 287)								if (this->allowJSON) {
HXLINE( 288)									if ((_g9->_hx_getIndex() == 2)) {
HXLINE( 290)										 ::hxscript::syntax::Token tk2 = this->token(null());
HXLINE( 291)										{
HXLINE( 291)											this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk2,this->tokenMin,this->tokenMax));
HXDLIN( 291)											this->tokenMin = this->oldTokenMin;
HXDLIN( 291)											this->tokenMax = this->oldTokenMax;
            										}
HXLINE( 292)										{
HXLINE( 292)											this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk,this->tokenMin,this->tokenMax));
HXDLIN( 292)											this->tokenMin = this->oldTokenMin;
HXDLIN( 292)											this->tokenMax = this->oldTokenMax;
            										}
HXLINE( 293)										if ((tk2->_hx_getIndex() == 15)) {
HXLINE( 295)											return this->parseExprNext(this->parseObject(p1));
            										}
            									}
            									else {
HXLINE( 299)										this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk,this->tokenMin,this->tokenMax));
HXDLIN( 299)										this->tokenMin = this->oldTokenMin;
HXDLIN( 299)										this->tokenMax = this->oldTokenMax;
            									}
            								}
            								else {
HXLINE( 301)									this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk,this->tokenMin,this->tokenMax));
HXDLIN( 301)									this->tokenMin = this->oldTokenMin;
HXDLIN( 301)									this->tokenMax = this->oldTokenMax;
            								}
            							}
            							else {
HXLINE( 284)								if (::hx::IsEq( _g10,true )) {
HXLINE( 285)									this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk,this->tokenMin,this->tokenMax));
HXDLIN( 285)									this->tokenMin = this->oldTokenMin;
HXDLIN( 285)									this->tokenMax = this->oldTokenMax;
            								}
            								else {
HXLINE( 287)									if (this->allowJSON) {
HXLINE( 288)										if ((_g9->_hx_getIndex() == 2)) {
HXLINE( 290)											 ::hxscript::syntax::Token tk21 = this->token(null());
HXLINE( 291)											{
HXLINE( 291)												this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk21,this->tokenMin,this->tokenMax));
HXDLIN( 291)												this->tokenMin = this->oldTokenMin;
HXDLIN( 291)												this->tokenMax = this->oldTokenMax;
            											}
HXLINE( 292)											{
HXLINE( 292)												this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk,this->tokenMin,this->tokenMax));
HXDLIN( 292)												this->tokenMin = this->oldTokenMin;
HXDLIN( 292)												this->tokenMax = this->oldTokenMax;
            											}
HXLINE( 293)											if ((tk21->_hx_getIndex() == 15)) {
HXLINE( 295)												return this->parseExprNext(this->parseObject(p1));
            											}
            										}
            										else {
HXLINE( 299)											this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk,this->tokenMin,this->tokenMax));
HXDLIN( 299)											this->tokenMin = this->oldTokenMin;
HXDLIN( 299)											this->tokenMax = this->oldTokenMax;
            										}
            									}
            									else {
HXLINE( 301)										this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk,this->tokenMin,this->tokenMax));
HXDLIN( 301)										this->tokenMin = this->oldTokenMin;
HXDLIN( 301)										this->tokenMax = this->oldTokenMax;
            									}
            								}
            							}
            						}
            						else {
HXLINE( 287)							if (this->allowJSON) {
HXLINE( 288)								if ((_g9->_hx_getIndex() == 2)) {
HXLINE( 290)									 ::hxscript::syntax::Token tk22 = this->token(null());
HXLINE( 291)									{
HXLINE( 291)										this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk22,this->tokenMin,this->tokenMax));
HXDLIN( 291)										this->tokenMin = this->oldTokenMin;
HXDLIN( 291)										this->tokenMax = this->oldTokenMax;
            									}
HXLINE( 292)									{
HXLINE( 292)										this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk,this->tokenMin,this->tokenMax));
HXDLIN( 292)										this->tokenMin = this->oldTokenMin;
HXDLIN( 292)										this->tokenMax = this->oldTokenMax;
            									}
HXLINE( 293)									if ((tk22->_hx_getIndex() == 15)) {
HXLINE( 295)										return this->parseExprNext(this->parseObject(p1));
            									}
            								}
            								else {
HXLINE( 299)									this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk,this->tokenMin,this->tokenMax));
HXDLIN( 299)									this->tokenMin = this->oldTokenMin;
HXDLIN( 299)									this->tokenMax = this->oldTokenMax;
            								}
            							}
            							else {
HXLINE( 301)								this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk,this->tokenMin,this->tokenMax));
HXDLIN( 301)								this->tokenMin = this->oldTokenMin;
HXDLIN( 301)								this->tokenMax = this->oldTokenMax;
            							}
            						}
            					}
            					break;
            					case (int)2: {
HXLINE( 276)						 ::hxscript::syntax::Token tk23 = this->token(null());
HXLINE( 277)						{
HXLINE( 277)							this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk23,this->tokenMin,this->tokenMax));
HXDLIN( 277)							this->tokenMin = this->oldTokenMin;
HXDLIN( 277)							this->tokenMax = this->oldTokenMax;
            						}
HXLINE( 278)						{
HXLINE( 278)							this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk,this->tokenMin,this->tokenMax));
HXDLIN( 278)							this->tokenMin = this->oldTokenMin;
HXDLIN( 278)							this->tokenMax = this->oldTokenMax;
            						}
HXLINE( 279)						if ((tk23->_hx_getIndex() == 15)) {
HXLINE( 281)							return this->parseExprNext(this->parseObject(p1));
            						}
            					}
            					break;
            					case (int)7: {
HXLINE( 274)						 ::Dynamic pmax17 = null();
HXDLIN( 274)						int pmin17 = p1;
HXDLIN( 274)						int pmax18 = ( (int)(pmax17) );
HXDLIN( 274)						if ((p1 < 0)) {
HXLINE( 274)							pmin17 = this->tokenMin;
            						}
HXDLIN( 274)						if ((pmax18 < 0)) {
HXLINE( 274)							pmax18 = this->tokenMax;
            						}
HXDLIN( 274)						int column11;
HXDLIN( 274)						if ((pmin17 < this->columnOffset)) {
HXLINE( 274)							column11 = pmax18;
            						}
            						else {
HXLINE( 274)							column11 = pmin17;
            						}
HXDLIN( 274)						return this->parseExprNext( ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EObject(::Array_obj< ::Dynamic>::__new(0)), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin17,pmax18,((column11 - this->columnOffset) + 1))));
            					}
            					break;
            					default:{
HXLINE( 303)						this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk,this->tokenMin,this->tokenMax));
HXDLIN( 303)						this->tokenMin = this->oldTokenMin;
HXDLIN( 303)						this->tokenMax = this->oldTokenMax;
            					}
            				}
HXLINE( 305)				::Array< ::Dynamic> a = ::Array_obj< ::Dynamic>::__new();
HXLINE( 306)				while(true){
HXLINE( 307)					this->parseFullExpr(a);
HXLINE( 308)					tk = this->token(null());
HXLINE( 309)					bool _hx_tmp;
HXDLIN( 309)					if (::hx::IsPointerNotEq( tk,::hxscript::syntax::Token_obj::TBrClose_dyn() )) {
HXLINE( 309)						if (this->resumeErrors) {
HXLINE( 309)							_hx_tmp = ::hx::IsPointerEq( tk,::hxscript::syntax::Token_obj::TEof_dyn() );
            						}
            						else {
HXLINE( 309)							_hx_tmp = false;
            						}
            					}
            					else {
HXLINE( 309)						_hx_tmp = true;
            					}
HXDLIN( 309)					if (_hx_tmp) {
HXLINE( 310)						goto _hx_goto_11;
            					}
HXLINE( 311)					{
HXLINE( 311)						this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk,this->tokenMin,this->tokenMax));
HXDLIN( 311)						this->tokenMin = this->oldTokenMin;
HXDLIN( 311)						this->tokenMax = this->oldTokenMax;
            					}
            				}
            				_hx_goto_11:;
HXLINE( 313)				 ::Dynamic pmax19 = null();
HXDLIN( 313)				int pmin18 = p1;
HXDLIN( 313)				int pmax20 = ( (int)(pmax19) );
HXDLIN( 313)				if ((p1 < 0)) {
HXLINE( 313)					pmin18 = this->tokenMin;
            				}
HXDLIN( 313)				if ((pmax20 < 0)) {
HXLINE( 313)					pmax20 = this->tokenMax;
            				}
HXDLIN( 313)				int column12;
HXDLIN( 313)				if ((pmin18 < this->columnOffset)) {
HXLINE( 313)					column12 = pmax20;
            				}
            				else {
HXLINE( 313)					column12 = pmin18;
            				}
HXDLIN( 313)				return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EBlock(a), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin18,pmax20,((column12 - this->columnOffset) + 1)));
            			}
            			break;
            			case (int)12: {
HXLINE( 368)				::Array< ::Dynamic> a1 = ::Array_obj< ::Dynamic>::__new();
HXLINE( 369)				tk = this->token(null());
HXLINE( 370)				bool first = true;
HXLINE( 371)				while(true){
HXLINE( 371)					bool _hx_tmp1;
HXDLIN( 371)					if (::hx::IsPointerNotEq( tk,::hxscript::syntax::Token_obj::TBkClose_dyn() )) {
HXLINE( 371)						if (this->resumeErrors) {
HXLINE( 371)							_hx_tmp1 = ::hx::IsPointerNotEq( tk,::hxscript::syntax::Token_obj::TEof_dyn() );
            						}
            						else {
HXLINE( 371)							_hx_tmp1 = true;
            						}
            					}
            					else {
HXLINE( 371)						_hx_tmp1 = false;
            					}
HXDLIN( 371)					if (!(_hx_tmp1)) {
HXLINE( 371)						goto _hx_goto_12;
            					}
HXLINE( 372)					if (!(first)) {
HXLINE( 373)						if (::hx::IsPointerNotEq( tk,::hxscript::syntax::Token_obj::TComma_dyn() )) {
HXLINE( 374)							this->unexpected(tk);
            						}
            						else {
HXLINE( 376)							tk = this->token(null());
HXLINE( 377)							if (::hx::IsPointerEq( tk,::hxscript::syntax::Token_obj::TBkClose_dyn() )) {
HXLINE( 378)								goto _hx_goto_12;
            							}
            						}
            					}
HXLINE( 381)					first = false;
HXLINE( 382)					{
HXLINE( 382)						this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk,this->tokenMin,this->tokenMax));
HXDLIN( 382)						this->tokenMin = this->oldTokenMin;
HXDLIN( 382)						this->tokenMax = this->oldTokenMax;
            					}
HXLINE( 383)					a1->push(this->parseExpr(null()));
HXLINE( 384)					tk = this->token(null());
            				}
            				_hx_goto_12:;
HXLINE( 386)				 ::Dynamic pmax21 = null();
HXDLIN( 386)				int pmin19 = p1;
HXDLIN( 386)				int pmax22 = ( (int)(pmax21) );
HXDLIN( 386)				if ((p1 < 0)) {
HXLINE( 386)					pmin19 = this->tokenMin;
            				}
HXDLIN( 386)				if ((pmax22 < 0)) {
HXLINE( 386)					pmax22 = this->tokenMax;
            				}
HXDLIN( 386)				int column13;
HXDLIN( 386)				if ((pmin19 < this->columnOffset)) {
HXLINE( 386)					column13 = pmax22;
            				}
            				else {
HXLINE( 386)					column13 = pmin19;
            				}
HXDLIN( 386)				return this->parseExprNext( ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EArrayDecl(a1), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin19,pmax22,((column13 - this->columnOffset) + 1))));
            			}
            			break;
            			case (int)16: {
HXLINE( 387)				if (this->allowMetadata) {
HXLINE( 388)					::Array< ::Dynamic> args = this->parseMetaArgs();
HXLINE( 389)					 ::hxscript::syntax::ExprDef e3 = ::hxscript::syntax::ExprDef_obj::EMeta(tk->_hx_getString(0),args,this->parseExpr(null()));
HXDLIN( 389)					 ::Dynamic pmax23 = null();
HXDLIN( 389)					int pmin20 = p1;
HXDLIN( 389)					int pmax24 = ( (int)(pmax23) );
HXDLIN( 389)					if ((p1 < 0)) {
HXLINE( 389)						pmin20 = this->tokenMin;
            					}
HXDLIN( 389)					if ((pmax24 < 0)) {
HXLINE( 389)						pmax24 = this->tokenMax;
            					}
HXDLIN( 389)					int column14;
HXDLIN( 389)					if ((pmin20 < this->columnOffset)) {
HXLINE( 389)						column14 = pmax24;
            					}
            					else {
HXLINE( 389)						column14 = pmin20;
            					}
HXDLIN( 389)					return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,e3, ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin20,pmax24,((column14 - this->columnOffset) + 1)));
            				}
            				else {
HXLINE( 391)					return ( ( ::hxscript::syntax::Expr)(this->unexpected(tk)) );
            				}
            			}
            			break;
            			default:{
HXLINE( 391)				return ( ( ::hxscript::syntax::Expr)(this->unexpected(tk)) );
            			}
            		}
HXLINE( 224)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(Parser_obj,parseExpr,return )

 ::hxscript::syntax::Expr Parser_obj::parseLambda(::Array< ::Dynamic> args, ::Dynamic pmin){
            	HX_STACKFRAME(&_hx_pos_ce2f2a6877e0d5ae_402_parseLambda)
HXLINE( 403)		while(true){
HXLINE( 404)			::String id = this->getIdent();
HXLINE( 405)			 ::hxscript::syntax::CType t;
HXDLIN( 405)			if (this->maybe(::hxscript::syntax::Token_obj::TDoubleDot_dyn())) {
HXLINE( 405)				t = this->parseType();
            			}
            			else {
HXLINE( 405)				t = null();
            			}
HXLINE( 406)			args->push( ::Dynamic(::hx::Anon_obj::Create(2)
            				->setFixed(0,HX_("t",74,00,00,00),t)
            				->setFixed(1,HX_("name",4b,72,ff,48),id)));
HXLINE( 407)			 ::hxscript::syntax::Token tk = this->token(null());
HXLINE( 408)			switch((int)(tk->_hx_getIndex())){
            				case (int)5: {
HXLINE( 411)					goto _hx_goto_14;
            				}
            				break;
            				case (int)10: {
            				}
            				break;
            				default:{
HXLINE( 413)					this->unexpected(tk);
HXLINE( 414)					goto _hx_goto_14;
            				}
            			}
            		}
            		_hx_goto_14:;
HXLINE( 417)		{
HXLINE( 417)			 ::hxscript::syntax::Token t1 = this->token(null());
HXDLIN( 417)			if (!(__hxcpp_enum_eq(t1,::hxscript::syntax::Token_obj::TOp(HX_("->",71,27,00,00))))) {
HXLINE( 417)				this->unexpected(t1);
            			}
            		}
HXLINE( 419)		return this->mkLambda(args,this->parseExpr(null()),pmin);
            	}


HX_DEFINE_DYNAMIC_FUNC2(Parser_obj,parseLambda,return )

 ::hxscript::syntax::Expr Parser_obj::mkLambda(::Array< ::Dynamic> args, ::hxscript::syntax::Expr eret, ::Dynamic p){
            	HX_GC_STACKFRAME(&_hx_pos_ce2f2a6877e0d5ae_431_mkLambda)
HXDLIN( 431)		 ::Dynamic pmax = null();
HXDLIN( 431)		int pmin = eret->pos->pmin;
HXDLIN( 431)		int pmax1 = ( (int)(pmax) );
HXDLIN( 431)		if ((pmin < 0)) {
HXDLIN( 431)			pmin = this->tokenMin;
            		}
HXDLIN( 431)		if ((pmax1 < 0)) {
HXDLIN( 431)			pmax1 = this->tokenMax;
            		}
HXDLIN( 431)		int column;
HXDLIN( 431)		if ((pmin < this->columnOffset)) {
HXDLIN( 431)			column = pmax1;
            		}
            		else {
HXDLIN( 431)			column = pmin;
            		}
HXDLIN( 431)		 ::hxscript::syntax::Expr e =  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EReturn(eret), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin,pmax1,((column - this->columnOffset) + 1)));
HXDLIN( 431)		 ::hxscript::syntax::ExprDef e1 = ::hxscript::syntax::ExprDef_obj::EFunction(args,e,null(),null(),++this->fid);
HXDLIN( 431)		 ::Dynamic pmax2 = null();
HXDLIN( 431)		int pmin1 = ( (int)(p) );
HXDLIN( 431)		int pmax3 = ( (int)(pmax2) );
HXDLIN( 431)		if ((pmin1 < 0)) {
HXDLIN( 431)			pmin1 = this->tokenMin;
            		}
HXDLIN( 431)		if ((pmax3 < 0)) {
HXDLIN( 431)			pmax3 = this->tokenMax;
            		}
HXDLIN( 431)		int column1;
HXDLIN( 431)		if ((pmin1 < this->columnOffset)) {
HXDLIN( 431)			column1 = pmax3;
            		}
            		else {
HXDLIN( 431)			column1 = pmin1;
            		}
HXDLIN( 431)		return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,e1, ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin1,pmax3,((column1 - this->columnOffset) + 1)));
            	}


HX_DEFINE_DYNAMIC_FUNC3(Parser_obj,mkLambda,return )

::Array< ::Dynamic> Parser_obj::parseMetaArgs(){
            	HX_GC_STACKFRAME(&_hx_pos_ce2f2a6877e0d5ae_439_parseMetaArgs)
HXLINE( 440)		 ::hxscript::syntax::Token tk = this->token(null());
HXLINE( 441)		if (::hx::IsPointerNotEq( tk,::hxscript::syntax::Token_obj::TPOpen_dyn() )) {
HXLINE( 442)			{
HXLINE( 442)				this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk,this->tokenMin,this->tokenMax));
HXDLIN( 442)				this->tokenMin = this->oldTokenMin;
HXDLIN( 442)				this->tokenMax = this->oldTokenMax;
            			}
HXLINE( 443)			return null();
            		}
HXLINE( 445)		::Array< ::Dynamic> args = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 446)		tk = this->token(null());
HXLINE( 447)		if (::hx::IsPointerNotEq( tk,::hxscript::syntax::Token_obj::TPClose_dyn() )) {
HXLINE( 448)			{
HXLINE( 448)				this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk,this->tokenMin,this->tokenMax));
HXDLIN( 448)				this->tokenMin = this->oldTokenMin;
HXDLIN( 448)				this->tokenMax = this->oldTokenMax;
            			}
HXLINE( 449)			while(true){
HXLINE( 450)				args->push(this->parseExpr(null()));
HXLINE( 451)				{
HXLINE( 451)					 ::hxscript::syntax::Token _g = this->token(null());
HXDLIN( 451)					switch((int)(_g->_hx_getIndex())){
            						case (int)5: {
HXLINE( 454)							goto _hx_goto_17;
            						}
            						break;
            						case (int)10: {
            						}
            						break;
            						default:{
HXLINE( 456)							this->unexpected(_g);
            						}
            					}
            				}
            			}
            			_hx_goto_17:;
            		}
HXLINE( 460)		return args;
            	}


HX_DEFINE_DYNAMIC_FUNC0(Parser_obj,parseMetaArgs,return )

 ::hxscript::syntax::Expr Parser_obj::makeUnop(::String op, ::hxscript::syntax::Expr e){
            	HX_GC_STACKFRAME(&_hx_pos_ce2f2a6877e0d5ae_470_makeUnop)
HXLINE( 471)		bool _hx_tmp;
HXDLIN( 471)		if (::hx::IsNull( e )) {
HXLINE( 471)			_hx_tmp = this->resumeErrors;
            		}
            		else {
HXLINE( 471)			_hx_tmp = false;
            		}
HXDLIN( 471)		if (_hx_tmp) {
HXLINE( 472)			return null();
            		}
HXLINE( 473)		 ::hxscript::syntax::ExprDef _g = e->e;
HXDLIN( 473)		switch((int)(_g->_hx_getIndex())){
            			case (int)7: {
HXLINE( 474)				 ::hxscript::syntax::Expr _g1 = _g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN( 474)				 ::hxscript::syntax::Expr _g2 = _g->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN( 474)				 ::hxscript::syntax::ExprDef e1 = ::hxscript::syntax::ExprDef_obj::EBinop(_g->_hx_getString(0),this->makeUnop(op,_g1),_g2);
HXDLIN( 474)				int pmin = _g1->pos->pmin;
HXDLIN( 474)				int pmax = _g2->pos->pmax;
HXDLIN( 474)				if ((pmin < 0)) {
HXLINE( 474)					pmin = this->tokenMin;
            				}
HXDLIN( 474)				if ((pmax < 0)) {
HXLINE( 474)					pmax = this->tokenMax;
            				}
HXDLIN( 474)				int column;
HXDLIN( 474)				if ((pmin < this->columnOffset)) {
HXLINE( 474)					column = pmax;
            				}
            				else {
HXLINE( 474)					column = pmin;
            				}
HXDLIN( 474)				return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,e1, ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin,pmax,((column - this->columnOffset) + 1)));
            			}
            			break;
            			case (int)23: {
HXLINE( 475)				 ::hxscript::syntax::Expr _g3 = _g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN( 475)				 ::hxscript::syntax::Expr _g4 = _g->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN( 475)				 ::hxscript::syntax::ExprDef e2 = ::hxscript::syntax::ExprDef_obj::ETernary(this->makeUnop(op,_g3),_g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >(),_g4);
HXDLIN( 475)				int pmin1 = _g3->pos->pmin;
HXDLIN( 475)				int pmax1 = _g4->pos->pmax;
HXDLIN( 475)				if ((pmin1 < 0)) {
HXLINE( 475)					pmin1 = this->tokenMin;
            				}
HXDLIN( 475)				if ((pmax1 < 0)) {
HXLINE( 475)					pmax1 = this->tokenMax;
            				}
HXDLIN( 475)				int column1;
HXDLIN( 475)				if ((pmin1 < this->columnOffset)) {
HXLINE( 475)					column1 = pmax1;
            				}
            				else {
HXLINE( 475)					column1 = pmin1;
            				}
HXDLIN( 475)				return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,e2, ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin1,pmax1,((column1 - this->columnOffset) + 1)));
            			}
            			break;
            			default:{
HXLINE( 476)				int pmin2 = e->pos->pmin;
HXDLIN( 476)				int pmax2 = e->pos->pmax;
HXDLIN( 476)				if ((pmin2 < 0)) {
HXLINE( 476)					pmin2 = this->tokenMin;
            				}
HXDLIN( 476)				if ((pmax2 < 0)) {
HXLINE( 476)					pmax2 = this->tokenMax;
            				}
HXDLIN( 476)				int column2;
HXDLIN( 476)				if ((pmin2 < this->columnOffset)) {
HXLINE( 476)					column2 = pmax2;
            				}
            				else {
HXLINE( 476)					column2 = pmin2;
            				}
HXDLIN( 476)				return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EUnop(op,true,e), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin2,pmax2,((column2 - this->columnOffset) + 1)));
            			}
            		}
HXLINE( 473)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC2(Parser_obj,makeUnop,return )

 ::hxscript::syntax::Expr Parser_obj::makeBinop(::String op, ::hxscript::syntax::Expr e1, ::hxscript::syntax::Expr e){
            	HX_GC_STACKFRAME(&_hx_pos_ce2f2a6877e0d5ae_489_makeBinop)
HXLINE( 490)		bool _hx_tmp;
HXDLIN( 490)		if (::hx::IsNull( e )) {
HXLINE( 490)			_hx_tmp = this->resumeErrors;
            		}
            		else {
HXLINE( 490)			_hx_tmp = false;
            		}
HXDLIN( 490)		if (_hx_tmp) {
HXLINE( 491)			int pmin = e1->pos->pmin;
HXDLIN( 491)			int pmax = e1->pos->pmax;
HXDLIN( 491)			if ((pmin < 0)) {
HXLINE( 491)				pmin = this->tokenMin;
            			}
HXDLIN( 491)			if ((pmax < 0)) {
HXLINE( 491)				pmax = this->tokenMax;
            			}
HXDLIN( 491)			int column;
HXDLIN( 491)			if ((pmin < this->columnOffset)) {
HXLINE( 491)				column = pmax;
            			}
            			else {
HXLINE( 491)				column = pmin;
            			}
HXDLIN( 491)			return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EBinop(op,e1,e), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin,pmax,((column - this->columnOffset) + 1)));
            		}
HXLINE( 492)		 ::hxscript::syntax::ExprDef _g = e->e;
HXDLIN( 492)		switch((int)(_g->_hx_getIndex())){
            			case (int)7: {
HXLINE( 493)				::String _g1 = _g->_hx_getString(0);
HXDLIN( 493)				 ::hxscript::syntax::Expr _g2 = _g->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >();
HXLINE( 494)				 ::Dynamic delta = this->opPriority->get(op);
HXDLIN( 494)				int delta1 = (( (int)(delta) ) - this->opPriority->get_int(_g1));
HXLINE( 495)				bool _hx_tmp1;
HXDLIN( 495)				if ((delta1 >= 0)) {
HXLINE( 496)					if ((delta1 == 0)) {
HXLINE( 495)						_hx_tmp1 = !(this->opRightAssoc->exists(op));
            					}
            					else {
HXLINE( 495)						_hx_tmp1 = false;
            					}
            				}
            				else {
HXLINE( 495)					_hx_tmp1 = true;
            				}
HXDLIN( 495)				if (_hx_tmp1) {
HXLINE( 496)					 ::hxscript::syntax::ExprDef e2 = ::hxscript::syntax::ExprDef_obj::EBinop(_g1,this->makeBinop(op,e1,_g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >()),_g2);
HXDLIN( 496)					int pmin1 = e1->pos->pmin;
HXDLIN( 496)					int pmax1 = _g2->pos->pmax;
HXDLIN( 496)					if ((pmin1 < 0)) {
HXLINE( 496)						pmin1 = this->tokenMin;
            					}
HXDLIN( 496)					if ((pmax1 < 0)) {
HXLINE( 496)						pmax1 = this->tokenMax;
            					}
HXDLIN( 496)					int column1;
HXDLIN( 496)					if ((pmin1 < this->columnOffset)) {
HXLINE( 496)						column1 = pmax1;
            					}
            					else {
HXLINE( 496)						column1 = pmin1;
            					}
HXDLIN( 496)					return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,e2, ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin1,pmax1,((column1 - this->columnOffset) + 1)));
            				}
            				else {
HXLINE( 497)					int pmin2 = e1->pos->pmin;
HXDLIN( 497)					int pmax2 = e->pos->pmax;
HXDLIN( 497)					if ((pmin2 < 0)) {
HXLINE( 497)						pmin2 = this->tokenMin;
            					}
HXDLIN( 497)					if ((pmax2 < 0)) {
HXLINE( 497)						pmax2 = this->tokenMax;
            					}
HXDLIN( 497)					int column2;
HXDLIN( 497)					if ((pmin2 < this->columnOffset)) {
HXLINE( 497)						column2 = pmax2;
            					}
            					else {
HXLINE( 497)						column2 = pmin2;
            					}
HXDLIN( 497)					return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EBinop(op,e1,e), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin2,pmax2,((column2 - this->columnOffset) + 1)));
            				}
            			}
            			break;
            			case (int)23: {
HXLINE( 499)				if (this->opRightAssoc->exists(op)) {
HXLINE( 499)					int pmin3 = e1->pos->pmin;
HXDLIN( 499)					int pmax3 = e->pos->pmax;
HXDLIN( 499)					if ((pmin3 < 0)) {
HXLINE( 499)						pmin3 = this->tokenMin;
            					}
HXDLIN( 499)					if ((pmax3 < 0)) {
HXLINE( 499)						pmax3 = this->tokenMax;
            					}
HXDLIN( 499)					int column3;
HXDLIN( 499)					if ((pmin3 < this->columnOffset)) {
HXLINE( 499)						column3 = pmax3;
            					}
            					else {
HXLINE( 499)						column3 = pmin3;
            					}
HXDLIN( 499)					return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EBinop(op,e1,e), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin3,pmax3,((column3 - this->columnOffset) + 1)));
            				}
            				else {
HXLINE( 500)					 ::hxscript::syntax::ExprDef e3 = ::hxscript::syntax::ExprDef_obj::ETernary(this->makeBinop(op,e1,_g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >()),_g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >(),_g->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >());
HXDLIN( 500)					int pmin4 = e1->pos->pmin;
HXDLIN( 500)					int pmax4 = e->pos->pmax;
HXDLIN( 500)					if ((pmin4 < 0)) {
HXLINE( 500)						pmin4 = this->tokenMin;
            					}
HXDLIN( 500)					if ((pmax4 < 0)) {
HXLINE( 500)						pmax4 = this->tokenMax;
            					}
HXDLIN( 500)					int column4;
HXDLIN( 500)					if ((pmin4 < this->columnOffset)) {
HXLINE( 500)						column4 = pmax4;
            					}
            					else {
HXLINE( 500)						column4 = pmin4;
            					}
HXDLIN( 500)					return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,e3, ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin4,pmax4,((column4 - this->columnOffset) + 1)));
            				}
            			}
            			break;
            			default:{
HXLINE( 502)				int pmin5 = e1->pos->pmin;
HXDLIN( 502)				int pmax5 = e->pos->pmax;
HXDLIN( 502)				if ((pmin5 < 0)) {
HXLINE( 502)					pmin5 = this->tokenMin;
            				}
HXDLIN( 502)				if ((pmax5 < 0)) {
HXLINE( 502)					pmax5 = this->tokenMax;
            				}
HXDLIN( 502)				int column5;
HXDLIN( 502)				if ((pmin5 < this->columnOffset)) {
HXLINE( 502)					column5 = pmax5;
            				}
            				else {
HXLINE( 502)					column5 = pmin5;
            				}
HXDLIN( 502)				return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EBinop(op,e1,e), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin5,pmax5,((column5 - this->columnOffset) + 1)));
            			}
            		}
HXLINE( 492)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC3(Parser_obj,makeBinop,return )

 ::hxscript::syntax::Expr Parser_obj::parseStructure(::String id, ::hxscript::syntax::CType type){
            	HX_GC_STACKFRAME(&_hx_pos_ce2f2a6877e0d5ae_514_parseStructure)
HXDLIN( 514)		 ::hxscript::syntax::Parser _gthis = ::hx::ObjectPtr<OBJ_>(this);
HXLINE( 515)		int p1 = this->tokenMin;
HXLINE( 517)		bool _hx_tmp;
HXDLIN( 517)		if ((id != HX_("import",65,a1,82,08))) {
HXLINE( 517)			_hx_tmp = (id != HX_("using",44,75,35,aa));
            		}
            		else {
HXLINE( 517)			_hx_tmp = false;
            		}
HXDLIN( 517)		if (_hx_tmp) {
HXLINE( 518)			this->decl = true;
            		}
HXLINE( 520)		::String _hx_switch_0 = id;
            		if (  (_hx_switch_0==HX_("abstract",e2,c0,7e,a8)) ||  (_hx_switch_0==HX_("class",38,78,58,48)) ||  (_hx_switch_0==HX_("enum",01,6b,16,43)) ||  (_hx_switch_0==HX_("interface",b9,31,da,39)) ||  (_hx_switch_0==HX_("typedef",4b,37,d8,f8)) ){
HXLINE( 600)			{
HXLINE( 600)				this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,::hxscript::syntax::Token_obj::TId(id),this->tokenMin,this->tokenMax));
HXDLIN( 600)				this->tokenMin = this->oldTokenMin;
HXDLIN( 600)				this->tokenMax = this->oldTokenMax;
            			}
HXLINE( 601)			 ::Dynamic decl = this->parseModuleDecl(null(),null());
HXLINE( 602)			if (!(this->maybe(::hxscript::syntax::Token_obj::TSemicolon_dyn()))) {
HXLINE( 603)				this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,::hxscript::syntax::Token_obj::TSemicolon_dyn(),this->tokenMin,this->tokenMax));
HXDLIN( 603)				this->tokenMin = this->oldTokenMin;
HXDLIN( 603)				this->tokenMax = this->oldTokenMax;
            			}
HXLINE( 605)			 ::Dynamic pmin = null();
HXDLIN( 605)			 ::Dynamic pmax = null();
HXDLIN( 605)			int pmin1 = ( (int)(pmin) );
HXDLIN( 605)			int pmax1 = ( (int)(pmax) );
HXDLIN( 605)			if ((pmin1 < 0)) {
HXLINE( 605)				pmin1 = this->tokenMin;
            			}
HXDLIN( 605)			if ((pmax1 < 0)) {
HXLINE( 605)				pmax1 = this->tokenMax;
            			}
HXDLIN( 605)			int column;
HXDLIN( 605)			if ((pmin1 < this->columnOffset)) {
HXLINE( 605)				column = pmax1;
            			}
            			else {
HXLINE( 605)				column = pmin1;
            			}
HXDLIN( 605)			return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EDecl(decl), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin1,pmax1,((column - this->columnOffset) + 1)));
HXLINE( 599)			goto _hx_goto_21;
            		}
            		if (  (_hx_switch_0==HX_("break",bf,24,ec,b8)) ){
HXLINE( 688)			 ::Dynamic pmin2 = null();
HXDLIN( 688)			 ::Dynamic pmax2 = null();
HXDLIN( 688)			int pmin3 = ( (int)(pmin2) );
HXDLIN( 688)			int pmax3 = ( (int)(pmax2) );
HXDLIN( 688)			if ((pmin3 < 0)) {
HXLINE( 688)				pmin3 = this->tokenMin;
            			}
HXDLIN( 688)			if ((pmax3 < 0)) {
HXLINE( 688)				pmax3 = this->tokenMax;
            			}
HXDLIN( 688)			int column1;
HXDLIN( 688)			if ((pmin3 < this->columnOffset)) {
HXLINE( 688)				column1 = pmax3;
            			}
            			else {
HXLINE( 688)				column1 = pmin3;
            			}
HXDLIN( 688)			return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EBreak_dyn(), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin3,pmax3,((column1 - this->columnOffset) + 1)));
HXDLIN( 688)			goto _hx_goto_21;
            		}
            		if (  (_hx_switch_0==HX_("cast",bf,1e,ba,41)) ){
HXLINE( 860)			 ::hxscript::syntax::Token tk = this->token(null());
HXLINE( 861)			if (::hx::IsPointerEq( tk,::hxscript::syntax::Token_obj::TPOpen_dyn() )) {
HXLINE( 862)				int pp = this->tokenMin;
HXLINE( 863)				 ::hxscript::syntax::Expr e = this->parseExpr(null());
HXLINE( 864)				if (this->maybe(::hxscript::syntax::Token_obj::TPClose_dyn())) {
HXLINE( 867)					int pmin4 = pp;
HXDLIN( 867)					int pmax4 = this->tokenMax;
HXDLIN( 867)					if ((pp < 0)) {
HXLINE( 867)						pmin4 = this->tokenMin;
            					}
HXDLIN( 867)					if ((pmax4 < 0)) {
HXLINE( 867)						pmax4 = this->tokenMax;
            					}
HXDLIN( 867)					int column2;
HXDLIN( 867)					if ((pmin4 < this->columnOffset)) {
HXLINE( 867)						column2 = pmax4;
            					}
            					else {
HXLINE( 867)						column2 = pmin4;
            					}
HXDLIN( 867)					 ::hxscript::syntax::Expr ep = this->parseExprNext( ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EParent(e), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin4,pmax4,((column2 - this->columnOffset) + 1))));
HXLINE( 868)					int pmin5 = p1;
HXDLIN( 868)					int pmax5 = ep->pos->pmax;
HXDLIN( 868)					if ((p1 < 0)) {
HXLINE( 868)						pmin5 = this->tokenMin;
            					}
HXDLIN( 868)					if ((pmax5 < 0)) {
HXLINE( 868)						pmax5 = this->tokenMax;
            					}
HXDLIN( 868)					int column3;
HXDLIN( 868)					if ((pmin5 < this->columnOffset)) {
HXLINE( 868)						column3 = pmax5;
            					}
            					else {
HXLINE( 868)						column3 = pmin5;
            					}
HXDLIN( 868)					return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::ECast(ep,type), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin5,pmax5,((column3 - this->columnOffset) + 1)));
            				}
            				else {
HXLINE( 870)					{
HXLINE( 870)						 ::hxscript::syntax::Token t = this->token(null());
HXDLIN( 870)						if (::hx::IsPointerNotEq( t,::hxscript::syntax::Token_obj::TComma_dyn() )) {
HXLINE( 870)							this->unexpected(t);
            						}
            					}
HXLINE( 871)					 ::hxscript::syntax::CType t1 = this->parseType();
HXLINE( 872)					{
HXLINE( 872)						 ::hxscript::syntax::Token t2 = this->token(null());
HXDLIN( 872)						if (::hx::IsPointerNotEq( t2,::hxscript::syntax::Token_obj::TPClose_dyn() )) {
HXLINE( 872)							this->unexpected(t2);
            						}
            					}
HXLINE( 873)					int pmin6 = p1;
HXDLIN( 873)					int pmax6 = this->tokenMax;
HXDLIN( 873)					if ((p1 < 0)) {
HXLINE( 873)						pmin6 = this->tokenMin;
            					}
HXDLIN( 873)					if ((pmax6 < 0)) {
HXLINE( 873)						pmax6 = this->tokenMax;
            					}
HXDLIN( 873)					int column4;
HXDLIN( 873)					if ((pmin6 < this->columnOffset)) {
HXLINE( 873)						column4 = pmax6;
            					}
            					else {
HXLINE( 873)						column4 = pmin6;
            					}
HXDLIN( 873)					return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::ECast(e,t1), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin6,pmax6,((column4 - this->columnOffset) + 1)));
            				}
            			}
            			else {
HXLINE( 876)				{
HXLINE( 876)					this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk,this->tokenMin,this->tokenMax));
HXDLIN( 876)					this->tokenMin = this->oldTokenMin;
HXDLIN( 876)					this->tokenMax = this->oldTokenMax;
            				}
HXLINE( 878)				 ::hxscript::syntax::ExprDef e1 = ::hxscript::syntax::ExprDef_obj::ECast(this->parseExpr(null()),type);
HXDLIN( 878)				int pmin7 = p1;
HXDLIN( 878)				int pmax7 = this->tokenMax;
HXDLIN( 878)				if ((p1 < 0)) {
HXLINE( 878)					pmin7 = this->tokenMin;
            				}
HXDLIN( 878)				if ((pmax7 < 0)) {
HXLINE( 878)					pmax7 = this->tokenMax;
            				}
HXDLIN( 878)				int column5;
HXDLIN( 878)				if ((pmin7 < this->columnOffset)) {
HXLINE( 878)					column5 = pmax7;
            				}
            				else {
HXLINE( 878)					column5 = pmin7;
            				}
HXDLIN( 878)				return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,e1, ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin7,pmax7,((column5 - this->columnOffset) + 1)));
            			}
HXLINE( 859)			goto _hx_goto_21;
            		}
            		if (  (_hx_switch_0==HX_("continue",67,e0,c8,31)) ){
HXLINE( 689)			 ::Dynamic pmin8 = null();
HXDLIN( 689)			 ::Dynamic pmax8 = null();
HXDLIN( 689)			int pmin9 = ( (int)(pmin8) );
HXDLIN( 689)			int pmax9 = ( (int)(pmax8) );
HXDLIN( 689)			if ((pmin9 < 0)) {
HXLINE( 689)				pmin9 = this->tokenMin;
            			}
HXDLIN( 689)			if ((pmax9 < 0)) {
HXLINE( 689)				pmax9 = this->tokenMax;
            			}
HXDLIN( 689)			int column6;
HXDLIN( 689)			if ((pmin9 < this->columnOffset)) {
HXLINE( 689)				column6 = pmax9;
            			}
            			else {
HXLINE( 689)				column6 = pmin9;
            			}
HXDLIN( 689)			return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EContinue_dyn(), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin9,pmax9,((column6 - this->columnOffset) + 1)));
HXDLIN( 689)			goto _hx_goto_21;
            		}
            		if (  (_hx_switch_0==HX_("do",8b,57,00,00)) ){
HXLINE( 664)			 ::hxscript::syntax::Expr e2 = this->parseExpr(null());
HXLINE( 665)			this->maybe(::hxscript::syntax::Token_obj::TSemicolon_dyn());
HXLINE( 666)			 ::hxscript::syntax::Token tk1 = this->token(null());
HXLINE( 667)			if ((tk1->_hx_getIndex() == 2)) {
HXLINE( 668)				if ((tk1->_hx_getString(0) != HX_("while",b1,43,bd,c9))) {
HXLINE( 669)					this->unexpected(tk1);
            				}
            			}
            			else {
HXLINE( 669)				this->unexpected(tk1);
            			}
HXLINE( 671)			 ::hxscript::syntax::Expr econd = this->parseExpr(null());
HXLINE( 672)			int pmin10 = p1;
HXDLIN( 672)			int pmax10 = econd->pos->pmax;
HXDLIN( 672)			if ((p1 < 0)) {
HXLINE( 672)				pmin10 = this->tokenMin;
            			}
HXDLIN( 672)			if ((pmax10 < 0)) {
HXLINE( 672)				pmax10 = this->tokenMax;
            			}
HXDLIN( 672)			int column7;
HXDLIN( 672)			if ((pmin10 < this->columnOffset)) {
HXLINE( 672)				column7 = pmax10;
            			}
            			else {
HXLINE( 672)				column7 = pmin10;
            			}
HXDLIN( 672)			return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EDoWhile(econd,e2), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin10,pmax10,((column7 - this->columnOffset) + 1)));
HXLINE( 663)			goto _hx_goto_21;
            		}
            		if (  (_hx_switch_0==HX_("else",b9,e4,14,43)) ){
HXLINE( 690)			return ( ( ::hxscript::syntax::Expr)(this->unexpected(::hxscript::syntax::Token_obj::TId(id))) );
HXDLIN( 690)			goto _hx_goto_21;
            		}
            		if (  (_hx_switch_0==HX_("final",76,5f,9a,00)) ){
HXLINE( 606)			if (this->peekIdent(HX_("class",38,78,58,48))) {
HXLINE( 607)				{
HXLINE( 607)					this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,::hxscript::syntax::Token_obj::TId(id),this->tokenMin,this->tokenMax));
HXDLIN( 607)					this->tokenMin = this->oldTokenMin;
HXDLIN( 607)					this->tokenMax = this->oldTokenMax;
            				}
HXLINE( 608)				 ::Dynamic decl1 = this->parseModuleDecl(null(),null());
HXLINE( 609)				if (!(this->maybe(::hxscript::syntax::Token_obj::TSemicolon_dyn()))) {
HXLINE( 610)					this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,::hxscript::syntax::Token_obj::TSemicolon_dyn(),this->tokenMin,this->tokenMax));
HXDLIN( 610)					this->tokenMin = this->oldTokenMin;
HXDLIN( 610)					this->tokenMax = this->oldTokenMax;
            				}
HXLINE( 612)				 ::Dynamic pmin11 = null();
HXDLIN( 612)				 ::Dynamic pmax11 = null();
HXDLIN( 612)				int pmin12 = ( (int)(pmin11) );
HXDLIN( 612)				int pmax12 = ( (int)(pmax11) );
HXDLIN( 612)				if ((pmin12 < 0)) {
HXLINE( 612)					pmin12 = this->tokenMin;
            				}
HXDLIN( 612)				if ((pmax12 < 0)) {
HXLINE( 612)					pmax12 = this->tokenMax;
            				}
HXDLIN( 612)				int column8;
HXDLIN( 612)				if ((pmin12 < this->columnOffset)) {
HXLINE( 612)					column8 = pmax12;
            				}
            				else {
HXLINE( 612)					column8 = pmin12;
            				}
HXDLIN( 612)				return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EDecl(decl1), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin12,pmax12,((column8 - this->columnOffset) + 1)));
            			}
            			else {
HXLINE( 634)				::String ident = this->getIdent();
HXLINE( 635)				::String get = null();
HXDLIN( 635)				::String set = null();
HXLINE( 636)				bool _hx_tmp1;
HXDLIN( 636)				if ((id == HX_("var",e7,de,59,00))) {
HXLINE( 636)					_hx_tmp1 = this->maybe(::hxscript::syntax::Token_obj::TPOpen_dyn());
            				}
            				else {
HXLINE( 636)					_hx_tmp1 = false;
            				}
HXDLIN( 636)				if (_hx_tmp1) {
HXLINE( 637)					get = this->getIdent();
HXLINE( 638)					{
HXLINE( 638)						 ::hxscript::syntax::Token t3 = this->token(null());
HXDLIN( 638)						if (::hx::IsPointerNotEq( t3,::hxscript::syntax::Token_obj::TComma_dyn() )) {
HXLINE( 638)							this->unexpected(t3);
            						}
            					}
HXLINE( 639)					set = this->getIdent();
HXLINE( 640)					{
HXLINE( 640)						 ::hxscript::syntax::Token t4 = this->token(null());
HXDLIN( 640)						if (::hx::IsPointerNotEq( t4,::hxscript::syntax::Token_obj::TPClose_dyn() )) {
HXLINE( 640)							this->unexpected(t4);
            						}
            					}
            				}
HXLINE( 642)				 ::hxscript::syntax::Token tk2 = this->token(null());
HXLINE( 643)				 ::hxscript::syntax::CType t5 = null();
HXLINE( 644)				bool _hx_tmp2;
HXDLIN( 644)				if (::hx::IsPointerEq( tk2,::hxscript::syntax::Token_obj::TDoubleDot_dyn() )) {
HXLINE( 644)					_hx_tmp2 = this->allowTypes;
            				}
            				else {
HXLINE( 644)					_hx_tmp2 = false;
            				}
HXDLIN( 644)				if (_hx_tmp2) {
HXLINE( 645)					t5 = this->parseType();
HXLINE( 646)					tk2 = this->token(null());
            				}
HXLINE( 648)				 ::hxscript::syntax::Expr e3 = null();
HXLINE( 650)				switch((int)(tk2->_hx_getIndex())){
            					case (int)3: {
HXLINE( 652)						if ((tk2->_hx_getString(0) == HX_("=",3d,00,00,00))) {
HXLINE( 651)							e3 = this->parseExpr(t5);
            						}
            						else {
HXLINE( 652)							this->unexpected(tk2);
            						}
            					}
            					break;
            					case (int)10: case (int)11: {
HXLINE( 653)						this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk2,this->tokenMin,this->tokenMax));
HXDLIN( 653)						this->tokenMin = this->oldTokenMin;
HXDLIN( 653)						this->tokenMax = this->oldTokenMax;
            					}
            					break;
            					default:{
HXLINE( 654)						if (::hx::IsNotNull( t5 )) {
HXLINE( 654)							this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk2,this->tokenMin,this->tokenMax));
HXDLIN( 654)							this->tokenMin = this->oldTokenMin;
HXDLIN( 654)							this->tokenMax = this->oldTokenMax;
            						}
            						else {
HXLINE( 655)							this->unexpected(tk2);
            						}
            					}
            				}
HXLINE( 658)				 ::Dynamic pmax13;
HXDLIN( 658)				if (::hx::IsNull( e3 )) {
HXLINE( 658)					pmax13 = this->tokenMax;
            				}
            				else {
HXLINE( 658)					pmax13 = e3->pos->pmax;
            				}
HXDLIN( 658)				int pmin13 = p1;
HXDLIN( 658)				int pmax14 = ( (int)(pmax13) );
HXDLIN( 658)				if ((p1 < 0)) {
HXLINE( 658)					pmin13 = this->tokenMin;
            				}
HXDLIN( 658)				if ((pmax14 < 0)) {
HXLINE( 658)					pmax14 = this->tokenMax;
            				}
HXDLIN( 658)				int column9;
HXDLIN( 658)				if ((pmin13 < this->columnOffset)) {
HXLINE( 658)					column9 = pmax14;
            				}
            				else {
HXLINE( 658)					column9 = pmin13;
            				}
HXDLIN( 658)				return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EVar(ident,t5,e3,get,set,(id == HX_("final",76,5f,9a,00))), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin13,pmax14,((column9 - this->columnOffset) + 1)));
            			}
HXLINE( 606)			goto _hx_goto_21;
            		}
            		if (  (_hx_switch_0==HX_("for",09,c7,4d,00)) ){
HXLINE( 674)			{
HXLINE( 674)				 ::hxscript::syntax::Token t6 = this->token(null());
HXDLIN( 674)				if (::hx::IsPointerNotEq( t6,::hxscript::syntax::Token_obj::TPOpen_dyn() )) {
HXLINE( 674)					this->unexpected(t6);
            				}
            			}
HXLINE( 675)			 ::hxscript::syntax::Expr eit = this->parseExpr(null());
HXLINE( 676)			{
HXLINE( 676)				 ::hxscript::syntax::Token t7 = this->token(null());
HXDLIN( 676)				if (::hx::IsPointerNotEq( t7,::hxscript::syntax::Token_obj::TPClose_dyn() )) {
HXLINE( 676)					this->unexpected(t7);
            				}
            			}
HXLINE( 677)			 ::hxscript::syntax::Expr e4 = this->parseExpr(null());
HXLINE( 678)			{
HXLINE( 678)				 ::hxscript::syntax::ExprDef _g = eit->e;
HXDLIN( 678)				if ((_g->_hx_getIndex() == 7)) {
HXLINE( 679)					if ((_g->_hx_getString(0) == HX_("in",e5,5b,00,00))) {
HXLINE( 680)						 ::hxscript::syntax::ExprDef _g1 = _g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >()->e;
HXDLIN( 680)						if ((_g1->_hx_getIndex() == 2)) {
HXLINE( 682)							int pmin14 = p1;
HXDLIN( 682)							int pmax15 = e4->pos->pmax;
HXDLIN( 682)							if ((p1 < 0)) {
HXLINE( 682)								pmin14 = this->tokenMin;
            							}
HXDLIN( 682)							if ((pmax15 < 0)) {
HXLINE( 682)								pmax15 = this->tokenMax;
            							}
HXDLIN( 682)							int column10;
HXDLIN( 682)							if ((pmin14 < this->columnOffset)) {
HXLINE( 682)								column10 = pmax15;
            							}
            							else {
HXLINE( 682)								column10 = pmin14;
            							}
HXDLIN( 682)							return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EFor(_g1->_hx_getString(0),_g->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >(),e4), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin14,pmax15,((column10 - this->columnOffset) + 1)));
            						}
            					}
            				}
            			}
HXLINE( 687)			int pmin15 = p1;
HXDLIN( 687)			int pmax16 = e4->pos->pmax;
HXDLIN( 687)			if ((p1 < 0)) {
HXLINE( 687)				pmin15 = this->tokenMin;
            			}
HXDLIN( 687)			if ((pmax16 < 0)) {
HXLINE( 687)				pmax16 = this->tokenMax;
            			}
HXDLIN( 687)			int column11;
HXDLIN( 687)			if ((pmin15 < this->columnOffset)) {
HXLINE( 687)				column11 = pmax16;
            			}
            			else {
HXLINE( 687)				column11 = pmin15;
            			}
HXDLIN( 687)			return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EForGen(eit,e4), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin15,pmax16,((column11 - this->columnOffset) + 1)));
HXLINE( 673)			goto _hx_goto_21;
            		}
            		if (  (_hx_switch_0==HX_("function",18,ab,52,14)) ){
HXLINE( 696)			 ::hxscript::syntax::Token tk3 = this->token(null());
HXLINE( 697)			::String name = null();
HXLINE( 698)			if ((tk3->_hx_getIndex() == 2)) {
HXLINE( 699)				name = tk3->_hx_getString(0);
            			}
            			else {
HXLINE( 700)				this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk3,this->tokenMin,this->tokenMax));
HXDLIN( 700)				this->tokenMin = this->oldTokenMin;
HXDLIN( 700)				this->tokenMax = this->oldTokenMax;
            			}
HXLINE( 702)			 ::Dynamic inf = this->parseFunctionDecl(null());
HXLINE( 703)			 ::Dynamic e5;
HXDLIN( 703)			if (::hx::IsNull( name )) {
HXLINE( 703)				e5 = ++this->fid;
            			}
            			else {
HXLINE( 703)				e5 = null();
            			}
HXDLIN( 703)			int pmin16 = p1;
HXDLIN( 703)			int pmax17 = ( ( ::hxscript::syntax::Expr)(inf->__Field(HX_("body",a2,7a,1b,41),::hx::paccDynamic)) )->pos->pmax;
HXDLIN( 703)			if ((p1 < 0)) {
HXLINE( 703)				pmin16 = this->tokenMin;
            			}
HXDLIN( 703)			if ((pmax17 < 0)) {
HXLINE( 703)				pmax17 = this->tokenMax;
            			}
HXDLIN( 703)			int column12;
HXDLIN( 703)			if ((pmin16 < this->columnOffset)) {
HXLINE( 703)				column12 = pmax17;
            			}
            			else {
HXLINE( 703)				column12 = pmin16;
            			}
HXDLIN( 703)			return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EFunction( ::Dynamic(inf->__Field(HX_("args",5d,8d,74,40),::hx::paccDynamic)), ::Dynamic(inf->__Field(HX_("body",a2,7a,1b,41),::hx::paccDynamic)),name, ::Dynamic(inf->__Field(HX_("ret",61,d9,56,00),::hx::paccDynamic)),e5), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin16,pmax17,((column12 - this->columnOffset) + 1)));
HXLINE( 695)			goto _hx_goto_21;
            		}
            		if (  (_hx_switch_0==HX_("if",dd,5b,00,00)) ){
HXLINE( 614)			{
HXLINE( 614)				 ::hxscript::syntax::Token t8 = this->token(null());
HXDLIN( 614)				if (::hx::IsPointerNotEq( t8,::hxscript::syntax::Token_obj::TPOpen_dyn() )) {
HXLINE( 614)					this->unexpected(t8);
            				}
            			}
HXLINE( 615)			 ::hxscript::syntax::Expr cond = this->parseExpr(null());
HXLINE( 616)			{
HXLINE( 616)				 ::hxscript::syntax::Token t9 = this->token(null());
HXDLIN( 616)				if (::hx::IsPointerNotEq( t9,::hxscript::syntax::Token_obj::TPClose_dyn() )) {
HXLINE( 616)					this->unexpected(t9);
            				}
            			}
HXLINE( 617)			 ::hxscript::syntax::Expr e11 = this->parseExpr(null());
HXLINE( 618)			 ::hxscript::syntax::Expr e21 = null();
HXLINE( 619)			bool semic = false;
HXLINE( 620)			 ::hxscript::syntax::Token tk4 = this->token(null());
HXLINE( 621)			if (::hx::IsPointerEq( tk4,::hxscript::syntax::Token_obj::TSemicolon_dyn() )) {
HXLINE( 622)				semic = true;
HXLINE( 623)				tk4 = this->token(null());
            			}
HXLINE( 625)			if (__hxcpp_enum_eq(tk4,::hxscript::syntax::Token_obj::TId(HX_("else",b9,e4,14,43)))) {
HXLINE( 626)				e21 = this->parseExpr(null());
            			}
            			else {
HXLINE( 628)				{
HXLINE( 628)					this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk4,this->tokenMin,this->tokenMax));
HXDLIN( 628)					this->tokenMin = this->oldTokenMin;
HXDLIN( 628)					this->tokenMax = this->oldTokenMax;
            				}
HXLINE( 629)				if (semic) {
HXLINE( 630)					this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,::hxscript::syntax::Token_obj::TSemicolon_dyn(),this->tokenMin,this->tokenMax));
HXDLIN( 630)					this->tokenMin = this->oldTokenMin;
HXDLIN( 630)					this->tokenMax = this->oldTokenMax;
            				}
            			}
HXLINE( 632)			 ::Dynamic pmax18;
HXDLIN( 632)			if (::hx::IsNull( e21 )) {
HXLINE( 632)				pmax18 = this->tokenMax;
            			}
            			else {
HXLINE( 632)				pmax18 = e21->pos->pmax;
            			}
HXDLIN( 632)			int pmin17 = p1;
HXDLIN( 632)			int pmax19 = ( (int)(pmax18) );
HXDLIN( 632)			if ((p1 < 0)) {
HXLINE( 632)				pmin17 = this->tokenMin;
            			}
HXDLIN( 632)			if ((pmax19 < 0)) {
HXLINE( 632)				pmax19 = this->tokenMax;
            			}
HXDLIN( 632)			int column13;
HXDLIN( 632)			if ((pmin17 < this->columnOffset)) {
HXLINE( 632)				column13 = pmax19;
            			}
            			else {
HXLINE( 632)				column13 = pmin17;
            			}
HXDLIN( 632)			return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EIf(cond,e11,e21), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin17,pmax19,((column13 - this->columnOffset) + 1)));
HXLINE( 613)			goto _hx_goto_21;
            		}
            		if (  (_hx_switch_0==HX_("import",65,a1,82,08)) ){
HXLINE( 545)			if (this->decl) {
HXLINE( 546)				if (!(this->resumeErrors)) {
HXLINE( 546)					HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,::hxscript::error::ErrorKind_obj::ECustom(HX_("import and using may not appear after a declaration",14,b1,68,79)),p1,this->tokenMax,this->origin,this->line));
            				}
            			}
HXLINE( 548)			::Array< ::String > path = ::Array_obj< ::String >::__new(1)->init(0,this->getIdent());
HXLINE( 549)			 ::hxscript::syntax::ImportMode mode = ::hxscript::syntax::ImportMode_obj::INormal_dyn();
HXLINE( 550)			::String tid = null();
HXLINE( 552)			::String id1 = path->__get(0);
HXDLIN( 552)			::String _hx_tmp3 = id1.charAt(0);
HXDLIN( 552)			if ((_hx_tmp3 == id1.charAt(0).toUpperCase())) {
HXLINE( 553)				tid = path->__get(0);
            			}
HXLINE( 555)			while(true){
HXLINE( 556)				 ::hxscript::syntax::Token t10 = this->token(null());
HXLINE( 557)				if (::hx::IsPointerNotEq( t10,::hxscript::syntax::Token_obj::TDot_dyn() )) {
HXLINE( 558)					{
HXLINE( 558)						this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,t10,this->tokenMin,this->tokenMax));
HXDLIN( 558)						this->tokenMin = this->oldTokenMin;
HXDLIN( 558)						this->tokenMax = this->oldTokenMax;
            					}
HXLINE( 559)					goto _hx_goto_22;
            				}
HXLINE( 562)				t10 = this->token(null());
HXLINE( 563)				switch((int)(t10->_hx_getIndex())){
            					case (int)2: {
HXLINE( 564)						::String _g2 = t10->_hx_getString(0);
HXDLIN( 564)						{
HXLINE( 565)							if (::hx::IsPointerEq( mode,::hxscript::syntax::ImportMode_obj::IAll_dyn() )) {
HXLINE( 566)								this->unexpected(t10);
            							}
HXLINE( 568)							bool _hx_tmp4;
HXDLIN( 568)							if (::hx::IsNull( tid )) {
HXLINE( 568)								::String _hx_tmp5 = _g2.charAt(0);
HXDLIN( 568)								_hx_tmp4 = (_hx_tmp5 == _g2.charAt(0).toUpperCase());
            							}
            							else {
HXLINE( 568)								_hx_tmp4 = true;
            							}
HXDLIN( 568)							if (_hx_tmp4) {
HXLINE( 569)								tid = _g2;
            							}
HXLINE( 571)							path->push(_g2);
            						}
            					}
            					break;
            					case (int)3: {
HXLINE( 572)						if ((t10->_hx_getString(0) == HX_("*",2a,00,00,00))) {
HXLINE( 573)							if (::hx::IsNotNull( tid )) {
HXLINE( 574)								this->unexpected(t10);
            							}
HXLINE( 576)							mode = ::hxscript::syntax::ImportMode_obj::IAll_dyn();
            						}
            						else {
HXLINE( 578)							this->unexpected(t10);
            						}
            					}
            					break;
            					default:{
HXLINE( 578)						this->unexpected(t10);
            					}
            				}
            			}
            			_hx_goto_22:;
HXLINE( 582)			bool _hx_tmp6;
HXDLIN( 582)			if (::hx::IsPointerNotEq( mode,::hxscript::syntax::ImportMode_obj::IAll_dyn() )) {
HXLINE( 582)				if (!(this->maybe(::hxscript::syntax::Token_obj::TId(HX_("as",f2,54,00,00))))) {
HXLINE( 582)					_hx_tmp6 = this->maybe(::hxscript::syntax::Token_obj::TId(HX_("in",e5,5b,00,00)));
            				}
            				else {
HXLINE( 582)					_hx_tmp6 = true;
            				}
            			}
            			else {
HXLINE( 582)				_hx_tmp6 = false;
            			}
HXDLIN( 582)			if (_hx_tmp6) {
HXLINE( 583)				if (::hx::IsNull( tid )) {
HXLINE( 584)					if (!(this->resumeErrors)) {
HXLINE( 584)						HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,::hxscript::error::ErrorKind_obj::ECustom(HX_("Module name must start with an uppercase letter",e1,82,ba,1a)),p1,this->tokenMax,this->origin,this->line));
            					}
            				}
HXLINE( 586)				 ::hxscript::syntax::Token t11 = this->token(null());
HXLINE( 587)				if ((t11->_hx_getIndex() == 2)) {
HXLINE( 588)					::String _g3 = t11->_hx_getString(0);
HXDLIN( 588)					{
HXLINE( 589)						bool _hx_tmp7;
HXDLIN( 589)						::String _hx_tmp8 = _g3.charAt(0);
HXDLIN( 589)						if ((_hx_tmp8 != _g3.charAt(0).toUpperCase())) {
HXLINE( 589)							::String _hx_tmp9 = tid.charAt(0);
HXDLIN( 589)							_hx_tmp7 = (_hx_tmp9 == tid.charAt(0).toUpperCase());
            						}
            						else {
HXLINE( 589)							_hx_tmp7 = false;
            						}
HXDLIN( 589)						if (_hx_tmp7) {
HXLINE( 590)							if (!(this->resumeErrors)) {
HXLINE( 590)								HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,::hxscript::error::ErrorKind_obj::ECustom(HX_("Type aliases must start with an uppercase letter",fa,4b,22,8e)),p1,this->tokenMax,this->origin,this->line));
            							}
            						}
HXLINE( 592)						mode = ::hxscript::syntax::ImportMode_obj::IAsName(_g3);
            					}
            				}
            				else {
HXLINE( 594)					this->unexpected(t11);
            				}
            			}
HXLINE( 598)			 ::Dynamic pmin18 = null();
HXDLIN( 598)			 ::Dynamic pmax20 = null();
HXDLIN( 598)			int pmin19 = ( (int)(pmin18) );
HXDLIN( 598)			int pmax21 = ( (int)(pmax20) );
HXDLIN( 598)			if ((pmin19 < 0)) {
HXLINE( 598)				pmin19 = this->tokenMin;
            			}
HXDLIN( 598)			if ((pmax21 < 0)) {
HXLINE( 598)				pmax21 = this->tokenMax;
            			}
HXDLIN( 598)			int column14;
HXDLIN( 598)			if ((pmin19 < this->columnOffset)) {
HXLINE( 598)				column14 = pmax21;
            			}
            			else {
HXLINE( 598)				column14 = pmin19;
            			}
HXDLIN( 598)			return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EImport(path,mode), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin19,pmax21,((column14 - this->columnOffset) + 1)));
HXLINE( 544)			goto _hx_goto_21;
            		}
            		if (  (_hx_switch_0==HX_("inline",59,ca,3f,99)) ){
HXLINE( 692)			if (!(this->maybe(::hxscript::syntax::Token_obj::TId(HX_("function",18,ab,52,14))))) {
HXLINE( 693)				this->unexpected(::hxscript::syntax::Token_obj::TId(HX_("inline",59,ca,3f,99)));
            			}
HXLINE( 694)			return this->parseStructure(HX_("function",18,ab,52,14),null());
HXLINE( 691)			goto _hx_goto_21;
            		}
            		if (  (_hx_switch_0==HX_("new",60,d0,53,00)) ){
HXLINE( 710)			::Array< ::String > a = ::Array_obj< ::String >::__new();
HXLINE( 711)			a->push(this->getIdent());
HXLINE( 712)			::Array< ::Dynamic> targs = null();
HXLINE( 713)			while(true){
HXLINE( 714)				 ::hxscript::syntax::Token tk5 = this->token(null());
HXLINE( 715)				switch((int)(tk5->_hx_getIndex())){
            					case (int)3: {
HXLINE( 720)						bool _hx_tmp10;
HXDLIN( 720)						if ((tk5->_hx_getString(0) == HX_("<",3c,00,00,00))) {
HXLINE( 720)							_hx_tmp10 = ::hx::IsNull( targs );
            						}
            						else {
HXLINE( 720)							_hx_tmp10 = false;
            						}
HXDLIN( 720)						if (_hx_tmp10) {
HXLINE( 721)							{
HXLINE( 721)								this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk5,this->tokenMin,this->tokenMax));
HXDLIN( 721)								this->tokenMin = this->oldTokenMin;
HXDLIN( 721)								this->tokenMax = this->oldTokenMax;
            							}
HXLINE( 722)							targs = this->parseTypeArgs();
            						}
            						else {
HXLINE( 724)							this->unexpected(tk5);
HXLINE( 725)							goto _hx_goto_23;
            						}
            					}
            					break;
            					case (int)4: {
HXLINE( 719)						goto _hx_goto_23;
            					}
            					break;
            					case (int)8: {
HXLINE( 717)						a->push(this->getIdent());
            					}
            					break;
            					default:{
HXLINE( 724)						this->unexpected(tk5);
HXLINE( 725)						goto _hx_goto_23;
            					}
            				}
            			}
            			_hx_goto_23:;
HXLINE( 728)			::Array< ::Dynamic> args = this->parseExprList(::hxscript::syntax::Token_obj::TPClose_dyn());
HXLINE( 729)			 ::hxscript::syntax::ExprDef e6 = ::hxscript::syntax::ExprDef_obj::ENew(this->mapClassFor(a->join(HX_(".",2e,00,00,00)),targs),args);
HXDLIN( 729)			 ::Dynamic pmax22 = null();
HXDLIN( 729)			int pmin20 = p1;
HXDLIN( 729)			int pmax23 = ( (int)(pmax22) );
HXDLIN( 729)			if ((p1 < 0)) {
HXLINE( 729)				pmin20 = this->tokenMin;
            			}
HXDLIN( 729)			if ((pmax23 < 0)) {
HXLINE( 729)				pmax23 = this->tokenMax;
            			}
HXDLIN( 729)			int column15;
HXDLIN( 729)			if ((pmin20 < this->columnOffset)) {
HXLINE( 729)				column15 = pmax23;
            			}
            			else {
HXLINE( 729)				column15 = pmin20;
            			}
HXDLIN( 729)			return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,e6, ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin20,pmax23,((column15 - this->columnOffset) + 1)));
HXLINE( 709)			goto _hx_goto_21;
            		}
            		if (  (_hx_switch_0==HX_("return",b0,a4,2d,09)) ){
HXLINE( 705)			 ::hxscript::syntax::Token tk6 = this->token(null());
HXLINE( 706)			{
HXLINE( 706)				this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk6,this->tokenMin,this->tokenMax));
HXDLIN( 706)				this->tokenMin = this->oldTokenMin;
HXDLIN( 706)				this->tokenMax = this->oldTokenMax;
            			}
HXLINE( 707)			 ::hxscript::syntax::Expr e7;
HXDLIN( 707)			if (::hx::IsPointerEq( tk6,::hxscript::syntax::Token_obj::TSemicolon_dyn() )) {
HXLINE( 707)				e7 = null();
            			}
            			else {
HXLINE( 707)				e7 = this->parseExpr(null());
            			}
HXLINE( 708)			 ::Dynamic pmax24;
HXDLIN( 708)			if (::hx::IsNull( e7 )) {
HXLINE( 708)				pmax24 = this->tokenMax;
            			}
            			else {
HXLINE( 708)				pmax24 = e7->pos->pmax;
            			}
HXDLIN( 708)			int pmin21 = p1;
HXDLIN( 708)			int pmax25 = ( (int)(pmax24) );
HXDLIN( 708)			if ((p1 < 0)) {
HXLINE( 708)				pmin21 = this->tokenMin;
            			}
HXDLIN( 708)			if ((pmax25 < 0)) {
HXLINE( 708)				pmax25 = this->tokenMax;
            			}
HXDLIN( 708)			int column16;
HXDLIN( 708)			if ((pmin21 < this->columnOffset)) {
HXLINE( 708)				column16 = pmax25;
            			}
            			else {
HXLINE( 708)				column16 = pmin21;
            			}
HXDLIN( 708)			return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EReturn(e7), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin21,pmax25,((column16 - this->columnOffset) + 1)));
HXLINE( 704)			goto _hx_goto_21;
            		}
            		if (  (_hx_switch_0==HX_("switch",f4,49,79,c5)) ){
HXLINE( 773)			 ::hxscript::syntax::Expr e8 = this->parseExpr(null());
HXLINE( 774)			 ::hxscript::syntax::Expr def = null();
HXDLIN( 774)			::Array< ::Dynamic> cases = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 775)			{
HXLINE( 775)				 ::hxscript::syntax::Token t12 = this->token(null());
HXDLIN( 775)				if (::hx::IsPointerNotEq( t12,::hxscript::syntax::Token_obj::TBrOpen_dyn() )) {
HXLINE( 775)					this->unexpected(t12);
            				}
            			}
HXLINE( 776)			while(true){
HXLINE( 777)				 ::hxscript::syntax::Token tk7 = this->token(null());
HXLINE( 778)				switch((int)(tk7->_hx_getIndex())){
            					case (int)2: {
HXLINE( 831)						::String _hx_switch_1 = tk7->_hx_getString(0);
            						if (  (_hx_switch_1==HX_("case",b0,1e,ba,41)) ){
HXLINE( 780)							 ::Dynamic c =  ::Dynamic(::hx::Anon_obj::Create(3)
            								->setFixed(0,HX_("guard",e5,b4,e5,9b),null())
            								->setFixed(1,HX_("expr",35,fd,1d,43),null())
            								->setFixed(2,HX_("values",e2,03,b7,4f),::Array_obj< ::Dynamic>::__new(0)));
HXLINE( 781)							cases->push(c);
HXLINE( 782)							while(true){
HXLINE( 783)								 ::hxscript::syntax::Expr e9;
HXLINE( 785)								if (this->maybe(::hxscript::syntax::Token_obj::TId(HX_("var",e7,de,59,00)))) {
HXLINE( 786)									 ::hxscript::syntax::ExprDef e10 = ::hxscript::syntax::ExprDef_obj::EVar(this->getIdent(),null(),null(),null(),null(),null());
HXDLIN( 786)									 ::Dynamic pmax26 = null();
HXDLIN( 786)									int pmin22 = p1;
HXDLIN( 786)									int pmax27 = ( (int)(pmax26) );
HXDLIN( 786)									if ((p1 < 0)) {
HXLINE( 786)										pmin22 = this->tokenMin;
            									}
HXDLIN( 786)									if ((pmax27 < 0)) {
HXLINE( 786)										pmax27 = this->tokenMax;
            									}
HXDLIN( 786)									int column17;
HXDLIN( 786)									if ((pmin22 < this->columnOffset)) {
HXLINE( 786)										column17 = pmax27;
            									}
            									else {
HXLINE( 786)										column17 = pmin22;
            									}
HXDLIN( 786)									e9 =  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,e10, ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin22,pmax27,((column17 - this->columnOffset) + 1)));
            								}
            								else {
HXLINE( 788)									e9 = this->parseExpr(null());
            								}
HXLINE( 791)								( (::Array< ::Dynamic>)(c->__Field(HX_("values",e2,03,b7,4f),::hx::paccDynamic)) )->push(e9);
HXLINE( 792)								tk7 = this->token(null());
HXLINE( 794)								switch((int)(tk7->_hx_getIndex())){
            									case (int)2: {
HXLINE( 795)										if ((tk7->_hx_getString(0) == HX_("if",dd,5b,00,00))) {
HXLINE( 796)											{
HXLINE( 796)												 ::hxscript::syntax::Token t13 = this->token(null());
HXDLIN( 796)												if (::hx::IsPointerNotEq( t13,::hxscript::syntax::Token_obj::TPOpen_dyn() )) {
HXLINE( 796)													this->unexpected(t13);
            												}
            											}
HXLINE( 797)											c->__SetField(HX_("guard",e5,b4,e5,9b),this->parseExpr(null()),::hx::paccDynamic);
HXLINE( 798)											{
HXLINE( 798)												 ::hxscript::syntax::Token t14 = this->token(null());
HXDLIN( 798)												if (::hx::IsPointerNotEq( t14,::hxscript::syntax::Token_obj::TPClose_dyn() )) {
HXLINE( 798)													this->unexpected(t14);
            												}
            											}
HXLINE( 800)											tk7 = this->token(null());
HXDLIN( 800)											if ((tk7->_hx_getIndex() == 15)) {
HXLINE( 802)												goto _hx_goto_26;
            											}
            											else {
HXLINE( 804)												this->unexpected(tk7);
HXLINE( 805)												goto _hx_goto_26;
            											}
            										}
            										else {
HXLINE( 811)											this->unexpected(tk7);
HXLINE( 812)											goto _hx_goto_26;
            										}
            									}
            									break;
            									case (int)10: {
            									}
            									break;
            									case (int)15: {
HXLINE( 809)										goto _hx_goto_26;
            									}
            									break;
            									default:{
HXLINE( 811)										this->unexpected(tk7);
HXLINE( 812)										goto _hx_goto_26;
            									}
            								}
            							}
            							_hx_goto_26:;
HXLINE( 815)							::Array< ::Dynamic> exprs = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 816)							while(true){
HXLINE( 817)								tk7 = this->token(null());
HXLINE( 818)								{
HXLINE( 818)									this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk7,this->tokenMin,this->tokenMax));
HXDLIN( 818)									this->tokenMin = this->oldTokenMin;
HXDLIN( 818)									this->tokenMax = this->oldTokenMax;
            								}
HXLINE( 819)								switch((int)(tk7->_hx_getIndex())){
            									case (int)0: {
HXLINE( 822)										if (this->resumeErrors) {
HXLINE( 823)											goto _hx_goto_27;
            										}
            										else {
HXLINE( 825)											this->parseFullExpr(exprs);
            										}
            									}
            									break;
            									case (int)2: {
HXLINE( 820)										::String _hx_switch_2 = tk7->_hx_getString(0);
            										if (  (_hx_switch_2==HX_("case",b0,1e,ba,41)) ||  (_hx_switch_2==HX_("default",c1,d8,c3,9b)) ){
HXLINE( 821)											goto _hx_goto_27;
HXDLIN( 821)											goto _hx_goto_28;
            										}
            										/* default */{
HXLINE( 825)											this->parseFullExpr(exprs);
            										}
            										_hx_goto_28:;
            									}
            									break;
            									case (int)7: {
HXLINE( 821)										goto _hx_goto_27;
            									}
            									break;
            									default:{
HXLINE( 825)										this->parseFullExpr(exprs);
            									}
            								}
            							}
            							_hx_goto_27:;
HXLINE( 828)							 ::hxscript::syntax::Expr _hx_tmp11;
HXDLIN( 828)							if ((exprs->length == 1)) {
HXLINE( 828)								_hx_tmp11 = exprs->__get(0).StaticCast<  ::hxscript::syntax::Expr >();
            							}
            							else {
HXLINE( 828)								if ((exprs->length == 0)) {
HXLINE( 828)									int pmin23 = this->tokenMin;
HXDLIN( 828)									int pmax28 = this->tokenMin;
HXDLIN( 828)									if ((pmin23 < 0)) {
HXLINE( 828)										pmin23 = this->tokenMin;
            									}
HXDLIN( 828)									if ((pmax28 < 0)) {
HXLINE( 828)										pmax28 = this->tokenMax;
            									}
HXDLIN( 828)									int column18;
HXDLIN( 828)									if ((pmin23 < this->columnOffset)) {
HXLINE( 828)										column18 = pmax28;
            									}
            									else {
HXLINE( 828)										column18 = pmin23;
            									}
HXDLIN( 828)									_hx_tmp11 =  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EBlock(::Array_obj< ::Dynamic>::__new(0)), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin23,pmax28,((column18 - this->columnOffset) + 1)));
            								}
            								else {
HXLINE( 830)									int pmin24 = exprs->__get(0).StaticCast<  ::hxscript::syntax::Expr >()->pos->pmin;
HXDLIN( 830)									int pmax29 = exprs->__get((exprs->length - 1)).StaticCast<  ::hxscript::syntax::Expr >()->pos->pmax;
HXDLIN( 830)									if ((pmin24 < 0)) {
HXLINE( 830)										pmin24 = this->tokenMin;
            									}
HXDLIN( 830)									if ((pmax29 < 0)) {
HXLINE( 830)										pmax29 = this->tokenMax;
            									}
HXDLIN( 830)									int column19;
HXDLIN( 830)									if ((pmin24 < this->columnOffset)) {
HXLINE( 830)										column19 = pmax29;
            									}
            									else {
HXLINE( 830)										column19 = pmin24;
            									}
HXLINE( 828)									_hx_tmp11 =  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EBlock(exprs), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin24,pmax29,((column19 - this->columnOffset) + 1)));
            								}
            							}
HXDLIN( 828)							c->__SetField(HX_("expr",35,fd,1d,43),_hx_tmp11,::hx::paccDynamic);
HXLINE( 779)							goto _hx_goto_25;
            						}
            						if (  (_hx_switch_1==HX_("default",c1,d8,c3,9b)) ){
HXLINE( 832)							if (::hx::IsNotNull( def )) {
HXLINE( 833)								this->unexpected(tk7);
            							}
HXLINE( 834)							{
HXLINE( 834)								 ::hxscript::syntax::Token t15 = this->token(null());
HXDLIN( 834)								if (::hx::IsPointerNotEq( t15,::hxscript::syntax::Token_obj::TDoubleDot_dyn() )) {
HXLINE( 834)									this->unexpected(t15);
            								}
            							}
HXLINE( 835)							::Array< ::Dynamic> exprs1 = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 836)							while(true){
HXLINE( 837)								tk7 = this->token(null());
HXLINE( 838)								{
HXLINE( 838)									this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk7,this->tokenMin,this->tokenMax));
HXDLIN( 838)									this->tokenMin = this->oldTokenMin;
HXDLIN( 838)									this->tokenMax = this->oldTokenMax;
            								}
HXLINE( 839)								switch((int)(tk7->_hx_getIndex())){
            									case (int)0: {
HXLINE( 842)										if (this->resumeErrors) {
HXLINE( 843)											goto _hx_goto_29;
            										}
            										else {
HXLINE( 845)											this->parseFullExpr(exprs1);
            										}
            									}
            									break;
            									case (int)2: {
HXLINE( 840)										::String _hx_switch_3 = tk7->_hx_getString(0);
            										if (  (_hx_switch_3==HX_("case",b0,1e,ba,41)) ||  (_hx_switch_3==HX_("default",c1,d8,c3,9b)) ){
HXLINE( 841)											goto _hx_goto_29;
HXDLIN( 841)											goto _hx_goto_30;
            										}
            										/* default */{
HXLINE( 845)											this->parseFullExpr(exprs1);
            										}
            										_hx_goto_30:;
            									}
            									break;
            									case (int)7: {
HXLINE( 841)										goto _hx_goto_29;
            									}
            									break;
            									default:{
HXLINE( 845)										this->parseFullExpr(exprs1);
            									}
            								}
            							}
            							_hx_goto_29:;
HXLINE( 848)							if ((exprs1->length == 1)) {
HXLINE( 848)								def = exprs1->__get(0).StaticCast<  ::hxscript::syntax::Expr >();
            							}
            							else {
HXLINE( 848)								if ((exprs1->length == 0)) {
HXLINE( 848)									int pmin25 = this->tokenMin;
HXDLIN( 848)									int pmax30 = this->tokenMin;
HXDLIN( 848)									if ((pmin25 < 0)) {
HXLINE( 848)										pmin25 = this->tokenMin;
            									}
HXDLIN( 848)									if ((pmax30 < 0)) {
HXLINE( 848)										pmax30 = this->tokenMax;
            									}
HXDLIN( 848)									int column20;
HXDLIN( 848)									if ((pmin25 < this->columnOffset)) {
HXLINE( 848)										column20 = pmax30;
            									}
            									else {
HXLINE( 848)										column20 = pmin25;
            									}
HXDLIN( 848)									def =  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EBlock(::Array_obj< ::Dynamic>::__new(0)), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin25,pmax30,((column20 - this->columnOffset) + 1)));
            								}
            								else {
HXLINE( 850)									int pmin26 = exprs1->__get(0).StaticCast<  ::hxscript::syntax::Expr >()->pos->pmin;
HXDLIN( 850)									int pmax31 = exprs1->__get((exprs1->length - 1)).StaticCast<  ::hxscript::syntax::Expr >()->pos->pmax;
HXDLIN( 850)									if ((pmin26 < 0)) {
HXLINE( 850)										pmin26 = this->tokenMin;
            									}
HXDLIN( 850)									if ((pmax31 < 0)) {
HXLINE( 850)										pmax31 = this->tokenMax;
            									}
HXDLIN( 850)									int column21;
HXDLIN( 850)									if ((pmin26 < this->columnOffset)) {
HXLINE( 850)										column21 = pmax31;
            									}
            									else {
HXLINE( 850)										column21 = pmin26;
            									}
HXDLIN( 850)									def =  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EBlock(exprs1), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin26,pmax31,((column21 - this->columnOffset) + 1)));
            								}
            							}
HXLINE( 831)							goto _hx_goto_25;
            						}
            						/* default */{
HXLINE( 854)							this->unexpected(tk7);
HXLINE( 855)							goto _hx_goto_24;
            						}
            						_hx_goto_25:;
            					}
            					break;
            					case (int)7: {
HXLINE( 852)						goto _hx_goto_24;
            					}
            					break;
            					default:{
HXLINE( 854)						this->unexpected(tk7);
HXLINE( 855)						goto _hx_goto_24;
            					}
            				}
            			}
            			_hx_goto_24:;
HXLINE( 858)			int pmin27 = p1;
HXDLIN( 858)			int pmax32 = this->tokenMax;
HXDLIN( 858)			if ((p1 < 0)) {
HXLINE( 858)				pmin27 = this->tokenMin;
            			}
HXDLIN( 858)			if ((pmax32 < 0)) {
HXLINE( 858)				pmax32 = this->tokenMax;
            			}
HXDLIN( 858)			int column22;
HXDLIN( 858)			if ((pmin27 < this->columnOffset)) {
HXLINE( 858)				column22 = pmax32;
            			}
            			else {
HXLINE( 858)				column22 = pmin27;
            			}
HXDLIN( 858)			return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::ESwitch(e8,cases,def), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin27,pmax32,((column22 - this->columnOffset) + 1)));
HXLINE( 772)			goto _hx_goto_21;
            		}
            		if (  (_hx_switch_0==HX_("throw",26,5d,90,0f)) ){
HXLINE( 731)			 ::hxscript::syntax::Expr e12 = this->parseExpr(null());
HXLINE( 732)			int pmin28 = p1;
HXDLIN( 732)			int pmax33 = e12->pos->pmax;
HXDLIN( 732)			if ((p1 < 0)) {
HXLINE( 732)				pmin28 = this->tokenMin;
            			}
HXDLIN( 732)			if ((pmax33 < 0)) {
HXLINE( 732)				pmax33 = this->tokenMax;
            			}
HXDLIN( 732)			int column23;
HXDLIN( 732)			if ((pmin28 < this->columnOffset)) {
HXLINE( 732)				column23 = pmax33;
            			}
            			else {
HXLINE( 732)				column23 = pmin28;
            			}
HXDLIN( 732)			return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EThrow(e12), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin28,pmax33,((column23 - this->columnOffset) + 1)));
HXLINE( 730)			goto _hx_goto_21;
            		}
            		if (  (_hx_switch_0==HX_("try",3b,69,58,00)) ){
            			HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_0, ::hxscript::syntax::Parser,_gthis) HXARGC(0)
            			 ::Dynamic _hx_run(){
            				HX_GC_STACKFRAME(&_hx_pos_ce2f2a6877e0d5ae_744_parseStructure)
HXLINE( 745)				{
HXLINE( 745)					 ::hxscript::syntax::Token t = _gthis->token(null());
HXDLIN( 745)					if (::hx::IsPointerNotEq( t,::hxscript::syntax::Token_obj::TPOpen_dyn() )) {
HXLINE( 745)						_gthis->unexpected(t);
            					}
            				}
HXLINE( 746)				::String cv = _gthis->getIdent();
HXLINE( 747)				 ::hxscript::syntax::CType ct = null();
HXLINE( 748)				if (_gthis->maybe(::hxscript::syntax::Token_obj::TDoubleDot_dyn())) {
HXLINE( 749)					if (_gthis->allowTypes) {
HXLINE( 750)						ct = _gthis->parseType();
            					}
            					else {
HXLINE( 752)						 ::hxscript::syntax::Token t1 = _gthis->token(null());
HXDLIN( 752)						if (!(__hxcpp_enum_eq(t1,::hxscript::syntax::Token_obj::TId(HX_("Dynamic",5f,c7,66,03))))) {
HXLINE( 752)							_gthis->unexpected(t1);
            						}
            					}
            				}
HXLINE( 754)				{
HXLINE( 754)					 ::hxscript::syntax::Token t2 = _gthis->token(null());
HXDLIN( 754)					if (::hx::IsPointerNotEq( t2,::hxscript::syntax::Token_obj::TPClose_dyn() )) {
HXLINE( 754)						_gthis->unexpected(t2);
            					}
            				}
HXLINE( 755)				return  ::Dynamic(::hx::Anon_obj::Create(3)
            					->setFixed(0,HX_("t",74,00,00,00),ct)
            					->setFixed(1,HX_("v",76,00,00,00),cv)
            					->setFixed(2,HX_("expr",35,fd,1d,43),_gthis->parseExpr(null())));
            			}
            			HX_END_LOCAL_FUNC0(return)

HXLINE( 734)			 ::hxscript::syntax::Expr e13 = this->parseExpr(null());
HXLINE( 735)			{
HXLINE( 735)				 ::hxscript::syntax::Token t16 = this->token(null());
HXDLIN( 735)				if (!(__hxcpp_enum_eq(t16,::hxscript::syntax::Token_obj::TId(HX_("catch",3b,7c,21,41))))) {
HXLINE( 735)					this->unexpected(t16);
            				}
            			}
HXLINE( 744)			 ::Dynamic parseCatch =  ::Dynamic(new _hx_Closure_0(_gthis));
HXLINE( 757)			 ::Dynamic head = parseCatch();
HXLINE( 758)			::Array< ::Dynamic> extra = null();
HXLINE( 759)			while(true){
HXLINE( 760)				 ::hxscript::syntax::Token tk8 = this->token(null());
HXLINE( 761)				if ((tk8->_hx_getIndex() == 2)) {
HXLINE( 762)					if ((tk8->_hx_getString(0) == HX_("catch",3b,7c,21,41))) {
HXLINE( 763)						if (::hx::IsNull( extra )) {
HXLINE( 764)							extra = ::Array_obj< ::Dynamic>::__new(0);
            						}
HXLINE( 765)						extra->push(parseCatch());
            					}
            					else {
HXLINE( 767)						{
HXLINE( 767)							this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk8,this->tokenMin,this->tokenMax));
HXDLIN( 767)							this->tokenMin = this->oldTokenMin;
HXDLIN( 767)							this->tokenMax = this->oldTokenMax;
            						}
HXLINE( 768)						goto _hx_goto_31;
            					}
            				}
            				else {
HXLINE( 767)					{
HXLINE( 767)						this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk8,this->tokenMin,this->tokenMax));
HXDLIN( 767)						this->tokenMin = this->oldTokenMin;
HXDLIN( 767)						this->tokenMax = this->oldTokenMax;
            					}
HXLINE( 768)					goto _hx_goto_31;
            				}
            			}
            			_hx_goto_31:;
HXLINE( 771)			int pmin29 = p1;
HXDLIN( 771)			int pmax34 = this->tokenMax;
HXDLIN( 771)			if ((p1 < 0)) {
HXLINE( 771)				pmin29 = this->tokenMin;
            			}
HXDLIN( 771)			if ((pmax34 < 0)) {
HXLINE( 771)				pmax34 = this->tokenMax;
            			}
HXDLIN( 771)			int column24;
HXDLIN( 771)			if ((pmin29 < this->columnOffset)) {
HXLINE( 771)				column24 = pmax34;
            			}
            			else {
HXLINE( 771)				column24 = pmin29;
            			}
HXDLIN( 771)			return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::ETry(e13, ::Dynamic(head->__Field(HX_("v",76,00,00,00),::hx::paccDynamic)), ::Dynamic(head->__Field(HX_("t",74,00,00,00),::hx::paccDynamic)), ::Dynamic(head->__Field(HX_("expr",35,fd,1d,43),::hx::paccDynamic)),extra), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin29,pmax34,((column24 - this->columnOffset) + 1)));
HXLINE( 733)			goto _hx_goto_21;
            		}
            		if (  (_hx_switch_0==HX_("untyped",71,67,5c,17)) ){
HXLINE( 881)			return this->parseExpr(null());
HXDLIN( 881)			goto _hx_goto_21;
            		}
            		if (  (_hx_switch_0==HX_("using",44,75,35,aa)) ){
HXLINE( 522)			if (this->decl) {
HXLINE( 523)				if (!(this->resumeErrors)) {
HXLINE( 523)					HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,::hxscript::error::ErrorKind_obj::ECustom(HX_("import and using may not appear after a declaration",14,b1,68,79)),p1,this->tokenMax,this->origin,this->line));
            				}
            			}
HXLINE( 525)			::Array< ::String > path1 = ::Array_obj< ::String >::__new(1)->init(0,this->getIdent());
HXLINE( 527)			while(true){
HXLINE( 528)				 ::hxscript::syntax::Token t17 = this->token(null());
HXLINE( 529)				if (::hx::IsPointerNotEq( t17,::hxscript::syntax::Token_obj::TDot_dyn() )) {
HXLINE( 530)					{
HXLINE( 530)						this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,t17,this->tokenMin,this->tokenMax));
HXDLIN( 530)						this->tokenMin = this->oldTokenMin;
HXDLIN( 530)						this->tokenMax = this->oldTokenMax;
            					}
HXLINE( 531)					goto _hx_goto_32;
            				}
HXLINE( 534)				t17 = this->token(null());
HXLINE( 535)				if ((t17->_hx_getIndex() == 2)) {
HXLINE( 537)					path1->push(t17->_hx_getString(0));
            				}
            				else {
HXLINE( 539)					this->unexpected(t17);
            				}
            			}
            			_hx_goto_32:;
HXLINE( 543)			 ::Dynamic pmin30 = null();
HXDLIN( 543)			 ::Dynamic pmax35 = null();
HXDLIN( 543)			int pmin31 = ( (int)(pmin30) );
HXDLIN( 543)			int pmax36 = ( (int)(pmax35) );
HXDLIN( 543)			if ((pmin31 < 0)) {
HXLINE( 543)				pmin31 = this->tokenMin;
            			}
HXDLIN( 543)			if ((pmax36 < 0)) {
HXLINE( 543)				pmax36 = this->tokenMax;
            			}
HXDLIN( 543)			int column25;
HXDLIN( 543)			if ((pmin31 < this->columnOffset)) {
HXLINE( 543)				column25 = pmax36;
            			}
            			else {
HXLINE( 543)				column25 = pmin31;
            			}
HXDLIN( 543)			return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EUsing(path1), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin31,pmax36,((column25 - this->columnOffset) + 1)));
HXLINE( 521)			goto _hx_goto_21;
            		}
            		if (  (_hx_switch_0==HX_("var",e7,de,59,00)) ){
HXLINE( 634)			::String ident1 = this->getIdent();
HXLINE( 635)			::String get1 = null();
HXDLIN( 635)			::String set1 = null();
HXLINE( 636)			bool _hx_tmp12;
HXDLIN( 636)			if ((id == HX_("var",e7,de,59,00))) {
HXLINE( 636)				_hx_tmp12 = this->maybe(::hxscript::syntax::Token_obj::TPOpen_dyn());
            			}
            			else {
HXLINE( 636)				_hx_tmp12 = false;
            			}
HXDLIN( 636)			if (_hx_tmp12) {
HXLINE( 637)				get1 = this->getIdent();
HXLINE( 638)				{
HXLINE( 638)					 ::hxscript::syntax::Token t18 = this->token(null());
HXDLIN( 638)					if (::hx::IsPointerNotEq( t18,::hxscript::syntax::Token_obj::TComma_dyn() )) {
HXLINE( 638)						this->unexpected(t18);
            					}
            				}
HXLINE( 639)				set1 = this->getIdent();
HXLINE( 640)				{
HXLINE( 640)					 ::hxscript::syntax::Token t19 = this->token(null());
HXDLIN( 640)					if (::hx::IsPointerNotEq( t19,::hxscript::syntax::Token_obj::TPClose_dyn() )) {
HXLINE( 640)						this->unexpected(t19);
            					}
            				}
            			}
HXLINE( 642)			 ::hxscript::syntax::Token tk9 = this->token(null());
HXLINE( 643)			 ::hxscript::syntax::CType t20 = null();
HXLINE( 644)			bool _hx_tmp13;
HXDLIN( 644)			if (::hx::IsPointerEq( tk9,::hxscript::syntax::Token_obj::TDoubleDot_dyn() )) {
HXLINE( 644)				_hx_tmp13 = this->allowTypes;
            			}
            			else {
HXLINE( 644)				_hx_tmp13 = false;
            			}
HXDLIN( 644)			if (_hx_tmp13) {
HXLINE( 645)				t20 = this->parseType();
HXLINE( 646)				tk9 = this->token(null());
            			}
HXLINE( 648)			 ::hxscript::syntax::Expr e14 = null();
HXLINE( 650)			switch((int)(tk9->_hx_getIndex())){
            				case (int)3: {
HXLINE( 652)					if ((tk9->_hx_getString(0) == HX_("=",3d,00,00,00))) {
HXLINE( 651)						e14 = this->parseExpr(t20);
            					}
            					else {
HXLINE( 652)						this->unexpected(tk9);
            					}
            				}
            				break;
            				case (int)10: case (int)11: {
HXLINE( 653)					this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk9,this->tokenMin,this->tokenMax));
HXDLIN( 653)					this->tokenMin = this->oldTokenMin;
HXDLIN( 653)					this->tokenMax = this->oldTokenMax;
            				}
            				break;
            				default:{
HXLINE( 654)					if (::hx::IsNotNull( t20 )) {
HXLINE( 654)						this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk9,this->tokenMin,this->tokenMax));
HXDLIN( 654)						this->tokenMin = this->oldTokenMin;
HXDLIN( 654)						this->tokenMax = this->oldTokenMax;
            					}
            					else {
HXLINE( 655)						this->unexpected(tk9);
            					}
            				}
            			}
HXLINE( 658)			 ::Dynamic pmax37;
HXDLIN( 658)			if (::hx::IsNull( e14 )) {
HXLINE( 658)				pmax37 = this->tokenMax;
            			}
            			else {
HXLINE( 658)				pmax37 = e14->pos->pmax;
            			}
HXDLIN( 658)			int pmin32 = p1;
HXDLIN( 658)			int pmax38 = ( (int)(pmax37) );
HXDLIN( 658)			if ((p1 < 0)) {
HXLINE( 658)				pmin32 = this->tokenMin;
            			}
HXDLIN( 658)			if ((pmax38 < 0)) {
HXLINE( 658)				pmax38 = this->tokenMax;
            			}
HXDLIN( 658)			int column26;
HXDLIN( 658)			if ((pmin32 < this->columnOffset)) {
HXLINE( 658)				column26 = pmax38;
            			}
            			else {
HXLINE( 658)				column26 = pmin32;
            			}
HXDLIN( 658)			return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EVar(ident1,t20,e14,get1,set1,(id == HX_("final",76,5f,9a,00))), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin32,pmax38,((column26 - this->columnOffset) + 1)));
HXLINE( 633)			goto _hx_goto_21;
            		}
            		if (  (_hx_switch_0==HX_("while",b1,43,bd,c9)) ){
HXLINE( 660)			 ::hxscript::syntax::Expr econd1 = this->parseExpr(null());
HXLINE( 661)			 ::hxscript::syntax::Expr e15 = this->parseExpr(null());
HXLINE( 662)			int pmin33 = p1;
HXDLIN( 662)			int pmax39 = e15->pos->pmax;
HXDLIN( 662)			if ((p1 < 0)) {
HXLINE( 662)				pmin33 = this->tokenMin;
            			}
HXDLIN( 662)			if ((pmax39 < 0)) {
HXLINE( 662)				pmax39 = this->tokenMax;
            			}
HXDLIN( 662)			int column27;
HXDLIN( 662)			if ((pmin33 < this->columnOffset)) {
HXLINE( 662)				column27 = pmax39;
            			}
            			else {
HXLINE( 662)				column27 = pmin33;
            			}
HXDLIN( 662)			return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EWhile(econd1,e15), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin33,pmax39,((column27 - this->columnOffset) + 1)));
HXLINE( 659)			goto _hx_goto_21;
            		}
            		/* default */{
HXLINE( 883)			return null();
            		}
            		_hx_goto_21:;
HXLINE( 520)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC2(Parser_obj,parseStructure,return )

 ::hxscript::syntax::Expr Parser_obj::parseExprNext( ::hxscript::syntax::Expr e1){
            	HX_GC_STACKFRAME(&_hx_pos_ce2f2a6877e0d5ae_894_parseExprNext)
HXLINE( 895)		 ::hxscript::syntax::Token tk = this->token(null());
HXLINE( 896)		switch((int)(tk->_hx_getIndex())){
            			case (int)2: {
HXLINE( 922)				::String _g = tk->_hx_getString(0);
HXDLIN( 922)				if (this->opPriority->exists(_g)) {
HXLINE( 923)					return this->parseExprNext(this->makeBinop(_g,e1,this->parseExpr(null())));
            				}
            				else {
HXLINE( 939)					{
HXLINE( 939)						this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk,this->tokenMin,this->tokenMax));
HXDLIN( 939)						this->tokenMin = this->oldTokenMin;
HXDLIN( 939)						this->tokenMax = this->oldTokenMax;
            					}
HXLINE( 940)					return e1;
            				}
            			}
            			break;
            			case (int)3: {
HXLINE( 897)				::String _g1 = tk->_hx_getString(0);
HXLINE( 898)				if ((_g1 == HX_("->",71,27,00,00))) {
HXLINE( 899)					{
HXLINE( 899)						 ::hxscript::syntax::ExprDef _g2 = e1->e;
HXDLIN( 899)						switch((int)(_g2->_hx_getIndex())){
            							case (int)2: {
HXLINE( 901)								 ::hxscript::syntax::Expr eret = this->parseExpr(null());
HXLINE( 902)								return this->mkLambda(::Array_obj< ::Dynamic>::__new(1)->init(0, ::Dynamic(::hx::Anon_obj::Create(1)
            									->setFixed(0,HX_("name",4b,72,ff,48),_g2->_hx_getString(0)))),eret,e1->pos->pmin);
            							}
            							break;
            							case (int)4: {
HXLINE( 900)								 ::hxscript::syntax::ExprDef _hx_tmp = _g2->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >()->e;
HXDLIN( 900)								if ((_hx_tmp->_hx_getIndex() == 2)) {
HXLINE( 901)									 ::hxscript::syntax::Expr eret1 = this->parseExpr(null());
HXLINE( 902)									return this->mkLambda(::Array_obj< ::Dynamic>::__new(1)->init(0, ::Dynamic(::hx::Anon_obj::Create(1)
            										->setFixed(0,HX_("name",4b,72,ff,48),_hx_tmp->_hx_getString(0)))),eret1,e1->pos->pmin);
            								}
            							}
            							break;
            							case (int)27: {
HXLINE( 903)								 ::hxscript::syntax::ExprDef _hx_tmp1 = _g2->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >()->e;
HXDLIN( 903)								if ((_hx_tmp1->_hx_getIndex() == 2)) {
HXLINE( 904)									 ::hxscript::syntax::Expr eret2 = this->parseExpr(null());
HXLINE( 905)									return this->mkLambda(::Array_obj< ::Dynamic>::__new(1)->init(0, ::Dynamic(::hx::Anon_obj::Create(2)
            										->setFixed(0,HX_("t",74,00,00,00),_g2->_hx_getObject(1).StaticCast<  ::hxscript::syntax::CType >())
            										->setFixed(1,HX_("name",4b,72,ff,48),_hx_tmp1->_hx_getString(0)))),eret2,e1->pos->pmin);
            								}
            							}
            							break;
            							default:{
            							}
            						}
            					}
HXLINE( 908)					this->unexpected(tk);
            				}
HXLINE( 911)				if (::hx::IsEq( this->opPriority->get(_g1),-1 )) {
HXLINE( 912)					bool _hx_tmp2;
HXDLIN( 912)					if (!(this->isBlock(e1))) {
HXLINE( 912)						if ((e1->e->_hx_getIndex() == 4)) {
HXLINE( 912)							_hx_tmp2 = true;
            						}
            						else {
HXLINE( 912)							_hx_tmp2 = false;
            						}
            					}
            					else {
HXLINE( 912)						_hx_tmp2 = true;
            					}
HXDLIN( 912)					if (_hx_tmp2) {
HXLINE( 916)						{
HXLINE( 916)							this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk,this->tokenMin,this->tokenMax));
HXDLIN( 916)							this->tokenMin = this->oldTokenMin;
HXDLIN( 916)							this->tokenMax = this->oldTokenMax;
            						}
HXLINE( 917)						return e1;
            					}
HXLINE( 919)					 ::Dynamic pmax = null();
HXDLIN( 919)					int pmin = e1->pos->pmin;
HXDLIN( 919)					int pmax1 = ( (int)(pmax) );
HXDLIN( 919)					if ((pmin < 0)) {
HXLINE( 919)						pmin = this->tokenMin;
            					}
HXDLIN( 919)					if ((pmax1 < 0)) {
HXLINE( 919)						pmax1 = this->tokenMax;
            					}
HXDLIN( 919)					int column;
HXDLIN( 919)					if ((pmin < this->columnOffset)) {
HXLINE( 919)						column = pmax1;
            					}
            					else {
HXLINE( 919)						column = pmin;
            					}
HXDLIN( 919)					return this->parseExprNext( ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EUnop(_g1,false,e1), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin,pmax1,((column - this->columnOffset) + 1))));
            				}
HXLINE( 921)				return this->makeBinop(_g1,e1,this->parseExpr(null()));
            			}
            			break;
            			case (int)4: {
HXLINE( 928)				 ::hxscript::syntax::ExprDef e = ::hxscript::syntax::ExprDef_obj::ECall(e1,this->parseExprList(::hxscript::syntax::Token_obj::TPClose_dyn()));
HXDLIN( 928)				 ::Dynamic pmax2 = null();
HXDLIN( 928)				int pmin1 = e1->pos->pmin;
HXDLIN( 928)				int pmax3 = ( (int)(pmax2) );
HXDLIN( 928)				if ((pmin1 < 0)) {
HXLINE( 928)					pmin1 = this->tokenMin;
            				}
HXDLIN( 928)				if ((pmax3 < 0)) {
HXLINE( 928)					pmax3 = this->tokenMax;
            				}
HXDLIN( 928)				int column1;
HXDLIN( 928)				if ((pmin1 < this->columnOffset)) {
HXLINE( 928)					column1 = pmax3;
            				}
            				else {
HXLINE( 928)					column1 = pmin1;
            				}
HXDLIN( 928)				return this->parseExprNext( ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,e, ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin1,pmax3,((column1 - this->columnOffset) + 1))));
            			}
            			break;
            			case (int)8: case (int)9: {
HXLINE( 926)				 ::hxscript::syntax::ExprDef e2 = ::hxscript::syntax::ExprDef_obj::EField(e1,this->getIdent(),::hx::IsPointerEq( tk,::hxscript::syntax::Token_obj::TQuestionDot_dyn() ));
HXDLIN( 926)				 ::Dynamic pmax4 = null();
HXDLIN( 926)				int pmin2 = e1->pos->pmin;
HXDLIN( 926)				int pmax5 = ( (int)(pmax4) );
HXDLIN( 926)				if ((pmin2 < 0)) {
HXLINE( 926)					pmin2 = this->tokenMin;
            				}
HXDLIN( 926)				if ((pmax5 < 0)) {
HXLINE( 926)					pmax5 = this->tokenMax;
            				}
HXDLIN( 926)				int column2;
HXDLIN( 926)				if ((pmin2 < this->columnOffset)) {
HXLINE( 926)					column2 = pmax5;
            				}
            				else {
HXLINE( 926)					column2 = pmin2;
            				}
HXDLIN( 926)				return this->parseExprNext( ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,e2, ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin2,pmax5,((column2 - this->columnOffset) + 1))));
            			}
            			break;
            			case (int)12: {
HXLINE( 930)				 ::hxscript::syntax::Expr e21 = this->parseExpr(null());
HXLINE( 931)				{
HXLINE( 931)					 ::hxscript::syntax::Token t = this->token(null());
HXDLIN( 931)					if (::hx::IsPointerNotEq( t,::hxscript::syntax::Token_obj::TBkClose_dyn() )) {
HXLINE( 931)						this->unexpected(t);
            					}
            				}
HXLINE( 932)				 ::Dynamic pmax6 = null();
HXDLIN( 932)				int pmin3 = e1->pos->pmin;
HXDLIN( 932)				int pmax7 = ( (int)(pmax6) );
HXDLIN( 932)				if ((pmin3 < 0)) {
HXLINE( 932)					pmin3 = this->tokenMin;
            				}
HXDLIN( 932)				if ((pmax7 < 0)) {
HXLINE( 932)					pmax7 = this->tokenMax;
            				}
HXDLIN( 932)				int column3;
HXDLIN( 932)				if ((pmin3 < this->columnOffset)) {
HXLINE( 932)					column3 = pmax7;
            				}
            				else {
HXLINE( 932)					column3 = pmin3;
            				}
HXDLIN( 932)				return this->parseExprNext( ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EArray(e1,e21), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin3,pmax7,((column3 - this->columnOffset) + 1))));
            			}
            			break;
            			case (int)14: {
HXLINE( 934)				 ::hxscript::syntax::Expr e22 = this->parseExpr(null());
HXLINE( 935)				{
HXLINE( 935)					 ::hxscript::syntax::Token t1 = this->token(null());
HXDLIN( 935)					if (::hx::IsPointerNotEq( t1,::hxscript::syntax::Token_obj::TDoubleDot_dyn() )) {
HXLINE( 935)						this->unexpected(t1);
            					}
            				}
HXLINE( 936)				 ::hxscript::syntax::Expr e3 = this->parseExpr(null());
HXLINE( 937)				int pmin4 = e1->pos->pmin;
HXDLIN( 937)				int pmax8 = e3->pos->pmax;
HXDLIN( 937)				if ((pmin4 < 0)) {
HXLINE( 937)					pmin4 = this->tokenMin;
            				}
HXDLIN( 937)				if ((pmax8 < 0)) {
HXLINE( 937)					pmax8 = this->tokenMax;
            				}
HXDLIN( 937)				int column4;
HXDLIN( 937)				if ((pmin4 < this->columnOffset)) {
HXLINE( 937)					column4 = pmax8;
            				}
            				else {
HXLINE( 937)					column4 = pmin4;
            				}
HXDLIN( 937)				return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::ETernary(e1,e22,e3), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin4,pmax8,((column4 - this->columnOffset) + 1)));
            			}
            			break;
            			default:{
HXLINE( 939)				{
HXLINE( 939)					this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk,this->tokenMin,this->tokenMax));
HXDLIN( 939)					this->tokenMin = this->oldTokenMin;
HXDLIN( 939)					this->tokenMax = this->oldTokenMax;
            				}
HXLINE( 940)				return e1;
            			}
            		}
HXLINE( 896)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(Parser_obj,parseExprNext,return )

::Array< ::Dynamic> Parser_obj::parseFunctionArgs(::hx::Null< bool >  __o_restAllowed){
            		bool restAllowed = __o_restAllowed.Default(true);
            	HX_GC_STACKFRAME(&_hx_pos_ce2f2a6877e0d5ae_950_parseFunctionArgs)
HXLINE( 951)		::Array< ::Dynamic> args = ::Array_obj< ::Dynamic>::__new();
HXLINE( 952)		bool hasRest = false;
HXLINE( 953)		 ::hxscript::syntax::Token tk = this->token(null());
HXLINE( 954)		if (::hx::IsPointerNotEq( tk,::hxscript::syntax::Token_obj::TPClose_dyn() )) {
HXLINE( 955)			bool done = false;
HXLINE( 956)			while(!(done)){
HXLINE( 957)				::String name = null();
HXDLIN( 957)				bool opt = false;
HXDLIN( 957)				bool rest = false;
HXLINE( 958)				switch((int)(tk->_hx_getIndex())){
            					case (int)3: {
HXLINE( 962)						if ((tk->_hx_getString(0) == HX_("...",ee,0f,23,00))) {
HXLINE( 963)							if (!(restAllowed)) {
HXLINE( 964)								this->unexpected(tk);
            							}
HXLINE( 965)							rest = true;
HXLINE( 966)							tk = this->token(null());
            						}
            					}
            					break;
            					case (int)14: {
HXLINE( 960)						opt = true;
HXLINE( 961)						tk = this->token(null());
            					}
            					break;
            					default:{
            					}
            				}
HXLINE( 970)				if ((tk->_hx_getIndex() == 2)) {
HXLINE( 972)					if (hasRest) {
HXLINE( 973)						if (!(this->resumeErrors)) {
HXLINE( 973)							HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,::hxscript::error::ErrorKind_obj::ECustom(HX_("Rest should only be used for the last function argument",9a,a1,d1,0d)),this->tokenMin,this->tokenMax,this->origin,this->line));
            						}
            					}
HXLINE( 975)					hasRest = rest;
HXLINE( 976)					name = tk->_hx_getString(0);
            				}
            				else {
HXLINE( 978)					this->unexpected(tk);
HXLINE( 979)					goto _hx_goto_36;
            				}
HXLINE( 982)				 ::Dynamic arg =  ::Dynamic(::hx::Anon_obj::Create(3)
            					->setFixed(0,HX_("opt",33,9c,54,00),opt)
            					->setFixed(1,HX_("name",4b,72,ff,48),name)
            					->setFixed(2,HX_("rest",14,5b,a7,4b),rest));
HXLINE( 983)				if (this->allowTypes) {
HXLINE( 984)					if (this->maybe(::hxscript::syntax::Token_obj::TDoubleDot_dyn())) {
HXLINE( 985)						arg->__SetField(HX_("t",74,00,00,00),this->parseType(),::hx::paccDynamic);
            					}
HXLINE( 986)					if (this->maybe(::hxscript::syntax::Token_obj::TOp(HX_("=",3d,00,00,00)))) {
HXLINE( 987)						if (rest) {
HXLINE( 988)							if (!(this->resumeErrors)) {
HXLINE( 988)								HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,::hxscript::error::ErrorKind_obj::ECustom(HX_("Rest argument cannot have default value",20,72,3b,33)),this->tokenMin,this->tokenMax,this->origin,this->line));
            							}
            						}
HXLINE( 989)						arg->__SetField(HX_("value",71,7f,b8,31),this->parseExpr(null()),::hx::paccDynamic);
HXLINE( 990)						arg->__SetField(HX_("opt",33,9c,54,00),true,::hx::paccDynamic);
            					}
            				}
HXLINE( 994)				args->push(arg);
HXLINE( 995)				tk = this->token(null());
HXLINE( 997)				switch((int)(tk->_hx_getIndex())){
            					case (int)5: {
HXLINE(1001)						done = true;
            					}
            					break;
            					case (int)10: {
HXLINE( 999)						tk = this->token(null());
            					}
            					break;
            					default:{
HXLINE(1003)						this->unexpected(tk);
            					}
            				}
            			}
            			_hx_goto_36:;
            		}
HXLINE(1007)		return args;
            	}


HX_DEFINE_DYNAMIC_FUNC1(Parser_obj,parseFunctionArgs,return )

 ::Dynamic Parser_obj::parseFunctionDecl(::hx::Null< bool >  __o_allowNoBody){
            		bool allowNoBody = __o_allowNoBody.Default(false);
            	HX_GC_STACKFRAME(&_hx_pos_ce2f2a6877e0d5ae_1016_parseFunctionDecl)
HXLINE(1017)		::Array< ::String > params = this->parseParams();
HXLINE(1018)		int outer = this->openParams(params);
HXLINE(1020)		{
HXLINE(1020)			 ::hxscript::syntax::Token t = this->token(null());
HXDLIN(1020)			if (::hx::IsPointerNotEq( t,::hxscript::syntax::Token_obj::TPOpen_dyn() )) {
HXLINE(1020)				this->unexpected(t);
            			}
            		}
HXLINE(1021)		::Array< ::Dynamic> args = this->parseFunctionArgs(null());
HXLINE(1022)		 ::hxscript::syntax::CType ret = null();
HXLINE(1023)		if (this->allowTypes) {
HXLINE(1024)			 ::hxscript::syntax::Token tk = this->token(null());
HXLINE(1025)			if (::hx::IsPointerNotEq( tk,::hxscript::syntax::Token_obj::TDoubleDot_dyn() )) {
HXLINE(1026)				this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk,this->tokenMin,this->tokenMax));
HXDLIN(1026)				this->tokenMin = this->oldTokenMin;
HXDLIN(1026)				this->tokenMax = this->oldTokenMax;
            			}
            			else {
HXLINE(1028)				ret = this->parseType();
            			}
            		}
HXLINE(1031)		bool _hx_tmp;
HXDLIN(1031)		if (allowNoBody) {
HXLINE(1031)			_hx_tmp = this->maybe(::hxscript::syntax::Token_obj::TSemicolon_dyn());
            		}
            		else {
HXLINE(1031)			_hx_tmp = false;
            		}
HXDLIN(1031)		if (_hx_tmp) {
HXLINE(1032)			this->closeParams(outer);
HXLINE(1033)			return  ::Dynamic(::hx::Anon_obj::Create(4)
            				->setFixed(0,HX_("params",46,fb,7a,ed),params)
            				->setFixed(1,HX_("ret",61,d9,56,00),ret)
            				->setFixed(2,HX_("args",5d,8d,74,40),args)
            				->setFixed(3,HX_("body",a2,7a,1b,41),null()));
            		}
HXLINE(1041)		 ::hxscript::syntax::Expr body = this->parseExpr(null());
HXLINE(1042)		this->closeParams(outer);
HXLINE(1043)		return  ::Dynamic(::hx::Anon_obj::Create(4)
            			->setFixed(0,HX_("params",46,fb,7a,ed),params)
            			->setFixed(1,HX_("ret",61,d9,56,00),ret)
            			->setFixed(2,HX_("args",5d,8d,74,40),args)
            			->setFixed(3,HX_("body",a2,7a,1b,41),body));
            	}


HX_DEFINE_DYNAMIC_FUNC1(Parser_obj,parseFunctionDecl,return )

int Parser_obj::openParams(::Array< ::String > params){
            	HX_STACKFRAME(&_hx_pos_ce2f2a6877e0d5ae_1071_openParams)
HXLINE(1072)		int was = this->openTypeParams->length;
HXLINE(1074)		{
HXLINE(1074)			int _g = 0;
HXDLIN(1074)			while((_g < params->length)){
HXLINE(1074)				::String p = params->__get(_g);
HXDLIN(1074)				_g = (_g + 1);
HXLINE(1075)				this->openTypeParams->push(p);
            			}
            		}
HXLINE(1077)		return was;
            	}


HX_DEFINE_DYNAMIC_FUNC1(Parser_obj,openParams,return )

void Parser_obj::closeParams(int was){
            	HX_STACKFRAME(&_hx_pos_ce2f2a6877e0d5ae_1086_closeParams)
HXDLIN(1086)		while((this->openTypeParams->length > was)){
HXLINE(1087)			this->openTypeParams->pop();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(Parser_obj,closeParams,(void))

bool Parser_obj::isTypeParam(::String name){
            	HX_STACKFRAME(&_hx_pos_ce2f2a6877e0d5ae_1091_isTypeParam)
HXLINE(1092)		int i = this->openTypeParams->length;
HXLINE(1094)		while(true){
HXLINE(1094)			i = (i - 1);
HXDLIN(1094)			if (!(((i + 1) > 0))) {
HXLINE(1094)				goto _hx_goto_43;
            			}
HXLINE(1095)			if ((this->openTypeParams->__get(i) == name)) {
HXLINE(1096)				return true;
            			}
            		}
            		_hx_goto_43:;
HXLINE(1099)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(Parser_obj,isTypeParam,return )

::Array< ::String > Parser_obj::parsePath(){
            	HX_GC_STACKFRAME(&_hx_pos_ce2f2a6877e0d5ae_1107_parsePath)
HXLINE(1108)		::Array< ::String > path = ::Array_obj< ::String >::__new(1)->init(0,this->getIdent());
HXLINE(1109)		while(true){
HXLINE(1110)			 ::hxscript::syntax::Token t = this->token(null());
HXLINE(1111)			if (::hx::IsPointerNotEq( t,::hxscript::syntax::Token_obj::TDot_dyn() )) {
HXLINE(1112)				{
HXLINE(1112)					this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,t,this->tokenMin,this->tokenMax));
HXDLIN(1112)					this->tokenMin = this->oldTokenMin;
HXDLIN(1112)					this->tokenMax = this->oldTokenMax;
            				}
HXLINE(1113)				goto _hx_goto_45;
            			}
HXLINE(1115)			path->push(this->getIdent());
            		}
            		_hx_goto_45:;
HXLINE(1117)		return path;
            	}


HX_DEFINE_DYNAMIC_FUNC0(Parser_obj,parsePath,return )

 ::hxscript::syntax::CType Parser_obj::parseType(){
            	HX_GC_STACKFRAME(&_hx_pos_ce2f2a6877e0d5ae_1126_parseType)
HXDLIN(1126)		 ::hxscript::syntax::Parser _gthis = ::hx::ObjectPtr<OBJ_>(this);
HXLINE(1127)		 ::hxscript::syntax::Token t = this->token(null());
HXLINE(1128)		switch((int)(t->_hx_getIndex())){
            			case (int)2: {
HXLINE(1130)				{
HXLINE(1130)					this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,t,this->tokenMin,this->tokenMax));
HXDLIN(1130)					this->tokenMin = this->oldTokenMin;
HXDLIN(1130)					this->tokenMax = this->oldTokenMax;
            				}
HXLINE(1131)				::Array< ::String > path = this->parsePath();
HXLINE(1132)				::Array< ::Dynamic> params = this->parseTypeArgs();
HXLINE(1141)				bool _hx_tmp;
HXDLIN(1141)				if ((path->length == 1)) {
HXLINE(1141)					_hx_tmp = this->isTypeParam(path->__get(0));
            				}
            				else {
HXLINE(1141)					_hx_tmp = false;
            				}
HXDLIN(1141)				if (_hx_tmp) {
HXLINE(1142)					return this->parseTypeNext(::hxscript::syntax::CType_obj::CTPath(::Array_obj< ::String >::fromData( _hx_array_data_c6823117_54,1),params));
            				}
HXLINE(1144)				return this->parseTypeNext(::hxscript::syntax::CType_obj::CTPath(path,params));
            			}
            			break;
            			case (int)4: {
            				HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_0, ::hxscript::syntax::Parser,_gthis) HXARGC(1)
            				 ::hxscript::syntax::CType _hx_run(::Array< ::Dynamic> args){
            					HX_GC_STACKFRAME(&_hx_pos_ce2f2a6877e0d5ae_1158_parseType)
HXLINE(1159)					{
HXLINE(1159)						 ::hxscript::syntax::Token _g = _gthis->token(null());
HXDLIN(1159)						if ((_g->_hx_getIndex() == 3)) {
HXLINE(1160)							if ((_g->_hx_getString(0) != HX_("->",71,27,00,00))) {
HXLINE(1162)								_gthis->unexpected(_g);
            							}
            						}
            						else {
HXLINE(1162)							_gthis->unexpected(_g);
            						}
            					}
HXLINE(1165)					return ::hxscript::syntax::CType_obj::CTFun(args,_gthis->parseType());
            				}
            				HX_END_LOCAL_FUNC1(return)

HXLINE(1146)				 ::hxscript::syntax::Token a = this->token(null());
HXLINE(1147)				 ::hxscript::syntax::Token b = this->token(null());
HXLINE(1149)				{
HXLINE(1149)					this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,b,this->tokenMin,this->tokenMax));
HXDLIN(1149)					this->tokenMin = this->oldTokenMin;
HXDLIN(1149)					this->tokenMax = this->oldTokenMax;
            				}
HXLINE(1150)				{
HXLINE(1150)					this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,a,this->tokenMin,this->tokenMax));
HXDLIN(1150)					this->tokenMin = this->oldTokenMin;
HXDLIN(1150)					this->tokenMax = this->oldTokenMax;
            				}
HXLINE(1158)				 ::Dynamic withReturn =  ::Dynamic(new _hx_Closure_0(_gthis));
HXLINE(1168)				switch((int)(a->_hx_getIndex())){
            					case (int)2: {
HXLINE(1168)						if ((b->_hx_getIndex() == 15)) {
HXLINE(1170)							::Array< ::Dynamic> _g = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(1171)							{
HXLINE(1171)								int _g1 = 0;
HXDLIN(1171)								::Array< ::Dynamic> _g2 = this->parseFunctionArgs(null());
HXDLIN(1171)								while((_g1 < _g2->length)){
HXLINE(1171)									 ::Dynamic arg = _g2->__get(_g1);
HXDLIN(1171)									_g1 = (_g1 + 1);
HXLINE(1172)									{
HXLINE(1172)										 ::hxscript::syntax::Expr _g3 = ( ( ::hxscript::syntax::Expr)(arg->__Field(HX_("value",71,7f,b8,31),::hx::paccDynamic)) );
HXLINE(1173)										if (::hx::IsNotNull( _g3 )) {
HXLINE(1175)											if (!(this->resumeErrors)) {
HXLINE(1175)												HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,::hxscript::error::ErrorKind_obj::ECustom(HX_("Default values not allowed in function types",28,46,7a,e6)),_g3->pos->pmin,_g3->pos->pmax,this->origin,this->line));
            											}
            										}
            									}
HXLINE(1179)									 ::hxscript::syntax::CType _hx_tmp1;
HXDLIN(1179)									if (( (bool)(arg->__Field(HX_("opt",33,9c,54,00),::hx::paccDynamic)) )) {
HXLINE(1179)										_hx_tmp1 = ::hxscript::syntax::CType_obj::CTOpt( ::Dynamic(arg->__Field(HX_("t",74,00,00,00),::hx::paccDynamic)));
            									}
            									else {
HXLINE(1179)										_hx_tmp1 = arg->__Field(HX_("t",74,00,00,00),::hx::paccDynamic);
            									}
HXDLIN(1179)									_g->push(::hxscript::syntax::CType_obj::CTNamed( ::Dynamic(arg->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)),_hx_tmp1));
            								}
            							}
HXLINE(1183)							return withReturn(_g);
            						}
            						else {
HXLINE(1185)							 ::hxscript::syntax::CType t1 = this->parseType();
HXLINE(1186)							 ::hxscript::syntax::Token _g4 = this->token(null());
HXDLIN(1186)							switch((int)(_g4->_hx_getIndex())){
            								case (int)5: {
HXLINE(1198)									return this->parseTypeNext(::hxscript::syntax::CType_obj::CTParent(t1));
            								}
            								break;
            								case (int)10: {
HXLINE(1188)									::Array< ::Dynamic> args = ::Array_obj< ::Dynamic>::__new(1)->init(0,t1);
HXLINE(1190)									do {
HXLINE(1191)										args->push(this->parseType());
            									} while(this->maybe(::hxscript::syntax::Token_obj::TComma_dyn()));
;
HXLINE(1195)									{
HXLINE(1195)										 ::hxscript::syntax::Token t2 = this->token(null());
HXDLIN(1195)										if (::hx::IsPointerNotEq( t2,::hxscript::syntax::Token_obj::TPClose_dyn() )) {
HXLINE(1195)											this->unexpected(t2);
            										}
            									}
HXLINE(1196)									return withReturn(args);
            								}
            								break;
            								default:{
HXLINE(1199)									return this->unexpected(_g4);
            								}
            							}
            						}
            					}
            					break;
            					case (int)5: {
HXLINE(1170)						::Array< ::Dynamic> _g5 = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(1171)						{
HXLINE(1171)							int _g6 = 0;
HXDLIN(1171)							::Array< ::Dynamic> _g7 = this->parseFunctionArgs(null());
HXDLIN(1171)							while((_g6 < _g7->length)){
HXLINE(1171)								 ::Dynamic arg1 = _g7->__get(_g6);
HXDLIN(1171)								_g6 = (_g6 + 1);
HXLINE(1172)								{
HXLINE(1172)									 ::hxscript::syntax::Expr _g8 = ( ( ::hxscript::syntax::Expr)(arg1->__Field(HX_("value",71,7f,b8,31),::hx::paccDynamic)) );
HXLINE(1173)									if (::hx::IsNotNull( _g8 )) {
HXLINE(1175)										if (!(this->resumeErrors)) {
HXLINE(1175)											HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,::hxscript::error::ErrorKind_obj::ECustom(HX_("Default values not allowed in function types",28,46,7a,e6)),_g8->pos->pmin,_g8->pos->pmax,this->origin,this->line));
            										}
            									}
            								}
HXLINE(1179)								 ::hxscript::syntax::CType _hx_tmp2;
HXDLIN(1179)								if (( (bool)(arg1->__Field(HX_("opt",33,9c,54,00),::hx::paccDynamic)) )) {
HXLINE(1179)									_hx_tmp2 = ::hxscript::syntax::CType_obj::CTOpt( ::Dynamic(arg1->__Field(HX_("t",74,00,00,00),::hx::paccDynamic)));
            								}
            								else {
HXLINE(1179)									_hx_tmp2 = arg1->__Field(HX_("t",74,00,00,00),::hx::paccDynamic);
            								}
HXDLIN(1179)								_g5->push(::hxscript::syntax::CType_obj::CTNamed( ::Dynamic(arg1->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)),_hx_tmp2));
            							}
            						}
HXLINE(1183)						return withReturn(_g5);
            					}
            					break;
            					default:{
HXLINE(1185)						 ::hxscript::syntax::CType t3 = this->parseType();
HXLINE(1186)						 ::hxscript::syntax::Token _g9 = this->token(null());
HXDLIN(1186)						switch((int)(_g9->_hx_getIndex())){
            							case (int)5: {
HXLINE(1198)								return this->parseTypeNext(::hxscript::syntax::CType_obj::CTParent(t3));
            							}
            							break;
            							case (int)10: {
HXLINE(1188)								::Array< ::Dynamic> args1 = ::Array_obj< ::Dynamic>::__new(1)->init(0,t3);
HXLINE(1190)								do {
HXLINE(1191)									args1->push(this->parseType());
            								} while(this->maybe(::hxscript::syntax::Token_obj::TComma_dyn()));
;
HXLINE(1195)								{
HXLINE(1195)									 ::hxscript::syntax::Token t4 = this->token(null());
HXDLIN(1195)									if (::hx::IsPointerNotEq( t4,::hxscript::syntax::Token_obj::TPClose_dyn() )) {
HXLINE(1195)										this->unexpected(t4);
            									}
            								}
HXLINE(1196)								return withReturn(args1);
            							}
            							break;
            							default:{
HXLINE(1199)								return this->unexpected(_g9);
            							}
            						}
            					}
            				}
            			}
            			break;
            			case (int)6: {
HXLINE(1203)				::Array< ::Dynamic> fields = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(1204)				::Array< ::Dynamic> meta = null();
HXLINE(1205)				while(true){
HXLINE(1206)					t = this->token(null());
HXLINE(1207)					switch((int)(t->_hx_getIndex())){
            						case (int)2: {
HXLINE(1224)							::String _g10 = t->_hx_getString(0);
HXDLIN(1224)							::String _hx_switch_0 = _g10;
            							if (  (_hx_switch_0==HX_("final",76,5f,9a,00)) ||  (_hx_switch_0==HX_("var",e7,de,59,00)) ){
HXLINE(1214)								::String name = this->getIdent();
HXLINE(1215)								{
HXLINE(1215)									 ::hxscript::syntax::Token t5 = this->token(null());
HXDLIN(1215)									if (::hx::IsPointerNotEq( t5,::hxscript::syntax::Token_obj::TDoubleDot_dyn() )) {
HXLINE(1215)										this->unexpected(t5);
            									}
            								}
HXLINE(1216)								bool _hx_tmp3;
HXDLIN(1216)								if ((t->_hx_getIndex() == 2)) {
HXLINE(1216)									if ((t->_hx_getString(0) == HX_("final",76,5f,9a,00))) {
HXLINE(1216)										_hx_tmp3 = true;
            									}
            									else {
HXLINE(1216)										_hx_tmp3 = false;
            									}
            								}
            								else {
HXLINE(1216)									_hx_tmp3 = false;
            								}
HXDLIN(1216)								if (_hx_tmp3) {
HXLINE(1217)									if (::hx::IsNull( meta )) {
HXLINE(1218)										meta = ::Array_obj< ::Dynamic>::__new(0);
            									}
HXLINE(1219)									meta->push( ::Dynamic(::hx::Anon_obj::Create(2)
            										->setFixed(0,HX_("params",46,fb,7a,ed),::Array_obj< ::Dynamic>::__new(0))
            										->setFixed(1,HX_("name",4b,72,ff,48),HX_(":final",fc,4c,4d,31))));
            								}
HXLINE(1221)								fields->push( ::Dynamic(::hx::Anon_obj::Create(3)
            									->setFixed(0,HX_("t",74,00,00,00),this->parseType())
            									->setFixed(1,HX_("meta",c5,4a,59,48),meta)
            									->setFixed(2,HX_("name",4b,72,ff,48),name)));
HXLINE(1222)								meta = null();
HXLINE(1223)								{
HXLINE(1223)									 ::hxscript::syntax::Token t6 = this->token(null());
HXDLIN(1223)									if (::hx::IsPointerNotEq( t6,::hxscript::syntax::Token_obj::TSemicolon_dyn() )) {
HXLINE(1223)										this->unexpected(t6);
            									}
            								}
HXLINE(1213)								goto _hx_goto_52;
            							}
            							/* default */{
HXLINE(1225)								{
HXLINE(1225)									 ::hxscript::syntax::Token t7 = this->token(null());
HXDLIN(1225)									if (::hx::IsPointerNotEq( t7,::hxscript::syntax::Token_obj::TDoubleDot_dyn() )) {
HXLINE(1225)										this->unexpected(t7);
            									}
            								}
HXLINE(1226)								fields->push( ::Dynamic(::hx::Anon_obj::Create(3)
            									->setFixed(0,HX_("t",74,00,00,00),this->parseType())
            									->setFixed(1,HX_("meta",c5,4a,59,48),meta)
            									->setFixed(2,HX_("name",4b,72,ff,48),_g10)));
HXLINE(1227)								t = this->token(null());
HXLINE(1228)								switch((int)(t->_hx_getIndex())){
            									case (int)7: {
HXLINE(1230)										goto _hx_goto_51;
            									}
            									break;
            									case (int)10: {
            									}
            									break;
            									default:{
HXLINE(1231)										this->unexpected(t);
            									}
            								}
            							}
            							_hx_goto_52:;
            						}
            						break;
            						case (int)7: {
HXLINE(1208)							goto _hx_goto_51;
            						}
            						break;
            						case (int)14: {
HXLINE(1210)							if (::hx::IsNull( meta )) {
HXLINE(1211)								meta = ::Array_obj< ::Dynamic>::__new(0);
            							}
HXLINE(1212)							meta->push( ::Dynamic(::hx::Anon_obj::Create(2)
            								->setFixed(0,HX_("params",46,fb,7a,ed),::Array_obj< ::Dynamic>::__new(0))
            								->setFixed(1,HX_("name",4b,72,ff,48),HX_(":optional",da,79,20,e9))));
            						}
            						break;
            						case (int)16: {
HXLINE(1234)							if (::hx::IsNull( meta )) {
HXLINE(1235)								meta = ::Array_obj< ::Dynamic>::__new(0);
            							}
HXLINE(1236)							meta->push( ::Dynamic(::hx::Anon_obj::Create(2)
            								->setFixed(0,HX_("params",46,fb,7a,ed),this->parseMetaArgs())
            								->setFixed(1,HX_("name",4b,72,ff,48),t->_hx_getString(0))));
            						}
            						break;
            						default:{
HXLINE(1238)							this->unexpected(t);
HXLINE(1239)							goto _hx_goto_51;
            						}
            					}
            				}
            				_hx_goto_51:;
HXLINE(1242)				return this->parseTypeNext(::hxscript::syntax::CType_obj::CTAnon(fields));
            			}
            			break;
            			default:{
HXLINE(1244)				return this->unexpected(t);
            			}
            		}
HXLINE(1128)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(Parser_obj,parseType,return )

::String Parser_obj::mapClassFor(::String path,::Array< ::Dynamic> targs){
            	HX_STACKFRAME(&_hx_pos_ce2f2a6877e0d5ae_1255_mapClassFor)
HXLINE(1256)		bool _hx_tmp;
HXDLIN(1256)		bool _hx_tmp1;
HXDLIN(1256)		if (::hx::IsNotNull( targs )) {
HXLINE(1256)			_hx_tmp1 = (targs->length == 0);
            		}
            		else {
HXLINE(1256)			_hx_tmp1 = true;
            		}
HXDLIN(1256)		if (!(_hx_tmp1)) {
HXLINE(1256)			if ((path != HX_("Map",7c,c2,3a,00))) {
HXLINE(1256)				_hx_tmp = (path != HX_("haxe.ds.Map",65,f1,e5,72));
            			}
            			else {
HXLINE(1256)				_hx_tmp = false;
            			}
            		}
            		else {
HXLINE(1256)			_hx_tmp = true;
            		}
HXDLIN(1256)		if (_hx_tmp) {
HXLINE(1257)			return path;
            		}
HXLINE(1259)		 ::hxscript::syntax::CType _g = targs->__get(0).StaticCast<  ::hxscript::syntax::CType >();
HXDLIN(1259)		if ((_g->_hx_getIndex() == 0)) {
HXLINE(1261)			::Array< ::String > _g1 = _g->_hx_getObject(0).StaticCast< ::Array< ::String > >();
HXDLIN(1261)			if ((_g1->length == 1)) {
HXLINE(1261)				::String _hx_switch_0 = _g1->__get(0);
            				if (  (_hx_switch_0==HX_("Int",cf,c4,37,00)) ){
HXLINE(1261)					return HX_("haxe.ds.IntMap",c4,f1,10,1f);
HXDLIN(1261)					goto _hx_goto_56;
            				}
            				if (  (_hx_switch_0==HX_("String",f1,9c,c4,45)) ){
HXLINE(1260)					return HX_("haxe.ds.StringMap",d4,d5,d6,62);
HXDLIN(1260)					goto _hx_goto_56;
            				}
            				/* default */{
HXLINE(1262)					return path;
            				}
            				_hx_goto_56:;
            			}
            			else {
HXLINE(1262)				return path;
            			}
            		}
            		else {
HXLINE(1262)			return path;
            		}
HXLINE(1259)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC2(Parser_obj,mapClassFor,return )

::Array< ::Dynamic> Parser_obj::parseTypeArgs(){
            	HX_GC_STACKFRAME(&_hx_pos_ce2f2a6877e0d5ae_1275_parseTypeArgs)
HXLINE(1276)		 ::hxscript::syntax::Token t = this->token(null());
HXLINE(1278)		if ((t->_hx_getIndex() == 3)) {
HXLINE(1279)			if ((t->_hx_getString(0) != HX_("<",3c,00,00,00))) {
HXLINE(1281)				{
HXLINE(1281)					this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,t,this->tokenMin,this->tokenMax));
HXDLIN(1281)					this->tokenMin = this->oldTokenMin;
HXDLIN(1281)					this->tokenMax = this->oldTokenMax;
            				}
HXLINE(1282)				return null();
            			}
            		}
            		else {
HXLINE(1281)			{
HXLINE(1281)				this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,t,this->tokenMin,this->tokenMax));
HXDLIN(1281)				this->tokenMin = this->oldTokenMin;
HXDLIN(1281)				this->tokenMax = this->oldTokenMax;
            			}
HXLINE(1282)			return null();
            		}
HXLINE(1285)		::Array< ::Dynamic> params = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(1286)		while(true){
HXLINE(1287)			{
HXLINE(1287)				 ::hxscript::syntax::Token _g = this->token(false);
HXDLIN(1287)				if ((_g->_hx_getIndex() == 1)) {
HXLINE(1289)					 ::Dynamic pmin = null();
HXDLIN(1289)					 ::Dynamic pmax = null();
HXDLIN(1289)					int pmin1 = ( (int)(pmin) );
HXDLIN(1289)					int pmax1 = ( (int)(pmax) );
HXDLIN(1289)					if ((pmin1 < 0)) {
HXLINE(1289)						pmin1 = this->tokenMin;
            					}
HXDLIN(1289)					if ((pmax1 < 0)) {
HXLINE(1289)						pmax1 = this->tokenMax;
            					}
HXDLIN(1289)					int column;
HXDLIN(1289)					if ((pmin1 < this->columnOffset)) {
HXLINE(1289)						column = pmax1;
            					}
            					else {
HXLINE(1289)						column = pmin1;
            					}
HXDLIN(1289)					params->push(::hxscript::syntax::CType_obj::CTExpr( ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EConst(_g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Const >()), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin1,pmax1,((column - this->columnOffset) + 1)))));
            				}
            				else {
HXLINE(1291)					{
HXLINE(1291)						this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,_g,this->tokenMin,this->tokenMax));
HXDLIN(1291)						this->tokenMin = this->oldTokenMin;
HXDLIN(1291)						this->tokenMax = this->oldTokenMax;
            					}
HXLINE(1292)					params->push(this->parseType());
            				}
            			}
HXLINE(1294)			t = this->token(null());
HXLINE(1295)			switch((int)(t->_hx_getIndex())){
            				case (int)3: {
HXLINE(1298)					::String _g1 = t->_hx_getString(0);
HXDLIN(1298)					{
HXLINE(1299)						if ((_g1 == HX_(">",3e,00,00,00))) {
HXLINE(1300)							goto _hx_goto_58;
            						}
HXLINE(1301)						if (::hx::IsEq( _g1.charCodeAt(0),62 )) {
HXLINE(1302)							::Array< ::Dynamic> _hx_tmp = this->tokens;
HXDLIN(1302)							 ::hxscript::syntax::Token _hx_tmp1 = ::hxscript::syntax::Token_obj::TOp(_g1.substr(1,null()));
HXDLIN(1302)							_hx_tmp->unshift( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,_hx_tmp1,((this->tokenMax - _g1.length) - 1),this->tokenMax));
HXLINE(1303)							goto _hx_goto_58;
            						}
            					}
            				}
            				break;
            				case (int)10: {
HXLINE(1297)					continue;
            				}
            				break;
            				default:{
            				}
            			}
HXLINE(1307)			this->unexpected(t);
HXLINE(1308)			goto _hx_goto_58;
            		}
            		_hx_goto_58:;
HXLINE(1311)		return params;
            	}


HX_DEFINE_DYNAMIC_FUNC0(Parser_obj,parseTypeArgs,return )

 ::hxscript::syntax::CType Parser_obj::parseTypeNext( ::hxscript::syntax::CType t){
            	HX_GC_STACKFRAME(&_hx_pos_ce2f2a6877e0d5ae_1320_parseTypeNext)
HXLINE(1321)		 ::hxscript::syntax::Token tk = this->token(null());
HXLINE(1322)		if ((tk->_hx_getIndex() == 3)) {
HXLINE(1324)			if ((tk->_hx_getString(0) != HX_("->",71,27,00,00))) {
HXLINE(1325)				{
HXLINE(1325)					this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk,this->tokenMin,this->tokenMax));
HXDLIN(1325)					this->tokenMin = this->oldTokenMin;
HXDLIN(1325)					this->tokenMax = this->oldTokenMax;
            				}
HXLINE(1326)				return t;
            			}
            		}
            		else {
HXLINE(1329)			{
HXLINE(1329)				this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk,this->tokenMin,this->tokenMax));
HXDLIN(1329)				this->tokenMin = this->oldTokenMin;
HXDLIN(1329)				this->tokenMax = this->oldTokenMax;
            			}
HXLINE(1330)			return t;
            		}
HXLINE(1332)		 ::hxscript::syntax::CType t2 = this->parseType();
HXLINE(1333)		if ((t2->_hx_getIndex() == 1)) {
HXLINE(1335)			t2->_hx_getObject(0).StaticCast< ::Array< ::Dynamic> >()->unshift(t);
HXLINE(1336)			return t2;
            		}
            		else {
HXLINE(1338)			return ::hxscript::syntax::CType_obj::CTFun(::Array_obj< ::Dynamic>::__new(1)->init(0,t),t2);
            		}
HXLINE(1333)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(Parser_obj,parseTypeNext,return )

::Array< ::Dynamic> Parser_obj::parseExprList( ::hxscript::syntax::Token etk){
            	HX_GC_STACKFRAME(&_hx_pos_ce2f2a6877e0d5ae_1348_parseExprList)
HXLINE(1349)		::Array< ::Dynamic> args = ::Array_obj< ::Dynamic>::__new();
HXLINE(1350)		 ::hxscript::syntax::Token tk = this->token(null());
HXLINE(1351)		if (::hx::IsPointerEq( tk,etk )) {
HXLINE(1352)			return args;
            		}
HXLINE(1353)		{
HXLINE(1353)			this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk,this->tokenMin,this->tokenMax));
HXDLIN(1353)			this->tokenMin = this->oldTokenMin;
HXDLIN(1353)			this->tokenMax = this->oldTokenMax;
            		}
HXLINE(1354)		while(true){
HXLINE(1355)			args->push(this->parseExpr(null()));
HXLINE(1356)			tk = this->token(null());
HXLINE(1357)			if ((tk->_hx_getIndex() != 10)) {
HXLINE(1360)				if (::hx::IsPointerEq( tk,etk )) {
HXLINE(1361)					goto _hx_goto_61;
            				}
HXLINE(1362)				this->unexpected(tk);
HXLINE(1363)				goto _hx_goto_61;
            			}
            		}
            		_hx_goto_61:;
HXLINE(1366)		return args;
            	}


HX_DEFINE_DYNAMIC_FUNC1(Parser_obj,parseExprList,return )

::Array< ::Dynamic> Parser_obj::parseModule(::String content,::String __o_origin,::hx::Null< int >  __o_position,::Array< ::String > pack,::hx::Null< bool >  __o_importModule){
            		::String origin = __o_origin;
            		if (::hx::IsNull(__o_origin)) origin = HX_("hscript",73,8c,18,2c);
            		int position = __o_position.Default(0);
            		bool importModule = __o_importModule.Default(false);
            	HX_GC_STACKFRAME(&_hx_pos_ce2f2a6877e0d5ae_1380_parseModule)
HXLINE(1381)		this->pack = pack;
HXLINE(1382)		this->initParser(origin,position);
HXLINE(1383)		this->input = content;
HXLINE(1384)		this->readPos = 0;
HXLINE(1385)		this->allowTypes = true;
HXLINE(1386)		this->allowMetadata = true;
HXLINE(1388)		::Array< ::Dynamic> decls = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(1389)		while(true){
HXLINE(1390)			 ::hxscript::syntax::Token tk = this->token(null());
HXLINE(1391)			if (::hx::IsPointerEq( tk,::hxscript::syntax::Token_obj::TEof_dyn() )) {
HXLINE(1392)				goto _hx_goto_63;
            			}
HXLINE(1393)			{
HXLINE(1393)				this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk,this->tokenMin,this->tokenMax));
HXDLIN(1393)				this->tokenMin = this->oldTokenMin;
HXDLIN(1393)				this->tokenMax = this->oldTokenMax;
            			}
HXLINE(1394)			decls->push(this->parseModuleDecl(decls,importModule));
            		}
            		_hx_goto_63:;
HXLINE(1400)		bool _hx_tmp;
HXDLIN(1400)		if (!(importModule)) {
HXLINE(1400)			_hx_tmp = (decls->length > 0);
            		}
            		else {
HXLINE(1400)			_hx_tmp = false;
            		}
HXDLIN(1400)		if (_hx_tmp) {
HXLINE(1401)			if (::hx::IsNull( pack )) {
HXLINE(1401)				pack = ::Array_obj< ::String >::__new(0);
            			}
HXLINE(1402)			::String fullPack = pack->join(HX_(".",2e,00,00,00));
HXLINE(1403)			 ::Dynamic tmp = decls->__get(0);
HXDLIN(1403)			 ::hxscript::syntax::ModuleDeclDef _g;
HXDLIN(1403)			if (::hx::IsNotNull( tmp )) {
HXLINE(1403)				_g = tmp->__Field(HX_("d",64,00,00,00),::hx::paccDynamic);
            			}
            			else {
HXLINE(1403)				_g = null();
            			}
HXDLIN(1403)			::Array< ::String > thisPack;
HXDLIN(1403)			if (::hx::IsNull( _g )) {
HXLINE(1403)				thisPack = ::Array_obj< ::String >::__new(0);
            			}
            			else {
HXLINE(1403)				if ((_g->_hx_getIndex() == 0)) {
HXLINE(1403)					thisPack = _g->_hx_getObject(0).StaticCast< ::Array< ::String > >();
            				}
            				else {
HXLINE(1403)					thisPack = ::Array_obj< ::String >::__new(0);
            				}
            			}
HXDLIN(1403)			::String thisPack1 = thisPack->join(HX_(".",2e,00,00,00));
HXLINE(1407)			if ((thisPack1 != fullPack)) {
HXLINE(1408)				::String _hx_tmp1;
HXDLIN(1408)				if ((thisPack1.length > 0)) {
HXLINE(1408)					_hx_tmp1 = HX_(" ",20,00,00,00);
            				}
            				else {
HXLINE(1408)					_hx_tmp1 = HX_("",00,00,00,00);
            				}
HXDLIN(1408)				::String _hx_tmp2;
HXDLIN(1408)				if ((fullPack.length > 0)) {
HXLINE(1408)					_hx_tmp2 = HX_(" ",20,00,00,00);
            				}
            				else {
HXLINE(1408)					_hx_tmp2 = HX_("",00,00,00,00);
            				}
HXDLIN(1408)				HX_STACK_DO_THROW( ::haxe::Exception_obj::__alloc( HX_CTX ,((((((((HX_("\"package",a4,53,64,da) + _hx_tmp1) + thisPack1) + HX_(";\" in ",82,e3,24,40)) + origin) + HX_(" should be \"package",54,b2,cb,8f)) + _hx_tmp2) + fullPack) + HX_(";\"",87,33,00,00)),null(),null()));
            			}
            		}
HXLINE(1412)		return decls;
            	}


HX_DEFINE_DYNAMIC_FUNC5(Parser_obj,parseModule,return )

::Array< ::Dynamic> Parser_obj::parseMetadata(){
            	HX_GC_STACKFRAME(&_hx_pos_ce2f2a6877e0d5ae_1420_parseMetadata)
HXLINE(1421)		::Array< ::Dynamic> meta = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(1422)		while(true){
HXLINE(1423)			 ::hxscript::syntax::Token tk = this->token(null());
HXLINE(1424)			if ((tk->_hx_getIndex() == 16)) {
HXLINE(1426)				meta->push( ::Dynamic(::hx::Anon_obj::Create(2)
            					->setFixed(0,HX_("params",46,fb,7a,ed),this->parseMetaArgs())
            					->setFixed(1,HX_("name",4b,72,ff,48),tk->_hx_getString(0))));
            			}
            			else {
HXLINE(1428)				{
HXLINE(1428)					this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk,this->tokenMin,this->tokenMax));
HXDLIN(1428)					this->tokenMin = this->oldTokenMin;
HXDLIN(1428)					this->tokenMax = this->oldTokenMax;
            				}
HXLINE(1429)				goto _hx_goto_65;
            			}
            		}
            		_hx_goto_65:;
HXLINE(1432)		return meta;
            	}


HX_DEFINE_DYNAMIC_FUNC0(Parser_obj,parseMetadata,return )

::Array< ::String > Parser_obj::parseParams(){
            	HX_GC_STACKFRAME(&_hx_pos_ce2f2a6877e0d5ae_1440_parseParams)
HXLINE(1441)		::Array< ::String > params = ::Array_obj< ::String >::__new(0);
HXLINE(1442)		if (!(this->maybe(::hxscript::syntax::Token_obj::TOp(HX_("<",3c,00,00,00))))) {
HXLINE(1443)			return params;
            		}
HXLINE(1445)		while(true){
HXLINE(1446)			::String name = this->getIdent();
HXLINE(1447)			::String _hx_tmp = name.charAt(0);
HXDLIN(1447)			if ((_hx_tmp != name.charAt(0).toUpperCase())) {
HXLINE(1448)				if (!(this->resumeErrors)) {
HXLINE(1448)					HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,::hxscript::error::ErrorKind_obj::ECustom(HX_("Type parameter name should start with an uppercase letter",00,93,61,cd)),this->tokenMin,this->tokenMax,this->origin,this->line));
            				}
            			}
HXLINE(1449)			params->push(name);
HXLINE(1451)			if (this->maybe(::hxscript::syntax::Token_obj::TDoubleDot_dyn())) {
HXLINE(1452)				if (this->maybe(::hxscript::syntax::Token_obj::TPOpen_dyn())) {
HXLINE(1453)					do {
HXLINE(1454)						this->parseType();
            					} while(this->maybe(::hxscript::syntax::Token_obj::TComma_dyn()));
;
HXLINE(1458)					{
HXLINE(1458)						 ::hxscript::syntax::Token t = this->token(null());
HXDLIN(1458)						if (::hx::IsPointerNotEq( t,::hxscript::syntax::Token_obj::TPClose_dyn() )) {
HXLINE(1458)							this->unexpected(t);
            						}
            					}
            				}
            				else {
HXLINE(1460)					this->parseType();
            				}
            			}
HXLINE(1464)			 ::hxscript::syntax::Token t1 = this->token(null());
HXLINE(1465)			switch((int)(t1->_hx_getIndex())){
            				case (int)3: {
HXLINE(1468)					::String _g = t1->_hx_getString(0);
HXDLIN(1468)					{
HXLINE(1469)						if ((_g == HX_(">",3e,00,00,00))) {
HXLINE(1470)							goto _hx_goto_67;
            						}
HXLINE(1471)						if (::hx::IsEq( _g.charCodeAt(0),62 )) {
HXLINE(1472)							::Array< ::Dynamic> _hx_tmp1 = this->tokens;
HXDLIN(1472)							 ::hxscript::syntax::Token _hx_tmp2 = ::hxscript::syntax::Token_obj::TOp(_g.substr(1,null()));
HXDLIN(1472)							_hx_tmp1->unshift( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,_hx_tmp2,((this->tokenMax - _g.length) - 1),this->tokenMax));
HXLINE(1473)							goto _hx_goto_67;
            						}
            					}
            				}
            				break;
            				case (int)10: {
HXLINE(1467)					continue;
            				}
            				break;
            				default:{
            				}
            			}
HXLINE(1477)			this->unexpected(t1);
HXLINE(1478)			goto _hx_goto_67;
            		}
            		_hx_goto_67:;
HXLINE(1481)		return params;
            	}


HX_DEFINE_DYNAMIC_FUNC0(Parser_obj,parseParams,return )

 ::Dynamic Parser_obj::parseAbstractDecl(::String name,::Array< ::Dynamic> meta,::Array< ::String > params,bool isEnum,bool isPrivate){
            	HX_GC_STACKFRAME(&_hx_pos_ce2f2a6877e0d5ae_1496_parseAbstractDecl)
HXLINE(1497)		 ::hxscript::syntax::CType underlying = null();
HXLINE(1498)		if (this->maybe(::hxscript::syntax::Token_obj::TPOpen_dyn())) {
HXLINE(1499)			underlying = this->parseType();
HXLINE(1500)			{
HXLINE(1500)				 ::hxscript::syntax::Token t = this->token(null());
HXDLIN(1500)				if (::hx::IsPointerNotEq( t,::hxscript::syntax::Token_obj::TPClose_dyn() )) {
HXLINE(1500)					this->unexpected(t);
            				}
            			}
            		}
HXLINE(1503)		::Array< ::Dynamic> from = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(1504)		::Array< ::Dynamic> to = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(1505)		while(true){
HXLINE(1506)			 ::hxscript::syntax::Token t1 = this->token(null());
HXLINE(1507)			if ((t1->_hx_getIndex() == 2)) {
HXLINE(1510)				::String _hx_switch_0 = t1->_hx_getString(0);
            				if (  (_hx_switch_0==HX_("from",6a,a5,c2,43)) ){
HXLINE(1509)					from->push(this->parseType());
HXDLIN(1509)					goto _hx_goto_71;
            				}
            				if (  (_hx_switch_0==HX_("to",7b,65,00,00)) ){
HXLINE(1511)					to->push(this->parseType());
HXDLIN(1511)					goto _hx_goto_71;
            				}
            				/* default */{
HXLINE(1513)					{
HXLINE(1513)						this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,t1,this->tokenMin,this->tokenMax));
HXDLIN(1513)						this->tokenMin = this->oldTokenMin;
HXDLIN(1513)						this->tokenMax = this->oldTokenMax;
            					}
HXLINE(1514)					goto _hx_goto_70;
            				}
            				_hx_goto_71:;
            			}
            			else {
HXLINE(1513)				{
HXLINE(1513)					this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,t1,this->tokenMin,this->tokenMax));
HXDLIN(1513)					this->tokenMin = this->oldTokenMin;
HXDLIN(1513)					this->tokenMax = this->oldTokenMax;
            				}
HXLINE(1514)				goto _hx_goto_70;
            			}
            		}
            		_hx_goto_70:;
HXLINE(1518)		::Array< ::Dynamic> fields = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(1519)		{
HXLINE(1519)			 ::hxscript::syntax::Token t2 = this->token(null());
HXDLIN(1519)			if (::hx::IsPointerNotEq( t2,::hxscript::syntax::Token_obj::TBrOpen_dyn() )) {
HXLINE(1519)				this->unexpected(t2);
            			}
            		}
HXLINE(1520)		while(!(this->maybe(::hxscript::syntax::Token_obj::TBrClose_dyn()))){
HXLINE(1521)			 ::Dynamic f = this->parseField(true);
HXLINE(1522)			bool _hx_tmp;
HXDLIN(1522)			if (isEnum) {
HXLINE(1522)				_hx_tmp = !(( (::Array< ::Dynamic>)(f->__Field(HX_("access",a4,95,06,0b),::hx::paccDynamic)) )->contains(::hxscript::syntax::FieldAccess_obj::AStatic_dyn()));
            			}
            			else {
HXLINE(1522)				_hx_tmp = false;
            			}
HXDLIN(1522)			if (_hx_tmp) {
HXLINE(1523)				( (::Array< ::Dynamic>)(f->__Field(HX_("access",a4,95,06,0b),::hx::paccDynamic)) )->push(::hxscript::syntax::FieldAccess_obj::AStatic_dyn());
            			}
HXLINE(1524)			fields->push(f);
            		}
HXLINE(1527)		if (isEnum) {
HXLINE(1528)			 ::hxscript::syntax::ModuleDeclDef d = ::hxscript::syntax::ModuleDeclDef_obj::DClass( ::Dynamic(::hx::Anon_obj::Create(8)
            				->setFixed(0,HX_("fields",79,8e,8e,80),fields)
            				->setFixed(1,HX_("isPrivate",39,aa,6d,8d),isPrivate)
            				->setFixed(2,HX_("implement",a3,71,3f,af),::Array_obj< ::Dynamic>::__new(0))
            				->setFixed(3,HX_("extend",da,d1,1a,c7),null())
            				->setFixed(4,HX_("params",46,fb,7a,ed),params)
            				->setFixed(5,HX_("isExtern",ea,70,84,1f),false)
            				->setFixed(6,HX_("meta",c5,4a,59,48),meta->concat(::Array_obj< ::Dynamic>::__new(1)->init(0, ::Dynamic(::hx::Anon_obj::Create(2)
            					->setFixed(0,HX_("params",46,fb,7a,ed),::Array_obj< ::Dynamic>::__new(0))
            					->setFixed(1,HX_("name",4b,72,ff,48),HX_(":enumAbstract",3d,c0,b7,52))))))
            				->setFixed(7,HX_("name",4b,72,ff,48),name)));
HXDLIN(1528)			int pmin = this->tokenMin;
HXDLIN(1528)			int pmax = this->tokenMax;
HXDLIN(1528)			if ((pmin < 0)) {
HXLINE(1528)				pmin = this->tokenMin;
            			}
HXDLIN(1528)			if ((pmax < 0)) {
HXLINE(1528)				pmax = this->tokenMax;
            			}
HXDLIN(1528)			int column;
HXDLIN(1528)			if ((pmin < this->columnOffset)) {
HXLINE(1528)				column = pmax;
            			}
            			else {
HXLINE(1528)				column = pmin;
            			}
HXDLIN(1528)			return  ::Dynamic(::hx::Anon_obj::Create(2)
            				->setFixed(0,HX_("d",64,00,00,00),d)
            				->setFixed(1,HX_("pos",94,5d,55,00), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin,pmax,((column - this->columnOffset) + 1))));
            		}
HXLINE(1540)		int pmin1 = this->tokenMin;
HXDLIN(1540)		int pmax1 = this->tokenMax;
HXDLIN(1540)		if ((pmin1 < 0)) {
HXLINE(1540)			pmin1 = this->tokenMin;
            		}
HXDLIN(1540)		if ((pmax1 < 0)) {
HXLINE(1540)			pmax1 = this->tokenMax;
            		}
HXDLIN(1540)		int column1;
HXDLIN(1540)		if ((pmin1 < this->columnOffset)) {
HXLINE(1540)			column1 = pmax1;
            		}
            		else {
HXLINE(1540)			column1 = pmin1;
            		}
HXDLIN(1540)		return  ::Dynamic(::hx::Anon_obj::Create(2)
            			->setFixed(0,HX_("d",64,00,00,00),::hxscript::syntax::ModuleDeclDef_obj::DAbstract( ::Dynamic(::hx::Anon_obj::Create(11)
            				->setFixed(0,HX_("fields",79,8e,8e,80),fields)
            				->setFixed(1,HX_("isPrivate",39,aa,6d,8d),isPrivate)
            				->setFixed(2,HX_("implement",a3,71,3f,af),::Array_obj< ::Dynamic>::__new(0))
            				->setFixed(3,HX_("extend",da,d1,1a,c7),null())
            				->setFixed(4,HX_("params",46,fb,7a,ed),params)
            				->setFixed(5,HX_("to",7b,65,00,00),to)
            				->setFixed(6,HX_("isExtern",ea,70,84,1f),false)
            				->setFixed(7,HX_("from",6a,a5,c2,43),from)
            				->setFixed(8,HX_("meta",c5,4a,59,48),meta)
            				->setFixed(9,HX_("name",4b,72,ff,48),name)
            				->setFixed(10,HX_("underlying",5d,fc,b0,59),underlying))))
            			->setFixed(1,HX_("pos",94,5d,55,00), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin1,pmax1,((column1 - this->columnOffset) + 1))));
            	}


HX_DEFINE_DYNAMIC_FUNC5(Parser_obj,parseAbstractDecl,return )

bool Parser_obj::peekIdent(::String id){
            	HX_GC_STACKFRAME(&_hx_pos_ce2f2a6877e0d5ae_1561_peekIdent)
HXLINE(1562)		 ::hxscript::syntax::Token t = this->token(null());
HXLINE(1563)		{
HXLINE(1563)			this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,t,this->tokenMin,this->tokenMax));
HXDLIN(1563)			this->tokenMin = this->oldTokenMin;
HXDLIN(1563)			this->tokenMax = this->oldTokenMax;
            		}
HXLINE(1564)		if ((t->_hx_getIndex() == 2)) {
HXLINE(1564)			if (((t->_hx_getString(0) == id) == true)) {
HXLINE(1564)				return true;
            			}
            			else {
HXLINE(1564)				return false;
            			}
            		}
            		else {
HXLINE(1564)			return false;
            		}
HXDLIN(1564)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(Parser_obj,peekIdent,return )

 ::Dynamic Parser_obj::parseModuleDecl(::Array< ::Dynamic> decls,::hx::Null< bool >  __o_importModule){
            		bool importModule = __o_importModule.Default(false);
            	HX_GC_STACKFRAME(&_hx_pos_ce2f2a6877e0d5ae_1575_parseModuleDecl)
HXLINE(1576)		::Array< ::Dynamic> meta = this->parseMetadata();
HXLINE(1577)		::String ident = this->getIdent();
HXLINE(1578)		bool isPrivate = false;
HXDLIN(1578)		bool isExtern = false;
HXDLIN(1578)		bool isFinal = false;
HXDLIN(1578)		bool isAbstract = false;
HXLINE(1582)		while(true){
HXLINE(1583)			::String _hx_switch_0 = ident;
            			if (  (_hx_switch_0==HX_("abstract",e2,c0,7e,a8)) ||  (_hx_switch_0==HX_("final",76,5f,9a,00)) ){
HXLINE(1589)				 ::hxscript::syntax::Token peek = this->token(null());
HXLINE(1590)				{
HXLINE(1590)					this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,peek,this->tokenMin,this->tokenMax));
HXDLIN(1590)					this->tokenMin = this->oldTokenMin;
HXDLIN(1590)					this->tokenMax = this->oldTokenMax;
            				}
HXLINE(1591)				bool _hx_tmp;
HXDLIN(1591)				if ((peek->_hx_getIndex() == 2)) {
HXLINE(1591)					if ((peek->_hx_getString(0) == HX_("class",38,78,58,48))) {
HXLINE(1591)						_hx_tmp = true;
            					}
            					else {
HXLINE(1591)						_hx_tmp = false;
            					}
            				}
            				else {
HXLINE(1591)					_hx_tmp = false;
            				}
HXDLIN(1591)				if (!(_hx_tmp)) {
HXLINE(1592)					goto _hx_goto_75;
            				}
HXLINE(1594)				if ((ident == HX_("final",76,5f,9a,00))) {
HXLINE(1595)					isFinal = true;
            				}
            				else {
HXLINE(1597)					isAbstract = true;
            				}
HXLINE(1588)				goto _hx_goto_76;
            			}
            			if (  (_hx_switch_0==HX_("extern",60,d5,1a,c7)) ){
HXLINE(1587)				isExtern = true;
HXDLIN(1587)				goto _hx_goto_76;
            			}
            			if (  (_hx_switch_0==HX_("private",03,2d,6f,89)) ){
HXLINE(1585)				isPrivate = true;
HXDLIN(1585)				goto _hx_goto_76;
            			}
            			/* default */{
HXLINE(1599)				goto _hx_goto_75;
            			}
            			_hx_goto_76:;
HXLINE(1601)			ident = this->getIdent();
            		}
            		_hx_goto_75:;
HXLINE(1603)		bool _hx_tmp1;
HXDLIN(1603)		bool _hx_tmp2;
HXDLIN(1603)		if ((ident != HX_("package",86,2b,b1,41))) {
HXLINE(1603)			_hx_tmp2 = (ident != HX_("import",65,a1,82,08));
            		}
            		else {
HXLINE(1603)			_hx_tmp2 = false;
            		}
HXDLIN(1603)		if (_hx_tmp2) {
HXLINE(1603)			_hx_tmp1 = (ident != HX_("using",44,75,35,aa));
            		}
            		else {
HXLINE(1603)			_hx_tmp1 = false;
            		}
HXDLIN(1603)		if (_hx_tmp1) {
HXLINE(1604)			this->decl = true;
            		}
HXLINE(1606)		::String _hx_switch_1 = ident;
            		if (  (_hx_switch_1==HX_("abstract",e2,c0,7e,a8)) ){
HXLINE(1822)			if (importModule) {
HXLINE(1823)				if (!(this->resumeErrors)) {
HXLINE(1823)					HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,::hxscript::error::ErrorKind_obj::EImportHx_dyn(),this->tokenMin,this->tokenMax,this->origin,this->line));
            				}
            			}
HXLINE(1825)			::String name = this->getIdent();
HXLINE(1826)			::String _hx_tmp3 = name.charAt(0);
HXDLIN(1826)			if ((_hx_tmp3 != name.charAt(0).toUpperCase())) {
HXLINE(1827)				if (!(this->resumeErrors)) {
HXLINE(1827)					HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,::hxscript::error::ErrorKind_obj::ECustom(HX_("Type name should start with an uppercase letter",69,42,ff,d5)),this->tokenMin,this->tokenMax,this->origin,this->line));
            				}
            			}
HXLINE(1829)			::Array< ::String > params = this->parseParams();
HXLINE(1830)			int outerParams = this->openParams(params);
HXLINE(1831)			bool isEnumAbstract = false;
HXLINE(1832)			{
HXLINE(1832)				int _g = 0;
HXDLIN(1832)				while((_g < meta->length)){
HXLINE(1832)					 ::Dynamic m = meta->__get(_g);
HXDLIN(1832)					_g = (_g + 1);
HXLINE(1833)					if (::hx::IsEq( m->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic),HX_(":enum",3b,10,54,a8) )) {
HXLINE(1834)						isEnumAbstract = true;
            					}
            				}
            			}
HXLINE(1835)			 ::Dynamic decl = this->parseAbstractDecl(name,meta,params,isEnumAbstract,isPrivate);
HXLINE(1836)			this->closeParams(outerParams);
HXLINE(1837)			return decl;
HXLINE(1821)			goto _hx_goto_77;
            		}
            		if (  (_hx_switch_1==HX_("class",38,78,58,48)) ){
HXLINE(1700)			if (importModule) {
HXLINE(1701)				if (!(this->resumeErrors)) {
HXLINE(1701)					HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,::hxscript::error::ErrorKind_obj::EImportHx_dyn(),this->tokenMin,this->tokenMax,this->origin,this->line));
            				}
            			}
HXLINE(1703)			::String name1 = this->getIdent();
HXLINE(1704)			::String _hx_tmp4 = name1.charAt(0);
HXDLIN(1704)			if ((_hx_tmp4 != name1.charAt(0).toUpperCase())) {
HXLINE(1705)				if (!(this->resumeErrors)) {
HXLINE(1705)					HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,::hxscript::error::ErrorKind_obj::ECustom(HX_("Type name should start with an uppercase letter",69,42,ff,d5)),this->tokenMin,this->tokenMax,this->origin,this->line));
            				}
            			}
HXLINE(1707)			::Array< ::String > params1 = this->parseParams();
HXLINE(1708)			int outerParams1 = this->openParams(params1);
HXLINE(1709)			 ::hxscript::syntax::CType extend = null();
HXLINE(1710)			::Array< ::Dynamic> implement = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(1712)			while(true){
HXLINE(1713)				 ::hxscript::syntax::Token t = this->token(null());
HXLINE(1714)				if ((t->_hx_getIndex() == 2)) {
HXLINE(1717)					::String _hx_switch_2 = t->_hx_getString(0);
            					if (  (_hx_switch_2==HX_("extends",59,cd,5c,70)) ){
HXLINE(1716)						extend = this->parseType();
HXDLIN(1716)						goto _hx_goto_80;
            					}
            					if (  (_hx_switch_2==HX_("implements",70,fd,43,a8)) ){
HXLINE(1718)						implement->push(this->parseType());
HXDLIN(1718)						goto _hx_goto_80;
            					}
            					/* default */{
HXLINE(1720)						{
HXLINE(1720)							this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,t,this->tokenMin,this->tokenMax));
HXDLIN(1720)							this->tokenMin = this->oldTokenMin;
HXDLIN(1720)							this->tokenMax = this->oldTokenMax;
            						}
HXLINE(1721)						goto _hx_goto_79;
            					}
            					_hx_goto_80:;
            				}
            				else {
HXLINE(1720)					{
HXLINE(1720)						this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,t,this->tokenMin,this->tokenMax));
HXDLIN(1720)						this->tokenMin = this->oldTokenMin;
HXDLIN(1720)						this->tokenMax = this->oldTokenMax;
            					}
HXLINE(1721)					goto _hx_goto_79;
            				}
            			}
            			_hx_goto_79:;
HXLINE(1725)			::Array< ::Dynamic> fields = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(1726)			{
HXLINE(1726)				 ::hxscript::syntax::Token t1 = this->token(null());
HXDLIN(1726)				if (::hx::IsPointerNotEq( t1,::hxscript::syntax::Token_obj::TBrOpen_dyn() )) {
HXLINE(1726)					this->unexpected(t1);
            				}
            			}
HXLINE(1727)			while(!(this->maybe(::hxscript::syntax::Token_obj::TBrClose_dyn()))){
HXLINE(1728)				fields->push(this->parseField(null()));
            			}
HXLINE(1730)			this->closeParams(outerParams1);
HXLINE(1732)			int pmin = this->tokenMin;
HXDLIN(1732)			int pmax = this->tokenMax;
HXDLIN(1732)			if ((pmin < 0)) {
HXLINE(1732)				pmin = this->tokenMin;
            			}
HXDLIN(1732)			if ((pmax < 0)) {
HXLINE(1732)				pmax = this->tokenMax;
            			}
HXDLIN(1732)			int column;
HXDLIN(1732)			if ((pmin < this->columnOffset)) {
HXLINE(1732)				column = pmax;
            			}
            			else {
HXLINE(1732)				column = pmin;
            			}
HXDLIN(1732)			return  ::Dynamic(::hx::Anon_obj::Create(2)
            				->setFixed(0,HX_("d",64,00,00,00),::hxscript::syntax::ModuleDeclDef_obj::DClass( ::Dynamic(::hx::Anon_obj::Create(10)
            					->setFixed(0,HX_("fields",79,8e,8e,80),fields)
            					->setFixed(1,HX_("isPrivate",39,aa,6d,8d),isPrivate)
            					->setFixed(2,HX_("isFinal",2c,03,20,9d),isFinal)
            					->setFixed(3,HX_("implement",a3,71,3f,af),implement)
            					->setFixed(4,HX_("extend",da,d1,1a,c7),extend)
            					->setFixed(5,HX_("params",46,fb,7a,ed),params1)
            					->setFixed(6,HX_("isExtern",ea,70,84,1f),isExtern)
            					->setFixed(7,HX_("isAbstract",ec,d2,2d,23),isAbstract)
            					->setFixed(8,HX_("meta",c5,4a,59,48),meta)
            					->setFixed(9,HX_("name",4b,72,ff,48),name1))))
            				->setFixed(1,HX_("pos",94,5d,55,00), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin,pmax,((column - this->columnOffset) + 1))));
HXLINE(1699)			goto _hx_goto_77;
            		}
            		if (  (_hx_switch_1==HX_("enum",01,6b,16,43)) ){
HXLINE(1785)			if (importModule) {
HXLINE(1786)				if (!(this->resumeErrors)) {
HXLINE(1786)					HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,::hxscript::error::ErrorKind_obj::EImportHx_dyn(),this->tokenMin,this->tokenMax,this->origin,this->line));
            				}
            			}
HXLINE(1788)			 ::hxscript::syntax::Token enumPeek = this->token(null());
HXLINE(1789)			bool _hx_tmp5;
HXDLIN(1789)			if ((enumPeek->_hx_getIndex() == 2)) {
HXLINE(1789)				if ((enumPeek->_hx_getString(0) == HX_("abstract",e2,c0,7e,a8))) {
HXLINE(1789)					_hx_tmp5 = true;
            				}
            				else {
HXLINE(1789)					_hx_tmp5 = false;
            				}
            			}
            			else {
HXLINE(1789)				_hx_tmp5 = false;
            			}
HXDLIN(1789)			if (_hx_tmp5) {
HXLINE(1790)				::String aName = this->getIdent();
HXLINE(1791)				::String _hx_tmp6 = aName.charAt(0);
HXDLIN(1791)				if ((_hx_tmp6 != aName.charAt(0).toUpperCase())) {
HXLINE(1792)					if (!(this->resumeErrors)) {
HXLINE(1792)						HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,::hxscript::error::ErrorKind_obj::ECustom(HX_("Type name should start with an uppercase letter",69,42,ff,d5)),this->tokenMin,this->tokenMax,this->origin,this->line));
            					}
            				}
HXLINE(1793)				return this->parseAbstractDecl(aName,meta,this->parseParams(),true,isPrivate);
            			}
HXLINE(1795)			{
HXLINE(1795)				this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,enumPeek,this->tokenMin,this->tokenMax));
HXDLIN(1795)				this->tokenMin = this->oldTokenMin;
HXDLIN(1795)				this->tokenMax = this->oldTokenMax;
            			}
HXLINE(1797)			::String name2 = this->getIdent();
HXLINE(1798)			::String _hx_tmp7 = name2.charAt(0);
HXDLIN(1798)			if ((_hx_tmp7 != name2.charAt(0).toUpperCase())) {
HXLINE(1799)				if (!(this->resumeErrors)) {
HXLINE(1799)					HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,::hxscript::error::ErrorKind_obj::ECustom(HX_("Type name should start with an uppercase letter",69,42,ff,d5)),this->tokenMin,this->tokenMax,this->origin,this->line));
            				}
            			}
HXLINE(1801)			::Array< ::String > params2 = this->parseParams();
HXLINE(1802)			::Array< ::String > names = ::Array_obj< ::String >::__new(0);
HXLINE(1803)			 ::haxe::ds::StringMap constructs =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE(1805)			{
HXLINE(1805)				 ::hxscript::syntax::Token t2 = this->token(null());
HXDLIN(1805)				if (::hx::IsPointerNotEq( t2,::hxscript::syntax::Token_obj::TBrOpen_dyn() )) {
HXLINE(1805)					this->unexpected(t2);
            				}
            			}
HXLINE(1806)			while(!(this->maybe(::hxscript::syntax::Token_obj::TBrClose_dyn()))){
HXLINE(1807)				 ::Dynamic field = this->parseEnumField();
HXLINE(1808)				constructs->set(( (::String)(field->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) ),field);
HXLINE(1810)				names->push( ::Dynamic(field->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)));
            			}
HXLINE(1813)			int pmin1 = this->tokenMin;
HXDLIN(1813)			int pmax1 = this->tokenMax;
HXDLIN(1813)			if ((pmin1 < 0)) {
HXLINE(1813)				pmin1 = this->tokenMin;
            			}
HXDLIN(1813)			if ((pmax1 < 0)) {
HXLINE(1813)				pmax1 = this->tokenMax;
            			}
HXDLIN(1813)			int column1;
HXDLIN(1813)			if ((pmin1 < this->columnOffset)) {
HXLINE(1813)				column1 = pmax1;
            			}
            			else {
HXLINE(1813)				column1 = pmin1;
            			}
HXDLIN(1813)			return  ::Dynamic(::hx::Anon_obj::Create(2)
            				->setFixed(0,HX_("d",64,00,00,00),::hxscript::syntax::ModuleDeclDef_obj::DEnum( ::Dynamic(::hx::Anon_obj::Create(6)
            					->setFixed(0,HX_("isPrivate",39,aa,6d,8d),isPrivate)
            					->setFixed(1,HX_("names",c8,8f,84,96),names)
            					->setFixed(2,HX_("params",46,fb,7a,ed),params2)
            					->setFixed(3,HX_("meta",c5,4a,59,48),meta)
            					->setFixed(4,HX_("name",4b,72,ff,48),name2)
            					->setFixed(5,HX_("constructs",7c,bc,ff,67),constructs))))
            				->setFixed(1,HX_("pos",94,5d,55,00), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin1,pmax1,((column1 - this->columnOffset) + 1))));
HXLINE(1784)			goto _hx_goto_77;
            		}
            		if (  (_hx_switch_1==HX_("final",76,5f,9a,00)) ||  (_hx_switch_1==HX_("function",18,ab,52,14)) ||  (_hx_switch_1==HX_("var",e7,de,59,00)) ){
HXLINE(1867)			{
HXLINE(1867)				this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,::hxscript::syntax::Token_obj::TId(ident),this->tokenMin,this->tokenMax));
HXDLIN(1867)				this->tokenMin = this->oldTokenMin;
HXDLIN(1867)				this->tokenMax = this->oldTokenMax;
            			}
HXLINE(1869)			 ::Dynamic f = this->parseField(null());
HXLINE(1871)			int pmin2 = this->tokenMin;
HXDLIN(1871)			int pmax2 = this->tokenMax;
HXDLIN(1871)			if ((pmin2 < 0)) {
HXLINE(1871)				pmin2 = this->tokenMin;
            			}
HXDLIN(1871)			if ((pmax2 < 0)) {
HXLINE(1871)				pmax2 = this->tokenMax;
            			}
HXDLIN(1871)			int column2;
HXDLIN(1871)			if ((pmin2 < this->columnOffset)) {
HXLINE(1871)				column2 = pmax2;
            			}
            			else {
HXLINE(1871)				column2 = pmin2;
            			}
HXDLIN(1871)			return  ::Dynamic(::hx::Anon_obj::Create(2)
            				->setFixed(0,HX_("d",64,00,00,00),::hxscript::syntax::ModuleDeclDef_obj::DField( ::Dynamic(::hx::Anon_obj::Create(5)
            					->setFixed(0,HX_("isPrivate",39,aa,6d,8d),isPrivate)
            					->setFixed(1,HX_("params",46,fb,7a,ed),null())
            					->setFixed(2,HX_("kind",54,e1,09,47), ::Dynamic(f->__Field(HX_("kind",54,e1,09,47),::hx::paccDynamic)))
            					->setFixed(3,HX_("meta",c5,4a,59,48), ::Dynamic(f->__Field(HX_("meta",c5,4a,59,48),::hx::paccDynamic)))
            					->setFixed(4,HX_("name",4b,72,ff,48), ::Dynamic(f->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic))))))
            				->setFixed(1,HX_("pos",94,5d,55,00), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin2,pmax2,((column2 - this->columnOffset) + 1))));
HXLINE(1866)			goto _hx_goto_77;
            		}
            		if (  (_hx_switch_1==HX_("import",65,a1,82,08)) ){
HXLINE(1643)			if (this->decl) {
HXLINE(1644)				if (!(this->resumeErrors)) {
HXLINE(1644)					HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,::hxscript::error::ErrorKind_obj::ECustom(HX_("import and using may not appear after a declaration",14,b1,68,79)),this->tokenMin,this->tokenMax,this->origin,this->line));
            				}
            			}
HXLINE(1646)			::Array< ::String > path = ::Array_obj< ::String >::__new(1)->init(0,this->getIdent());
HXLINE(1647)			 ::hxscript::syntax::ImportMode mode = ::hxscript::syntax::ImportMode_obj::INormal_dyn();
HXLINE(1648)			::String tid = null();
HXLINE(1650)			::String id = path->__get(0);
HXDLIN(1650)			::String _hx_tmp8 = id.charAt(0);
HXDLIN(1650)			if ((_hx_tmp8 == id.charAt(0).toUpperCase())) {
HXLINE(1651)				tid = path->__get(0);
            			}
HXLINE(1653)			while(true){
HXLINE(1654)				 ::hxscript::syntax::Token t3 = this->token(null());
HXLINE(1655)				if (::hx::IsPointerNotEq( t3,::hxscript::syntax::Token_obj::TDot_dyn() )) {
HXLINE(1656)					{
HXLINE(1656)						this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,t3,this->tokenMin,this->tokenMax));
HXDLIN(1656)						this->tokenMin = this->oldTokenMin;
HXDLIN(1656)						this->tokenMax = this->oldTokenMax;
            					}
HXLINE(1657)					goto _hx_goto_83;
            				}
HXLINE(1660)				t3 = this->token(null());
HXLINE(1661)				switch((int)(t3->_hx_getIndex())){
            					case (int)2: {
HXLINE(1662)						::String _g1 = t3->_hx_getString(0);
HXDLIN(1662)						{
HXLINE(1663)							if (::hx::IsPointerEq( mode,::hxscript::syntax::ImportMode_obj::IAll_dyn() )) {
HXLINE(1664)								this->unexpected(t3);
            							}
HXLINE(1666)							bool _hx_tmp9;
HXDLIN(1666)							if (::hx::IsNull( tid )) {
HXLINE(1666)								::String _hx_tmp10 = _g1.charAt(0);
HXDLIN(1666)								_hx_tmp9 = (_hx_tmp10 == _g1.charAt(0).toUpperCase());
            							}
            							else {
HXLINE(1666)								_hx_tmp9 = true;
            							}
HXDLIN(1666)							if (_hx_tmp9) {
HXLINE(1667)								tid = _g1;
            							}
HXLINE(1669)							path->push(_g1);
            						}
            					}
            					break;
            					case (int)3: {
HXLINE(1670)						if ((t3->_hx_getString(0) == HX_("*",2a,00,00,00))) {
HXLINE(1671)							if (::hx::IsNotNull( tid )) {
HXLINE(1672)								this->unexpected(t3);
            							}
HXLINE(1674)							mode = ::hxscript::syntax::ImportMode_obj::IAll_dyn();
            						}
            						else {
HXLINE(1676)							this->unexpected(t3);
            						}
            					}
            					break;
            					default:{
HXLINE(1676)						this->unexpected(t3);
            					}
            				}
            			}
            			_hx_goto_83:;
HXLINE(1680)			bool _hx_tmp11;
HXDLIN(1680)			if (::hx::IsPointerNotEq( mode,::hxscript::syntax::ImportMode_obj::IAll_dyn() )) {
HXLINE(1680)				if (!(this->maybe(::hxscript::syntax::Token_obj::TId(HX_("as",f2,54,00,00))))) {
HXLINE(1680)					_hx_tmp11 = this->maybe(::hxscript::syntax::Token_obj::TId(HX_("in",e5,5b,00,00)));
            				}
            				else {
HXLINE(1680)					_hx_tmp11 = true;
            				}
            			}
            			else {
HXLINE(1680)				_hx_tmp11 = false;
            			}
HXDLIN(1680)			if (_hx_tmp11) {
HXLINE(1681)				if (::hx::IsNull( tid )) {
HXLINE(1682)					if (!(this->resumeErrors)) {
HXLINE(1682)						HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,::hxscript::error::ErrorKind_obj::ECustom(HX_("Module name must start with an uppercase letter",e1,82,ba,1a)),this->tokenMin,this->tokenMax,this->origin,this->line));
            					}
            				}
HXLINE(1684)				 ::hxscript::syntax::Token t4 = this->token(null());
HXLINE(1685)				if ((t4->_hx_getIndex() == 2)) {
HXLINE(1686)					::String _g2 = t4->_hx_getString(0);
HXDLIN(1686)					{
HXLINE(1687)						bool _hx_tmp12;
HXDLIN(1687)						::String _hx_tmp13 = _g2.charAt(0);
HXDLIN(1687)						if ((_hx_tmp13 != _g2.charAt(0).toUpperCase())) {
HXLINE(1687)							::String _hx_tmp14 = tid.charAt(0);
HXDLIN(1687)							_hx_tmp12 = (_hx_tmp14 == tid.charAt(0).toUpperCase());
            						}
            						else {
HXLINE(1687)							_hx_tmp12 = false;
            						}
HXDLIN(1687)						if (_hx_tmp12) {
HXLINE(1688)							if (!(this->resumeErrors)) {
HXLINE(1688)								HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,::hxscript::error::ErrorKind_obj::ECustom(HX_("Type aliases must start with an uppercase letter",fa,4b,22,8e)),this->tokenMin,this->tokenMax,this->origin,this->line));
            							}
            						}
HXLINE(1690)						mode = ::hxscript::syntax::ImportMode_obj::IAsName(_g2);
            					}
            				}
            				else {
HXLINE(1692)					this->unexpected(t4);
            				}
            			}
HXLINE(1696)			{
HXLINE(1696)				 ::hxscript::syntax::Token t5 = this->token(null());
HXDLIN(1696)				if (::hx::IsPointerNotEq( t5,::hxscript::syntax::Token_obj::TSemicolon_dyn() )) {
HXLINE(1696)					this->unexpected(t5);
            				}
            			}
HXLINE(1698)			int pmin3 = this->tokenMin;
HXDLIN(1698)			int pmax3 = this->tokenMax;
HXDLIN(1698)			if ((pmin3 < 0)) {
HXLINE(1698)				pmin3 = this->tokenMin;
            			}
HXDLIN(1698)			if ((pmax3 < 0)) {
HXLINE(1698)				pmax3 = this->tokenMax;
            			}
HXDLIN(1698)			int column3;
HXDLIN(1698)			if ((pmin3 < this->columnOffset)) {
HXLINE(1698)				column3 = pmax3;
            			}
            			else {
HXLINE(1698)				column3 = pmin3;
            			}
HXDLIN(1698)			return  ::Dynamic(::hx::Anon_obj::Create(2)
            				->setFixed(0,HX_("d",64,00,00,00),::hxscript::syntax::ModuleDeclDef_obj::DImport(path,mode))
            				->setFixed(1,HX_("pos",94,5d,55,00), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin3,pmax3,((column3 - this->columnOffset) + 1))));
HXLINE(1642)			goto _hx_goto_77;
            		}
            		if (  (_hx_switch_1==HX_("interface",b9,31,da,39)) ){
HXLINE(1745)			if (importModule) {
HXLINE(1746)				if (!(this->resumeErrors)) {
HXLINE(1746)					HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,::hxscript::error::ErrorKind_obj::EImportHx_dyn(),this->tokenMin,this->tokenMax,this->origin,this->line));
            				}
            			}
HXLINE(1748)			::String name3 = this->getIdent();
HXLINE(1749)			::String _hx_tmp15 = name3.charAt(0);
HXDLIN(1749)			if ((_hx_tmp15 != name3.charAt(0).toUpperCase())) {
HXLINE(1750)				if (!(this->resumeErrors)) {
HXLINE(1750)					HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,::hxscript::error::ErrorKind_obj::ECustom(HX_("Type name should start with an uppercase letter",69,42,ff,d5)),this->tokenMin,this->tokenMax,this->origin,this->line));
            				}
            			}
HXLINE(1752)			::Array< ::String > params3 = this->parseParams();
HXLINE(1753)			int outerParams2 = this->openParams(params3);
HXLINE(1754)			::Array< ::Dynamic> implement1 = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(1756)			while(true){
HXLINE(1757)				 ::hxscript::syntax::Token t6 = this->token(null());
HXLINE(1758)				if ((t6->_hx_getIndex() == 2)) {
HXLINE(1759)					::String _hx_switch_3 = t6->_hx_getString(0);
            					if (  (_hx_switch_3==HX_("extends",59,cd,5c,70)) ||  (_hx_switch_3==HX_("implements",70,fd,43,a8)) ){
HXLINE(1760)						implement1->push(this->parseType());
HXDLIN(1760)						goto _hx_goto_85;
            					}
            					/* default */{
HXLINE(1762)						{
HXLINE(1762)							this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,t6,this->tokenMin,this->tokenMax));
HXDLIN(1762)							this->tokenMin = this->oldTokenMin;
HXDLIN(1762)							this->tokenMax = this->oldTokenMax;
            						}
HXLINE(1763)						goto _hx_goto_84;
            					}
            					_hx_goto_85:;
            				}
            				else {
HXLINE(1762)					{
HXLINE(1762)						this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,t6,this->tokenMin,this->tokenMax));
HXDLIN(1762)						this->tokenMin = this->oldTokenMin;
HXDLIN(1762)						this->tokenMax = this->oldTokenMax;
            					}
HXLINE(1763)					goto _hx_goto_84;
            				}
            			}
            			_hx_goto_84:;
HXLINE(1767)			::Array< ::Dynamic> fields1 = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(1768)			{
HXLINE(1768)				 ::hxscript::syntax::Token t7 = this->token(null());
HXDLIN(1768)				if (::hx::IsPointerNotEq( t7,::hxscript::syntax::Token_obj::TBrOpen_dyn() )) {
HXLINE(1768)					this->unexpected(t7);
            				}
            			}
HXLINE(1769)			while(!(this->maybe(::hxscript::syntax::Token_obj::TBrClose_dyn()))){
HXLINE(1770)				fields1->push(this->parseField(true));
            			}
HXLINE(1772)			this->closeParams(outerParams2);
HXLINE(1774)			int pmin4 = this->tokenMin;
HXDLIN(1774)			int pmax4 = this->tokenMax;
HXDLIN(1774)			if ((pmin4 < 0)) {
HXLINE(1774)				pmin4 = this->tokenMin;
            			}
HXDLIN(1774)			if ((pmax4 < 0)) {
HXLINE(1774)				pmax4 = this->tokenMax;
            			}
HXDLIN(1774)			int column4;
HXDLIN(1774)			if ((pmin4 < this->columnOffset)) {
HXLINE(1774)				column4 = pmax4;
            			}
            			else {
HXLINE(1774)				column4 = pmin4;
            			}
HXDLIN(1774)			return  ::Dynamic(::hx::Anon_obj::Create(2)
            				->setFixed(0,HX_("d",64,00,00,00),::hxscript::syntax::ModuleDeclDef_obj::DInterface( ::Dynamic(::hx::Anon_obj::Create(8)
            					->setFixed(0,HX_("fields",79,8e,8e,80),fields1)
            					->setFixed(1,HX_("isPrivate",39,aa,6d,8d),isPrivate)
            					->setFixed(2,HX_("implement",a3,71,3f,af),implement1)
            					->setFixed(3,HX_("extend",da,d1,1a,c7),null())
            					->setFixed(4,HX_("params",46,fb,7a,ed),params3)
            					->setFixed(5,HX_("isExtern",ea,70,84,1f),isExtern)
            					->setFixed(6,HX_("meta",c5,4a,59,48),meta)
            					->setFixed(7,HX_("name",4b,72,ff,48),name3))))
            				->setFixed(1,HX_("pos",94,5d,55,00), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin4,pmax4,((column4 - this->columnOffset) + 1))));
HXLINE(1744)			goto _hx_goto_77;
            		}
            		if (  (_hx_switch_1==HX_("package",86,2b,b1,41)) ){
HXLINE(1633)			bool _hx_tmp16;
HXDLIN(1633)			if (::hx::IsNotNull( decls )) {
HXLINE(1633)				_hx_tmp16 = (decls->length > 0);
            			}
            			else {
HXLINE(1633)				_hx_tmp16 = false;
            			}
HXDLIN(1633)			if (_hx_tmp16) {
HXLINE(1634)				if (!(this->resumeErrors)) {
HXLINE(1634)					HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,::hxscript::error::ErrorKind_obj::EUnexpected(ident),this->tokenMin,this->tokenMax,this->origin,this->line));
            				}
            			}
HXLINE(1636)			bool noPath = this->maybe(::hxscript::syntax::Token_obj::TSemicolon_dyn());
HXLINE(1637)			::Array< ::String > path1;
HXDLIN(1637)			if (noPath) {
HXLINE(1637)				path1 = ::Array_obj< ::String >::__new(0);
            			}
            			else {
HXLINE(1637)				path1 = this->parsePath();
            			}
HXLINE(1638)			if (!(noPath)) {
HXLINE(1639)				 ::hxscript::syntax::Token t8 = this->token(null());
HXDLIN(1639)				if (::hx::IsPointerNotEq( t8,::hxscript::syntax::Token_obj::TSemicolon_dyn() )) {
HXLINE(1639)					this->unexpected(t8);
            				}
            			}
HXLINE(1641)			int pmin5 = this->tokenMin;
HXDLIN(1641)			int pmax5 = this->tokenMax;
HXDLIN(1641)			if ((pmin5 < 0)) {
HXLINE(1641)				pmin5 = this->tokenMin;
            			}
HXDLIN(1641)			if ((pmax5 < 0)) {
HXLINE(1641)				pmax5 = this->tokenMax;
            			}
HXDLIN(1641)			int column5;
HXDLIN(1641)			if ((pmin5 < this->columnOffset)) {
HXLINE(1641)				column5 = pmax5;
            			}
            			else {
HXLINE(1641)				column5 = pmin5;
            			}
HXDLIN(1641)			return  ::Dynamic(::hx::Anon_obj::Create(2)
            				->setFixed(0,HX_("d",64,00,00,00),::hxscript::syntax::ModuleDeclDef_obj::DPackage(path1))
            				->setFixed(1,HX_("pos",94,5d,55,00), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin5,pmax5,((column5 - this->columnOffset) + 1))));
HXLINE(1632)			goto _hx_goto_77;
            		}
            		if (  (_hx_switch_1==HX_("typedef",4b,37,d8,f8)) ){
HXLINE(1839)			if (importModule) {
HXLINE(1840)				if (!(this->resumeErrors)) {
HXLINE(1840)					HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,::hxscript::error::ErrorKind_obj::EImportHx_dyn(),this->tokenMin,this->tokenMax,this->origin,this->line));
            				}
            			}
HXLINE(1842)			::String name4 = this->getIdent();
HXLINE(1843)			::String _hx_tmp17 = name4.charAt(0);
HXDLIN(1843)			if ((_hx_tmp17 != name4.charAt(0).toUpperCase())) {
HXLINE(1844)				if (!(this->resumeErrors)) {
HXLINE(1844)					HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,::hxscript::error::ErrorKind_obj::ECustom(HX_("Type name should start with an uppercase letter",69,42,ff,d5)),this->tokenMin,this->tokenMax,this->origin,this->line));
            				}
            			}
HXLINE(1846)			::Array< ::String > params4 = this->parseParams();
HXLINE(1848)			{
HXLINE(1848)				 ::hxscript::syntax::Token t9 = this->token(null());
HXDLIN(1848)				if (!(__hxcpp_enum_eq(t9,::hxscript::syntax::Token_obj::TOp(HX_("=",3d,00,00,00))))) {
HXLINE(1848)					this->unexpected(t9);
            				}
            			}
HXLINE(1850)			 ::hxscript::syntax::CType t10 = this->parseType();
HXLINE(1851)			if ((t10->_hx_getIndex() == 0)) {
HXLINE(1853)				 ::hxscript::syntax::Token t11 = this->token(null());
HXDLIN(1853)				if (::hx::IsPointerNotEq( t11,::hxscript::syntax::Token_obj::TSemicolon_dyn() )) {
HXLINE(1853)					this->unexpected(t11);
            				}
            			}
            			else {
HXLINE(1856)				this->maybe(::hxscript::syntax::Token_obj::TSemicolon_dyn());
            			}
HXLINE(1859)			int pmin6 = this->tokenMin;
HXDLIN(1859)			int pmax6 = this->tokenMax;
HXDLIN(1859)			if ((pmin6 < 0)) {
HXLINE(1859)				pmin6 = this->tokenMin;
            			}
HXDLIN(1859)			if ((pmax6 < 0)) {
HXLINE(1859)				pmax6 = this->tokenMax;
            			}
HXDLIN(1859)			int column6;
HXDLIN(1859)			if ((pmin6 < this->columnOffset)) {
HXLINE(1859)				column6 = pmax6;
            			}
            			else {
HXLINE(1859)				column6 = pmin6;
            			}
HXDLIN(1859)			return  ::Dynamic(::hx::Anon_obj::Create(2)
            				->setFixed(0,HX_("d",64,00,00,00),::hxscript::syntax::ModuleDeclDef_obj::DTypedef( ::Dynamic(::hx::Anon_obj::Create(5)
            					->setFixed(0,HX_("isPrivate",39,aa,6d,8d),isPrivate)
            					->setFixed(1,HX_("params",46,fb,7a,ed),params4)
            					->setFixed(2,HX_("t",74,00,00,00),t10)
            					->setFixed(3,HX_("meta",c5,4a,59,48),meta)
            					->setFixed(4,HX_("name",4b,72,ff,48),name4))))
            				->setFixed(1,HX_("pos",94,5d,55,00), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin6,pmax6,((column6 - this->columnOffset) + 1))));
HXLINE(1838)			goto _hx_goto_77;
            		}
            		if (  (_hx_switch_1==HX_("using",44,75,35,aa)) ){
HXLINE(1608)			if (this->decl) {
HXLINE(1609)				if (!(this->resumeErrors)) {
HXLINE(1609)					HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,::hxscript::error::ErrorKind_obj::ECustom(HX_("import and using may not appear after a declaration",14,b1,68,79)),this->tokenMin,this->tokenMax,this->origin,this->line));
            				}
            			}
HXLINE(1611)			::Array< ::String > path2 = ::Array_obj< ::String >::__new(1)->init(0,this->getIdent());
HXLINE(1613)			while(true){
HXLINE(1614)				 ::hxscript::syntax::Token t12 = this->token(null());
HXLINE(1615)				if (::hx::IsPointerNotEq( t12,::hxscript::syntax::Token_obj::TDot_dyn() )) {
HXLINE(1616)					{
HXLINE(1616)						this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,t12,this->tokenMin,this->tokenMax));
HXDLIN(1616)						this->tokenMin = this->oldTokenMin;
HXDLIN(1616)						this->tokenMax = this->oldTokenMax;
            					}
HXLINE(1617)					goto _hx_goto_87;
            				}
HXLINE(1620)				t12 = this->token(null());
HXLINE(1621)				if ((t12->_hx_getIndex() == 2)) {
HXLINE(1623)					path2->push(t12->_hx_getString(0));
            				}
            				else {
HXLINE(1625)					this->unexpected(t12);
            				}
            			}
            			_hx_goto_87:;
HXLINE(1629)			{
HXLINE(1629)				 ::hxscript::syntax::Token t13 = this->token(null());
HXDLIN(1629)				if (::hx::IsPointerNotEq( t13,::hxscript::syntax::Token_obj::TSemicolon_dyn() )) {
HXLINE(1629)					this->unexpected(t13);
            				}
            			}
HXLINE(1631)			int pmin7 = this->tokenMin;
HXDLIN(1631)			int pmax7 = this->tokenMax;
HXDLIN(1631)			if ((pmin7 < 0)) {
HXLINE(1631)				pmin7 = this->tokenMin;
            			}
HXDLIN(1631)			if ((pmax7 < 0)) {
HXLINE(1631)				pmax7 = this->tokenMax;
            			}
HXDLIN(1631)			int column7;
HXDLIN(1631)			if ((pmin7 < this->columnOffset)) {
HXLINE(1631)				column7 = pmax7;
            			}
            			else {
HXLINE(1631)				column7 = pmin7;
            			}
HXDLIN(1631)			return  ::Dynamic(::hx::Anon_obj::Create(2)
            				->setFixed(0,HX_("d",64,00,00,00),::hxscript::syntax::ModuleDeclDef_obj::DUsing(path2))
            				->setFixed(1,HX_("pos",94,5d,55,00), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin7,pmax7,((column7 - this->columnOffset) + 1))));
HXLINE(1607)			goto _hx_goto_77;
            		}
            		/* default */{
HXLINE(1879)			return this->unexpected(::hxscript::syntax::Token_obj::TId(ident));
            		}
            		_hx_goto_77:;
HXLINE(1606)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC2(Parser_obj,parseModuleDecl,return )

 ::Dynamic Parser_obj::parseEnumField(){
            	HX_STACKFRAME(&_hx_pos_ce2f2a6877e0d5ae_1889_parseEnumField)
HXLINE(1890)		::Array< ::Dynamic> arguments = null();
HXLINE(1891)		::Array< ::Dynamic> meta = this->parseMetadata();
HXLINE(1892)		::String id = this->getIdent();
HXLINE(1894)		if (this->maybe(::hxscript::syntax::Token_obj::TPOpen_dyn())) {
HXLINE(1895)			arguments = this->parseFunctionArgs(false);
            		}
HXLINE(1897)		{
HXLINE(1897)			 ::hxscript::syntax::Token t = this->token(null());
HXDLIN(1897)			if (::hx::IsPointerNotEq( t,::hxscript::syntax::Token_obj::TSemicolon_dyn() )) {
HXLINE(1897)				this->unexpected(t);
            			}
            		}
HXLINE(1899)		return  ::Dynamic(::hx::Anon_obj::Create(3)
            			->setFixed(0,HX_("arguments",56,3f,97,ee),arguments)
            			->setFixed(1,HX_("meta",c5,4a,59,48),meta)
            			->setFixed(2,HX_("name",4b,72,ff,48),id));
            	}


HX_DEFINE_DYNAMIC_FUNC0(Parser_obj,parseEnumField,return )

 ::Dynamic Parser_obj::parseField(::hx::Null< bool >  __o_allowNoBody){
            		bool allowNoBody = __o_allowNoBody.Default(false);
            	HX_GC_STACKFRAME(&_hx_pos_ce2f2a6877e0d5ae_1913_parseField)
HXLINE(1914)		::Array< ::Dynamic> meta = this->parseMetadata();
HXLINE(1915)		::Array< ::Dynamic> access = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(1916)		while(true){
HXLINE(1917)			::String id = this->getIdent();
HXLINE(1918)			::String _hx_switch_0 = id;
            			if (  (_hx_switch_0==HX_("abstract",e2,c0,7e,a8)) ){
HXLINE(1936)				 ::hxscript::syntax::Token peek = this->token(null());
HXLINE(1937)				{
HXLINE(1937)					this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,peek,this->tokenMin,this->tokenMax));
HXDLIN(1937)					this->tokenMin = this->oldTokenMin;
HXDLIN(1937)					this->tokenMax = this->oldTokenMax;
            				}
HXLINE(1938)				bool _hx_tmp;
HXDLIN(1938)				if ((peek->_hx_getIndex() == 2)) {
HXLINE(1938)					if ((peek->_hx_getString(0) == HX_("function",18,ab,52,14))) {
HXLINE(1938)						_hx_tmp = true;
            					}
            					else {
HXLINE(1938)						_hx_tmp = false;
            					}
            				}
            				else {
HXLINE(1938)					_hx_tmp = false;
            				}
HXDLIN(1938)				if (!(_hx_tmp)) {
HXLINE(1939)					this->unexpected(::hxscript::syntax::Token_obj::TId(HX_("abstract",e2,c0,7e,a8)));
            				}
HXLINE(1940)				access->push(::hxscript::syntax::FieldAccess_obj::AAbstract_dyn());
HXLINE(1935)				goto _hx_goto_91;
            			}
            			if (  (_hx_switch_0==HX_("dynamic",7f,9f,15,36)) ){
HXLINE(1922)				access->push(::hxscript::syntax::FieldAccess_obj::ADynamic_dyn());
HXDLIN(1922)				goto _hx_goto_91;
            			}
            			if (  (_hx_switch_0==HX_("extern",60,d5,1a,c7)) ){
HXLINE(1934)				access->push(::hxscript::syntax::FieldAccess_obj::AExtern_dyn());
HXDLIN(1934)				goto _hx_goto_91;
            			}
            			if (  (_hx_switch_0==HX_("final",76,5f,9a,00)) ||  (_hx_switch_0==HX_("var",e7,de,59,00)) ){
HXLINE(1957)				if ((id == HX_("final",76,5f,9a,00))) {
HXLINE(1958)					 ::hxscript::syntax::Token peek1 = this->token(null());
HXLINE(1959)					{
HXLINE(1959)						this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,peek1,this->tokenMin,this->tokenMax));
HXDLIN(1959)						this->tokenMin = this->oldTokenMin;
HXDLIN(1959)						this->tokenMax = this->oldTokenMax;
            					}
HXLINE(1960)					bool _hx_tmp1;
HXDLIN(1960)					if ((peek1->_hx_getIndex() == 2)) {
HXLINE(1960)						if ((peek1->_hx_getString(0) == HX_("function",18,ab,52,14))) {
HXLINE(1960)							_hx_tmp1 = true;
            						}
            						else {
HXLINE(1960)							_hx_tmp1 = false;
            						}
            					}
            					else {
HXLINE(1960)						_hx_tmp1 = false;
            					}
HXDLIN(1960)					if (_hx_tmp1) {
HXLINE(1961)						this->getIdent();
HXLINE(1962)						::String fname = this->getIdent();
HXLINE(1963)						 ::Dynamic finf = this->parseFunctionDecl(allowNoBody);
HXLINE(1964)						this->maybe(::hxscript::syntax::Token_obj::TSemicolon_dyn());
HXLINE(1965)						return  ::Dynamic(::hx::Anon_obj::Create(4)
            							->setFixed(0,HX_("access",a4,95,06,0b),access)
            							->setFixed(1,HX_("kind",54,e1,09,47),::hxscript::syntax::FieldKind_obj::KFunction( ::Dynamic(::hx::Anon_obj::Create(4)
            								->setFixed(0,HX_("params",46,fb,7a,ed), ::Dynamic(finf->__Field(HX_("params",46,fb,7a,ed),::hx::paccDynamic)))
            								->setFixed(1,HX_("ret",61,d9,56,00), ::Dynamic(finf->__Field(HX_("ret",61,d9,56,00),::hx::paccDynamic)))
            								->setFixed(2,HX_("args",5d,8d,74,40), ::Dynamic(finf->__Field(HX_("args",5d,8d,74,40),::hx::paccDynamic)))
            								->setFixed(3,HX_("expr",35,fd,1d,43), ::Dynamic(finf->__Field(HX_("body",a2,7a,1b,41),::hx::paccDynamic))))))
            							->setFixed(2,HX_("meta",c5,4a,59,48),meta)
            							->setFixed(3,HX_("name",4b,72,ff,48),fname));
            					}
            				}
HXLINE(1978)				::String name = this->getIdent();
HXLINE(1979)				::String get = null();
HXDLIN(1979)				::String set = null();
HXLINE(1980)				bool _hx_tmp2;
HXDLIN(1980)				if ((id != HX_("final",76,5f,9a,00))) {
HXLINE(1980)					_hx_tmp2 = this->maybe(::hxscript::syntax::Token_obj::TPOpen_dyn());
            				}
            				else {
HXLINE(1980)					_hx_tmp2 = false;
            				}
HXDLIN(1980)				if (_hx_tmp2) {
HXLINE(1981)					get = this->getIdent();
HXLINE(1982)					{
HXLINE(1982)						 ::hxscript::syntax::Token t = this->token(null());
HXDLIN(1982)						if (::hx::IsPointerNotEq( t,::hxscript::syntax::Token_obj::TComma_dyn() )) {
HXLINE(1982)							this->unexpected(t);
            						}
            					}
HXLINE(1983)					set = this->getIdent();
HXLINE(1984)					{
HXLINE(1984)						 ::hxscript::syntax::Token t1 = this->token(null());
HXDLIN(1984)						if (::hx::IsPointerNotEq( t1,::hxscript::syntax::Token_obj::TPClose_dyn() )) {
HXLINE(1984)							this->unexpected(t1);
            						}
            					}
            				}
HXLINE(1986)				 ::hxscript::syntax::CType type;
HXDLIN(1986)				if (this->maybe(::hxscript::syntax::Token_obj::TDoubleDot_dyn())) {
HXLINE(1986)					type = this->parseType();
            				}
            				else {
HXLINE(1986)					type = null();
            				}
HXLINE(1987)				 ::hxscript::syntax::Expr expr;
HXDLIN(1987)				if (this->maybe(::hxscript::syntax::Token_obj::TOp(HX_("=",3d,00,00,00)))) {
HXLINE(1987)					expr = this->parseExpr(null());
            				}
            				else {
HXLINE(1987)					expr = null();
            				}
HXLINE(1989)				if (::hx::IsNotNull( expr )) {
HXLINE(1990)					if (this->isBlock(expr)) {
HXLINE(1991)						this->maybe(::hxscript::syntax::Token_obj::TSemicolon_dyn());
            					}
            					else {
HXLINE(1993)						 ::hxscript::syntax::Token t2 = this->token(null());
HXDLIN(1993)						if (::hx::IsPointerNotEq( t2,::hxscript::syntax::Token_obj::TSemicolon_dyn() )) {
HXLINE(1993)							this->unexpected(t2);
            						}
            					}
            				}
            				else {
HXLINE(1994)					bool _hx_tmp3;
HXDLIN(1994)					if (::hx::IsNotNull( type )) {
HXLINE(1994)						if (::hx::IsNull( type )) {
HXLINE(1994)							_hx_tmp3 = false;
            						}
            						else {
HXLINE(1994)							if ((type->_hx_getIndex() == 2)) {
HXLINE(1994)								_hx_tmp3 = true;
            							}
            							else {
HXLINE(1994)								_hx_tmp3 = false;
            							}
            						}
            					}
            					else {
HXLINE(1994)						_hx_tmp3 = false;
            					}
HXDLIN(1994)					if (_hx_tmp3) {
HXLINE(1995)						this->maybe(::hxscript::syntax::Token_obj::TSemicolon_dyn());
            					}
            					else {
HXLINE(1997)						 ::hxscript::syntax::Token t3 = this->token(null());
HXDLIN(1997)						if (::hx::IsPointerNotEq( t3,::hxscript::syntax::Token_obj::TSemicolon_dyn() )) {
HXLINE(1997)							this->unexpected(t3);
            						}
            					}
            				}
HXLINE(1999)				return  ::Dynamic(::hx::Anon_obj::Create(4)
            					->setFixed(0,HX_("access",a4,95,06,0b),access)
            					->setFixed(1,HX_("kind",54,e1,09,47),::hxscript::syntax::FieldKind_obj::KVar( ::Dynamic(::hx::Anon_obj::Create(5)
            						->setFixed(0,HX_("isFinal",2c,03,20,9d),(id == HX_("final",76,5f,9a,00)))
            						->setFixed(1,HX_("get",96,80,4e,00),get)
            						->setFixed(2,HX_("set",a2,9b,57,00),set)
            						->setFixed(3,HX_("expr",35,fd,1d,43),expr)
            						->setFixed(4,HX_("type",ba,f2,08,4d),type))))
            					->setFixed(2,HX_("meta",c5,4a,59,48),meta)
            					->setFixed(3,HX_("name",4b,72,ff,48),name));
HXLINE(1956)				goto _hx_goto_91;
            			}
            			if (  (_hx_switch_0==HX_("function",18,ab,52,14)) ){
HXLINE(1943)				::String name1 = this->getIdent();
HXLINE(1944)				bool inf;
HXDLIN(1944)				bool inf1;
HXDLIN(1944)				if (!(allowNoBody)) {
HXLINE(1944)					inf1 = access->contains(::hxscript::syntax::FieldAccess_obj::AAbstract_dyn());
            				}
            				else {
HXLINE(1944)					inf1 = true;
            				}
HXDLIN(1944)				if (!(inf1)) {
HXLINE(1944)					inf = access->contains(::hxscript::syntax::FieldAccess_obj::AExtern_dyn());
            				}
            				else {
HXLINE(1944)					inf = true;
            				}
HXDLIN(1944)				 ::Dynamic inf2 = this->parseFunctionDecl(inf);
HXLINE(1945)				this->maybe(::hxscript::syntax::Token_obj::TSemicolon_dyn());
HXLINE(1946)				return  ::Dynamic(::hx::Anon_obj::Create(4)
            					->setFixed(0,HX_("access",a4,95,06,0b),access)
            					->setFixed(1,HX_("kind",54,e1,09,47),::hxscript::syntax::FieldKind_obj::KFunction( ::Dynamic(::hx::Anon_obj::Create(3)
            						->setFixed(0,HX_("ret",61,d9,56,00), ::Dynamic(inf2->__Field(HX_("ret",61,d9,56,00),::hx::paccDynamic)))
            						->setFixed(1,HX_("args",5d,8d,74,40), ::Dynamic(inf2->__Field(HX_("args",5d,8d,74,40),::hx::paccDynamic)))
            						->setFixed(2,HX_("expr",35,fd,1d,43), ::Dynamic(inf2->__Field(HX_("body",a2,7a,1b,41),::hx::paccDynamic))))))
            					->setFixed(2,HX_("meta",c5,4a,59,48),meta)
            					->setFixed(3,HX_("name",4b,72,ff,48),name1));
HXLINE(1942)				goto _hx_goto_91;
            			}
            			if (  (_hx_switch_0==HX_("inline",59,ca,3f,99)) ){
HXLINE(1928)				access->push(::hxscript::syntax::FieldAccess_obj::AInline_dyn());
HXDLIN(1928)				goto _hx_goto_91;
            			}
            			if (  (_hx_switch_0==HX_("macro",0c,70,16,03)) ){
HXLINE(1932)				access->push(::hxscript::syntax::FieldAccess_obj::AMacro_dyn());
HXDLIN(1932)				goto _hx_goto_91;
            			}
            			if (  (_hx_switch_0==HX_("overload",7a,65,35,45)) ){
HXLINE(1941)				goto _hx_goto_91;
            			}
            			if (  (_hx_switch_0==HX_("override",4c,22,28,49)) ){
HXLINE(1920)				access->push(::hxscript::syntax::FieldAccess_obj::AOverride_dyn());
HXDLIN(1920)				goto _hx_goto_91;
            			}
            			if (  (_hx_switch_0==HX_("private",03,2d,6f,89)) ){
HXLINE(1926)				access->push(::hxscript::syntax::FieldAccess_obj::APrivate_dyn());
HXDLIN(1926)				goto _hx_goto_91;
            			}
            			if (  (_hx_switch_0==HX_("public",a9,80,f3,66)) ){
HXLINE(1924)				access->push(::hxscript::syntax::FieldAccess_obj::APublic_dyn());
HXDLIN(1924)				goto _hx_goto_91;
            			}
            			if (  (_hx_switch_0==HX_("static",ae,dc,fb,05)) ){
HXLINE(1930)				access->push(::hxscript::syntax::FieldAccess_obj::AStatic_dyn());
HXDLIN(1930)				goto _hx_goto_91;
            			}
            			/* default */{
HXLINE(2012)				this->unexpected(::hxscript::syntax::Token_obj::TId(id));
HXLINE(2013)				goto _hx_goto_90;
            			}
            			_hx_goto_91:;
            		}
            		_hx_goto_90:;
HXLINE(2016)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(Parser_obj,parseField,return )

void Parser_obj::initParser(::String origin,int pos){
            	HX_STACKFRAME(&_hx_pos_ce2f2a6877e0d5ae_2030_initParser)
HXLINE(2031)		this->initLexer(origin,pos);
HXLINE(2032)		this->decl = false;
HXLINE(2033)		this->fid = (this->uid = 0);
            	}


HX_DEFINE_DYNAMIC_FUNC2(Parser_obj,initParser,(void))

 ::hxscript::syntax::Expr Parser_obj::preproExpr(){
            	HX_STACKFRAME(&_hx_pos_ce2f2a6877e0d5ae_2043_preproExpr)
HXDLIN(2043)		return this->parseExpr(null());
            	}



::hx::ObjectPtr< Parser_obj > Parser_obj::__new() {
	::hx::ObjectPtr< Parser_obj > __this = new Parser_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< Parser_obj > Parser_obj::__alloc(::hx::Ctx *_hx_ctx) {
	Parser_obj *__this = (Parser_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Parser_obj), true, "hxscript.syntax.Parser"));
	*(void **)__this = Parser_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

Parser_obj::Parser_obj()
{
}

void Parser_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(Parser);
	HX_MARK_MEMBER_NAME(decl,"decl");
	HX_MARK_MEMBER_NAME(pack,"pack");
	HX_MARK_MEMBER_NAME(fid,"fid");
	HX_MARK_MEMBER_NAME(uid,"uid");
	HX_MARK_MEMBER_NAME(openTypeParams,"openTypeParams");
	 ::hxscript::syntax::Lexer_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void Parser_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(decl,"decl");
	HX_VISIT_MEMBER_NAME(pack,"pack");
	HX_VISIT_MEMBER_NAME(fid,"fid");
	HX_VISIT_MEMBER_NAME(uid,"uid");
	HX_VISIT_MEMBER_NAME(openTypeParams,"openTypeParams");
	 ::hxscript::syntax::Lexer_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val Parser_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"fid") ) { return ::hx::Val( fid ); }
		if (HX_FIELD_EQ(inName,"uid") ) { return ::hx::Val( uid ); }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"decl") ) { return ::hx::Val( decl ); }
		if (HX_FIELD_EQ(inName,"pack") ) { return ::hx::Val( pack ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"isBlock") ) { return ::hx::Val( isBlock_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"mkLambda") ) { return ::hx::Val( mkLambda_dyn() ); }
		if (HX_FIELD_EQ(inName,"makeUnop") ) { return ::hx::Val( makeUnop_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"parseExpr") ) { return ::hx::Val( parseExpr_dyn() ); }
		if (HX_FIELD_EQ(inName,"makeBinop") ) { return ::hx::Val( makeBinop_dyn() ); }
		if (HX_FIELD_EQ(inName,"parsePath") ) { return ::hx::Val( parsePath_dyn() ); }
		if (HX_FIELD_EQ(inName,"parseType") ) { return ::hx::Val( parseType_dyn() ); }
		if (HX_FIELD_EQ(inName,"peekIdent") ) { return ::hx::Val( peekIdent_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"openParams") ) { return ::hx::Val( openParams_dyn() ); }
		if (HX_FIELD_EQ(inName,"parseField") ) { return ::hx::Val( parseField_dyn() ); }
		if (HX_FIELD_EQ(inName,"initParser") ) { return ::hx::Val( initParser_dyn() ); }
		if (HX_FIELD_EQ(inName,"preproExpr") ) { return ::hx::Val( preproExpr_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"parseScript") ) { return ::hx::Val( parseScript_dyn() ); }
		if (HX_FIELD_EQ(inName,"parseObject") ) { return ::hx::Val( parseObject_dyn() ); }
		if (HX_FIELD_EQ(inName,"parseLambda") ) { return ::hx::Val( parseLambda_dyn() ); }
		if (HX_FIELD_EQ(inName,"closeParams") ) { return ::hx::Val( closeParams_dyn() ); }
		if (HX_FIELD_EQ(inName,"isTypeParam") ) { return ::hx::Val( isTypeParam_dyn() ); }
		if (HX_FIELD_EQ(inName,"mapClassFor") ) { return ::hx::Val( mapClassFor_dyn() ); }
		if (HX_FIELD_EQ(inName,"parseModule") ) { return ::hx::Val( parseModule_dyn() ); }
		if (HX_FIELD_EQ(inName,"parseParams") ) { return ::hx::Val( parseParams_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"parseFullExpr") ) { return ::hx::Val( parseFullExpr_dyn() ); }
		if (HX_FIELD_EQ(inName,"parseMetaArgs") ) { return ::hx::Val( parseMetaArgs_dyn() ); }
		if (HX_FIELD_EQ(inName,"parseExprNext") ) { return ::hx::Val( parseExprNext_dyn() ); }
		if (HX_FIELD_EQ(inName,"parseTypeArgs") ) { return ::hx::Val( parseTypeArgs_dyn() ); }
		if (HX_FIELD_EQ(inName,"parseTypeNext") ) { return ::hx::Val( parseTypeNext_dyn() ); }
		if (HX_FIELD_EQ(inName,"parseExprList") ) { return ::hx::Val( parseExprList_dyn() ); }
		if (HX_FIELD_EQ(inName,"parseMetadata") ) { return ::hx::Val( parseMetadata_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"parseStructure") ) { return ::hx::Val( parseStructure_dyn() ); }
		if (HX_FIELD_EQ(inName,"openTypeParams") ) { return ::hx::Val( openTypeParams ); }
		if (HX_FIELD_EQ(inName,"parseEnumField") ) { return ::hx::Val( parseEnumField_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"parseModuleDecl") ) { return ::hx::Val( parseModuleDecl_dyn() ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"interpolateString") ) { return ::hx::Val( interpolateString_dyn() ); }
		if (HX_FIELD_EQ(inName,"parseFunctionArgs") ) { return ::hx::Val( parseFunctionArgs_dyn() ); }
		if (HX_FIELD_EQ(inName,"parseFunctionDecl") ) { return ::hx::Val( parseFunctionDecl_dyn() ); }
		if (HX_FIELD_EQ(inName,"parseAbstractDecl") ) { return ::hx::Val( parseAbstractDecl_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val Parser_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"fid") ) { fid=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"uid") ) { uid=inValue.Cast< int >(); return inValue; }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"decl") ) { decl=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"pack") ) { pack=inValue.Cast< ::Array< ::String > >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"openTypeParams") ) { openTypeParams=inValue.Cast< ::Array< ::String > >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void Parser_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("decl",6a,50,66,42));
	outFields->push(HX_("pack",d9,d6,51,4a));
	outFields->push(HX_("fid",c1,c1,4d,00));
	outFields->push(HX_("uid",90,23,59,00));
	outFields->push(HX_("openTypeParams",0a,92,19,9a));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo Parser_obj_sMemberStorageInfo[] = {
	{::hx::fsBool,(int)offsetof(Parser_obj,decl),HX_("decl",6a,50,66,42)},
	{::hx::fsObject /* ::Array< ::String > */ ,(int)offsetof(Parser_obj,pack),HX_("pack",d9,d6,51,4a)},
	{::hx::fsInt,(int)offsetof(Parser_obj,fid),HX_("fid",c1,c1,4d,00)},
	{::hx::fsInt,(int)offsetof(Parser_obj,uid),HX_("uid",90,23,59,00)},
	{::hx::fsObject /* ::Array< ::String > */ ,(int)offsetof(Parser_obj,openTypeParams),HX_("openTypeParams",0a,92,19,9a)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *Parser_obj_sStaticStorageInfo = 0;
#endif

static ::String Parser_obj_sMemberFields[] = {
	HX_("decl",6a,50,66,42),
	HX_("pack",d9,d6,51,4a),
	HX_("fid",c1,c1,4d,00),
	HX_("uid",90,23,59,00),
	HX_("parseScript",9e,fa,9c,c2),
	HX_("isBlock",03,19,82,51),
	HX_("parseFullExpr",b7,bd,60,9c),
	HX_("parseObject",52,2b,7c,90),
	HX_("interpolateString",72,f8,7c,f6),
	HX_("parseExpr",08,4f,c4,ca),
	HX_("parseLambda",9a,df,fc,cb),
	HX_("mkLambda",05,e1,47,41),
	HX_("parseMetaArgs",15,82,33,6e),
	HX_("makeUnop",c8,c4,47,44),
	HX_("makeBinop",da,90,98,86),
	HX_("parseStructure",80,85,70,8b),
	HX_("parseExprNext",1b,24,a8,f3),
	HX_("parseFunctionArgs",68,ad,48,04),
	HX_("parseFunctionDecl",75,70,3a,06),
	HX_("openTypeParams",0a,92,19,9a),
	HX_("openParams",b0,66,17,3b),
	HX_("closeParams",1e,21,cb,a7),
	HX_("isTypeParam",29,92,ae,60),
	HX_("parsePath",78,37,f8,d1),
	HX_("parseType",8d,44,af,d4),
	HX_("mapClassFor",6d,bc,b6,d3),
	HX_("parseTypeArgs",8a,c8,6e,f2),
	HX_("parseTypeNext",20,c0,fc,fa),
	HX_("parseExprList",86,bb,58,f2),
	HX_("parseModule",3f,e1,0f,3c),
	HX_("parseMetadata",c2,1e,49,85),
	HX_("parseParams",d9,a7,b7,68),
	HX_("parseAbstractDecl",3f,33,86,d9),
	HX_("peekIdent",55,1f,53,55),
	HX_("parseModuleDecl",49,69,92,8b),
	HX_("parseEnumField",46,47,03,3b),
	HX_("parseField",87,db,74,2a),
	HX_("initParser",0f,f8,cd,f1),
	HX_("preproExpr",3f,de,80,7e),
	::String(null()) };

::hx::Class Parser_obj::__mClass;

void Parser_obj::__register()
{
	Parser_obj _hx_dummy;
	Parser_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.syntax.Parser",17,31,82,c6);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(Parser_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< Parser_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Parser_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Parser_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace syntax
