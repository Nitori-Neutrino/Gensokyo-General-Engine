// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_script_api_HaxeGameplayAdapter
#define INCLUDED_gge_script_api_HaxeGameplayAdapter

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_script_api_G2EGameplayModAdapter
#include <gge/script/api/G2EGameplayModAdapter.h>
#endif
HX_DECLARE_CLASS2(gge,script,HaxeScriptHost)
HX_DECLARE_CLASS2(gge,script,HaxeScriptMod)
HX_DECLARE_CLASS3(gge,script,api,G2EGameplayApi)
HX_DECLARE_CLASS3(gge,script,api,G2EGameplayContext)
HX_DECLARE_CLASS3(gge,script,api,G2EGameplayModAdapter)
HX_DECLARE_CLASS3(gge,script,api,HaxeGameplayAdapter)

namespace gge{
namespace script{
namespace api{


class HXCPP_CLASS_ATTRIBUTES HaxeGameplayAdapter_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef HaxeGameplayAdapter_obj OBJ_;
		HaxeGameplayAdapter_obj();

	public:
		enum { _hx_ClassId = 0x285b3319 };

		void __construct(::String id, ::gge::script::HaxeScriptHost host, ::gge::script::api::G2EGameplayApi gameplayApi);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.script.api.HaxeGameplayAdapter")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.script.api.HaxeGameplayAdapter"); }
		static ::hx::ObjectPtr< HaxeGameplayAdapter_obj > __new(::String id, ::gge::script::HaxeScriptHost host, ::gge::script::api::G2EGameplayApi gameplayApi);
		static ::hx::ObjectPtr< HaxeGameplayAdapter_obj > __alloc(::hx::Ctx *_hx_ctx,::String id, ::gge::script::HaxeScriptHost host, ::gge::script::api::G2EGameplayApi gameplayApi);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~HaxeGameplayAdapter_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		void *_hx_getInterface(int inHash);
		::String __ToString() const { return HX_("HaxeGameplayAdapter",a3,70,b3,3a); }

		 ::gge::script::api::G2EGameplayApi api;
		 ::gge::script::api::G2EGameplayContext context;
		 ::gge::script::HaxeScriptHost host;
		 ::gge::script::HaxeScriptMod mod;
		bool disposed;
		bool ownsHost;
		 ::gge::script::api::G2EGameplayContext getContext();
		::Dynamic getContext_dyn();

		int getState();
		::Dynamic getState_dyn();

		::String getLastError();
		::Dynamic getLastError_dyn();

		bool loadSource(::String source,::String sourceName);
		::Dynamic loadSource_dyn();

		bool start();
		::Dynamic start_dyn();

		bool update(Float deltaSeconds);
		::Dynamic update_dyn();

		bool stop();
		::Dynamic stop_dyn();

		void dispose();
		::Dynamic dispose_dyn();

		void syncCallbacks();
		::Dynamic syncCallbacks_dyn();

		bool log( ::Dynamic level, ::Dynamic message);
		::Dynamic log_dyn();

};

} // end namespace gge
} // end namespace script
} // end namespace api

#endif /* INCLUDED_gge_script_api_HaxeGameplayAdapter */ 
