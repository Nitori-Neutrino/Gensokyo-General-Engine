// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_framework_flixel_input_FlxGamepadSnapshot
#include <gge/framework/flixel/input/FlxGamepadSnapshot.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_FlxInputSnapshot
#include <gge/framework/flixel/input/FlxInputSnapshot.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input__FlxInputSource_FlxInputSource_Impl_
#include <gge/framework/flixel/input/_FlxInputSource/FlxInputSource_Impl_.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_b967178a3b66b1cb_110_get_type,"gge.framework.flixel.input._FlxInputSource.FlxInputSource_Impl_","get_type",0x8fa532a5,"gge.framework.flixel.input._FlxInputSource.FlxInputSource_Impl_.get_type","gge/framework/flixel/input/FlxInputSource.hx",110,0xa75cc4ce)
HX_LOCAL_STACK_FRAME(_hx_pos_b967178a3b66b1cb_122_get_keyCode,"gge.framework.flixel.input._FlxInputSource.FlxInputSource_Impl_","get_keyCode",0x22486761,"gge.framework.flixel.input._FlxInputSource.FlxInputSource_Impl_.get_keyCode","gge/framework/flixel/input/FlxInputSource.hx",122,0xa75cc4ce)
HX_LOCAL_STACK_FRAME(_hx_pos_b967178a3b66b1cb_127_get_mouseButton,"gge.framework.flixel.input._FlxInputSource.FlxInputSource_Impl_","get_mouseButton",0x43b0f96c,"gge.framework.flixel.input._FlxInputSource.FlxInputSource_Impl_.get_mouseButton","gge/framework/flixel/input/FlxInputSource.hx",127,0xa75cc4ce)
HX_LOCAL_STACK_FRAME(_hx_pos_b967178a3b66b1cb_134_get_gamepadID,"gge.framework.flixel.input._FlxInputSource.FlxInputSource_Impl_","get_gamepadID",0x98b576f1,"gge.framework.flixel.input._FlxInputSource.FlxInputSource_Impl_.get_gamepadID","gge/framework/flixel/input/FlxInputSource.hx",134,0xa75cc4ce)
HX_LOCAL_STACK_FRAME(_hx_pos_b967178a3b66b1cb_142_get_gamepadSlot,"gge.framework.flixel.input._FlxInputSource.FlxInputSource_Impl_","get_gamepadSlot",0x50f0b2b4,"gge.framework.flixel.input._FlxInputSource.FlxInputSource_Impl_.get_gamepadSlot","gge/framework/flixel/input/FlxInputSource.hx",142,0xa75cc4ce)
HX_LOCAL_STACK_FRAME(_hx_pos_b967178a3b66b1cb_150_get_wheelDirection,"gge.framework.flixel.input._FlxInputSource.FlxInputSource_Impl_","get_wheelDirection",0x94b695cf,"gge.framework.flixel.input._FlxInputSource.FlxInputSource_Impl_.get_wheelDirection","gge/framework/flixel/input/FlxInputSource.hx",150,0xa75cc4ce)
HX_LOCAL_STACK_FRAME(_hx_pos_b967178a3b66b1cb_162_get_valid,"gge.framework.flixel.input._FlxInputSource.FlxInputSource_Impl_","get_valid",0x37d422b1,"gge.framework.flixel.input._FlxInputSource.FlxInputSource_Impl_.get_valid","gge/framework/flixel/input/FlxInputSource.hx",162,0xa75cc4ce)
HX_LOCAL_STACK_FRAME(_hx_pos_b967178a3b66b1cb_181_isPressedIn,"gge.framework.flixel.input._FlxInputSource.FlxInputSource_Impl_","isPressedIn",0x7e6b1abb,"gge.framework.flixel.input._FlxInputSource.FlxInputSource_Impl_.isPressedIn","gge/framework/flixel/input/FlxInputSource.hx",181,0xa75cc4ce)
HX_LOCAL_STACK_FRAME(_hx_pos_b967178a3b66b1cb_198_isJustPressedIn,"gge.framework.flixel.input._FlxInputSource.FlxInputSource_Impl_","isJustPressedIn",0xbf4ee4ef,"gge.framework.flixel.input._FlxInputSource.FlxInputSource_Impl_.isJustPressedIn","gge/framework/flixel/input/FlxInputSource.hx",198,0xa75cc4ce)
HX_LOCAL_STACK_FRAME(_hx_pos_b967178a3b66b1cb_215_isJustReleasedIn,"gge.framework.flixel.input._FlxInputSource.FlxInputSource_Impl_","isJustReleasedIn",0x982ddb3a,"gge.framework.flixel.input._FlxInputSource.FlxInputSource_Impl_.isJustReleasedIn","gge/framework/flixel/input/FlxInputSource.hx",215,0xa75cc4ce)
HX_LOCAL_STACK_FRAME(_hx_pos_b967178a3b66b1cb_238_getValueIn,"gge.framework.flixel.input._FlxInputSource.FlxInputSource_Impl_","getValueIn",0x2162a4a2,"gge.framework.flixel.input._FlxInputSource.FlxInputSource_Impl_.getValueIn","gge/framework/flixel/input/FlxInputSource.hx",238,0xa75cc4ce)
HX_LOCAL_STACK_FRAME(_hx_pos_b967178a3b66b1cb_264_gamepadPressedIn,"gge.framework.flixel.input._FlxInputSource.FlxInputSource_Impl_","gamepadPressedIn",0x3d1098a8,"gge.framework.flixel.input._FlxInputSource.FlxInputSource_Impl_.gamepadPressedIn","gge/framework/flixel/input/FlxInputSource.hx",264,0xa75cc4ce)
HX_LOCAL_STACK_FRAME(_hx_pos_b967178a3b66b1cb_275_gamepadJustPressedIn,"gge.framework.flixel.input._FlxInputSource.FlxInputSource_Impl_","gamepadJustPressedIn",0xc0ee5d5c,"gge.framework.flixel.input._FlxInputSource.FlxInputSource_Impl_.gamepadJustPressedIn","gge/framework/flixel/input/FlxInputSource.hx",275,0xa75cc4ce)
HX_LOCAL_STACK_FRAME(_hx_pos_b967178a3b66b1cb_286_gamepadJustReleasedIn,"gge.framework.flixel.input._FlxInputSource.FlxInputSource_Impl_","gamepadJustReleasedIn",0x0217c22d,"gge.framework.flixel.input._FlxInputSource.FlxInputSource_Impl_.gamepadJustReleasedIn","gge/framework/flixel/input/FlxInputSource.hx",286,0xa75cc4ce)
namespace gge{
namespace framework{
namespace flixel{
namespace input{
namespace _FlxInputSource{

void FlxInputSource_Impl__obj::__construct() { }

Dynamic FlxInputSource_Impl__obj::__CreateEmpty() { return new FlxInputSource_Impl__obj; }

void *FlxInputSource_Impl__obj::_hx_vtable = 0;

Dynamic FlxInputSource_Impl__obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxInputSource_Impl__obj > _hx_result = new FlxInputSource_Impl__obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxInputSource_Impl__obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x11eb2cd0;
}

int FlxInputSource_Impl__obj::get_type(int this1){
            	HX_STACKFRAME(&_hx_pos_b967178a3b66b1cb_110_get_type)
HXDLIN( 110)		switch((int)((this1 & -16777216))){
            			case (int)16777216: {
HXLINE( 111)				return 1;
            			}
            			break;
            			case (int)33554432: {
HXLINE( 112)				return 2;
            			}
            			break;
            			case (int)50331648: {
HXLINE( 113)				return 3;
            			}
            			break;
            			case (int)67108864: {
HXLINE( 114)				return 4;
            			}
            			break;
            			default:{
HXLINE( 115)				return 0;
            			}
            		}
HXLINE( 110)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxInputSource_Impl__obj,get_type,return )

int FlxInputSource_Impl__obj::get_keyCode(int this1){
            	HX_STACKFRAME(&_hx_pos_b967178a3b66b1cb_122_get_keyCode)
HXDLIN( 122)		if ((::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::get_type(this1) == 1)) {
HXDLIN( 122)			return (this1 & 255);
            		}
            		else {
HXDLIN( 122)			return 0;
            		}
HXDLIN( 122)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxInputSource_Impl__obj,get_keyCode,return )

int FlxInputSource_Impl__obj::get_mouseButton(int this1){
            	HX_STACKFRAME(&_hx_pos_b967178a3b66b1cb_127_get_mouseButton)
HXLINE( 128)		if ((::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::get_type(this1) != 2)) {
HXLINE( 128)			return 0;
            		}
HXLINE( 129)		return (this1 & 255);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxInputSource_Impl__obj,get_mouseButton,return )

int FlxInputSource_Impl__obj::get_gamepadID(int this1){
            	HX_STACKFRAME(&_hx_pos_b967178a3b66b1cb_134_get_gamepadID)
HXLINE( 135)		if ((::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::get_type(this1) != 3)) {
HXLINE( 135)			return 0;
            		}
HXLINE( 136)		return (this1 & 255);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxInputSource_Impl__obj,get_gamepadID,return )

int FlxInputSource_Impl__obj::get_gamepadSlot(int this1){
            	HX_STACKFRAME(&_hx_pos_b967178a3b66b1cb_142_get_gamepadSlot)
HXLINE( 143)		int slotCode = ((this1 >> 8) & 255);
HXLINE( 144)		if ((slotCode == 0)) {
HXLINE( 144)			return -1;
            		}
            		else {
HXLINE( 144)			return (slotCode - 1);
            		}
HXDLIN( 144)		return 0;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxInputSource_Impl__obj,get_gamepadSlot,return )

int FlxInputSource_Impl__obj::get_wheelDirection(int this1){
            	HX_STACKFRAME(&_hx_pos_b967178a3b66b1cb_150_get_wheelDirection)
HXLINE( 151)		if ((::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::get_type(this1) != 4)) {
HXLINE( 151)			return 0;
            		}
HXLINE( 152)		switch((int)((this1 & 255))){
            			case (int)1: {
HXLINE( 153)				return 1;
            			}
            			break;
            			case (int)2: {
HXLINE( 154)				return -1;
            			}
            			break;
            			default:{
HXLINE( 155)				return 0;
            			}
            		}
HXLINE( 152)		return 0;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxInputSource_Impl__obj,get_wheelDirection,return )

bool FlxInputSource_Impl__obj::get_valid(int this1){
            	HX_STACKFRAME(&_hx_pos_b967178a3b66b1cb_162_get_valid)
HXDLIN( 162)		switch((int)(::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::get_type(this1))){
            			case (int)1: {
HXLINE( 164)				int code = (this1 & 255);
HXLINE( 165)				if ((code > 0)) {
HXLINE( 165)					return (code < 256);
            				}
            				else {
HXLINE( 165)					return false;
            				}
            			}
            			break;
            			case (int)2: {
HXLINE( 167)				int code1 = (this1 & 255);
HXLINE( 168)				if ((code1 >= 0)) {
HXLINE( 168)					return (code1 < 5);
            				}
            				else {
HXLINE( 168)					return false;
            				}
            			}
            			break;
            			case (int)3: {
HXLINE( 170)				int idCode = (this1 & 255);
HXLINE( 171)				int slotCode = ((this1 >> 8) & 255);
HXLINE( 172)				bool _hx_tmp;
HXDLIN( 172)				bool _hx_tmp1;
HXDLIN( 172)				if ((idCode > 0)) {
HXLINE( 172)					_hx_tmp1 = (idCode < 33);
            				}
            				else {
HXLINE( 172)					_hx_tmp1 = false;
            				}
HXDLIN( 172)				if (_hx_tmp1) {
HXLINE( 172)					_hx_tmp = (slotCode >= 0);
            				}
            				else {
HXLINE( 172)					_hx_tmp = false;
            				}
HXDLIN( 172)				if (_hx_tmp) {
HXLINE( 172)					return (slotCode <= 4);
            				}
            				else {
HXLINE( 172)					return false;
            				}
            			}
            			break;
            			case (int)4: {
HXLINE( 173)				return (::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::get_wheelDirection(this1) != 0);
            			}
            			break;
            			default:{
HXLINE( 174)				return false;
            			}
            		}
HXLINE( 162)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxInputSource_Impl__obj,get_valid,return )

bool FlxInputSource_Impl__obj::isPressedIn(int this1, ::gge::framework::flixel::input::FlxInputSnapshot snapshot){
            	HX_STACKFRAME(&_hx_pos_b967178a3b66b1cb_181_isPressedIn)
HXLINE( 182)		bool _hx_tmp;
HXDLIN( 182)		if (::hx::IsNotNull( snapshot )) {
HXLINE( 182)			_hx_tmp = !(::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::get_valid(this1));
            		}
            		else {
HXLINE( 182)			_hx_tmp = true;
            		}
HXDLIN( 182)		if (_hx_tmp) {
HXLINE( 182)			return false;
            		}
HXLINE( 183)		switch((int)(::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::get_type(this1))){
            			case (int)1: {
HXLINE( 185)				return snapshot->isKeyDown(::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::get_keyCode(this1));
            			}
            			break;
            			case (int)2: {
HXLINE( 187)				return snapshot->isMouseDown(::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::get_mouseButton(this1));
            			}
            			break;
            			case (int)3: {
HXLINE( 189)				return ::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::gamepadPressedIn(snapshot,::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::get_gamepadID(this1),::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::get_gamepadSlot(this1));
            			}
            			break;
            			case (int)4: {
HXLINE( 191)				Float wheel = snapshot->mouseWheelDelta;
HXLINE( 192)				if ((::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::get_wheelDirection(this1) > 0)) {
HXLINE( 192)					return (wheel > 0);
            				}
            				else {
HXLINE( 192)					return (wheel < 0);
            				}
            			}
            			break;
            			default:{
HXLINE( 194)				return false;
            			}
            		}
HXLINE( 183)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxInputSource_Impl__obj,isPressedIn,return )

bool FlxInputSource_Impl__obj::isJustPressedIn(int this1, ::gge::framework::flixel::input::FlxInputSnapshot snapshot){
            	HX_STACKFRAME(&_hx_pos_b967178a3b66b1cb_198_isJustPressedIn)
HXLINE( 199)		bool _hx_tmp;
HXDLIN( 199)		if (::hx::IsNotNull( snapshot )) {
HXLINE( 199)			_hx_tmp = !(::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::get_valid(this1));
            		}
            		else {
HXLINE( 199)			_hx_tmp = true;
            		}
HXDLIN( 199)		if (_hx_tmp) {
HXLINE( 199)			return false;
            		}
HXLINE( 200)		switch((int)(::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::get_type(this1))){
            			case (int)1: {
HXLINE( 202)				return snapshot->isKeyJustPressed(::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::get_keyCode(this1));
            			}
            			break;
            			case (int)2: {
HXLINE( 204)				return snapshot->isMouseJustPressed(::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::get_mouseButton(this1));
            			}
            			break;
            			case (int)3: {
HXLINE( 206)				return ::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::gamepadJustPressedIn(snapshot,::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::get_gamepadID(this1),::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::get_gamepadSlot(this1));
            			}
            			break;
            			case (int)4: {
HXLINE( 209)				return ::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::isPressedIn(this1,snapshot);
            			}
            			break;
            			default:{
HXLINE( 211)				return false;
            			}
            		}
HXLINE( 200)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxInputSource_Impl__obj,isJustPressedIn,return )

bool FlxInputSource_Impl__obj::isJustReleasedIn(int this1, ::gge::framework::flixel::input::FlxInputSnapshot snapshot){
            	HX_STACKFRAME(&_hx_pos_b967178a3b66b1cb_215_isJustReleasedIn)
HXLINE( 216)		bool _hx_tmp;
HXDLIN( 216)		if (::hx::IsNotNull( snapshot )) {
HXLINE( 216)			_hx_tmp = !(::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::get_valid(this1));
            		}
            		else {
HXLINE( 216)			_hx_tmp = true;
            		}
HXDLIN( 216)		if (_hx_tmp) {
HXLINE( 216)			return false;
            		}
HXLINE( 217)		switch((int)(::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::get_type(this1))){
            			case (int)1: {
HXLINE( 219)				return snapshot->isKeyJustReleased(::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::get_keyCode(this1));
            			}
            			break;
            			case (int)2: {
HXLINE( 221)				return snapshot->isMouseJustReleased(::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::get_mouseButton(this1));
            			}
            			break;
            			case (int)3: {
HXLINE( 223)				return ::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::gamepadJustReleasedIn(snapshot,::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::get_gamepadID(this1),::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::get_gamepadSlot(this1));
            			}
            			break;
            			case (int)4: {
HXLINE( 225)				return false;
            			}
            			break;
            			default:{
HXLINE( 227)				return false;
            			}
            		}
HXLINE( 217)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxInputSource_Impl__obj,isJustReleasedIn,return )

Float FlxInputSource_Impl__obj::getValueIn(int this1, ::gge::framework::flixel::input::FlxInputSnapshot snapshot){
            	HX_STACKFRAME(&_hx_pos_b967178a3b66b1cb_238_getValueIn)
HXLINE( 239)		bool _hx_tmp;
HXDLIN( 239)		if (::hx::IsNotNull( snapshot )) {
HXLINE( 239)			_hx_tmp = !(::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::get_valid(this1));
            		}
            		else {
HXLINE( 239)			_hx_tmp = true;
            		}
HXDLIN( 239)		if (_hx_tmp) {
HXLINE( 239)			return ( (Float)(0) );
            		}
HXLINE( 240)		if ((::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::get_type(this1) == 3)) {
HXLINE( 241)			int id = ::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::get_gamepadID(this1);
HXLINE( 242)			bool _hx_tmp1;
HXDLIN( 242)			bool _hx_tmp2;
HXDLIN( 242)			bool _hx_tmp3;
HXDLIN( 242)			if ((id != 17)) {
HXLINE( 242)				_hx_tmp3 = (id == 31);
            			}
            			else {
HXLINE( 242)				_hx_tmp3 = true;
            			}
HXDLIN( 242)			if (!(_hx_tmp3)) {
HXLINE( 242)				_hx_tmp2 = (id == 18);
            			}
            			else {
HXLINE( 242)				_hx_tmp2 = true;
            			}
HXDLIN( 242)			if (!(_hx_tmp2)) {
HXLINE( 242)				_hx_tmp1 = (id == 32);
            			}
            			else {
HXLINE( 242)				_hx_tmp1 = true;
            			}
HXDLIN( 242)			if (_hx_tmp1) {
HXLINE( 244)				bool left;
HXDLIN( 244)				if ((id != 17)) {
HXLINE( 244)					left = (id == 31);
            				}
            				else {
HXLINE( 244)					left = true;
            				}
HXLINE( 245)				int slot = ::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::get_gamepadSlot(this1);
HXLINE( 246)				if ((slot >= 0)) {
HXLINE( 247)					 ::gge::framework::flixel::input::FlxGamepadSnapshot gamepad = snapshot->getGamepad(slot);
HXLINE( 248)					if (::hx::IsNull( gamepad )) {
HXLINE( 248)						return ( (Float)(0) );
            					}
HXLINE( 249)					if (left) {
HXLINE( 249)						return gamepad->leftTrigger;
            					}
            					else {
HXLINE( 249)						return gamepad->rightTrigger;
            					}
            				}
HXLINE( 251)				Float best = ((Float)0.0);
HXLINE( 252)				{
HXLINE( 252)					int _g = 0;
HXDLIN( 252)					::Array< ::Dynamic> _g1 = snapshot->gamepads;
HXDLIN( 252)					while((_g < _g1->length)){
HXLINE( 252)						 ::gge::framework::flixel::input::FlxGamepadSnapshot gamepad1 = _g1->__get(_g).StaticCast<  ::gge::framework::flixel::input::FlxGamepadSnapshot >();
HXDLIN( 252)						_g = (_g + 1);
HXLINE( 253)						bool _hx_tmp4;
HXDLIN( 253)						if (::hx::IsNotNull( gamepad1 )) {
HXLINE( 253)							_hx_tmp4 = gamepad1->connected;
            						}
            						else {
HXLINE( 253)							_hx_tmp4 = false;
            						}
HXDLIN( 253)						if (_hx_tmp4) {
HXLINE( 254)							Float value;
HXDLIN( 254)							if (left) {
HXLINE( 254)								value = gamepad1->leftTrigger;
            							}
            							else {
HXLINE( 254)								value = gamepad1->rightTrigger;
            							}
HXLINE( 255)							if ((value > best)) {
HXLINE( 255)								best = value;
            							}
            						}
            					}
            				}
HXLINE( 258)				return best;
            			}
            		}
HXLINE( 261)		if (::gge::framework::flixel::input::_FlxInputSource::FlxInputSource_Impl__obj::isPressedIn(this1,snapshot)) {
HXLINE( 261)			return ((Float)1.0);
            		}
            		else {
HXLINE( 261)			return ((Float)0.0);
            		}
HXDLIN( 261)		return ((Float)0.);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxInputSource_Impl__obj,getValueIn,return )

bool FlxInputSource_Impl__obj::gamepadPressedIn( ::gge::framework::flixel::input::FlxInputSnapshot snapshot,int id,int slot){
            	HX_STACKFRAME(&_hx_pos_b967178a3b66b1cb_264_gamepadPressedIn)
HXLINE( 265)		if ((slot >= 0)) {
HXLINE( 266)			 ::gge::framework::flixel::input::FlxGamepadSnapshot gamepad = snapshot->getGamepad(slot);
HXLINE( 267)			if (::hx::IsNotNull( gamepad )) {
HXLINE( 267)				return gamepad->isPressed(id);
            			}
            			else {
HXLINE( 267)				return false;
            			}
            		}
HXLINE( 269)		{
HXLINE( 269)			int _g = 0;
HXDLIN( 269)			::Array< ::Dynamic> _g1 = snapshot->gamepads;
HXDLIN( 269)			while((_g < _g1->length)){
HXLINE( 269)				 ::gge::framework::flixel::input::FlxGamepadSnapshot gamepad1 = _g1->__get(_g).StaticCast<  ::gge::framework::flixel::input::FlxGamepadSnapshot >();
HXDLIN( 269)				_g = (_g + 1);
HXLINE( 270)				bool _hx_tmp;
HXDLIN( 270)				bool _hx_tmp1;
HXDLIN( 270)				if (::hx::IsNotNull( gamepad1 )) {
HXLINE( 270)					_hx_tmp1 = gamepad1->connected;
            				}
            				else {
HXLINE( 270)					_hx_tmp1 = false;
            				}
HXDLIN( 270)				if (_hx_tmp1) {
HXLINE( 270)					_hx_tmp = gamepad1->isPressed(id);
            				}
            				else {
HXLINE( 270)					_hx_tmp = false;
            				}
HXDLIN( 270)				if (_hx_tmp) {
HXLINE( 270)					return true;
            				}
            			}
            		}
HXLINE( 272)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(FlxInputSource_Impl__obj,gamepadPressedIn,return )

bool FlxInputSource_Impl__obj::gamepadJustPressedIn( ::gge::framework::flixel::input::FlxInputSnapshot snapshot,int id,int slot){
            	HX_STACKFRAME(&_hx_pos_b967178a3b66b1cb_275_gamepadJustPressedIn)
HXLINE( 276)		if ((slot >= 0)) {
HXLINE( 277)			 ::gge::framework::flixel::input::FlxGamepadSnapshot gamepad = snapshot->getGamepad(slot);
HXLINE( 278)			if (::hx::IsNotNull( gamepad )) {
HXLINE( 278)				return gamepad->isJustPressed(id);
            			}
            			else {
HXLINE( 278)				return false;
            			}
            		}
HXLINE( 280)		{
HXLINE( 280)			int _g = 0;
HXDLIN( 280)			::Array< ::Dynamic> _g1 = snapshot->gamepads;
HXDLIN( 280)			while((_g < _g1->length)){
HXLINE( 280)				 ::gge::framework::flixel::input::FlxGamepadSnapshot gamepad1 = _g1->__get(_g).StaticCast<  ::gge::framework::flixel::input::FlxGamepadSnapshot >();
HXDLIN( 280)				_g = (_g + 1);
HXLINE( 281)				bool _hx_tmp;
HXDLIN( 281)				bool _hx_tmp1;
HXDLIN( 281)				if (::hx::IsNotNull( gamepad1 )) {
HXLINE( 281)					_hx_tmp1 = gamepad1->connected;
            				}
            				else {
HXLINE( 281)					_hx_tmp1 = false;
            				}
HXDLIN( 281)				if (_hx_tmp1) {
HXLINE( 281)					_hx_tmp = gamepad1->isJustPressed(id);
            				}
            				else {
HXLINE( 281)					_hx_tmp = false;
            				}
HXDLIN( 281)				if (_hx_tmp) {
HXLINE( 281)					return true;
            				}
            			}
            		}
HXLINE( 283)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(FlxInputSource_Impl__obj,gamepadJustPressedIn,return )

bool FlxInputSource_Impl__obj::gamepadJustReleasedIn( ::gge::framework::flixel::input::FlxInputSnapshot snapshot,int id,int slot){
            	HX_STACKFRAME(&_hx_pos_b967178a3b66b1cb_286_gamepadJustReleasedIn)
HXLINE( 287)		if ((slot >= 0)) {
HXLINE( 288)			 ::gge::framework::flixel::input::FlxGamepadSnapshot gamepad = snapshot->getGamepadRaw(slot);
HXLINE( 289)			if (::hx::IsNotNull( gamepad )) {
HXLINE( 289)				return gamepad->isJustReleased(id);
            			}
            			else {
HXLINE( 289)				return false;
            			}
            		}
HXLINE( 291)		{
HXLINE( 291)			int _g = 0;
HXDLIN( 291)			::Array< ::Dynamic> _g1 = snapshot->gamepads;
HXDLIN( 291)			while((_g < _g1->length)){
HXLINE( 291)				 ::gge::framework::flixel::input::FlxGamepadSnapshot gamepad1 = _g1->__get(_g).StaticCast<  ::gge::framework::flixel::input::FlxGamepadSnapshot >();
HXDLIN( 291)				_g = (_g + 1);
HXLINE( 292)				bool _hx_tmp;
HXDLIN( 292)				if (::hx::IsNotNull( gamepad1 )) {
HXLINE( 292)					_hx_tmp = gamepad1->isJustReleased(id);
            				}
            				else {
HXLINE( 292)					_hx_tmp = false;
            				}
HXDLIN( 292)				if (_hx_tmp) {
HXLINE( 292)					return true;
            				}
            			}
            		}
HXLINE( 294)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(FlxInputSource_Impl__obj,gamepadJustReleasedIn,return )


FlxInputSource_Impl__obj::FlxInputSource_Impl__obj()
{
}

bool FlxInputSource_Impl__obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"get_type") ) { outValue = get_type_dyn(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"get_valid") ) { outValue = get_valid_dyn(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"getValueIn") ) { outValue = getValueIn_dyn(); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"get_keyCode") ) { outValue = get_keyCode_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"isPressedIn") ) { outValue = isPressedIn_dyn(); return true; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"get_gamepadID") ) { outValue = get_gamepadID_dyn(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"get_mouseButton") ) { outValue = get_mouseButton_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"get_gamepadSlot") ) { outValue = get_gamepadSlot_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"isJustPressedIn") ) { outValue = isJustPressedIn_dyn(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"isJustReleasedIn") ) { outValue = isJustReleasedIn_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"gamepadPressedIn") ) { outValue = gamepadPressedIn_dyn(); return true; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"get_wheelDirection") ) { outValue = get_wheelDirection_dyn(); return true; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"gamepadJustPressedIn") ) { outValue = gamepadJustPressedIn_dyn(); return true; }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"gamepadJustReleasedIn") ) { outValue = gamepadJustReleasedIn_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *FlxInputSource_Impl__obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *FlxInputSource_Impl__obj_sStaticStorageInfo = 0;
#endif

::hx::Class FlxInputSource_Impl__obj::__mClass;

static ::String FlxInputSource_Impl__obj_sStaticFields[] = {
	HX_("get_type",43,ae,c3,cc),
	HX_("get_keyCode",83,82,98,21),
	HX_("get_mouseButton",8e,4d,4a,90),
	HX_("get_gamepadID",93,1e,9c,20),
	HX_("get_gamepadSlot",d6,06,8a,9d),
	HX_("get_wheelDirection",ed,02,23,0a),
	HX_("get_valid",53,d1,61,75),
	HX_("isPressedIn",dd,35,bb,7d),
	HX_("isJustPressedIn",11,39,e8,0b),
	HX_("isJustReleasedIn",d8,24,be,51),
	HX_("getValueIn",c0,c3,cd,bf),
	HX_("gamepadPressedIn",46,e2,a0,f6),
	HX_("gamepadJustPressedIn",fa,cd,26,bc),
	HX_("gamepadJustReleasedIn",cf,db,41,d8),
	::String(null())
};

void FlxInputSource_Impl__obj::__register()
{
	FlxInputSource_Impl__obj _hx_dummy;
	FlxInputSource_Impl__obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.input._FlxInputSource.FlxInputSource_Impl_",4c,f0,7c,bb);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxInputSource_Impl__obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxInputSource_Impl__obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< FlxInputSource_Impl__obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxInputSource_Impl__obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxInputSource_Impl__obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace input
} // end namespace _FlxInputSource
