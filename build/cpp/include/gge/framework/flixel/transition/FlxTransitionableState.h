// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_transition_FlxTransitionableState
#define INCLUDED_gge_framework_flixel_transition_FlxTransitionableState

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_FlxState
#include <gge/framework/flixel/FlxState.h>
#endif
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxState)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedContainer)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedGroup)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,transition,FlxTransitionableState)

namespace gge{
namespace framework{
namespace flixel{
namespace transition{


class HXCPP_CLASS_ATTRIBUTES FlxTransitionableState_obj : public  ::gge::framework::flixel::FlxState_obj
{
	public:
		typedef  ::gge::framework::flixel::FlxState_obj super;
		typedef FlxTransitionableState_obj OBJ_;
		FlxTransitionableState_obj();

	public:
		enum { _hx_ClassId = 0x368471ba };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.transition.FlxTransitionableState")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.transition.FlxTransitionableState"); }
		static ::hx::ObjectPtr< FlxTransitionableState_obj > __new();
		static ::hx::ObjectPtr< FlxTransitionableState_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxTransitionableState_obj();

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
		::String __ToString() const { return HX_("FlxTransitionableState",b0,b8,2b,5f); }

		static void __boot();
		static bool skipNextTransIn;
		static bool skipNextTransOut;
		static bool consumeSkipNextTransIn();
		static ::Dynamic consumeSkipNextTransIn_dyn();

		static bool consumeSkipNextTransOut();
		static ::Dynamic consumeSkipNextTransOut_dyn();

		 ::Dynamic finishCallback;
		Dynamic finishCallback_dyn() { return finishCallback;}
		bool lastTransitionSkippedIn;
		bool lastTransitionSkippedOut;
		bool _transitionInDone;
		bool _transitionOutDone;
		bool _transitioningIn;
		bool _transitioningOut;
		void create();

		void onEnter();

		void onExit();

		void transitionOut( ::Dynamic onComplete);
		::Dynamic transitionOut_dyn();

		void beginTransitionIn();
		::Dynamic beginTransitionIn_dyn();

		void beginTransitionOut();
		::Dynamic beginTransitionOut_dyn();

		void invokeFinishCallback();
		::Dynamic invokeFinishCallback_dyn();

		void destroy();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace transition

#endif /* INCLUDED_gge_framework_flixel_transition_FlxTransitionableState */ 
