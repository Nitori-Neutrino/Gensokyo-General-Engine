// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_StringBuf
#include <StringBuf.h>
#endif
#ifndef INCLUDED_StringTools
#include <StringTools.h>
#endif
#ifndef INCLUDED_haxe_Exception
#include <haxe/Exception.h>
#endif
#ifndef INCLUDED_haxe_StackItem
#include <haxe/StackItem.h>
#endif
#ifndef INCLUDED_haxe__CallStack_CallStack_Impl_
#include <haxe/_CallStack/CallStack_Impl_.h>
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
#ifndef INCLUDED_hxscript_error_InterpException
#include <hxscript/error/InterpException.h>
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
#ifndef INCLUDED_hxscript_runtime_ScriptStack
#include <hxscript/runtime/ScriptStack.h>
#endif
#ifndef INCLUDED_hxscript_runtime_StackFrame
#include <hxscript/runtime/StackFrame.h>
#endif
#ifndef INCLUDED_hxscript_runtime_StackItem
#include <hxscript/runtime/StackItem.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_b07b5282d9031d82_7_new,"hxscript.error.InterpException","new",0x37040b74,"hxscript.error.InterpException.new","hxscript/error/InterpException.hx",7,0xfacf6dbe)
HX_LOCAL_STACK_FRAME(_hx_pos_b07b5282d9031d82_41_details,"hxscript.error.InterpException","details",0x224431d6,"hxscript.error.InterpException.details","hxscript/error/InterpException.hx",41,0xfacf6dbe)
HX_LOCAL_STACK_FRAME(_hx_pos_b07b5282d9031d82_76_toDiagnostic,"hxscript.error.InterpException","toDiagnostic",0x7f13dd2e,"hxscript.error.InterpException.toDiagnostic","hxscript/error/InterpException.hx",76,0xfacf6dbe)
namespace hxscript{
namespace error{

void InterpException_obj::__construct( ::hxscript::runtime::ScriptStack stack,::String message, ::haxe::Exception previous, ::hxscript::error::ErrorKind kind){
            	HX_STACKFRAME(&_hx_pos_b07b5282d9031d82_7_new)
HXLINE(  18)		this->fullStack = false;
HXLINE(  28)		{
HXLINE(  29)			super::__construct(message,previous,null());
HXLINE(  31)			this->customStack = stack;
HXLINE(  32)			this->kind = kind;
            		}
HXLINE(  28)		this->_hx___skipStack++;
            	}

Dynamic InterpException_obj::__CreateEmpty() { return new InterpException_obj; }

void *InterpException_obj::_hx_vtable = 0;

Dynamic InterpException_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< InterpException_obj > _hx_result = new InterpException_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3]);
	return _hx_result;
}

bool InterpException_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x62b9ffce) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x62b9ffce;
	} else {
		return inClassId==(int)0x677ddc49;
	}
}

::String InterpException_obj::details(){
            	HX_GC_STACKFRAME(&_hx_pos_b07b5282d9031d82_41_details)
HXLINE(  42)		 ::StringBuf b =  ::StringBuf_obj::__alloc( HX_CTX );
HXLINE(  43)		{
HXLINE(  43)			::String x = ::hxscript::error::Printer_obj::render(this->toDiagnostic());
HXDLIN(  43)			if (::hx::IsNotNull( b->charBuf )) {
HXLINE(  43)				b->flush();
            			}
HXDLIN(  43)			if (::hx::IsNull( b->b )) {
HXLINE(  43)				b->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x));
            			}
            			else {
HXLINE(  43)				::Array< ::String > b1 = b->b;
HXDLIN(  43)				b1->push(::Std_obj::string(x));
            			}
            		}
HXLINE(  45)		::Array< ::Dynamic> tmp = this->get_stack();
HXDLIN(  45)		::Array< ::Dynamic> stack;
HXDLIN(  45)		if (::hx::IsNotNull( tmp )) {
HXLINE(  45)			stack = tmp->copy();
            		}
            		else {
HXLINE(  45)			stack = null();
            		}
HXLINE(  46)		if (::hx::IsNotNull( stack )) {
HXLINE(  47)			bool _hx_tmp;
HXDLIN(  47)			if (!(this->fullStack)) {
HXLINE(  47)				_hx_tmp = (stack->length > 0);
            			}
            			else {
HXLINE(  47)				_hx_tmp = false;
            			}
HXDLIN(  47)			if (_hx_tmp) {
HXLINE(  48)				while(true){
HXLINE(  49)					 ::haxe::StackItem _g = stack->__get(0).StaticCast<  ::haxe::StackItem >();
HXDLIN(  49)					if ((_g->_hx_getIndex() == 2)) {
HXLINE(  51)						if (::StringTools_obj::startsWith(_g->_hx_getString(1),HX_("hxscript/",b4,22,9c,ae))) {
HXLINE(  52)							stack->shift().StaticCast<  ::haxe::StackItem >();
            						}
            						else {
HXLINE(  54)							goto _hx_goto_1;
            						}
            					}
            					else {
HXLINE(  57)						goto _hx_goto_1;
            					}
            				}
            				_hx_goto_1:;
            			}
HXLINE(  61)			{
HXLINE(  61)				::String x1;
HXDLIN(  61)				if (::hx::IsNull( stack )) {
HXLINE(  61)					x1 = HX_("null",87,9e,0e,49);
            				}
            				else {
HXLINE(  61)					x1 = ::haxe::_CallStack::CallStack_Impl__obj::toString(stack);
            				}
HXDLIN(  61)				if (::hx::IsNotNull( b->charBuf )) {
HXLINE(  61)					b->flush();
            				}
HXDLIN(  61)				if (::hx::IsNull( b->b )) {
HXLINE(  61)					b->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x1));
            				}
            				else {
HXLINE(  61)					::Array< ::String > b2 = b->b;
HXDLIN(  61)					b2->push(::Std_obj::string(x1));
            				}
            			}
            		}
HXLINE(  64)		return b->toString();
            	}


 ::hxscript::error::Diagnostic InterpException_obj::toDiagnostic(){
            	HX_GC_STACKFRAME(&_hx_pos_b07b5282d9031d82_76_toDiagnostic)
HXLINE(  77)		::String origin = null();
HXLINE(  78)		int line = 0;
HXLINE(  79)		int column = 0;
HXLINE(  81)		if (::hx::IsNotNull( this->customStack )) {
HXLINE(  82)			int _g = 0;
HXDLIN(  82)			::Array< ::Dynamic> _g1 = this->customStack->stack;
HXDLIN(  82)			while((_g < _g1->length)){
HXLINE(  82)				 ::hxscript::runtime::StackFrame frame = _g1->__get(_g).StaticCast<  ::hxscript::runtime::StackFrame >();
HXDLIN(  82)				_g = (_g + 1);
HXLINE(  83)				{
HXLINE(  83)					 ::hxscript::runtime::StackItem _g2 = frame->item;
HXDLIN(  83)					if ((_g2->_hx_getIndex() == 2)) {
HXLINE(  84)						::String _g3 = _g2->_hx_getString(1);
HXDLIN(  84)						 ::Dynamic _g4 = _g2->_hx_getObject(3);
HXDLIN(  84)						if (::hxscript::error::Sources_obj::known(_g3)) {
HXLINE(  85)							origin = _g3;
HXLINE(  86)							line = _g2->_hx_getInt(2);
HXLINE(  87)							if (::hx::IsNull( _g4 )) {
HXLINE(  87)								column = 0;
            							}
            							else {
HXLINE(  87)								column = ( (int)(_g4) );
            							}
HXLINE(  88)							goto _hx_goto_3;
            						}
            					}
            				}
            			}
            			_hx_goto_3:;
            		}
HXLINE(  97)		::String _g5 = this->get_message();
HXLINE( 101)		::String _g6;
HXDLIN( 101)		bool _g7;
HXDLIN( 101)		if (::hx::IsNotNull( origin )) {
HXLINE( 101)			_g7 = (line > 0);
            		}
            		else {
HXLINE( 101)			_g7 = false;
            		}
HXDLIN( 101)		if (_g7) {
HXLINE( 101)			_g6 = ::hxscript::error::Sources_obj::line(origin,line);
            		}
            		else {
HXLINE( 101)			_g6 = null();
            		}
HXLINE( 102)		::String _g8;
HXDLIN( 102)		if (::hx::IsNull( this->kind )) {
HXLINE( 102)			_g8 = null();
            		}
            		else {
HXLINE( 102)			_g8 = ::hxscript::error::Hint_obj::forKind(this->kind);
            		}
HXLINE( 103)		::String _hx_tmp;
HXDLIN( 103)		if (::hx::IsNull( this->customStack )) {
HXLINE( 103)			_hx_tmp = null();
            		}
            		else {
HXLINE( 103)			_hx_tmp = ::Std_obj::string(this->customStack);
            		}
HXLINE(  95)		return  ::hxscript::error::Diagnostic_obj::__alloc( HX_CTX ,::hxscript::error::Phase_obj::PRun_dyn(),_g5,origin,line,column,_g6,_g8,_hx_tmp,null());
            	}


HX_DEFINE_DYNAMIC_FUNC0(InterpException_obj,toDiagnostic,return )


::hx::ObjectPtr< InterpException_obj > InterpException_obj::__new( ::hxscript::runtime::ScriptStack stack,::String message, ::haxe::Exception previous, ::hxscript::error::ErrorKind kind) {
	::hx::ObjectPtr< InterpException_obj > __this = new InterpException_obj();
	__this->__construct(stack,message,previous,kind);
	return __this;
}

::hx::ObjectPtr< InterpException_obj > InterpException_obj::__alloc(::hx::Ctx *_hx_ctx, ::hxscript::runtime::ScriptStack stack,::String message, ::haxe::Exception previous, ::hxscript::error::ErrorKind kind) {
	InterpException_obj *__this = (InterpException_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(InterpException_obj), true, "hxscript.error.InterpException"));
	*(void **)__this = InterpException_obj::_hx_vtable;
	__this->__construct(stack,message,previous,kind);
	return __this;
}

InterpException_obj::InterpException_obj()
{
}

void InterpException_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(InterpException);
	HX_MARK_MEMBER_NAME(customStack,"customStack");
	HX_MARK_MEMBER_NAME(kind,"kind");
	HX_MARK_MEMBER_NAME(fullStack,"fullStack");
	 ::haxe::Exception_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void InterpException_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(customStack,"customStack");
	HX_VISIT_MEMBER_NAME(kind,"kind");
	HX_VISIT_MEMBER_NAME(fullStack,"fullStack");
	 ::haxe::Exception_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val InterpException_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"kind") ) { return ::hx::Val( kind ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"details") ) { return ::hx::Val( details_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"fullStack") ) { return ::hx::Val( fullStack ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"customStack") ) { return ::hx::Val( customStack ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"toDiagnostic") ) { return ::hx::Val( toDiagnostic_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val InterpException_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"kind") ) { kind=inValue.Cast<  ::hxscript::error::ErrorKind >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"fullStack") ) { fullStack=inValue.Cast< bool >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"customStack") ) { customStack=inValue.Cast<  ::hxscript::runtime::ScriptStack >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void InterpException_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("customStack",d7,cd,47,19));
	outFields->push(HX_("kind",54,e1,09,47));
	outFields->push(HX_("fullStack",39,e7,0f,01));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo InterpException_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::hxscript::runtime::ScriptStack */ ,(int)offsetof(InterpException_obj,customStack),HX_("customStack",d7,cd,47,19)},
	{::hx::fsObject /*  ::hxscript::error::ErrorKind */ ,(int)offsetof(InterpException_obj,kind),HX_("kind",54,e1,09,47)},
	{::hx::fsBool,(int)offsetof(InterpException_obj,fullStack),HX_("fullStack",39,e7,0f,01)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *InterpException_obj_sStaticStorageInfo = 0;
#endif

static ::String InterpException_obj_sMemberFields[] = {
	HX_("customStack",d7,cd,47,19),
	HX_("kind",54,e1,09,47),
	HX_("fullStack",39,e7,0f,01),
	HX_("details",c2,dc,56,ab),
	HX_("toDiagnostic",c2,1a,52,dc),
	::String(null()) };

::hx::Class InterpException_obj::__mClass;

void InterpException_obj::__register()
{
	InterpException_obj _hx_dummy;
	InterpException_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.error.InterpException",82,81,5c,af);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(InterpException_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< InterpException_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = InterpException_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = InterpException_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace error
