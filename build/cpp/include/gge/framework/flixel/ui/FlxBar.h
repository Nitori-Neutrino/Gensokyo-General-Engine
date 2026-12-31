// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_ui_FlxBar
#define INCLUDED_gge_framework_flixel_ui_FlxBar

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
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,ui,FlxBar)

namespace gge{
namespace framework{
namespace flixel{
namespace ui{


class HXCPP_CLASS_ATTRIBUTES FlxBar_obj : public  ::gge::framework::flixel::FlxSprite_obj
{
	public:
		typedef  ::gge::framework::flixel::FlxSprite_obj super;
		typedef FlxBar_obj OBJ_;
		FlxBar_obj();

	public:
		enum { _hx_ClassId = 0x12d176ce };

		void __construct(::hx::Null< Float >  __o_X,::hx::Null< Float >  __o_Y,::hx::Null< int >  __o_Direction,::hx::Null< Float >  __o_Width,::hx::Null< Float >  __o_Height, ::Dynamic ParentRef,::String __o_Variable,::hx::Null< Float >  __o_Min,::hx::Null< Float >  __o_Max);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.ui.FlxBar")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.ui.FlxBar"); }
		static ::hx::ObjectPtr< FlxBar_obj > __new(::hx::Null< Float >  __o_X,::hx::Null< Float >  __o_Y,::hx::Null< int >  __o_Direction,::hx::Null< Float >  __o_Width,::hx::Null< Float >  __o_Height, ::Dynamic ParentRef,::String __o_Variable,::hx::Null< Float >  __o_Min,::hx::Null< Float >  __o_Max);
		static ::hx::ObjectPtr< FlxBar_obj > __alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_X,::hx::Null< Float >  __o_Y,::hx::Null< int >  __o_Direction,::hx::Null< Float >  __o_Width,::hx::Null< Float >  __o_Height, ::Dynamic ParentRef,::String __o_Variable,::hx::Null< Float >  __o_Min,::hx::Null< Float >  __o_Max);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxBar_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxBar",a1,ec,c5,7b); }

		int numDivisions;
		Float min;
		Float max;
		Float value;
		int fillColor;
		int emptyColor;
		int direction;
		int barWidth;
		int barHeight;
		 ::Dynamic parentRef;
		::String parentVariable;
		Float lastDrawnRatio;
		int _lastDrawnLength;
		int _lastDrawnFillColor;
		int _lastDrawnEmptyColor;
		int _lastDrawnDirection;
		bool _canvasReady;
		bool _suppressValueRedraw;
		Float set_value(Float newValue);
		::Dynamic set_value_dyn();

		Float get_percent();
		::Dynamic get_percent_dyn();

		void createFilledBar(int FillColor,int EmptyColor, ::Dynamic ShowBorder);
		::Dynamic createFilledBar_dyn();

		void setRange(Float Min,Float Max);
		::Dynamic setRange_dyn();

		void updateBar();
		::Dynamic updateBar_dyn();

		void paintFull( ::gge::engine::graphic::BitmapData target,int length);
		::Dynamic paintFull_dyn();

		void paintFillRect( ::gge::engine::graphic::BitmapData target,int length);
		::Dynamic paintFillRect_dyn();

		void paintDelta( ::gge::engine::graphic::BitmapData target,int oldLength,int newLength);
		::Dynamic paintDelta_dyn();

		bool ensureCanvas();
		::Dynamic ensureCanvas_dyn();

		void redraw(::hx::Null< bool >  force);
		::Dynamic redraw_dyn();

		void update(Float elapsed);

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace ui

#endif /* INCLUDED_gge_framework_flixel_ui_FlxBar */ 
