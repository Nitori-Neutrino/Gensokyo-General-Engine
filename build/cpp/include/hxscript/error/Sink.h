// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_error_Sink
#define INCLUDED_hxscript_error_Sink

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS1(haxe,Exception)
HX_DECLARE_CLASS2(hxscript,error,Diagnostic)
HX_DECLARE_CLASS2(hxscript,error,Phase)
HX_DECLARE_CLASS2(hxscript,error,Sink)

namespace hxscript{
namespace error{


class HXCPP_CLASS_ATTRIBUTES Sink_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Sink_obj OBJ_;
		Sink_obj();

	public:
		enum { _hx_ClassId = 0x45072fb8 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="hxscript.error.Sink")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"hxscript.error.Sink"); }

		inline static ::hx::ObjectPtr< Sink_obj > __new() {
			::hx::ObjectPtr< Sink_obj > __this = new Sink_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< Sink_obj > __alloc(::hx::Ctx *_hx_ctx) {
			Sink_obj *__this = (Sink_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Sink_obj), false, "hxscript.error.Sink"));
			*(void **)__this = Sink_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Sink_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Sink",73,c2,2c,37); }

		static void __boot();
		static ::Array< ::Dynamic> onDiagnostic;
		static bool printing;
		static ::Array< ::Dynamic> history;
		static int historyLimit;
		static bool claimed;
		static void listen( ::Dynamic listener);
		static ::Dynamic listen_dyn();

		static void report( ::hxscript::error::Diagnostic d);
		static ::Dynamic report_dyn();

		static  ::hxscript::error::Diagnostic fromException( ::haxe::Exception e, ::hxscript::error::Phase phase,::String context);
		static ::Dynamic fromException_dyn();

		static void caught( ::haxe::Exception e, ::hxscript::error::Phase phase,::String context);
		static ::Dynamic caught_dyn();

		static void print(::String text);
		static ::Dynamic print_dyn();

};

} // end namespace hxscript
} // end namespace error

#endif /* INCLUDED_hxscript_error_Sink */ 
