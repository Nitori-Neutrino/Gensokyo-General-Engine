// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_macro_Scripted
#define INCLUDED_hxscript_macro_Scripted

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(hxscript,macro,Scripted)

namespace hxscript{
namespace macro{


class HXCPP_CLASS_ATTRIBUTES Scripted_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Scripted_obj OBJ_;
		Scripted_obj();

	public:
		enum { _hx_ClassId = 0x664fbc1b };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="hxscript.macro.Scripted")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"hxscript.macro.Scripted"); }

		inline static ::hx::ObjectPtr< Scripted_obj > __new() {
			::hx::ObjectPtr< Scripted_obj > __this = new Scripted_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< Scripted_obj > __alloc(::hx::Ctx *_hx_ctx) {
			Scripted_obj *__this = (Scripted_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Scripted_obj), false, "hxscript.macro.Scripted"));
			*(void **)__this = Scripted_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Scripted_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Scripted",4a,3b,4a,f4); }

		static void __boot();
		static  ::Dynamic __meta__;
		static ::Array< ::String > ignoreFields;
};

} // end namespace hxscript
} // end namespace macro

#endif /* INCLUDED_hxscript_macro_Scripted */ 
