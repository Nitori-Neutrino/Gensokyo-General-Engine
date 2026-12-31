// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_framework_flixel_input_FlxGamepadSnapshot
#include <gge/framework/flixel/input/FlxGamepadSnapshot.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_5e29f584a49f16c8_280_new,"gge.framework.flixel.input.FlxGamepadSnapshot","new",0x6e58d5a2,"gge.framework.flixel.input.FlxGamepadSnapshot.new","gge/framework/flixel/input/FlxInputSnapshot.hx",280,0x5f527dc5)
HX_LOCAL_STACK_FRAME(_hx_pos_5e29f584a49f16c8_303_reset,"gge.framework.flixel.input.FlxGamepadSnapshot","reset",0xa40aa391,"gge.framework.flixel.input.FlxGamepadSnapshot.reset","gge/framework/flixel/input/FlxInputSnapshot.hx",303,0x5f527dc5)
HX_LOCAL_STACK_FRAME(_hx_pos_5e29f584a49f16c8_340_isPressed,"gge.framework.flixel.input.FlxGamepadSnapshot","isPressed",0x2184b29a,"gge.framework.flixel.input.FlxGamepadSnapshot.isPressed","gge/framework/flixel/input/FlxInputSnapshot.hx",340,0x5f527dc5)
HX_LOCAL_STACK_FRAME(_hx_pos_5e29f584a49f16c8_346_isJustPressed,"gge.framework.flixel.input.FlxGamepadSnapshot","isJustPressed",0x938049ce,"gge.framework.flixel.input.FlxGamepadSnapshot.isJustPressed","gge/framework/flixel/input/FlxInputSnapshot.hx",346,0x5f527dc5)
HX_LOCAL_STACK_FRAME(_hx_pos_5e29f584a49f16c8_352_isJustReleased,"gge.framework.flixel.input.FlxGamepadSnapshot","isJustReleased",0x83965811,"gge.framework.flixel.input.FlxGamepadSnapshot.isJustReleased","gge/framework/flixel/input/FlxInputSnapshot.hx",352,0x5f527dc5)
HX_LOCAL_STACK_FRAME(_hx_pos_5e29f584a49f16c8_358_anyPressed,"gge.framework.flixel.input.FlxGamepadSnapshot","anyPressed",0xd7d97c14,"gge.framework.flixel.input.FlxGamepadSnapshot.anyPressed","gge/framework/flixel/input/FlxInputSnapshot.hx",358,0x5f527dc5)
HX_LOCAL_STACK_FRAME(_hx_pos_5e29f584a49f16c8_363_anyJustPressed,"gge.framework.flixel.input.FlxGamepadSnapshot","anyJustPressed",0xcd505848,"gge.framework.flixel.input.FlxGamepadSnapshot.anyJustPressed","gge/framework/flixel/input/FlxInputSnapshot.hx",363,0x5f527dc5)
HX_LOCAL_STACK_FRAME(_hx_pos_5e29f584a49f16c8_368_anyJustReleased,"gge.framework.flixel.input.FlxGamepadSnapshot","anyJustReleased",0xdfd2f457,"gge.framework.flixel.input.FlxGamepadSnapshot.anyJustReleased","gge/framework/flixel/input/FlxInputSnapshot.hx",368,0x5f527dc5)
namespace gge{
namespace framework{
namespace flixel{
namespace input{

void FlxGamepadSnapshot_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_5e29f584a49f16c8_280_new)
HXLINE( 291)		this->rightY = ((Float)0);
HXLINE( 290)		this->rightX = ((Float)0);
HXLINE( 289)		this->leftY = ((Float)0);
HXLINE( 288)		this->leftX = ((Float)0);
HXLINE( 287)		this->rightTrigger = ((Float)0);
HXLINE( 286)		this->leftTrigger = ((Float)0);
HXLINE( 284)		this->connected = false;
HXLINE( 283)		this->slot = 0;
HXLINE( 298)		::Array< bool > _g = ::Array_obj< bool >::__new(0);
HXDLIN( 298)		{
HXLINE( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
HXDLIN( 298)			_g->push(false);
            		}
HXDLIN( 298)		this->down = _g;
HXLINE( 299)		::Array< bool > _g1 = ::Array_obj< bool >::__new(0);
HXDLIN( 299)		{
HXLINE( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
HXDLIN( 299)			_g1->push(false);
            		}
HXDLIN( 299)		this->justPressed = _g1;
HXLINE( 300)		::Array< bool > _g2 = ::Array_obj< bool >::__new(0);
HXDLIN( 300)		{
HXLINE( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
HXDLIN( 300)			_g2->push(false);
            		}
HXDLIN( 300)		this->justReleased = _g2;
            	}

Dynamic FlxGamepadSnapshot_obj::__CreateEmpty() { return new FlxGamepadSnapshot_obj; }

void *FlxGamepadSnapshot_obj::_hx_vtable = 0;

Dynamic FlxGamepadSnapshot_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxGamepadSnapshot_obj > _hx_result = new FlxGamepadSnapshot_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxGamepadSnapshot_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x6efc92c0;
}

void FlxGamepadSnapshot_obj::reset(){
            	HX_STACKFRAME(&_hx_pos_5e29f584a49f16c8_303_reset)
HXLINE( 304)		this->slot = 0;
HXLINE( 305)		this->connected = false;
HXLINE( 306)		this->leftTrigger = ( (Float)(0) );
HXLINE( 307)		this->rightTrigger = ( (Float)(0) );
HXLINE( 308)		this->leftX = ( (Float)(0) );
HXLINE( 309)		this->leftY = ( (Float)(0) );
HXLINE( 310)		this->rightX = ( (Float)(0) );
HXLINE( 311)		this->rightY = ( (Float)(0) );
HXLINE( 312)		{
HXLINE( 312)			int _g = 0;
HXDLIN( 312)			while((_g < 33)){
HXLINE( 312)				_g = (_g + 1);
HXDLIN( 312)				int index = (_g - 1);
HXLINE( 313)				this->down[index] = false;
HXLINE( 314)				this->justPressed[index] = false;
HXLINE( 315)				this->justReleased[index] = false;
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxGamepadSnapshot_obj,reset,(void))

bool FlxGamepadSnapshot_obj::isPressed(int id){
            	HX_STACKFRAME(&_hx_pos_5e29f584a49f16c8_340_isPressed)
HXLINE( 341)		if ((id == 1)) {
HXLINE( 341)			return this->anyPressed();
            		}
HXLINE( 342)		int index = id;
HXLINE( 343)		bool _hx_tmp;
HXDLIN( 343)		if ((index >= 0)) {
HXLINE( 343)			_hx_tmp = (index < 33);
            		}
            		else {
HXLINE( 343)			_hx_tmp = false;
            		}
HXDLIN( 343)		if (_hx_tmp) {
HXLINE( 343)			return this->down->__get(index);
            		}
            		else {
HXLINE( 343)			return false;
            		}
HXDLIN( 343)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxGamepadSnapshot_obj,isPressed,return )

bool FlxGamepadSnapshot_obj::isJustPressed(int id){
            	HX_STACKFRAME(&_hx_pos_5e29f584a49f16c8_346_isJustPressed)
HXLINE( 347)		if ((id == 1)) {
HXLINE( 347)			return this->anyJustPressed();
            		}
HXLINE( 348)		int index = id;
HXLINE( 349)		bool _hx_tmp;
HXDLIN( 349)		if ((index >= 0)) {
HXLINE( 349)			_hx_tmp = (index < 33);
            		}
            		else {
HXLINE( 349)			_hx_tmp = false;
            		}
HXDLIN( 349)		if (_hx_tmp) {
HXLINE( 349)			return this->justPressed->__get(index);
            		}
            		else {
HXLINE( 349)			return false;
            		}
HXDLIN( 349)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxGamepadSnapshot_obj,isJustPressed,return )

bool FlxGamepadSnapshot_obj::isJustReleased(int id){
            	HX_STACKFRAME(&_hx_pos_5e29f584a49f16c8_352_isJustReleased)
HXLINE( 353)		if ((id == 1)) {
HXLINE( 353)			return this->anyJustReleased();
            		}
HXLINE( 354)		int index = id;
HXLINE( 355)		bool _hx_tmp;
HXDLIN( 355)		if ((index >= 0)) {
HXLINE( 355)			_hx_tmp = (index < 33);
            		}
            		else {
HXLINE( 355)			_hx_tmp = false;
            		}
HXDLIN( 355)		if (_hx_tmp) {
HXLINE( 355)			return this->justReleased->__get(index);
            		}
            		else {
HXLINE( 355)			return false;
            		}
HXDLIN( 355)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxGamepadSnapshot_obj,isJustReleased,return )

bool FlxGamepadSnapshot_obj::anyPressed(){
            	HX_STACKFRAME(&_hx_pos_5e29f584a49f16c8_358_anyPressed)
HXLINE( 359)		{
HXLINE( 359)			if (this->down->__get(2)) {
HXLINE( 359)				return true;
            			}
HXDLIN( 359)			if (this->down->__get(3)) {
HXLINE( 359)				return true;
            			}
HXDLIN( 359)			if (this->down->__get(4)) {
HXLINE( 359)				return true;
            			}
HXDLIN( 359)			if (this->down->__get(5)) {
HXLINE( 359)				return true;
            			}
HXDLIN( 359)			if (this->down->__get(6)) {
HXLINE( 359)				return true;
            			}
HXDLIN( 359)			if (this->down->__get(7)) {
HXLINE( 359)				return true;
            			}
HXDLIN( 359)			if (this->down->__get(8)) {
HXLINE( 359)				return true;
            			}
HXDLIN( 359)			if (this->down->__get(9)) {
HXLINE( 359)				return true;
            			}
HXDLIN( 359)			if (this->down->__get(10)) {
HXLINE( 359)				return true;
            			}
HXDLIN( 359)			if (this->down->__get(11)) {
HXLINE( 359)				return true;
            			}
HXDLIN( 359)			if (this->down->__get(12)) {
HXLINE( 359)				return true;
            			}
HXDLIN( 359)			if (this->down->__get(13)) {
HXLINE( 359)				return true;
            			}
HXDLIN( 359)			if (this->down->__get(14)) {
HXLINE( 359)				return true;
            			}
HXDLIN( 359)			if (this->down->__get(15)) {
HXLINE( 359)				return true;
            			}
HXDLIN( 359)			if (this->down->__get(16)) {
HXLINE( 359)				return true;
            			}
HXDLIN( 359)			if (this->down->__get(17)) {
HXLINE( 359)				return true;
            			}
HXDLIN( 359)			if (this->down->__get(18)) {
HXLINE( 359)				return true;
            			}
HXDLIN( 359)			if (this->down->__get(19)) {
HXLINE( 359)				return true;
            			}
HXDLIN( 359)			if (this->down->__get(20)) {
HXLINE( 359)				return true;
            			}
HXDLIN( 359)			if (this->down->__get(21)) {
HXLINE( 359)				return true;
            			}
HXDLIN( 359)			if (this->down->__get(22)) {
HXLINE( 359)				return true;
            			}
HXDLIN( 359)			if (this->down->__get(23)) {
HXLINE( 359)				return true;
            			}
HXDLIN( 359)			if (this->down->__get(24)) {
HXLINE( 359)				return true;
            			}
HXDLIN( 359)			if (this->down->__get(25)) {
HXLINE( 359)				return true;
            			}
HXDLIN( 359)			if (this->down->__get(26)) {
HXLINE( 359)				return true;
            			}
HXDLIN( 359)			if (this->down->__get(27)) {
HXLINE( 359)				return true;
            			}
HXDLIN( 359)			if (this->down->__get(28)) {
HXLINE( 359)				return true;
            			}
HXDLIN( 359)			if (this->down->__get(29)) {
HXLINE( 359)				return true;
            			}
HXDLIN( 359)			if (this->down->__get(30)) {
HXLINE( 359)				return true;
            			}
HXDLIN( 359)			if (this->down->__get(31)) {
HXLINE( 359)				return true;
            			}
HXDLIN( 359)			if (this->down->__get(32)) {
HXLINE( 359)				return true;
            			}
            		}
HXLINE( 360)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxGamepadSnapshot_obj,anyPressed,return )

bool FlxGamepadSnapshot_obj::anyJustPressed(){
            	HX_STACKFRAME(&_hx_pos_5e29f584a49f16c8_363_anyJustPressed)
HXLINE( 364)		{
HXLINE( 364)			if (this->justPressed->__get(2)) {
HXLINE( 364)				return true;
            			}
HXDLIN( 364)			if (this->justPressed->__get(3)) {
HXLINE( 364)				return true;
            			}
HXDLIN( 364)			if (this->justPressed->__get(4)) {
HXLINE( 364)				return true;
            			}
HXDLIN( 364)			if (this->justPressed->__get(5)) {
HXLINE( 364)				return true;
            			}
HXDLIN( 364)			if (this->justPressed->__get(6)) {
HXLINE( 364)				return true;
            			}
HXDLIN( 364)			if (this->justPressed->__get(7)) {
HXLINE( 364)				return true;
            			}
HXDLIN( 364)			if (this->justPressed->__get(8)) {
HXLINE( 364)				return true;
            			}
HXDLIN( 364)			if (this->justPressed->__get(9)) {
HXLINE( 364)				return true;
            			}
HXDLIN( 364)			if (this->justPressed->__get(10)) {
HXLINE( 364)				return true;
            			}
HXDLIN( 364)			if (this->justPressed->__get(11)) {
HXLINE( 364)				return true;
            			}
HXDLIN( 364)			if (this->justPressed->__get(12)) {
HXLINE( 364)				return true;
            			}
HXDLIN( 364)			if (this->justPressed->__get(13)) {
HXLINE( 364)				return true;
            			}
HXDLIN( 364)			if (this->justPressed->__get(14)) {
HXLINE( 364)				return true;
            			}
HXDLIN( 364)			if (this->justPressed->__get(15)) {
HXLINE( 364)				return true;
            			}
HXDLIN( 364)			if (this->justPressed->__get(16)) {
HXLINE( 364)				return true;
            			}
HXDLIN( 364)			if (this->justPressed->__get(17)) {
HXLINE( 364)				return true;
            			}
HXDLIN( 364)			if (this->justPressed->__get(18)) {
HXLINE( 364)				return true;
            			}
HXDLIN( 364)			if (this->justPressed->__get(19)) {
HXLINE( 364)				return true;
            			}
HXDLIN( 364)			if (this->justPressed->__get(20)) {
HXLINE( 364)				return true;
            			}
HXDLIN( 364)			if (this->justPressed->__get(21)) {
HXLINE( 364)				return true;
            			}
HXDLIN( 364)			if (this->justPressed->__get(22)) {
HXLINE( 364)				return true;
            			}
HXDLIN( 364)			if (this->justPressed->__get(23)) {
HXLINE( 364)				return true;
            			}
HXDLIN( 364)			if (this->justPressed->__get(24)) {
HXLINE( 364)				return true;
            			}
HXDLIN( 364)			if (this->justPressed->__get(25)) {
HXLINE( 364)				return true;
            			}
HXDLIN( 364)			if (this->justPressed->__get(26)) {
HXLINE( 364)				return true;
            			}
HXDLIN( 364)			if (this->justPressed->__get(27)) {
HXLINE( 364)				return true;
            			}
HXDLIN( 364)			if (this->justPressed->__get(28)) {
HXLINE( 364)				return true;
            			}
HXDLIN( 364)			if (this->justPressed->__get(29)) {
HXLINE( 364)				return true;
            			}
HXDLIN( 364)			if (this->justPressed->__get(30)) {
HXLINE( 364)				return true;
            			}
HXDLIN( 364)			if (this->justPressed->__get(31)) {
HXLINE( 364)				return true;
            			}
HXDLIN( 364)			if (this->justPressed->__get(32)) {
HXLINE( 364)				return true;
            			}
            		}
HXLINE( 365)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxGamepadSnapshot_obj,anyJustPressed,return )

bool FlxGamepadSnapshot_obj::anyJustReleased(){
            	HX_STACKFRAME(&_hx_pos_5e29f584a49f16c8_368_anyJustReleased)
HXLINE( 369)		{
HXLINE( 369)			if (this->justReleased->__get(2)) {
HXLINE( 369)				return true;
            			}
HXDLIN( 369)			if (this->justReleased->__get(3)) {
HXLINE( 369)				return true;
            			}
HXDLIN( 369)			if (this->justReleased->__get(4)) {
HXLINE( 369)				return true;
            			}
HXDLIN( 369)			if (this->justReleased->__get(5)) {
HXLINE( 369)				return true;
            			}
HXDLIN( 369)			if (this->justReleased->__get(6)) {
HXLINE( 369)				return true;
            			}
HXDLIN( 369)			if (this->justReleased->__get(7)) {
HXLINE( 369)				return true;
            			}
HXDLIN( 369)			if (this->justReleased->__get(8)) {
HXLINE( 369)				return true;
            			}
HXDLIN( 369)			if (this->justReleased->__get(9)) {
HXLINE( 369)				return true;
            			}
HXDLIN( 369)			if (this->justReleased->__get(10)) {
HXLINE( 369)				return true;
            			}
HXDLIN( 369)			if (this->justReleased->__get(11)) {
HXLINE( 369)				return true;
            			}
HXDLIN( 369)			if (this->justReleased->__get(12)) {
HXLINE( 369)				return true;
            			}
HXDLIN( 369)			if (this->justReleased->__get(13)) {
HXLINE( 369)				return true;
            			}
HXDLIN( 369)			if (this->justReleased->__get(14)) {
HXLINE( 369)				return true;
            			}
HXDLIN( 369)			if (this->justReleased->__get(15)) {
HXLINE( 369)				return true;
            			}
HXDLIN( 369)			if (this->justReleased->__get(16)) {
HXLINE( 369)				return true;
            			}
HXDLIN( 369)			if (this->justReleased->__get(17)) {
HXLINE( 369)				return true;
            			}
HXDLIN( 369)			if (this->justReleased->__get(18)) {
HXLINE( 369)				return true;
            			}
HXDLIN( 369)			if (this->justReleased->__get(19)) {
HXLINE( 369)				return true;
            			}
HXDLIN( 369)			if (this->justReleased->__get(20)) {
HXLINE( 369)				return true;
            			}
HXDLIN( 369)			if (this->justReleased->__get(21)) {
HXLINE( 369)				return true;
            			}
HXDLIN( 369)			if (this->justReleased->__get(22)) {
HXLINE( 369)				return true;
            			}
HXDLIN( 369)			if (this->justReleased->__get(23)) {
HXLINE( 369)				return true;
            			}
HXDLIN( 369)			if (this->justReleased->__get(24)) {
HXLINE( 369)				return true;
            			}
HXDLIN( 369)			if (this->justReleased->__get(25)) {
HXLINE( 369)				return true;
            			}
HXDLIN( 369)			if (this->justReleased->__get(26)) {
HXLINE( 369)				return true;
            			}
HXDLIN( 369)			if (this->justReleased->__get(27)) {
HXLINE( 369)				return true;
            			}
HXDLIN( 369)			if (this->justReleased->__get(28)) {
HXLINE( 369)				return true;
            			}
HXDLIN( 369)			if (this->justReleased->__get(29)) {
HXLINE( 369)				return true;
            			}
HXDLIN( 369)			if (this->justReleased->__get(30)) {
HXLINE( 369)				return true;
            			}
HXDLIN( 369)			if (this->justReleased->__get(31)) {
HXLINE( 369)				return true;
            			}
HXDLIN( 369)			if (this->justReleased->__get(32)) {
HXLINE( 369)				return true;
            			}
            		}
HXLINE( 370)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxGamepadSnapshot_obj,anyJustReleased,return )


FlxGamepadSnapshot_obj::FlxGamepadSnapshot_obj()
{
}

void FlxGamepadSnapshot_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxGamepadSnapshot);
	HX_MARK_MEMBER_NAME(slot,"slot");
	HX_MARK_MEMBER_NAME(connected,"connected");
	HX_MARK_MEMBER_NAME(leftTrigger,"leftTrigger");
	HX_MARK_MEMBER_NAME(rightTrigger,"rightTrigger");
	HX_MARK_MEMBER_NAME(leftX,"leftX");
	HX_MARK_MEMBER_NAME(leftY,"leftY");
	HX_MARK_MEMBER_NAME(rightX,"rightX");
	HX_MARK_MEMBER_NAME(rightY,"rightY");
	HX_MARK_MEMBER_NAME(down,"down");
	HX_MARK_MEMBER_NAME(justPressed,"justPressed");
	HX_MARK_MEMBER_NAME(justReleased,"justReleased");
	HX_MARK_END_CLASS();
}

void FlxGamepadSnapshot_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(slot,"slot");
	HX_VISIT_MEMBER_NAME(connected,"connected");
	HX_VISIT_MEMBER_NAME(leftTrigger,"leftTrigger");
	HX_VISIT_MEMBER_NAME(rightTrigger,"rightTrigger");
	HX_VISIT_MEMBER_NAME(leftX,"leftX");
	HX_VISIT_MEMBER_NAME(leftY,"leftY");
	HX_VISIT_MEMBER_NAME(rightX,"rightX");
	HX_VISIT_MEMBER_NAME(rightY,"rightY");
	HX_VISIT_MEMBER_NAME(down,"down");
	HX_VISIT_MEMBER_NAME(justPressed,"justPressed");
	HX_VISIT_MEMBER_NAME(justReleased,"justReleased");
}

::hx::Val FlxGamepadSnapshot_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"slot") ) { return ::hx::Val( slot ); }
		if (HX_FIELD_EQ(inName,"down") ) { return ::hx::Val( down ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"leftX") ) { return ::hx::Val( leftX ); }
		if (HX_FIELD_EQ(inName,"leftY") ) { return ::hx::Val( leftY ); }
		if (HX_FIELD_EQ(inName,"reset") ) { return ::hx::Val( reset_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"rightX") ) { return ::hx::Val( rightX ); }
		if (HX_FIELD_EQ(inName,"rightY") ) { return ::hx::Val( rightY ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"connected") ) { return ::hx::Val( connected ); }
		if (HX_FIELD_EQ(inName,"isPressed") ) { return ::hx::Val( isPressed_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"anyPressed") ) { return ::hx::Val( anyPressed_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"leftTrigger") ) { return ::hx::Val( leftTrigger ); }
		if (HX_FIELD_EQ(inName,"justPressed") ) { return ::hx::Val( justPressed ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"rightTrigger") ) { return ::hx::Val( rightTrigger ); }
		if (HX_FIELD_EQ(inName,"justReleased") ) { return ::hx::Val( justReleased ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"isJustPressed") ) { return ::hx::Val( isJustPressed_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"isJustReleased") ) { return ::hx::Val( isJustReleased_dyn() ); }
		if (HX_FIELD_EQ(inName,"anyJustPressed") ) { return ::hx::Val( anyJustPressed_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"anyJustReleased") ) { return ::hx::Val( anyJustReleased_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxGamepadSnapshot_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"slot") ) { slot=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"down") ) { down=inValue.Cast< ::Array< bool > >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"leftX") ) { leftX=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"leftY") ) { leftY=inValue.Cast< Float >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"rightX") ) { rightX=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"rightY") ) { rightY=inValue.Cast< Float >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"connected") ) { connected=inValue.Cast< bool >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"leftTrigger") ) { leftTrigger=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"justPressed") ) { justPressed=inValue.Cast< ::Array< bool > >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"rightTrigger") ) { rightTrigger=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"justReleased") ) { justReleased=inValue.Cast< ::Array< bool > >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxGamepadSnapshot_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("slot",fe,dd,55,4c));
	outFields->push(HX_("connected",c9,e2,f6,a2));
	outFields->push(HX_("leftTrigger",f1,93,72,25));
	outFields->push(HX_("rightTrigger",bc,e4,8d,10));
	outFields->push(HX_("leftX",71,fe,56,72));
	outFields->push(HX_("leftY",72,fe,56,72));
	outFields->push(HX_("rightX",fc,54,26,4e));
	outFields->push(HX_("rightY",fd,54,26,4e));
	outFields->push(HX_("down",62,f8,6d,42));
	outFields->push(HX_("justPressed",d6,0d,a7,f2));
	outFields->push(HX_("justReleased",09,1b,5b,66));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxGamepadSnapshot_obj_sMemberStorageInfo[] = {
	{::hx::fsInt,(int)offsetof(FlxGamepadSnapshot_obj,slot),HX_("slot",fe,dd,55,4c)},
	{::hx::fsBool,(int)offsetof(FlxGamepadSnapshot_obj,connected),HX_("connected",c9,e2,f6,a2)},
	{::hx::fsFloat,(int)offsetof(FlxGamepadSnapshot_obj,leftTrigger),HX_("leftTrigger",f1,93,72,25)},
	{::hx::fsFloat,(int)offsetof(FlxGamepadSnapshot_obj,rightTrigger),HX_("rightTrigger",bc,e4,8d,10)},
	{::hx::fsFloat,(int)offsetof(FlxGamepadSnapshot_obj,leftX),HX_("leftX",71,fe,56,72)},
	{::hx::fsFloat,(int)offsetof(FlxGamepadSnapshot_obj,leftY),HX_("leftY",72,fe,56,72)},
	{::hx::fsFloat,(int)offsetof(FlxGamepadSnapshot_obj,rightX),HX_("rightX",fc,54,26,4e)},
	{::hx::fsFloat,(int)offsetof(FlxGamepadSnapshot_obj,rightY),HX_("rightY",fd,54,26,4e)},
	{::hx::fsObject /* ::Array< bool > */ ,(int)offsetof(FlxGamepadSnapshot_obj,down),HX_("down",62,f8,6d,42)},
	{::hx::fsObject /* ::Array< bool > */ ,(int)offsetof(FlxGamepadSnapshot_obj,justPressed),HX_("justPressed",d6,0d,a7,f2)},
	{::hx::fsObject /* ::Array< bool > */ ,(int)offsetof(FlxGamepadSnapshot_obj,justReleased),HX_("justReleased",09,1b,5b,66)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxGamepadSnapshot_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxGamepadSnapshot_obj_sMemberFields[] = {
	HX_("slot",fe,dd,55,4c),
	HX_("connected",c9,e2,f6,a2),
	HX_("leftTrigger",f1,93,72,25),
	HX_("rightTrigger",bc,e4,8d,10),
	HX_("leftX",71,fe,56,72),
	HX_("leftY",72,fe,56,72),
	HX_("rightX",fc,54,26,4e),
	HX_("rightY",fd,54,26,4e),
	HX_("down",62,f8,6d,42),
	HX_("justPressed",d6,0d,a7,f2),
	HX_("justReleased",09,1b,5b,66),
	HX_("reset",cf,49,c8,e6),
	HX_("isPressed",d8,4f,e5,3d),
	HX_("isJustPressed",0c,5e,cb,fb),
	HX_("isJustReleased",13,fa,fc,5c),
	HX_("anyPressed",16,75,02,90),
	HX_("anyJustPressed",4a,fa,b6,a6),
	HX_("anyJustReleased",15,14,3a,40),
	::String(null()) };

::hx::Class FlxGamepadSnapshot_obj::__mClass;

void FlxGamepadSnapshot_obj::__register()
{
	FlxGamepadSnapshot_obj _hx_dummy;
	FlxGamepadSnapshot_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.input.FlxGamepadSnapshot",b0,1c,59,20);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxGamepadSnapshot_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxGamepadSnapshot_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxGamepadSnapshot_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxGamepadSnapshot_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace input
