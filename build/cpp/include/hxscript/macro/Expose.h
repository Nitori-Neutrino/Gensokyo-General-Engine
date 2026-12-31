// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_macro_Expose
#define INCLUDED_hxscript_macro_Expose

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(hxscript,macro,Expose)

namespace hxscript{
namespace macro{


class HXCPP_CLASS_ATTRIBUTES Expose_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Expose_obj OBJ_;
		Expose_obj();

	public:
		enum { _hx_ClassId = 0x2bf700f5 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="hxscript.macro.Expose")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"hxscript.macro.Expose"); }

		inline static ::hx::ObjectPtr< Expose_obj > __new() {
			::hx::ObjectPtr< Expose_obj > __this = new Expose_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< Expose_obj > __alloc(::hx::Ctx *_hx_ctx) {
			Expose_obj *__this = (Expose_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Expose_obj), false, "hxscript.macro.Expose"));
			*(void **)__this = Expose_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Expose_obj();

		HX_DO_RTTI_ALL;
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Expose",64,06,12,f9); }

		static void __boot();
		static  ::Dynamic __meta__;
};

} // end namespace hxscript
} // end namespace macro

#endif /* INCLUDED_hxscript_macro_Expose */ 
