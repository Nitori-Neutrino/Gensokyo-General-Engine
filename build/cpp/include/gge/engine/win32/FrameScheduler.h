// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_engine_win32_FrameScheduler
#define INCLUDED_gge_engine_win32_FrameScheduler

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_f43d6f3261900b5e
#define INCLUDED_f43d6f3261900b5e
#include "abi/win32/ABIFrameScheduler.h"
#endif
HX_DECLARE_CLASS3(gge,engine,internal,NativeHandle)
HX_DECLARE_CLASS3(gge,engine,win32,FrameScheduler)

namespace gge{
namespace engine{
namespace win32{


class HXCPP_CLASS_ATTRIBUTES FrameScheduler_obj : public  ::gge::engine::internal::NativeHandle_obj
{
	public:
		typedef  ::gge::engine::internal::NativeHandle_obj super;
		typedef FrameScheduler_obj OBJ_;
		FrameScheduler_obj();

	public:
		enum { _hx_ClassId = 0x017b9666 };

		void __construct(Float targetTPS,Float targetFPS);
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.engine.win32.FrameScheduler")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.engine.win32.FrameScheduler"); }
		static ::hx::ObjectPtr< FrameScheduler_obj > __new(Float targetTPS,Float targetFPS);
		static ::hx::ObjectPtr< FrameScheduler_obj > __alloc(::hx::Ctx *_hx_ctx,Float targetTPS,Float targetFPS);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FrameScheduler_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FrameScheduler",6e,50,ff,9b); }

		static  ABIFrameSchedule makeSchedule(int logicSteps,int waitMilliseconds,Float fixedDeltaSeconds,Float interpolationAlpha,bool render);
		static ::Dynamic makeSchedule_dyn();

		bool isNativeHandleValid(::cpp::UInt64 handle);

		void releaseNative(::cpp::UInt64 handle);

		void reset();
		::Dynamic reset_dyn();

		 ABIFrameSchedule advance(::hx::Null< bool >  enableLogic);
		::Dynamic advance_dyn();

		int getRemainingWaitMilliseconds();
		::Dynamic getRemainingWaitMilliseconds_dyn();

		bool setTPS(Float targetTPS);
		::Dynamic setTPS_dyn();

		bool setFPS(Float targetFPS);
		::Dynamic setFPS_dyn();

};

} // end namespace gge
} // end namespace engine
} // end namespace win32

#endif /* INCLUDED_gge_engine_win32_FrameScheduler */ 
