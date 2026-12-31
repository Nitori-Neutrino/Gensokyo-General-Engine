// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_animation_FlxAnimation
#define INCLUDED_gge_framework_flixel_animation_FlxAnimation

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS4(gge,framework,flixel,animation,FlxAnimation)
HX_DECLARE_CLASS4(gge,framework,flixel,animation,FlxAnimationController)
HX_DECLARE_CLASS4(gge,framework,flixel,animation,FlxAnimationDefinition)
HX_DECLARE_CLASS4(gge,framework,flixel,animation,FlxAnimationSignal)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)

namespace gge{
namespace framework{
namespace flixel{
namespace animation{


class HXCPP_CLASS_ATTRIBUTES FlxAnimation_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxAnimation_obj OBJ_;
		FlxAnimation_obj();

	public:
		enum { _hx_ClassId = 0x0c641141 };

		void __construct( ::gge::framework::flixel::animation::FlxAnimationController parent,::String name,::Array< int > frames,::hx::Null< Float >  __o_frameRate,::hx::Null< bool >  __o_looped,::hx::Null< bool >  __o_flipX,::hx::Null< bool >  __o_flipY, ::gge::framework::flixel::animation::FlxAnimationDefinition definition);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.animation.FlxAnimation")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.animation.FlxAnimation"); }
		static ::hx::ObjectPtr< FlxAnimation_obj > __new( ::gge::framework::flixel::animation::FlxAnimationController parent,::String name,::Array< int > frames,::hx::Null< Float >  __o_frameRate,::hx::Null< bool >  __o_looped,::hx::Null< bool >  __o_flipX,::hx::Null< bool >  __o_flipY, ::gge::framework::flixel::animation::FlxAnimationDefinition definition);
		static ::hx::ObjectPtr< FlxAnimation_obj > __alloc(::hx::Ctx *_hx_ctx, ::gge::framework::flixel::animation::FlxAnimationController parent,::String name,::Array< int > frames,::hx::Null< Float >  __o_frameRate,::hx::Null< bool >  __o_looped,::hx::Null< bool >  __o_flipX,::hx::Null< bool >  __o_flipY, ::gge::framework::flixel::animation::FlxAnimationDefinition definition);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxAnimation_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxAnimation",52,38,1d,68); }

		 ::gge::framework::flixel::animation::FlxAnimationController parent;
		::String name;
		 ::gge::framework::flixel::animation::FlxAnimationDefinition definition;
		bool finished;
		bool paused;
		bool reversed;
		int finishCount;
		Float _frameTimer;
		bool _finishNotified;
		int _curFrame;
		int _curIndex;
		Float _timeScale;
		 ::gge::framework::flixel::animation::FlxAnimationSignal _onFinish;
		void update(Float elapsed);
		::Dynamic update_dyn();

		void destroy();
		::Dynamic destroy_dyn();

		Float currentFrameDuration();
		::Dynamic currentFrameDuration_dyn();

		void notifyFinish();
		::Dynamic notifyFinish_dyn();

		::String set_name(::String value);
		::Dynamic set_name_dyn();

		int set_curFrame(int value);
		::Dynamic set_curFrame_dyn();

		int set_curIndex(int value);
		::Dynamic set_curIndex_dyn();

		void bindDefinition( ::gge::framework::flixel::animation::FlxAnimationDefinition def);
		::Dynamic bindDefinition_dyn();

		void releaseDefinition();
		::Dynamic releaseDefinition_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace animation

#endif /* INCLUDED_gge_framework_flixel_animation_FlxAnimation */ 
