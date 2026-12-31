// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_macro_Slots
#define INCLUDED_hxscript_macro_Slots

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(hxscript,macro,Slots)

namespace hxscript{
namespace macro{


class HXCPP_CLASS_ATTRIBUTES Slots_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Slots_obj OBJ_;
		Slots_obj();

	public:
		enum { _hx_ClassId = 0x1daf1324 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="hxscript.macro.Slots")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"hxscript.macro.Slots"); }

		inline static ::hx::ObjectPtr< Slots_obj > __new() {
			::hx::ObjectPtr< Slots_obj > __this = new Slots_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< Slots_obj > __alloc(::hx::Ctx *_hx_ctx) {
			Slots_obj *__this = (Slots_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Slots_obj), false, "hxscript.macro.Slots"));
			*(void **)__this = Slots_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Slots_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Slots",95,d0,f9,11); }

		static void __boot();
		static ::Array< ::Dynamic> POOLS;
		static ::String nameOf(int kind,int index);
		static ::Dynamic nameOf_dyn();

};

} // end namespace hxscript
} // end namespace macro

#endif /* INCLUDED_hxscript_macro_Slots */ 
