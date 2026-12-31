// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_input_gamepad_FlxGamepadManager
#define INCLUDED_gge_framework_flixel_input_gamepad_FlxGamepadManager

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS5(gge,framework,flixel,input,gamepad,FlxGamepad)
HX_DECLARE_CLASS5(gge,framework,flixel,input,gamepad,FlxGamepadManager)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,util,FlxSignal)

namespace gge{
namespace framework{
namespace flixel{
namespace input{
namespace gamepad{


class HXCPP_CLASS_ATTRIBUTES FlxGamepadManager_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxGamepadManager_obj OBJ_;
		FlxGamepadManager_obj();

	public:
		enum { _hx_ClassId = 0x0e3950ce };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.input.gamepad.FlxGamepadManager")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.input.gamepad.FlxGamepadManager"); }
		static ::hx::ObjectPtr< FlxGamepadManager_obj > __new();
		static ::hx::ObjectPtr< FlxGamepadManager_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxGamepadManager_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxGamepadManager",be,db,07,36); }

		::Array< ::Dynamic> list;
		 ::gge::framework::flixel::util::FlxSignal gamepadConnected;
		 ::gge::framework::flixel::util::FlxSignal gamepadDisconnected;
		 ::gge::framework::flixel::util::FlxSignal onGamepadConnected;
		 ::gge::framework::flixel::util::FlxSignal onGamepadDisconnected;
		 ::gge::framework::flixel::util::FlxSignal onConnect;
		 ::gge::framework::flixel::util::FlxSignal onDisconnect;
		int connectCount;
		int disconnectCount;
		int revision;
		::Array< ::Dynamic> slots;
		::Array< bool > manualSlots;
		::Array< int > slotFrame;
		::Array< unsigned char > nativeConnected;
		::Array< unsigned short > nativeButtons;
		::Array< float > nativeTriggers;
		::Array< float > nativeAxes;
		int nativeFrame;
		 ::gge::framework::flixel::input::gamepad::FlxGamepad getByID(int id);
		::Dynamic getByID_dyn();

		 ::gge::framework::flixel::input::gamepad::FlxGamepad getSlotGamepad(int id);
		::Dynamic getSlotGamepad_dyn();

		void update();
		::Dynamic update_dyn();

		void applyNativeSlot( ::gge::framework::flixel::input::gamepad::FlxGamepad gamepad,int slot);
		::Dynamic applyNativeSlot_dyn();

		void beginRenderUpdate();
		::Dynamic beginRenderUpdate_dyn();

		void endRenderUpdate();
		::Dynamic endRenderUpdate_dyn();

		void clearRenderEdges();
		::Dynamic clearRenderEdges_dyn();

		void sortList();
		::Dynamic sortList_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace input
} // end namespace gamepad

#endif /* INCLUDED_gge_framework_flixel_input_gamepad_FlxGamepadManager */ 
