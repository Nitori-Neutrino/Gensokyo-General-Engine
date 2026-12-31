// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_StringBuf
#include <StringBuf.h>
#endif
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
#ifndef INCLUDED_hxscript_Config
#include <hxscript/Config.h>
#endif
#ifndef INCLUDED_hxscript_error_ErrorKind
#include <hxscript/error/ErrorKind.h>
#endif
#ifndef INCLUDED_hxscript_error_ParserException
#include <hxscript/error/ParserException.h>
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
#ifndef INCLUDED_hxscript_syntax_Lexer
#include <hxscript/syntax/Lexer.h>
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

HX_DEFINE_STACK_FRAME(_hx_pos_ee73489f491a6acb_1046_new,"hxscript.syntax.Lexer","new",0x72830fc6,"hxscript.syntax.Lexer.new","hxscript/syntax/Lexer.hx",1046,0xcadc1c8a)
HX_DEFINE_STACK_FRAME(_hx_pos_ee73489f491a6acb_1047_new,"hxscript.syntax.Lexer","new",0x72830fc6,"hxscript.syntax.Lexer.new","hxscript/syntax/Lexer.hx",1047,0xcadc1c8a)
HX_DEFINE_STACK_FRAME(_hx_pos_ee73489f491a6acb_1048_new,"hxscript.syntax.Lexer","new",0x72830fc6,"hxscript.syntax.Lexer.new","hxscript/syntax/Lexer.hx",1048,0xcadc1c8a)
HX_DEFINE_STACK_FRAME(_hx_pos_ee73489f491a6acb_1049_new,"hxscript.syntax.Lexer","new",0x72830fc6,"hxscript.syntax.Lexer.new","hxscript/syntax/Lexer.hx",1049,0xcadc1c8a)
HX_DEFINE_STACK_FRAME(_hx_pos_ee73489f491a6acb_1050_new,"hxscript.syntax.Lexer","new",0x72830fc6,"hxscript.syntax.Lexer.new","hxscript/syntax/Lexer.hx",1050,0xcadc1c8a)
HX_DEFINE_STACK_FRAME(_hx_pos_ee73489f491a6acb_1051_new,"hxscript.syntax.Lexer","new",0x72830fc6,"hxscript.syntax.Lexer.new","hxscript/syntax/Lexer.hx",1051,0xcadc1c8a)
HX_DEFINE_STACK_FRAME(_hx_pos_ee73489f491a6acb_1052_new,"hxscript.syntax.Lexer","new",0x72830fc6,"hxscript.syntax.Lexer.new","hxscript/syntax/Lexer.hx",1052,0xcadc1c8a)
HX_DEFINE_STACK_FRAME(_hx_pos_ee73489f491a6acb_1053_new,"hxscript.syntax.Lexer","new",0x72830fc6,"hxscript.syntax.Lexer.new","hxscript/syntax/Lexer.hx",1053,0xcadc1c8a)
HX_DEFINE_STACK_FRAME(_hx_pos_ee73489f491a6acb_34_new,"hxscript.syntax.Lexer","new",0x72830fc6,"hxscript.syntax.Lexer.new","hxscript/syntax/Lexer.hx",34,0xcadc1c8a)
static const ::String _hx_array_data_ba8a74d4_11[] = {
	HX_("%",25,00,00,00),
};
static const ::String _hx_array_data_ba8a74d4_12[] = {
	HX_("*",2a,00,00,00),HX_("/",2f,00,00,00),
};
static const ::String _hx_array_data_ba8a74d4_13[] = {
	HX_("+",2b,00,00,00),HX_("-",2d,00,00,00),
};
static const ::String _hx_array_data_ba8a74d4_14[] = {
	HX_("<<",80,34,00,00),HX_(">>",40,36,00,00),HX_(">>>",fe,41,2f,00),
};
static const ::String _hx_array_data_ba8a74d4_15[] = {
	HX_("|",7c,00,00,00),HX_("&",26,00,00,00),HX_("^",5e,00,00,00),
};
static const ::String _hx_array_data_ba8a74d4_16[] = {
	HX_("??",20,37,00,00),
};
static const ::String _hx_array_data_ba8a74d4_17[] = {
	HX_("==",60,35,00,00),HX_("!=",fc,1c,00,00),HX_(">",3e,00,00,00),HX_("<",3c,00,00,00),HX_(">=",3f,36,00,00),HX_("<=",81,34,00,00),
};
static const ::String _hx_array_data_ba8a74d4_18[] = {
	HX_("...",ee,0f,23,00),
};
static const ::String _hx_array_data_ba8a74d4_19[] = {
	HX_("&&",40,21,00,00),
};
static const ::String _hx_array_data_ba8a74d4_20[] = {
	HX_("||",80,6c,00,00),
};
static const ::String _hx_array_data_ba8a74d4_21[] = {
	HX_("=",3d,00,00,00),HX_("+=",b2,25,00,00),HX_("-=",70,27,00,00),HX_("*=",d3,24,00,00),HX_("/=",2e,29,00,00),HX_("%=",78,20,00,00),HX_("<<=",bd,bb,2d,00),HX_(">>=",fd,41,2f,00),HX_(">>>=",7f,7c,2a,29),HX_("|=",41,6c,00,00),HX_("&=",57,21,00,00),HX_("^=",1f,52,00,00),HX_("=>",61,35,00,00),HX_("??=",1d,05,30,00),
};
static const ::String _hx_array_data_ba8a74d4_22[] = {
	HX_("->",71,27,00,00),
};
static const ::String _hx_array_data_ba8a74d4_23[] = {
	HX_("in",e5,5b,00,00),HX_("is",ea,5b,00,00),
};
HX_LOCAL_STACK_FRAME(_hx_pos_ee73489f491a6acb_131_invalidChar,"hxscript.syntax.Lexer","invalidChar",0xd804c2d3,"hxscript.syntax.Lexer.invalidChar","hxscript/syntax/Lexer.hx",131,0xcadc1c8a)
HX_LOCAL_STACK_FRAME(_hx_pos_ee73489f491a6acb_140_unexpected,"hxscript.syntax.Lexer","unexpected",0xbbd42f2b,"hxscript.syntax.Lexer.unexpected","hxscript/syntax/Lexer.hx",140,0xcadc1c8a)
HX_LOCAL_STACK_FRAME(_hx_pos_ee73489f491a6acb_184_maybe,"hxscript.syntax.Lexer","maybe",0xcf31788e,"hxscript.syntax.Lexer.maybe","hxscript/syntax/Lexer.hx",184,0xcadc1c8a)
HX_LOCAL_STACK_FRAME(_hx_pos_ee73489f491a6acb_197_getIdent,"hxscript.syntax.Lexer","getIdent",0x9ee38154,"hxscript.syntax.Lexer.getIdent","hxscript/syntax/Lexer.hx",197,0xcadc1c8a)
HX_LOCAL_STACK_FRAME(_hx_pos_ee73489f491a6acb_343_parseString,"hxscript.syntax.Lexer","parseString",0xbaa2eaca,"hxscript.syntax.Lexer.parseString","hxscript/syntax/Lexer.hx",343,0xcadc1c8a)
HX_LOCAL_STACK_FRAME(_hx_pos_ee73489f491a6acb_433_parseRegex,"hxscript.syntax.Lexer","parseRegex",0x06808eee,"hxscript.syntax.Lexer.parseRegex","hxscript/syntax/Lexer.hx",433,0xcadc1c8a)
HX_LOCAL_STACK_FRAME(_hx_pos_ee73489f491a6acb_486_token,"hxscript.syntax.Lexer","token",0xe035e7df,"hxscript.syntax.Lexer.token","hxscript/syntax/Lexer.hx",486,0xcadc1c8a)
HX_LOCAL_STACK_FRAME(_hx_pos_ee73489f491a6acb_507__token,"hxscript.syntax.Lexer","_token",0xcd20ae94,"hxscript.syntax.Lexer._token","hxscript/syntax/Lexer.hx",507,0xcadc1c8a)
HX_LOCAL_STACK_FRAME(_hx_pos_ee73489f491a6acb_769_preprocValue,"hxscript.syntax.Lexer","preprocValue",0x69678f52,"hxscript.syntax.Lexer.preprocValue","hxscript/syntax/Lexer.hx",769,0xcadc1c8a)
HX_LOCAL_STACK_FRAME(_hx_pos_ee73489f491a6acb_783_parsePreproCond,"hxscript.syntax.Lexer","parsePreproCond",0x7c554d65,"hxscript.syntax.Lexer.parsePreproCond","hxscript/syntax/Lexer.hx",783,0xcadc1c8a)
HX_LOCAL_STACK_FRAME(_hx_pos_ee73489f491a6acb_806_evalPreproCond,"hxscript.syntax.Lexer","evalPreproCond",0xecc2f402,"hxscript.syntax.Lexer.evalPreproCond","hxscript/syntax/Lexer.hx",806,0xcadc1c8a)
HX_LOCAL_STACK_FRAME(_hx_pos_ee73489f491a6acb_839_preprocess,"hxscript.syntax.Lexer","preprocess",0x8826f606,"hxscript.syntax.Lexer.preprocess","hxscript/syntax/Lexer.hx",839,0xcadc1c8a)
HX_LOCAL_STACK_FRAME(_hx_pos_ee73489f491a6acb_889_skipTokens,"hxscript.syntax.Lexer","skipTokens",0xefcb2493,"hxscript.syntax.Lexer.skipTokens","hxscript/syntax/Lexer.hx",889,0xcadc1c8a)
HX_LOCAL_STACK_FRAME(_hx_pos_ee73489f491a6acb_911_tokenComment,"hxscript.syntax.Lexer","tokenComment",0x67180440,"hxscript.syntax.Lexer.tokenComment","hxscript/syntax/Lexer.hx",911,0xcadc1c8a)
HX_LOCAL_STACK_FRAME(_hx_pos_ee73489f491a6acb_964_constString,"hxscript.syntax.Lexer","constString",0xd76657fa,"hxscript.syntax.Lexer.constString","hxscript/syntax/Lexer.hx",964,0xcadc1c8a)
HX_LOCAL_STACK_FRAME(_hx_pos_ee73489f491a6acb_979_tokenString,"hxscript.syntax.Lexer","tokenString",0xd3143610,"hxscript.syntax.Lexer.tokenString","hxscript/syntax/Lexer.hx",979,0xcadc1c8a)
HX_LOCAL_STACK_FRAME(_hx_pos_ee73489f491a6acb_1063_initLexer,"hxscript.syntax.Lexer","initLexer",0xa72c84c2,"hxscript.syntax.Lexer.initLexer","hxscript/syntax/Lexer.hx",1063,0xcadc1c8a)
HX_LOCAL_STACK_FRAME(_hx_pos_ee73489f491a6acb_1089_preproExpr,"hxscript.syntax.Lexer","preproExpr",0x7460f799,"hxscript.syntax.Lexer.preproExpr","hxscript/syntax/Lexer.hx",1089,0xcadc1c8a)
namespace hxscript{
namespace syntax{

void Lexer_obj::__construct(){
            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_0) HXARGC(2)
            		bool _hx_run( ::Dynamic a, ::Dynamic b){
            			HX_GC_STACKFRAME(&_hx_pos_ee73489f491a6acb_1046_new)
HXLINE(1046)			if (( (bool)(a) )) {
HXLINE(1046)				return ( (bool)(b) );
            			}
            			else {
HXLINE(1046)				return false;
            			}
            		}
            		HX_END_LOCAL_FUNC2(return)

            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_1) HXARGC(2)
            		bool _hx_run( ::Dynamic a, ::Dynamic b){
            			HX_GC_STACKFRAME(&_hx_pos_ee73489f491a6acb_1047_new)
HXLINE(1047)			if (!(( (bool)(a) ))) {
HXLINE(1047)				return ( (bool)(b) );
            			}
            			else {
HXLINE(1047)				return true;
            			}
            		}
            		HX_END_LOCAL_FUNC2(return)

            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_2) HXARGC(2)
            		bool _hx_run( ::Dynamic a, ::Dynamic b){
            			HX_GC_STACKFRAME(&_hx_pos_ee73489f491a6acb_1048_new)
HXLINE(1048)			return ::hx::IsEq( a,b );
            		}
            		HX_END_LOCAL_FUNC2(return)

            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_3) HXARGC(2)
            		bool _hx_run( ::Dynamic a, ::Dynamic b){
            			HX_GC_STACKFRAME(&_hx_pos_ee73489f491a6acb_1049_new)
HXLINE(1049)			return ::hx::IsNotEq( a,b );
            		}
            		HX_END_LOCAL_FUNC2(return)

            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_4) HXARGC(2)
            		bool _hx_run( ::Dynamic a, ::Dynamic b){
            			HX_GC_STACKFRAME(&_hx_pos_ee73489f491a6acb_1050_new)
HXLINE(1050)			return ::hx::IsGreaterEq( a,b );
            		}
            		HX_END_LOCAL_FUNC2(return)

            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_5) HXARGC(2)
            		bool _hx_run( ::Dynamic a, ::Dynamic b){
            			HX_GC_STACKFRAME(&_hx_pos_ee73489f491a6acb_1051_new)
HXLINE(1051)			return ::hx::IsLessEq( a,b );
            		}
            		HX_END_LOCAL_FUNC2(return)

            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_6) HXARGC(2)
            		bool _hx_run( ::Dynamic a, ::Dynamic b){
            			HX_GC_STACKFRAME(&_hx_pos_ee73489f491a6acb_1052_new)
HXLINE(1052)			return ::hx::IsGreater( a,b );
            		}
            		HX_END_LOCAL_FUNC2(return)

            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_7) HXARGC(2)
            		bool _hx_run( ::Dynamic a, ::Dynamic b){
            			HX_GC_STACKFRAME(&_hx_pos_ee73489f491a6acb_1053_new)
HXLINE(1053)			return ::hx::IsLess( a,b );
            		}
            		HX_END_LOCAL_FUNC2(return)

            	HX_GC_STACKFRAME(&_hx_pos_ee73489f491a6acb_34_new)
HXLINE(  63)		this->preprocessorValues =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE(1005)		this->line = 1;
HXLINE(1006)		this->opChars = HX_("+*/-=!><&|^%~",e2,ec,c4,dc);
HXLINE(1007)		this->identChars = HX_("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789_",e0,b5,3b,15);
HXLINE(1016)		::Array< ::Dynamic> priorities = ::Array_obj< ::Dynamic>::__new(13)->init(0,::Array_obj< ::String >::fromData( _hx_array_data_ba8a74d4_11,1))->init(1,::Array_obj< ::String >::fromData( _hx_array_data_ba8a74d4_12,2))->init(2,::Array_obj< ::String >::fromData( _hx_array_data_ba8a74d4_13,2))->init(3,::Array_obj< ::String >::fromData( _hx_array_data_ba8a74d4_14,3))->init(4,::Array_obj< ::String >::fromData( _hx_array_data_ba8a74d4_15,3))->init(5,::Array_obj< ::String >::fromData( _hx_array_data_ba8a74d4_16,1))->init(6,::Array_obj< ::String >::fromData( _hx_array_data_ba8a74d4_17,6))->init(7,::Array_obj< ::String >::fromData( _hx_array_data_ba8a74d4_18,1))->init(8,::Array_obj< ::String >::fromData( _hx_array_data_ba8a74d4_19,1))->init(9,::Array_obj< ::String >::fromData( _hx_array_data_ba8a74d4_20,1))->init(10,::Array_obj< ::String >::fromData( _hx_array_data_ba8a74d4_21,14))->init(11,::Array_obj< ::String >::fromData( _hx_array_data_ba8a74d4_22,1))->init(12,::Array_obj< ::String >::fromData( _hx_array_data_ba8a74d4_23,2));
HXLINE(1032)		this->opPriority =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE(1033)		this->opRightAssoc =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE(1034)		{
HXLINE(1034)			int _g = 0;
HXDLIN(1034)			int _g1 = priorities->length;
HXDLIN(1034)			while((_g < _g1)){
HXLINE(1034)				_g = (_g + 1);
HXDLIN(1034)				int i = (_g - 1);
HXLINE(1035)				{
HXLINE(1035)					int _g2 = 0;
HXDLIN(1035)					::Array< ::String > _g3 = priorities->__get(i).StaticCast< ::Array< ::String > >();
HXDLIN(1035)					while((_g2 < _g3->length)){
HXLINE(1035)						::String x = _g3->__get(_g2);
HXDLIN(1035)						_g2 = (_g2 + 1);
HXLINE(1036)						this->opPriority->set(x,i);
HXLINE(1037)						if ((i == 10)) {
HXLINE(1038)							this->opRightAssoc->set(x,true);
            						}
            					}
            				}
            			}
            		}
HXLINE(1042)		{
HXLINE(1043)			this->opPriority->set(HX_("!",21,00,00,00),-2);
HXDLIN(1043)			this->opPriority->set(HX_("++",a0,25,00,00),-1);
HXDLIN(1043)			this->opPriority->set(HX_("--",60,27,00,00),-1);
HXDLIN(1043)			this->opPriority->set(HX_("~",7e,00,00,00),-2);
            		}
HXLINE(1045)		 ::haxe::ds::StringMap _g4 =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXDLIN(1045)		_g4->set(HX_("&&",40,21,00,00), ::Dynamic(new _hx_Closure_0()));
HXDLIN(1045)		_g4->set(HX_("||",80,6c,00,00), ::Dynamic(new _hx_Closure_1()));
HXDLIN(1045)		_g4->set(HX_("==",60,35,00,00), ::Dynamic(new _hx_Closure_2()));
HXDLIN(1045)		_g4->set(HX_("!=",fc,1c,00,00), ::Dynamic(new _hx_Closure_3()));
HXDLIN(1045)		_g4->set(HX_(">=",3f,36,00,00), ::Dynamic(new _hx_Closure_4()));
HXDLIN(1045)		_g4->set(HX_("<=",81,34,00,00), ::Dynamic(new _hx_Closure_5()));
HXDLIN(1045)		_g4->set(HX_(">",3e,00,00,00), ::Dynamic(new _hx_Closure_6()));
HXDLIN(1045)		_g4->set(HX_("<",3c,00,00,00), ::Dynamic(new _hx_Closure_7()));
HXDLIN(1045)		this->preprocessorBinops = _g4;
            	}

Dynamic Lexer_obj::__CreateEmpty() { return new Lexer_obj; }

void *Lexer_obj::_hx_vtable = 0;

Dynamic Lexer_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Lexer_obj > _hx_result = new Lexer_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Lexer_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x029e660a;
}

void Lexer_obj::invalidChar(int c){
            	HX_GC_STACKFRAME(&_hx_pos_ee73489f491a6acb_131_invalidChar)
HXDLIN( 131)		if (!(this->resumeErrors)) {
HXDLIN( 131)			HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,::hxscript::error::ErrorKind_obj::EInvalidChar(c),(this->readPos - 1),(this->readPos - 1),this->origin,this->line));
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(Lexer_obj,invalidChar,(void))

 ::Dynamic Lexer_obj::unexpected( ::hxscript::syntax::Token tk){
            	HX_GC_STACKFRAME(&_hx_pos_ee73489f491a6acb_140_unexpected)
HXLINE( 141)		{
HXLINE( 141)			 ::hxscript::error::ErrorKind err = ::hxscript::error::ErrorKind_obj::EUnexpected(this->tokenString(tk));
HXDLIN( 141)			if (!(this->resumeErrors)) {
HXLINE( 141)				HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,err,this->tokenMin,this->tokenMax,this->origin,this->line));
            			}
            		}
HXLINE( 142)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(Lexer_obj,unexpected,return )

bool Lexer_obj::maybe( ::hxscript::syntax::Token tk){
            	HX_GC_STACKFRAME(&_hx_pos_ee73489f491a6acb_184_maybe)
HXLINE( 185)		 ::hxscript::syntax::Token t = this->token(null());
HXLINE( 186)		bool _hx_tmp;
HXDLIN( 186)		if (::hx::IsPointerNotEq( t,tk )) {
HXLINE( 186)			_hx_tmp = __hxcpp_enum_eq(t,tk);
            		}
            		else {
HXLINE( 186)			_hx_tmp = true;
            		}
HXDLIN( 186)		if (_hx_tmp) {
HXLINE( 187)			return true;
            		}
HXLINE( 188)		{
HXLINE( 188)			this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,t,this->tokenMin,this->tokenMax));
HXDLIN( 188)			this->tokenMin = this->oldTokenMin;
HXDLIN( 188)			this->tokenMax = this->oldTokenMax;
            		}
HXLINE( 189)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(Lexer_obj,maybe,return )

::String Lexer_obj::getIdent(){
            	HX_STACKFRAME(&_hx_pos_ee73489f491a6acb_197_getIdent)
HXLINE( 198)		 ::hxscript::syntax::Token tk = this->token(null());
HXLINE( 199)		if ((tk->_hx_getIndex() == 2)) {
HXLINE( 201)			return tk->_hx_getString(0);
            		}
            		else {
HXLINE( 203)			this->unexpected(tk);
HXLINE( 204)			return null();
            		}
HXLINE( 199)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(Lexer_obj,getIdent,return )

 ::hxscript::syntax::Token Lexer_obj::parseString(int until,::hx::Null< bool >  __o_interpolate){
            		bool interpolate = __o_interpolate.Default(false);
            	HX_GC_STACKFRAME(&_hx_pos_ee73489f491a6acb_343_parseString)
HXLINE( 345)		 ::StringBuf b =  ::StringBuf_obj::__alloc( HX_CTX );
HXLINE( 346)		bool esc = false;
HXLINE( 347)		int old = this->line;
HXLINE( 349)		int p1 = ((this->readPos + this->offset) - 1);
HXLINE( 351)		while(true){
HXLINE( 352)			int c = this->input.cca(this->readPos++);
HXLINE( 353)			if ((c == 0)) {
HXLINE( 354)				this->line = old;
HXLINE( 355)				if (!(this->resumeErrors)) {
HXLINE( 355)					HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,::hxscript::error::ErrorKind_obj::EUnterminatedString_dyn(),p1,p1,this->origin,this->line));
            				}
HXLINE( 356)				goto _hx_goto_28;
            			}
HXLINE( 358)			if (esc) {
HXLINE( 359)				esc = false;
HXLINE( 360)				{
HXLINE( 360)					int p11 = ((this->readPos + this->offset) - 1);
HXDLIN( 360)					switch((int)(c)){
            						case (int)47: {
HXLINE( 360)							if (this->allowJSON) {
HXLINE( 360)								if ((c >= 127)) {
HXLINE( 360)									::String x = ::String::fromCharCode(c);
HXDLIN( 360)									if (::hx::IsNotNull( b->charBuf )) {
HXLINE( 360)										b->flush();
            									}
HXDLIN( 360)									if (::hx::IsNull( b->b )) {
HXLINE( 360)										b->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x));
            									}
            									else {
HXLINE( 360)										::Array< ::String > b1 = b->b;
HXDLIN( 360)										b1->push(::Std_obj::string(x));
            									}
            								}
            								else {
HXLINE( 360)									if (::hx::IsNull( b->charBuf )) {
HXLINE( 360)										b->charBuf = ::Array_obj< char >::__new();
            									}
HXDLIN( 360)									b->charBuf->push(c);
            								}
            							}
            							else {
HXLINE( 360)								this->invalidChar(c);
            							}
            						}
            						break;
            						case (int)34: case (int)39: case (int)92: {
HXLINE( 360)							if ((c >= 127)) {
HXLINE( 360)								::String x1 = ::String::fromCharCode(c);
HXDLIN( 360)								if (::hx::IsNotNull( b->charBuf )) {
HXLINE( 360)									b->flush();
            								}
HXDLIN( 360)								if (::hx::IsNull( b->b )) {
HXLINE( 360)									b->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x1));
            								}
            								else {
HXLINE( 360)									::Array< ::String > b2 = b->b;
HXDLIN( 360)									b2->push(::Std_obj::string(x1));
            								}
            							}
            							else {
HXLINE( 360)								if (::hx::IsNull( b->charBuf )) {
HXLINE( 360)									b->charBuf = ::Array_obj< char >::__new();
            								}
HXDLIN( 360)								b->charBuf->push(c);
            							}
            						}
            						break;
            						case (int)110: {
HXLINE( 360)							if (::hx::IsNull( b->charBuf )) {
HXLINE( 360)								b->charBuf = ::Array_obj< char >::__new();
            							}
HXDLIN( 360)							b->charBuf->push(10);
            						}
            						break;
            						case (int)114: {
HXLINE( 360)							if (::hx::IsNull( b->charBuf )) {
HXLINE( 360)								b->charBuf = ::Array_obj< char >::__new();
            							}
HXDLIN( 360)							b->charBuf->push(13);
            						}
            						break;
            						case (int)116: {
HXLINE( 360)							if (::hx::IsNull( b->charBuf )) {
HXLINE( 360)								b->charBuf = ::Array_obj< char >::__new();
            							}
HXDLIN( 360)							b->charBuf->push(9);
            						}
            						break;
            						case (int)117: {
HXLINE( 360)							if (!(this->allowJSON)) {
HXLINE( 360)								this->invalidChar(c);
            							}
HXDLIN( 360)							int k = 0;
HXDLIN( 360)							{
HXLINE( 360)								int _g = 0;
HXDLIN( 360)								while((_g < 4)){
HXLINE( 360)									_g = (_g + 1);
HXDLIN( 360)									k = (k << 4);
HXDLIN( 360)									int _hx_char = this->input.cca(this->readPos++);
HXDLIN( 360)									switch((int)(_hx_char)){
            										case (int)48: case (int)49: case (int)50: case (int)51: case (int)52: case (int)53: case (int)54: case (int)55: case (int)56: case (int)57: {
HXLINE( 360)											k = (k + (_hx_char - 48));
            										}
            										break;
            										case (int)65: case (int)66: case (int)67: case (int)68: case (int)69: case (int)70: {
HXLINE( 360)											k = (k + (_hx_char - 55));
            										}
            										break;
            										case (int)97: case (int)98: case (int)99: case (int)100: case (int)101: case (int)102: {
HXLINE( 360)											k = (k + (_hx_char - 87));
            										}
            										break;
            										default:{
HXLINE( 360)											if ((_hx_char == 0)) {
HXLINE( 360)												this->line = old;
HXDLIN( 360)												if (!(this->resumeErrors)) {
HXLINE( 360)													HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,::hxscript::error::ErrorKind_obj::EUnterminatedString_dyn(),p11,p11,this->origin,this->line));
            												}
            											}
HXDLIN( 360)											this->invalidChar(_hx_char);
            										}
            									}
            								}
            							}
HXDLIN( 360)							if ((k >= 127)) {
HXLINE( 360)								::String x2 = ::String::fromCharCode(k);
HXDLIN( 360)								if (::hx::IsNotNull( b->charBuf )) {
HXLINE( 360)									b->flush();
            								}
HXDLIN( 360)								if (::hx::IsNull( b->b )) {
HXLINE( 360)									b->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x2));
            								}
            								else {
HXLINE( 360)									::Array< ::String > b3 = b->b;
HXDLIN( 360)									b3->push(::Std_obj::string(x2));
            								}
            							}
            							else {
HXLINE( 360)								if (::hx::IsNull( b->charBuf )) {
HXLINE( 360)									b->charBuf = ::Array_obj< char >::__new();
            								}
HXDLIN( 360)								b->charBuf->push(k);
            							}
            						}
            						break;
            						default:{
HXLINE( 360)							this->invalidChar(c);
            						}
            					}
            				}
            			}
            			else {
HXLINE( 361)				if ((c == 92)) {
HXLINE( 362)					esc = true;
            				}
            				else {
HXLINE( 363)					if ((c == until)) {
HXLINE( 364)						goto _hx_goto_28;
            					}
            					else {
HXLINE( 365)						bool _hx_tmp;
HXDLIN( 365)						if (interpolate) {
HXLINE( 365)							_hx_tmp = (c == 36);
            						}
            						else {
HXLINE( 365)							_hx_tmp = false;
            						}
HXDLIN( 365)						if (_hx_tmp) {
HXLINE( 366)							int next = this->input.cca(this->readPos++);
HXLINE( 367)							bool startsIdent;
HXDLIN( 367)							if ((this->idents->__get(next) == true)) {
HXLINE( 367)								bool startsIdent1;
HXDLIN( 367)								if ((next >= 48)) {
HXLINE( 367)									startsIdent1 = (next <= 57);
            								}
            								else {
HXLINE( 367)									startsIdent1 = false;
            								}
HXDLIN( 367)								startsIdent = !(startsIdent1);
            							}
            							else {
HXLINE( 367)								startsIdent = false;
            							}
HXLINE( 368)							bool _hx_tmp1;
HXDLIN( 368)							if (!(startsIdent)) {
HXLINE( 368)								_hx_tmp1 = (next == 123);
            							}
            							else {
HXLINE( 368)								_hx_tmp1 = true;
            							}
HXDLIN( 368)							if (_hx_tmp1) {
HXLINE( 369)								this->readPos--;
HXLINE( 370)								return ::hxscript::syntax::Token_obj::TConst(::hxscript::syntax::Const_obj::CString(b->toString(),true));
            							}
            							else {
HXLINE( 371)								if ((next == 36)) {
HXLINE( 372)									if ((c >= 127)) {
HXLINE( 372)										::String x3 = ::String::fromCharCode(c);
HXDLIN( 372)										if (::hx::IsNotNull( b->charBuf )) {
HXLINE( 372)											b->flush();
            										}
HXDLIN( 372)										if (::hx::IsNull( b->b )) {
HXLINE( 372)											b->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x3));
            										}
            										else {
HXLINE( 372)											::Array< ::String > b4 = b->b;
HXDLIN( 372)											b4->push(::Std_obj::string(x3));
            										}
            									}
            									else {
HXLINE( 372)										if (::hx::IsNull( b->charBuf )) {
HXLINE( 372)											b->charBuf = ::Array_obj< char >::__new();
            										}
HXDLIN( 372)										b->charBuf->push(c);
            									}
            								}
            								else {
HXLINE( 374)									if ((c >= 127)) {
HXLINE( 374)										::String x4 = ::String::fromCharCode(c);
HXDLIN( 374)										if (::hx::IsNotNull( b->charBuf )) {
HXLINE( 374)											b->flush();
            										}
HXDLIN( 374)										if (::hx::IsNull( b->b )) {
HXLINE( 374)											b->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x4));
            										}
            										else {
HXLINE( 374)											::Array< ::String > b5 = b->b;
HXDLIN( 374)											b5->push(::Std_obj::string(x4));
            										}
            									}
            									else {
HXLINE( 374)										if (::hx::IsNull( b->charBuf )) {
HXLINE( 374)											b->charBuf = ::Array_obj< char >::__new();
            										}
HXDLIN( 374)										b->charBuf->push(c);
            									}
HXLINE( 375)									this->readPos--;
            								}
            							}
            						}
            						else {
HXLINE( 378)							if ((c == 10)) {
HXLINE( 379)								this->columnOffset = p1;
HXLINE( 380)								this->line++;
            							}
HXLINE( 382)							if ((c >= 127)) {
HXLINE( 382)								::String x5 = ::String::fromCharCode(c);
HXDLIN( 382)								if (::hx::IsNotNull( b->charBuf )) {
HXLINE( 382)									b->flush();
            								}
HXDLIN( 382)								if (::hx::IsNull( b->b )) {
HXLINE( 382)									b->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x5));
            								}
            								else {
HXLINE( 382)									::Array< ::String > b6 = b->b;
HXDLIN( 382)									b6->push(::Std_obj::string(x5));
            								}
            							}
            							else {
HXLINE( 382)								if (::hx::IsNull( b->charBuf )) {
HXLINE( 382)									b->charBuf = ::Array_obj< char >::__new();
            								}
HXDLIN( 382)								b->charBuf->push(c);
            							}
            						}
            					}
            				}
            			}
            		}
            		_hx_goto_28:;
HXLINE( 385)		return ::hxscript::syntax::Token_obj::TConst(::hxscript::syntax::Const_obj::CString(b->toString(),null()));
            	}


HX_DEFINE_DYNAMIC_FUNC2(Lexer_obj,parseString,return )

 ::hxscript::syntax::Token Lexer_obj::parseRegex(){
            	HX_GC_STACKFRAME(&_hx_pos_ee73489f491a6acb_433_parseRegex)
HXLINE( 435)		int old = this->line;
HXLINE( 436)		int p1 = ((this->readPos + this->offset) - 1);
HXLINE( 437)		bool esc = false;
HXLINE( 439)		 ::StringBuf p =  ::StringBuf_obj::__alloc( HX_CTX );
HXLINE( 440)		 ::StringBuf m =  ::StringBuf_obj::__alloc( HX_CTX );
HXLINE( 442)		while(true){
HXLINE( 443)			int c = this->input.cca(this->readPos++);
HXLINE( 445)			bool _hx_tmp;
HXDLIN( 445)			if ((c != 0)) {
HXLINE( 445)				_hx_tmp = (c == 10);
            			}
            			else {
HXLINE( 445)				_hx_tmp = true;
            			}
HXDLIN( 445)			if (_hx_tmp) {
HXLINE( 446)				this->line = old;
HXLINE( 447)				if (!(this->resumeErrors)) {
HXLINE( 447)					HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,::hxscript::error::ErrorKind_obj::EUnterminatedRegex_dyn(),p1,p1,this->origin,this->line));
            				}
HXLINE( 448)				goto _hx_goto_31;
            			}
HXLINE( 451)			if (esc) {
HXLINE( 452)				esc = false;
HXLINE( 453)				switch((int)(c)){
            					case (int)34: case (int)39: case (int)92: case (int)110: case (int)114: case (int)116: {
HXLINE( 453)						int p11 = ((this->readPos + this->offset) - 1);
HXDLIN( 453)						switch((int)(c)){
            							case (int)47: {
HXLINE( 453)								if (this->allowJSON) {
HXLINE( 453)									if ((c >= 127)) {
HXLINE( 453)										::String x = ::String::fromCharCode(c);
HXDLIN( 453)										if (::hx::IsNotNull( p->charBuf )) {
HXLINE( 453)											p->flush();
            										}
HXDLIN( 453)										if (::hx::IsNull( p->b )) {
HXLINE( 453)											p->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x));
            										}
            										else {
HXLINE( 453)											::Array< ::String > p2 = p->b;
HXDLIN( 453)											p2->push(::Std_obj::string(x));
            										}
            									}
            									else {
HXLINE( 453)										if (::hx::IsNull( p->charBuf )) {
HXLINE( 453)											p->charBuf = ::Array_obj< char >::__new();
            										}
HXDLIN( 453)										p->charBuf->push(c);
            									}
            								}
            								else {
HXLINE( 453)									this->invalidChar(c);
            								}
            							}
            							break;
            							case (int)34: case (int)39: case (int)92: {
HXLINE( 453)								if ((c >= 127)) {
HXLINE( 453)									::String x1 = ::String::fromCharCode(c);
HXDLIN( 453)									if (::hx::IsNotNull( p->charBuf )) {
HXLINE( 453)										p->flush();
            									}
HXDLIN( 453)									if (::hx::IsNull( p->b )) {
HXLINE( 453)										p->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x1));
            									}
            									else {
HXLINE( 453)										::Array< ::String > p3 = p->b;
HXDLIN( 453)										p3->push(::Std_obj::string(x1));
            									}
            								}
            								else {
HXLINE( 453)									if (::hx::IsNull( p->charBuf )) {
HXLINE( 453)										p->charBuf = ::Array_obj< char >::__new();
            									}
HXDLIN( 453)									p->charBuf->push(c);
            								}
            							}
            							break;
            							case (int)110: {
HXLINE( 453)								if (::hx::IsNull( p->charBuf )) {
HXLINE( 453)									p->charBuf = ::Array_obj< char >::__new();
            								}
HXDLIN( 453)								p->charBuf->push(10);
            							}
            							break;
            							case (int)114: {
HXLINE( 453)								if (::hx::IsNull( p->charBuf )) {
HXLINE( 453)									p->charBuf = ::Array_obj< char >::__new();
            								}
HXDLIN( 453)								p->charBuf->push(13);
            							}
            							break;
            							case (int)116: {
HXLINE( 453)								if (::hx::IsNull( p->charBuf )) {
HXLINE( 453)									p->charBuf = ::Array_obj< char >::__new();
            								}
HXDLIN( 453)								p->charBuf->push(9);
            							}
            							break;
            							case (int)117: {
HXLINE( 453)								if (!(this->allowJSON)) {
HXLINE( 453)									this->invalidChar(c);
            								}
HXDLIN( 453)								int k = 0;
HXDLIN( 453)								{
HXLINE( 453)									int _g = 0;
HXDLIN( 453)									while((_g < 4)){
HXLINE( 453)										_g = (_g + 1);
HXDLIN( 453)										k = (k << 4);
HXDLIN( 453)										int _hx_char = this->input.cca(this->readPos++);
HXDLIN( 453)										switch((int)(_hx_char)){
            											case (int)48: case (int)49: case (int)50: case (int)51: case (int)52: case (int)53: case (int)54: case (int)55: case (int)56: case (int)57: {
HXLINE( 453)												k = (k + (_hx_char - 48));
            											}
            											break;
            											case (int)65: case (int)66: case (int)67: case (int)68: case (int)69: case (int)70: {
HXLINE( 453)												k = (k + (_hx_char - 55));
            											}
            											break;
            											case (int)97: case (int)98: case (int)99: case (int)100: case (int)101: case (int)102: {
HXLINE( 453)												k = (k + (_hx_char - 87));
            											}
            											break;
            											default:{
HXLINE( 453)												if ((_hx_char == 0)) {
HXLINE( 453)													this->line = old;
HXDLIN( 453)													if (!(this->resumeErrors)) {
HXLINE( 453)														HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,::hxscript::error::ErrorKind_obj::EUnterminatedString_dyn(),p11,p11,this->origin,this->line));
            													}
            												}
HXDLIN( 453)												this->invalidChar(_hx_char);
            											}
            										}
            									}
            								}
HXDLIN( 453)								if ((k >= 127)) {
HXLINE( 453)									::String x2 = ::String::fromCharCode(k);
HXDLIN( 453)									if (::hx::IsNotNull( p->charBuf )) {
HXLINE( 453)										p->flush();
            									}
HXDLIN( 453)									if (::hx::IsNull( p->b )) {
HXLINE( 453)										p->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x2));
            									}
            									else {
HXLINE( 453)										::Array< ::String > p4 = p->b;
HXDLIN( 453)										p4->push(::Std_obj::string(x2));
            									}
            								}
            								else {
HXLINE( 453)									if (::hx::IsNull( p->charBuf )) {
HXLINE( 453)										p->charBuf = ::Array_obj< char >::__new();
            									}
HXDLIN( 453)									p->charBuf->push(k);
            								}
            							}
            							break;
            							default:{
HXLINE( 453)								this->invalidChar(c);
            							}
            						}
            					}
            					break;
            					case (int)47: {
HXLINE( 453)						if ((c >= 127)) {
HXLINE( 453)							::String x3 = ::String::fromCharCode(c);
HXDLIN( 453)							if (::hx::IsNotNull( p->charBuf )) {
HXLINE( 453)								p->flush();
            							}
HXDLIN( 453)							if (::hx::IsNull( p->b )) {
HXLINE( 453)								p->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x3));
            							}
            							else {
HXLINE( 453)								::Array< ::String > p5 = p->b;
HXDLIN( 453)								p5->push(::Std_obj::string(x3));
            							}
            						}
            						else {
HXLINE( 453)							if (::hx::IsNull( p->charBuf )) {
HXLINE( 453)								p->charBuf = ::Array_obj< char >::__new();
            							}
HXDLIN( 453)							p->charBuf->push(c);
            						}
            					}
            					break;
            					case (int)85: {
HXLINE( 453)						{
HXLINE( 453)							if (::hx::IsNull( p->charBuf )) {
HXLINE( 453)								p->charBuf = ::Array_obj< char >::__new();
            							}
HXDLIN( 453)							p->charBuf->push(92);
            						}
HXDLIN( 453)						if ((c >= 127)) {
HXLINE( 453)							::String x4 = ::String::fromCharCode(c);
HXDLIN( 453)							if (::hx::IsNotNull( p->charBuf )) {
HXLINE( 453)								p->flush();
            							}
HXDLIN( 453)							if (::hx::IsNull( p->b )) {
HXLINE( 453)								p->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x4));
            							}
            							else {
HXLINE( 453)								::Array< ::String > p6 = p->b;
HXDLIN( 453)								p6->push(::Std_obj::string(x4));
            							}
            						}
            						else {
HXLINE( 453)							if (::hx::IsNull( p->charBuf )) {
HXLINE( 453)								p->charBuf = ::Array_obj< char >::__new();
            							}
HXDLIN( 453)							p->charBuf->push(c);
            						}
HXDLIN( 453)						{
HXLINE( 453)							{
HXLINE( 453)								int digit = this->input.cca(this->readPos++);
HXDLIN( 453)								bool _hx_tmp1;
HXDLIN( 453)								bool _hx_tmp2;
HXDLIN( 453)								bool _hx_tmp3;
HXDLIN( 453)								if ((digit >= 48)) {
HXLINE( 453)									_hx_tmp3 = (digit <= 57);
            								}
            								else {
HXLINE( 453)									_hx_tmp3 = false;
            								}
HXDLIN( 453)								if (!(_hx_tmp3)) {
HXLINE( 453)									if ((digit >= 65)) {
HXLINE( 453)										_hx_tmp2 = (digit <= 70);
            									}
            									else {
HXLINE( 453)										_hx_tmp2 = false;
            									}
            								}
            								else {
HXLINE( 453)									_hx_tmp2 = true;
            								}
HXDLIN( 453)								if (!(_hx_tmp2)) {
HXLINE( 453)									if ((digit >= 97)) {
HXLINE( 453)										_hx_tmp1 = (digit <= 102);
            									}
            									else {
HXLINE( 453)										_hx_tmp1 = false;
            									}
            								}
            								else {
HXLINE( 453)									_hx_tmp1 = true;
            								}
HXDLIN( 453)								if (!(_hx_tmp1)) {
HXLINE( 453)									this->invalidChar(digit);
            								}
HXDLIN( 453)								if ((digit >= 127)) {
HXLINE( 453)									::String x5 = ::String::fromCharCode(digit);
HXDLIN( 453)									if (::hx::IsNotNull( p->charBuf )) {
HXLINE( 453)										p->flush();
            									}
HXDLIN( 453)									if (::hx::IsNull( p->b )) {
HXLINE( 453)										p->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x5));
            									}
            									else {
HXLINE( 453)										::Array< ::String > p7 = p->b;
HXDLIN( 453)										p7->push(::Std_obj::string(x5));
            									}
            								}
            								else {
HXLINE( 453)									if (::hx::IsNull( p->charBuf )) {
HXLINE( 453)										p->charBuf = ::Array_obj< char >::__new();
            									}
HXDLIN( 453)									p->charBuf->push(digit);
            								}
            							}
HXDLIN( 453)							{
HXLINE( 453)								int digit1 = this->input.cca(this->readPos++);
HXDLIN( 453)								bool _hx_tmp4;
HXDLIN( 453)								bool _hx_tmp5;
HXDLIN( 453)								bool _hx_tmp6;
HXDLIN( 453)								if ((digit1 >= 48)) {
HXLINE( 453)									_hx_tmp6 = (digit1 <= 57);
            								}
            								else {
HXLINE( 453)									_hx_tmp6 = false;
            								}
HXDLIN( 453)								if (!(_hx_tmp6)) {
HXLINE( 453)									if ((digit1 >= 65)) {
HXLINE( 453)										_hx_tmp5 = (digit1 <= 70);
            									}
            									else {
HXLINE( 453)										_hx_tmp5 = false;
            									}
            								}
            								else {
HXLINE( 453)									_hx_tmp5 = true;
            								}
HXDLIN( 453)								if (!(_hx_tmp5)) {
HXLINE( 453)									if ((digit1 >= 97)) {
HXLINE( 453)										_hx_tmp4 = (digit1 <= 102);
            									}
            									else {
HXLINE( 453)										_hx_tmp4 = false;
            									}
            								}
            								else {
HXLINE( 453)									_hx_tmp4 = true;
            								}
HXDLIN( 453)								if (!(_hx_tmp4)) {
HXLINE( 453)									this->invalidChar(digit1);
            								}
HXDLIN( 453)								if ((digit1 >= 127)) {
HXLINE( 453)									::String x6 = ::String::fromCharCode(digit1);
HXDLIN( 453)									if (::hx::IsNotNull( p->charBuf )) {
HXLINE( 453)										p->flush();
            									}
HXDLIN( 453)									if (::hx::IsNull( p->b )) {
HXLINE( 453)										p->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x6));
            									}
            									else {
HXLINE( 453)										::Array< ::String > p8 = p->b;
HXDLIN( 453)										p8->push(::Std_obj::string(x6));
            									}
            								}
            								else {
HXLINE( 453)									if (::hx::IsNull( p->charBuf )) {
HXLINE( 453)										p->charBuf = ::Array_obj< char >::__new();
            									}
HXDLIN( 453)									p->charBuf->push(digit1);
            								}
            							}
HXDLIN( 453)							{
HXLINE( 453)								int digit2 = this->input.cca(this->readPos++);
HXDLIN( 453)								bool _hx_tmp7;
HXDLIN( 453)								bool _hx_tmp8;
HXDLIN( 453)								bool _hx_tmp9;
HXDLIN( 453)								if ((digit2 >= 48)) {
HXLINE( 453)									_hx_tmp9 = (digit2 <= 57);
            								}
            								else {
HXLINE( 453)									_hx_tmp9 = false;
            								}
HXDLIN( 453)								if (!(_hx_tmp9)) {
HXLINE( 453)									if ((digit2 >= 65)) {
HXLINE( 453)										_hx_tmp8 = (digit2 <= 70);
            									}
            									else {
HXLINE( 453)										_hx_tmp8 = false;
            									}
            								}
            								else {
HXLINE( 453)									_hx_tmp8 = true;
            								}
HXDLIN( 453)								if (!(_hx_tmp8)) {
HXLINE( 453)									if ((digit2 >= 97)) {
HXLINE( 453)										_hx_tmp7 = (digit2 <= 102);
            									}
            									else {
HXLINE( 453)										_hx_tmp7 = false;
            									}
            								}
            								else {
HXLINE( 453)									_hx_tmp7 = true;
            								}
HXDLIN( 453)								if (!(_hx_tmp7)) {
HXLINE( 453)									this->invalidChar(digit2);
            								}
HXDLIN( 453)								if ((digit2 >= 127)) {
HXLINE( 453)									::String x7 = ::String::fromCharCode(digit2);
HXDLIN( 453)									if (::hx::IsNotNull( p->charBuf )) {
HXLINE( 453)										p->flush();
            									}
HXDLIN( 453)									if (::hx::IsNull( p->b )) {
HXLINE( 453)										p->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x7));
            									}
            									else {
HXLINE( 453)										::Array< ::String > p9 = p->b;
HXDLIN( 453)										p9->push(::Std_obj::string(x7));
            									}
            								}
            								else {
HXLINE( 453)									if (::hx::IsNull( p->charBuf )) {
HXLINE( 453)										p->charBuf = ::Array_obj< char >::__new();
            									}
HXDLIN( 453)									p->charBuf->push(digit2);
            								}
            							}
HXDLIN( 453)							{
HXLINE( 453)								int digit3 = this->input.cca(this->readPos++);
HXDLIN( 453)								bool _hx_tmp10;
HXDLIN( 453)								bool _hx_tmp11;
HXDLIN( 453)								bool _hx_tmp12;
HXDLIN( 453)								if ((digit3 >= 48)) {
HXLINE( 453)									_hx_tmp12 = (digit3 <= 57);
            								}
            								else {
HXLINE( 453)									_hx_tmp12 = false;
            								}
HXDLIN( 453)								if (!(_hx_tmp12)) {
HXLINE( 453)									if ((digit3 >= 65)) {
HXLINE( 453)										_hx_tmp11 = (digit3 <= 70);
            									}
            									else {
HXLINE( 453)										_hx_tmp11 = false;
            									}
            								}
            								else {
HXLINE( 453)									_hx_tmp11 = true;
            								}
HXDLIN( 453)								if (!(_hx_tmp11)) {
HXLINE( 453)									if ((digit3 >= 97)) {
HXLINE( 453)										_hx_tmp10 = (digit3 <= 102);
            									}
            									else {
HXLINE( 453)										_hx_tmp10 = false;
            									}
            								}
            								else {
HXLINE( 453)									_hx_tmp10 = true;
            								}
HXDLIN( 453)								if (!(_hx_tmp10)) {
HXLINE( 453)									this->invalidChar(digit3);
            								}
HXDLIN( 453)								if ((digit3 >= 127)) {
HXLINE( 453)									::String x8 = ::String::fromCharCode(digit3);
HXDLIN( 453)									if (::hx::IsNotNull( p->charBuf )) {
HXLINE( 453)										p->flush();
            									}
HXDLIN( 453)									if (::hx::IsNull( p->b )) {
HXLINE( 453)										p->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x8));
            									}
            									else {
HXLINE( 453)										::Array< ::String > p10 = p->b;
HXDLIN( 453)										p10->push(::Std_obj::string(x8));
            									}
            								}
            								else {
HXLINE( 453)									if (::hx::IsNull( p->charBuf )) {
HXLINE( 453)										p->charBuf = ::Array_obj< char >::__new();
            									}
HXDLIN( 453)									p->charBuf->push(digit3);
            								}
            							}
            						}
            					}
            					break;
            					case (int)117: {
HXLINE( 453)						if (this->allowJSON) {
HXLINE( 453)							int p12 = ((this->readPos + this->offset) - 1);
HXDLIN( 453)							switch((int)(c)){
            								case (int)47: {
HXLINE( 453)									if (this->allowJSON) {
HXLINE( 453)										if ((c >= 127)) {
HXLINE( 453)											::String x9 = ::String::fromCharCode(c);
HXDLIN( 453)											if (::hx::IsNotNull( p->charBuf )) {
HXLINE( 453)												p->flush();
            											}
HXDLIN( 453)											if (::hx::IsNull( p->b )) {
HXLINE( 453)												p->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x9));
            											}
            											else {
HXLINE( 453)												::Array< ::String > p13 = p->b;
HXDLIN( 453)												p13->push(::Std_obj::string(x9));
            											}
            										}
            										else {
HXLINE( 453)											if (::hx::IsNull( p->charBuf )) {
HXLINE( 453)												p->charBuf = ::Array_obj< char >::__new();
            											}
HXDLIN( 453)											p->charBuf->push(c);
            										}
            									}
            									else {
HXLINE( 453)										this->invalidChar(c);
            									}
            								}
            								break;
            								case (int)34: case (int)39: case (int)92: {
HXLINE( 453)									if ((c >= 127)) {
HXLINE( 453)										::String x10 = ::String::fromCharCode(c);
HXDLIN( 453)										if (::hx::IsNotNull( p->charBuf )) {
HXLINE( 453)											p->flush();
            										}
HXDLIN( 453)										if (::hx::IsNull( p->b )) {
HXLINE( 453)											p->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x10));
            										}
            										else {
HXLINE( 453)											::Array< ::String > p14 = p->b;
HXDLIN( 453)											p14->push(::Std_obj::string(x10));
            										}
            									}
            									else {
HXLINE( 453)										if (::hx::IsNull( p->charBuf )) {
HXLINE( 453)											p->charBuf = ::Array_obj< char >::__new();
            										}
HXDLIN( 453)										p->charBuf->push(c);
            									}
            								}
            								break;
            								case (int)110: {
HXLINE( 453)									if (::hx::IsNull( p->charBuf )) {
HXLINE( 453)										p->charBuf = ::Array_obj< char >::__new();
            									}
HXDLIN( 453)									p->charBuf->push(10);
            								}
            								break;
            								case (int)114: {
HXLINE( 453)									if (::hx::IsNull( p->charBuf )) {
HXLINE( 453)										p->charBuf = ::Array_obj< char >::__new();
            									}
HXDLIN( 453)									p->charBuf->push(13);
            								}
            								break;
            								case (int)116: {
HXLINE( 453)									if (::hx::IsNull( p->charBuf )) {
HXLINE( 453)										p->charBuf = ::Array_obj< char >::__new();
            									}
HXDLIN( 453)									p->charBuf->push(9);
            								}
            								break;
            								case (int)117: {
HXLINE( 453)									if (!(this->allowJSON)) {
HXLINE( 453)										this->invalidChar(c);
            									}
HXDLIN( 453)									int k1 = 0;
HXDLIN( 453)									{
HXLINE( 453)										int _g1 = 0;
HXDLIN( 453)										while((_g1 < 4)){
HXLINE( 453)											_g1 = (_g1 + 1);
HXDLIN( 453)											k1 = (k1 << 4);
HXDLIN( 453)											int char1 = this->input.cca(this->readPos++);
HXDLIN( 453)											switch((int)(char1)){
            												case (int)48: case (int)49: case (int)50: case (int)51: case (int)52: case (int)53: case (int)54: case (int)55: case (int)56: case (int)57: {
HXLINE( 453)													k1 = (k1 + (char1 - 48));
            												}
            												break;
            												case (int)65: case (int)66: case (int)67: case (int)68: case (int)69: case (int)70: {
HXLINE( 453)													k1 = (k1 + (char1 - 55));
            												}
            												break;
            												case (int)97: case (int)98: case (int)99: case (int)100: case (int)101: case (int)102: {
HXLINE( 453)													k1 = (k1 + (char1 - 87));
            												}
            												break;
            												default:{
HXLINE( 453)													if ((char1 == 0)) {
HXLINE( 453)														this->line = old;
HXDLIN( 453)														if (!(this->resumeErrors)) {
HXLINE( 453)															HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,::hxscript::error::ErrorKind_obj::EUnterminatedString_dyn(),p12,p12,this->origin,this->line));
            														}
            													}
HXDLIN( 453)													this->invalidChar(char1);
            												}
            											}
            										}
            									}
HXDLIN( 453)									if ((k1 >= 127)) {
HXLINE( 453)										::String x11 = ::String::fromCharCode(k1);
HXDLIN( 453)										if (::hx::IsNotNull( p->charBuf )) {
HXLINE( 453)											p->flush();
            										}
HXDLIN( 453)										if (::hx::IsNull( p->b )) {
HXLINE( 453)											p->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x11));
            										}
            										else {
HXLINE( 453)											::Array< ::String > p15 = p->b;
HXDLIN( 453)											p15->push(::Std_obj::string(x11));
            										}
            									}
            									else {
HXLINE( 453)										if (::hx::IsNull( p->charBuf )) {
HXLINE( 453)											p->charBuf = ::Array_obj< char >::__new();
            										}
HXDLIN( 453)										p->charBuf->push(k1);
            									}
            								}
            								break;
            								default:{
HXLINE( 453)									this->invalidChar(c);
            								}
            							}
            						}
            						else {
HXLINE( 453)							{
HXLINE( 453)								if (::hx::IsNull( p->charBuf )) {
HXLINE( 453)									p->charBuf = ::Array_obj< char >::__new();
            								}
HXDLIN( 453)								p->charBuf->push(92);
            							}
HXDLIN( 453)							if ((c >= 127)) {
HXLINE( 453)								::String x12 = ::String::fromCharCode(c);
HXDLIN( 453)								if (::hx::IsNotNull( p->charBuf )) {
HXLINE( 453)									p->flush();
            								}
HXDLIN( 453)								if (::hx::IsNull( p->b )) {
HXLINE( 453)									p->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x12));
            								}
            								else {
HXLINE( 453)									::Array< ::String > p16 = p->b;
HXDLIN( 453)									p16->push(::Std_obj::string(x12));
            								}
            							}
            							else {
HXLINE( 453)								if (::hx::IsNull( p->charBuf )) {
HXLINE( 453)									p->charBuf = ::Array_obj< char >::__new();
            								}
HXDLIN( 453)								p->charBuf->push(c);
            							}
HXDLIN( 453)							{
HXLINE( 453)								{
HXLINE( 453)									int digit4 = this->input.cca(this->readPos++);
HXDLIN( 453)									bool _hx_tmp13;
HXDLIN( 453)									bool _hx_tmp14;
HXDLIN( 453)									bool _hx_tmp15;
HXDLIN( 453)									if ((digit4 >= 48)) {
HXLINE( 453)										_hx_tmp15 = (digit4 <= 57);
            									}
            									else {
HXLINE( 453)										_hx_tmp15 = false;
            									}
HXDLIN( 453)									if (!(_hx_tmp15)) {
HXLINE( 453)										if ((digit4 >= 65)) {
HXLINE( 453)											_hx_tmp14 = (digit4 <= 70);
            										}
            										else {
HXLINE( 453)											_hx_tmp14 = false;
            										}
            									}
            									else {
HXLINE( 453)										_hx_tmp14 = true;
            									}
HXDLIN( 453)									if (!(_hx_tmp14)) {
HXLINE( 453)										if ((digit4 >= 97)) {
HXLINE( 453)											_hx_tmp13 = (digit4 <= 102);
            										}
            										else {
HXLINE( 453)											_hx_tmp13 = false;
            										}
            									}
            									else {
HXLINE( 453)										_hx_tmp13 = true;
            									}
HXDLIN( 453)									if (!(_hx_tmp13)) {
HXLINE( 453)										this->invalidChar(digit4);
            									}
HXDLIN( 453)									if ((digit4 >= 127)) {
HXLINE( 453)										::String x13 = ::String::fromCharCode(digit4);
HXDLIN( 453)										if (::hx::IsNotNull( p->charBuf )) {
HXLINE( 453)											p->flush();
            										}
HXDLIN( 453)										if (::hx::IsNull( p->b )) {
HXLINE( 453)											p->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x13));
            										}
            										else {
HXLINE( 453)											::Array< ::String > p17 = p->b;
HXDLIN( 453)											p17->push(::Std_obj::string(x13));
            										}
            									}
            									else {
HXLINE( 453)										if (::hx::IsNull( p->charBuf )) {
HXLINE( 453)											p->charBuf = ::Array_obj< char >::__new();
            										}
HXDLIN( 453)										p->charBuf->push(digit4);
            									}
            								}
HXDLIN( 453)								{
HXLINE( 453)									int digit5 = this->input.cca(this->readPos++);
HXDLIN( 453)									bool _hx_tmp16;
HXDLIN( 453)									bool _hx_tmp17;
HXDLIN( 453)									bool _hx_tmp18;
HXDLIN( 453)									if ((digit5 >= 48)) {
HXLINE( 453)										_hx_tmp18 = (digit5 <= 57);
            									}
            									else {
HXLINE( 453)										_hx_tmp18 = false;
            									}
HXDLIN( 453)									if (!(_hx_tmp18)) {
HXLINE( 453)										if ((digit5 >= 65)) {
HXLINE( 453)											_hx_tmp17 = (digit5 <= 70);
            										}
            										else {
HXLINE( 453)											_hx_tmp17 = false;
            										}
            									}
            									else {
HXLINE( 453)										_hx_tmp17 = true;
            									}
HXDLIN( 453)									if (!(_hx_tmp17)) {
HXLINE( 453)										if ((digit5 >= 97)) {
HXLINE( 453)											_hx_tmp16 = (digit5 <= 102);
            										}
            										else {
HXLINE( 453)											_hx_tmp16 = false;
            										}
            									}
            									else {
HXLINE( 453)										_hx_tmp16 = true;
            									}
HXDLIN( 453)									if (!(_hx_tmp16)) {
HXLINE( 453)										this->invalidChar(digit5);
            									}
HXDLIN( 453)									if ((digit5 >= 127)) {
HXLINE( 453)										::String x14 = ::String::fromCharCode(digit5);
HXDLIN( 453)										if (::hx::IsNotNull( p->charBuf )) {
HXLINE( 453)											p->flush();
            										}
HXDLIN( 453)										if (::hx::IsNull( p->b )) {
HXLINE( 453)											p->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x14));
            										}
            										else {
HXLINE( 453)											::Array< ::String > p18 = p->b;
HXDLIN( 453)											p18->push(::Std_obj::string(x14));
            										}
            									}
            									else {
HXLINE( 453)										if (::hx::IsNull( p->charBuf )) {
HXLINE( 453)											p->charBuf = ::Array_obj< char >::__new();
            										}
HXDLIN( 453)										p->charBuf->push(digit5);
            									}
            								}
HXDLIN( 453)								{
HXLINE( 453)									int digit6 = this->input.cca(this->readPos++);
HXDLIN( 453)									bool _hx_tmp19;
HXDLIN( 453)									bool _hx_tmp20;
HXDLIN( 453)									bool _hx_tmp21;
HXDLIN( 453)									if ((digit6 >= 48)) {
HXLINE( 453)										_hx_tmp21 = (digit6 <= 57);
            									}
            									else {
HXLINE( 453)										_hx_tmp21 = false;
            									}
HXDLIN( 453)									if (!(_hx_tmp21)) {
HXLINE( 453)										if ((digit6 >= 65)) {
HXLINE( 453)											_hx_tmp20 = (digit6 <= 70);
            										}
            										else {
HXLINE( 453)											_hx_tmp20 = false;
            										}
            									}
            									else {
HXLINE( 453)										_hx_tmp20 = true;
            									}
HXDLIN( 453)									if (!(_hx_tmp20)) {
HXLINE( 453)										if ((digit6 >= 97)) {
HXLINE( 453)											_hx_tmp19 = (digit6 <= 102);
            										}
            										else {
HXLINE( 453)											_hx_tmp19 = false;
            										}
            									}
            									else {
HXLINE( 453)										_hx_tmp19 = true;
            									}
HXDLIN( 453)									if (!(_hx_tmp19)) {
HXLINE( 453)										this->invalidChar(digit6);
            									}
HXDLIN( 453)									if ((digit6 >= 127)) {
HXLINE( 453)										::String x15 = ::String::fromCharCode(digit6);
HXDLIN( 453)										if (::hx::IsNotNull( p->charBuf )) {
HXLINE( 453)											p->flush();
            										}
HXDLIN( 453)										if (::hx::IsNull( p->b )) {
HXLINE( 453)											p->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x15));
            										}
            										else {
HXLINE( 453)											::Array< ::String > p19 = p->b;
HXDLIN( 453)											p19->push(::Std_obj::string(x15));
            										}
            									}
            									else {
HXLINE( 453)										if (::hx::IsNull( p->charBuf )) {
HXLINE( 453)											p->charBuf = ::Array_obj< char >::__new();
            										}
HXDLIN( 453)										p->charBuf->push(digit6);
            									}
            								}
HXDLIN( 453)								{
HXLINE( 453)									int digit7 = this->input.cca(this->readPos++);
HXDLIN( 453)									bool _hx_tmp22;
HXDLIN( 453)									bool _hx_tmp23;
HXDLIN( 453)									bool _hx_tmp24;
HXDLIN( 453)									if ((digit7 >= 48)) {
HXLINE( 453)										_hx_tmp24 = (digit7 <= 57);
            									}
            									else {
HXLINE( 453)										_hx_tmp24 = false;
            									}
HXDLIN( 453)									if (!(_hx_tmp24)) {
HXLINE( 453)										if ((digit7 >= 65)) {
HXLINE( 453)											_hx_tmp23 = (digit7 <= 70);
            										}
            										else {
HXLINE( 453)											_hx_tmp23 = false;
            										}
            									}
            									else {
HXLINE( 453)										_hx_tmp23 = true;
            									}
HXDLIN( 453)									if (!(_hx_tmp23)) {
HXLINE( 453)										if ((digit7 >= 97)) {
HXLINE( 453)											_hx_tmp22 = (digit7 <= 102);
            										}
            										else {
HXLINE( 453)											_hx_tmp22 = false;
            										}
            									}
            									else {
HXLINE( 453)										_hx_tmp22 = true;
            									}
HXDLIN( 453)									if (!(_hx_tmp22)) {
HXLINE( 453)										this->invalidChar(digit7);
            									}
HXDLIN( 453)									if ((digit7 >= 127)) {
HXLINE( 453)										::String x16 = ::String::fromCharCode(digit7);
HXDLIN( 453)										if (::hx::IsNotNull( p->charBuf )) {
HXLINE( 453)											p->flush();
            										}
HXDLIN( 453)										if (::hx::IsNull( p->b )) {
HXLINE( 453)											p->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x16));
            										}
            										else {
HXLINE( 453)											::Array< ::String > p20 = p->b;
HXDLIN( 453)											p20->push(::Std_obj::string(x16));
            										}
            									}
            									else {
HXLINE( 453)										if (::hx::IsNull( p->charBuf )) {
HXLINE( 453)											p->charBuf = ::Array_obj< char >::__new();
            										}
HXDLIN( 453)										p->charBuf->push(digit7);
            									}
            								}
            							}
            						}
            					}
            					break;
            					case (int)36: case (int)40: case (int)41: case (int)42: case (int)43: case (int)45: case (int)46: case (int)48: case (int)49: case (int)50: case (int)51: case (int)52: case (int)53: case (int)54: case (int)55: case (int)56: case (int)57: case (int)63: case (int)66: case (int)68: case (int)83: case (int)87: case (int)91: case (int)93: case (int)94: case (int)98: case (int)100: case (int)115: case (int)119: case (int)120: case (int)123: case (int)124: case (int)125: {
HXLINE( 453)						{
HXLINE( 453)							if (::hx::IsNull( p->charBuf )) {
HXLINE( 453)								p->charBuf = ::Array_obj< char >::__new();
            							}
HXDLIN( 453)							p->charBuf->push(92);
            						}
HXDLIN( 453)						if ((c >= 127)) {
HXLINE( 453)							::String x17 = ::String::fromCharCode(c);
HXDLIN( 453)							if (::hx::IsNotNull( p->charBuf )) {
HXLINE( 453)								p->flush();
            							}
HXDLIN( 453)							if (::hx::IsNull( p->b )) {
HXLINE( 453)								p->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x17));
            							}
            							else {
HXLINE( 453)								::Array< ::String > p21 = p->b;
HXDLIN( 453)								p21->push(::Std_obj::string(x17));
            							}
            						}
            						else {
HXLINE( 453)							if (::hx::IsNull( p->charBuf )) {
HXLINE( 453)								p->charBuf = ::Array_obj< char >::__new();
            							}
HXDLIN( 453)							p->charBuf->push(c);
            						}
            					}
            					break;
            					default:{
HXLINE( 453)						this->invalidChar(c);
            					}
            				}
            			}
            			else {
HXLINE( 454)				if ((c == 92)) {
HXLINE( 455)					esc = true;
            				}
            				else {
HXLINE( 456)					if ((c == 47)) {
HXLINE( 457)						while(true){
HXLINE( 458)							int c1 = this->input.cca(this->readPos++);
HXLINE( 459)							bool _hx_tmp25;
HXDLIN( 459)							if ((c1 >= 97)) {
HXLINE( 459)								_hx_tmp25 = (c1 > 122);
            							}
            							else {
HXLINE( 459)								_hx_tmp25 = true;
            							}
HXDLIN( 459)							if (_hx_tmp25) {
HXLINE( 460)								goto _hx_goto_34;
            							}
HXLINE( 462)							switch((int)(c1)){
            								case (int)103: case (int)105: case (int)109: case (int)115: case (int)117: {
HXLINE( 464)									if ((c1 >= 127)) {
HXLINE( 464)										::String x18 = ::String::fromCharCode(c1);
HXDLIN( 464)										if (::hx::IsNotNull( m->charBuf )) {
HXLINE( 464)											m->flush();
            										}
HXDLIN( 464)										if (::hx::IsNull( m->b )) {
HXLINE( 464)											m->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x18));
            										}
            										else {
HXLINE( 464)											::Array< ::String > m1 = m->b;
HXDLIN( 464)											m1->push(::Std_obj::string(x18));
            										}
            									}
            									else {
HXLINE( 464)										if (::hx::IsNull( m->charBuf )) {
HXLINE( 464)											m->charBuf = ::Array_obj< char >::__new();
            										}
HXDLIN( 464)										m->charBuf->push(c1);
            									}
            								}
            								break;
            								default:{
HXLINE( 466)									if (!(this->resumeErrors)) {
HXLINE( 466)										HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,::hxscript::error::ErrorKind_obj::ECustom(HX_("Invalid regular expression option",b0,a1,3b,03)),p1,p1,this->origin,this->line));
            									}
            								}
            							}
            						}
            						_hx_goto_34:;
HXLINE( 469)						goto _hx_goto_31;
            					}
            					else {
HXLINE( 471)						if ((c >= 127)) {
HXLINE( 471)							::String x19 = ::String::fromCharCode(c);
HXDLIN( 471)							if (::hx::IsNotNull( p->charBuf )) {
HXLINE( 471)								p->flush();
            							}
HXDLIN( 471)							if (::hx::IsNull( p->b )) {
HXLINE( 471)								p->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x19));
            							}
            							else {
HXLINE( 471)								::Array< ::String > p22 = p->b;
HXDLIN( 471)								p22->push(::Std_obj::string(x19));
            							}
            						}
            						else {
HXLINE( 471)							if (::hx::IsNull( p->charBuf )) {
HXLINE( 471)								p->charBuf = ::Array_obj< char >::__new();
            							}
HXDLIN( 471)							p->charBuf->push(c);
            						}
            					}
            				}
            			}
            		}
            		_hx_goto_31:;
HXLINE( 475)		this->readPos--;
HXLINE( 476)		::String _hx_tmp26 = p->toString();
HXDLIN( 476)		return ::hxscript::syntax::Token_obj::TConst(::hxscript::syntax::Const_obj::CReg(_hx_tmp26,m->toString()));
            	}


HX_DEFINE_DYNAMIC_FUNC0(Lexer_obj,parseRegex,return )

 ::hxscript::syntax::Token Lexer_obj::token(::hx::Null< bool >  __o_interpolateStrings){
            		bool interpolateStrings = __o_interpolateStrings.Default(true);
            	HX_STACKFRAME(&_hx_pos_ee73489f491a6acb_486_token)
HXLINE( 487)		 ::hxscript::syntax::TokenEntry t = this->tokens->pop().StaticCast<  ::hxscript::syntax::TokenEntry >();
HXLINE( 488)		if (::hx::IsNotNull( t )) {
HXLINE( 489)			this->tokenMin = t->min;
HXLINE( 490)			this->tokenMax = t->max;
HXLINE( 491)			return t->t;
            		}
HXLINE( 493)		this->oldTokenMin = this->tokenMin;
HXLINE( 494)		this->oldTokenMax = this->tokenMax;
HXLINE( 495)		int _hx_tmp;
HXDLIN( 495)		if ((this->_hx_char < 0)) {
HXLINE( 495)			_hx_tmp = (this->readPos + this->offset);
            		}
            		else {
HXLINE( 495)			_hx_tmp = ((this->readPos + this->offset) - 1);
            		}
HXDLIN( 495)		this->tokenMin = _hx_tmp;
HXLINE( 496)		 ::hxscript::syntax::Token t1 = this->_token(interpolateStrings);
HXLINE( 497)		int _hx_tmp1;
HXDLIN( 497)		if ((this->_hx_char < 0)) {
HXLINE( 497)			_hx_tmp1 = ((this->readPos + this->offset) - 1);
            		}
            		else {
HXLINE( 497)			_hx_tmp1 = ((this->readPos + this->offset) - 2);
            		}
HXDLIN( 497)		this->tokenMax = _hx_tmp1;
HXLINE( 498)		return t1;
            	}


HX_DEFINE_DYNAMIC_FUNC1(Lexer_obj,token,return )

 ::hxscript::syntax::Token Lexer_obj::_token(::hx::Null< bool >  __o_interpolateStrings){
            		bool interpolateStrings = __o_interpolateStrings.Default(true);
            	HX_GC_STACKFRAME(&_hx_pos_ee73489f491a6acb_507__token)
HXLINE( 508)		int _hx_char;
HXLINE( 509)		int colOffset = this->columnOffset;
HXLINE( 510)		if ((this->_hx_char < 0)) {
HXLINE( 511)			_hx_char = this->input.cca(this->readPos++);
            		}
            		else {
HXLINE( 513)			_hx_char = this->_hx_char;
HXLINE( 514)			this->_hx_char = -1;
            		}
HXLINE( 516)		while(true){
HXLINE( 517)			if ((_hx_char == 0)) {
HXLINE( 518)				this->_hx_char = _hx_char;
HXLINE( 519)				return ::hxscript::syntax::Token_obj::TEof_dyn();
            			}
HXLINE( 521)			switch((int)(_hx_char)){
            				case (int)0: {
HXLINE( 523)					return ::hxscript::syntax::Token_obj::TEof_dyn();
            				}
            				break;
            				case (int)10: {
HXLINE( 527)					this->columnOffset = (this->readPos + this->offset);
HXLINE( 528)					this->line++;
HXLINE( 529)					this->tokenMin++;
            				}
            				break;
            				case (int)9: case (int)13: case (int)32: {
HXLINE( 525)					this->tokenMin++;
            				}
            				break;
            				case (int)34: case (int)39: {
HXLINE( 662)					bool _hx_tmp;
HXDLIN( 662)					if (interpolateStrings) {
HXLINE( 662)						_hx_tmp = (_hx_char == 39);
            					}
            					else {
HXLINE( 662)						_hx_tmp = false;
            					}
HXDLIN( 662)					return this->parseString(_hx_char,_hx_tmp);
            				}
            				break;
            				case (int)35: {
HXLINE( 706)					_hx_char = this->input.cca(this->readPos++);
HXLINE( 707)					if ((this->idents->__get(_hx_char) == true)) {
HXLINE( 708)						int start = (this->readPos - 1);
HXLINE( 709)						while(true){
HXLINE( 710)							_hx_char = this->input.cca(this->readPos++);
HXLINE( 711)							if ((_hx_char == 0)) {
HXLINE( 712)								_hx_char = 0;
            							}
HXLINE( 713)							if ((this->idents->__get(_hx_char) != true)) {
HXLINE( 714)								this->_hx_char = _hx_char;
HXLINE( 715)								this->columnOffset = colOffset;
HXLINE( 716)								return this->preprocess(this->input.substr(start,((this->readPos - 1) - start)));
            							}
            						}
            					}
HXLINE( 720)					this->invalidChar(_hx_char);
            				}
            				break;
            				case (int)40: {
HXLINE( 613)					return ::hxscript::syntax::Token_obj::TPOpen_dyn();
            				}
            				break;
            				case (int)41: {
HXLINE( 615)					return ::hxscript::syntax::Token_obj::TPClose_dyn();
            				}
            				break;
            				case (int)44: {
HXLINE( 617)					return ::hxscript::syntax::Token_obj::TComma_dyn();
            				}
            				break;
            				case (int)46: {
HXLINE( 619)					_hx_char = this->input.cca(this->readPos++);
HXLINE( 620)					switch((int)(_hx_char)){
            						case (int)46: {
HXLINE( 637)							_hx_char = this->input.cca(this->readPos++);
HXLINE( 638)							if ((_hx_char != 46)) {
HXLINE( 639)								this->invalidChar(_hx_char);
            							}
HXLINE( 640)							return ::hxscript::syntax::Token_obj::TOp(HX_("...",ee,0f,23,00));
            						}
            						break;
            						case (int)48: case (int)49: case (int)50: case (int)51: case (int)52: case (int)53: case (int)54: case (int)55: case (int)56: case (int)57: {
HXLINE( 622)							int n = (_hx_char - 48);
HXLINE( 623)							int exp = 1;
HXLINE( 624)							while(true){
HXLINE( 625)								_hx_char = this->input.cca(this->readPos++);
HXLINE( 626)								exp = (exp * 10);
HXLINE( 627)								switch((int)(_hx_char)){
            									case (int)48: case (int)49: case (int)50: case (int)51: case (int)52: case (int)53: case (int)54: case (int)55: case (int)56: case (int)57: {
HXLINE( 629)										n = ((n * 10) + (_hx_char - 48));
            									}
            									break;
            									default:{
HXLINE( 631)										this->_hx_char = _hx_char;
HXLINE( 632)										this->columnOffset = colOffset;
HXLINE( 633)										return ::hxscript::syntax::Token_obj::TConst(::hxscript::syntax::Const_obj::CFloat((( (Float)(n) ) / ( (Float)(exp) ))));
            									}
            								}
            							}
            						}
            						break;
            						default:{
HXLINE( 642)							this->_hx_char = _hx_char;
HXLINE( 643)							this->columnOffset = colOffset;
HXLINE( 644)							return ::hxscript::syntax::Token_obj::TDot_dyn();
            						}
            					}
            				}
            				break;
            				case (int)48: case (int)49: case (int)50: case (int)51: case (int)52: case (int)53: case (int)54: case (int)55: case (int)56: case (int)57: {
HXLINE( 531)					Float n1 = (( (Float)((_hx_char - 48)) ) * ((Float)1.0));
HXLINE( 532)					Float exp1 = ((Float)0.);
HXLINE( 533)					while(true){
HXLINE( 534)						_hx_char = this->input.cca(this->readPos++);
HXLINE( 535)						exp1 = (exp1 * ( (Float)(10) ));
HXLINE( 536)						switch((int)(_hx_char)){
            							case (int)46: {
HXLINE( 560)								if ((exp1 > 0)) {
HXLINE( 561)									bool _hx_tmp1;
HXDLIN( 561)									if ((exp1 == 10)) {
HXLINE( 561)										_hx_tmp1 = (this->input.cca(this->readPos++) == 46);
            									}
            									else {
HXLINE( 561)										_hx_tmp1 = false;
            									}
HXDLIN( 561)									if (_hx_tmp1) {
HXLINE( 562)										{
HXLINE( 562)											this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,::hxscript::syntax::Token_obj::TOp(HX_("...",ee,0f,23,00)),this->tokenMin,this->tokenMax));
HXDLIN( 562)											this->tokenMin = this->oldTokenMin;
HXDLIN( 562)											this->tokenMax = this->oldTokenMax;
            										}
HXLINE( 563)										int i = ::Std_obj::_hx_int(n1);
HXLINE( 564)										 ::hxscript::syntax::Const _hx_tmp2;
HXDLIN( 564)										if ((i == n1)) {
HXLINE( 564)											_hx_tmp2 = ::hxscript::syntax::Const_obj::CInt(i);
            										}
            										else {
HXLINE( 564)											_hx_tmp2 = ::hxscript::syntax::Const_obj::CFloat(n1);
            										}
HXDLIN( 564)										return ::hxscript::syntax::Token_obj::TConst(_hx_tmp2);
            									}
HXLINE( 566)									this->invalidChar(_hx_char);
            								}
HXLINE( 568)								exp1 = ((Float)1.);
            							}
            							break;
            							case (int)48: case (int)49: case (int)50: case (int)51: case (int)52: case (int)53: case (int)54: case (int)55: case (int)56: case (int)57: {
HXLINE( 538)								n1 = ((n1 * ( (Float)(10) )) + (_hx_char - 48));
            							}
            							break;
            							case (int)69: case (int)101: {
HXLINE( 541)								 ::hxscript::syntax::Token tk = this->token(null());
HXLINE( 542)								 ::Dynamic pow = null();
HXLINE( 543)								switch((int)(tk->_hx_getIndex())){
            									case (int)1: {
HXLINE( 544)										 ::hxscript::syntax::Const _g = tk->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Const >();
HXDLIN( 544)										if ((_g->_hx_getIndex() == 0)) {
HXLINE( 544)											pow = _g->_hx_getInt(0);
            										}
            										else {
HXLINE( 552)											this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk,this->tokenMin,this->tokenMax));
HXDLIN( 552)											this->tokenMin = this->oldTokenMin;
HXDLIN( 552)											this->tokenMax = this->oldTokenMax;
            										}
            									}
            									break;
            									case (int)3: {
HXLINE( 545)										if ((tk->_hx_getString(0) == HX_("-",2d,00,00,00))) {
HXLINE( 546)											tk = this->token(null());
HXLINE( 547)											if ((tk->_hx_getIndex() == 1)) {
HXLINE( 548)												 ::hxscript::syntax::Const _g1 = tk->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Const >();
HXDLIN( 548)												if ((_g1->_hx_getIndex() == 0)) {
HXLINE( 548)													pow = -(_g1->_hx_getInt(0));
            												}
            												else {
HXLINE( 549)													this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk,this->tokenMin,this->tokenMax));
HXDLIN( 549)													this->tokenMin = this->oldTokenMin;
HXDLIN( 549)													this->tokenMax = this->oldTokenMax;
            												}
            											}
            											else {
HXLINE( 549)												this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk,this->tokenMin,this->tokenMax));
HXDLIN( 549)												this->tokenMin = this->oldTokenMin;
HXDLIN( 549)												this->tokenMax = this->oldTokenMax;
            											}
            										}
            										else {
HXLINE( 552)											this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk,this->tokenMin,this->tokenMax));
HXDLIN( 552)											this->tokenMin = this->oldTokenMin;
HXDLIN( 552)											this->tokenMax = this->oldTokenMax;
            										}
            									}
            									break;
            									default:{
HXLINE( 552)										this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk,this->tokenMin,this->tokenMax));
HXDLIN( 552)										this->tokenMin = this->oldTokenMin;
HXDLIN( 552)										this->tokenMax = this->oldTokenMax;
            									}
            								}
HXLINE( 554)								if (::hx::IsNull( pow )) {
HXLINE( 555)									this->invalidChar(_hx_char);
            								}
HXLINE( 556)								Float mantissa;
HXDLIN( 556)								if ((exp1 > 0)) {
HXLINE( 556)									mantissa = ((n1 * ( (Float)(10) )) / exp1);
            								}
            								else {
HXLINE( 556)									mantissa = n1;
            								}
HXLINE( 557)								Float _hx_tmp3;
HXDLIN( 557)								if (::hx::IsLess( pow,0 )) {
HXLINE( 557)									_hx_tmp3 = (mantissa / ::Math_obj::pow(( (Float)(10) ),( (Float)(-(pow)) )));
            								}
            								else {
HXLINE( 557)									_hx_tmp3 = (mantissa * ::Math_obj::pow(( (Float)(10) ),( (Float)(pow) )));
            								}
HXDLIN( 557)								return ::hxscript::syntax::Token_obj::TConst(::hxscript::syntax::Const_obj::CFloat(_hx_tmp3));
            							}
            							break;
            							case (int)95: {
            							}
            							break;
            							case (int)98: {
HXLINE( 589)								bool _hx_tmp4;
HXDLIN( 589)								if (!((n1 > 0))) {
HXLINE( 589)									_hx_tmp4 = (exp1 > 0);
            								}
            								else {
HXLINE( 589)									_hx_tmp4 = true;
            								}
HXDLIN( 589)								if (_hx_tmp4) {
HXLINE( 590)									this->invalidChar(_hx_char);
            								}
HXLINE( 591)								int n2 = 0;
HXLINE( 592)								while(true){
HXLINE( 593)									_hx_char = this->input.cca(this->readPos++);
HXLINE( 594)									switch((int)(_hx_char)){
            										case (int)48: case (int)49: {
HXLINE( 596)											n2 = ((n2 << 1) + (_hx_char - 48));
            										}
            										break;
            										case (int)95: {
            										}
            										break;
            										default:{
HXLINE( 599)											this->_hx_char = _hx_char;
HXLINE( 600)											return ::hxscript::syntax::Token_obj::TConst(::hxscript::syntax::Const_obj::CInt(n2));
            										}
            									}
            								}
            							}
            							break;
            							case (int)120: {
HXLINE( 570)								bool _hx_tmp5;
HXDLIN( 570)								if (!((n1 > 0))) {
HXLINE( 570)									_hx_tmp5 = (exp1 > 0);
            								}
            								else {
HXLINE( 570)									_hx_tmp5 = true;
            								}
HXDLIN( 570)								if (_hx_tmp5) {
HXLINE( 571)									this->invalidChar(_hx_char);
            								}
HXLINE( 572)								int n3 = 0;
HXLINE( 573)								while(true){
HXLINE( 574)									_hx_char = this->input.cca(this->readPos++);
HXLINE( 575)									switch((int)(_hx_char)){
            										case (int)48: case (int)49: case (int)50: case (int)51: case (int)52: case (int)53: case (int)54: case (int)55: case (int)56: case (int)57: {
HXLINE( 577)											n3 = (((n3 << 4) + _hx_char) - 48);
            										}
            										break;
            										case (int)65: case (int)66: case (int)67: case (int)68: case (int)69: case (int)70: {
HXLINE( 579)											n3 = ((n3 << 4) + (_hx_char - 55));
            										}
            										break;
            										case (int)95: {
            										}
            										break;
            										case (int)97: case (int)98: case (int)99: case (int)100: case (int)101: case (int)102: {
HXLINE( 581)											n3 = ((n3 << 4) + (_hx_char - 87));
            										}
            										break;
            										default:{
HXLINE( 584)											this->_hx_char = _hx_char;
HXLINE( 585)											return ::hxscript::syntax::Token_obj::TConst(::hxscript::syntax::Const_obj::CInt(n3));
            										}
            									}
            								}
            							}
            							break;
            							default:{
HXLINE( 604)								this->_hx_char = _hx_char;
HXLINE( 605)								this->columnOffset = colOffset;
HXLINE( 606)								int i1 = ::Std_obj::_hx_int(n1);
HXLINE( 607)								 ::hxscript::syntax::Const _hx_tmp6;
HXDLIN( 607)								if ((exp1 > 0)) {
HXLINE( 607)									_hx_tmp6 = ::hxscript::syntax::Const_obj::CFloat(((n1 * ( (Float)(10) )) / exp1));
            								}
            								else {
HXLINE( 607)									if ((i1 == n1)) {
HXLINE( 607)										_hx_tmp6 = ::hxscript::syntax::Const_obj::CInt(i1);
            									}
            									else {
HXLINE( 607)										_hx_tmp6 = ::hxscript::syntax::Const_obj::CFloat(n1);
            									}
            								}
HXDLIN( 607)								return ::hxscript::syntax::Token_obj::TConst(_hx_tmp6);
            							}
            						}
            					}
            				}
            				break;
            				case (int)58: {
HXLINE( 679)					return ::hxscript::syntax::Token_obj::TDoubleDot_dyn();
            				}
            				break;
            				case (int)59: {
HXLINE( 611)					return ::hxscript::syntax::Token_obj::TSemicolon_dyn();
            				}
            				break;
            				case (int)61: {
HXLINE( 681)					_hx_char = this->input.cca(this->readPos++);
HXLINE( 682)					if ((_hx_char == 61)) {
HXLINE( 683)						return ::hxscript::syntax::Token_obj::TOp(HX_("==",60,35,00,00));
            					}
            					else {
HXLINE( 684)						if ((_hx_char == 62)) {
HXLINE( 685)							return ::hxscript::syntax::Token_obj::TOp(HX_("=>",61,35,00,00));
            						}
            					}
HXLINE( 686)					this->_hx_char = _hx_char;
HXLINE( 687)					this->columnOffset = colOffset;
HXLINE( 688)					return ::hxscript::syntax::Token_obj::TOp(HX_("=",3d,00,00,00));
            				}
            				break;
            				case (int)63: {
HXLINE( 664)					_hx_char = this->input.cca(this->readPos++);
HXLINE( 665)					if ((_hx_char == 46)) {
HXLINE( 666)						return ::hxscript::syntax::Token_obj::TQuestionDot_dyn();
            					}
            					else {
HXLINE( 667)						if ((_hx_char == 63)) {
HXLINE( 668)							_hx_char = this->input.cca(this->readPos++);
HXLINE( 669)							if ((_hx_char == 61)) {
HXLINE( 670)								return ::hxscript::syntax::Token_obj::TOp(HX_("??=",1d,05,30,00));
            							}
            							else {
HXLINE( 672)								return ::hxscript::syntax::Token_obj::TOp(HX_("??",20,37,00,00));
            							}
            						}
            					}
HXLINE( 675)					this->_hx_char = _hx_char;
HXLINE( 676)					this->columnOffset = colOffset;
HXLINE( 677)					return ::hxscript::syntax::Token_obj::TQuestion_dyn();
            				}
            				break;
            				case (int)64: {
HXLINE( 690)					_hx_char = this->input.cca(this->readPos++);
HXLINE( 691)					bool _hx_tmp7;
HXDLIN( 691)					if ((this->idents->__get(_hx_char) != true)) {
HXLINE( 691)						_hx_tmp7 = (_hx_char == 58);
            					}
            					else {
HXLINE( 691)						_hx_tmp7 = true;
            					}
HXDLIN( 691)					if (_hx_tmp7) {
HXLINE( 692)						int start1 = (this->readPos - 1);
HXLINE( 693)						while(true){
HXLINE( 694)							_hx_char = this->input.cca(this->readPos++);
HXLINE( 695)							if ((_hx_char == 0)) {
HXLINE( 696)								_hx_char = 0;
            							}
HXLINE( 697)							if ((this->idents->__get(_hx_char) != true)) {
HXLINE( 698)								this->_hx_char = _hx_char;
HXLINE( 699)								this->columnOffset = colOffset;
HXLINE( 700)								return ::hxscript::syntax::Token_obj::TMeta(this->input.substr(start1,((this->readPos - 1) - start1)));
            							}
            						}
            					}
HXLINE( 704)					this->invalidChar(_hx_char);
            				}
            				break;
            				case (int)91: {
HXLINE( 658)					return ::hxscript::syntax::Token_obj::TBkOpen_dyn();
            				}
            				break;
            				case (int)93: {
HXLINE( 660)					return ::hxscript::syntax::Token_obj::TBkClose_dyn();
            				}
            				break;
            				case (int)123: {
HXLINE( 654)					return ::hxscript::syntax::Token_obj::TBrOpen_dyn();
            				}
            				break;
            				case (int)125: {
HXLINE( 656)					return ::hxscript::syntax::Token_obj::TBrClose_dyn();
            				}
            				break;
            				case (int)126: {
HXLINE( 647)					_hx_char = this->input.cca(this->readPos++);
HXLINE( 648)					if ((_hx_char == 47)) {
HXLINE( 649)						return this->parseRegex();
            					}
HXLINE( 650)					this->_hx_char = _hx_char;
HXLINE( 651)					this->columnOffset = colOffset;
HXLINE( 652)					return ::hxscript::syntax::Token_obj::TOp(HX_("~",7e,00,00,00));
            				}
            				break;
            				default:{
HXLINE( 722)					if ((this->ops->__get(_hx_char) == true)) {
HXLINE( 723)						::String op = ::String::fromCharCode(_hx_char);
HXLINE( 724)						while(true){
HXLINE( 725)							_hx_char = this->input.cca(this->readPos++);
HXLINE( 726)							if ((_hx_char == 0)) {
HXLINE( 727)								_hx_char = 0;
            							}
HXLINE( 728)							if ((this->ops->__get(_hx_char) != true)) {
HXLINE( 729)								this->_hx_char = _hx_char;
HXLINE( 730)								return ::hxscript::syntax::Token_obj::TOp(op);
            							}
HXLINE( 732)							::String pop = op;
HXLINE( 733)							op = (op + ::String::fromCharCode(_hx_char));
HXLINE( 734)							bool _hx_tmp8;
HXDLIN( 734)							if (!(this->opPriority->exists(op))) {
HXLINE( 734)								_hx_tmp8 = this->opPriority->exists(pop);
            							}
            							else {
HXLINE( 734)								_hx_tmp8 = false;
            							}
HXDLIN( 734)							if (_hx_tmp8) {
HXLINE( 735)								bool _hx_tmp9;
HXDLIN( 735)								if ((op != HX_("//",20,29,00,00))) {
HXLINE( 735)									_hx_tmp9 = (op == HX_("/*",1b,29,00,00));
            								}
            								else {
HXLINE( 735)									_hx_tmp9 = true;
            								}
HXDLIN( 735)								if (_hx_tmp9) {
HXLINE( 736)									return this->tokenComment(op,_hx_char);
            								}
HXLINE( 737)								this->_hx_char = _hx_char;
HXLINE( 738)								this->columnOffset = colOffset;
HXLINE( 739)								return ::hxscript::syntax::Token_obj::TOp(pop);
            							}
            						}
            					}
HXLINE( 743)					if ((this->idents->__get(_hx_char) == true)) {
HXLINE( 744)						int start2 = (this->readPos - 1);
HXLINE( 745)						while(true){
HXLINE( 746)							_hx_char = this->input.cca(this->readPos++);
HXLINE( 747)							if ((_hx_char == 0)) {
HXLINE( 748)								_hx_char = 0;
            							}
HXLINE( 749)							if ((this->idents->__get(_hx_char) != true)) {
HXLINE( 750)								this->_hx_char = _hx_char;
HXLINE( 751)								return ::hxscript::syntax::Token_obj::TId(this->input.substr(start2,((this->readPos - 1) - start2)));
            							}
            						}
            					}
HXLINE( 755)					this->invalidChar(_hx_char);
            				}
            			}
HXLINE( 757)			_hx_char = this->input.cca(this->readPos++);
            		}
HXLINE( 516)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(Lexer_obj,_token,return )

 ::Dynamic Lexer_obj::preprocValue(::String id){
            	HX_STACKFRAME(&_hx_pos_ee73489f491a6acb_769_preprocValue)
HXDLIN( 769)		 ::Dynamic tmp = this->preprocessorValues->get(id);
HXDLIN( 769)		if (::hx::IsNotNull( tmp )) {
HXDLIN( 769)			return tmp;
            		}
            		else {
HXDLIN( 769)			return ::hxscript::Config_obj::preprocessorValues->get(id);
            		}
HXDLIN( 769)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(Lexer_obj,preprocValue,return )

 ::hxscript::syntax::Expr Lexer_obj::parsePreproCond(){
            	HX_GC_STACKFRAME(&_hx_pos_ee73489f491a6acb_783_parsePreproCond)
HXLINE( 784)		 ::hxscript::syntax::Token tk = this->token(null());
HXLINE( 785)		switch((int)(tk->_hx_getIndex())){
            			case (int)2: {
HXLINE( 791)				int pmin = this->tokenMin;
HXDLIN( 791)				int pmax = this->tokenMax;
HXDLIN( 791)				if ((pmin < 0)) {
HXLINE( 791)					pmin = this->tokenMin;
            				}
HXDLIN( 791)				if ((pmax < 0)) {
HXLINE( 791)					pmax = this->tokenMax;
            				}
HXDLIN( 791)				int column;
HXDLIN( 791)				if ((pmin < this->columnOffset)) {
HXLINE( 791)					column = pmax;
            				}
            				else {
HXLINE( 791)					column = pmin;
            				}
HXDLIN( 791)				return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,::hxscript::syntax::ExprDef_obj::EIdent(tk->_hx_getString(0)), ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin,pmax,((column - this->columnOffset) + 1)));
            			}
            			break;
            			case (int)3: {
HXLINE( 792)				if ((tk->_hx_getString(0) == HX_("!",21,00,00,00))) {
HXLINE( 793)					 ::hxscript::syntax::ExprDef e = ::hxscript::syntax::ExprDef_obj::EUnop(HX_("!",21,00,00,00),true,this->parsePreproCond());
HXDLIN( 793)					int pmin1 = this->tokenMin;
HXDLIN( 793)					int pmax1 = this->tokenMax;
HXDLIN( 793)					if ((pmin1 < 0)) {
HXLINE( 793)						pmin1 = this->tokenMin;
            					}
HXDLIN( 793)					if ((pmax1 < 0)) {
HXLINE( 793)						pmax1 = this->tokenMax;
            					}
HXDLIN( 793)					int column1;
HXDLIN( 793)					if ((pmin1 < this->columnOffset)) {
HXLINE( 793)						column1 = pmax1;
            					}
            					else {
HXLINE( 793)						column1 = pmin1;
            					}
HXDLIN( 793)					return  ::hxscript::syntax::Expr_obj::__alloc( HX_CTX ,e, ::hxscript::syntax::Position_obj::__alloc( HX_CTX ,this->origin,this->line,pmin1,pmax1,((column1 - this->columnOffset) + 1)));
            				}
            				else {
HXLINE( 795)					return ( ( ::hxscript::syntax::Expr)(this->unexpected(tk)) );
            				}
            			}
            			break;
            			case (int)4: {
HXLINE( 787)				 ::hxscript::syntax::Expr e1 = this->preproExpr();
HXLINE( 788)				{
HXLINE( 788)					 ::hxscript::syntax::Token t = this->token(null());
HXDLIN( 788)					if (::hx::IsPointerNotEq( t,::hxscript::syntax::Token_obj::TPClose_dyn() )) {
HXLINE( 788)						this->unexpected(t);
            					}
            				}
HXLINE( 789)				return e1;
            			}
            			break;
            			default:{
HXLINE( 795)				return ( ( ::hxscript::syntax::Expr)(this->unexpected(tk)) );
            			}
            		}
HXLINE( 785)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(Lexer_obj,parsePreproCond,return )

 ::Dynamic Lexer_obj::evalPreproCond( ::hxscript::syntax::Expr e){
            	HX_GC_STACKFRAME(&_hx_pos_ee73489f491a6acb_806_evalPreproCond)
HXDLIN( 806)		 ::hxscript::syntax::ExprDef _g = e->e;
HXDLIN( 806)		switch((int)(_g->_hx_getIndex())){
            			case (int)1: {
HXLINE( 813)				 ::hxscript::syntax::Const _g1 = _g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Const >();
HXDLIN( 813)				switch((int)(_g1->_hx_getIndex())){
            					case (int)0: {
HXLINE( 810)						return _g1->_hx_getInt(0);
            					}
            					break;
            					case (int)1: {
HXLINE( 812)						return _g1->_hx_getFloat(0);
            					}
            					break;
            					case (int)2: {
HXLINE( 814)						return _g1->_hx_getString(0);
            					}
            					break;
            					default:{
HXLINE( 826)						{
HXLINE( 826)							 ::hxscript::error::ErrorKind err = ::hxscript::error::ErrorKind_obj::EInvalidPreprocessor(::Type_obj::enumConstructor(e->e));
HXDLIN( 826)							if (!(this->resumeErrors)) {
HXLINE( 826)								HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,err,(this->readPos + this->offset),(this->readPos + this->offset),this->origin,this->line));
            							}
            						}
HXLINE( 827)						return null();
            					}
            				}
            			}
            			break;
            			case (int)2: {
HXLINE( 808)				return this->preprocValue(_g->_hx_getString(0));
            			}
            			break;
            			case (int)4: {
HXLINE( 819)				return this->evalPreproCond(_g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >());
            			}
            			break;
            			case (int)7: {
HXLINE( 822)				::String _g2 = _g->_hx_getString(0);
HXLINE( 820)				if (this->preprocessorBinops->exists(_g2)) {
HXLINE( 821)					 ::Dynamic _hx_tmp = this->preprocessorBinops->get(_g2);
HXDLIN( 821)					 ::Dynamic _hx_tmp1 = this->evalPreproCond(_g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >());
HXDLIN( 821)					return _hx_tmp(_hx_tmp1,this->evalPreproCond(_g->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >()));
            				}
            				else {
HXLINE( 823)					if (!(this->resumeErrors)) {
HXLINE( 823)						HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,::hxscript::error::ErrorKind_obj::EInvalidPreprocessor((HX_("Unsupported operation ",c4,ef,6a,7e) + _g2)),(this->readPos + this->offset),(this->readPos + this->offset),this->origin,this->line));
            					}
HXLINE( 824)					return null();
            				}
            			}
            			break;
            			case (int)8: {
HXLINE( 815)				if ((_g->_hx_getString(0) == HX_("!",21,00,00,00))) {
HXLINE( 816)					 ::Dynamic v = this->evalPreproCond(_g->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >());
HXLINE( 817)					if (::Std_obj::isOfType(v,::hx::ClassOf< bool >())) {
HXLINE( 817)						return !(( (bool)(v) ));
            					}
            					else {
HXLINE( 817)						return ::hx::IsNull( v );
            					}
            				}
            				else {
HXLINE( 826)					{
HXLINE( 826)						 ::hxscript::error::ErrorKind err1 = ::hxscript::error::ErrorKind_obj::EInvalidPreprocessor(::Type_obj::enumConstructor(e->e));
HXDLIN( 826)						if (!(this->resumeErrors)) {
HXLINE( 826)							HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,err1,(this->readPos + this->offset),(this->readPos + this->offset),this->origin,this->line));
            						}
            					}
HXLINE( 827)					return null();
            				}
            			}
            			break;
            			default:{
HXLINE( 826)				{
HXLINE( 826)					 ::hxscript::error::ErrorKind err2 = ::hxscript::error::ErrorKind_obj::EInvalidPreprocessor(::Type_obj::enumConstructor(e->e));
HXDLIN( 826)					if (!(this->resumeErrors)) {
HXLINE( 826)						HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,err2,(this->readPos + this->offset),(this->readPos + this->offset),this->origin,this->line));
            					}
            				}
HXLINE( 827)				return null();
            			}
            		}
HXLINE( 806)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(Lexer_obj,evalPreproCond,return )

 ::hxscript::syntax::Token Lexer_obj::preprocess(::String id){
            	HX_GC_STACKFRAME(&_hx_pos_ee73489f491a6acb_839_preprocess)
HXDLIN( 839)		::String _hx_switch_0 = id;
            		if (  (_hx_switch_0==HX_("else",b9,e4,14,43)) ||  (_hx_switch_0==HX_("elseif",d6,a0,a2,dd)) ){
HXLINE( 853)			if ((this->preprocStack->length > 0)) {
HXLINE( 854)				if (( (bool)(this->preprocStack->__get((this->preprocStack->length - 1))->__Field(HX_("r",72,00,00,00),::hx::paccDynamic)) )) {
HXLINE( 855)					this->preprocStack->__get((this->preprocStack->length - 1))->__SetField(HX_("r",72,00,00,00),false,::hx::paccDynamic);
HXLINE( 856)					this->skipTokens();
HXLINE( 857)					return this->token(null());
            				}
            				else {
HXLINE( 858)					if ((id == HX_("else",b9,e4,14,43))) {
HXLINE( 859)						this->preprocStack->pop();
HXLINE( 860)						this->preprocStack->push( ::Dynamic(::hx::Anon_obj::Create(1)
            							->setFixed(0,HX_("r",72,00,00,00),true)));
HXLINE( 861)						return this->token(null());
            					}
            					else {
HXLINE( 863)						this->preprocStack->pop();
HXLINE( 864)						return this->preprocess(HX_("if",dd,5b,00,00));
            					}
            				}
            			}
            			else {
HXLINE( 880)				return ::hxscript::syntax::Token_obj::TPrepro(id);
            			}
HXLINE( 853)			goto _hx_goto_50;
            		}
            		if (  (_hx_switch_0==HX_("end",db,03,4d,00)) ){
HXLINE( 866)			if ((this->preprocStack->length > 0)) {
HXLINE( 867)				this->preprocStack->pop();
HXLINE( 868)				return this->token(null());
            			}
            			else {
HXLINE( 880)				return ::hxscript::syntax::Token_obj::TPrepro(id);
            			}
HXLINE( 866)			goto _hx_goto_50;
            		}
            		if (  (_hx_switch_0==HX_("error",c8,cb,29,73)) ){
HXLINE( 870)			bool _hx_tmp;
HXDLIN( 870)			if ((this->preprocStack->length >= 1)) {
HXLINE( 870)				_hx_tmp = ( (bool)(this->preprocStack->__get((this->preprocStack->length - 1))->__Field(HX_("r",72,00,00,00),::hx::paccDynamic)) );
            			}
            			else {
HXLINE( 870)				_hx_tmp = true;
            			}
HXDLIN( 870)			if (_hx_tmp) {
HXLINE( 871)				::String string;
HXDLIN( 871)				 ::hxscript::syntax::ExprDef _g = this->preproExpr()->e;
HXDLIN( 871)				if ((_g->_hx_getIndex() == 1)) {
HXLINE( 872)					 ::hxscript::syntax::Const _g1 = _g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Const >();
HXDLIN( 872)					if ((_g1->_hx_getIndex() == 2)) {
HXLINE( 871)						string = _g1->_hx_getString(0);
            					}
            					else {
HXLINE( 871)						string = HX_("Not implemented",15,1e,32,34);
            					}
            				}
            				else {
HXLINE( 871)					string = HX_("Not implemented",15,1e,32,34);
            				}
HXLINE( 875)				if (!(this->resumeErrors)) {
HXLINE( 875)					HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,::hxscript::error::ErrorKind_obj::ECustom(string),(this->readPos + this->offset),(this->readPos + this->offset),this->origin,this->line));
            				}
            			}
HXLINE( 878)			return this->token(null());
HXLINE( 869)			goto _hx_goto_50;
            		}
            		if (  (_hx_switch_0==HX_("if",dd,5b,00,00)) ){
HXLINE( 842)			 ::Dynamic v = this->evalPreproCond(this->parsePreproCond());
HXLINE( 844)			bool _hx_tmp1;
HXDLIN( 844)			if (::hx::IsNotNull( v )) {
HXLINE( 844)				if (::Std_obj::isOfType(v,::hx::ClassOf< bool >())) {
HXLINE( 844)					_hx_tmp1 = ::hx::IsNotEq( v,false );
            				}
            				else {
HXLINE( 844)					_hx_tmp1 = true;
            				}
            			}
            			else {
HXLINE( 844)				_hx_tmp1 = false;
            			}
HXDLIN( 844)			if (_hx_tmp1) {
HXLINE( 845)				this->preprocStack->push( ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("r",72,00,00,00),true)));
HXLINE( 846)				return this->token(null());
            			}
HXLINE( 849)			this->preprocStack->push( ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("r",72,00,00,00),false)));
HXLINE( 850)			this->skipTokens();
HXLINE( 852)			return this->token(null());
HXLINE( 840)			goto _hx_goto_50;
            		}
            		/* default */{
HXLINE( 880)			return ::hxscript::syntax::Token_obj::TPrepro(id);
            		}
            		_hx_goto_50:;
HXLINE( 839)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(Lexer_obj,preprocess,return )

void Lexer_obj::skipTokens(){
            	HX_GC_STACKFRAME(&_hx_pos_ee73489f491a6acb_889_skipTokens)
HXLINE( 890)		int spos = (this->preprocStack->length - 1);
HXLINE( 891)		 ::Dynamic obj = this->preprocStack->__get(spos);
HXLINE( 892)		int pos = (this->readPos + this->offset);
HXLINE( 893)		while(true){
HXLINE( 894)			 ::hxscript::syntax::Token tk = this->token(null());
HXLINE( 895)			if (::hx::IsNotEq( this->preprocStack->__get(spos),obj )) {
HXLINE( 896)				{
HXLINE( 896)					this->tokens->push( ::hxscript::syntax::TokenEntry_obj::__alloc( HX_CTX ,tk,this->tokenMin,this->tokenMax));
HXDLIN( 896)					this->tokenMin = this->oldTokenMin;
HXDLIN( 896)					this->tokenMax = this->oldTokenMax;
            				}
HXLINE( 897)				goto _hx_goto_52;
            			}
HXLINE( 899)			if (::hx::IsPointerEq( tk,::hxscript::syntax::Token_obj::TEof_dyn() )) {
HXLINE( 900)				if (!(this->resumeErrors)) {
HXLINE( 900)					HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,::hxscript::error::ErrorKind_obj::EInvalidPreprocessor(HX_("Unclosed",e5,94,4a,ea)),pos,pos,this->origin,this->line));
            				}
            			}
            		}
            		_hx_goto_52:;
            	}


HX_DEFINE_DYNAMIC_FUNC0(Lexer_obj,skipTokens,(void))

 ::hxscript::syntax::Token Lexer_obj::tokenComment(::String op,int _hx_char){
            	HX_GC_STACKFRAME(&_hx_pos_ee73489f491a6acb_911_tokenComment)
HXLINE( 912)		 ::Dynamic c = op.charCodeAt(1);
HXLINE( 914)		if (::hx::IsEq( c,47 )) {
HXLINE( 915)			do {
HXLINE( 915)				bool _hx_tmp;
HXDLIN( 915)				if ((_hx_char != 13)) {
HXLINE( 915)					_hx_tmp = (_hx_char != 10);
            				}
            				else {
HXLINE( 915)					_hx_tmp = false;
            				}
HXDLIN( 915)				if (!(_hx_tmp)) {
HXLINE( 915)					goto _hx_goto_54;
            				}
HXLINE( 916)				_hx_char = this->input.cca(this->readPos++);
            			} while((_hx_char != 0));
            			_hx_goto_54:;
HXLINE( 920)			this->_hx_char = _hx_char;
HXLINE( 921)			return this->token(null());
            		}
HXLINE( 923)		if (::hx::IsEq( c,42 )) {
HXLINE( 924)			int old = this->line;
HXLINE( 925)			if ((op == HX_("/**/",a0,0a,31,1f))) {
HXLINE( 926)				this->_hx_char = _hx_char;
HXLINE( 927)				return this->token(null());
            			}
HXLINE( 929)			do {
HXLINE( 930)				while((_hx_char != 42)){
HXLINE( 931)					if ((_hx_char == 10)) {
HXLINE( 932)						this->columnOffset = (this->readPos + this->offset);
HXLINE( 933)						this->line++;
            					}
HXLINE( 935)					_hx_char = this->input.cca(this->readPos++);
HXLINE( 936)					if ((_hx_char == 0)) {
HXLINE( 937)						this->line = old;
HXLINE( 938)						if (!(this->resumeErrors)) {
HXLINE( 938)							HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,::hxscript::error::ErrorKind_obj::EUnterminatedComment_dyn(),this->tokenMin,this->tokenMin,this->origin,this->line));
            						}
HXLINE( 939)						goto _hx_goto_56;
            					}
            				}
            				_hx_goto_56:;
HXLINE( 942)				_hx_char = this->input.cca(this->readPos++);
HXLINE( 943)				if ((_hx_char == 0)) {
HXLINE( 944)					this->line = old;
HXLINE( 945)					if (!(this->resumeErrors)) {
HXLINE( 945)						HX_STACK_DO_THROW( ::hxscript::error::ParserException_obj::__alloc( HX_CTX ,::hxscript::error::ErrorKind_obj::EUnterminatedComment_dyn(),this->tokenMin,this->tokenMin,this->origin,this->line));
            					}
HXLINE( 946)					goto _hx_goto_55;
            				}
            			} while((_hx_char != 47));
            			_hx_goto_55:;
HXLINE( 951)			return this->token(null());
            		}
HXLINE( 953)		this->_hx_char = _hx_char;
HXLINE( 954)		return ::hxscript::syntax::Token_obj::TOp(op);
            	}


HX_DEFINE_DYNAMIC_FUNC2(Lexer_obj,tokenComment,return )

::String Lexer_obj::constString( ::hxscript::syntax::Const c){
            	HX_STACKFRAME(&_hx_pos_ee73489f491a6acb_964_constString)
HXDLIN( 964)		switch((int)(c->_hx_getIndex())){
            			case (int)0: {
HXLINE( 965)				return ::Std_obj::string(c->_hx_getInt(0));
            			}
            			break;
            			case (int)1: {
HXLINE( 966)				return ::Std_obj::string(c->_hx_getFloat(0));
            			}
            			break;
            			case (int)2: {
HXLINE( 967)				return c->_hx_getString(0);
            			}
            			break;
            			case (int)3: {
HXLINE( 968)				return (((HX_("~/",f1,6d,00,00) + c->_hx_getString(0)) + HX_("/",2f,00,00,00)) + c->_hx_getString(1));
            			}
            			break;
            		}
HXLINE( 964)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(Lexer_obj,constString,return )

::String Lexer_obj::tokenString( ::hxscript::syntax::Token t){
            	HX_STACKFRAME(&_hx_pos_ee73489f491a6acb_979_tokenString)
HXDLIN( 979)		switch((int)(t->_hx_getIndex())){
            			case (int)0: {
HXLINE( 980)				return HX_("<eof>",3e,ee,21,cf);
            			}
            			break;
            			case (int)1: {
HXLINE( 981)				return this->constString(t->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Const >());
            			}
            			break;
            			case (int)2: {
HXLINE( 982)				return t->_hx_getString(0);
            			}
            			break;
            			case (int)3: {
HXLINE( 983)				return t->_hx_getString(0);
            			}
            			break;
            			case (int)4: {
HXLINE( 984)				return HX_("(",28,00,00,00);
            			}
            			break;
            			case (int)5: {
HXLINE( 985)				return HX_(")",29,00,00,00);
            			}
            			break;
            			case (int)6: {
HXLINE( 986)				return HX_("{",7b,00,00,00);
            			}
            			break;
            			case (int)7: {
HXLINE( 987)				return HX_("}",7d,00,00,00);
            			}
            			break;
            			case (int)8: {
HXLINE( 988)				return HX_(".",2e,00,00,00);
            			}
            			break;
            			case (int)9: {
HXLINE( 989)				return HX_("?.",0f,37,00,00);
            			}
            			break;
            			case (int)10: {
HXLINE( 990)				return HX_(",",2c,00,00,00);
            			}
            			break;
            			case (int)11: {
HXLINE( 991)				return HX_(";",3b,00,00,00);
            			}
            			break;
            			case (int)12: {
HXLINE( 992)				return HX_("[",5b,00,00,00);
            			}
            			break;
            			case (int)13: {
HXLINE( 993)				return HX_("]",5d,00,00,00);
            			}
            			break;
            			case (int)14: {
HXLINE( 994)				return HX_("?",3f,00,00,00);
            			}
            			break;
            			case (int)15: {
HXLINE( 995)				return HX_(":",3a,00,00,00);
            			}
            			break;
            			case (int)16: {
HXLINE( 996)				return (HX_("@",40,00,00,00) + t->_hx_getString(0));
            			}
            			break;
            			case (int)17: {
HXLINE( 997)				return (HX_("#",23,00,00,00) + t->_hx_getString(0));
            			}
            			break;
            		}
HXLINE( 979)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(Lexer_obj,tokenString,return )

void Lexer_obj::initLexer(::String origin,int pos){
            	HX_STACKFRAME(&_hx_pos_ee73489f491a6acb_1063_initLexer)
HXLINE(1064)		this->columnOffset = 0;
HXLINE(1065)		this->line = 1;
HXLINE(1066)		this->preprocStack = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(1067)		this->origin = origin;
HXLINE(1068)		this->readPos = 0;
HXLINE(1069)		this->tokenMin = (this->oldTokenMin = pos);
HXLINE(1070)		this->tokenMax = (this->oldTokenMax = pos);
HXLINE(1071)		this->tokens = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(1072)		this->offset = pos;
HXLINE(1073)		this->_hx_char = -1;
HXLINE(1074)		this->ops = ::Array_obj< bool >::__new();
HXLINE(1075)		this->idents = ::Array_obj< bool >::__new();
HXLINE(1076)		{
HXLINE(1076)			int _g = 0;
HXDLIN(1076)			int _g1 = this->opChars.length;
HXDLIN(1076)			while((_g < _g1)){
HXLINE(1076)				_g = (_g + 1);
HXLINE(1077)				this->ops[( (int)(this->opChars.charCodeAt((_g - 1))) )] = true;
            			}
            		}
HXLINE(1078)		{
HXLINE(1078)			int _g2 = 0;
HXDLIN(1078)			int _g3 = this->identChars.length;
HXDLIN(1078)			while((_g2 < _g3)){
HXLINE(1078)				_g2 = (_g2 + 1);
HXLINE(1079)				this->idents[( (int)(this->identChars.charCodeAt((_g2 - 1))) )] = true;
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC2(Lexer_obj,initLexer,(void))

 ::hxscript::syntax::Expr Lexer_obj::preproExpr(){
            	HX_STACKFRAME(&_hx_pos_ee73489f491a6acb_1089_preproExpr)
HXDLIN(1089)		return ( ( ::hxscript::syntax::Expr)(this->unexpected(this->token(null()))) );
            	}


HX_DEFINE_DYNAMIC_FUNC0(Lexer_obj,preproExpr,return )


::hx::ObjectPtr< Lexer_obj > Lexer_obj::__new() {
	::hx::ObjectPtr< Lexer_obj > __this = new Lexer_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< Lexer_obj > Lexer_obj::__alloc(::hx::Ctx *_hx_ctx) {
	Lexer_obj *__this = (Lexer_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Lexer_obj), true, "hxscript.syntax.Lexer"));
	*(void **)__this = Lexer_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

Lexer_obj::Lexer_obj()
{
}

void Lexer_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(Lexer);
	HX_MARK_MEMBER_NAME(opPriority,"opPriority");
	HX_MARK_MEMBER_NAME(opRightAssoc,"opRightAssoc");
	HX_MARK_MEMBER_NAME(allowJSON,"allowJSON");
	HX_MARK_MEMBER_NAME(allowTypes,"allowTypes");
	HX_MARK_MEMBER_NAME(allowMetadata,"allowMetadata");
	HX_MARK_MEMBER_NAME(line,"line");
	HX_MARK_MEMBER_NAME(opChars,"opChars");
	HX_MARK_MEMBER_NAME(identChars,"identChars");
	HX_MARK_MEMBER_NAME(columnOffset,"columnOffset");
	HX_MARK_MEMBER_NAME(preprocessorValues,"preprocessorValues");
	HX_MARK_MEMBER_NAME(resumeErrors,"resumeErrors");
	HX_MARK_MEMBER_NAME(origin,"origin");
	HX_MARK_MEMBER_NAME(input,"input");
	HX_MARK_MEMBER_NAME(readPos,"readPos");
	HX_MARK_MEMBER_NAME(offset,"offset");
	HX_MARK_MEMBER_NAME(_hx_char,"char");
	HX_MARK_MEMBER_NAME(ops,"ops");
	HX_MARK_MEMBER_NAME(idents,"idents");
	HX_MARK_MEMBER_NAME(tokenMin,"tokenMin");
	HX_MARK_MEMBER_NAME(tokenMax,"tokenMax");
	HX_MARK_MEMBER_NAME(oldTokenMin,"oldTokenMin");
	HX_MARK_MEMBER_NAME(oldTokenMax,"oldTokenMax");
	HX_MARK_MEMBER_NAME(tokens,"tokens");
	HX_MARK_MEMBER_NAME(preprocStack,"preprocStack");
	HX_MARK_MEMBER_NAME(preprocessorBinops,"preprocessorBinops");
	HX_MARK_END_CLASS();
}

void Lexer_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(opPriority,"opPriority");
	HX_VISIT_MEMBER_NAME(opRightAssoc,"opRightAssoc");
	HX_VISIT_MEMBER_NAME(allowJSON,"allowJSON");
	HX_VISIT_MEMBER_NAME(allowTypes,"allowTypes");
	HX_VISIT_MEMBER_NAME(allowMetadata,"allowMetadata");
	HX_VISIT_MEMBER_NAME(line,"line");
	HX_VISIT_MEMBER_NAME(opChars,"opChars");
	HX_VISIT_MEMBER_NAME(identChars,"identChars");
	HX_VISIT_MEMBER_NAME(columnOffset,"columnOffset");
	HX_VISIT_MEMBER_NAME(preprocessorValues,"preprocessorValues");
	HX_VISIT_MEMBER_NAME(resumeErrors,"resumeErrors");
	HX_VISIT_MEMBER_NAME(origin,"origin");
	HX_VISIT_MEMBER_NAME(input,"input");
	HX_VISIT_MEMBER_NAME(readPos,"readPos");
	HX_VISIT_MEMBER_NAME(offset,"offset");
	HX_VISIT_MEMBER_NAME(_hx_char,"char");
	HX_VISIT_MEMBER_NAME(ops,"ops");
	HX_VISIT_MEMBER_NAME(idents,"idents");
	HX_VISIT_MEMBER_NAME(tokenMin,"tokenMin");
	HX_VISIT_MEMBER_NAME(tokenMax,"tokenMax");
	HX_VISIT_MEMBER_NAME(oldTokenMin,"oldTokenMin");
	HX_VISIT_MEMBER_NAME(oldTokenMax,"oldTokenMax");
	HX_VISIT_MEMBER_NAME(tokens,"tokens");
	HX_VISIT_MEMBER_NAME(preprocStack,"preprocStack");
	HX_VISIT_MEMBER_NAME(preprocessorBinops,"preprocessorBinops");
}

::hx::Val Lexer_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"ops") ) { return ::hx::Val( ops ); }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"line") ) { return ::hx::Val( line ); }
		if (HX_FIELD_EQ(inName,"char") ) { return ::hx::Val( _hx_char ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"input") ) { return ::hx::Val( input ); }
		if (HX_FIELD_EQ(inName,"maybe") ) { return ::hx::Val( maybe_dyn() ); }
		if (HX_FIELD_EQ(inName,"token") ) { return ::hx::Val( token_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"origin") ) { return ::hx::Val( origin ); }
		if (HX_FIELD_EQ(inName,"offset") ) { return ::hx::Val( offset ); }
		if (HX_FIELD_EQ(inName,"idents") ) { return ::hx::Val( idents ); }
		if (HX_FIELD_EQ(inName,"tokens") ) { return ::hx::Val( tokens ); }
		if (HX_FIELD_EQ(inName,"_token") ) { return ::hx::Val( _token_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"opChars") ) { return ::hx::Val( opChars ); }
		if (HX_FIELD_EQ(inName,"readPos") ) { return ::hx::Val( readPos ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"tokenMin") ) { return ::hx::Val( tokenMin ); }
		if (HX_FIELD_EQ(inName,"tokenMax") ) { return ::hx::Val( tokenMax ); }
		if (HX_FIELD_EQ(inName,"getIdent") ) { return ::hx::Val( getIdent_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"allowJSON") ) { return ::hx::Val( allowJSON ); }
		if (HX_FIELD_EQ(inName,"initLexer") ) { return ::hx::Val( initLexer_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"opPriority") ) { return ::hx::Val( opPriority ); }
		if (HX_FIELD_EQ(inName,"allowTypes") ) { return ::hx::Val( allowTypes ); }
		if (HX_FIELD_EQ(inName,"identChars") ) { return ::hx::Val( identChars ); }
		if (HX_FIELD_EQ(inName,"unexpected") ) { return ::hx::Val( unexpected_dyn() ); }
		if (HX_FIELD_EQ(inName,"parseRegex") ) { return ::hx::Val( parseRegex_dyn() ); }
		if (HX_FIELD_EQ(inName,"preprocess") ) { return ::hx::Val( preprocess_dyn() ); }
		if (HX_FIELD_EQ(inName,"skipTokens") ) { return ::hx::Val( skipTokens_dyn() ); }
		if (HX_FIELD_EQ(inName,"preproExpr") ) { return ::hx::Val( preproExpr_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"oldTokenMin") ) { return ::hx::Val( oldTokenMin ); }
		if (HX_FIELD_EQ(inName,"oldTokenMax") ) { return ::hx::Val( oldTokenMax ); }
		if (HX_FIELD_EQ(inName,"invalidChar") ) { return ::hx::Val( invalidChar_dyn() ); }
		if (HX_FIELD_EQ(inName,"parseString") ) { return ::hx::Val( parseString_dyn() ); }
		if (HX_FIELD_EQ(inName,"constString") ) { return ::hx::Val( constString_dyn() ); }
		if (HX_FIELD_EQ(inName,"tokenString") ) { return ::hx::Val( tokenString_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"opRightAssoc") ) { return ::hx::Val( opRightAssoc ); }
		if (HX_FIELD_EQ(inName,"columnOffset") ) { return ::hx::Val( columnOffset ); }
		if (HX_FIELD_EQ(inName,"resumeErrors") ) { return ::hx::Val( resumeErrors ); }
		if (HX_FIELD_EQ(inName,"preprocValue") ) { return ::hx::Val( preprocValue_dyn() ); }
		if (HX_FIELD_EQ(inName,"preprocStack") ) { return ::hx::Val( preprocStack ); }
		if (HX_FIELD_EQ(inName,"tokenComment") ) { return ::hx::Val( tokenComment_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"allowMetadata") ) { return ::hx::Val( allowMetadata ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"evalPreproCond") ) { return ::hx::Val( evalPreproCond_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"parsePreproCond") ) { return ::hx::Val( parsePreproCond_dyn() ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"preprocessorValues") ) { return ::hx::Val( preprocessorValues ); }
		if (HX_FIELD_EQ(inName,"preprocessorBinops") ) { return ::hx::Val( preprocessorBinops ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val Lexer_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"ops") ) { ops=inValue.Cast< ::Array< bool > >(); return inValue; }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"line") ) { line=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"char") ) { _hx_char=inValue.Cast< int >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"input") ) { input=inValue.Cast< ::String >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"origin") ) { origin=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"offset") ) { offset=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"idents") ) { idents=inValue.Cast< ::Array< bool > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"tokens") ) { tokens=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"opChars") ) { opChars=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"readPos") ) { readPos=inValue.Cast< int >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"tokenMin") ) { tokenMin=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"tokenMax") ) { tokenMax=inValue.Cast< int >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"allowJSON") ) { allowJSON=inValue.Cast< bool >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"opPriority") ) { opPriority=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		if (HX_FIELD_EQ(inName,"allowTypes") ) { allowTypes=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"identChars") ) { identChars=inValue.Cast< ::String >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"oldTokenMin") ) { oldTokenMin=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"oldTokenMax") ) { oldTokenMax=inValue.Cast< int >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"opRightAssoc") ) { opRightAssoc=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		if (HX_FIELD_EQ(inName,"columnOffset") ) { columnOffset=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"resumeErrors") ) { resumeErrors=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"preprocStack") ) { preprocStack=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"allowMetadata") ) { allowMetadata=inValue.Cast< bool >(); return inValue; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"preprocessorValues") ) { preprocessorValues=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		if (HX_FIELD_EQ(inName,"preprocessorBinops") ) { preprocessorBinops=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void Lexer_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("opPriority",a5,21,d8,3e));
	outFields->push(HX_("opRightAssoc",9a,d1,fe,02));
	outFields->push(HX_("allowJSON",31,27,44,b1));
	outFields->push(HX_("allowTypes",30,2b,97,45));
	outFields->push(HX_("allowMetadata",18,79,d4,10));
	outFields->push(HX_("line",f4,17,b3,47));
	outFields->push(HX_("opChars",fc,f3,a7,a8));
	outFields->push(HX_("identChars",cd,23,3f,ee));
	outFields->push(HX_("columnOffset",09,1f,bf,a2));
	outFields->push(HX_("preprocessorValues",11,3e,6f,4e));
	outFields->push(HX_("resumeErrors",38,61,37,31));
	outFields->push(HX_("origin",e6,19,01,4b));
	outFields->push(HX_("input",0a,c4,1d,be));
	outFields->push(HX_("readPos",de,03,cf,02));
	outFields->push(HX_("offset",93,97,3f,60));
	outFields->push(HX_("char",d6,5e,bf,41));
	outFields->push(HX_("ops",32,9c,54,00));
	outFields->push(HX_("idents",83,4f,a1,d2));
	outFields->push(HX_("tokenMin",19,a8,42,2b));
	outFields->push(HX_("tokenMax",2b,a1,42,2b));
	outFields->push(HX_("oldTokenMin",e0,7b,1c,6b));
	outFields->push(HX_("oldTokenMax",f2,74,1c,6b));
	outFields->push(HX_("tokens",5a,17,e7,91));
	outFields->push(HX_("preprocStack",4f,d3,9d,7a));
	outFields->push(HX_("preprocessorBinops",fa,93,ce,eb));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo Lexer_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(Lexer_obj,opPriority),HX_("opPriority",a5,21,d8,3e)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(Lexer_obj,opRightAssoc),HX_("opRightAssoc",9a,d1,fe,02)},
	{::hx::fsBool,(int)offsetof(Lexer_obj,allowJSON),HX_("allowJSON",31,27,44,b1)},
	{::hx::fsBool,(int)offsetof(Lexer_obj,allowTypes),HX_("allowTypes",30,2b,97,45)},
	{::hx::fsBool,(int)offsetof(Lexer_obj,allowMetadata),HX_("allowMetadata",18,79,d4,10)},
	{::hx::fsInt,(int)offsetof(Lexer_obj,line),HX_("line",f4,17,b3,47)},
	{::hx::fsString,(int)offsetof(Lexer_obj,opChars),HX_("opChars",fc,f3,a7,a8)},
	{::hx::fsString,(int)offsetof(Lexer_obj,identChars),HX_("identChars",cd,23,3f,ee)},
	{::hx::fsInt,(int)offsetof(Lexer_obj,columnOffset),HX_("columnOffset",09,1f,bf,a2)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(Lexer_obj,preprocessorValues),HX_("preprocessorValues",11,3e,6f,4e)},
	{::hx::fsBool,(int)offsetof(Lexer_obj,resumeErrors),HX_("resumeErrors",38,61,37,31)},
	{::hx::fsString,(int)offsetof(Lexer_obj,origin),HX_("origin",e6,19,01,4b)},
	{::hx::fsString,(int)offsetof(Lexer_obj,input),HX_("input",0a,c4,1d,be)},
	{::hx::fsInt,(int)offsetof(Lexer_obj,readPos),HX_("readPos",de,03,cf,02)},
	{::hx::fsInt,(int)offsetof(Lexer_obj,offset),HX_("offset",93,97,3f,60)},
	{::hx::fsInt,(int)offsetof(Lexer_obj,_hx_char),HX_("char",d6,5e,bf,41)},
	{::hx::fsObject /* ::Array< bool > */ ,(int)offsetof(Lexer_obj,ops),HX_("ops",32,9c,54,00)},
	{::hx::fsObject /* ::Array< bool > */ ,(int)offsetof(Lexer_obj,idents),HX_("idents",83,4f,a1,d2)},
	{::hx::fsInt,(int)offsetof(Lexer_obj,tokenMin),HX_("tokenMin",19,a8,42,2b)},
	{::hx::fsInt,(int)offsetof(Lexer_obj,tokenMax),HX_("tokenMax",2b,a1,42,2b)},
	{::hx::fsInt,(int)offsetof(Lexer_obj,oldTokenMin),HX_("oldTokenMin",e0,7b,1c,6b)},
	{::hx::fsInt,(int)offsetof(Lexer_obj,oldTokenMax),HX_("oldTokenMax",f2,74,1c,6b)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(Lexer_obj,tokens),HX_("tokens",5a,17,e7,91)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(Lexer_obj,preprocStack),HX_("preprocStack",4f,d3,9d,7a)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(Lexer_obj,preprocessorBinops),HX_("preprocessorBinops",fa,93,ce,eb)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *Lexer_obj_sStaticStorageInfo = 0;
#endif

static ::String Lexer_obj_sMemberFields[] = {
	HX_("opPriority",a5,21,d8,3e),
	HX_("opRightAssoc",9a,d1,fe,02),
	HX_("allowJSON",31,27,44,b1),
	HX_("allowTypes",30,2b,97,45),
	HX_("allowMetadata",18,79,d4,10),
	HX_("line",f4,17,b3,47),
	HX_("opChars",fc,f3,a7,a8),
	HX_("identChars",cd,23,3f,ee),
	HX_("columnOffset",09,1f,bf,a2),
	HX_("preprocessorValues",11,3e,6f,4e),
	HX_("resumeErrors",38,61,37,31),
	HX_("origin",e6,19,01,4b),
	HX_("input",0a,c4,1d,be),
	HX_("readPos",de,03,cf,02),
	HX_("offset",93,97,3f,60),
	HX_("char",d6,5e,bf,41),
	HX_("ops",32,9c,54,00),
	HX_("idents",83,4f,a1,d2),
	HX_("tokenMin",19,a8,42,2b),
	HX_("tokenMax",2b,a1,42,2b),
	HX_("oldTokenMin",e0,7b,1c,6b),
	HX_("oldTokenMax",f2,74,1c,6b),
	HX_("tokens",5a,17,e7,91),
	HX_("invalidChar",6d,ad,ce,a9),
	HX_("unexpected",d1,15,f4,c5),
	HX_("maybe",a8,13,27,03),
	HX_("getIdent",7a,52,50,17),
	HX_("parseString",64,d5,6c,8c),
	HX_("parseRegex",94,75,a0,10),
	HX_("token",f9,82,2b,14),
	HX_("_token",3a,ca,12,10),
	HX_("preprocValue",78,eb,4a,28),
	HX_("preprocStack",4f,d3,9d,7a),
	HX_("preprocessorBinops",fa,93,ce,eb),
	HX_("parsePreproCond",ff,8c,11,d6),
	HX_("evalPreproCond",a8,25,52,b0),
	HX_("preprocess",ac,dc,46,92),
	HX_("skipTokens",39,0b,eb,f9),
	HX_("tokenComment",66,60,fb,25),
	HX_("constString",94,42,30,a9),
	HX_("tokenString",aa,20,de,a4),
	HX_("initLexer",dc,b4,f6,8d),
	HX_("preproExpr",3f,de,80,7e),
	::String(null()) };

::hx::Class Lexer_obj::__mClass;

void Lexer_obj::__register()
{
	Lexer_obj _hx_dummy;
	Lexer_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.syntax.Lexer",d4,74,8a,ba);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(Lexer_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< Lexer_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Lexer_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Lexer_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace syntax
