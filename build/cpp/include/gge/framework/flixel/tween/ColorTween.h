// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_tween_ColorTween
#define INCLUDED_gge_framework_flixel_tween_ColorTween

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_tween_FlxTween
#include <gge/framework/flixel/tween/FlxTween.h>
#endif
HX_DECLARE_CLASS4(gge,framework,flixel,tween,ColorTween)
HX_DECLARE_CLASS4(gge,framework,flixel,tween,FlxTween)
HX_DECLARE_CLASS4(gge,framework,flixel,tween,FlxTweenManager)

namespace gge{
namespace framework{
namespace flixel{
namespace tween{


class HXCPP_CLASS_ATTRIBUTES ColorTween_obj : public  ::gge::framework::flixel::tween::FlxTween_obj
{
	public:
		typedef  ::gge::framework::flixel::tween::FlxTween_obj super;
		typedef ColorTween_obj OBJ_;
		ColorTween_obj();

	public:
		enum { _hx_ClassId = 0x2fb91dbe };

		void __construct( ::Dynamic options, ::gge::framework::flixel::tween::FlxTweenManager manager);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.tween.ColorTween")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.tween.ColorTween"); }
		static ::hx::ObjectPtr< ColorTween_obj > __new( ::Dynamic options, ::gge::framework::flixel::tween::FlxTweenManager manager);
		static ::hx::ObjectPtr< ColorTween_obj > __alloc(::hx::Ctx *_hx_ctx, ::Dynamic options, ::gge::framework::flixel::tween::FlxTweenManager manager);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~ColorTween_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("ColorTween",28,c6,8d,34); }

		static int lerpLinearChannel(int from,int to,Float t);
		static ::Dynamic lerpLinearChannel_dyn();

		 ::Dynamic object;
		int fromColor;
		int toColor;
		int color;
		 ::Dynamic _tweenFunction;
		Dynamic _tweenFunction_dyn() { return _tweenFunction;}
		int interpolateColor(int from,int to,Float factor);
		::Dynamic interpolateColor_dyn();

		void applyValues();

		bool isTweenOf( ::Dynamic object,::String field);

		void clearTargetState();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace tween

#endif /* INCLUDED_gge_framework_flixel_tween_ColorTween */ 
