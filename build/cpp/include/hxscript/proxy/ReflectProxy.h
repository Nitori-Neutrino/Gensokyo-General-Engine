// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_proxy_ReflectProxy
#define INCLUDED_hxscript_proxy_ReflectProxy

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(hxscript,proxy,ReflectProxy)

namespace hxscript{
namespace proxy{


class HXCPP_CLASS_ATTRIBUTES ReflectProxy_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef ReflectProxy_obj OBJ_;
		ReflectProxy_obj();

	public:
		enum { _hx_ClassId = 0x7e9c31f4 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="hxscript.proxy.ReflectProxy")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"hxscript.proxy.ReflectProxy"); }

		inline static ::hx::ObjectPtr< ReflectProxy_obj > __new() {
			::hx::ObjectPtr< ReflectProxy_obj > __this = new ReflectProxy_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< ReflectProxy_obj > __alloc(::hx::Ctx *_hx_ctx) {
			ReflectProxy_obj *__this = (ReflectProxy_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(ReflectProxy_obj), false, "hxscript.proxy.ReflectProxy"));
			*(void **)__this = ReflectProxy_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~ReflectProxy_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("ReflectProxy",11,a9,6c,e5); }

		static  ::Dynamic makeVarArgs( ::Dynamic f);
		static ::Dynamic makeVarArgs_dyn();

};

} // end namespace hxscript
} // end namespace proxy

#endif /* INCLUDED_hxscript_proxy_ReflectProxy */ 
