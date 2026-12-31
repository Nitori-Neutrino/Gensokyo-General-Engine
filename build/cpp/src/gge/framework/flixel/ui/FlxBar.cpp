// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_3afad07d617a4567
#define INCLUDED_3afad07d617a4567
#include "abi/graphic/ABIBitmapData.h"
#endif
#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_Reflect
#include <Reflect.h>
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_BitmapData
#include <gge/engine/graphic/BitmapData.h>
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxObject
#include <gge/framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxSprite
#include <gge/framework/flixel/FlxSprite.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_FlxGraphic
#include <gge/framework/flixel/graphic/FlxGraphic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_ui_FlxBar
#include <gge/framework/flixel/ui/FlxBar.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_4d8b6ba0f64edc72_16_new,"gge.framework.flixel.ui.FlxBar","new",0x1be98c54,"gge.framework.flixel.ui.FlxBar.new","gge/framework/flixel/ui/FlxBar.hx",16,0x62f734fa)
HX_LOCAL_STACK_FRAME(_hx_pos_4d8b6ba0f64edc72_75_set_value,"gge.framework.flixel.ui.FlxBar","set_value",0xa23bf2c8,"gge.framework.flixel.ui.FlxBar.set_value","gge/framework/flixel/ui/FlxBar.hx",75,0x62f734fa)
HX_LOCAL_STACK_FRAME(_hx_pos_4d8b6ba0f64edc72_85_get_percent,"gge.framework.flixel.ui.FlxBar","get_percent",0x9d35dad0,"gge.framework.flixel.ui.FlxBar.get_percent","gge/framework/flixel/ui/FlxBar.hx",85,0x62f734fa)
HX_LOCAL_STACK_FRAME(_hx_pos_4d8b6ba0f64edc72_110_createFilledBar,"gge.framework.flixel.ui.FlxBar","createFilledBar",0x046ca0a9,"gge.framework.flixel.ui.FlxBar.createFilledBar","gge/framework/flixel/ui/FlxBar.hx",110,0x62f734fa)
HX_LOCAL_STACK_FRAME(_hx_pos_4d8b6ba0f64edc72_126_setRange,"gge.framework.flixel.ui.FlxBar","setRange",0x062c7e47,"gge.framework.flixel.ui.FlxBar.setRange","gge/framework/flixel/ui/FlxBar.hx",126,0x62f734fa)
HX_LOCAL_STACK_FRAME(_hx_pos_4d8b6ba0f64edc72_140_updateBar,"gge.framework.flixel.ui.FlxBar","updateBar",0xcc60ba3e,"gge.framework.flixel.ui.FlxBar.updateBar","gge/framework/flixel/ui/FlxBar.hx",140,0x62f734fa)
HX_LOCAL_STACK_FRAME(_hx_pos_4d8b6ba0f64edc72_157_paintFull,"gge.framework.flixel.ui.FlxBar","paintFull",0x41ed1f41,"gge.framework.flixel.ui.FlxBar.paintFull","gge/framework/flixel/ui/FlxBar.hx",157,0x62f734fa)
HX_LOCAL_STACK_FRAME(_hx_pos_4d8b6ba0f64edc72_162_paintFillRect,"gge.framework.flixel.ui.FlxBar","paintFillRect",0x58f33bf9,"gge.framework.flixel.ui.FlxBar.paintFillRect","gge/framework/flixel/ui/FlxBar.hx",162,0x62f734fa)
HX_LOCAL_STACK_FRAME(_hx_pos_4d8b6ba0f64edc72_176_paintDelta,"gge.framework.flixel.ui.FlxBar","paintDelta",0x3c2dae06,"gge.framework.flixel.ui.FlxBar.paintDelta","gge/framework/flixel/ui/FlxBar.hx",176,0x62f734fa)
HX_LOCAL_STACK_FRAME(_hx_pos_4d8b6ba0f64edc72_203_ensureCanvas,"gge.framework.flixel.ui.FlxBar","ensureCanvas",0xdd7bc6c2,"gge.framework.flixel.ui.FlxBar.ensureCanvas","gge/framework/flixel/ui/FlxBar.hx",203,0x62f734fa)
HX_LOCAL_STACK_FRAME(_hx_pos_4d8b6ba0f64edc72_241_redraw,"gge.framework.flixel.ui.FlxBar","redraw",0xca5119c3,"gge.framework.flixel.ui.FlxBar.redraw","gge/framework/flixel/ui/FlxBar.hx",241,0x62f734fa)
HX_LOCAL_STACK_FRAME(_hx_pos_4d8b6ba0f64edc72_287_update,"gge.framework.flixel.ui.FlxBar","update",0x52beba95,"gge.framework.flixel.ui.FlxBar.update","gge/framework/flixel/ui/FlxBar.hx",287,0x62f734fa)
namespace gge{
namespace framework{
namespace flixel{
namespace ui{

void FlxBar_obj::__construct(::hx::Null< Float >  __o_X,::hx::Null< Float >  __o_Y,::hx::Null< int >  __o_Direction,::hx::Null< Float >  __o_Width,::hx::Null< Float >  __o_Height, ::Dynamic ParentRef,::String __o_Variable,::hx::Null< Float >  __o_Min,::hx::Null< Float >  __o_Max){
            		Float X = __o_X.Default(0);
            		Float Y = __o_Y.Default(0);
            		int Direction = __o_Direction.Default(0);
            		Float Width = __o_Width.Default(100);
            		Float Height = __o_Height.Default(10);
            		::String Variable = __o_Variable;
            		if (::hx::IsNull(__o_Variable)) Variable = HX_("",00,00,00,00);
            		Float Min = __o_Min.Default(0);
            		Float Max = __o_Max.Default(100);
            	HX_STACKFRAME(&_hx_pos_4d8b6ba0f64edc72_16_new)
HXLINE(  50)		this->_suppressValueRedraw = false;
HXLINE(  49)		this->_canvasReady = false;
HXLINE(  48)		this->_lastDrawnDirection = -1;
HXLINE(  47)		this->_lastDrawnEmptyColor = 0;
HXLINE(  46)		this->_lastDrawnFillColor = 0;
HXLINE(  45)		this->_lastDrawnLength = -1;
HXLINE(  42)		this->lastDrawnRatio = ::Math_obj::NaN;
HXLINE(  41)		this->parentVariable = HX_("",00,00,00,00);
HXLINE(  35)		this->emptyColor = -16777216;
HXLINE(  34)		this->fillColor = -1;
HXLINE(  32)		this->value = ((Float)0);
HXLINE(  26)		this->max = ((Float)100);
HXLINE(  25)		this->min = ((Float)0);
HXLINE(  23)		this->numDivisions = 0;
HXLINE(  54)		super::__construct(X,Y,null());
HXLINE(  56)		this->direction = Direction;
HXLINE(  57)		this->barWidth = ::Std_obj::_hx_int(::Math_obj::max(( (Float)(1) ),Width));
HXLINE(  58)		this->barHeight = ::Std_obj::_hx_int(::Math_obj::max(( (Float)(1) ),Height));
HXLINE(  59)		this->parentRef = ParentRef;
HXLINE(  60)		::String _hx_tmp;
HXDLIN(  60)		if (::hx::IsNull( Variable )) {
HXLINE(  60)			_hx_tmp = HX_("",00,00,00,00);
            		}
            		else {
HXLINE(  60)			_hx_tmp = Variable;
            		}
HXDLIN(  60)		this->parentVariable = _hx_tmp;
HXLINE(  61)		this->min = Min;
HXLINE(  62)		this->max = Max;
HXLINE(  64)		this->createFilledBar(-1,-16777216,null());
            	}

Dynamic FlxBar_obj::__CreateEmpty() { return new FlxBar_obj; }

void *FlxBar_obj::_hx_vtable = 0;

Dynamic FlxBar_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxBar_obj > _hx_result = new FlxBar_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3],inArgs[4],inArgs[5],inArgs[6],inArgs[7],inArgs[8]);
	return _hx_result;
}

bool FlxBar_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x2b0e8871) {
		if (inClassId<=(int)0x12d176ce) {
			return inClassId==(int)0x00000001 || inClassId==(int)0x12d176ce;
		} else {
			return inClassId==(int)0x2b0e8871;
		}
	} else {
		return inClassId==(int)0x2c0acefe || inClassId==(int)0x41bd2b9c;
	}
}

Float FlxBar_obj::set_value(Float newValue){
            	HX_STACKFRAME(&_hx_pos_4d8b6ba0f64edc72_75_set_value)
HXLINE(  76)		if ((this->value == newValue)) {
HXLINE(  76)			return this->value;
            		}
HXLINE(  77)		this->value = newValue;
HXLINE(  78)		bool _hx_tmp;
HXDLIN(  78)		if (this->_canvasReady) {
HXLINE(  78)			_hx_tmp = !(this->_suppressValueRedraw);
            		}
            		else {
HXLINE(  78)			_hx_tmp = false;
            		}
HXDLIN(  78)		if (_hx_tmp) {
HXLINE(  78)			this->redraw(false);
            		}
HXLINE(  79)		return this->value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxBar_obj,set_value,return )

Float FlxBar_obj::get_percent(){
            	HX_STACKFRAME(&_hx_pos_4d8b6ba0f64edc72_85_get_percent)
HXLINE(  86)		bool _hx_tmp;
HXDLIN(  86)		if (::hx::IsNotNull( this->parentRef )) {
HXLINE(  86)			_hx_tmp = (this->parentVariable.length > 0);
            		}
            		else {
HXLINE(  86)			_hx_tmp = false;
            		}
HXDLIN(  86)		if (_hx_tmp) {
HXLINE(  87)			 ::Dynamic raw = ::Reflect_obj::getProperty(this->parentRef,this->parentVariable);
HXLINE(  88)			bool _hx_tmp1;
HXDLIN(  88)			if (::hx::IsNotNull( raw )) {
HXLINE(  88)				if (!(::Std_obj::isOfType(raw,::hx::ClassOf< ::Float >()))) {
HXLINE(  88)					_hx_tmp1 = !(::Std_obj::isOfType(raw,::hx::ClassOf< int >()));
            				}
            				else {
HXLINE(  88)					_hx_tmp1 = false;
            				}
            			}
            			else {
HXLINE(  88)				_hx_tmp1 = true;
            			}
HXDLIN(  88)			if (_hx_tmp1) {
HXLINE(  88)				return ( (Float)(0) );
            			}
HXLINE(  90)			bool previousSuppress = this->_suppressValueRedraw;
HXLINE(  91)			this->_suppressValueRedraw = true;
HXLINE(  92)			this->set_value(( (Float)(raw) ));
HXLINE(  93)			this->_suppressValueRedraw = previousSuppress;
            		}
HXLINE(  96)		Float span = (this->max - this->min);
HXLINE(  97)		bool _hx_tmp2;
HXDLIN(  97)		if ((span > 0)) {
HXLINE(  97)			_hx_tmp2 = !(::Math_obj::isFinite(span));
            		}
            		else {
HXLINE(  97)			_hx_tmp2 = true;
            		}
HXDLIN(  97)		if (_hx_tmp2) {
HXLINE(  97)			return ( (Float)(0) );
            		}
HXLINE(  99)		Float ratio = ((this->value - this->min) / span);
HXLINE( 100)		if (::Math_obj::isNaN(ratio)) {
HXLINE( 100)			return ( (Float)(1) );
            		}
HXLINE( 101)		if (!(::Math_obj::isFinite(ratio))) {
HXLINE( 101)			if ((ratio > 0)) {
HXLINE( 101)				return ( (Float)(1) );
            			}
            			else {
HXLINE( 101)				return ( (Float)(0) );
            			}
            		}
HXLINE( 102)		return ::Math_obj::min(( (Float)(1) ),::Math_obj::max(( (Float)(0) ),ratio));
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxBar_obj,get_percent,return )

void FlxBar_obj::createFilledBar(int FillColor,int EmptyColor, ::Dynamic __o_ShowBorder){
            		 ::Dynamic ShowBorder = __o_ShowBorder;
            		if (::hx::IsNull(__o_ShowBorder)) ShowBorder = false;
            	HX_STACKFRAME(&_hx_pos_4d8b6ba0f64edc72_110_createFilledBar)
HXLINE( 111)		bool colorsChanged;
HXDLIN( 111)		if ((this->fillColor == FillColor)) {
HXLINE( 111)			colorsChanged = (this->emptyColor != EmptyColor);
            		}
            		else {
HXLINE( 111)			colorsChanged = true;
            		}
HXLINE( 112)		this->fillColor = FillColor;
HXLINE( 113)		this->emptyColor = EmptyColor;
HXLINE( 115)		 ::gge::engine::graphic::BitmapData currentPixels;
HXDLIN( 115)		if (::hx::IsNull( this->_graphic )) {
HXLINE( 115)			currentPixels = null();
            		}
            		else {
HXLINE( 115)			currentPixels = this->_graphic->bitmap;
            		}
HXLINE( 116)		bool _hx_tmp;
HXDLIN( 116)		bool _hx_tmp1;
HXDLIN( 116)		bool _hx_tmp2;
HXDLIN( 116)		bool _hx_tmp3;
HXDLIN( 116)		if (this->_canvasReady) {
HXLINE( 116)			_hx_tmp3 = ::hx::IsNull( currentPixels );
            		}
            		else {
HXLINE( 116)			_hx_tmp3 = true;
            		}
HXDLIN( 116)		if (!(_hx_tmp3)) {
HXLINE( 116)			_hx_tmp2 = !(currentPixels->get_isValid());
            		}
            		else {
HXLINE( 116)			_hx_tmp2 = true;
            		}
HXDLIN( 116)		if (!(_hx_tmp2)) {
HXLINE( 116)			int _hx_tmp4;
HXDLIN( 116)			if ((( (int)(currentPixels->get_handle()) ) == 0)) {
HXLINE( 116)				_hx_tmp4 = 0;
            			}
            			else {
HXLINE( 116)				_hx_tmp4 = abiBitmapDataGetWidth(currentPixels->get_handle());
            			}
HXDLIN( 116)			_hx_tmp1 = (_hx_tmp4 != this->barWidth);
            		}
            		else {
HXLINE( 116)			_hx_tmp1 = true;
            		}
HXDLIN( 116)		if (!(_hx_tmp1)) {
HXLINE( 117)			int _hx_tmp5;
HXDLIN( 117)			if ((( (int)(currentPixels->get_handle()) ) == 0)) {
HXLINE( 117)				_hx_tmp5 = 0;
            			}
            			else {
HXLINE( 117)				_hx_tmp5 = abiBitmapDataGetHeight(currentPixels->get_handle());
            			}
HXLINE( 116)			_hx_tmp = (_hx_tmp5 != this->barHeight);
            		}
            		else {
HXLINE( 116)			_hx_tmp = true;
            		}
HXDLIN( 116)		if (_hx_tmp) {
HXLINE( 118)			this->_canvasReady = false;
HXLINE( 119)			this->ensureCanvas();
HXLINE( 120)			return;
            		}
HXLINE( 123)		if (colorsChanged) {
HXLINE( 123)			this->redraw(false);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC3(FlxBar_obj,createFilledBar,(void))

void FlxBar_obj::setRange(Float Min,Float Max){
            	HX_STACKFRAME(&_hx_pos_4d8b6ba0f64edc72_126_setRange)
HXLINE( 127)		bool _hx_tmp;
HXDLIN( 127)		if ((this->min == Min)) {
HXLINE( 127)			_hx_tmp = (this->max == Max);
            		}
            		else {
HXLINE( 127)			_hx_tmp = false;
            		}
HXDLIN( 127)		if (_hx_tmp) {
HXLINE( 127)			return;
            		}
HXLINE( 128)		this->min = Min;
HXLINE( 129)		this->max = Max;
HXLINE( 130)		this->redraw(false);
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxBar_obj,setRange,(void))

void FlxBar_obj::updateBar(){
            	HX_STACKFRAME(&_hx_pos_4d8b6ba0f64edc72_140_updateBar)
HXDLIN( 140)		this->redraw(false);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxBar_obj,updateBar,(void))

void FlxBar_obj::paintFull( ::gge::engine::graphic::BitmapData target,int length){
            	HX_STACKFRAME(&_hx_pos_4d8b6ba0f64edc72_157_paintFull)
HXLINE( 158)		{
HXLINE( 158)			int width = this->barWidth;
HXDLIN( 158)			int height = this->barHeight;
HXDLIN( 158)			int color = this->emptyColor;
HXDLIN( 158)			bool _hx_tmp;
HXDLIN( 158)			if ((width > 0)) {
HXLINE( 158)				_hx_tmp = (height <= 0);
            			}
            			else {
HXLINE( 158)				_hx_tmp = true;
            			}
HXDLIN( 158)			if (!(_hx_tmp)) {
HXLINE( 158)				target->fillRect(0,0,width,height,(color & 255),(::hx::UShr(color,8) & 255),(::hx::UShr(color,16) & 255),(::hx::UShr(color,24) & 255));
            			}
            		}
HXLINE( 159)		this->paintFillRect(target,length);
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxBar_obj,paintFull,(void))

void FlxBar_obj::paintFillRect( ::gge::engine::graphic::BitmapData target,int length){
            	HX_STACKFRAME(&_hx_pos_4d8b6ba0f64edc72_162_paintFillRect)
HXLINE( 163)		if ((length <= 0)) {
HXLINE( 163)			return;
            		}
HXLINE( 164)		if ((this->direction == 1)) {
HXLINE( 165)			int height = this->barHeight;
HXDLIN( 165)			int color = this->fillColor;
HXDLIN( 165)			bool _hx_tmp;
HXDLIN( 165)			if ((length > 0)) {
HXLINE( 165)				_hx_tmp = (height <= 0);
            			}
            			else {
HXLINE( 165)				_hx_tmp = true;
            			}
HXDLIN( 165)			if (!(_hx_tmp)) {
HXLINE( 165)				target->fillRect((this->barWidth - length),0,length,height,(color & 255),(::hx::UShr(color,8) & 255),(::hx::UShr(color,16) & 255),(::hx::UShr(color,24) & 255));
            			}
            		}
            		else {
HXLINE( 166)			if ((this->direction == 2)) {
HXLINE( 167)				int width = this->barWidth;
HXDLIN( 167)				int color1 = this->fillColor;
HXDLIN( 167)				bool _hx_tmp1;
HXDLIN( 167)				if ((width > 0)) {
HXLINE( 167)					_hx_tmp1 = (length <= 0);
            				}
            				else {
HXLINE( 167)					_hx_tmp1 = true;
            				}
HXDLIN( 167)				if (!(_hx_tmp1)) {
HXLINE( 167)					target->fillRect(0,0,width,length,(color1 & 255),(::hx::UShr(color1,8) & 255),(::hx::UShr(color1,16) & 255),(::hx::UShr(color1,24) & 255));
            				}
            			}
            			else {
HXLINE( 168)				if ((this->direction == 3)) {
HXLINE( 169)					int width1 = this->barWidth;
HXDLIN( 169)					int color2 = this->fillColor;
HXDLIN( 169)					bool _hx_tmp2;
HXDLIN( 169)					if ((width1 > 0)) {
HXLINE( 169)						_hx_tmp2 = (length <= 0);
            					}
            					else {
HXLINE( 169)						_hx_tmp2 = true;
            					}
HXDLIN( 169)					if (!(_hx_tmp2)) {
HXLINE( 169)						target->fillRect(0,(this->barHeight - length),width1,length,(color2 & 255),(::hx::UShr(color2,8) & 255),(::hx::UShr(color2,16) & 255),(::hx::UShr(color2,24) & 255));
            					}
            				}
            				else {
HXLINE( 171)					int height1 = this->barHeight;
HXDLIN( 171)					int color3 = this->fillColor;
HXDLIN( 171)					bool _hx_tmp3;
HXDLIN( 171)					if ((length > 0)) {
HXLINE( 171)						_hx_tmp3 = (height1 <= 0);
            					}
            					else {
HXLINE( 171)						_hx_tmp3 = true;
            					}
HXDLIN( 171)					if (!(_hx_tmp3)) {
HXLINE( 171)						target->fillRect(0,0,length,height1,(color3 & 255),(::hx::UShr(color3,8) & 255),(::hx::UShr(color3,16) & 255),(::hx::UShr(color3,24) & 255));
            					}
            				}
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxBar_obj,paintFillRect,(void))

void FlxBar_obj::paintDelta( ::gge::engine::graphic::BitmapData target,int oldLength,int newLength){
            	HX_STACKFRAME(&_hx_pos_4d8b6ba0f64edc72_176_paintDelta)
HXLINE( 177)		if ((oldLength == newLength)) {
HXLINE( 177)			return;
            		}
HXLINE( 178)		bool filling = (newLength > oldLength);
HXLINE( 179)		int color;
HXDLIN( 179)		if (filling) {
HXLINE( 179)			color = this->fillColor;
            		}
            		else {
HXLINE( 179)			color = this->emptyColor;
            		}
HXLINE( 180)		int start;
HXDLIN( 180)		if (filling) {
HXLINE( 180)			start = oldLength;
            		}
            		else {
HXLINE( 180)			start = newLength;
            		}
HXLINE( 181)		int span;
HXDLIN( 181)		if (filling) {
HXLINE( 181)			span = (newLength - oldLength);
            		}
            		else {
HXLINE( 181)			span = (oldLength - newLength);
            		}
HXLINE( 182)		if ((span <= 0)) {
HXLINE( 182)			return;
            		}
HXLINE( 184)		if ((this->direction == 1)) {
HXLINE( 185)			int edge;
HXDLIN( 185)			if (filling) {
HXLINE( 185)				edge = newLength;
            			}
            			else {
HXLINE( 185)				edge = oldLength;
            			}
HXLINE( 186)			{
HXLINE( 186)				int height = this->barHeight;
HXDLIN( 186)				bool _hx_tmp;
HXDLIN( 186)				if ((span > 0)) {
HXLINE( 186)					_hx_tmp = (height <= 0);
            				}
            				else {
HXLINE( 186)					_hx_tmp = true;
            				}
HXDLIN( 186)				if (!(_hx_tmp)) {
HXLINE( 186)					target->fillRect((this->barWidth - edge),0,span,height,(color & 255),(::hx::UShr(color,8) & 255),(::hx::UShr(color,16) & 255),(::hx::UShr(color,24) & 255));
            				}
            			}
            		}
            		else {
HXLINE( 187)			if ((this->direction == 2)) {
HXLINE( 188)				int width = this->barWidth;
HXDLIN( 188)				bool _hx_tmp1;
HXDLIN( 188)				if ((width > 0)) {
HXLINE( 188)					_hx_tmp1 = (span <= 0);
            				}
            				else {
HXLINE( 188)					_hx_tmp1 = true;
            				}
HXDLIN( 188)				if (!(_hx_tmp1)) {
HXLINE( 188)					target->fillRect(0,start,width,span,(color & 255),(::hx::UShr(color,8) & 255),(::hx::UShr(color,16) & 255),(::hx::UShr(color,24) & 255));
            				}
            			}
            			else {
HXLINE( 189)				if ((this->direction == 3)) {
HXLINE( 190)					int edge1;
HXDLIN( 190)					if (filling) {
HXLINE( 190)						edge1 = newLength;
            					}
            					else {
HXLINE( 190)						edge1 = oldLength;
            					}
HXLINE( 191)					{
HXLINE( 191)						int width1 = this->barWidth;
HXDLIN( 191)						bool _hx_tmp2;
HXDLIN( 191)						if ((width1 > 0)) {
HXLINE( 191)							_hx_tmp2 = (span <= 0);
            						}
            						else {
HXLINE( 191)							_hx_tmp2 = true;
            						}
HXDLIN( 191)						if (!(_hx_tmp2)) {
HXLINE( 191)							target->fillRect(0,(this->barHeight - edge1),width1,span,(color & 255),(::hx::UShr(color,8) & 255),(::hx::UShr(color,16) & 255),(::hx::UShr(color,24) & 255));
            						}
            					}
            				}
            				else {
HXLINE( 193)					int height1 = this->barHeight;
HXDLIN( 193)					bool _hx_tmp3;
HXDLIN( 193)					if ((span > 0)) {
HXLINE( 193)						_hx_tmp3 = (height1 <= 0);
            					}
            					else {
HXLINE( 193)						_hx_tmp3 = true;
            					}
HXDLIN( 193)					if (!(_hx_tmp3)) {
HXLINE( 193)						target->fillRect(start,0,span,height1,(color & 255),(::hx::UShr(color,8) & 255),(::hx::UShr(color,16) & 255),(::hx::UShr(color,24) & 255));
            					}
            				}
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC3(FlxBar_obj,paintDelta,(void))

bool FlxBar_obj::ensureCanvas(){
            	HX_STACKFRAME(&_hx_pos_4d8b6ba0f64edc72_203_ensureCanvas)
HXLINE( 204)		 ::gge::engine::graphic::BitmapData bitmap = ::gge::engine::graphic::BitmapData_obj::create(this->barWidth,this->barHeight,null());
HXLINE( 205)		bool _hx_tmp;
HXDLIN( 205)		if (::hx::IsNotNull( bitmap )) {
HXLINE( 205)			_hx_tmp = !(bitmap->get_isValid());
            		}
            		else {
HXLINE( 205)			_hx_tmp = true;
            		}
HXDLIN( 205)		if (_hx_tmp) {
HXLINE( 205)			return false;
            		}
HXLINE( 207)		bool previousSuppress = this->_suppressValueRedraw;
HXLINE( 208)		this->_suppressValueRedraw = true;
HXLINE( 209)		Float ratio = ((Float)0.0);
HXLINE( 210)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 211)			ratio = this->get_percent();
HXLINE( 212)			if ((this->numDivisions > 0)) {
HXLINE( 212)				ratio = (( (Float)(::Math_obj::floor((ratio * ( (Float)(this->numDivisions) )))) ) / ( (Float)(this->numDivisions) ));
            			}
HXLINE( 213)			ratio = ::Math_obj::min(( (Float)(1) ),::Math_obj::max(( (Float)(0) ),ratio));
HXLINE( 214)			if (!(::Math_obj::isFinite(ratio))) {
HXLINE( 214)				ratio = ( (Float)(0) );
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 215)				{
HXLINE( 215)					null();
            				}
HXLINE( 216)				this->_suppressValueRedraw = previousSuppress;
HXLINE( 217)				bitmap->destroy();
HXLINE( 218)				HX_STACK_DO_THROW(_g);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 220)		this->_suppressValueRedraw = previousSuppress;
HXLINE( 222)		int size;
HXDLIN( 222)		bool size1;
HXDLIN( 222)		if ((this->direction != 2)) {
HXLINE( 222)			size1 = (this->direction == 3);
            		}
            		else {
HXLINE( 222)			size1 = true;
            		}
HXDLIN( 222)		if (size1) {
HXLINE( 222)			size = this->barHeight;
            		}
            		else {
HXLINE( 222)			size = this->barWidth;
            		}
HXDLIN( 222)		int raw = ::Math_obj::round((( (Float)(size) ) * ratio));
HXDLIN( 222)		int length;
HXDLIN( 222)		if (!(::Math_obj::isFinite(( (Float)(raw) )))) {
HXLINE( 222)			length = 0;
            		}
            		else {
HXLINE( 222)			int length1 = ::Std_obj::_hx_int(( (Float)(raw) ));
HXDLIN( 222)			if ((length1 < 0)) {
HXLINE( 222)				length = 0;
            			}
            			else {
HXLINE( 222)				if ((length1 > size)) {
HXLINE( 222)					length = size;
            				}
            				else {
HXLINE( 222)					length = length1;
            				}
            			}
            		}
HXLINE( 223)		this->paintFull(bitmap,length);
HXLINE( 225)		 ::gge::framework::flixel::graphic::FlxGraphic graphic = ::gge::framework::flixel::graphic::FlxGraphic_obj::fromBitmapData(bitmap,true,null(),null(),null());
HXLINE( 226)		if (::hx::IsNull( graphic )) {
HXLINE( 227)			bitmap->destroy();
HXLINE( 228)			return false;
            		}
HXLINE( 230)		this->loadGraphic(graphic,false,0,0,null(),null());
HXLINE( 232)		this->lastDrawnRatio = ratio;
HXLINE( 233)		this->_lastDrawnLength = length;
HXLINE( 234)		this->_lastDrawnFillColor = this->fillColor;
HXLINE( 235)		this->_lastDrawnEmptyColor = this->emptyColor;
HXLINE( 236)		this->_lastDrawnDirection = this->direction;
HXLINE( 237)		this->_canvasReady = true;
HXLINE( 238)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxBar_obj,ensureCanvas,return )

void FlxBar_obj::redraw(::hx::Null< bool >  __o_force){
            		bool force = __o_force.Default(false);
            	HX_STACKFRAME(&_hx_pos_4d8b6ba0f64edc72_241_redraw)
HXLINE( 242)		bool _hx_tmp;
HXDLIN( 242)		bool _hx_tmp1;
HXDLIN( 242)		if (this->_canvasReady) {
HXLINE( 242)			_hx_tmp1 = (this->barWidth <= 0);
            		}
            		else {
HXLINE( 242)			_hx_tmp1 = true;
            		}
HXDLIN( 242)		if (!(_hx_tmp1)) {
HXLINE( 242)			_hx_tmp = (this->barHeight <= 0);
            		}
            		else {
HXLINE( 242)			_hx_tmp = true;
            		}
HXDLIN( 242)		if (_hx_tmp) {
HXLINE( 242)			return;
            		}
HXLINE( 244)		 ::gge::engine::graphic::BitmapData pixels;
HXDLIN( 244)		if (::hx::IsNull( this->_graphic )) {
HXLINE( 244)			pixels = null();
            		}
            		else {
HXLINE( 244)			pixels = this->_graphic->bitmap;
            		}
HXLINE( 245)		bool _hx_tmp2;
HXDLIN( 245)		if (::hx::IsNotNull( pixels )) {
HXLINE( 245)			_hx_tmp2 = !(pixels->get_isValid());
            		}
            		else {
HXLINE( 245)			_hx_tmp2 = true;
            		}
HXDLIN( 245)		if (_hx_tmp2) {
HXLINE( 245)			return;
            		}
HXLINE( 247)		bool previousSuppress = this->_suppressValueRedraw;
HXLINE( 248)		this->_suppressValueRedraw = true;
HXLINE( 249)		Float ratio = ((Float)0.0);
HXLINE( 250)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 251)			ratio = this->get_percent();
HXLINE( 252)			if ((this->numDivisions > 0)) {
HXLINE( 252)				ratio = (( (Float)(::Math_obj::floor((ratio * ( (Float)(this->numDivisions) )))) ) / ( (Float)(this->numDivisions) ));
            			}
HXLINE( 253)			ratio = ::Math_obj::min(( (Float)(1) ),::Math_obj::max(( (Float)(0) ),ratio));
HXLINE( 254)			if (!(::Math_obj::isFinite(ratio))) {
HXLINE( 254)				ratio = ( (Float)(0) );
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 255)				{
HXLINE( 255)					null();
            				}
HXLINE( 256)				this->_suppressValueRedraw = previousSuppress;
HXLINE( 257)				HX_STACK_DO_THROW(_g);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 259)		this->_suppressValueRedraw = previousSuppress;
HXLINE( 261)		int size;
HXDLIN( 261)		bool size1;
HXDLIN( 261)		if ((this->direction != 2)) {
HXLINE( 261)			size1 = (this->direction == 3);
            		}
            		else {
HXLINE( 261)			size1 = true;
            		}
HXDLIN( 261)		if (size1) {
HXLINE( 261)			size = this->barHeight;
            		}
            		else {
HXLINE( 261)			size = this->barWidth;
            		}
HXDLIN( 261)		int raw = ::Math_obj::round((( (Float)(size) ) * ratio));
HXDLIN( 261)		int length;
HXDLIN( 261)		if (!(::Math_obj::isFinite(( (Float)(raw) )))) {
HXLINE( 261)			length = 0;
            		}
            		else {
HXLINE( 261)			int length1 = ::Std_obj::_hx_int(( (Float)(raw) ));
HXDLIN( 261)			if ((length1 < 0)) {
HXLINE( 261)				length = 0;
            			}
            			else {
HXLINE( 261)				if ((length1 > size)) {
HXLINE( 261)					length = size;
            				}
            				else {
HXLINE( 261)					length = length1;
            				}
            			}
            		}
HXLINE( 262)		bool first;
HXDLIN( 262)		if (::Math_obj::isFinite(this->lastDrawnRatio)) {
HXLINE( 262)			first = (this->_lastDrawnLength < 0);
            		}
            		else {
HXLINE( 262)			first = true;
            		}
HXLINE( 263)		bool colorChanged;
HXDLIN( 263)		if ((this->fillColor == this->_lastDrawnFillColor)) {
HXLINE( 263)			colorChanged = (this->emptyColor != this->_lastDrawnEmptyColor);
            		}
            		else {
HXLINE( 263)			colorChanged = true;
            		}
HXLINE( 265)		bool fullRepaint;
HXDLIN( 265)		bool fullRepaint1;
HXDLIN( 265)		bool fullRepaint2;
HXDLIN( 265)		if (!(force)) {
HXLINE( 265)			fullRepaint2 = first;
            		}
            		else {
HXLINE( 265)			fullRepaint2 = true;
            		}
HXDLIN( 265)		if (!(fullRepaint2)) {
HXLINE( 265)			fullRepaint1 = colorChanged;
            		}
            		else {
HXLINE( 265)			fullRepaint1 = true;
            		}
HXDLIN( 265)		if (!(fullRepaint1)) {
HXLINE( 265)			fullRepaint = (this->direction != this->_lastDrawnDirection);
            		}
            		else {
HXLINE( 265)			fullRepaint = true;
            		}
HXLINE( 267)		bool _hx_tmp3;
HXDLIN( 267)		if (!(fullRepaint)) {
HXLINE( 267)			_hx_tmp3 = (length == this->_lastDrawnLength);
            		}
            		else {
HXLINE( 267)			_hx_tmp3 = false;
            		}
HXDLIN( 267)		if (_hx_tmp3) {
HXLINE( 269)			this->lastDrawnRatio = ratio;
HXLINE( 270)			return;
            		}
HXLINE( 273)		if (fullRepaint) {
HXLINE( 274)			this->paintFull(pixels,length);
            		}
            		else {
HXLINE( 276)			this->paintDelta(pixels,this->_lastDrawnLength,length);
            		}
HXLINE( 279)		this->lastDrawnRatio = ratio;
HXLINE( 280)		this->_lastDrawnLength = length;
HXLINE( 281)		this->_lastDrawnFillColor = this->fillColor;
HXLINE( 282)		this->_lastDrawnEmptyColor = this->emptyColor;
HXLINE( 283)		this->_lastDrawnDirection = this->direction;
HXLINE( 284)		this->refreshTexture();
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxBar_obj,redraw,(void))

void FlxBar_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_4d8b6ba0f64edc72_287_update)
HXLINE( 288)		this->super::update(elapsed);
HXLINE( 289)		this->redraw(false);
            	}



::hx::ObjectPtr< FlxBar_obj > FlxBar_obj::__new(::hx::Null< Float >  __o_X,::hx::Null< Float >  __o_Y,::hx::Null< int >  __o_Direction,::hx::Null< Float >  __o_Width,::hx::Null< Float >  __o_Height, ::Dynamic ParentRef,::String __o_Variable,::hx::Null< Float >  __o_Min,::hx::Null< Float >  __o_Max) {
	::hx::ObjectPtr< FlxBar_obj > __this = new FlxBar_obj();
	__this->__construct(__o_X,__o_Y,__o_Direction,__o_Width,__o_Height,ParentRef,__o_Variable,__o_Min,__o_Max);
	return __this;
}

::hx::ObjectPtr< FlxBar_obj > FlxBar_obj::__alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_X,::hx::Null< Float >  __o_Y,::hx::Null< int >  __o_Direction,::hx::Null< Float >  __o_Width,::hx::Null< Float >  __o_Height, ::Dynamic ParentRef,::String __o_Variable,::hx::Null< Float >  __o_Min,::hx::Null< Float >  __o_Max) {
	FlxBar_obj *__this = (FlxBar_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxBar_obj), true, "gge.framework.flixel.ui.FlxBar"));
	*(void **)__this = FlxBar_obj::_hx_vtable;
	__this->__construct(__o_X,__o_Y,__o_Direction,__o_Width,__o_Height,ParentRef,__o_Variable,__o_Min,__o_Max);
	return __this;
}

FlxBar_obj::FlxBar_obj()
{
}

void FlxBar_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxBar);
	HX_MARK_MEMBER_NAME(numDivisions,"numDivisions");
	HX_MARK_MEMBER_NAME(min,"min");
	HX_MARK_MEMBER_NAME(max,"max");
	HX_MARK_MEMBER_NAME(value,"value");
	HX_MARK_MEMBER_NAME(fillColor,"fillColor");
	HX_MARK_MEMBER_NAME(emptyColor,"emptyColor");
	HX_MARK_MEMBER_NAME(direction,"direction");
	HX_MARK_MEMBER_NAME(barWidth,"barWidth");
	HX_MARK_MEMBER_NAME(barHeight,"barHeight");
	HX_MARK_MEMBER_NAME(parentRef,"parentRef");
	HX_MARK_MEMBER_NAME(parentVariable,"parentVariable");
	HX_MARK_MEMBER_NAME(lastDrawnRatio,"lastDrawnRatio");
	HX_MARK_MEMBER_NAME(_lastDrawnLength,"_lastDrawnLength");
	HX_MARK_MEMBER_NAME(_lastDrawnFillColor,"_lastDrawnFillColor");
	HX_MARK_MEMBER_NAME(_lastDrawnEmptyColor,"_lastDrawnEmptyColor");
	HX_MARK_MEMBER_NAME(_lastDrawnDirection,"_lastDrawnDirection");
	HX_MARK_MEMBER_NAME(_canvasReady,"_canvasReady");
	HX_MARK_MEMBER_NAME(_suppressValueRedraw,"_suppressValueRedraw");
	 ::gge::framework::flixel::FlxSprite_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void FlxBar_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(numDivisions,"numDivisions");
	HX_VISIT_MEMBER_NAME(min,"min");
	HX_VISIT_MEMBER_NAME(max,"max");
	HX_VISIT_MEMBER_NAME(value,"value");
	HX_VISIT_MEMBER_NAME(fillColor,"fillColor");
	HX_VISIT_MEMBER_NAME(emptyColor,"emptyColor");
	HX_VISIT_MEMBER_NAME(direction,"direction");
	HX_VISIT_MEMBER_NAME(barWidth,"barWidth");
	HX_VISIT_MEMBER_NAME(barHeight,"barHeight");
	HX_VISIT_MEMBER_NAME(parentRef,"parentRef");
	HX_VISIT_MEMBER_NAME(parentVariable,"parentVariable");
	HX_VISIT_MEMBER_NAME(lastDrawnRatio,"lastDrawnRatio");
	HX_VISIT_MEMBER_NAME(_lastDrawnLength,"_lastDrawnLength");
	HX_VISIT_MEMBER_NAME(_lastDrawnFillColor,"_lastDrawnFillColor");
	HX_VISIT_MEMBER_NAME(_lastDrawnEmptyColor,"_lastDrawnEmptyColor");
	HX_VISIT_MEMBER_NAME(_lastDrawnDirection,"_lastDrawnDirection");
	HX_VISIT_MEMBER_NAME(_canvasReady,"_canvasReady");
	HX_VISIT_MEMBER_NAME(_suppressValueRedraw,"_suppressValueRedraw");
	 ::gge::framework::flixel::FlxSprite_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val FlxBar_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"min") ) { return ::hx::Val( min ); }
		if (HX_FIELD_EQ(inName,"max") ) { return ::hx::Val( max ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"value") ) { return ::hx::Val( value ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"redraw") ) { return ::hx::Val( redraw_dyn() ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"percent") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_percent() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"barWidth") ) { return ::hx::Val( barWidth ); }
		if (HX_FIELD_EQ(inName,"setRange") ) { return ::hx::Val( setRange_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"fillColor") ) { return ::hx::Val( fillColor ); }
		if (HX_FIELD_EQ(inName,"direction") ) { return ::hx::Val( direction ); }
		if (HX_FIELD_EQ(inName,"barHeight") ) { return ::hx::Val( barHeight ); }
		if (HX_FIELD_EQ(inName,"parentRef") ) { return ::hx::Val( parentRef ); }
		if (HX_FIELD_EQ(inName,"set_value") ) { return ::hx::Val( set_value_dyn() ); }
		if (HX_FIELD_EQ(inName,"updateBar") ) { return ::hx::Val( updateBar_dyn() ); }
		if (HX_FIELD_EQ(inName,"paintFull") ) { return ::hx::Val( paintFull_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"emptyColor") ) { return ::hx::Val( emptyColor ); }
		if (HX_FIELD_EQ(inName,"paintDelta") ) { return ::hx::Val( paintDelta_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"get_percent") ) { return ::hx::Val( get_percent_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"numDivisions") ) { return ::hx::Val( numDivisions ); }
		if (HX_FIELD_EQ(inName,"_canvasReady") ) { return ::hx::Val( _canvasReady ); }
		if (HX_FIELD_EQ(inName,"ensureCanvas") ) { return ::hx::Val( ensureCanvas_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"paintFillRect") ) { return ::hx::Val( paintFillRect_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"parentVariable") ) { return ::hx::Val( parentVariable ); }
		if (HX_FIELD_EQ(inName,"lastDrawnRatio") ) { return ::hx::Val( lastDrawnRatio ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"createFilledBar") ) { return ::hx::Val( createFilledBar_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"_lastDrawnLength") ) { return ::hx::Val( _lastDrawnLength ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"_lastDrawnFillColor") ) { return ::hx::Val( _lastDrawnFillColor ); }
		if (HX_FIELD_EQ(inName,"_lastDrawnDirection") ) { return ::hx::Val( _lastDrawnDirection ); }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"_lastDrawnEmptyColor") ) { return ::hx::Val( _lastDrawnEmptyColor ); }
		if (HX_FIELD_EQ(inName,"_suppressValueRedraw") ) { return ::hx::Val( _suppressValueRedraw ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxBar_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"min") ) { min=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"max") ) { max=inValue.Cast< Float >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"value") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_value(inValue.Cast< Float >()) );value=inValue.Cast< Float >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"barWidth") ) { barWidth=inValue.Cast< int >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"fillColor") ) { fillColor=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"direction") ) { direction=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"barHeight") ) { barHeight=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"parentRef") ) { parentRef=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"emptyColor") ) { emptyColor=inValue.Cast< int >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"numDivisions") ) { numDivisions=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_canvasReady") ) { _canvasReady=inValue.Cast< bool >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"parentVariable") ) { parentVariable=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"lastDrawnRatio") ) { lastDrawnRatio=inValue.Cast< Float >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"_lastDrawnLength") ) { _lastDrawnLength=inValue.Cast< int >(); return inValue; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"_lastDrawnFillColor") ) { _lastDrawnFillColor=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_lastDrawnDirection") ) { _lastDrawnDirection=inValue.Cast< int >(); return inValue; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"_lastDrawnEmptyColor") ) { _lastDrawnEmptyColor=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_suppressValueRedraw") ) { _suppressValueRedraw=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxBar_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("numDivisions",80,33,9c,26));
	outFields->push(HX_("min",92,11,53,00));
	outFields->push(HX_("max",a4,0a,53,00));
	outFields->push(HX_("value",71,7f,b8,31));
	outFields->push(HX_("fillColor",e0,97,03,19));
	outFields->push(HX_("emptyColor",96,47,af,ca));
	outFields->push(HX_("direction",3f,62,40,10));
	outFields->push(HX_("barWidth",33,f7,30,99));
	outFields->push(HX_("barHeight",1a,ce,f6,27));
	outFields->push(HX_("parentRef",49,a2,54,7f));
	outFields->push(HX_("parentVariable",86,0d,e5,30));
	outFields->push(HX_("lastDrawnRatio",b7,f2,48,f3));
	outFields->push(HX_("_lastDrawnLength",3b,10,e8,ba));
	outFields->push(HX_("_lastDrawnFillColor",ab,1f,91,2e));
	outFields->push(HX_("_lastDrawnEmptyColor",6b,91,f8,90));
	outFields->push(HX_("_lastDrawnDirection",0a,ea,cd,25));
	outFields->push(HX_("_canvasReady",6c,da,d4,4f));
	outFields->push(HX_("_suppressValueRedraw",54,fd,82,04));
	outFields->push(HX_("percent",c5,aa,da,78));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxBar_obj_sMemberStorageInfo[] = {
	{::hx::fsInt,(int)offsetof(FlxBar_obj,numDivisions),HX_("numDivisions",80,33,9c,26)},
	{::hx::fsFloat,(int)offsetof(FlxBar_obj,min),HX_("min",92,11,53,00)},
	{::hx::fsFloat,(int)offsetof(FlxBar_obj,max),HX_("max",a4,0a,53,00)},
	{::hx::fsFloat,(int)offsetof(FlxBar_obj,value),HX_("value",71,7f,b8,31)},
	{::hx::fsInt,(int)offsetof(FlxBar_obj,fillColor),HX_("fillColor",e0,97,03,19)},
	{::hx::fsInt,(int)offsetof(FlxBar_obj,emptyColor),HX_("emptyColor",96,47,af,ca)},
	{::hx::fsInt,(int)offsetof(FlxBar_obj,direction),HX_("direction",3f,62,40,10)},
	{::hx::fsInt,(int)offsetof(FlxBar_obj,barWidth),HX_("barWidth",33,f7,30,99)},
	{::hx::fsInt,(int)offsetof(FlxBar_obj,barHeight),HX_("barHeight",1a,ce,f6,27)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxBar_obj,parentRef),HX_("parentRef",49,a2,54,7f)},
	{::hx::fsString,(int)offsetof(FlxBar_obj,parentVariable),HX_("parentVariable",86,0d,e5,30)},
	{::hx::fsFloat,(int)offsetof(FlxBar_obj,lastDrawnRatio),HX_("lastDrawnRatio",b7,f2,48,f3)},
	{::hx::fsInt,(int)offsetof(FlxBar_obj,_lastDrawnLength),HX_("_lastDrawnLength",3b,10,e8,ba)},
	{::hx::fsInt,(int)offsetof(FlxBar_obj,_lastDrawnFillColor),HX_("_lastDrawnFillColor",ab,1f,91,2e)},
	{::hx::fsInt,(int)offsetof(FlxBar_obj,_lastDrawnEmptyColor),HX_("_lastDrawnEmptyColor",6b,91,f8,90)},
	{::hx::fsInt,(int)offsetof(FlxBar_obj,_lastDrawnDirection),HX_("_lastDrawnDirection",0a,ea,cd,25)},
	{::hx::fsBool,(int)offsetof(FlxBar_obj,_canvasReady),HX_("_canvasReady",6c,da,d4,4f)},
	{::hx::fsBool,(int)offsetof(FlxBar_obj,_suppressValueRedraw),HX_("_suppressValueRedraw",54,fd,82,04)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxBar_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxBar_obj_sMemberFields[] = {
	HX_("numDivisions",80,33,9c,26),
	HX_("min",92,11,53,00),
	HX_("max",a4,0a,53,00),
	HX_("value",71,7f,b8,31),
	HX_("fillColor",e0,97,03,19),
	HX_("emptyColor",96,47,af,ca),
	HX_("direction",3f,62,40,10),
	HX_("barWidth",33,f7,30,99),
	HX_("barHeight",1a,ce,f6,27),
	HX_("parentRef",49,a2,54,7f),
	HX_("parentVariable",86,0d,e5,30),
	HX_("lastDrawnRatio",b7,f2,48,f3),
	HX_("_lastDrawnLength",3b,10,e8,ba),
	HX_("_lastDrawnFillColor",ab,1f,91,2e),
	HX_("_lastDrawnEmptyColor",6b,91,f8,90),
	HX_("_lastDrawnDirection",0a,ea,cd,25),
	HX_("_canvasReady",6c,da,d4,4f),
	HX_("_suppressValueRedraw",54,fd,82,04),
	HX_("set_value",d4,c7,b2,58),
	HX_("get_percent",dc,0a,d5,fe),
	HX_("createFilledBar",b5,c6,32,46),
	HX_("setRange",bb,0e,54,f2),
	HX_("updateBar",4a,8f,d7,82),
	HX_("paintFull",4d,f4,63,f8),
	HX_("paintFillRect",05,87,c7,c4),
	HX_("paintDelta",7a,43,b1,2d),
	HX_("ensureCanvas",36,a1,26,e7),
	HX_("redraw",37,e5,97,fe),
	HX_("update",09,86,05,87),
	::String(null()) };

::hx::Class FlxBar_obj::__mClass;

void FlxBar_obj::__register()
{
	FlxBar_obj _hx_dummy;
	FlxBar_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.ui.FlxBar",62,12,78,3d);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxBar_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxBar_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxBar_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxBar_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace ui
