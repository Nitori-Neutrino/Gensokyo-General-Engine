// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_lib_stdlib_Shims
#define INCLUDED_hxscript_lib_stdlib_Shims

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(hxscript,lib,stdlib,Shims)

namespace hxscript{
namespace lib{
namespace stdlib{


class HXCPP_CLASS_ATTRIBUTES Shims_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Shims_obj OBJ_;
		Shims_obj();

	public:
		enum { _hx_ClassId = 0x5768932e };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="hxscript.lib.stdlib.Shims")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"hxscript.lib.stdlib.Shims"); }

		inline static ::hx::ObjectPtr< Shims_obj > __new() {
			::hx::ObjectPtr< Shims_obj > __this = new Shims_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< Shims_obj > __alloc(::hx::Ctx *_hx_ctx) {
			Shims_obj *__this = (Shims_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Shims_obj), false, "hxscript.lib.stdlib.Shims"));
			*(void **)__this = Shims_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Shims_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Shims",7a,62,50,0f); }

		static void set(::String key, ::Dynamic shim);
		static ::Dynamic set_dyn();

		static void _hx_register();
		static ::Dynamic _hx_register_dyn();

		static void strings();
		static ::Dynamic strings_dyn();

		static bool isBlank( ::Dynamic c);
		static ::Dynamic isBlank_dyn();

};

} // end namespace hxscript
} // end namespace lib
} // end namespace stdlib

#endif /* INCLUDED_hxscript_lib_stdlib_Shims */ 
