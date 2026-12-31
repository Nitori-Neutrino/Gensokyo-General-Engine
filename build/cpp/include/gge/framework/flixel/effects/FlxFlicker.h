// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_effects_FlxFlicker
#define INCLUDED_gge_framework_flixel_effects_FlxFlicker

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxObject)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxSprite)
HX_DECLARE_CLASS4(gge,framework,flixel,effects,FlxFlicker)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)

namespace gge{
namespace framework{
namespace flixel{
namespace effects{


class HXCPP_CLASS_ATTRIBUTES FlxFlicker_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxFlicker_obj OBJ_;
		FlxFlicker_obj();

	public:
		enum { _hx_ClassId = 0x57d7602b };

		void __construct( ::gge::framework::flixel::FlxSprite obj,Float duration,Float interval,bool flickerIn, ::Dynamic onComplete);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.effects.FlxFlicker")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.effects.FlxFlicker"); }
		static ::hx::ObjectPtr< FlxFlicker_obj > __new( ::gge::framework::flixel::FlxSprite obj,Float duration,Float interval,bool flickerIn, ::Dynamic onComplete);
		static ::hx::ObjectPtr< FlxFlicker_obj > __alloc(::hx::Ctx *_hx_ctx, ::gge::framework::flixel::FlxSprite obj,Float duration,Float interval,bool flickerIn, ::Dynamic onComplete);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxFlicker_obj();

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
		::String __ToString() const { return HX_("FlxFlicker",c6,94,18,a6); }

		static void __boot();
		static ::Array< ::Dynamic> active;
		static bool _updatingAll;
		static bool globalPaused;
		static Float globalTimeScale;
		static void updateAll(Float deltaTime);
		static ::Dynamic updateAll_dyn();

		static void clearAll();
		static ::Dynamic clearAll_dyn();

		 ::gge::framework::flixel::FlxSprite obj;
		bool finished;
		bool paused;
		Float timeScale;
		Float duration;
		Float interval;
		Float elapsedTotal;
		Float accum;
		bool flickerIn;
		 ::Dynamic onComplete;
		Dynamic onComplete_dyn() { return onComplete;}
		bool showObject;
		bool _updating;
		void update(Float deltaTime);
		::Dynamic update_dyn();

		void complete(bool callback);
		::Dynamic complete_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace effects

#endif /* INCLUDED_gge_framework_flixel_effects_FlxFlicker */ 
