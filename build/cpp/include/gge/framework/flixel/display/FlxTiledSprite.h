// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_display_FlxTiledSprite
#define INCLUDED_gge_framework_flixel_display_FlxTiledSprite

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_FlxSprite
#include <gge/framework/flixel/FlxSprite.h>
#endif
HX_DECLARE_CLASS3(gge,engine,graphic,BitmapData)
HX_DECLARE_CLASS3(gge,engine,internal,NativeHandle)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxObject)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxSprite)
HX_DECLARE_CLASS4(gge,framework,flixel,display,FlxTiledSprite)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)

namespace gge{
namespace framework{
namespace flixel{
namespace display{


class HXCPP_CLASS_ATTRIBUTES FlxTiledSprite_obj : public  ::gge::framework::flixel::FlxSprite_obj
{
	public:
		typedef  ::gge::framework::flixel::FlxSprite_obj super;
		typedef FlxTiledSprite_obj OBJ_;
		FlxTiledSprite_obj();

	public:
		enum { _hx_ClassId = 0x69a1aa4e };

		void __construct( ::Dynamic Graphic,Float Width,Float Height, ::Dynamic __o_RepeatX, ::Dynamic __o_RepeatY);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.display.FlxTiledSprite")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.display.FlxTiledSprite"); }
		static ::hx::ObjectPtr< FlxTiledSprite_obj > __new( ::Dynamic Graphic,Float Width,Float Height, ::Dynamic __o_RepeatX, ::Dynamic __o_RepeatY);
		static ::hx::ObjectPtr< FlxTiledSprite_obj > __alloc(::hx::Ctx *_hx_ctx, ::Dynamic Graphic,Float Width,Float Height, ::Dynamic __o_RepeatX, ::Dynamic __o_RepeatY);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxTiledSprite_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxTiledSprite",e9,82,27,67); }

		bool repeatX;
		bool repeatY;
		 ::gge::engine::graphic::BitmapData source;
		int viewWidth;
		int viewHeight;
		int tileWidth;
		int tileHeight;
		Float scrollXValue;
		Float scrollYValue;
		Float set_scrollX(Float value);
		::Dynamic set_scrollX_dyn();

		Float set_scrollY(Float value);
		::Dynamic set_scrollY_dyn();

		void resizeViewport(Float width,Float height);
		::Dynamic resizeViewport_dyn();

		void buildTiledGraphic();
		::Dynamic buildTiledGraphic_dyn();

		void destroy();

		void applyScroll();
		::Dynamic applyScroll_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace display

#endif /* INCLUDED_gge_framework_flixel_display_FlxTiledSprite */ 
