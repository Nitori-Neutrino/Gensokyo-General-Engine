// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_input_gamepad__FlxGamepadModel_FlxGamepadModel_Impl_
#define INCLUDED_gge_framework_flixel_input_gamepad__FlxGamepadModel_FlxGamepadModel_Impl_

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS6(gge,framework,flixel,input,gamepad,_FlxGamepadModel,FlxGamepadModel_Impl_)

namespace gge{
namespace framework{
namespace flixel{
namespace input{
namespace gamepad{
namespace _FlxGamepadModel{


class HXCPP_CLASS_ATTRIBUTES FlxGamepadModel_Impl__obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxGamepadModel_Impl__obj OBJ_;
		FlxGamepadModel_Impl__obj();

	public:
		enum { _hx_ClassId = 0x28df9f4f };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.flixel.input.gamepad._FlxGamepadModel.FlxGamepadModel_Impl_")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.flixel.input.gamepad._FlxGamepadModel.FlxGamepadModel_Impl_"); }

		inline static ::hx::ObjectPtr< FlxGamepadModel_Impl__obj > __new() {
			::hx::ObjectPtr< FlxGamepadModel_Impl__obj > __this = new FlxGamepadModel_Impl__obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxGamepadModel_Impl__obj > __alloc(::hx::Ctx *_hx_ctx) {
			FlxGamepadModel_Impl__obj *__this = (FlxGamepadModel_Impl__obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxGamepadModel_Impl__obj), false, "gge.framework.flixel.input.gamepad._FlxGamepadModel.FlxGamepadModel_Impl_"));
			*(void **)__this = FlxGamepadModel_Impl__obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxGamepadModel_Impl__obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxGamepadModel_Impl_",da,ca,dc,ae); }

		static int fromString(::String value);
		static ::Dynamic fromString_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace input
} // end namespace gamepad
} // end namespace _FlxGamepadModel

#endif /* INCLUDED_gge_framework_flixel_input_gamepad__FlxGamepadModel_FlxGamepadModel_Impl_ */ 
