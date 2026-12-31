// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_util_FlxVelocity
#define INCLUDED_gge_framework_flixel_util_FlxVelocity

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxObject)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,math,FlxPoint)
HX_DECLARE_CLASS4(gge,framework,flixel,util,FlxVelocity)

namespace gge{
namespace framework{
namespace flixel{
namespace util{


class HXCPP_CLASS_ATTRIBUTES FlxVelocity_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxVelocity_obj OBJ_;
		FlxVelocity_obj();

	public:
		enum { _hx_ClassId = 0x47e64894 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.flixel.util.FlxVelocity")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.flixel.util.FlxVelocity"); }

		inline static ::hx::ObjectPtr< FlxVelocity_obj > __new() {
			::hx::ObjectPtr< FlxVelocity_obj > __this = new FlxVelocity_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxVelocity_obj > __alloc(::hx::Ctx *_hx_ctx) {
			FlxVelocity_obj *__this = (FlxVelocity_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxVelocity_obj), false, "gge.framework.flixel.util.FlxVelocity"));
			*(void **)__this = FlxVelocity_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxVelocity_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxVelocity",8f,dc,14,36); }

		static Float computeVelocity(Float velocity,Float acceleration,Float drag,Float max,Float elapsed);
		static ::Dynamic computeVelocity_dyn();

		static  ::gge::framework::flixel::math::FlxPoint accelerateFromAngle( ::gge::framework::flixel::FlxObject object,Float speed,Float degrees, ::gge::framework::flixel::math::FlxPoint point);
		static ::Dynamic accelerateFromAngle_dyn();

		static  ::gge::framework::flixel::math::FlxPoint accelerateTowardsPoint( ::gge::framework::flixel::FlxObject object, ::gge::framework::flixel::math::FlxPoint target,Float xSpeed,Float ySpeed);
		static ::Dynamic accelerateTowardsPoint_dyn();

		static  ::gge::framework::flixel::math::FlxPoint moveTowardsPoint( ::gge::framework::flixel::FlxObject object, ::gge::framework::flixel::math::FlxPoint target,Float speed, ::gge::framework::flixel::math::FlxPoint point);
		static ::Dynamic moveTowardsPoint_dyn();

		static  ::gge::framework::flixel::math::FlxPoint velocityTowardsPoint( ::gge::framework::flixel::FlxObject object, ::gge::framework::flixel::math::FlxPoint target,Float xSpeed,Float ySpeed);
		static ::Dynamic velocityTowardsPoint_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util

#endif /* INCLUDED_gge_framework_flixel_util_FlxVelocity */ 
