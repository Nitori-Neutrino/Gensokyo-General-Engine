// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_fe58cacb8fe017a3
#define INCLUDED_fe58cacb8fe017a3
#include "abi/win32/ABIInput.h"
#endif
#ifndef INCLUDED_a312841b038358f4
#define INCLUDED_a312841b038358f4
#include "abi/win32/ABIWindow.h"
#endif
#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_engine_win32_Input
#include <gge/engine/win32/Input.h>
#endif
#ifndef INCLUDED_gge_engine_win32_Window
#include <gge/engine/win32/Window.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxG
#include <gge/framework/flixel/FlxG.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxGame
#include <gge/framework/flixel/FlxGame.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_FlxGamepadSnapshot
#include <gge/framework/flixel/input/FlxGamepadSnapshot.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_FlxInputAction
#include <gge/framework/flixel/input/FlxInputAction.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_FlxInputEvent
#include <gge/framework/flixel/input/FlxInputEvent.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_FlxInputManager
#include <gge/framework/flixel/input/FlxInputManager.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_FlxInputSnapshot
#include <gge/framework/flixel/input/FlxInputSnapshot.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_FlxKeys
#include <gge/framework/flixel/input/FlxKeys.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_FlxMouse
#include <gge/framework/flixel/input/FlxMouse.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_gamepad_FlxGamepad
#include <gge/framework/flixel/input/gamepad/FlxGamepad.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_gamepad_FlxGamepadManager
#include <gge/framework/flixel/input/gamepad/FlxGamepadManager.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_IntMap
#include <haxe/ds/IntMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_96aa9d4be01b3607_36_new,"gge.framework.flixel.input.FlxInputManager","new",0xd75180ea,"gge.framework.flixel.input.FlxInputManager.new","gge/framework/flixel/input/FlxInputManager.hx",36,0x31c2c406)
HX_LOCAL_STACK_FRAME(_hx_pos_96aa9d4be01b3607_144_update,"gge.framework.flixel.input.FlxInputManager","update",0x1ced47bf,"gge.framework.flixel.input.FlxInputManager.update","gge/framework/flixel/input/FlxInputManager.hx",144,0x31c2c406)
HX_LOCAL_STACK_FRAME(_hx_pos_96aa9d4be01b3607_167_pumpNativeFrame,"gge.framework.flixel.input.FlxInputManager","pumpNativeFrame",0xbe3d4ed8,"gge.framework.flixel.input.FlxInputManager.pumpNativeFrame","gge/framework/flixel/input/FlxInputManager.hx",167,0x31c2c406)
HX_LOCAL_STACK_FRAME(_hx_pos_96aa9d4be01b3607_206_syncMouseDpiScale,"gge.framework.flixel.input.FlxInputManager","syncMouseDpiScale",0x33256fe1,"gge.framework.flixel.input.FlxInputManager.syncMouseDpiScale","gge/framework/flixel/input/FlxInputManager.hx",206,0x31c2c406)
HX_LOCAL_STACK_FRAME(_hx_pos_96aa9d4be01b3607_215_setDpiScale,"gge.framework.flixel.input.FlxInputManager","setDpiScale",0x0b3ebe39,"gge.framework.flixel.input.FlxInputManager.setDpiScale","gge/framework/flixel/input/FlxInputManager.hx",215,0x31c2c406)
HX_LOCAL_STACK_FRAME(_hx_pos_96aa9d4be01b3607_219_runtimeSnapshot,"gge.framework.flixel.input.FlxInputManager","runtimeSnapshot",0xd2d478c6,"gge.framework.flixel.input.FlxInputManager.runtimeSnapshot","gge/framework/flixel/input/FlxInputManager.hx",219,0x31c2c406)
HX_LOCAL_STACK_FRAME(_hx_pos_96aa9d4be01b3607_257_rebuildRuntimeSnapshot,"gge.framework.flixel.input.FlxInputManager","rebuildRuntimeSnapshot",0x810fae97,"gge.framework.flixel.input.FlxInputManager.rebuildRuntimeSnapshot","gge/framework/flixel/input/FlxInputManager.hx",257,0x31c2c406)
HX_LOCAL_STACK_FRAME(_hx_pos_96aa9d4be01b3607_330_beginRenderUpdate,"gge.framework.flixel.input.FlxInputManager","beginRenderUpdate",0xbe04a7d2,"gge.framework.flixel.input.FlxInputManager.beginRenderUpdate","gge/framework/flixel/input/FlxInputManager.hx",330,0x31c2c406)
HX_LOCAL_STACK_FRAME(_hx_pos_96aa9d4be01b3607_337_endRenderUpdate,"gge.framework.flixel.input.FlxInputManager","endRenderUpdate",0x39e80e04,"gge.framework.flixel.input.FlxInputManager.endRenderUpdate","gge/framework/flixel/input/FlxInputManager.hx",337,0x31c2c406)
HX_LOCAL_STACK_FRAME(_hx_pos_96aa9d4be01b3607_344_clearRenderEdges,"gge.framework.flixel.input.FlxInputManager","clearRenderEdges",0x68bf0309,"gge.framework.flixel.input.FlxInputManager.clearRenderEdges","gge/framework/flixel/input/FlxInputManager.hx",344,0x31c2c406)
HX_LOCAL_STACK_FRAME(_hx_pos_96aa9d4be01b3607_456_emitEvent,"gge.framework.flixel.input.FlxInputManager","emitEvent",0xeb5280d1,"gge.framework.flixel.input.FlxInputManager.emitEvent","gge/framework/flixel/input/FlxInputManager.hx",456,0x31c2c406)
HX_LOCAL_STACK_FRAME(_hx_pos_96aa9d4be01b3607_464_invokeListeners,"gge.framework.flixel.input.FlxInputManager","invokeListeners",0x88ab7671,"gge.framework.flixel.input.FlxInputManager.invokeListeners","gge/framework/flixel/input/FlxInputManager.hx",464,0x31c2c406)
HX_LOCAL_STACK_FRAME(_hx_pos_96aa9d4be01b3607_479_dispatchSnapshotEvents,"gge.framework.flixel.input.FlxInputManager","dispatchSnapshotEvents",0x0271688d,"gge.framework.flixel.input.FlxInputManager.dispatchSnapshotEvents","gge/framework/flixel/input/FlxInputManager.hx",479,0x31c2c406)
HX_LOCAL_STACK_FRAME(_hx_pos_96aa9d4be01b3607_128_zeroU8,"gge.framework.flixel.input.FlxInputManager","zeroU8",0xd0993521,"gge.framework.flixel.input.FlxInputManager.zeroU8","gge/framework/flixel/input/FlxInputManager.hx",128,0x31c2c406)
HX_LOCAL_STACK_FRAME(_hx_pos_96aa9d4be01b3607_135_boolArray,"gge.framework.flixel.input.FlxInputManager","boolArray",0x5b53b519,"gge.framework.flixel.input.FlxInputManager.boolArray","gge/framework/flixel/input/FlxInputManager.hx",135,0x31c2c406)
HX_LOCAL_STACK_FRAME(_hx_pos_96aa9d4be01b3607_639_triggerEventValue,"gge.framework.flixel.input.FlxInputManager","triggerEventValue",0x06dd6659,"gge.framework.flixel.input.FlxInputManager.triggerEventValue","gge/framework/flixel/input/FlxInputManager.hx",639,0x31c2c406)
namespace gge{
namespace framework{
namespace flixel{
namespace input{

void FlxInputManager_obj::__construct(){
            	HX_GC_STACKFRAME(&_hx_pos_96aa9d4be01b3607_36_new)
HXLINE(  98)		this->eventActionNames = ::Array_obj< ::String >::__new(0);
HXLINE(  97)		this->lastMouseWheelRevision = -1;
HXLINE(  96)		this->lastMouseMoveRevision = -1;
HXLINE(  95)		this->lastTextFrame = -1;
HXLINE(  94)		this->actionReleaseLatch =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE(  93)		this->actionPressLatch =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE(  82)		this->nativeTextInput = HX_("",00,00,00,00);
HXLINE(  81)		this->pumpingNativeFrame = false;
HXLINE(  80)		this->pumpedNativeFrame = -1;
HXLINE(  67)		this->actionMapRevision = 0;
HXLINE(  65)		this->cachedActionMapRevision = -1;
HXLINE(  64)		this->cachedActionRevision = -1;
HXLINE(  63)		this->cachedGamepadStateRevision = -1;
HXLINE(  62)		this->cachedGamepadManagerRevision = -1;
HXLINE(  61)		this->cachedMouseRevision = -1;
HXLINE(  60)		this->cachedKeysRevision = -1;
HXLINE(  59)		this->cachedFrame = -1;
HXLINE(  57)		this->snapshotCounter = 0;
HXLINE(  56)		this->runtimeSnapshotBuffer =  ::gge::framework::flixel::input::FlxInputSnapshot_obj::__alloc( HX_CTX );
HXLINE(  53)		this->inputFrame = 0;
HXLINE(  50)		this->listeners =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
HXLINE(  48)		this->lastListenerError = null();
HXLINE(  47)		this->listenerErrorCount = 0;
HXLINE(  44)		this->events = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  41)		this->updateCount = 0;
HXLINE(  38)		this->actions =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE( 101)		this->keyTempDown = ::gge::framework::flixel::input::FlxInputManager_obj::zeroU8(256);
HXLINE( 102)		this->keyTempPressed = ::gge::framework::flixel::input::FlxInputManager_obj::zeroU8(256);
HXLINE( 103)		this->keyTempReleased = ::gge::framework::flixel::input::FlxInputManager_obj::zeroU8(256);
HXLINE( 104)		this->mousePositionTemp = ::Array_obj< int >::__new(2);
HXLINE( 105)		this->mouseDeltaTemp = ::Array_obj< int >::__new(2);
HXLINE( 106)		this->mouseWheelTemp = ::Array_obj< float >::__new(1);
HXLINE( 107)		this->mouseDownTemp = ::gge::framework::flixel::input::FlxInputManager_obj::zeroU8(5);
HXLINE( 108)		this->mousePressedTemp = ::gge::framework::flixel::input::FlxInputManager_obj::zeroU8(5);
HXLINE( 109)		this->mouseReleasedTemp = ::gge::framework::flixel::input::FlxInputManager_obj::zeroU8(5);
HXLINE( 110)		this->mousePositionTemp->zero(null(),null());
HXLINE( 111)		this->mouseDeltaTemp->zero(null(),null());
HXLINE( 112)		this->mouseWheelTemp->zero(null(),null());
HXLINE( 114)		this->keyPressLatch = ::gge::framework::flixel::input::FlxInputManager_obj::boolArray(256);
HXLINE( 115)		this->keyReleaseLatch = ::gge::framework::flixel::input::FlxInputManager_obj::boolArray(256);
HXLINE( 116)		this->mousePressLatch = ::gge::framework::flixel::input::FlxInputManager_obj::boolArray(5);
HXLINE( 117)		this->mouseReleaseLatch = ::gge::framework::flixel::input::FlxInputManager_obj::boolArray(5);
HXLINE( 118)		this->gamepadConnectLatch = ::gge::framework::flixel::input::FlxInputManager_obj::boolArray(4);
HXLINE( 119)		this->gamepadDisconnectCaptured = ::gge::framework::flixel::input::FlxInputManager_obj::boolArray(4);
HXLINE( 120)		this->gamepadPressLatch = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 121)		this->gamepadReleaseLatch = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 122)		{
HXLINE( 122)			{
HXLINE( 123)				::Array< ::Dynamic> _hx_tmp = this->gamepadPressLatch;
HXDLIN( 123)				_hx_tmp->push(::gge::framework::flixel::input::FlxInputManager_obj::boolArray(33));
HXLINE( 124)				::Array< ::Dynamic> _hx_tmp1 = this->gamepadReleaseLatch;
HXDLIN( 124)				_hx_tmp1->push(::gge::framework::flixel::input::FlxInputManager_obj::boolArray(33));
            			}
HXLINE( 122)			{
HXLINE( 123)				::Array< ::Dynamic> _hx_tmp2 = this->gamepadPressLatch;
HXDLIN( 123)				_hx_tmp2->push(::gge::framework::flixel::input::FlxInputManager_obj::boolArray(33));
HXLINE( 124)				::Array< ::Dynamic> _hx_tmp3 = this->gamepadReleaseLatch;
HXDLIN( 124)				_hx_tmp3->push(::gge::framework::flixel::input::FlxInputManager_obj::boolArray(33));
            			}
HXLINE( 122)			{
HXLINE( 123)				::Array< ::Dynamic> _hx_tmp4 = this->gamepadPressLatch;
HXDLIN( 123)				_hx_tmp4->push(::gge::framework::flixel::input::FlxInputManager_obj::boolArray(33));
HXLINE( 124)				::Array< ::Dynamic> _hx_tmp5 = this->gamepadReleaseLatch;
HXDLIN( 124)				_hx_tmp5->push(::gge::framework::flixel::input::FlxInputManager_obj::boolArray(33));
            			}
HXLINE( 122)			{
HXLINE( 123)				::Array< ::Dynamic> _hx_tmp6 = this->gamepadPressLatch;
HXDLIN( 123)				_hx_tmp6->push(::gge::framework::flixel::input::FlxInputManager_obj::boolArray(33));
HXLINE( 124)				::Array< ::Dynamic> _hx_tmp7 = this->gamepadReleaseLatch;
HXDLIN( 124)				_hx_tmp7->push(::gge::framework::flixel::input::FlxInputManager_obj::boolArray(33));
            			}
            		}
            	}

Dynamic FlxInputManager_obj::__CreateEmpty() { return new FlxInputManager_obj; }

void *FlxInputManager_obj::_hx_vtable = 0;

Dynamic FlxInputManager_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxInputManager_obj > _hx_result = new FlxInputManager_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxInputManager_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x2a217320;
}

void FlxInputManager_obj::update(){
            	HX_STACKFRAME(&_hx_pos_96aa9d4be01b3607_144_update)
HXLINE( 145)		this->updateCount++;
HXLINE( 146)		this->events->resize(0);
HXLINE( 148)		this->pumpNativeFrame(( (int)(::gge::engine::win32::Input_obj::getFrameCounter()) ));
HXLINE( 149)		if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::keys )) {
HXLINE( 149)			::gge::framework::flixel::FlxG_obj::keys->beginUpdate();
            		}
HXLINE( 150)		if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::mouse )) {
HXLINE( 150)			::gge::framework::flixel::FlxG_obj::mouse->beginUpdate();
            		}
HXLINE( 151)		if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::gamepads )) {
HXLINE( 151)			::gge::framework::flixel::FlxG_obj::gamepads->update();
            		}
HXLINE( 153)		this->dispatchSnapshotEvents(this->runtimeSnapshot());
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxInputManager_obj,update,(void))

bool FlxInputManager_obj::pumpNativeFrame(int frame){
            	HX_STACKFRAME(&_hx_pos_96aa9d4be01b3607_167_pumpNativeFrame)
HXLINE( 168)		if ((frame == this->pumpedNativeFrame)) {
HXLINE( 168)			return true;
            		}
HXLINE( 169)		if (this->pumpingNativeFrame) {
HXLINE( 169)			return false;
            		}
HXLINE( 171)		this->pumpingNativeFrame = true;
HXLINE( 172)		this->pumpedNativeFrame = frame;
HXLINE( 173)		this->inputFrame = frame;
HXLINE( 174)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 175)			bool _hx_tmp;
HXDLIN( 175)			if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::keys )) {
HXLINE( 175)				_hx_tmp = (::gge::framework::flixel::FlxG_obj::keys->injectedFrame != frame);
            			}
            			else {
HXLINE( 175)				_hx_tmp = false;
            			}
HXDLIN( 175)			if (_hx_tmp) {
HXLINE( 177)				::cpp::Pointer< unsigned char > tmp = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(this->keyTempDown,0)) );
HXLINE( 178)				::cpp::Pointer< unsigned char > tmp1 = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(this->keyTempPressed,0)) );
HXLINE( 179)				::cpp::Pointer< unsigned char > tmp2 = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(this->keyTempReleased,0)) );
HXLINE( 176)				::gge::engine::win32::Input_obj::copyKeyStates(tmp,tmp1,tmp2);
HXLINE( 181)				::gge::framework::flixel::FlxG_obj::keys->applyNativeFrame(frame,this->keyTempDown,this->keyTempPressed,this->keyTempReleased);
            			}
HXLINE( 183)			bool _hx_tmp1;
HXDLIN( 183)			if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::mouse )) {
HXLINE( 183)				_hx_tmp1 = (::gge::framework::flixel::FlxG_obj::mouse->injectedFrame != frame);
            			}
            			else {
HXLINE( 183)				_hx_tmp1 = false;
            			}
HXDLIN( 183)			if (_hx_tmp1) {
HXLINE( 185)				::cpp::Pointer< int > tmp3 = ( (::cpp::Pointer< int >)(::cpp::Pointer_obj::arrayElem(this->mousePositionTemp,0)) );
HXLINE( 186)				::cpp::Pointer< int > tmp4 = ( (::cpp::Pointer< int >)(::cpp::Pointer_obj::arrayElem(this->mouseDeltaTemp,0)) );
HXLINE( 187)				::cpp::Pointer< float > tmp5 = ( (::cpp::Pointer< float >)(::cpp::Pointer_obj::arrayElem(this->mouseWheelTemp,0)) );
HXLINE( 188)				::cpp::Pointer< unsigned char > tmp6 = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(this->mouseDownTemp,0)) );
HXLINE( 189)				::cpp::Pointer< unsigned char > tmp7 = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(this->mousePressedTemp,0)) );
HXLINE( 190)				::cpp::Pointer< unsigned char > tmp8 = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(this->mouseReleasedTemp,0)) );
HXLINE( 184)				::gge::engine::win32::Input_obj::copyMouseState(tmp3,tmp4,tmp5,tmp6,tmp7,tmp8);
HXLINE( 192)				::gge::framework::flixel::FlxG_obj::mouse->applyNativeFrame(frame,this->mousePositionTemp,this->mouseDeltaTemp,this->mouseWheelTemp,this->mouseDownTemp,this->mousePressedTemp,this->mouseReleasedTemp);
            			}
HXLINE( 195)			::String text = ::String(abiInputGetTextInput(::gge::engine::win32::Input_obj::get_handle()));
HXDLIN( 195)			::String _hx_tmp2;
HXDLIN( 195)			if (::hx::IsNull( text )) {
HXLINE( 195)				_hx_tmp2 = HX_("",00,00,00,00);
            			}
            			else {
HXLINE( 195)				_hx_tmp2 = text;
            			}
HXDLIN( 195)			this->nativeTextInput = _hx_tmp2;
HXLINE( 196)			this->syncMouseDpiScale();
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 197)				{
HXLINE( 197)					null();
            				}
HXLINE( 198)				this->pumpingNativeFrame = false;
HXLINE( 199)				this->pumpedNativeFrame = (frame - 1);
HXLINE( 200)				HX_STACK_DO_THROW(_g);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 202)		this->pumpingNativeFrame = false;
HXLINE( 203)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxInputManager_obj,pumpNativeFrame,return )

void FlxInputManager_obj::syncMouseDpiScale(){
            	HX_STACKFRAME(&_hx_pos_96aa9d4be01b3607_206_syncMouseDpiScale)
HXLINE( 207)		if (::hx::IsNull( ::gge::framework::flixel::FlxG_obj::mouse )) {
HXLINE( 207)			return;
            		}
HXLINE( 208)		 ::gge::framework::flixel::FlxGame game = ::gge::framework::flixel::FlxG_obj::game;
HXLINE( 209)		bool _hx_tmp;
HXDLIN( 209)		bool _hx_tmp1;
HXDLIN( 209)		if (::hx::IsNotNull( game )) {
HXLINE( 209)			_hx_tmp1 = ::hx::IsNull( game->window );
            		}
            		else {
HXLINE( 209)			_hx_tmp1 = true;
            		}
HXDLIN( 209)		if (!(_hx_tmp1)) {
HXLINE( 209)			_hx_tmp = !(game->window->get_isValid());
            		}
            		else {
HXLINE( 209)			_hx_tmp = true;
            		}
HXDLIN( 209)		if (_hx_tmp) {
HXLINE( 209)			return;
            		}
HXLINE( 210)		 ::gge::framework::flixel::input::FlxMouse _hx_tmp2 = ::gge::framework::flixel::FlxG_obj::mouse;
HXDLIN( 210)		 ::gge::engine::win32::Window _this = game->window;
HXDLIN( 210)		Float _hx_tmp3;
HXDLIN( 210)		if ((( (int)(_this->get_handle()) ) == 0)) {
HXLINE( 210)			_hx_tmp3 = ( (Float)(0) );
            		}
            		else {
HXLINE( 210)			_hx_tmp3 = ( (Float)(abiWindowGetDpiScale(_this->get_handle())) );
            		}
HXDLIN( 210)		_hx_tmp2->setDpiScale(_hx_tmp3);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxInputManager_obj,syncMouseDpiScale,(void))

void FlxInputManager_obj::setDpiScale(Float scale){
            	HX_STACKFRAME(&_hx_pos_96aa9d4be01b3607_215_setDpiScale)
HXDLIN( 215)		if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::mouse )) {
HXDLIN( 215)			::gge::framework::flixel::FlxG_obj::mouse->setDpiScale(scale);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxInputManager_obj,setDpiScale,(void))

 ::gge::framework::flixel::input::FlxInputSnapshot FlxInputManager_obj::runtimeSnapshot(){
            	HX_STACKFRAME(&_hx_pos_96aa9d4be01b3607_219_runtimeSnapshot)
HXLINE( 220)		if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::keys )) {
HXLINE( 220)			::gge::framework::flixel::FlxG_obj::keys->updateSnapshot();
            		}
HXLINE( 221)		if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::mouse )) {
HXLINE( 221)			::gge::framework::flixel::FlxG_obj::mouse->updateSnapshot();
            		}
HXLINE( 223)		int keysRevision;
HXDLIN( 223)		if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::keys )) {
HXLINE( 223)			keysRevision = ::gge::framework::flixel::FlxG_obj::keys->revision;
            		}
            		else {
HXLINE( 223)			keysRevision = 0;
            		}
HXLINE( 224)		int mouseRevision;
HXDLIN( 224)		if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::mouse )) {
HXLINE( 224)			mouseRevision = ::gge::framework::flixel::FlxG_obj::mouse->revision;
            		}
            		else {
HXLINE( 224)			mouseRevision = 0;
            		}
HXLINE( 225)		int gamepadManagerRevision;
HXDLIN( 225)		if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::gamepads )) {
HXLINE( 225)			gamepadManagerRevision = ::gge::framework::flixel::FlxG_obj::gamepads->revision;
            		}
            		else {
HXLINE( 225)			gamepadManagerRevision = 0;
            		}
HXLINE( 226)		int gamepadStateRevision = ::gge::framework::flixel::input::gamepad::FlxGamepad_obj::stateRevision;
HXLINE( 227)		int actionRevision = ::gge::framework::flixel::input::FlxInputAction_obj::stateRevision;
HXLINE( 229)		bool dirty;
HXDLIN( 229)		bool dirty1;
HXDLIN( 229)		bool dirty2;
HXDLIN( 229)		bool dirty3;
HXDLIN( 229)		bool dirty4;
HXDLIN( 229)		bool dirty5;
HXDLIN( 229)		if ((this->inputFrame == this->cachedFrame)) {
HXLINE( 229)			dirty5 = (keysRevision != this->cachedKeysRevision);
            		}
            		else {
HXLINE( 229)			dirty5 = true;
            		}
HXDLIN( 229)		if (!(dirty5)) {
HXLINE( 229)			dirty4 = (mouseRevision != this->cachedMouseRevision);
            		}
            		else {
HXLINE( 229)			dirty4 = true;
            		}
HXDLIN( 229)		if (!(dirty4)) {
HXLINE( 229)			dirty3 = (gamepadManagerRevision != this->cachedGamepadManagerRevision);
            		}
            		else {
HXLINE( 229)			dirty3 = true;
            		}
HXDLIN( 229)		if (!(dirty3)) {
HXLINE( 229)			dirty2 = (gamepadStateRevision != this->cachedGamepadStateRevision);
            		}
            		else {
HXLINE( 229)			dirty2 = true;
            		}
HXDLIN( 229)		if (!(dirty2)) {
HXLINE( 229)			dirty1 = (actionRevision != this->cachedActionRevision);
            		}
            		else {
HXLINE( 229)			dirty1 = true;
            		}
HXDLIN( 229)		if (!(dirty1)) {
HXLINE( 229)			dirty = (this->actionMapRevision != this->cachedActionMapRevision);
            		}
            		else {
HXLINE( 229)			dirty = true;
            		}
HXLINE( 237)		if (dirty) {
HXLINE( 238)			this->rebuildRuntimeSnapshot();
HXLINE( 239)			this->cachedFrame = this->inputFrame;
HXLINE( 240)			this->cachedKeysRevision = keysRevision;
HXLINE( 241)			this->cachedMouseRevision = mouseRevision;
HXLINE( 242)			this->cachedGamepadManagerRevision = gamepadManagerRevision;
HXLINE( 243)			this->cachedGamepadStateRevision = gamepadStateRevision;
HXLINE( 244)			this->cachedActionRevision = actionRevision;
HXLINE( 245)			this->cachedActionMapRevision = this->actionMapRevision;
            		}
HXLINE( 247)		return this->runtimeSnapshotBuffer;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxInputManager_obj,runtimeSnapshot,return )

void FlxInputManager_obj::rebuildRuntimeSnapshot(){
            	HX_STACKFRAME(&_hx_pos_96aa9d4be01b3607_257_rebuildRuntimeSnapshot)
HXLINE( 258)		 ::gge::framework::flixel::input::FlxInputSnapshot snapshot = this->runtimeSnapshotBuffer;
HXLINE( 259)		snapshot->reset();
HXLINE( 260)		snapshot->frame = this->inputFrame;
HXLINE( 262)		 ::gge::framework::flixel::input::FlxKeys keys = ::gge::framework::flixel::FlxG_obj::keys;
HXLINE( 263)		if (::hx::IsNotNull( keys )) {
HXLINE( 263)			keys->copyState(snapshot->keysDown,snapshot->keysJustPressed,snapshot->keysJustReleased);
            		}
HXLINE( 265)		 ::gge::framework::flixel::input::FlxMouse mouse = ::gge::framework::flixel::FlxG_obj::mouse;
HXLINE( 266)		if (::hx::IsNotNull( mouse )) {
HXLINE( 267)			mouse->updateSnapshot();
HXDLIN( 267)			snapshot->mouseX = mouse->position->__get(0);
HXLINE( 268)			mouse->updateSnapshot();
HXDLIN( 268)			snapshot->mouseY = mouse->position->__get(1);
HXLINE( 269)			mouse->updateSnapshot();
HXDLIN( 269)			snapshot->mouseDeltaX = mouse->delta->__get(0);
HXLINE( 270)			mouse->updateSnapshot();
HXDLIN( 270)			snapshot->mouseDeltaY = mouse->delta->__get(1);
HXLINE( 271)			mouse->updateSnapshot();
HXDLIN( 271)			snapshot->mouseWheel = ::Std_obj::_hx_int(( (Float)(::Math_obj::round(( (Float)(mouse->wheelBuffer->__get(0)) ))) ));
HXLINE( 272)			mouse->updateSnapshot();
HXDLIN( 272)			snapshot->mouseWheelDelta = ( (Float)(mouse->wheelBuffer->__get(0)) );
HXLINE( 273)			snapshot->mouseDpiScale = mouse->dpiScaleValue;
HXLINE( 274)			{
HXLINE( 274)				{
HXLINE( 275)					int button = 0;
HXLINE( 276)					snapshot->mouseDown[0] = mouse->isPressed(button);
HXLINE( 277)					snapshot->mouseJustPressed[0] = mouse->isJustPressed(button);
HXLINE( 278)					snapshot->mouseJustReleased[0] = mouse->isJustReleased(button);
            				}
HXLINE( 274)				{
HXLINE( 275)					int button1 = 1;
HXLINE( 276)					snapshot->mouseDown[1] = mouse->isPressed(button1);
HXLINE( 277)					snapshot->mouseJustPressed[1] = mouse->isJustPressed(button1);
HXLINE( 278)					snapshot->mouseJustReleased[1] = mouse->isJustReleased(button1);
            				}
HXLINE( 274)				{
HXLINE( 275)					int button2 = 2;
HXLINE( 276)					snapshot->mouseDown[2] = mouse->isPressed(button2);
HXLINE( 277)					snapshot->mouseJustPressed[2] = mouse->isJustPressed(button2);
HXLINE( 278)					snapshot->mouseJustReleased[2] = mouse->isJustReleased(button2);
            				}
HXLINE( 274)				{
HXLINE( 275)					int button3 = 3;
HXLINE( 276)					snapshot->mouseDown[3] = mouse->isPressed(button3);
HXLINE( 277)					snapshot->mouseJustPressed[3] = mouse->isJustPressed(button3);
HXLINE( 278)					snapshot->mouseJustReleased[3] = mouse->isJustReleased(button3);
            				}
HXLINE( 274)				{
HXLINE( 275)					int button4 = 4;
HXLINE( 276)					snapshot->mouseDown[4] = mouse->isPressed(button4);
HXLINE( 277)					snapshot->mouseJustPressed[4] = mouse->isJustPressed(button4);
HXLINE( 278)					snapshot->mouseJustReleased[4] = mouse->isJustReleased(button4);
            				}
            			}
            		}
HXLINE( 282)		 ::gge::framework::flixel::input::gamepad::FlxGamepadManager gamepads = ::gge::framework::flixel::FlxG_obj::gamepads;
HXLINE( 283)		if (::hx::IsNotNull( gamepads )) {
HXLINE( 286)			int _g = 0;
HXDLIN( 286)			while((_g < 4)){
HXLINE( 286)				_g = (_g + 1);
HXDLIN( 286)				int slot = (_g - 1);
HXLINE( 287)				 ::gge::framework::flixel::input::gamepad::FlxGamepad gamepad = gamepads->getSlotGamepad(slot);
HXLINE( 288)				bool _hx_tmp;
HXDLIN( 288)				if (::hx::IsNotNull( gamepad )) {
HXLINE( 288)					_hx_tmp = gamepad->destroyed;
            				}
            				else {
HXLINE( 288)					_hx_tmp = true;
            				}
HXDLIN( 288)				if (_hx_tmp) {
HXLINE( 288)					continue;
            				}
HXLINE( 291)				if (gamepad->connected) {
HXLINE( 292)					this->gamepadDisconnectCaptured[slot] = false;
            				}
            				else {
HXLINE( 294)					bool carriesRelease;
HXDLIN( 294)					if (!(gamepad->justDisconnected)) {
HXLINE( 294)						carriesRelease = gamepad->anyJustReleased();
            					}
            					else {
HXLINE( 294)						carriesRelease = true;
            					}
HXLINE( 295)					bool _hx_tmp1;
HXDLIN( 295)					if (carriesRelease) {
HXLINE( 295)						_hx_tmp1 = this->gamepadDisconnectCaptured->__get(slot);
            					}
            					else {
HXLINE( 295)						_hx_tmp1 = true;
            					}
HXDLIN( 295)					if (_hx_tmp1) {
HXLINE( 295)						continue;
            					}
HXLINE( 296)					this->gamepadDisconnectCaptured[slot] = true;
            				}
HXLINE( 298)				 ::gge::framework::flixel::input::FlxGamepadSnapshot state = snapshot->acquireGamepadSlot(slot);
HXLINE( 299)				state->slot = slot;
HXLINE( 300)				state->connected = gamepad->connected;
HXLINE( 301)				state->leftTrigger = gamepad->getTriggerValue(true);
HXLINE( 302)				state->rightTrigger = gamepad->getTriggerValue(false);
HXLINE( 303)				state->leftX = gamepad->getXAxis(19);
HXLINE( 304)				state->leftY = gamepad->getYAxis(19);
HXLINE( 305)				state->rightX = gamepad->getXAxis(20);
HXLINE( 306)				state->rightY = gamepad->getYAxis(20);
HXLINE( 307)				{
HXLINE( 307)					int _g1 = 0;
HXDLIN( 307)					while((_g1 < 33)){
HXLINE( 307)						_g1 = (_g1 + 1);
HXDLIN( 307)						int idCode = (_g1 - 1);
HXLINE( 308)						int id = idCode;
HXLINE( 309)						state->down[idCode] = gamepad->checkState(0,id);
HXLINE( 310)						state->justPressed[idCode] = gamepad->checkState(1,id);
HXLINE( 311)						state->justReleased[idCode] = gamepad->checkState(2,id);
            					}
            				}
            			}
            		}
HXLINE( 315)		{
HXLINE( 315)			 ::Dynamic name = this->actions->keys();
HXDLIN( 315)			while(( (bool)(name->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE( 315)				::String name1 = ( (::String)(name->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) );
HXLINE( 316)				 ::gge::framework::flixel::input::FlxInputAction act = ( ( ::gge::framework::flixel::input::FlxInputAction)(this->actions->get(name1)) );
HXLINE( 317)				if (::hx::IsNull( act )) {
HXLINE( 317)					continue;
            				}
HXLINE( 318)				{
HXLINE( 318)					::Dynamic this1 = snapshot->actionsPressed;
HXDLIN( 318)					( ( ::haxe::ds::StringMap)(this1) )->set(name1,act->isPressedIn(snapshot));
            				}
HXLINE( 319)				{
HXLINE( 319)					::Dynamic this2 = snapshot->actionsJustPressed;
HXDLIN( 319)					( ( ::haxe::ds::StringMap)(this2) )->set(name1,act->isJustPressedIn(snapshot));
            				}
HXLINE( 320)				{
HXLINE( 320)					::Dynamic this3 = snapshot->actionsJustReleased;
HXDLIN( 320)					( ( ::haxe::ds::StringMap)(this3) )->set(name1,act->isJustReleasedIn(snapshot));
            				}
HXLINE( 321)				{
HXLINE( 321)					::Dynamic this4 = snapshot->actionsReleased;
HXDLIN( 321)					( ( ::haxe::ds::StringMap)(this4) )->set(name1,act->isReleasedIn(snapshot));
            				}
HXLINE( 322)				{
HXLINE( 322)					::Dynamic this5 = snapshot->actionValues;
HXDLIN( 322)					( ( ::haxe::ds::StringMap)(this5) )->set(name1,act->getValueIn(snapshot));
            				}
            			}
            		}
HXLINE( 325)		snapshot->textInput = this->nativeTextInput;
HXLINE( 326)		snapshot->revision = ++this->snapshotCounter;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxInputManager_obj,rebuildRuntimeSnapshot,(void))

void FlxInputManager_obj::beginRenderUpdate(){
            	HX_STACKFRAME(&_hx_pos_96aa9d4be01b3607_330_beginRenderUpdate)
HXLINE( 331)		if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::keys )) {
HXLINE( 331)			::gge::framework::flixel::FlxG_obj::keys->beginRenderUpdate();
            		}
HXLINE( 332)		if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::mouse )) {
HXLINE( 332)			::gge::framework::flixel::FlxG_obj::mouse->beginRenderUpdate();
            		}
HXLINE( 333)		if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::gamepads )) {
HXLINE( 333)			::gge::framework::flixel::FlxG_obj::gamepads->beginRenderUpdate();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxInputManager_obj,beginRenderUpdate,(void))

void FlxInputManager_obj::endRenderUpdate(){
            	HX_STACKFRAME(&_hx_pos_96aa9d4be01b3607_337_endRenderUpdate)
HXLINE( 338)		if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::keys )) {
HXLINE( 338)			::gge::framework::flixel::FlxG_obj::keys->endRenderUpdate();
            		}
HXLINE( 339)		if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::mouse )) {
HXLINE( 339)			::gge::framework::flixel::FlxG_obj::mouse->endRenderUpdate();
            		}
HXLINE( 340)		if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::gamepads )) {
HXLINE( 340)			::gge::framework::flixel::FlxG_obj::gamepads->endRenderUpdate();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxInputManager_obj,endRenderUpdate,(void))

void FlxInputManager_obj::clearRenderEdges(){
            	HX_STACKFRAME(&_hx_pos_96aa9d4be01b3607_344_clearRenderEdges)
HXLINE( 345)		if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::keys )) {
HXLINE( 345)			::gge::framework::flixel::FlxG_obj::keys->clearRenderEdges();
            		}
HXLINE( 346)		if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::mouse )) {
HXLINE( 346)			::gge::framework::flixel::FlxG_obj::mouse->clearRenderEdges();
            		}
HXLINE( 347)		if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::gamepads )) {
HXLINE( 347)			::gge::framework::flixel::FlxG_obj::gamepads->clearRenderEdges();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxInputManager_obj,clearRenderEdges,(void))

void FlxInputManager_obj::emitEvent( ::gge::framework::flixel::input::FlxInputEvent event){
            	HX_STACKFRAME(&_hx_pos_96aa9d4be01b3607_456_emitEvent)
HXLINE( 457)		this->events->push(event);
HXLINE( 458)		int eventType = event->type;
HXLINE( 459)		this->invokeListeners(eventType,event);
HXLINE( 461)		if ((eventType != 0)) {
HXLINE( 461)			this->invokeListeners(0,event);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxInputManager_obj,emitEvent,(void))

void FlxInputManager_obj::invokeListeners(int key, ::gge::framework::flixel::input::FlxInputEvent event){
            	HX_STACKFRAME(&_hx_pos_96aa9d4be01b3607_464_invokeListeners)
HXLINE( 465)		::Array< ::Dynamic> list = ( (::Array< ::Dynamic>)(this->listeners->get(key)) );
HXLINE( 466)		bool _hx_tmp;
HXDLIN( 466)		if (::hx::IsNotNull( list )) {
HXLINE( 466)			_hx_tmp = (list->length == 0);
            		}
            		else {
HXLINE( 466)			_hx_tmp = true;
            		}
HXDLIN( 466)		if (_hx_tmp) {
HXLINE( 466)			return;
            		}
HXLINE( 467)		::Array< ::Dynamic> snapshot = list->copy();
HXLINE( 468)		{
HXLINE( 468)			int _g = 0;
HXDLIN( 468)			while((_g < snapshot->length)){
HXLINE( 468)				 ::Dynamic listener = snapshot->__get(_g);
HXDLIN( 468)				_g = (_g + 1);
HXLINE( 469)				if (::hx::IsNull( listener )) {
HXLINE( 469)					continue;
            				}
HXLINE( 470)				try {
            					HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 471)					listener(event);
            				} catch( ::Dynamic _hx_e) {
            					if (_hx_e.IsClass<  ::Dynamic >() ){
            						HX_STACK_BEGIN_CATCH
            						 ::Dynamic _g1 = _hx_e;
HXLINE( 472)						{
HXLINE( 472)							null();
            						}
HXLINE( 473)						this->listenerErrorCount++;
HXLINE( 474)						this->lastListenerError = ::Std_obj::string(_g1);
            					}
            					else {
            						HX_STACK_DO_THROW(_hx_e);
            					}
            				}
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxInputManager_obj,invokeListeners,(void))

void FlxInputManager_obj::dispatchSnapshotEvents( ::gge::framework::flixel::input::FlxInputSnapshot snapshot){
            	HX_GC_STACKFRAME(&_hx_pos_96aa9d4be01b3607_479_dispatchSnapshotEvents)
HXLINE( 480)		if (::hx::IsNull( snapshot )) {
HXLINE( 480)			return;
            		}
HXLINE( 481)		int frame = snapshot->frame;
HXLINE( 484)		{
HXLINE( 484)			int _g = 0;
HXDLIN( 484)			while((_g < 256)){
HXLINE( 484)				_g = (_g + 1);
HXDLIN( 484)				int code = (_g - 1);
HXLINE( 485)				bool pressedEdge = snapshot->keysJustPressed->__get(code);
HXLINE( 486)				bool _hx_tmp;
HXDLIN( 486)				if (pressedEdge) {
HXLINE( 486)					_hx_tmp = !(this->keyPressLatch->__get(code));
            				}
            				else {
HXLINE( 486)					_hx_tmp = false;
            				}
HXDLIN( 486)				if (_hx_tmp) {
HXLINE( 487)					 ::gge::framework::flixel::input::FlxInputEvent event =  ::gge::framework::flixel::input::FlxInputEvent_obj::__alloc( HX_CTX ,1,frame);
HXLINE( 488)					event->key = code;
HXLINE( 489)					event->value = ( (Float)(1) );
HXLINE( 490)					this->emitEvent(event);
            				}
HXLINE( 492)				this->keyPressLatch[code] = pressedEdge;
HXLINE( 494)				bool releasedEdge = snapshot->keysJustReleased->__get(code);
HXLINE( 495)				bool _hx_tmp1;
HXDLIN( 495)				if (releasedEdge) {
HXLINE( 495)					_hx_tmp1 = !(this->keyReleaseLatch->__get(code));
            				}
            				else {
HXLINE( 495)					_hx_tmp1 = false;
            				}
HXDLIN( 495)				if (_hx_tmp1) {
HXLINE( 496)					 ::gge::framework::flixel::input::FlxInputEvent event1 =  ::gge::framework::flixel::input::FlxInputEvent_obj::__alloc( HX_CTX ,2,frame);
HXLINE( 497)					event1->key = code;
HXLINE( 498)					event1->value = ( (Float)(0) );
HXLINE( 499)					this->emitEvent(event1);
            				}
HXLINE( 501)				this->keyReleaseLatch[code] = releasedEdge;
            			}
            		}
HXLINE( 505)		{
HXLINE( 505)			int _g1 = 0;
HXDLIN( 505)			while((_g1 < 5)){
HXLINE( 505)				_g1 = (_g1 + 1);
HXDLIN( 505)				int index = (_g1 - 1);
HXLINE( 506)				int button = index;
HXLINE( 507)				bool pressedEdge1 = snapshot->mouseJustPressed->__get(index);
HXLINE( 508)				bool _hx_tmp2;
HXDLIN( 508)				if (pressedEdge1) {
HXLINE( 508)					_hx_tmp2 = !(this->mousePressLatch->__get(index));
            				}
            				else {
HXLINE( 508)					_hx_tmp2 = false;
            				}
HXDLIN( 508)				if (_hx_tmp2) {
HXLINE( 509)					 ::gge::framework::flixel::input::FlxInputEvent event2 =  ::gge::framework::flixel::input::FlxInputEvent_obj::__alloc( HX_CTX ,3,frame);
HXLINE( 510)					event2->mouseButton = button;
HXLINE( 511)					event2->x = snapshot->mouseX;
HXLINE( 512)					event2->y = snapshot->mouseY;
HXLINE( 513)					event2->value = ( (Float)(1) );
HXLINE( 514)					this->emitEvent(event2);
            				}
HXLINE( 516)				this->mousePressLatch[index] = pressedEdge1;
HXLINE( 518)				bool releasedEdge1 = snapshot->mouseJustReleased->__get(index);
HXLINE( 519)				bool _hx_tmp3;
HXDLIN( 519)				if (releasedEdge1) {
HXLINE( 519)					_hx_tmp3 = !(this->mouseReleaseLatch->__get(index));
            				}
            				else {
HXLINE( 519)					_hx_tmp3 = false;
            				}
HXDLIN( 519)				if (_hx_tmp3) {
HXLINE( 520)					 ::gge::framework::flixel::input::FlxInputEvent event3 =  ::gge::framework::flixel::input::FlxInputEvent_obj::__alloc( HX_CTX ,4,frame);
HXLINE( 521)					event3->mouseButton = button;
HXLINE( 522)					event3->x = snapshot->mouseX;
HXLINE( 523)					event3->y = snapshot->mouseY;
HXLINE( 524)					event3->value = ( (Float)(0) );
HXLINE( 525)					this->emitEvent(event3);
            				}
HXLINE( 527)				this->mouseReleaseLatch[index] = releasedEdge1;
            			}
            		}
HXLINE( 531)		bool _hx_tmp4;
HXDLIN( 531)		bool _hx_tmp5;
HXDLIN( 531)		if ((snapshot->mouseDeltaX == 0)) {
HXLINE( 531)			_hx_tmp5 = (snapshot->mouseDeltaY != 0);
            		}
            		else {
HXLINE( 531)			_hx_tmp5 = true;
            		}
HXDLIN( 531)		if (_hx_tmp5) {
HXLINE( 531)			_hx_tmp4 = (snapshot->revision != this->lastMouseMoveRevision);
            		}
            		else {
HXLINE( 531)			_hx_tmp4 = false;
            		}
HXDLIN( 531)		if (_hx_tmp4) {
HXLINE( 533)			 ::gge::framework::flixel::input::FlxInputEvent event4 =  ::gge::framework::flixel::input::FlxInputEvent_obj::__alloc( HX_CTX ,5,frame);
HXLINE( 534)			event4->x = snapshot->mouseX;
HXLINE( 535)			event4->y = snapshot->mouseY;
HXLINE( 536)			event4->deltaX = snapshot->mouseDeltaX;
HXLINE( 537)			event4->deltaY = snapshot->mouseDeltaY;
HXLINE( 538)			Float _hx_tmp6;
HXDLIN( 538)			if ((snapshot->mouseDeltaX != 0)) {
HXLINE( 538)				_hx_tmp6 = ( (Float)(snapshot->mouseDeltaX) );
            			}
            			else {
HXLINE( 538)				_hx_tmp6 = ( (Float)(snapshot->mouseDeltaY) );
            			}
HXDLIN( 538)			event4->value = _hx_tmp6;
HXLINE( 539)			this->emitEvent(event4);
HXLINE( 540)			this->lastMouseMoveRevision = snapshot->revision;
            		}
HXLINE( 542)		bool _hx_tmp7;
HXDLIN( 542)		if ((snapshot->mouseWheelDelta != 0)) {
HXLINE( 542)			_hx_tmp7 = (snapshot->revision != this->lastMouseWheelRevision);
            		}
            		else {
HXLINE( 542)			_hx_tmp7 = false;
            		}
HXDLIN( 542)		if (_hx_tmp7) {
HXLINE( 543)			 ::gge::framework::flixel::input::FlxInputEvent event5 =  ::gge::framework::flixel::input::FlxInputEvent_obj::__alloc( HX_CTX ,6,frame);
HXLINE( 544)			event5->x = snapshot->mouseX;
HXLINE( 545)			event5->y = snapshot->mouseY;
HXLINE( 546)			event5->wheelDelta = snapshot->mouseWheelDelta;
HXLINE( 547)			event5->value = snapshot->mouseWheelDelta;
HXLINE( 548)			this->emitEvent(event5);
HXLINE( 549)			this->lastMouseWheelRevision = snapshot->revision;
            		}
HXLINE( 553)		bool _hx_tmp8;
HXDLIN( 553)		bool _hx_tmp9;
HXDLIN( 553)		if (::hx::IsNotNull( snapshot->textInput )) {
HXLINE( 553)			_hx_tmp9 = (snapshot->textInput.length > 0);
            		}
            		else {
HXLINE( 553)			_hx_tmp9 = false;
            		}
HXDLIN( 553)		if (_hx_tmp9) {
HXLINE( 553)			_hx_tmp8 = (this->lastTextFrame != frame);
            		}
            		else {
HXLINE( 553)			_hx_tmp8 = false;
            		}
HXDLIN( 553)		if (_hx_tmp8) {
HXLINE( 554)			 ::gge::framework::flixel::input::FlxInputEvent event6 =  ::gge::framework::flixel::input::FlxInputEvent_obj::__alloc( HX_CTX ,13,frame);
HXLINE( 555)			event6->text = snapshot->textInput;
HXLINE( 556)			this->emitEvent(event6);
HXLINE( 557)			this->lastTextFrame = frame;
            		}
HXLINE( 561)		{
HXLINE( 561)			int _g2 = 0;
HXDLIN( 561)			while((_g2 < 4)){
HXLINE( 561)				_g2 = (_g2 + 1);
HXDLIN( 561)				int slot = (_g2 - 1);
HXLINE( 562)				 ::gge::framework::flixel::input::FlxGamepadSnapshot gamepadSnapshot = snapshot->getGamepadRaw(slot);
HXLINE( 563)				bool connected;
HXDLIN( 563)				if (::hx::IsNotNull( gamepadSnapshot )) {
HXLINE( 563)					connected = gamepadSnapshot->connected;
            				}
            				else {
HXLINE( 563)					connected = false;
            				}
HXLINE( 564)				if ((connected != this->gamepadConnectLatch->__get(slot))) {
HXLINE( 565)					int event7;
HXDLIN( 565)					if (connected) {
HXLINE( 565)						event7 = 7;
            					}
            					else {
HXLINE( 565)						event7 = 8;
            					}
HXDLIN( 565)					 ::gge::framework::flixel::input::FlxInputEvent event8 =  ::gge::framework::flixel::input::FlxInputEvent_obj::__alloc( HX_CTX ,event7,frame);
HXLINE( 566)					event8->gamepadSlot = slot;
HXLINE( 567)					 ::gge::framework::flixel::input::gamepad::FlxGamepad _hx_tmp10;
HXDLIN( 567)					if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::gamepads )) {
HXLINE( 567)						_hx_tmp10 = ::gge::framework::flixel::FlxG_obj::gamepads->getSlotGamepad(slot);
            					}
            					else {
HXLINE( 567)						_hx_tmp10 = null();
            					}
HXDLIN( 567)					event8->gamepad = _hx_tmp10;
HXLINE( 568)					Float _hx_tmp11;
HXDLIN( 568)					if (connected) {
HXLINE( 568)						_hx_tmp11 = ( (Float)(1) );
            					}
            					else {
HXLINE( 568)						_hx_tmp11 = ( (Float)(0) );
            					}
HXDLIN( 568)					event8->value = _hx_tmp11;
HXLINE( 569)					this->emitEvent(event8);
HXLINE( 570)					this->gamepadConnectLatch[slot] = connected;
            				}
HXLINE( 572)				if (::hx::IsNull( gamepadSnapshot )) {
HXLINE( 573)					{
HXLINE( 573)						int _g3 = 0;
HXDLIN( 573)						while((_g3 < 33)){
HXLINE( 573)							_g3 = (_g3 + 1);
HXDLIN( 573)							int idCode = (_g3 - 1);
HXLINE( 574)							this->gamepadPressLatch->__get(slot).StaticCast< ::Array< bool > >()[idCode] = false;
HXLINE( 575)							this->gamepadReleaseLatch->__get(slot).StaticCast< ::Array< bool > >()[idCode] = false;
            						}
            					}
HXLINE( 577)					continue;
            				}
HXLINE( 580)				 ::gge::framework::flixel::input::gamepad::FlxGamepad gamepad = null();
HXLINE( 581)				if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::gamepads )) {
HXLINE( 582)					gamepad = ::gge::framework::flixel::FlxG_obj::gamepads->getByID(slot);
HXLINE( 583)					if (::hx::IsNull( gamepad )) {
HXLINE( 583)						gamepad = ::gge::framework::flixel::FlxG_obj::gamepads->getSlotGamepad(slot);
            					}
            				}
HXLINE( 585)				{
HXLINE( 585)					int _g4 = 2;
HXDLIN( 585)					while((_g4 < 33)){
HXLINE( 585)						_g4 = (_g4 + 1);
HXDLIN( 585)						int idCode1 = (_g4 - 1);
HXLINE( 586)						int id = idCode1;
HXLINE( 588)						bool pressedEdge2;
HXDLIN( 588)						if (connected) {
HXLINE( 588)							pressedEdge2 = gamepadSnapshot->justPressed->__get(idCode1);
            						}
            						else {
HXLINE( 588)							pressedEdge2 = false;
            						}
HXLINE( 589)						bool _hx_tmp12;
HXDLIN( 589)						if (pressedEdge2) {
HXLINE( 589)							_hx_tmp12 = !(this->gamepadPressLatch->__get(slot).StaticCast< ::Array< bool > >()->__get(idCode1));
            						}
            						else {
HXLINE( 589)							_hx_tmp12 = false;
            						}
HXDLIN( 589)						if (_hx_tmp12) {
HXLINE( 590)							 ::gge::framework::flixel::input::FlxInputEvent event9 =  ::gge::framework::flixel::input::FlxInputEvent_obj::__alloc( HX_CTX ,9,frame);
HXLINE( 591)							event9->gamepad = gamepad;
HXLINE( 592)							event9->gamepadSlot = slot;
HXLINE( 593)							event9->gamepadInput = id;
HXLINE( 594)							event9->value = ::gge::framework::flixel::input::FlxInputManager_obj::triggerEventValue(gamepadSnapshot,id,( (Float)(1) ));
HXLINE( 595)							this->emitEvent(event9);
            						}
HXLINE( 597)						this->gamepadPressLatch->__get(slot).StaticCast< ::Array< bool > >()[idCode1] = pressedEdge2;
HXLINE( 599)						bool releasedEdge2 = gamepadSnapshot->justReleased->__get(idCode1);
HXLINE( 600)						bool _hx_tmp13;
HXDLIN( 600)						if (releasedEdge2) {
HXLINE( 600)							_hx_tmp13 = !(this->gamepadReleaseLatch->__get(slot).StaticCast< ::Array< bool > >()->__get(idCode1));
            						}
            						else {
HXLINE( 600)							_hx_tmp13 = false;
            						}
HXDLIN( 600)						if (_hx_tmp13) {
HXLINE( 601)							 ::gge::framework::flixel::input::FlxInputEvent event10 =  ::gge::framework::flixel::input::FlxInputEvent_obj::__alloc( HX_CTX ,10,frame);
HXLINE( 602)							event10->gamepad = gamepad;
HXLINE( 603)							event10->gamepadSlot = slot;
HXLINE( 604)							event10->gamepadInput = id;
HXLINE( 605)							event10->value = ::gge::framework::flixel::input::FlxInputManager_obj::triggerEventValue(gamepadSnapshot,id,( (Float)(0) ));
HXLINE( 606)							this->emitEvent(event10);
            						}
HXLINE( 608)						this->gamepadReleaseLatch->__get(slot).StaticCast< ::Array< bool > >()[idCode1] = releasedEdge2;
            					}
            				}
            			}
            		}
HXLINE( 613)		this->eventActionNames->resize(0);
HXLINE( 614)		{
HXLINE( 614)			 ::Dynamic name = this->actions->keys();
HXDLIN( 614)			while(( (bool)(name->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE( 614)				::String name1 = ( (::String)(name->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) );
HXDLIN( 614)				this->eventActionNames->push(name1);
            			}
            		}
HXLINE( 615)		{
HXLINE( 615)			int _g5 = 0;
HXDLIN( 615)			::Array< ::String > _g6 = this->eventActionNames;
HXDLIN( 615)			while((_g5 < _g6->length)){
HXLINE( 615)				::String name2 = _g6->__get(_g5);
HXDLIN( 615)				_g5 = (_g5 + 1);
HXLINE( 617)				if (::hx::IsNull( this->actions->get(name2) )) {
HXLINE( 617)					continue;
            				}
HXLINE( 618)				bool pressedEdge3 = ::hx::IsEq( snapshot->actionsJustPressed->get(name2),true );
HXLINE( 619)				bool _hx_tmp14;
HXDLIN( 619)				if (pressedEdge3) {
HXLINE( 619)					_hx_tmp14 = ::hx::IsNotEq( this->actionPressLatch->get(name2),true );
            				}
            				else {
HXLINE( 619)					_hx_tmp14 = false;
            				}
HXDLIN( 619)				if (_hx_tmp14) {
HXLINE( 620)					 ::gge::framework::flixel::input::FlxInputEvent event11 =  ::gge::framework::flixel::input::FlxInputEvent_obj::__alloc( HX_CTX ,11,frame);
HXLINE( 621)					event11->action = name2;
HXLINE( 622)					event11->value = snapshot->getActionValue(name2);
HXLINE( 623)					this->emitEvent(event11);
            				}
HXLINE( 625)				this->actionPressLatch->set(name2,pressedEdge3);
HXLINE( 627)				bool releasedEdge3 = ::hx::IsEq( snapshot->actionsJustReleased->get(name2),true );
HXLINE( 628)				bool _hx_tmp15;
HXDLIN( 628)				if (releasedEdge3) {
HXLINE( 628)					_hx_tmp15 = ::hx::IsNotEq( this->actionReleaseLatch->get(name2),true );
            				}
            				else {
HXLINE( 628)					_hx_tmp15 = false;
            				}
HXDLIN( 628)				if (_hx_tmp15) {
HXLINE( 629)					 ::gge::framework::flixel::input::FlxInputEvent event12 =  ::gge::framework::flixel::input::FlxInputEvent_obj::__alloc( HX_CTX ,12,frame);
HXLINE( 630)					event12->action = name2;
HXLINE( 631)					event12->value = ( (Float)(0) );
HXLINE( 632)					this->emitEvent(event12);
            				}
HXLINE( 634)				this->actionReleaseLatch->set(name2,releasedEdge3);
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxInputManager_obj,dispatchSnapshotEvents,(void))

::Array< unsigned char > FlxInputManager_obj::zeroU8(int count){
            	HX_STACKFRAME(&_hx_pos_96aa9d4be01b3607_128_zeroU8)
HXLINE( 129)		::Array< unsigned char > array = ::Array_obj< unsigned char >::__new(count);
HXLINE( 130)		array->zero(null(),null());
HXLINE( 131)		return array;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxInputManager_obj,zeroU8,return )

::Array< bool > FlxInputManager_obj::boolArray(int count){
            	HX_STACKFRAME(&_hx_pos_96aa9d4be01b3607_135_boolArray)
HXDLIN( 135)		::Array< bool > _g = ::Array_obj< bool >::__new(0);
HXDLIN( 135)		{
HXDLIN( 135)			int _g1 = 0;
HXDLIN( 135)			while((_g1 < count)){
HXDLIN( 135)				_g1 = (_g1 + 1);
HXDLIN( 135)				_g->push(false);
            			}
            		}
HXDLIN( 135)		return _g;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxInputManager_obj,boolArray,return )

Float FlxInputManager_obj::triggerEventValue( ::gge::framework::flixel::input::FlxGamepadSnapshot snapshot,int id,Float fallback){
            	HX_STACKFRAME(&_hx_pos_96aa9d4be01b3607_639_triggerEventValue)
HXDLIN( 639)		switch((int)(id)){
            			case (int)17: case (int)31: {
HXLINE( 640)				return snapshot->leftTrigger;
            			}
            			break;
            			case (int)18: case (int)32: {
HXLINE( 641)				return snapshot->rightTrigger;
            			}
            			break;
            			default:{
HXLINE( 642)				return fallback;
            			}
            		}
HXLINE( 639)		return ((Float)0.);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(FlxInputManager_obj,triggerEventValue,return )


::hx::ObjectPtr< FlxInputManager_obj > FlxInputManager_obj::__new() {
	::hx::ObjectPtr< FlxInputManager_obj > __this = new FlxInputManager_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxInputManager_obj > FlxInputManager_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxInputManager_obj *__this = (FlxInputManager_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxInputManager_obj), true, "gge.framework.flixel.input.FlxInputManager"));
	*(void **)__this = FlxInputManager_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

FlxInputManager_obj::FlxInputManager_obj()
{
}

void FlxInputManager_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxInputManager);
	HX_MARK_MEMBER_NAME(actions,"actions");
	HX_MARK_MEMBER_NAME(updateCount,"updateCount");
	HX_MARK_MEMBER_NAME(events,"events");
	HX_MARK_MEMBER_NAME(listenerErrorCount,"listenerErrorCount");
	HX_MARK_MEMBER_NAME(lastListenerError,"lastListenerError");
	HX_MARK_MEMBER_NAME(listeners,"listeners");
	HX_MARK_MEMBER_NAME(inputFrame,"inputFrame");
	HX_MARK_MEMBER_NAME(runtimeSnapshotBuffer,"runtimeSnapshotBuffer");
	HX_MARK_MEMBER_NAME(snapshotCounter,"snapshotCounter");
	HX_MARK_MEMBER_NAME(cachedFrame,"cachedFrame");
	HX_MARK_MEMBER_NAME(cachedKeysRevision,"cachedKeysRevision");
	HX_MARK_MEMBER_NAME(cachedMouseRevision,"cachedMouseRevision");
	HX_MARK_MEMBER_NAME(cachedGamepadManagerRevision,"cachedGamepadManagerRevision");
	HX_MARK_MEMBER_NAME(cachedGamepadStateRevision,"cachedGamepadStateRevision");
	HX_MARK_MEMBER_NAME(cachedActionRevision,"cachedActionRevision");
	HX_MARK_MEMBER_NAME(cachedActionMapRevision,"cachedActionMapRevision");
	HX_MARK_MEMBER_NAME(actionMapRevision,"actionMapRevision");
	HX_MARK_MEMBER_NAME(keyTempDown,"keyTempDown");
	HX_MARK_MEMBER_NAME(keyTempPressed,"keyTempPressed");
	HX_MARK_MEMBER_NAME(keyTempReleased,"keyTempReleased");
	HX_MARK_MEMBER_NAME(mousePositionTemp,"mousePositionTemp");
	HX_MARK_MEMBER_NAME(mouseDeltaTemp,"mouseDeltaTemp");
	HX_MARK_MEMBER_NAME(mouseWheelTemp,"mouseWheelTemp");
	HX_MARK_MEMBER_NAME(mouseDownTemp,"mouseDownTemp");
	HX_MARK_MEMBER_NAME(mousePressedTemp,"mousePressedTemp");
	HX_MARK_MEMBER_NAME(mouseReleasedTemp,"mouseReleasedTemp");
	HX_MARK_MEMBER_NAME(pumpedNativeFrame,"pumpedNativeFrame");
	HX_MARK_MEMBER_NAME(pumpingNativeFrame,"pumpingNativeFrame");
	HX_MARK_MEMBER_NAME(nativeTextInput,"nativeTextInput");
	HX_MARK_MEMBER_NAME(keyPressLatch,"keyPressLatch");
	HX_MARK_MEMBER_NAME(keyReleaseLatch,"keyReleaseLatch");
	HX_MARK_MEMBER_NAME(mousePressLatch,"mousePressLatch");
	HX_MARK_MEMBER_NAME(mouseReleaseLatch,"mouseReleaseLatch");
	HX_MARK_MEMBER_NAME(gamepadPressLatch,"gamepadPressLatch");
	HX_MARK_MEMBER_NAME(gamepadReleaseLatch,"gamepadReleaseLatch");
	HX_MARK_MEMBER_NAME(gamepadConnectLatch,"gamepadConnectLatch");
	HX_MARK_MEMBER_NAME(gamepadDisconnectCaptured,"gamepadDisconnectCaptured");
	HX_MARK_MEMBER_NAME(actionPressLatch,"actionPressLatch");
	HX_MARK_MEMBER_NAME(actionReleaseLatch,"actionReleaseLatch");
	HX_MARK_MEMBER_NAME(lastTextFrame,"lastTextFrame");
	HX_MARK_MEMBER_NAME(lastMouseMoveRevision,"lastMouseMoveRevision");
	HX_MARK_MEMBER_NAME(lastMouseWheelRevision,"lastMouseWheelRevision");
	HX_MARK_MEMBER_NAME(eventActionNames,"eventActionNames");
	HX_MARK_END_CLASS();
}

void FlxInputManager_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(actions,"actions");
	HX_VISIT_MEMBER_NAME(updateCount,"updateCount");
	HX_VISIT_MEMBER_NAME(events,"events");
	HX_VISIT_MEMBER_NAME(listenerErrorCount,"listenerErrorCount");
	HX_VISIT_MEMBER_NAME(lastListenerError,"lastListenerError");
	HX_VISIT_MEMBER_NAME(listeners,"listeners");
	HX_VISIT_MEMBER_NAME(inputFrame,"inputFrame");
	HX_VISIT_MEMBER_NAME(runtimeSnapshotBuffer,"runtimeSnapshotBuffer");
	HX_VISIT_MEMBER_NAME(snapshotCounter,"snapshotCounter");
	HX_VISIT_MEMBER_NAME(cachedFrame,"cachedFrame");
	HX_VISIT_MEMBER_NAME(cachedKeysRevision,"cachedKeysRevision");
	HX_VISIT_MEMBER_NAME(cachedMouseRevision,"cachedMouseRevision");
	HX_VISIT_MEMBER_NAME(cachedGamepadManagerRevision,"cachedGamepadManagerRevision");
	HX_VISIT_MEMBER_NAME(cachedGamepadStateRevision,"cachedGamepadStateRevision");
	HX_VISIT_MEMBER_NAME(cachedActionRevision,"cachedActionRevision");
	HX_VISIT_MEMBER_NAME(cachedActionMapRevision,"cachedActionMapRevision");
	HX_VISIT_MEMBER_NAME(actionMapRevision,"actionMapRevision");
	HX_VISIT_MEMBER_NAME(keyTempDown,"keyTempDown");
	HX_VISIT_MEMBER_NAME(keyTempPressed,"keyTempPressed");
	HX_VISIT_MEMBER_NAME(keyTempReleased,"keyTempReleased");
	HX_VISIT_MEMBER_NAME(mousePositionTemp,"mousePositionTemp");
	HX_VISIT_MEMBER_NAME(mouseDeltaTemp,"mouseDeltaTemp");
	HX_VISIT_MEMBER_NAME(mouseWheelTemp,"mouseWheelTemp");
	HX_VISIT_MEMBER_NAME(mouseDownTemp,"mouseDownTemp");
	HX_VISIT_MEMBER_NAME(mousePressedTemp,"mousePressedTemp");
	HX_VISIT_MEMBER_NAME(mouseReleasedTemp,"mouseReleasedTemp");
	HX_VISIT_MEMBER_NAME(pumpedNativeFrame,"pumpedNativeFrame");
	HX_VISIT_MEMBER_NAME(pumpingNativeFrame,"pumpingNativeFrame");
	HX_VISIT_MEMBER_NAME(nativeTextInput,"nativeTextInput");
	HX_VISIT_MEMBER_NAME(keyPressLatch,"keyPressLatch");
	HX_VISIT_MEMBER_NAME(keyReleaseLatch,"keyReleaseLatch");
	HX_VISIT_MEMBER_NAME(mousePressLatch,"mousePressLatch");
	HX_VISIT_MEMBER_NAME(mouseReleaseLatch,"mouseReleaseLatch");
	HX_VISIT_MEMBER_NAME(gamepadPressLatch,"gamepadPressLatch");
	HX_VISIT_MEMBER_NAME(gamepadReleaseLatch,"gamepadReleaseLatch");
	HX_VISIT_MEMBER_NAME(gamepadConnectLatch,"gamepadConnectLatch");
	HX_VISIT_MEMBER_NAME(gamepadDisconnectCaptured,"gamepadDisconnectCaptured");
	HX_VISIT_MEMBER_NAME(actionPressLatch,"actionPressLatch");
	HX_VISIT_MEMBER_NAME(actionReleaseLatch,"actionReleaseLatch");
	HX_VISIT_MEMBER_NAME(lastTextFrame,"lastTextFrame");
	HX_VISIT_MEMBER_NAME(lastMouseMoveRevision,"lastMouseMoveRevision");
	HX_VISIT_MEMBER_NAME(lastMouseWheelRevision,"lastMouseWheelRevision");
	HX_VISIT_MEMBER_NAME(eventActionNames,"eventActionNames");
}

::hx::Val FlxInputManager_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"events") ) { return ::hx::Val( events ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"actions") ) { return ::hx::Val( actions ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"listeners") ) { return ::hx::Val( listeners ); }
		if (HX_FIELD_EQ(inName,"emitEvent") ) { return ::hx::Val( emitEvent_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"inputFrame") ) { return ::hx::Val( inputFrame ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"updateCount") ) { return ::hx::Val( updateCount ); }
		if (HX_FIELD_EQ(inName,"cachedFrame") ) { return ::hx::Val( cachedFrame ); }
		if (HX_FIELD_EQ(inName,"keyTempDown") ) { return ::hx::Val( keyTempDown ); }
		if (HX_FIELD_EQ(inName,"setDpiScale") ) { return ::hx::Val( setDpiScale_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"mouseDownTemp") ) { return ::hx::Val( mouseDownTemp ); }
		if (HX_FIELD_EQ(inName,"keyPressLatch") ) { return ::hx::Val( keyPressLatch ); }
		if (HX_FIELD_EQ(inName,"lastTextFrame") ) { return ::hx::Val( lastTextFrame ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"keyTempPressed") ) { return ::hx::Val( keyTempPressed ); }
		if (HX_FIELD_EQ(inName,"mouseDeltaTemp") ) { return ::hx::Val( mouseDeltaTemp ); }
		if (HX_FIELD_EQ(inName,"mouseWheelTemp") ) { return ::hx::Val( mouseWheelTemp ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"snapshotCounter") ) { return ::hx::Val( snapshotCounter ); }
		if (HX_FIELD_EQ(inName,"keyTempReleased") ) { return ::hx::Val( keyTempReleased ); }
		if (HX_FIELD_EQ(inName,"nativeTextInput") ) { return ::hx::Val( nativeTextInput ); }
		if (HX_FIELD_EQ(inName,"keyReleaseLatch") ) { return ::hx::Val( keyReleaseLatch ); }
		if (HX_FIELD_EQ(inName,"mousePressLatch") ) { return ::hx::Val( mousePressLatch ); }
		if (HX_FIELD_EQ(inName,"pumpNativeFrame") ) { return ::hx::Val( pumpNativeFrame_dyn() ); }
		if (HX_FIELD_EQ(inName,"runtimeSnapshot") ) { return ::hx::Val( runtimeSnapshot_dyn() ); }
		if (HX_FIELD_EQ(inName,"endRenderUpdate") ) { return ::hx::Val( endRenderUpdate_dyn() ); }
		if (HX_FIELD_EQ(inName,"invokeListeners") ) { return ::hx::Val( invokeListeners_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"mousePressedTemp") ) { return ::hx::Val( mousePressedTemp ); }
		if (HX_FIELD_EQ(inName,"actionPressLatch") ) { return ::hx::Val( actionPressLatch ); }
		if (HX_FIELD_EQ(inName,"eventActionNames") ) { return ::hx::Val( eventActionNames ); }
		if (HX_FIELD_EQ(inName,"clearRenderEdges") ) { return ::hx::Val( clearRenderEdges_dyn() ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"lastListenerError") ) { return ::hx::Val( lastListenerError ); }
		if (HX_FIELD_EQ(inName,"actionMapRevision") ) { return ::hx::Val( actionMapRevision ); }
		if (HX_FIELD_EQ(inName,"mousePositionTemp") ) { return ::hx::Val( mousePositionTemp ); }
		if (HX_FIELD_EQ(inName,"mouseReleasedTemp") ) { return ::hx::Val( mouseReleasedTemp ); }
		if (HX_FIELD_EQ(inName,"pumpedNativeFrame") ) { return ::hx::Val( pumpedNativeFrame ); }
		if (HX_FIELD_EQ(inName,"mouseReleaseLatch") ) { return ::hx::Val( mouseReleaseLatch ); }
		if (HX_FIELD_EQ(inName,"gamepadPressLatch") ) { return ::hx::Val( gamepadPressLatch ); }
		if (HX_FIELD_EQ(inName,"syncMouseDpiScale") ) { return ::hx::Val( syncMouseDpiScale_dyn() ); }
		if (HX_FIELD_EQ(inName,"beginRenderUpdate") ) { return ::hx::Val( beginRenderUpdate_dyn() ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"listenerErrorCount") ) { return ::hx::Val( listenerErrorCount ); }
		if (HX_FIELD_EQ(inName,"cachedKeysRevision") ) { return ::hx::Val( cachedKeysRevision ); }
		if (HX_FIELD_EQ(inName,"pumpingNativeFrame") ) { return ::hx::Val( pumpingNativeFrame ); }
		if (HX_FIELD_EQ(inName,"actionReleaseLatch") ) { return ::hx::Val( actionReleaseLatch ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"cachedMouseRevision") ) { return ::hx::Val( cachedMouseRevision ); }
		if (HX_FIELD_EQ(inName,"gamepadReleaseLatch") ) { return ::hx::Val( gamepadReleaseLatch ); }
		if (HX_FIELD_EQ(inName,"gamepadConnectLatch") ) { return ::hx::Val( gamepadConnectLatch ); }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"cachedActionRevision") ) { return ::hx::Val( cachedActionRevision ); }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"runtimeSnapshotBuffer") ) { return ::hx::Val( runtimeSnapshotBuffer ); }
		if (HX_FIELD_EQ(inName,"lastMouseMoveRevision") ) { return ::hx::Val( lastMouseMoveRevision ); }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"lastMouseWheelRevision") ) { return ::hx::Val( lastMouseWheelRevision ); }
		if (HX_FIELD_EQ(inName,"rebuildRuntimeSnapshot") ) { return ::hx::Val( rebuildRuntimeSnapshot_dyn() ); }
		if (HX_FIELD_EQ(inName,"dispatchSnapshotEvents") ) { return ::hx::Val( dispatchSnapshotEvents_dyn() ); }
		break;
	case 23:
		if (HX_FIELD_EQ(inName,"cachedActionMapRevision") ) { return ::hx::Val( cachedActionMapRevision ); }
		break;
	case 25:
		if (HX_FIELD_EQ(inName,"gamepadDisconnectCaptured") ) { return ::hx::Val( gamepadDisconnectCaptured ); }
		break;
	case 26:
		if (HX_FIELD_EQ(inName,"cachedGamepadStateRevision") ) { return ::hx::Val( cachedGamepadStateRevision ); }
		break;
	case 28:
		if (HX_FIELD_EQ(inName,"cachedGamepadManagerRevision") ) { return ::hx::Val( cachedGamepadManagerRevision ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FlxInputManager_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"zeroU8") ) { outValue = zeroU8_dyn(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"boolArray") ) { outValue = boolArray_dyn(); return true; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"triggerEventValue") ) { outValue = triggerEventValue_dyn(); return true; }
	}
	return false;
}

::hx::Val FlxInputManager_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"events") ) { events=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"actions") ) { actions=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"listeners") ) { listeners=inValue.Cast<  ::haxe::ds::IntMap >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"inputFrame") ) { inputFrame=inValue.Cast< int >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"updateCount") ) { updateCount=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cachedFrame") ) { cachedFrame=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"keyTempDown") ) { keyTempDown=inValue.Cast< ::Array< unsigned char > >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"mouseDownTemp") ) { mouseDownTemp=inValue.Cast< ::Array< unsigned char > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"keyPressLatch") ) { keyPressLatch=inValue.Cast< ::Array< bool > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"lastTextFrame") ) { lastTextFrame=inValue.Cast< int >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"keyTempPressed") ) { keyTempPressed=inValue.Cast< ::Array< unsigned char > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"mouseDeltaTemp") ) { mouseDeltaTemp=inValue.Cast< ::Array< int > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"mouseWheelTemp") ) { mouseWheelTemp=inValue.Cast< ::Array< float > >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"snapshotCounter") ) { snapshotCounter=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"keyTempReleased") ) { keyTempReleased=inValue.Cast< ::Array< unsigned char > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"nativeTextInput") ) { nativeTextInput=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"keyReleaseLatch") ) { keyReleaseLatch=inValue.Cast< ::Array< bool > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"mousePressLatch") ) { mousePressLatch=inValue.Cast< ::Array< bool > >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"mousePressedTemp") ) { mousePressedTemp=inValue.Cast< ::Array< unsigned char > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"actionPressLatch") ) { actionPressLatch=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		if (HX_FIELD_EQ(inName,"eventActionNames") ) { eventActionNames=inValue.Cast< ::Array< ::String > >(); return inValue; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"lastListenerError") ) { lastListenerError=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"actionMapRevision") ) { actionMapRevision=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"mousePositionTemp") ) { mousePositionTemp=inValue.Cast< ::Array< int > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"mouseReleasedTemp") ) { mouseReleasedTemp=inValue.Cast< ::Array< unsigned char > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"pumpedNativeFrame") ) { pumpedNativeFrame=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"mouseReleaseLatch") ) { mouseReleaseLatch=inValue.Cast< ::Array< bool > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"gamepadPressLatch") ) { gamepadPressLatch=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"listenerErrorCount") ) { listenerErrorCount=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cachedKeysRevision") ) { cachedKeysRevision=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"pumpingNativeFrame") ) { pumpingNativeFrame=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"actionReleaseLatch") ) { actionReleaseLatch=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"cachedMouseRevision") ) { cachedMouseRevision=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"gamepadReleaseLatch") ) { gamepadReleaseLatch=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		if (HX_FIELD_EQ(inName,"gamepadConnectLatch") ) { gamepadConnectLatch=inValue.Cast< ::Array< bool > >(); return inValue; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"cachedActionRevision") ) { cachedActionRevision=inValue.Cast< int >(); return inValue; }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"runtimeSnapshotBuffer") ) { runtimeSnapshotBuffer=inValue.Cast<  ::gge::framework::flixel::input::FlxInputSnapshot >(); return inValue; }
		if (HX_FIELD_EQ(inName,"lastMouseMoveRevision") ) { lastMouseMoveRevision=inValue.Cast< int >(); return inValue; }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"lastMouseWheelRevision") ) { lastMouseWheelRevision=inValue.Cast< int >(); return inValue; }
		break;
	case 23:
		if (HX_FIELD_EQ(inName,"cachedActionMapRevision") ) { cachedActionMapRevision=inValue.Cast< int >(); return inValue; }
		break;
	case 25:
		if (HX_FIELD_EQ(inName,"gamepadDisconnectCaptured") ) { gamepadDisconnectCaptured=inValue.Cast< ::Array< bool > >(); return inValue; }
		break;
	case 26:
		if (HX_FIELD_EQ(inName,"cachedGamepadStateRevision") ) { cachedGamepadStateRevision=inValue.Cast< int >(); return inValue; }
		break;
	case 28:
		if (HX_FIELD_EQ(inName,"cachedGamepadManagerRevision") ) { cachedGamepadManagerRevision=inValue.Cast< int >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxInputManager_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("actions",fd,03,2e,67));
	outFields->push(HX_("updateCount",06,ae,fb,2f));
	outFields->push(HX_("events",19,4f,6a,96));
	outFields->push(HX_("listenerErrorCount",7b,d1,92,45));
	outFields->push(HX_("lastListenerError",7e,1e,ea,5d));
	outFields->push(HX_("listeners",7f,65,8e,f3));
	outFields->push(HX_("inputFrame",c3,3f,be,84));
	outFields->push(HX_("runtimeSnapshotBuffer",5c,e7,0a,d7));
	outFields->push(HX_("snapshotCounter",18,0f,90,13));
	outFields->push(HX_("cachedFrame",eb,b4,6d,7f));
	outFields->push(HX_("cachedKeysRevision",f1,68,91,c0));
	outFields->push(HX_("cachedMouseRevision",de,e9,a4,f5));
	outFields->push(HX_("cachedGamepadManagerRevision",49,55,fa,14));
	outFields->push(HX_("cachedGamepadStateRevision",ad,92,14,be));
	outFields->push(HX_("cachedActionRevision",33,99,f0,55));
	outFields->push(HX_("cachedActionMapRevision",3f,10,66,24));
	outFields->push(HX_("actionMapRevision",81,ae,34,12));
	outFields->push(HX_("keyTempDown",55,7e,06,da));
	outFields->push(HX_("keyTempPressed",8f,46,4e,fb));
	outFields->push(HX_("keyTempReleased",30,84,05,f0));
	outFields->push(HX_("mousePositionTemp",22,1e,e8,6a));
	outFields->push(HX_("mouseDeltaTemp",47,90,37,87));
	outFields->push(HX_("mouseWheelTemp",6a,6a,b1,0d));
	outFields->push(HX_("mouseDownTemp",db,bf,e2,10));
	outFields->push(HX_("mousePressedTemp",b1,d4,78,55));
	outFields->push(HX_("mouseReleasedTemp",36,a0,6c,f7));
	outFields->push(HX_("pumpedNativeFrame",4f,13,10,74));
	outFields->push(HX_("pumpingNativeFrame",fc,af,42,7a));
	outFields->push(HX_("nativeTextInput",86,ff,4c,97));
	outFields->push(HX_("keyPressLatch",c0,a0,e1,44));
	outFields->push(HX_("keyReleaseLatch",bc,95,7a,0a));
	outFields->push(HX_("mousePressLatch",c6,50,c8,5d));
	outFields->push(HX_("mouseReleaseLatch",42,d3,71,2e));
	outFields->push(HX_("gamepadPressLatch",42,8e,45,6f));
	outFields->push(HX_("gamepadReleaseLatch",be,67,d6,87));
	outFields->push(HX_("gamepadConnectLatch",bb,92,2d,ec));
	outFields->push(HX_("gamepadDisconnectCaptured",9b,42,3a,a4));
	outFields->push(HX_("actionPressLatch",97,75,64,0e));
	outFields->push(HX_("actionReleaseLatch",53,8e,fd,59));
	outFields->push(HX_("lastTextFrame",0a,e3,a9,9d));
	outFields->push(HX_("lastMouseMoveRevision",9b,92,d9,57));
	outFields->push(HX_("lastMouseWheelRevision",27,46,1d,c7));
	outFields->push(HX_("eventActionNames",38,82,ed,20));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxInputManager_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(FlxInputManager_obj,actions),HX_("actions",fd,03,2e,67)},
	{::hx::fsInt,(int)offsetof(FlxInputManager_obj,updateCount),HX_("updateCount",06,ae,fb,2f)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxInputManager_obj,events),HX_("events",19,4f,6a,96)},
	{::hx::fsInt,(int)offsetof(FlxInputManager_obj,listenerErrorCount),HX_("listenerErrorCount",7b,d1,92,45)},
	{::hx::fsString,(int)offsetof(FlxInputManager_obj,lastListenerError),HX_("lastListenerError",7e,1e,ea,5d)},
	{::hx::fsObject /*  ::haxe::ds::IntMap */ ,(int)offsetof(FlxInputManager_obj,listeners),HX_("listeners",7f,65,8e,f3)},
	{::hx::fsInt,(int)offsetof(FlxInputManager_obj,inputFrame),HX_("inputFrame",c3,3f,be,84)},
	{::hx::fsObject /*  ::gge::framework::flixel::input::FlxInputSnapshot */ ,(int)offsetof(FlxInputManager_obj,runtimeSnapshotBuffer),HX_("runtimeSnapshotBuffer",5c,e7,0a,d7)},
	{::hx::fsInt,(int)offsetof(FlxInputManager_obj,snapshotCounter),HX_("snapshotCounter",18,0f,90,13)},
	{::hx::fsInt,(int)offsetof(FlxInputManager_obj,cachedFrame),HX_("cachedFrame",eb,b4,6d,7f)},
	{::hx::fsInt,(int)offsetof(FlxInputManager_obj,cachedKeysRevision),HX_("cachedKeysRevision",f1,68,91,c0)},
	{::hx::fsInt,(int)offsetof(FlxInputManager_obj,cachedMouseRevision),HX_("cachedMouseRevision",de,e9,a4,f5)},
	{::hx::fsInt,(int)offsetof(FlxInputManager_obj,cachedGamepadManagerRevision),HX_("cachedGamepadManagerRevision",49,55,fa,14)},
	{::hx::fsInt,(int)offsetof(FlxInputManager_obj,cachedGamepadStateRevision),HX_("cachedGamepadStateRevision",ad,92,14,be)},
	{::hx::fsInt,(int)offsetof(FlxInputManager_obj,cachedActionRevision),HX_("cachedActionRevision",33,99,f0,55)},
	{::hx::fsInt,(int)offsetof(FlxInputManager_obj,cachedActionMapRevision),HX_("cachedActionMapRevision",3f,10,66,24)},
	{::hx::fsInt,(int)offsetof(FlxInputManager_obj,actionMapRevision),HX_("actionMapRevision",81,ae,34,12)},
	{::hx::fsObject /* ::Array< unsigned char > */ ,(int)offsetof(FlxInputManager_obj,keyTempDown),HX_("keyTempDown",55,7e,06,da)},
	{::hx::fsObject /* ::Array< unsigned char > */ ,(int)offsetof(FlxInputManager_obj,keyTempPressed),HX_("keyTempPressed",8f,46,4e,fb)},
	{::hx::fsObject /* ::Array< unsigned char > */ ,(int)offsetof(FlxInputManager_obj,keyTempReleased),HX_("keyTempReleased",30,84,05,f0)},
	{::hx::fsObject /* ::Array< int > */ ,(int)offsetof(FlxInputManager_obj,mousePositionTemp),HX_("mousePositionTemp",22,1e,e8,6a)},
	{::hx::fsObject /* ::Array< int > */ ,(int)offsetof(FlxInputManager_obj,mouseDeltaTemp),HX_("mouseDeltaTemp",47,90,37,87)},
	{::hx::fsObject /* ::Array< float > */ ,(int)offsetof(FlxInputManager_obj,mouseWheelTemp),HX_("mouseWheelTemp",6a,6a,b1,0d)},
	{::hx::fsObject /* ::Array< unsigned char > */ ,(int)offsetof(FlxInputManager_obj,mouseDownTemp),HX_("mouseDownTemp",db,bf,e2,10)},
	{::hx::fsObject /* ::Array< unsigned char > */ ,(int)offsetof(FlxInputManager_obj,mousePressedTemp),HX_("mousePressedTemp",b1,d4,78,55)},
	{::hx::fsObject /* ::Array< unsigned char > */ ,(int)offsetof(FlxInputManager_obj,mouseReleasedTemp),HX_("mouseReleasedTemp",36,a0,6c,f7)},
	{::hx::fsInt,(int)offsetof(FlxInputManager_obj,pumpedNativeFrame),HX_("pumpedNativeFrame",4f,13,10,74)},
	{::hx::fsBool,(int)offsetof(FlxInputManager_obj,pumpingNativeFrame),HX_("pumpingNativeFrame",fc,af,42,7a)},
	{::hx::fsString,(int)offsetof(FlxInputManager_obj,nativeTextInput),HX_("nativeTextInput",86,ff,4c,97)},
	{::hx::fsObject /* ::Array< bool > */ ,(int)offsetof(FlxInputManager_obj,keyPressLatch),HX_("keyPressLatch",c0,a0,e1,44)},
	{::hx::fsObject /* ::Array< bool > */ ,(int)offsetof(FlxInputManager_obj,keyReleaseLatch),HX_("keyReleaseLatch",bc,95,7a,0a)},
	{::hx::fsObject /* ::Array< bool > */ ,(int)offsetof(FlxInputManager_obj,mousePressLatch),HX_("mousePressLatch",c6,50,c8,5d)},
	{::hx::fsObject /* ::Array< bool > */ ,(int)offsetof(FlxInputManager_obj,mouseReleaseLatch),HX_("mouseReleaseLatch",42,d3,71,2e)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxInputManager_obj,gamepadPressLatch),HX_("gamepadPressLatch",42,8e,45,6f)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxInputManager_obj,gamepadReleaseLatch),HX_("gamepadReleaseLatch",be,67,d6,87)},
	{::hx::fsObject /* ::Array< bool > */ ,(int)offsetof(FlxInputManager_obj,gamepadConnectLatch),HX_("gamepadConnectLatch",bb,92,2d,ec)},
	{::hx::fsObject /* ::Array< bool > */ ,(int)offsetof(FlxInputManager_obj,gamepadDisconnectCaptured),HX_("gamepadDisconnectCaptured",9b,42,3a,a4)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(FlxInputManager_obj,actionPressLatch),HX_("actionPressLatch",97,75,64,0e)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(FlxInputManager_obj,actionReleaseLatch),HX_("actionReleaseLatch",53,8e,fd,59)},
	{::hx::fsInt,(int)offsetof(FlxInputManager_obj,lastTextFrame),HX_("lastTextFrame",0a,e3,a9,9d)},
	{::hx::fsInt,(int)offsetof(FlxInputManager_obj,lastMouseMoveRevision),HX_("lastMouseMoveRevision",9b,92,d9,57)},
	{::hx::fsInt,(int)offsetof(FlxInputManager_obj,lastMouseWheelRevision),HX_("lastMouseWheelRevision",27,46,1d,c7)},
	{::hx::fsObject /* ::Array< ::String > */ ,(int)offsetof(FlxInputManager_obj,eventActionNames),HX_("eventActionNames",38,82,ed,20)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxInputManager_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxInputManager_obj_sMemberFields[] = {
	HX_("actions",fd,03,2e,67),
	HX_("updateCount",06,ae,fb,2f),
	HX_("events",19,4f,6a,96),
	HX_("listenerErrorCount",7b,d1,92,45),
	HX_("lastListenerError",7e,1e,ea,5d),
	HX_("listeners",7f,65,8e,f3),
	HX_("inputFrame",c3,3f,be,84),
	HX_("runtimeSnapshotBuffer",5c,e7,0a,d7),
	HX_("snapshotCounter",18,0f,90,13),
	HX_("cachedFrame",eb,b4,6d,7f),
	HX_("cachedKeysRevision",f1,68,91,c0),
	HX_("cachedMouseRevision",de,e9,a4,f5),
	HX_("cachedGamepadManagerRevision",49,55,fa,14),
	HX_("cachedGamepadStateRevision",ad,92,14,be),
	HX_("cachedActionRevision",33,99,f0,55),
	HX_("cachedActionMapRevision",3f,10,66,24),
	HX_("actionMapRevision",81,ae,34,12),
	HX_("keyTempDown",55,7e,06,da),
	HX_("keyTempPressed",8f,46,4e,fb),
	HX_("keyTempReleased",30,84,05,f0),
	HX_("mousePositionTemp",22,1e,e8,6a),
	HX_("mouseDeltaTemp",47,90,37,87),
	HX_("mouseWheelTemp",6a,6a,b1,0d),
	HX_("mouseDownTemp",db,bf,e2,10),
	HX_("mousePressedTemp",b1,d4,78,55),
	HX_("mouseReleasedTemp",36,a0,6c,f7),
	HX_("pumpedNativeFrame",4f,13,10,74),
	HX_("pumpingNativeFrame",fc,af,42,7a),
	HX_("nativeTextInput",86,ff,4c,97),
	HX_("keyPressLatch",c0,a0,e1,44),
	HX_("keyReleaseLatch",bc,95,7a,0a),
	HX_("mousePressLatch",c6,50,c8,5d),
	HX_("mouseReleaseLatch",42,d3,71,2e),
	HX_("gamepadPressLatch",42,8e,45,6f),
	HX_("gamepadReleaseLatch",be,67,d6,87),
	HX_("gamepadConnectLatch",bb,92,2d,ec),
	HX_("gamepadDisconnectCaptured",9b,42,3a,a4),
	HX_("actionPressLatch",97,75,64,0e),
	HX_("actionReleaseLatch",53,8e,fd,59),
	HX_("lastTextFrame",0a,e3,a9,9d),
	HX_("lastMouseMoveRevision",9b,92,d9,57),
	HX_("lastMouseWheelRevision",27,46,1d,c7),
	HX_("eventActionNames",38,82,ed,20),
	HX_("update",09,86,05,87),
	HX_("pumpNativeFrame",4e,f7,b3,ef),
	HX_("syncMouseDpiScale",d7,a1,ef,ad),
	HX_("setDpiScale",af,73,ee,c0),
	HX_("runtimeSnapshot",3c,21,4b,04),
	HX_("rebuildRuntimeSnapshot",e1,a0,7e,82),
	HX_("beginRenderUpdate",c8,d9,ce,38),
	HX_("endRenderUpdate",7a,b6,5e,6b),
	HX_("clearRenderEdges",d3,c1,1b,7f),
	HX_("emitEvent",c7,cc,5e,0c),
	HX_("invokeListeners",e7,1e,22,ba),
	HX_("dispatchSnapshotEvents",d7,5a,e0,03),
	::String(null()) };

::hx::Class FlxInputManager_obj::__mClass;

static ::String FlxInputManager_obj_sStaticFields[] = {
	HX_("zeroU8",6b,73,b1,3a),
	HX_("boolArray",0f,01,60,7c),
	HX_("triggerEventValue",4f,98,a7,81),
	::String(null())
};

void FlxInputManager_obj::__register()
{
	FlxInputManager_obj _hx_dummy;
	FlxInputManager_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.input.FlxInputManager",f8,83,38,73);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxInputManager_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxInputManager_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxInputManager_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxInputManager_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxInputManager_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxInputManager_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace input
