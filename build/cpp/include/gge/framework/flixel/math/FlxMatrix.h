// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_math_FlxMatrix
#define INCLUDED_gge_framework_flixel_math_FlxMatrix

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS4(gge,framework,flixel,math,FlxMatrix)

namespace gge{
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
		enum { _hx_ClassId = 0x20a4a0f2 };

		void __construct(::hx::Null< Float >  __o_m11,::hx::Null< Float >  __o_m12,::hx::Null< Float >  __o_m21,::hx::Null< Float >  __o_m22,::hx::Null< Float >  __o_dx,::hx::Null< Float >  __o_dy);
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.flixel.math.FlxMatrix")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.flixel.math.FlxMatrix"); }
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
		 ::gge::framework::flixel::math::FlxMatrix setTo(Float m11,Float m12,Float m21,Float m22,Float dx,Float dy);
		::Dynamic setTo_dyn();

		 ::gge::framework::flixel::math::FlxMatrix identity();
		::Dynamic identity_dyn();

		 ::gge::framework::flixel::math::FlxMatrix copyFrom( ::gge::framework::flixel::math::FlxMatrix matrix);
		::Dynamic copyFrom_dyn();

		 ::gge::framework::flixel::math::FlxMatrix translate(Float x,Float y);
		::Dynamic translate_dyn();

		 ::gge::framework::flixel::math::FlxMatrix scale(Float scaleX,Float scaleY);
		::Dynamic scale_dyn();

		 ::gge::framework::flixel::math::FlxMatrix rotate(Float radians);
		::Dynamic rotate_dyn();

		 ::gge::framework::flixel::math::FlxMatrix multiply( ::gge::framework::flixel::math::FlxMatrix left, ::gge::framework::flixel::math::FlxMatrix right);
		::Dynamic multiply_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace math

#endif /* INCLUDED_gge_framework_flixel_math_FlxMatrix */ 
