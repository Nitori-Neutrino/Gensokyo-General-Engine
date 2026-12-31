// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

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
#ifndef INCLUDED_hxscript_error_Phase
#include <hxscript/error/Phase.h>
#endif
#ifndef INCLUDED_hxscript_error_Printer
#include <hxscript/error/Printer.h>
#endif
#ifndef INCLUDED_hxscript_error_Sources
#include <hxscript/error/Sources.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_749c0a93962f7072_31_new,"hxscript.error.ParserException","new",0x3e9a9d89,"hxscript.error.ParserException.new","hxscript/error/ParserException.hx",31,0x153f7549)
HX_LOCAL_STACK_FRAME(_hx_pos_749c0a93962f7072_43_toString,"hxscript.error.ParserException","toString",0x0a02aee3,"hxscript.error.ParserException.toString","hxscript/error/ParserException.hx",43,0x153f7549)
HX_LOCAL_STACK_FRAME(_hx_pos_749c0a93962f7072_56_toDiagnostic,"hxscript.error.ParserException","toDiagnostic",0x1336e079,"hxscript.error.ParserException.toDiagnostic","hxscript/error/ParserException.hx",56,0x153f7549)
namespace hxscript{
namespace error{

void ParserException_obj::__construct( ::hxscript::error::ErrorKind e,int pmin,int pmax,::String origin,int line){
            	HX_STACKFRAME(&_hx_pos_749c0a93962f7072_31_new)
HXDLIN(  31)		{
HXLINE(  32)			super::__construct(::hxscript::error::Printer_obj::errorAt(e,origin,line),null(),null());
HXLINE(  34)			this->e = e;
HXLINE(  35)			this->pmin = pmin;
HXLINE(  36)			this->pmax = pmax;
HXLINE(  37)			this->origin = origin;
HXLINE(  38)			this->lineNumber = line;
            		}
HXLINE(  31)		{
HXDLIN(  31)			this->_hx___skipStack++;
            		}
            	}

Dynamic ParserException_obj::__CreateEmpty() { return new ParserException_obj; }

void *ParserException_obj::_hx_vtable = 0;

Dynamic ParserException_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< ParserException_obj > _hx_result = new ParserException_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3],inArgs[4]);
	return _hx_result;
}

bool ParserException_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x2682778f) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x2682778f;
	} else {
		return inClassId==(int)0x677ddc49;
	}
}

::String ParserException_obj::toString(){
            	HX_STACKFRAME(&_hx_pos_749c0a93962f7072_43_toString)
HXDLIN(  43)		return ::hxscript::error::Printer_obj::errorToString(this->e,::hx::ObjectPtr<OBJ_>(this));
            	}


 ::hxscript::error::Diagnostic ParserException_obj::toDiagnostic(){
            	HX_GC_STACKFRAME(&_hx_pos_749c0a93962f7072_56_toDiagnostic)
HXLINE(  58)		::String _g = ::hxscript::error::Printer_obj::errorMessage(this->e);
HXLINE(  59)		::String _g1 = this->origin;
HXLINE(  60)		 ::Dynamic _g2 = this->lineNumber;
HXLINE(  61)		 ::Dynamic _g3 = ::hxscript::error::Sources_obj::column(this->origin,this->pmin);
HXLINE(  62)		::String _g4 = ::hxscript::error::Sources_obj::line(this->origin,this->lineNumber);
HXLINE(  56)		return  ::hxscript::error::Diagnostic_obj::__alloc( HX_CTX ,::hxscript::error::Phase_obj::PParse_dyn(),_g,_g1,_g2,_g3,_g4,::hxscript::error::Hint_obj::forKind(this->e),null(),null());
            	}


HX_DEFINE_DYNAMIC_FUNC0(ParserException_obj,toDiagnostic,return )


::hx::ObjectPtr< ParserException_obj > ParserException_obj::__new( ::hxscript::error::ErrorKind e,int pmin,int pmax,::String origin,int line) {
	::hx::ObjectPtr< ParserException_obj > __this = new ParserException_obj();
	__this->__construct(e,pmin,pmax,origin,line);
	return __this;
}

::hx::ObjectPtr< ParserException_obj > ParserException_obj::__alloc(::hx::Ctx *_hx_ctx, ::hxscript::error::ErrorKind e,int pmin,int pmax,::String origin,int line) {
	ParserException_obj *__this = (ParserException_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(ParserException_obj), true, "hxscript.error.ParserException"));
	*(void **)__this = ParserException_obj::_hx_vtable;
	__this->__construct(e,pmin,pmax,origin,line);
	return __this;
}

ParserException_obj::ParserException_obj()
{
}

void ParserException_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(ParserException);
	HX_MARK_MEMBER_NAME(e,"e");
	HX_MARK_MEMBER_NAME(pmin,"pmin");
	HX_MARK_MEMBER_NAME(pmax,"pmax");
	HX_MARK_MEMBER_NAME(origin,"origin");
	HX_MARK_MEMBER_NAME(lineNumber,"lineNumber");
	 ::haxe::Exception_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void ParserException_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(e,"e");
	HX_VISIT_MEMBER_NAME(pmin,"pmin");
	HX_VISIT_MEMBER_NAME(pmax,"pmax");
	HX_VISIT_MEMBER_NAME(origin,"origin");
	HX_VISIT_MEMBER_NAME(lineNumber,"lineNumber");
	 ::haxe::Exception_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val ParserException_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 1:
		if (HX_FIELD_EQ(inName,"e") ) { return ::hx::Val( e ); }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"pmin") ) { return ::hx::Val( pmin ); }
		if (HX_FIELD_EQ(inName,"pmax") ) { return ::hx::Val( pmax ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"origin") ) { return ::hx::Val( origin ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"toString") ) { return ::hx::Val( toString_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"lineNumber") ) { return ::hx::Val( lineNumber ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"toDiagnostic") ) { return ::hx::Val( toDiagnostic_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val ParserException_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 1:
		if (HX_FIELD_EQ(inName,"e") ) { e=inValue.Cast<  ::hxscript::error::ErrorKind >(); return inValue; }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"pmin") ) { pmin=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"pmax") ) { pmax=inValue.Cast< int >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"origin") ) { origin=inValue.Cast< ::String >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"lineNumber") ) { lineNumber=inValue.Cast< int >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void ParserException_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("e",65,00,00,00));
	outFields->push(HX_("pmin",22,f7,5a,4a));
	outFields->push(HX_("pmax",34,f0,5a,4a));
	outFields->push(HX_("origin",e6,19,01,4b));
	outFields->push(HX_("lineNumber",dd,81,22,76));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo ParserException_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::hxscript::error::ErrorKind */ ,(int)offsetof(ParserException_obj,e),HX_("e",65,00,00,00)},
	{::hx::fsInt,(int)offsetof(ParserException_obj,pmin),HX_("pmin",22,f7,5a,4a)},
	{::hx::fsInt,(int)offsetof(ParserException_obj,pmax),HX_("pmax",34,f0,5a,4a)},
	{::hx::fsString,(int)offsetof(ParserException_obj,origin),HX_("origin",e6,19,01,4b)},
	{::hx::fsInt,(int)offsetof(ParserException_obj,lineNumber),HX_("lineNumber",dd,81,22,76)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *ParserException_obj_sStaticStorageInfo = 0;
#endif

static ::String ParserException_obj_sMemberFields[] = {
	HX_("e",65,00,00,00),
	HX_("pmin",22,f7,5a,4a),
	HX_("pmax",34,f0,5a,4a),
	HX_("origin",e6,19,01,4b),
	HX_("lineNumber",dd,81,22,76),
	HX_("toString",ac,d0,6e,38),
	HX_("toDiagnostic",c2,1a,52,dc),
	::String(null()) };

::hx::Class ParserException_obj::__mClass;

void ParserException_obj::__register()
{
	ParserException_obj _hx_dummy;
	ParserException_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.error.ParserException",17,25,b1,e1);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(ParserException_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< ParserException_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = ParserException_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = ParserException_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace error
