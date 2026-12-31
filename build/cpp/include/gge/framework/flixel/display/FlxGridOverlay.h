// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_display_FlxGridOverlay
#define INCLUDED_gge_framework_flixel_display_FlxGridOverlay

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,engine,graphic,BitmapData)
HX_DECLARE_CLASS3(gge,engine,internal,NativeHandle)
HX_DECLARE_CLASS4(gge,framework,flixel,display,FlxGridOverlay)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)

namespace gge{
namespace framework{
namespace flixel{
namespace display{


class HXCPP_CLASS_ATTRIBUTES FlxGridOverlay_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxGridOverlay_obj OBJ_;
		FlxGridOverlay_obj();

	public:
		enum { _hx_ClassId = 0x77573a81 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.flixel.display.FlxGridOverlay")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.flixel.display.FlxGridOverlay"); }

		inline static ::hx::ObjectPtr< FlxGridOverlay_obj > __new() {
			::hx::ObjectPtr< FlxGridOverlay_obj > __this = new FlxGridOverlay_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxGridOverlay_obj > __alloc(::hx::Ctx *_hx_ctx) {
			FlxGridOverlay_obj *__this = (FlxGridOverlay_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxGridOverlay_obj), false, "gge.framework.flixel.display.FlxGridOverlay"));
			*(void **)__this = FlxGridOverlay_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxGridOverlay_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxGridOverlay",38,52,48,2c); }

		static void __boot();
		static int MAX_CACHED_GRIDS;
		static  ::haxe::ds::StringMap cachedGrids;
		static ::Array< ::String > cacheOrder;
		static  ::gge::engine::graphic::BitmapData createGrid(int tileWidth,int tileHeight,int gridWidth,int gridHeight, ::Dynamic animated, ::Dynamic color1, ::Dynamic color2, ::Dynamic thickness);
		static ::Dynamic createGrid_dyn();

		static void clearCache();
		static ::Dynamic clearCache_dyn();

		static  ::gge::engine::graphic::BitmapData buildGrid(int tileW,int tileH,int gridWidth,int gridHeight,int color1,int color2);
		static ::Dynamic buildGrid_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace display

#endif /* INCLUDED_gge_framework_flixel_display_FlxGridOverlay */ 
