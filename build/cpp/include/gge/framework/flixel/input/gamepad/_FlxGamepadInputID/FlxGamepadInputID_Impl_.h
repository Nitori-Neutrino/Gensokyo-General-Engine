// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_input_gamepad__FlxGamepadInputID_FlxGamepadInputID_Impl_
#define INCLUDED_gge_framework_flixel_input_gamepad__FlxGamepadInputID_FlxGamepadInputID_Impl_

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS6(gge,framework,flixel,input,gamepad,_FlxGamepadInputID,FlxGamepadInputID_Impl_)

namespace gge{
namespace framework{
namespace flixel{
namespace input{
namespace gamepad{
namespace _FlxGamepadInputID{


class HXCPP_CLASS_ATTRIBUTES FlxGamepadInputID_Impl__obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxGamepadInputID_Impl__obj OBJ_;
		FlxGamepadInputID_Impl__obj();

	public:
		enum { _hx_ClassId = 0x248e4dcf };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.flixel.input.gamepad._FlxGamepadInputID.FlxGamepadInputID_Impl_")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.flixel.input.gamepad._FlxGamepadInputID.FlxGamepadInputID_Impl_"); }

		inline static ::hx::ObjectPtr< FlxGamepadInputID_Impl__obj > __new() {
			::hx::ObjectPtr< FlxGamepadInputID_Impl__obj > __this = new FlxGamepadInputID_Impl__obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxGamepadInputID_Impl__obj > __alloc(::hx::Ctx *_hx_ctx) {
			FlxGamepadInputID_Impl__obj *__this = (FlxGamepadInputID_Impl__obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxGamepadInputID_Impl__obj), false, "gge.framework.flixel.input.gamepad._FlxGamepadInputID.FlxGamepadInputID_Impl_"));
			*(void **)__this = FlxGamepadInputID_Impl__obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxGamepadInputID_Impl__obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxGamepadInputID_Impl_",d6,cc,7c,3e); }

		static void __boot();
		static ::Array< ::String > names;
		static int fromString(::String name);
		static ::Dynamic fromString_dyn();

		static ::String toString(int this1);
		static ::Dynamic toString_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace input
} // end namespace gamepad
} // end namespace _FlxGamepadInputID

#endif /* INCLUDED_gge_framework_flixel_input_gamepad__FlxGamepadInputID_FlxGamepadInputID_Impl_ */ 
