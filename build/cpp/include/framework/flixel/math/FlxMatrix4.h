// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_math_FlxMatrix4
#define INCLUDED_framework_flixel_math_FlxMatrix4

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(framework,flixel,math,FlxMatrix4)
HX_DECLARE_CLASS3(framework,flixel,math,FlxVector3)

namespace framework{
namespace flixel{
namespace math{


class HXCPP_CLASS_ATTRIBUTES FlxMatrix4_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxMatrix4_obj OBJ_;
		FlxMatrix4_obj();

	public:
		enum { _hx_ClassId = 0x601fdb43 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="framework.flixel.math.FlxMatrix4")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"framework.flixel.math.FlxMatrix4"); }
		static ::hx::ObjectPtr< FlxMatrix4_obj > __new();
		static ::hx::ObjectPtr< FlxMatrix4_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxMatrix4_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxMatrix4",a1,fc,92,c2); }

		Float m00;
		Float m01;
		Float m02;
		Float m03;
		Float m10;
		Float m11;
		Float m12;
		Float m13;
		Float m20;
		Float m21;
		Float m22;
		Float m23;
		Float m30;
		Float m31;
		Float m32;
		Float m33;
		 ::framework::flixel::math::FlxMatrix4 identity();
		::Dynamic identity_dyn();

		 ::framework::flixel::math::FlxMatrix4 setTo(Float m00,Float m01,Float m02,Float m03,Float m10,Float m11,Float m12,Float m13,Float m20,Float m21,Float m22,Float m23,Float m30,Float m31,Float m32,Float m33);
		::Dynamic setTo_dyn();

		 ::framework::flixel::math::FlxMatrix4 multiply( ::framework::flixel::math::FlxMatrix4 left, ::framework::flixel::math::FlxMatrix4 right);
		::Dynamic multiply_dyn();

		 ::framework::flixel::math::FlxMatrix4 setLookAtLH( ::framework::flixel::math::FlxVector3 eye, ::framework::flixel::math::FlxVector3 target, ::framework::flixel::math::FlxVector3 up);
		::Dynamic setLookAtLH_dyn();

		 ::framework::flixel::math::FlxMatrix4 setPerspectiveFovLH(Float fovDegrees,Float aspect,Float _hx_near,Float _hx_far);
		::Dynamic setPerspectiveFovLH_dyn();

		 ::framework::flixel::math::FlxVector3 transformPoint( ::framework::flixel::math::FlxVector3 point, ::framework::flixel::math::FlxVector3 result);
		::Dynamic transformPoint_dyn();

};

} // end namespace framework
} // end namespace flixel
} // end namespace math

#endif /* INCLUDED_framework_flixel_math_FlxMatrix4 */ 
