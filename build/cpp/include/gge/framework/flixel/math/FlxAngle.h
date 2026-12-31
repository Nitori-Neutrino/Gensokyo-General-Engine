// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_math_FlxAngle
#define INCLUDED_gge_framework_flixel_math_FlxAngle

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxObject)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,math,FlxAngle)
HX_DECLARE_CLASS4(gge,framework,flixel,math,FlxPoint)

namespace gge{
namespace framework{
namespace flixel{
namespace math{


class HXCPP_CLASS_ATTRIBUTES FlxAngle_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxAngle_obj OBJ_;
		FlxAngle_obj();

	public:
		enum { _hx_ClassId = 0x16a7a30a };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.flixel.math.FlxAngle")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.flixel.math.FlxAngle"); }

		inline static ::hx::ObjectPtr< FlxAngle_obj > __new() {
			::hx::ObjectPtr< FlxAngle_obj > __this = new FlxAngle_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxAngle_obj > __alloc(::hx::Ctx *_hx_ctx) {
			FlxAngle_obj *__this = (FlxAngle_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxAngle_obj), false, "gge.framework.flixel.math.FlxAngle"));
			*(void **)__this = FlxAngle_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxAngle_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxAngle",21,4e,bc,df); }

		static void __boot();
		static Float MAX_ANGLE;
		static Float angleBetween( ::gge::framework::flixel::FlxObject objectA, ::gge::framework::flixel::FlxObject objectB,::hx::Null< bool >  asDegrees);
		static ::Dynamic angleBetween_dyn();

		static Float angleBetweenPoint(Float x1,Float y1,Float x2,Float y2,::hx::Null< bool >  asDegrees);
		static ::Dynamic angleBetweenPoint_dyn();

		static  ::gge::framework::flixel::math::FlxPoint velocityFromAngle(Float angle,Float speed, ::gge::framework::flixel::math::FlxPoint point);
		static ::Dynamic velocityFromAngle_dyn();

		static  ::gge::framework::flixel::math::FlxPoint rotatePoint(Float x,Float y,Float pivotX,Float pivotY,Float angle, ::gge::framework::flixel::math::FlxPoint point);
		static ::Dynamic rotatePoint_dyn();

		static Float getAngleDegrees(Float angle);
		static ::Dynamic getAngleDegrees_dyn();

		static Float getAngleRadians(Float angle);
		static ::Dynamic getAngleRadians_dyn();

		static Float wrapAngleDegrees(Float angle);
		static ::Dynamic wrapAngleDegrees_dyn();

		static Float wrapAngleRadians(Float angle);
		static ::Dynamic wrapAngleRadians_dyn();

		static bool isAngleBetween(Float angle,Float startAngle,Float endAngle,::hx::Null< bool >  inclusive);
		static ::Dynamic isAngleBetween_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace math

#endif /* INCLUDED_gge_framework_flixel_math_FlxAngle */ 
