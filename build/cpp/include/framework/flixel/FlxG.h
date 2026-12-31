// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_FlxG
#define INCLUDED_framework_flixel_FlxG

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(engine,graphic,Renderer)
HX_DECLARE_CLASS2(engine,graphic,TextFormat)
HX_DECLARE_CLASS2(engine,graphic,TextLayout)
HX_DECLARE_CLASS2(framework,flixel,FlxBasic)
HX_DECLARE_CLASS2(framework,flixel,FlxCamera)
HX_DECLARE_CLASS2(framework,flixel,FlxG)
HX_DECLARE_CLASS2(framework,flixel,FlxGame)
HX_DECLARE_CLASS2(framework,flixel,FlxObject)
HX_DECLARE_CLASS2(framework,flixel,FlxState)
HX_DECLARE_CLASS4(framework,flixel,graphic,d3,FlxCamera3D)
HX_DECLARE_CLASS3(framework,flixel,group,FlxTypedContainer)
HX_DECLARE_CLASS3(framework,flixel,group,FlxTypedGroup)
HX_DECLARE_CLASS3(framework,flixel,input,FlxKeys)
HX_DECLARE_CLASS3(framework,flixel,input,FlxMouse)
HX_DECLARE_CLASS3(framework,flixel,sound,FlxSoundManager)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,IntMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)

namespace framework{
namespace flixel{


class HXCPP_CLASS_ATTRIBUTES FlxG_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxG_obj OBJ_;
		FlxG_obj();

	public:
		enum { _hx_ClassId = 0x5f73facf };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="framework.flixel.FlxG")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"framework.flixel.FlxG"); }

		inline static ::hx::ObjectPtr< FlxG_obj > __new() {
			::hx::ObjectPtr< FlxG_obj > __this = new FlxG_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxG_obj > __alloc(::hx::Ctx *_hx_ctx) {
			FlxG_obj *__this = (FlxG_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxG_obj), false, "framework.flixel.FlxG"));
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
		static  ::framework::flixel::FlxGame game;
		static  ::framework::flixel::FlxState state;
		static  ::framework::flixel::FlxCamera camera;
		static  ::framework::flixel::graphic::d3::FlxCamera3D camera3D;
		static  ::framework::flixel::group::FlxTypedGroup lights3D;
		static  ::framework::flixel::input::FlxKeys keys;
		static  ::framework::flixel::input::FlxMouse mouse;
		static  ::framework::flixel::sound::FlxSoundManager sound;
		static Float elapsed;
		static int width;
		static int height;
		static  ::engine::graphic::Renderer renderer;
		static ::cpp::UInt64 rendererHandle;
		static ::Array< ::cpp::UInt64 > spriteBatch;
		static bool collectingFrameSprites;
		static  ::framework::flixel::FlxState pendingState;
		static  ::framework::flixel::FlxState pendingSubState;
		static bool closeSubStateRequested;
		static void switchState( ::framework::flixel::FlxState next);
		static ::Dynamic switchState_dyn();

		static void resetState();
		static ::Dynamic resetState_dyn();

		static bool drawSprite(::cpp::UInt64 sprite);
		static ::Dynamic drawSprite_dyn();

		static bool flushSpriteBatch();
		static ::Dynamic flushSpriteBatch_dyn();

		static bool shouldFlushSpriteBatch();
		static ::Dynamic shouldFlushSpriteBatch_dyn();

		static  ::haxe::ds::StringMap textFormats;
		static ::Array< int > textBrushColors;
		static ::Array< ::cpp::UInt64 > textBrushHandles;
		static int textResourceGeneration;
		static ::Array< ::Dynamic> textQueueLayouts;
		static ::Array< ::cpp::UInt64 > textQueueHandles;
		static ::Array< ::cpp::UInt64 > textQueueBrushes;
		static ::Array< float > textQueueX;
		static ::Array< float > textQueueY;
		static ::Array< ::Dynamic> liveTextLayouts;
		static void queueTextLayout( ::engine::graphic::TextLayout layout,::cpp::UInt64 brush,Float x,Float y);
		static ::Dynamic queueTextLayout_dyn();

		static void flushTextQueue();
		static ::Dynamic flushTextQueue_dyn();

		static void registerTextLayout( ::engine::graphic::TextLayout layout);
		static ::Dynamic registerTextLayout_dyn();

		static void unregisterTextLayout( ::engine::graphic::TextLayout layout);
		static ::Dynamic unregisterTextLayout_dyn();

		static ::Array< ::Dynamic> overlapScratchA;
		static ::Array< ::Dynamic> overlapScratchB;
		static bool overlapScratchInUse;
		static  ::engine::graphic::TextFormat acquireTextFormat(::String font,Float size,int alignment);
		static ::Dynamic acquireTextFormat_dyn();

		static ::cpp::UInt64 acquireTextBrush(int color);
		static ::Dynamic acquireTextBrush_dyn();

		static void releaseTextResources();
		static ::Dynamic releaseTextResources_dyn();

		static bool overlap( ::framework::flixel::FlxBasic objectA, ::framework::flixel::FlxBasic objectB, ::Dynamic notifyCallback);
		static ::Dynamic overlap_dyn();

		static bool collide( ::framework::flixel::FlxBasic objectA, ::framework::flixel::FlxBasic objectB, ::Dynamic notifyCallback);
		static ::Dynamic collide_dyn();

		static  ::haxe::ds::IntMap gridBuckets;
		static int gridBucketCount;
		static int gridStamp;
		static ::Array< int > gridUsedKeys;
		static bool forEachGridPair(::Array< ::Dynamic> listA,::Array< ::Dynamic> listB, ::Dynamic callback);
		static ::Dynamic forEachGridPair_dyn();

		static void separate( ::framework::flixel::FlxObject a, ::framework::flixel::FlxObject b);
		static ::Dynamic separate_dyn();

		static void collectObjects( ::framework::flixel::FlxBasic source,::Array< ::Dynamic> out);
		static ::Dynamic collectObjects_dyn();

};

} // end namespace framework
} // end namespace flixel

#endif /* INCLUDED_framework_flixel_FlxG */ 
