// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_Environment
#define INCLUDED_hxscript_Environment

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)
HX_DECLARE_CLASS1(hxscript,Environment)
HX_DECLARE_CLASS1(hxscript,Module)
HX_DECLARE_CLASS2(hxscript,types,IScriptedType)
HX_DECLARE_CLASS2(hxscript,types,TypeCollection)

namespace hxscript{


class HXCPP_CLASS_ATTRIBUTES Environment_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Environment_obj OBJ_;
		Environment_obj();

	public:
		enum { _hx_ClassId = 0x07cc2054 };

		void __construct(::Array< ::Dynamic> modules);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="hxscript.Environment")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"hxscript.Environment"); }
		static ::hx::ObjectPtr< Environment_obj > __new(::Array< ::Dynamic> modules);
		static ::hx::ObjectPtr< Environment_obj > __alloc(::hx::Ctx *_hx_ctx,::Array< ::Dynamic> modules);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Environment_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Environment",b3,a3,82,91); }

		 ::haxe::ds::StringMap modules;
		 ::hxscript::types::TypeCollection types;
		 ::haxe::ds::StringMap variables;
		 ::haxe::ds::StringMap importCache;
		::Array< ::Dynamic> onInitialized;
		 ::hxscript::Module addModule( ::hxscript::Module module);
		::Dynamic addModule_dyn();

		::Dynamic resolve(::String path);
		::Dynamic resolve_dyn();

		void start();
		::Dynamic start_dyn();

		 ::hxscript::types::TypeCollection rebuildTypes();
		::Dynamic rebuildTypes_dyn();

};

} // end namespace hxscript

#endif /* INCLUDED_hxscript_Environment */ 
