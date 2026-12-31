// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_math_FlxPoint
#define INCLUDED_framework_flixel_math_FlxPoint

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_STACK_FRAME(_hx_pos_986b9b53a787e6a5_18_new)
HX_DECLARE_CLASS3(framework,flixel,math,FlxPoint)

namespace framework{
namespace flixel{
namespace math{


class HXCPP_CLASS_ATTRIBUTES FlxPoint_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxPoint_obj OBJ_;
		FlxPoint_obj();

	public:
		enum { _hx_ClassId = 0x0f8b96dc };

		void __construct(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y);
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="framework.flixel.math.FlxPoint")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"framework.flixel.math.FlxPoint"); }

		inline static ::hx::ObjectPtr< FlxPoint_obj > __new(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y) {
			::hx::ObjectPtr< FlxPoint_obj > __this = new FlxPoint_obj();
			__this->__construct(__o_x,__o_y);
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxPoint_obj > __alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y) {
			FlxPoint_obj *__this = (FlxPoint_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxPoint_obj), false, "framework.flixel.math.FlxPoint"));
			*(void **)__this = FlxPoint_obj::_hx_vtable;
{
            		Float x = __o_x.Default(0);
            		Float y = __o_y.Default(0);
            	HX_STACKFRAME(&_hx_pos_986b9b53a787e6a5_18_new)
HXLINE(  19)		( ( ::framework::flixel::math::FlxPoint)(__this) )->x = x;
HXLINE(  20)		( ( ::framework::flixel::math::FlxPoint)(__this) )->y = y;
            	}
		
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxPoint_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxPoint",9e,be,69,83); }

		Float x;
		Float y;
		 ::framework::flixel::math::FlxPoint set(Float x,Float y);
		::Dynamic set_dyn();

		 ::framework::flixel::math::FlxPoint zero();
		::Dynamic zero_dyn();

		virtual ::String toString();
		::Dynamic toString_dyn();

};

} // end namespace framework
} // end namespace flixel
} // end namespace math

#endif /* INCLUDED_framework_flixel_math_FlxPoint */ 
