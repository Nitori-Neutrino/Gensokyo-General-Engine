// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_macro_Index
#define INCLUDED_hxscript_macro_Index

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(hxscript,macro,Index)

namespace hxscript{
namespace macro{


class HXCPP_CLASS_ATTRIBUTES Index_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Index_obj OBJ_;
		Index_obj();

	public:
		enum { _hx_ClassId = 0x5cf74d81 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="hxscript.macro.Index")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"hxscript.macro.Index"); }

		inline static ::hx::ObjectPtr< Index_obj > __new() {
			::hx::ObjectPtr< Index_obj > __this = new Index_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< Index_obj > __alloc(::hx::Ctx *_hx_ctx) {
			Index_obj *__this = (Index_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Index_obj), false, "hxscript.macro.Index"));
			*(void **)__this = Index_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Index_obj();

		HX_DO_RTTI_ALL;
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Index",f2,0a,42,51); }

		static void __boot();
		static  ::Dynamic __meta__;
};

} // end namespace hxscript
} // end namespace macro

#endif /* INCLUDED_hxscript_macro_Index */ 
