// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_proxy_StdProxy
#define INCLUDED_hxscript_proxy_StdProxy

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(hxscript,proxy,StdProxy)

namespace hxscript{
namespace proxy{


class HXCPP_CLASS_ATTRIBUTES StdProxy_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef StdProxy_obj OBJ_;
		StdProxy_obj();

	public:
		enum { _hx_ClassId = 0x20e59aba };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="hxscript.proxy.StdProxy")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"hxscript.proxy.StdProxy"); }

		inline static ::hx::ObjectPtr< StdProxy_obj > __new() {
			::hx::ObjectPtr< StdProxy_obj > __this = new StdProxy_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< StdProxy_obj > __alloc(::hx::Ctx *_hx_ctx) {
			StdProxy_obj *__this = (StdProxy_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(StdProxy_obj), false, "hxscript.proxy.StdProxy"));
			*(void **)__this = StdProxy_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~StdProxy_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("StdProxy",eb,42,82,ba); }

		static bool matchesScripted( ::Dynamic v, ::Dynamic t);
		static ::Dynamic matchesScripted_dyn();

		static ::String string( ::Dynamic s);
		static ::Dynamic string_dyn();

};

} // end namespace hxscript
} // end namespace proxy

#endif /* INCLUDED_hxscript_proxy_StdProxy */ 
