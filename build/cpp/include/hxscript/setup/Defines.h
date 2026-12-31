// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_setup_Defines
#define INCLUDED_hxscript_setup_Defines

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)
HX_DECLARE_CLASS2(hxscript,setup,Defines)

namespace hxscript{
namespace setup{


class HXCPP_CLASS_ATTRIBUTES Defines_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Defines_obj OBJ_;
		Defines_obj();

	public:
		enum { _hx_ClassId = 0x0b7d8f76 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="hxscript.setup.Defines")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"hxscript.setup.Defines"); }

		inline static ::hx::ObjectPtr< Defines_obj > __new() {
			::hx::ObjectPtr< Defines_obj > __this = new Defines_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< Defines_obj > __alloc(::hx::Ctx *_hx_ctx) {
			Defines_obj *__this = (Defines_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Defines_obj), false, "hxscript.setup.Defines"));
			*(void **)__this = Defines_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Defines_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Defines",b8,5f,59,6e); }

		static void __boot();
		static  ::haxe::ds::StringMap compilerDefines;
		static  ::haxe::ds::StringMap appendCompilerDefines( ::haxe::ds::StringMap map);
		static ::Dynamic appendCompilerDefines_dyn();

};

} // end namespace hxscript
} // end namespace setup

#endif /* INCLUDED_hxscript_setup_Defines */ 
