// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_group_FlxTypedSpriteGroup
#define INCLUDED_framework_flixel_group_FlxTypedSpriteGroup

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_framework_flixel_FlxSprite
#include <framework/flixel/FlxSprite.h>
#endif
HX_DECLARE_CLASS2(engine,graphic,BitmapData)
HX_DECLARE_CLASS2(framework,flixel,FlxBasic)
HX_DECLARE_CLASS2(framework,flixel,FlxObject)
HX_DECLARE_CLASS2(framework,flixel,FlxSprite)
HX_DECLARE_CLASS3(framework,flixel,group,FlxTypedGroup)
HX_DECLARE_CLASS3(framework,flixel,group,FlxTypedSpriteGroup)

namespace framework{
namespace flixel{
namespace group{


class HXCPP_CLASS_ATTRIBUTES FlxTypedSpriteGroup_obj : public  ::framework::flixel::FlxSprite_obj
{
	public:
		typedef  ::framework::flixel::FlxSprite_obj super;
		typedef FlxTypedSpriteGroup_obj OBJ_;
		FlxTypedSpriteGroup_obj();

	public:
		enum { _hx_ClassId = 0x7dcd4f5d };

		void __construct(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y,::hx::Null< int >  __o_maxSize);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="framework.flixel.group.FlxTypedSpriteGroup")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"framework.flixel.group.FlxTypedSpriteGroup"); }
		static ::hx::ObjectPtr< FlxTypedSpriteGroup_obj > __new(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y,::hx::Null< int >  __o_maxSize);
		static ::hx::ObjectPtr< FlxTypedSpriteGroup_obj > __alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y,::hx::Null< int >  __o_maxSize);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxTypedSpriteGroup_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxTypedSpriteGroup",22,bd,19,61); }

		 ::framework::flixel::group::FlxTypedGroup group;
		bool directAlpha;
		bool _skipTransformChildren;
		Float boundsMinX;
		Float boundsMaxX;
		Float boundsMinY;
		Float boundsMaxY;
		virtual void initGroup(int maxSize);
		::Dynamic initGroup_dyn();

		virtual  ::framework::flixel::group::FlxTypedGroup set_group( ::framework::flixel::group::FlxTypedGroup value);
		::Dynamic set_group_dyn();

		 ::Dynamic add( ::Dynamic sprite);
		::Dynamic add_dyn();

		void preAdd( ::Dynamic sprite);
		::Dynamic preAdd_dyn();

		 ::Dynamic remove( ::Dynamic sprite,::hx::Null< bool >  splice);
		::Dynamic remove_dyn();

		void transformChildren( ::Dynamic func, ::Dynamic value,::hx::Null< int >  operation);
		::Dynamic transformChildren_dyn();

		void update(Float elapsed);

		void draw();

		void reset(Float x,Float y);

		void setPosition(Float x,Float y);

		void kill();

		void revive();

		void destroy();

		bool set_exists(bool value);

		bool set_visible(bool value);

		Float set_x(Float value);

		Float set_y(Float value);

		Float set_angle(Float value);

		Float set_alpha(Float value);

		Float set_scaleX(Float value);

		Float set_scaleY(Float value);

		Float set_width(Float value);

		Float get_width();

		Float set_height(Float value);

		Float get_height();

		Float findMinX();
		::Dynamic findMinX_dyn();

		Float findMaxX();
		::Dynamic findMaxX_dyn();

		Float findMinY();
		::Dynamic findMinY_dyn();

		Float findMaxY();
		::Dynamic findMaxY_dyn();

		Float findMinXHelper();
		::Dynamic findMinXHelper_dyn();

		void computeBounds();
		::Dynamic computeBounds_dyn();

		Float findMaxXHelper();
		::Dynamic findMaxXHelper_dyn();

		Float findMinYHelper();
		::Dynamic findMinYHelper_dyn();

		Float findMaxYHelper();
		::Dynamic findMaxYHelper_dyn();

		 ::framework::flixel::FlxSprite makeGraphic(int width,int height,::hx::Null< int >  color);

		bool loadGraphic( ::engine::graphic::BitmapData bitmap,::hx::Null< bool >  animated,::hx::Null< int >  frameWidth,::hx::Null< int >  frameHeight);

		void xTransform( ::Dynamic sprite,Float delta);
		::Dynamic xTransform_dyn();

		void yTransform( ::Dynamic sprite,Float delta);
		::Dynamic yTransform_dyn();

		void angleTransform( ::Dynamic sprite,Float delta);
		::Dynamic angleTransform_dyn();

		void alphaTransform( ::Dynamic sprite,Float factor);
		::Dynamic alphaTransform_dyn();

		void directAlphaTransform( ::Dynamic sprite,Float value);
		::Dynamic directAlphaTransform_dyn();

		void scaleXTransform( ::Dynamic sprite,Float value);
		::Dynamic scaleXTransform_dyn();

		void scaleYTransform( ::Dynamic sprite,Float value);
		::Dynamic scaleYTransform_dyn();

		void visibleTransform( ::Dynamic sprite,bool value);
		::Dynamic visibleTransform_dyn();

		void existsTransform( ::Dynamic sprite,bool value);
		::Dynamic existsTransform_dyn();

};

} // end namespace framework
} // end namespace flixel
} // end namespace group

#endif /* INCLUDED_framework_flixel_group_FlxTypedSpriteGroup */ 
