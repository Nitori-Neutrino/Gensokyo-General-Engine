// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_error_InterpException
#define INCLUDED_hxscript_error_InterpException

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_haxe_Exception
#include <haxe/Exception.h>
#endif
HX_DECLARE_CLASS1(haxe,Exception)
HX_DECLARE_CLASS2(hxscript,error,Diagnostic)
HX_DECLARE_CLASS2(hxscript,error,ErrorKind)
HX_DECLARE_CLASS2(hxscript,error,InterpException)
HX_DECLARE_CLASS2(hxscript,runtime,ScriptStack)

namespace hxscript{
namespace error{


class HXCPP_CLASS_ATTRIBUTES InterpException_obj : public  ::haxe::Exception_obj
{
	public:
		typedef  ::haxe::Exception_obj super;
		typedef InterpException_obj OBJ_;
		InterpException_obj();

	public:
		enum { _hx_ClassId = 0x62b9ffce };

		void __construct( ::hxscript::runtime::ScriptStack stack,::String message, ::haxe::Exception previous, ::hxscript::error::ErrorKind kind);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="hxscript.error.InterpException")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"hxscript.error.InterpException"); }
		static ::hx::ObjectPtr< InterpException_obj > __new( ::hxscript::runtime::ScriptStack stack,::String message, ::haxe::Exception previous, ::hxscript::error::ErrorKind kind);
		static ::hx::ObjectPtr< InterpException_obj > __alloc(::hx::Ctx *_hx_ctx, ::hxscript::runtime::ScriptStack stack,::String message, ::haxe::Exception previous, ::hxscript::error::ErrorKind kind);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~InterpException_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("InterpException",bb,a3,06,1d); }

		 ::hxscript::runtime::ScriptStack customStack;
		 ::hxscript::error::ErrorKind kind;
		bool fullStack;
		::String details();

		 ::hxscript::error::Diagnostic toDiagnostic();
		::Dynamic toDiagnostic_dyn();

};

} // end namespace hxscript
} // end namespace error

#endif /* INCLUDED_hxscript_error_InterpException */ 
