// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_tween_AngleTween
#define INCLUDED_gge_framework_flixel_tween_AngleTween

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_tween_FlxTween
#include <gge/framework/flixel/tween/FlxTween.h>
#endif
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxObject)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxSprite)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,tween,AngleTween)
HX_DECLARE_CLASS4(gge,framework,flixel,tween,FlxTween)
HX_DECLARE_CLASS4(gge,framework,flixel,tween,FlxTweenManager)

namespace gge{
namespace framework{
namespace flixel{
namespace tween{


class HXCPP_CLASS_ATTRIBUTES AngleTween_obj : public  ::gge::framework::flixel::tween::FlxTween_obj
{
	public:
		typedef  ::gge::framework::flixel::tween::FlxTween_obj super;
		typedef AngleTween_obj OBJ_;
		AngleTween_obj();

	public:
		enum { _hx_ClassId = 0x0ed2754e };

		void __construct( ::Dynamic options, ::gge::framework::flixel::tween::FlxTweenManager manager);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.tween.AngleTween")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.tween.AngleTween"); }
		static ::hx::ObjectPtr< AngleTween_obj > __new( ::Dynamic options, ::gge::framework::flixel::tween::FlxTweenManager manager);
		static ::hx::ObjectPtr< AngleTween_obj > __alloc(::hx::Ctx *_hx_ctx, ::Dynamic options, ::gge::framework::flixel::tween::FlxTweenManager manager);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~AngleTween_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("AngleTween",b8,1d,a7,13); }

		Float angle;
		 ::gge::framework::flixel::FlxSprite _sprite;
		Float _fromAngle;
		Float _toAngle;
		 ::gge::framework::flixel::tween::AngleTween tween(Float fromAngle,Float toAngle,Float duration, ::gge::framework::flixel::FlxSprite sprite);
		::Dynamic tween_dyn();

		void applyValues();

		bool isTweenOf( ::Dynamic object,::String field);

		void clearTargetState();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace tween

#endif /* INCLUDED_gge_framework_flixel_tween_AngleTween */ 
