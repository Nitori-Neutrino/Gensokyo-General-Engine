// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_hxscript_error_ErrorKind
#include <hxscript/error/ErrorKind.h>
#endif
#ifndef INCLUDED_hxscript_syntax_Expr
#include <hxscript/syntax/Expr.h>
#endif
namespace hxscript{
namespace error{

::hxscript::error::ErrorKind ErrorKind_obj::ECustom(::String msg)
{
	return ::hx::CreateEnum< ErrorKind_obj >(HX_("ECustom",d6,fd,6f,a9),15,1)->_hx_init(0,msg);
}

::hxscript::error::ErrorKind ErrorKind_obj::EHasNoSuper;

::hxscript::error::ErrorKind ErrorKind_obj::EImportHx;

::hxscript::error::ErrorKind ErrorKind_obj::EInvalidAccess(::String f)
{
	return ::hx::CreateEnum< ErrorKind_obj >(HX_("EInvalidAccess",76,c0,1f,d1),14,1)->_hx_init(0,f);
}

::hxscript::error::ErrorKind ErrorKind_obj::EInvalidChar(int c)
{
	return ::hx::CreateEnum< ErrorKind_obj >(HX_("EInvalidChar",28,d1,99,46),5,1)->_hx_init(0,c);
}

::hxscript::error::ErrorKind ErrorKind_obj::EInvalidIterator(::String v)
{
	return ::hx::CreateEnum< ErrorKind_obj >(HX_("EInvalidIterator",40,4d,71,f2),12,1)->_hx_init(0,v);
}

::hxscript::error::ErrorKind ErrorKind_obj::EInvalidOp(::String op)
{
	return ::hx::CreateEnum< ErrorKind_obj >(HX_("EInvalidOp",f3,3a,13,f7),13,1)->_hx_init(0,op);
}

::hxscript::error::ErrorKind ErrorKind_obj::EInvalidPreprocessor(::String msg)
{
	return ::hx::CreateEnum< ErrorKind_obj >(HX_("EInvalidPreprocessor",21,d5,28,58),10,1)->_hx_init(0,msg);
}

::hxscript::error::ErrorKind ErrorKind_obj::ENullAccess(::String f)
{
	return ::hx::CreateEnum< ErrorKind_obj >(HX_("ENullAccess",30,b4,e9,a6),16,1)->_hx_init(0,f);
}

::hxscript::error::ErrorKind ErrorKind_obj::EUnexpected(::String s)
{
	return ::hx::CreateEnum< ErrorKind_obj >(HX_("EUnexpected",76,02,98,78),6,1)->_hx_init(0,s);
}

::hxscript::error::ErrorKind ErrorKind_obj::EUnknownField( ::Dynamic o,::String f)
{
	return ::hx::CreateEnum< ErrorKind_obj >(HX_("EUnknownField",b5,ec,3a,b4),3,2)->_hx_init(0,o)->_hx_init(1,f);
}

::hxscript::error::ErrorKind ErrorKind_obj::EUnknownType(::String t)
{
	return ::hx::CreateEnum< ErrorKind_obj >(HX_("EUnknownType",1f,f3,41,0b),4,1)->_hx_init(0,t);
}

::hxscript::error::ErrorKind ErrorKind_obj::EUnknownVariable(::String v)
{
	return ::hx::CreateEnum< ErrorKind_obj >(HX_("EUnknownVariable",21,a9,3e,5f),11,1)->_hx_init(0,v);
}

::hxscript::error::ErrorKind ErrorKind_obj::EUnrecognizedPattern( ::hxscript::syntax::Expr e)
{
	return ::hx::CreateEnum< ErrorKind_obj >(HX_("EUnrecognizedPattern",9c,4e,98,59),2,1)->_hx_init(0,e);
}

::hxscript::error::ErrorKind ErrorKind_obj::EUnterminatedComment;

::hxscript::error::ErrorKind ErrorKind_obj::EUnterminatedRegex;

::hxscript::error::ErrorKind ErrorKind_obj::EUnterminatedString;

bool ErrorKind_obj::__GetStatic(const ::String &inName, ::Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	if (inName==HX_("ECustom",d6,fd,6f,a9)) { outValue = ErrorKind_obj::ECustom_dyn(); return true; }
	if (inName==HX_("EHasNoSuper",e5,59,1b,95)) { outValue = ErrorKind_obj::EHasNoSuper; return true; }
	if (inName==HX_("EImportHx",3a,cd,3c,dc)) { outValue = ErrorKind_obj::EImportHx; return true; }
	if (inName==HX_("EInvalidAccess",76,c0,1f,d1)) { outValue = ErrorKind_obj::EInvalidAccess_dyn(); return true; }
	if (inName==HX_("EInvalidChar",28,d1,99,46)) { outValue = ErrorKind_obj::EInvalidChar_dyn(); return true; }
	if (inName==HX_("EInvalidIterator",40,4d,71,f2)) { outValue = ErrorKind_obj::EInvalidIterator_dyn(); return true; }
	if (inName==HX_("EInvalidOp",f3,3a,13,f7)) { outValue = ErrorKind_obj::EInvalidOp_dyn(); return true; }
	if (inName==HX_("EInvalidPreprocessor",21,d5,28,58)) { outValue = ErrorKind_obj::EInvalidPreprocessor_dyn(); return true; }
	if (inName==HX_("ENullAccess",30,b4,e9,a6)) { outValue = ErrorKind_obj::ENullAccess_dyn(); return true; }
	if (inName==HX_("EUnexpected",76,02,98,78)) { outValue = ErrorKind_obj::EUnexpected_dyn(); return true; }
	if (inName==HX_("EUnknownField",b5,ec,3a,b4)) { outValue = ErrorKind_obj::EUnknownField_dyn(); return true; }
	if (inName==HX_("EUnknownType",1f,f3,41,0b)) { outValue = ErrorKind_obj::EUnknownType_dyn(); return true; }
	if (inName==HX_("EUnknownVariable",21,a9,3e,5f)) { outValue = ErrorKind_obj::EUnknownVariable_dyn(); return true; }
	if (inName==HX_("EUnrecognizedPattern",9c,4e,98,59)) { outValue = ErrorKind_obj::EUnrecognizedPattern_dyn(); return true; }
	if (inName==HX_("EUnterminatedComment",fe,ed,ab,07)) { outValue = ErrorKind_obj::EUnterminatedComment; return true; }
	if (inName==HX_("EUnterminatedRegex",a6,2c,58,96)) { outValue = ErrorKind_obj::EUnterminatedRegex; return true; }
	if (inName==HX_("EUnterminatedString",12,4e,75,07)) { outValue = ErrorKind_obj::EUnterminatedString; return true; }
	return super::__GetStatic(inName, outValue, inCallProp);
}

HX_DEFINE_CREATE_ENUM(ErrorKind_obj)

int ErrorKind_obj::__FindIndex(::String inName)
{
	if (inName==HX_("ECustom",d6,fd,6f,a9)) return 15;
	if (inName==HX_("EHasNoSuper",e5,59,1b,95)) return 1;
	if (inName==HX_("EImportHx",3a,cd,3c,dc)) return 0;
	if (inName==HX_("EInvalidAccess",76,c0,1f,d1)) return 14;
	if (inName==HX_("EInvalidChar",28,d1,99,46)) return 5;
	if (inName==HX_("EInvalidIterator",40,4d,71,f2)) return 12;
	if (inName==HX_("EInvalidOp",f3,3a,13,f7)) return 13;
	if (inName==HX_("EInvalidPreprocessor",21,d5,28,58)) return 10;
	if (inName==HX_("ENullAccess",30,b4,e9,a6)) return 16;
	if (inName==HX_("EUnexpected",76,02,98,78)) return 6;
	if (inName==HX_("EUnknownField",b5,ec,3a,b4)) return 3;
	if (inName==HX_("EUnknownType",1f,f3,41,0b)) return 4;
	if (inName==HX_("EUnknownVariable",21,a9,3e,5f)) return 11;
	if (inName==HX_("EUnrecognizedPattern",9c,4e,98,59)) return 2;
	if (inName==HX_("EUnterminatedComment",fe,ed,ab,07)) return 8;
	if (inName==HX_("EUnterminatedRegex",a6,2c,58,96)) return 9;
	if (inName==HX_("EUnterminatedString",12,4e,75,07)) return 7;
	return super::__FindIndex(inName);
}

STATIC_HX_DEFINE_DYNAMIC_FUNC1(ErrorKind_obj,ECustom,return)

STATIC_HX_DEFINE_DYNAMIC_FUNC1(ErrorKind_obj,EInvalidAccess,return)

STATIC_HX_DEFINE_DYNAMIC_FUNC1(ErrorKind_obj,EInvalidChar,return)

STATIC_HX_DEFINE_DYNAMIC_FUNC1(ErrorKind_obj,EInvalidIterator,return)

STATIC_HX_DEFINE_DYNAMIC_FUNC1(ErrorKind_obj,EInvalidOp,return)

STATIC_HX_DEFINE_DYNAMIC_FUNC1(ErrorKind_obj,EInvalidPreprocessor,return)

STATIC_HX_DEFINE_DYNAMIC_FUNC1(ErrorKind_obj,ENullAccess,return)

STATIC_HX_DEFINE_DYNAMIC_FUNC1(ErrorKind_obj,EUnexpected,return)

STATIC_HX_DEFINE_DYNAMIC_FUNC2(ErrorKind_obj,EUnknownField,return)

STATIC_HX_DEFINE_DYNAMIC_FUNC1(ErrorKind_obj,EUnknownType,return)

STATIC_HX_DEFINE_DYNAMIC_FUNC1(ErrorKind_obj,EUnknownVariable,return)

STATIC_HX_DEFINE_DYNAMIC_FUNC1(ErrorKind_obj,EUnrecognizedPattern,return)

int ErrorKind_obj::__FindArgCount(::String inName)
{
	if (inName==HX_("ECustom",d6,fd,6f,a9)) return 1;
	if (inName==HX_("EHasNoSuper",e5,59,1b,95)) return 0;
	if (inName==HX_("EImportHx",3a,cd,3c,dc)) return 0;
	if (inName==HX_("EInvalidAccess",76,c0,1f,d1)) return 1;
	if (inName==HX_("EInvalidChar",28,d1,99,46)) return 1;
	if (inName==HX_("EInvalidIterator",40,4d,71,f2)) return 1;
	if (inName==HX_("EInvalidOp",f3,3a,13,f7)) return 1;
	if (inName==HX_("EInvalidPreprocessor",21,d5,28,58)) return 1;
	if (inName==HX_("ENullAccess",30,b4,e9,a6)) return 1;
	if (inName==HX_("EUnexpected",76,02,98,78)) return 1;
	if (inName==HX_("EUnknownField",b5,ec,3a,b4)) return 2;
	if (inName==HX_("EUnknownType",1f,f3,41,0b)) return 1;
	if (inName==HX_("EUnknownVariable",21,a9,3e,5f)) return 1;
	if (inName==HX_("EUnrecognizedPattern",9c,4e,98,59)) return 1;
	if (inName==HX_("EUnterminatedComment",fe,ed,ab,07)) return 0;
	if (inName==HX_("EUnterminatedRegex",a6,2c,58,96)) return 0;
	if (inName==HX_("EUnterminatedString",12,4e,75,07)) return 0;
	return super::__FindArgCount(inName);
}

::hx::Val ErrorKind_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	if (inName==HX_("ECustom",d6,fd,6f,a9)) return ECustom_dyn();
	if (inName==HX_("EHasNoSuper",e5,59,1b,95)) return EHasNoSuper;
	if (inName==HX_("EImportHx",3a,cd,3c,dc)) return EImportHx;
	if (inName==HX_("EInvalidAccess",76,c0,1f,d1)) return EInvalidAccess_dyn();
	if (inName==HX_("EInvalidChar",28,d1,99,46)) return EInvalidChar_dyn();
	if (inName==HX_("EInvalidIterator",40,4d,71,f2)) return EInvalidIterator_dyn();
	if (inName==HX_("EInvalidOp",f3,3a,13,f7)) return EInvalidOp_dyn();
	if (inName==HX_("EInvalidPreprocessor",21,d5,28,58)) return EInvalidPreprocessor_dyn();
	if (inName==HX_("ENullAccess",30,b4,e9,a6)) return ENullAccess_dyn();
	if (inName==HX_("EUnexpected",76,02,98,78)) return EUnexpected_dyn();
	if (inName==HX_("EUnknownField",b5,ec,3a,b4)) return EUnknownField_dyn();
	if (inName==HX_("EUnknownType",1f,f3,41,0b)) return EUnknownType_dyn();
	if (inName==HX_("EUnknownVariable",21,a9,3e,5f)) return EUnknownVariable_dyn();
	if (inName==HX_("EUnrecognizedPattern",9c,4e,98,59)) return EUnrecognizedPattern_dyn();
	if (inName==HX_("EUnterminatedComment",fe,ed,ab,07)) return EUnterminatedComment;
	if (inName==HX_("EUnterminatedRegex",a6,2c,58,96)) return EUnterminatedRegex;
	if (inName==HX_("EUnterminatedString",12,4e,75,07)) return EUnterminatedString;
	return super::__Field(inName,inCallProp);
}

static ::String ErrorKind_obj_sStaticFields[] = {
	HX_("EImportHx",3a,cd,3c,dc),
	HX_("EHasNoSuper",e5,59,1b,95),
	HX_("EUnrecognizedPattern",9c,4e,98,59),
	HX_("EUnknownField",b5,ec,3a,b4),
	HX_("EUnknownType",1f,f3,41,0b),
	HX_("EInvalidChar",28,d1,99,46),
	HX_("EUnexpected",76,02,98,78),
	HX_("EUnterminatedString",12,4e,75,07),
	HX_("EUnterminatedComment",fe,ed,ab,07),
	HX_("EUnterminatedRegex",a6,2c,58,96),
	HX_("EInvalidPreprocessor",21,d5,28,58),
	HX_("EUnknownVariable",21,a9,3e,5f),
	HX_("EInvalidIterator",40,4d,71,f2),
	HX_("EInvalidOp",f3,3a,13,f7),
	HX_("EInvalidAccess",76,c0,1f,d1),
	HX_("ECustom",d6,fd,6f,a9),
	HX_("ENullAccess",30,b4,e9,a6),
	::String(null())
};

::hx::Class ErrorKind_obj::__mClass;

Dynamic __Create_ErrorKind_obj() { return new ErrorKind_obj; }

void ErrorKind_obj::__register()
{

::hx::Static(__mClass) = ::hx::_hx_RegisterClass(HX_("hxscript.error.ErrorKind",a3,fb,e6,d6), ::hx::TCanCast< ErrorKind_obj >,ErrorKind_obj_sStaticFields,0,
	&__Create_ErrorKind_obj, &__Create,
	&super::__SGetClass(), &CreateErrorKind_obj, 0
#ifdef HXCPP_VISIT_ALLOCS
    , 0
#endif
#ifdef HXCPP_SCRIPTABLE
    , 0
#endif
);
	__mClass->mGetStaticField = &ErrorKind_obj::__GetStatic;
}

void ErrorKind_obj::__boot()
{
EHasNoSuper = ::hx::CreateConstEnum< ErrorKind_obj >(HX_("EHasNoSuper",e5,59,1b,95),1);
EImportHx = ::hx::CreateConstEnum< ErrorKind_obj >(HX_("EImportHx",3a,cd,3c,dc),0);
EUnterminatedComment = ::hx::CreateConstEnum< ErrorKind_obj >(HX_("EUnterminatedComment",fe,ed,ab,07),8);
EUnterminatedRegex = ::hx::CreateConstEnum< ErrorKind_obj >(HX_("EUnterminatedRegex",a6,2c,58,96),9);
EUnterminatedString = ::hx::CreateConstEnum< ErrorKind_obj >(HX_("EUnterminatedString",12,4e,75,07),7);
}


} // end namespace hxscript
} // end namespace error
