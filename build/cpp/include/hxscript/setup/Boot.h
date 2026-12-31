// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_setup_Boot
#define INCLUDED_hxscript_setup_Boot

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(hxscript,setup,Boot)

namespace hxscript{
namespace setup{


class HXCPP_CLASS_ATTRIBUTES Boot_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Boot_obj OBJ_;
		Boot_obj();

	public:
		enum { _hx_ClassId = 0x2c17760c };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="hxscript.setup.Boot")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"hxscript.setup.Boot"); }

		inline static ::hx::ObjectPtr< Boot_obj > __new() {
			::hx::ObjectPtr< Boot_obj > __this = new Boot_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< Boot_obj > __alloc(::hx::Ctx *_hx_ctx) {
			Boot_obj *__this = (Boot_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Boot_obj), false, "hxscript.setup.Boot"));
			*(void **)__this = Boot_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Boot_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Boot",52,b0,f4,2b); }

		static void __boot();
		static bool done;
		static ::Array< ::String > libraries;
		static ::Array< ::String > globals;
		static ::Array< ::String > ambient;
		static void ensure();
		static ::Dynamic ensure_dyn();

		static void read();
		static ::Dynamic read_dyn();

		static ::Array< ::String > _hx_register(::Array< ::String > paths);
		static ::Dynamic _hx_register_dyn();

		static void blacklist();
		static ::Dynamic blacklist_dyn();

};

} // end namespace hxscript
} // end namespace setup

#endif /* INCLUDED_hxscript_setup_Boot */ 
