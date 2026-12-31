// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_runtime_ImportModule
#define INCLUDED_hxscript_runtime_ImportModule

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_hxscript_Module
#include <hxscript/Module.h>
#endif
HX_DECLARE_CLASS1(hxscript,Environment)
HX_DECLARE_CLASS1(hxscript,Module)
HX_DECLARE_CLASS2(hxscript,runtime,ImportModule)

namespace hxscript{
namespace runtime{


class HXCPP_CLASS_ATTRIBUTES ImportModule_obj : public  ::hxscript::Module_obj
{
	public:
		typedef  ::hxscript::Module_obj super;
		typedef ImportModule_obj OBJ_;
		ImportModule_obj();

	public:
		enum { _hx_ClassId = 0x4de2aa6e };

		void __construct(::String string,::String __o_origin);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="hxscript.runtime.ImportModule")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"hxscript.runtime.ImportModule"); }
		static ::hx::ObjectPtr< ImportModule_obj > __new(::String string,::String __o_origin);
		static ::hx::ObjectPtr< ImportModule_obj > __alloc(::hx::Ctx *_hx_ctx,::String string,::String __o_origin);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~ImportModule_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("ImportModule",11,30,23,7b); }

		bool attempted;
		::Array< ::Dynamic> parse(::String string);

		void start( ::hxscript::Environment environment);

};

} // end namespace hxscript
} // end namespace runtime

#endif /* INCLUDED_hxscript_runtime_ImportModule */ 
