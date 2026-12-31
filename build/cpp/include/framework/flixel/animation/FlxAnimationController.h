// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_animation_FlxAnimationController
#define INCLUDED_framework_flixel_animation_FlxAnimationController

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(framework,flixel,FlxBasic)
HX_DECLARE_CLASS2(framework,flixel,FlxObject)
HX_DECLARE_CLASS2(framework,flixel,FlxSprite)
HX_DECLARE_CLASS3(framework,flixel,animation,FlxAnimation)
HX_DECLARE_CLASS3(framework,flixel,animation,FlxAnimationController)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)

namespace framework{
namespace flixel{
namespace animation{


class HXCPP_CLASS_ATTRIBUTES FlxAnimationController_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxAnimationController_obj OBJ_;
		FlxAnimationController_obj();

	public:
		enum { _hx_ClassId = 0x00b7d8c0 };

		void __construct( ::framework::flixel::FlxSprite sprite);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="framework.flixel.animation.FlxAnimationController")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"framework.flixel.animation.FlxAnimationController"); }
		static ::hx::ObjectPtr< FlxAnimationController_obj > __new( ::framework::flixel::FlxSprite sprite);
		static ::hx::ObjectPtr< FlxAnimationController_obj > __alloc(::hx::Ctx *_hx_ctx, ::framework::flixel::FlxSprite sprite);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxAnimationController_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxAnimationController",8e,2f,81,78); }

		 ::framework::flixel::animation::FlxAnimation curAnim;
		bool paused;
		 ::framework::flixel::FlxSprite sprite;
		 ::haxe::ds::StringMap lookup;
		 ::framework::flixel::animation::FlxAnimation add(::String name,::Array< int > frames,::hx::Null< Float >  frameRate,::hx::Null< bool >  looped);
		::Dynamic add_dyn();

		void play(::String name,::hx::Null< bool >  force,::hx::Null< bool >  reversed);
		::Dynamic play_dyn();

		void stop();
		::Dynamic stop_dyn();

		void destroyAnimations();
		::Dynamic destroyAnimations_dyn();

		void update(Float elapsed);
		::Dynamic update_dyn();

};

} // end namespace framework
} // end namespace flixel
} // end namespace animation

#endif /* INCLUDED_framework_flixel_animation_FlxAnimationController */ 
