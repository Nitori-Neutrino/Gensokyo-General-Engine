// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_input__FlxInputSource_FlxInputSource_Impl_
#define INCLUDED_gge_framework_flixel_input__FlxInputSource_FlxInputSource_Impl_

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS4(gge,framework,flixel,input,FlxInputSnapshot)
HX_DECLARE_CLASS5(gge,framework,flixel,input,_FlxInputSource,FlxInputSource_Impl_)

namespace gge{
namespace framework{
namespace flixel{
namespace input{
namespace _FlxInputSource{


class HXCPP_CLASS_ATTRIBUTES FlxInputSource_Impl__obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxInputSource_Impl__obj OBJ_;
		FlxInputSource_Impl__obj();

	public:
		enum { _hx_ClassId = 0x11eb2cd0 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.flixel.input._FlxInputSource.FlxInputSource_Impl_")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.flixel.input._FlxInputSource.FlxInputSource_Impl_"); }

		inline static ::hx::ObjectPtr< FlxInputSource_Impl__obj > __new() {
			::hx::ObjectPtr< FlxInputSource_Impl__obj > __this = new FlxInputSource_Impl__obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxInputSource_Impl__obj > __alloc(::hx::Ctx *_hx_ctx) {
			FlxInputSource_Impl__obj *__this = (FlxInputSource_Impl__obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxInputSource_Impl__obj), false, "gge.framework.flixel.input._FlxInputSource.FlxInputSource_Impl_"));
			*(void **)__this = FlxInputSource_Impl__obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxInputSource_Impl__obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxInputSource_Impl_",33,c2,ad,46); }

		static int get_type(int this1);
		static ::Dynamic get_type_dyn();

		static int get_keyCode(int this1);
		static ::Dynamic get_keyCode_dyn();

		static int get_mouseButton(int this1);
		static ::Dynamic get_mouseButton_dyn();

		static int get_gamepadID(int this1);
		static ::Dynamic get_gamepadID_dyn();

		static int get_gamepadSlot(int this1);
		static ::Dynamic get_gamepadSlot_dyn();

		static int get_wheelDirection(int this1);
		static ::Dynamic get_wheelDirection_dyn();

		static bool get_valid(int this1);
		static ::Dynamic get_valid_dyn();

		static bool isPressedIn(int this1, ::gge::framework::flixel::input::FlxInputSnapshot snapshot);
		static ::Dynamic isPressedIn_dyn();

		static bool isJustPressedIn(int this1, ::gge::framework::flixel::input::FlxInputSnapshot snapshot);
		static ::Dynamic isJustPressedIn_dyn();

		static bool isJustReleasedIn(int this1, ::gge::framework::flixel::input::FlxInputSnapshot snapshot);
		static ::Dynamic isJustReleasedIn_dyn();

		static Float getValueIn(int this1, ::gge::framework::flixel::input::FlxInputSnapshot snapshot);
		static ::Dynamic getValueIn_dyn();

		static bool gamepadPressedIn( ::gge::framework::flixel::input::FlxInputSnapshot snapshot,int id,int slot);
		static ::Dynamic gamepadPressedIn_dyn();

		static bool gamepadJustPressedIn( ::gge::framework::flixel::input::FlxInputSnapshot snapshot,int id,int slot);
		static ::Dynamic gamepadJustPressedIn_dyn();

		static bool gamepadJustReleasedIn( ::gge::framework::flixel::input::FlxInputSnapshot snapshot,int id,int slot);
		static ::Dynamic gamepadJustReleasedIn_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace input
} // end namespace _FlxInputSource

#endif /* INCLUDED_gge_framework_flixel_input__FlxInputSource_FlxInputSource_Impl_ */ 
