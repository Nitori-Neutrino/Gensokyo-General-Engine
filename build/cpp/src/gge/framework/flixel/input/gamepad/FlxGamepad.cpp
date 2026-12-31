// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_gge_framework_flixel_input_gamepad_FlxGamepad
#include <gge/framework/flixel/input/gamepad/FlxGamepad.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_gamepad_FlxGamepadButton
#include <gge/framework/flixel/input/gamepad/FlxGamepadButton.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_gamepad_mappings_FlxGamepadMapping
#include <gge/framework/flixel/input/gamepad/mappings/FlxGamepadMapping.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_c7b5e8cbc311f7b9_18_new,"gge.framework.flixel.input.gamepad.FlxGamepad","new",0x73d7a96b,"gge.framework.flixel.input.gamepad.FlxGamepad.new","gge/framework/flixel/input/gamepad/FlxGamepad.hx",18,0xa427ad84)
HX_LOCAL_STACK_FRAME(_hx_pos_c7b5e8cbc311f7b9_171_checkState,"gge.framework.flixel.input.gamepad.FlxGamepad","checkState",0x1ebfa67e,"gge.framework.flixel.input.gamepad.FlxGamepad.checkState","gge/framework/flixel/input/gamepad/FlxGamepad.hx",171,0xa427ad84)
HX_LOCAL_STACK_FRAME(_hx_pos_c7b5e8cbc311f7b9_202_anyJustPressed,"gge.framework.flixel.input.gamepad.FlxGamepad","anyJustPressed",0x4339771f,"gge.framework.flixel.input.gamepad.FlxGamepad.anyJustPressed","gge/framework/flixel/input/gamepad/FlxGamepad.hx",202,0xa427ad84)
HX_LOCAL_STACK_FRAME(_hx_pos_c7b5e8cbc311f7b9_209_anyPressed,"gge.framework.flixel.input.gamepad.FlxGamepad","anyPressed",0x1ac6a36b,"gge.framework.flixel.input.gamepad.FlxGamepad.anyPressed","gge/framework/flixel/input/gamepad/FlxGamepad.hx",209,0xa427ad84)
HX_LOCAL_STACK_FRAME(_hx_pos_c7b5e8cbc311f7b9_216_anyJustReleased,"gge.framework.flixel.input.gamepad.FlxGamepad","anyJustReleased",0x95e4d1a0,"gge.framework.flixel.input.gamepad.FlxGamepad.anyJustReleased","gge/framework/flixel/input/gamepad/FlxGamepad.hx",216,0xa427ad84)
HX_LOCAL_STACK_FRAME(_hx_pos_c7b5e8cbc311f7b9_232_getTriggerValue,"gge.framework.flixel.input.gamepad.FlxGamepad","getTriggerValue",0x28e3c25a,"gge.framework.flixel.input.gamepad.FlxGamepad.getTriggerValue","gge/framework/flixel/input/gamepad/FlxGamepad.hx",232,0xa427ad84)
HX_LOCAL_STACK_FRAME(_hx_pos_c7b5e8cbc311f7b9_237_getXAxis,"gge.framework.flixel.input.gamepad.FlxGamepad","getXAxis",0x6c1573d8,"gge.framework.flixel.input.gamepad.FlxGamepad.getXAxis","gge/framework/flixel/input/gamepad/FlxGamepad.hx",237,0xa427ad84)
HX_LOCAL_STACK_FRAME(_hx_pos_c7b5e8cbc311f7b9_246_getYAxis,"gge.framework.flixel.input.gamepad.FlxGamepad","getYAxis",0xff7c0859,"gge.framework.flixel.input.gamepad.FlxGamepad.getYAxis","gge/framework/flixel/input/gamepad/FlxGamepad.hx",246,0xa427ad84)
HX_LOCAL_STACK_FRAME(_hx_pos_c7b5e8cbc311f7b9_304_applySnapshot,"gge.framework.flixel.input.gamepad.FlxGamepad","applySnapshot",0x89a52c9d,"gge.framework.flixel.input.gamepad.FlxGamepad.applySnapshot","gge/framework/flixel/input/gamepad/FlxGamepad.hx",304,0xa427ad84)
HX_LOCAL_STACK_FRAME(_hx_pos_c7b5e8cbc311f7b9_360_updateDigitalStates,"gge.framework.flixel.input.gamepad.FlxGamepad","updateDigitalStates",0xc0635e7c,"gge.framework.flixel.input.gamepad.FlxGamepad.updateDigitalStates","gge/framework/flixel/input/gamepad/FlxGamepad.hx",360,0xa427ad84)
HX_LOCAL_STACK_FRAME(_hx_pos_c7b5e8cbc311f7b9_385_computeDigital,"gge.framework.flixel.input.gamepad.FlxGamepad","computeDigital",0x275611f6,"gge.framework.flixel.input.gamepad.FlxGamepad.computeDigital","gge/framework/flixel/input/gamepad/FlxGamepad.hx",385,0xa427ad84)
HX_LOCAL_STACK_FRAME(_hx_pos_c7b5e8cbc311f7b9_410_clearConnectionFlags,"gge.framework.flixel.input.gamepad.FlxGamepad","clearConnectionFlags",0xaef975d1,"gge.framework.flixel.input.gamepad.FlxGamepad.clearConnectionFlags","gge/framework/flixel/input/gamepad/FlxGamepad.hx",410,0xa427ad84)
HX_LOCAL_STACK_FRAME(_hx_pos_c7b5e8cbc311f7b9_417_clearStepEdges,"gge.framework.flixel.input.gamepad.FlxGamepad","clearStepEdges",0x34d3d432,"gge.framework.flixel.input.gamepad.FlxGamepad.clearStepEdges","gge/framework/flixel/input/gamepad/FlxGamepad.hx",417,0xa427ad84)
HX_LOCAL_STACK_FRAME(_hx_pos_c7b5e8cbc311f7b9_438_beginRenderUpdate,"gge.framework.flixel.input.gamepad.FlxGamepad","beginRenderUpdate",0x5ccc5013,"gge.framework.flixel.input.gamepad.FlxGamepad.beginRenderUpdate","gge/framework/flixel/input/gamepad/FlxGamepad.hx",438,0xa427ad84)
HX_LOCAL_STACK_FRAME(_hx_pos_c7b5e8cbc311f7b9_451_endRenderUpdate,"gge.framework.flixel.input.gamepad.FlxGamepad","endRenderUpdate",0xc1097405,"gge.framework.flixel.input.gamepad.FlxGamepad.endRenderUpdate","gge/framework/flixel/input/gamepad/FlxGamepad.hx",451,0xa427ad84)
HX_LOCAL_STACK_FRAME(_hx_pos_c7b5e8cbc311f7b9_463_clearRenderEdges,"gge.framework.flixel.input.gamepad.FlxGamepad","clearRenderEdges",0x1ed6dde8,"gge.framework.flixel.input.gamepad.FlxGamepad.clearRenderEdges","gge/framework/flixel/input/gamepad/FlxGamepad.hx",463,0xa427ad84)
HX_LOCAL_STACK_FRAME(_hx_pos_c7b5e8cbc311f7b9_147_zeroArray,"gge.framework.flixel.input.gamepad.FlxGamepad","zeroArray",0xa9b4909c,"gge.framework.flixel.input.gamepad.FlxGamepad.zeroArray","gge/framework/flixel/input/gamepad/FlxGamepad.hx",147,0xa427ad84)
HX_LOCAL_STACK_FRAME(_hx_pos_c7b5e8cbc311f7b9_471_buttonMask,"gge.framework.flixel.input.gamepad.FlxGamepad","buttonMask",0x3d10de53,"gge.framework.flixel.input.gamepad.FlxGamepad.buttonMask","gge/framework/flixel/input/gamepad/FlxGamepad.hx",471,0xa427ad84)
HX_LOCAL_STACK_FRAME(_hx_pos_c7b5e8cbc311f7b9_38_boot,"gge.framework.flixel.input.gamepad.FlxGamepad","boot",0xe0f594c7,"gge.framework.flixel.input.gamepad.FlxGamepad.boot","gge/framework/flixel/input/gamepad/FlxGamepad.hx",38,0xa427ad84)
namespace gge{
namespace framework{
namespace flixel{
namespace input{
namespace gamepad{

void FlxGamepad_obj::__construct(::hx::Null< int >  __o_id){
            		int id = __o_id.Default(0);
            	HX_GC_STACKFRAME(&_hx_pos_c7b5e8cbc311f7b9_18_new)
HXLINE( 111)		this->renderInputSwapped = false;
HXLINE( 110)		this->renderEdgesActive = false;
HXLINE(  97)		this->previousRightY = ((Float)0);
HXLINE(  96)		this->previousRightX = ((Float)0);
HXLINE(  95)		this->previousLeftY = ((Float)0);
HXLINE(  94)		this->previousLeftX = ((Float)0);
HXLINE(  93)		this->rightY = ((Float)0);
HXLINE(  92)		this->rightX = ((Float)0);
HXLINE(  91)		this->leftY = ((Float)0);
HXLINE(  90)		this->leftX = ((Float)0);
HXLINE(  89)		this->rightTriggerValue = ((Float)0);
HXLINE(  88)		this->leftTriggerValue = ((Float)0);
HXLINE(  87)		this->currentRightTrigger = false;
HXLINE(  86)		this->currentLeftTrigger = false;
HXLINE(  85)		this->previousRightTrigger = false;
HXLINE(  84)		this->previousLeftTrigger = false;
HXLINE(  83)		this->currentButtons = 0;
HXLINE(  82)		this->previousButtons = 0;
HXLINE(  80)		this->destroyed = false;
HXLINE(  79)		this->justDisconnected = false;
HXLINE(  78)		this->justConnected = false;
HXLINE(  74)		this->detectedModel = 0;
HXLINE(  73)		this->name = HX_("Gamepad",81,08,d7,56);
HXLINE(  72)		this->connected = false;
HXLINE(  71)		this->id = 0;
HXLINE( 120)		this->id = id;
HXLINE( 121)		this->detectedModel = 1;
HXLINE( 122)		this->mapping = ::gge::framework::flixel::input::gamepad::mappings::FlxGamepadMapping_obj::forModel(this->detectedModel);
HXLINE( 123)		this->name = (HX_("XInput Gamepad ",cd,71,44,81) + id);
HXLINE( 125)		this->currentDigital = ::Array_obj< unsigned char >::__new(33);
HXLINE( 126)		this->previousDigital = ::Array_obj< unsigned char >::__new(33);
HXLINE( 127)		this->justPressedStates = ::Array_obj< unsigned char >::__new(33);
HXLINE( 128)		this->justReleasedStates = ::Array_obj< unsigned char >::__new(33);
HXLINE( 129)		this->renderPressedStates = ::Array_obj< unsigned char >::__new(33);
HXLINE( 130)		this->renderReleasedStates = ::Array_obj< unsigned char >::__new(33);
HXLINE( 131)		this->renderSavedPressedStates = ::Array_obj< unsigned char >::__new(33);
HXLINE( 132)		this->renderSavedReleasedStates = ::Array_obj< unsigned char >::__new(33);
HXLINE( 133)		::gge::framework::flixel::input::gamepad::FlxGamepad_obj::zeroArray(this->currentDigital);
HXLINE( 134)		::gge::framework::flixel::input::gamepad::FlxGamepad_obj::zeroArray(this->previousDigital);
HXLINE( 135)		::gge::framework::flixel::input::gamepad::FlxGamepad_obj::zeroArray(this->justPressedStates);
HXLINE( 136)		::gge::framework::flixel::input::gamepad::FlxGamepad_obj::zeroArray(this->justReleasedStates);
HXLINE( 137)		::gge::framework::flixel::input::gamepad::FlxGamepad_obj::zeroArray(this->renderPressedStates);
HXLINE( 138)		::gge::framework::flixel::input::gamepad::FlxGamepad_obj::zeroArray(this->renderReleasedStates);
HXLINE( 139)		::gge::framework::flixel::input::gamepad::FlxGamepad_obj::zeroArray(this->renderSavedPressedStates);
HXLINE( 140)		::gge::framework::flixel::input::gamepad::FlxGamepad_obj::zeroArray(this->renderSavedReleasedStates);
HXLINE( 142)		this->pressed =  ::gge::framework::flixel::input::gamepad::FlxGamepadButton_obj::__alloc( HX_CTX ,::hx::ObjectPtr<OBJ_>(this),0);
HXLINE( 143)		this->justPressed =  ::gge::framework::flixel::input::gamepad::FlxGamepadButton_obj::__alloc( HX_CTX ,::hx::ObjectPtr<OBJ_>(this),1);
HXLINE( 144)		this->released =  ::gge::framework::flixel::input::gamepad::FlxGamepadButton_obj::__alloc( HX_CTX ,::hx::ObjectPtr<OBJ_>(this),2);
            	}

Dynamic FlxGamepad_obj::__CreateEmpty() { return new FlxGamepad_obj; }

void *FlxGamepad_obj::_hx_vtable = 0;

Dynamic FlxGamepad_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxGamepad_obj > _hx_result = new FlxGamepad_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool FlxGamepad_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x4b4408fb;
}

static ::gge::framework::flixel::interfaces::IFlxDestroyable_obj _hx_gge_framework_flixel_input_gamepad_FlxGamepad__hx_gge_framework_flixel_interfaces_IFlxDestroyable= {
};

void *FlxGamepad_obj::_hx_getInterface(int inHash) {
	switch(inHash) {
		case (int)0x2b08723c: return &_hx_gge_framework_flixel_input_gamepad_FlxGamepad__hx_gge_framework_flixel_interfaces_IFlxDestroyable;
	}
	#ifdef HXCPP_SCRIPTABLE
	return super::_hx_getInterface(inHash);
	#else
	return 0;
	#endif
}

bool FlxGamepad_obj::checkState(int state,int id){
            	HX_STACKFRAME(&_hx_pos_c7b5e8cbc311f7b9_171_checkState)
HXLINE( 172)		if (this->destroyed) {
HXLINE( 172)			return false;
            		}
HXLINE( 173)		if ((id == 1)) {
HXLINE( 174)			switch((int)(state)){
            				case (int)0: {
HXLINE( 175)					if (this->connected) {
HXLINE( 175)						return this->anyPressed();
            					}
            					else {
HXLINE( 175)						return false;
            					}
            				}
            				break;
            				case (int)1: {
HXLINE( 176)					if (this->connected) {
HXLINE( 176)						return this->anyJustPressed();
            					}
            					else {
HXLINE( 176)						return false;
            					}
            				}
            				break;
            				case (int)2: {
HXLINE( 178)					return this->anyJustReleased();
            				}
            				break;
            				default:{
HXLINE( 179)					return false;
            				}
            			}
            		}
HXLINE( 183)		int index = id;
HXLINE( 184)		bool _hx_tmp;
HXDLIN( 184)		if ((index >= 0)) {
HXLINE( 184)			_hx_tmp = (index >= 33);
            		}
            		else {
HXLINE( 184)			_hx_tmp = true;
            		}
HXDLIN( 184)		if (_hx_tmp) {
HXLINE( 184)			return false;
            		}
HXLINE( 185)		switch((int)(state)){
            			case (int)0: {
HXLINE( 186)				if (this->connected) {
HXLINE( 186)					return (this->currentDigital->__get(index) != 0);
            				}
            				else {
HXLINE( 186)					return false;
            				}
            			}
            			break;
            			case (int)1: {
HXLINE( 187)				if (this->connected) {
HXLINE( 187)					return (this->justPressedStates->__get(index) != 0);
            				}
            				else {
HXLINE( 187)					return false;
            				}
            			}
            			break;
            			case (int)2: {
HXLINE( 188)				return (this->justReleasedStates->__get(index) != 0);
            			}
            			break;
            			default:{
HXLINE( 189)				return false;
            			}
            		}
HXLINE( 185)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxGamepad_obj,checkState,return )

bool FlxGamepad_obj::anyJustPressed(){
            	HX_STACKFRAME(&_hx_pos_c7b5e8cbc311f7b9_202_anyJustPressed)
HXLINE( 203)		{
HXLINE( 203)			int _g = 2;
HXDLIN( 203)			while((_g < 33)){
HXLINE( 203)				_g = (_g + 1);
HXLINE( 204)				if ((this->justPressedStates->__get((_g - 1)) != 0)) {
HXLINE( 204)					return true;
            				}
            			}
            		}
HXLINE( 206)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxGamepad_obj,anyJustPressed,return )

bool FlxGamepad_obj::anyPressed(){
            	HX_STACKFRAME(&_hx_pos_c7b5e8cbc311f7b9_209_anyPressed)
HXLINE( 210)		{
HXLINE( 210)			int _g = 2;
HXDLIN( 210)			while((_g < 33)){
HXLINE( 210)				_g = (_g + 1);
HXLINE( 211)				if ((this->currentDigital->__get((_g - 1)) != 0)) {
HXLINE( 211)					return true;
            				}
            			}
            		}
HXLINE( 213)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxGamepad_obj,anyPressed,return )

bool FlxGamepad_obj::anyJustReleased(){
            	HX_STACKFRAME(&_hx_pos_c7b5e8cbc311f7b9_216_anyJustReleased)
HXLINE( 217)		{
HXLINE( 217)			int _g = 2;
HXDLIN( 217)			while((_g < 33)){
HXLINE( 217)				_g = (_g + 1);
HXLINE( 218)				if ((this->justReleasedStates->__get((_g - 1)) != 0)) {
HXLINE( 218)					return true;
            				}
            			}
            		}
HXLINE( 220)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxGamepad_obj,anyJustReleased,return )

Float FlxGamepad_obj::getTriggerValue(bool left){
            	HX_STACKFRAME(&_hx_pos_c7b5e8cbc311f7b9_232_getTriggerValue)
HXLINE( 233)		if (!(this->connected)) {
HXLINE( 233)			return ( (Float)(0) );
            		}
HXLINE( 234)		if (left) {
HXLINE( 234)			return this->leftTriggerValue;
            		}
            		else {
HXLINE( 234)			return this->rightTriggerValue;
            		}
HXDLIN( 234)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxGamepad_obj,getTriggerValue,return )

Float FlxGamepad_obj::getXAxis(int axis){
            	HX_STACKFRAME(&_hx_pos_c7b5e8cbc311f7b9_237_getXAxis)
HXLINE( 238)		bool _hx_tmp;
HXDLIN( 238)		if (!(this->destroyed)) {
HXLINE( 238)			_hx_tmp = !(this->connected);
            		}
            		else {
HXLINE( 238)			_hx_tmp = true;
            		}
HXDLIN( 238)		if (_hx_tmp) {
HXLINE( 238)			return ( (Float)(0) );
            		}
HXLINE( 239)		switch((int)(axis)){
            			case (int)19: {
HXLINE( 240)				return this->leftX;
            			}
            			break;
            			case (int)20: {
HXLINE( 241)				return this->rightX;
            			}
            			break;
            			default:{
HXLINE( 242)				return ( (Float)(0) );
            			}
            		}
HXLINE( 239)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxGamepad_obj,getXAxis,return )

Float FlxGamepad_obj::getYAxis(int axis){
            	HX_STACKFRAME(&_hx_pos_c7b5e8cbc311f7b9_246_getYAxis)
HXLINE( 247)		bool _hx_tmp;
HXDLIN( 247)		if (!(this->destroyed)) {
HXLINE( 247)			_hx_tmp = !(this->connected);
            		}
            		else {
HXLINE( 247)			_hx_tmp = true;
            		}
HXDLIN( 247)		if (_hx_tmp) {
HXLINE( 247)			return ( (Float)(0) );
            		}
HXLINE( 248)		switch((int)(axis)){
            			case (int)19: {
HXLINE( 249)				return this->leftY;
            			}
            			break;
            			case (int)20: {
HXLINE( 250)				return this->rightY;
            			}
            			break;
            			default:{
HXLINE( 251)				return ( (Float)(0) );
            			}
            		}
HXLINE( 248)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxGamepad_obj,getYAxis,return )

void FlxGamepad_obj::applySnapshot(bool isConnected,::hx::Null< int >  __o_buttons,::hx::Null< Float >  __o_leftTrigger,::hx::Null< Float >  __o_rightTrigger,::hx::Null< Float >  __o_leftXValue,::hx::Null< Float >  __o_leftYValue,::hx::Null< Float >  __o_rightXValue,::hx::Null< Float >  __o_rightYValue){
            		int buttons = __o_buttons.Default(0);
            		Float leftTrigger = __o_leftTrigger.Default(0);
            		Float rightTrigger = __o_rightTrigger.Default(0);
            		Float leftXValue = __o_leftXValue.Default(0);
            		Float leftYValue = __o_leftYValue.Default(0);
            		Float rightXValue = __o_rightXValue.Default(0);
            		Float rightYValue = __o_rightYValue.Default(0);
            	HX_STACKFRAME(&_hx_pos_c7b5e8cbc311f7b9_304_applySnapshot)
HXLINE( 305)		if (this->destroyed) {
HXLINE( 305)			return;
            		}
HXLINE( 307)		bool wasConnected = this->connected;
HXLINE( 308)		this->connected = isConnected;
HXLINE( 309)		bool _hx_tmp;
HXDLIN( 309)		if (!(wasConnected)) {
HXLINE( 309)			_hx_tmp = this->connected;
            		}
            		else {
HXLINE( 309)			_hx_tmp = false;
            		}
HXDLIN( 309)		this->justConnected = _hx_tmp;
HXLINE( 310)		bool _hx_tmp1;
HXDLIN( 310)		if (wasConnected) {
HXLINE( 310)			_hx_tmp1 = !(this->connected);
            		}
            		else {
HXLINE( 310)			_hx_tmp1 = false;
            		}
HXDLIN( 310)		this->justDisconnected = _hx_tmp1;
HXLINE( 312)		if (!(this->connected)) {
HXLINE( 313)			this->previousButtons = this->currentButtons;
HXLINE( 314)			this->currentButtons = 0;
HXLINE( 315)			this->previousLeftTrigger = this->currentLeftTrigger;
HXLINE( 316)			this->previousRightTrigger = this->currentRightTrigger;
HXLINE( 317)			this->currentLeftTrigger = false;
HXLINE( 318)			this->currentRightTrigger = false;
HXLINE( 319)			this->leftTriggerValue = ( (Float)(0) );
HXLINE( 320)			this->rightTriggerValue = ( (Float)(0) );
HXLINE( 321)			this->previousLeftX = this->leftX;
HXLINE( 322)			this->previousLeftY = this->leftY;
HXLINE( 323)			this->previousRightX = this->rightX;
HXLINE( 324)			this->previousRightY = this->rightY;
HXLINE( 325)			this->leftX = (this->leftY = (this->rightX = (this->rightY = ( (Float)(0) ))));
            		}
            		else {
HXLINE( 327)			if (!(wasConnected)) {
HXLINE( 328)				this->previousButtons = 0;
HXLINE( 329)				this->previousLeftTrigger = (this->previousRightTrigger = false);
HXLINE( 330)				this->previousLeftX = (this->previousLeftY = (this->previousRightX = (this->previousRightY = ( (Float)(0) ))));
HXLINE( 332)				::gge::framework::flixel::input::gamepad::FlxGamepad_obj::zeroArray(this->previousDigital);
            			}
            			else {
HXLINE( 334)				this->previousButtons = this->currentButtons;
HXLINE( 335)				this->previousLeftTrigger = this->currentLeftTrigger;
HXLINE( 336)				this->previousRightTrigger = this->currentRightTrigger;
HXLINE( 337)				this->previousLeftX = this->leftX;
HXLINE( 338)				this->previousLeftY = this->leftY;
HXLINE( 339)				this->previousRightX = this->rightX;
HXLINE( 340)				this->previousRightY = this->rightY;
            			}
HXLINE( 342)			this->currentButtons = (buttons & 65535);
HXLINE( 343)			Float _hx_tmp2;
HXDLIN( 343)			if (!(::Math_obj::isFinite(leftTrigger))) {
HXLINE( 343)				_hx_tmp2 = ( (Float)(0) );
            			}
            			else {
HXLINE( 343)				if ((leftTrigger < 0)) {
HXLINE( 343)					_hx_tmp2 = ( (Float)(0) );
            				}
            				else {
HXLINE( 343)					if ((leftTrigger > 1)) {
HXLINE( 343)						_hx_tmp2 = ( (Float)(1) );
            					}
            					else {
HXLINE( 343)						_hx_tmp2 = leftTrigger;
            					}
            				}
            			}
HXDLIN( 343)			this->leftTriggerValue = _hx_tmp2;
HXLINE( 344)			Float _hx_tmp3;
HXDLIN( 344)			if (!(::Math_obj::isFinite(rightTrigger))) {
HXLINE( 344)				_hx_tmp3 = ( (Float)(0) );
            			}
            			else {
HXLINE( 344)				if ((rightTrigger < 0)) {
HXLINE( 344)					_hx_tmp3 = ( (Float)(0) );
            				}
            				else {
HXLINE( 344)					if ((rightTrigger > 1)) {
HXLINE( 344)						_hx_tmp3 = ( (Float)(1) );
            					}
            					else {
HXLINE( 344)						_hx_tmp3 = rightTrigger;
            					}
            				}
            			}
HXDLIN( 344)			this->rightTriggerValue = _hx_tmp3;
HXLINE( 345)			Float triggerThreshold;
HXDLIN( 345)			if (::hx::IsNotNull( this->mapping )) {
HXLINE( 345)				triggerThreshold = this->mapping->_triggerThreshold;
            			}
            			else {
HXLINE( 345)				triggerThreshold = ((Float)0.11764705882352941);
            			}
HXLINE( 346)			this->currentLeftTrigger = (this->leftTriggerValue >= triggerThreshold);
HXLINE( 347)			this->currentRightTrigger = (this->rightTriggerValue >= triggerThreshold);
HXLINE( 349)			Float _hx_tmp4;
HXDLIN( 349)			if (!(::Math_obj::isFinite(leftXValue))) {
HXLINE( 349)				_hx_tmp4 = ( (Float)(0) );
            			}
            			else {
HXLINE( 349)				if ((leftXValue < -1)) {
HXLINE( 349)					_hx_tmp4 = ( (Float)(-1) );
            				}
            				else {
HXLINE( 349)					if ((leftXValue > 1)) {
HXLINE( 349)						_hx_tmp4 = ( (Float)(1) );
            					}
            					else {
HXLINE( 349)						_hx_tmp4 = leftXValue;
            					}
            				}
            			}
HXDLIN( 349)			this->leftX = _hx_tmp4;
HXLINE( 350)			Float _hx_tmp5;
HXDLIN( 350)			if (!(::Math_obj::isFinite(leftYValue))) {
HXLINE( 350)				_hx_tmp5 = ( (Float)(0) );
            			}
            			else {
HXLINE( 350)				if ((leftYValue < -1)) {
HXLINE( 350)					_hx_tmp5 = ( (Float)(-1) );
            				}
            				else {
HXLINE( 350)					if ((leftYValue > 1)) {
HXLINE( 350)						_hx_tmp5 = ( (Float)(1) );
            					}
            					else {
HXLINE( 350)						_hx_tmp5 = leftYValue;
            					}
            				}
            			}
HXDLIN( 350)			this->leftY = _hx_tmp5;
HXLINE( 351)			Float _hx_tmp6;
HXDLIN( 351)			if (!(::Math_obj::isFinite(rightXValue))) {
HXLINE( 351)				_hx_tmp6 = ( (Float)(0) );
            			}
            			else {
HXLINE( 351)				if ((rightXValue < -1)) {
HXLINE( 351)					_hx_tmp6 = ( (Float)(-1) );
            				}
            				else {
HXLINE( 351)					if ((rightXValue > 1)) {
HXLINE( 351)						_hx_tmp6 = ( (Float)(1) );
            					}
            					else {
HXLINE( 351)						_hx_tmp6 = rightXValue;
            					}
            				}
            			}
HXDLIN( 351)			this->rightX = _hx_tmp6;
HXLINE( 352)			Float _hx_tmp7;
HXDLIN( 352)			if (!(::Math_obj::isFinite(rightYValue))) {
HXLINE( 352)				_hx_tmp7 = ( (Float)(0) );
            			}
            			else {
HXLINE( 352)				if ((rightYValue < -1)) {
HXLINE( 352)					_hx_tmp7 = ( (Float)(-1) );
            				}
            				else {
HXLINE( 352)					if ((rightYValue > 1)) {
HXLINE( 352)						_hx_tmp7 = ( (Float)(1) );
            					}
            					else {
HXLINE( 352)						_hx_tmp7 = rightYValue;
            					}
            				}
            			}
HXDLIN( 352)			this->rightY = _hx_tmp7;
            		}
HXLINE( 355)		this->updateDigitalStates();
HXLINE( 356)		::gge::framework::flixel::input::gamepad::FlxGamepad_obj::stateRevision++;
            	}


HX_DEFINE_DYNAMIC_FUNC8(FlxGamepad_obj,applySnapshot,(void))

void FlxGamepad_obj::updateDigitalStates(){
            	HX_STACKFRAME(&_hx_pos_c7b5e8cbc311f7b9_360_updateDigitalStates)
HXDLIN( 360)		int _g = 0;
HXDLIN( 360)		while((_g < 33)){
HXDLIN( 360)			_g = (_g + 1);
HXDLIN( 360)			int idCode = (_g - 1);
HXLINE( 362)			bool current;
HXDLIN( 362)			if (this->connected) {
HXLINE( 362)				current = this->computeDigital(idCode);
            			}
            			else {
HXLINE( 362)				current = false;
            			}
HXLINE( 363)			bool previous = (this->previousDigital->__get(idCode) != 0);
HXLINE( 364)			bool pressedEdge;
HXDLIN( 364)			if (current) {
HXLINE( 364)				pressedEdge = !(previous);
            			}
            			else {
HXLINE( 364)				pressedEdge = false;
            			}
HXLINE( 365)			bool releasedEdge;
HXDLIN( 365)			if (!(current)) {
HXLINE( 365)				releasedEdge = previous;
            			}
            			else {
HXLINE( 365)				releasedEdge = false;
            			}
HXLINE( 367)			unsigned char _hx_tmp;
HXDLIN( 367)			if (current) {
HXLINE( 367)				_hx_tmp = ( (unsigned char)(1) );
            			}
            			else {
HXLINE( 367)				_hx_tmp = ( (unsigned char)(0) );
            			}
HXDLIN( 367)			this->currentDigital[idCode] = _hx_tmp;
HXLINE( 368)			unsigned char _hx_tmp1;
HXDLIN( 368)			if (pressedEdge) {
HXLINE( 368)				_hx_tmp1 = ( (unsigned char)(1) );
            			}
            			else {
HXLINE( 368)				_hx_tmp1 = ( (unsigned char)(0) );
            			}
HXDLIN( 368)			this->justPressedStates[idCode] = _hx_tmp1;
HXLINE( 369)			unsigned char _hx_tmp2;
HXDLIN( 369)			if (releasedEdge) {
HXLINE( 369)				_hx_tmp2 = ( (unsigned char)(1) );
            			}
            			else {
HXLINE( 369)				_hx_tmp2 = ( (unsigned char)(0) );
            			}
HXDLIN( 369)			this->justReleasedStates[idCode] = _hx_tmp2;
HXLINE( 371)			if (!(this->renderInputSwapped)) {
HXLINE( 372)				if (pressedEdge) {
HXLINE( 373)					this->renderPressedStates[idCode] = ( (unsigned char)(1) );
HXLINE( 374)					this->renderEdgesActive = true;
            				}
HXLINE( 376)				if (releasedEdge) {
HXLINE( 377)					this->renderReleasedStates[idCode] = ( (unsigned char)(1) );
HXLINE( 378)					this->renderEdgesActive = true;
            				}
            			}
HXLINE( 381)			this->previousDigital[idCode] = this->currentDigital->__get(idCode);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxGamepad_obj,updateDigitalStates,(void))

bool FlxGamepad_obj::computeDigital(int id){
            	HX_STACKFRAME(&_hx_pos_c7b5e8cbc311f7b9_385_computeDigital)
HXLINE( 387)		Float axisThreshold;
HXDLIN( 387)		if (::hx::IsNotNull( this->mapping )) {
HXLINE( 387)			axisThreshold = this->mapping->_axisThreshold;
            		}
            		else {
HXLINE( 387)			axisThreshold = ((Float)0.25);
            		}
HXLINE( 388)		bool _hx_tmp;
HXDLIN( 388)		bool _hx_tmp1;
HXDLIN( 388)		bool _hx_tmp2;
HXDLIN( 388)		if ((id != 17)) {
HXLINE( 388)			_hx_tmp2 = (id == 18);
            		}
            		else {
HXLINE( 388)			_hx_tmp2 = true;
            		}
HXDLIN( 388)		if (!(_hx_tmp2)) {
HXLINE( 388)			_hx_tmp1 = (id == 31);
            		}
            		else {
HXLINE( 388)			_hx_tmp1 = true;
            		}
HXDLIN( 388)		if (!(_hx_tmp1)) {
HXLINE( 388)			_hx_tmp = (id == 32);
            		}
            		else {
HXLINE( 388)			_hx_tmp = true;
            		}
HXDLIN( 388)		if (_hx_tmp) {
HXLINE( 389)			bool left;
HXDLIN( 389)			if ((id != 17)) {
HXLINE( 389)				left = (id == 31);
            			}
            			else {
HXLINE( 389)				left = true;
            			}
HXLINE( 390)			if (left) {
HXLINE( 390)				return this->currentLeftTrigger;
            			}
            			else {
HXLINE( 390)				return this->currentRightTrigger;
            			}
            		}
HXLINE( 392)		switch((int)(id)){
            			case (int)19: case (int)20: {
HXLINE( 401)				return false;
            			}
            			break;
            			case (int)21: {
HXLINE( 393)				return (this->leftY > axisThreshold);
            			}
            			break;
            			case (int)22: {
HXLINE( 394)				return (-(this->leftY) > axisThreshold);
            			}
            			break;
            			case (int)23: {
HXLINE( 395)				return (-(this->leftX) > axisThreshold);
            			}
            			break;
            			case (int)24: {
HXLINE( 396)				return (this->leftX > axisThreshold);
            			}
            			break;
            			case (int)25: {
HXLINE( 397)				return (this->rightY > axisThreshold);
            			}
            			break;
            			case (int)26: {
HXLINE( 398)				return (-(this->rightY) > axisThreshold);
            			}
            			break;
            			case (int)27: {
HXLINE( 399)				return (-(this->rightX) > axisThreshold);
            			}
            			break;
            			case (int)28: {
HXLINE( 400)				return (this->rightX > axisThreshold);
            			}
            			break;
            			default:{
HXLINE( 403)				int mask;
HXDLIN( 403)				if (::hx::IsNotNull( this->mapping )) {
HXLINE( 403)					mask = this->mapping->getButtonMask(id);
            				}
            				else {
HXLINE( 403)					mask = ::gge::framework::flixel::input::gamepad::FlxGamepad_obj::buttonMask(id);
            				}
HXLINE( 404)				if ((mask != 0)) {
HXLINE( 404)					return ((this->currentButtons & mask) != 0);
            				}
            				else {
HXLINE( 404)					return false;
            				}
            			}
            		}
HXLINE( 392)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxGamepad_obj,computeDigital,return )

void FlxGamepad_obj::clearConnectionFlags(){
            	HX_STACKFRAME(&_hx_pos_c7b5e8cbc311f7b9_410_clearConnectionFlags)
HXLINE( 411)		this->justConnected = false;
HXLINE( 412)		this->justDisconnected = false;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxGamepad_obj,clearConnectionFlags,(void))

void FlxGamepad_obj::clearStepEdges(){
            	HX_STACKFRAME(&_hx_pos_c7b5e8cbc311f7b9_417_clearStepEdges)
HXLINE( 418)		bool changed = false;
HXLINE( 419)		{
HXLINE( 419)			int _g = 0;
HXDLIN( 419)			while((_g < 33)){
HXLINE( 419)				_g = (_g + 1);
HXDLIN( 419)				int index = (_g - 1);
HXLINE( 420)				bool _hx_tmp;
HXDLIN( 420)				if ((this->justPressedStates->__get(index) == 0)) {
HXLINE( 420)					_hx_tmp = (this->justReleasedStates->__get(index) != 0);
            				}
            				else {
HXLINE( 420)					_hx_tmp = true;
            				}
HXDLIN( 420)				if (_hx_tmp) {
HXLINE( 420)					changed = true;
            				}
HXLINE( 421)				this->justPressedStates[index] = ( (unsigned char)(0) );
HXLINE( 422)				this->justReleasedStates[index] = ( (unsigned char)(0) );
            			}
            		}
HXLINE( 424)		if (changed) {
HXLINE( 424)			::gge::framework::flixel::input::gamepad::FlxGamepad_obj::stateRevision++;
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxGamepad_obj,clearStepEdges,(void))

void FlxGamepad_obj::beginRenderUpdate(){
            	HX_STACKFRAME(&_hx_pos_c7b5e8cbc311f7b9_438_beginRenderUpdate)
HXLINE( 439)		if (this->renderInputSwapped) {
HXLINE( 439)			return;
            		}
HXLINE( 440)		{
HXLINE( 440)			int _g = 0;
HXDLIN( 440)			while((_g < 33)){
HXLINE( 440)				_g = (_g + 1);
HXDLIN( 440)				int index = (_g - 1);
HXLINE( 441)				this->renderSavedPressedStates[index] = this->justPressedStates->__get(index);
HXLINE( 442)				this->renderSavedReleasedStates[index] = this->justReleasedStates->__get(index);
HXLINE( 443)				this->justPressedStates[index] = this->renderPressedStates->__get(index);
HXLINE( 444)				this->justReleasedStates[index] = this->renderReleasedStates->__get(index);
            			}
            		}
HXLINE( 446)		this->renderInputSwapped = true;
HXLINE( 447)		::gge::framework::flixel::input::gamepad::FlxGamepad_obj::stateRevision++;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxGamepad_obj,beginRenderUpdate,(void))

void FlxGamepad_obj::endRenderUpdate(){
            	HX_STACKFRAME(&_hx_pos_c7b5e8cbc311f7b9_451_endRenderUpdate)
HXLINE( 452)		if (!(this->renderInputSwapped)) {
HXLINE( 452)			return;
            		}
HXLINE( 453)		{
HXLINE( 453)			int _g = 0;
HXDLIN( 453)			while((_g < 33)){
HXLINE( 453)				_g = (_g + 1);
HXDLIN( 453)				int index = (_g - 1);
HXLINE( 454)				this->justPressedStates[index] = this->renderSavedPressedStates->__get(index);
HXLINE( 455)				this->justReleasedStates[index] = this->renderSavedReleasedStates->__get(index);
            			}
            		}
HXLINE( 457)		this->renderInputSwapped = false;
HXLINE( 458)		::gge::framework::flixel::input::gamepad::FlxGamepad_obj::stateRevision++;
HXLINE( 459)		this->clearRenderEdges();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxGamepad_obj,endRenderUpdate,(void))

void FlxGamepad_obj::clearRenderEdges(){
            	HX_STACKFRAME(&_hx_pos_c7b5e8cbc311f7b9_463_clearRenderEdges)
HXLINE( 464)		this->renderEdgesActive = false;
HXLINE( 465)		::gge::framework::flixel::input::gamepad::FlxGamepad_obj::zeroArray(this->renderPressedStates);
HXLINE( 466)		::gge::framework::flixel::input::gamepad::FlxGamepad_obj::zeroArray(this->renderReleasedStates);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxGamepad_obj,clearRenderEdges,(void))

int FlxGamepad_obj::stateRevision;

void FlxGamepad_obj::zeroArray(::Array< unsigned char > array){
            	HX_STACKFRAME(&_hx_pos_c7b5e8cbc311f7b9_147_zeroArray)
HXLINE( 148)		if (::hx::IsNull( array )) {
HXLINE( 148)			return;
            		}
HXLINE( 149)		{
HXLINE( 149)			int _g = 0;
HXDLIN( 149)			int _g1 = array->length;
HXDLIN( 149)			while((_g < _g1)){
HXLINE( 149)				_g = (_g + 1);
HXDLIN( 149)				array->__unsafe_set((_g - 1),0);
            			}
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxGamepad_obj,zeroArray,(void))

int FlxGamepad_obj::buttonMask(int id){
            	HX_STACKFRAME(&_hx_pos_c7b5e8cbc311f7b9_471_buttonMask)
HXDLIN( 471)		switch((int)(id)){
            			case (int)2: {
HXLINE( 472)				return 4096;
            			}
            			break;
            			case (int)3: {
HXLINE( 473)				return 8192;
            			}
            			break;
            			case (int)4: {
HXLINE( 474)				return 16384;
            			}
            			break;
            			case (int)5: {
HXLINE( 475)				return 32768;
            			}
            			break;
            			case (int)6: {
HXLINE( 477)				return 32;
            			}
            			break;
            			case (int)8: {
HXLINE( 476)				return 16;
            			}
            			break;
            			case (int)11: {
HXLINE( 480)				return 256;
            			}
            			break;
            			case (int)12: {
HXLINE( 481)				return 512;
            			}
            			break;
            			case (int)13: {
HXLINE( 482)				return 1;
            			}
            			break;
            			case (int)14: {
HXLINE( 483)				return 2;
            			}
            			break;
            			case (int)15: {
HXLINE( 484)				return 4;
            			}
            			break;
            			case (int)16: {
HXLINE( 485)				return 8;
            			}
            			break;
            			case (int)9: case (int)29: {
HXLINE( 478)				return 64;
            			}
            			break;
            			case (int)10: case (int)30: {
HXLINE( 479)				return 128;
            			}
            			break;
            			default:{
HXLINE( 486)				return 0;
            			}
            		}
HXLINE( 471)		return 0;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxGamepad_obj,buttonMask,return )


::hx::ObjectPtr< FlxGamepad_obj > FlxGamepad_obj::__new(::hx::Null< int >  __o_id) {
	::hx::ObjectPtr< FlxGamepad_obj > __this = new FlxGamepad_obj();
	__this->__construct(__o_id);
	return __this;
}

::hx::ObjectPtr< FlxGamepad_obj > FlxGamepad_obj::__alloc(::hx::Ctx *_hx_ctx,::hx::Null< int >  __o_id) {
	FlxGamepad_obj *__this = (FlxGamepad_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxGamepad_obj), true, "gge.framework.flixel.input.gamepad.FlxGamepad"));
	*(void **)__this = FlxGamepad_obj::_hx_vtable;
	__this->__construct(__o_id);
	return __this;
}

FlxGamepad_obj::FlxGamepad_obj()
{
}

void FlxGamepad_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxGamepad);
	HX_MARK_MEMBER_NAME(id,"id");
	HX_MARK_MEMBER_NAME(connected,"connected");
	HX_MARK_MEMBER_NAME(name,"name");
	HX_MARK_MEMBER_NAME(detectedModel,"detectedModel");
	HX_MARK_MEMBER_NAME(mapping,"mapping");
	HX_MARK_MEMBER_NAME(justConnected,"justConnected");
	HX_MARK_MEMBER_NAME(justDisconnected,"justDisconnected");
	HX_MARK_MEMBER_NAME(destroyed,"destroyed");
	HX_MARK_MEMBER_NAME(previousButtons,"previousButtons");
	HX_MARK_MEMBER_NAME(currentButtons,"currentButtons");
	HX_MARK_MEMBER_NAME(previousLeftTrigger,"previousLeftTrigger");
	HX_MARK_MEMBER_NAME(previousRightTrigger,"previousRightTrigger");
	HX_MARK_MEMBER_NAME(currentLeftTrigger,"currentLeftTrigger");
	HX_MARK_MEMBER_NAME(currentRightTrigger,"currentRightTrigger");
	HX_MARK_MEMBER_NAME(leftTriggerValue,"leftTriggerValue");
	HX_MARK_MEMBER_NAME(rightTriggerValue,"rightTriggerValue");
	HX_MARK_MEMBER_NAME(leftX,"leftX");
	HX_MARK_MEMBER_NAME(leftY,"leftY");
	HX_MARK_MEMBER_NAME(rightX,"rightX");
	HX_MARK_MEMBER_NAME(rightY,"rightY");
	HX_MARK_MEMBER_NAME(previousLeftX,"previousLeftX");
	HX_MARK_MEMBER_NAME(previousLeftY,"previousLeftY");
	HX_MARK_MEMBER_NAME(previousRightX,"previousRightX");
	HX_MARK_MEMBER_NAME(previousRightY,"previousRightY");
	HX_MARK_MEMBER_NAME(currentDigital,"currentDigital");
	HX_MARK_MEMBER_NAME(previousDigital,"previousDigital");
	HX_MARK_MEMBER_NAME(justPressedStates,"justPressedStates");
	HX_MARK_MEMBER_NAME(justReleasedStates,"justReleasedStates");
	HX_MARK_MEMBER_NAME(renderPressedStates,"renderPressedStates");
	HX_MARK_MEMBER_NAME(renderReleasedStates,"renderReleasedStates");
	HX_MARK_MEMBER_NAME(renderSavedPressedStates,"renderSavedPressedStates");
	HX_MARK_MEMBER_NAME(renderSavedReleasedStates,"renderSavedReleasedStates");
	HX_MARK_MEMBER_NAME(renderEdgesActive,"renderEdgesActive");
	HX_MARK_MEMBER_NAME(renderInputSwapped,"renderInputSwapped");
	HX_MARK_MEMBER_NAME(pressed,"pressed");
	HX_MARK_MEMBER_NAME(justPressed,"justPressed");
	HX_MARK_MEMBER_NAME(released,"released");
	HX_MARK_END_CLASS();
}

void FlxGamepad_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(id,"id");
	HX_VISIT_MEMBER_NAME(connected,"connected");
	HX_VISIT_MEMBER_NAME(name,"name");
	HX_VISIT_MEMBER_NAME(detectedModel,"detectedModel");
	HX_VISIT_MEMBER_NAME(mapping,"mapping");
	HX_VISIT_MEMBER_NAME(justConnected,"justConnected");
	HX_VISIT_MEMBER_NAME(justDisconnected,"justDisconnected");
	HX_VISIT_MEMBER_NAME(destroyed,"destroyed");
	HX_VISIT_MEMBER_NAME(previousButtons,"previousButtons");
	HX_VISIT_MEMBER_NAME(currentButtons,"currentButtons");
	HX_VISIT_MEMBER_NAME(previousLeftTrigger,"previousLeftTrigger");
	HX_VISIT_MEMBER_NAME(previousRightTrigger,"previousRightTrigger");
	HX_VISIT_MEMBER_NAME(currentLeftTrigger,"currentLeftTrigger");
	HX_VISIT_MEMBER_NAME(currentRightTrigger,"currentRightTrigger");
	HX_VISIT_MEMBER_NAME(leftTriggerValue,"leftTriggerValue");
	HX_VISIT_MEMBER_NAME(rightTriggerValue,"rightTriggerValue");
	HX_VISIT_MEMBER_NAME(leftX,"leftX");
	HX_VISIT_MEMBER_NAME(leftY,"leftY");
	HX_VISIT_MEMBER_NAME(rightX,"rightX");
	HX_VISIT_MEMBER_NAME(rightY,"rightY");
	HX_VISIT_MEMBER_NAME(previousLeftX,"previousLeftX");
	HX_VISIT_MEMBER_NAME(previousLeftY,"previousLeftY");
	HX_VISIT_MEMBER_NAME(previousRightX,"previousRightX");
	HX_VISIT_MEMBER_NAME(previousRightY,"previousRightY");
	HX_VISIT_MEMBER_NAME(currentDigital,"currentDigital");
	HX_VISIT_MEMBER_NAME(previousDigital,"previousDigital");
	HX_VISIT_MEMBER_NAME(justPressedStates,"justPressedStates");
	HX_VISIT_MEMBER_NAME(justReleasedStates,"justReleasedStates");
	HX_VISIT_MEMBER_NAME(renderPressedStates,"renderPressedStates");
	HX_VISIT_MEMBER_NAME(renderReleasedStates,"renderReleasedStates");
	HX_VISIT_MEMBER_NAME(renderSavedPressedStates,"renderSavedPressedStates");
	HX_VISIT_MEMBER_NAME(renderSavedReleasedStates,"renderSavedReleasedStates");
	HX_VISIT_MEMBER_NAME(renderEdgesActive,"renderEdgesActive");
	HX_VISIT_MEMBER_NAME(renderInputSwapped,"renderInputSwapped");
	HX_VISIT_MEMBER_NAME(pressed,"pressed");
	HX_VISIT_MEMBER_NAME(justPressed,"justPressed");
	HX_VISIT_MEMBER_NAME(released,"released");
}

::hx::Val FlxGamepad_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"id") ) { return ::hx::Val( id ); }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"name") ) { return ::hx::Val( name ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"leftX") ) { return ::hx::Val( leftX ); }
		if (HX_FIELD_EQ(inName,"leftY") ) { return ::hx::Val( leftY ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"rightX") ) { return ::hx::Val( rightX ); }
		if (HX_FIELD_EQ(inName,"rightY") ) { return ::hx::Val( rightY ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"mapping") ) { return ::hx::Val( mapping ); }
		if (HX_FIELD_EQ(inName,"pressed") ) { return ::hx::Val( pressed ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"released") ) { return ::hx::Val( released ); }
		if (HX_FIELD_EQ(inName,"getXAxis") ) { return ::hx::Val( getXAxis_dyn() ); }
		if (HX_FIELD_EQ(inName,"getYAxis") ) { return ::hx::Val( getYAxis_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"connected") ) { return ::hx::Val( connected ); }
		if (HX_FIELD_EQ(inName,"destroyed") ) { return ::hx::Val( destroyed ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"checkState") ) { return ::hx::Val( checkState_dyn() ); }
		if (HX_FIELD_EQ(inName,"anyPressed") ) { return ::hx::Val( anyPressed_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"justPressed") ) { return ::hx::Val( justPressed ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"detectedModel") ) { return ::hx::Val( detectedModel ); }
		if (HX_FIELD_EQ(inName,"justConnected") ) { return ::hx::Val( justConnected ); }
		if (HX_FIELD_EQ(inName,"previousLeftX") ) { return ::hx::Val( previousLeftX ); }
		if (HX_FIELD_EQ(inName,"previousLeftY") ) { return ::hx::Val( previousLeftY ); }
		if (HX_FIELD_EQ(inName,"applySnapshot") ) { return ::hx::Val( applySnapshot_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"currentButtons") ) { return ::hx::Val( currentButtons ); }
		if (HX_FIELD_EQ(inName,"previousRightX") ) { return ::hx::Val( previousRightX ); }
		if (HX_FIELD_EQ(inName,"previousRightY") ) { return ::hx::Val( previousRightY ); }
		if (HX_FIELD_EQ(inName,"currentDigital") ) { return ::hx::Val( currentDigital ); }
		if (HX_FIELD_EQ(inName,"anyJustPressed") ) { return ::hx::Val( anyJustPressed_dyn() ); }
		if (HX_FIELD_EQ(inName,"computeDigital") ) { return ::hx::Val( computeDigital_dyn() ); }
		if (HX_FIELD_EQ(inName,"clearStepEdges") ) { return ::hx::Val( clearStepEdges_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"previousButtons") ) { return ::hx::Val( previousButtons ); }
		if (HX_FIELD_EQ(inName,"previousDigital") ) { return ::hx::Val( previousDigital ); }
		if (HX_FIELD_EQ(inName,"anyJustReleased") ) { return ::hx::Val( anyJustReleased_dyn() ); }
		if (HX_FIELD_EQ(inName,"getTriggerValue") ) { return ::hx::Val( getTriggerValue_dyn() ); }
		if (HX_FIELD_EQ(inName,"endRenderUpdate") ) { return ::hx::Val( endRenderUpdate_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"justDisconnected") ) { return ::hx::Val( justDisconnected ); }
		if (HX_FIELD_EQ(inName,"leftTriggerValue") ) { return ::hx::Val( leftTriggerValue ); }
		if (HX_FIELD_EQ(inName,"clearRenderEdges") ) { return ::hx::Val( clearRenderEdges_dyn() ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"rightTriggerValue") ) { return ::hx::Val( rightTriggerValue ); }
		if (HX_FIELD_EQ(inName,"justPressedStates") ) { return ::hx::Val( justPressedStates ); }
		if (HX_FIELD_EQ(inName,"renderEdgesActive") ) { return ::hx::Val( renderEdgesActive ); }
		if (HX_FIELD_EQ(inName,"beginRenderUpdate") ) { return ::hx::Val( beginRenderUpdate_dyn() ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"currentLeftTrigger") ) { return ::hx::Val( currentLeftTrigger ); }
		if (HX_FIELD_EQ(inName,"justReleasedStates") ) { return ::hx::Val( justReleasedStates ); }
		if (HX_FIELD_EQ(inName,"renderInputSwapped") ) { return ::hx::Val( renderInputSwapped ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"previousLeftTrigger") ) { return ::hx::Val( previousLeftTrigger ); }
		if (HX_FIELD_EQ(inName,"currentRightTrigger") ) { return ::hx::Val( currentRightTrigger ); }
		if (HX_FIELD_EQ(inName,"renderPressedStates") ) { return ::hx::Val( renderPressedStates ); }
		if (HX_FIELD_EQ(inName,"updateDigitalStates") ) { return ::hx::Val( updateDigitalStates_dyn() ); }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"previousRightTrigger") ) { return ::hx::Val( previousRightTrigger ); }
		if (HX_FIELD_EQ(inName,"renderReleasedStates") ) { return ::hx::Val( renderReleasedStates ); }
		if (HX_FIELD_EQ(inName,"clearConnectionFlags") ) { return ::hx::Val( clearConnectionFlags_dyn() ); }
		break;
	case 24:
		if (HX_FIELD_EQ(inName,"renderSavedPressedStates") ) { return ::hx::Val( renderSavedPressedStates ); }
		break;
	case 25:
		if (HX_FIELD_EQ(inName,"renderSavedReleasedStates") ) { return ::hx::Val( renderSavedReleasedStates ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FlxGamepad_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"zeroArray") ) { outValue = zeroArray_dyn(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"buttonMask") ) { outValue = buttonMask_dyn(); return true; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"stateRevision") ) { outValue = ( stateRevision ); return true; }
	}
	return false;
}

::hx::Val FlxGamepad_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"id") ) { id=inValue.Cast< int >(); return inValue; }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"name") ) { name=inValue.Cast< ::String >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"leftX") ) { leftX=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"leftY") ) { leftY=inValue.Cast< Float >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"rightX") ) { rightX=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"rightY") ) { rightY=inValue.Cast< Float >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"mapping") ) { mapping=inValue.Cast<  ::gge::framework::flixel::input::gamepad::mappings::FlxGamepadMapping >(); return inValue; }
		if (HX_FIELD_EQ(inName,"pressed") ) { pressed=inValue.Cast<  ::gge::framework::flixel::input::gamepad::FlxGamepadButton >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"released") ) { released=inValue.Cast<  ::gge::framework::flixel::input::gamepad::FlxGamepadButton >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"connected") ) { connected=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"destroyed") ) { destroyed=inValue.Cast< bool >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"justPressed") ) { justPressed=inValue.Cast<  ::gge::framework::flixel::input::gamepad::FlxGamepadButton >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"detectedModel") ) { detectedModel=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"justConnected") ) { justConnected=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"previousLeftX") ) { previousLeftX=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"previousLeftY") ) { previousLeftY=inValue.Cast< Float >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"currentButtons") ) { currentButtons=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"previousRightX") ) { previousRightX=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"previousRightY") ) { previousRightY=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"currentDigital") ) { currentDigital=inValue.Cast< ::Array< unsigned char > >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"previousButtons") ) { previousButtons=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"previousDigital") ) { previousDigital=inValue.Cast< ::Array< unsigned char > >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"justDisconnected") ) { justDisconnected=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"leftTriggerValue") ) { leftTriggerValue=inValue.Cast< Float >(); return inValue; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"rightTriggerValue") ) { rightTriggerValue=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"justPressedStates") ) { justPressedStates=inValue.Cast< ::Array< unsigned char > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"renderEdgesActive") ) { renderEdgesActive=inValue.Cast< bool >(); return inValue; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"currentLeftTrigger") ) { currentLeftTrigger=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"justReleasedStates") ) { justReleasedStates=inValue.Cast< ::Array< unsigned char > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"renderInputSwapped") ) { renderInputSwapped=inValue.Cast< bool >(); return inValue; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"previousLeftTrigger") ) { previousLeftTrigger=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"currentRightTrigger") ) { currentRightTrigger=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"renderPressedStates") ) { renderPressedStates=inValue.Cast< ::Array< unsigned char > >(); return inValue; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"previousRightTrigger") ) { previousRightTrigger=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"renderReleasedStates") ) { renderReleasedStates=inValue.Cast< ::Array< unsigned char > >(); return inValue; }
		break;
	case 24:
		if (HX_FIELD_EQ(inName,"renderSavedPressedStates") ) { renderSavedPressedStates=inValue.Cast< ::Array< unsigned char > >(); return inValue; }
		break;
	case 25:
		if (HX_FIELD_EQ(inName,"renderSavedReleasedStates") ) { renderSavedReleasedStates=inValue.Cast< ::Array< unsigned char > >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool FlxGamepad_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 13:
		if (HX_FIELD_EQ(inName,"stateRevision") ) { stateRevision=ioValue.Cast< int >(); return true; }
	}
	return false;
}

void FlxGamepad_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("id",db,5b,00,00));
	outFields->push(HX_("connected",c9,e2,f6,a2));
	outFields->push(HX_("name",4b,72,ff,48));
	outFields->push(HX_("detectedModel",c7,fe,45,f3));
	outFields->push(HX_("mapping",0e,7b,7a,44));
	outFields->push(HX_("justConnected",fd,52,a3,38));
	outFields->push(HX_("justDisconnected",07,34,84,f6));
	outFields->push(HX_("destroyed",d9,37,27,f4));
	outFields->push(HX_("previousButtons",ca,c2,bb,9f));
	outFields->push(HX_("currentButtons",08,c7,09,d8));
	outFields->push(HX_("previousLeftTrigger",fa,7c,96,d8));
	outFields->push(HX_("previousRightTrigger",93,e3,d5,1c));
	outFields->push(HX_("currentLeftTrigger",38,78,0e,9d));
	outFields->push(HX_("currentRightTrigger",95,be,59,41));
	outFields->push(HX_("leftTriggerValue",c0,71,40,74));
	outFields->push(HX_("rightTriggerValue",15,61,95,1e));
	outFields->push(HX_("leftX",71,fe,56,72));
	outFields->push(HX_("leftY",72,fe,56,72));
	outFields->push(HX_("rightX",fc,54,26,4e));
	outFields->push(HX_("rightY",fd,54,26,4e));
	outFields->push(HX_("previousLeftX",ba,0a,4b,99));
	outFields->push(HX_("previousLeftY",bb,0a,4b,99));
	outFields->push(HX_("previousRightX",93,08,bd,3c));
	outFields->push(HX_("previousRightY",94,08,bd,3c));
	outFields->push(HX_("currentDigital",9f,3c,75,db));
	outFields->push(HX_("previousDigital",61,38,27,a3));
	outFields->push(HX_("justPressedStates",b8,5f,70,7e));
	outFields->push(HX_("justReleasedStates",2b,d5,f2,90));
	outFields->push(HX_("renderPressedStates",4e,cc,2f,26));
	outFields->push(HX_("renderReleasedStates",d5,6b,b2,b0));
	outFields->push(HX_("renderSavedPressedStates",73,9f,21,fe));
	outFields->push(HX_("renderSavedReleasedStates",10,59,59,cc));
	outFields->push(HX_("renderEdgesActive",46,58,a8,04));
	outFields->push(HX_("renderInputSwapped",a8,81,de,48));
	outFields->push(HX_("pressed",a2,d2,e6,39));
	outFields->push(HX_("justPressed",d6,0d,a7,f2));
	outFields->push(HX_("released",bd,88,e7,76));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxGamepad_obj_sMemberStorageInfo[] = {
	{::hx::fsInt,(int)offsetof(FlxGamepad_obj,id),HX_("id",db,5b,00,00)},
	{::hx::fsBool,(int)offsetof(FlxGamepad_obj,connected),HX_("connected",c9,e2,f6,a2)},
	{::hx::fsString,(int)offsetof(FlxGamepad_obj,name),HX_("name",4b,72,ff,48)},
	{::hx::fsInt,(int)offsetof(FlxGamepad_obj,detectedModel),HX_("detectedModel",c7,fe,45,f3)},
	{::hx::fsObject /*  ::gge::framework::flixel::input::gamepad::mappings::FlxGamepadMapping */ ,(int)offsetof(FlxGamepad_obj,mapping),HX_("mapping",0e,7b,7a,44)},
	{::hx::fsBool,(int)offsetof(FlxGamepad_obj,justConnected),HX_("justConnected",fd,52,a3,38)},
	{::hx::fsBool,(int)offsetof(FlxGamepad_obj,justDisconnected),HX_("justDisconnected",07,34,84,f6)},
	{::hx::fsBool,(int)offsetof(FlxGamepad_obj,destroyed),HX_("destroyed",d9,37,27,f4)},
	{::hx::fsInt,(int)offsetof(FlxGamepad_obj,previousButtons),HX_("previousButtons",ca,c2,bb,9f)},
	{::hx::fsInt,(int)offsetof(FlxGamepad_obj,currentButtons),HX_("currentButtons",08,c7,09,d8)},
	{::hx::fsBool,(int)offsetof(FlxGamepad_obj,previousLeftTrigger),HX_("previousLeftTrigger",fa,7c,96,d8)},
	{::hx::fsBool,(int)offsetof(FlxGamepad_obj,previousRightTrigger),HX_("previousRightTrigger",93,e3,d5,1c)},
	{::hx::fsBool,(int)offsetof(FlxGamepad_obj,currentLeftTrigger),HX_("currentLeftTrigger",38,78,0e,9d)},
	{::hx::fsBool,(int)offsetof(FlxGamepad_obj,currentRightTrigger),HX_("currentRightTrigger",95,be,59,41)},
	{::hx::fsFloat,(int)offsetof(FlxGamepad_obj,leftTriggerValue),HX_("leftTriggerValue",c0,71,40,74)},
	{::hx::fsFloat,(int)offsetof(FlxGamepad_obj,rightTriggerValue),HX_("rightTriggerValue",15,61,95,1e)},
	{::hx::fsFloat,(int)offsetof(FlxGamepad_obj,leftX),HX_("leftX",71,fe,56,72)},
	{::hx::fsFloat,(int)offsetof(FlxGamepad_obj,leftY),HX_("leftY",72,fe,56,72)},
	{::hx::fsFloat,(int)offsetof(FlxGamepad_obj,rightX),HX_("rightX",fc,54,26,4e)},
	{::hx::fsFloat,(int)offsetof(FlxGamepad_obj,rightY),HX_("rightY",fd,54,26,4e)},
	{::hx::fsFloat,(int)offsetof(FlxGamepad_obj,previousLeftX),HX_("previousLeftX",ba,0a,4b,99)},
	{::hx::fsFloat,(int)offsetof(FlxGamepad_obj,previousLeftY),HX_("previousLeftY",bb,0a,4b,99)},
	{::hx::fsFloat,(int)offsetof(FlxGamepad_obj,previousRightX),HX_("previousRightX",93,08,bd,3c)},
	{::hx::fsFloat,(int)offsetof(FlxGamepad_obj,previousRightY),HX_("previousRightY",94,08,bd,3c)},
	{::hx::fsObject /* ::Array< unsigned char > */ ,(int)offsetof(FlxGamepad_obj,currentDigital),HX_("currentDigital",9f,3c,75,db)},
	{::hx::fsObject /* ::Array< unsigned char > */ ,(int)offsetof(FlxGamepad_obj,previousDigital),HX_("previousDigital",61,38,27,a3)},
	{::hx::fsObject /* ::Array< unsigned char > */ ,(int)offsetof(FlxGamepad_obj,justPressedStates),HX_("justPressedStates",b8,5f,70,7e)},
	{::hx::fsObject /* ::Array< unsigned char > */ ,(int)offsetof(FlxGamepad_obj,justReleasedStates),HX_("justReleasedStates",2b,d5,f2,90)},
	{::hx::fsObject /* ::Array< unsigned char > */ ,(int)offsetof(FlxGamepad_obj,renderPressedStates),HX_("renderPressedStates",4e,cc,2f,26)},
	{::hx::fsObject /* ::Array< unsigned char > */ ,(int)offsetof(FlxGamepad_obj,renderReleasedStates),HX_("renderReleasedStates",d5,6b,b2,b0)},
	{::hx::fsObject /* ::Array< unsigned char > */ ,(int)offsetof(FlxGamepad_obj,renderSavedPressedStates),HX_("renderSavedPressedStates",73,9f,21,fe)},
	{::hx::fsObject /* ::Array< unsigned char > */ ,(int)offsetof(FlxGamepad_obj,renderSavedReleasedStates),HX_("renderSavedReleasedStates",10,59,59,cc)},
	{::hx::fsBool,(int)offsetof(FlxGamepad_obj,renderEdgesActive),HX_("renderEdgesActive",46,58,a8,04)},
	{::hx::fsBool,(int)offsetof(FlxGamepad_obj,renderInputSwapped),HX_("renderInputSwapped",a8,81,de,48)},
	{::hx::fsObject /*  ::gge::framework::flixel::input::gamepad::FlxGamepadButton */ ,(int)offsetof(FlxGamepad_obj,pressed),HX_("pressed",a2,d2,e6,39)},
	{::hx::fsObject /*  ::gge::framework::flixel::input::gamepad::FlxGamepadButton */ ,(int)offsetof(FlxGamepad_obj,justPressed),HX_("justPressed",d6,0d,a7,f2)},
	{::hx::fsObject /*  ::gge::framework::flixel::input::gamepad::FlxGamepadButton */ ,(int)offsetof(FlxGamepad_obj,released),HX_("released",bd,88,e7,76)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo FlxGamepad_obj_sStaticStorageInfo[] = {
	{::hx::fsInt,(void *) &FlxGamepad_obj::stateRevision,HX_("stateRevision",0c,eb,1c,f9)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String FlxGamepad_obj_sMemberFields[] = {
	HX_("id",db,5b,00,00),
	HX_("connected",c9,e2,f6,a2),
	HX_("name",4b,72,ff,48),
	HX_("detectedModel",c7,fe,45,f3),
	HX_("mapping",0e,7b,7a,44),
	HX_("justConnected",fd,52,a3,38),
	HX_("justDisconnected",07,34,84,f6),
	HX_("destroyed",d9,37,27,f4),
	HX_("previousButtons",ca,c2,bb,9f),
	HX_("currentButtons",08,c7,09,d8),
	HX_("previousLeftTrigger",fa,7c,96,d8),
	HX_("previousRightTrigger",93,e3,d5,1c),
	HX_("currentLeftTrigger",38,78,0e,9d),
	HX_("currentRightTrigger",95,be,59,41),
	HX_("leftTriggerValue",c0,71,40,74),
	HX_("rightTriggerValue",15,61,95,1e),
	HX_("leftX",71,fe,56,72),
	HX_("leftY",72,fe,56,72),
	HX_("rightX",fc,54,26,4e),
	HX_("rightY",fd,54,26,4e),
	HX_("previousLeftX",ba,0a,4b,99),
	HX_("previousLeftY",bb,0a,4b,99),
	HX_("previousRightX",93,08,bd,3c),
	HX_("previousRightY",94,08,bd,3c),
	HX_("currentDigital",9f,3c,75,db),
	HX_("previousDigital",61,38,27,a3),
	HX_("justPressedStates",b8,5f,70,7e),
	HX_("justReleasedStates",2b,d5,f2,90),
	HX_("renderPressedStates",4e,cc,2f,26),
	HX_("renderReleasedStates",d5,6b,b2,b0),
	HX_("renderSavedPressedStates",73,9f,21,fe),
	HX_("renderSavedReleasedStates",10,59,59,cc),
	HX_("renderEdgesActive",46,58,a8,04),
	HX_("renderInputSwapped",a8,81,de,48),
	HX_("pressed",a2,d2,e6,39),
	HX_("justPressed",d6,0d,a7,f2),
	HX_("released",bd,88,e7,76),
	HX_("checkState",29,78,fb,93),
	HX_("anyJustPressed",4a,fa,b6,a6),
	HX_("anyPressed",16,75,02,90),
	HX_("anyJustReleased",15,14,3a,40),
	HX_("getTriggerValue",cf,04,39,d3),
	HX_("getXAxis",c3,f4,3e,a3),
	HX_("getYAxis",44,89,a5,36),
	HX_("applySnapshot",d2,77,e9,61),
	HX_("updateDigitalStates",71,7f,63,89),
	HX_("computeDigital",21,95,d3,8a),
	HX_("clearConnectionFlags",3c,2b,16,c6),
	HX_("clearStepEdges",5d,57,51,98),
	HX_("beginRenderUpdate",c8,d9,ce,38),
	HX_("endRenderUpdate",7a,b6,5e,6b),
	HX_("clearRenderEdges",d3,c1,1b,7f),
	::String(null()) };

static void FlxGamepad_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(FlxGamepad_obj::stateRevision,"stateRevision");
};

#ifdef HXCPP_VISIT_ALLOCS
static void FlxGamepad_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(FlxGamepad_obj::stateRevision,"stateRevision");
};

#endif

::hx::Class FlxGamepad_obj::__mClass;

static ::String FlxGamepad_obj_sStaticFields[] = {
	HX_("stateRevision",0c,eb,1c,f9),
	HX_("zeroArray",51,dd,db,b6),
	HX_("buttonMask",fe,af,4c,b2),
	::String(null())
};

void FlxGamepad_obj::__register()
{
	FlxGamepad_obj _hx_dummy;
	FlxGamepad_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.input.gamepad.FlxGamepad",f9,17,fe,e7);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxGamepad_obj::__GetStatic;
	__mClass->mSetStaticField = &FlxGamepad_obj::__SetStatic;
	__mClass->mMarkFunc = FlxGamepad_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxGamepad_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxGamepad_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxGamepad_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = FlxGamepad_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxGamepad_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxGamepad_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void FlxGamepad_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_c7b5e8cbc311f7b9_38_boot)
HXDLIN(  38)		stateRevision = 0;
            	}
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace input
} // end namespace gamepad
