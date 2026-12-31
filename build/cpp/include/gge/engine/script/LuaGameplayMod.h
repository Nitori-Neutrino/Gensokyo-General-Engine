// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_engine_script_LuaGameplayMod
#define INCLUDED_gge_engine_script_LuaGameplayMod

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_92075c5ca8419cfa
#define INCLUDED_92075c5ca8419cfa
#include "abi/script/ABILuaMod.h"
#endif
HX_DECLARE_CLASS3(gge,engine,internal,NativeHandle)
HX_DECLARE_CLASS3(gge,engine,script,LuaGameplayMod)

namespace gge{
namespace engine{
namespace script{


class HXCPP_CLASS_ATTRIBUTES LuaGameplayMod_obj : public  ::gge::engine::internal::NativeHandle_obj
{
	public:
		typedef  ::gge::engine::internal::NativeHandle_obj super;
		typedef LuaGameplayMod_obj OBJ_;
		LuaGameplayMod_obj();

	public:
		enum { _hx_ClassId = 0x35733256 };

		void __construct(::cpp::UInt64 handle,bool owned);
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.engine.script.LuaGameplayMod")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.engine.script.LuaGameplayMod"); }
		static ::hx::ObjectPtr< LuaGameplayMod_obj > __new(::cpp::UInt64 handle,bool owned);
		static ::hx::ObjectPtr< LuaGameplayMod_obj > __alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle,bool owned);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~LuaGameplayMod_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("LuaGameplayMod",c4,5c,91,1b); }

		static  ::gge::engine::script::LuaGameplayMod create();
		static ::Dynamic create_dyn();

		static  ::gge::engine::script::LuaGameplayMod createWithProfile(int profile);
		static ::Dynamic createWithProfile_dyn();

		static  ::gge::engine::script::LuaGameplayMod createWithOptions(::hx::Null< bool >  enableJit,::hx::Null< bool >  enableFileLoader,::hx::Null< bool >  enableDynamicCode,::hx::Null< ::cpp::Int64 >  maxMemoryBytes,::hx::Null< ::cpp::Int64 >  maxInstructionsPerCall,::hx::Null< int >  maxSourceBytes,::hx::Null< ::cpp::Int64 >  maxWallTimePerCallNanos,::hx::Null< ::cpp::Int64 >  maxHostCallsPerCall);
		static ::Dynamic createWithOptions_dyn();

		bool isNativeHandleValid(::cpp::UInt64 target);

		void releaseNative(::cpp::UInt64 target);

		void dispose();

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

		 ABILuaModStats getStats();
		::Dynamic getStats_dyn();

		::cpp::UInt64 collectGarbage();
		::Dynamic collectGarbage_dyn();

		void setExecutionProfilingEnabled(bool enabled);
		::Dynamic setExecutionProfilingEnabled_dyn();

		::Array< ::Dynamic> getProfileEntries();
		::Dynamic getProfileEntries_dyn();

		bool setGameplayHostEx(::cpp::Function< Float  (::cpp::UInt64,unsigned int,unsigned int,const char*,const char*,Float,Float) > call,::cpp::Function< const char*  (::cpp::UInt64,unsigned int,unsigned int) > sceneIdCall,::cpp::Function< const char*  (::cpp::UInt64,unsigned int,unsigned int,const char*) > keyTextCall,::cpp::UInt64 userData);

		void clearGameplayHost();
		::Dynamic clearGameplayHost_dyn();

		 ::Dynamic getEvent(int index);
		::Dynamic getEvent_dyn();

		int getEventCountSince(::cpp::UInt64 afterSequence);
		::Dynamic getEventCountSince_dyn();

		::Array< ::Dynamic> getEventsSince(::cpp::UInt64 afterSequence);
		::Dynamic getEventsSince_dyn();

		int getLogCountSince(::cpp::UInt64 afterSequence);
		::Dynamic getLogCountSince_dyn();

		::Array< ::Dynamic> getLogsSince(::cpp::UInt64 afterSequence);
		::Dynamic getLogsSince_dyn();

};

} // end namespace gge
} // end namespace engine
} // end namespace script

#endif /* INCLUDED_gge_engine_script_LuaGameplayMod */ 
