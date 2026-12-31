// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_engine_win32_Window
#define INCLUDED_gge_engine_win32_Window

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
HX_DECLARE_CLASS3(gge,engine,internal,NativeHandle)
HX_DECLARE_CLASS3(gge,engine,win32,FrameScheduler)
HX_DECLARE_CLASS3(gge,engine,win32,Window)

namespace gge{
namespace engine{
namespace win32{


class HXCPP_CLASS_ATTRIBUTES Window_obj : public  ::gge::engine::internal::NativeHandle_obj
{
	public:
		typedef  ::gge::engine::internal::NativeHandle_obj super;
		typedef Window_obj OBJ_;
		Window_obj();

	public:
		enum { _hx_ClassId = 0x2aea9608 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.engine.win32.Window")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.engine.win32.Window"); }
		static ::hx::ObjectPtr< Window_obj > __new();
		static ::hx::ObjectPtr< Window_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Window_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Window",10,08,21,87); }

		static void trampolineUpdate(::cpp::UInt64 userData,Float deltaSeconds);
		static ::Dynamic trampolineUpdate_dyn();

		static int trampolineRender(::cpp::UInt64 userData,Float interpolationAlpha);
		static ::Dynamic trampolineRender_dyn();

		static void trampolineResize(::cpp::UInt64 userData,unsigned int width,unsigned int height);
		static ::Dynamic trampolineResize_dyn();

		static void trampolineDpiChanged(::cpp::UInt64 userData,unsigned int dpi,Float scale);
		static ::Dynamic trampolineDpiChanged_dyn();

		::String title;
		 ::Dynamic onUpdate;
		Dynamic onUpdate_dyn() { return onUpdate;}
		 ::Dynamic onRender;
		Dynamic onRender_dyn() { return onRender;}
		 ::Dynamic onResize;
		Dynamic onResize_dyn() { return onResize;}
		 ::Dynamic onDpiChanged;
		Dynamic onDpiChanged_dyn() { return onDpiChanged;}
		::cpp::UInt64 callbackId;
		 ::gge::engine::win32::FrameScheduler frameScheduler;
		Float scheduledTargetTPS;
		Float scheduledTargetFPS;
		bool isNativeHandleValid(::cpp::UInt64 handle);

		void releaseNative(::cpp::UInt64 handle);

		void dispose();

		bool createWindow(::String title,int clientWidth,int clientHeight,::hx::Null< int >  nCmdShow,::hx::Null< int >  backend);
		::Dynamic createWindow_dyn();

		bool processMsg();
		::Dynamic processMsg_dyn();

		bool runFrameWithRates(Float targetTPS,Float targetFPS);
		::Dynamic runFrameWithRates_dyn();

		bool runFrameWithoutRender(Float targetTPS);
		::Dynamic runFrameWithoutRender_dyn();

		bool executeFrame(int logicSteps,int waitMilliseconds,Float fixedDeltaSeconds,Float interpolationAlpha,bool render,bool useSchedulerDeadline);
		::Dynamic executeFrame_dyn();

		void resetFrameScheduler();
		::Dynamic resetFrameScheduler_dyn();

		bool setWindowMode(int mode);
		::Dynamic setWindowMode_dyn();

};

} // end namespace gge
} // end namespace engine
} // end namespace win32

#endif /* INCLUDED_gge_engine_win32_Window */ 
