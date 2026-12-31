// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_Sys
#include <Sys.h>
#endif
#ifndef INCLUDED_haxe_Exception
#include <haxe/Exception.h>
#endif
#ifndef INCLUDED_haxe_Log
#include <haxe/Log.h>
#endif
#ifndef INCLUDED_haxe_io_Encoding
#include <haxe/io/Encoding.h>
#endif
#ifndef INCLUDED_haxe_io_Output
#include <haxe/io/Output.h>
#endif
#ifndef INCLUDED_hxscript_error_Diagnostic
#include <hxscript/error/Diagnostic.h>
#endif
#ifndef INCLUDED_hxscript_error_InterpException
#include <hxscript/error/InterpException.h>
#endif
#ifndef INCLUDED_hxscript_error_ParserException
#include <hxscript/error/ParserException.h>
#endif
#ifndef INCLUDED_hxscript_error_Phase
#include <hxscript/error/Phase.h>
#endif
#ifndef INCLUDED_hxscript_error_Sink
#include <hxscript/error/Sink.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_ca99c4e2591833ea_34_listen,"hxscript.error.Sink","listen",0xddc18f29,"hxscript.error.Sink.listen","hxscript/error/Sink.hx",34,0x59fe4e70)
HX_LOCAL_STACK_FRAME(_hx_pos_ca99c4e2591833ea_51_report,"hxscript.error.Sink","report",0xf44c0396,"hxscript.error.Sink.report","hxscript/error/Sink.hx",51,0x59fe4e70)
HX_LOCAL_STACK_FRAME(_hx_pos_ca99c4e2591833ea_94_fromException,"hxscript.error.Sink","fromException",0xa96906e3,"hxscript.error.Sink.fromException","hxscript/error/Sink.hx",94,0x59fe4e70)
HX_LOCAL_STACK_FRAME(_hx_pos_ca99c4e2591833ea_119_caught,"hxscript.error.Sink","caught",0xaa9f3e5e,"hxscript.error.Sink.caught","hxscript/error/Sink.hx",119,0x59fe4e70)
HX_LOCAL_STACK_FRAME(_hx_pos_ca99c4e2591833ea_135_print,"hxscript.error.Sink","print",0xe529838b,"hxscript.error.Sink.print","hxscript/error/Sink.hx",135,0x59fe4e70)
HX_LOCAL_STACK_FRAME(_hx_pos_ca99c4e2591833ea_8_boot,"hxscript.error.Sink","boot",0x058a6e94,"hxscript.error.Sink.boot","hxscript/error/Sink.hx",8,0x59fe4e70)
HX_LOCAL_STACK_FRAME(_hx_pos_ca99c4e2591833ea_13_boot,"hxscript.error.Sink","boot",0x058a6e94,"hxscript.error.Sink.boot","hxscript/error/Sink.hx",13,0x59fe4e70)
HX_LOCAL_STACK_FRAME(_hx_pos_ca99c4e2591833ea_20_boot,"hxscript.error.Sink","boot",0x058a6e94,"hxscript.error.Sink.boot","hxscript/error/Sink.hx",20,0x59fe4e70)
HX_LOCAL_STACK_FRAME(_hx_pos_ca99c4e2591833ea_23_boot,"hxscript.error.Sink","boot",0x058a6e94,"hxscript.error.Sink.boot","hxscript/error/Sink.hx",23,0x59fe4e70)
HX_LOCAL_STACK_FRAME(_hx_pos_ca99c4e2591833ea_26_boot,"hxscript.error.Sink","boot",0x058a6e94,"hxscript.error.Sink.boot","hxscript/error/Sink.hx",26,0x59fe4e70)
namespace hxscript{
namespace error{

void Sink_obj::__construct() { }

Dynamic Sink_obj::__CreateEmpty() { return new Sink_obj; }

void *Sink_obj::_hx_vtable = 0;

Dynamic Sink_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Sink_obj > _hx_result = new Sink_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Sink_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x45072fb8;
}

::Array< ::Dynamic> Sink_obj::onDiagnostic;

bool Sink_obj::printing;

::Array< ::Dynamic> Sink_obj::history;

int Sink_obj::historyLimit;

bool Sink_obj::claimed;

void Sink_obj::listen( ::Dynamic listener){
            	HX_STACKFRAME(&_hx_pos_ca99c4e2591833ea_34_listen)
HXLINE(  35)		::hxscript::error::Sink_obj::onDiagnostic->push(listener);
HXLINE(  37)		if (!(::hxscript::error::Sink_obj::claimed)) {
HXLINE(  38)			::hxscript::error::Sink_obj::claimed = true;
HXLINE(  39)			::hxscript::error::Sink_obj::printing = false;
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Sink_obj,listen,(void))

void Sink_obj::report( ::hxscript::error::Diagnostic d){
            	HX_STACKFRAME(&_hx_pos_ca99c4e2591833ea_51_report)
HXLINE(  52)		if ((::hxscript::error::Sink_obj::historyLimit > 0)) {
HXLINE(  53)			::hxscript::error::Sink_obj::history->push(d);
HXLINE(  55)			while((::hxscript::error::Sink_obj::history->length > ::hxscript::error::Sink_obj::historyLimit)){
HXLINE(  56)				::hxscript::error::Sink_obj::history->shift().StaticCast<  ::hxscript::error::Diagnostic >();
            			}
            		}
HXLINE(  59)		{
HXLINE(  59)			int _g = 0;
HXDLIN(  59)			::Array< ::Dynamic> _g1 = ::hxscript::error::Sink_obj::onDiagnostic;
HXDLIN(  59)			while((_g < _g1->length)){
HXLINE(  59)				 ::Dynamic listener = _g1->__get(_g);
HXDLIN(  59)				_g = (_g + 1);
HXLINE(  60)				try {
            					HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE(  61)					listener(d);
            				} catch( ::Dynamic _hx_e) {
            					if (_hx_e.IsClass<  ::Dynamic >() ){
            						HX_STACK_BEGIN_CATCH
            						 ::Dynamic _g2 = _hx_e;
            					}
            					else {
            						HX_STACK_DO_THROW(_hx_e);
            					}
            				}
            			}
            		}
HXLINE(  65)		if (::hxscript::error::Sink_obj::printing) {
HXLINE(  66)			::hxscript::error::Sink_obj::print(d->toString());
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Sink_obj,report,(void))

 ::hxscript::error::Diagnostic Sink_obj::fromException( ::haxe::Exception e, ::hxscript::error::Phase phase,::String context){
            	HX_GC_STACKFRAME(&_hx_pos_ca99c4e2591833ea_94_fromException)
HXLINE(  95)		 ::hxscript::error::Diagnostic d;
HXDLIN(  95)		if (::Std_obj::isOfType(e,::hx::ClassOf< ::hxscript::error::ParserException >())) {
HXLINE(  95)			d = ( ( ::hxscript::error::ParserException)(e) )->toDiagnostic();
            		}
            		else {
HXLINE(  97)			if (::Std_obj::isOfType(e,::hx::ClassOf< ::hxscript::error::InterpException >())) {
HXLINE(  95)				d = ( ( ::hxscript::error::InterpException)(e) )->toDiagnostic();
            			}
            			else {
HXLINE( 100)				::String _g = e->get_message();
HXLINE(  95)				d =  ::hxscript::error::Diagnostic_obj::__alloc( HX_CTX ,phase,_g,null(),null(),null(),null(),null(),e->details(),null());
            			}
            		}
HXLINE( 103)		d->phase = phase;
HXLINE( 105)		if (::hx::IsNotNull( context )) {
HXLINE( 106)			d->message = ((context + HX_(": ",a6,32,00,00)) + d->message);
            		}
HXLINE( 108)		return d;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(Sink_obj,fromException,return )

void Sink_obj::caught( ::haxe::Exception e, ::hxscript::error::Phase phase,::String context){
            	HX_STACKFRAME(&_hx_pos_ca99c4e2591833ea_119_caught)
HXDLIN( 119)		::hxscript::error::Sink_obj::report(::hxscript::error::Sink_obj::fromException(e,phase,context));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(Sink_obj,caught,(void))

void Sink_obj::print(::String text){
            	HX_STACKFRAME(&_hx_pos_ca99c4e2591833ea_135_print)
HXLINE( 137)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 138)			::Sys_obj::_hx_stderr()->writeString((text + HX_("\n",0a,00,00,00)),null());
HXLINE( 139)			return;
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 143)		::haxe::Log_obj::trace(text,null());
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Sink_obj,print,(void))


Sink_obj::Sink_obj()
{
}

bool Sink_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"print") ) { outValue = print_dyn(); return true; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"listen") ) { outValue = listen_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"report") ) { outValue = report_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"caught") ) { outValue = caught_dyn(); return true; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"history") ) { outValue = ( history ); return true; }
		if (HX_FIELD_EQ(inName,"claimed") ) { outValue = ( claimed ); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"printing") ) { outValue = ( printing ); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"onDiagnostic") ) { outValue = ( onDiagnostic ); return true; }
		if (HX_FIELD_EQ(inName,"historyLimit") ) { outValue = ( historyLimit ); return true; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"fromException") ) { outValue = fromException_dyn(); return true; }
	}
	return false;
}

bool Sink_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"history") ) { history=ioValue.Cast< ::Array< ::Dynamic> >(); return true; }
		if (HX_FIELD_EQ(inName,"claimed") ) { claimed=ioValue.Cast< bool >(); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"printing") ) { printing=ioValue.Cast< bool >(); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"onDiagnostic") ) { onDiagnostic=ioValue.Cast< ::Array< ::Dynamic> >(); return true; }
		if (HX_FIELD_EQ(inName,"historyLimit") ) { historyLimit=ioValue.Cast< int >(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *Sink_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo Sink_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(void *) &Sink_obj::onDiagnostic,HX_("onDiagnostic",66,8b,b6,12)},
	{::hx::fsBool,(void *) &Sink_obj::printing,HX_("printing",d5,4e,2a,29)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(void *) &Sink_obj::history,HX_("history",54,35,47,64)},
	{::hx::fsInt,(void *) &Sink_obj::historyLimit,HX_("historyLimit",47,89,a1,42)},
	{::hx::fsBool,(void *) &Sink_obj::claimed,HX_("claimed",db,9e,f0,62)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static void Sink_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(Sink_obj::onDiagnostic,"onDiagnostic");
	HX_MARK_MEMBER_NAME(Sink_obj::printing,"printing");
	HX_MARK_MEMBER_NAME(Sink_obj::history,"history");
	HX_MARK_MEMBER_NAME(Sink_obj::historyLimit,"historyLimit");
	HX_MARK_MEMBER_NAME(Sink_obj::claimed,"claimed");
};

#ifdef HXCPP_VISIT_ALLOCS
static void Sink_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(Sink_obj::onDiagnostic,"onDiagnostic");
	HX_VISIT_MEMBER_NAME(Sink_obj::printing,"printing");
	HX_VISIT_MEMBER_NAME(Sink_obj::history,"history");
	HX_VISIT_MEMBER_NAME(Sink_obj::historyLimit,"historyLimit");
	HX_VISIT_MEMBER_NAME(Sink_obj::claimed,"claimed");
};

#endif

::hx::Class Sink_obj::__mClass;

static ::String Sink_obj_sStaticFields[] = {
	HX_("onDiagnostic",66,8b,b6,12),
	HX_("printing",d5,4e,2a,29),
	HX_("history",54,35,47,64),
	HX_("historyLimit",47,89,a1,42),
	HX_("claimed",db,9e,f0,62),
	HX_("listen",47,c8,f9,ef),
	HX_("report",b4,3c,84,06),
	HX_("fromException",85,4d,83,bd),
	HX_("caught",7c,77,d7,bc),
	HX_("print",2d,58,8b,c8),
	::String(null())
};

void Sink_obj::__register()
{
	Sink_obj _hx_dummy;
	Sink_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.error.Sink",4c,91,d1,c4);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Sink_obj::__GetStatic;
	__mClass->mSetStaticField = &Sink_obj::__SetStatic;
	__mClass->mMarkFunc = Sink_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Sink_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< Sink_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = Sink_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Sink_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Sink_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void Sink_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_ca99c4e2591833ea_8_boot)
HXDLIN(   8)		onDiagnostic = ::Array_obj< ::Dynamic>::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_ca99c4e2591833ea_13_boot)
HXDLIN(  13)		printing = true;
            	}
{
            	HX_STACKFRAME(&_hx_pos_ca99c4e2591833ea_20_boot)
HXDLIN(  20)		history = ::Array_obj< ::Dynamic>::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_ca99c4e2591833ea_23_boot)
HXDLIN(  23)		historyLimit = 64;
            	}
{
            	HX_STACKFRAME(&_hx_pos_ca99c4e2591833ea_26_boot)
HXDLIN(  26)		claimed = false;
            	}
}

} // end namespace hxscript
} // end namespace error
