// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_IntroState
#define INCLUDED_gge_framework_IntroState

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_FlxState
#include <gge/framework/flixel/FlxState.h>
#endif
HX_DECLARE_CLASS2(gge,framework,IntroState)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxObject)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxSprite)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxState)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedContainer)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedGroup)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,sound,FlxSound)

namespace gge{
namespace framework{


class HXCPP_CLASS_ATTRIBUTES IntroState_obj : public  ::gge::framework::flixel::FlxState_obj
{
	public:
		typedef  ::gge::framework::flixel::FlxState_obj super;
		typedef IntroState_obj OBJ_;
		IntroState_obj();

	public:
		enum { _hx_ClassId = 0x195872be };

		void __construct( ::gge::framework::flixel::FlxState target);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.IntroState")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.IntroState"); }
		static ::hx::ObjectPtr< IntroState_obj > __new( ::gge::framework::flixel::FlxState target);
		static ::hx::ObjectPtr< IntroState_obj > __alloc(::hx::Ctx *_hx_ctx, ::gge::framework::flixel::FlxState target);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~IntroState_obj();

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
		::String __ToString() const { return HX_("IntroState",25,d8,37,61); }

		static void __boot();
		static  ::gge::framework::flixel::FlxState TARGET_NEXTSTATE;
		 ::gge::framework::flixel::FlxSprite TEXTURE_ICON;
		 ::gge::framework::flixel::FlxSprite TEXTURE_TEXT;
		 ::gge::framework::flixel::sound::FlxSound SOUND_INTRO;
		 ::gge::framework::flixel::FlxState targetState;
		bool animationStarted;
		::Array< ::Dynamic> preloadQueue;
		int preloadIndex;
		bool preloadStarted;
		bool preloadDone;
		bool switching;
		void create();

		void update(Float elapsed);

		void destroy();

};

} // end namespace gge
} // end namespace framework

#endif /* INCLUDED_gge_framework_IntroState */ 
