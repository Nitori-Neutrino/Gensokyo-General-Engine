// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_math_FlxPointRange
#define INCLUDED_framework_flixel_math_FlxPointRange

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(framework,flixel,math,FlxPointRange)

namespace framework{
namespace flixel{
namespace math{


class HXCPP_CLASS_ATTRIBUTES FlxPointRange_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxPointRange_obj OBJ_;
		FlxPointRange_obj();

	public:
		enum { _hx_ClassId = 0x7c9c0cdd };

		void __construct(::hx::Null< Float >  __o_xMin,::hx::Null< Float >  __o_yMin,::hx::Null< Float >  __o_xMax,::hx::Null< Float >  __o_yMax);
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="framework.flixel.math.FlxPointRange")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"framework.flixel.math.FlxPointRange"); }
		static ::hx::ObjectPtr< FlxPointRange_obj > __new(::hx::Null< Float >  __o_xMin,::hx::Null< Float >  __o_yMin,::hx::Null< Float >  __o_xMax,::hx::Null< Float >  __o_yMax);
		static ::hx::ObjectPtr< FlxPointRange_obj > __alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_xMin,::hx::Null< Float >  __o_yMin,::hx::Null< Float >  __o_xMax,::hx::Null< Float >  __o_yMax);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxPointRange_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxPointRange",3f,9a,35,f2); }

		Float xMin;
		Float yMin;
		Float xMax;
		Float yMax;
		 ::framework::flixel::math::FlxPointRange setX(Float min,Float max);
		::Dynamic setX_dyn();

		 ::framework::flixel::math::FlxPointRange setY(Float min,Float max);
		::Dynamic setY_dyn();

		Float randomX();
		::Dynamic randomX_dyn();

		Float randomY();
		::Dynamic randomY_dyn();

};

} // end namespace framework
} // end namespace flixel
} // end namespace math

#endif /* INCLUDED_framework_flixel_math_FlxPointRange */ 
