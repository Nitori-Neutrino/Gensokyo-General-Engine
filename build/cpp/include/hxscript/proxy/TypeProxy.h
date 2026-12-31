// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_proxy_TypeProxy
#define INCLUDED_hxscript_proxy_TypeProxy

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS1(hxscript,Environment)
HX_DECLARE_CLASS2(hxscript,proxy,TypeProxy)

namespace hxscript{
namespace proxy{


class HXCPP_CLASS_ATTRIBUTES TypeProxy_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef TypeProxy_obj OBJ_;
		TypeProxy_obj();

	public:
		enum { _hx_ClassId = 0x10699821 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="hxscript.proxy.TypeProxy")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"hxscript.proxy.TypeProxy"); }

		inline static ::hx::ObjectPtr< TypeProxy_obj > __new() {
			::hx::ObjectPtr< TypeProxy_obj > __this = new TypeProxy_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< TypeProxy_obj > __alloc(::hx::Ctx *_hx_ctx) {
			TypeProxy_obj *__this = (TypeProxy_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(TypeProxy_obj), false, "hxscript.proxy.TypeProxy"));
			*(void **)__this = TypeProxy_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~TypeProxy_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("TypeProxy",34,29,3b,2f); }

		static void __boot();
		static  ::hxscript::Environment environment;
};

} // end namespace hxscript
} // end namespace proxy

#endif /* INCLUDED_hxscript_proxy_TypeProxy */ 
