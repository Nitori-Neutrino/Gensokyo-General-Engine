// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_script_api_LuaGameplayAdapter
#define INCLUDED_gge_script_api_LuaGameplayAdapter

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_script_api_G2EGameplayModAdapter
#include <gge/script/api/G2EGameplayModAdapter.h>
#endif
HX_DECLARE_CLASS3(gge,engine,internal,NativeHandle)
HX_DECLARE_CLASS3(gge,engine,script,LuaGameplayMod)
HX_DECLARE_CLASS3(gge,script,api,G2EGameplayApi)
HX_DECLARE_CLASS3(gge,script,api,G2EGameplayContext)
HX_DECLARE_CLASS3(gge,script,api,G2EGameplayModAdapter)
HX_DECLARE_CLASS3(gge,script,api,LuaGameplayAdapter)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,IntMap)

namespace gge{
namespace script{
namespace api{


class HXCPP_CLASS_ATTRIBUTES LuaGameplayAdapter_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef LuaGameplayAdapter_obj OBJ_;
		LuaGameplayAdapter_obj();

	public:
		enum { _hx_ClassId = 0x302ab0a3 };

		void __construct(::String __o_id, ::gge::engine::script::LuaGameplayMod mod, ::gge::script::api::G2EGameplayApi api,::hx::Null< bool >  __o_takeOwnership);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.script.api.LuaGameplayAdapter")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.script.api.LuaGameplayAdapter"); }
		static ::hx::ObjectPtr< LuaGameplayAdapter_obj > __new(::String __o_id, ::gge::engine::script::LuaGameplayMod mod, ::gge::script::api::G2EGameplayApi api,::hx::Null< bool >  __o_takeOwnership);
		static ::hx::ObjectPtr< LuaGameplayAdapter_obj > __alloc(::hx::Ctx *_hx_ctx,::String __o_id, ::gge::engine::script::LuaGameplayMod mod, ::gge::script::api::G2EGameplayApi api,::hx::Null< bool >  __o_takeOwnership);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~LuaGameplayAdapter_obj();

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
		void *_hx_getInterface(int inHash);
		::String __ToString() const { return HX_("LuaGameplayAdapter",91,0b,37,a7); }

		static void __boot();
		static  ::haxe::ds::IntMap hostAdapters;
		static int nextHostSession;
		static Float trampolineHostCall(::cpp::UInt64 userData,unsigned int domain,unsigned int method,const char* text0,const char* text1,Float number0,Float number1);

		static const char* trampolineHostSceneId(::cpp::UInt64 userData,unsigned int domain,unsigned int method);

		static const char* trampolineHostKeyText(::cpp::UInt64 userData,unsigned int domain,unsigned int method,const char* key);

		static int fromLuaLogLevel(int level);
		static ::Dynamic fromLuaLogLevel_dyn();

		static int fromLuaState(int state);
		static ::Dynamic fromLuaState_dyn();

		 ::gge::script::api::G2EGameplayApi api;
		 ::gge::script::api::G2EGameplayContext context;
		 ::gge::engine::script::LuaGameplayMod mod;
		bool ownsMod;
		bool disposed;
		::cpp::UInt64 syncedLogSequence;
		::cpp::UInt64 syncedEventSequence;
		int hostSessionId;
		bool hostBridgeInstalled;
		::String hostSceneIdCache;
		::String hostDataTextCache;
		void installGameplayHost();
		::Dynamic installGameplayHost_dyn();

		void uninstallGameplayHost();
		::Dynamic uninstallGameplayHost_dyn();

		Float dispatchHostCall(int domain,int method,::String text0,::String text1,Float number0,Float number1);
		::Dynamic dispatchHostCall_dyn();

		Float dispatchSharedHostCall(int method,::String text0,::String text1,Float number0,Float number1);
		::Dynamic dispatchSharedHostCall_dyn();

		::String dispatchHostKeyText(int domain,int method,::String key);
		::Dynamic dispatchHostKeyText_dyn();

		::String dispatchHostSceneId();
		::Dynamic dispatchHostSceneId_dyn();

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

		bool reloadSource(::String source,::String sourceName);
		::Dynamic reloadSource_dyn();

		void dispose();
		::Dynamic dispose_dyn();

		void syncCallbacks();
		::Dynamic syncCallbacks_dyn();

};

} // end namespace gge
} // end namespace script
} // end namespace api

#endif /* INCLUDED_gge_script_api_LuaGameplayAdapter */ 
