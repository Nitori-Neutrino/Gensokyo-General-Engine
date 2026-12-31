// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_debug_Metrics
#define INCLUDED_hxscript_debug_Metrics

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(hxscript,debug,Metrics)

namespace hxscript{
namespace debug{


class HXCPP_CLASS_ATTRIBUTES Metrics_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Metrics_obj OBJ_;
		Metrics_obj();

	public:
		enum { _hx_ClassId = 0x23020613 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="hxscript.debug.Metrics")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"hxscript.debug.Metrics"); }

		inline static ::hx::ObjectPtr< Metrics_obj > __new() {
			::hx::ObjectPtr< Metrics_obj > __this = new Metrics_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< Metrics_obj > __alloc(::hx::Ctx *_hx_ctx) {
			Metrics_obj *__this = (Metrics_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Metrics_obj), false, "hxscript.debug.Metrics"));
			*(void **)__this = Metrics_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Metrics_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Metrics",23,ca,25,fa); }

		static void __boot();
		static bool on;
		static int calls;
		static int instances;
		static int reads;
		static int writes;
};

} // end namespace hxscript
} // end namespace debug

#endif /* INCLUDED_hxscript_debug_Metrics */ 
