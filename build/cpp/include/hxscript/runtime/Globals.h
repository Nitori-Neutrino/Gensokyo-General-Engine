// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_runtime_Globals
#define INCLUDED_hxscript_runtime_Globals

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)
HX_DECLARE_CLASS2(hxscript,runtime,Globals)
HX_DECLARE_CLASS2(hxscript,runtime,Interp)
HX_DECLARE_CLASS2(hxscript,runtime,Site)

namespace hxscript{
namespace runtime{


class HXCPP_CLASS_ATTRIBUTES Globals_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Globals_obj OBJ_;
		Globals_obj();

	public:
		enum { _hx_ClassId = 0x22b1deb7 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="hxscript.runtime.Globals")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"hxscript.runtime.Globals"); }

		inline static ::hx::ObjectPtr< Globals_obj > __new() {
			::hx::ObjectPtr< Globals_obj > __this = new Globals_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< Globals_obj > __alloc(::hx::Ctx *_hx_ctx) {
			Globals_obj *__this = (Globals_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Globals_obj), false, "hxscript.runtime.Globals"));
			*(void **)__this = Globals_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Globals_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Globals",90,2d,8a,e1); }

		static void __boot();
		static ::Array< ::Dynamic> sites;
		static  ::haxe::ds::StringMap reserved;
		static  ::haxe::ds::StringMap byKey;
		static int reserve(::String key,::String name);
		static ::Dynamic reserve_dyn();

		static ::Array< int > taken;
		static  ::haxe::ds::StringMap slotted;
		static ::String claim(int at,int kind);
		static ::Dynamic claim_dyn();

		static bool put( ::hxscript::runtime::Site site, ::Dynamic value);
		static ::Dynamic put_dyn();

		static void refill(::String key);
		static ::Dynamic refill_dyn();

		static ::String poolName(int kind);
		static ::Dynamic poolName_dyn();

		static void wrote( ::hxscript::runtime::Interp scope,::String name, ::Dynamic value);
		static ::Dynamic wrote_dyn();

		static void bind(::String key, ::hxscript::runtime::Interp interp);
		static ::Dynamic bind_dyn();

		static void reset();
		static ::Dynamic reset_dyn();

		static  ::hxscript::runtime::Site siteAt(int at);
		static ::Dynamic siteAt_dyn();

		static  ::Dynamic get(int at);
		static ::Dynamic get_dyn();

		static int getInt(int at);
		static ::Dynamic getInt_dyn();

		static Float getFloat(int at);
		static ::Dynamic getFloat_dyn();

		static bool getBool(int at);
		static ::Dynamic getBool_dyn();

		static ::String getString(int at);
		static ::Dynamic getString_dyn();

		static  ::Dynamic set(int at, ::Dynamic v);
		static ::Dynamic set_dyn();

		static int setInt(int at,int v);
		static ::Dynamic setInt_dyn();

		static Float setFloat(int at,Float v);
		static ::Dynamic setFloat_dyn();

		static bool setBool(int at,bool v);
		static ::Dynamic setBool_dyn();

		static ::String setString(int at,::String v);
		static ::Dynamic setString_dyn();

		static void mismatch(int at,::String wanted, ::Dynamic held);
		static ::Dynamic mismatch_dyn();

		static ::String typeNameOf( ::Dynamic held);
		static ::Dynamic typeNameOf_dyn();

};

} // end namespace hxscript
} // end namespace runtime

#endif /* INCLUDED_hxscript_runtime_Globals */ 
