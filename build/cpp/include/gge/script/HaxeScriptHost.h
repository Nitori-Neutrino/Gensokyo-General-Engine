// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_script_HaxeScriptHost
#define INCLUDED_gge_script_HaxeScriptHost

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(gge,script,HaxeScriptHost)
HX_DECLARE_CLASS3(gge,script,api,G2EGameplayApi)
HX_DECLARE_CLASS3(gge,script,api,G2EGameplayContext)
HX_DECLARE_CLASS3(gge,script,api,G2EGameplayInputFacade)
HX_DECLARE_CLASS3(gge,script,api,G2EGameplayObjectFacade)
HX_DECLARE_CLASS3(gge,script,api,G2EGameplayResourceFacade)
HX_DECLARE_CLASS3(gge,script,api,G2EGameplaySceneFacade)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)

namespace gge{
namespace script{


class HXCPP_CLASS_ATTRIBUTES HaxeScriptHost_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef HaxeScriptHost_obj OBJ_;
		HaxeScriptHost_obj();

	public:
		enum { _hx_ClassId = 0x149eab09 };

		void __construct(::String id,::String displayName,::String version,::String apiVersion, ::gge::script::api::G2EGameplayApi gameplayApi);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.script.HaxeScriptHost")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.script.HaxeScriptHost"); }
		static ::hx::ObjectPtr< HaxeScriptHost_obj > __new(::String id,::String displayName,::String version,::String apiVersion, ::gge::script::api::G2EGameplayApi gameplayApi);
		static ::hx::ObjectPtr< HaxeScriptHost_obj > __alloc(::hx::Ctx *_hx_ctx,::String id,::String displayName,::String version,::String apiVersion, ::gge::script::api::G2EGameplayApi gameplayApi);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		static void __alloc_dynamic_functions(::hx::Ctx *_hx_alloc,HaxeScriptHost_obj *_hx_obj);
		//~HaxeScriptHost_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("HaxeScriptHost",f9,62,cf,0c); }

		static void __boot();
		static int scriptExecutionDepth;
		static void enterScriptExecution();
		static ::Dynamic enterScriptExecution_dyn();

		static void exitScriptExecution();
		static ::Dynamic exitScriptExecution_dyn();

		::String id;
		::String displayName;
		::String version;
		 ::gge::script::api::G2EGameplayApi gameplayApi;
		 ::gge::script::api::G2EGameplayContext gameplayContext;
		int get_permissionDeniedCount();
		::Dynamic get_permissionDeniedCount_dyn();

		::String get_lastDeniedPermission();
		::Dynamic get_lastDeniedPermission_dyn();

		::Dynamic onLog;
		inline ::Dynamic &onLog_dyn() {return onLog; }

		::Dynamic onEvent;
		inline ::Dynamic &onEvent_dyn() {return onEvent; }

		 ::gge::script::api::G2EGameplayObjectFacade objectsFacade;
		 ::gge::script::api::G2EGameplayResourceFacade resourcesFacade;
		 ::gge::script::api::G2EGameplaySceneFacade scenesFacade;
		 ::gge::script::api::G2EGameplayInputFacade inputFacade;
		 ::Dynamic sharedLogListener;
		Dynamic sharedLogListener_dyn() { return sharedLogListener;}
		 ::Dynamic sharedEventListener;
		Dynamic sharedEventListener_dyn() { return sharedEventListener;}
		void detachSharedListeners();
		::Dynamic detachSharedListeners_dyn();

		::Array< ::Dynamic> get_logs();
		::Dynamic get_logs_dyn();

		::Array< ::Dynamic> get_events();
		::Dynamic get_events_dyn();

		 ::haxe::ds::StringMap get_data();
		::Dynamic get_data_dyn();

		::String get_apiVersion();
		::Dynamic get_apiVersion_dyn();

		::String getApiVersion();
		::Dynamic getApiVersion_dyn();

		bool isApiCompatible(::String required);
		::Dynamic isApiCompatible_dyn();

		bool requireApiVersion(::String required);
		::Dynamic requireApiVersion_dyn();

		bool setApiVersion(::String version);
		::Dynamic setApiVersion_dyn();

		void resetDefaultPermissions();
		::Dynamic resetDefaultPermissions_dyn();

		bool grantPermission(::String name);
		::Dynamic grantPermission_dyn();

		bool revokePermission(::String name);
		::Dynamic revokePermission_dyn();

		bool setPermission(::String name,bool allowed);
		::Dynamic setPermission_dyn();

		void clearPermissions();
		::Dynamic clearPermissions_dyn();

		bool hasPermission(::String name);
		::Dynamic hasPermission_dyn();

		::Array< ::String > listPermissions();
		::Dynamic listPermissions_dyn();

		bool requirePermission(::String permission,::String action);
		::Dynamic requirePermission_dyn();

		void log( ::Dynamic first, ::Dynamic second);
		::Dynamic log_dyn();

		void trace( ::Dynamic message);
		::Dynamic trace_dyn();

		void info( ::Dynamic message);
		::Dynamic info_dyn();

		void debug( ::Dynamic message);
		::Dynamic debug_dyn();

		void warn( ::Dynamic message);
		::Dynamic warn_dyn();

		void error( ::Dynamic message);
		::Dynamic error_dyn();

		void fatal( ::Dynamic message);
		::Dynamic fatal_dyn();

		void clearSessionLogs();
		::Dynamic clearSessionLogs_dyn();

		void emit(::String name,::String payload);
		::Dynamic emit_dyn();

		void setValue(::String key, ::Dynamic value);
		::Dynamic setValue_dyn();

		 ::Dynamic getValue(::String key, ::Dynamic defaultValue);
		::Dynamic getValue_dyn();

		bool hasValue(::String key);
		::Dynamic hasValue_dyn();

		bool removeValue(::String key);
		::Dynamic removeValue_dyn();

		void clearValues();
		::Dynamic clearValues_dyn();

		void set(::String key, ::Dynamic value);
		::Dynamic set_dyn();

		 ::Dynamic get(::String key, ::Dynamic defaultValue);
		::Dynamic get_dyn();

		bool has(::String key);
		::Dynamic has_dyn();

		bool remove(::String key);
		::Dynamic remove_dyn();

		void clear();
		::Dynamic clear_dyn();

		int get_valueCount();
		::Dynamic get_valueCount_dyn();

		bool addCapability(::String name);
		::Dynamic addCapability_dyn();

		bool hasCapability(::String name);
		::Dynamic hasCapability_dyn();

		bool removeCapability(::String name);
		::Dynamic removeCapability_dyn();

		::Array< ::String > listCapabilities();
		::Dynamic listCapabilities_dyn();

		::String getEngineName();
		::Dynamic getEngineName_dyn();

		::String getEngineVersion();
		::Dynamic getEngineVersion_dyn();

		 ::gge::script::api::G2EGameplayObjectFacade get_objects();
		::Dynamic get_objects_dyn();

		 ::gge::script::api::G2EGameplayResourceFacade get_resources();
		::Dynamic get_resources_dyn();

		 ::gge::script::api::G2EGameplaySceneFacade get_scenes();
		::Dynamic get_scenes_dyn();

		 ::gge::script::api::G2EGameplayInputFacade get_input();
		::Dynamic get_input_dyn();

		void guardPermission(::String permission,::String action);
		::Dynamic guardPermission_dyn();

};

} // end namespace gge
} // end namespace script

#endif /* INCLUDED_gge_script_HaxeScriptHost */ 
