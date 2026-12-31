// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_error_ParserException
#define INCLUDED_hxscript_error_ParserException

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_haxe_Exception
#include <haxe/Exception.h>
#endif
HX_DECLARE_CLASS1(haxe,Exception)
HX_DECLARE_CLASS2(hxscript,error,Diagnostic)
HX_DECLARE_CLASS2(hxscript,error,ErrorKind)
HX_DECLARE_CLASS2(hxscript,error,ParserException)

namespace hxscript{
namespace error{


class HXCPP_CLASS_ATTRIBUTES ParserException_obj : public  ::haxe::Exception_obj
{
	public:
		typedef  ::haxe::Exception_obj super;
		typedef ParserException_obj OBJ_;
		ParserException_obj();

	public:
		enum { _hx_ClassId = 0x2682778f };

		void __construct( ::hxscript::error::ErrorKind e,int pmin,int pmax,::String origin,int line);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="hxscript.error.ParserException")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"hxscript.error.ParserException"); }
		static ::hx::ObjectPtr< ParserException_obj > __new( ::hxscript::error::ErrorKind e,int pmin,int pmax,::String origin,int line);
		static ::hx::ObjectPtr< ParserException_obj > __alloc(::hx::Ctx *_hx_ctx, ::hxscript::error::ErrorKind e,int pmin,int pmax,::String origin,int line);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~ParserException_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("ParserException",50,47,5b,4f); }

		 ::hxscript::error::ErrorKind e;
		int pmin;
		int pmax;
		::String origin;
		int lineNumber;
		virtual ::String toString();

		 ::hxscript::error::Diagnostic toDiagnostic();
		::Dynamic toDiagnostic_dyn();

};

} // end namespace hxscript
} // end namespace error

#endif /* INCLUDED_hxscript_error_ParserException */ 
