// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_error_Diagnostic
#define INCLUDED_hxscript_error_Diagnostic

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(hxscript,error,Diagnostic)
HX_DECLARE_CLASS2(hxscript,error,Phase)

namespace hxscript{
namespace error{


class HXCPP_CLASS_ATTRIBUTES Diagnostic_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Diagnostic_obj OBJ_;
		Diagnostic_obj();

	public:
		enum { _hx_ClassId = 0x17a8a5a8 };

		void __construct( ::hxscript::error::Phase phase,::String message,::String origin, ::Dynamic line, ::Dynamic column,::String excerpt,::String hint,::String stack, ::Dynamic fatal);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="hxscript.error.Diagnostic")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"hxscript.error.Diagnostic"); }
		static ::hx::ObjectPtr< Diagnostic_obj > __new( ::hxscript::error::Phase phase,::String message,::String origin, ::Dynamic line, ::Dynamic column,::String excerpt,::String hint,::String stack, ::Dynamic fatal);
		static ::hx::ObjectPtr< Diagnostic_obj > __alloc(::hx::Ctx *_hx_ctx, ::hxscript::error::Phase phase,::String message,::String origin, ::Dynamic line, ::Dynamic column,::String excerpt,::String hint,::String stack, ::Dynamic fatal);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Diagnostic_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Diagnostic",87,ed,23,31); }

		 ::hxscript::error::Phase phase;
		::String message;
		::String origin;
		int line;
		int column;
		::String excerpt;
		::String hint;
		::String stack;
		bool fatal;
		virtual ::String toString();
		::Dynamic toString_dyn();

};

} // end namespace hxscript
} // end namespace error

#endif /* INCLUDED_hxscript_error_Diagnostic */ 
