// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_ConfigUtil
#define INCLUDED_hxscript_ConfigUtil

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS1(hxscript,ConfigUtil)

namespace hxscript{


class HXCPP_CLASS_ATTRIBUTES ConfigUtil_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef ConfigUtil_obj OBJ_;
		ConfigUtil_obj();

	public:
		enum { _hx_ClassId = 0x07405caf };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="hxscript.ConfigUtil")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"hxscript.ConfigUtil"); }

		inline static ::hx::ObjectPtr< ConfigUtil_obj > __new() {
			::hx::ObjectPtr< ConfigUtil_obj > __this = new ConfigUtil_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< ConfigUtil_obj > __alloc(::hx::Ctx *_hx_ctx) {
			ConfigUtil_obj *__this = (ConfigUtil_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(ConfigUtil_obj), false, "hxscript.ConfigUtil"));
			*(void **)__this = ConfigUtil_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~ConfigUtil_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("ConfigUtil",04,68,aa,71); }

		static bool typeIsBlacklisted( ::Dynamic type);
		static ::Dynamic typeIsBlacklisted_dyn();

		static  ::Dynamic assertBlacklisted( ::Dynamic type);
		static ::Dynamic assertBlacklisted_dyn();

};

} // end namespace hxscript

#endif /* INCLUDED_hxscript_ConfigUtil */ 
