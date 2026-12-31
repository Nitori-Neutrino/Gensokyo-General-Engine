// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_script_HaxeScriptRuntime
#define INCLUDED_gge_script_HaxeScriptRuntime

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(gge,script,HaxeScriptDiagnostic)
HX_DECLARE_CLASS2(gge,script,HaxeScriptHost)
HX_DECLARE_CLASS2(gge,script,HaxeScriptLimits)
HX_DECLARE_CLASS2(gge,script,HaxeScriptMod)
HX_DECLARE_CLASS2(gge,script,HaxeScriptRuntime)
HX_DECLARE_CLASS3(gge,script,api,G2EGameplayApi)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)
HX_DECLARE_CLASS2(hxscript,error,Phase)

namespace gge{
namespace script{


class HXCPP_CLASS_ATTRIBUTES HaxeScriptRuntime_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef HaxeScriptRuntime_obj OBJ_;
		HaxeScriptRuntime_obj();

	public:
		enum { _hx_ClassId = 0x54db13d7 };

		void __construct( ::gge::script::HaxeScriptLimits resourceLimits, ::Dynamic importResolver, ::gge::script::api::G2EGameplayApi gameplayApi);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.script.HaxeScriptRuntime")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.script.HaxeScriptRuntime"); }
		static ::hx::ObjectPtr< HaxeScriptRuntime_obj > __new( ::gge::script::HaxeScriptLimits resourceLimits, ::Dynamic importResolver, ::gge::script::api::G2EGameplayApi gameplayApi);
		static ::hx::ObjectPtr< HaxeScriptRuntime_obj > __alloc(::hx::Ctx *_hx_ctx, ::gge::script::HaxeScriptLimits resourceLimits, ::Dynamic importResolver, ::gge::script::api::G2EGameplayApi gameplayApi);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~HaxeScriptRuntime_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("HaxeScriptRuntime",e7,f1,59,2f); }

		static  ::Dynamic copyImportSource( ::Dynamic source);
		static ::Dynamic copyImportSource_dyn();

		static ::String originOf( ::Dynamic request);
		static ::Dynamic originOf_dyn();

		static  ::gge::script::HaxeScriptDiagnostic evaluateDiagnostic( ::Dynamic error, ::hxscript::error::Phase phase,::String context);
		static ::Dynamic evaluateDiagnostic_dyn();

		static void pushDiagnostic(::Array< ::Dynamic> diagnostics, ::gge::script::HaxeScriptDiagnostic diagnostic, ::gge::script::HaxeScriptLimits limits);
		static ::Dynamic pushDiagnostic_dyn();

		static ::Array< ::String > splitModulePath(::String path);
		static ::Dynamic splitModulePath_dyn();

		::String lastEvaluateError;
		::Array< ::Dynamic> lastEvaluateDiagnostics;
		int lastEvaluateSteps;
		 ::gge::script::api::G2EGameplayApi gameplayApi;
		 ::gge::script::HaxeScriptLimits resourceLimits;
		::String defaultApiVersion;
		 ::Dynamic importResolver;
		Dynamic importResolver_dyn() { return importResolver;}
		::String importRoot;
		 ::haxe::ds::StringMap mods;
		::Array< ::String > modOrder;
		 ::haxe::ds::StringMap registeredImports;
		bool registerImportModule(::String modulePath,::String source,::String origin);
		::Dynamic registerImportModule_dyn();

		 ::gge::script::HaxeScriptMod loadMod(::String id,::String source,::String sourceName, ::gge::script::HaxeScriptHost host);
		::Dynamic loadMod_dyn();

		bool removeMod(::String id,::hx::Null< bool >  unload);
		::Dynamic removeMod_dyn();

		void unloadAll();
		::Dynamic unloadAll_dyn();

		 ::Dynamic evaluate(::String source,::String name, ::haxe::ds::StringMap variables, ::gge::script::HaxeScriptLimits limits);
		::Dynamic evaluate_dyn();

		 ::gge::script::HaxeScriptMod createConfiguredMod(::String id, ::gge::script::HaxeScriptHost host);
		::Dynamic createConfiguredMod_dyn();

		void refreshImportResolvers();
		::Dynamic refreshImportResolvers_dyn();

		 ::Dynamic effectiveImportResolver();
		::Dynamic effectiveImportResolver_dyn();

		::Array< ::Dynamic> resolveDefaultImport( ::Dynamic request);
		::Dynamic resolveDefaultImport_dyn();

		::Array< ::Dynamic> resolveFileModule(::Array< ::String > segments,::String origin);
		::Dynamic resolveFileModule_dyn();

		::Array< ::Dynamic> resolveFileWildcard(::Array< ::String > segments,::String origin);
		::Dynamic resolveFileWildcard_dyn();

};

} // end namespace gge
} // end namespace script

#endif /* INCLUDED_gge_script_HaxeScriptRuntime */ 
