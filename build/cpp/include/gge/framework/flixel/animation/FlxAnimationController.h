// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_animation_FlxAnimationController
#define INCLUDED_gge_framework_flixel_animation_FlxAnimationController

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxObject)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxSprite)
HX_DECLARE_CLASS4(gge,framework,flixel,animation,FlxAnimation)
HX_DECLARE_CLASS4(gge,framework,flixel,animation,FlxAnimationController)
HX_DECLARE_CLASS4(gge,framework,flixel,animation,FlxAnimationSignal)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)

namespace gge{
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
		enum { _hx_ClassId = 0x6a6c293d };

		void __construct( ::gge::framework::flixel::FlxSprite sprite);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.animation.FlxAnimationController")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.animation.FlxAnimationController"); }
		static ::hx::ObjectPtr< FlxAnimationController_obj > __new( ::gge::framework::flixel::FlxSprite sprite);
		static ::hx::ObjectPtr< FlxAnimationController_obj > __alloc(::hx::Ctx *_hx_ctx, ::gge::framework::flixel::FlxSprite sprite);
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
		void *_hx_getInterface(int inHash);
		::String __ToString() const { return HX_("FlxAnimationController",8e,2f,81,78); }

		bool destroyed;
		 ::Dynamic callback;
		Dynamic callback_dyn() { return callback;}
		 ::Dynamic finishCallback;
		Dynamic finishCallback_dyn() { return finishCallback;}
		 ::Dynamic loopCallback;
		Dynamic loopCallback_dyn() { return loopCallback;}
		 ::gge::framework::flixel::animation::FlxAnimationSignal onComplete;
		int finishEventCount;
		 ::Dynamic curInstance;
		 ::Dynamic curSymbol;
		 ::Dynamic stageInstance;
		 ::Dynamic metadata;
		 ::Dynamic symbolDictionary;
		 ::gge::framework::flixel::FlxSprite _sprite;
		 ::gge::framework::flixel::animation::FlxAnimation _curAnim;
		 ::Dynamic _prerotated;
		 ::haxe::ds::StringMap _animations;
		bool _paused;
		Float _timeScale;
		 ::haxe::ds::StringMap _animSymbols;
		 ::haxe::ds::StringMap _symbols;
		void update(Float elapsed);
		::Dynamic update_dyn();

		void clearAnimations();
		::Dynamic clearAnimations_dyn();

		void destroyAnimations();
		::Dynamic destroyAnimations_dyn();

		void destroy();
		::Dynamic destroy_dyn();

		Float getFrameDuration(int index);
		::Dynamic getFrameDuration_dyn();

		void fireCallback();
		::Dynamic fireCallback_dyn();

		void fireFinishCallback(::String name);
		::Dynamic fireFinishCallback_dyn();

		void fireLoopCallback(::String name);
		::Dynamic fireLoopCallback_dyn();

		int set_frameIndex(int value);
		::Dynamic set_frameIndex_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace animation

#endif /* INCLUDED_gge_framework_flixel_animation_FlxAnimationController */ 
