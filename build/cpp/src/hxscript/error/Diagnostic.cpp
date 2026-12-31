// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_hxscript_error_Diagnostic
#include <hxscript/error/Diagnostic.h>
#endif
#ifndef INCLUDED_hxscript_error_Phase
#include <hxscript/error/Phase.h>
#endif
#ifndef INCLUDED_hxscript_error_Printer
#include <hxscript/error/Printer.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_fc514d73ffd5f85c_7_new,"hxscript.error.Diagnostic","new",0x896d9612,"hxscript.error.Diagnostic.new","hxscript/error/Diagnostic.hx",7,0x9a30499c)
HX_LOCAL_STACK_FRAME(_hx_pos_fc514d73ffd5f85c_37_toString,"hxscript.error.Diagnostic","toString",0x8e5125ba,"hxscript.error.Diagnostic.toString","hxscript/error/Diagnostic.hx",37,0x9a30499c)
namespace hxscript{
namespace error{

void Diagnostic_obj::__construct( ::hxscript::error::Phase phase,::String message,::String origin, ::Dynamic line, ::Dynamic column,::String excerpt,::String hint,::String stack, ::Dynamic fatal){
            	HX_STACKFRAME(&_hx_pos_fc514d73ffd5f85c_7_new)
HXLINE(  33)		this->fatal = true;
HXLINE(  30)		this->stack = null();
HXLINE(  27)		this->hint = null();
HXLINE(  24)		this->excerpt = null();
HXLINE(  21)		this->column = 0;
HXLINE(  18)		this->line = 0;
HXLINE(  15)		this->origin = null();
HXLINE(   7)		this->phase = phase;
HXDLIN(   7)		this->message = message;
HXDLIN(   7)		if (::hx::IsNotNull( origin )) {
HXDLIN(   7)			this->origin = origin;
            		}
HXDLIN(   7)		if (::hx::IsNotNull( line )) {
HXDLIN(   7)			this->line = ( (int)(line) );
            		}
HXDLIN(   7)		if (::hx::IsNotNull( column )) {
HXDLIN(   7)			this->column = ( (int)(column) );
            		}
HXDLIN(   7)		if (::hx::IsNotNull( excerpt )) {
HXDLIN(   7)			this->excerpt = excerpt;
            		}
HXDLIN(   7)		if (::hx::IsNotNull( hint )) {
HXDLIN(   7)			this->hint = hint;
            		}
HXDLIN(   7)		if (::hx::IsNotNull( stack )) {
HXDLIN(   7)			this->stack = stack;
            		}
HXDLIN(   7)		if (::hx::IsNotNull( fatal )) {
HXDLIN(   7)			this->fatal = ( (bool)(fatal) );
            		}
            	}

Dynamic Diagnostic_obj::__CreateEmpty() { return new Diagnostic_obj; }

void *Diagnostic_obj::_hx_vtable = 0;

Dynamic Diagnostic_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Diagnostic_obj > _hx_result = new Diagnostic_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3],inArgs[4],inArgs[5],inArgs[6],inArgs[7],inArgs[8]);
	return _hx_result;
}

bool Diagnostic_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x17a8a5a8;
}

::String Diagnostic_obj::toString(){
            	HX_STACKFRAME(&_hx_pos_fc514d73ffd5f85c_37_toString)
HXDLIN(  37)		return ::hxscript::error::Printer_obj::render(::hx::ObjectPtr<OBJ_>(this));
            	}


HX_DEFINE_DYNAMIC_FUNC0(Diagnostic_obj,toString,return )


::hx::ObjectPtr< Diagnostic_obj > Diagnostic_obj::__new( ::hxscript::error::Phase phase,::String message,::String origin, ::Dynamic line, ::Dynamic column,::String excerpt,::String hint,::String stack, ::Dynamic fatal) {
	::hx::ObjectPtr< Diagnostic_obj > __this = new Diagnostic_obj();
	__this->__construct(phase,message,origin,line,column,excerpt,hint,stack,fatal);
	return __this;
}

::hx::ObjectPtr< Diagnostic_obj > Diagnostic_obj::__alloc(::hx::Ctx *_hx_ctx, ::hxscript::error::Phase phase,::String message,::String origin, ::Dynamic line, ::Dynamic column,::String excerpt,::String hint,::String stack, ::Dynamic fatal) {
	Diagnostic_obj *__this = (Diagnostic_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Diagnostic_obj), true, "hxscript.error.Diagnostic"));
	*(void **)__this = Diagnostic_obj::_hx_vtable;
	__this->__construct(phase,message,origin,line,column,excerpt,hint,stack,fatal);
	return __this;
}

Diagnostic_obj::Diagnostic_obj()
{
}

void Diagnostic_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(Diagnostic);
	HX_MARK_MEMBER_NAME(phase,"phase");
	HX_MARK_MEMBER_NAME(message,"message");
	HX_MARK_MEMBER_NAME(origin,"origin");
	HX_MARK_MEMBER_NAME(line,"line");
	HX_MARK_MEMBER_NAME(column,"column");
	HX_MARK_MEMBER_NAME(excerpt,"excerpt");
	HX_MARK_MEMBER_NAME(hint,"hint");
	HX_MARK_MEMBER_NAME(stack,"stack");
	HX_MARK_MEMBER_NAME(fatal,"fatal");
	HX_MARK_END_CLASS();
}

void Diagnostic_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(phase,"phase");
	HX_VISIT_MEMBER_NAME(message,"message");
	HX_VISIT_MEMBER_NAME(origin,"origin");
	HX_VISIT_MEMBER_NAME(line,"line");
	HX_VISIT_MEMBER_NAME(column,"column");
	HX_VISIT_MEMBER_NAME(excerpt,"excerpt");
	HX_VISIT_MEMBER_NAME(hint,"hint");
	HX_VISIT_MEMBER_NAME(stack,"stack");
	HX_VISIT_MEMBER_NAME(fatal,"fatal");
}

::hx::Val Diagnostic_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"line") ) { return ::hx::Val( line ); }
		if (HX_FIELD_EQ(inName,"hint") ) { return ::hx::Val( hint ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"phase") ) { return ::hx::Val( phase ); }
		if (HX_FIELD_EQ(inName,"stack") ) { return ::hx::Val( stack ); }
		if (HX_FIELD_EQ(inName,"fatal") ) { return ::hx::Val( fatal ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"origin") ) { return ::hx::Val( origin ); }
		if (HX_FIELD_EQ(inName,"column") ) { return ::hx::Val( column ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"message") ) { return ::hx::Val( message ); }
		if (HX_FIELD_EQ(inName,"excerpt") ) { return ::hx::Val( excerpt ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"toString") ) { return ::hx::Val( toString_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val Diagnostic_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"line") ) { line=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"hint") ) { hint=inValue.Cast< ::String >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"phase") ) { phase=inValue.Cast<  ::hxscript::error::Phase >(); return inValue; }
		if (HX_FIELD_EQ(inName,"stack") ) { stack=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"fatal") ) { fatal=inValue.Cast< bool >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"origin") ) { origin=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"column") ) { column=inValue.Cast< int >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"message") ) { message=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"excerpt") ) { excerpt=inValue.Cast< ::String >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void Diagnostic_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("phase",3b,28,e9,c1));
	outFields->push(HX_("message",c7,35,11,9a));
	outFields->push(HX_("origin",e6,19,01,4b));
	outFields->push(HX_("line",f4,17,b3,47));
	outFields->push(HX_("column",d6,4e,8b,c6));
	outFields->push(HX_("excerpt",41,04,90,a6));
	outFields->push(HX_("hint",87,3d,0e,45));
	outFields->push(HX_("stack",48,67,0b,84));
	outFields->push(HX_("fatal",04,38,55,fb));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo Diagnostic_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::hxscript::error::Phase */ ,(int)offsetof(Diagnostic_obj,phase),HX_("phase",3b,28,e9,c1)},
	{::hx::fsString,(int)offsetof(Diagnostic_obj,message),HX_("message",c7,35,11,9a)},
	{::hx::fsString,(int)offsetof(Diagnostic_obj,origin),HX_("origin",e6,19,01,4b)},
	{::hx::fsInt,(int)offsetof(Diagnostic_obj,line),HX_("line",f4,17,b3,47)},
	{::hx::fsInt,(int)offsetof(Diagnostic_obj,column),HX_("column",d6,4e,8b,c6)},
	{::hx::fsString,(int)offsetof(Diagnostic_obj,excerpt),HX_("excerpt",41,04,90,a6)},
	{::hx::fsString,(int)offsetof(Diagnostic_obj,hint),HX_("hint",87,3d,0e,45)},
	{::hx::fsString,(int)offsetof(Diagnostic_obj,stack),HX_("stack",48,67,0b,84)},
	{::hx::fsBool,(int)offsetof(Diagnostic_obj,fatal),HX_("fatal",04,38,55,fb)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *Diagnostic_obj_sStaticStorageInfo = 0;
#endif

static ::String Diagnostic_obj_sMemberFields[] = {
	HX_("phase",3b,28,e9,c1),
	HX_("message",c7,35,11,9a),
	HX_("origin",e6,19,01,4b),
	HX_("line",f4,17,b3,47),
	HX_("column",d6,4e,8b,c6),
	HX_("excerpt",41,04,90,a6),
	HX_("hint",87,3d,0e,45),
	HX_("stack",48,67,0b,84),
	HX_("fatal",04,38,55,fb),
	HX_("toString",ac,d0,6e,38),
	::String(null()) };

::hx::Class Diagnostic_obj::__mClass;

void Diagnostic_obj::__register()
{
	Diagnostic_obj _hx_dummy;
	Diagnostic_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.error.Diagnostic",20,e5,08,17);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(Diagnostic_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< Diagnostic_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Diagnostic_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Diagnostic_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace error
