// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_math_FlxVector3
#define INCLUDED_framework_flixel_math_FlxVector3

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(framework,flixel,math,FlxVector3)

namespace framework{
namespace flixel{
namespace math{


class HXCPP_CLASS_ATTRIBUTES FlxVector3_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxVector3_obj OBJ_;
		FlxVector3_obj();

	public:
		enum { _hx_ClassId = 0x443f979c };

		void __construct(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y,::hx::Null< Float >  __o_z);
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="framework.flixel.math.FlxVector3")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"framework.flixel.math.FlxVector3"); }
		static ::hx::ObjectPtr< FlxVector3_obj > __new(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y,::hx::Null< Float >  __o_z);
		static ::hx::ObjectPtr< FlxVector3_obj > __alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y,::hx::Null< Float >  __o_z);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxVector3_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxVector3",de,b3,c8,09); }

		Float x;
		Float y;
		Float z;
		 ::framework::flixel::math::FlxVector3 set(Float x,Float y,Float z);
		::Dynamic set_dyn();

		 ::framework::flixel::math::FlxVector3 clone();
		::Dynamic clone_dyn();

		 ::framework::flixel::math::FlxVector3 subtract( ::framework::flixel::math::FlxVector3 vector);
		::Dynamic subtract_dyn();

		 ::framework::flixel::math::FlxVector3 scale(Float value);
		::Dynamic scale_dyn();

		Float dot( ::framework::flixel::math::FlxVector3 vector);
		::Dynamic dot_dyn();

		 ::framework::flixel::math::FlxVector3 cross( ::framework::flixel::math::FlxVector3 a, ::framework::flixel::math::FlxVector3 b);
		::Dynamic cross_dyn();

		 ::framework::flixel::math::FlxVector3 normalize();
		::Dynamic normalize_dyn();

		Float distanceTo( ::framework::flixel::math::FlxVector3 vector);
		::Dynamic distanceTo_dyn();

		virtual ::String toString();
		::Dynamic toString_dyn();

};

} // end namespace framework
} // end namespace flixel
} // end namespace math

#endif /* INCLUDED_framework_flixel_math_FlxVector3 */ 
