// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_math_FlxVector3
#define INCLUDED_gge_framework_flixel_math_FlxVector3

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_STACK_FRAME(_hx_pos_c7fa3b8caa489434_12_new)
HX_DECLARE_CLASS4(gge,framework,flixel,math,FlxVector3)

namespace gge{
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
		enum { _hx_ClassId = 0x68fbf4db };

		void __construct(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y,::hx::Null< Float >  __o_z);
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.flixel.math.FlxVector3")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.flixel.math.FlxVector3"); }

		inline static ::hx::ObjectPtr< FlxVector3_obj > __new(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y,::hx::Null< Float >  __o_z) {
			::hx::ObjectPtr< FlxVector3_obj > __this = new FlxVector3_obj();
			__this->__construct(__o_x,__o_y,__o_z);
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxVector3_obj > __alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y,::hx::Null< Float >  __o_z) {
			FlxVector3_obj *__this = (FlxVector3_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxVector3_obj), false, "gge.framework.flixel.math.FlxVector3"));
			*(void **)__this = FlxVector3_obj::_hx_vtable;
{
            		Float x = __o_x.Default(0);
            		Float y = __o_y.Default(0);
            		Float z = __o_z.Default(0);
            	HX_STACKFRAME(&_hx_pos_c7fa3b8caa489434_12_new)
HXDLIN(  12)		( ( ::gge::framework::flixel::math::FlxVector3)(__this) )->x = x;
HXDLIN(  12)		( ( ::gge::framework::flixel::math::FlxVector3)(__this) )->y = y;
HXDLIN(  12)		( ( ::gge::framework::flixel::math::FlxVector3)(__this) )->z = z;
            	}
		
			return __this;
		}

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
};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace math

#endif /* INCLUDED_gge_framework_flixel_math_FlxVector3 */ 
