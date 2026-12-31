// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_FlxFrame
#define INCLUDED_framework_flixel_FlxFrame

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_STACK_FRAME(_hx_pos_40febd27003b3b62_15_new)
HX_DECLARE_CLASS2(framework,flixel,FlxFrame)

namespace framework{
namespace flixel{


class HXCPP_CLASS_ATTRIBUTES FlxFrame_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxFrame_obj OBJ_;
		FlxFrame_obj();

	public:
		enum { _hx_ClassId = 0x0b1d61e9 };

		void __construct(Float x,Float y,Float width,Float height);
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="framework.flixel.FlxFrame")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"framework.flixel.FlxFrame"); }

		inline static ::hx::ObjectPtr< FlxFrame_obj > __new(Float x,Float y,Float width,Float height) {
			::hx::ObjectPtr< FlxFrame_obj > __this = new FlxFrame_obj();
			__this->__construct(x,y,width,height);
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxFrame_obj > __alloc(::hx::Ctx *_hx_ctx,Float x,Float y,Float width,Float height) {
			FlxFrame_obj *__this = (FlxFrame_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxFrame_obj), false, "framework.flixel.FlxFrame"));
			*(void **)__this = FlxFrame_obj::_hx_vtable;
{
            	HX_STACKFRAME(&_hx_pos_40febd27003b3b62_15_new)
HXLINE(  16)		( ( ::framework::flixel::FlxFrame)(__this) )->x = x;
HXLINE(  17)		( ( ::framework::flixel::FlxFrame)(__this) )->y = y;
HXLINE(  18)		( ( ::framework::flixel::FlxFrame)(__this) )->width = width;
HXLINE(  19)		( ( ::framework::flixel::FlxFrame)(__this) )->height = height;
            	}
		
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxFrame_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxFrame",7b,82,5d,c3); }

		Float x;
		Float y;
		Float width;
		Float height;
};

} // end namespace framework
} // end namespace flixel

#endif /* INCLUDED_framework_flixel_FlxFrame */ 
