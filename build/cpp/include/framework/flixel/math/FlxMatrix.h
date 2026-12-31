// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_math_FlxMatrix
#define INCLUDED_framework_flixel_math_FlxMatrix

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(framework,flixel,math,FlxMatrix)
HX_DECLARE_CLASS3(framework,flixel,math,FlxPoint)

namespace framework{
namespace flixel{
namespace math{


class HXCPP_CLASS_ATTRIBUTES FlxMatrix_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxMatrix_obj OBJ_;
		FlxMatrix_obj();

	public:
		enum { _hx_ClassId = 0x12cc7bd1 };

		void __construct(::hx::Null< Float >  __o_m11,::hx::Null< Float >  __o_m12,::hx::Null< Float >  __o_m21,::hx::Null< Float >  __o_m22,::hx::Null< Float >  __o_dx,::hx::Null< Float >  __o_dy);
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="framework.flixel.math.FlxMatrix")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"framework.flixel.math.FlxMatrix"); }
		static ::hx::ObjectPtr< FlxMatrix_obj > __new(::hx::Null< Float >  __o_m11,::hx::Null< Float >  __o_m12,::hx::Null< Float >  __o_m21,::hx::Null< Float >  __o_m22,::hx::Null< Float >  __o_dx,::hx::Null< Float >  __o_dy);
		static ::hx::ObjectPtr< FlxMatrix_obj > __alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_m11,::hx::Null< Float >  __o_m12,::hx::Null< Float >  __o_m21,::hx::Null< Float >  __o_m22,::hx::Null< Float >  __o_dx,::hx::Null< Float >  __o_dy);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxMatrix_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxMatrix",33,30,b7,3d); }

		Float m11;
		Float m12;
		Float m21;
		Float m22;
		Float dx;
		Float dy;
		 ::framework::flixel::math::FlxMatrix setTo(Float m11,Float m12,Float m21,Float m22,Float dx,Float dy);
		::Dynamic setTo_dyn();

		 ::framework::flixel::math::FlxMatrix identity();
		::Dynamic identity_dyn();

		 ::framework::flixel::math::FlxMatrix setRotation(Float radians);
		::Dynamic setRotation_dyn();

		 ::framework::flixel::math::FlxMatrix multiply( ::framework::flixel::math::FlxMatrix left, ::framework::flixel::math::FlxMatrix right);
		::Dynamic multiply_dyn();

		 ::framework::flixel::math::FlxPoint transformPoint( ::framework::flixel::math::FlxPoint point);
		::Dynamic transformPoint_dyn();

};

} // end namespace framework
} // end namespace flixel
} // end namespace math

#endif /* INCLUDED_framework_flixel_math_FlxMatrix */ 
