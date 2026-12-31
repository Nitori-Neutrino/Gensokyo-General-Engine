// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_Config
#define INCLUDED_hxscript_Config

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,BalancedTree)
HX_DECLARE_CLASS2(haxe,ds,EnumValueMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)
HX_DECLARE_CLASS1(hxscript,Config)

namespace hxscript{


class HXCPP_CLASS_ATTRIBUTES Config_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Config_obj OBJ_;
		Config_obj();

	public:
		enum { _hx_ClassId = 0x3ad4a87d };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="hxscript.Config")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"hxscript.Config"); }

		inline static ::hx::ObjectPtr< Config_obj > __new() {
			::hx::ObjectPtr< Config_obj > __this = new Config_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< Config_obj > __alloc(::hx::Ctx *_hx_ctx) {
			Config_obj *__this = (Config_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Config_obj), false, "hxscript.Config"));
			*(void **)__this = Config_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Config_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Config",e2,ca,66,fc); }

		static void __boot();
		static ::hx::Class interpClass;
		static bool strictAccess;
		static bool strictNullAccess;
		static bool typedMode;
		static  ::haxe::ds::StringMap callShims;
		static  ::haxe::ds::StringMap preprocessorValues;
		static  ::haxe::ds::StringMap globalVariables;
		static  ::haxe::ds::StringMap globalStatics;
		static  ::haxe::ds::StringMap globalImports;
		static  ::haxe::ds::StringMap typeProxy;
		static  ::haxe::ds::EnumValueMap blacklist;
};

} // end namespace hxscript

#endif /* INCLUDED_hxscript_Config */ 
