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
#ifndef INCLUDED_gge_framework_flixel_display_FlxTiledSprite
#include <gge/framework/flixel/display/FlxTiledSprite.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_FlxGraphic
#include <gge/framework/flixel/graphic/FlxGraphic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic__FlxGraphicAsset_FlxGraphicAsset_Impl_
#include <gge/framework/flixel/graphic/_FlxGraphicAsset/FlxGraphicAsset_Impl_.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_haxe_io_Bytes
#include <haxe/io/Bytes.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_496d06a9ce8e3468_14_new,"gge.framework.flixel.display.FlxTiledSprite","new",0x2b86c040,"gge.framework.flixel.display.FlxTiledSprite.new","gge/framework/flixel/display/FlxTiledSprite.hx",14,0x055f0f30)
HX_LOCAL_STACK_FRAME(_hx_pos_496d06a9ce8e3468_48_set_scrollX,"gge.framework.flixel.display.FlxTiledSprite","set_scrollX",0x62b56aae,"gge.framework.flixel.display.FlxTiledSprite.set_scrollX","gge/framework/flixel/display/FlxTiledSprite.hx",48,0x055f0f30)
HX_LOCAL_STACK_FRAME(_hx_pos_496d06a9ce8e3468_57_set_scrollY,"gge.framework.flixel.display.FlxTiledSprite","set_scrollY",0x62b56aaf,"gge.framework.flixel.display.FlxTiledSprite.set_scrollY","gge/framework/flixel/display/FlxTiledSprite.hx",57,0x055f0f30)
HX_LOCAL_STACK_FRAME(_hx_pos_496d06a9ce8e3468_65_resizeViewport,"gge.framework.flixel.display.FlxTiledSprite","resizeViewport",0x4a50d29a,"gge.framework.flixel.display.FlxTiledSprite.resizeViewport","gge/framework/flixel/display/FlxTiledSprite.hx",65,0x055f0f30)
HX_LOCAL_STACK_FRAME(_hx_pos_496d06a9ce8e3468_76_buildTiledGraphic,"gge.framework.flixel.display.FlxTiledSprite","buildTiledGraphic",0xeaa0ec00,"gge.framework.flixel.display.FlxTiledSprite.buildTiledGraphic","gge/framework/flixel/display/FlxTiledSprite.hx",76,0x055f0f30)
HX_LOCAL_STACK_FRAME(_hx_pos_496d06a9ce8e3468_110_destroy,"gge.framework.flixel.display.FlxTiledSprite","destroy",0x8f1e8cda,"gge.framework.flixel.display.FlxTiledSprite.destroy","gge/framework/flixel/display/FlxTiledSprite.hx",110,0x055f0f30)
HX_LOCAL_STACK_FRAME(_hx_pos_496d06a9ce8e3468_118_applyScroll,"gge.framework.flixel.display.FlxTiledSprite","applyScroll",0x24d567fb,"gge.framework.flixel.display.FlxTiledSprite.applyScroll","gge/framework/flixel/display/FlxTiledSprite.hx",118,0x055f0f30)
namespace gge{
namespace framework{
namespace flixel{
namespace display{

void FlxTiledSprite_obj::__construct( ::Dynamic Graphic,Float Width,Float Height, ::Dynamic __o_RepeatX, ::Dynamic __o_RepeatY){
            		 ::Dynamic RepeatX = __o_RepeatX;
            		if (::hx::IsNull(__o_RepeatX)) RepeatX = true;
            		 ::Dynamic RepeatY = __o_RepeatY;
            		if (::hx::IsNull(__o_RepeatY)) RepeatY = true;
            	HX_STACKFRAME(&_hx_pos_496d06a9ce8e3468_14_new)
HXLINE(  27)		this->scrollYValue = ((Float)0);
HXLINE(  26)		this->scrollXValue = ((Float)0);
HXLINE(  25)		this->tileHeight = 0;
HXLINE(  24)		this->tileWidth = 0;
HXLINE(  23)		this->viewHeight = 0;
HXLINE(  22)		this->viewWidth = 0;
HXLINE(  30)		super::__construct(null(),null(),null());
HXLINE(  32)		this->repeatX = ( (bool)(RepeatX) );
HXLINE(  33)		this->repeatY = ( (bool)(RepeatY) );
HXLINE(  34)		Float _hx_tmp;
HXDLIN(  34)		if (::Math_obj::isFinite(Width)) {
HXLINE(  34)			_hx_tmp = Width;
            		}
            		else {
HXLINE(  34)			_hx_tmp = ( (Float)(1) );
            		}
HXDLIN(  34)		this->viewWidth = ::Std_obj::_hx_int(::Math_obj::max(( (Float)(1) ),_hx_tmp));
HXLINE(  35)		Float _hx_tmp1;
HXDLIN(  35)		if (::Math_obj::isFinite(Height)) {
HXLINE(  35)			_hx_tmp1 = Height;
            		}
            		else {
HXLINE(  35)			_hx_tmp1 = ( (Float)(1) );
            		}
HXDLIN(  35)		this->viewHeight = ::Std_obj::_hx_int(::Math_obj::max(( (Float)(1) ),_hx_tmp1));
HXLINE(  37)		if (::Std_obj::isOfType(Graphic,::hx::ClassOf< ::gge::engine::graphic::BitmapData >())) {
HXLINE(  38)			this->source = ( ( ::gge::engine::graphic::BitmapData)(Graphic) );
            		}
            		else {
HXLINE(  40)			 ::gge::framework::flixel::graphic::FlxGraphic graphic = ::gge::framework::flixel::graphic::_FlxGraphicAsset::FlxGraphicAsset_Impl__obj::resolve(Graphic);
HXLINE(  41)			if (::hx::IsNotNull( graphic )) {
HXLINE(  41)				this->source = graphic->bitmap;
            			}
            		}
HXLINE(  43)		bool _hx_tmp2;
HXDLIN(  43)		if (::hx::IsNotNull( this->source )) {
HXLINE(  43)			_hx_tmp2 = this->source->get_isValid();
            		}
            		else {
HXLINE(  43)			_hx_tmp2 = false;
            		}
HXDLIN(  43)		if (_hx_tmp2) {
HXLINE(  43)			this->buildTiledGraphic();
            		}
            	}

Dynamic FlxTiledSprite_obj::__CreateEmpty() { return new FlxTiledSprite_obj; }

void *FlxTiledSprite_obj::_hx_vtable = 0;

Dynamic FlxTiledSprite_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxTiledSprite_obj > _hx_result = new FlxTiledSprite_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3],inArgs[4]);
	return _hx_result;
}

bool FlxTiledSprite_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x2c0acefe) {
		if (inClassId<=(int)0x2b0e8871) {
			return inClassId==(int)0x00000001 || inClassId==(int)0x2b0e8871;
		} else {
			return inClassId==(int)0x2c0acefe;
		}
	} else {
		return inClassId==(int)0x41bd2b9c || inClassId==(int)0x69a1aa4e;
	}
}

Float FlxTiledSprite_obj::set_scrollX(Float value){
            	HX_STACKFRAME(&_hx_pos_496d06a9ce8e3468_48_set_scrollX)
HXLINE(  49)		bool _hx_tmp;
HXDLIN(  49)		if (::Math_obj::isFinite(value)) {
HXLINE(  49)			_hx_tmp = (value == this->scrollXValue);
            		}
            		else {
HXLINE(  49)			_hx_tmp = true;
            		}
HXDLIN(  49)		if (_hx_tmp) {
HXLINE(  49)			return this->scrollXValue;
            		}
HXLINE(  50)		this->scrollXValue = value;
HXLINE(  51)		this->applyScroll();
HXLINE(  52)		return this->scrollXValue;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTiledSprite_obj,set_scrollX,return )

Float FlxTiledSprite_obj::set_scrollY(Float value){
            	HX_STACKFRAME(&_hx_pos_496d06a9ce8e3468_57_set_scrollY)
HXLINE(  58)		bool _hx_tmp;
HXDLIN(  58)		if (::Math_obj::isFinite(value)) {
HXLINE(  58)			_hx_tmp = (value == this->scrollYValue);
            		}
            		else {
HXLINE(  58)			_hx_tmp = true;
            		}
HXDLIN(  58)		if (_hx_tmp) {
HXLINE(  58)			return this->scrollYValue;
            		}
HXLINE(  59)		this->scrollYValue = value;
HXLINE(  60)		this->applyScroll();
HXLINE(  61)		return this->scrollYValue;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTiledSprite_obj,set_scrollY,return )

void FlxTiledSprite_obj::resizeViewport(Float width,Float height){
            	HX_STACKFRAME(&_hx_pos_496d06a9ce8e3468_65_resizeViewport)
HXLINE(  66)		Float nextWidth;
HXDLIN(  66)		if (::Math_obj::isFinite(width)) {
HXLINE(  66)			nextWidth = width;
            		}
            		else {
HXLINE(  66)			nextWidth = ( (Float)(1) );
            		}
HXDLIN(  66)		int nextWidth1 = ::Std_obj::_hx_int(::Math_obj::max(( (Float)(1) ),nextWidth));
HXLINE(  67)		Float nextHeight;
HXDLIN(  67)		if (::Math_obj::isFinite(height)) {
HXLINE(  67)			nextHeight = height;
            		}
            		else {
HXLINE(  67)			nextHeight = ( (Float)(1) );
            		}
HXDLIN(  67)		int nextHeight1 = ::Std_obj::_hx_int(::Math_obj::max(( (Float)(1) ),nextHeight));
HXLINE(  68)		bool _hx_tmp;
HXDLIN(  68)		if ((nextWidth1 == this->viewWidth)) {
HXLINE(  68)			_hx_tmp = (nextHeight1 == this->viewHeight);
            		}
            		else {
HXLINE(  68)			_hx_tmp = false;
            		}
HXDLIN(  68)		if (_hx_tmp) {
HXLINE(  68)			return;
            		}
HXLINE(  69)		this->viewWidth = nextWidth1;
HXLINE(  70)		this->viewHeight = nextHeight1;
HXLINE(  71)		bool _hx_tmp1;
HXDLIN(  71)		bool _hx_tmp2;
HXDLIN(  71)		bool _hx_tmp3;
HXDLIN(  71)		if (::hx::IsNotNull( this->source )) {
HXLINE(  71)			_hx_tmp3 = !(this->source->get_isValid());
            		}
            		else {
HXLINE(  71)			_hx_tmp3 = true;
            		}
HXDLIN(  71)		if (!(_hx_tmp3)) {
HXLINE(  71)			_hx_tmp2 = (this->tileWidth <= 0);
            		}
            		else {
HXLINE(  71)			_hx_tmp2 = true;
            		}
HXDLIN(  71)		if (!(_hx_tmp2)) {
HXLINE(  71)			_hx_tmp1 = (this->tileHeight <= 0);
            		}
            		else {
HXLINE(  71)			_hx_tmp1 = true;
            		}
HXDLIN(  71)		if (_hx_tmp1) {
HXLINE(  71)			return;
            		}
HXLINE(  72)		this->buildTiledGraphic();
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTiledSprite_obj,resizeViewport,(void))

void FlxTiledSprite_obj::buildTiledGraphic(){
            	HX_STACKFRAME(&_hx_pos_496d06a9ce8e3468_76_buildTiledGraphic)
HXLINE(  77)		bool _hx_tmp;
HXDLIN(  77)		if (::hx::IsNotNull( this->source )) {
HXLINE(  77)			_hx_tmp = !(this->source->get_isValid());
            		}
            		else {
HXLINE(  77)			_hx_tmp = true;
            		}
HXDLIN(  77)		if (_hx_tmp) {
HXLINE(  77)			return;
            		}
HXLINE(  79)		 ::gge::engine::graphic::BitmapData _this = this->source;
HXDLIN(  79)		int tileW;
HXDLIN(  79)		if ((( (int)(_this->get_handle()) ) == 0)) {
HXLINE(  79)			tileW = 0;
            		}
            		else {
HXLINE(  79)			tileW = abiBitmapDataGetWidth(_this->get_handle());
            		}
HXLINE(  80)		 ::gge::engine::graphic::BitmapData _this1 = this->source;
HXDLIN(  80)		int tileH;
HXDLIN(  80)		if ((( (int)(_this1->get_handle()) ) == 0)) {
HXLINE(  80)			tileH = 0;
            		}
            		else {
HXLINE(  80)			tileH = abiBitmapDataGetHeight(_this1->get_handle());
            		}
HXLINE(  81)		bool _hx_tmp1;
HXDLIN(  81)		if ((tileW > 0)) {
HXLINE(  81)			_hx_tmp1 = (tileH <= 0);
            		}
            		else {
HXLINE(  81)			_hx_tmp1 = true;
            		}
HXDLIN(  81)		if (_hx_tmp1) {
HXLINE(  81)			return;
            		}
HXLINE(  82)		this->tileWidth = tileW;
HXLINE(  83)		this->tileHeight = tileH;
HXLINE(  85)		int columns;
HXDLIN(  85)		if (this->repeatX) {
HXLINE(  85)			columns = (::Std_obj::_hx_int(( (Float)(::Math_obj::ceil((( (Float)(this->viewWidth) ) / ( (Float)(tileW) )))) )) + 1);
            		}
            		else {
HXLINE(  85)			columns = 1;
            		}
HXLINE(  86)		int rows;
HXDLIN(  86)		if (this->repeatY) {
HXLINE(  86)			rows = (::Std_obj::_hx_int(( (Float)(::Math_obj::ceil((( (Float)(this->viewHeight) ) / ( (Float)(tileH) )))) )) + 1);
            		}
            		else {
HXLINE(  86)			rows = 1;
            		}
HXLINE(  87)		int totalWidth = (columns * tileW);
HXLINE(  88)		int totalHeight = (rows * tileH);
HXLINE(  89)		int stride = (tileW * 4);
HXLINE(  92)		 ::haxe::io::Bytes tilePixels = this->source->readPixels(0,0,tileW,tileH);
HXLINE(  93)		if ((tilePixels->length < (stride * tileH))) {
HXLINE(  93)			return;
            		}
HXLINE(  94)		 ::haxe::io::Bytes buffer = ::haxe::io::Bytes_obj::alloc(((totalWidth * 4) * totalHeight));
HXLINE(  95)		{
HXLINE(  95)			int _g = 0;
HXDLIN(  95)			while((_g < totalHeight)){
HXLINE(  95)				_g = (_g + 1);
HXDLIN(  95)				int row = (_g - 1);
HXLINE(  96)				int srcOffset = (::hx::Mod(row,tileH) * stride);
HXLINE(  97)				int destRowOffset = ((row * totalWidth) * 4);
HXLINE(  98)				{
HXLINE(  98)					int _g1 = 0;
HXDLIN(  98)					int _g2 = columns;
HXDLIN(  98)					while((_g1 < _g2)){
HXLINE(  98)						_g1 = (_g1 + 1);
HXLINE(  99)						buffer->blit((destRowOffset + ((_g1 - 1) * stride)),tilePixels,srcOffset,stride);
            					}
            				}
            			}
            		}
HXLINE( 103)		 ::gge::engine::graphic::BitmapData _this2 = this->source;
HXDLIN( 103)		int tiled;
HXDLIN( 103)		if ((( (int)(_this2->get_handle()) ) == 0)) {
HXLINE( 103)			tiled = 0;
            		}
            		else {
HXLINE( 103)			tiled = abiBitmapDataGetAlphaMode(_this2->get_handle());
            		}
HXLINE( 104)		this->loadGraphic(::gge::framework::flixel::graphic::FlxGraphic_obj::fromBitmapData(::gge::engine::graphic::BitmapData_obj::createWithPixels(totalWidth,totalHeight,(totalWidth * 4),buffer,tiled),null(),null(),null(),null()),null(),null(),null(),null(),null());
HXLINE( 105)		this->set_width(( (Float)(this->viewWidth) ));
HXLINE( 106)		this->set_height(( (Float)(this->viewHeight) ));
HXLINE( 107)		this->applyScroll();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTiledSprite_obj,buildTiledGraphic,(void))

void FlxTiledSprite_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_496d06a9ce8e3468_110_destroy)
HXLINE( 111)		if (this->destroyed) {
HXLINE( 111)			return;
            		}
HXLINE( 112)		this->source = null();
HXLINE( 113)		this->tileWidth = 0;
HXLINE( 114)		this->tileHeight = 0;
HXLINE( 115)		this->super::destroy();
            	}


void FlxTiledSprite_obj::applyScroll(){
            	HX_STACKFRAME(&_hx_pos_496d06a9ce8e3468_118_applyScroll)
HXLINE( 119)		bool _hx_tmp;
HXDLIN( 119)		if ((this->tileWidth > 0)) {
HXLINE( 119)			_hx_tmp = (this->tileHeight <= 0);
            		}
            		else {
HXLINE( 119)			_hx_tmp = true;
            		}
HXDLIN( 119)		if (_hx_tmp) {
HXLINE( 119)			return;
            		}
HXLINE( 121)		Float offsetX = ((Float)0.0);
HXLINE( 122)		if (this->repeatX) {
HXLINE( 123)			int periodX = this->tileWidth;
HXLINE( 124)			offsetX = ::hx::Mod(this->scrollXValue,periodX);
HXLINE( 125)			if ((offsetX < 0)) {
HXLINE( 125)				offsetX = (offsetX + periodX);
            			}
            		}
HXLINE( 127)		Float offsetY = ((Float)0.0);
HXLINE( 128)		if (this->repeatY) {
HXLINE( 129)			int periodY = this->tileHeight;
HXLINE( 130)			offsetY = ::hx::Mod(this->scrollYValue,periodY);
HXLINE( 131)			if ((offsetY < 0)) {
HXLINE( 131)				offsetY = (offsetY + periodY);
            			}
            		}
HXLINE( 134)		bool _hx_tmp1;
HXDLIN( 134)		if (::hx::IsNotNull( this->_graphic )) {
HXLINE( 134)			_hx_tmp1 = ::hx::IsNull( this->_graphic->bitmap );
            		}
            		else {
HXLINE( 134)			_hx_tmp1 = true;
            		}
HXDLIN( 134)		if (_hx_tmp1) {
HXLINE( 134)			return;
            		}
HXLINE( 135)		 ::gge::framework::flixel::graphic::FlxGraphic _this = this->_graphic;
HXDLIN( 135)		int limitW;
HXDLIN( 135)		if (::hx::IsNull( _this->bitmap )) {
HXLINE( 135)			limitW = 0;
            		}
            		else {
HXLINE( 135)			 ::gge::engine::graphic::BitmapData _this1 = _this->bitmap;
HXDLIN( 135)			if ((( (int)(_this1->get_handle()) ) == 0)) {
HXLINE( 135)				limitW = 0;
            			}
            			else {
HXLINE( 135)				limitW = abiBitmapDataGetWidth(_this1->get_handle());
            			}
            		}
HXLINE( 136)		 ::gge::framework::flixel::graphic::FlxGraphic _this2 = this->_graphic;
HXDLIN( 136)		int limitH;
HXDLIN( 136)		if (::hx::IsNull( _this2->bitmap )) {
HXLINE( 136)			limitH = 0;
            		}
            		else {
HXLINE( 136)			 ::gge::engine::graphic::BitmapData _this3 = _this2->bitmap;
HXDLIN( 136)			if ((( (int)(_this3->get_handle()) ) == 0)) {
HXLINE( 136)				limitH = 0;
            			}
            			else {
HXLINE( 136)				limitH = abiBitmapDataGetHeight(_this3->get_handle());
            			}
            		}
HXLINE( 137)		bool _hx_tmp2;
HXDLIN( 137)		if ((limitW > 0)) {
HXLINE( 137)			_hx_tmp2 = (limitH <= 0);
            		}
            		else {
HXLINE( 137)			_hx_tmp2 = true;
            		}
HXDLIN( 137)		if (_hx_tmp2) {
HXLINE( 137)			return;
            		}
HXLINE( 138)		int _hx_tmp3 = ::Math_obj::round(offsetX);
HXDLIN( 138)		int _hx_tmp4 = ::Math_obj::round(offsetY);
HXLINE( 139)		int _hx_tmp5 = ::Std_obj::_hx_int(::Math_obj::min(( (Float)(this->viewWidth) ),( (Float)(limitW) )));
HXLINE( 138)		this->setFrame(( (Float)(_hx_tmp3) ),( (Float)(_hx_tmp4) ),( (Float)(_hx_tmp5) ),( (Float)(::Std_obj::_hx_int(::Math_obj::min(( (Float)(this->viewHeight) ),( (Float)(limitH) )))) ));
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTiledSprite_obj,applyScroll,(void))


::hx::ObjectPtr< FlxTiledSprite_obj > FlxTiledSprite_obj::__new( ::Dynamic Graphic,Float Width,Float Height, ::Dynamic __o_RepeatX, ::Dynamic __o_RepeatY) {
	::hx::ObjectPtr< FlxTiledSprite_obj > __this = new FlxTiledSprite_obj();
	__this->__construct(Graphic,Width,Height,__o_RepeatX,__o_RepeatY);
	return __this;
}

::hx::ObjectPtr< FlxTiledSprite_obj > FlxTiledSprite_obj::__alloc(::hx::Ctx *_hx_ctx, ::Dynamic Graphic,Float Width,Float Height, ::Dynamic __o_RepeatX, ::Dynamic __o_RepeatY) {
	FlxTiledSprite_obj *__this = (FlxTiledSprite_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxTiledSprite_obj), true, "gge.framework.flixel.display.FlxTiledSprite"));
	*(void **)__this = FlxTiledSprite_obj::_hx_vtable;
	__this->__construct(Graphic,Width,Height,__o_RepeatX,__o_RepeatY);
	return __this;
}

FlxTiledSprite_obj::FlxTiledSprite_obj()
{
}

void FlxTiledSprite_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxTiledSprite);
	HX_MARK_MEMBER_NAME(repeatX,"repeatX");
	HX_MARK_MEMBER_NAME(repeatY,"repeatY");
	HX_MARK_MEMBER_NAME(source,"source");
	HX_MARK_MEMBER_NAME(viewWidth,"viewWidth");
	HX_MARK_MEMBER_NAME(viewHeight,"viewHeight");
	HX_MARK_MEMBER_NAME(tileWidth,"tileWidth");
	HX_MARK_MEMBER_NAME(tileHeight,"tileHeight");
	HX_MARK_MEMBER_NAME(scrollXValue,"scrollXValue");
	HX_MARK_MEMBER_NAME(scrollYValue,"scrollYValue");
	 ::gge::framework::flixel::FlxSprite_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void FlxTiledSprite_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(repeatX,"repeatX");
	HX_VISIT_MEMBER_NAME(repeatY,"repeatY");
	HX_VISIT_MEMBER_NAME(source,"source");
	HX_VISIT_MEMBER_NAME(viewWidth,"viewWidth");
	HX_VISIT_MEMBER_NAME(viewHeight,"viewHeight");
	HX_VISIT_MEMBER_NAME(tileWidth,"tileWidth");
	HX_VISIT_MEMBER_NAME(tileHeight,"tileHeight");
	HX_VISIT_MEMBER_NAME(scrollXValue,"scrollXValue");
	HX_VISIT_MEMBER_NAME(scrollYValue,"scrollYValue");
	 ::gge::framework::flixel::FlxSprite_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val FlxTiledSprite_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"source") ) { return ::hx::Val( source ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"repeatX") ) { return ::hx::Val( repeatX ); }
		if (HX_FIELD_EQ(inName,"repeatY") ) { return ::hx::Val( repeatY ); }
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"viewWidth") ) { return ::hx::Val( viewWidth ); }
		if (HX_FIELD_EQ(inName,"tileWidth") ) { return ::hx::Val( tileWidth ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"viewHeight") ) { return ::hx::Val( viewHeight ); }
		if (HX_FIELD_EQ(inName,"tileHeight") ) { return ::hx::Val( tileHeight ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"set_scrollX") ) { return ::hx::Val( set_scrollX_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_scrollY") ) { return ::hx::Val( set_scrollY_dyn() ); }
		if (HX_FIELD_EQ(inName,"applyScroll") ) { return ::hx::Val( applyScroll_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"scrollXValue") ) { return ::hx::Val( scrollXValue ); }
		if (HX_FIELD_EQ(inName,"scrollYValue") ) { return ::hx::Val( scrollYValue ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"resizeViewport") ) { return ::hx::Val( resizeViewport_dyn() ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"buildTiledGraphic") ) { return ::hx::Val( buildTiledGraphic_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxTiledSprite_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"source") ) { source=inValue.Cast<  ::gge::engine::graphic::BitmapData >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"repeatX") ) { repeatX=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"repeatY") ) { repeatY=inValue.Cast< bool >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"viewWidth") ) { viewWidth=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"tileWidth") ) { tileWidth=inValue.Cast< int >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"viewHeight") ) { viewHeight=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"tileHeight") ) { tileHeight=inValue.Cast< int >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"scrollXValue") ) { scrollXValue=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"scrollYValue") ) { scrollYValue=inValue.Cast< Float >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxTiledSprite_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("repeatX",9d,d8,87,a6));
	outFields->push(HX_("repeatY",9e,d8,87,a6));
	outFields->push(HX_("source",db,b0,31,32));
	outFields->push(HX_("viewWidth",61,25,f7,0a));
	outFields->push(HX_("viewHeight",2c,08,99,43));
	outFields->push(HX_("tileWidth",f8,13,be,55));
	outFields->push(HX_("tileHeight",b5,dd,e2,66));
	outFields->push(HX_("scrollXValue",c6,8f,7b,17));
	outFields->push(HX_("scrollYValue",25,ec,d6,7d));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxTiledSprite_obj_sMemberStorageInfo[] = {
	{::hx::fsBool,(int)offsetof(FlxTiledSprite_obj,repeatX),HX_("repeatX",9d,d8,87,a6)},
	{::hx::fsBool,(int)offsetof(FlxTiledSprite_obj,repeatY),HX_("repeatY",9e,d8,87,a6)},
	{::hx::fsObject /*  ::gge::engine::graphic::BitmapData */ ,(int)offsetof(FlxTiledSprite_obj,source),HX_("source",db,b0,31,32)},
	{::hx::fsInt,(int)offsetof(FlxTiledSprite_obj,viewWidth),HX_("viewWidth",61,25,f7,0a)},
	{::hx::fsInt,(int)offsetof(FlxTiledSprite_obj,viewHeight),HX_("viewHeight",2c,08,99,43)},
	{::hx::fsInt,(int)offsetof(FlxTiledSprite_obj,tileWidth),HX_("tileWidth",f8,13,be,55)},
	{::hx::fsInt,(int)offsetof(FlxTiledSprite_obj,tileHeight),HX_("tileHeight",b5,dd,e2,66)},
	{::hx::fsFloat,(int)offsetof(FlxTiledSprite_obj,scrollXValue),HX_("scrollXValue",c6,8f,7b,17)},
	{::hx::fsFloat,(int)offsetof(FlxTiledSprite_obj,scrollYValue),HX_("scrollYValue",25,ec,d6,7d)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxTiledSprite_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxTiledSprite_obj_sMemberFields[] = {
	HX_("repeatX",9d,d8,87,a6),
	HX_("repeatY",9e,d8,87,a6),
	HX_("source",db,b0,31,32),
	HX_("viewWidth",61,25,f7,0a),
	HX_("viewHeight",2c,08,99,43),
	HX_("tileWidth",f8,13,be,55),
	HX_("tileHeight",b5,dd,e2,66),
	HX_("scrollXValue",c6,8f,7b,17),
	HX_("scrollYValue",25,ec,d6,7d),
	HX_("set_scrollX",ce,9a,3f,c1),
	HX_("set_scrollY",cf,9a,3f,c1),
	HX_("resizeViewport",7a,76,6b,ed),
	HX_("buildTiledGraphic",20,f4,9d,05),
	HX_("destroy",fa,2c,86,24),
	HX_("applyScroll",1b,98,5f,83),
	::String(null()) };

::hx::Class FlxTiledSprite_obj::__mClass;

void FlxTiledSprite_obj::__register()
{
	FlxTiledSprite_obj _hx_dummy;
	FlxTiledSprite_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.display.FlxTiledSprite",4e,e0,19,61);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxTiledSprite_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxTiledSprite_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxTiledSprite_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxTiledSprite_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace display
