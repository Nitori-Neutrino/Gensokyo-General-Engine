// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_input_FlxInputSnapshot
#define INCLUDED_gge_framework_flixel_input_FlxInputSnapshot

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS4(gge,framework,flixel,input,FlxGamepadSnapshot)
HX_DECLARE_CLASS4(gge,framework,flixel,input,FlxInputSnapshot)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)

namespace gge{
namespace framework{
namespace flixel{
namespace input{


class HXCPP_CLASS_ATTRIBUTES FlxInputSnapshot_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxInputSnapshot_obj OBJ_;
		FlxInputSnapshot_obj();

	public:
		enum { _hx_ClassId = 0x56a4134d };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.input.FlxInputSnapshot")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.input.FlxInputSnapshot"); }
		static ::hx::ObjectPtr< FlxInputSnapshot_obj > __new();
		static ::hx::ObjectPtr< FlxInputSnapshot_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxInputSnapshot_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxInputSnapshot",bc,ba,d7,8a); }

		int frame;
		int revision;
		::Array< bool > keysDown;
		::Array< bool > keysJustPressed;
		::Array< bool > keysJustReleased;
		int mouseX;
		int mouseY;
		int mouseDeltaX;
		int mouseDeltaY;
		int mouseWheel;
		Float mouseWheelDelta;
		Float mouseDpiScale;
		::Array< bool > mouseDown;
		::Array< bool > mouseJustPressed;
		::Array< bool > mouseJustReleased;
		::Array< ::Dynamic> gamepads;
		::Array< ::Dynamic> gamepadPool;
		 ::haxe::ds::StringMap actionsPressed;
		 ::haxe::ds::StringMap actionsJustPressed;
		 ::haxe::ds::StringMap actionsJustReleased;
		 ::haxe::ds::StringMap actionsReleased;
		 ::haxe::ds::StringMap actionValues;
		::String textInput;
		void reset();
		::Dynamic reset_dyn();

		 ::gge::framework::flixel::input::FlxGamepadSnapshot acquireGamepadSlot(int slot);
		::Dynamic acquireGamepadSlot_dyn();

		bool isKeyDown(int key);
		::Dynamic isKeyDown_dyn();

		bool isKeyJustPressed(int key);
		::Dynamic isKeyJustPressed_dyn();

		bool isKeyJustReleased(int key);
		::Dynamic isKeyJustReleased_dyn();

		bool isMouseDown(int button);
		::Dynamic isMouseDown_dyn();

		bool isMouseJustPressed(int button);
		::Dynamic isMouseJustPressed_dyn();

		bool isMouseJustReleased(int button);
		::Dynamic isMouseJustReleased_dyn();

		 ::gge::framework::flixel::input::FlxGamepadSnapshot getGamepad(int slot);
		::Dynamic getGamepad_dyn();

		 ::gge::framework::flixel::input::FlxGamepadSnapshot getGamepadRaw(int slot);
		::Dynamic getGamepadRaw_dyn();

		Float getActionValue(::String name);
		::Dynamic getActionValue_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace input

#endif /* INCLUDED_gge_framework_flixel_input_FlxInputSnapshot */ 
