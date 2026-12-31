// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_tween_FlxTweenManager
#define INCLUDED_gge_framework_flixel_tween_FlxTweenManager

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


class HXCPP_CLASS_ATTRIBUTES FlxTweenManager_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxTweenManager_obj OBJ_;
		FlxTweenManager_obj();

	public:
		enum { _hx_ClassId = 0x449c675e };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.tween.FlxTweenManager")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.tween.FlxTweenManager"); }
		static ::hx::ObjectPtr< FlxTweenManager_obj > __new();
		static ::hx::ObjectPtr< FlxTweenManager_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxTweenManager_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxTweenManager",b4,fe,ba,95); }

		::Array< ::Dynamic> _tweens;
		::Array< ::Dynamic> _finishedScratch;
		bool _updating;
		::Array< ::Dynamic> _pendingRemovals;
		::Array< ::Dynamic> _forEachScratch;
		int _forEachDepth;
		::Array< ::Dynamic> _varPool;
		::Array< ::Dynamic> _numPool;
		::Array< ::Dynamic> _anglePool;
		::Array< ::Dynamic> _colorPool;
		::Array< ::Dynamic> _quadPathPool;
		int poolMaxSize;
		int poolReuseCount;
		int poolCreateCount;
		int poolDiscardCount;
		int poolReturnCount;
		int callbackErrorCount;
		::String lastCallbackError;
		bool paused;
		Float timeScale;
		int clearPool();
		::Dynamic clearPool_dyn();

		void unpoolTween( ::gge::framework::flixel::tween::FlxTween tween);
		::Dynamic unpoolTween_dyn();

		 ::gge::framework::flixel::tween::VarTween acquireVar( ::Dynamic options);
		::Dynamic acquireVar_dyn();

		 ::gge::framework::flixel::tween::NumTween acquireNum( ::Dynamic options);
		::Dynamic acquireNum_dyn();

		 ::gge::framework::flixel::tween::AngleTween acquireAngle( ::Dynamic options);
		::Dynamic acquireAngle_dyn();

		void releaseTween( ::gge::framework::flixel::tween::FlxTween tween);
		::Dynamic releaseTween_dyn();

		 ::gge::framework::flixel::tween::VarTween tween( ::Dynamic object, ::Dynamic values,::hx::Null< Float >  duration, ::Dynamic options);
		::Dynamic tween_dyn();

		 ::gge::framework::flixel::tween::NumTween num(Float fromValue,Float toValue,::hx::Null< Float >  duration, ::Dynamic options, ::Dynamic tweenFunction);
		::Dynamic num_dyn();

		 ::gge::framework::flixel::tween::AngleTween angle( ::gge::framework::flixel::FlxSprite sprite,Float fromAngle,Float toAngle,::hx::Null< Float >  duration, ::Dynamic options);
		::Dynamic angle_dyn();

		 ::Dynamic add( ::Dynamic tween,::hx::Null< bool >  start);
		::Dynamic add_dyn();

		void queueRemoval( ::gge::framework::flixel::tween::FlxTween tween,bool destroy);
		::Dynamic queueRemoval_dyn();

		 ::gge::framework::flixel::tween::FlxTween remove( ::gge::framework::flixel::tween::FlxTween tween,::hx::Null< bool >  destroy);
		::Dynamic remove_dyn();

		void compactRemovals();
		::Dynamic compactRemovals_dyn();

		 ::Dynamic captureError( ::Dynamic error, ::Dynamic firstError);
		::Dynamic captureError_dyn();

		 ::Dynamic updateTweens(Float scaled,::Array< ::Dynamic> finished);
		::Dynamic updateTweens_dyn();

		 ::Dynamic finishTweens(::Array< ::Dynamic> finished, ::Dynamic firstError);
		::Dynamic finishTweens_dyn();

		void update(Float elapsed);
		::Dynamic update_dyn();

		void clear();
		::Dynamic clear_dyn();

		void cancelTweensOf( ::Dynamic object,::Array< ::String > fieldPaths);
		::Dynamic cancelTweensOf_dyn();

		bool matchesTweenOf( ::gge::framework::flixel::tween::FlxTween tween, ::Dynamic object,::Array< ::String > fieldPaths);
		::Dynamic matchesTweenOf_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace tween

#endif /* INCLUDED_gge_framework_flixel_tween_FlxTweenManager */ 
