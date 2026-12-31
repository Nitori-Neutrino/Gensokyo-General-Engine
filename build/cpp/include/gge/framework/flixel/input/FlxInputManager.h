// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_input_FlxInputManager
#define INCLUDED_gge_framework_flixel_input_FlxInputManager

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS4(gge,framework,flixel,input,FlxGamepadSnapshot)
HX_DECLARE_CLASS4(gge,framework,flixel,input,FlxInputEvent)
HX_DECLARE_CLASS4(gge,framework,flixel,input,FlxInputManager)
HX_DECLARE_CLASS4(gge,framework,flixel,input,FlxInputSnapshot)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,IntMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)

namespace gge{
namespace framework{
namespace flixel{
namespace input{


class HXCPP_CLASS_ATTRIBUTES FlxInputManager_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxInputManager_obj OBJ_;
		FlxInputManager_obj();

	public:
		enum { _hx_ClassId = 0x2a217320 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.input.FlxInputManager")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.input.FlxInputManager"); }
		static ::hx::ObjectPtr< FlxInputManager_obj > __new();
		static ::hx::ObjectPtr< FlxInputManager_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxInputManager_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxInputManager",f5,e6,27,04); }

		static ::Array< unsigned char > zeroU8(int count);
		static ::Dynamic zeroU8_dyn();

		static ::Array< bool > boolArray(int count);
		static ::Dynamic boolArray_dyn();

		static Float triggerEventValue( ::gge::framework::flixel::input::FlxGamepadSnapshot snapshot,int id,Float fallback);
		static ::Dynamic triggerEventValue_dyn();

		 ::haxe::ds::StringMap actions;
		int updateCount;
		::Array< ::Dynamic> events;
		int listenerErrorCount;
		::String lastListenerError;
		 ::haxe::ds::IntMap listeners;
		int inputFrame;
		 ::gge::framework::flixel::input::FlxInputSnapshot runtimeSnapshotBuffer;
		int snapshotCounter;
		int cachedFrame;
		int cachedKeysRevision;
		int cachedMouseRevision;
		int cachedGamepadManagerRevision;
		int cachedGamepadStateRevision;
		int cachedActionRevision;
		int cachedActionMapRevision;
		int actionMapRevision;
		::Array< unsigned char > keyTempDown;
		::Array< unsigned char > keyTempPressed;
		::Array< unsigned char > keyTempReleased;
		::Array< int > mousePositionTemp;
		::Array< int > mouseDeltaTemp;
		::Array< float > mouseWheelTemp;
		::Array< unsigned char > mouseDownTemp;
		::Array< unsigned char > mousePressedTemp;
		::Array< unsigned char > mouseReleasedTemp;
		int pumpedNativeFrame;
		bool pumpingNativeFrame;
		::String nativeTextInput;
		::Array< bool > keyPressLatch;
		::Array< bool > keyReleaseLatch;
		::Array< bool > mousePressLatch;
		::Array< bool > mouseReleaseLatch;
		::Array< ::Dynamic> gamepadPressLatch;
		::Array< ::Dynamic> gamepadReleaseLatch;
		::Array< bool > gamepadConnectLatch;
		::Array< bool > gamepadDisconnectCaptured;
		 ::haxe::ds::StringMap actionPressLatch;
		 ::haxe::ds::StringMap actionReleaseLatch;
		int lastTextFrame;
		int lastMouseMoveRevision;
		int lastMouseWheelRevision;
		::Array< ::String > eventActionNames;
		void update();
		::Dynamic update_dyn();

		bool pumpNativeFrame(int frame);
		::Dynamic pumpNativeFrame_dyn();

		void syncMouseDpiScale();
		::Dynamic syncMouseDpiScale_dyn();

		void setDpiScale(Float scale);
		::Dynamic setDpiScale_dyn();

		 ::gge::framework::flixel::input::FlxInputSnapshot runtimeSnapshot();
		::Dynamic runtimeSnapshot_dyn();

		void rebuildRuntimeSnapshot();
		::Dynamic rebuildRuntimeSnapshot_dyn();

		void beginRenderUpdate();
		::Dynamic beginRenderUpdate_dyn();

		void endRenderUpdate();
		::Dynamic endRenderUpdate_dyn();

		void clearRenderEdges();
		::Dynamic clearRenderEdges_dyn();

		void emitEvent( ::gge::framework::flixel::input::FlxInputEvent event);
		::Dynamic emitEvent_dyn();

		void invokeListeners(int key, ::gge::framework::flixel::input::FlxInputEvent event);
		::Dynamic invokeListeners_dyn();

		void dispatchSnapshotEvents( ::gge::framework::flixel::input::FlxInputSnapshot snapshot);
		::Dynamic dispatchSnapshotEvents_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace input

#endif /* INCLUDED_gge_framework_flixel_input_FlxInputManager */ 
