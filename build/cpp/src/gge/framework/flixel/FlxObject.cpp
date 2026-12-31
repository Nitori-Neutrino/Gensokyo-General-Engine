// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_7c9598d9d425eb8a
#define INCLUDED_7c9598d9d425eb8a
#include "abi/object/ABIObject.h"
#endif
#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxCamera
#include <gge/framework/flixel/FlxCamera.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxG
#include <gge/framework/flixel/FlxG.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxObject
#include <gge/framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxPoint
#include <gge/framework/flixel/math/FlxPoint.h>
#endif
#ifndef INCLUDED_gge_framework_object_Object
#include <gge/framework/object/Object.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_757ac24a02895439_21_new,"gge.framework.flixel.FlxObject","new",0x5a7cc88a,"gge.framework.flixel.FlxObject.new","gge/framework/flixel/FlxObject.hx",21,0xb79e79a5)
HX_LOCAL_STACK_FRAME(_hx_pos_757ac24a02895439_147_set_x,"gge.framework.flixel.FlxObject","set_x",0x6aa67205,"gge.framework.flixel.FlxObject.set_x","gge/framework/flixel/FlxObject.hx",147,0xb79e79a5)
HX_LOCAL_STACK_FRAME(_hx_pos_757ac24a02895439_161_set_y,"gge.framework.flixel.FlxObject","set_y",0x6aa67206,"gge.framework.flixel.FlxObject.set_y","gge/framework/flixel/FlxObject.hx",161,0xb79e79a5)
HX_LOCAL_STACK_FRAME(_hx_pos_757ac24a02895439_172_get_width,"gge.framework.flixel.FlxObject","get_width",0x13c48607,"gge.framework.flixel.FlxObject.get_width","gge/framework/flixel/FlxObject.hx",172,0xb79e79a5)
HX_LOCAL_STACK_FRAME(_hx_pos_757ac24a02895439_175_set_width,"gge.framework.flixel.FlxObject","set_width",0xf7157213,"gge.framework.flixel.FlxObject.set_width","gge/framework/flixel/FlxObject.hx",175,0xb79e79a5)
HX_LOCAL_STACK_FRAME(_hx_pos_757ac24a02895439_186_get_height,"gge.framework.flixel.FlxObject","get_height",0xee8038c6,"gge.framework.flixel.FlxObject.get_height","gge/framework/flixel/FlxObject.hx",186,0xb79e79a5)
HX_LOCAL_STACK_FRAME(_hx_pos_757ac24a02895439_189_set_height,"gge.framework.flixel.FlxObject","set_height",0xf1fdd73a,"gge.framework.flixel.FlxObject.set_height","gge/framework/flixel/FlxObject.hx",189,0xb79e79a5)
HX_LOCAL_STACK_FRAME(_hx_pos_757ac24a02895439_204_set_angle,"gge.framework.flixel.FlxObject","set_angle",0x4f94ffe0,"gge.framework.flixel.FlxObject.set_angle","gge/framework/flixel/FlxObject.hx",204,0xb79e79a5)
HX_LOCAL_STACK_FRAME(_hx_pos_757ac24a02895439_219_set_angleRadians,"gge.framework.flixel.FlxObject","set_angleRadians",0xcafe2a72,"gge.framework.flixel.FlxObject.set_angleRadians","gge/framework/flixel/FlxObject.hx",219,0xb79e79a5)
HX_LOCAL_STACK_FRAME(_hx_pos_757ac24a02895439_231_setPosition,"gge.framework.flixel.FlxObject","setPosition",0x36d79c95,"gge.framework.flixel.FlxObject.setPosition","gge/framework/flixel/FlxObject.hx",231,0xb79e79a5)
HX_LOCAL_STACK_FRAME(_hx_pos_757ac24a02895439_240_getRenderOffsetX,"gge.framework.flixel.FlxObject","getRenderOffsetX",0x837edbcf,"gge.framework.flixel.FlxObject.getRenderOffsetX","gge/framework/flixel/FlxObject.hx",240,0xb79e79a5)
HX_LOCAL_STACK_FRAME(_hx_pos_757ac24a02895439_242_getRenderOffsetY,"gge.framework.flixel.FlxObject","getRenderOffsetY",0x837edbd0,"gge.framework.flixel.FlxObject.getRenderOffsetY","gge/framework/flixel/FlxObject.hx",242,0xb79e79a5)
HX_LOCAL_STACK_FRAME(_hx_pos_757ac24a02895439_245_ensureTransformQueueEntry,"gge.framework.flixel.FlxObject","ensureTransformQueueEntry",0x7fd5f639,"gge.framework.flixel.FlxObject.ensureTransformQueueEntry","gge/framework/flixel/FlxObject.hx",245,0xb79e79a5)
HX_LOCAL_STACK_FRAME(_hx_pos_757ac24a02895439_260_queuePosition,"gge.framework.flixel.FlxObject","queuePosition",0xa6b4f404,"gge.framework.flixel.FlxObject.queuePosition","gge/framework/flixel/FlxObject.hx",260,0xb79e79a5)
HX_LOCAL_STACK_FRAME(_hx_pos_757ac24a02895439_270_queueNativeSize,"gge.framework.flixel.FlxObject","queueNativeSize",0x10ddce13,"gge.framework.flixel.FlxObject.queueNativeSize","gge/framework/flixel/FlxObject.hx",270,0xb79e79a5)
HX_LOCAL_STACK_FRAME(_hx_pos_757ac24a02895439_276_queueNativeSizeValues,"gge.framework.flixel.FlxObject","queueNativeSizeValues",0x748f9655,"gge.framework.flixel.FlxObject.queueNativeSizeValues","gge/framework/flixel/FlxObject.hx",276,0xb79e79a5)
HX_LOCAL_STACK_FRAME(_hx_pos_757ac24a02895439_326_queueAngle,"gge.framework.flixel.FlxObject","queueAngle",0xef321998,"gge.framework.flixel.FlxObject.queueAngle","gge/framework/flixel/FlxObject.hx",326,0xb79e79a5)
HX_LOCAL_STACK_FRAME(_hx_pos_757ac24a02895439_335_setSize,"gge.framework.flixel.FlxObject","setSize",0x2eb136ad,"gge.framework.flixel.FlxObject.setSize","gge/framework/flixel/FlxObject.hx",335,0xb79e79a5)
HX_LOCAL_STACK_FRAME(_hx_pos_757ac24a02895439_346_update,"gge.framework.flixel.FlxObject","update",0xfe8a841f,"gge.framework.flixel.FlxObject.update","gge/framework/flixel/FlxObject.hx",346,0xb79e79a5)
HX_LOCAL_STACK_FRAME(_hx_pos_757ac24a02895439_352_updateMotion,"gge.framework.flixel.FlxObject","updateMotion",0x9c50dfb5,"gge.framework.flixel.FlxObject.updateMotion","gge/framework/flixel/FlxObject.hx",352,0xb79e79a5)
HX_LOCAL_STACK_FRAME(_hx_pos_757ac24a02895439_419_getTweenProperty,"gge.framework.flixel.FlxObject","getTweenProperty",0xba27f100,"gge.framework.flixel.FlxObject.getTweenProperty","gge/framework/flixel/FlxObject.hx",419,0xb79e79a5)
HX_LOCAL_STACK_FRAME(_hx_pos_757ac24a02895439_430_setTweenProperty,"gge.framework.flixel.FlxObject","setTweenProperty",0x1069de74,"gge.framework.flixel.FlxObject.setTweenProperty","gge/framework/flixel/FlxObject.hx",430,0xb79e79a5)
HX_LOCAL_STACK_FRAME(_hx_pos_757ac24a02895439_464_screenCenter,"gge.framework.flixel.FlxObject","screenCenter",0xb428e0f7,"gge.framework.flixel.FlxObject.screenCenter","gge/framework/flixel/FlxObject.hx",464,0xb79e79a5)
HX_LOCAL_STACK_FRAME(_hx_pos_757ac24a02895439_481_applyScreenCenter,"gge.framework.flixel.FlxObject","applyScreenCenter",0xb9e39a99,"gge.framework.flixel.FlxObject.applyScreenCenter","gge/framework/flixel/FlxObject.hx",481,0xb79e79a5)
HX_LOCAL_STACK_FRAME(_hx_pos_757ac24a02895439_494_applyPendingScreenCenter,"gge.framework.flixel.FlxObject","applyPendingScreenCenter",0x0d6ac420,"gge.framework.flixel.FlxObject.applyPendingScreenCenter","gge/framework/flixel/FlxObject.hx",494,0xb79e79a5)
HX_LOCAL_STACK_FRAME(_hx_pos_757ac24a02895439_504_getMidpoint,"gge.framework.flixel.FlxObject","getMidpoint",0x8c780aa8,"gge.framework.flixel.FlxObject.getMidpoint","gge/framework/flixel/FlxObject.hx",504,0xb79e79a5)
HX_LOCAL_STACK_FRAME(_hx_pos_757ac24a02895439_559_destroy,"gge.framework.flixel.FlxObject","destroy",0x415f8224,"gge.framework.flixel.FlxObject.destroy","gge/framework/flixel/FlxObject.hx",559,0xb79e79a5)
HX_LOCAL_STACK_FRAME(_hx_pos_757ac24a02895439_293_syncPendingPositions,"gge.framework.flixel.FlxObject","syncPendingPositions",0x8d736d64,"gge.framework.flixel.FlxObject.syncPendingPositions","gge/framework/flixel/FlxObject.hx",293,0xb79e79a5)
HX_LOCAL_STACK_FRAME(_hx_pos_757ac24a02895439_371_computeVelocity,"gge.framework.flixel.FlxObject","computeVelocity",0x97d063de,"gge.framework.flixel.FlxObject.computeVelocity","gge/framework/flixel/FlxObject.hx",371,0xb79e79a5)
HX_LOCAL_STACK_FRAME(_hx_pos_757ac24a02895439_24_boot,"gge.framework.flixel.FlxObject","boot",0xcacbb0c8,"gge.framework.flixel.FlxObject.boot","gge/framework/flixel/FlxObject.hx",24,0xb79e79a5)
HX_LOCAL_STACK_FRAME(_hx_pos_757ac24a02895439_25_boot,"gge.framework.flixel.FlxObject","boot",0xcacbb0c8,"gge.framework.flixel.FlxObject.boot","gge/framework/flixel/FlxObject.hx",25,0xb79e79a5)
HX_LOCAL_STACK_FRAME(_hx_pos_757ac24a02895439_26_boot,"gge.framework.flixel.FlxObject","boot",0xcacbb0c8,"gge.framework.flixel.FlxObject.boot","gge/framework/flixel/FlxObject.hx",26,0xb79e79a5)
HX_LOCAL_STACK_FRAME(_hx_pos_757ac24a02895439_27_boot,"gge.framework.flixel.FlxObject","boot",0xcacbb0c8,"gge.framework.flixel.FlxObject.boot","gge/framework/flixel/FlxObject.hx",27,0xb79e79a5)
HX_LOCAL_STACK_FRAME(_hx_pos_757ac24a02895439_28_boot,"gge.framework.flixel.FlxObject","boot",0xcacbb0c8,"gge.framework.flixel.FlxObject.boot","gge/framework/flixel/FlxObject.hx",28,0xb79e79a5)
HX_LOCAL_STACK_FRAME(_hx_pos_757ac24a02895439_29_boot,"gge.framework.flixel.FlxObject","boot",0xcacbb0c8,"gge.framework.flixel.FlxObject.boot","gge/framework/flixel/FlxObject.hx",29,0xb79e79a5)
HX_LOCAL_STACK_FRAME(_hx_pos_757ac24a02895439_30_boot,"gge.framework.flixel.FlxObject","boot",0xcacbb0c8,"gge.framework.flixel.FlxObject.boot","gge/framework/flixel/FlxObject.hx",30,0xb79e79a5)
HX_LOCAL_STACK_FRAME(_hx_pos_757ac24a02895439_31_boot,"gge.framework.flixel.FlxObject","boot",0xcacbb0c8,"gge.framework.flixel.FlxObject.boot","gge/framework/flixel/FlxObject.hx",31,0xb79e79a5)
HX_LOCAL_STACK_FRAME(_hx_pos_757ac24a02895439_40_boot,"gge.framework.flixel.FlxObject","boot",0xcacbb0c8,"gge.framework.flixel.FlxObject.boot","gge/framework/flixel/FlxObject.hx",40,0xb79e79a5)
HX_LOCAL_STACK_FRAME(_hx_pos_757ac24a02895439_41_boot,"gge.framework.flixel.FlxObject","boot",0xcacbb0c8,"gge.framework.flixel.FlxObject.boot","gge/framework/flixel/FlxObject.hx",41,0xb79e79a5)
namespace gge{
namespace framework{
namespace flixel{

void FlxObject_obj::__construct(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y,::hx::Null< Float >  __o_width,::hx::Null< Float >  __o_height, ::gge::framework::object::Object nativeObject){
            		Float x = __o_x.Default(0);
            		Float y = __o_y.Default(0);
            		Float width = __o_width.Default(0);
            		Float height = __o_height.Default(0);
            	HX_GC_STACKFRAME(&_hx_pos_757ac24a02895439_21_new)
HXLINE( 107)		this->_moves = true;
HXLINE( 102)		this->scrollFactor =  ::gge::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,1,1);
HXLINE(  89)		this->maxAngular = ((Float)10000);
HXLINE(  86)		this->angularDrag = ((Float)0);
HXLINE(  83)		this->angularAcceleration = ((Float)0);
HXLINE(  80)		this->angularVelocity = ((Float)0);
HXLINE(  77)		this->maxVelocity =  ::gge::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,10000,10000);
HXLINE(  74)		this->drag =  ::gge::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null());
HXLINE(  71)		this->acceleration =  ::gge::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null());
HXLINE(  68)		this->velocity =  ::gge::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null());
HXLINE(  63)		this->pendingScreenCenterY = false;
HXLINE(  62)		this->pendingScreenCenterX = false;
HXLINE(  58)		this->angleDegrees = ((Float)0);
HXLINE(  57)		this->transformQueueIndex = -1;
HXLINE(  56)		this->transformQueued = false;
HXLINE(  55)		this->sizeHeight = ((Float)0);
HXLINE(  54)		this->sizeWidth = ((Float)0);
HXLINE(  53)		this->positionY = ((Float)0);
HXLINE(  52)		this->positionX = ((Float)0);
HXLINE( 121)		super::__construct();
HXLINE( 122)		 ::gge::framework::object::Object _hx_tmp;
HXDLIN( 122)		if (::hx::IsNotNull( nativeObject )) {
HXLINE( 122)			_hx_tmp = nativeObject;
            		}
            		else {
HXLINE( 122)			_hx_tmp = ::gge::framework::object::Object_obj::create();
            		}
HXDLIN( 122)		this->nativeObject = _hx_tmp;
HXLINE( 123)		Float _hx_tmp1;
HXDLIN( 123)		if (::Math_obj::isFinite(x)) {
HXLINE( 123)			_hx_tmp1 = x;
            		}
            		else {
HXLINE( 123)			_hx_tmp1 = ( (Float)(0) );
            		}
HXDLIN( 123)		this->positionX = _hx_tmp1;
HXLINE( 124)		Float _hx_tmp2;
HXDLIN( 124)		if (::Math_obj::isFinite(y)) {
HXLINE( 124)			_hx_tmp2 = y;
            		}
            		else {
HXLINE( 124)			_hx_tmp2 = ( (Float)(0) );
            		}
HXDLIN( 124)		this->positionY = _hx_tmp2;
HXLINE( 125)		bool _hx_tmp3;
HXDLIN( 125)		if ((this->positionX == 0)) {
HXLINE( 125)			_hx_tmp3 = (this->positionY != 0);
            		}
            		else {
HXLINE( 125)			_hx_tmp3 = true;
            		}
HXDLIN( 125)		if (_hx_tmp3) {
HXLINE( 125)			this->queuePosition();
            		}
HXLINE( 126)		bool _hx_tmp4;
HXDLIN( 126)		if ((width == 0)) {
HXLINE( 126)			_hx_tmp4 = (height != 0);
            		}
            		else {
HXLINE( 126)			_hx_tmp4 = true;
            		}
HXDLIN( 126)		if (_hx_tmp4) {
HXLINE( 126)			this->setSize(width,height);
            		}
            	}

Dynamic FlxObject_obj::__CreateEmpty() { return new FlxObject_obj; }

void *FlxObject_obj::_hx_vtable = 0;

Dynamic FlxObject_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxObject_obj > _hx_result = new FlxObject_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3],inArgs[4]);
	return _hx_result;
}

bool FlxObject_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x2b0e8871) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x2b0e8871;
	} else {
		return inClassId==(int)0x41bd2b9c;
	}
}

Float FlxObject_obj::set_x(Float value){
            	HX_STACKFRAME(&_hx_pos_757ac24a02895439_147_set_x)
HXLINE( 148)		bool _hx_tmp;
HXDLIN( 148)		bool _hx_tmp1;
HXDLIN( 148)		if (::hx::IsNotNull( this->nativeObject )) {
HXLINE( 148)			_hx_tmp1 = ::Math_obj::isFinite(value);
            		}
            		else {
HXLINE( 148)			_hx_tmp1 = false;
            		}
HXDLIN( 148)		if (_hx_tmp1) {
HXLINE( 148)			_hx_tmp = (this->positionX != value);
            		}
            		else {
HXLINE( 148)			_hx_tmp = false;
            		}
HXDLIN( 148)		if (_hx_tmp) {
HXLINE( 149)			this->positionX = value;
HXLINE( 150)			this->queuePosition();
            		}
HXLINE( 152)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxObject_obj,set_x,return )

Float FlxObject_obj::set_y(Float value){
            	HX_STACKFRAME(&_hx_pos_757ac24a02895439_161_set_y)
HXLINE( 162)		bool _hx_tmp;
HXDLIN( 162)		bool _hx_tmp1;
HXDLIN( 162)		if (::hx::IsNotNull( this->nativeObject )) {
HXLINE( 162)			_hx_tmp1 = ::Math_obj::isFinite(value);
            		}
            		else {
HXLINE( 162)			_hx_tmp1 = false;
            		}
HXDLIN( 162)		if (_hx_tmp1) {
HXLINE( 162)			_hx_tmp = (this->positionY != value);
            		}
            		else {
HXLINE( 162)			_hx_tmp = false;
            		}
HXDLIN( 162)		if (_hx_tmp) {
HXLINE( 163)			this->positionY = value;
HXLINE( 164)			this->queuePosition();
            		}
HXLINE( 166)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxObject_obj,set_y,return )

Float FlxObject_obj::get_width(){
            	HX_STACKFRAME(&_hx_pos_757ac24a02895439_172_get_width)
HXDLIN( 172)		if (::hx::IsNull( this->nativeObject )) {
HXDLIN( 172)			return ( (Float)(0) );
            		}
            		else {
HXDLIN( 172)			return this->sizeWidth;
            		}
HXDLIN( 172)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxObject_obj,get_width,return )

Float FlxObject_obj::set_width(Float value){
            	HX_STACKFRAME(&_hx_pos_757ac24a02895439_175_set_width)
HXLINE( 176)		bool _hx_tmp;
HXDLIN( 176)		bool _hx_tmp1;
HXDLIN( 176)		bool _hx_tmp2;
HXDLIN( 176)		if (::hx::IsNotNull( this->nativeObject )) {
HXLINE( 176)			_hx_tmp2 = ::Math_obj::isFinite(value);
            		}
            		else {
HXLINE( 176)			_hx_tmp2 = false;
            		}
HXDLIN( 176)		if (_hx_tmp2) {
HXLINE( 176)			_hx_tmp1 = (value >= 0);
            		}
            		else {
HXLINE( 176)			_hx_tmp1 = false;
            		}
HXDLIN( 176)		if (_hx_tmp1) {
HXLINE( 176)			_hx_tmp = (this->sizeWidth != value);
            		}
            		else {
HXLINE( 176)			_hx_tmp = false;
            		}
HXDLIN( 176)		if (_hx_tmp) {
HXLINE( 177)			this->sizeWidth = value;
HXLINE( 178)			this->queueNativeSize();
            		}
HXLINE( 180)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxObject_obj,set_width,return )

Float FlxObject_obj::get_height(){
            	HX_STACKFRAME(&_hx_pos_757ac24a02895439_186_get_height)
HXDLIN( 186)		if (::hx::IsNull( this->nativeObject )) {
HXDLIN( 186)			return ( (Float)(0) );
            		}
            		else {
HXDLIN( 186)			return this->sizeHeight;
            		}
HXDLIN( 186)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxObject_obj,get_height,return )

Float FlxObject_obj::set_height(Float value){
            	HX_STACKFRAME(&_hx_pos_757ac24a02895439_189_set_height)
HXLINE( 190)		bool _hx_tmp;
HXDLIN( 190)		bool _hx_tmp1;
HXDLIN( 190)		bool _hx_tmp2;
HXDLIN( 190)		if (::hx::IsNotNull( this->nativeObject )) {
HXLINE( 190)			_hx_tmp2 = ::Math_obj::isFinite(value);
            		}
            		else {
HXLINE( 190)			_hx_tmp2 = false;
            		}
HXDLIN( 190)		if (_hx_tmp2) {
HXLINE( 190)			_hx_tmp1 = (value >= 0);
            		}
            		else {
HXLINE( 190)			_hx_tmp1 = false;
            		}
HXDLIN( 190)		if (_hx_tmp1) {
HXLINE( 190)			_hx_tmp = (this->sizeHeight != value);
            		}
            		else {
HXLINE( 190)			_hx_tmp = false;
            		}
HXDLIN( 190)		if (_hx_tmp) {
HXLINE( 191)			this->sizeHeight = value;
HXLINE( 192)			this->queueNativeSize();
            		}
HXLINE( 194)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxObject_obj,set_height,return )

Float FlxObject_obj::set_angle(Float value){
            	HX_STACKFRAME(&_hx_pos_757ac24a02895439_204_set_angle)
HXLINE( 205)		bool _hx_tmp;
HXDLIN( 205)		bool _hx_tmp1;
HXDLIN( 205)		if (::hx::IsNotNull( this->nativeObject )) {
HXLINE( 205)			_hx_tmp1 = ::Math_obj::isFinite(value);
            		}
            		else {
HXLINE( 205)			_hx_tmp1 = false;
            		}
HXDLIN( 205)		if (_hx_tmp1) {
HXLINE( 205)			_hx_tmp = (this->angleDegrees != value);
            		}
            		else {
HXLINE( 205)			_hx_tmp = false;
            		}
HXDLIN( 205)		if (_hx_tmp) {
HXLINE( 206)			this->angleDegrees = value;
HXLINE( 207)			this->queueAngle();
            		}
HXLINE( 209)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxObject_obj,set_angle,return )

Float FlxObject_obj::set_angleRadians(Float value){
            	HX_STACKFRAME(&_hx_pos_757ac24a02895439_219_set_angleRadians)
HXLINE( 220)		bool _hx_tmp;
HXDLIN( 220)		if (::hx::IsNotNull( this->nativeObject )) {
HXLINE( 220)			_hx_tmp = ::Math_obj::isFinite(value);
            		}
            		else {
HXLINE( 220)			_hx_tmp = false;
            		}
HXDLIN( 220)		if (_hx_tmp) {
HXLINE( 221)			Float degrees = ((value * ( (Float)(180) )) / ::Math_obj::PI);
HXLINE( 222)			if ((this->angleDegrees != degrees)) {
HXLINE( 223)				this->angleDegrees = degrees;
HXLINE( 224)				this->queueAngle();
            			}
            		}
HXLINE( 227)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxObject_obj,set_angleRadians,return )

void FlxObject_obj::setPosition(Float x,Float y){
            	HX_STACKFRAME(&_hx_pos_757ac24a02895439_231_setPosition)
HXDLIN( 231)		bool _hx_tmp;
HXDLIN( 231)		bool _hx_tmp1;
HXDLIN( 231)		bool _hx_tmp2;
HXDLIN( 231)		if (::hx::IsNotNull( this->nativeObject )) {
HXDLIN( 231)			_hx_tmp2 = ::Math_obj::isFinite(x);
            		}
            		else {
HXDLIN( 231)			_hx_tmp2 = false;
            		}
HXDLIN( 231)		if (_hx_tmp2) {
HXDLIN( 231)			_hx_tmp1 = ::Math_obj::isFinite(y);
            		}
            		else {
HXDLIN( 231)			_hx_tmp1 = false;
            		}
HXDLIN( 231)		if (_hx_tmp1) {
HXLINE( 232)			if ((this->positionX == x)) {
HXDLIN( 231)				_hx_tmp = (this->positionY != y);
            			}
            			else {
HXDLIN( 231)				_hx_tmp = true;
            			}
            		}
            		else {
HXDLIN( 231)			_hx_tmp = false;
            		}
HXDLIN( 231)		if (_hx_tmp) {
HXLINE( 233)			this->positionX = x;
HXLINE( 234)			this->positionY = y;
HXLINE( 235)			this->queuePosition();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxObject_obj,setPosition,(void))

Float FlxObject_obj::getRenderOffsetX(){
            	HX_STACKFRAME(&_hx_pos_757ac24a02895439_240_getRenderOffsetX)
HXDLIN( 240)		return ( (Float)(0) );
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxObject_obj,getRenderOffsetX,return )

Float FlxObject_obj::getRenderOffsetY(){
            	HX_STACKFRAME(&_hx_pos_757ac24a02895439_242_getRenderOffsetY)
HXDLIN( 242)		return ( (Float)(0) );
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxObject_obj,getRenderOffsetY,return )

int FlxObject_obj::ensureTransformQueueEntry(){
            	HX_STACKFRAME(&_hx_pos_757ac24a02895439_245_ensureTransformQueueEntry)
HXLINE( 246)		if (this->transformQueued) {
HXLINE( 246)			return this->transformQueueIndex;
            		}
HXLINE( 247)		this->transformQueued = true;
HXLINE( 248)		this->transformQueueIndex = ::gge::framework::flixel::FlxObject_obj::pendingTransformHandles->length;
HXLINE( 249)		::gge::framework::flixel::FlxObject_obj::pendingTransformObjects->push(::hx::ObjectPtr<OBJ_>(this));
HXLINE( 250)		::gge::framework::flixel::FlxObject_obj::pendingTransformHandles->push(this->nativeObject->get_handle());
HXLINE( 251)		::gge::framework::flixel::FlxObject_obj::pendingTransformX->push(0);
HXLINE( 252)		::gge::framework::flixel::FlxObject_obj::pendingTransformY->push(0);
HXLINE( 253)		::gge::framework::flixel::FlxObject_obj::pendingTransformWidth->push(0);
HXLINE( 254)		::gge::framework::flixel::FlxObject_obj::pendingTransformHeight->push(0);
HXLINE( 255)		::gge::framework::flixel::FlxObject_obj::pendingTransformAngle->push(0);
HXLINE( 256)		::gge::framework::flixel::FlxObject_obj::pendingTransformMasks->push(0);
HXLINE( 257)		return this->transformQueueIndex;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxObject_obj,ensureTransformQueueEntry,return )

void FlxObject_obj::queuePosition(){
            	HX_STACKFRAME(&_hx_pos_757ac24a02895439_260_queuePosition)
HXLINE( 261)		if (::hx::IsNull( this->nativeObject )) {
HXLINE( 261)			return;
            		}
HXLINE( 262)		int index = this->ensureTransformQueueEntry();
HXLINE( 263)		Float _hx_tmp = this->positionX;
HXDLIN( 263)		::gge::framework::flixel::FlxObject_obj::pendingTransformX[index] = ( (float)((_hx_tmp - this->getRenderOffsetX())) );
HXLINE( 264)		Float _hx_tmp1 = this->positionY;
HXDLIN( 264)		::gge::framework::flixel::FlxObject_obj::pendingTransformY[index] = ( (float)((_hx_tmp1 - this->getRenderOffsetY())) );
HXLINE( 266)		::gge::framework::flixel::FlxObject_obj::pendingTransformMasks[index] = ( (unsigned char)(((( (int)(::gge::framework::flixel::FlxObject_obj::pendingTransformMasks->__get(index)) ) | 1) | 2)) );
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxObject_obj,queuePosition,(void))

void FlxObject_obj::queueNativeSize(){
            	HX_STACKFRAME(&_hx_pos_757ac24a02895439_270_queueNativeSize)
HXLINE( 271)		if (::hx::IsNull( this->nativeObject )) {
HXLINE( 271)			return;
            		}
HXLINE( 272)		this->queueNativeSizeValues(this->sizeWidth,this->sizeHeight);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxObject_obj,queueNativeSize,(void))

void FlxObject_obj::queueNativeSizeValues(Float width,Float height){
            	HX_STACKFRAME(&_hx_pos_757ac24a02895439_276_queueNativeSizeValues)
HXLINE( 277)		if (::hx::IsNull( this->nativeObject )) {
HXLINE( 277)			return;
            		}
HXLINE( 278)		int index = this->ensureTransformQueueEntry();
HXLINE( 279)		::gge::framework::flixel::FlxObject_obj::pendingTransformWidth[index] = ( (float)(width) );
HXLINE( 280)		::gge::framework::flixel::FlxObject_obj::pendingTransformHeight[index] = ( (float)(height) );
HXLINE( 282)		::gge::framework::flixel::FlxObject_obj::pendingTransformMasks[index] = ( (unsigned char)(((( (int)(::gge::framework::flixel::FlxObject_obj::pendingTransformMasks->__get(index)) ) | 4) | 8)) );
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxObject_obj,queueNativeSizeValues,(void))

void FlxObject_obj::queueAngle(){
            	HX_STACKFRAME(&_hx_pos_757ac24a02895439_326_queueAngle)
HXLINE( 327)		if (::hx::IsNull( this->nativeObject )) {
HXLINE( 327)			return;
            		}
HXLINE( 328)		int index = this->ensureTransformQueueEntry();
HXLINE( 329)		::gge::framework::flixel::FlxObject_obj::pendingTransformAngle[index] = ( (float)(((this->angleDegrees * ::Math_obj::PI) / ( (Float)(180) ))) );
HXLINE( 331)		::gge::framework::flixel::FlxObject_obj::pendingTransformMasks[index] = ( (unsigned char)((( (int)(::gge::framework::flixel::FlxObject_obj::pendingTransformMasks->__get(index)) ) | 16)) );
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxObject_obj,queueAngle,(void))

void FlxObject_obj::setSize(Float width,Float height){
            	HX_STACKFRAME(&_hx_pos_757ac24a02895439_335_setSize)
HXDLIN( 335)		bool _hx_tmp;
HXDLIN( 335)		bool _hx_tmp1;
HXDLIN( 335)		bool _hx_tmp2;
HXDLIN( 335)		bool _hx_tmp3;
HXDLIN( 335)		bool _hx_tmp4;
HXDLIN( 335)		if (::hx::IsNotNull( this->nativeObject )) {
HXDLIN( 335)			_hx_tmp4 = ::Math_obj::isFinite(width);
            		}
            		else {
HXDLIN( 335)			_hx_tmp4 = false;
            		}
HXDLIN( 335)		if (_hx_tmp4) {
HXDLIN( 335)			_hx_tmp3 = ::Math_obj::isFinite(height);
            		}
            		else {
HXDLIN( 335)			_hx_tmp3 = false;
            		}
HXDLIN( 335)		if (_hx_tmp3) {
HXDLIN( 335)			_hx_tmp2 = (width >= 0);
            		}
            		else {
HXDLIN( 335)			_hx_tmp2 = false;
            		}
HXDLIN( 335)		if (_hx_tmp2) {
HXDLIN( 335)			_hx_tmp1 = (height >= 0);
            		}
            		else {
HXDLIN( 335)			_hx_tmp1 = false;
            		}
HXDLIN( 335)		if (_hx_tmp1) {
HXLINE( 336)			if ((this->sizeWidth == width)) {
HXDLIN( 335)				_hx_tmp = (this->sizeHeight != height);
            			}
            			else {
HXDLIN( 335)				_hx_tmp = true;
            			}
            		}
            		else {
HXDLIN( 335)			_hx_tmp = false;
            		}
HXDLIN( 335)		if (_hx_tmp) {
HXLINE( 337)			this->sizeWidth = width;
HXLINE( 338)			this->sizeHeight = height;
HXLINE( 339)			this->queueNativeSize();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxObject_obj,setSize,(void))

void FlxObject_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_757ac24a02895439_346_update)
HXLINE( 347)		this->applyPendingScreenCenter();
HXLINE( 348)		this->updateMotion(elapsed);
HXLINE( 349)		this->super::update(elapsed);
            	}


void FlxObject_obj::updateMotion(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_757ac24a02895439_352_updateMotion)
HXLINE( 353)		bool _hx_tmp;
HXDLIN( 353)		bool _hx_tmp1;
HXDLIN( 353)		if (::hx::IsNotNull( this->nativeObject )) {
HXLINE( 353)			_hx_tmp1 = !((elapsed > 0));
            		}
            		else {
HXLINE( 353)			_hx_tmp1 = true;
            		}
HXDLIN( 353)		if (!(_hx_tmp1)) {
HXLINE( 353)			_hx_tmp = !(this->_moves);
            		}
            		else {
HXLINE( 353)			_hx_tmp = true;
            		}
HXDLIN( 353)		if (_hx_tmp) {
HXLINE( 353)			return;
            		}
HXLINE( 355)		bool _hx_tmp2;
HXDLIN( 355)		if ((this->angularVelocity == 0)) {
HXLINE( 355)			_hx_tmp2 = (this->angularAcceleration != 0);
            		}
            		else {
HXLINE( 355)			_hx_tmp2 = true;
            		}
HXDLIN( 355)		if (_hx_tmp2) {
HXLINE( 356)			this->angularVelocity = ::gge::framework::flixel::FlxObject_obj::computeVelocity(this->angularVelocity,this->angularAcceleration,this->angularDrag,this->maxAngular,elapsed);
HXLINE( 357)			if ((this->angularVelocity != 0)) {
HXLINE( 357)				Float _hx_tmp3;
HXDLIN( 357)				if (::hx::IsNull( this->nativeObject )) {
HXLINE( 357)					_hx_tmp3 = ( (Float)(0) );
            				}
            				else {
HXLINE( 357)					_hx_tmp3 = this->angleDegrees;
            				}
HXDLIN( 357)				this->set_angle((_hx_tmp3 + (this->angularVelocity * elapsed)));
            			}
            		}
HXLINE( 360)		bool _hx_tmp4;
HXDLIN( 360)		bool _hx_tmp5;
HXDLIN( 360)		bool _hx_tmp6;
HXDLIN( 360)		if ((this->velocity->x == 0)) {
HXLINE( 360)			_hx_tmp6 = (this->velocity->y == 0);
            		}
            		else {
HXLINE( 360)			_hx_tmp6 = false;
            		}
HXDLIN( 360)		if (_hx_tmp6) {
HXLINE( 360)			_hx_tmp5 = (this->acceleration->x == 0);
            		}
            		else {
HXLINE( 360)			_hx_tmp5 = false;
            		}
HXDLIN( 360)		if (_hx_tmp5) {
HXLINE( 360)			_hx_tmp4 = (this->acceleration->y == 0);
            		}
            		else {
HXLINE( 360)			_hx_tmp4 = false;
            		}
HXDLIN( 360)		if (_hx_tmp4) {
HXLINE( 360)			return;
            		}
HXLINE( 362)		this->velocity->x = ::gge::framework::flixel::FlxObject_obj::computeVelocity(this->velocity->x,this->acceleration->x,this->drag->x,this->maxVelocity->x,elapsed);
HXLINE( 363)		this->velocity->y = ::gge::framework::flixel::FlxObject_obj::computeVelocity(this->velocity->y,this->acceleration->y,this->drag->y,this->maxVelocity->y,elapsed);
HXLINE( 365)		bool _hx_tmp7;
HXDLIN( 365)		if ((this->velocity->x == 0)) {
HXLINE( 365)			_hx_tmp7 = (this->velocity->y != 0);
            		}
            		else {
HXLINE( 365)			_hx_tmp7 = true;
            		}
HXDLIN( 365)		if (_hx_tmp7) {
HXLINE( 366)			this->setPosition((this->positionX + (this->velocity->x * elapsed)),(this->positionY + (this->velocity->y * elapsed)));
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxObject_obj,updateMotion,(void))

 ::Dynamic FlxObject_obj::getTweenProperty(::String name){
            	HX_STACKFRAME(&_hx_pos_757ac24a02895439_419_getTweenProperty)
HXDLIN( 419)		::String _hx_switch_0 = name;
            		if (  (_hx_switch_0==HX_("angle",d3,43,e2,22)) ){
HXLINE( 424)			if (::hx::IsNull( this->nativeObject )) {
HXLINE( 424)				return 0;
            			}
            			else {
HXLINE( 424)				return this->angleDegrees;
            			}
HXDLIN( 424)			goto _hx_goto_20;
            		}
            		if (  (_hx_switch_0==HX_("angleRadians",df,9a,11,2a)) ){
HXLINE( 425)			if (::hx::IsNull( this->nativeObject )) {
HXLINE( 425)				return 0;
            			}
            			else {
HXLINE( 425)				return ((this->angleDegrees * ::Math_obj::PI) / ( (Float)(180) ));
            			}
HXDLIN( 425)			goto _hx_goto_20;
            		}
            		if (  (_hx_switch_0==HX_("height",e7,07,4c,02)) ){
HXLINE( 423)			return this->get_height();
HXDLIN( 423)			goto _hx_goto_20;
            		}
            		if (  (_hx_switch_0==HX_("width",06,b6,62,ca)) ){
HXLINE( 422)			return this->get_width();
HXDLIN( 422)			goto _hx_goto_20;
            		}
            		if (  (_hx_switch_0==HX_("x",78,00,00,00)) ){
HXLINE( 420)			return this->positionX;
HXDLIN( 420)			goto _hx_goto_20;
            		}
            		if (  (_hx_switch_0==HX_("y",79,00,00,00)) ){
HXLINE( 421)			return this->positionY;
HXDLIN( 421)			goto _hx_goto_20;
            		}
            		/* default */{
HXLINE( 426)			return this->super::getTweenProperty(name);
            		}
            		_hx_goto_20:;
HXLINE( 419)		return ((Float)0.);
            	}


bool FlxObject_obj::setTweenProperty(::String name,Float value){
            	HX_STACKFRAME(&_hx_pos_757ac24a02895439_430_setTweenProperty)
HXLINE( 431)		::String _hx_switch_0 = name;
            		if (  (_hx_switch_0==HX_("angle",d3,43,e2,22)) ){
HXLINE( 436)			this->set_angle(value);
HXDLIN( 436)			goto _hx_goto_22;
            		}
            		if (  (_hx_switch_0==HX_("angleRadians",df,9a,11,2a)) ){
HXLINE( 437)			this->set_angleRadians(value);
HXDLIN( 437)			goto _hx_goto_22;
            		}
            		if (  (_hx_switch_0==HX_("height",e7,07,4c,02)) ){
HXLINE( 435)			this->set_height(value);
HXDLIN( 435)			goto _hx_goto_22;
            		}
            		if (  (_hx_switch_0==HX_("width",06,b6,62,ca)) ){
HXLINE( 434)			this->set_width(value);
HXDLIN( 434)			goto _hx_goto_22;
            		}
            		if (  (_hx_switch_0==HX_("x",78,00,00,00)) ){
HXLINE( 432)			this->set_x(value);
HXDLIN( 432)			goto _hx_goto_22;
            		}
            		if (  (_hx_switch_0==HX_("y",79,00,00,00)) ){
HXLINE( 433)			this->set_y(value);
HXDLIN( 433)			goto _hx_goto_22;
            		}
            		/* default */{
HXLINE( 438)			return this->super::setTweenProperty(name,value);
            		}
            		_hx_goto_22:;
HXLINE( 440)		return true;
            	}


void FlxObject_obj::screenCenter( ::Dynamic axes){
            	HX_STACKFRAME(&_hx_pos_757ac24a02895439_464_screenCenter)
HXLINE( 465)		if (::hx::IsNull( axes )) {
HXLINE( 465)			axes = 3;
            		}
HXLINE( 467)		if (!(this->applyScreenCenter(((( (int)(axes) ) & 1) != 0),((( (int)(axes) ) & 2) != 0)))) {
HXLINE( 470)			if (((( (int)(axes) ) & 1) != 0)) {
HXLINE( 470)				this->pendingScreenCenterX = true;
            			}
HXLINE( 471)			if (((( (int)(axes) ) & 2) != 0)) {
HXLINE( 471)				this->pendingScreenCenterY = true;
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxObject_obj,screenCenter,(void))

bool FlxObject_obj::applyScreenCenter(bool centerX,bool centerY){
            	HX_STACKFRAME(&_hx_pos_757ac24a02895439_481_applyScreenCenter)
HXLINE( 482)		 ::gge::framework::flixel::FlxCamera camera = this->get_camera();
HXLINE( 483)		int viewWidth;
HXDLIN( 483)		bool viewWidth1;
HXDLIN( 483)		if (::hx::IsNotNull( camera )) {
HXLINE( 483)			viewWidth1 = (camera->width > 0);
            		}
            		else {
HXLINE( 483)			viewWidth1 = false;
            		}
HXDLIN( 483)		if (viewWidth1) {
HXLINE( 483)			viewWidth = camera->width;
            		}
            		else {
HXLINE( 483)			viewWidth = ::gge::framework::flixel::FlxG_obj::width;
            		}
HXLINE( 484)		int viewHeight;
HXDLIN( 484)		bool viewHeight1;
HXDLIN( 484)		if (::hx::IsNotNull( camera )) {
HXLINE( 484)			viewHeight1 = (camera->height > 0);
            		}
            		else {
HXLINE( 484)			viewHeight1 = false;
            		}
HXDLIN( 484)		if (viewHeight1) {
HXLINE( 484)			viewHeight = camera->height;
            		}
            		else {
HXLINE( 484)			viewHeight = ::gge::framework::flixel::FlxG_obj::height;
            		}
HXLINE( 486)		bool _hx_tmp;
HXDLIN( 486)		bool _hx_tmp1;
HXDLIN( 486)		if (centerX) {
HXLINE( 486)			_hx_tmp1 = (viewWidth <= 0);
            		}
            		else {
HXLINE( 486)			_hx_tmp1 = false;
            		}
HXDLIN( 486)		if (!(_hx_tmp1)) {
HXLINE( 486)			if (centerY) {
HXLINE( 486)				_hx_tmp = (viewHeight <= 0);
            			}
            			else {
HXLINE( 486)				_hx_tmp = false;
            			}
            		}
            		else {
HXLINE( 486)			_hx_tmp = true;
            		}
HXDLIN( 486)		if (_hx_tmp) {
HXLINE( 486)			return false;
            		}
HXLINE( 488)		if (centerX) {
HXLINE( 488)			this->set_x(((( (Float)(viewWidth) ) - this->get_width()) * ((Float)0.5)));
            		}
HXLINE( 489)		if (centerY) {
HXLINE( 489)			this->set_y(((( (Float)(viewHeight) ) - this->get_height()) * ((Float)0.5)));
            		}
HXLINE( 490)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxObject_obj,applyScreenCenter,return )

void FlxObject_obj::applyPendingScreenCenter(){
            	HX_STACKFRAME(&_hx_pos_757ac24a02895439_494_applyPendingScreenCenter)
HXLINE( 495)		bool _hx_tmp;
HXDLIN( 495)		if (!(this->pendingScreenCenterX)) {
HXLINE( 495)			_hx_tmp = !(this->pendingScreenCenterY);
            		}
            		else {
HXLINE( 495)			_hx_tmp = false;
            		}
HXDLIN( 495)		if (_hx_tmp) {
HXLINE( 495)			return;
            		}
HXLINE( 497)		if (this->applyScreenCenter(this->pendingScreenCenterX,this->pendingScreenCenterY)) {
HXLINE( 498)			this->pendingScreenCenterX = false;
HXLINE( 499)			this->pendingScreenCenterY = false;
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxObject_obj,applyPendingScreenCenter,(void))

 ::gge::framework::flixel::math::FlxPoint FlxObject_obj::getMidpoint( ::gge::framework::flixel::math::FlxPoint point){
            	HX_GC_STACKFRAME(&_hx_pos_757ac24a02895439_504_getMidpoint)
HXLINE( 505)		if (::hx::IsNull( point )) {
HXLINE( 505)			point =  ::gge::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null());
            		}
HXLINE( 506)		Float x = this->positionX;
HXDLIN( 506)		Float x1 = (x + (this->get_width() * ((Float)0.5)));
HXDLIN( 506)		Float y = this->positionY;
HXDLIN( 506)		Float y1 = (y + (this->get_height() * ((Float)0.5)));
HXDLIN( 506)		point->x = x1;
HXDLIN( 506)		point->y = y1;
HXDLIN( 506)		return point;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxObject_obj,getMidpoint,return )

void FlxObject_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_757ac24a02895439_559_destroy)
HXLINE( 560)		if (this->destroyed) {
HXLINE( 560)			return;
            		}
HXLINE( 562)		::gge::framework::flixel::FlxObject_obj::syncPendingPositions();
HXLINE( 563)		 ::gge::framework::object::Object native = this->nativeObject;
HXLINE( 564)		this->nativeObject = null();
HXLINE( 565)		if (::hx::IsNotNull( native )) {
HXLINE( 565)			native->destroy();
            		}
HXLINE( 567)		this->super::destroy();
            	}


::Array< ::cpp::UInt64 > FlxObject_obj::pendingTransformHandles;

::Array< float > FlxObject_obj::pendingTransformX;

::Array< float > FlxObject_obj::pendingTransformY;

::Array< float > FlxObject_obj::pendingTransformWidth;

::Array< float > FlxObject_obj::pendingTransformHeight;

::Array< float > FlxObject_obj::pendingTransformAngle;

::Array< unsigned char > FlxObject_obj::pendingTransformMasks;

::Array< ::Dynamic> FlxObject_obj::pendingTransformObjects;

int FlxObject_obj::transformSyncCount;

int FlxObject_obj::transformEntryCount;

void FlxObject_obj::syncPendingPositions(){
            	HX_STACKFRAME(&_hx_pos_757ac24a02895439_293_syncPendingPositions)
HXLINE( 294)		int count = ::gge::framework::flixel::FlxObject_obj::pendingTransformHandles->length;
HXLINE( 295)		if ((count == 0)) {
HXLINE( 295)			return;
            		}
HXLINE( 298)		::cpp::Pointer< ::cpp::UInt64 > tmp = ( (::cpp::Pointer< ::cpp::UInt64 >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxObject_obj::pendingTransformHandles,0)) );
HXLINE( 299)		::cpp::Pointer< float > tmp1 = ( (::cpp::Pointer< float >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxObject_obj::pendingTransformX,0)) );
HXLINE( 300)		::cpp::Pointer< float > tmp2 = ( (::cpp::Pointer< float >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxObject_obj::pendingTransformY,0)) );
HXLINE( 301)		::cpp::Pointer< float > tmp3 = ( (::cpp::Pointer< float >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxObject_obj::pendingTransformWidth,0)) );
HXLINE( 302)		::cpp::Pointer< float > tmp4 = ( (::cpp::Pointer< float >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxObject_obj::pendingTransformHeight,0)) );
HXLINE( 303)		::cpp::Pointer< float > tmp5 = ( (::cpp::Pointer< float >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxObject_obj::pendingTransformAngle,0)) );
HXLINE( 304)		::cpp::Pointer< unsigned char > tmp6 = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxObject_obj::pendingTransformMasks,0)) );
HXLINE( 297)		abiObjectSetTransformsMany(tmp,tmp1,tmp2,tmp3,tmp4,tmp5,tmp6,( (unsigned int)(count) ));
HXLINE( 306)		::gge::framework::flixel::FlxObject_obj::transformSyncCount++;
HXLINE( 307)		::gge::framework::flixel::FlxObject_obj::transformEntryCount = (::gge::framework::flixel::FlxObject_obj::transformEntryCount + count);
HXLINE( 309)		{
HXLINE( 309)			int _g = 0;
HXDLIN( 309)			while((_g < count)){
HXLINE( 309)				_g = (_g + 1);
HXLINE( 310)				 ::gge::framework::flixel::FlxObject object = ::gge::framework::flixel::FlxObject_obj::pendingTransformObjects->__get((_g - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >();
HXLINE( 311)				if (::hx::IsNotNull( object )) {
HXLINE( 312)					object->transformQueued = false;
HXLINE( 313)					object->transformQueueIndex = -1;
            				}
            			}
            		}
HXLINE( 316)		::gge::framework::flixel::FlxObject_obj::pendingTransformObjects->resize(0);
HXLINE( 317)		::gge::framework::flixel::FlxObject_obj::pendingTransformHandles->resize(0);
HXLINE( 318)		::gge::framework::flixel::FlxObject_obj::pendingTransformX->resize(0);
HXLINE( 319)		::gge::framework::flixel::FlxObject_obj::pendingTransformY->resize(0);
HXLINE( 320)		::gge::framework::flixel::FlxObject_obj::pendingTransformWidth->resize(0);
HXLINE( 321)		::gge::framework::flixel::FlxObject_obj::pendingTransformHeight->resize(0);
HXLINE( 322)		::gge::framework::flixel::FlxObject_obj::pendingTransformAngle->resize(0);
HXLINE( 323)		::gge::framework::flixel::FlxObject_obj::pendingTransformMasks->resize(0);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(FlxObject_obj,syncPendingPositions,(void))

Float FlxObject_obj::computeVelocity(Float value,Float acceleration,Float drag,Float maxVelocity,Float elapsed){
            	HX_STACKFRAME(&_hx_pos_757ac24a02895439_371_computeVelocity)
HXLINE( 372)		if (!(::Math_obj::isFinite(value))) {
HXLINE( 372)			value = ( (Float)(0) );
            		}
HXLINE( 373)		if (!(::Math_obj::isFinite(acceleration))) {
HXLINE( 373)			acceleration = ( (Float)(0) );
            		}
HXLINE( 374)		if (!(::Math_obj::isFinite(drag))) {
HXLINE( 374)			drag = ( (Float)(0) );
            		}
HXLINE( 375)		if (!(::Math_obj::isFinite(maxVelocity))) {
HXLINE( 375)			maxVelocity = ( (Float)(0) );
            		}
HXLINE( 376)		bool _hx_tmp;
HXDLIN( 376)		if (::Math_obj::isFinite(elapsed)) {
HXLINE( 376)			_hx_tmp = (elapsed < 0);
            		}
            		else {
HXLINE( 376)			_hx_tmp = true;
            		}
HXDLIN( 376)		if (_hx_tmp) {
HXLINE( 376)			elapsed = ( (Float)(0) );
            		}
HXLINE( 378)		bool _hx_tmp1;
HXDLIN( 378)		if ((acceleration != 0)) {
HXLINE( 378)			_hx_tmp1 = (elapsed > 0);
            		}
            		else {
HXLINE( 378)			_hx_tmp1 = false;
            		}
HXDLIN( 378)		if (_hx_tmp1) {
HXLINE( 379)			value = (value + (acceleration * elapsed));
            		}
            		else {
HXLINE( 380)			bool _hx_tmp2;
HXDLIN( 380)			if ((drag != 0)) {
HXLINE( 380)				_hx_tmp2 = (elapsed > 0);
            			}
            			else {
HXLINE( 380)				_hx_tmp2 = false;
            			}
HXDLIN( 380)			if (_hx_tmp2) {
HXLINE( 381)				Float delta = (::Math_obj::abs(drag) * elapsed);
HXLINE( 382)				if ((value > 0)) {
HXLINE( 383)					value = ::Math_obj::max(( (Float)(0) ),(value - delta));
            				}
            				else {
HXLINE( 384)					if ((value < 0)) {
HXLINE( 385)						value = ::Math_obj::min(( (Float)(0) ),(value + delta));
            					}
            				}
            			}
            		}
HXLINE( 389)		if ((maxVelocity > 0)) {
HXLINE( 389)			value = ::Math_obj::max(-(maxVelocity),::Math_obj::min(maxVelocity,value));
            		}
HXLINE( 390)		if (::Math_obj::isFinite(value)) {
HXLINE( 390)			return value;
            		}
            		else {
HXLINE( 390)			return ( (Float)(0) );
            		}
HXDLIN( 390)		return ((Float)0.);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC5(FlxObject_obj,computeVelocity,return )


::hx::ObjectPtr< FlxObject_obj > FlxObject_obj::__new(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y,::hx::Null< Float >  __o_width,::hx::Null< Float >  __o_height, ::gge::framework::object::Object nativeObject) {
	::hx::ObjectPtr< FlxObject_obj > __this = new FlxObject_obj();
	__this->__construct(__o_x,__o_y,__o_width,__o_height,nativeObject);
	return __this;
}

::hx::ObjectPtr< FlxObject_obj > FlxObject_obj::__alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y,::hx::Null< Float >  __o_width,::hx::Null< Float >  __o_height, ::gge::framework::object::Object nativeObject) {
	FlxObject_obj *__this = (FlxObject_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxObject_obj), true, "gge.framework.flixel.FlxObject"));
	*(void **)__this = FlxObject_obj::_hx_vtable;
	__this->__construct(__o_x,__o_y,__o_width,__o_height,nativeObject);
	return __this;
}

FlxObject_obj::FlxObject_obj()
{
}

void FlxObject_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxObject);
	HX_MARK_MEMBER_NAME(nativeObject,"nativeObject");
	HX_MARK_MEMBER_NAME(positionX,"positionX");
	HX_MARK_MEMBER_NAME(positionY,"positionY");
	HX_MARK_MEMBER_NAME(sizeWidth,"sizeWidth");
	HX_MARK_MEMBER_NAME(sizeHeight,"sizeHeight");
	HX_MARK_MEMBER_NAME(transformQueued,"transformQueued");
	HX_MARK_MEMBER_NAME(transformQueueIndex,"transformQueueIndex");
	HX_MARK_MEMBER_NAME(angleDegrees,"angleDegrees");
	HX_MARK_MEMBER_NAME(pendingScreenCenterX,"pendingScreenCenterX");
	HX_MARK_MEMBER_NAME(pendingScreenCenterY,"pendingScreenCenterY");
	HX_MARK_MEMBER_NAME(velocity,"velocity");
	HX_MARK_MEMBER_NAME(acceleration,"acceleration");
	HX_MARK_MEMBER_NAME(drag,"drag");
	HX_MARK_MEMBER_NAME(maxVelocity,"maxVelocity");
	HX_MARK_MEMBER_NAME(angularVelocity,"angularVelocity");
	HX_MARK_MEMBER_NAME(angularAcceleration,"angularAcceleration");
	HX_MARK_MEMBER_NAME(angularDrag,"angularDrag");
	HX_MARK_MEMBER_NAME(maxAngular,"maxAngular");
	HX_MARK_MEMBER_NAME(scrollFactor,"scrollFactor");
	HX_MARK_MEMBER_NAME(_moves,"_moves");
	 ::gge::framework::flixel::FlxBasic_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void FlxObject_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(nativeObject,"nativeObject");
	HX_VISIT_MEMBER_NAME(positionX,"positionX");
	HX_VISIT_MEMBER_NAME(positionY,"positionY");
	HX_VISIT_MEMBER_NAME(sizeWidth,"sizeWidth");
	HX_VISIT_MEMBER_NAME(sizeHeight,"sizeHeight");
	HX_VISIT_MEMBER_NAME(transformQueued,"transformQueued");
	HX_VISIT_MEMBER_NAME(transformQueueIndex,"transformQueueIndex");
	HX_VISIT_MEMBER_NAME(angleDegrees,"angleDegrees");
	HX_VISIT_MEMBER_NAME(pendingScreenCenterX,"pendingScreenCenterX");
	HX_VISIT_MEMBER_NAME(pendingScreenCenterY,"pendingScreenCenterY");
	HX_VISIT_MEMBER_NAME(velocity,"velocity");
	HX_VISIT_MEMBER_NAME(acceleration,"acceleration");
	HX_VISIT_MEMBER_NAME(drag,"drag");
	HX_VISIT_MEMBER_NAME(maxVelocity,"maxVelocity");
	HX_VISIT_MEMBER_NAME(angularVelocity,"angularVelocity");
	HX_VISIT_MEMBER_NAME(angularAcceleration,"angularAcceleration");
	HX_VISIT_MEMBER_NAME(angularDrag,"angularDrag");
	HX_VISIT_MEMBER_NAME(maxAngular,"maxAngular");
	HX_VISIT_MEMBER_NAME(scrollFactor,"scrollFactor");
	HX_VISIT_MEMBER_NAME(_moves,"_moves");
	 ::gge::framework::flixel::FlxBasic_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val FlxObject_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"drag") ) { return ::hx::Val( drag ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"set_x") ) { return ::hx::Val( set_x_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_y") ) { return ::hx::Val( set_y_dyn() ); }
		if (HX_FIELD_EQ(inName,"width") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_width() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"_moves") ) { return ::hx::Val( _moves ); }
		if (HX_FIELD_EQ(inName,"height") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_height() ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"setSize") ) { return ::hx::Val( setSize_dyn() ); }
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"velocity") ) { return ::hx::Val( velocity ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"positionX") ) { return ::hx::Val( positionX ); }
		if (HX_FIELD_EQ(inName,"positionY") ) { return ::hx::Val( positionY ); }
		if (HX_FIELD_EQ(inName,"sizeWidth") ) { return ::hx::Val( sizeWidth ); }
		if (HX_FIELD_EQ(inName,"get_width") ) { return ::hx::Val( get_width_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_width") ) { return ::hx::Val( set_width_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_angle") ) { return ::hx::Val( set_angle_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"sizeHeight") ) { return ::hx::Val( sizeHeight ); }
		if (HX_FIELD_EQ(inName,"maxAngular") ) { return ::hx::Val( maxAngular ); }
		if (HX_FIELD_EQ(inName,"get_height") ) { return ::hx::Val( get_height_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_height") ) { return ::hx::Val( set_height_dyn() ); }
		if (HX_FIELD_EQ(inName,"queueAngle") ) { return ::hx::Val( queueAngle_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"maxVelocity") ) { return ::hx::Val( maxVelocity ); }
		if (HX_FIELD_EQ(inName,"angularDrag") ) { return ::hx::Val( angularDrag ); }
		if (HX_FIELD_EQ(inName,"setPosition") ) { return ::hx::Val( setPosition_dyn() ); }
		if (HX_FIELD_EQ(inName,"getMidpoint") ) { return ::hx::Val( getMidpoint_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"nativeObject") ) { return ::hx::Val( nativeObject ); }
		if (HX_FIELD_EQ(inName,"angleDegrees") ) { return ::hx::Val( angleDegrees ); }
		if (HX_FIELD_EQ(inName,"acceleration") ) { return ::hx::Val( acceleration ); }
		if (HX_FIELD_EQ(inName,"scrollFactor") ) { return ::hx::Val( scrollFactor ); }
		if (HX_FIELD_EQ(inName,"updateMotion") ) { return ::hx::Val( updateMotion_dyn() ); }
		if (HX_FIELD_EQ(inName,"screenCenter") ) { return ::hx::Val( screenCenter_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"queuePosition") ) { return ::hx::Val( queuePosition_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"transformQueued") ) { return ::hx::Val( transformQueued ); }
		if (HX_FIELD_EQ(inName,"angularVelocity") ) { return ::hx::Val( angularVelocity ); }
		if (HX_FIELD_EQ(inName,"queueNativeSize") ) { return ::hx::Val( queueNativeSize_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"set_angleRadians") ) { return ::hx::Val( set_angleRadians_dyn() ); }
		if (HX_FIELD_EQ(inName,"getRenderOffsetX") ) { return ::hx::Val( getRenderOffsetX_dyn() ); }
		if (HX_FIELD_EQ(inName,"getRenderOffsetY") ) { return ::hx::Val( getRenderOffsetY_dyn() ); }
		if (HX_FIELD_EQ(inName,"getTweenProperty") ) { return ::hx::Val( getTweenProperty_dyn() ); }
		if (HX_FIELD_EQ(inName,"setTweenProperty") ) { return ::hx::Val( setTweenProperty_dyn() ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"applyScreenCenter") ) { return ::hx::Val( applyScreenCenter_dyn() ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"transformQueueIndex") ) { return ::hx::Val( transformQueueIndex ); }
		if (HX_FIELD_EQ(inName,"angularAcceleration") ) { return ::hx::Val( angularAcceleration ); }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"pendingScreenCenterX") ) { return ::hx::Val( pendingScreenCenterX ); }
		if (HX_FIELD_EQ(inName,"pendingScreenCenterY") ) { return ::hx::Val( pendingScreenCenterY ); }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"queueNativeSizeValues") ) { return ::hx::Val( queueNativeSizeValues_dyn() ); }
		break;
	case 24:
		if (HX_FIELD_EQ(inName,"applyPendingScreenCenter") ) { return ::hx::Val( applyPendingScreenCenter_dyn() ); }
		break;
	case 25:
		if (HX_FIELD_EQ(inName,"ensureTransformQueueEntry") ) { return ::hx::Val( ensureTransformQueueEntry_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FlxObject_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 15:
		if (HX_FIELD_EQ(inName,"computeVelocity") ) { outValue = computeVelocity_dyn(); return true; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"pendingTransformX") ) { outValue = ( pendingTransformX ); return true; }
		if (HX_FIELD_EQ(inName,"pendingTransformY") ) { outValue = ( pendingTransformY ); return true; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"transformSyncCount") ) { outValue = ( transformSyncCount ); return true; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"transformEntryCount") ) { outValue = ( transformEntryCount ); return true; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"syncPendingPositions") ) { outValue = syncPendingPositions_dyn(); return true; }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"pendingTransformWidth") ) { outValue = ( pendingTransformWidth ); return true; }
		if (HX_FIELD_EQ(inName,"pendingTransformAngle") ) { outValue = ( pendingTransformAngle ); return true; }
		if (HX_FIELD_EQ(inName,"pendingTransformMasks") ) { outValue = ( pendingTransformMasks ); return true; }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"pendingTransformHeight") ) { outValue = ( pendingTransformHeight ); return true; }
		break;
	case 23:
		if (HX_FIELD_EQ(inName,"pendingTransformHandles") ) { outValue = ( pendingTransformHandles ); return true; }
		if (HX_FIELD_EQ(inName,"pendingTransformObjects") ) { outValue = ( pendingTransformObjects ); return true; }
	}
	return false;
}

::hx::Val FlxObject_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"drag") ) { drag=inValue.Cast<  ::gge::framework::flixel::math::FlxPoint >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"width") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_width(inValue.Cast< Float >()) ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"_moves") ) { _moves=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"height") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_height(inValue.Cast< Float >()) ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"velocity") ) { velocity=inValue.Cast<  ::gge::framework::flixel::math::FlxPoint >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"positionX") ) { positionX=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"positionY") ) { positionY=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"sizeWidth") ) { sizeWidth=inValue.Cast< Float >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"sizeHeight") ) { sizeHeight=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"maxAngular") ) { maxAngular=inValue.Cast< Float >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"maxVelocity") ) { maxVelocity=inValue.Cast<  ::gge::framework::flixel::math::FlxPoint >(); return inValue; }
		if (HX_FIELD_EQ(inName,"angularDrag") ) { angularDrag=inValue.Cast< Float >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"nativeObject") ) { nativeObject=inValue.Cast<  ::gge::framework::object::Object >(); return inValue; }
		if (HX_FIELD_EQ(inName,"angleDegrees") ) { angleDegrees=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"acceleration") ) { acceleration=inValue.Cast<  ::gge::framework::flixel::math::FlxPoint >(); return inValue; }
		if (HX_FIELD_EQ(inName,"scrollFactor") ) { scrollFactor=inValue.Cast<  ::gge::framework::flixel::math::FlxPoint >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"transformQueued") ) { transformQueued=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"angularVelocity") ) { angularVelocity=inValue.Cast< Float >(); return inValue; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"transformQueueIndex") ) { transformQueueIndex=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"angularAcceleration") ) { angularAcceleration=inValue.Cast< Float >(); return inValue; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"pendingScreenCenterX") ) { pendingScreenCenterX=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"pendingScreenCenterY") ) { pendingScreenCenterY=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool FlxObject_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 17:
		if (HX_FIELD_EQ(inName,"pendingTransformX") ) { pendingTransformX=ioValue.Cast< ::Array< float > >(); return true; }
		if (HX_FIELD_EQ(inName,"pendingTransformY") ) { pendingTransformY=ioValue.Cast< ::Array< float > >(); return true; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"transformSyncCount") ) { transformSyncCount=ioValue.Cast< int >(); return true; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"transformEntryCount") ) { transformEntryCount=ioValue.Cast< int >(); return true; }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"pendingTransformWidth") ) { pendingTransformWidth=ioValue.Cast< ::Array< float > >(); return true; }
		if (HX_FIELD_EQ(inName,"pendingTransformAngle") ) { pendingTransformAngle=ioValue.Cast< ::Array< float > >(); return true; }
		if (HX_FIELD_EQ(inName,"pendingTransformMasks") ) { pendingTransformMasks=ioValue.Cast< ::Array< unsigned char > >(); return true; }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"pendingTransformHeight") ) { pendingTransformHeight=ioValue.Cast< ::Array< float > >(); return true; }
		break;
	case 23:
		if (HX_FIELD_EQ(inName,"pendingTransformHandles") ) { pendingTransformHandles=ioValue.Cast< ::Array< ::cpp::UInt64 > >(); return true; }
		if (HX_FIELD_EQ(inName,"pendingTransformObjects") ) { pendingTransformObjects=ioValue.Cast< ::Array< ::Dynamic> >(); return true; }
	}
	return false;
}

void FlxObject_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("nativeObject",b6,87,56,ca));
	outFields->push(HX_("positionX",8f,f3,51,d0));
	outFields->push(HX_("positionY",90,f3,51,d0));
	outFields->push(HX_("sizeWidth",85,29,f9,c8));
	outFields->push(HX_("sizeHeight",88,a3,5a,c7));
	outFields->push(HX_("transformQueued",3f,cc,a6,0a));
	outFields->push(HX_("transformQueueIndex",4d,60,6b,17));
	outFields->push(HX_("angleDegrees",14,38,7c,3d));
	outFields->push(HX_("pendingScreenCenterX",00,74,fb,e1));
	outFields->push(HX_("pendingScreenCenterY",01,74,fb,e1));
	outFields->push(HX_("velocity",1d,02,fe,1e));
	outFields->push(HX_("acceleration",40,00,61,9a));
	outFields->push(HX_("drag",f4,2b,70,42));
	outFields->push(HX_("maxVelocity",e1,0c,c4,94));
	outFields->push(HX_("angularVelocity",1f,1f,fe,58));
	outFields->push(HX_("angularAcceleration",42,c6,00,9a));
	outFields->push(HX_("angularDrag",f6,1f,19,9c));
	outFields->push(HX_("maxAngular",9e,28,f6,c2));
	outFields->push(HX_("scrollFactor",bc,ec,cf,3b));
	outFields->push(HX_("_moves",83,13,4d,08));
	outFields->push(HX_("width",06,b6,62,ca));
	outFields->push(HX_("height",e7,07,4c,02));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxObject_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::framework::object::Object */ ,(int)offsetof(FlxObject_obj,nativeObject),HX_("nativeObject",b6,87,56,ca)},
	{::hx::fsFloat,(int)offsetof(FlxObject_obj,positionX),HX_("positionX",8f,f3,51,d0)},
	{::hx::fsFloat,(int)offsetof(FlxObject_obj,positionY),HX_("positionY",90,f3,51,d0)},
	{::hx::fsFloat,(int)offsetof(FlxObject_obj,sizeWidth),HX_("sizeWidth",85,29,f9,c8)},
	{::hx::fsFloat,(int)offsetof(FlxObject_obj,sizeHeight),HX_("sizeHeight",88,a3,5a,c7)},
	{::hx::fsBool,(int)offsetof(FlxObject_obj,transformQueued),HX_("transformQueued",3f,cc,a6,0a)},
	{::hx::fsInt,(int)offsetof(FlxObject_obj,transformQueueIndex),HX_("transformQueueIndex",4d,60,6b,17)},
	{::hx::fsFloat,(int)offsetof(FlxObject_obj,angleDegrees),HX_("angleDegrees",14,38,7c,3d)},
	{::hx::fsBool,(int)offsetof(FlxObject_obj,pendingScreenCenterX),HX_("pendingScreenCenterX",00,74,fb,e1)},
	{::hx::fsBool,(int)offsetof(FlxObject_obj,pendingScreenCenterY),HX_("pendingScreenCenterY",01,74,fb,e1)},
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxPoint */ ,(int)offsetof(FlxObject_obj,velocity),HX_("velocity",1d,02,fe,1e)},
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxPoint */ ,(int)offsetof(FlxObject_obj,acceleration),HX_("acceleration",40,00,61,9a)},
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxPoint */ ,(int)offsetof(FlxObject_obj,drag),HX_("drag",f4,2b,70,42)},
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxPoint */ ,(int)offsetof(FlxObject_obj,maxVelocity),HX_("maxVelocity",e1,0c,c4,94)},
	{::hx::fsFloat,(int)offsetof(FlxObject_obj,angularVelocity),HX_("angularVelocity",1f,1f,fe,58)},
	{::hx::fsFloat,(int)offsetof(FlxObject_obj,angularAcceleration),HX_("angularAcceleration",42,c6,00,9a)},
	{::hx::fsFloat,(int)offsetof(FlxObject_obj,angularDrag),HX_("angularDrag",f6,1f,19,9c)},
	{::hx::fsFloat,(int)offsetof(FlxObject_obj,maxAngular),HX_("maxAngular",9e,28,f6,c2)},
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxPoint */ ,(int)offsetof(FlxObject_obj,scrollFactor),HX_("scrollFactor",bc,ec,cf,3b)},
	{::hx::fsBool,(int)offsetof(FlxObject_obj,_moves),HX_("_moves",83,13,4d,08)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo FlxObject_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /* ::Array< ::cpp::UInt64 > */ ,(void *) &FlxObject_obj::pendingTransformHandles,HX_("pendingTransformHandles",36,42,bf,18)},
	{::hx::fsObject /* ::Array< float > */ ,(void *) &FlxObject_obj::pendingTransformX,HX_("pendingTransformX",a3,a0,16,38)},
	{::hx::fsObject /* ::Array< float > */ ,(void *) &FlxObject_obj::pendingTransformY,HX_("pendingTransformY",a4,a0,16,38)},
	{::hx::fsObject /* ::Array< float > */ ,(void *) &FlxObject_obj::pendingTransformWidth,HX_("pendingTransformWidth",b1,47,84,a4)},
	{::hx::fsObject /* ::Array< float > */ ,(void *) &FlxObject_obj::pendingTransformHeight,HX_("pendingTransformHeight",dc,eb,89,05)},
	{::hx::fsObject /* ::Array< float > */ ,(void *) &FlxObject_obj::pendingTransformAngle,HX_("pendingTransformAngle",7e,d5,03,fd)},
	{::hx::fsObject /* ::Array< unsigned char > */ ,(void *) &FlxObject_obj::pendingTransformMasks,HX_("pendingTransformMasks",b2,1f,44,dd)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(void *) &FlxObject_obj::pendingTransformObjects,HX_("pendingTransformObjects",3f,fb,38,55)},
	{::hx::fsInt,(void *) &FlxObject_obj::transformSyncCount,HX_("transformSyncCount",68,35,c5,e4)},
	{::hx::fsInt,(void *) &FlxObject_obj::transformEntryCount,HX_("transformEntryCount",89,0f,fa,b7)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String FlxObject_obj_sMemberFields[] = {
	HX_("nativeObject",b6,87,56,ca),
	HX_("positionX",8f,f3,51,d0),
	HX_("positionY",90,f3,51,d0),
	HX_("sizeWidth",85,29,f9,c8),
	HX_("sizeHeight",88,a3,5a,c7),
	HX_("transformQueued",3f,cc,a6,0a),
	HX_("transformQueueIndex",4d,60,6b,17),
	HX_("angleDegrees",14,38,7c,3d),
	HX_("pendingScreenCenterX",00,74,fb,e1),
	HX_("pendingScreenCenterY",01,74,fb,e1),
	HX_("velocity",1d,02,fe,1e),
	HX_("acceleration",40,00,61,9a),
	HX_("drag",f4,2b,70,42),
	HX_("maxVelocity",e1,0c,c4,94),
	HX_("angularVelocity",1f,1f,fe,58),
	HX_("angularAcceleration",42,c6,00,9a),
	HX_("angularDrag",f6,1f,19,9c),
	HX_("maxAngular",9e,28,f6,c2),
	HX_("scrollFactor",bc,ec,cf,3b),
	HX_("_moves",83,13,4d,08),
	HX_("set_x",5b,9b,2f,7a),
	HX_("set_y",5c,9b,2f,7a),
	HX_("get_width",5d,12,0c,0e),
	HX_("set_width",69,fe,5c,f1),
	HX_("get_height",b0,77,d3,f2),
	HX_("set_height",24,16,51,f6),
	HX_("set_angle",36,8c,dc,49),
	HX_("set_angleRadians",dc,74,f2,84),
	HX_("setPosition",6b,6a,5b,fb),
	HX_("getRenderOffsetX",39,26,73,3d),
	HX_("getRenderOffsetY",3a,26,73,3d),
	HX_("ensureTransformQueueEntry",8f,0e,de,0c),
	HX_("queuePosition",5a,63,28,6e),
	HX_("queueNativeSize",e9,3e,8c,2f),
	HX_("queueNativeSizeValues",ab,4b,a3,f0),
	HX_("queueAngle",82,58,85,f3),
	HX_("setSize",83,e1,d7,11),
	HX_("update",09,86,05,87),
	HX_("updateMotion",1f,2d,21,cb),
	HX_("getTweenProperty",6a,3b,1c,74),
	HX_("setTweenProperty",de,28,5e,ca),
	HX_("screenCenter",61,2e,f9,e2),
	HX_("applyScreenCenter",ef,6c,b0,b5),
	HX_("applyPendingScreenCenter",8a,88,ae,fb),
	HX_("getMidpoint",7e,d8,fb,50),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

static void FlxObject_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(FlxObject_obj::pendingTransformHandles,"pendingTransformHandles");
	HX_MARK_MEMBER_NAME(FlxObject_obj::pendingTransformX,"pendingTransformX");
	HX_MARK_MEMBER_NAME(FlxObject_obj::pendingTransformY,"pendingTransformY");
	HX_MARK_MEMBER_NAME(FlxObject_obj::pendingTransformWidth,"pendingTransformWidth");
	HX_MARK_MEMBER_NAME(FlxObject_obj::pendingTransformHeight,"pendingTransformHeight");
	HX_MARK_MEMBER_NAME(FlxObject_obj::pendingTransformAngle,"pendingTransformAngle");
	HX_MARK_MEMBER_NAME(FlxObject_obj::pendingTransformMasks,"pendingTransformMasks");
	HX_MARK_MEMBER_NAME(FlxObject_obj::pendingTransformObjects,"pendingTransformObjects");
	HX_MARK_MEMBER_NAME(FlxObject_obj::transformSyncCount,"transformSyncCount");
	HX_MARK_MEMBER_NAME(FlxObject_obj::transformEntryCount,"transformEntryCount");
};

#ifdef HXCPP_VISIT_ALLOCS
static void FlxObject_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(FlxObject_obj::pendingTransformHandles,"pendingTransformHandles");
	HX_VISIT_MEMBER_NAME(FlxObject_obj::pendingTransformX,"pendingTransformX");
	HX_VISIT_MEMBER_NAME(FlxObject_obj::pendingTransformY,"pendingTransformY");
	HX_VISIT_MEMBER_NAME(FlxObject_obj::pendingTransformWidth,"pendingTransformWidth");
	HX_VISIT_MEMBER_NAME(FlxObject_obj::pendingTransformHeight,"pendingTransformHeight");
	HX_VISIT_MEMBER_NAME(FlxObject_obj::pendingTransformAngle,"pendingTransformAngle");
	HX_VISIT_MEMBER_NAME(FlxObject_obj::pendingTransformMasks,"pendingTransformMasks");
	HX_VISIT_MEMBER_NAME(FlxObject_obj::pendingTransformObjects,"pendingTransformObjects");
	HX_VISIT_MEMBER_NAME(FlxObject_obj::transformSyncCount,"transformSyncCount");
	HX_VISIT_MEMBER_NAME(FlxObject_obj::transformEntryCount,"transformEntryCount");
};

#endif

::hx::Class FlxObject_obj::__mClass;

static ::String FlxObject_obj_sStaticFields[] = {
	HX_("pendingTransformHandles",36,42,bf,18),
	HX_("pendingTransformX",a3,a0,16,38),
	HX_("pendingTransformY",a4,a0,16,38),
	HX_("pendingTransformWidth",b1,47,84,a4),
	HX_("pendingTransformHeight",dc,eb,89,05),
	HX_("pendingTransformAngle",7e,d5,03,fd),
	HX_("pendingTransformMasks",b2,1f,44,dd),
	HX_("pendingTransformObjects",3f,fb,38,55),
	HX_("transformSyncCount",68,35,c5,e4),
	HX_("transformEntryCount",89,0f,fa,b7),
	HX_("syncPendingPositions",ce,34,ce,00),
	HX_("computeVelocity",b4,d4,7e,b6),
	::String(null())
};

void FlxObject_obj::__register()
{
	FlxObject_obj _hx_dummy;
	FlxObject_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.FlxObject",98,7b,ff,01);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxObject_obj::__GetStatic;
	__mClass->mSetStaticField = &FlxObject_obj::__SetStatic;
	__mClass->mMarkFunc = FlxObject_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxObject_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxObject_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxObject_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = FlxObject_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxObject_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxObject_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void FlxObject_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_757ac24a02895439_24_boot)
HXDLIN(  24)		pendingTransformHandles = ::Array_obj< ::cpp::UInt64 >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_757ac24a02895439_25_boot)
HXDLIN(  25)		pendingTransformX = ::Array_obj< float >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_757ac24a02895439_26_boot)
HXDLIN(  26)		pendingTransformY = ::Array_obj< float >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_757ac24a02895439_27_boot)
HXDLIN(  27)		pendingTransformWidth = ::Array_obj< float >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_757ac24a02895439_28_boot)
HXDLIN(  28)		pendingTransformHeight = ::Array_obj< float >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_757ac24a02895439_29_boot)
HXDLIN(  29)		pendingTransformAngle = ::Array_obj< float >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_757ac24a02895439_30_boot)
HXDLIN(  30)		pendingTransformMasks = ::Array_obj< unsigned char >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_757ac24a02895439_31_boot)
HXDLIN(  31)		pendingTransformObjects = ::Array_obj< ::Dynamic>::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_757ac24a02895439_40_boot)
HXDLIN(  40)		transformSyncCount = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_757ac24a02895439_41_boot)
HXDLIN(  41)		transformEntryCount = 0;
            	}
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
