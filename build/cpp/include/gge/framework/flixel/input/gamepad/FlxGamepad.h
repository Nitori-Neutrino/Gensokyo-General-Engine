// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_input_gamepad_FlxGamepad
#define INCLUDED_gge_framework_flixel_input_gamepad_FlxGamepad

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
HX_DECLARE_CLASS5(gge,framework,flixel,input,gamepad,FlxGamepad)
HX_DECLARE_CLASS5(gge,framework,flixel,input,gamepad,FlxGamepadButton)
HX_DECLARE_CLASS6(gge,framework,flixel,input,gamepad,mappings,FlxGamepadMapping)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)

namespace gge{
namespace framework{
namespace flixel{
namespace input{
namespace gamepad{


class HXCPP_CLASS_ATTRIBUTES FlxGamepad_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxGamepad_obj OBJ_;
		FlxGamepad_obj();

	public:
		enum { _hx_ClassId = 0x4b4408fb };

		void __construct(::hx::Null< int >  __o_id);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.input.gamepad.FlxGamepad")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.input.gamepad.FlxGamepad"); }
		static ::hx::ObjectPtr< FlxGamepad_obj > __new(::hx::Null< int >  __o_id);
		static ::hx::ObjectPtr< FlxGamepad_obj > __alloc(::hx::Ctx *_hx_ctx,::hx::Null< int >  __o_id);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxGamepad_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		void *_hx_getInterface(int inHash);
		::String __ToString() const { return HX_("FlxGamepad",6f,9a,b1,b8); }

		static void __boot();
		static int stateRevision;
		static void zeroArray(::Array< unsigned char > array);
		static ::Dynamic zeroArray_dyn();

		static int buttonMask(int id);
		static ::Dynamic buttonMask_dyn();

		int id;
		bool connected;
		::String name;
		int detectedModel;
		 ::gge::framework::flixel::input::gamepad::mappings::FlxGamepadMapping mapping;
		bool justConnected;
		bool justDisconnected;
		bool destroyed;
		int previousButtons;
		int currentButtons;
		bool previousLeftTrigger;
		bool previousRightTrigger;
		bool currentLeftTrigger;
		bool currentRightTrigger;
		Float leftTriggerValue;
		Float rightTriggerValue;
		Float leftX;
		Float leftY;
		Float rightX;
		Float rightY;
		Float previousLeftX;
		Float previousLeftY;
		Float previousRightX;
		Float previousRightY;
		::Array< unsigned char > currentDigital;
		::Array< unsigned char > previousDigital;
		::Array< unsigned char > justPressedStates;
		::Array< unsigned char > justReleasedStates;
		::Array< unsigned char > renderPressedStates;
		::Array< unsigned char > renderReleasedStates;
		::Array< unsigned char > renderSavedPressedStates;
		::Array< unsigned char > renderSavedReleasedStates;
		bool renderEdgesActive;
		bool renderInputSwapped;
		 ::gge::framework::flixel::input::gamepad::FlxGamepadButton pressed;
		 ::gge::framework::flixel::input::gamepad::FlxGamepadButton justPressed;
		 ::gge::framework::flixel::input::gamepad::FlxGamepadButton released;
		bool checkState(int state,int id);
		::Dynamic checkState_dyn();

		bool anyJustPressed();
		::Dynamic anyJustPressed_dyn();

		bool anyPressed();
		::Dynamic anyPressed_dyn();

		bool anyJustReleased();
		::Dynamic anyJustReleased_dyn();

		Float getTriggerValue(bool left);
		::Dynamic getTriggerValue_dyn();

		Float getXAxis(int axis);
		::Dynamic getXAxis_dyn();

		Float getYAxis(int axis);
		::Dynamic getYAxis_dyn();

		void applySnapshot(bool isConnected,::hx::Null< int >  buttons,::hx::Null< Float >  leftTrigger,::hx::Null< Float >  rightTrigger,::hx::Null< Float >  leftXValue,::hx::Null< Float >  leftYValue,::hx::Null< Float >  rightXValue,::hx::Null< Float >  rightYValue);
		::Dynamic applySnapshot_dyn();

		void updateDigitalStates();
		::Dynamic updateDigitalStates_dyn();

		bool computeDigital(int id);
		::Dynamic computeDigital_dyn();

		void clearConnectionFlags();
		::Dynamic clearConnectionFlags_dyn();

		void clearStepEdges();
		::Dynamic clearStepEdges_dyn();

		void beginRenderUpdate();
		::Dynamic beginRenderUpdate_dyn();

		void endRenderUpdate();
		::Dynamic endRenderUpdate_dyn();

		void clearRenderEdges();
		::Dynamic clearRenderEdges_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace input
} // end namespace gamepad

#endif /* INCLUDED_gge_framework_flixel_input_gamepad_FlxGamepad */ 
