// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_error_Printer
#define INCLUDED_hxscript_error_Printer

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS1(haxe,Exception)
HX_DECLARE_CLASS2(hxscript,error,Diagnostic)
HX_DECLARE_CLASS2(hxscript,error,ErrorKind)
HX_DECLARE_CLASS2(hxscript,error,ParserException)
HX_DECLARE_CLASS2(hxscript,error,Printer)

namespace hxscript{
namespace error{


class HXCPP_CLASS_ATTRIBUTES Printer_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Printer_obj OBJ_;
		Printer_obj();

	public:
		enum { _hx_ClassId = 0x21c86995 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="hxscript.error.Printer")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"hxscript.error.Printer"); }

		inline static ::hx::ObjectPtr< Printer_obj > __new() {
			::hx::ObjectPtr< Printer_obj > __this = new Printer_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< Printer_obj > __alloc(::hx::Ctx *_hx_ctx) {
			Printer_obj *__this = (Printer_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Printer_obj), false, "hxscript.error.Printer"));
			*(void **)__this = Printer_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Printer_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Printer",ba,fd,84,51); }

		static void __boot();
		static int tabWidth;
		static ::String render( ::hxscript::error::Diagnostic d);
		static ::Dynamic render_dyn();

		static ::String position( ::hxscript::error::Diagnostic d);
		static ::Dynamic position_dyn();

		static int caret(::String excerpt,int column);
		static ::Dynamic caret_dyn();

		static ::String expand(::String excerpt);
		static ::Dynamic expand_dyn();

		static ::String errorToString( ::hxscript::error::ErrorKind e, ::hxscript::error::ParserException p);
		static ::Dynamic errorToString_dyn();

		static ::String errorAt( ::hxscript::error::ErrorKind e,::String origin,int line);
		static ::Dynamic errorAt_dyn();

		static ::String errorMessage( ::hxscript::error::ErrorKind e);
		static ::Dynamic errorMessage_dyn();

};

} // end namespace hxscript
} // end namespace error

#endif /* INCLUDED_hxscript_error_Printer */ 
