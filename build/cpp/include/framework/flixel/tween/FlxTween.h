// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_tween_FlxTween
#define INCLUDED_framework_flixel_tween_FlxTween

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(framework,flixel,FlxBasic)
HX_DECLARE_CLASS2(framework,flixel,FlxObject)
HX_DECLARE_CLASS2(framework,flixel,FlxSprite)
HX_DECLARE_CLASS3(framework,flixel,tween,AngleTween)
HX_DECLARE_CLASS3(framework,flixel,tween,FlxTween)
HX_DECLARE_CLASS3(framework,flixel,tween,FlxTweenManager)
HX_DECLARE_CLASS3(framework,flixel,tween,NumTween)
HX_DECLARE_CLASS3(framework,flixel,tween,VarTween)

namespace framework{
namespace flixel{
namespace tween{


class HXCPP_CLASS_ATTRIBUTES FlxTween_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxTween_obj OBJ_;
		FlxTween_obj();

	public:
		enum { _hx_ClassId = 0x0e4c9d92 };

		void __construct( ::Dynamic options, ::framework::flixel::tween::FlxTweenManager manager);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="framework.flixel.tween.FlxTween")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"framework.flixel.tween.FlxTween"); }
		static ::hx::ObjectPtr< FlxTween_obj > __new( ::Dynamic options, ::framework::flixel::tween::FlxTweenManager manager);
		static ::hx::ObjectPtr< FlxTween_obj > __alloc(::hx::Ctx *_hx_ctx, ::Dynamic options, ::framework::flixel::tween::FlxTweenManager manager);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxTween_obj();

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
		::String __ToString() const { return HX_("FlxTween",b9,b4,4a,d6); }

		static  ::framework::flixel::tween::FlxTweenManager _globalManager;
		static void releaseGlobalManager();
		static ::Dynamic releaseGlobalManager_dyn();

		static  ::framework::flixel::tween::VarTween tween( ::Dynamic object, ::Dynamic values,::hx::Null< Float >  duration, ::Dynamic options);
		static ::Dynamic tween_dyn();

		static  ::framework::flixel::tween::NumTween num(Float fromValue,Float toValue,::hx::Null< Float >  duration, ::Dynamic options, ::Dynamic tweenFunction);
		static ::Dynamic num_dyn();

		static  ::framework::flixel::tween::AngleTween angle( ::framework::flixel::FlxSprite sprite,Float fromAngle,Float toAngle,::hx::Null< Float >  duration, ::Dynamic options);
		static ::Dynamic angle_dyn();

		static  ::Dynamic resolveOptions( ::Dynamic options);
		static ::Dynamic resolveOptions_dyn();

		 ::framework::flixel::tween::FlxTweenManager manager;
		bool active;
		Float duration;
		 ::Dynamic ease;
		Dynamic ease_dyn() { return ease;}
		Float framerate;
		 ::Dynamic onStart;
		Dynamic onStart_dyn() { return onStart;}
		 ::Dynamic onUpdate;
		Dynamic onUpdate_dyn() { return onUpdate;}
		 ::Dynamic onComplete;
		Dynamic onComplete_dyn() { return onComplete;}
		int type;
		Float scale;
		bool finished;
		bool backward;
		int executions;
		Float startDelay;
		Float loopDelay;
		Float _secondsSinceStart;
		Float _delayToUse;
		bool _running;
		bool _waitingForRestart;
		::Array< ::Dynamic> _chainedTweens;
		 ::framework::flixel::tween::FlxTween _nextTweenInChain;
		 ::framework::flixel::tween::FlxTween start();
		::Dynamic start_dyn();

		void update(Float elapsed);
		::Dynamic update_dyn();

		virtual void applyValues();
		::Dynamic applyValues_dyn();

		void finish();
		::Dynamic finish_dyn();

		void cancel();
		::Dynamic cancel_dyn();

		 ::framework::flixel::tween::FlxTween then( ::framework::flixel::tween::FlxTween tween);
		::Dynamic then_dyn();

		void onEnd();
		::Dynamic onEnd_dyn();

		void setVarsOnEnd();
		::Dynamic setVarsOnEnd_dyn();

		void processTweenChain();
		::Dynamic processTweenChain_dyn();

		void doNextTween( ::framework::flixel::tween::FlxTween tween);
		::Dynamic doNextTween_dyn();

		void setChain(::Array< ::Dynamic> previousChain);
		::Dynamic setChain_dyn();

		void restart();
		::Dynamic restart_dyn();

		 ::framework::flixel::tween::FlxTween setDelays( ::Dynamic startDelay, ::Dynamic loopDelay);
		::Dynamic setDelays_dyn();

		virtual void destroy();
		::Dynamic destroy_dyn();

		int set_type(int value);
		::Dynamic set_type_dyn();

		bool set_active(bool value);
		::Dynamic set_active_dyn();

		Float set_startDelay(Float value);
		::Dynamic set_startDelay_dyn();

		Float set_loopDelay(Float value);
		::Dynamic set_loopDelay_dyn();

};

} // end namespace framework
} // end namespace flixel
} // end namespace tween

#endif /* INCLUDED_framework_flixel_tween_FlxTween */ 
