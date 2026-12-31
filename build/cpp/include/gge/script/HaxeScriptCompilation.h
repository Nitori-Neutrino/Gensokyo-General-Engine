// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_script_HaxeScriptCompilation
#define INCLUDED_gge_script_HaxeScriptCompilation

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(gge,script,HaxeScriptCompilation)
HX_DECLARE_CLASS2(gge,script,HaxeScriptDiagnostic)
HX_DECLARE_CLASS2(gge,script,HaxeScriptHost)
HX_DECLARE_CLASS2(gge,script,HaxeScriptLimits)
HX_DECLARE_CLASS2(gge,script,HaxeScriptModContext)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)
HX_DECLARE_CLASS1(hxscript,Environment)
HX_DECLARE_CLASS1(hxscript,Module)
HX_DECLARE_CLASS2(hxscript,syntax,Expr)

namespace gge{
namespace script{


class HXCPP_CLASS_ATTRIBUTES HaxeScriptCompilation_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef HaxeScriptCompilation_obj OBJ_;
		HaxeScriptCompilation_obj();

	public:
		enum { _hx_ClassId = 0x11d8460a };

		void __construct(::String id, ::gge::script::HaxeScriptHost host, ::gge::script::HaxeScriptLimits limits, ::Dynamic importResolver);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.script.HaxeScriptCompilation")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.script.HaxeScriptCompilation"); }
		static ::hx::ObjectPtr< HaxeScriptCompilation_obj > __new(::String id, ::gge::script::HaxeScriptHost host, ::gge::script::HaxeScriptLimits limits, ::Dynamic importResolver);
		static ::hx::ObjectPtr< HaxeScriptCompilation_obj > __alloc(::hx::Ctx *_hx_ctx,::String id, ::gge::script::HaxeScriptHost host, ::gge::script::HaxeScriptLimits limits, ::Dynamic importResolver);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~HaxeScriptCompilation_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("HaxeScriptCompilation",52,47,bb,b5); }

		static  ::Dynamic compile(::String id,::String source,::String origin, ::gge::script::HaxeScriptHost host, ::gge::script::HaxeScriptLimits limits, ::Dynamic importResolver);
		static ::Dynamic compile_dyn();

		static ::String findDeclaredApiVersion( ::hxscript::Module module);
		static ::Dynamic findDeclaredApiVersion_dyn();

		static ::String constString( ::hxscript::syntax::Expr expr);
		static ::Dynamic constString_dyn();

		static ::String buildModuleName(::String id);
		static ::Dynamic buildModuleName_dyn();

		static bool hasNonWhitespace(::String text);
		static ::Dynamic hasNonWhitespace_dyn();

		::String id;
		 ::gge::script::HaxeScriptHost host;
		 ::gge::script::HaxeScriptLimits limits;
		 ::Dynamic importResolver;
		Dynamic importResolver_dyn() { return importResolver;}
		::Array< ::Dynamic> pendingDiagnostics;
		bool parseFailed;
		bool programFailed;
		bool typeFailed;
		bool importFailed;
		::String currentOrigin;
		bool budgetExecuted;
		int budgetSteps;
		Float budgetMs;
		 ::Dynamic run(::String source,::String origin);
		::Dynamic run_dyn();

		 ::Dynamic failure(::String message);
		::Dynamic failure_dyn();

		void recordPending( ::gge::script::HaxeScriptDiagnostic diagnostic);
		::Dynamic recordPending_dyn();

		::String validateRequiredApiVersion(::String version,::String origin);
		::Dynamic validateRequiredApiVersion_dyn();

		::String readRuntimeApiVersion( ::hxscript::Module module);
		::Dynamic readRuntimeApiVersion_dyn();

		bool loadImports( ::hxscript::Module root, ::hxscript::Environment env, ::gge::script::HaxeScriptModContext context, ::haxe::ds::StringMap importMap,::String rootOrigin);
		::Dynamic loadImports_dyn();

		void applyResourceLimits( ::hxscript::Environment env);
		::Dynamic applyResourceLimits_dyn();

};

} // end namespace gge
} // end namespace script

#endif /* INCLUDED_gge_script_HaxeScriptCompilation */ 
