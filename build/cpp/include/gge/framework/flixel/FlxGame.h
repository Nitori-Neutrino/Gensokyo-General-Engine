// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_FlxGame
#define INCLUDED_gge_framework_flixel_FlxGame

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,engine,graphic,GraphicsBackend)
HX_DECLARE_CLASS3(gge,engine,graphic,Renderer)
HX_DECLARE_CLASS3(gge,engine,internal,NativeHandle)
HX_DECLARE_CLASS3(gge,engine,win32,Window)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxCamera)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxGame)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxState)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedContainer)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedGroup)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS3(gge,framework,game,StateManager)

namespace gge{
namespace framework{
namespace flixel{


class HXCPP_CLASS_ATTRIBUTES FlxGame_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxGame_obj OBJ_;
		FlxGame_obj();

	public:
		enum { _hx_ClassId = 0x6d1cbf8f };

		void __construct(int width,int height, ::Dynamic initialStateOrClass,::String title, ::Dynamic __o_targetFPS);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.FlxGame")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.FlxGame"); }
		static ::hx::ObjectPtr< FlxGame_obj > __new(int width,int height, ::Dynamic initialStateOrClass,::String title, ::Dynamic __o_targetFPS);
		static ::hx::ObjectPtr< FlxGame_obj > __alloc(::hx::Ctx *_hx_ctx,int width,int height, ::Dynamic initialStateOrClass,::String title, ::Dynamic __o_targetFPS);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxGame_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxGame",64,2d,b7,d4); }

		static ::String defaultTitle();
		static ::Dynamic defaultTitle_dyn();

		static  ::gge::framework::flixel::FlxState resolveState( ::Dynamic value);
		static ::Dynamic resolveState_dyn();

		static Float sanitizeRate(Float value,Float fallback);
		static ::Dynamic sanitizeRate_dyn();

		::String title;
		Float targetFPS;
		Float updateFramerate;
		Float drawFramerate;
		int focusLostFramerate;
		bool focusLost;
		bool minimized;
		bool _paused;
		bool letterbox;
		int stageWidth;
		int stageHeight;
		 ::gge::framework::game::StateManager manager;
		 ::gge::engine::win32::Window window;
		 ::gge::engine::graphic::Renderer renderer;
		 ::gge::framework::flixel::FlxState initialState;
		bool started;
		bool running;
		::String lastFrameError;
		int frameErrorCount;
		int appliedClearColor;
		int lastDeviceGeneration;
		Float lastRenderTimestamp;
		bool renderTimestampValid;
		void rollbackConstruction();
		::Dynamic rollbackConstruction_dyn();

		bool start( ::Dynamic nCmdShow);
		::Dynamic start_dyn();

		int run( ::Dynamic nCmdShow);
		::Dynamic run_dyn();

		void applyFocus(bool focused);
		::Dynamic applyFocus_dyn();

		void applyMinimized(bool value);
		::Dynamic applyMinimized_dyn();

		void update(Float deltaTime);
		::Dynamic update_dyn();

		void renderFrame( ::Dynamic interpolationAlpha, ::Dynamic elapsedSeconds);
		::Dynamic renderFrame_dyn();

		Float resolveRenderElapsed(Float _hx_explicit);
		::Dynamic resolveRenderElapsed_dyn();

		void updateRenderDrivenStates(Float elapsed);
		::Dynamic updateRenderDrivenStates_dyn();

		void applyViewport(int clientWidth,int clientHeight);
		::Dynamic applyViewport_dyn();

		void drawCameraOverlay( ::gge::engine::graphic::Renderer target, ::gge::framework::flixel::FlxCamera camera);
		::Dynamic drawCameraOverlay_dyn();

		void safeUpdate(Float deltaTime);
		::Dynamic safeUpdate_dyn();

		bool safeRender(Float interpolationAlpha);
		::Dynamic safeRender_dyn();

		void safeResize(int clientWidth,int clientHeight);
		::Dynamic safeResize_dyn();

		void reportFrameError(::String phase, ::Dynamic error);
		::Dynamic reportFrameError_dyn();

		void setFramerate( ::Dynamic tps, ::Dynamic fps);
		::Dynamic setFramerate_dyn();

		void shutdown();
		::Dynamic shutdown_dyn();

		void syncFramerateGlobals();
		::Dynamic syncFramerateGlobals_dyn();

		void processRequests();
		::Dynamic processRequests_dyn();

		void notifyOwnerSubStateClosed( ::gge::framework::flixel::FlxState state);
		::Dynamic notifyOwnerSubStateClosed_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel

#endif /* INCLUDED_gge_framework_flixel_FlxGame */ 
