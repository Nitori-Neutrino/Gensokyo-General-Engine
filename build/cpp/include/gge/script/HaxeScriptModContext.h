// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_script_HaxeScriptModContext
#define INCLUDED_gge_script_HaxeScriptModContext

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(gge,script,HaxeScriptModContext)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)
HX_DECLARE_CLASS1(hxscript,Environment)
HX_DECLARE_CLASS1(hxscript,Module)

namespace gge{
namespace script{


class HXCPP_CLASS_ATTRIBUTES HaxeScriptModContext_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef HaxeScriptModContext_obj OBJ_;
		HaxeScriptModContext_obj();

	public:
		enum { _hx_ClassId = 0x2240adae };

		void __construct(::String id);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.script.HaxeScriptModContext")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.script.HaxeScriptModContext"); }
		static ::hx::ObjectPtr< HaxeScriptModContext_obj > __new(::String id);
		static ::hx::ObjectPtr< HaxeScriptModContext_obj > __alloc(::hx::Ctx *_hx_ctx,::String id);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~HaxeScriptModContext_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("HaxeScriptModContext",9e,f9,73,32); }

		::String id;
		::String modulePath;
		::String sourceName;
		::String apiVersion;
		 ::haxe::ds::StringMap importedModules;
		 ::hxscript::Environment environment;
		 ::hxscript::Module module;
		bool isBound();
		::Dynamic isBound_dyn();

		 ::Dynamic getVariable(::String name);
		::Dynamic getVariable_dyn();

		void bind( ::hxscript::Environment env, ::hxscript::Module mod,::String sourceName,::String apiVersion, ::haxe::ds::StringMap imports);
		::Dynamic bind_dyn();

		void clear();
		::Dynamic clear_dyn();

};

} // end namespace gge
} // end namespace script

#endif /* INCLUDED_gge_script_HaxeScriptModContext */ 
