// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_math_FlxRandom
#define INCLUDED_gge_framework_flixel_math_FlxRandom

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS4(gge,framework,flixel,math,FlxRandom)

namespace gge{
namespace framework{
namespace flixel{
namespace math{


class HXCPP_CLASS_ATTRIBUTES FlxRandom_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxRandom_obj OBJ_;
		FlxRandom_obj();

	public:
		enum { _hx_ClassId = 0x1c6b8cb4 };

		void __construct( ::Dynamic seed);
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.flixel.math.FlxRandom")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.flixel.math.FlxRandom"); }
		static ::hx::ObjectPtr< FlxRandom_obj > __new( ::Dynamic seed);
		static ::hx::ObjectPtr< FlxRandom_obj > __alloc(::hx::Ctx *_hx_ctx, ::Dynamic seed);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxRandom_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxRandom",f5,1b,7e,39); }

		static int fallbackAllowedInt(int Min,int Max,::Array< int > Exclusions);
		static ::Dynamic fallbackAllowedInt_dyn();

		int initialSeed;
		int state;
		int reset( ::Dynamic seed);
		::Dynamic reset_dyn();

		int getState();
		::Dynamic getState_dyn();

		void setState(int value);
		::Dynamic setState_dyn();

		int randomIntValue(int Min,int Max,Float span);
		::Dynamic randomIntValue_dyn();

		int _hx_int(::hx::Null< int >  Min,::hx::Null< int >  Max,::Array< int > Exclusions);
		::Dynamic _hx_int_dyn();

		Float randomFloatValue(Float Min,Float Max);
		::Dynamic randomFloatValue_dyn();

		Float _hx_float(::hx::Null< Float >  Min,::hx::Null< Float >  Max,::Array< Float > Exclusions);
		::Dynamic _hx_float_dyn();

		bool _hx_bool( ::Dynamic Chance);
		::Dynamic _hx_bool_dyn();

		int sign( ::Dynamic chanceOfNegative);
		::Dynamic sign_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace math

#endif /* INCLUDED_gge_framework_flixel_math_FlxRandom */ 
