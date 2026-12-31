// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_animation_FlxFrameAngleTools
#define INCLUDED_gge_framework_flixel_animation_FlxFrameAngleTools

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS4(gge,framework,flixel,animation,FlxFrameAngle)
HX_DECLARE_CLASS4(gge,framework,flixel,animation,FlxFrameAngleTools)

namespace gge{
namespace framework{
namespace flixel{
namespace animation{


class HXCPP_CLASS_ATTRIBUTES FlxFrameAngleTools_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxFrameAngleTools_obj OBJ_;
		FlxFrameAngleTools_obj();

	public:
		enum { _hx_ClassId = 0x70d945d2 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.flixel.animation.FlxFrameAngleTools")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.flixel.animation.FlxFrameAngleTools"); }

		inline static ::hx::ObjectPtr< FlxFrameAngleTools_obj > __new() {
			::hx::ObjectPtr< FlxFrameAngleTools_obj > __this = new FlxFrameAngleTools_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxFrameAngleTools_obj > __alloc(::hx::Ctx *_hx_ctx) {
			FlxFrameAngleTools_obj *__this = (FlxFrameAngleTools_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxFrameAngleTools_obj), false, "gge.framework.flixel.animation.FlxFrameAngleTools"));
			*(void **)__this = FlxFrameAngleTools_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxFrameAngleTools_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxFrameAngleTools",a3,8f,56,65); }

		static Float normalizeDegrees(Float degrees);
		static ::Dynamic normalizeDegrees_dyn();

		static Float toDegrees( ::gge::framework::flixel::animation::FlxFrameAngle angle,::hx::Null< Float >  frameAngle);
		static ::Dynamic toDegrees_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace animation

#endif /* INCLUDED_gge_framework_flixel_animation_FlxFrameAngleTools */ 
