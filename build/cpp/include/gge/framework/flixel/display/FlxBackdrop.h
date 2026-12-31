// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_display_FlxBackdrop
#define INCLUDED_gge_framework_flixel_display_FlxBackdrop

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_display_FlxTiledSprite
#include <gge/framework/flixel/display/FlxTiledSprite.h>
#endif
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxObject)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxSprite)
HX_DECLARE_CLASS4(gge,framework,flixel,display,FlxBackdrop)
HX_DECLARE_CLASS4(gge,framework,flixel,display,FlxTiledSprite)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)

namespace gge{
namespace framework{
namespace flixel{
namespace display{


class HXCPP_CLASS_ATTRIBUTES FlxBackdrop_obj : public  ::gge::framework::flixel::display::FlxTiledSprite_obj
{
	public:
		typedef  ::gge::framework::flixel::display::FlxTiledSprite_obj super;
		typedef FlxBackdrop_obj OBJ_;
		FlxBackdrop_obj();

	public:
		enum { _hx_ClassId = 0x7ce158b7 };

		void __construct( ::Dynamic Graphic, ::Dynamic Axes);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.display.FlxBackdrop")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.display.FlxBackdrop"); }
		static ::hx::ObjectPtr< FlxBackdrop_obj > __new( ::Dynamic Graphic, ::Dynamic Axes);
		static ::hx::ObjectPtr< FlxBackdrop_obj > __alloc(::hx::Ctx *_hx_ctx, ::Dynamic Graphic, ::Dynamic Axes);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxBackdrop_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxBackdrop",48,8c,ad,31); }

		static bool axisEnabled( ::Dynamic axes,int flag);
		static ::Dynamic axisEnabled_dyn();

		void updateMotion(Float elapsed);

		void update(Float elapsed);

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace display

#endif /* INCLUDED_gge_framework_flixel_display_FlxBackdrop */ 
