// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_gge_engine_win32_Input
#include <gge/engine/win32/Input.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxG
#include <gge/framework/flixel/FlxG.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_FlxInputManager
#include <gge/framework/flixel/input/FlxInputManager.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_FlxMouse
#include <gge/framework/flixel/input/FlxMouse.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_61e1bb7444ff2585_30_new,"gge.framework.flixel.input.FlxMouse","new",0x1343ea02,"gge.framework.flixel.input.FlxMouse.new","gge/framework/flixel/input/FlxMouse.hx",30,0x51bac96e)
HX_LOCAL_STACK_FRAME(_hx_pos_61e1bb7444ff2585_92_updateSnapshot,"gge.framework.flixel.input.FlxMouse","updateSnapshot",0x96c5f10b,"gge.framework.flixel.input.FlxMouse.updateSnapshot","gge/framework/flixel/input/FlxMouse.hx",92,0x51bac96e)
HX_LOCAL_STACK_FRAME(_hx_pos_61e1bb7444ff2585_111_applyNativeFrame,"gge.framework.flixel.input.FlxMouse","applyNativeFrame",0x9b6e5166,"gge.framework.flixel.input.FlxMouse.applyNativeFrame","gge/framework/flixel/input/FlxMouse.hx",111,0x51bac96e)
HX_LOCAL_STACK_FRAME(_hx_pos_61e1bb7444ff2585_136_beginUpdate,"gge.framework.flixel.input.FlxMouse","beginUpdate",0xb420f4b4,"gge.framework.flixel.input.FlxMouse.beginUpdate","gge/framework/flixel/input/FlxMouse.hx",136,0x51bac96e)
HX_LOCAL_STACK_FRAME(_hx_pos_61e1bb7444ff2585_204_accumulateRenderLatch,"gge.framework.flixel.input.FlxMouse","accumulateRenderLatch",0xe2d0752e,"gge.framework.flixel.input.FlxMouse.accumulateRenderLatch","gge/framework/flixel/input/FlxMouse.hx",204,0x51bac96e)
HX_LOCAL_STACK_FRAME(_hx_pos_61e1bb7444ff2585_253_refresh,"gge.framework.flixel.input.FlxMouse","refresh",0x837b6c7d,"gge.framework.flixel.input.FlxMouse.refresh","gge/framework/flixel/input/FlxMouse.hx",253,0x51bac96e)
HX_LOCAL_STACK_FRAME(_hx_pos_61e1bb7444ff2585_271_beginRenderUpdate,"gge.framework.flixel.input.FlxMouse","beginRenderUpdate",0x6993caea,"gge.framework.flixel.input.FlxMouse.beginRenderUpdate","gge/framework/flixel/input/FlxMouse.hx",271,0x51bac96e)
HX_LOCAL_STACK_FRAME(_hx_pos_61e1bb7444ff2585_291_endRenderUpdate,"gge.framework.flixel.input.FlxMouse","endRenderUpdate",0x165fbb1c,"gge.framework.flixel.input.FlxMouse.endRenderUpdate","gge/framework/flixel/input/FlxMouse.hx",291,0x51bac96e)
HX_LOCAL_STACK_FRAME(_hx_pos_61e1bb7444ff2585_307_clearRenderEdges,"gge.framework.flixel.input.FlxMouse","clearRenderEdges",0x74fecaf1,"gge.framework.flixel.input.FlxMouse.clearRenderEdges","gge/framework/flixel/input/FlxMouse.hx",307,0x51bac96e)
HX_LOCAL_STACK_FRAME(_hx_pos_61e1bb7444ff2585_375_set_dpiScale,"gge.framework.flixel.input.FlxMouse","set_dpiScale",0x5e852388,"gge.framework.flixel.input.FlxMouse.set_dpiScale","gge/framework/flixel/input/FlxMouse.hx",375,0x51bac96e)
HX_LOCAL_STACK_FRAME(_hx_pos_61e1bb7444ff2585_385_setDpiScale,"gge.framework.flixel.input.FlxMouse","setDpiScale",0x53e3ff51,"gge.framework.flixel.input.FlxMouse.setDpiScale","gge/framework/flixel/input/FlxMouse.hx",385,0x51bac96e)
HX_LOCAL_STACK_FRAME(_hx_pos_61e1bb7444ff2585_533_isPressed,"gge.framework.flixel.input.FlxMouse","isPressed",0x0e034efa,"gge.framework.flixel.input.FlxMouse.isPressed","gge/framework/flixel/input/FlxMouse.hx",533,0x51bac96e)
HX_LOCAL_STACK_FRAME(_hx_pos_61e1bb7444ff2585_538_isJustPressed,"gge.framework.flixel.input.FlxMouse","isJustPressed",0x5ff4962e,"gge.framework.flixel.input.FlxMouse.isJustPressed","gge/framework/flixel/input/FlxMouse.hx",538,0x51bac96e)
HX_LOCAL_STACK_FRAME(_hx_pos_61e1bb7444ff2585_543_isJustReleased,"gge.framework.flixel.input.FlxMouse","isJustReleased",0x9ce4dfb1,"gge.framework.flixel.input.FlxMouse.isJustReleased","gge/framework/flixel/input/FlxMouse.hx",543,0x51bac96e)
namespace gge{
namespace framework{
namespace flixel{
namespace input{

void FlxMouse_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_61e1bb7444ff2585_30_new)
HXLINE(  58)		this->renderInputSwapped = false;
HXLINE(  57)		this->renderEdgesActive = false;
HXLINE(  39)		this->revision = 0;
HXLINE(  36)		this->dpiScaleValue = ((Float)1);
HXLINE(  35)		this->injectedFrame = -1;
HXLINE(  34)		this->updateFrame = -1;
HXLINE(  33)		this->snapshotFrame = -1;
HXLINE(  61)		this->position = ::Array_obj< int >::__new(2);
HXLINE(  62)		this->delta = ::Array_obj< int >::__new(2);
HXLINE(  63)		this->wheelBuffer = ::Array_obj< float >::__new(1);
HXLINE(  64)		this->down = ::Array_obj< unsigned char >::__new(5);
HXLINE(  65)		this->pressedStates = ::Array_obj< unsigned char >::__new(5);
HXLINE(  66)		this->releasedStates = ::Array_obj< unsigned char >::__new(5);
HXLINE(  67)		this->renderPressed = ::Array_obj< unsigned char >::__new(5);
HXLINE(  68)		this->renderReleased = ::Array_obj< unsigned char >::__new(5);
HXLINE(  69)		this->renderSavedPressed = ::Array_obj< unsigned char >::__new(5);
HXLINE(  70)		this->renderSavedReleased = ::Array_obj< unsigned char >::__new(5);
HXLINE(  71)		this->renderDelta = ::Array_obj< int >::__new(2);
HXLINE(  72)		this->renderWheel = ::Array_obj< float >::__new(1);
HXLINE(  73)		this->renderSavedDelta = ::Array_obj< int >::__new(2);
HXLINE(  74)		this->renderSavedWheel = ::Array_obj< float >::__new(1);
HXLINE(  75)		this->position->zero(null(),null());
HXLINE(  76)		this->delta->zero(null(),null());
HXLINE(  77)		this->wheelBuffer->zero(null(),null());
HXLINE(  78)		this->down->zero(null(),null());
HXLINE(  79)		this->pressedStates->zero(null(),null());
HXLINE(  80)		this->releasedStates->zero(null(),null());
HXLINE(  81)		this->renderPressed->zero(null(),null());
HXLINE(  82)		this->renderReleased->zero(null(),null());
HXLINE(  83)		this->renderSavedPressed->zero(null(),null());
HXLINE(  84)		this->renderSavedReleased->zero(null(),null());
HXLINE(  85)		this->renderDelta->zero(null(),null());
HXLINE(  86)		this->renderWheel->zero(null(),null());
HXLINE(  87)		this->renderSavedDelta->zero(null(),null());
HXLINE(  88)		this->renderSavedWheel->zero(null(),null());
            	}

Dynamic FlxMouse_obj::__CreateEmpty() { return new FlxMouse_obj; }

void *FlxMouse_obj::_hx_vtable = 0;

Dynamic FlxMouse_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxMouse_obj > _hx_result = new FlxMouse_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxMouse_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x77d80004;
}

void FlxMouse_obj::updateSnapshot(){
            	HX_STACKFRAME(&_hx_pos_61e1bb7444ff2585_92_updateSnapshot)
HXLINE(  93)		int frame = ( (int)(::gge::engine::win32::Input_obj::getFrameCounter()) );
HXLINE(  94)		if ((frame == this->snapshotFrame)) {
HXLINE(  94)			return;
            		}
HXLINE(  97)		bool _hx_tmp;
HXDLIN(  97)		bool _hx_tmp1;
HXDLIN(  97)		if (::hx::IsInstanceEq( ::hx::ObjectPtr<OBJ_>(this),::gge::framework::flixel::FlxG_obj::mouse )) {
HXLINE(  97)			_hx_tmp1 = ::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::inputs );
            		}
            		else {
HXLINE(  97)			_hx_tmp1 = false;
            		}
HXDLIN(  97)		if (_hx_tmp1) {
HXLINE(  97)			_hx_tmp = ::gge::framework::flixel::FlxG_obj::inputs->pumpNativeFrame(frame);
            		}
            		else {
HXLINE(  97)			_hx_tmp = false;
            		}
HXDLIN(  97)		if (_hx_tmp) {
HXLINE(  98)			if ((frame == this->snapshotFrame)) {
HXLINE(  98)				return;
            			}
            		}
HXLINE( 100)		this->refresh(frame);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxMouse_obj,updateSnapshot,(void))

void FlxMouse_obj::applyNativeFrame(int frame,::Array< int > positionValues,::Array< int > deltaValues,::Array< float > wheelValues,::Array< unsigned char > downValues,::Array< unsigned char > pressedValues,::Array< unsigned char > releasedValues){
            	HX_STACKFRAME(&_hx_pos_61e1bb7444ff2585_111_applyNativeFrame)
HXLINE( 112)		this->snapshotFrame = frame;
HXLINE( 113)		this->injectedFrame = -1;
HXLINE( 114)		bool _hx_tmp;
HXDLIN( 114)		bool _hx_tmp1;
HXDLIN( 114)		bool _hx_tmp2;
HXDLIN( 114)		bool _hx_tmp3;
HXDLIN( 114)		bool _hx_tmp4;
HXDLIN( 114)		if (::hx::IsNotNull( positionValues )) {
HXLINE( 114)			_hx_tmp4 = ::hx::IsNull( deltaValues );
            		}
            		else {
HXLINE( 114)			_hx_tmp4 = true;
            		}
HXDLIN( 114)		if (!(_hx_tmp4)) {
HXLINE( 114)			_hx_tmp3 = ::hx::IsNull( wheelValues );
            		}
            		else {
HXLINE( 114)			_hx_tmp3 = true;
            		}
HXDLIN( 114)		if (!(_hx_tmp3)) {
HXLINE( 114)			_hx_tmp2 = ::hx::IsNull( downValues );
            		}
            		else {
HXLINE( 114)			_hx_tmp2 = true;
            		}
HXDLIN( 114)		if (!(_hx_tmp2)) {
HXLINE( 114)			_hx_tmp1 = ::hx::IsNull( pressedValues );
            		}
            		else {
HXLINE( 114)			_hx_tmp1 = true;
            		}
HXDLIN( 114)		if (!(_hx_tmp1)) {
HXLINE( 114)			_hx_tmp = ::hx::IsNull( releasedValues );
            		}
            		else {
HXLINE( 114)			_hx_tmp = true;
            		}
HXDLIN( 114)		if (_hx_tmp) {
HXLINE( 115)			return;
            		}
HXLINE( 116)		this->position[0] = positionValues->__get(0);
HXLINE( 117)		this->position[1] = positionValues->__get(1);
HXLINE( 118)		this->delta[0] = deltaValues->__get(0);
HXLINE( 119)		this->delta[1] = deltaValues->__get(1);
HXLINE( 120)		this->wheelBuffer[0] = wheelValues->__get(0);
HXLINE( 121)		{
HXLINE( 121)			{
HXLINE( 122)				this->down[0] = downValues->__get(0);
HXLINE( 123)				this->pressedStates[0] = pressedValues->__get(0);
HXLINE( 124)				this->releasedStates[0] = releasedValues->__get(0);
            			}
HXLINE( 121)			{
HXLINE( 122)				this->down[1] = downValues->__get(1);
HXLINE( 123)				this->pressedStates[1] = pressedValues->__get(1);
HXLINE( 124)				this->releasedStates[1] = releasedValues->__get(1);
            			}
HXLINE( 121)			{
HXLINE( 122)				this->down[2] = downValues->__get(2);
HXLINE( 123)				this->pressedStates[2] = pressedValues->__get(2);
HXLINE( 124)				this->releasedStates[2] = releasedValues->__get(2);
            			}
HXLINE( 121)			{
HXLINE( 122)				this->down[3] = downValues->__get(3);
HXLINE( 123)				this->pressedStates[3] = pressedValues->__get(3);
HXLINE( 124)				this->releasedStates[3] = releasedValues->__get(3);
            			}
HXLINE( 121)			{
HXLINE( 122)				this->down[4] = downValues->__get(4);
HXLINE( 123)				this->pressedStates[4] = pressedValues->__get(4);
HXLINE( 124)				this->releasedStates[4] = releasedValues->__get(4);
            			}
            		}
HXLINE( 126)		this->revision++;
HXLINE( 127)		this->accumulateRenderLatch();
            	}


HX_DEFINE_DYNAMIC_FUNC7(FlxMouse_obj,applyNativeFrame,(void))

void FlxMouse_obj::beginUpdate(){
            	HX_STACKFRAME(&_hx_pos_61e1bb7444ff2585_136_beginUpdate)
HXLINE( 137)		int frame = ( (int)(::gge::engine::win32::Input_obj::getFrameCounter()) );
HXLINE( 138)		this->updateSnapshot();
HXLINE( 139)		if ((this->updateFrame == frame)) {
HXLINE( 140)			bool changed = false;
HXLINE( 141)			{
HXLINE( 141)				{
HXLINE( 142)					bool _hx_tmp;
HXDLIN( 142)					if ((this->pressedStates->__get(0) == 0)) {
HXLINE( 142)						_hx_tmp = (this->releasedStates->__get(0) != 0);
            					}
            					else {
HXLINE( 142)						_hx_tmp = true;
            					}
HXDLIN( 142)					if (_hx_tmp) {
HXLINE( 142)						changed = true;
            					}
HXLINE( 143)					this->pressedStates[0] = ( (unsigned char)(0) );
HXLINE( 144)					this->releasedStates[0] = ( (unsigned char)(0) );
            				}
HXLINE( 141)				{
HXLINE( 142)					bool _hx_tmp1;
HXDLIN( 142)					if ((this->pressedStates->__get(1) == 0)) {
HXLINE( 142)						_hx_tmp1 = (this->releasedStates->__get(1) != 0);
            					}
            					else {
HXLINE( 142)						_hx_tmp1 = true;
            					}
HXDLIN( 142)					if (_hx_tmp1) {
HXLINE( 142)						changed = true;
            					}
HXLINE( 143)					this->pressedStates[1] = ( (unsigned char)(0) );
HXLINE( 144)					this->releasedStates[1] = ( (unsigned char)(0) );
            				}
HXLINE( 141)				{
HXLINE( 142)					bool _hx_tmp2;
HXDLIN( 142)					if ((this->pressedStates->__get(2) == 0)) {
HXLINE( 142)						_hx_tmp2 = (this->releasedStates->__get(2) != 0);
            					}
            					else {
HXLINE( 142)						_hx_tmp2 = true;
            					}
HXDLIN( 142)					if (_hx_tmp2) {
HXLINE( 142)						changed = true;
            					}
HXLINE( 143)					this->pressedStates[2] = ( (unsigned char)(0) );
HXLINE( 144)					this->releasedStates[2] = ( (unsigned char)(0) );
            				}
HXLINE( 141)				{
HXLINE( 142)					bool _hx_tmp3;
HXDLIN( 142)					if ((this->pressedStates->__get(3) == 0)) {
HXLINE( 142)						_hx_tmp3 = (this->releasedStates->__get(3) != 0);
            					}
            					else {
HXLINE( 142)						_hx_tmp3 = true;
            					}
HXDLIN( 142)					if (_hx_tmp3) {
HXLINE( 142)						changed = true;
            					}
HXLINE( 143)					this->pressedStates[3] = ( (unsigned char)(0) );
HXLINE( 144)					this->releasedStates[3] = ( (unsigned char)(0) );
            				}
HXLINE( 141)				{
HXLINE( 142)					bool _hx_tmp4;
HXDLIN( 142)					if ((this->pressedStates->__get(4) == 0)) {
HXLINE( 142)						_hx_tmp4 = (this->releasedStates->__get(4) != 0);
            					}
            					else {
HXLINE( 142)						_hx_tmp4 = true;
            					}
HXDLIN( 142)					if (_hx_tmp4) {
HXLINE( 142)						changed = true;
            					}
HXLINE( 143)					this->pressedStates[4] = ( (unsigned char)(0) );
HXLINE( 144)					this->releasedStates[4] = ( (unsigned char)(0) );
            				}
            			}
HXLINE( 146)			bool _hx_tmp5;
HXDLIN( 146)			bool _hx_tmp6;
HXDLIN( 146)			if ((this->delta->__get(0) == 0)) {
HXLINE( 146)				_hx_tmp6 = (this->delta->__get(1) != 0);
            			}
            			else {
HXLINE( 146)				_hx_tmp6 = true;
            			}
HXDLIN( 146)			if (!(_hx_tmp6)) {
HXLINE( 146)				_hx_tmp5 = (this->wheelBuffer->__get(0) != 0);
            			}
            			else {
HXLINE( 146)				_hx_tmp5 = true;
            			}
HXDLIN( 146)			if (_hx_tmp5) {
HXLINE( 146)				changed = true;
            			}
HXLINE( 147)			this->delta[0] = 0;
HXLINE( 148)			this->delta[1] = 0;
HXLINE( 149)			this->wheelBuffer[0] = ( (float)(0) );
HXLINE( 150)			if (changed) {
HXLINE( 150)				this->revision++;
            			}
            		}
HXLINE( 152)		this->updateFrame = frame;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxMouse_obj,beginUpdate,(void))

void FlxMouse_obj::accumulateRenderLatch(){
            	HX_STACKFRAME(&_hx_pos_61e1bb7444ff2585_204_accumulateRenderLatch)
HXLINE( 205)		if (this->renderInputSwapped) {
HXLINE( 205)			return;
            		}
HXLINE( 206)		{
HXLINE( 206)			{
HXLINE( 207)				if ((this->pressedStates->__get(0) != 0)) {
HXLINE( 208)					this->renderPressed[0] = ( (unsigned char)(1) );
HXLINE( 209)					this->renderEdgesActive = true;
            				}
HXLINE( 211)				if ((this->releasedStates->__get(0) != 0)) {
HXLINE( 212)					this->renderReleased[0] = ( (unsigned char)(1) );
HXLINE( 213)					this->renderEdgesActive = true;
            				}
            			}
HXLINE( 206)			{
HXLINE( 207)				if ((this->pressedStates->__get(1) != 0)) {
HXLINE( 208)					this->renderPressed[1] = ( (unsigned char)(1) );
HXLINE( 209)					this->renderEdgesActive = true;
            				}
HXLINE( 211)				if ((this->releasedStates->__get(1) != 0)) {
HXLINE( 212)					this->renderReleased[1] = ( (unsigned char)(1) );
HXLINE( 213)					this->renderEdgesActive = true;
            				}
            			}
HXLINE( 206)			{
HXLINE( 207)				if ((this->pressedStates->__get(2) != 0)) {
HXLINE( 208)					this->renderPressed[2] = ( (unsigned char)(1) );
HXLINE( 209)					this->renderEdgesActive = true;
            				}
HXLINE( 211)				if ((this->releasedStates->__get(2) != 0)) {
HXLINE( 212)					this->renderReleased[2] = ( (unsigned char)(1) );
HXLINE( 213)					this->renderEdgesActive = true;
            				}
            			}
HXLINE( 206)			{
HXLINE( 207)				if ((this->pressedStates->__get(3) != 0)) {
HXLINE( 208)					this->renderPressed[3] = ( (unsigned char)(1) );
HXLINE( 209)					this->renderEdgesActive = true;
            				}
HXLINE( 211)				if ((this->releasedStates->__get(3) != 0)) {
HXLINE( 212)					this->renderReleased[3] = ( (unsigned char)(1) );
HXLINE( 213)					this->renderEdgesActive = true;
            				}
            			}
HXLINE( 206)			{
HXLINE( 207)				if ((this->pressedStates->__get(4) != 0)) {
HXLINE( 208)					this->renderPressed[4] = ( (unsigned char)(1) );
HXLINE( 209)					this->renderEdgesActive = true;
            				}
HXLINE( 211)				if ((this->releasedStates->__get(4) != 0)) {
HXLINE( 212)					this->renderReleased[4] = ( (unsigned char)(1) );
HXLINE( 213)					this->renderEdgesActive = true;
            				}
            			}
            		}
HXLINE( 216)		int dx = this->delta->__get(0);
HXLINE( 217)		int dy = this->delta->__get(1);
HXLINE( 218)		float wheel = this->wheelBuffer->__get(0);
HXLINE( 219)		::Array< int > base = this->renderDelta;
HXDLIN( 219)		base[0] = (base->__get(0) + dx);
HXLINE( 220)		::Array< int > base1 = this->renderDelta;
HXDLIN( 220)		base1[1] = (base1->__get(1) + dy);
HXLINE( 221)		::Array< float > base2 = this->renderWheel;
HXDLIN( 221)		base2[0] = (base2->__get(0) + wheel);
HXLINE( 222)		bool _hx_tmp;
HXDLIN( 222)		bool _hx_tmp1;
HXDLIN( 222)		if ((dx == 0)) {
HXLINE( 222)			_hx_tmp1 = (dy != 0);
            		}
            		else {
HXLINE( 222)			_hx_tmp1 = true;
            		}
HXDLIN( 222)		if (!(_hx_tmp1)) {
HXLINE( 222)			_hx_tmp = (wheel != 0);
            		}
            		else {
HXLINE( 222)			_hx_tmp = true;
            		}
HXDLIN( 222)		if (_hx_tmp) {
HXLINE( 222)			this->renderEdgesActive = true;
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxMouse_obj,accumulateRenderLatch,(void))

void FlxMouse_obj::refresh(int frame){
            	HX_STACKFRAME(&_hx_pos_61e1bb7444ff2585_253_refresh)
HXLINE( 254)		this->snapshotFrame = frame;
HXLINE( 255)		this->injectedFrame = -1;
HXLINE( 257)		::cpp::Pointer< int > tmp = ( (::cpp::Pointer< int >)(::cpp::Pointer_obj::arrayElem(this->position,0)) );
HXLINE( 258)		::cpp::Pointer< int > tmp1 = ( (::cpp::Pointer< int >)(::cpp::Pointer_obj::arrayElem(this->delta,0)) );
HXLINE( 259)		::cpp::Pointer< float > tmp2 = ( (::cpp::Pointer< float >)(::cpp::Pointer_obj::arrayElem(this->wheelBuffer,0)) );
HXLINE( 260)		::cpp::Pointer< unsigned char > tmp3 = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(this->down,0)) );
HXLINE( 261)		::cpp::Pointer< unsigned char > tmp4 = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(this->pressedStates,0)) );
HXLINE( 262)		::cpp::Pointer< unsigned char > tmp5 = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(this->releasedStates,0)) );
HXLINE( 256)		::gge::engine::win32::Input_obj::copyMouseState(tmp,tmp1,tmp2,tmp3,tmp4,tmp5);
HXLINE( 264)		this->revision++;
HXLINE( 267)		this->accumulateRenderLatch();
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxMouse_obj,refresh,(void))

void FlxMouse_obj::beginRenderUpdate(){
            	HX_STACKFRAME(&_hx_pos_61e1bb7444ff2585_271_beginRenderUpdate)
HXLINE( 272)		if (this->renderInputSwapped) {
HXLINE( 272)			return;
            		}
HXLINE( 274)		{
HXLINE( 274)			{
HXLINE( 275)				this->renderSavedPressed[0] = this->pressedStates->__get(0);
HXLINE( 276)				this->renderSavedReleased[0] = this->releasedStates->__get(0);
HXLINE( 277)				this->pressedStates[0] = this->renderPressed->__get(0);
HXLINE( 278)				this->releasedStates[0] = this->renderReleased->__get(0);
            			}
HXLINE( 274)			{
HXLINE( 275)				this->renderSavedPressed[1] = this->pressedStates->__get(1);
HXLINE( 276)				this->renderSavedReleased[1] = this->releasedStates->__get(1);
HXLINE( 277)				this->pressedStates[1] = this->renderPressed->__get(1);
HXLINE( 278)				this->releasedStates[1] = this->renderReleased->__get(1);
            			}
HXLINE( 274)			{
HXLINE( 275)				this->renderSavedPressed[2] = this->pressedStates->__get(2);
HXLINE( 276)				this->renderSavedReleased[2] = this->releasedStates->__get(2);
HXLINE( 277)				this->pressedStates[2] = this->renderPressed->__get(2);
HXLINE( 278)				this->releasedStates[2] = this->renderReleased->__get(2);
            			}
HXLINE( 274)			{
HXLINE( 275)				this->renderSavedPressed[3] = this->pressedStates->__get(3);
HXLINE( 276)				this->renderSavedReleased[3] = this->releasedStates->__get(3);
HXLINE( 277)				this->pressedStates[3] = this->renderPressed->__get(3);
HXLINE( 278)				this->releasedStates[3] = this->renderReleased->__get(3);
            			}
HXLINE( 274)			{
HXLINE( 275)				this->renderSavedPressed[4] = this->pressedStates->__get(4);
HXLINE( 276)				this->renderSavedReleased[4] = this->releasedStates->__get(4);
HXLINE( 277)				this->pressedStates[4] = this->renderPressed->__get(4);
HXLINE( 278)				this->releasedStates[4] = this->renderReleased->__get(4);
            			}
            		}
HXLINE( 280)		this->renderSavedDelta[0] = this->delta->__get(0);
HXLINE( 281)		this->renderSavedDelta[1] = this->delta->__get(1);
HXLINE( 282)		this->renderSavedWheel[0] = this->wheelBuffer->__get(0);
HXLINE( 283)		this->delta[0] = this->renderDelta->__get(0);
HXLINE( 284)		this->delta[1] = this->renderDelta->__get(1);
HXLINE( 285)		this->wheelBuffer[0] = this->renderWheel->__get(0);
HXLINE( 286)		this->renderInputSwapped = true;
HXLINE( 287)		this->revision++;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxMouse_obj,beginRenderUpdate,(void))

void FlxMouse_obj::endRenderUpdate(){
            	HX_STACKFRAME(&_hx_pos_61e1bb7444ff2585_291_endRenderUpdate)
HXLINE( 292)		if (!(this->renderInputSwapped)) {
HXLINE( 292)			return;
            		}
HXLINE( 294)		{
HXLINE( 294)			{
HXLINE( 295)				this->pressedStates[0] = this->renderSavedPressed->__get(0);
HXLINE( 296)				this->releasedStates[0] = this->renderSavedReleased->__get(0);
            			}
HXLINE( 294)			{
HXLINE( 295)				this->pressedStates[1] = this->renderSavedPressed->__get(1);
HXLINE( 296)				this->releasedStates[1] = this->renderSavedReleased->__get(1);
            			}
HXLINE( 294)			{
HXLINE( 295)				this->pressedStates[2] = this->renderSavedPressed->__get(2);
HXLINE( 296)				this->releasedStates[2] = this->renderSavedReleased->__get(2);
            			}
HXLINE( 294)			{
HXLINE( 295)				this->pressedStates[3] = this->renderSavedPressed->__get(3);
HXLINE( 296)				this->releasedStates[3] = this->renderSavedReleased->__get(3);
            			}
HXLINE( 294)			{
HXLINE( 295)				this->pressedStates[4] = this->renderSavedPressed->__get(4);
HXLINE( 296)				this->releasedStates[4] = this->renderSavedReleased->__get(4);
            			}
            		}
HXLINE( 298)		this->delta[0] = this->renderSavedDelta->__get(0);
HXLINE( 299)		this->delta[1] = this->renderSavedDelta->__get(1);
HXLINE( 300)		this->wheelBuffer[0] = this->renderSavedWheel->__get(0);
HXLINE( 301)		this->renderInputSwapped = false;
HXLINE( 302)		this->revision++;
HXLINE( 303)		this->clearRenderEdges();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxMouse_obj,endRenderUpdate,(void))

void FlxMouse_obj::clearRenderEdges(){
            	HX_STACKFRAME(&_hx_pos_61e1bb7444ff2585_307_clearRenderEdges)
HXLINE( 308)		this->renderEdgesActive = false;
HXLINE( 309)		{
HXLINE( 309)			{
HXLINE( 310)				this->renderPressed[0] = ( (unsigned char)(0) );
HXLINE( 311)				this->renderReleased[0] = ( (unsigned char)(0) );
            			}
HXLINE( 309)			{
HXLINE( 310)				this->renderPressed[1] = ( (unsigned char)(0) );
HXLINE( 311)				this->renderReleased[1] = ( (unsigned char)(0) );
            			}
HXLINE( 309)			{
HXLINE( 310)				this->renderPressed[2] = ( (unsigned char)(0) );
HXLINE( 311)				this->renderReleased[2] = ( (unsigned char)(0) );
            			}
HXLINE( 309)			{
HXLINE( 310)				this->renderPressed[3] = ( (unsigned char)(0) );
HXLINE( 311)				this->renderReleased[3] = ( (unsigned char)(0) );
            			}
HXLINE( 309)			{
HXLINE( 310)				this->renderPressed[4] = ( (unsigned char)(0) );
HXLINE( 311)				this->renderReleased[4] = ( (unsigned char)(0) );
            			}
            		}
HXLINE( 313)		this->renderDelta[0] = 0;
HXLINE( 314)		this->renderDelta[1] = 0;
HXLINE( 315)		this->renderWheel[0] = ( (float)(0) );
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxMouse_obj,clearRenderEdges,(void))

Float FlxMouse_obj::set_dpiScale(Float value){
            	HX_STACKFRAME(&_hx_pos_61e1bb7444ff2585_375_set_dpiScale)
HXLINE( 376)		Float normalized;
HXDLIN( 376)		bool normalized1;
HXDLIN( 376)		if (::Math_obj::isFinite(value)) {
HXLINE( 376)			normalized1 = (value > 0);
            		}
            		else {
HXLINE( 376)			normalized1 = false;
            		}
HXDLIN( 376)		if (normalized1) {
HXLINE( 376)			normalized = value;
            		}
            		else {
HXLINE( 376)			normalized = ((Float)1.0);
            		}
HXLINE( 377)		if ((normalized != this->dpiScaleValue)) {
HXLINE( 378)			this->dpiScaleValue = normalized;
HXLINE( 379)			this->revision++;
            		}
HXLINE( 381)		return this->dpiScaleValue;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxMouse_obj,set_dpiScale,return )

void FlxMouse_obj::setDpiScale(Float value){
            	HX_STACKFRAME(&_hx_pos_61e1bb7444ff2585_385_setDpiScale)
HXDLIN( 385)		this->set_dpiScale(value);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxMouse_obj,setDpiScale,(void))

bool FlxMouse_obj::isPressed(int button){
            	HX_STACKFRAME(&_hx_pos_61e1bb7444ff2585_533_isPressed)
HXDLIN( 533)		this->updateSnapshot();
HXDLIN( 533)		int index = button;
HXDLIN( 533)		bool _hx_tmp;
HXDLIN( 533)		if ((index >= 0)) {
HXDLIN( 533)			_hx_tmp = (index < 5);
            		}
            		else {
HXDLIN( 533)			_hx_tmp = false;
            		}
HXDLIN( 533)		if (_hx_tmp) {
HXDLIN( 533)			return (this->down->__get(index) != 0);
            		}
            		else {
HXDLIN( 533)			return false;
            		}
HXDLIN( 533)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxMouse_obj,isPressed,return )

bool FlxMouse_obj::isJustPressed(int button){
            	HX_STACKFRAME(&_hx_pos_61e1bb7444ff2585_538_isJustPressed)
HXDLIN( 538)		this->updateSnapshot();
HXDLIN( 538)		int index = button;
HXDLIN( 538)		bool _hx_tmp;
HXDLIN( 538)		if ((index >= 0)) {
HXDLIN( 538)			_hx_tmp = (index < 5);
            		}
            		else {
HXDLIN( 538)			_hx_tmp = false;
            		}
HXDLIN( 538)		if (_hx_tmp) {
HXDLIN( 538)			return (this->pressedStates->__get(index) != 0);
            		}
            		else {
HXDLIN( 538)			return false;
            		}
HXDLIN( 538)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxMouse_obj,isJustPressed,return )

bool FlxMouse_obj::isJustReleased(int button){
            	HX_STACKFRAME(&_hx_pos_61e1bb7444ff2585_543_isJustReleased)
HXDLIN( 543)		this->updateSnapshot();
HXDLIN( 543)		int index = button;
HXDLIN( 543)		bool _hx_tmp;
HXDLIN( 543)		if ((index >= 0)) {
HXDLIN( 543)			_hx_tmp = (index < 5);
            		}
            		else {
HXDLIN( 543)			_hx_tmp = false;
            		}
HXDLIN( 543)		if (_hx_tmp) {
HXDLIN( 543)			return (this->releasedStates->__get(index) != 0);
            		}
            		else {
HXDLIN( 543)			return false;
            		}
HXDLIN( 543)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxMouse_obj,isJustReleased,return )


::hx::ObjectPtr< FlxMouse_obj > FlxMouse_obj::__new() {
	::hx::ObjectPtr< FlxMouse_obj > __this = new FlxMouse_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxMouse_obj > FlxMouse_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxMouse_obj *__this = (FlxMouse_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxMouse_obj), true, "gge.framework.flixel.input.FlxMouse"));
	*(void **)__this = FlxMouse_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

FlxMouse_obj::FlxMouse_obj()
{
}

void FlxMouse_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxMouse);
	HX_MARK_MEMBER_NAME(snapshotFrame,"snapshotFrame");
	HX_MARK_MEMBER_NAME(updateFrame,"updateFrame");
	HX_MARK_MEMBER_NAME(injectedFrame,"injectedFrame");
	HX_MARK_MEMBER_NAME(dpiScaleValue,"dpiScaleValue");
	HX_MARK_MEMBER_NAME(revision,"revision");
	HX_MARK_MEMBER_NAME(position,"position");
	HX_MARK_MEMBER_NAME(delta,"delta");
	HX_MARK_MEMBER_NAME(wheelBuffer,"wheelBuffer");
	HX_MARK_MEMBER_NAME(down,"down");
	HX_MARK_MEMBER_NAME(pressedStates,"pressedStates");
	HX_MARK_MEMBER_NAME(releasedStates,"releasedStates");
	HX_MARK_MEMBER_NAME(renderPressed,"renderPressed");
	HX_MARK_MEMBER_NAME(renderReleased,"renderReleased");
	HX_MARK_MEMBER_NAME(renderSavedPressed,"renderSavedPressed");
	HX_MARK_MEMBER_NAME(renderSavedReleased,"renderSavedReleased");
	HX_MARK_MEMBER_NAME(renderDelta,"renderDelta");
	HX_MARK_MEMBER_NAME(renderWheel,"renderWheel");
	HX_MARK_MEMBER_NAME(renderSavedDelta,"renderSavedDelta");
	HX_MARK_MEMBER_NAME(renderSavedWheel,"renderSavedWheel");
	HX_MARK_MEMBER_NAME(renderEdgesActive,"renderEdgesActive");
	HX_MARK_MEMBER_NAME(renderInputSwapped,"renderInputSwapped");
	HX_MARK_END_CLASS();
}

void FlxMouse_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(snapshotFrame,"snapshotFrame");
	HX_VISIT_MEMBER_NAME(updateFrame,"updateFrame");
	HX_VISIT_MEMBER_NAME(injectedFrame,"injectedFrame");
	HX_VISIT_MEMBER_NAME(dpiScaleValue,"dpiScaleValue");
	HX_VISIT_MEMBER_NAME(revision,"revision");
	HX_VISIT_MEMBER_NAME(position,"position");
	HX_VISIT_MEMBER_NAME(delta,"delta");
	HX_VISIT_MEMBER_NAME(wheelBuffer,"wheelBuffer");
	HX_VISIT_MEMBER_NAME(down,"down");
	HX_VISIT_MEMBER_NAME(pressedStates,"pressedStates");
	HX_VISIT_MEMBER_NAME(releasedStates,"releasedStates");
	HX_VISIT_MEMBER_NAME(renderPressed,"renderPressed");
	HX_VISIT_MEMBER_NAME(renderReleased,"renderReleased");
	HX_VISIT_MEMBER_NAME(renderSavedPressed,"renderSavedPressed");
	HX_VISIT_MEMBER_NAME(renderSavedReleased,"renderSavedReleased");
	HX_VISIT_MEMBER_NAME(renderDelta,"renderDelta");
	HX_VISIT_MEMBER_NAME(renderWheel,"renderWheel");
	HX_VISIT_MEMBER_NAME(renderSavedDelta,"renderSavedDelta");
	HX_VISIT_MEMBER_NAME(renderSavedWheel,"renderSavedWheel");
	HX_VISIT_MEMBER_NAME(renderEdgesActive,"renderEdgesActive");
	HX_VISIT_MEMBER_NAME(renderInputSwapped,"renderInputSwapped");
}

::hx::Val FlxMouse_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"down") ) { return ::hx::Val( down ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"delta") ) { return ::hx::Val( delta ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"refresh") ) { return ::hx::Val( refresh_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"revision") ) { return ::hx::Val( revision ); }
		if (HX_FIELD_EQ(inName,"position") ) { return ::hx::Val( position ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"isPressed") ) { return ::hx::Val( isPressed_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"updateFrame") ) { return ::hx::Val( updateFrame ); }
		if (HX_FIELD_EQ(inName,"wheelBuffer") ) { return ::hx::Val( wheelBuffer ); }
		if (HX_FIELD_EQ(inName,"renderDelta") ) { return ::hx::Val( renderDelta ); }
		if (HX_FIELD_EQ(inName,"renderWheel") ) { return ::hx::Val( renderWheel ); }
		if (HX_FIELD_EQ(inName,"beginUpdate") ) { return ::hx::Val( beginUpdate_dyn() ); }
		if (HX_FIELD_EQ(inName,"setDpiScale") ) { return ::hx::Val( setDpiScale_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"set_dpiScale") ) { return ::hx::Val( set_dpiScale_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"snapshotFrame") ) { return ::hx::Val( snapshotFrame ); }
		if (HX_FIELD_EQ(inName,"injectedFrame") ) { return ::hx::Val( injectedFrame ); }
		if (HX_FIELD_EQ(inName,"dpiScaleValue") ) { return ::hx::Val( dpiScaleValue ); }
		if (HX_FIELD_EQ(inName,"pressedStates") ) { return ::hx::Val( pressedStates ); }
		if (HX_FIELD_EQ(inName,"renderPressed") ) { return ::hx::Val( renderPressed ); }
		if (HX_FIELD_EQ(inName,"isJustPressed") ) { return ::hx::Val( isJustPressed_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"releasedStates") ) { return ::hx::Val( releasedStates ); }
		if (HX_FIELD_EQ(inName,"renderReleased") ) { return ::hx::Val( renderReleased ); }
		if (HX_FIELD_EQ(inName,"updateSnapshot") ) { return ::hx::Val( updateSnapshot_dyn() ); }
		if (HX_FIELD_EQ(inName,"isJustReleased") ) { return ::hx::Val( isJustReleased_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"endRenderUpdate") ) { return ::hx::Val( endRenderUpdate_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"renderSavedDelta") ) { return ::hx::Val( renderSavedDelta ); }
		if (HX_FIELD_EQ(inName,"renderSavedWheel") ) { return ::hx::Val( renderSavedWheel ); }
		if (HX_FIELD_EQ(inName,"applyNativeFrame") ) { return ::hx::Val( applyNativeFrame_dyn() ); }
		if (HX_FIELD_EQ(inName,"clearRenderEdges") ) { return ::hx::Val( clearRenderEdges_dyn() ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"renderEdgesActive") ) { return ::hx::Val( renderEdgesActive ); }
		if (HX_FIELD_EQ(inName,"beginRenderUpdate") ) { return ::hx::Val( beginRenderUpdate_dyn() ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"renderSavedPressed") ) { return ::hx::Val( renderSavedPressed ); }
		if (HX_FIELD_EQ(inName,"renderInputSwapped") ) { return ::hx::Val( renderInputSwapped ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"renderSavedReleased") ) { return ::hx::Val( renderSavedReleased ); }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"accumulateRenderLatch") ) { return ::hx::Val( accumulateRenderLatch_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxMouse_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"down") ) { down=inValue.Cast< ::Array< unsigned char > >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"delta") ) { delta=inValue.Cast< ::Array< int > >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"revision") ) { revision=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"position") ) { position=inValue.Cast< ::Array< int > >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"updateFrame") ) { updateFrame=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"wheelBuffer") ) { wheelBuffer=inValue.Cast< ::Array< float > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"renderDelta") ) { renderDelta=inValue.Cast< ::Array< int > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"renderWheel") ) { renderWheel=inValue.Cast< ::Array< float > >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"snapshotFrame") ) { snapshotFrame=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"injectedFrame") ) { injectedFrame=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"dpiScaleValue") ) { dpiScaleValue=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"pressedStates") ) { pressedStates=inValue.Cast< ::Array< unsigned char > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"renderPressed") ) { renderPressed=inValue.Cast< ::Array< unsigned char > >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"releasedStates") ) { releasedStates=inValue.Cast< ::Array< unsigned char > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"renderReleased") ) { renderReleased=inValue.Cast< ::Array< unsigned char > >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"renderSavedDelta") ) { renderSavedDelta=inValue.Cast< ::Array< int > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"renderSavedWheel") ) { renderSavedWheel=inValue.Cast< ::Array< float > >(); return inValue; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"renderEdgesActive") ) { renderEdgesActive=inValue.Cast< bool >(); return inValue; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"renderSavedPressed") ) { renderSavedPressed=inValue.Cast< ::Array< unsigned char > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"renderInputSwapped") ) { renderInputSwapped=inValue.Cast< bool >(); return inValue; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"renderSavedReleased") ) { renderSavedReleased=inValue.Cast< ::Array< unsigned char > >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxMouse_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("snapshotFrame",49,59,6a,8c));
	outFields->push(HX_("updateFrame",64,e1,1b,ec));
	outFields->push(HX_("injectedFrame",dd,70,3e,91));
	outFields->push(HX_("dpiScaleValue",44,2a,c8,27));
	outFields->push(HX_("revision",db,bf,f1,cf));
	outFields->push(HX_("position",a9,a0,fa,ca));
	outFields->push(HX_("delta",f8,e7,26,d7));
	outFields->push(HX_("wheelBuffer",fb,4b,01,60));
	outFields->push(HX_("down",62,f8,6d,42));
	outFields->push(HX_("pressedStates",84,c5,f5,d0));
	outFields->push(HX_("releasedStates",df,81,26,73));
	outFields->push(HX_("renderPressed",ec,45,d4,35));
	outFields->push(HX_("renderReleased",33,f6,be,ea));
	outFields->push(HX_("renderSavedPressed",51,7f,9d,e1));
	outFields->push(HX_("renderSavedReleased",2e,f5,07,8f));
	outFields->push(HX_("renderDelta",c2,14,d8,a2));
	outFields->push(HX_("renderWheel",65,61,6b,95));
	outFields->push(HX_("renderSavedDelta",e7,ba,cf,24));
	outFields->push(HX_("renderSavedWheel",8a,07,63,17));
	outFields->push(HX_("renderEdgesActive",46,58,a8,04));
	outFields->push(HX_("renderInputSwapped",a8,81,de,48));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxMouse_obj_sMemberStorageInfo[] = {
	{::hx::fsInt,(int)offsetof(FlxMouse_obj,snapshotFrame),HX_("snapshotFrame",49,59,6a,8c)},
	{::hx::fsInt,(int)offsetof(FlxMouse_obj,updateFrame),HX_("updateFrame",64,e1,1b,ec)},
	{::hx::fsInt,(int)offsetof(FlxMouse_obj,injectedFrame),HX_("injectedFrame",dd,70,3e,91)},
	{::hx::fsFloat,(int)offsetof(FlxMouse_obj,dpiScaleValue),HX_("dpiScaleValue",44,2a,c8,27)},
	{::hx::fsInt,(int)offsetof(FlxMouse_obj,revision),HX_("revision",db,bf,f1,cf)},
	{::hx::fsObject /* ::Array< int > */ ,(int)offsetof(FlxMouse_obj,position),HX_("position",a9,a0,fa,ca)},
	{::hx::fsObject /* ::Array< int > */ ,(int)offsetof(FlxMouse_obj,delta),HX_("delta",f8,e7,26,d7)},
	{::hx::fsObject /* ::Array< float > */ ,(int)offsetof(FlxMouse_obj,wheelBuffer),HX_("wheelBuffer",fb,4b,01,60)},
	{::hx::fsObject /* ::Array< unsigned char > */ ,(int)offsetof(FlxMouse_obj,down),HX_("down",62,f8,6d,42)},
	{::hx::fsObject /* ::Array< unsigned char > */ ,(int)offsetof(FlxMouse_obj,pressedStates),HX_("pressedStates",84,c5,f5,d0)},
	{::hx::fsObject /* ::Array< unsigned char > */ ,(int)offsetof(FlxMouse_obj,releasedStates),HX_("releasedStates",df,81,26,73)},
	{::hx::fsObject /* ::Array< unsigned char > */ ,(int)offsetof(FlxMouse_obj,renderPressed),HX_("renderPressed",ec,45,d4,35)},
	{::hx::fsObject /* ::Array< unsigned char > */ ,(int)offsetof(FlxMouse_obj,renderReleased),HX_("renderReleased",33,f6,be,ea)},
	{::hx::fsObject /* ::Array< unsigned char > */ ,(int)offsetof(FlxMouse_obj,renderSavedPressed),HX_("renderSavedPressed",51,7f,9d,e1)},
	{::hx::fsObject /* ::Array< unsigned char > */ ,(int)offsetof(FlxMouse_obj,renderSavedReleased),HX_("renderSavedReleased",2e,f5,07,8f)},
	{::hx::fsObject /* ::Array< int > */ ,(int)offsetof(FlxMouse_obj,renderDelta),HX_("renderDelta",c2,14,d8,a2)},
	{::hx::fsObject /* ::Array< float > */ ,(int)offsetof(FlxMouse_obj,renderWheel),HX_("renderWheel",65,61,6b,95)},
	{::hx::fsObject /* ::Array< int > */ ,(int)offsetof(FlxMouse_obj,renderSavedDelta),HX_("renderSavedDelta",e7,ba,cf,24)},
	{::hx::fsObject /* ::Array< float > */ ,(int)offsetof(FlxMouse_obj,renderSavedWheel),HX_("renderSavedWheel",8a,07,63,17)},
	{::hx::fsBool,(int)offsetof(FlxMouse_obj,renderEdgesActive),HX_("renderEdgesActive",46,58,a8,04)},
	{::hx::fsBool,(int)offsetof(FlxMouse_obj,renderInputSwapped),HX_("renderInputSwapped",a8,81,de,48)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxMouse_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxMouse_obj_sMemberFields[] = {
	HX_("snapshotFrame",49,59,6a,8c),
	HX_("updateFrame",64,e1,1b,ec),
	HX_("injectedFrame",dd,70,3e,91),
	HX_("dpiScaleValue",44,2a,c8,27),
	HX_("revision",db,bf,f1,cf),
	HX_("position",a9,a0,fa,ca),
	HX_("delta",f8,e7,26,d7),
	HX_("wheelBuffer",fb,4b,01,60),
	HX_("down",62,f8,6d,42),
	HX_("pressedStates",84,c5,f5,d0),
	HX_("releasedStates",df,81,26,73),
	HX_("renderPressed",ec,45,d4,35),
	HX_("renderReleased",33,f6,be,ea),
	HX_("renderSavedPressed",51,7f,9d,e1),
	HX_("renderSavedReleased",2e,f5,07,8f),
	HX_("renderDelta",c2,14,d8,a2),
	HX_("renderWheel",65,61,6b,95),
	HX_("renderSavedDelta",e7,ba,cf,24),
	HX_("renderSavedWheel",8a,07,63,17),
	HX_("renderEdgesActive",46,58,a8,04),
	HX_("renderInputSwapped",a8,81,de,48),
	HX_("updateSnapshot",6d,0b,de,56),
	HX_("applyNativeFrame",48,48,8b,a5),
	HX_("beginUpdate",12,69,2b,21),
	HX_("accumulateRenderLatch",0c,4b,9f,da),
	HX_("refresh",db,d9,20,ed),
	HX_("beginRenderUpdate",c8,d9,ce,38),
	HX_("endRenderUpdate",7a,b6,5e,6b),
	HX_("clearRenderEdges",d3,c1,1b,7f),
	HX_("set_dpiScale",6a,81,a0,5a),
	HX_("setDpiScale",af,73,ee,c0),
	HX_("isPressed",d8,4f,e5,3d),
	HX_("isJustPressed",0c,5e,cb,fb),
	HX_("isJustReleased",13,fa,fc,5c),
	::String(null()) };

::hx::Class FlxMouse_obj::__mClass;

void FlxMouse_obj::__register()
{
	FlxMouse_obj _hx_dummy;
	FlxMouse_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.input.FlxMouse",10,81,4a,20);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxMouse_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxMouse_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxMouse_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxMouse_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace input
