// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_FlxSprite
#define INCLUDED_framework_flixel_FlxSprite

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_framework_flixel_FlxObject
#include <framework/flixel/FlxObject.h>
#endif
HX_DECLARE_CLASS2(engine,graphic,BitmapData)
HX_DECLARE_CLASS2(framework,flixel,FlxBasic)
HX_DECLARE_CLASS2(framework,flixel,FlxObject)
HX_DECLARE_CLASS2(framework,flixel,FlxSprite)
HX_DECLARE_CLASS3(framework,flixel,animation,FlxAnimationController)
HX_DECLARE_CLASS3(framework,flixel,animation,FlxFrame)
HX_DECLARE_CLASS2(framework,object,Object)
HX_DECLARE_CLASS2(framework,object,Sprite)

namespace framework{
namespace flixel{


class HXCPP_CLASS_ATTRIBUTES FlxSprite_obj : public  ::framework::flixel::FlxObject_obj
{
	public:
		typedef  ::framework::flixel::FlxObject_obj super;
		typedef FlxSprite_obj OBJ_;
		FlxSprite_obj();

	public:
		enum { _hx_ClassId = 0x5095289d };

		void __construct(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::engine::graphic::BitmapData simpleGraphic);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="framework.flixel.FlxSprite")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"framework.flixel.FlxSprite"); }
		static ::hx::ObjectPtr< FlxSprite_obj > __new(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::engine::graphic::BitmapData simpleGraphic);
		static ::hx::ObjectPtr< FlxSprite_obj > __alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::engine::graphic::BitmapData simpleGraphic);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxSprite_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxSprite",f7,d5,84,45); }

		static void __boot();
		static ::Array< ::cpp::UInt64 > pendingPropertyHandles;
		static ::Array< float > pendingPropertyOpacity;
		static ::Array< float > pendingPropertyScaleX;
		static ::Array< float > pendingPropertyScaleY;
		static ::Array< ::Dynamic> pendingPropertyObjects;
		static void syncPendingProperties();
		static ::Dynamic syncPendingProperties_dyn();

		 ::framework::object::Sprite graphic;
		::Array< ::Dynamic> frames;
		int frameWidth;
		int frameHeight;
		 ::framework::flixel::animation::FlxAnimationController animation;
		virtual bool loadGraphic( ::engine::graphic::BitmapData bitmap,::hx::Null< bool >  animated,::hx::Null< int >  frameWidth,::hx::Null< int >  frameHeight);
		::Dynamic loadGraphic_dyn();

		virtual  ::framework::flixel::FlxSprite makeGraphic(int width,int height,::hx::Null< int >  color);
		::Dynamic makeGraphic_dyn();

		int set_frame(int value);
		::Dynamic set_frame_dyn();

		int currentFrame;
		void applyFrame( ::framework::flixel::animation::FlxFrame frame);
		::Dynamic applyFrame_dyn();

		Float cachedAlpha;
		Float cachedScaleX;
		Float cachedScaleY;
		bool propertiesQueued;
		int propertiesQueueIndex;
		virtual Float set_alpha(Float value);
		::Dynamic set_alpha_dyn();

		virtual Float set_scaleX(Float value);
		::Dynamic set_scaleX_dyn();

		virtual Float set_scaleY(Float value);
		::Dynamic set_scaleY_dyn();

		void queueSpriteProperties();
		::Dynamic queueSpriteProperties_dyn();

		virtual void reset(Float x,Float y);

		 ::Dynamic getTweenProperty(::String name);

		bool setTweenProperty(::String name,Float value);

		virtual void update(Float elapsed);

		virtual void draw();

		virtual void destroy();

};

} // end namespace framework
} // end namespace flixel

#endif /* INCLUDED_framework_flixel_FlxSprite */ 
