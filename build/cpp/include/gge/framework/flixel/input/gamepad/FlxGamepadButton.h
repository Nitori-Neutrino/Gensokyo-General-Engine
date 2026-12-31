// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_input_gamepad_FlxGamepadButton
#define INCLUDED_gge_framework_flixel_input_gamepad_FlxGamepadButton

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS5(gge,framework,flixel,input,gamepad,FlxGamepad)
HX_DECLARE_CLASS5(gge,framework,flixel,input,gamepad,FlxGamepadButton)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)

namespace gge{
namespace framework{
namespace flixel{
namespace input{
namespace gamepad{


class HXCPP_CLASS_ATTRIBUTES FlxGamepadButton_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxGamepadButton_obj OBJ_;
		FlxGamepadButton_obj();

	public:
		enum { _hx_ClassId = 0x74d44ab1 };

		void __construct( ::gge::framework::flixel::input::gamepad::FlxGamepad gamepad,int state);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.input.gamepad.FlxGamepadButton")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.input.gamepad.FlxGamepadButton"); }
		static ::hx::ObjectPtr< FlxGamepadButton_obj > __new( ::gge::framework::flixel::input::gamepad::FlxGamepad gamepad,int state);
		static ::hx::ObjectPtr< FlxGamepadButton_obj > __alloc(::hx::Ctx *_hx_ctx, ::gge::framework::flixel::input::gamepad::FlxGamepad gamepad,int state);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxGamepadButton_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxGamepadButton",c1,6d,24,d3); }

		 ::gge::framework::flixel::input::gamepad::FlxGamepad gamepad;
		int state;
};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace input
} // end namespace gamepad

#endif /* INCLUDED_gge_framework_flixel_input_gamepad_FlxGamepadButton */ 
