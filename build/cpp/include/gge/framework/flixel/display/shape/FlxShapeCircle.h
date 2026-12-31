// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_display_shape_FlxShapeCircle
#define INCLUDED_gge_framework_flixel_display_shape_FlxShapeCircle

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_FlxSprite
#include <gge/framework/flixel/FlxSprite.h>
#endif
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxObject)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxSprite)
HX_DECLARE_CLASS5(gge,framework,flixel,display,shape,FlxShapeCircle)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)

namespace gge{
namespace framework{
namespace flixel{
namespace display{
namespace shape{


class HXCPP_CLASS_ATTRIBUTES FlxShapeCircle_obj : public  ::gge::framework::flixel::FlxSprite_obj
{
	public:
		typedef  ::gge::framework::flixel::FlxSprite_obj super;
		typedef FlxShapeCircle_obj OBJ_;
		FlxShapeCircle_obj();

	public:
		enum { _hx_ClassId = 0x0b042b97 };

		void __construct(::hx::Null< Float >  __o_X,::hx::Null< Float >  __o_Y,::hx::Null< Float >  __o_Radius, ::Dynamic Options, ::Dynamic __o_Color);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.display.shape.FlxShapeCircle")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.display.shape.FlxShapeCircle"); }
		static ::hx::ObjectPtr< FlxShapeCircle_obj > __new(::hx::Null< Float >  __o_X,::hx::Null< Float >  __o_Y,::hx::Null< Float >  __o_Radius, ::Dynamic Options, ::Dynamic __o_Color);
		static ::hx::ObjectPtr< FlxShapeCircle_obj > __alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_X,::hx::Null< Float >  __o_Y,::hx::Null< Float >  __o_Radius, ::Dynamic Options, ::Dynamic __o_Color);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxShapeCircle_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxShapeCircle",df,10,d7,46); }

		int radius;
		Float thickness;
		int fillColor;
		bool _ready;
		int set_radius(int value);
		::Dynamic set_radius_dyn();

		Float set_thickness(Float value);
		::Dynamic set_thickness_dyn();

		int set_fillColor(int value);
		::Dynamic set_fillColor_dyn();

		void redraw();
		::Dynamic redraw_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace display
} // end namespace shape

#endif /* INCLUDED_gge_framework_flixel_display_shape_FlxShapeCircle */ 
