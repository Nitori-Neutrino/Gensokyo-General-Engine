// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_StringTools
#include <StringTools.h>
#endif
#ifndef INCLUDED_haxe_Exception
#include <haxe/Exception.h>
#endif
#ifndef INCLUDED_hxscript_error_Diagnostic
#include <hxscript/error/Diagnostic.h>
#endif
#ifndef INCLUDED_hxscript_error_ErrorKind
#include <hxscript/error/ErrorKind.h>
#endif
#ifndef INCLUDED_hxscript_error_Hint
#include <hxscript/error/Hint.h>
#endif
#ifndef INCLUDED_hxscript_error_ParserException
#include <hxscript/error/ParserException.h>
#endif
#ifndef INCLUDED_hxscript_error_Printer
#include <hxscript/error/Printer.h>
#endif
#ifndef INCLUDED_hxscript_error_Sources
#include <hxscript/error/Sources.h>
#endif
#ifndef INCLUDED_hxscript_syntax_Expr
#include <hxscript/syntax/Expr.h>
#endif
#ifndef INCLUDED_hxscript_syntax_Printer
#include <hxscript/syntax/Printer.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_593b97094ba77400_20_render,"hxscript.error.Printer","render",0x47eb87a3,"hxscript.error.Printer.render","hxscript/error/Printer.hx",20,0x18c34a1f)
HX_LOCAL_STACK_FRAME(_hx_pos_593b97094ba77400_55_position,"hxscript.error.Printer","position",0xd7b62a36,"hxscript.error.Printer.position","hxscript/error/Printer.hx",55,0x18c34a1f)
HX_LOCAL_STACK_FRAME(_hx_pos_593b97094ba77400_83_caret,"hxscript.error.Printer","caret",0x6874a5d6,"hxscript.error.Printer.caret","hxscript/error/Printer.hx",83,0x18c34a1f)
HX_LOCAL_STACK_FRAME(_hx_pos_593b97094ba77400_102_expand,"hxscript.error.Printer","expand",0x07350aa7,"hxscript.error.Printer.expand","hxscript/error/Printer.hx",102,0x18c34a1f)
HX_LOCAL_STACK_FRAME(_hx_pos_593b97094ba77400_118_errorToString,"hxscript.error.Printer","errorToString",0xc34d17e7,"hxscript.error.Printer.errorToString","hxscript/error/Printer.hx",118,0x18c34a1f)
HX_LOCAL_STACK_FRAME(_hx_pos_593b97094ba77400_134_errorAt,"hxscript.error.Printer","errorAt",0x11212dee,"hxscript.error.Printer.errorAt","hxscript/error/Printer.hx",134,0x18c34a1f)
HX_LOCAL_STACK_FRAME(_hx_pos_593b97094ba77400_142_errorMessage,"hxscript.error.Printer","errorMessage",0xe674eeec,"hxscript.error.Printer.errorMessage","hxscript/error/Printer.hx",142,0x18c34a1f)
HX_LOCAL_STACK_FRAME(_hx_pos_593b97094ba77400_12_boot,"hxscript.error.Printer","boot",0xf8f6033f,"hxscript.error.Printer.boot","hxscript/error/Printer.hx",12,0x18c34a1f)
namespace hxscript{
namespace error{

void Printer_obj::__construct() { }

Dynamic Printer_obj::__CreateEmpty() { return new Printer_obj; }

void *Printer_obj::_hx_vtable = 0;

Dynamic Printer_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Printer_obj > _hx_result = new Printer_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Printer_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x21c86995;
}

int Printer_obj::tabWidth;

::String Printer_obj::render( ::hxscript::error::Diagnostic d){
            	HX_STACKFRAME(&_hx_pos_593b97094ba77400_20_render)
HXLINE(  21)		::Array< ::String > out = ::Array_obj< ::String >::__new(0);
HXLINE(  23)		::String head = ::hxscript::error::Printer_obj::position(d);
HXLINE(  24)		if (::hx::IsNotNull( head )) {
HXLINE(  25)			out->push(head);
            		}
HXLINE(  27)		::String excerpt;
HXDLIN(  27)		if (::hx::IsNotNull( d->excerpt )) {
HXLINE(  27)			excerpt = d->excerpt;
            		}
            		else {
HXLINE(  27)			bool excerpt1;
HXDLIN(  27)			if (::hx::IsNotNull( d->origin )) {
HXLINE(  27)				excerpt1 = (d->line > 0);
            			}
            			else {
HXLINE(  27)				excerpt1 = false;
            			}
HXDLIN(  27)			if (excerpt1) {
HXLINE(  27)				excerpt = ::hxscript::error::Sources_obj::line(d->origin,d->line);
            			}
            			else {
HXLINE(  27)				excerpt = null();
            			}
            		}
HXLINE(  30)		if (::hx::IsNotNull( excerpt )) {
HXLINE(  31)			out->push((HX_("  ",00,1c,00,00) + ::hxscript::error::Printer_obj::expand(excerpt)));
HXLINE(  33)			if ((d->column > 0)) {
HXLINE(  34)				out->push((HX_("  ",00,1c,00,00) + ::StringTools_obj::lpad(HX_("^",5e,00,00,00),HX_(" ",20,00,00,00),::hxscript::error::Printer_obj::caret(excerpt,d->column))));
            			}
            		}
HXLINE(  37)		out->push(d->message);
HXLINE(  39)		if (::hx::IsNotNull( d->hint )) {
HXLINE(  40)			int _g = 0;
HXDLIN(  40)			::Array< ::String > _g1 = d->hint.split(HX_("\n",0a,00,00,00));
HXDLIN(  40)			while((_g < _g1->length)){
HXLINE(  40)				::String line = _g1->__get(_g);
HXDLIN(  40)				_g = (_g + 1);
HXLINE(  41)				out->push((HX_("  ",00,1c,00,00) + line));
            			}
            		}
HXLINE(  43)		if (::hx::IsNotNull( d->stack )) {
HXLINE(  44)			out->push(d->stack);
            		}
HXLINE(  46)		return out->join(HX_("\n",0a,00,00,00));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Printer_obj,render,return )

::String Printer_obj::position( ::hxscript::error::Diagnostic d){
            	HX_STACKFRAME(&_hx_pos_593b97094ba77400_55_position)
HXLINE(  56)		if (::hx::IsNull( d->origin )) {
HXLINE(  57)			if ((d->line > 0)) {
HXLINE(  57)				::String _hx_tmp;
HXDLIN(  57)				if ((d->column > 0)) {
HXLINE(  57)					_hx_tmp = (HX_(": character ",7d,96,fa,56) + d->column);
            				}
            				else {
HXLINE(  57)					_hx_tmp = HX_("",00,00,00,00);
            				}
HXDLIN(  57)				return ((HX_("line ",ac,dd,01,75) + d->line) + _hx_tmp);
            			}
            			else {
HXLINE(  57)				return null();
            			}
            		}
HXLINE(  59)		::String out = d->origin;
HXLINE(  61)		if ((d->line > 0)) {
HXLINE(  62)			out = (out + (HX_(":",3a,00,00,00) + d->line));
            		}
HXLINE(  64)		out = (out + HX_(":",3a,00,00,00));
HXLINE(  66)		if ((d->column > 0)) {
HXLINE(  67)			out = (out + (HX_(" character ",77,c0,9b,71) + d->column));
            		}
HXLINE(  69)		return out;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Printer_obj,position,return )

int Printer_obj::caret(::String excerpt,int column){
            	HX_STACKFRAME(&_hx_pos_593b97094ba77400_83_caret)
HXLINE(  84)		int width = 0;
HXLINE(  86)		{
HXLINE(  86)			int _g = 0;
HXDLIN(  86)			int _g1 = (column - 1);
HXDLIN(  86)			while((_g < _g1)){
HXLINE(  86)				_g = (_g + 1);
HXDLIN(  86)				int i = (_g - 1);
HXLINE(  87)				if ((i >= excerpt.length)) {
HXLINE(  88)					goto _hx_goto_3;
            				}
HXLINE(  90)				int width1;
HXDLIN(  90)				if (::hx::IsEq( excerpt.charCodeAt(i),9 )) {
HXLINE(  90)					width1 = ::hxscript::error::Printer_obj::tabWidth;
            				}
            				else {
HXLINE(  90)					width1 = 1;
            				}
HXDLIN(  90)				width = (width + width1);
            			}
            			_hx_goto_3:;
            		}
HXLINE(  93)		return (width + 1);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Printer_obj,caret,return )

::String Printer_obj::expand(::String excerpt){
            	HX_STACKFRAME(&_hx_pos_593b97094ba77400_102_expand)
HXLINE( 103)		if ((excerpt.indexOf(HX_("\t",09,00,00,00),null()) < 0)) {
HXLINE( 104)			return excerpt;
            		}
HXLINE( 107)		return ::StringTools_obj::replace(excerpt,HX_("\t",09,00,00,00),::StringTools_obj::lpad(HX_("",00,00,00,00),HX_(" ",20,00,00,00),::hxscript::error::Printer_obj::tabWidth));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Printer_obj,expand,return )

::String Printer_obj::errorToString( ::hxscript::error::ErrorKind e, ::hxscript::error::ParserException p){
            	HX_STACKFRAME(&_hx_pos_593b97094ba77400_118_errorToString)
HXLINE( 119)		if (::hx::IsNotNull( p )) {
HXLINE( 120)			return ::hxscript::error::Printer_obj::errorAt(e,p->origin,p->lineNumber);
            		}
HXLINE( 122)		return ::hxscript::error::Printer_obj::errorMessage(e);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Printer_obj,errorToString,return )

::String Printer_obj::errorAt( ::hxscript::error::ErrorKind e,::String origin,int line){
            	HX_STACKFRAME(&_hx_pos_593b97094ba77400_134_errorAt)
HXDLIN( 134)		return ((((origin + HX_(":",3a,00,00,00)) + line) + HX_(": ",a6,32,00,00)) + ::hxscript::error::Printer_obj::errorMessage(e));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(Printer_obj,errorAt,return )

::String Printer_obj::errorMessage( ::hxscript::error::ErrorKind e){
            	HX_STACKFRAME(&_hx_pos_593b97094ba77400_142_errorMessage)
HXDLIN( 142)		switch((int)(e->_hx_getIndex())){
            			case (int)0: {
HXLINE( 143)				return HX_("Only import and using is allowed in import.hx files",77,a4,e9,1e);
            			}
            			break;
            			case (int)1: {
HXLINE( 144)				return HX_("Current class does not have a super",c9,b2,99,34);
            			}
            			break;
            			case (int)2: {
HXLINE( 147)				return (HX_("Unrecognized pattern: ",e5,37,07,b3) + ::hxscript::syntax::Printer_obj::toString(e->_hx_getObject(0).StaticCast<  ::hxscript::syntax::Expr >()));
            			}
            			break;
            			case (int)3: {
HXLINE( 146)				return ((::hxscript::error::Hint_obj::typeName(e->_hx_getObject(0)) + HX_(" has no field ",bf,1b,77,a6)) + e->_hx_getString(1));
            			}
            			break;
            			case (int)4: {
HXLINE( 145)				return (HX_("Type not found: ",15,63,0b,c5) + e->_hx_getString(0));
            			}
            			break;
            			case (int)5: {
HXLINE( 148)				int _g = e->_hx_getInt(0);
HXLINE( 149)				::String _hx_tmp;
HXDLIN( 149)				if ((_g == 0)) {
HXLINE( 149)					_hx_tmp = HX_("EOF",9c,a0,34,00);
            				}
            				else {
HXLINE( 149)					_hx_tmp = ::String::fromCharCode(_g);
            				}
HXLINE( 148)				return ((((HX_("Invalid character: '",a1,a5,78,86) + _hx_tmp) + HX_("' (",ef,b3,1d,00)) + _g) + HX_(")",29,00,00,00));
            			}
            			break;
            			case (int)6: {
HXLINE( 153)				return ((HX_("Unexpected token: \"",72,bd,eb,db) + e->_hx_getString(0)) + HX_("\"",22,00,00,00));
            			}
            			break;
            			case (int)7: {
HXLINE( 154)				return HX_("Unterminated string",d5,ed,a8,63);
            			}
            			break;
            			case (int)8: {
HXLINE( 155)				return HX_("Unterminated comment",db,18,a4,58);
            			}
            			break;
            			case (int)9: {
HXLINE( 156)				return HX_("Unterminated regular expression",e0,07,db,94);
            			}
            			break;
            			case (int)10: {
HXLINE( 157)				return ((HX_("Invalid conditional expression (",23,f1,25,42) + e->_hx_getString(0)) + HX_(")",29,00,00,00));
            			}
            			break;
            			case (int)11: {
HXLINE( 158)				return (HX_("Unknown identifier: ",c5,b1,33,66) + e->_hx_getString(0));
            			}
            			break;
            			case (int)12: {
HXLINE( 159)				return (HX_("Invalid iterator: ",bd,0a,a8,b4) + e->_hx_getString(0));
            			}
            			break;
            			case (int)13: {
HXLINE( 160)				return (HX_("Invalid operator: ",f3,35,a1,ea) + e->_hx_getString(0));
            			}
            			break;
            			case (int)14: {
HXLINE( 161)				return (HX_("Invalid access to field ",18,98,cb,c3) + e->_hx_getString(0));
            			}
            			break;
            			case (int)15: {
HXLINE( 163)				return e->_hx_getString(0);
            			}
            			break;
            			case (int)16: {
HXLINE( 162)				return (HX_("Null access to field ",48,06,9f,a0) + e->_hx_getString(0));
            			}
            			break;
            		}
HXLINE( 142)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Printer_obj,errorMessage,return )


Printer_obj::Printer_obj()
{
}

bool Printer_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"caret") ) { outValue = caret_dyn(); return true; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"render") ) { outValue = render_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"expand") ) { outValue = expand_dyn(); return true; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"errorAt") ) { outValue = errorAt_dyn(); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"tabWidth") ) { outValue = ( tabWidth ); return true; }
		if (HX_FIELD_EQ(inName,"position") ) { outValue = position_dyn(); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"errorMessage") ) { outValue = errorMessage_dyn(); return true; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"errorToString") ) { outValue = errorToString_dyn(); return true; }
	}
	return false;
}

bool Printer_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"tabWidth") ) { tabWidth=ioValue.Cast< int >(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *Printer_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo Printer_obj_sStaticStorageInfo[] = {
	{::hx::fsInt,(void *) &Printer_obj::tabWidth,HX_("tabWidth",71,37,07,39)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static void Printer_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(Printer_obj::tabWidth,"tabWidth");
};

#ifdef HXCPP_VISIT_ALLOCS
static void Printer_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(Printer_obj::tabWidth,"tabWidth");
};

#endif

::hx::Class Printer_obj::__mClass;

static ::String Printer_obj_sStaticFields[] = {
	HX_("tabWidth",71,37,07,39),
	HX_("render",56,6b,29,05),
	HX_("position",a9,a0,fa,ca),
	HX_("caret",83,f9,1f,41),
	HX_("expand",5a,ee,72,c4),
	HX_("errorToString",94,60,27,91),
	HX_("errorAt",db,86,0a,ea),
	HX_("errorMessage",df,1a,41,4b),
	::String(null())
};

void Printer_obj::__register()
{
	Printer_obj _hx_dummy;
	Printer_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.error.Printer",81,3c,c4,9b);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Printer_obj::__GetStatic;
	__mClass->mSetStaticField = &Printer_obj::__SetStatic;
	__mClass->mMarkFunc = Printer_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Printer_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< Printer_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = Printer_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Printer_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Printer_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void Printer_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_593b97094ba77400_12_boot)
HXDLIN(  12)		tabWidth = 4;
            	}
}

} // end namespace hxscript
} // end namespace error
