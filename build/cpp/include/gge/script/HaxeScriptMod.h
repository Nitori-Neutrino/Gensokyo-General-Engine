// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_script_HaxeScriptMod
#define INCLUDED_gge_script_HaxeScriptMod

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(gge,script,HaxeScriptDiagnostic)
HX_DECLARE_CLASS2(gge,script,HaxeScriptHost)
HX_DECLARE_CLASS2(gge,script,HaxeScriptLimits)
HX_DECLARE_CLASS2(gge,script,HaxeScriptMod)
HX_DECLARE_CLASS2(gge,script,HaxeScriptModContext)
HX_DECLARE_CLASS1(hxscript,Environment)
HX_DECLARE_CLASS1(hxscript,Module)
HX_DECLARE_CLASS2(hxscript,types,IScriptedType)

namespace gge{
namespace script{


class HXCPP_CLASS_ATTRIBUTES HaxeScriptMod_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef HaxeScriptMod_obj OBJ_;
		HaxeScriptMod_obj();

	public:
		enum { _hx_ClassId = 0x208a6709 };

		void __construct(::String id, ::gge::script::HaxeScriptHost host);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.script.HaxeScriptMod")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.script.HaxeScriptMod"); }
		static ::hx::ObjectPtr< HaxeScriptMod_obj > __new(::String id, ::gge::script::HaxeScriptHost host);
		static ::hx::ObjectPtr< HaxeScriptMod_obj > __alloc(::hx::Ctx *_hx_ctx,::String id, ::gge::script::HaxeScriptHost host);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~HaxeScriptMod_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("HaxeScriptMod",51,e0,e6,99); }

		static void ensureInterpreterInstalled();
		static ::Dynamic ensureInterpreterInstalled_dyn();

		::String id;
		::String sourceName;
		 ::gge::script::HaxeScriptHost host;
		int state;
		::String lastError;
		::Array< ::Dynamic> diagnostics;
		 ::gge::script::HaxeScriptModContext context;
		 ::gge::script::HaxeScriptLimits resourceLimits;
		int lastExecutionSteps;
		Float lastExecutionMs;
		::String requiredApiVersion;
		::String apiVersion;
		int loadCount;
		int loadFailureCount;
		int reloadCount;
		int reloadFailureCount;
		int startCount;
		int stopCount;
		int updateCount;
		int eventCalls;
		int hookCalls;
		int hookErrors;
		int errorCount;
		 ::Dynamic importResolver;
		Dynamic importResolver_dyn() { return importResolver;}
		::Array< ::Dynamic> pendingDiagnostics;
		 ::hxscript::Module module;
		 ::hxscript::Environment environment;
		void setResourceLimits( ::gge::script::HaxeScriptLimits limits);
		::Dynamic setResourceLimits_dyn();

		void setImportResolver( ::Dynamic resolver);
		::Dynamic setImportResolver_dyn();

		 ::Dynamic getVariable(::String name);
		::Dynamic getVariable_dyn();

		bool load(::String source,::String sourceName);
		::Dynamic load_dyn();

		bool start();
		::Dynamic start_dyn();

		bool update(Float deltaSeconds);
		::Dynamic update_dyn();

		bool emitEvent(::String name,::String payload);
		::Dynamic emitEvent_dyn();

		bool stop();
		::Dynamic stop_dyn();

		bool unload();
		::Dynamic unload_dyn();

		bool reload(::String source,::String sourceName);
		::Dynamic reload_dyn();

		::Dynamic resolveType(::String path);
		::Dynamic resolveType_dyn();

		 ::Dynamic createInstance(::String typePath,::cpp::VirtualArray args);
		::Dynamic createInstance_dyn();

		 ::Dynamic runWithBudget(::String scope, ::Dynamic task);
		::Dynamic runWithBudget_dyn();

		 ::Dynamic invokeOptional(::Array< ::String > hookNames,::cpp::VirtualArray args);
		::Dynamic invokeOptional_dyn();

		 ::Dynamic invoke(::String name,::cpp::VirtualArray args,bool countHook);
		::Dynamic invoke_dyn();

		 ::Dynamic resolveValue(::String name);
		::Dynamic resolveValue_dyn();

		void recordPending( ::gge::script::HaxeScriptDiagnostic diagnostic);
		::Dynamic recordPending_dyn();

		void recordError( ::gge::script::HaxeScriptDiagnostic diagnostic,bool countHook);
		::Dynamic recordError_dyn();

		void failLoad(::String message);
		::Dynamic failLoad_dyn();

		void failLoadWithDiagnostic( ::gge::script::HaxeScriptDiagnostic diagnostic);
		::Dynamic failLoadWithDiagnostic_dyn();

		void adoptFailure( ::gge::script::HaxeScriptMod candidate);
		::Dynamic adoptFailure_dyn();

};

} // end namespace gge
} // end namespace script

#endif /* INCLUDED_gge_script_HaxeScriptMod */ 
