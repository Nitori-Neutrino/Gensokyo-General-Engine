// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_7c9598d9d425eb8a
#define INCLUDED_7c9598d9d425eb8a
#include "abi/object/ABIObject.h"
#endif
#ifndef INCLUDED_7b16ecd40aa4dcb0
#define INCLUDED_7b16ecd40aa4dcb0
#include "abi/object/ABISprite.h"
#endif
#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_engine_graphic_BitmapData
#include <engine/graphic/BitmapData.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxBasic
#include <framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxG
#include <framework/flixel/FlxG.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxObject
#include <framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxSprite
#include <framework/flixel/FlxSprite.h>
#endif
#ifndef INCLUDED_framework_flixel_animation_FlxAnimationController
#include <framework/flixel/animation/FlxAnimationController.h>
#endif
#ifndef INCLUDED_framework_flixel_animation_FlxFrame
#include <framework/flixel/animation/FlxFrame.h>
#endif
#ifndef INCLUDED_framework_object_Object
#include <framework/object/Object.h>
#endif
#ifndef INCLUDED_framework_object_Sprite
#include <framework/object/Sprite.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_396b671d8064a970_27_new,"framework.flixel.FlxSprite","new",0xd02a56c7,"framework.flixel.FlxSprite.new","framework/flixel/FlxSprite.hx",27,0xd54200a9)
HX_LOCAL_STACK_FRAME(_hx_pos_396b671d8064a970_78_loadGraphic,"framework.flixel.FlxSprite","loadGraphic",0x1692de89,"framework.flixel.FlxSprite.loadGraphic","framework/flixel/FlxSprite.hx",78,0xd54200a9)
HX_LOCAL_STACK_FRAME(_hx_pos_396b671d8064a970_130_makeGraphic,"framework.flixel.FlxSprite","makeGraphic",0x89ff47c1,"framework.flixel.FlxSprite.makeGraphic","framework/flixel/FlxSprite.hx",130,0xd54200a9)
HX_LOCAL_STACK_FRAME(_hx_pos_396b671d8064a970_168_set_frame,"framework.flixel.FlxSprite","set_frame",0x791f8e37,"framework.flixel.FlxSprite.set_frame","framework/flixel/FlxSprite.hx",168,0xd54200a9)
HX_LOCAL_STACK_FRAME(_hx_pos_396b671d8064a970_181_applyFrame,"framework.flixel.FlxSprite","applyFrame",0x93c71858,"framework.flixel.FlxSprite.applyFrame","framework/flixel/FlxSprite.hx",181,0xd54200a9)
HX_LOCAL_STACK_FRAME(_hx_pos_396b671d8064a970_211_set_alpha,"framework.flixel.FlxSprite","set_alpha",0x9432bd68,"framework.flixel.FlxSprite.set_alpha","framework/flixel/FlxSprite.hx",211,0xd54200a9)
HX_LOCAL_STACK_FRAME(_hx_pos_396b671d8064a970_227_set_scaleX,"framework.flixel.FlxSprite","set_scaleX",0x121d1d44,"framework.flixel.FlxSprite.set_scaleX","framework/flixel/FlxSprite.hx",227,0xd54200a9)
HX_LOCAL_STACK_FRAME(_hx_pos_396b671d8064a970_241_set_scaleY,"framework.flixel.FlxSprite","set_scaleY",0x121d1d45,"framework.flixel.FlxSprite.set_scaleY","framework/flixel/FlxSprite.hx",241,0xd54200a9)
HX_LOCAL_STACK_FRAME(_hx_pos_396b671d8064a970_254_queueSpriteProperties,"framework.flixel.FlxSprite","queueSpriteProperties",0x30f57c30,"framework.flixel.FlxSprite.queueSpriteProperties","framework/flixel/FlxSprite.hx",254,0xd54200a9)
HX_LOCAL_STACK_FRAME(_hx_pos_396b671d8064a970_347_reset,"framework.flixel.FlxSprite","reset",0x3e1a77f6,"framework.flixel.FlxSprite.reset","framework/flixel/FlxSprite.hx",347,0xd54200a9)
HX_LOCAL_STACK_FRAME(_hx_pos_396b671d8064a970_354_getTweenProperty,"framework.flixel.FlxSprite","getTweenProperty",0x03e680a3,"framework.flixel.FlxSprite.getTweenProperty","framework/flixel/FlxSprite.hx",354,0xd54200a9)
HX_LOCAL_STACK_FRAME(_hx_pos_396b671d8064a970_364_setTweenProperty,"framework.flixel.FlxSprite","setTweenProperty",0x5a286e17,"framework.flixel.FlxSprite.setTweenProperty","framework/flixel/FlxSprite.hx",364,0xd54200a9)
HX_LOCAL_STACK_FRAME(_hx_pos_396b671d8064a970_377_update,"framework.flixel.FlxSprite","update",0x979bba02,"framework.flixel.FlxSprite.update","framework/flixel/FlxSprite.hx",377,0xd54200a9)
HX_LOCAL_STACK_FRAME(_hx_pos_396b671d8064a970_383_draw,"framework.flixel.FlxSprite","draw",0x4e4f3fbd,"framework.flixel.FlxSprite.draw","framework/flixel/FlxSprite.hx",383,0xd54200a9)
HX_LOCAL_STACK_FRAME(_hx_pos_396b671d8064a970_389_destroy,"framework.flixel.FlxSprite","destroy",0x975d72e1,"framework.flixel.FlxSprite.destroy","framework/flixel/FlxSprite.hx",389,0xd54200a9)
HX_LOCAL_STACK_FRAME(_hx_pos_396b671d8064a970_274_syncPendingProperties,"framework.flixel.FlxSprite","syncPendingProperties",0xfb7ee676,"framework.flixel.FlxSprite.syncPendingProperties","framework/flixel/FlxSprite.hx",274,0xd54200a9)
HX_LOCAL_STACK_FRAME(_hx_pos_396b671d8064a970_198_boot,"framework.flixel.FlxSprite","boot",0x4cfa97eb,"framework.flixel.FlxSprite.boot","framework/flixel/FlxSprite.hx",198,0xd54200a9)
HX_LOCAL_STACK_FRAME(_hx_pos_396b671d8064a970_199_boot,"framework.flixel.FlxSprite","boot",0x4cfa97eb,"framework.flixel.FlxSprite.boot","framework/flixel/FlxSprite.hx",199,0xd54200a9)
HX_LOCAL_STACK_FRAME(_hx_pos_396b671d8064a970_200_boot,"framework.flixel.FlxSprite","boot",0x4cfa97eb,"framework.flixel.FlxSprite.boot","framework/flixel/FlxSprite.hx",200,0xd54200a9)
HX_LOCAL_STACK_FRAME(_hx_pos_396b671d8064a970_201_boot,"framework.flixel.FlxSprite","boot",0x4cfa97eb,"framework.flixel.FlxSprite.boot","framework/flixel/FlxSprite.hx",201,0xd54200a9)
HX_LOCAL_STACK_FRAME(_hx_pos_396b671d8064a970_202_boot,"framework.flixel.FlxSprite","boot",0x4cfa97eb,"framework.flixel.FlxSprite.boot","framework/flixel/FlxSprite.hx",202,0xd54200a9)
namespace framework{
namespace flixel{

void FlxSprite_obj::__construct(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::engine::graphic::BitmapData simpleGraphic){
            		Float x = __o_x.Default(0);
            		Float y = __o_y.Default(0);
            	HX_GC_STACKFRAME(&_hx_pos_396b671d8064a970_27_new)
HXLINE( 196)		this->propertiesQueueIndex = -1;
HXLINE( 195)		this->propertiesQueued = false;
HXLINE( 194)		this->cachedScaleY = ((Float)1);
HXLINE( 193)		this->cachedScaleX = ((Float)1);
HXLINE( 192)		this->cachedAlpha = ((Float)1);
HXLINE( 179)		this->currentFrame = 0;
HXLINE(  37)		this->frameHeight = 0;
HXLINE(  35)		this->frameWidth = 0;
HXLINE(  32)		this->frames = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  49)		 ::framework::object::Sprite native = ::framework::object::Sprite_obj::create();
HXLINE(  50)		super::__construct(x,y,0,0,native);
HXLINE(  51)		this->graphic = native;
HXLINE(  52)		this->animation =  ::framework::flixel::animation::FlxAnimationController_obj::__alloc( HX_CTX ,::hx::ObjectPtr<OBJ_>(this));
HXLINE(  53)		if (::hx::IsNotNull( simpleGraphic )) {
HXLINE(  53)			this->loadGraphic(simpleGraphic,null(),null(),null());
            		}
            	}

Dynamic FlxSprite_obj::__CreateEmpty() { return new FlxSprite_obj; }

void *FlxSprite_obj::_hx_vtable = 0;

Dynamic FlxSprite_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxSprite_obj > _hx_result = new FlxSprite_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2]);
	return _hx_result;
}

bool FlxSprite_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x5095289d) {
		if (inClassId<=(int)0x17521983) {
			return inClassId==(int)0x00000001 || inClassId==(int)0x17521983;
		} else {
			return inClassId==(int)0x5095289d;
		}
	} else {
		return inClassId==(int)0x515f7916;
	}
}

bool FlxSprite_obj::loadGraphic( ::engine::graphic::BitmapData bitmap,::hx::Null< bool >  __o_animated,::hx::Null< int >  __o_frameWidth,::hx::Null< int >  __o_frameHeight){
            		bool animated = __o_animated.Default(false);
            		int frameWidth = __o_frameWidth.Default(0);
            		int frameHeight = __o_frameHeight.Default(0);
            	HX_GC_STACKFRAME(&_hx_pos_396b671d8064a970_78_loadGraphic)
HXLINE(  79)		bool _hx_tmp;
HXDLIN(  79)		if (::hx::IsNotNull( this->graphic )) {
HXLINE(  79)			_hx_tmp = ::hx::IsNull( bitmap );
            		}
            		else {
HXLINE(  79)			_hx_tmp = true;
            		}
HXDLIN(  79)		if (_hx_tmp) {
HXLINE(  79)			return false;
            		}
HXLINE(  80)		if (!(this->graphic->setTexture(bitmap->rawHandle))) {
HXLINE(  80)			return false;
            		}
HXLINE(  81)		Float _hx_tmp1 = ( (Float)(abiObjectGetWidth(this->graphic->handle)) );
HXDLIN(  81)		this->setSize(_hx_tmp1,( (Float)(abiObjectGetHeight(this->graphic->handle)) ));
HXLINE(  84)		this->animation->destroyAnimations();
HXLINE(  85)		this->frames->resize(0);
HXLINE(  86)		this->currentFrame = 0;
HXLINE(  87)		this->frameWidth = 0;
HXLINE(  88)		this->frameHeight = 0;
HXLINE(  90)		bool _hx_tmp2;
HXDLIN(  90)		bool _hx_tmp3;
HXDLIN(  90)		if (animated) {
HXLINE(  90)			_hx_tmp3 = (frameWidth > 0);
            		}
            		else {
HXLINE(  90)			_hx_tmp3 = false;
            		}
HXDLIN(  90)		if (_hx_tmp3) {
HXLINE(  90)			_hx_tmp2 = (frameHeight > 0);
            		}
            		else {
HXLINE(  90)			_hx_tmp2 = false;
            		}
HXDLIN(  90)		if (_hx_tmp2) {
HXLINE(  91)			this->frameWidth = frameWidth;
HXLINE(  92)			this->frameHeight = frameHeight;
HXLINE(  94)			int textureWidth = ::Std_obj::_hx_int(( (Float)(abiObjectGetWidth(this->graphic->handle)) ));
HXLINE(  95)			int textureHeight = ::Std_obj::_hx_int(( (Float)(abiObjectGetHeight(this->graphic->handle)) ));
HXLINE(  96)			int columns = ::Std_obj::_hx_int((( (Float)(textureWidth) ) / ( (Float)(frameWidth) )));
HXLINE(  97)			int rows = ::Std_obj::_hx_int((( (Float)(textureHeight) ) / ( (Float)(frameHeight) )));
HXLINE(  99)			{
HXLINE(  99)				int _g = 0;
HXDLIN(  99)				while((_g < rows)){
HXLINE(  99)					_g = (_g + 1);
HXDLIN(  99)					int row = (_g - 1);
HXLINE( 100)					{
HXLINE( 100)						int _g1 = 0;
HXDLIN( 100)						while((_g1 < columns)){
HXLINE( 100)							_g1 = (_g1 + 1);
HXLINE( 101)							this->frames->push( ::framework::flixel::animation::FlxFrame_obj::__alloc( HX_CTX ,( (Float)(((_g1 - 1) * frameWidth)) ),( (Float)((row * frameHeight)) ),( (Float)(frameWidth) ),( (Float)(frameHeight) )));
            						}
            					}
            				}
            			}
HXLINE( 105)			if ((this->frames->length > 0)) {
HXLINE( 105)				this->set_frame(0);
            			}
            		}
HXLINE( 108)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC4(FlxSprite_obj,loadGraphic,return )

 ::framework::flixel::FlxSprite FlxSprite_obj::makeGraphic(int width,int height,::hx::Null< int >  __o_color){
            		int color = __o_color.Default(-1);
            	HX_STACKFRAME(&_hx_pos_396b671d8064a970_130_makeGraphic)
HXLINE( 131)		bool _hx_tmp;
HXDLIN( 131)		if ((width > 0)) {
HXLINE( 131)			_hx_tmp = (height <= 0);
            		}
            		else {
HXLINE( 131)			_hx_tmp = true;
            		}
HXDLIN( 131)		if (_hx_tmp) {
HXLINE( 131)			return ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE( 133)		int alpha = (::hx::UShr(color,24) & 255);
HXLINE( 139)		 ::engine::graphic::BitmapData bitmap = ::engine::graphic::BitmapData_obj::create(width,height,2);
HXLINE( 141)		int _hx_tmp1 = ::Std_obj::_hx_int((( (Float)(((color & 255) * alpha)) ) / ( (Float)(255) )));
HXDLIN( 141)		int _hx_tmp2 = ::Std_obj::_hx_int((( (Float)((((color >> 8) & 255) * alpha)) ) / ( (Float)(255) )));
HXLINE( 140)		bitmap->fillRect(0,0,width,height,_hx_tmp1,_hx_tmp2,::Std_obj::_hx_int((( (Float)((((color >> 16) & 255) * alpha)) ) / ( (Float)(255) ))),alpha);
HXLINE( 142)		this->loadGraphic(bitmap,null(),null(),null());
HXLINE( 143)		bitmap->destroy();
HXLINE( 145)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC3(FlxSprite_obj,makeGraphic,return )

int FlxSprite_obj::set_frame(int value){
            	HX_STACKFRAME(&_hx_pos_396b671d8064a970_168_set_frame)
HXLINE( 169)		if ((this->frames->length == 0)) {
HXLINE( 170)			this->currentFrame = value;
HXLINE( 171)			return value;
            		}
HXLINE( 174)		this->currentFrame = ::Std_obj::_hx_int(::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)((this->frames->length - 1)) ),( (Float)(value) ))));
HXLINE( 175)		this->applyFrame(this->frames->__get(this->currentFrame).StaticCast<  ::framework::flixel::animation::FlxFrame >());
HXLINE( 176)		return this->currentFrame;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSprite_obj,set_frame,return )

void FlxSprite_obj::applyFrame( ::framework::flixel::animation::FlxFrame frame){
            	HX_STACKFRAME(&_hx_pos_396b671d8064a970_181_applyFrame)
HXLINE( 182)		bool _hx_tmp;
HXDLIN( 182)		if (::hx::IsNotNull( this->graphic )) {
HXLINE( 182)			_hx_tmp = ::hx::IsNull( frame );
            		}
            		else {
HXLINE( 182)			_hx_tmp = true;
            		}
HXDLIN( 182)		if (_hx_tmp) {
HXLINE( 182)			return;
            		}
HXLINE( 184)		this->graphic->setFrame(frame->x,frame->y,frame->width,frame->height);
HXLINE( 185)		this->setSize(frame->width,frame->height);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSprite_obj,applyFrame,(void))

Float FlxSprite_obj::set_alpha(Float value){
            	HX_STACKFRAME(&_hx_pos_396b671d8064a970_211_set_alpha)
HXLINE( 212)		if (!(::Math_obj::isFinite(value))) {
HXLINE( 212)			value = ( (Float)(1) );
            		}
HXLINE( 213)		value = ::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(1) ),value));
HXLINE( 214)		bool _hx_tmp;
HXDLIN( 214)		if (::hx::IsNotNull( this->graphic )) {
HXLINE( 214)			_hx_tmp = (this->cachedAlpha != value);
            		}
            		else {
HXLINE( 214)			_hx_tmp = false;
            		}
HXDLIN( 214)		if (_hx_tmp) {
HXLINE( 215)			this->cachedAlpha = value;
HXLINE( 216)			this->queueSpriteProperties();
            		}
HXLINE( 218)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSprite_obj,set_alpha,return )

Float FlxSprite_obj::set_scaleX(Float value){
            	HX_STACKFRAME(&_hx_pos_396b671d8064a970_227_set_scaleX)
HXLINE( 228)		bool _hx_tmp;
HXDLIN( 228)		if (::hx::IsNotNull( this->graphic )) {
HXLINE( 228)			_hx_tmp = (this->cachedScaleX != value);
            		}
            		else {
HXLINE( 228)			_hx_tmp = false;
            		}
HXDLIN( 228)		if (_hx_tmp) {
HXLINE( 229)			this->cachedScaleX = value;
HXLINE( 230)			this->queueSpriteProperties();
            		}
HXLINE( 232)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSprite_obj,set_scaleX,return )

Float FlxSprite_obj::set_scaleY(Float value){
            	HX_STACKFRAME(&_hx_pos_396b671d8064a970_241_set_scaleY)
HXLINE( 242)		bool _hx_tmp;
HXDLIN( 242)		if (::hx::IsNotNull( this->graphic )) {
HXLINE( 242)			_hx_tmp = (this->cachedScaleY != value);
            		}
            		else {
HXLINE( 242)			_hx_tmp = false;
            		}
HXDLIN( 242)		if (_hx_tmp) {
HXLINE( 243)			this->cachedScaleY = value;
HXLINE( 244)			this->queueSpriteProperties();
            		}
HXLINE( 246)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSprite_obj,set_scaleY,return )

void FlxSprite_obj::queueSpriteProperties(){
            	HX_STACKFRAME(&_hx_pos_396b671d8064a970_254_queueSpriteProperties)
HXLINE( 255)		if (::hx::IsNull( this->graphic )) {
HXLINE( 255)			return;
            		}
HXLINE( 256)		if (this->propertiesQueued) {
HXLINE( 257)			::framework::flixel::FlxSprite_obj::pendingPropertyOpacity[this->propertiesQueueIndex] = ( (float)(this->cachedAlpha) );
HXLINE( 258)			::framework::flixel::FlxSprite_obj::pendingPropertyScaleX[this->propertiesQueueIndex] = ( (float)(this->cachedScaleX) );
HXLINE( 259)			::framework::flixel::FlxSprite_obj::pendingPropertyScaleY[this->propertiesQueueIndex] = ( (float)(this->cachedScaleY) );
HXLINE( 260)			return;
            		}
HXLINE( 263)		this->propertiesQueued = true;
HXLINE( 264)		this->propertiesQueueIndex = ::framework::flixel::FlxSprite_obj::pendingPropertyHandles->length;
HXLINE( 265)		::framework::flixel::FlxSprite_obj::pendingPropertyObjects->push(::hx::ObjectPtr<OBJ_>(this));
HXLINE( 266)		::framework::flixel::FlxSprite_obj::pendingPropertyHandles->push(this->graphic->handle);
HXLINE( 267)		::framework::flixel::FlxSprite_obj::pendingPropertyOpacity->push(this->cachedAlpha);
HXLINE( 268)		::framework::flixel::FlxSprite_obj::pendingPropertyScaleX->push(this->cachedScaleX);
HXLINE( 269)		::framework::flixel::FlxSprite_obj::pendingPropertyScaleY->push(this->cachedScaleY);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSprite_obj,queueSpriteProperties,(void))

void FlxSprite_obj::reset(Float x,Float y){
            	HX_STACKFRAME(&_hx_pos_396b671d8064a970_347_reset)
HXLINE( 348)		this->super::reset(x,y);
HXLINE( 349)		this->animation->stop();
HXLINE( 350)		if ((this->frames->length > 0)) {
HXLINE( 350)			this->set_frame(0);
            		}
            	}


 ::Dynamic FlxSprite_obj::getTweenProperty(::String name){
            	HX_STACKFRAME(&_hx_pos_396b671d8064a970_354_getTweenProperty)
HXDLIN( 354)		::String _hx_switch_0 = name;
            		if (  (_hx_switch_0==HX_("alpha",5e,a7,96,21)) ){
HXLINE( 355)			if (::hx::IsNull( this->graphic )) {
HXLINE( 355)				return 1;
            			}
            			else {
HXLINE( 355)				return this->cachedAlpha;
            			}
HXDLIN( 355)			goto _hx_goto_12;
            		}
            		if (  (_hx_switch_0==HX_("originX",b2,8f,f5,55)) ){
HXLINE( 358)			if (::hx::IsNull( this->graphic )) {
HXLINE( 358)				return 0;
            			}
            			else {
HXLINE( 358)				return abiSpriteGetOriginX(this->graphic->handle);
            			}
HXDLIN( 358)			goto _hx_goto_12;
            		}
            		if (  (_hx_switch_0==HX_("originY",b3,8f,f5,55)) ){
HXLINE( 359)			if (::hx::IsNull( this->graphic )) {
HXLINE( 359)				return 0;
            			}
            			else {
HXLINE( 359)				return abiSpriteGetOriginY(this->graphic->handle);
            			}
HXDLIN( 359)			goto _hx_goto_12;
            		}
            		if (  (_hx_switch_0==HX_("scaleX",8e,ea,25,3c)) ){
HXLINE( 356)			if (::hx::IsNull( this->graphic )) {
HXLINE( 356)				return 1;
            			}
            			else {
HXLINE( 356)				return this->cachedScaleX;
            			}
HXDLIN( 356)			goto _hx_goto_12;
            		}
            		if (  (_hx_switch_0==HX_("scaleY",8f,ea,25,3c)) ){
HXLINE( 357)			if (::hx::IsNull( this->graphic )) {
HXLINE( 357)				return 1;
            			}
            			else {
HXLINE( 357)				return this->cachedScaleY;
            			}
HXDLIN( 357)			goto _hx_goto_12;
            		}
            		/* default */{
HXLINE( 360)			return this->super::getTweenProperty(name);
            		}
            		_hx_goto_12:;
HXLINE( 354)		return ((Float)0.);
            	}


bool FlxSprite_obj::setTweenProperty(::String name,Float value){
            	HX_STACKFRAME(&_hx_pos_396b671d8064a970_364_setTweenProperty)
HXLINE( 365)		::String _hx_switch_0 = name;
            		if (  (_hx_switch_0==HX_("alpha",5e,a7,96,21)) ){
HXLINE( 366)			this->set_alpha(value);
HXDLIN( 366)			goto _hx_goto_14;
            		}
            		if (  (_hx_switch_0==HX_("originX",b2,8f,f5,55)) ){
HXLINE( 369)			if (::hx::IsNotNull( this->graphic )) {
HXLINE( 369)				abiSpriteSetOriginX(this->graphic->handle,( (float)(value) ));
            			}
HXDLIN( 369)			goto _hx_goto_14;
            		}
            		if (  (_hx_switch_0==HX_("originY",b3,8f,f5,55)) ){
HXLINE( 370)			if (::hx::IsNotNull( this->graphic )) {
HXLINE( 370)				abiSpriteSetOriginY(this->graphic->handle,( (float)(value) ));
            			}
HXDLIN( 370)			goto _hx_goto_14;
            		}
            		if (  (_hx_switch_0==HX_("scaleX",8e,ea,25,3c)) ){
HXLINE( 367)			this->set_scaleX(value);
HXDLIN( 367)			goto _hx_goto_14;
            		}
            		if (  (_hx_switch_0==HX_("scaleY",8f,ea,25,3c)) ){
HXLINE( 368)			this->set_scaleY(value);
HXDLIN( 368)			goto _hx_goto_14;
            		}
            		/* default */{
HXLINE( 371)			return this->super::setTweenProperty(name,value);
            		}
            		_hx_goto_14:;
HXLINE( 373)		return true;
            	}


void FlxSprite_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_396b671d8064a970_377_update)
HXLINE( 378)		this->super::update(elapsed);
HXLINE( 379)		this->animation->update(elapsed);
            	}


void FlxSprite_obj::draw(){
            	HX_STACKFRAME(&_hx_pos_396b671d8064a970_383_draw)
HXLINE( 384)		bool _hx_tmp;
HXDLIN( 384)		if (::hx::IsNotNull( this->graphic )) {
HXLINE( 384)			bool _hx_tmp1;
HXDLIN( 384)			if (this->_visible) {
HXLINE( 384)				if (this->_exists) {
HXLINE( 384)					_hx_tmp1 = !(this->destroyed);
            				}
            				else {
HXLINE( 384)					_hx_tmp1 = false;
            				}
            			}
            			else {
HXLINE( 384)				_hx_tmp1 = false;
            			}
HXDLIN( 384)			_hx_tmp = !(_hx_tmp1);
            		}
            		else {
HXLINE( 384)			_hx_tmp = true;
            		}
HXDLIN( 384)		if (_hx_tmp) {
HXLINE( 384)			return;
            		}
HXLINE( 386)		::framework::flixel::FlxG_obj::drawSprite(this->graphic->handle);
            	}


void FlxSprite_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_396b671d8064a970_389_destroy)
HXLINE( 390)		if (this->destroyed) {
HXLINE( 390)			return;
            		}
HXLINE( 393)		::framework::flixel::FlxSprite_obj::syncPendingProperties();
HXLINE( 395)		this->animation->destroyAnimations();
HXLINE( 396)		this->frames->resize(0);
HXLINE( 398)		this->graphic = null();
HXLINE( 399)		this->super::destroy();
            	}


::Array< ::cpp::UInt64 > FlxSprite_obj::pendingPropertyHandles;

::Array< float > FlxSprite_obj::pendingPropertyOpacity;

::Array< float > FlxSprite_obj::pendingPropertyScaleX;

::Array< float > FlxSprite_obj::pendingPropertyScaleY;

::Array< ::Dynamic> FlxSprite_obj::pendingPropertyObjects;

void FlxSprite_obj::syncPendingProperties(){
            	HX_STACKFRAME(&_hx_pos_396b671d8064a970_274_syncPendingProperties)
HXLINE( 275)		int count = ::framework::flixel::FlxSprite_obj::pendingPropertyHandles->length;
HXLINE( 276)		if ((count == 0)) {
HXLINE( 276)			return;
            		}
HXLINE( 278)		::cpp::Pointer< ::cpp::UInt64 > tmp = ( (::cpp::Pointer< ::cpp::UInt64 >)(::cpp::Pointer_obj::arrayElem(::framework::flixel::FlxSprite_obj::pendingPropertyHandles,0)) );
HXDLIN( 278)		::cpp::Pointer< float > tmp1 = ( (::cpp::Pointer< float >)(::cpp::Pointer_obj::arrayElem(::framework::flixel::FlxSprite_obj::pendingPropertyOpacity,0)) );
HXLINE( 279)		::cpp::Pointer< float > tmp2 = ( (::cpp::Pointer< float >)(::cpp::Pointer_obj::arrayElem(::framework::flixel::FlxSprite_obj::pendingPropertyScaleX,0)) );
HXDLIN( 279)		::cpp::Pointer< float > tmp3 = ( (::cpp::Pointer< float >)(::cpp::Pointer_obj::arrayElem(::framework::flixel::FlxSprite_obj::pendingPropertyScaleY,0)) );
HXDLIN( 279)		::cpp::Pointer< float > tmp4 = null();
HXLINE( 278)		abiSpriteSetPropertiesMany(tmp,tmp1,tmp2,tmp3,tmp4,count,7);
HXLINE( 281)		{
HXLINE( 281)			int _g = 0;
HXDLIN( 281)			while((_g < count)){
HXLINE( 281)				_g = (_g + 1);
HXLINE( 282)				 ::framework::flixel::FlxSprite sprite = ::framework::flixel::FlxSprite_obj::pendingPropertyObjects->__get((_g - 1)).StaticCast<  ::framework::flixel::FlxSprite >();
HXLINE( 283)				if (::hx::IsNotNull( sprite )) {
HXLINE( 284)					sprite->propertiesQueued = false;
HXLINE( 285)					sprite->propertiesQueueIndex = -1;
            				}
            			}
            		}
HXLINE( 288)		::framework::flixel::FlxSprite_obj::pendingPropertyObjects->resize(0);
HXLINE( 289)		::framework::flixel::FlxSprite_obj::pendingPropertyHandles->resize(0);
HXLINE( 290)		::framework::flixel::FlxSprite_obj::pendingPropertyOpacity->resize(0);
HXLINE( 291)		::framework::flixel::FlxSprite_obj::pendingPropertyScaleX->resize(0);
HXLINE( 292)		::framework::flixel::FlxSprite_obj::pendingPropertyScaleY->resize(0);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(FlxSprite_obj,syncPendingProperties,(void))


::hx::ObjectPtr< FlxSprite_obj > FlxSprite_obj::__new(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::engine::graphic::BitmapData simpleGraphic) {
	::hx::ObjectPtr< FlxSprite_obj > __this = new FlxSprite_obj();
	__this->__construct(__o_x,__o_y,simpleGraphic);
	return __this;
}

::hx::ObjectPtr< FlxSprite_obj > FlxSprite_obj::__alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::engine::graphic::BitmapData simpleGraphic) {
	FlxSprite_obj *__this = (FlxSprite_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxSprite_obj), true, "framework.flixel.FlxSprite"));
	*(void **)__this = FlxSprite_obj::_hx_vtable;
	__this->__construct(__o_x,__o_y,simpleGraphic);
	return __this;
}

FlxSprite_obj::FlxSprite_obj()
{
}

void FlxSprite_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxSprite);
	HX_MARK_MEMBER_NAME(graphic,"graphic");
	HX_MARK_MEMBER_NAME(frames,"frames");
	HX_MARK_MEMBER_NAME(frameWidth,"frameWidth");
	HX_MARK_MEMBER_NAME(frameHeight,"frameHeight");
	HX_MARK_MEMBER_NAME(animation,"animation");
	HX_MARK_MEMBER_NAME(currentFrame,"currentFrame");
	HX_MARK_MEMBER_NAME(cachedAlpha,"cachedAlpha");
	HX_MARK_MEMBER_NAME(cachedScaleX,"cachedScaleX");
	HX_MARK_MEMBER_NAME(cachedScaleY,"cachedScaleY");
	HX_MARK_MEMBER_NAME(propertiesQueued,"propertiesQueued");
	HX_MARK_MEMBER_NAME(propertiesQueueIndex,"propertiesQueueIndex");
	 ::framework::flixel::FlxObject_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void FlxSprite_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(graphic,"graphic");
	HX_VISIT_MEMBER_NAME(frames,"frames");
	HX_VISIT_MEMBER_NAME(frameWidth,"frameWidth");
	HX_VISIT_MEMBER_NAME(frameHeight,"frameHeight");
	HX_VISIT_MEMBER_NAME(animation,"animation");
	HX_VISIT_MEMBER_NAME(currentFrame,"currentFrame");
	HX_VISIT_MEMBER_NAME(cachedAlpha,"cachedAlpha");
	HX_VISIT_MEMBER_NAME(cachedScaleX,"cachedScaleX");
	HX_VISIT_MEMBER_NAME(cachedScaleY,"cachedScaleY");
	HX_VISIT_MEMBER_NAME(propertiesQueued,"propertiesQueued");
	HX_VISIT_MEMBER_NAME(propertiesQueueIndex,"propertiesQueueIndex");
	 ::framework::flixel::FlxObject_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val FlxSprite_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"draw") ) { return ::hx::Val( draw_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"reset") ) { return ::hx::Val( reset_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"frames") ) { return ::hx::Val( frames ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"graphic") ) { return ::hx::Val( graphic ); }
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"animation") ) { return ::hx::Val( animation ); }
		if (HX_FIELD_EQ(inName,"set_frame") ) { return ::hx::Val( set_frame_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_alpha") ) { return ::hx::Val( set_alpha_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"frameWidth") ) { return ::hx::Val( frameWidth ); }
		if (HX_FIELD_EQ(inName,"applyFrame") ) { return ::hx::Val( applyFrame_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_scaleX") ) { return ::hx::Val( set_scaleX_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_scaleY") ) { return ::hx::Val( set_scaleY_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"frameHeight") ) { return ::hx::Val( frameHeight ); }
		if (HX_FIELD_EQ(inName,"loadGraphic") ) { return ::hx::Val( loadGraphic_dyn() ); }
		if (HX_FIELD_EQ(inName,"makeGraphic") ) { return ::hx::Val( makeGraphic_dyn() ); }
		if (HX_FIELD_EQ(inName,"cachedAlpha") ) { return ::hx::Val( cachedAlpha ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"currentFrame") ) { return ::hx::Val( currentFrame ); }
		if (HX_FIELD_EQ(inName,"cachedScaleX") ) { return ::hx::Val( cachedScaleX ); }
		if (HX_FIELD_EQ(inName,"cachedScaleY") ) { return ::hx::Val( cachedScaleY ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"propertiesQueued") ) { return ::hx::Val( propertiesQueued ); }
		if (HX_FIELD_EQ(inName,"getTweenProperty") ) { return ::hx::Val( getTweenProperty_dyn() ); }
		if (HX_FIELD_EQ(inName,"setTweenProperty") ) { return ::hx::Val( setTweenProperty_dyn() ); }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"propertiesQueueIndex") ) { return ::hx::Val( propertiesQueueIndex ); }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"queueSpriteProperties") ) { return ::hx::Val( queueSpriteProperties_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FlxSprite_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 21:
		if (HX_FIELD_EQ(inName,"pendingPropertyScaleX") ) { outValue = ( pendingPropertyScaleX ); return true; }
		if (HX_FIELD_EQ(inName,"pendingPropertyScaleY") ) { outValue = ( pendingPropertyScaleY ); return true; }
		if (HX_FIELD_EQ(inName,"syncPendingProperties") ) { outValue = syncPendingProperties_dyn(); return true; }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"pendingPropertyHandles") ) { outValue = ( pendingPropertyHandles ); return true; }
		if (HX_FIELD_EQ(inName,"pendingPropertyOpacity") ) { outValue = ( pendingPropertyOpacity ); return true; }
		if (HX_FIELD_EQ(inName,"pendingPropertyObjects") ) { outValue = ( pendingPropertyObjects ); return true; }
	}
	return false;
}

::hx::Val FlxSprite_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"frames") ) { frames=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"graphic") ) { graphic=inValue.Cast<  ::framework::object::Sprite >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"animation") ) { animation=inValue.Cast<  ::framework::flixel::animation::FlxAnimationController >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"frameWidth") ) { frameWidth=inValue.Cast< int >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"frameHeight") ) { frameHeight=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cachedAlpha") ) { cachedAlpha=inValue.Cast< Float >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"currentFrame") ) { currentFrame=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cachedScaleX") ) { cachedScaleX=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cachedScaleY") ) { cachedScaleY=inValue.Cast< Float >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"propertiesQueued") ) { propertiesQueued=inValue.Cast< bool >(); return inValue; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"propertiesQueueIndex") ) { propertiesQueueIndex=inValue.Cast< int >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool FlxSprite_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 21:
		if (HX_FIELD_EQ(inName,"pendingPropertyScaleX") ) { pendingPropertyScaleX=ioValue.Cast< ::Array< float > >(); return true; }
		if (HX_FIELD_EQ(inName,"pendingPropertyScaleY") ) { pendingPropertyScaleY=ioValue.Cast< ::Array< float > >(); return true; }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"pendingPropertyHandles") ) { pendingPropertyHandles=ioValue.Cast< ::Array< ::cpp::UInt64 > >(); return true; }
		if (HX_FIELD_EQ(inName,"pendingPropertyOpacity") ) { pendingPropertyOpacity=ioValue.Cast< ::Array< float > >(); return true; }
		if (HX_FIELD_EQ(inName,"pendingPropertyObjects") ) { pendingPropertyObjects=ioValue.Cast< ::Array< ::Dynamic> >(); return true; }
	}
	return false;
}

void FlxSprite_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("graphic",a8,5a,07,74));
	outFields->push(HX_("frames",a6,af,85,ac));
	outFields->push(HX_("frameWidth",99,ea,88,ad));
	outFields->push(HX_("frameHeight",f4,d3,93,e0));
	outFields->push(HX_("animation",04,ef,34,4b));
	outFields->push(HX_("currentFrame",34,5d,8f,4d));
	outFields->push(HX_("cachedAlpha",1c,e4,80,9a));
	outFields->push(HX_("cachedScaleX",10,d4,30,90));
	outFields->push(HX_("cachedScaleY",11,d4,30,90));
	outFields->push(HX_("propertiesQueued",06,ba,c2,a7));
	outFields->push(HX_("propertiesQueueIndex",94,3d,3f,6a));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxSprite_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::framework::object::Sprite */ ,(int)offsetof(FlxSprite_obj,graphic),HX_("graphic",a8,5a,07,74)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxSprite_obj,frames),HX_("frames",a6,af,85,ac)},
	{::hx::fsInt,(int)offsetof(FlxSprite_obj,frameWidth),HX_("frameWidth",99,ea,88,ad)},
	{::hx::fsInt,(int)offsetof(FlxSprite_obj,frameHeight),HX_("frameHeight",f4,d3,93,e0)},
	{::hx::fsObject /*  ::framework::flixel::animation::FlxAnimationController */ ,(int)offsetof(FlxSprite_obj,animation),HX_("animation",04,ef,34,4b)},
	{::hx::fsInt,(int)offsetof(FlxSprite_obj,currentFrame),HX_("currentFrame",34,5d,8f,4d)},
	{::hx::fsFloat,(int)offsetof(FlxSprite_obj,cachedAlpha),HX_("cachedAlpha",1c,e4,80,9a)},
	{::hx::fsFloat,(int)offsetof(FlxSprite_obj,cachedScaleX),HX_("cachedScaleX",10,d4,30,90)},
	{::hx::fsFloat,(int)offsetof(FlxSprite_obj,cachedScaleY),HX_("cachedScaleY",11,d4,30,90)},
	{::hx::fsBool,(int)offsetof(FlxSprite_obj,propertiesQueued),HX_("propertiesQueued",06,ba,c2,a7)},
	{::hx::fsInt,(int)offsetof(FlxSprite_obj,propertiesQueueIndex),HX_("propertiesQueueIndex",94,3d,3f,6a)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo FlxSprite_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /* ::Array< ::cpp::UInt64 > */ ,(void *) &FlxSprite_obj::pendingPropertyHandles,HX_("pendingPropertyHandles",5f,dd,af,d3)},
	{::hx::fsObject /* ::Array< float > */ ,(void *) &FlxSprite_obj::pendingPropertyOpacity,HX_("pendingPropertyOpacity",5f,8b,3f,79)},
	{::hx::fsObject /* ::Array< float > */ ,(void *) &FlxSprite_obj::pendingPropertyScaleX,HX_("pendingPropertyScaleX",7a,8b,98,52)},
	{::hx::fsObject /* ::Array< float > */ ,(void *) &FlxSprite_obj::pendingPropertyScaleY,HX_("pendingPropertyScaleY",7b,8b,98,52)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(void *) &FlxSprite_obj::pendingPropertyObjects,HX_("pendingPropertyObjects",68,96,29,10)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String FlxSprite_obj_sMemberFields[] = {
	HX_("graphic",a8,5a,07,74),
	HX_("frames",a6,af,85,ac),
	HX_("frameWidth",99,ea,88,ad),
	HX_("frameHeight",f4,d3,93,e0),
	HX_("animation",04,ef,34,4b),
	HX_("loadGraphic",22,19,a5,44),
	HX_("makeGraphic",5a,82,11,b8),
	HX_("set_frame",90,c0,7d,2d),
	HX_("currentFrame",34,5d,8f,4d),
	HX_("applyFrame",df,f3,d4,b1),
	HX_("cachedAlpha",1c,e4,80,9a),
	HX_("cachedScaleX",10,d4,30,90),
	HX_("cachedScaleY",11,d4,30,90),
	HX_("propertiesQueued",06,ba,c2,a7),
	HX_("propertiesQueueIndex",94,3d,3f,6a),
	HX_("set_alpha",c1,ef,90,48),
	HX_("set_scaleX",cb,f8,2a,30),
	HX_("set_scaleY",cc,f8,2a,30),
	HX_("queueSpriteProperties",09,50,c2,d2),
	HX_("reset",cf,49,c8,e6),
	HX_("getTweenProperty",6a,3b,1c,74),
	HX_("setTweenProperty",de,28,5e,ca),
	HX_("update",09,86,05,87),
	HX_("draw",04,2c,70,42),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

static void FlxSprite_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingPropertyHandles,"pendingPropertyHandles");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingPropertyOpacity,"pendingPropertyOpacity");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingPropertyScaleX,"pendingPropertyScaleX");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingPropertyScaleY,"pendingPropertyScaleY");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingPropertyObjects,"pendingPropertyObjects");
};

#ifdef HXCPP_VISIT_ALLOCS
static void FlxSprite_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingPropertyHandles,"pendingPropertyHandles");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingPropertyOpacity,"pendingPropertyOpacity");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingPropertyScaleX,"pendingPropertyScaleX");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingPropertyScaleY,"pendingPropertyScaleY");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingPropertyObjects,"pendingPropertyObjects");
};

#endif

::hx::Class FlxSprite_obj::__mClass;

static ::String FlxSprite_obj_sStaticFields[] = {
	HX_("pendingPropertyHandles",5f,dd,af,d3),
	HX_("pendingPropertyOpacity",5f,8b,3f,79),
	HX_("pendingPropertyScaleX",7a,8b,98,52),
	HX_("pendingPropertyScaleY",7b,8b,98,52),
	HX_("pendingPropertyObjects",68,96,29,10),
	HX_("syncPendingProperties",4f,ba,4b,9d),
	::String(null())
};

void FlxSprite_obj::__register()
{
	FlxSprite_obj _hx_dummy;
	FlxSprite_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.FlxSprite",55,e7,df,d4);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxSprite_obj::__GetStatic;
	__mClass->mSetStaticField = &FlxSprite_obj::__SetStatic;
	__mClass->mMarkFunc = FlxSprite_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxSprite_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxSprite_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxSprite_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = FlxSprite_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxSprite_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxSprite_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void FlxSprite_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_396b671d8064a970_198_boot)
HXDLIN( 198)		pendingPropertyHandles = ::Array_obj< ::cpp::UInt64 >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_396b671d8064a970_199_boot)
HXDLIN( 199)		pendingPropertyOpacity = ::Array_obj< float >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_396b671d8064a970_200_boot)
HXDLIN( 200)		pendingPropertyScaleX = ::Array_obj< float >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_396b671d8064a970_201_boot)
HXDLIN( 201)		pendingPropertyScaleY = ::Array_obj< float >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_396b671d8064a970_202_boot)
HXDLIN( 202)		pendingPropertyObjects = ::Array_obj< ::Dynamic>::__new(0);
            	}
}

} // end namespace framework
} // end namespace flixel
