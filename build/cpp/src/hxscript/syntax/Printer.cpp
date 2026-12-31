// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Lambda
#include <Lambda.h>
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_StringBuf
#include <StringBuf.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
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
#ifndef INCLUDED_hxscript_syntax_ModuleDeclDef
#include <hxscript/syntax/ModuleDeclDef.h>
#endif
#ifndef INCLUDED_hxscript_syntax_Printer
#include <hxscript/syntax/Printer.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_ffe33acf5d43ceed_40_new,"hxscript.syntax.Printer","new",0x4d228c94,"hxscript.syntax.Printer.new","hxscript/syntax/Printer.hx",40,0xa1617b7c)
HX_LOCAL_STACK_FRAME(_hx_pos_ffe33acf5d43ceed_48_exprToString,"hxscript.syntax.Printer","exprToString",0xe398644d,"hxscript.syntax.Printer.exprToString","hxscript/syntax/Printer.hx",48,0xa1617b7c)
HX_LOCAL_STACK_FRAME(_hx_pos_ffe33acf5d43ceed_62_typeToString,"hxscript.syntax.Printer","typeToString",0x886be6d2,"hxscript.syntax.Printer.typeToString","hxscript/syntax/Printer.hx",62,0xa1617b7c)
HX_LOCAL_STACK_FRAME(_hx_pos_ffe33acf5d43ceed_80_type,"hxscript.syntax.Printer","type",0x351ee406,"hxscript.syntax.Printer.type","hxscript/syntax/Printer.hx",80,0xa1617b7c)
static const ::String _hx_array_data_859bf2a2_8[] = {
	HX_("<",3c,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_9[] = {
	HX_(", ",74,26,00,00),
};
static const ::String _hx_array_data_859bf2a2_10[] = {
	HX_(">",3e,00,00,00),
};
HX_LOCAL_STACK_FRAME(_hx_pos_ffe33acf5d43ceed_102_type,"hxscript.syntax.Printer","type",0x351ee406,"hxscript.syntax.Printer.type","hxscript/syntax/Printer.hx",102,0xa1617b7c)
static const ::String _hx_array_data_859bf2a2_12[] = {
	HX_("(",28,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_13[] = {
	HX_(")->",da,43,1f,00),
};
static const ::String _hx_array_data_859bf2a2_14[] = {
	HX_("Void -> ",e3,e8,94,e3),
};
static const ::String _hx_array_data_859bf2a2_15[] = {
	HX_(" -> ",6f,2f,49,15),
};
static const ::String _hx_array_data_859bf2a2_16[] = {
	HX_("{",7b,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_17[] = {
	HX_(" ",20,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_18[] = {
	HX_(", ",74,26,00,00),
};
static const ::String _hx_array_data_859bf2a2_19[] = {
	HX_("(",28,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_20[] = {
	HX_(")",29,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_21[] = {
	HX_("?",3f,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_22[] = {
	HX_(":",3a,00,00,00),
};
HX_LOCAL_STACK_FRAME(_hx_pos_ffe33acf5d43ceed_153_decl,"hxscript.syntax.Printer","decl",0x2a7c41b6,"hxscript.syntax.Printer.decl","hxscript/syntax/Printer.hx",153,0xa1617b7c)
static const ::String _hx_array_data_859bf2a2_29[] = {
	HX_("package",86,2b,b1,41),
};
static const ::String _hx_array_data_859bf2a2_30[] = {
	HX_(";",3b,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_31[] = {
	HX_(".*",3c,28,00,00),
};
static const ::String _hx_array_data_859bf2a2_32[] = {
	HX_(";",3b,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_33[] = {
	HX_("private ",bd,35,d8,b7),
};
static const ::String _hx_array_data_859bf2a2_34[] = {
	HX_(" extends ",c7,00,04,3f),
};
static const ::String _hx_array_data_859bf2a2_35[] = {
	HX_(" implements ",90,78,27,cb),
};
static const ::String _hx_array_data_859bf2a2_36[] = {
	HX_(" extends ",c7,00,04,3f),
};
static const ::String _hx_array_data_859bf2a2_37[] = {
	HX_(" extends ",c7,00,04,3f),
};
static const ::String _hx_array_data_859bf2a2_38[] = {
	HX_(" {",5b,1c,00,00),
};
static const ::String _hx_array_data_859bf2a2_39[] = {
	HX_(";",3b,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_40[] = {
	HX_(" = ",63,7d,18,00),
};
static const ::String _hx_array_data_859bf2a2_41[] = {
	HX_(";",3b,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_42[] = {
	HX_("(",28,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_43[] = {
	HX_(")",29,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_44[] = {
	HX_(" from ",56,a3,f9,d1),
};
static const ::String _hx_array_data_859bf2a2_45[] = {
	HX_(" to ",25,3a,7f,15),
};
HX_LOCAL_STACK_FRAME(_hx_pos_ffe33acf5d43ceed_240_typeHead,"hxscript.syntax.Printer","typeHead",0x1cacb446,"hxscript.syntax.Printer.typeHead","hxscript/syntax/Printer.hx",240,0xa1617b7c)
static const ::String _hx_array_data_859bf2a2_47[] = {
	HX_("private ",bd,35,d8,b7),
};
HX_LOCAL_STACK_FRAME(_hx_pos_ffe33acf5d43ceed_250_meta,"hxscript.syntax.Printer","meta",0x306f3c11,"hxscript.syntax.Printer.meta","hxscript/syntax/Printer.hx",250,0xa1617b7c)
static const ::String _hx_array_data_859bf2a2_51[] = {
	HX_("(",28,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_52[] = {
	HX_(", ",74,26,00,00),
};
static const ::String _hx_array_data_859bf2a2_53[] = {
	HX_(")",29,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_54[] = {
	HX_(" ",20,00,00,00),
};
HX_LOCAL_STACK_FRAME(_hx_pos_ffe33acf5d43ceed_269_args,"hxscript.syntax.Printer","args",0x288a7ea9,"hxscript.syntax.Printer.args","hxscript/syntax/Printer.hx",269,0xa1617b7c)
static const ::String _hx_array_data_859bf2a2_57[] = {
	HX_("(",28,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_58[] = {
	HX_(", ",74,26,00,00),
};
static const ::String _hx_array_data_859bf2a2_59[] = {
	HX_("...",ee,0f,23,00),
};
static const ::String _hx_array_data_859bf2a2_60[] = {
	HX_("?",3f,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_61[] = {
	HX_(" = ",63,7d,18,00),
};
static const ::String _hx_array_data_859bf2a2_62[] = {
	HX_(")",29,00,00,00),
};
HX_LOCAL_STACK_FRAME(_hx_pos_ffe33acf5d43ceed_290_fieldBody,"hxscript.syntax.Printer","fieldBody",0xe949fbb0,"hxscript.syntax.Printer.fieldBody","hxscript/syntax/Printer.hx",290,0xa1617b7c)
static const ::String _hx_array_data_859bf2a2_64[] = {
	HX_(" ",20,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_65[] = {
	HX_(";",3b,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_66[] = {
	HX_(" = ",63,7d,18,00),
};
static const ::String _hx_array_data_859bf2a2_67[] = {
	HX_(";",3b,00,00,00),
};
HX_LOCAL_STACK_FRAME(_hx_pos_ffe33acf5d43ceed_315_fieldBlock,"hxscript.syntax.Printer","fieldBlock",0x357ee07f,"hxscript.syntax.Printer.fieldBlock","hxscript/syntax/Printer.hx",315,0xa1617b7c)
static const ::String _hx_array_data_859bf2a2_71[] = {
	HX_(" {",5b,1c,00,00),
};
HX_LOCAL_STACK_FRAME(_hx_pos_ffe33acf5d43ceed_348_addType,"hxscript.syntax.Printer","addType",0x9af91baf,"hxscript.syntax.Printer.addType","hxscript/syntax/Printer.hx",348,0xa1617b7c)
static const ::String _hx_array_data_859bf2a2_73[] = {
	HX_(" : ",c6,7a,18,00),
};
HX_LOCAL_STACK_FRAME(_hx_pos_ffe33acf5d43ceed_360_addConst,"hxscript.syntax.Printer","addConst",0x2e91a6ce,"hxscript.syntax.Printer.addConst","hxscript/syntax/Printer.hx",360,0xa1617b7c)
static const ::String _hx_array_data_859bf2a2_75[] = {
	HX_("\"",22,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_76[] = {
	HX_("\"",22,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_77[] = {
	HX_("~/",f1,6d,00,00),
};
static const ::String _hx_array_data_859bf2a2_78[] = {
	HX_("/",2f,00,00,00),
};
HX_LOCAL_STACK_FRAME(_hx_pos_ffe33acf5d43ceed_383_expr,"hxscript.syntax.Printer","expr",0x2b33ee81,"hxscript.syntax.Printer.expr","hxscript/syntax/Printer.hx",383,0xa1617b7c)
static const ::String _hx_array_data_859bf2a2_90[] = {
	HX_("??NULL??",87,dc,8d,a2),
};
static const ::String _hx_array_data_859bf2a2_91[] = {
	HX_("(",28,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_92[] = {
	HX_(", ",74,26,00,00),
};
static const ::String _hx_array_data_859bf2a2_93[] = {
	HX_(")",29,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_94[] = {
	HX_(" = ",63,7d,18,00),
};
static const ::String _hx_array_data_859bf2a2_95[] = {
	HX_("(",28,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_96[] = {
	HX_(")",29,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_97[] = {
	HX_("{}",a2,6b,00,00),
};
static const ::String _hx_array_data_859bf2a2_98[] = {
	HX_("{\n",2f,6b,00,00),
};
static const ::String _hx_array_data_859bf2a2_99[] = {
	HX_(";\n",6f,33,00,00),
};
static const ::String _hx_array_data_859bf2a2_100[] = {
	HX_("}",7d,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_101[] = {
	HX_("(",28,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_102[] = {
	HX_(")",29,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_103[] = {
	HX_("(",28,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_104[] = {
	HX_(", ",74,26,00,00),
};
static const ::String _hx_array_data_859bf2a2_105[] = {
	HX_(")",29,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_106[] = {
	HX_("if( ",15,f0,b4,45),
};
static const ::String _hx_array_data_859bf2a2_107[] = {
	HX_(" ) ",f7,6b,18,00),
};
static const ::String _hx_array_data_859bf2a2_108[] = {
	HX_(" else ",27,c9,9e,3a),
};
static const ::String _hx_array_data_859bf2a2_109[] = {
	HX_("while( ",e9,74,5a,a6),
};
static const ::String _hx_array_data_859bf2a2_110[] = {
	HX_(" ) ",f7,6b,18,00),
};
static const ::String _hx_array_data_859bf2a2_111[] = {
	HX_(" ) ",f7,6b,18,00),
};
static const ::String _hx_array_data_859bf2a2_112[] = {
	HX_("break",bf,24,ec,b8),
};
static const ::String _hx_array_data_859bf2a2_113[] = {
	HX_("continue",67,e0,c8,31),
};
static const ::String _hx_array_data_859bf2a2_114[] = {
	HX_("function",18,ab,52,14),
};
static const ::String _hx_array_data_859bf2a2_115[] = {
	HX_("(",28,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_116[] = {
	HX_(", ",74,26,00,00),
};
static const ::String _hx_array_data_859bf2a2_117[] = {
	HX_("...",ee,0f,23,00),
};
static const ::String _hx_array_data_859bf2a2_118[] = {
	HX_("?",3f,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_119[] = {
	HX_(" = ",63,7d,18,00),
};
static const ::String _hx_array_data_859bf2a2_120[] = {
	HX_(")",29,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_121[] = {
	HX_(" ",20,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_122[] = {
	HX_("return",b0,a4,2d,09),
};
static const ::String _hx_array_data_859bf2a2_123[] = {
	HX_(" ",20,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_124[] = {
	HX_("[",5b,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_125[] = {
	HX_("]",5d,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_126[] = {
	HX_("[",5b,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_127[] = {
	HX_(", ",74,26,00,00),
};
static const ::String _hx_array_data_859bf2a2_128[] = {
	HX_("]",5d,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_129[] = {
	HX_(", ",74,26,00,00),
};
static const ::String _hx_array_data_859bf2a2_130[] = {
	HX_(")",29,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_131[] = {
	HX_("throw ",3a,24,c1,8e),
};
static const ::String _hx_array_data_859bf2a2_132[] = {
	HX_("try ",85,aa,03,4d),
};
static const ::String _hx_array_data_859bf2a2_133[] = {
	HX_(") ",d7,23,00,00),
};
static const ::String _hx_array_data_859bf2a2_134[] = {
	HX_(") ",d7,23,00,00),
};
static const ::String _hx_array_data_859bf2a2_135[] = {
	HX_("{}",a2,6b,00,00),
};
static const ::String _hx_array_data_859bf2a2_136[] = {
	HX_("{\n",2f,6b,00,00),
};
static const ::String _hx_array_data_859bf2a2_137[] = {
	HX_(",\n",5e,26,00,00),
};
static const ::String _hx_array_data_859bf2a2_138[] = {
	HX_("}",7d,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_139[] = {
	HX_(" ? ",21,7f,18,00),
};
static const ::String _hx_array_data_859bf2a2_140[] = {
	HX_(" : ",c6,7a,18,00),
};
static const ::String _hx_array_data_859bf2a2_141[] = {
	HX_("switch ",ac,6b,a7,04),
};
static const ::String _hx_array_data_859bf2a2_142[] = {
	HX_(" {\n",4f,b3,18,00),
};
static const ::String _hx_array_data_859bf2a2_143[] = {
	HX_("case ",70,bb,20,41),
};
static const ::String _hx_array_data_859bf2a2_144[] = {
	HX_(", ",74,26,00,00),
};
static const ::String _hx_array_data_859bf2a2_145[] = {
	HX_(" if( ",35,80,87,b2),
};
static const ::String _hx_array_data_859bf2a2_146[] = {
	HX_(" )",09,1c,00,00),
};
static const ::String _hx_array_data_859bf2a2_147[] = {
	HX_(": ",a6,32,00,00),
};
static const ::String _hx_array_data_859bf2a2_148[] = {
	HX_(";\n",6f,33,00,00),
};
static const ::String _hx_array_data_859bf2a2_149[] = {
	HX_("default: ",a7,7d,fc,f6),
};
static const ::String _hx_array_data_859bf2a2_150[] = {
	HX_(";\n",6f,33,00,00),
};
static const ::String _hx_array_data_859bf2a2_151[] = {
	HX_("}",7d,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_152[] = {
	HX_("do ",35,42,4c,00),
};
static const ::String _hx_array_data_859bf2a2_153[] = {
	HX_(" while ( ",27,ec,f2,46),
};
static const ::String _hx_array_data_859bf2a2_154[] = {
	HX_(" )",09,1c,00,00),
};
static const ::String _hx_array_data_859bf2a2_155[] = {
	HX_("@",40,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_156[] = {
	HX_("(",28,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_157[] = {
	HX_(", ",74,26,00,00),
};
static const ::String _hx_array_data_859bf2a2_158[] = {
	HX_(")",29,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_159[] = {
	HX_(" ",20,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_160[] = {
	HX_("(",28,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_161[] = {
	HX_(" : ",c6,7a,18,00),
};
static const ::String _hx_array_data_859bf2a2_162[] = {
	HX_(")",29,00,00,00),
};
static const ::String _hx_array_data_859bf2a2_163[] = {
	HX_("for( ",41,7e,94,04),
};
static const ::String _hx_array_data_859bf2a2_164[] = {
	HX_(" ) ",f7,6b,18,00),
};
static const ::String _hx_array_data_859bf2a2_165[] = {
	HX_("cast ",81,c8,20,41),
};
static const ::String _hx_array_data_859bf2a2_166[] = {
	HX_("cast(",89,c8,20,41),
};
static const ::String _hx_array_data_859bf2a2_167[] = {
	HX_(", ",74,26,00,00),
};
static const ::String _hx_array_data_859bf2a2_168[] = {
	HX_(")",29,00,00,00),
};
HX_LOCAL_STACK_FRAME(_hx_pos_ffe33acf5d43ceed_697_toString,"hxscript.syntax.Printer","toString",0xa34557f8,"hxscript.syntax.Printer.toString","hxscript/syntax/Printer.hx",697,0xa1617b7c)
namespace hxscript{
namespace syntax{

void Printer_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_ffe33acf5d43ceed_40_new)
            	}

Dynamic Printer_obj::__CreateEmpty() { return new Printer_obj; }

void *Printer_obj::_hx_vtable = 0;

Dynamic Printer_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Printer_obj > _hx_result = new Printer_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Printer_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x7fc1533c;
}

::String Printer_obj::exprToString( ::hxscript::syntax::Expr e){
            	HX_GC_STACKFRAME(&_hx_pos_ffe33acf5d43ceed_48_exprToString)
HXLINE(  49)		this->buf =  ::StringBuf_obj::__alloc( HX_CTX );
HXLINE(  50)		this->tabs = HX_("",00,00,00,00);
HXLINE(  51)		this->level = 0;
HXLINE(  52)		this->expr(e);
HXLINE(  53)		return this->buf->toString();
            	}


HX_DEFINE_DYNAMIC_FUNC1(Printer_obj,exprToString,return )

::String Printer_obj::typeToString( ::hxscript::syntax::CType t){
            	HX_GC_STACKFRAME(&_hx_pos_ffe33acf5d43ceed_62_typeToString)
HXLINE(  63)		this->buf =  ::StringBuf_obj::__alloc( HX_CTX );
HXLINE(  64)		this->tabs = HX_("",00,00,00,00);
HXLINE(  65)		this->level = 0;
HXLINE(  66)		this->type(t);
HXLINE(  67)		return this->buf->toString();
            	}


HX_DEFINE_DYNAMIC_FUNC1(Printer_obj,typeToString,return )

void Printer_obj::type( ::hxscript::syntax::CType t){
            	HX_STACKFRAME(&_hx_pos_ffe33acf5d43ceed_80_type)
HXDLIN(  80)		switch((int)(t->_hx_getIndex())){
            			case (int)0: {
HXLINE(  84)				::Array< ::Dynamic> _g = t->_hx_getObject(1).StaticCast< ::Array< ::Dynamic> >();
HXDLIN(  84)				{
HXLINE(  85)					{
HXLINE(  85)						::String s = t->_hx_getObject(0).StaticCast< ::Array< ::String > >()->join(HX_(".",2e,00,00,00));
HXDLIN(  85)						 ::StringBuf _this = this->buf;
HXDLIN(  85)						if (::hx::IsNotNull( _this->charBuf )) {
HXLINE(  85)							_this->flush();
            						}
HXDLIN(  85)						if (::hx::IsNull( _this->b )) {
HXLINE(  85)							_this->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s));
            						}
            						else {
HXLINE(  85)							::Array< ::String > _this1 = _this->b;
HXDLIN(  85)							_this1->push(::Std_obj::string(s));
            						}
            					}
HXLINE(  86)					if (::hx::IsNotNull( _g )) {
HXLINE(  87)						{
HXLINE(  87)							 ::StringBuf _this2 = this->buf;
HXDLIN(  87)							if (::hx::IsNotNull( _this2->charBuf )) {
HXLINE(  87)								_this2->flush();
            							}
HXDLIN(  87)							if (::hx::IsNull( _this2->b )) {
HXLINE(  87)								_this2->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_8,1);
            							}
            							else {
HXLINE(  87)								_this2->b->push(HX_("<",3c,00,00,00));
            							}
            						}
HXLINE(  88)						bool first = true;
HXLINE(  89)						{
HXLINE(  89)							int _g1 = 0;
HXDLIN(  89)							while((_g1 < _g->length)){
HXLINE(  89)								 ::hxscript::syntax::CType p = _g->__get(_g1).StaticCast<  ::hxscript::syntax::CType >();
HXDLIN(  89)								_g1 = (_g1 + 1);
HXLINE(  90)								if (first) {
HXLINE(  91)									first = false;
            								}
            								else {
HXLINE(  93)									 ::StringBuf _this3 = this->buf;
HXDLIN(  93)									if (::hx::IsNotNull( _this3->charBuf )) {
HXLINE(  93)										_this3->flush();
            									}
HXDLIN(  93)									if (::hx::IsNull( _this3->b )) {
HXLINE(  93)										_this3->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_9,1);
            									}
            									else {
HXLINE(  93)										_this3->b->push(HX_(", ",74,26,00,00));
            									}
            								}
HXLINE(  94)								this->type(p);
            							}
            						}
HXLINE(  96)						{
HXLINE(  96)							 ::StringBuf _this4 = this->buf;
HXDLIN(  96)							if (::hx::IsNotNull( _this4->charBuf )) {
HXLINE(  96)								_this4->flush();
            							}
HXDLIN(  96)							if (::hx::IsNull( _this4->b )) {
HXLINE(  96)								_this4->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_10,1);
            							}
            							else {
HXLINE(  96)								_this4->b->push(HX_(">",3e,00,00,00));
            							}
            						}
            					}
            				}
            			}
            			break;
            			case (int)1: {
            				HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_0) HXARGC(1)
            				bool _hx_run( ::hxscript::syntax::CType a){
            					HX_STACKFRAME(&_hx_pos_ffe33acf5d43ceed_102_type)
HXLINE( 102)					if ((a->_hx_getIndex() == 5)) {
HXLINE( 102)						return true;
            					}
            					else {
HXLINE( 102)						return false;
            					}
HXDLIN( 102)					return false;
            				}
            				HX_END_LOCAL_FUNC1(return)

HXLINE( 111)				::Array< ::Dynamic> _g2 = t->_hx_getObject(0).StaticCast< ::Array< ::Dynamic> >();
HXDLIN( 111)				 ::hxscript::syntax::CType _g3 = t->_hx_getObject(1).StaticCast<  ::hxscript::syntax::CType >();
HXLINE( 102)				if (::Lambda_obj::exists(_g2, ::Dynamic(new _hx_Closure_0()))) {
HXLINE( 103)					{
HXLINE( 103)						 ::StringBuf _this5 = this->buf;
HXDLIN( 103)						if (::hx::IsNotNull( _this5->charBuf )) {
HXLINE( 103)							_this5->flush();
            						}
HXDLIN( 103)						if (::hx::IsNull( _this5->b )) {
HXLINE( 103)							_this5->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_12,1);
            						}
            						else {
HXLINE( 103)							_this5->b->push(HX_("(",28,00,00,00));
            						}
            					}
HXLINE( 104)					{
HXLINE( 104)						int _g4 = 0;
HXDLIN( 104)						while((_g4 < _g2->length)){
HXLINE( 104)							 ::hxscript::syntax::CType a = _g2->__get(_g4).StaticCast<  ::hxscript::syntax::CType >();
HXDLIN( 104)							_g4 = (_g4 + 1);
HXLINE( 105)							if ((a->_hx_getIndex() == 5)) {
HXLINE( 106)								this->type(a);
            							}
            							else {
HXLINE( 107)								this->type(::hxscript::syntax::CType_obj::CTNamed(HX_("_",5f,00,00,00),a));
            							}
            						}
            					}
HXLINE( 109)					{
HXLINE( 109)						 ::StringBuf _this6 = this->buf;
HXDLIN( 109)						if (::hx::IsNotNull( _this6->charBuf )) {
HXLINE( 109)							_this6->flush();
            						}
HXDLIN( 109)						if (::hx::IsNull( _this6->b )) {
HXLINE( 109)							_this6->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_13,1);
            						}
            						else {
HXLINE( 109)							_this6->b->push(HX_(")->",da,43,1f,00));
            						}
            					}
HXLINE( 110)					this->type(_g3);
            				}
            				else {
HXLINE( 112)					if ((_g2->length == 0)) {
HXLINE( 113)						 ::StringBuf _this7 = this->buf;
HXDLIN( 113)						if (::hx::IsNotNull( _this7->charBuf )) {
HXLINE( 113)							_this7->flush();
            						}
HXDLIN( 113)						if (::hx::IsNull( _this7->b )) {
HXLINE( 113)							_this7->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_14,1);
            						}
            						else {
HXLINE( 113)							_this7->b->push(HX_("Void -> ",e3,e8,94,e3));
            						}
            					}
            					else {
HXLINE( 115)						int _g5 = 0;
HXDLIN( 115)						while((_g5 < _g2->length)){
HXLINE( 115)							 ::hxscript::syntax::CType a1 = _g2->__get(_g5).StaticCast<  ::hxscript::syntax::CType >();
HXDLIN( 115)							_g5 = (_g5 + 1);
HXLINE( 116)							this->type(a1);
HXLINE( 117)							{
HXLINE( 117)								 ::StringBuf _this8 = this->buf;
HXDLIN( 117)								if (::hx::IsNotNull( _this8->charBuf )) {
HXLINE( 117)									_this8->flush();
            								}
HXDLIN( 117)								if (::hx::IsNull( _this8->b )) {
HXLINE( 117)									_this8->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_15,1);
            								}
            								else {
HXLINE( 117)									_this8->b->push(HX_(" -> ",6f,2f,49,15));
            								}
            							}
            						}
            					}
HXLINE( 120)					this->type(_g3);
            				}
            			}
            			break;
            			case (int)2: {
HXLINE( 121)				::Array< ::Dynamic> _g6 = t->_hx_getObject(0).StaticCast< ::Array< ::Dynamic> >();
HXDLIN( 121)				{
HXLINE( 122)					{
HXLINE( 122)						 ::StringBuf _this9 = this->buf;
HXDLIN( 122)						if (::hx::IsNotNull( _this9->charBuf )) {
HXLINE( 122)							_this9->flush();
            						}
HXDLIN( 122)						if (::hx::IsNull( _this9->b )) {
HXLINE( 122)							_this9->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_16,1);
            						}
            						else {
HXLINE( 122)							_this9->b->push(HX_("{",7b,00,00,00));
            						}
            					}
HXLINE( 123)					bool first1 = true;
HXLINE( 124)					{
HXLINE( 124)						int _g7 = 0;
HXDLIN( 124)						while((_g7 < _g6->length)){
HXLINE( 124)							 ::Dynamic f = _g6->__get(_g7);
HXDLIN( 124)							_g7 = (_g7 + 1);
HXLINE( 125)							if (first1) {
HXLINE( 126)								first1 = false;
HXLINE( 127)								{
HXLINE( 127)									 ::StringBuf _this10 = this->buf;
HXDLIN( 127)									if (::hx::IsNotNull( _this10->charBuf )) {
HXLINE( 127)										_this10->flush();
            									}
HXDLIN( 127)									if (::hx::IsNull( _this10->b )) {
HXLINE( 127)										_this10->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_17,1);
            									}
            									else {
HXLINE( 127)										_this10->b->push(HX_(" ",20,00,00,00));
            									}
            								}
            							}
            							else {
HXLINE( 129)								 ::StringBuf _this11 = this->buf;
HXDLIN( 129)								if (::hx::IsNotNull( _this11->charBuf )) {
HXLINE( 129)									_this11->flush();
            								}
HXDLIN( 129)								if (::hx::IsNull( _this11->b )) {
HXLINE( 129)									_this11->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_18,1);
            								}
            								else {
HXLINE( 129)									_this11->b->push(HX_(", ",74,26,00,00));
            								}
            							}
HXLINE( 130)							{
HXLINE( 130)								::String s1 = ( (::String)((f->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic) + HX_(" : ",c6,7a,18,00))) );
HXDLIN( 130)								 ::StringBuf _this12 = this->buf;
HXDLIN( 130)								if (::hx::IsNotNull( _this12->charBuf )) {
HXLINE( 130)									_this12->flush();
            								}
HXDLIN( 130)								if (::hx::IsNull( _this12->b )) {
HXLINE( 130)									_this12->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s1));
            								}
            								else {
HXLINE( 130)									::Array< ::String > _this13 = _this12->b;
HXDLIN( 130)									_this13->push(::Std_obj::string(s1));
            								}
            							}
HXLINE( 131)							this->type(f->__Field(HX_("t",74,00,00,00),::hx::paccDynamic));
            						}
            					}
HXLINE( 133)					{
HXLINE( 133)						::String s2;
HXDLIN( 133)						if (first1) {
HXLINE( 133)							s2 = HX_("}",7d,00,00,00);
            						}
            						else {
HXLINE( 133)							s2 = HX_(" }",5d,1c,00,00);
            						}
HXDLIN( 133)						 ::StringBuf _this14 = this->buf;
HXDLIN( 133)						if (::hx::IsNotNull( _this14->charBuf )) {
HXLINE( 133)							_this14->flush();
            						}
HXDLIN( 133)						if (::hx::IsNull( _this14->b )) {
HXLINE( 133)							_this14->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s2));
            						}
            						else {
HXLINE( 133)							::Array< ::String > _this15 = _this14->b;
HXDLIN( 133)							_this15->push(::Std_obj::string(s2));
            						}
            					}
            				}
            			}
            			break;
            			case (int)3: {
HXLINE( 135)				{
HXLINE( 135)					 ::StringBuf _this16 = this->buf;
HXDLIN( 135)					if (::hx::IsNotNull( _this16->charBuf )) {
HXLINE( 135)						_this16->flush();
            					}
HXDLIN( 135)					if (::hx::IsNull( _this16->b )) {
HXLINE( 135)						_this16->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_19,1);
            					}
            					else {
HXLINE( 135)						_this16->b->push(HX_("(",28,00,00,00));
            					}
            				}
HXLINE( 136)				this->type(t->_hx_getObject(0).StaticCast<  ::hxscript::syntax::CType >());
HXLINE( 137)				{
HXLINE( 137)					 ::StringBuf _this17 = this->buf;
HXDLIN( 137)					if (::hx::IsNotNull( _this17->charBuf )) {
HXLINE( 137)						_this17->flush();
            					}
HXDLIN( 137)					if (::hx::IsNull( _this17->b )) {
HXLINE( 137)						_this17->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_20,1);
            					}
            					else {
HXLINE( 137)						_this17->b->push(HX_(")",29,00,00,00));
            					}
            				}
            			}
            			break;
            			case (int)4: {
HXLINE(  82)				{
HXLINE(  82)					 ::StringBuf _this18 = this->buf;
HXDLIN(  82)					if (::hx::IsNotNull( _this18->charBuf )) {
HXLINE(  82)						_this18->flush();
            					}
HXDLIN(  82)					if (::hx::IsNull( _this18->b )) {
HXLINE(  82)						_this18->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_21,1);
            					}
            					else {
HXLINE(  82)						_this18->b->push(HX_("?",3f,00,00,00));
            					}
            				}
HXLINE(  83)				this->type(t->_hx_getObject(0).StaticCast<  ::hxscript::syntax::CType >());
            			}
            			break;
            			case (int)5: {
HXLINE(  98)				::String _g8 = t->_hx_getString(0);
HXDLIN(  98)				{
HXLINE(  99)					{
HXLINE(  99)						 ::StringBuf _this19 = this->buf;
HXDLIN(  99)						if (::hx::IsNotNull( _this19->charBuf )) {
HXLINE(  99)							_this19->flush();
            						}
HXDLIN(  99)						if (::hx::IsNull( _this19->b )) {
HXLINE(  99)							_this19->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(_g8));
            						}
            						else {
HXLINE(  99)							::Array< ::String > _this20 = _this19->b;
HXDLIN(  99)							_this20->push(::Std_obj::string(_g8));
            						}
            					}
HXLINE( 100)					{
HXLINE( 100)						 ::StringBuf _this21 = this->buf;
HXDLIN( 100)						if (::hx::IsNotNull( _this21->charBuf )) {
HXLINE( 100)							_this21->flush();
            						}
HXDLIN( 100)						if (::hx::IsNull( _this21->b )) {
HXLINE( 100)							_this21->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_22,1);
            						}
            						else {
HXLINE( 100)							_this21->b->push(HX_(":",3a,00,00,00));
            						}
            					}
HXLINE( 101)					this->type(t->_hx_getObject(1).StaticCast<  ::hxscript::syntax::CType >());
            				}
            			}
            			break;
            			case (int)6: {
HXLINE( 139)				this->expr(t->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >());
            			}
            			break;
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(Printer_obj,type,(void))

void Printer_obj::decl( ::Dynamic d){
            	HX_STACKFRAME(&_hx_pos_ffe33acf5d43ceed_153_decl)
HXDLIN( 153)		 ::hxscript::syntax::ModuleDeclDef _g = d->__Field(HX_("d",64,00,00,00),::hx::paccDynamic);
HXDLIN( 153)		switch((int)(_g->_hx_getIndex())){
            			case (int)0: {
HXLINE( 154)				::Array< ::String > _g1 = _g->_hx_getObject(0).StaticCast< ::Array< ::String > >();
HXDLIN( 154)				{
HXLINE( 155)					{
HXLINE( 155)						 ::StringBuf _this = this->buf;
HXDLIN( 155)						if (::hx::IsNotNull( _this->charBuf )) {
HXLINE( 155)							_this->flush();
            						}
HXDLIN( 155)						if (::hx::IsNull( _this->b )) {
HXLINE( 155)							_this->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_29,1);
            						}
            						else {
HXLINE( 155)							_this->b->push(HX_("package",86,2b,b1,41));
            						}
            					}
HXLINE( 156)					bool _hx_tmp;
HXDLIN( 156)					if (::hx::IsNotNull( _g1 )) {
HXLINE( 156)						_hx_tmp = (_g1->length > 0);
            					}
            					else {
HXLINE( 156)						_hx_tmp = false;
            					}
HXDLIN( 156)					if (_hx_tmp) {
HXLINE( 157)						::String s = (HX_(" ",20,00,00,00) + _g1->join(HX_(".",2e,00,00,00)));
HXDLIN( 157)						 ::StringBuf _this1 = this->buf;
HXDLIN( 157)						if (::hx::IsNotNull( _this1->charBuf )) {
HXLINE( 157)							_this1->flush();
            						}
HXDLIN( 157)						if (::hx::IsNull( _this1->b )) {
HXLINE( 157)							_this1->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s));
            						}
            						else {
HXLINE( 157)							::Array< ::String > _this2 = _this1->b;
HXDLIN( 157)							_this2->push(::Std_obj::string(s));
            						}
            					}
HXLINE( 158)					{
HXLINE( 158)						 ::StringBuf _this3 = this->buf;
HXDLIN( 158)						if (::hx::IsNotNull( _this3->charBuf )) {
HXLINE( 158)							_this3->flush();
            						}
HXDLIN( 158)						if (::hx::IsNull( _this3->b )) {
HXLINE( 158)							_this3->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_30,1);
            						}
            						else {
HXLINE( 158)							_this3->b->push(HX_(";",3b,00,00,00));
            						}
            					}
            				}
            			}
            			break;
            			case (int)1: {
HXLINE( 159)				 ::hxscript::syntax::ImportMode _g2 = _g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::ImportMode >();
HXDLIN( 159)				{
HXLINE( 160)					{
HXLINE( 160)						::String s1 = (HX_("import ",1b,97,ca,69) + _g->_hx_getObject(0).StaticCast< ::Array< ::String > >()->join(HX_(".",2e,00,00,00)));
HXDLIN( 160)						 ::StringBuf _this4 = this->buf;
HXDLIN( 160)						if (::hx::IsNotNull( _this4->charBuf )) {
HXLINE( 160)							_this4->flush();
            						}
HXDLIN( 160)						if (::hx::IsNull( _this4->b )) {
HXLINE( 160)							_this4->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s1));
            						}
            						else {
HXLINE( 160)							::Array< ::String > _this5 = _this4->b;
HXDLIN( 160)							_this5->push(::Std_obj::string(s1));
            						}
            					}
HXLINE( 161)					switch((int)(_g2->_hx_getIndex())){
            						case (int)0: {
            						}
            						break;
            						case (int)1: {
HXLINE( 163)							::String s2 = (HX_(" as ",ce,d2,70,15) + _g2->_hx_getString(0));
HXDLIN( 163)							 ::StringBuf _this6 = this->buf;
HXDLIN( 163)							if (::hx::IsNotNull( _this6->charBuf )) {
HXLINE( 163)								_this6->flush();
            							}
HXDLIN( 163)							if (::hx::IsNull( _this6->b )) {
HXLINE( 163)								_this6->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s2));
            							}
            							else {
HXLINE( 163)								::Array< ::String > _this7 = _this6->b;
HXDLIN( 163)								_this7->push(::Std_obj::string(s2));
            							}
            						}
            						break;
            						case (int)2: {
HXLINE( 164)							 ::StringBuf _this8 = this->buf;
HXDLIN( 164)							if (::hx::IsNotNull( _this8->charBuf )) {
HXLINE( 164)								_this8->flush();
            							}
HXDLIN( 164)							if (::hx::IsNull( _this8->b )) {
HXLINE( 164)								_this8->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_31,1);
            							}
            							else {
HXLINE( 164)								_this8->b->push(HX_(".*",3c,28,00,00));
            							}
            						}
            						break;
            					}
HXLINE( 166)					{
HXLINE( 166)						 ::StringBuf _this9 = this->buf;
HXDLIN( 166)						if (::hx::IsNotNull( _this9->charBuf )) {
HXLINE( 166)							_this9->flush();
            						}
HXDLIN( 166)						if (::hx::IsNull( _this9->b )) {
HXLINE( 166)							_this9->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_32,1);
            						}
            						else {
HXLINE( 166)							_this9->b->push(HX_(";",3b,00,00,00));
            						}
            					}
            				}
            			}
            			break;
            			case (int)2: {
HXLINE( 168)				::String s3 = ((HX_("using ",5c,26,91,44) + _g->_hx_getObject(0).StaticCast< ::Array< ::String > >()->join(HX_(".",2e,00,00,00))) + HX_(";",3b,00,00,00));
HXDLIN( 168)				 ::StringBuf _this10 = this->buf;
HXDLIN( 168)				if (::hx::IsNotNull( _this10->charBuf )) {
HXLINE( 168)					_this10->flush();
            				}
HXDLIN( 168)				if (::hx::IsNull( _this10->b )) {
HXLINE( 168)					_this10->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s3));
            				}
            				else {
HXLINE( 168)					::Array< ::String > _this11 = _this10->b;
HXDLIN( 168)					_this11->push(::Std_obj::string(s3));
            				}
            			}
            			break;
            			case (int)3: {
HXLINE( 169)				 ::Dynamic _g3 = _g->_hx_getObject(0);
HXDLIN( 169)				{
HXLINE( 170)					this->meta(( (::Array< ::Dynamic>)(_g3->__Field(HX_("meta",c5,4a,59,48),::hx::paccDynamic)) ));
HXLINE( 171)					if (( (bool)(_g3->__Field(HX_("isPrivate",39,aa,6d,8d),::hx::paccDynamic)) )) {
HXLINE( 172)						 ::StringBuf _this12 = this->buf;
HXDLIN( 172)						if (::hx::IsNotNull( _this12->charBuf )) {
HXLINE( 172)							_this12->flush();
            						}
HXDLIN( 172)						if (::hx::IsNull( _this12->b )) {
HXLINE( 172)							_this12->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_33,1);
            						}
            						else {
HXLINE( 172)							_this12->b->push(HX_("private ",bd,35,d8,b7));
            						}
            					}
HXLINE( 173)					this->fieldBody(( (::String)(_g3->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) ),_g3->__Field(HX_("kind",54,e1,09,47),::hx::paccDynamic));
            				}
            			}
            			break;
            			case (int)4: {
HXLINE( 174)				 ::Dynamic _g4 = _g->_hx_getObject(0);
HXDLIN( 174)				{
HXLINE( 175)					::String _hx_tmp1;
HXDLIN( 175)					if (( (bool)(_g4->__Field(HX_("isExtern",ea,70,84,1f),::hx::paccDynamic)) )) {
HXLINE( 175)						_hx_tmp1 = HX_("extern class",78,21,39,1e);
            					}
            					else {
HXLINE( 175)						_hx_tmp1 = HX_("class",38,78,58,48);
            					}
HXDLIN( 175)					this->typeHead(( (::Array< ::Dynamic>)(_g4->__Field(HX_("meta",c5,4a,59,48),::hx::paccDynamic)) ),( (bool)(_g4->__Field(HX_("isPrivate",39,aa,6d,8d),::hx::paccDynamic)) ),_hx_tmp1,( (::String)(_g4->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) ),( (::Array< ::String >)(_g4->__Field(HX_("params",46,fb,7a,ed),::hx::paccDynamic)) ));
HXLINE( 176)					if (::hx::IsNotNull( _g4->__Field(HX_("extend",da,d1,1a,c7),::hx::paccDynamic) )) {
HXLINE( 177)						{
HXLINE( 177)							 ::StringBuf _this13 = this->buf;
HXDLIN( 177)							if (::hx::IsNotNull( _this13->charBuf )) {
HXLINE( 177)								_this13->flush();
            							}
HXDLIN( 177)							if (::hx::IsNull( _this13->b )) {
HXLINE( 177)								_this13->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_34,1);
            							}
            							else {
HXLINE( 177)								_this13->b->push(HX_(" extends ",c7,00,04,3f));
            							}
            						}
HXLINE( 178)						this->type(_g4->__Field(HX_("extend",da,d1,1a,c7),::hx::paccDynamic));
            					}
HXLINE( 180)					{
HXLINE( 180)						int _g5 = 0;
HXDLIN( 180)						::Array< ::Dynamic> _g6 = ( (::Array< ::Dynamic>)(_g4->__Field(HX_("implement",a3,71,3f,af),::hx::paccDynamic)) );
HXDLIN( 180)						while((_g5 < _g6->length)){
HXLINE( 180)							 ::hxscript::syntax::CType i = _g6->__get(_g5).StaticCast<  ::hxscript::syntax::CType >();
HXDLIN( 180)							_g5 = (_g5 + 1);
HXLINE( 181)							{
HXLINE( 181)								 ::StringBuf _this14 = this->buf;
HXDLIN( 181)								if (::hx::IsNotNull( _this14->charBuf )) {
HXLINE( 181)									_this14->flush();
            								}
HXDLIN( 181)								if (::hx::IsNull( _this14->b )) {
HXLINE( 181)									_this14->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_35,1);
            								}
            								else {
HXLINE( 181)									_this14->b->push(HX_(" implements ",90,78,27,cb));
            								}
            							}
HXLINE( 182)							this->type(i);
            						}
            					}
HXLINE( 184)					this->fieldBlock(( (::Array< ::Dynamic>)(_g4->__Field(HX_("fields",79,8e,8e,80),::hx::paccDynamic)) ));
            				}
            			}
            			break;
            			case (int)5: {
HXLINE( 185)				 ::Dynamic _g7 = _g->_hx_getObject(0);
HXDLIN( 185)				{
HXLINE( 186)					this->typeHead(( (::Array< ::Dynamic>)(_g7->__Field(HX_("meta",c5,4a,59,48),::hx::paccDynamic)) ),( (bool)(_g7->__Field(HX_("isPrivate",39,aa,6d,8d),::hx::paccDynamic)) ),HX_("interface",b9,31,da,39),( (::String)(_g7->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) ),( (::Array< ::String >)(_g7->__Field(HX_("params",46,fb,7a,ed),::hx::paccDynamic)) ));
HXLINE( 187)					if (::hx::IsNotNull( _g7->__Field(HX_("extend",da,d1,1a,c7),::hx::paccDynamic) )) {
HXLINE( 188)						{
HXLINE( 188)							 ::StringBuf _this15 = this->buf;
HXDLIN( 188)							if (::hx::IsNotNull( _this15->charBuf )) {
HXLINE( 188)								_this15->flush();
            							}
HXDLIN( 188)							if (::hx::IsNull( _this15->b )) {
HXLINE( 188)								_this15->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_36,1);
            							}
            							else {
HXLINE( 188)								_this15->b->push(HX_(" extends ",c7,00,04,3f));
            							}
            						}
HXLINE( 189)						this->type(_g7->__Field(HX_("extend",da,d1,1a,c7),::hx::paccDynamic));
            					}
HXLINE( 191)					{
HXLINE( 191)						int _g8 = 0;
HXDLIN( 191)						::Array< ::Dynamic> _g9 = ( (::Array< ::Dynamic>)(_g7->__Field(HX_("implement",a3,71,3f,af),::hx::paccDynamic)) );
HXDLIN( 191)						while((_g8 < _g9->length)){
HXLINE( 191)							 ::hxscript::syntax::CType i1 = _g9->__get(_g8).StaticCast<  ::hxscript::syntax::CType >();
HXDLIN( 191)							_g8 = (_g8 + 1);
HXLINE( 192)							{
HXLINE( 192)								 ::StringBuf _this16 = this->buf;
HXDLIN( 192)								if (::hx::IsNotNull( _this16->charBuf )) {
HXLINE( 192)									_this16->flush();
            								}
HXDLIN( 192)								if (::hx::IsNull( _this16->b )) {
HXLINE( 192)									_this16->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_37,1);
            								}
            								else {
HXLINE( 192)									_this16->b->push(HX_(" extends ",c7,00,04,3f));
            								}
            							}
HXLINE( 193)							this->type(i1);
            						}
            					}
HXLINE( 195)					this->fieldBlock(( (::Array< ::Dynamic>)(_g7->__Field(HX_("fields",79,8e,8e,80),::hx::paccDynamic)) ));
            				}
            			}
            			break;
            			case (int)6: {
HXLINE( 196)				 ::Dynamic _g10 = _g->_hx_getObject(0);
HXDLIN( 196)				{
HXLINE( 197)					this->typeHead(( (::Array< ::Dynamic>)(_g10->__Field(HX_("meta",c5,4a,59,48),::hx::paccDynamic)) ),( (bool)(_g10->__Field(HX_("isPrivate",39,aa,6d,8d),::hx::paccDynamic)) ),HX_("enum",01,6b,16,43),( (::String)(_g10->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) ),( (::Array< ::String >)(_g10->__Field(HX_("params",46,fb,7a,ed),::hx::paccDynamic)) ));
HXLINE( 198)					{
HXLINE( 198)						 ::StringBuf _this17 = this->buf;
HXDLIN( 198)						if (::hx::IsNotNull( _this17->charBuf )) {
HXLINE( 198)							_this17->flush();
            						}
HXDLIN( 198)						if (::hx::IsNull( _this17->b )) {
HXLINE( 198)							_this17->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_38,1);
            						}
            						else {
HXLINE( 198)							_this17->b->push(HX_(" {",5b,1c,00,00));
            						}
            					}
HXLINE( 199)					this->level++;
HXLINE( 200)					this->tabs = (this->tabs + HX_("\t",09,00,00,00));
HXLINE( 201)					{
HXLINE( 201)						int _g11 = 0;
HXDLIN( 201)						::Array< ::String > _g12 = ( (::Array< ::String >)(_g10->__Field(HX_("names",c8,8f,84,96),::hx::paccDynamic)) );
HXDLIN( 201)						while((_g11 < _g12->length)){
HXLINE( 201)							::String n = _g12->__get(_g11);
HXDLIN( 201)							_g11 = (_g11 + 1);
HXLINE( 202)							 ::Dynamic c = ( ( ::haxe::ds::StringMap)( ::Dynamic(_g10->__Field(HX_("constructs",7c,bc,ff,67),::hx::paccDynamic))) )->get(n);
HXLINE( 203)							if (::hx::IsNull( c )) {
HXLINE( 204)								continue;
            							}
HXLINE( 205)							{
HXLINE( 205)								::String s4 = (HX_("\n",0a,00,00,00) + this->tabs);
HXDLIN( 205)								 ::StringBuf _this18 = this->buf;
HXDLIN( 205)								if (::hx::IsNotNull( _this18->charBuf )) {
HXLINE( 205)									_this18->flush();
            								}
HXDLIN( 205)								if (::hx::IsNull( _this18->b )) {
HXLINE( 205)									_this18->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s4));
            								}
            								else {
HXLINE( 205)									::Array< ::String > _this19 = _this18->b;
HXDLIN( 205)									_this19->push(::Std_obj::string(s4));
            								}
            							}
HXLINE( 206)							this->meta(( (::Array< ::Dynamic>)(c->__Field(HX_("meta",c5,4a,59,48),::hx::paccDynamic)) ));
HXLINE( 207)							{
HXLINE( 207)								::String s5 = ( (::String)(c->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXDLIN( 207)								 ::StringBuf _this20 = this->buf;
HXDLIN( 207)								if (::hx::IsNotNull( _this20->charBuf )) {
HXLINE( 207)									_this20->flush();
            								}
HXDLIN( 207)								if (::hx::IsNull( _this20->b )) {
HXLINE( 207)									_this20->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s5));
            								}
            								else {
HXLINE( 207)									::Array< ::String > _this21 = _this20->b;
HXDLIN( 207)									_this21->push(::Std_obj::string(s5));
            								}
            							}
HXLINE( 208)							bool _hx_tmp2;
HXDLIN( 208)							if (::hx::IsNotNull( c->__Field(HX_("arguments",56,3f,97,ee),::hx::paccDynamic) )) {
HXLINE( 208)								_hx_tmp2 = (( (::Array< ::Dynamic>)(c->__Field(HX_("arguments",56,3f,97,ee),::hx::paccDynamic)) )->length > 0);
            							}
            							else {
HXLINE( 208)								_hx_tmp2 = false;
            							}
HXDLIN( 208)							if (_hx_tmp2) {
HXLINE( 209)								this->args(( (::Array< ::Dynamic>)(c->__Field(HX_("arguments",56,3f,97,ee),::hx::paccDynamic)) ));
            							}
HXLINE( 210)							{
HXLINE( 210)								 ::StringBuf _this22 = this->buf;
HXDLIN( 210)								if (::hx::IsNotNull( _this22->charBuf )) {
HXLINE( 210)									_this22->flush();
            								}
HXDLIN( 210)								if (::hx::IsNull( _this22->b )) {
HXLINE( 210)									_this22->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_39,1);
            								}
            								else {
HXLINE( 210)									_this22->b->push(HX_(";",3b,00,00,00));
            								}
            							}
            						}
            					}
HXLINE( 212)					this->level--;
HXLINE( 213)					this->tabs = this->tabs.substr(1,null());
HXLINE( 214)					{
HXLINE( 214)						::String s6 = ((HX_("\n",0a,00,00,00) + this->tabs) + HX_("}",7d,00,00,00));
HXDLIN( 214)						 ::StringBuf _this23 = this->buf;
HXDLIN( 214)						if (::hx::IsNotNull( _this23->charBuf )) {
HXLINE( 214)							_this23->flush();
            						}
HXDLIN( 214)						if (::hx::IsNull( _this23->b )) {
HXLINE( 214)							_this23->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s6));
            						}
            						else {
HXLINE( 214)							::Array< ::String > _this24 = _this23->b;
HXDLIN( 214)							_this24->push(::Std_obj::string(s6));
            						}
            					}
            				}
            			}
            			break;
            			case (int)7: {
HXLINE( 215)				 ::Dynamic _g13 = _g->_hx_getObject(0);
HXDLIN( 215)				{
HXLINE( 216)					this->typeHead(( (::Array< ::Dynamic>)(_g13->__Field(HX_("meta",c5,4a,59,48),::hx::paccDynamic)) ),( (bool)(_g13->__Field(HX_("isPrivate",39,aa,6d,8d),::hx::paccDynamic)) ),HX_("typedef",4b,37,d8,f8),( (::String)(_g13->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) ),( (::Array< ::String >)(_g13->__Field(HX_("params",46,fb,7a,ed),::hx::paccDynamic)) ));
HXLINE( 217)					{
HXLINE( 217)						 ::StringBuf _this25 = this->buf;
HXDLIN( 217)						if (::hx::IsNotNull( _this25->charBuf )) {
HXLINE( 217)							_this25->flush();
            						}
HXDLIN( 217)						if (::hx::IsNull( _this25->b )) {
HXLINE( 217)							_this25->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_40,1);
            						}
            						else {
HXLINE( 217)							_this25->b->push(HX_(" = ",63,7d,18,00));
            						}
            					}
HXLINE( 218)					this->type(_g13->__Field(HX_("t",74,00,00,00),::hx::paccDynamic));
HXLINE( 219)					{
HXLINE( 219)						 ::StringBuf _this26 = this->buf;
HXDLIN( 219)						if (::hx::IsNotNull( _this26->charBuf )) {
HXLINE( 219)							_this26->flush();
            						}
HXDLIN( 219)						if (::hx::IsNull( _this26->b )) {
HXLINE( 219)							_this26->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_41,1);
            						}
            						else {
HXLINE( 219)							_this26->b->push(HX_(";",3b,00,00,00));
            						}
            					}
            				}
            			}
            			break;
            			case (int)8: {
HXLINE( 220)				 ::Dynamic _g14 = _g->_hx_getObject(0);
HXDLIN( 220)				{
HXLINE( 221)					this->typeHead(( (::Array< ::Dynamic>)(_g14->__Field(HX_("meta",c5,4a,59,48),::hx::paccDynamic)) ),( (bool)(_g14->__Field(HX_("isPrivate",39,aa,6d,8d),::hx::paccDynamic)) ),HX_("abstract",e2,c0,7e,a8),( (::String)(_g14->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) ),( (::Array< ::String >)(_g14->__Field(HX_("params",46,fb,7a,ed),::hx::paccDynamic)) ));
HXLINE( 222)					if (::hx::IsNotNull( _g14->__Field(HX_("underlying",5d,fc,b0,59),::hx::paccDynamic) )) {
HXLINE( 223)						{
HXLINE( 223)							 ::StringBuf _this27 = this->buf;
HXDLIN( 223)							if (::hx::IsNotNull( _this27->charBuf )) {
HXLINE( 223)								_this27->flush();
            							}
HXDLIN( 223)							if (::hx::IsNull( _this27->b )) {
HXLINE( 223)								_this27->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_42,1);
            							}
            							else {
HXLINE( 223)								_this27->b->push(HX_("(",28,00,00,00));
            							}
            						}
HXLINE( 224)						this->type(_g14->__Field(HX_("underlying",5d,fc,b0,59),::hx::paccDynamic));
HXLINE( 225)						{
HXLINE( 225)							 ::StringBuf _this28 = this->buf;
HXDLIN( 225)							if (::hx::IsNotNull( _this28->charBuf )) {
HXLINE( 225)								_this28->flush();
            							}
HXDLIN( 225)							if (::hx::IsNull( _this28->b )) {
HXLINE( 225)								_this28->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_43,1);
            							}
            							else {
HXLINE( 225)								_this28->b->push(HX_(")",29,00,00,00));
            							}
            						}
            					}
HXLINE( 227)					{
HXLINE( 227)						int _g15 = 0;
HXDLIN( 227)						::Array< ::Dynamic> _g16 = ( (::Array< ::Dynamic>)(_g14->__Field(HX_("from",6a,a5,c2,43),::hx::paccDynamic)) );
HXDLIN( 227)						while((_g15 < _g16->length)){
HXLINE( 227)							 ::hxscript::syntax::CType f = _g16->__get(_g15).StaticCast<  ::hxscript::syntax::CType >();
HXDLIN( 227)							_g15 = (_g15 + 1);
HXLINE( 228)							{
HXLINE( 228)								 ::StringBuf _this29 = this->buf;
HXDLIN( 228)								if (::hx::IsNotNull( _this29->charBuf )) {
HXLINE( 228)									_this29->flush();
            								}
HXDLIN( 228)								if (::hx::IsNull( _this29->b )) {
HXLINE( 228)									_this29->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_44,1);
            								}
            								else {
HXLINE( 228)									_this29->b->push(HX_(" from ",56,a3,f9,d1));
            								}
            							}
HXLINE( 229)							this->type(f);
            						}
            					}
HXLINE( 231)					{
HXLINE( 231)						int _g17 = 0;
HXDLIN( 231)						::Array< ::Dynamic> _g18 = ( (::Array< ::Dynamic>)(_g14->__Field(HX_("to",7b,65,00,00),::hx::paccDynamic)) );
HXDLIN( 231)						while((_g17 < _g18->length)){
HXLINE( 231)							 ::hxscript::syntax::CType t = _g18->__get(_g17).StaticCast<  ::hxscript::syntax::CType >();
HXDLIN( 231)							_g17 = (_g17 + 1);
HXLINE( 232)							{
HXLINE( 232)								 ::StringBuf _this30 = this->buf;
HXDLIN( 232)								if (::hx::IsNotNull( _this30->charBuf )) {
HXLINE( 232)									_this30->flush();
            								}
HXDLIN( 232)								if (::hx::IsNull( _this30->b )) {
HXLINE( 232)									_this30->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_45,1);
            								}
            								else {
HXLINE( 232)									_this30->b->push(HX_(" to ",25,3a,7f,15));
            								}
            							}
HXLINE( 233)							this->type(t);
            						}
            					}
HXLINE( 235)					this->fieldBlock(( (::Array< ::Dynamic>)(_g14->__Field(HX_("fields",79,8e,8e,80),::hx::paccDynamic)) ));
            				}
            			}
            			break;
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(Printer_obj,decl,(void))

void Printer_obj::typeHead(::Array< ::Dynamic> m,bool isPrivate,::String keyword,::String name,::Array< ::String > params){
            	HX_STACKFRAME(&_hx_pos_ffe33acf5d43ceed_240_typeHead)
HXLINE( 241)		this->meta(m);
HXLINE( 242)		if (isPrivate) {
HXLINE( 243)			 ::StringBuf _this = this->buf;
HXDLIN( 243)			if (::hx::IsNotNull( _this->charBuf )) {
HXLINE( 243)				_this->flush();
            			}
HXDLIN( 243)			if (::hx::IsNull( _this->b )) {
HXLINE( 243)				_this->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_47,1);
            			}
            			else {
HXLINE( 243)				_this->b->push(HX_("private ",bd,35,d8,b7));
            			}
            		}
HXLINE( 244)		{
HXLINE( 244)			::String s = ((keyword + HX_(" ",20,00,00,00)) + name);
HXDLIN( 244)			 ::StringBuf _this1 = this->buf;
HXDLIN( 244)			if (::hx::IsNotNull( _this1->charBuf )) {
HXLINE( 244)				_this1->flush();
            			}
HXDLIN( 244)			if (::hx::IsNull( _this1->b )) {
HXLINE( 244)				_this1->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s));
            			}
            			else {
HXLINE( 244)				::Array< ::String > _this2 = _this1->b;
HXDLIN( 244)				_this2->push(::Std_obj::string(s));
            			}
            		}
HXLINE( 245)		bool _hx_tmp;
HXDLIN( 245)		if (::hx::IsNotNull( params )) {
HXLINE( 245)			_hx_tmp = (params->length > 0);
            		}
            		else {
HXLINE( 245)			_hx_tmp = false;
            		}
HXDLIN( 245)		if (_hx_tmp) {
HXLINE( 246)			::String s1 = ((HX_("<",3c,00,00,00) + params->join(HX_(", ",74,26,00,00))) + HX_(">",3e,00,00,00));
HXDLIN( 246)			 ::StringBuf _this3 = this->buf;
HXDLIN( 246)			if (::hx::IsNotNull( _this3->charBuf )) {
HXLINE( 246)				_this3->flush();
            			}
HXDLIN( 246)			if (::hx::IsNull( _this3->b )) {
HXLINE( 246)				_this3->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s1));
            			}
            			else {
HXLINE( 246)				::Array< ::String > _this4 = _this3->b;
HXDLIN( 246)				_this4->push(::Std_obj::string(s1));
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC5(Printer_obj,typeHead,(void))

void Printer_obj::meta(::Array< ::Dynamic> m){
            	HX_STACKFRAME(&_hx_pos_ffe33acf5d43ceed_250_meta)
HXLINE( 251)		if (::hx::IsNull( m )) {
HXLINE( 252)			return;
            		}
HXLINE( 253)		{
HXLINE( 253)			int _g = 0;
HXDLIN( 253)			while((_g < m->length)){
HXLINE( 253)				 ::Dynamic entry = m->__get(_g);
HXDLIN( 253)				_g = (_g + 1);
HXLINE( 254)				{
HXLINE( 254)					::String s = ( (::String)((HX_("@",40,00,00,00) + entry->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic))) );
HXDLIN( 254)					 ::StringBuf _this = this->buf;
HXDLIN( 254)					if (::hx::IsNotNull( _this->charBuf )) {
HXLINE( 254)						_this->flush();
            					}
HXDLIN( 254)					if (::hx::IsNull( _this->b )) {
HXLINE( 254)						_this->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s));
            					}
            					else {
HXLINE( 254)						::Array< ::String > _this1 = _this->b;
HXDLIN( 254)						_this1->push(::Std_obj::string(s));
            					}
            				}
HXLINE( 255)				bool _hx_tmp;
HXDLIN( 255)				if (::hx::IsNotNull( entry->__Field(HX_("params",46,fb,7a,ed),::hx::paccDynamic) )) {
HXLINE( 255)					_hx_tmp = (( (::Array< ::Dynamic>)(entry->__Field(HX_("params",46,fb,7a,ed),::hx::paccDynamic)) )->length > 0);
            				}
            				else {
HXLINE( 255)					_hx_tmp = false;
            				}
HXDLIN( 255)				if (_hx_tmp) {
HXLINE( 256)					{
HXLINE( 256)						 ::StringBuf _this2 = this->buf;
HXDLIN( 256)						if (::hx::IsNotNull( _this2->charBuf )) {
HXLINE( 256)							_this2->flush();
            						}
HXDLIN( 256)						if (::hx::IsNull( _this2->b )) {
HXLINE( 256)							_this2->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_51,1);
            						}
            						else {
HXLINE( 256)							_this2->b->push(HX_("(",28,00,00,00));
            						}
            					}
HXLINE( 257)					{
HXLINE( 257)						::Array< ::Dynamic> _this3 = ( (::Array< ::Dynamic>)(entry->__Field(HX_("params",46,fb,7a,ed),::hx::paccDynamic)) );
HXDLIN( 257)						int _g_current = 0;
HXDLIN( 257)						while((_g_current < _this3->length)){
HXLINE( 257)							 ::hxscript::syntax::Expr _g_value = _this3->__get(_g_current).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN( 257)							_g_current = (_g_current + 1);
HXDLIN( 257)							{
HXLINE( 258)								if (((_g_current - 1) > 0)) {
HXLINE( 259)									 ::StringBuf _this4 = this->buf;
HXDLIN( 259)									if (::hx::IsNotNull( _this4->charBuf )) {
HXLINE( 259)										_this4->flush();
            									}
HXDLIN( 259)									if (::hx::IsNull( _this4->b )) {
HXLINE( 259)										_this4->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_52,1);
            									}
            									else {
HXLINE( 259)										_this4->b->push(HX_(", ",74,26,00,00));
            									}
            								}
HXLINE( 260)								this->expr(_g_value);
            							}
            						}
            					}
HXLINE( 262)					{
HXLINE( 262)						 ::StringBuf _this5 = this->buf;
HXDLIN( 262)						if (::hx::IsNotNull( _this5->charBuf )) {
HXLINE( 262)							_this5->flush();
            						}
HXDLIN( 262)						if (::hx::IsNull( _this5->b )) {
HXLINE( 262)							_this5->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_53,1);
            						}
            						else {
HXLINE( 262)							_this5->b->push(HX_(")",29,00,00,00));
            						}
            					}
            				}
HXLINE( 264)				{
HXLINE( 264)					 ::StringBuf _this6 = this->buf;
HXDLIN( 264)					if (::hx::IsNotNull( _this6->charBuf )) {
HXLINE( 264)						_this6->flush();
            					}
HXDLIN( 264)					if (::hx::IsNull( _this6->b )) {
HXLINE( 264)						_this6->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_54,1);
            					}
            					else {
HXLINE( 264)						_this6->b->push(HX_(" ",20,00,00,00));
            					}
            				}
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(Printer_obj,meta,(void))

void Printer_obj::args(::Array< ::Dynamic> list){
            	HX_STACKFRAME(&_hx_pos_ffe33acf5d43ceed_269_args)
HXLINE( 270)		{
HXLINE( 270)			 ::StringBuf _this = this->buf;
HXDLIN( 270)			if (::hx::IsNotNull( _this->charBuf )) {
HXLINE( 270)				_this->flush();
            			}
HXDLIN( 270)			if (::hx::IsNull( _this->b )) {
HXLINE( 270)				_this->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_57,1);
            			}
            			else {
HXLINE( 270)				_this->b->push(HX_("(",28,00,00,00));
            			}
            		}
HXLINE( 271)		{
HXLINE( 271)			int _g_current = 0;
HXDLIN( 271)			while((_g_current < list->length)){
HXLINE( 271)				 ::Dynamic _g_value = list->__get(_g_current);
HXDLIN( 271)				_g_current = (_g_current + 1);
HXDLIN( 271)				{
HXLINE( 272)					if (((_g_current - 1) > 0)) {
HXLINE( 273)						 ::StringBuf _this1 = this->buf;
HXDLIN( 273)						if (::hx::IsNotNull( _this1->charBuf )) {
HXLINE( 273)							_this1->flush();
            						}
HXDLIN( 273)						if (::hx::IsNull( _this1->b )) {
HXLINE( 273)							_this1->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_58,1);
            						}
            						else {
HXLINE( 273)							_this1->b->push(HX_(", ",74,26,00,00));
            						}
            					}
HXLINE( 274)					if (( (bool)(_g_value->__Field(HX_("rest",14,5b,a7,4b),::hx::paccDynamic)) )) {
HXLINE( 275)						 ::StringBuf _this2 = this->buf;
HXDLIN( 275)						if (::hx::IsNotNull( _this2->charBuf )) {
HXLINE( 275)							_this2->flush();
            						}
HXDLIN( 275)						if (::hx::IsNull( _this2->b )) {
HXLINE( 275)							_this2->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_59,1);
            						}
            						else {
HXLINE( 275)							_this2->b->push(HX_("...",ee,0f,23,00));
            						}
            					}
HXLINE( 276)					bool _hx_tmp;
HXDLIN( 276)					if (( (bool)(_g_value->__Field(HX_("opt",33,9c,54,00),::hx::paccDynamic)) )) {
HXLINE( 276)						_hx_tmp = ::hx::IsNull( _g_value->__Field(HX_("value",71,7f,b8,31),::hx::paccDynamic) );
            					}
            					else {
HXLINE( 276)						_hx_tmp = false;
            					}
HXDLIN( 276)					if (_hx_tmp) {
HXLINE( 277)						 ::StringBuf _this3 = this->buf;
HXDLIN( 277)						if (::hx::IsNotNull( _this3->charBuf )) {
HXLINE( 277)							_this3->flush();
            						}
HXDLIN( 277)						if (::hx::IsNull( _this3->b )) {
HXLINE( 277)							_this3->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_60,1);
            						}
            						else {
HXLINE( 277)							_this3->b->push(HX_("?",3f,00,00,00));
            						}
            					}
HXLINE( 278)					{
HXLINE( 278)						::String s = ( (::String)(_g_value->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXDLIN( 278)						 ::StringBuf _this4 = this->buf;
HXDLIN( 278)						if (::hx::IsNotNull( _this4->charBuf )) {
HXLINE( 278)							_this4->flush();
            						}
HXDLIN( 278)						if (::hx::IsNull( _this4->b )) {
HXLINE( 278)							_this4->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s));
            						}
            						else {
HXLINE( 278)							::Array< ::String > _this5 = _this4->b;
HXDLIN( 278)							_this5->push(::Std_obj::string(s));
            						}
            					}
HXLINE( 279)					this->addType(_g_value->__Field(HX_("t",74,00,00,00),::hx::paccDynamic));
HXLINE( 280)					if (::hx::IsNotNull( _g_value->__Field(HX_("value",71,7f,b8,31),::hx::paccDynamic) )) {
HXLINE( 281)						{
HXLINE( 281)							 ::StringBuf _this6 = this->buf;
HXDLIN( 281)							if (::hx::IsNotNull( _this6->charBuf )) {
HXLINE( 281)								_this6->flush();
            							}
HXDLIN( 281)							if (::hx::IsNull( _this6->b )) {
HXLINE( 281)								_this6->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_61,1);
            							}
            							else {
HXLINE( 281)								_this6->b->push(HX_(" = ",63,7d,18,00));
            							}
            						}
HXLINE( 282)						this->expr(( ( ::hxscript::syntax::Expr)(_g_value->__Field(HX_("value",71,7f,b8,31),::hx::paccDynamic)) ));
            					}
            				}
            			}
            		}
HXLINE( 285)		{
HXLINE( 285)			 ::StringBuf _this7 = this->buf;
HXDLIN( 285)			if (::hx::IsNotNull( _this7->charBuf )) {
HXLINE( 285)				_this7->flush();
            			}
HXDLIN( 285)			if (::hx::IsNull( _this7->b )) {
HXLINE( 285)				_this7->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_62,1);
            			}
            			else {
HXLINE( 285)				_this7->b->push(HX_(")",29,00,00,00));
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(Printer_obj,args,(void))

void Printer_obj::fieldBody(::String name, ::hxscript::syntax::FieldKind kind){
            	HX_STACKFRAME(&_hx_pos_ffe33acf5d43ceed_290_fieldBody)
HXDLIN( 290)		switch((int)(kind->_hx_getIndex())){
            			case (int)0: {
HXLINE( 291)				 ::Dynamic _g = kind->_hx_getObject(0);
HXDLIN( 291)				{
HXLINE( 292)					{
HXLINE( 292)						::String s = (HX_("function ",08,0a,03,b4) + name);
HXDLIN( 292)						 ::StringBuf _this = this->buf;
HXDLIN( 292)						if (::hx::IsNotNull( _this->charBuf )) {
HXLINE( 292)							_this->flush();
            						}
HXDLIN( 292)						if (::hx::IsNull( _this->b )) {
HXLINE( 292)							_this->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s));
            						}
            						else {
HXLINE( 292)							::Array< ::String > _this1 = _this->b;
HXDLIN( 292)							_this1->push(::Std_obj::string(s));
            						}
            					}
HXLINE( 293)					this->args(( (::Array< ::Dynamic>)(_g->__Field(HX_("args",5d,8d,74,40),::hx::paccDynamic)) ));
HXLINE( 294)					this->addType(_g->__Field(HX_("ret",61,d9,56,00),::hx::paccDynamic));
HXLINE( 295)					if (::hx::IsNotNull( _g->__Field(HX_("expr",35,fd,1d,43),::hx::paccDynamic) )) {
HXLINE( 296)						{
HXLINE( 296)							 ::StringBuf _this2 = this->buf;
HXDLIN( 296)							if (::hx::IsNotNull( _this2->charBuf )) {
HXLINE( 296)								_this2->flush();
            							}
HXDLIN( 296)							if (::hx::IsNull( _this2->b )) {
HXLINE( 296)								_this2->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_64,1);
            							}
            							else {
HXLINE( 296)								_this2->b->push(HX_(" ",20,00,00,00));
            							}
            						}
HXLINE( 297)						this->expr(( ( ::hxscript::syntax::Expr)(_g->__Field(HX_("expr",35,fd,1d,43),::hx::paccDynamic)) ));
            					}
            					else {
HXLINE( 299)						 ::StringBuf _this3 = this->buf;
HXDLIN( 299)						if (::hx::IsNotNull( _this3->charBuf )) {
HXLINE( 299)							_this3->flush();
            						}
HXDLIN( 299)						if (::hx::IsNull( _this3->b )) {
HXLINE( 299)							_this3->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_65,1);
            						}
            						else {
HXLINE( 299)							_this3->b->push(HX_(";",3b,00,00,00));
            						}
            					}
            				}
            			}
            			break;
            			case (int)1: {
HXLINE( 301)				 ::Dynamic _g1 = kind->_hx_getObject(0);
HXDLIN( 301)				{
HXLINE( 302)					{
HXLINE( 302)						::String s1;
HXDLIN( 302)						if (::hx::IsEq( _g1->__Field(HX_("isFinal",2c,03,20,9d),::hx::paccDynamic),true )) {
HXLINE( 302)							s1 = HX_("final ",ea,27,79,86);
            						}
            						else {
HXLINE( 302)							s1 = HX_("var ",59,2b,49,4e);
            						}
HXDLIN( 302)						::String s2 = (s1 + name);
HXDLIN( 302)						 ::StringBuf _this4 = this->buf;
HXDLIN( 302)						if (::hx::IsNotNull( _this4->charBuf )) {
HXLINE( 302)							_this4->flush();
            						}
HXDLIN( 302)						if (::hx::IsNull( _this4->b )) {
HXLINE( 302)							_this4->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s2));
            						}
            						else {
HXLINE( 302)							::Array< ::String > _this5 = _this4->b;
HXDLIN( 302)							_this5->push(::Std_obj::string(s2));
            						}
            					}
HXLINE( 303)					bool _hx_tmp;
HXDLIN( 303)					if (::hx::IsNull( _g1->__Field(HX_("get",96,80,4e,00),::hx::paccDynamic) )) {
HXLINE( 303)						_hx_tmp = ::hx::IsNotNull( _g1->__Field(HX_("set",a2,9b,57,00),::hx::paccDynamic) );
            					}
            					else {
HXLINE( 303)						_hx_tmp = true;
            					}
HXDLIN( 303)					if (_hx_tmp) {
HXLINE( 304)						::String tmp = ( (::String)(_g1->__Field(HX_("get",96,80,4e,00),::hx::paccDynamic)) );
HXDLIN( 304)						::String s3;
HXDLIN( 304)						if (::hx::IsNotNull( tmp )) {
HXLINE( 304)							s3 = tmp;
            						}
            						else {
HXLINE( 304)							s3 = HX_("default",c1,d8,c3,9b);
            						}
HXDLIN( 304)						::String tmp1 = ( (::String)(_g1->__Field(HX_("set",a2,9b,57,00),::hx::paccDynamic)) );
HXDLIN( 304)						::String s4;
HXDLIN( 304)						if (::hx::IsNotNull( tmp1 )) {
HXLINE( 304)							s4 = tmp1;
            						}
            						else {
HXLINE( 304)							s4 = HX_("default",c1,d8,c3,9b);
            						}
HXDLIN( 304)						::String s5 = ((((HX_("(",28,00,00,00) + s3) + HX_(", ",74,26,00,00)) + s4) + HX_(")",29,00,00,00));
HXDLIN( 304)						 ::StringBuf _this6 = this->buf;
HXDLIN( 304)						if (::hx::IsNotNull( _this6->charBuf )) {
HXLINE( 304)							_this6->flush();
            						}
HXDLIN( 304)						if (::hx::IsNull( _this6->b )) {
HXLINE( 304)							_this6->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s5));
            						}
            						else {
HXLINE( 304)							::Array< ::String > _this7 = _this6->b;
HXDLIN( 304)							_this7->push(::Std_obj::string(s5));
            						}
            					}
HXLINE( 305)					this->addType(_g1->__Field(HX_("type",ba,f2,08,4d),::hx::paccDynamic));
HXLINE( 306)					if (::hx::IsNotNull( _g1->__Field(HX_("expr",35,fd,1d,43),::hx::paccDynamic) )) {
HXLINE( 307)						{
HXLINE( 307)							 ::StringBuf _this8 = this->buf;
HXDLIN( 307)							if (::hx::IsNotNull( _this8->charBuf )) {
HXLINE( 307)								_this8->flush();
            							}
HXDLIN( 307)							if (::hx::IsNull( _this8->b )) {
HXLINE( 307)								_this8->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_66,1);
            							}
            							else {
HXLINE( 307)								_this8->b->push(HX_(" = ",63,7d,18,00));
            							}
            						}
HXLINE( 308)						this->expr(( ( ::hxscript::syntax::Expr)(_g1->__Field(HX_("expr",35,fd,1d,43),::hx::paccDynamic)) ));
            					}
HXLINE( 310)					{
HXLINE( 310)						 ::StringBuf _this9 = this->buf;
HXDLIN( 310)						if (::hx::IsNotNull( _this9->charBuf )) {
HXLINE( 310)							_this9->flush();
            						}
HXDLIN( 310)						if (::hx::IsNull( _this9->b )) {
HXLINE( 310)							_this9->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_67,1);
            						}
            						else {
HXLINE( 310)							_this9->b->push(HX_(";",3b,00,00,00));
            						}
            					}
            				}
            			}
            			break;
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC2(Printer_obj,fieldBody,(void))

void Printer_obj::fieldBlock(::Array< ::Dynamic> fields){
            	HX_STACKFRAME(&_hx_pos_ffe33acf5d43ceed_315_fieldBlock)
HXLINE( 316)		{
HXLINE( 316)			 ::StringBuf _this = this->buf;
HXDLIN( 316)			if (::hx::IsNotNull( _this->charBuf )) {
HXLINE( 316)				_this->flush();
            			}
HXDLIN( 316)			if (::hx::IsNull( _this->b )) {
HXLINE( 316)				_this->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_71,1);
            			}
            			else {
HXLINE( 316)				_this->b->push(HX_(" {",5b,1c,00,00));
            			}
            		}
HXLINE( 317)		this->level++;
HXLINE( 318)		this->tabs = (this->tabs + HX_("\t",09,00,00,00));
HXLINE( 319)		{
HXLINE( 319)			int _g = 0;
HXDLIN( 319)			while((_g < fields->length)){
HXLINE( 319)				 ::Dynamic f = fields->__get(_g);
HXDLIN( 319)				_g = (_g + 1);
HXLINE( 320)				{
HXLINE( 320)					::String s = (HX_("\n",0a,00,00,00) + this->tabs);
HXDLIN( 320)					 ::StringBuf _this1 = this->buf;
HXDLIN( 320)					if (::hx::IsNotNull( _this1->charBuf )) {
HXLINE( 320)						_this1->flush();
            					}
HXDLIN( 320)					if (::hx::IsNull( _this1->b )) {
HXLINE( 320)						_this1->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s));
            					}
            					else {
HXLINE( 320)						::Array< ::String > _this2 = _this1->b;
HXDLIN( 320)						_this2->push(::Std_obj::string(s));
            					}
            				}
HXLINE( 321)				this->meta(( (::Array< ::Dynamic>)(f->__Field(HX_("meta",c5,4a,59,48),::hx::paccDynamic)) ));
HXLINE( 322)				{
HXLINE( 322)					int _g1 = 0;
HXDLIN( 322)					::Array< ::Dynamic> _g2 = ( (::Array< ::Dynamic>)(f->__Field(HX_("access",a4,95,06,0b),::hx::paccDynamic)) );
HXDLIN( 322)					while((_g1 < _g2->length)){
HXLINE( 322)						 ::hxscript::syntax::FieldAccess a = _g2->__get(_g1).StaticCast<  ::hxscript::syntax::FieldAccess >();
HXDLIN( 322)						_g1 = (_g1 + 1);
HXLINE( 323)						{
HXLINE( 323)							::String s1;
HXDLIN( 323)							switch((int)(a->_hx_getIndex())){
            								case (int)0: {
HXLINE( 323)									s1 = HX_("public ",57,13,1d,ae);
            								}
            								break;
            								case (int)1: {
HXLINE( 323)									s1 = HX_("private ",bd,35,d8,b7);
            								}
            								break;
            								case (int)2: {
HXLINE( 323)									s1 = HX_("inline ",a7,43,91,7e);
            								}
            								break;
            								case (int)3: {
HXLINE( 323)									s1 = HX_("dynamic ",c1,ef,d5,1c);
            								}
            								break;
            								case (int)4: {
HXLINE( 323)									s1 = HX_("override ",54,e0,f5,b9);
            								}
            								break;
            								case (int)5: {
HXLINE( 323)									s1 = HX_("static ",b2,3b,65,36);
            								}
            								break;
            								case (int)6: {
HXLINE( 323)									s1 = HX_("macro ",94,9a,8b,b0);
            								}
            								break;
            								case (int)7: {
HXLINE( 323)									s1 = HX_("extern ",c0,de,5f,70);
            								}
            								break;
            								case (int)8: {
HXLINE( 323)									s1 = HX_("abstract ",fe,04,6a,c6);
            								}
            								break;
            							}
HXDLIN( 323)							 ::StringBuf _this3 = this->buf;
HXDLIN( 323)							if (::hx::IsNotNull( _this3->charBuf )) {
HXLINE( 323)								_this3->flush();
            							}
HXDLIN( 323)							if (::hx::IsNull( _this3->b )) {
HXLINE( 323)								_this3->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s1));
            							}
            							else {
HXLINE( 323)								::Array< ::String > _this4 = _this3->b;
HXDLIN( 323)								_this4->push(::Std_obj::string(s1));
            							}
            						}
            					}
            				}
HXLINE( 335)				this->fieldBody(( (::String)(f->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) ),f->__Field(HX_("kind",54,e1,09,47),::hx::paccDynamic));
            			}
            		}
HXLINE( 337)		this->level--;
HXLINE( 338)		this->tabs = this->tabs.substr(1,null());
HXLINE( 339)		{
HXLINE( 339)			::String s2 = ((HX_("\n",0a,00,00,00) + this->tabs) + HX_("}",7d,00,00,00));
HXDLIN( 339)			 ::StringBuf _this5 = this->buf;
HXDLIN( 339)			if (::hx::IsNotNull( _this5->charBuf )) {
HXLINE( 339)				_this5->flush();
            			}
HXDLIN( 339)			if (::hx::IsNull( _this5->b )) {
HXLINE( 339)				_this5->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s2));
            			}
            			else {
HXLINE( 339)				::Array< ::String > _this6 = _this5->b;
HXDLIN( 339)				_this6->push(::Std_obj::string(s2));
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(Printer_obj,fieldBlock,(void))

void Printer_obj::addType( ::hxscript::syntax::CType t){
            	HX_STACKFRAME(&_hx_pos_ffe33acf5d43ceed_348_addType)
HXDLIN( 348)		if (::hx::IsNotNull( t )) {
HXLINE( 349)			{
HXLINE( 349)				 ::StringBuf _this = this->buf;
HXDLIN( 349)				if (::hx::IsNotNull( _this->charBuf )) {
HXLINE( 349)					_this->flush();
            				}
HXDLIN( 349)				if (::hx::IsNull( _this->b )) {
HXLINE( 349)					_this->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_73,1);
            				}
            				else {
HXLINE( 349)					_this->b->push(HX_(" : ",c6,7a,18,00));
            				}
            			}
HXLINE( 350)			this->type(t);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(Printer_obj,addType,(void))

void Printer_obj::addConst( ::hxscript::syntax::Const c){
            	HX_STACKFRAME(&_hx_pos_ffe33acf5d43ceed_360_addConst)
HXDLIN( 360)		switch((int)(c->_hx_getIndex())){
            			case (int)0: {
HXLINE( 361)				int _g = c->_hx_getInt(0);
HXLINE( 362)				{
HXLINE( 362)					 ::StringBuf _this = this->buf;
HXDLIN( 362)					if (::hx::IsNotNull( _this->charBuf )) {
HXLINE( 362)						_this->flush();
            					}
HXDLIN( 362)					if (::hx::IsNull( _this->b )) {
HXLINE( 362)						_this->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(_g));
            					}
            					else {
HXLINE( 362)						::Array< ::String > _this1 = _this->b;
HXDLIN( 362)						_this1->push(::Std_obj::string(_g));
            					}
            				}
            			}
            			break;
            			case (int)1: {
HXLINE( 363)				Float _g1 = c->_hx_getFloat(0);
HXLINE( 364)				{
HXLINE( 364)					 ::StringBuf _this2 = this->buf;
HXDLIN( 364)					if (::hx::IsNotNull( _this2->charBuf )) {
HXLINE( 364)						_this2->flush();
            					}
HXDLIN( 364)					if (::hx::IsNull( _this2->b )) {
HXLINE( 364)						_this2->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(_g1));
            					}
            					else {
HXLINE( 364)						::Array< ::String > _this3 = _this2->b;
HXDLIN( 364)						_this3->push(::Std_obj::string(_g1));
            					}
            				}
            			}
            			break;
            			case (int)2: {
HXLINE( 366)				{
HXLINE( 366)					 ::StringBuf _this4 = this->buf;
HXDLIN( 366)					if (::hx::IsNotNull( _this4->charBuf )) {
HXLINE( 366)						_this4->flush();
            					}
HXDLIN( 366)					if (::hx::IsNull( _this4->b )) {
HXLINE( 366)						_this4->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_75,1);
            					}
            					else {
HXLINE( 366)						_this4->b->push(HX_("\"",22,00,00,00));
            					}
            				}
HXLINE( 367)				{
HXLINE( 367)					::String s = c->_hx_getString(0).split(HX_("\\",5c,00,00,00))->join(HX_("\\\\",80,50,00,00)).split(HX_("\"",22,00,00,00))->join(HX_("\\\"",46,50,00,00)).split(HX_("\n",0a,00,00,00))->join(HX_("\\n",92,50,00,00)).split(HX_("\r",0d,00,00,00))->join(HX_("\\r",96,50,00,00)).split(HX_("\t",09,00,00,00))->join(HX_("\\t",98,50,00,00));
HXDLIN( 367)					 ::StringBuf _this5 = this->buf;
HXDLIN( 367)					if (::hx::IsNotNull( _this5->charBuf )) {
HXLINE( 367)						_this5->flush();
            					}
HXDLIN( 367)					if (::hx::IsNull( _this5->b )) {
HXLINE( 367)						_this5->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s));
            					}
            					else {
HXLINE( 367)						::Array< ::String > _this6 = _this5->b;
HXDLIN( 367)						_this6->push(::Std_obj::string(s));
            					}
            				}
HXLINE( 369)				{
HXLINE( 369)					 ::StringBuf _this7 = this->buf;
HXDLIN( 369)					if (::hx::IsNotNull( _this7->charBuf )) {
HXLINE( 369)						_this7->flush();
            					}
HXDLIN( 369)					if (::hx::IsNull( _this7->b )) {
HXLINE( 369)						_this7->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_76,1);
            					}
            					else {
HXLINE( 369)						_this7->b->push(HX_("\"",22,00,00,00));
            					}
            				}
            			}
            			break;
            			case (int)3: {
HXLINE( 370)				::String _g2 = c->_hx_getString(0);
HXDLIN( 370)				::String _g3 = c->_hx_getString(1);
HXDLIN( 370)				{
HXLINE( 371)					{
HXLINE( 371)						 ::StringBuf _this8 = this->buf;
HXDLIN( 371)						if (::hx::IsNotNull( _this8->charBuf )) {
HXLINE( 371)							_this8->flush();
            						}
HXDLIN( 371)						if (::hx::IsNull( _this8->b )) {
HXLINE( 371)							_this8->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_77,1);
            						}
            						else {
HXLINE( 371)							_this8->b->push(HX_("~/",f1,6d,00,00));
            						}
            					}
HXLINE( 372)					{
HXLINE( 372)						 ::StringBuf _this9 = this->buf;
HXDLIN( 372)						if (::hx::IsNotNull( _this9->charBuf )) {
HXLINE( 372)							_this9->flush();
            						}
HXDLIN( 372)						if (::hx::IsNull( _this9->b )) {
HXLINE( 372)							_this9->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(_g2));
            						}
            						else {
HXLINE( 372)							::Array< ::String > _this10 = _this9->b;
HXDLIN( 372)							_this10->push(::Std_obj::string(_g2));
            						}
            					}
HXLINE( 373)					{
HXLINE( 373)						 ::StringBuf _this11 = this->buf;
HXDLIN( 373)						if (::hx::IsNotNull( _this11->charBuf )) {
HXLINE( 373)							_this11->flush();
            						}
HXDLIN( 373)						if (::hx::IsNull( _this11->b )) {
HXLINE( 373)							_this11->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_78,1);
            						}
            						else {
HXLINE( 373)							_this11->b->push(HX_("/",2f,00,00,00));
            						}
            					}
HXLINE( 374)					{
HXLINE( 374)						 ::StringBuf _this12 = this->buf;
HXDLIN( 374)						if (::hx::IsNotNull( _this12->charBuf )) {
HXLINE( 374)							_this12->flush();
            						}
HXDLIN( 374)						if (::hx::IsNull( _this12->b )) {
HXLINE( 374)							_this12->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(_g3));
            						}
            						else {
HXLINE( 374)							::Array< ::String > _this13 = _this12->b;
HXDLIN( 374)							_this13->push(::Std_obj::string(_g3));
            						}
            					}
            				}
            			}
            			break;
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(Printer_obj,addConst,(void))

void Printer_obj::expr( ::hxscript::syntax::Expr e){
            	HX_STACKFRAME(&_hx_pos_ffe33acf5d43ceed_383_expr)
HXLINE( 384)		if (::hx::IsNull( e )) {
HXLINE( 385)			{
HXLINE( 385)				 ::StringBuf _this = this->buf;
HXDLIN( 385)				if (::hx::IsNotNull( _this->charBuf )) {
HXLINE( 385)					_this->flush();
            				}
HXDLIN( 385)				if (::hx::IsNull( _this->b )) {
HXLINE( 385)					_this->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_90,1);
            				}
            				else {
HXLINE( 385)					_this->b->push(HX_("??NULL??",87,dc,8d,a2));
            				}
            			}
HXLINE( 386)			return;
            		}
HXLINE( 388)		{
HXLINE( 388)			 ::hxscript::syntax::ExprDef _g = e->e;
HXDLIN( 388)			switch((int)(_g->_hx_getIndex())){
            				case (int)0: {
HXLINE( 390)					this->decl(_g->_hx_getObject(0));
            				}
            				break;
            				case (int)1: {
HXLINE( 400)					this->addConst(_g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Const >());
            				}
            				break;
            				case (int)2: {
HXLINE( 401)					::String _g1 = _g->_hx_getString(0);
HXLINE( 402)					{
HXLINE( 402)						 ::StringBuf _this1 = this->buf;
HXDLIN( 402)						if (::hx::IsNotNull( _this1->charBuf )) {
HXLINE( 402)							_this1->flush();
            						}
HXDLIN( 402)						if (::hx::IsNull( _this1->b )) {
HXLINE( 402)							_this1->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(_g1));
            						}
            						else {
HXLINE( 402)							::Array< ::String > _this2 = _this1->b;
HXDLIN( 402)							_this2->push(::Std_obj::string(_g1));
            						}
            					}
            				}
            				break;
            				case (int)3: {
HXLINE( 403)					 ::hxscript::syntax::Expr _g2 = _g->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN( 403)					::String _g3 = _g->_hx_getString(3);
HXDLIN( 403)					::String _g4 = _g->_hx_getString(4);
HXDLIN( 403)					{
HXLINE( 404)						{
HXLINE( 404)							::String s;
HXDLIN( 404)							if (( (bool)(_g->_hx_getObject(5)) )) {
HXLINE( 404)								s = HX_("final ",ea,27,79,86);
            							}
            							else {
HXLINE( 404)								s = HX_("var ",59,2b,49,4e);
            							}
HXDLIN( 404)							::String s1 = (s + _g->_hx_getString(0));
HXDLIN( 404)							 ::StringBuf _this3 = this->buf;
HXDLIN( 404)							if (::hx::IsNotNull( _this3->charBuf )) {
HXLINE( 404)								_this3->flush();
            							}
HXDLIN( 404)							if (::hx::IsNull( _this3->b )) {
HXLINE( 404)								_this3->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s1));
            							}
            							else {
HXLINE( 404)								::Array< ::String > _this4 = _this3->b;
HXDLIN( 404)								_this4->push(::Std_obj::string(s1));
            							}
            						}
HXLINE( 405)						if (::hx::IsNotNull( _g3 )) {
HXLINE( 406)							{
HXLINE( 406)								 ::StringBuf _this5 = this->buf;
HXDLIN( 406)								if (::hx::IsNotNull( _this5->charBuf )) {
HXLINE( 406)									_this5->flush();
            								}
HXDLIN( 406)								if (::hx::IsNull( _this5->b )) {
HXLINE( 406)									_this5->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_91,1);
            								}
            								else {
HXLINE( 406)									_this5->b->push(HX_("(",28,00,00,00));
            								}
            							}
HXLINE( 407)							{
HXLINE( 407)								 ::StringBuf _this6 = this->buf;
HXDLIN( 407)								if (::hx::IsNotNull( _this6->charBuf )) {
HXLINE( 407)									_this6->flush();
            								}
HXDLIN( 407)								if (::hx::IsNull( _this6->b )) {
HXLINE( 407)									_this6->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(_g3));
            								}
            								else {
HXLINE( 407)									::Array< ::String > _this7 = _this6->b;
HXDLIN( 407)									_this7->push(::Std_obj::string(_g3));
            								}
            							}
HXLINE( 408)							{
HXLINE( 408)								 ::StringBuf _this8 = this->buf;
HXDLIN( 408)								if (::hx::IsNotNull( _this8->charBuf )) {
HXLINE( 408)									_this8->flush();
            								}
HXDLIN( 408)								if (::hx::IsNull( _this8->b )) {
HXLINE( 408)									_this8->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_92,1);
            								}
            								else {
HXLINE( 408)									_this8->b->push(HX_(", ",74,26,00,00));
            								}
            							}
HXLINE( 409)							{
HXLINE( 409)								 ::StringBuf _this9 = this->buf;
HXDLIN( 409)								if (::hx::IsNotNull( _this9->charBuf )) {
HXLINE( 409)									_this9->flush();
            								}
HXDLIN( 409)								if (::hx::IsNull( _this9->b )) {
HXLINE( 409)									_this9->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(_g4));
            								}
            								else {
HXLINE( 409)									::Array< ::String > _this10 = _this9->b;
HXDLIN( 409)									_this10->push(::Std_obj::string(_g4));
            								}
            							}
HXLINE( 410)							{
HXLINE( 410)								 ::StringBuf _this11 = this->buf;
HXDLIN( 410)								if (::hx::IsNotNull( _this11->charBuf )) {
HXLINE( 410)									_this11->flush();
            								}
HXDLIN( 410)								if (::hx::IsNull( _this11->b )) {
HXLINE( 410)									_this11->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_93,1);
            								}
            								else {
HXLINE( 410)									_this11->b->push(HX_(")",29,00,00,00));
            								}
            							}
            						}
HXLINE( 412)						this->addType(_g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::CType >());
HXLINE( 413)						if (::hx::IsNotNull( _g2 )) {
HXLINE( 414)							{
HXLINE( 414)								 ::StringBuf _this12 = this->buf;
HXDLIN( 414)								if (::hx::IsNotNull( _this12->charBuf )) {
HXLINE( 414)									_this12->flush();
            								}
HXDLIN( 414)								if (::hx::IsNull( _this12->b )) {
HXLINE( 414)									_this12->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_94,1);
            								}
            								else {
HXLINE( 414)									_this12->b->push(HX_(" = ",63,7d,18,00));
            								}
            							}
HXLINE( 415)							this->expr(_g2);
            						}
            					}
            				}
            				break;
            				case (int)4: {
HXLINE( 418)					{
HXLINE( 418)						 ::StringBuf _this13 = this->buf;
HXDLIN( 418)						if (::hx::IsNotNull( _this13->charBuf )) {
HXLINE( 418)							_this13->flush();
            						}
HXDLIN( 418)						if (::hx::IsNull( _this13->b )) {
HXLINE( 418)							_this13->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_95,1);
            						}
            						else {
HXLINE( 418)							_this13->b->push(HX_("(",28,00,00,00));
            						}
            					}
HXLINE( 419)					this->expr(_g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >());
HXLINE( 420)					{
HXLINE( 420)						 ::StringBuf _this14 = this->buf;
HXDLIN( 420)						if (::hx::IsNotNull( _this14->charBuf )) {
HXLINE( 420)							_this14->flush();
            						}
HXDLIN( 420)						if (::hx::IsNull( _this14->b )) {
HXLINE( 420)							_this14->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_96,1);
            						}
            						else {
HXLINE( 420)							_this14->b->push(HX_(")",29,00,00,00));
            						}
            					}
            				}
            				break;
            				case (int)5: {
HXLINE( 421)					::Array< ::Dynamic> _g5 = _g->_hx_getObject(0).StaticCast< ::Array< ::Dynamic> >();
HXLINE( 422)					if ((_g5->length == 0)) {
HXLINE( 423)						 ::StringBuf _this15 = this->buf;
HXDLIN( 423)						if (::hx::IsNotNull( _this15->charBuf )) {
HXLINE( 423)							_this15->flush();
            						}
HXDLIN( 423)						if (::hx::IsNull( _this15->b )) {
HXLINE( 423)							_this15->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_97,1);
            						}
            						else {
HXLINE( 423)							_this15->b->push(HX_("{}",a2,6b,00,00));
            						}
            					}
            					else {
HXLINE( 425)						if ((this->level++ > 0)) {
HXLINE( 426)							{
HXLINE( 426)								 ::StringBuf _this16 = this->buf;
HXDLIN( 426)								if (::hx::IsNotNull( _this16->charBuf )) {
HXLINE( 426)									_this16->flush();
            								}
HXDLIN( 426)								if (::hx::IsNull( _this16->b )) {
HXLINE( 426)									_this16->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_98,1);
            								}
            								else {
HXLINE( 426)									_this16->b->push(HX_("{\n",2f,6b,00,00));
            								}
            							}
HXLINE( 427)							this->tabs = (this->tabs + HX_("\t",09,00,00,00));
            						}
HXLINE( 430)						{
HXLINE( 430)							int _g6 = 0;
HXDLIN( 430)							while((_g6 < _g5->length)){
HXLINE( 430)								 ::hxscript::syntax::Expr e1 = _g5->__get(_g6).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN( 430)								_g6 = (_g6 + 1);
HXLINE( 431)								{
HXLINE( 431)									::String s2 = this->tabs;
HXDLIN( 431)									 ::StringBuf _this17 = this->buf;
HXDLIN( 431)									if (::hx::IsNotNull( _this17->charBuf )) {
HXLINE( 431)										_this17->flush();
            									}
HXDLIN( 431)									if (::hx::IsNull( _this17->b )) {
HXLINE( 431)										_this17->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s2));
            									}
            									else {
HXLINE( 431)										::Array< ::String > _this18 = _this17->b;
HXDLIN( 431)										_this18->push(::Std_obj::string(s2));
            									}
            								}
HXLINE( 432)								this->expr(e1);
HXLINE( 433)								{
HXLINE( 433)									 ::StringBuf _this19 = this->buf;
HXDLIN( 433)									if (::hx::IsNotNull( _this19->charBuf )) {
HXLINE( 433)										_this19->flush();
            									}
HXDLIN( 433)									if (::hx::IsNull( _this19->b )) {
HXLINE( 433)										_this19->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_99,1);
            									}
            									else {
HXLINE( 433)										_this19->b->push(HX_(";\n",6f,33,00,00));
            									}
            								}
            							}
            						}
HXLINE( 436)						if ((--this->level > 0)) {
HXLINE( 437)							this->tabs = this->tabs.substr(1,null());
HXLINE( 438)							{
HXLINE( 438)								::String s3 = this->tabs;
HXDLIN( 438)								 ::StringBuf _this20 = this->buf;
HXDLIN( 438)								if (::hx::IsNotNull( _this20->charBuf )) {
HXLINE( 438)									_this20->flush();
            								}
HXDLIN( 438)								if (::hx::IsNull( _this20->b )) {
HXLINE( 438)									_this20->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s3));
            								}
            								else {
HXLINE( 438)									::Array< ::String > _this21 = _this20->b;
HXDLIN( 438)									_this21->push(::Std_obj::string(s3));
            								}
            							}
HXLINE( 439)							{
HXLINE( 439)								 ::StringBuf _this22 = this->buf;
HXDLIN( 439)								if (::hx::IsNotNull( _this22->charBuf )) {
HXLINE( 439)									_this22->flush();
            								}
HXDLIN( 439)								if (::hx::IsNull( _this22->b )) {
HXLINE( 439)									_this22->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_100,1);
            								}
            								else {
HXLINE( 439)									_this22->b->push(HX_("}",7d,00,00,00));
            								}
            							}
            						}
            					}
            				}
            				break;
            				case (int)6: {
HXLINE( 442)					::String _g7 = _g->_hx_getString(1);
HXDLIN( 442)					{
HXLINE( 443)						this->expr(_g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >());
HXLINE( 444)						{
HXLINE( 444)							::String s4;
HXDLIN( 444)							if (( (bool)(_g->_hx_getObject(2)) )) {
HXLINE( 444)								s4 = (HX_("?.",0f,37,00,00) + _g7);
            							}
            							else {
HXLINE( 444)								s4 = (HX_(".",2e,00,00,00) + _g7);
            							}
HXDLIN( 444)							 ::StringBuf _this23 = this->buf;
HXDLIN( 444)							if (::hx::IsNotNull( _this23->charBuf )) {
HXLINE( 444)								_this23->flush();
            							}
HXDLIN( 444)							if (::hx::IsNull( _this23->b )) {
HXLINE( 444)								_this23->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s4));
            							}
            							else {
HXLINE( 444)								::Array< ::String > _this24 = _this23->b;
HXDLIN( 444)								_this24->push(::Std_obj::string(s4));
            							}
            						}
            					}
            				}
            				break;
            				case (int)7: {
HXLINE( 446)					this->expr(_g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >());
HXLINE( 447)					{
HXLINE( 447)						::String s5 = ((HX_(" ",20,00,00,00) + _g->_hx_getString(0)) + HX_(" ",20,00,00,00));
HXDLIN( 447)						 ::StringBuf _this25 = this->buf;
HXDLIN( 447)						if (::hx::IsNotNull( _this25->charBuf )) {
HXLINE( 447)							_this25->flush();
            						}
HXDLIN( 447)						if (::hx::IsNull( _this25->b )) {
HXLINE( 447)							_this25->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s5));
            						}
            						else {
HXLINE( 447)							::Array< ::String > _this26 = _this25->b;
HXDLIN( 447)							_this26->push(::Std_obj::string(s5));
            						}
            					}
HXLINE( 448)					this->expr(_g->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >());
            				}
            				break;
            				case (int)8: {
HXLINE( 449)					::String _g8 = _g->_hx_getString(0);
HXDLIN( 449)					 ::hxscript::syntax::Expr _g9 = _g->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >();
HXLINE( 450)					if (_g->_hx_getBool(1)) {
HXLINE( 451)						{
HXLINE( 451)							 ::StringBuf _this27 = this->buf;
HXDLIN( 451)							if (::hx::IsNotNull( _this27->charBuf )) {
HXLINE( 451)								_this27->flush();
            							}
HXDLIN( 451)							if (::hx::IsNull( _this27->b )) {
HXLINE( 451)								_this27->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(_g8));
            							}
            							else {
HXLINE( 451)								::Array< ::String > _this28 = _this27->b;
HXDLIN( 451)								_this28->push(::Std_obj::string(_g8));
            							}
            						}
HXLINE( 452)						this->expr(_g9);
            					}
            					else {
HXLINE( 454)						this->expr(_g9);
HXLINE( 455)						{
HXLINE( 455)							 ::StringBuf _this29 = this->buf;
HXDLIN( 455)							if (::hx::IsNotNull( _this29->charBuf )) {
HXLINE( 455)								_this29->flush();
            							}
HXDLIN( 455)							if (::hx::IsNull( _this29->b )) {
HXLINE( 455)								_this29->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(_g8));
            							}
            							else {
HXLINE( 455)								::Array< ::String > _this30 = _this29->b;
HXDLIN( 455)								_this30->push(::Std_obj::string(_g8));
            							}
            						}
            					}
            				}
            				break;
            				case (int)9: {
HXLINE( 457)					 ::hxscript::syntax::Expr _g10 = _g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN( 457)					::Array< ::Dynamic> _g11 = _g->_hx_getObject(1).StaticCast< ::Array< ::Dynamic> >();
HXDLIN( 457)					{
HXLINE( 458)						if (::hx::IsNull( _g10 )) {
HXLINE( 459)							this->expr(_g10);
            						}
            						else {
HXLINE( 461)							switch((int)(_g10->e->_hx_getIndex())){
            								case (int)1: {
HXLINE( 463)									this->expr(_g10);
            								}
            								break;
            								case (int)2: {
HXLINE( 463)									this->expr(_g10);
            								}
            								break;
            								case (int)6: {
HXLINE( 463)									this->expr(_g10);
            								}
            								break;
            								default:{
HXLINE( 465)									{
HXLINE( 465)										 ::StringBuf _this31 = this->buf;
HXDLIN( 465)										if (::hx::IsNotNull( _this31->charBuf )) {
HXLINE( 465)											_this31->flush();
            										}
HXDLIN( 465)										if (::hx::IsNull( _this31->b )) {
HXLINE( 465)											_this31->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_101,1);
            										}
            										else {
HXLINE( 465)											_this31->b->push(HX_("(",28,00,00,00));
            										}
            									}
HXLINE( 466)									this->expr(_g10);
HXLINE( 467)									{
HXLINE( 467)										 ::StringBuf _this32 = this->buf;
HXDLIN( 467)										if (::hx::IsNotNull( _this32->charBuf )) {
HXLINE( 467)											_this32->flush();
            										}
HXDLIN( 467)										if (::hx::IsNull( _this32->b )) {
HXLINE( 467)											_this32->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_102,1);
            										}
            										else {
HXLINE( 467)											_this32->b->push(HX_(")",29,00,00,00));
            										}
            									}
            								}
            							}
            						}
HXLINE( 469)						{
HXLINE( 469)							 ::StringBuf _this33 = this->buf;
HXDLIN( 469)							if (::hx::IsNotNull( _this33->charBuf )) {
HXLINE( 469)								_this33->flush();
            							}
HXDLIN( 469)							if (::hx::IsNull( _this33->b )) {
HXLINE( 469)								_this33->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_103,1);
            							}
            							else {
HXLINE( 469)								_this33->b->push(HX_("(",28,00,00,00));
            							}
            						}
HXLINE( 470)						bool first = true;
HXLINE( 471)						{
HXLINE( 471)							int _g12 = 0;
HXDLIN( 471)							while((_g12 < _g11->length)){
HXLINE( 471)								 ::hxscript::syntax::Expr a = _g11->__get(_g12).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN( 471)								_g12 = (_g12 + 1);
HXLINE( 472)								if (first) {
HXLINE( 473)									first = false;
            								}
            								else {
HXLINE( 475)									 ::StringBuf _this34 = this->buf;
HXDLIN( 475)									if (::hx::IsNotNull( _this34->charBuf )) {
HXLINE( 475)										_this34->flush();
            									}
HXDLIN( 475)									if (::hx::IsNull( _this34->b )) {
HXLINE( 475)										_this34->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_104,1);
            									}
            									else {
HXLINE( 475)										_this34->b->push(HX_(", ",74,26,00,00));
            									}
            								}
HXLINE( 476)								this->expr(a);
            							}
            						}
HXLINE( 478)						{
HXLINE( 478)							 ::StringBuf _this35 = this->buf;
HXDLIN( 478)							if (::hx::IsNotNull( _this35->charBuf )) {
HXLINE( 478)								_this35->flush();
            							}
HXDLIN( 478)							if (::hx::IsNull( _this35->b )) {
HXLINE( 478)								_this35->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_105,1);
            							}
            							else {
HXLINE( 478)								_this35->b->push(HX_(")",29,00,00,00));
            							}
            						}
            					}
            				}
            				break;
            				case (int)10: {
HXLINE( 479)					 ::hxscript::syntax::Expr _g13 = _g->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN( 479)					{
HXLINE( 480)						{
HXLINE( 480)							 ::StringBuf _this36 = this->buf;
HXDLIN( 480)							if (::hx::IsNotNull( _this36->charBuf )) {
HXLINE( 480)								_this36->flush();
            							}
HXDLIN( 480)							if (::hx::IsNull( _this36->b )) {
HXLINE( 480)								_this36->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_106,1);
            							}
            							else {
HXLINE( 480)								_this36->b->push(HX_("if( ",15,f0,b4,45));
            							}
            						}
HXLINE( 481)						this->expr(_g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >());
HXLINE( 482)						{
HXLINE( 482)							 ::StringBuf _this37 = this->buf;
HXDLIN( 482)							if (::hx::IsNotNull( _this37->charBuf )) {
HXLINE( 482)								_this37->flush();
            							}
HXDLIN( 482)							if (::hx::IsNull( _this37->b )) {
HXLINE( 482)								_this37->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_107,1);
            							}
            							else {
HXLINE( 482)								_this37->b->push(HX_(" ) ",f7,6b,18,00));
            							}
            						}
HXLINE( 483)						this->expr(_g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >());
HXLINE( 484)						if (::hx::IsNotNull( _g13 )) {
HXLINE( 485)							{
HXLINE( 485)								 ::StringBuf _this38 = this->buf;
HXDLIN( 485)								if (::hx::IsNotNull( _this38->charBuf )) {
HXLINE( 485)									_this38->flush();
            								}
HXDLIN( 485)								if (::hx::IsNull( _this38->b )) {
HXLINE( 485)									_this38->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_108,1);
            								}
            								else {
HXLINE( 485)									_this38->b->push(HX_(" else ",27,c9,9e,3a));
            								}
            							}
HXLINE( 486)							this->expr(_g13);
            						}
            					}
            				}
            				break;
            				case (int)11: {
HXLINE( 489)					{
HXLINE( 489)						 ::StringBuf _this39 = this->buf;
HXDLIN( 489)						if (::hx::IsNotNull( _this39->charBuf )) {
HXLINE( 489)							_this39->flush();
            						}
HXDLIN( 489)						if (::hx::IsNull( _this39->b )) {
HXLINE( 489)							_this39->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_109,1);
            						}
            						else {
HXLINE( 489)							_this39->b->push(HX_("while( ",e9,74,5a,a6));
            						}
            					}
HXLINE( 490)					this->expr(_g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >());
HXLINE( 491)					{
HXLINE( 491)						 ::StringBuf _this40 = this->buf;
HXDLIN( 491)						if (::hx::IsNotNull( _this40->charBuf )) {
HXLINE( 491)							_this40->flush();
            						}
HXDLIN( 491)						if (::hx::IsNull( _this40->b )) {
HXLINE( 491)							_this40->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_110,1);
            						}
            						else {
HXLINE( 491)							_this40->b->push(HX_(" ) ",f7,6b,18,00));
            						}
            					}
HXLINE( 492)					this->expr(_g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >());
            				}
            				break;
            				case (int)12: {
HXLINE( 500)					{
HXLINE( 500)						::String s6 = ((HX_("for( ",41,7e,94,04) + _g->_hx_getString(0)) + HX_(" in ",7b,e0,76,15));
HXDLIN( 500)						 ::StringBuf _this41 = this->buf;
HXDLIN( 500)						if (::hx::IsNotNull( _this41->charBuf )) {
HXLINE( 500)							_this41->flush();
            						}
HXDLIN( 500)						if (::hx::IsNull( _this41->b )) {
HXLINE( 500)							_this41->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s6));
            						}
            						else {
HXLINE( 500)							::Array< ::String > _this42 = _this41->b;
HXDLIN( 500)							_this42->push(::Std_obj::string(s6));
            						}
            					}
HXLINE( 501)					this->expr(_g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >());
HXLINE( 502)					{
HXLINE( 502)						 ::StringBuf _this43 = this->buf;
HXDLIN( 502)						if (::hx::IsNotNull( _this43->charBuf )) {
HXLINE( 502)							_this43->flush();
            						}
HXDLIN( 502)						if (::hx::IsNull( _this43->b )) {
HXLINE( 502)							_this43->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_111,1);
            						}
            						else {
HXLINE( 502)							_this43->b->push(HX_(" ) ",f7,6b,18,00));
            						}
            					}
HXLINE( 503)					this->expr(_g->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >());
            				}
            				break;
            				case (int)13: {
HXLINE( 510)					 ::StringBuf _this44 = this->buf;
HXDLIN( 510)					if (::hx::IsNotNull( _this44->charBuf )) {
HXLINE( 510)						_this44->flush();
            					}
HXDLIN( 510)					if (::hx::IsNull( _this44->b )) {
HXLINE( 510)						_this44->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_112,1);
            					}
            					else {
HXLINE( 510)						_this44->b->push(HX_("break",bf,24,ec,b8));
            					}
            				}
            				break;
            				case (int)14: {
HXLINE( 512)					 ::StringBuf _this45 = this->buf;
HXDLIN( 512)					if (::hx::IsNotNull( _this45->charBuf )) {
HXLINE( 512)						_this45->flush();
            					}
HXDLIN( 512)					if (::hx::IsNull( _this45->b )) {
HXLINE( 512)						_this45->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_113,1);
            					}
            					else {
HXLINE( 512)						_this45->b->push(HX_("continue",67,e0,c8,31));
            					}
            				}
            				break;
            				case (int)15: {
HXLINE( 513)					::Array< ::Dynamic> _g14 = _g->_hx_getObject(0).StaticCast< ::Array< ::Dynamic> >();
HXDLIN( 513)					 ::hxscript::syntax::Expr _g15 = _g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN( 513)					::String _g16 = _g->_hx_getString(2);
HXDLIN( 513)					 ::hxscript::syntax::CType _g17 = _g->_hx_getObject(3).StaticCast<  ::hxscript::syntax::CType >();
HXDLIN( 513)					{
HXLINE( 514)						{
HXLINE( 514)							 ::StringBuf _this46 = this->buf;
HXDLIN( 514)							if (::hx::IsNotNull( _this46->charBuf )) {
HXLINE( 514)								_this46->flush();
            							}
HXDLIN( 514)							if (::hx::IsNull( _this46->b )) {
HXLINE( 514)								_this46->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_114,1);
            							}
            							else {
HXLINE( 514)								_this46->b->push(HX_("function",18,ab,52,14));
            							}
            						}
HXLINE( 515)						if (::hx::IsNotNull( _g16 )) {
HXLINE( 516)							::String s7 = (HX_(" ",20,00,00,00) + _g16);
HXDLIN( 516)							 ::StringBuf _this47 = this->buf;
HXDLIN( 516)							if (::hx::IsNotNull( _this47->charBuf )) {
HXLINE( 516)								_this47->flush();
            							}
HXDLIN( 516)							if (::hx::IsNull( _this47->b )) {
HXLINE( 516)								_this47->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s7));
            							}
            							else {
HXLINE( 516)								::Array< ::String > _this48 = _this47->b;
HXDLIN( 516)								_this48->push(::Std_obj::string(s7));
            							}
            						}
HXLINE( 517)						{
HXLINE( 517)							 ::StringBuf _this49 = this->buf;
HXDLIN( 517)							if (::hx::IsNotNull( _this49->charBuf )) {
HXLINE( 517)								_this49->flush();
            							}
HXDLIN( 517)							if (::hx::IsNull( _this49->b )) {
HXLINE( 517)								_this49->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_115,1);
            							}
            							else {
HXLINE( 517)								_this49->b->push(HX_("(",28,00,00,00));
            							}
            						}
HXLINE( 518)						bool first1 = true;
HXLINE( 519)						{
HXLINE( 519)							int _g18 = 0;
HXDLIN( 519)							while((_g18 < _g14->length)){
HXLINE( 519)								 ::Dynamic a1 = _g14->__get(_g18);
HXDLIN( 519)								_g18 = (_g18 + 1);
HXLINE( 520)								if (first1) {
HXLINE( 521)									first1 = false;
            								}
            								else {
HXLINE( 523)									 ::StringBuf _this50 = this->buf;
HXDLIN( 523)									if (::hx::IsNotNull( _this50->charBuf )) {
HXLINE( 523)										_this50->flush();
            									}
HXDLIN( 523)									if (::hx::IsNull( _this50->b )) {
HXLINE( 523)										_this50->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_116,1);
            									}
            									else {
HXLINE( 523)										_this50->b->push(HX_(", ",74,26,00,00));
            									}
            								}
HXLINE( 524)								if (( (bool)(a1->__Field(HX_("rest",14,5b,a7,4b),::hx::paccDynamic)) )) {
HXLINE( 525)									 ::StringBuf _this51 = this->buf;
HXDLIN( 525)									if (::hx::IsNotNull( _this51->charBuf )) {
HXLINE( 525)										_this51->flush();
            									}
HXDLIN( 525)									if (::hx::IsNull( _this51->b )) {
HXLINE( 525)										_this51->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_117,1);
            									}
            									else {
HXLINE( 525)										_this51->b->push(HX_("...",ee,0f,23,00));
            									}
            								}
HXLINE( 526)								bool _hx_tmp;
HXDLIN( 526)								if (( (bool)(a1->__Field(HX_("opt",33,9c,54,00),::hx::paccDynamic)) )) {
HXLINE( 526)									_hx_tmp = ::hx::IsNull( a1->__Field(HX_("value",71,7f,b8,31),::hx::paccDynamic) );
            								}
            								else {
HXLINE( 526)									_hx_tmp = false;
            								}
HXDLIN( 526)								if (_hx_tmp) {
HXLINE( 527)									 ::StringBuf _this52 = this->buf;
HXDLIN( 527)									if (::hx::IsNotNull( _this52->charBuf )) {
HXLINE( 527)										_this52->flush();
            									}
HXDLIN( 527)									if (::hx::IsNull( _this52->b )) {
HXLINE( 527)										_this52->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_118,1);
            									}
            									else {
HXLINE( 527)										_this52->b->push(HX_("?",3f,00,00,00));
            									}
            								}
HXLINE( 528)								{
HXLINE( 528)									::String s8 = ( (::String)(a1->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXDLIN( 528)									 ::StringBuf _this53 = this->buf;
HXDLIN( 528)									if (::hx::IsNotNull( _this53->charBuf )) {
HXLINE( 528)										_this53->flush();
            									}
HXDLIN( 528)									if (::hx::IsNull( _this53->b )) {
HXLINE( 528)										_this53->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s8));
            									}
            									else {
HXLINE( 528)										::Array< ::String > _this54 = _this53->b;
HXDLIN( 528)										_this54->push(::Std_obj::string(s8));
            									}
            								}
HXLINE( 529)								this->addType(a1->__Field(HX_("t",74,00,00,00),::hx::paccDynamic));
HXLINE( 530)								if (::hx::IsNotNull( a1->__Field(HX_("value",71,7f,b8,31),::hx::paccDynamic) )) {
HXLINE( 531)									{
HXLINE( 531)										 ::StringBuf _this55 = this->buf;
HXDLIN( 531)										if (::hx::IsNotNull( _this55->charBuf )) {
HXLINE( 531)											_this55->flush();
            										}
HXDLIN( 531)										if (::hx::IsNull( _this55->b )) {
HXLINE( 531)											_this55->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_119,1);
            										}
            										else {
HXLINE( 531)											_this55->b->push(HX_(" = ",63,7d,18,00));
            										}
            									}
HXLINE( 532)									this->expr(( ( ::hxscript::syntax::Expr)(a1->__Field(HX_("value",71,7f,b8,31),::hx::paccDynamic)) ));
            								}
            							}
            						}
HXLINE( 535)						{
HXLINE( 535)							 ::StringBuf _this56 = this->buf;
HXDLIN( 535)							if (::hx::IsNotNull( _this56->charBuf )) {
HXLINE( 535)								_this56->flush();
            							}
HXDLIN( 535)							if (::hx::IsNull( _this56->b )) {
HXLINE( 535)								_this56->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_120,1);
            							}
            							else {
HXLINE( 535)								_this56->b->push(HX_(")",29,00,00,00));
            							}
            						}
HXLINE( 536)						this->addType(_g17);
HXLINE( 537)						{
HXLINE( 537)							 ::StringBuf _this57 = this->buf;
HXDLIN( 537)							if (::hx::IsNotNull( _this57->charBuf )) {
HXLINE( 537)								_this57->flush();
            							}
HXDLIN( 537)							if (::hx::IsNull( _this57->b )) {
HXLINE( 537)								_this57->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_121,1);
            							}
            							else {
HXLINE( 537)								_this57->b->push(HX_(" ",20,00,00,00));
            							}
            						}
HXLINE( 538)						this->expr(_g15);
            					}
            				}
            				break;
            				case (int)16: {
HXLINE( 539)					 ::hxscript::syntax::Expr _g19 = _g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN( 539)					{
HXLINE( 540)						{
HXLINE( 540)							 ::StringBuf _this58 = this->buf;
HXDLIN( 540)							if (::hx::IsNotNull( _this58->charBuf )) {
HXLINE( 540)								_this58->flush();
            							}
HXDLIN( 540)							if (::hx::IsNull( _this58->b )) {
HXLINE( 540)								_this58->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_122,1);
            							}
            							else {
HXLINE( 540)								_this58->b->push(HX_("return",b0,a4,2d,09));
            							}
            						}
HXLINE( 541)						if (::hx::IsNotNull( _g19 )) {
HXLINE( 542)							{
HXLINE( 542)								 ::StringBuf _this59 = this->buf;
HXDLIN( 542)								if (::hx::IsNotNull( _this59->charBuf )) {
HXLINE( 542)									_this59->flush();
            								}
HXDLIN( 542)								if (::hx::IsNull( _this59->b )) {
HXLINE( 542)									_this59->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_123,1);
            								}
            								else {
HXLINE( 542)									_this59->b->push(HX_(" ",20,00,00,00));
            								}
            							}
HXLINE( 543)							this->expr(_g19);
            						}
            					}
            				}
            				break;
            				case (int)17: {
HXLINE( 546)					this->expr(_g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >());
HXLINE( 547)					{
HXLINE( 547)						 ::StringBuf _this60 = this->buf;
HXDLIN( 547)						if (::hx::IsNotNull( _this60->charBuf )) {
HXLINE( 547)							_this60->flush();
            						}
HXDLIN( 547)						if (::hx::IsNull( _this60->b )) {
HXLINE( 547)							_this60->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_124,1);
            						}
            						else {
HXLINE( 547)							_this60->b->push(HX_("[",5b,00,00,00));
            						}
            					}
HXLINE( 548)					this->expr(_g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >());
HXLINE( 549)					{
HXLINE( 549)						 ::StringBuf _this61 = this->buf;
HXDLIN( 549)						if (::hx::IsNotNull( _this61->charBuf )) {
HXLINE( 549)							_this61->flush();
            						}
HXDLIN( 549)						if (::hx::IsNull( _this61->b )) {
HXLINE( 549)							_this61->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_125,1);
            						}
            						else {
HXLINE( 549)							_this61->b->push(HX_("]",5d,00,00,00));
            						}
            					}
            				}
            				break;
            				case (int)18: {
HXLINE( 550)					::Array< ::Dynamic> _g20 = _g->_hx_getObject(0).StaticCast< ::Array< ::Dynamic> >();
HXDLIN( 550)					{
HXLINE( 551)						{
HXLINE( 551)							 ::StringBuf _this62 = this->buf;
HXDLIN( 551)							if (::hx::IsNotNull( _this62->charBuf )) {
HXLINE( 551)								_this62->flush();
            							}
HXDLIN( 551)							if (::hx::IsNull( _this62->b )) {
HXLINE( 551)								_this62->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_126,1);
            							}
            							else {
HXLINE( 551)								_this62->b->push(HX_("[",5b,00,00,00));
            							}
            						}
HXLINE( 552)						bool first2 = true;
HXLINE( 553)						{
HXLINE( 553)							int _g21 = 0;
HXDLIN( 553)							while((_g21 < _g20->length)){
HXLINE( 553)								 ::hxscript::syntax::Expr e2 = _g20->__get(_g21).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN( 553)								_g21 = (_g21 + 1);
HXLINE( 554)								if (first2) {
HXLINE( 555)									first2 = false;
            								}
            								else {
HXLINE( 557)									 ::StringBuf _this63 = this->buf;
HXDLIN( 557)									if (::hx::IsNotNull( _this63->charBuf )) {
HXLINE( 557)										_this63->flush();
            									}
HXDLIN( 557)									if (::hx::IsNull( _this63->b )) {
HXLINE( 557)										_this63->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_127,1);
            									}
            									else {
HXLINE( 557)										_this63->b->push(HX_(", ",74,26,00,00));
            									}
            								}
HXLINE( 558)								this->expr(e2);
            							}
            						}
HXLINE( 560)						{
HXLINE( 560)							 ::StringBuf _this64 = this->buf;
HXDLIN( 560)							if (::hx::IsNotNull( _this64->charBuf )) {
HXLINE( 560)								_this64->flush();
            							}
HXDLIN( 560)							if (::hx::IsNull( _this64->b )) {
HXLINE( 560)								_this64->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_128,1);
            							}
            							else {
HXLINE( 560)								_this64->b->push(HX_("]",5d,00,00,00));
            							}
            						}
            					}
            				}
            				break;
            				case (int)19: {
HXLINE( 561)					::Array< ::Dynamic> _g22 = _g->_hx_getObject(1).StaticCast< ::Array< ::Dynamic> >();
HXDLIN( 561)					{
HXLINE( 562)						{
HXLINE( 562)							::String s9 = ((HX_("new ",c0,83,02,49) + _g->_hx_getString(0)) + HX_("(",28,00,00,00));
HXDLIN( 562)							 ::StringBuf _this65 = this->buf;
HXDLIN( 562)							if (::hx::IsNotNull( _this65->charBuf )) {
HXLINE( 562)								_this65->flush();
            							}
HXDLIN( 562)							if (::hx::IsNull( _this65->b )) {
HXLINE( 562)								_this65->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s9));
            							}
            							else {
HXLINE( 562)								::Array< ::String > _this66 = _this65->b;
HXDLIN( 562)								_this66->push(::Std_obj::string(s9));
            							}
            						}
HXLINE( 563)						bool first3 = true;
HXLINE( 564)						{
HXLINE( 564)							int _g23 = 0;
HXDLIN( 564)							while((_g23 < _g22->length)){
HXLINE( 564)								 ::hxscript::syntax::Expr e3 = _g22->__get(_g23).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN( 564)								_g23 = (_g23 + 1);
HXLINE( 565)								if (first3) {
HXLINE( 566)									first3 = false;
            								}
            								else {
HXLINE( 568)									 ::StringBuf _this67 = this->buf;
HXDLIN( 568)									if (::hx::IsNotNull( _this67->charBuf )) {
HXLINE( 568)										_this67->flush();
            									}
HXDLIN( 568)									if (::hx::IsNull( _this67->b )) {
HXLINE( 568)										_this67->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_129,1);
            									}
            									else {
HXLINE( 568)										_this67->b->push(HX_(", ",74,26,00,00));
            									}
            								}
HXLINE( 569)								this->expr(e3);
            							}
            						}
HXLINE( 571)						{
HXLINE( 571)							 ::StringBuf _this68 = this->buf;
HXDLIN( 571)							if (::hx::IsNotNull( _this68->charBuf )) {
HXLINE( 571)								_this68->flush();
            							}
HXDLIN( 571)							if (::hx::IsNull( _this68->b )) {
HXLINE( 571)								_this68->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_130,1);
            							}
            							else {
HXLINE( 571)								_this68->b->push(HX_(")",29,00,00,00));
            							}
            						}
            					}
            				}
            				break;
            				case (int)20: {
HXLINE( 573)					{
HXLINE( 573)						 ::StringBuf _this69 = this->buf;
HXDLIN( 573)						if (::hx::IsNotNull( _this69->charBuf )) {
HXLINE( 573)							_this69->flush();
            						}
HXDLIN( 573)						if (::hx::IsNull( _this69->b )) {
HXLINE( 573)							_this69->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_131,1);
            						}
            						else {
HXLINE( 573)							_this69->b->push(HX_("throw ",3a,24,c1,8e));
            						}
            					}
HXLINE( 574)					this->expr(_g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >());
            				}
            				break;
            				case (int)21: {
HXLINE( 575)					::Array< ::Dynamic> _g24 = _g->_hx_getObject(4).StaticCast< ::Array< ::Dynamic> >();
HXDLIN( 575)					{
HXLINE( 576)						{
HXLINE( 576)							 ::StringBuf _this70 = this->buf;
HXDLIN( 576)							if (::hx::IsNotNull( _this70->charBuf )) {
HXLINE( 576)								_this70->flush();
            							}
HXDLIN( 576)							if (::hx::IsNull( _this70->b )) {
HXLINE( 576)								_this70->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_132,1);
            							}
            							else {
HXLINE( 576)								_this70->b->push(HX_("try ",85,aa,03,4d));
            							}
            						}
HXLINE( 577)						this->expr(_g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >());
HXLINE( 578)						{
HXLINE( 578)							::String s10 = (HX_(" catch( ",d3,a7,f3,0f) + _g->_hx_getString(1));
HXDLIN( 578)							 ::StringBuf _this71 = this->buf;
HXDLIN( 578)							if (::hx::IsNotNull( _this71->charBuf )) {
HXLINE( 578)								_this71->flush();
            							}
HXDLIN( 578)							if (::hx::IsNull( _this71->b )) {
HXLINE( 578)								_this71->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s10));
            							}
            							else {
HXLINE( 578)								::Array< ::String > _this72 = _this71->b;
HXDLIN( 578)								_this72->push(::Std_obj::string(s10));
            							}
            						}
HXLINE( 579)						this->addType(_g->_hx_getObject(2).StaticCast<  ::hxscript::syntax::CType >());
HXLINE( 580)						{
HXLINE( 580)							 ::StringBuf _this73 = this->buf;
HXDLIN( 580)							if (::hx::IsNotNull( _this73->charBuf )) {
HXLINE( 580)								_this73->flush();
            							}
HXDLIN( 580)							if (::hx::IsNull( _this73->b )) {
HXLINE( 580)								_this73->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_133,1);
            							}
            							else {
HXLINE( 580)								_this73->b->push(HX_(") ",d7,23,00,00));
            							}
            						}
HXLINE( 581)						this->expr(_g->_hx_getObject(3).StaticCast<  ::hxscript::syntax::Expr >());
HXLINE( 582)						if (::hx::IsNotNull( _g24 )) {
HXLINE( 583)							int _g25 = 0;
HXDLIN( 583)							while((_g25 < _g24->length)){
HXLINE( 583)								 ::Dynamic cc = _g24->__get(_g25);
HXDLIN( 583)								_g25 = (_g25 + 1);
HXLINE( 584)								{
HXLINE( 584)									::String s11 = ( (::String)((HX_(" catch( ",d3,a7,f3,0f) + cc->__Field(HX_("v",76,00,00,00),::hx::paccDynamic))) );
HXDLIN( 584)									 ::StringBuf _this74 = this->buf;
HXDLIN( 584)									if (::hx::IsNotNull( _this74->charBuf )) {
HXLINE( 584)										_this74->flush();
            									}
HXDLIN( 584)									if (::hx::IsNull( _this74->b )) {
HXLINE( 584)										_this74->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s11));
            									}
            									else {
HXLINE( 584)										::Array< ::String > _this75 = _this74->b;
HXDLIN( 584)										_this75->push(::Std_obj::string(s11));
            									}
            								}
HXLINE( 585)								this->addType(cc->__Field(HX_("t",74,00,00,00),::hx::paccDynamic));
HXLINE( 586)								{
HXLINE( 586)									 ::StringBuf _this76 = this->buf;
HXDLIN( 586)									if (::hx::IsNotNull( _this76->charBuf )) {
HXLINE( 586)										_this76->flush();
            									}
HXDLIN( 586)									if (::hx::IsNull( _this76->b )) {
HXLINE( 586)										_this76->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_134,1);
            									}
            									else {
HXLINE( 586)										_this76->b->push(HX_(") ",d7,23,00,00));
            									}
            								}
HXLINE( 587)								this->expr(( ( ::hxscript::syntax::Expr)(cc->__Field(HX_("expr",35,fd,1d,43),::hx::paccDynamic)) ));
            							}
            						}
            					}
            				}
            				break;
            				case (int)22: {
HXLINE( 590)					::Array< ::Dynamic> _g26 = _g->_hx_getObject(0).StaticCast< ::Array< ::Dynamic> >();
HXLINE( 591)					if ((_g26->length == 0)) {
HXLINE( 592)						 ::StringBuf _this77 = this->buf;
HXDLIN( 592)						if (::hx::IsNotNull( _this77->charBuf )) {
HXLINE( 592)							_this77->flush();
            						}
HXDLIN( 592)						if (::hx::IsNull( _this77->b )) {
HXLINE( 592)							_this77->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_135,1);
            						}
            						else {
HXLINE( 592)							_this77->b->push(HX_("{}",a2,6b,00,00));
            						}
            					}
            					else {
HXLINE( 594)						this->tabs = (this->tabs + HX_("\t",09,00,00,00));
HXLINE( 595)						{
HXLINE( 595)							 ::StringBuf _this78 = this->buf;
HXDLIN( 595)							if (::hx::IsNotNull( _this78->charBuf )) {
HXLINE( 595)								_this78->flush();
            							}
HXDLIN( 595)							if (::hx::IsNull( _this78->b )) {
HXLINE( 595)								_this78->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_136,1);
            							}
            							else {
HXLINE( 595)								_this78->b->push(HX_("{\n",2f,6b,00,00));
            							}
            						}
HXLINE( 596)						{
HXLINE( 596)							int _g27 = 0;
HXDLIN( 596)							while((_g27 < _g26->length)){
HXLINE( 596)								 ::Dynamic f = _g26->__get(_g27);
HXDLIN( 596)								_g27 = (_g27 + 1);
HXLINE( 597)								{
HXLINE( 597)									::String s12 = this->tabs;
HXDLIN( 597)									 ::StringBuf _this79 = this->buf;
HXDLIN( 597)									if (::hx::IsNotNull( _this79->charBuf )) {
HXLINE( 597)										_this79->flush();
            									}
HXDLIN( 597)									if (::hx::IsNull( _this79->b )) {
HXLINE( 597)										_this79->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s12));
            									}
            									else {
HXLINE( 597)										::Array< ::String > _this80 = _this79->b;
HXDLIN( 597)										_this80->push(::Std_obj::string(s12));
            									}
            								}
HXLINE( 598)								{
HXLINE( 598)									::String s13 = ( (::String)((f->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic) + HX_(" : ",c6,7a,18,00))) );
HXDLIN( 598)									 ::StringBuf _this81 = this->buf;
HXDLIN( 598)									if (::hx::IsNotNull( _this81->charBuf )) {
HXLINE( 598)										_this81->flush();
            									}
HXDLIN( 598)									if (::hx::IsNull( _this81->b )) {
HXLINE( 598)										_this81->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s13));
            									}
            									else {
HXLINE( 598)										::Array< ::String > _this82 = _this81->b;
HXDLIN( 598)										_this82->push(::Std_obj::string(s13));
            									}
            								}
HXLINE( 599)								this->expr(( ( ::hxscript::syntax::Expr)(f->__Field(HX_("e",65,00,00,00),::hx::paccDynamic)) ));
HXLINE( 600)								{
HXLINE( 600)									 ::StringBuf _this83 = this->buf;
HXDLIN( 600)									if (::hx::IsNotNull( _this83->charBuf )) {
HXLINE( 600)										_this83->flush();
            									}
HXDLIN( 600)									if (::hx::IsNull( _this83->b )) {
HXLINE( 600)										_this83->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_137,1);
            									}
            									else {
HXLINE( 600)										_this83->b->push(HX_(",\n",5e,26,00,00));
            									}
            								}
            							}
            						}
HXLINE( 602)						this->tabs = this->tabs.substr(1,null());
HXLINE( 603)						{
HXLINE( 603)							::String s14 = this->tabs;
HXDLIN( 603)							 ::StringBuf _this84 = this->buf;
HXDLIN( 603)							if (::hx::IsNotNull( _this84->charBuf )) {
HXLINE( 603)								_this84->flush();
            							}
HXDLIN( 603)							if (::hx::IsNull( _this84->b )) {
HXLINE( 603)								_this84->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s14));
            							}
            							else {
HXLINE( 603)								::Array< ::String > _this85 = _this84->b;
HXDLIN( 603)								_this85->push(::Std_obj::string(s14));
            							}
            						}
HXLINE( 604)						{
HXLINE( 604)							 ::StringBuf _this86 = this->buf;
HXDLIN( 604)							if (::hx::IsNotNull( _this86->charBuf )) {
HXLINE( 604)								_this86->flush();
            							}
HXDLIN( 604)							if (::hx::IsNull( _this86->b )) {
HXLINE( 604)								_this86->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_138,1);
            							}
            							else {
HXLINE( 604)								_this86->b->push(HX_("}",7d,00,00,00));
            							}
            						}
            					}
            				}
            				break;
            				case (int)23: {
HXLINE( 607)					this->expr(_g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >());
HXLINE( 608)					{
HXLINE( 608)						 ::StringBuf _this87 = this->buf;
HXDLIN( 608)						if (::hx::IsNotNull( _this87->charBuf )) {
HXLINE( 608)							_this87->flush();
            						}
HXDLIN( 608)						if (::hx::IsNull( _this87->b )) {
HXLINE( 608)							_this87->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_139,1);
            						}
            						else {
HXLINE( 608)							_this87->b->push(HX_(" ? ",21,7f,18,00));
            						}
            					}
HXLINE( 609)					this->expr(_g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >());
HXLINE( 610)					{
HXLINE( 610)						 ::StringBuf _this88 = this->buf;
HXDLIN( 610)						if (::hx::IsNotNull( _this88->charBuf )) {
HXLINE( 610)							_this88->flush();
            						}
HXDLIN( 610)						if (::hx::IsNull( _this88->b )) {
HXLINE( 610)							_this88->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_140,1);
            						}
            						else {
HXLINE( 610)							_this88->b->push(HX_(" : ",c6,7a,18,00));
            						}
            					}
HXLINE( 611)					this->expr(_g->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >());
            				}
            				break;
            				case (int)24: {
HXLINE( 612)					::Array< ::Dynamic> _g28 = _g->_hx_getObject(1).StaticCast< ::Array< ::Dynamic> >();
HXDLIN( 612)					 ::hxscript::syntax::Expr _g29 = _g->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN( 612)					{
HXLINE( 613)						{
HXLINE( 613)							 ::StringBuf _this89 = this->buf;
HXDLIN( 613)							if (::hx::IsNotNull( _this89->charBuf )) {
HXLINE( 613)								_this89->flush();
            							}
HXDLIN( 613)							if (::hx::IsNull( _this89->b )) {
HXLINE( 613)								_this89->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_141,1);
            							}
            							else {
HXLINE( 613)								_this89->b->push(HX_("switch ",ac,6b,a7,04));
            							}
            						}
HXLINE( 614)						this->expr(_g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >());
HXLINE( 615)						{
HXLINE( 615)							 ::StringBuf _this90 = this->buf;
HXDLIN( 615)							if (::hx::IsNotNull( _this90->charBuf )) {
HXLINE( 615)								_this90->flush();
            							}
HXDLIN( 615)							if (::hx::IsNull( _this90->b )) {
HXLINE( 615)								_this90->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_142,1);
            							}
            							else {
HXLINE( 615)								_this90->b->push(HX_(" {\n",4f,b3,18,00));
            							}
            						}
HXLINE( 617)						this->level++;
HXLINE( 618)						this->tabs = (this->tabs + HX_("\t",09,00,00,00));
HXLINE( 620)						{
HXLINE( 620)							int _g30 = 0;
HXDLIN( 620)							while((_g30 < _g28->length)){
HXLINE( 620)								 ::Dynamic c = _g28->__get(_g30);
HXDLIN( 620)								_g30 = (_g30 + 1);
HXLINE( 621)								{
HXLINE( 621)									::String s15 = this->tabs;
HXDLIN( 621)									 ::StringBuf _this91 = this->buf;
HXDLIN( 621)									if (::hx::IsNotNull( _this91->charBuf )) {
HXLINE( 621)										_this91->flush();
            									}
HXDLIN( 621)									if (::hx::IsNull( _this91->b )) {
HXLINE( 621)										_this91->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s15));
            									}
            									else {
HXLINE( 621)										::Array< ::String > _this92 = _this91->b;
HXDLIN( 621)										_this92->push(::Std_obj::string(s15));
            									}
            								}
HXLINE( 622)								{
HXLINE( 622)									 ::StringBuf _this93 = this->buf;
HXDLIN( 622)									if (::hx::IsNotNull( _this93->charBuf )) {
HXLINE( 622)										_this93->flush();
            									}
HXDLIN( 622)									if (::hx::IsNull( _this93->b )) {
HXLINE( 622)										_this93->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_143,1);
            									}
            									else {
HXLINE( 622)										_this93->b->push(HX_("case ",70,bb,20,41));
            									}
            								}
HXLINE( 623)								bool first4 = true;
HXLINE( 624)								{
HXLINE( 624)									int _g31 = 0;
HXDLIN( 624)									::Array< ::Dynamic> _g32 = ( (::Array< ::Dynamic>)(c->__Field(HX_("values",e2,03,b7,4f),::hx::paccDynamic)) );
HXDLIN( 624)									while((_g31 < _g32->length)){
HXLINE( 624)										 ::hxscript::syntax::Expr v = _g32->__get(_g31).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN( 624)										_g31 = (_g31 + 1);
HXLINE( 625)										if (first4) {
HXLINE( 626)											first4 = false;
            										}
            										else {
HXLINE( 628)											 ::StringBuf _this94 = this->buf;
HXDLIN( 628)											if (::hx::IsNotNull( _this94->charBuf )) {
HXLINE( 628)												_this94->flush();
            											}
HXDLIN( 628)											if (::hx::IsNull( _this94->b )) {
HXLINE( 628)												_this94->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_144,1);
            											}
            											else {
HXLINE( 628)												_this94->b->push(HX_(", ",74,26,00,00));
            											}
            										}
HXLINE( 629)										this->expr(v);
            									}
            								}
HXLINE( 631)								if (::hx::IsNotNull( c->__Field(HX_("guard",e5,b4,e5,9b),::hx::paccDynamic) )) {
HXLINE( 632)									{
HXLINE( 632)										 ::StringBuf _this95 = this->buf;
HXDLIN( 632)										if (::hx::IsNotNull( _this95->charBuf )) {
HXLINE( 632)											_this95->flush();
            										}
HXDLIN( 632)										if (::hx::IsNull( _this95->b )) {
HXLINE( 632)											_this95->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_145,1);
            										}
            										else {
HXLINE( 632)											_this95->b->push(HX_(" if( ",35,80,87,b2));
            										}
            									}
HXLINE( 633)									this->expr(( ( ::hxscript::syntax::Expr)(c->__Field(HX_("guard",e5,b4,e5,9b),::hx::paccDynamic)) ));
HXLINE( 634)									{
HXLINE( 634)										 ::StringBuf _this96 = this->buf;
HXDLIN( 634)										if (::hx::IsNotNull( _this96->charBuf )) {
HXLINE( 634)											_this96->flush();
            										}
HXDLIN( 634)										if (::hx::IsNull( _this96->b )) {
HXLINE( 634)											_this96->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_146,1);
            										}
            										else {
HXLINE( 634)											_this96->b->push(HX_(" )",09,1c,00,00));
            										}
            									}
            								}
HXLINE( 636)								{
HXLINE( 636)									 ::StringBuf _this97 = this->buf;
HXDLIN( 636)									if (::hx::IsNotNull( _this97->charBuf )) {
HXLINE( 636)										_this97->flush();
            									}
HXDLIN( 636)									if (::hx::IsNull( _this97->b )) {
HXLINE( 636)										_this97->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_147,1);
            									}
            									else {
HXLINE( 636)										_this97->b->push(HX_(": ",a6,32,00,00));
            									}
            								}
HXLINE( 637)								this->expr(( ( ::hxscript::syntax::Expr)(c->__Field(HX_("expr",35,fd,1d,43),::hx::paccDynamic)) ));
HXLINE( 638)								{
HXLINE( 638)									 ::StringBuf _this98 = this->buf;
HXDLIN( 638)									if (::hx::IsNotNull( _this98->charBuf )) {
HXLINE( 638)										_this98->flush();
            									}
HXDLIN( 638)									if (::hx::IsNull( _this98->b )) {
HXLINE( 638)										_this98->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_148,1);
            									}
            									else {
HXLINE( 638)										_this98->b->push(HX_(";\n",6f,33,00,00));
            									}
            								}
            							}
            						}
HXLINE( 641)						if (::hx::IsNotNull( _g29 )) {
HXLINE( 642)							{
HXLINE( 642)								::String s16 = this->tabs;
HXDLIN( 642)								 ::StringBuf _this99 = this->buf;
HXDLIN( 642)								if (::hx::IsNotNull( _this99->charBuf )) {
HXLINE( 642)									_this99->flush();
            								}
HXDLIN( 642)								if (::hx::IsNull( _this99->b )) {
HXLINE( 642)									_this99->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s16));
            								}
            								else {
HXLINE( 642)									::Array< ::String > _this100 = _this99->b;
HXDLIN( 642)									_this100->push(::Std_obj::string(s16));
            								}
            							}
HXLINE( 643)							{
HXLINE( 643)								 ::StringBuf _this101 = this->buf;
HXDLIN( 643)								if (::hx::IsNotNull( _this101->charBuf )) {
HXLINE( 643)									_this101->flush();
            								}
HXDLIN( 643)								if (::hx::IsNull( _this101->b )) {
HXLINE( 643)									_this101->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_149,1);
            								}
            								else {
HXLINE( 643)									_this101->b->push(HX_("default: ",a7,7d,fc,f6));
            								}
            							}
HXLINE( 644)							this->expr(_g29);
HXLINE( 645)							{
HXLINE( 645)								 ::StringBuf _this102 = this->buf;
HXDLIN( 645)								if (::hx::IsNotNull( _this102->charBuf )) {
HXLINE( 645)									_this102->flush();
            								}
HXDLIN( 645)								if (::hx::IsNull( _this102->b )) {
HXLINE( 645)									_this102->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_150,1);
            								}
            								else {
HXLINE( 645)									_this102->b->push(HX_(";\n",6f,33,00,00));
            								}
            							}
            						}
HXLINE( 648)						this->level--;
HXLINE( 649)						this->tabs = this->tabs.substr(1,null());
HXLINE( 651)						{
HXLINE( 651)							::String s17 = this->tabs;
HXDLIN( 651)							 ::StringBuf _this103 = this->buf;
HXDLIN( 651)							if (::hx::IsNotNull( _this103->charBuf )) {
HXLINE( 651)								_this103->flush();
            							}
HXDLIN( 651)							if (::hx::IsNull( _this103->b )) {
HXLINE( 651)								_this103->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s17));
            							}
            							else {
HXLINE( 651)								::Array< ::String > _this104 = _this103->b;
HXDLIN( 651)								_this104->push(::Std_obj::string(s17));
            							}
            						}
HXLINE( 652)						{
HXLINE( 652)							 ::StringBuf _this105 = this->buf;
HXDLIN( 652)							if (::hx::IsNotNull( _this105->charBuf )) {
HXLINE( 652)								_this105->flush();
            							}
HXDLIN( 652)							if (::hx::IsNull( _this105->b )) {
HXLINE( 652)								_this105->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_151,1);
            							}
            							else {
HXLINE( 652)								_this105->b->push(HX_("}",7d,00,00,00));
            							}
            						}
            					}
            				}
            				break;
            				case (int)25: {
HXLINE( 494)					{
HXLINE( 494)						 ::StringBuf _this106 = this->buf;
HXDLIN( 494)						if (::hx::IsNotNull( _this106->charBuf )) {
HXLINE( 494)							_this106->flush();
            						}
HXDLIN( 494)						if (::hx::IsNull( _this106->b )) {
HXLINE( 494)							_this106->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_152,1);
            						}
            						else {
HXLINE( 494)							_this106->b->push(HX_("do ",35,42,4c,00));
            						}
            					}
HXLINE( 495)					this->expr(_g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >());
HXLINE( 496)					{
HXLINE( 496)						 ::StringBuf _this107 = this->buf;
HXDLIN( 496)						if (::hx::IsNotNull( _this107->charBuf )) {
HXLINE( 496)							_this107->flush();
            						}
HXDLIN( 496)						if (::hx::IsNull( _this107->b )) {
HXLINE( 496)							_this107->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_153,1);
            						}
            						else {
HXLINE( 496)							_this107->b->push(HX_(" while ( ",27,ec,f2,46));
            						}
            					}
HXLINE( 497)					this->expr(_g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >());
HXLINE( 498)					{
HXLINE( 498)						 ::StringBuf _this108 = this->buf;
HXDLIN( 498)						if (::hx::IsNotNull( _this108->charBuf )) {
HXLINE( 498)							_this108->flush();
            						}
HXDLIN( 498)						if (::hx::IsNull( _this108->b )) {
HXLINE( 498)							_this108->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_154,1);
            						}
            						else {
HXLINE( 498)							_this108->b->push(HX_(" )",09,1c,00,00));
            						}
            					}
            				}
            				break;
            				case (int)26: {
HXLINE( 653)					::String _g33 = _g->_hx_getString(0);
HXDLIN( 653)					::Array< ::Dynamic> _g34 = _g->_hx_getObject(1).StaticCast< ::Array< ::Dynamic> >();
HXDLIN( 653)					 ::hxscript::syntax::Expr _g35 = _g->_hx_getObject(2).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN( 653)					{
HXLINE( 654)						{
HXLINE( 654)							 ::StringBuf _this109 = this->buf;
HXDLIN( 654)							if (::hx::IsNotNull( _this109->charBuf )) {
HXLINE( 654)								_this109->flush();
            							}
HXDLIN( 654)							if (::hx::IsNull( _this109->b )) {
HXLINE( 654)								_this109->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_155,1);
            							}
            							else {
HXLINE( 654)								_this109->b->push(HX_("@",40,00,00,00));
            							}
            						}
HXLINE( 655)						{
HXLINE( 655)							 ::StringBuf _this110 = this->buf;
HXDLIN( 655)							if (::hx::IsNotNull( _this110->charBuf )) {
HXLINE( 655)								_this110->flush();
            							}
HXDLIN( 655)							if (::hx::IsNull( _this110->b )) {
HXLINE( 655)								_this110->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(_g33));
            							}
            							else {
HXLINE( 655)								::Array< ::String > _this111 = _this110->b;
HXDLIN( 655)								_this111->push(::Std_obj::string(_g33));
            							}
            						}
HXLINE( 656)						bool _hx_tmp1;
HXDLIN( 656)						if (::hx::IsNotNull( _g34 )) {
HXLINE( 656)							_hx_tmp1 = (_g34->length > 0);
            						}
            						else {
HXLINE( 656)							_hx_tmp1 = false;
            						}
HXDLIN( 656)						if (_hx_tmp1) {
HXLINE( 657)							{
HXLINE( 657)								 ::StringBuf _this112 = this->buf;
HXDLIN( 657)								if (::hx::IsNotNull( _this112->charBuf )) {
HXLINE( 657)									_this112->flush();
            								}
HXDLIN( 657)								if (::hx::IsNull( _this112->b )) {
HXLINE( 657)									_this112->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_156,1);
            								}
            								else {
HXLINE( 657)									_this112->b->push(HX_("(",28,00,00,00));
            								}
            							}
HXLINE( 658)							bool first5 = true;
HXLINE( 659)							{
HXLINE( 659)								int _g36 = 0;
HXDLIN( 659)								while((_g36 < _g34->length)){
HXLINE( 659)									_g36 = (_g36 + 1);
HXLINE( 660)									if (first5) {
HXLINE( 661)										first5 = false;
            									}
            									else {
HXLINE( 663)										 ::StringBuf _this113 = this->buf;
HXDLIN( 663)										if (::hx::IsNotNull( _this113->charBuf )) {
HXLINE( 663)											_this113->flush();
            										}
HXDLIN( 663)										if (::hx::IsNull( _this113->b )) {
HXLINE( 663)											_this113->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_157,1);
            										}
            										else {
HXLINE( 663)											_this113->b->push(HX_(", ",74,26,00,00));
            										}
            									}
HXLINE( 664)									this->expr(_g35);
            								}
            							}
HXLINE( 666)							{
HXLINE( 666)								 ::StringBuf _this114 = this->buf;
HXDLIN( 666)								if (::hx::IsNotNull( _this114->charBuf )) {
HXLINE( 666)									_this114->flush();
            								}
HXDLIN( 666)								if (::hx::IsNull( _this114->b )) {
HXLINE( 666)									_this114->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_158,1);
            								}
            								else {
HXLINE( 666)									_this114->b->push(HX_(")",29,00,00,00));
            								}
            							}
            						}
HXLINE( 668)						{
HXLINE( 668)							 ::StringBuf _this115 = this->buf;
HXDLIN( 668)							if (::hx::IsNotNull( _this115->charBuf )) {
HXLINE( 668)								_this115->flush();
            							}
HXDLIN( 668)							if (::hx::IsNull( _this115->b )) {
HXLINE( 668)								_this115->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_159,1);
            							}
            							else {
HXLINE( 668)								_this115->b->push(HX_(" ",20,00,00,00));
            							}
            						}
HXLINE( 669)						this->expr(_g35);
            					}
            				}
            				break;
            				case (int)27: {
HXLINE( 671)					{
HXLINE( 671)						 ::StringBuf _this116 = this->buf;
HXDLIN( 671)						if (::hx::IsNotNull( _this116->charBuf )) {
HXLINE( 671)							_this116->flush();
            						}
HXDLIN( 671)						if (::hx::IsNull( _this116->b )) {
HXLINE( 671)							_this116->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_160,1);
            						}
            						else {
HXLINE( 671)							_this116->b->push(HX_("(",28,00,00,00));
            						}
            					}
HXLINE( 672)					this->expr(_g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >());
HXLINE( 673)					{
HXLINE( 673)						 ::StringBuf _this117 = this->buf;
HXDLIN( 673)						if (::hx::IsNotNull( _this117->charBuf )) {
HXLINE( 673)							_this117->flush();
            						}
HXDLIN( 673)						if (::hx::IsNull( _this117->b )) {
HXLINE( 673)							_this117->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_161,1);
            						}
            						else {
HXLINE( 673)							_this117->b->push(HX_(" : ",c6,7a,18,00));
            						}
            					}
HXLINE( 674)					this->type(_g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::CType >());
HXLINE( 675)					{
HXLINE( 675)						 ::StringBuf _this118 = this->buf;
HXDLIN( 675)						if (::hx::IsNotNull( _this118->charBuf )) {
HXLINE( 675)							_this118->flush();
            						}
HXDLIN( 675)						if (::hx::IsNull( _this118->b )) {
HXLINE( 675)							_this118->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_162,1);
            						}
            						else {
HXLINE( 675)							_this118->b->push(HX_(")",29,00,00,00));
            						}
            					}
            				}
            				break;
            				case (int)28: {
HXLINE( 505)					{
HXLINE( 505)						 ::StringBuf _this119 = this->buf;
HXDLIN( 505)						if (::hx::IsNotNull( _this119->charBuf )) {
HXLINE( 505)							_this119->flush();
            						}
HXDLIN( 505)						if (::hx::IsNull( _this119->b )) {
HXLINE( 505)							_this119->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_163,1);
            						}
            						else {
HXLINE( 505)							_this119->b->push(HX_("for( ",41,7e,94,04));
            						}
            					}
HXLINE( 506)					this->expr(_g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >());
HXLINE( 507)					{
HXLINE( 507)						 ::StringBuf _this120 = this->buf;
HXDLIN( 507)						if (::hx::IsNotNull( _this120->charBuf )) {
HXLINE( 507)							_this120->flush();
            						}
HXDLIN( 507)						if (::hx::IsNull( _this120->b )) {
HXLINE( 507)							_this120->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_164,1);
            						}
            						else {
HXLINE( 507)							_this120->b->push(HX_(" ) ",f7,6b,18,00));
            						}
            					}
HXLINE( 508)					this->expr(_g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::Expr >());
            				}
            				break;
            				case (int)29: {
HXLINE( 676)					 ::hxscript::syntax::Expr _g37 = _g->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >();
HXDLIN( 676)					 ::hxscript::syntax::CType _g38 = _g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::CType >();
HXLINE( 677)					if (::hx::IsNull( _g38 )) {
HXLINE( 678)						{
HXLINE( 678)							 ::StringBuf _this121 = this->buf;
HXDLIN( 678)							if (::hx::IsNotNull( _this121->charBuf )) {
HXLINE( 678)								_this121->flush();
            							}
HXDLIN( 678)							if (::hx::IsNull( _this121->b )) {
HXLINE( 678)								_this121->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_165,1);
            							}
            							else {
HXLINE( 678)								_this121->b->push(HX_("cast ",81,c8,20,41));
            							}
            						}
HXLINE( 679)						this->expr(_g37);
            					}
            					else {
HXLINE( 681)						{
HXLINE( 681)							 ::StringBuf _this122 = this->buf;
HXDLIN( 681)							if (::hx::IsNotNull( _this122->charBuf )) {
HXLINE( 681)								_this122->flush();
            							}
HXDLIN( 681)							if (::hx::IsNull( _this122->b )) {
HXLINE( 681)								_this122->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_166,1);
            							}
            							else {
HXLINE( 681)								_this122->b->push(HX_("cast(",89,c8,20,41));
            							}
            						}
HXLINE( 682)						this->expr(_g37);
HXLINE( 683)						{
HXLINE( 683)							 ::StringBuf _this123 = this->buf;
HXDLIN( 683)							if (::hx::IsNotNull( _this123->charBuf )) {
HXLINE( 683)								_this123->flush();
            							}
HXDLIN( 683)							if (::hx::IsNull( _this123->b )) {
HXLINE( 683)								_this123->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_167,1);
            							}
            							else {
HXLINE( 683)								_this123->b->push(HX_(", ",74,26,00,00));
            							}
            						}
HXLINE( 684)						this->type(_g38);
HXLINE( 685)						{
HXLINE( 685)							 ::StringBuf _this124 = this->buf;
HXDLIN( 685)							if (::hx::IsNotNull( _this124->charBuf )) {
HXLINE( 685)								_this124->flush();
            							}
HXDLIN( 685)							if (::hx::IsNull( _this124->b )) {
HXLINE( 685)								_this124->b = ::Array_obj< ::String >::fromData( _hx_array_data_859bf2a2_168,1);
            							}
            							else {
HXLINE( 685)								_this124->b->push(HX_(")",29,00,00,00));
            							}
            						}
            					}
            				}
            				break;
            				case (int)30: {
HXLINE( 397)					::Array< ::String > _g39 = _g->_hx_getObject(0).StaticCast< ::Array< ::String > >();
HXDLIN( 397)					 ::hxscript::syntax::ImportMode _g40 = _g->_hx_getObject(1).StaticCast<  ::hxscript::syntax::ImportMode >();
HXDLIN( 397)					switch((int)(_g40->_hx_getIndex())){
            						case (int)0: {
HXLINE( 394)							::String s18 = (HX_("import ",1b,97,ca,69) + _g39->join(HX_(".",2e,00,00,00)));
HXDLIN( 394)							 ::StringBuf _this125 = this->buf;
HXDLIN( 394)							if (::hx::IsNotNull( _this125->charBuf )) {
HXLINE( 394)								_this125->flush();
            							}
HXDLIN( 394)							if (::hx::IsNull( _this125->b )) {
HXLINE( 394)								_this125->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s18));
            							}
            							else {
HXLINE( 394)								::Array< ::String > _this126 = _this125->b;
HXDLIN( 394)								_this126->push(::Std_obj::string(s18));
            							}
            						}
            						break;
            						case (int)1: {
HXLINE( 396)							::String s19 = (((HX_("import ",1b,97,ca,69) + _g39->join(HX_(".",2e,00,00,00))) + HX_(" as ",ce,d2,70,15)) + _g40->_hx_getString(0));
HXDLIN( 396)							 ::StringBuf _this127 = this->buf;
HXDLIN( 396)							if (::hx::IsNotNull( _this127->charBuf )) {
HXLINE( 396)								_this127->flush();
            							}
HXDLIN( 396)							if (::hx::IsNull( _this127->b )) {
HXLINE( 396)								_this127->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s19));
            							}
            							else {
HXLINE( 396)								::Array< ::String > _this128 = _this127->b;
HXDLIN( 396)								_this128->push(::Std_obj::string(s19));
            							}
            						}
            						break;
            						case (int)2: {
HXLINE( 398)							::String s20 = ((HX_("import ",1b,97,ca,69) + _g39->join(HX_(".",2e,00,00,00))) + HX_(".*",3c,28,00,00));
HXDLIN( 398)							 ::StringBuf _this129 = this->buf;
HXDLIN( 398)							if (::hx::IsNotNull( _this129->charBuf )) {
HXLINE( 398)								_this129->flush();
            							}
HXDLIN( 398)							if (::hx::IsNull( _this129->b )) {
HXLINE( 398)								_this129->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s20));
            							}
            							else {
HXLINE( 398)								::Array< ::String > _this130 = _this129->b;
HXDLIN( 398)								_this130->push(::Std_obj::string(s20));
            							}
            						}
            						break;
            					}
            				}
            				break;
            				case (int)31: {
HXLINE( 392)					::String s21 = (HX_("using ",5c,26,91,44) + _g->_hx_getObject(0).StaticCast< ::Array< ::String > >()->join(HX_(".",2e,00,00,00)));
HXDLIN( 392)					 ::StringBuf _this131 = this->buf;
HXDLIN( 392)					if (::hx::IsNotNull( _this131->charBuf )) {
HXLINE( 392)						_this131->flush();
            					}
HXDLIN( 392)					if (::hx::IsNull( _this131->b )) {
HXLINE( 392)						_this131->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(s21));
            					}
            					else {
HXLINE( 392)						::Array< ::String > _this132 = _this131->b;
HXDLIN( 392)						_this132->push(::Std_obj::string(s21));
            					}
            				}
            				break;
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(Printer_obj,expr,(void))

::String Printer_obj::toString( ::hxscript::syntax::Expr e){
            	HX_GC_STACKFRAME(&_hx_pos_ffe33acf5d43ceed_697_toString)
HXDLIN( 697)		return  ::hxscript::syntax::Printer_obj::__alloc( HX_CTX )->exprToString(e);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Printer_obj,toString,return )


::hx::ObjectPtr< Printer_obj > Printer_obj::__new() {
	::hx::ObjectPtr< Printer_obj > __this = new Printer_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< Printer_obj > Printer_obj::__alloc(::hx::Ctx *_hx_ctx) {
	Printer_obj *__this = (Printer_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Printer_obj), true, "hxscript.syntax.Printer"));
	*(void **)__this = Printer_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

Printer_obj::Printer_obj()
{
}

void Printer_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(Printer);
	HX_MARK_MEMBER_NAME(buf,"buf");
	HX_MARK_MEMBER_NAME(tabs,"tabs");
	HX_MARK_MEMBER_NAME(level,"level");
	HX_MARK_END_CLASS();
}

void Printer_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(buf,"buf");
	HX_VISIT_MEMBER_NAME(tabs,"tabs");
	HX_VISIT_MEMBER_NAME(level,"level");
}

::hx::Val Printer_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"buf") ) { return ::hx::Val( buf ); }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"tabs") ) { return ::hx::Val( tabs ); }
		if (HX_FIELD_EQ(inName,"type") ) { return ::hx::Val( type_dyn() ); }
		if (HX_FIELD_EQ(inName,"decl") ) { return ::hx::Val( decl_dyn() ); }
		if (HX_FIELD_EQ(inName,"meta") ) { return ::hx::Val( meta_dyn() ); }
		if (HX_FIELD_EQ(inName,"args") ) { return ::hx::Val( args_dyn() ); }
		if (HX_FIELD_EQ(inName,"expr") ) { return ::hx::Val( expr_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"level") ) { return ::hx::Val( level ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"addType") ) { return ::hx::Val( addType_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"typeHead") ) { return ::hx::Val( typeHead_dyn() ); }
		if (HX_FIELD_EQ(inName,"addConst") ) { return ::hx::Val( addConst_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"fieldBody") ) { return ::hx::Val( fieldBody_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"fieldBlock") ) { return ::hx::Val( fieldBlock_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"exprToString") ) { return ::hx::Val( exprToString_dyn() ); }
		if (HX_FIELD_EQ(inName,"typeToString") ) { return ::hx::Val( typeToString_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool Printer_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"toString") ) { outValue = toString_dyn(); return true; }
	}
	return false;
}

::hx::Val Printer_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"buf") ) { buf=inValue.Cast<  ::StringBuf >(); return inValue; }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"tabs") ) { tabs=inValue.Cast< ::String >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"level") ) { level=inValue.Cast< int >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void Printer_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("buf",33,c3,4a,00));
	outFields->push(HX_("tabs",7e,b0,f6,4c));
	outFields->push(HX_("level",84,15,63,72));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo Printer_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::StringBuf */ ,(int)offsetof(Printer_obj,buf),HX_("buf",33,c3,4a,00)},
	{::hx::fsString,(int)offsetof(Printer_obj,tabs),HX_("tabs",7e,b0,f6,4c)},
	{::hx::fsInt,(int)offsetof(Printer_obj,level),HX_("level",84,15,63,72)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *Printer_obj_sStaticStorageInfo = 0;
#endif

static ::String Printer_obj_sMemberFields[] = {
	HX_("buf",33,c3,4a,00),
	HX_("tabs",7e,b0,f6,4c),
	HX_("level",84,15,63,72),
	HX_("exprToString",01,47,fe,7a),
	HX_("typeToString",86,c9,d1,1f),
	HX_("type",ba,f2,08,4d),
	HX_("decl",6a,50,66,42),
	HX_("typeHead",fa,2c,d6,b1),
	HX_("meta",c5,4a,59,48),
	HX_("args",5d,8d,74,40),
	HX_("fieldBody",7c,20,6a,d8),
	HX_("fieldBlock",33,ee,7e,82),
	HX_("addType",7b,35,46,89),
	HX_("addConst",82,1f,bb,c3),
	HX_("expr",35,fd,1d,43),
	::String(null()) };

::hx::Class Printer_obj::__mClass;

static ::String Printer_obj_sStaticFields[] = {
	HX_("toString",ac,d0,6e,38),
	::String(null())
};

void Printer_obj::__register()
{
	Printer_obj _hx_dummy;
	Printer_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.syntax.Printer",a2,f2,9b,85);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Printer_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Printer_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(Printer_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< Printer_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Printer_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Printer_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace syntax
