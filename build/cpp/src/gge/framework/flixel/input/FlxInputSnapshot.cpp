// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_framework_flixel_input_FlxGamepadSnapshot
#include <gge/framework/flixel/input/FlxGamepadSnapshot.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_FlxInputSnapshot
#include <gge/framework/flixel/input/FlxInputSnapshot.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_89cd44ab2cac777d_16_new,"gge.framework.flixel.input.FlxInputSnapshot","new",0x59f5c1cb,"gge.framework.flixel.input.FlxInputSnapshot.new","gge/framework/flixel/input/FlxInputSnapshot.hx",16,0x5f527dc5)
HX_LOCAL_STACK_FRAME(_hx_pos_89cd44ab2cac777d_70_reset,"gge.framework.flixel.input.FlxInputSnapshot","reset",0x61d9abfa,"gge.framework.flixel.input.FlxInputSnapshot.reset","gge/framework/flixel/input/FlxInputSnapshot.hx",70,0x5f527dc5)
HX_LOCAL_STACK_FRAME(_hx_pos_89cd44ab2cac777d_161_acquireGamepadSlot,"gge.framework.flixel.input.FlxInputSnapshot","acquireGamepadSlot",0x74f07dfe,"gge.framework.flixel.input.FlxInputSnapshot.acquireGamepadSlot","gge/framework/flixel/input/FlxInputSnapshot.hx",161,0x5f527dc5)
HX_LOCAL_STACK_FRAME(_hx_pos_89cd44ab2cac777d_184_isKeyDown,"gge.framework.flixel.input.FlxInputSnapshot","isKeyDown",0x7eeb3a82,"gge.framework.flixel.input.FlxInputSnapshot.isKeyDown","gge/framework/flixel/input/FlxInputSnapshot.hx",184,0x5f527dc5)
HX_LOCAL_STACK_FRAME(_hx_pos_89cd44ab2cac777d_189_isKeyJustPressed,"gge.framework.flixel.input.FlxInputSnapshot","isKeyJustPressed",0x17844fb6,"gge.framework.flixel.input.FlxInputSnapshot.isKeyJustPressed","gge/framework/flixel/input/FlxInputSnapshot.hx",189,0x5f527dc5)
HX_LOCAL_STACK_FRAME(_hx_pos_89cd44ab2cac777d_194_isKeyJustReleased,"gge.framework.flixel.input.FlxInputSnapshot","isKeyJustReleased",0x83177d29,"gge.framework.flixel.input.FlxInputSnapshot.isKeyJustReleased","gge/framework/flixel/input/FlxInputSnapshot.hx",194,0x5f527dc5)
HX_LOCAL_STACK_FRAME(_hx_pos_89cd44ab2cac777d_199_isMouseDown,"gge.framework.flixel.input.FlxInputSnapshot","isMouseDown",0x9ea53c48,"gge.framework.flixel.input.FlxInputSnapshot.isMouseDown","gge/framework/flixel/input/FlxInputSnapshot.hx",199,0x5f527dc5)
HX_LOCAL_STACK_FRAME(_hx_pos_89cd44ab2cac777d_204_isMouseJustPressed,"gge.framework.flixel.input.FlxInputSnapshot","isMouseJustPressed",0x3280b2b0,"gge.framework.flixel.input.FlxInputSnapshot.isMouseJustPressed","gge/framework/flixel/input/FlxInputSnapshot.hx",204,0x5f527dc5)
HX_LOCAL_STACK_FRAME(_hx_pos_89cd44ab2cac777d_209_isMouseJustReleased,"gge.framework.flixel.input.FlxInputSnapshot","isMouseJustReleased",0x04f1b4ef,"gge.framework.flixel.input.FlxInputSnapshot.isMouseJustReleased","gge/framework/flixel/input/FlxInputSnapshot.hx",209,0x5f527dc5)
HX_LOCAL_STACK_FRAME(_hx_pos_89cd44ab2cac777d_224_getGamepad,"gge.framework.flixel.input.FlxInputSnapshot","getGamepad",0xcaeb48a0,"gge.framework.flixel.input.FlxInputSnapshot.getGamepad","gge/framework/flixel/input/FlxInputSnapshot.hx",224,0x5f527dc5)
HX_LOCAL_STACK_FRAME(_hx_pos_89cd44ab2cac777d_231_getGamepadRaw,"gge.framework.flixel.input.FlxInputSnapshot","getGamepadRaw",0x9b526928,"gge.framework.flixel.input.FlxInputSnapshot.getGamepadRaw","gge/framework/flixel/input/FlxInputSnapshot.hx",231,0x5f527dc5)
HX_LOCAL_STACK_FRAME(_hx_pos_89cd44ab2cac777d_272_getActionValue,"gge.framework.flixel.input.FlxInputSnapshot","getActionValue",0x74f0535a,"gge.framework.flixel.input.FlxInputSnapshot.getActionValue","gge/framework/flixel/input/FlxInputSnapshot.hx",272,0x5f527dc5)
namespace gge{
namespace framework{
namespace flixel{
namespace input{

void FlxInputSnapshot_obj::__construct(){
            	HX_GC_STACKFRAME(&_hx_pos_89cd44ab2cac777d_16_new)
HXLINE(  54)		this->textInput = HX_("",00,00,00,00);
HXLINE(  52)		this->actionValues =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE(  51)		this->actionsReleased =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE(  50)		this->actionsJustReleased =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE(  49)		this->actionsJustPressed =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE(  48)		this->actionsPressed =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE(  46)		this->gamepadPool = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  44)		this->gamepads = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  37)		this->mouseDpiScale = ((Float)1);
HXLINE(  34)		this->mouseWheelDelta = ((Float)0);
HXLINE(  33)		this->mouseWheel = 0;
HXLINE(  32)		this->mouseDeltaY = 0;
HXLINE(  31)		this->mouseDeltaX = 0;
HXLINE(  30)		this->mouseY = 0;
HXLINE(  29)		this->mouseX = 0;
HXLINE(  23)		this->revision = 0;
HXLINE(  20)		this->frame = -1;
HXLINE(  57)		::Array< bool > _g = ::Array_obj< bool >::__new(0);
HXDLIN(  57)		{
HXLINE(  57)			int _g1 = 0;
HXDLIN(  57)			while((_g1 < 256)){
HXLINE(  57)				_g1 = (_g1 + 1);
HXDLIN(  57)				_g->push(false);
            			}
            		}
HXDLIN(  57)		this->keysDown = _g;
HXLINE(  58)		::Array< bool > _g2 = ::Array_obj< bool >::__new(0);
HXDLIN(  58)		{
HXLINE(  58)			int _g3 = 0;
HXDLIN(  58)			while((_g3 < 256)){
HXLINE(  58)				_g3 = (_g3 + 1);
HXDLIN(  58)				_g2->push(false);
            			}
            		}
HXDLIN(  58)		this->keysJustPressed = _g2;
HXLINE(  59)		::Array< bool > _g4 = ::Array_obj< bool >::__new(0);
HXDLIN(  59)		{
HXLINE(  59)			int _g5 = 0;
HXDLIN(  59)			while((_g5 < 256)){
HXLINE(  59)				_g5 = (_g5 + 1);
HXDLIN(  59)				_g4->push(false);
            			}
            		}
HXDLIN(  59)		this->keysJustReleased = _g4;
HXLINE(  60)		::Array< bool > _g6 = ::Array_obj< bool >::__new(0);
HXDLIN(  60)		{
HXLINE(  60)			_g6->push(false);
HXDLIN(  60)			_g6->push(false);
HXDLIN(  60)			_g6->push(false);
HXDLIN(  60)			_g6->push(false);
HXDLIN(  60)			_g6->push(false);
            		}
HXDLIN(  60)		this->mouseDown = _g6;
HXLINE(  61)		::Array< bool > _g7 = ::Array_obj< bool >::__new(0);
HXDLIN(  61)		{
HXLINE(  61)			_g7->push(false);
HXDLIN(  61)			_g7->push(false);
HXDLIN(  61)			_g7->push(false);
HXDLIN(  61)			_g7->push(false);
HXDLIN(  61)			_g7->push(false);
            		}
HXDLIN(  61)		this->mouseJustPressed = _g7;
HXLINE(  62)		::Array< bool > _g8 = ::Array_obj< bool >::__new(0);
HXDLIN(  62)		{
HXLINE(  62)			_g8->push(false);
HXDLIN(  62)			_g8->push(false);
HXDLIN(  62)			_g8->push(false);
HXDLIN(  62)			_g8->push(false);
HXDLIN(  62)			_g8->push(false);
            		}
HXDLIN(  62)		this->mouseJustReleased = _g8;
            	}

Dynamic FlxInputSnapshot_obj::__CreateEmpty() { return new FlxInputSnapshot_obj; }

void *FlxInputSnapshot_obj::_hx_vtable = 0;

Dynamic FlxInputSnapshot_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxInputSnapshot_obj > _hx_result = new FlxInputSnapshot_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxInputSnapshot_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x56a4134d;
}

void FlxInputSnapshot_obj::reset(){
            	HX_STACKFRAME(&_hx_pos_89cd44ab2cac777d_70_reset)
HXLINE(  71)		this->frame = -1;
HXLINE(  72)		this->revision++;
HXLINE(  73)		{
HXLINE(  73)			int _g = 0;
HXDLIN(  73)			while((_g < 256)){
HXLINE(  73)				_g = (_g + 1);
HXDLIN(  73)				int index = (_g - 1);
HXLINE(  74)				this->keysDown[index] = false;
HXLINE(  75)				this->keysJustPressed[index] = false;
HXLINE(  76)				this->keysJustReleased[index] = false;
            			}
            		}
HXLINE(  78)		this->mouseX = 0;
HXLINE(  79)		this->mouseY = 0;
HXLINE(  80)		this->mouseDeltaX = 0;
HXLINE(  81)		this->mouseDeltaY = 0;
HXLINE(  82)		this->mouseWheel = 0;
HXLINE(  83)		this->mouseWheelDelta = ( (Float)(0) );
HXLINE(  84)		this->mouseDpiScale = ( (Float)(1) );
HXLINE(  85)		{
HXLINE(  85)			{
HXLINE(  86)				this->mouseDown[0] = false;
HXLINE(  87)				this->mouseJustPressed[0] = false;
HXLINE(  88)				this->mouseJustReleased[0] = false;
            			}
HXLINE(  85)			{
HXLINE(  86)				this->mouseDown[1] = false;
HXLINE(  87)				this->mouseJustPressed[1] = false;
HXLINE(  88)				this->mouseJustReleased[1] = false;
            			}
HXLINE(  85)			{
HXLINE(  86)				this->mouseDown[2] = false;
HXLINE(  87)				this->mouseJustPressed[2] = false;
HXLINE(  88)				this->mouseJustReleased[2] = false;
            			}
HXLINE(  85)			{
HXLINE(  86)				this->mouseDown[3] = false;
HXLINE(  87)				this->mouseJustPressed[3] = false;
HXLINE(  88)				this->mouseJustReleased[3] = false;
            			}
HXLINE(  85)			{
HXLINE(  86)				this->mouseDown[4] = false;
HXLINE(  87)				this->mouseJustPressed[4] = false;
HXLINE(  88)				this->mouseJustReleased[4] = false;
            			}
            		}
HXLINE(  90)		{
HXLINE(  90)			int _g1 = 0;
HXDLIN(  90)			::Array< ::Dynamic> _g2 = this->gamepads;
HXDLIN(  90)			while((_g1 < _g2->length)){
HXLINE(  90)				 ::gge::framework::flixel::input::FlxGamepadSnapshot gamepad = _g2->__get(_g1).StaticCast<  ::gge::framework::flixel::input::FlxGamepadSnapshot >();
HXDLIN(  90)				_g1 = (_g1 + 1);
HXLINE(  91)				if (::hx::IsNotNull( gamepad )) {
HXLINE(  92)					gamepad->reset();
HXLINE(  93)					this->gamepadPool->push(gamepad);
            				}
            			}
            		}
HXLINE(  96)		this->gamepads->resize(0);
HXLINE(  97)		this->actionsPressed->clear();
HXLINE(  98)		this->actionsJustPressed->clear();
HXLINE(  99)		this->actionsJustReleased->clear();
HXLINE( 100)		this->actionsReleased->clear();
HXLINE( 101)		this->actionValues->clear();
HXLINE( 102)		this->textInput = HX_("",00,00,00,00);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxInputSnapshot_obj,reset,(void))

 ::gge::framework::flixel::input::FlxGamepadSnapshot FlxInputSnapshot_obj::acquireGamepadSlot(int slot){
            	HX_GC_STACKFRAME(&_hx_pos_89cd44ab2cac777d_161_acquireGamepadSlot)
HXLINE( 162)		if ((slot < 0)) {
HXLINE( 162)			return null();
            		}
HXLINE( 163)		if ((this->gamepads->length <= slot)) {
HXLINE( 163)			this->gamepads->resize((slot + 1));
            		}
HXLINE( 164)		 ::gge::framework::flixel::input::FlxGamepadSnapshot gamepad = this->gamepads->__get(slot).StaticCast<  ::gge::framework::flixel::input::FlxGamepadSnapshot >();
HXLINE( 165)		if (::hx::IsNull( gamepad )) {
HXLINE( 166)			if ((this->gamepadPool->length > 0)) {
HXLINE( 166)				gamepad = this->gamepadPool->pop().StaticCast<  ::gge::framework::flixel::input::FlxGamepadSnapshot >();
            			}
            			else {
HXLINE( 166)				gamepad =  ::gge::framework::flixel::input::FlxGamepadSnapshot_obj::__alloc( HX_CTX );
            			}
HXLINE( 167)			gamepad->reset();
HXLINE( 168)			gamepad->slot = slot;
HXLINE( 169)			this->gamepads[slot] = gamepad;
            		}
HXLINE( 171)		return gamepad;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxInputSnapshot_obj,acquireGamepadSlot,return )

bool FlxInputSnapshot_obj::isKeyDown(int key){
            	HX_STACKFRAME(&_hx_pos_89cd44ab2cac777d_184_isKeyDown)
HXLINE( 185)		int index = key;
HXLINE( 186)		bool _hx_tmp;
HXDLIN( 186)		if ((index >= 0)) {
HXLINE( 186)			_hx_tmp = (index < 256);
            		}
            		else {
HXLINE( 186)			_hx_tmp = false;
            		}
HXDLIN( 186)		if (_hx_tmp) {
HXLINE( 186)			return this->keysDown->__get(index);
            		}
            		else {
HXLINE( 186)			return false;
            		}
HXDLIN( 186)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxInputSnapshot_obj,isKeyDown,return )

bool FlxInputSnapshot_obj::isKeyJustPressed(int key){
            	HX_STACKFRAME(&_hx_pos_89cd44ab2cac777d_189_isKeyJustPressed)
HXLINE( 190)		int index = key;
HXLINE( 191)		bool _hx_tmp;
HXDLIN( 191)		if ((index >= 0)) {
HXLINE( 191)			_hx_tmp = (index < 256);
            		}
            		else {
HXLINE( 191)			_hx_tmp = false;
            		}
HXDLIN( 191)		if (_hx_tmp) {
HXLINE( 191)			return this->keysJustPressed->__get(index);
            		}
            		else {
HXLINE( 191)			return false;
            		}
HXDLIN( 191)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxInputSnapshot_obj,isKeyJustPressed,return )

bool FlxInputSnapshot_obj::isKeyJustReleased(int key){
            	HX_STACKFRAME(&_hx_pos_89cd44ab2cac777d_194_isKeyJustReleased)
HXLINE( 195)		int index = key;
HXLINE( 196)		bool _hx_tmp;
HXDLIN( 196)		if ((index >= 0)) {
HXLINE( 196)			_hx_tmp = (index < 256);
            		}
            		else {
HXLINE( 196)			_hx_tmp = false;
            		}
HXDLIN( 196)		if (_hx_tmp) {
HXLINE( 196)			return this->keysJustReleased->__get(index);
            		}
            		else {
HXLINE( 196)			return false;
            		}
HXDLIN( 196)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxInputSnapshot_obj,isKeyJustReleased,return )

bool FlxInputSnapshot_obj::isMouseDown(int button){
            	HX_STACKFRAME(&_hx_pos_89cd44ab2cac777d_199_isMouseDown)
HXLINE( 200)		int index = button;
HXLINE( 201)		bool _hx_tmp;
HXDLIN( 201)		if ((index >= 0)) {
HXLINE( 201)			_hx_tmp = (index < 5);
            		}
            		else {
HXLINE( 201)			_hx_tmp = false;
            		}
HXDLIN( 201)		if (_hx_tmp) {
HXLINE( 201)			return this->mouseDown->__get(index);
            		}
            		else {
HXLINE( 201)			return false;
            		}
HXDLIN( 201)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxInputSnapshot_obj,isMouseDown,return )

bool FlxInputSnapshot_obj::isMouseJustPressed(int button){
            	HX_STACKFRAME(&_hx_pos_89cd44ab2cac777d_204_isMouseJustPressed)
HXLINE( 205)		int index = button;
HXLINE( 206)		bool _hx_tmp;
HXDLIN( 206)		if ((index >= 0)) {
HXLINE( 206)			_hx_tmp = (index < 5);
            		}
            		else {
HXLINE( 206)			_hx_tmp = false;
            		}
HXDLIN( 206)		if (_hx_tmp) {
HXLINE( 206)			return this->mouseJustPressed->__get(index);
            		}
            		else {
HXLINE( 206)			return false;
            		}
HXDLIN( 206)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxInputSnapshot_obj,isMouseJustPressed,return )

bool FlxInputSnapshot_obj::isMouseJustReleased(int button){
            	HX_STACKFRAME(&_hx_pos_89cd44ab2cac777d_209_isMouseJustReleased)
HXLINE( 210)		int index = button;
HXLINE( 211)		bool _hx_tmp;
HXDLIN( 211)		if ((index >= 0)) {
HXLINE( 211)			_hx_tmp = (index < 5);
            		}
            		else {
HXLINE( 211)			_hx_tmp = false;
            		}
HXDLIN( 211)		if (_hx_tmp) {
HXLINE( 211)			return this->mouseJustReleased->__get(index);
            		}
            		else {
HXLINE( 211)			return false;
            		}
HXDLIN( 211)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxInputSnapshot_obj,isMouseJustReleased,return )

 ::gge::framework::flixel::input::FlxGamepadSnapshot FlxInputSnapshot_obj::getGamepad(int slot){
            	HX_STACKFRAME(&_hx_pos_89cd44ab2cac777d_224_getGamepad)
HXLINE( 225)		bool _hx_tmp;
HXDLIN( 225)		if ((slot >= 0)) {
HXLINE( 225)			_hx_tmp = (slot >= this->gamepads->length);
            		}
            		else {
HXLINE( 225)			_hx_tmp = true;
            		}
HXDLIN( 225)		if (_hx_tmp) {
HXLINE( 225)			return null();
            		}
HXLINE( 226)		 ::gge::framework::flixel::input::FlxGamepadSnapshot gamepad = this->gamepads->__get(slot).StaticCast<  ::gge::framework::flixel::input::FlxGamepadSnapshot >();
HXLINE( 227)		bool _hx_tmp1;
HXDLIN( 227)		if (::hx::IsNotNull( gamepad )) {
HXLINE( 227)			_hx_tmp1 = gamepad->connected;
            		}
            		else {
HXLINE( 227)			_hx_tmp1 = false;
            		}
HXDLIN( 227)		if (_hx_tmp1) {
HXLINE( 227)			return gamepad;
            		}
            		else {
HXLINE( 227)			return null();
            		}
HXDLIN( 227)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxInputSnapshot_obj,getGamepad,return )

 ::gge::framework::flixel::input::FlxGamepadSnapshot FlxInputSnapshot_obj::getGamepadRaw(int slot){
            	HX_STACKFRAME(&_hx_pos_89cd44ab2cac777d_231_getGamepadRaw)
HXLINE( 232)		bool _hx_tmp;
HXDLIN( 232)		if ((slot >= 0)) {
HXLINE( 232)			_hx_tmp = (slot >= this->gamepads->length);
            		}
            		else {
HXLINE( 232)			_hx_tmp = true;
            		}
HXDLIN( 232)		if (_hx_tmp) {
HXLINE( 232)			return null();
            		}
HXLINE( 233)		return this->gamepads->__get(slot).StaticCast<  ::gge::framework::flixel::input::FlxGamepadSnapshot >();
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxInputSnapshot_obj,getGamepadRaw,return )

Float FlxInputSnapshot_obj::getActionValue(::String name){
            	HX_STACKFRAME(&_hx_pos_89cd44ab2cac777d_272_getActionValue)
HXLINE( 273)		if (::hx::IsNull( name )) {
HXLINE( 273)			return ( (Float)(0) );
            		}
HXLINE( 274)		 ::Dynamic value = this->actionValues->get(name);
HXLINE( 275)		if (::hx::IsNull( value )) {
HXLINE( 275)			return ( (Float)(0) );
            		}
            		else {
HXLINE( 275)			return ( (Float)(value) );
            		}
HXDLIN( 275)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxInputSnapshot_obj,getActionValue,return )


::hx::ObjectPtr< FlxInputSnapshot_obj > FlxInputSnapshot_obj::__new() {
	::hx::ObjectPtr< FlxInputSnapshot_obj > __this = new FlxInputSnapshot_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxInputSnapshot_obj > FlxInputSnapshot_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxInputSnapshot_obj *__this = (FlxInputSnapshot_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxInputSnapshot_obj), true, "gge.framework.flixel.input.FlxInputSnapshot"));
	*(void **)__this = FlxInputSnapshot_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

FlxInputSnapshot_obj::FlxInputSnapshot_obj()
{
}

void FlxInputSnapshot_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxInputSnapshot);
	HX_MARK_MEMBER_NAME(frame,"frame");
	HX_MARK_MEMBER_NAME(revision,"revision");
	HX_MARK_MEMBER_NAME(keysDown,"keysDown");
	HX_MARK_MEMBER_NAME(keysJustPressed,"keysJustPressed");
	HX_MARK_MEMBER_NAME(keysJustReleased,"keysJustReleased");
	HX_MARK_MEMBER_NAME(mouseX,"mouseX");
	HX_MARK_MEMBER_NAME(mouseY,"mouseY");
	HX_MARK_MEMBER_NAME(mouseDeltaX,"mouseDeltaX");
	HX_MARK_MEMBER_NAME(mouseDeltaY,"mouseDeltaY");
	HX_MARK_MEMBER_NAME(mouseWheel,"mouseWheel");
	HX_MARK_MEMBER_NAME(mouseWheelDelta,"mouseWheelDelta");
	HX_MARK_MEMBER_NAME(mouseDpiScale,"mouseDpiScale");
	HX_MARK_MEMBER_NAME(mouseDown,"mouseDown");
	HX_MARK_MEMBER_NAME(mouseJustPressed,"mouseJustPressed");
	HX_MARK_MEMBER_NAME(mouseJustReleased,"mouseJustReleased");
	HX_MARK_MEMBER_NAME(gamepads,"gamepads");
	HX_MARK_MEMBER_NAME(gamepadPool,"gamepadPool");
	HX_MARK_MEMBER_NAME(actionsPressed,"actionsPressed");
	HX_MARK_MEMBER_NAME(actionsJustPressed,"actionsJustPressed");
	HX_MARK_MEMBER_NAME(actionsJustReleased,"actionsJustReleased");
	HX_MARK_MEMBER_NAME(actionsReleased,"actionsReleased");
	HX_MARK_MEMBER_NAME(actionValues,"actionValues");
	HX_MARK_MEMBER_NAME(textInput,"textInput");
	HX_MARK_END_CLASS();
}

void FlxInputSnapshot_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(frame,"frame");
	HX_VISIT_MEMBER_NAME(revision,"revision");
	HX_VISIT_MEMBER_NAME(keysDown,"keysDown");
	HX_VISIT_MEMBER_NAME(keysJustPressed,"keysJustPressed");
	HX_VISIT_MEMBER_NAME(keysJustReleased,"keysJustReleased");
	HX_VISIT_MEMBER_NAME(mouseX,"mouseX");
	HX_VISIT_MEMBER_NAME(mouseY,"mouseY");
	HX_VISIT_MEMBER_NAME(mouseDeltaX,"mouseDeltaX");
	HX_VISIT_MEMBER_NAME(mouseDeltaY,"mouseDeltaY");
	HX_VISIT_MEMBER_NAME(mouseWheel,"mouseWheel");
	HX_VISIT_MEMBER_NAME(mouseWheelDelta,"mouseWheelDelta");
	HX_VISIT_MEMBER_NAME(mouseDpiScale,"mouseDpiScale");
	HX_VISIT_MEMBER_NAME(mouseDown,"mouseDown");
	HX_VISIT_MEMBER_NAME(mouseJustPressed,"mouseJustPressed");
	HX_VISIT_MEMBER_NAME(mouseJustReleased,"mouseJustReleased");
	HX_VISIT_MEMBER_NAME(gamepads,"gamepads");
	HX_VISIT_MEMBER_NAME(gamepadPool,"gamepadPool");
	HX_VISIT_MEMBER_NAME(actionsPressed,"actionsPressed");
	HX_VISIT_MEMBER_NAME(actionsJustPressed,"actionsJustPressed");
	HX_VISIT_MEMBER_NAME(actionsJustReleased,"actionsJustReleased");
	HX_VISIT_MEMBER_NAME(actionsReleased,"actionsReleased");
	HX_VISIT_MEMBER_NAME(actionValues,"actionValues");
	HX_VISIT_MEMBER_NAME(textInput,"textInput");
}

::hx::Val FlxInputSnapshot_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"frame") ) { return ::hx::Val( frame ); }
		if (HX_FIELD_EQ(inName,"reset") ) { return ::hx::Val( reset_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"mouseX") ) { return ::hx::Val( mouseX ); }
		if (HX_FIELD_EQ(inName,"mouseY") ) { return ::hx::Val( mouseY ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"revision") ) { return ::hx::Val( revision ); }
		if (HX_FIELD_EQ(inName,"keysDown") ) { return ::hx::Val( keysDown ); }
		if (HX_FIELD_EQ(inName,"gamepads") ) { return ::hx::Val( gamepads ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"mouseDown") ) { return ::hx::Val( mouseDown ); }
		if (HX_FIELD_EQ(inName,"textInput") ) { return ::hx::Val( textInput ); }
		if (HX_FIELD_EQ(inName,"isKeyDown") ) { return ::hx::Val( isKeyDown_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"mouseWheel") ) { return ::hx::Val( mouseWheel ); }
		if (HX_FIELD_EQ(inName,"getGamepad") ) { return ::hx::Val( getGamepad_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"mouseDeltaX") ) { return ::hx::Val( mouseDeltaX ); }
		if (HX_FIELD_EQ(inName,"mouseDeltaY") ) { return ::hx::Val( mouseDeltaY ); }
		if (HX_FIELD_EQ(inName,"gamepadPool") ) { return ::hx::Val( gamepadPool ); }
		if (HX_FIELD_EQ(inName,"isMouseDown") ) { return ::hx::Val( isMouseDown_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"actionValues") ) { return ::hx::Val( actionValues ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"mouseDpiScale") ) { return ::hx::Val( mouseDpiScale ); }
		if (HX_FIELD_EQ(inName,"getGamepadRaw") ) { return ::hx::Val( getGamepadRaw_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"actionsPressed") ) { return ::hx::Val( actionsPressed ); }
		if (HX_FIELD_EQ(inName,"getActionValue") ) { return ::hx::Val( getActionValue_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"keysJustPressed") ) { return ::hx::Val( keysJustPressed ); }
		if (HX_FIELD_EQ(inName,"mouseWheelDelta") ) { return ::hx::Val( mouseWheelDelta ); }
		if (HX_FIELD_EQ(inName,"actionsReleased") ) { return ::hx::Val( actionsReleased ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"keysJustReleased") ) { return ::hx::Val( keysJustReleased ); }
		if (HX_FIELD_EQ(inName,"mouseJustPressed") ) { return ::hx::Val( mouseJustPressed ); }
		if (HX_FIELD_EQ(inName,"isKeyJustPressed") ) { return ::hx::Val( isKeyJustPressed_dyn() ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"mouseJustReleased") ) { return ::hx::Val( mouseJustReleased ); }
		if (HX_FIELD_EQ(inName,"isKeyJustReleased") ) { return ::hx::Val( isKeyJustReleased_dyn() ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"actionsJustPressed") ) { return ::hx::Val( actionsJustPressed ); }
		if (HX_FIELD_EQ(inName,"acquireGamepadSlot") ) { return ::hx::Val( acquireGamepadSlot_dyn() ); }
		if (HX_FIELD_EQ(inName,"isMouseJustPressed") ) { return ::hx::Val( isMouseJustPressed_dyn() ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"actionsJustReleased") ) { return ::hx::Val( actionsJustReleased ); }
		if (HX_FIELD_EQ(inName,"isMouseJustReleased") ) { return ::hx::Val( isMouseJustReleased_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxInputSnapshot_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"frame") ) { frame=inValue.Cast< int >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"mouseX") ) { mouseX=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"mouseY") ) { mouseY=inValue.Cast< int >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"revision") ) { revision=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"keysDown") ) { keysDown=inValue.Cast< ::Array< bool > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"gamepads") ) { gamepads=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"mouseDown") ) { mouseDown=inValue.Cast< ::Array< bool > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"textInput") ) { textInput=inValue.Cast< ::String >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"mouseWheel") ) { mouseWheel=inValue.Cast< int >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"mouseDeltaX") ) { mouseDeltaX=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"mouseDeltaY") ) { mouseDeltaY=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"gamepadPool") ) { gamepadPool=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"actionValues") ) { actionValues=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"mouseDpiScale") ) { mouseDpiScale=inValue.Cast< Float >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"actionsPressed") ) { actionsPressed=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"keysJustPressed") ) { keysJustPressed=inValue.Cast< ::Array< bool > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"mouseWheelDelta") ) { mouseWheelDelta=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"actionsReleased") ) { actionsReleased=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"keysJustReleased") ) { keysJustReleased=inValue.Cast< ::Array< bool > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"mouseJustPressed") ) { mouseJustPressed=inValue.Cast< ::Array< bool > >(); return inValue; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"mouseJustReleased") ) { mouseJustReleased=inValue.Cast< ::Array< bool > >(); return inValue; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"actionsJustPressed") ) { actionsJustPressed=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"actionsJustReleased") ) { actionsJustReleased=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxInputSnapshot_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("frame",2d,78,83,06));
	outFields->push(HX_("revision",db,bf,f1,cf));
	outFields->push(HX_("keysDown",76,10,98,15));
	outFields->push(HX_("keysJustPressed",42,e0,60,6b));
	outFields->push(HX_("keysJustReleased",1d,67,39,90));
	outFields->push(HX_("mouseX",93,4a,0e,cc));
	outFields->push(HX_("mouseY",94,4a,0e,cc));
	outFields->push(HX_("mouseDeltaX",65,45,6c,60));
	outFields->push(HX_("mouseDeltaY",66,45,6c,60));
	outFields->push(HX_("mouseWheel",36,28,87,e7));
	outFields->push(HX_("mouseWheelDelta",e2,ab,21,b7));
	outFields->push(HX_("mouseDpiScale",32,a9,8e,1f));
	outFields->push(HX_("mouseDown",27,b1,c2,ee));
	outFields->push(HX_("mouseJustPressed",b1,27,ab,7e));
	outFields->push(HX_("mouseJustReleased",ce,a0,ed,5d));
	outFields->push(HX_("gamepads",b2,ac,9e,cb));
	outFields->push(HX_("gamepadPool",1d,f2,ae,da));
	outFields->push(HX_("actionsPressed",25,20,fb,1f));
	outFields->push(HX_("actionsJustPressed",d9,d8,e3,ba));
	outFields->push(HX_("actionsJustReleased",a6,f2,4f,d3));
	outFields->push(HX_("actionsReleased",da,0d,97,e2));
	outFields->push(HX_("actionValues",38,60,b2,95));
	outFields->push(HX_("textInput",1d,54,0b,57));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxInputSnapshot_obj_sMemberStorageInfo[] = {
	{::hx::fsInt,(int)offsetof(FlxInputSnapshot_obj,frame),HX_("frame",2d,78,83,06)},
	{::hx::fsInt,(int)offsetof(FlxInputSnapshot_obj,revision),HX_("revision",db,bf,f1,cf)},
	{::hx::fsObject /* ::Array< bool > */ ,(int)offsetof(FlxInputSnapshot_obj,keysDown),HX_("keysDown",76,10,98,15)},
	{::hx::fsObject /* ::Array< bool > */ ,(int)offsetof(FlxInputSnapshot_obj,keysJustPressed),HX_("keysJustPressed",42,e0,60,6b)},
	{::hx::fsObject /* ::Array< bool > */ ,(int)offsetof(FlxInputSnapshot_obj,keysJustReleased),HX_("keysJustReleased",1d,67,39,90)},
	{::hx::fsInt,(int)offsetof(FlxInputSnapshot_obj,mouseX),HX_("mouseX",93,4a,0e,cc)},
	{::hx::fsInt,(int)offsetof(FlxInputSnapshot_obj,mouseY),HX_("mouseY",94,4a,0e,cc)},
	{::hx::fsInt,(int)offsetof(FlxInputSnapshot_obj,mouseDeltaX),HX_("mouseDeltaX",65,45,6c,60)},
	{::hx::fsInt,(int)offsetof(FlxInputSnapshot_obj,mouseDeltaY),HX_("mouseDeltaY",66,45,6c,60)},
	{::hx::fsInt,(int)offsetof(FlxInputSnapshot_obj,mouseWheel),HX_("mouseWheel",36,28,87,e7)},
	{::hx::fsFloat,(int)offsetof(FlxInputSnapshot_obj,mouseWheelDelta),HX_("mouseWheelDelta",e2,ab,21,b7)},
	{::hx::fsFloat,(int)offsetof(FlxInputSnapshot_obj,mouseDpiScale),HX_("mouseDpiScale",32,a9,8e,1f)},
	{::hx::fsObject /* ::Array< bool > */ ,(int)offsetof(FlxInputSnapshot_obj,mouseDown),HX_("mouseDown",27,b1,c2,ee)},
	{::hx::fsObject /* ::Array< bool > */ ,(int)offsetof(FlxInputSnapshot_obj,mouseJustPressed),HX_("mouseJustPressed",b1,27,ab,7e)},
	{::hx::fsObject /* ::Array< bool > */ ,(int)offsetof(FlxInputSnapshot_obj,mouseJustReleased),HX_("mouseJustReleased",ce,a0,ed,5d)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxInputSnapshot_obj,gamepads),HX_("gamepads",b2,ac,9e,cb)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxInputSnapshot_obj,gamepadPool),HX_("gamepadPool",1d,f2,ae,da)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(FlxInputSnapshot_obj,actionsPressed),HX_("actionsPressed",25,20,fb,1f)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(FlxInputSnapshot_obj,actionsJustPressed),HX_("actionsJustPressed",d9,d8,e3,ba)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(FlxInputSnapshot_obj,actionsJustReleased),HX_("actionsJustReleased",a6,f2,4f,d3)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(FlxInputSnapshot_obj,actionsReleased),HX_("actionsReleased",da,0d,97,e2)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(FlxInputSnapshot_obj,actionValues),HX_("actionValues",38,60,b2,95)},
	{::hx::fsString,(int)offsetof(FlxInputSnapshot_obj,textInput),HX_("textInput",1d,54,0b,57)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxInputSnapshot_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxInputSnapshot_obj_sMemberFields[] = {
	HX_("frame",2d,78,83,06),
	HX_("revision",db,bf,f1,cf),
	HX_("keysDown",76,10,98,15),
	HX_("keysJustPressed",42,e0,60,6b),
	HX_("keysJustReleased",1d,67,39,90),
	HX_("mouseX",93,4a,0e,cc),
	HX_("mouseY",94,4a,0e,cc),
	HX_("mouseDeltaX",65,45,6c,60),
	HX_("mouseDeltaY",66,45,6c,60),
	HX_("mouseWheel",36,28,87,e7),
	HX_("mouseWheelDelta",e2,ab,21,b7),
	HX_("mouseDpiScale",32,a9,8e,1f),
	HX_("mouseDown",27,b1,c2,ee),
	HX_("mouseJustPressed",b1,27,ab,7e),
	HX_("mouseJustReleased",ce,a0,ed,5d),
	HX_("gamepads",b2,ac,9e,cb),
	HX_("gamepadPool",1d,f2,ae,da),
	HX_("actionsPressed",25,20,fb,1f),
	HX_("actionsJustPressed",d9,d8,e3,ba),
	HX_("actionsJustReleased",a6,f2,4f,d3),
	HX_("actionsReleased",da,0d,97,e2),
	HX_("actionValues",38,60,b2,95),
	HX_("textInput",1d,54,0b,57),
	HX_("reset",cf,49,c8,e6),
	HX_("acquireGamepadSlot",09,1f,9a,39),
	HX_("isKeyDown",d7,e6,45,a0),
	HX_("isKeyJustPressed",01,08,d7,17),
	HX_("isKeyJustReleased",7e,06,26,cb),
	HX_("isMouseDown",dd,67,43,cd),
	HX_("isMouseJustPressed",bb,53,2a,f7),
	HX_("isMouseJustReleased",84,fd,b4,54),
	HX_("getGamepad",ab,66,e7,d8),
	HX_("getGamepadRaw",fd,63,82,4e),
	HX_("getActionValue",e5,d2,bb,8b),
	::String(null()) };

::hx::Class FlxInputSnapshot_obj::__mClass;

void FlxInputSnapshot_obj::__register()
{
	FlxInputSnapshot_obj _hx_dummy;
	FlxInputSnapshot_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.input.FlxInputSnapshot",59,80,50,4a);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxInputSnapshot_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxInputSnapshot_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxInputSnapshot_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxInputSnapshot_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace input
