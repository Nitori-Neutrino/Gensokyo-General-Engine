// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_runtime_Site
#define INCLUDED_hxscript_runtime_Site

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(hxscript,runtime,Interp)
HX_DECLARE_CLASS2(hxscript,runtime,Site)

namespace hxscript{
namespace runtime{


class HXCPP_CLASS_ATTRIBUTES Site_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Site_obj OBJ_;
		Site_obj();

	public:
		enum { _hx_ClassId = 0x6b33e820 };

		void __construct( ::hxscript::runtime::Interp scope,::String name,::String key, ::Dynamic kind, ::Dynamic slot);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="hxscript.runtime.Site")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"hxscript.runtime.Site"); }
		static ::hx::ObjectPtr< Site_obj > __new( ::hxscript::runtime::Interp scope,::String name,::String key, ::Dynamic kind, ::Dynamic slot);
		static ::hx::ObjectPtr< Site_obj > __alloc(::hx::Ctx *_hx_ctx, ::hxscript::runtime::Interp scope,::String name,::String key, ::Dynamic kind, ::Dynamic slot);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Site_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Site",a7,c7,2c,37); }

		 ::hxscript::runtime::Interp scope;
		::String name;
		::String key;
		int kind;
		int slot;
};

} // end namespace hxscript
} // end namespace runtime

#endif /* INCLUDED_hxscript_runtime_Site */ 
