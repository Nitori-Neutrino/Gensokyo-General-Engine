// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_display_FlxPieDial
#define INCLUDED_gge_framework_flixel_display_FlxPieDial

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_FlxSprite
#include <gge/framework/flixel/FlxSprite.h>
#endif
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxObject)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxSprite)
HX_DECLARE_CLASS4(gge,framework,flixel,display,FlxPieDial)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)

namespace gge{
namespace framework{
namespace flixel{
namespace display{


class HXCPP_CLASS_ATTRIBUTES FlxPieDial_obj : public  ::gge::framework::flixel::FlxSprite_obj
{
	public:
		typedef  ::gge::framework::flixel::FlxSprite_obj super;
		typedef FlxPieDial_obj OBJ_;
		FlxPieDial_obj();

	public:
		enum { _hx_ClassId = 0x75d5fa97 };

		void __construct(::hx::Null< Float >  __o_X,::hx::Null< Float >  __o_Y,::hx::Null< int >  __o_Radius,::hx::Null< int >  __o_Color, ::Dynamic __o_Amount,::hx::Null< bool >  __o_Clockwise, ::Dynamic __o_Slices, ::Dynamic __o_DynamicGradient);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.display.FlxPieDial")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.display.FlxPieDial"); }
		static ::hx::ObjectPtr< FlxPieDial_obj > __new(::hx::Null< Float >  __o_X,::hx::Null< Float >  __o_Y,::hx::Null< int >  __o_Radius,::hx::Null< int >  __o_Color, ::Dynamic __o_Amount,::hx::Null< bool >  __o_Clockwise, ::Dynamic __o_Slices, ::Dynamic __o_DynamicGradient);
		static ::hx::ObjectPtr< FlxPieDial_obj > __alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_X,::hx::Null< Float >  __o_Y,::hx::Null< int >  __o_Radius,::hx::Null< int >  __o_Color, ::Dynamic __o_Amount,::hx::Null< bool >  __o_Clockwise, ::Dynamic __o_Slices, ::Dynamic __o_DynamicGradient);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxPieDial_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxPieDial",ea,ab,c3,b0); }

		int radius;
		int slices;
		Float _amount;
		int _dialColor;
		int _backgroundColor;
		bool _clockwise;
		bool _dirty;
		bool _ready;
		Float set_amount(Float value);
		::Dynamic set_amount_dyn();

		void redraw();
		::Dynamic redraw_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace display

#endif /* INCLUDED_gge_framework_flixel_display_FlxPieDial */ 
