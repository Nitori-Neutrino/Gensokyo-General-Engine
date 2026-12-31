// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_runtime_Bindings
#define INCLUDED_hxscript_runtime_Bindings

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)
HX_DECLARE_CLASS2(hxscript,runtime,Bindings)
HX_DECLARE_CLASS2(hxscript,runtime,Interp)

namespace hxscript{
namespace runtime{


class HXCPP_CLASS_ATTRIBUTES Bindings_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Bindings_obj OBJ_;
		Bindings_obj();

	public:
		enum { _hx_ClassId = 0x439fd58b };

		void __construct( ::haxe::ds::StringMap from);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="hxscript.runtime.Bindings")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"hxscript.runtime.Bindings"); }
		static ::hx::ObjectPtr< Bindings_obj > __new( ::haxe::ds::StringMap from);
		static ::hx::ObjectPtr< Bindings_obj > __alloc(::hx::Ctx *_hx_ctx, ::haxe::ds::StringMap from);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Bindings_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Bindings",ae,0d,5e,a2); }

		 ::haxe::ds::StringMap held;
		 ::hxscript::runtime::Interp watcher;
		 ::hxscript::runtime::Bindings fallback;
		int version;
		 ::Dynamic get(::String name);
		::Dynamic get_dyn();

		bool exists(::String name);
		::Dynamic exists_dyn();

		void clear();
		::Dynamic clear_dyn();

		 ::Dynamic keyValueIterator();
		::Dynamic keyValueIterator_dyn();

		 ::haxe::ds::StringMap copy();
		::Dynamic copy_dyn();

		 ::haxe::ds::StringMap flat();
		::Dynamic flat_dyn();

};

} // end namespace hxscript
} // end namespace runtime

#endif /* INCLUDED_hxscript_runtime_Bindings */ 
