// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_math_FlxMath
#define INCLUDED_gge_framework_flixel_math_FlxMath

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS4(gge,framework,flixel,math,FlxMath)

namespace gge{
namespace framework{
namespace flixel{
namespace math{


class HXCPP_CLASS_ATTRIBUTES FlxMath_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxMath_obj OBJ_;
		FlxMath_obj();

	public:
		enum { _hx_ClassId = 0x644f6a1d };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.flixel.math.FlxMath")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.flixel.math.FlxMath"); }

		inline static ::hx::ObjectPtr< FlxMath_obj > __new() {
			::hx::ObjectPtr< FlxMath_obj > __this = new FlxMath_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxMath_obj > __alloc(::hx::Ctx *_hx_ctx) {
			FlxMath_obj *__this = (FlxMath_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxMath_obj), false, "gge.framework.flixel.math.FlxMath"));
			*(void **)__this = FlxMath_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxMath_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxMath",3a,7b,ae,d8); }

		static void __boot();
		static ::Array< Float > POW10;
		static Float roundDecimal(Float Value,int Precision);
		static ::Dynamic roundDecimal_dyn();

		static Float getElapsedLerp(Float lerp,Float elapsed);
		static ::Dynamic getElapsedLerp_dyn();

		static bool pointInCoordinates(Float pointX,Float pointY,Float rectX,Float rectY,Float rectWidth,Float rectHeight);
		static ::Dynamic pointInCoordinates_dyn();

		static int getDecimals(Float n);
		static ::Dynamic getDecimals_dyn();

		static Float floorDecimal(Float value,int decimals);
		static ::Dynamic floorDecimal_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace math

#endif /* INCLUDED_gge_framework_flixel_math_FlxMath */ 
