// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_tween_FlxTween
#define INCLUDED_gge_framework_flixel_tween_FlxTween

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxObject)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxSprite)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,tween,AngleTween)
HX_DECLARE_CLASS4(gge,framework,flixel,tween,FlxTween)
HX_DECLARE_CLASS4(gge,framework,flixel,tween,FlxTweenManager)
HX_DECLARE_CLASS4(gge,framework,flixel,tween,NumTween)
HX_DECLARE_CLASS4(gge,framework,flixel,tween,VarTween)

namespace gge{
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
		enum { _hx_ClassId = 0x294fdacf };

		void __construct( ::Dynamic options, ::gge::framework::flixel::tween::FlxTweenManager manager);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.tween.FlxTween")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.tween.FlxTween"); }
		static ::hx::ObjectPtr< FlxTween_obj > __new( ::Dynamic options, ::gge::framework::flixel::tween::FlxTweenManager manager);
		static ::hx::ObjectPtr< FlxTween_obj > __alloc(::hx::Ctx *_hx_ctx, ::Dynamic options, ::gge::framework::flixel::tween::FlxTweenManager manager);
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

		static void __boot();
		static  ::gge::framework::flixel::tween::FlxTweenManager _globalManager;
		static void releaseGlobalManager();
		static ::Dynamic releaseGlobalManager_dyn();

		static  ::gge::framework::flixel::tween::VarTween tween( ::Dynamic object, ::Dynamic values,::hx::Null< Float >  duration, ::Dynamic options);
		static ::Dynamic tween_dyn();

		static  ::gge::framework::flixel::tween::NumTween num(Float fromValue,Float toValue,::hx::Null< Float >  duration, ::Dynamic options, ::Dynamic tweenFunction);
		static ::Dynamic num_dyn();

		static  ::gge::framework::flixel::tween::AngleTween angle( ::gge::framework::flixel::FlxSprite sprite,Float fromAngle,Float toAngle,::hx::Null< Float >  duration, ::Dynamic options);
		static ::Dynamic angle_dyn();

		static void cancelTweensOf( ::Dynamic object,::Array< ::String > fieldPaths);
		static ::Dynamic cancelTweensOf_dyn();

		static  ::Dynamic DEFAULT_OPTIONS;
		static  ::Dynamic resolveOptions( ::Dynamic options);
		static ::Dynamic resolveOptions_dyn();

		 ::gge::framework::flixel::tween::FlxTweenManager manager;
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
		bool paused;
		Float timeScale;
		Float scale;
		bool finished;
		bool backward;
		int executions;
		Float startDelay;
		Float loopDelay;
		bool shortestAngle;
		int colorSpace;
		Float _secondsSinceStart;
		Float _delayToUse;
		bool _running;
		bool _waitingForRestart;
		bool _updating;
		bool _finishInvoked;
		bool _pooled;
		 ::gge::framework::flixel::tween::FlxTween _chainOwner;
		 ::gge::framework::flixel::tween::FlxTweenManager _poolManager;
		bool _suppressActiveRemove;
		bool removeQueued;
		bool destroyQueued;
		::Array< ::Dynamic> _chainedTweens;
		 ::gge::framework::flixel::tween::FlxTween _nextTweenInChain;
		void resetBaseState();
		::Dynamic resetBaseState_dyn();

		void configure( ::Dynamic options, ::gge::framework::flixel::tween::FlxTweenManager manager);
		::Dynamic configure_dyn();

		void clearCallbacks();
		::Dynamic clearCallbacks_dyn();

		virtual void clearTargetState();
		::Dynamic clearTargetState_dyn();

		 ::gge::framework::flixel::tween::FlxTween start();
		::Dynamic start_dyn();

		void update(Float elapsed);
		::Dynamic update_dyn();

		void updateInternal(Float elapsed);
		::Dynamic updateInternal_dyn();

		virtual void applyValues();
		::Dynamic applyValues_dyn();

		void finish();
		::Dynamic finish_dyn();

		void cancel();
		::Dynamic cancel_dyn();

		void cancelChain();
		::Dynamic cancelChain_dyn();

		void onEnd();
		::Dynamic onEnd_dyn();

		void setVarsOnEnd();
		::Dynamic setVarsOnEnd_dyn();

		void clearChainOwner();
		::Dynamic clearChainOwner_dyn();

		void processTweenChain();
		::Dynamic processTweenChain_dyn();

		void doNextTween( ::gge::framework::flixel::tween::FlxTween tween,::Array< ::Dynamic> previousChain);
		::Dynamic doNextTween_dyn();

		void setChain(::Array< ::Dynamic> previousChain);
		::Dynamic setChain_dyn();

		void restart();
		::Dynamic restart_dyn();

		virtual bool isTweenOf( ::Dynamic object,::String field);
		::Dynamic isTweenOf_dyn();

		 ::gge::framework::flixel::tween::FlxTween setDelays( ::Dynamic startDelay, ::Dynamic loopDelay);
		::Dynamic setDelays_dyn();

		void destroy();
		::Dynamic destroy_dyn();

		void resetForPool( ::gge::framework::flixel::tween::FlxTweenManager manager, ::Dynamic options);
		::Dynamic resetForPool_dyn();

		int set_type(int value);
		::Dynamic set_type_dyn();

		bool set_active(bool value);
		::Dynamic set_active_dyn();

		bool set_paused(bool value);
		::Dynamic set_paused_dyn();

		Float set_timeScale(Float value);
		::Dynamic set_timeScale_dyn();

		Float set_startDelay(Float value);
		::Dynamic set_startDelay_dyn();

		Float set_loopDelay(Float value);
		::Dynamic set_loopDelay_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace tween

#endif /* INCLUDED_gge_framework_flixel_tween_FlxTween */ 
