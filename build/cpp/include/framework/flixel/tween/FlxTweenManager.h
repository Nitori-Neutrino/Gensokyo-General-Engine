// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_tween_FlxTweenManager
#define INCLUDED_framework_flixel_tween_FlxTweenManager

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


class HXCPP_CLASS_ATTRIBUTES FlxTweenManager_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxTweenManager_obj OBJ_;
		FlxTweenManager_obj();

	public:
		enum { _hx_ClassId = 0x62f410df };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="framework.flixel.tween.FlxTweenManager")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"framework.flixel.tween.FlxTweenManager"); }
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
		 ::framework::flixel::tween::VarTween tween( ::Dynamic object, ::Dynamic values,::hx::Null< Float >  duration, ::Dynamic options);
		::Dynamic tween_dyn();

		 ::framework::flixel::tween::NumTween num(Float fromValue,Float toValue,::hx::Null< Float >  duration, ::Dynamic options, ::Dynamic tweenFunction);
		::Dynamic num_dyn();

		 ::framework::flixel::tween::AngleTween angle( ::framework::flixel::FlxSprite sprite,Float fromAngle,Float toAngle,::hx::Null< Float >  duration, ::Dynamic options);
		::Dynamic angle_dyn();

		 ::Dynamic add( ::Dynamic tween,::hx::Null< bool >  start);
		::Dynamic add_dyn();

		 ::framework::flixel::tween::FlxTween remove( ::framework::flixel::tween::FlxTween tween,::hx::Null< bool >  destroy);
		::Dynamic remove_dyn();

		void update(Float elapsed);
		::Dynamic update_dyn();

		void clear();
		::Dynamic clear_dyn();

};

} // end namespace framework
} // end namespace flixel
} // end namespace tween

#endif /* INCLUDED_framework_flixel_tween_FlxTweenManager */ 
