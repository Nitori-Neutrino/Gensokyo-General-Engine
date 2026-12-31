// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_runtime_AnyMap
#define INCLUDED_hxscript_runtime_AnyMap

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(hxscript,runtime,AnyMap)

namespace hxscript{
namespace runtime{


class HXCPP_CLASS_ATTRIBUTES AnyMap_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef AnyMap_obj OBJ_;
		AnyMap_obj();

	public:
		enum { _hx_ClassId = 0x3fe6c7e9 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="hxscript.runtime.AnyMap")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"hxscript.runtime.AnyMap"); }
		static ::hx::ObjectPtr< AnyMap_obj > __new();
		static ::hx::ObjectPtr< AnyMap_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~AnyMap_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		void *_hx_getInterface(int inHash);
		void set_dca24b06( ::Dynamic k, ::Dynamic v);
		::String __ToString() const { return HX_("AnyMap",30,d7,7b,a3); }

		::Dynamic inner;
		::Dynamic pick( ::Dynamic key);
		::Dynamic pick_dyn();

		 ::Dynamic get( ::Dynamic k);
		::Dynamic get_dyn();

		void set( ::Dynamic k, ::Dynamic v);
		::Dynamic set_dyn();

		 ::Dynamic keys();
		::Dynamic keys_dyn();

		 ::Dynamic keyValueIterator();
		::Dynamic keyValueIterator_dyn();

};

} // end namespace hxscript
} // end namespace runtime

#endif /* INCLUDED_hxscript_runtime_AnyMap */ 
