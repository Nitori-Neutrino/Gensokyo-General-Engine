// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_FlxG
#define INCLUDED_gge_framework_flixel_FlxG

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,engine,graphic,GraphicsBackend)
HX_DECLARE_CLASS3(gge,engine,graphic,Renderer)
HX_DECLARE_CLASS3(gge,engine,graphic,TextFormat)
HX_DECLARE_CLASS3(gge,engine,graphic,TextLayout)
HX_DECLARE_CLASS3(gge,engine,internal,NativeHandle)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxCamera)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxG)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxGame)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxState)
HX_DECLARE_CLASS5(gge,framework,flixel,graphic,d3,FlxCamera3D)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedContainer)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedGroup)
HX_DECLARE_CLASS4(gge,framework,flixel,input,FlxInputManager)
HX_DECLARE_CLASS4(gge,framework,flixel,input,FlxKeys)
HX_DECLARE_CLASS4(gge,framework,flixel,input,FlxMouse)
HX_DECLARE_CLASS5(gge,framework,flixel,input,gamepad,FlxGamepadManager)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,math,FlxMatrix)
HX_DECLARE_CLASS4(gge,framework,flixel,sound,FlxSoundManager)
HX_DECLARE_CLASS5(gge,framework,flixel,_hx_system,frontEnds,BitmapFrontEnd)
HX_DECLARE_CLASS5(gge,framework,flixel,_hx_system,frontEnds,CameraFrontEnd)
HX_DECLARE_CLASS4(gge,framework,flixel,util,FlxSave)
HX_DECLARE_CLASS4(gge,framework,flixel,util,FlxSignals)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)

namespace gge{
namespace framework{
namespace flixel{


class HXCPP_CLASS_ATTRIBUTES FlxG_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxG_obj OBJ_;
		FlxG_obj();

	public:
		enum { _hx_ClassId = 0x1aceced6 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.flixel.FlxG")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.flixel.FlxG"); }

		inline static ::hx::ObjectPtr< FlxG_obj > __new() {
			::hx::ObjectPtr< FlxG_obj > __this = new FlxG_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxG_obj > __alloc(::hx::Ctx *_hx_ctx) {
			FlxG_obj *__this = (FlxG_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxG_obj), false, "gge.framework.flixel.FlxG"));
			*(void **)__this = FlxG_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxG_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxG",b5,4b,97,2e); }

		static void __boot();
		static  ::gge::framework::flixel::FlxGame game;
		static  ::gge::framework::flixel::FlxState state;
		static  ::gge::framework::flixel::FlxCamera camera;
		static  ::gge::framework::flixel::graphic::d3::FlxCamera3D camera3D;
		static  ::gge::framework::flixel::group::FlxTypedGroup lights3D;
		static  ::gge::framework::flixel::input::FlxKeys keys;
		static  ::gge::framework::flixel::input::FlxMouse mouse;
		static  ::gge::framework::flixel::sound::FlxSoundManager sound;
		static  ::gge::framework::flixel::_hx_system::frontEnds::BitmapFrontEnd bitmap;
		static  ::gge::framework::flixel::_hx_system::frontEnds::CameraFrontEnd cameras;
		static  ::gge::framework::flixel::input::gamepad::FlxGamepadManager gamepads;
		static  ::gge::framework::flixel::input::FlxInputManager inputs;
		static Float animationTimeScale;
		static  ::gge::framework::flixel::util::FlxSave save;
		static bool initSave(::String Name,::String Dir, ::Dynamic OnComplete, ::Dynamic OnFlush);
		static ::Dynamic initSave_dyn();

		static  ::gge::framework::flixel::util::FlxSignals signals;
		static bool autoPause;
		static int _updateFramerate;
		static int _drawFramerate;
		static int set_drawFramerate(int value);
		static ::Dynamic set_drawFramerate_dyn();

		static void syncFramerates(int tps,int fps);
		static ::Dynamic syncFramerates_dyn();

		static bool _fullscreen;
		static bool set_fullscreen(bool value);
		static ::Dynamic set_fullscreen_dyn();

		static Float elapsed;
		static Float interpolationAlpha;
		static int width;
		static int height;
		static int clientWidth;
		static int clientHeight;
		static Float scale;
		static Float offsetX;
		static Float offsetY;
		static bool letterbox;
		static void computeLetterbox(int clientWidth,int clientHeight,int logicalWidth,int logicalHeight);
		static ::Dynamic computeLetterbox_dyn();

		static int backgroundColor;
		static  ::gge::engine::graphic::Renderer renderer;
		static ::cpp::UInt64 rendererHandle;
		static ::Array< ::cpp::UInt64 > spriteBatch;
		static bool collectingFrameSprites;
		static  ::gge::framework::flixel::FlxState pendingState;
		static  ::gge::framework::flixel::FlxState pendingSubState;
		static bool closeSubStateRequested;
		static void switchState( ::gge::framework::flixel::FlxState next);
		static ::Dynamic switchState_dyn();

		static void openSubState( ::gge::framework::flixel::FlxState subState);
		static ::Dynamic openSubState_dyn();

		static void closeSubState();
		static ::Dynamic closeSubState_dyn();

		static void cancelSubStateCloseRequest();
		static ::Dynamic cancelSubStateCloseRequest_dyn();

		static void clearPendingSubState( ::gge::framework::flixel::FlxState subState);
		static ::Dynamic clearPendingSubState_dyn();

		static bool drawSprite(::cpp::UInt64 sprite);
		static ::Dynamic drawSprite_dyn();

		static bool flushSpriteBatch();
		static ::Dynamic flushSpriteBatch_dyn();

		static void beginFrameSpriteBatch();
		static ::Dynamic beginFrameSpriteBatch_dyn();

		static bool endFrameSpriteBatch();
		static ::Dynamic endFrameSpriteBatch_dyn();

		static bool shouldFlushSpriteBatch();
		static ::Dynamic shouldFlushSpriteBatch_dyn();

		static  ::haxe::ds::StringMap textFormats;
		static ::Array< int > textBrushColors;
		static ::Array< ::cpp::UInt64 > textBrushHandles;
		static ::Array< int > textBrushTable;
		static int textBrushMask;
		static int textFormatCacheHits;
		static int textFormatCacheMisses;
		static int textResourceGeneration;
		static ::Array< ::Dynamic> textQueueLayouts;
		static ::Array< ::cpp::UInt64 > textQueueHandles;
		static ::Array< ::cpp::UInt64 > textQueueBrushes;
		static ::Array< float > textQueueX;
		static ::Array< float > textQueueY;
		static ::Array< unsigned char > textQueueGradientFlags;
		static ::Array< unsigned int > textQueueGradientBottom;
		static ::Array< unsigned int > textQueueGradientTop;
		static ::Array< int > textQueueTransformOffsets;
		static ::Array< float > textQueueTransforms;
		static ::Array< ::Dynamic> liveTextLayouts;
		static ::Array< ::cpp::UInt64 > textBatchLayouts;
		static ::Array< ::cpp::UInt64 > textBatchBrushes;
		static ::Array< float > textBatchX;
		static ::Array< float > textBatchY;
		static int textQueueFlushCount;
		static int textQueueTransformedItemCount;
		static void queueTextLayout( ::gge::engine::graphic::TextLayout layout,::cpp::UInt64 brush,Float x,Float y,::hx::Null< int >  gradientBottom,::hx::Null< int >  gradientTop,::hx::Null< bool >  hasGradient, ::gge::framework::flixel::math::FlxMatrix transform);
		static ::Dynamic queueTextLayout_dyn();

		static void queueTextLayoutOffsets( ::gge::engine::graphic::TextLayout layout,::cpp::UInt64 brush,Float x,Float y,::Array< Float > offsets, ::gge::framework::flixel::math::FlxMatrix transform);
		static ::Dynamic queueTextLayoutOffsets_dyn();

		static void flushTextQueue();
		static ::Dynamic flushTextQueue_dyn();

		static void registerTextLayout( ::gge::engine::graphic::TextLayout layout);
		static ::Dynamic registerTextLayout_dyn();

		static void unregisterTextLayout( ::gge::engine::graphic::TextLayout layout);
		static ::Dynamic unregisterTextLayout_dyn();

		static  ::gge::engine::graphic::TextFormat acquireTextFormat(::String font,Float size,int alignment,::hx::Null< bool >  wordWrap,::hx::Null< int >  weight,::hx::Null< int >  style);
		static ::Dynamic acquireTextFormat_dyn();

		static void rebuildTextBrushTable(int minCapacity);
		static ::Dynamic rebuildTextBrushTable_dyn();

		static ::cpp::UInt64 acquireTextBrush(int color);
		static ::Dynamic acquireTextBrush_dyn();

		static void releaseTextResources();
		static ::Dynamic releaseTextResources_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel

#endif /* INCLUDED_gge_framework_flixel_FlxG */ 
