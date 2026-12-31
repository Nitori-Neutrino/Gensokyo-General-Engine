// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_engine_win32_Window
#define INCLUDED_engine_win32_Window

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(engine,win32,FrameScheduler)
HX_DECLARE_CLASS2(engine,win32,Window)

namespace engine{
namespace win32{


class HXCPP_CLASS_ATTRIBUTES Window_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Window_obj OBJ_;
		Window_obj();

	public:
		enum { _hx_ClassId = 0x24efd6c1 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="engine.win32.Window")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"engine.win32.Window"); }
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

		::cpp::UInt64 handle;
		 ::Dynamic onUpdate;
		Dynamic onUpdate_dyn() { return onUpdate;}
		 ::Dynamic onRender;
		Dynamic onRender_dyn() { return onRender;}
		 ::Dynamic onResize;
		Dynamic onResize_dyn() { return onResize;}
		 ::Dynamic onDpiChanged;
		Dynamic onDpiChanged_dyn() { return onDpiChanged;}
		::cpp::UInt64 callbackId;
		 ::engine::win32::FrameScheduler frameScheduler;
		Float scheduledTargetFPS;
		bool createWindow(::String title,int clientWidth,int clientHeight,::hx::Null< int >  nCmdShow,::hx::Null< int >  backend);
		::Dynamic createWindow_dyn();

		bool processMsg();
		::Dynamic processMsg_dyn();

		bool runFrame(::hx::Null< Float >  targetFPS);
		::Dynamic runFrame_dyn();

		bool runFrameWith(int logicSteps,int waitMilliseconds,Float fixedDeltaSeconds,Float interpolationAlpha,bool render);
		::Dynamic runFrameWith_dyn();

		void destroy();
		::Dynamic destroy_dyn();

};

} // end namespace engine
} // end namespace win32

#endif /* INCLUDED_engine_win32_Window */ 
