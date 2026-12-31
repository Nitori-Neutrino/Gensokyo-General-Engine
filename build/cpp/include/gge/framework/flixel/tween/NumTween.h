// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_tween_NumTween
#define INCLUDED_gge_framework_flixel_tween_NumTween

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_tween_FlxTween
#include <gge/framework/flixel/tween/FlxTween.h>
#endif
HX_DECLARE_CLASS4(gge,framework,flixel,tween,FlxTween)
HX_DECLARE_CLASS4(gge,framework,flixel,tween,FlxTweenManager)
HX_DECLARE_CLASS4(gge,framework,flixel,tween,NumTween)

namespace gge{
namespace framework{
namespace flixel{
namespace tween{


class HXCPP_CLASS_ATTRIBUTES NumTween_obj : public  ::gge::framework::flixel::tween::FlxTween_obj
{
	public:
		typedef  ::gge::framework::flixel::tween::FlxTween_obj super;
		typedef NumTween_obj OBJ_;
		NumTween_obj();

	public:
		enum { _hx_ClassId = 0x0337a07b };

		void __construct( ::Dynamic options, ::gge::framework::flixel::tween::FlxTweenManager manager);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.tween.NumTween")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.tween.NumTween"); }
		static ::hx::ObjectPtr< NumTween_obj > __new( ::Dynamic options, ::gge::framework::flixel::tween::FlxTweenManager manager);
		static ::hx::ObjectPtr< NumTween_obj > __alloc(::hx::Ctx *_hx_ctx, ::Dynamic options, ::gge::framework::flixel::tween::FlxTweenManager manager);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~NumTween_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("NumTween",65,7a,32,b0); }

		Float value;
		Float _fromValue;
		Float _toValue;
		 ::Dynamic _tweenFunction;
		Dynamic _tweenFunction_dyn() { return _tweenFunction;}
		 ::gge::framework::flixel::tween::NumTween tween(Float fromValue,Float toValue,Float duration, ::Dynamic tweenFunction);
		::Dynamic tween_dyn();

		void applyValues();

		bool isTweenOf( ::Dynamic object,::String field);

		void clearTargetState();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace tween

#endif /* INCLUDED_gge_framework_flixel_tween_NumTween */ 
