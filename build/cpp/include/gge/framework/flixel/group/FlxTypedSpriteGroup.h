// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedSpriteGroup
#define INCLUDED_gge_framework_flixel_group_FlxTypedSpriteGroup

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_FlxSprite
#include <gge/framework/flixel/FlxSprite.h>
#endif
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxObject)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxSprite)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedGroup)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedSpriteGroup)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,ObjectMap)

namespace gge{
namespace framework{
namespace flixel{
namespace group{


class HXCPP_CLASS_ATTRIBUTES FlxTypedSpriteGroup_obj : public  ::gge::framework::flixel::FlxSprite_obj
{
	public:
		typedef  ::gge::framework::flixel::FlxSprite_obj super;
		typedef FlxTypedSpriteGroup_obj OBJ_;
		FlxTypedSpriteGroup_obj();

	public:
		enum { _hx_ClassId = 0x337a6bdc };

		void __construct(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y,::hx::Null< int >  __o_maxSize);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.group.FlxTypedSpriteGroup")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.group.FlxTypedSpriteGroup"); }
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

		 ::gge::framework::flixel::group::FlxTypedGroup group;
		bool directAlpha;
		bool _skipTransformChildren;
		Float boundsMinX;
		Float boundsMaxX;
		Float boundsMinY;
		Float boundsMaxY;
		 ::haxe::ds::ObjectMap _zeroAlphaBackup;
		virtual void initGroup(int maxSize);
		::Dynamic initGroup_dyn();

		virtual  ::gge::framework::flixel::group::FlxTypedGroup set_group( ::gge::framework::flixel::group::FlxTypedGroup value);
		::Dynamic set_group_dyn();

		 ::Dynamic add( ::Dynamic sprite);
		::Dynamic add_dyn();

		void preAdd( ::Dynamic sprite);
		::Dynamic preAdd_dyn();

		 ::Dynamic remove( ::Dynamic sprite,::hx::Null< bool >  splice);
		::Dynamic remove_dyn();

		void onInnerMemberAdd( ::Dynamic sprite);
		::Dynamic onInnerMemberAdd_dyn();

		void onInnerMemberRemove( ::Dynamic sprite);
		::Dynamic onInnerMemberRemove_dyn();

		virtual void update(Float elapsed);

		void draw();

		void setPosition(Float x,Float y);

		void destroy();

		bool set_exists(bool value);

		virtual void applyGroupVisible(bool value);
		::Dynamic applyGroupVisible_dyn();

		bool set_visible(bool value);

		bool set_active(bool value);

		Float set_x(Float value);

		Float set_y(Float value);

		Float set_angle(Float value);

		Float set_alpha(Float value);

		bool set_flipX(bool value);

		bool set_flipY(bool value);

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

		 ::gge::framework::flixel::FlxSprite makeGraphic(int width,int height,::hx::Null< int >  color,::hx::Null< bool >  unique,::String key);

		 ::gge::framework::flixel::FlxSprite loadGraphic( ::Dynamic asset,::hx::Null< bool >  animated,::hx::Null< int >  frameWidth,::hx::Null< int >  frameHeight,::hx::Null< bool >  unique,::String key);

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace group

#endif /* INCLUDED_gge_framework_flixel_group_FlxTypedSpriteGroup */ 
