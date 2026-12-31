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
#ifndef INCLUDED_framework_flixel_FlxBasic
#include <framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxObject
#include <framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_framework_flixel_math_FlxPoint
#include <framework/flixel/math/FlxPoint.h>
#endif
#ifndef INCLUDED_framework_object_Object
#include <framework/object/Object.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_b2469d3ab435376e_17_new,"framework.flixel.FlxObject","new",0xacd4de81,"framework.flixel.FlxObject.new","framework/flixel/FlxObject.hx",17,0xc2bb4e2f)
HX_LOCAL_STACK_FRAME(_hx_pos_b2469d3ab435376e_87_set_x,"framework.flixel.FlxObject","set_x",0x13a933bc,"framework.flixel.FlxObject.set_x","framework/flixel/FlxObject.hx",87,0xc2bb4e2f)
HX_LOCAL_STACK_FRAME(_hx_pos_b2469d3ab435376e_101_set_y,"framework.flixel.FlxObject","set_y",0x13a933bd,"framework.flixel.FlxObject.set_y","framework/flixel/FlxObject.hx",101,0xc2bb4e2f)
HX_LOCAL_STACK_FRAME(_hx_pos_b2469d3ab435376e_112_get_width,"framework.flixel.FlxObject","get_width",0x1a0fef3e,"framework.flixel.FlxObject.get_width","framework/flixel/FlxObject.hx",112,0xc2bb4e2f)
HX_LOCAL_STACK_FRAME(_hx_pos_b2469d3ab435376e_115_set_width,"framework.flixel.FlxObject","set_width",0xfd60db4a,"framework.flixel.FlxObject.set_width","framework/flixel/FlxObject.hx",115,0xc2bb4e2f)
HX_LOCAL_STACK_FRAME(_hx_pos_b2469d3ab435376e_126_get_height,"framework.flixel.FlxObject","get_height",0x6a30dfaf,"framework.flixel.FlxObject.get_height","framework/flixel/FlxObject.hx",126,0xc2bb4e2f)
HX_LOCAL_STACK_FRAME(_hx_pos_b2469d3ab435376e_129_set_height,"framework.flixel.FlxObject","set_height",0x6dae7e23,"framework.flixel.FlxObject.set_height","framework/flixel/FlxObject.hx",129,0xc2bb4e2f)
HX_LOCAL_STACK_FRAME(_hx_pos_b2469d3ab435376e_144_set_angle,"framework.flixel.FlxObject","set_angle",0x55e06917,"framework.flixel.FlxObject.set_angle","framework/flixel/FlxObject.hx",144,0xc2bb4e2f)
HX_LOCAL_STACK_FRAME(_hx_pos_b2469d3ab435376e_159_set_angleRadians,"framework.flixel.FlxObject","set_angleRadians",0xeeb8661b,"framework.flixel.FlxObject.set_angleRadians","framework/flixel/FlxObject.hx",159,0xc2bb4e2f)
HX_LOCAL_STACK_FRAME(_hx_pos_b2469d3ab435376e_171_setPosition,"framework.flixel.FlxObject","setPosition",0xf5b9018c,"framework.flixel.FlxObject.setPosition","framework/flixel/FlxObject.hx",171,0xc2bb4e2f)
HX_LOCAL_STACK_FRAME(_hx_pos_b2469d3ab435376e_179_queuePosition,"framework.flixel.FlxObject","queuePosition",0xec72c4bb,"framework.flixel.FlxObject.queuePosition","framework/flixel/FlxObject.hx",179,0xc2bb4e2f)
HX_LOCAL_STACK_FRAME(_hx_pos_b2469d3ab435376e_225_queueAngle,"framework.flixel.FlxObject","queueAngle",0x6ae2c081,"framework.flixel.FlxObject.queueAngle","framework/flixel/FlxObject.hx",225,0xc2bb4e2f)
HX_LOCAL_STACK_FRAME(_hx_pos_b2469d3ab435376e_239_setSize,"framework.flixel.FlxObject","setSize",0x2f311424,"framework.flixel.FlxObject.setSize","framework/flixel/FlxObject.hx",239,0xc2bb4e2f)
HX_LOCAL_STACK_FRAME(_hx_pos_b2469d3ab435376e_250_update,"framework.flixel.FlxObject","update",0x37f14288,"framework.flixel.FlxObject.update","framework/flixel/FlxObject.hx",250,0xc2bb4e2f)
HX_LOCAL_STACK_FRAME(_hx_pos_b2469d3ab435376e_255_updateMotion,"framework.flixel.FlxObject","updateMotion",0xe2a7d2de,"framework.flixel.FlxObject.updateMotion","framework/flixel/FlxObject.hx",255,0xc2bb4e2f)
HX_LOCAL_STACK_FRAME(_hx_pos_b2469d3ab435376e_297_reset,"framework.flixel.FlxObject","reset",0x8041e230,"framework.flixel.FlxObject.reset","framework/flixel/FlxObject.hx",297,0xc2bb4e2f)
HX_LOCAL_STACK_FRAME(_hx_pos_b2469d3ab435376e_306_getTweenProperty,"framework.flixel.FlxObject","getTweenProperty",0xdde22ca9,"framework.flixel.FlxObject.getTweenProperty","framework/flixel/FlxObject.hx",306,0xc2bb4e2f)
HX_LOCAL_STACK_FRAME(_hx_pos_b2469d3ab435376e_317_setTweenProperty,"framework.flixel.FlxObject","setTweenProperty",0x34241a1d,"framework.flixel.FlxObject.setTweenProperty","framework/flixel/FlxObject.hx",317,0xc2bb4e2f)
HX_LOCAL_STACK_FRAME(_hx_pos_b2469d3ab435376e_331_hurt,"framework.flixel.FlxObject","hurt",0x8982aace,"framework.flixel.FlxObject.hurt","framework/flixel/FlxObject.hx",331,0xc2bb4e2f)
HX_LOCAL_STACK_FRAME(_hx_pos_b2469d3ab435376e_348_destroy,"framework.flixel.FlxObject","destroy",0x41df5f9b,"framework.flixel.FlxObject.destroy","framework/flixel/FlxObject.hx",348,0xc2bb4e2f)
HX_LOCAL_STACK_FRAME(_hx_pos_b2469d3ab435376e_196_syncPendingPositions,"framework.flixel.FlxObject","syncPendingPositions",0x091f318d,"framework.flixel.FlxObject.syncPendingPositions","framework/flixel/FlxObject.hx",196,0xc2bb4e2f)
HX_LOCAL_STACK_FRAME(_hx_pos_b2469d3ab435376e_268_computeVelocity,"framework.flixel.FlxObject","computeVelocity",0x252d1055,"framework.flixel.FlxObject.computeVelocity","framework/flixel/FlxObject.hx",268,0xc2bb4e2f)
HX_LOCAL_STACK_FRAME(_hx_pos_b2469d3ab435376e_18_boot,"framework.flixel.FlxObject","boot",0x8586d2f1,"framework.flixel.FlxObject.boot","framework/flixel/FlxObject.hx",18,0xc2bb4e2f)
HX_LOCAL_STACK_FRAME(_hx_pos_b2469d3ab435376e_19_boot,"framework.flixel.FlxObject","boot",0x8586d2f1,"framework.flixel.FlxObject.boot","framework/flixel/FlxObject.hx",19,0xc2bb4e2f)
HX_LOCAL_STACK_FRAME(_hx_pos_b2469d3ab435376e_20_boot,"framework.flixel.FlxObject","boot",0x8586d2f1,"framework.flixel.FlxObject.boot","framework/flixel/FlxObject.hx",20,0xc2bb4e2f)
HX_LOCAL_STACK_FRAME(_hx_pos_b2469d3ab435376e_21_boot,"framework.flixel.FlxObject","boot",0x8586d2f1,"framework.flixel.FlxObject.boot","framework/flixel/FlxObject.hx",21,0xc2bb4e2f)
HX_LOCAL_STACK_FRAME(_hx_pos_b2469d3ab435376e_22_boot,"framework.flixel.FlxObject","boot",0x8586d2f1,"framework.flixel.FlxObject.boot","framework/flixel/FlxObject.hx",22,0xc2bb4e2f)
HX_LOCAL_STACK_FRAME(_hx_pos_b2469d3ab435376e_23_boot,"framework.flixel.FlxObject","boot",0x8586d2f1,"framework.flixel.FlxObject.boot","framework/flixel/FlxObject.hx",23,0xc2bb4e2f)
HX_LOCAL_STACK_FRAME(_hx_pos_b2469d3ab435376e_24_boot,"framework.flixel.FlxObject","boot",0x8586d2f1,"framework.flixel.FlxObject.boot","framework/flixel/FlxObject.hx",24,0xc2bb4e2f)
namespace framework{
namespace flixel{

void FlxObject_obj::__construct(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y,::hx::Null< Float >  __o_width,::hx::Null< Float >  __o_height, ::framework::object::Object nativeObject){
            		Float x = __o_x.Default(0);
            		Float y = __o_y.Default(0);
            		Float width = __o_width.Default(0);
            		Float height = __o_height.Default(0);
            	HX_GC_STACKFRAME(&_hx_pos_b2469d3ab435376e_17_new)
HXLINE(  60)		this->gridQueryStamp = 0;
HXLINE(  56)		this->health = ((Float)1);
HXLINE(  53)		this->immovable = false;
HXLINE(  50)		this->maxVelocity =  ::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,10000,10000);
HXLINE(  47)		this->drag =  ::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null());
HXLINE(  44)		this->acceleration =  ::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null());
HXLINE(  41)		this->velocity =  ::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null());
HXLINE(  36)		this->angleQueueIndex = -1;
HXLINE(  35)		this->angleQueued = false;
HXLINE(  34)		this->angleDegrees = ((Float)0);
HXLINE(  33)		this->positionQueueIndex = -1;
HXLINE(  32)		this->positionQueued = false;
HXLINE(  31)		this->sizeHeight = ((Float)0);
HXLINE(  30)		this->sizeWidth = ((Float)0);
HXLINE(  29)		this->positionY = ((Float)0);
HXLINE(  28)		this->positionX = ((Float)0);
HXLINE(  66)		super::__construct();
HXLINE(  67)		 ::framework::object::Object _hx_tmp;
HXDLIN(  67)		if (::hx::IsNotNull( nativeObject )) {
HXLINE(  67)			_hx_tmp = nativeObject;
            		}
            		else {
HXLINE(  67)			_hx_tmp = ::framework::object::Object_obj::create();
            		}
HXDLIN(  67)		this->nativeObject = _hx_tmp;
HXLINE(  68)		Float _hx_tmp1;
HXDLIN(  68)		if (::Math_obj::isFinite(x)) {
HXLINE(  68)			_hx_tmp1 = x;
            		}
            		else {
HXLINE(  68)			_hx_tmp1 = ( (Float)(0) );
            		}
HXDLIN(  68)		this->positionX = _hx_tmp1;
HXLINE(  69)		Float _hx_tmp2;
HXDLIN(  69)		if (::Math_obj::isFinite(y)) {
HXLINE(  69)			_hx_tmp2 = y;
            		}
            		else {
HXLINE(  69)			_hx_tmp2 = ( (Float)(0) );
            		}
HXDLIN(  69)		this->positionY = _hx_tmp2;
HXLINE(  70)		bool _hx_tmp3;
HXDLIN(  70)		if ((this->positionX == 0)) {
HXLINE(  70)			_hx_tmp3 = (this->positionY != 0);
            		}
            		else {
HXLINE(  70)			_hx_tmp3 = true;
            		}
HXDLIN(  70)		if (_hx_tmp3) {
HXLINE(  70)			this->queuePosition();
            		}
HXLINE(  71)		bool _hx_tmp4;
HXDLIN(  71)		if ((width == 0)) {
HXLINE(  71)			_hx_tmp4 = (height != 0);
            		}
            		else {
HXLINE(  71)			_hx_tmp4 = true;
            		}
HXDLIN(  71)		if (_hx_tmp4) {
HXLINE(  71)			this->setSize(width,height);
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
	if (inClassId<=(int)0x17521983) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x17521983;
	} else {
		return inClassId==(int)0x515f7916;
	}
}

Float FlxObject_obj::set_x(Float value){
            	HX_STACKFRAME(&_hx_pos_b2469d3ab435376e_87_set_x)
HXLINE(  88)		bool _hx_tmp;
HXDLIN(  88)		bool _hx_tmp1;
HXDLIN(  88)		if (::hx::IsNotNull( this->nativeObject )) {
HXLINE(  88)			_hx_tmp1 = ::Math_obj::isFinite(value);
            		}
            		else {
HXLINE(  88)			_hx_tmp1 = false;
            		}
HXDLIN(  88)		if (_hx_tmp1) {
HXLINE(  88)			_hx_tmp = (this->positionX != value);
            		}
            		else {
HXLINE(  88)			_hx_tmp = false;
            		}
HXDLIN(  88)		if (_hx_tmp) {
HXLINE(  89)			this->positionX = value;
HXLINE(  90)			this->queuePosition();
            		}
HXLINE(  92)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxObject_obj,set_x,return )

Float FlxObject_obj::set_y(Float value){
            	HX_STACKFRAME(&_hx_pos_b2469d3ab435376e_101_set_y)
HXLINE( 102)		bool _hx_tmp;
HXDLIN( 102)		bool _hx_tmp1;
HXDLIN( 102)		if (::hx::IsNotNull( this->nativeObject )) {
HXLINE( 102)			_hx_tmp1 = ::Math_obj::isFinite(value);
            		}
            		else {
HXLINE( 102)			_hx_tmp1 = false;
            		}
HXDLIN( 102)		if (_hx_tmp1) {
HXLINE( 102)			_hx_tmp = (this->positionY != value);
            		}
            		else {
HXLINE( 102)			_hx_tmp = false;
            		}
HXDLIN( 102)		if (_hx_tmp) {
HXLINE( 103)			this->positionY = value;
HXLINE( 104)			this->queuePosition();
            		}
HXLINE( 106)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxObject_obj,set_y,return )

Float FlxObject_obj::get_width(){
            	HX_STACKFRAME(&_hx_pos_b2469d3ab435376e_112_get_width)
HXDLIN( 112)		if (::hx::IsNull( this->nativeObject )) {
HXDLIN( 112)			return ( (Float)(0) );
            		}
            		else {
HXDLIN( 112)			return this->sizeWidth;
            		}
HXDLIN( 112)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxObject_obj,get_width,return )

Float FlxObject_obj::set_width(Float value){
            	HX_STACKFRAME(&_hx_pos_b2469d3ab435376e_115_set_width)
HXLINE( 116)		bool _hx_tmp;
HXDLIN( 116)		bool _hx_tmp1;
HXDLIN( 116)		bool _hx_tmp2;
HXDLIN( 116)		if (::hx::IsNotNull( this->nativeObject )) {
HXLINE( 116)			_hx_tmp2 = ::Math_obj::isFinite(value);
            		}
            		else {
HXLINE( 116)			_hx_tmp2 = false;
            		}
HXDLIN( 116)		if (_hx_tmp2) {
HXLINE( 116)			_hx_tmp1 = (value >= 0);
            		}
            		else {
HXLINE( 116)			_hx_tmp1 = false;
            		}
HXDLIN( 116)		if (_hx_tmp1) {
HXLINE( 116)			_hx_tmp = (this->sizeWidth != value);
            		}
            		else {
HXLINE( 116)			_hx_tmp = false;
            		}
HXDLIN( 116)		if (_hx_tmp) {
HXLINE( 117)			this->sizeWidth = value;
HXLINE( 118)			abiObjectSetWidth(this->nativeObject->handle,( (float)(value) ));
            		}
HXLINE( 120)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxObject_obj,set_width,return )

Float FlxObject_obj::get_height(){
            	HX_STACKFRAME(&_hx_pos_b2469d3ab435376e_126_get_height)
HXDLIN( 126)		if (::hx::IsNull( this->nativeObject )) {
HXDLIN( 126)			return ( (Float)(0) );
            		}
            		else {
HXDLIN( 126)			return this->sizeHeight;
            		}
HXDLIN( 126)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxObject_obj,get_height,return )

Float FlxObject_obj::set_height(Float value){
            	HX_STACKFRAME(&_hx_pos_b2469d3ab435376e_129_set_height)
HXLINE( 130)		bool _hx_tmp;
HXDLIN( 130)		bool _hx_tmp1;
HXDLIN( 130)		bool _hx_tmp2;
HXDLIN( 130)		if (::hx::IsNotNull( this->nativeObject )) {
HXLINE( 130)			_hx_tmp2 = ::Math_obj::isFinite(value);
            		}
            		else {
HXLINE( 130)			_hx_tmp2 = false;
            		}
HXDLIN( 130)		if (_hx_tmp2) {
HXLINE( 130)			_hx_tmp1 = (value >= 0);
            		}
            		else {
HXLINE( 130)			_hx_tmp1 = false;
            		}
HXDLIN( 130)		if (_hx_tmp1) {
HXLINE( 130)			_hx_tmp = (this->sizeHeight != value);
            		}
            		else {
HXLINE( 130)			_hx_tmp = false;
            		}
HXDLIN( 130)		if (_hx_tmp) {
HXLINE( 131)			this->sizeHeight = value;
HXLINE( 132)			abiObjectSetHeight(this->nativeObject->handle,( (float)(value) ));
            		}
HXLINE( 134)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxObject_obj,set_height,return )

Float FlxObject_obj::set_angle(Float value){
            	HX_STACKFRAME(&_hx_pos_b2469d3ab435376e_144_set_angle)
HXLINE( 145)		bool _hx_tmp;
HXDLIN( 145)		bool _hx_tmp1;
HXDLIN( 145)		if (::hx::IsNotNull( this->nativeObject )) {
HXLINE( 145)			_hx_tmp1 = ::Math_obj::isFinite(value);
            		}
            		else {
HXLINE( 145)			_hx_tmp1 = false;
            		}
HXDLIN( 145)		if (_hx_tmp1) {
HXLINE( 145)			_hx_tmp = (this->angleDegrees != value);
            		}
            		else {
HXLINE( 145)			_hx_tmp = false;
            		}
HXDLIN( 145)		if (_hx_tmp) {
HXLINE( 146)			this->angleDegrees = value;
HXLINE( 147)			this->queueAngle();
            		}
HXLINE( 149)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxObject_obj,set_angle,return )

Float FlxObject_obj::set_angleRadians(Float value){
            	HX_STACKFRAME(&_hx_pos_b2469d3ab435376e_159_set_angleRadians)
HXLINE( 160)		bool _hx_tmp;
HXDLIN( 160)		if (::hx::IsNotNull( this->nativeObject )) {
HXLINE( 160)			_hx_tmp = ::Math_obj::isFinite(value);
            		}
            		else {
HXLINE( 160)			_hx_tmp = false;
            		}
HXDLIN( 160)		if (_hx_tmp) {
HXLINE( 161)			Float degrees = ((value * ( (Float)(180) )) / ::Math_obj::PI);
HXLINE( 162)			if ((this->angleDegrees != degrees)) {
HXLINE( 163)				this->angleDegrees = degrees;
HXLINE( 164)				this->queueAngle();
            			}
            		}
HXLINE( 167)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxObject_obj,set_angleRadians,return )

void FlxObject_obj::setPosition(Float x,Float y){
            	HX_STACKFRAME(&_hx_pos_b2469d3ab435376e_171_setPosition)
HXDLIN( 171)		bool _hx_tmp;
HXDLIN( 171)		bool _hx_tmp1;
HXDLIN( 171)		bool _hx_tmp2;
HXDLIN( 171)		if (::hx::IsNotNull( this->nativeObject )) {
HXDLIN( 171)			_hx_tmp2 = ::Math_obj::isFinite(x);
            		}
            		else {
HXDLIN( 171)			_hx_tmp2 = false;
            		}
HXDLIN( 171)		if (_hx_tmp2) {
HXDLIN( 171)			_hx_tmp1 = ::Math_obj::isFinite(y);
            		}
            		else {
HXDLIN( 171)			_hx_tmp1 = false;
            		}
HXDLIN( 171)		if (_hx_tmp1) {
HXLINE( 172)			if ((this->positionX == x)) {
HXDLIN( 171)				_hx_tmp = (this->positionY != y);
            			}
            			else {
HXDLIN( 171)				_hx_tmp = true;
            			}
            		}
            		else {
HXDLIN( 171)			_hx_tmp = false;
            		}
HXDLIN( 171)		if (_hx_tmp) {
HXLINE( 173)			this->positionX = x;
HXLINE( 174)			this->positionY = y;
HXLINE( 175)			this->queuePosition();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxObject_obj,setPosition,(void))

void FlxObject_obj::queuePosition(){
            	HX_STACKFRAME(&_hx_pos_b2469d3ab435376e_179_queuePosition)
HXLINE( 180)		if (::hx::IsNull( this->nativeObject )) {
HXLINE( 180)			return;
            		}
HXLINE( 181)		if (this->positionQueued) {
HXLINE( 182)			::framework::flixel::FlxObject_obj::pendingPositionX[this->positionQueueIndex] = ( (float)(this->positionX) );
HXLINE( 183)			::framework::flixel::FlxObject_obj::pendingPositionY[this->positionQueueIndex] = ( (float)(this->positionY) );
HXLINE( 184)			return;
            		}
HXLINE( 186)		this->positionQueued = true;
HXLINE( 187)		this->positionQueueIndex = ::framework::flixel::FlxObject_obj::pendingPositionHandles->length;
HXLINE( 188)		::framework::flixel::FlxObject_obj::pendingPositionObjects->push(::hx::ObjectPtr<OBJ_>(this));
HXLINE( 189)		::framework::flixel::FlxObject_obj::pendingPositionHandles->push(this->nativeObject->handle);
HXLINE( 190)		::framework::flixel::FlxObject_obj::pendingPositionX->push(this->positionX);
HXLINE( 191)		::framework::flixel::FlxObject_obj::pendingPositionY->push(this->positionY);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxObject_obj,queuePosition,(void))

void FlxObject_obj::queueAngle(){
            	HX_STACKFRAME(&_hx_pos_b2469d3ab435376e_225_queueAngle)
HXLINE( 226)		if (::hx::IsNull( this->nativeObject )) {
HXLINE( 226)			return;
            		}
HXLINE( 227)		if (this->angleQueued) {
HXLINE( 228)			::framework::flixel::FlxObject_obj::pendingAngleRadians[this->angleQueueIndex] = ( (float)(((this->angleDegrees * ::Math_obj::PI) / ( (Float)(180) ))) );
HXLINE( 229)			return;
            		}
HXLINE( 231)		this->angleQueued = true;
HXLINE( 232)		this->angleQueueIndex = ::framework::flixel::FlxObject_obj::pendingAngleHandles->length;
HXLINE( 233)		::framework::flixel::FlxObject_obj::pendingAngleObjects->push(::hx::ObjectPtr<OBJ_>(this));
HXLINE( 234)		::framework::flixel::FlxObject_obj::pendingAngleHandles->push(this->nativeObject->handle);
HXLINE( 235)		::framework::flixel::FlxObject_obj::pendingAngleRadians->push(((this->angleDegrees * ::Math_obj::PI) / ( (Float)(180) )));
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxObject_obj,queueAngle,(void))

void FlxObject_obj::setSize(Float width,Float height){
            	HX_STACKFRAME(&_hx_pos_b2469d3ab435376e_239_setSize)
HXDLIN( 239)		bool _hx_tmp;
HXDLIN( 239)		bool _hx_tmp1;
HXDLIN( 239)		bool _hx_tmp2;
HXDLIN( 239)		bool _hx_tmp3;
HXDLIN( 239)		bool _hx_tmp4;
HXDLIN( 239)		if (::hx::IsNotNull( this->nativeObject )) {
HXDLIN( 239)			_hx_tmp4 = ::Math_obj::isFinite(width);
            		}
            		else {
HXDLIN( 239)			_hx_tmp4 = false;
            		}
HXDLIN( 239)		if (_hx_tmp4) {
HXDLIN( 239)			_hx_tmp3 = ::Math_obj::isFinite(height);
            		}
            		else {
HXDLIN( 239)			_hx_tmp3 = false;
            		}
HXDLIN( 239)		if (_hx_tmp3) {
HXDLIN( 239)			_hx_tmp2 = (width >= 0);
            		}
            		else {
HXDLIN( 239)			_hx_tmp2 = false;
            		}
HXDLIN( 239)		if (_hx_tmp2) {
HXDLIN( 239)			_hx_tmp1 = (height >= 0);
            		}
            		else {
HXDLIN( 239)			_hx_tmp1 = false;
            		}
HXDLIN( 239)		if (_hx_tmp1) {
HXLINE( 240)			if ((this->sizeWidth == width)) {
HXDLIN( 239)				_hx_tmp = (this->sizeHeight != height);
            			}
            			else {
HXDLIN( 239)				_hx_tmp = true;
            			}
            		}
            		else {
HXDLIN( 239)			_hx_tmp = false;
            		}
HXDLIN( 239)		if (_hx_tmp) {
HXLINE( 241)			this->sizeWidth = width;
HXLINE( 242)			this->sizeHeight = height;
HXLINE( 243)			this->nativeObject->setSize(width,height);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxObject_obj,setSize,(void))

void FlxObject_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_b2469d3ab435376e_250_update)
HXLINE( 251)		this->updateMotion(elapsed);
HXLINE( 252)		this->super::update(elapsed);
            	}


void FlxObject_obj::updateMotion(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_b2469d3ab435376e_255_updateMotion)
HXLINE( 256)		bool _hx_tmp;
HXDLIN( 256)		if (::hx::IsNotNull( this->nativeObject )) {
HXLINE( 256)			_hx_tmp = !((elapsed > 0));
            		}
            		else {
HXLINE( 256)			_hx_tmp = true;
            		}
HXDLIN( 256)		if (_hx_tmp) {
HXLINE( 256)			return;
            		}
HXLINE( 257)		bool _hx_tmp1;
HXDLIN( 257)		bool _hx_tmp2;
HXDLIN( 257)		bool _hx_tmp3;
HXDLIN( 257)		if ((this->velocity->x == 0)) {
HXLINE( 257)			_hx_tmp3 = (this->velocity->y == 0);
            		}
            		else {
HXLINE( 257)			_hx_tmp3 = false;
            		}
HXDLIN( 257)		if (_hx_tmp3) {
HXLINE( 257)			_hx_tmp2 = (this->acceleration->x == 0);
            		}
            		else {
HXLINE( 257)			_hx_tmp2 = false;
            		}
HXDLIN( 257)		if (_hx_tmp2) {
HXLINE( 257)			_hx_tmp1 = (this->acceleration->y == 0);
            		}
            		else {
HXLINE( 257)			_hx_tmp1 = false;
            		}
HXDLIN( 257)		if (_hx_tmp1) {
HXLINE( 257)			return;
            		}
HXLINE( 259)		this->velocity->x = ::framework::flixel::FlxObject_obj::computeVelocity(this->velocity->x,this->acceleration->x,this->drag->x,this->maxVelocity->x,elapsed);
HXLINE( 260)		this->velocity->y = ::framework::flixel::FlxObject_obj::computeVelocity(this->velocity->y,this->acceleration->y,this->drag->y,this->maxVelocity->y,elapsed);
HXLINE( 262)		bool _hx_tmp4;
HXDLIN( 262)		if ((this->velocity->x == 0)) {
HXLINE( 262)			_hx_tmp4 = (this->velocity->y != 0);
            		}
            		else {
HXLINE( 262)			_hx_tmp4 = true;
            		}
HXDLIN( 262)		if (_hx_tmp4) {
HXLINE( 263)			Float _hx_tmp5;
HXDLIN( 263)			if (::hx::IsNull( this->nativeObject )) {
HXLINE( 263)				_hx_tmp5 = ( (Float)(0) );
            			}
            			else {
HXLINE( 263)				_hx_tmp5 = this->positionX;
            			}
HXDLIN( 263)			Float _hx_tmp6;
HXDLIN( 263)			if (::hx::IsNull( this->nativeObject )) {
HXLINE( 263)				_hx_tmp6 = ( (Float)(0) );
            			}
            			else {
HXLINE( 263)				_hx_tmp6 = this->positionY;
            			}
HXDLIN( 263)			this->setPosition((_hx_tmp5 + (this->velocity->x * elapsed)),(_hx_tmp6 + (this->velocity->y * elapsed)));
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxObject_obj,updateMotion,(void))

void FlxObject_obj::reset(Float x,Float y){
            	HX_STACKFRAME(&_hx_pos_b2469d3ab435376e_297_reset)
HXLINE( 298)		this->setPosition(x,y);
HXLINE( 299)		this->velocity->zero();
HXLINE( 300)		this->acceleration->zero();
HXLINE( 301)		this->drag->zero();
HXLINE( 302)		this->revive();
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxObject_obj,reset,(void))

 ::Dynamic FlxObject_obj::getTweenProperty(::String name){
            	HX_STACKFRAME(&_hx_pos_b2469d3ab435376e_306_getTweenProperty)
HXDLIN( 306)		::String _hx_switch_0 = name;
            		if (  (_hx_switch_0==HX_("angle",d3,43,e2,22)) ){
HXLINE( 311)			if (::hx::IsNull( this->nativeObject )) {
HXLINE( 311)				return 0;
            			}
            			else {
HXLINE( 311)				return this->angleDegrees;
            			}
HXDLIN( 311)			goto _hx_goto_16;
            		}
            		if (  (_hx_switch_0==HX_("angleRadians",df,9a,11,2a)) ){
HXLINE( 312)			if (::hx::IsNull( this->nativeObject )) {
HXLINE( 312)				return 0;
            			}
            			else {
HXLINE( 312)				return ((this->angleDegrees * ::Math_obj::PI) / ( (Float)(180) ));
            			}
HXDLIN( 312)			goto _hx_goto_16;
            		}
            		if (  (_hx_switch_0==HX_("height",e7,07,4c,02)) ){
HXLINE( 310)			return this->get_height();
HXDLIN( 310)			goto _hx_goto_16;
            		}
            		if (  (_hx_switch_0==HX_("width",06,b6,62,ca)) ){
HXLINE( 309)			return this->get_width();
HXDLIN( 309)			goto _hx_goto_16;
            		}
            		if (  (_hx_switch_0==HX_("x",78,00,00,00)) ){
HXLINE( 307)			if (::hx::IsNull( this->nativeObject )) {
HXLINE( 307)				return 0;
            			}
            			else {
HXLINE( 307)				return this->positionX;
            			}
HXDLIN( 307)			goto _hx_goto_16;
            		}
            		if (  (_hx_switch_0==HX_("y",79,00,00,00)) ){
HXLINE( 308)			if (::hx::IsNull( this->nativeObject )) {
HXLINE( 308)				return 0;
            			}
            			else {
HXLINE( 308)				return this->positionY;
            			}
HXDLIN( 308)			goto _hx_goto_16;
            		}
            		/* default */{
HXLINE( 313)			return this->super::getTweenProperty(name);
            		}
            		_hx_goto_16:;
HXLINE( 306)		return ((Float)0.);
            	}


bool FlxObject_obj::setTweenProperty(::String name,Float value){
            	HX_STACKFRAME(&_hx_pos_b2469d3ab435376e_317_setTweenProperty)
HXLINE( 318)		::String _hx_switch_0 = name;
            		if (  (_hx_switch_0==HX_("angle",d3,43,e2,22)) ){
HXLINE( 323)			this->set_angle(value);
HXDLIN( 323)			goto _hx_goto_18;
            		}
            		if (  (_hx_switch_0==HX_("angleRadians",df,9a,11,2a)) ){
HXLINE( 324)			this->set_angleRadians(value);
HXDLIN( 324)			goto _hx_goto_18;
            		}
            		if (  (_hx_switch_0==HX_("height",e7,07,4c,02)) ){
HXLINE( 322)			this->set_height(value);
HXDLIN( 322)			goto _hx_goto_18;
            		}
            		if (  (_hx_switch_0==HX_("width",06,b6,62,ca)) ){
HXLINE( 321)			this->set_width(value);
HXDLIN( 321)			goto _hx_goto_18;
            		}
            		if (  (_hx_switch_0==HX_("x",78,00,00,00)) ){
HXLINE( 319)			this->set_x(value);
HXDLIN( 319)			goto _hx_goto_18;
            		}
            		if (  (_hx_switch_0==HX_("y",79,00,00,00)) ){
HXLINE( 320)			this->set_y(value);
HXDLIN( 320)			goto _hx_goto_18;
            		}
            		/* default */{
HXLINE( 325)			return this->super::setTweenProperty(name,value);
            		}
            		_hx_goto_18:;
HXLINE( 327)		return true;
            	}


void FlxObject_obj::hurt(Float damage){
            	HX_STACKFRAME(&_hx_pos_b2469d3ab435376e_331_hurt)
HXLINE( 332)		bool _hx_tmp;
HXDLIN( 332)		if ((damage > 0)) {
HXLINE( 332)			bool _hx_tmp1;
HXDLIN( 332)			if (this->_exists) {
HXLINE( 332)				_hx_tmp1 = !(this->destroyed);
            			}
            			else {
HXLINE( 332)				_hx_tmp1 = false;
            			}
HXDLIN( 332)			_hx_tmp = !(_hx_tmp1);
            		}
            		else {
HXLINE( 332)			_hx_tmp = true;
            		}
HXDLIN( 332)		if (_hx_tmp) {
HXLINE( 332)			return;
            		}
HXLINE( 334)		this->health = (this->health - damage);
HXLINE( 335)		if ((this->health <= 0)) {
HXLINE( 336)			this->health = ( (Float)(0) );
HXLINE( 337)			this->kill();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxObject_obj,hurt,(void))

void FlxObject_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_b2469d3ab435376e_348_destroy)
HXLINE( 349)		if (this->destroyed) {
HXLINE( 349)			return;
            		}
HXLINE( 351)		::framework::flixel::FlxObject_obj::syncPendingPositions();
HXLINE( 352)		 ::framework::object::Object native = this->nativeObject;
HXLINE( 353)		this->nativeObject = null();
HXLINE( 354)		if (::hx::IsNotNull( native )) {
HXLINE( 354)			native->destroy();
            		}
HXLINE( 356)		this->super::destroy();
            	}


::Array< ::cpp::UInt64 > FlxObject_obj::pendingPositionHandles;

::Array< float > FlxObject_obj::pendingPositionX;

::Array< float > FlxObject_obj::pendingPositionY;

::Array< ::Dynamic> FlxObject_obj::pendingPositionObjects;

::Array< ::cpp::UInt64 > FlxObject_obj::pendingAngleHandles;

::Array< float > FlxObject_obj::pendingAngleRadians;

::Array< ::Dynamic> FlxObject_obj::pendingAngleObjects;

void FlxObject_obj::syncPendingPositions(){
            	HX_STACKFRAME(&_hx_pos_b2469d3ab435376e_196_syncPendingPositions)
HXLINE( 197)		int count = ::framework::flixel::FlxObject_obj::pendingPositionHandles->length;
HXLINE( 198)		if ((count > 0)) {
HXLINE( 199)			::cpp::Pointer< ::cpp::UInt64 > tmp = ( (::cpp::Pointer< ::cpp::UInt64 >)(::cpp::Pointer_obj::arrayElem(::framework::flixel::FlxObject_obj::pendingPositionHandles,0)) );
HXDLIN( 199)			::cpp::Pointer< float > tmp1 = ( (::cpp::Pointer< float >)(::cpp::Pointer_obj::arrayElem(::framework::flixel::FlxObject_obj::pendingPositionX,0)) );
HXLINE( 200)			::cpp::Pointer< float > tmp2 = ( (::cpp::Pointer< float >)(::cpp::Pointer_obj::arrayElem(::framework::flixel::FlxObject_obj::pendingPositionY,0)) );
HXLINE( 199)			abiObjectSetPositions(tmp,tmp1,tmp2,( (unsigned int)(count) ));
HXLINE( 201)			{
HXLINE( 201)				int _g = 0;
HXDLIN( 201)				while((_g < count)){
HXLINE( 201)					_g = (_g + 1);
HXDLIN( 201)					int index = (_g - 1);
HXLINE( 202)					::framework::flixel::FlxObject_obj::pendingPositionObjects->__get(index).StaticCast<  ::framework::flixel::FlxObject >()->positionQueued = false;
HXLINE( 203)					::framework::flixel::FlxObject_obj::pendingPositionObjects->__get(index).StaticCast<  ::framework::flixel::FlxObject >()->positionQueueIndex = -1;
            				}
            			}
HXLINE( 205)			::framework::flixel::FlxObject_obj::pendingPositionObjects->resize(0);
HXLINE( 206)			::framework::flixel::FlxObject_obj::pendingPositionHandles->resize(0);
HXLINE( 207)			::framework::flixel::FlxObject_obj::pendingPositionX->resize(0);
HXLINE( 208)			::framework::flixel::FlxObject_obj::pendingPositionY->resize(0);
            		}
HXLINE( 212)		int angleCount = ::framework::flixel::FlxObject_obj::pendingAngleHandles->length;
HXLINE( 213)		if ((angleCount > 0)) {
HXLINE( 214)			::cpp::Pointer< ::cpp::UInt64 > tmp3 = ( (::cpp::Pointer< ::cpp::UInt64 >)(::cpp::Pointer_obj::arrayElem(::framework::flixel::FlxObject_obj::pendingAngleHandles,0)) );
HXDLIN( 214)			::cpp::Pointer< float > tmp4 = ( (::cpp::Pointer< float >)(::cpp::Pointer_obj::arrayElem(::framework::flixel::FlxObject_obj::pendingAngleRadians,0)) );
HXDLIN( 214)			abiObjectSetAngles(tmp3,tmp4,( (unsigned int)(angleCount) ));
HXLINE( 215)			{
HXLINE( 215)				int _g1 = 0;
HXDLIN( 215)				while((_g1 < angleCount)){
HXLINE( 215)					_g1 = (_g1 + 1);
HXDLIN( 215)					int index1 = (_g1 - 1);
HXLINE( 216)					::framework::flixel::FlxObject_obj::pendingAngleObjects->__get(index1).StaticCast<  ::framework::flixel::FlxObject >()->angleQueued = false;
HXLINE( 217)					::framework::flixel::FlxObject_obj::pendingAngleObjects->__get(index1).StaticCast<  ::framework::flixel::FlxObject >()->angleQueueIndex = -1;
            				}
            			}
HXLINE( 219)			::framework::flixel::FlxObject_obj::pendingAngleObjects->resize(0);
HXLINE( 220)			::framework::flixel::FlxObject_obj::pendingAngleHandles->resize(0);
HXLINE( 221)			::framework::flixel::FlxObject_obj::pendingAngleRadians->resize(0);
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(FlxObject_obj,syncPendingPositions,(void))

Float FlxObject_obj::computeVelocity(Float value,Float acceleration,Float drag,Float maxVelocity,Float elapsed){
            	HX_STACKFRAME(&_hx_pos_b2469d3ab435376e_268_computeVelocity)
HXLINE( 269)		if ((acceleration != 0)) {
HXLINE( 270)			value = (value + (acceleration * elapsed));
            		}
            		else {
HXLINE( 271)			if ((drag != 0)) {
HXLINE( 272)				Float delta = (::Math_obj::abs(drag) * elapsed);
HXLINE( 273)				if ((value > 0)) {
HXLINE( 274)					value = ::Math_obj::max(( (Float)(0) ),(value - delta));
            				}
            				else {
HXLINE( 275)					if ((value < 0)) {
HXLINE( 276)						value = ::Math_obj::min(( (Float)(0) ),(value + delta));
            					}
            				}
            			}
            		}
HXLINE( 280)		if ((maxVelocity > 0)) {
HXLINE( 280)			value = ::Math_obj::max(-(maxVelocity),::Math_obj::min(maxVelocity,value));
            		}
HXLINE( 281)		return value;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC5(FlxObject_obj,computeVelocity,return )


::hx::ObjectPtr< FlxObject_obj > FlxObject_obj::__new(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y,::hx::Null< Float >  __o_width,::hx::Null< Float >  __o_height, ::framework::object::Object nativeObject) {
	::hx::ObjectPtr< FlxObject_obj > __this = new FlxObject_obj();
	__this->__construct(__o_x,__o_y,__o_width,__o_height,nativeObject);
	return __this;
}

::hx::ObjectPtr< FlxObject_obj > FlxObject_obj::__alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y,::hx::Null< Float >  __o_width,::hx::Null< Float >  __o_height, ::framework::object::Object nativeObject) {
	FlxObject_obj *__this = (FlxObject_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxObject_obj), true, "framework.flixel.FlxObject"));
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
	HX_MARK_MEMBER_NAME(positionQueued,"positionQueued");
	HX_MARK_MEMBER_NAME(positionQueueIndex,"positionQueueIndex");
	HX_MARK_MEMBER_NAME(angleDegrees,"angleDegrees");
	HX_MARK_MEMBER_NAME(angleQueued,"angleQueued");
	HX_MARK_MEMBER_NAME(angleQueueIndex,"angleQueueIndex");
	HX_MARK_MEMBER_NAME(velocity,"velocity");
	HX_MARK_MEMBER_NAME(acceleration,"acceleration");
	HX_MARK_MEMBER_NAME(drag,"drag");
	HX_MARK_MEMBER_NAME(maxVelocity,"maxVelocity");
	HX_MARK_MEMBER_NAME(immovable,"immovable");
	HX_MARK_MEMBER_NAME(health,"health");
	HX_MARK_MEMBER_NAME(gridQueryStamp,"gridQueryStamp");
	 ::framework::flixel::FlxBasic_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void FlxObject_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(nativeObject,"nativeObject");
	HX_VISIT_MEMBER_NAME(positionX,"positionX");
	HX_VISIT_MEMBER_NAME(positionY,"positionY");
	HX_VISIT_MEMBER_NAME(sizeWidth,"sizeWidth");
	HX_VISIT_MEMBER_NAME(sizeHeight,"sizeHeight");
	HX_VISIT_MEMBER_NAME(positionQueued,"positionQueued");
	HX_VISIT_MEMBER_NAME(positionQueueIndex,"positionQueueIndex");
	HX_VISIT_MEMBER_NAME(angleDegrees,"angleDegrees");
	HX_VISIT_MEMBER_NAME(angleQueued,"angleQueued");
	HX_VISIT_MEMBER_NAME(angleQueueIndex,"angleQueueIndex");
	HX_VISIT_MEMBER_NAME(velocity,"velocity");
	HX_VISIT_MEMBER_NAME(acceleration,"acceleration");
	HX_VISIT_MEMBER_NAME(drag,"drag");
	HX_VISIT_MEMBER_NAME(maxVelocity,"maxVelocity");
	HX_VISIT_MEMBER_NAME(immovable,"immovable");
	HX_VISIT_MEMBER_NAME(health,"health");
	HX_VISIT_MEMBER_NAME(gridQueryStamp,"gridQueryStamp");
	 ::framework::flixel::FlxBasic_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val FlxObject_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"drag") ) { return ::hx::Val( drag ); }
		if (HX_FIELD_EQ(inName,"hurt") ) { return ::hx::Val( hurt_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"set_x") ) { return ::hx::Val( set_x_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_y") ) { return ::hx::Val( set_y_dyn() ); }
		if (HX_FIELD_EQ(inName,"width") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_width() ); }
		if (HX_FIELD_EQ(inName,"reset") ) { return ::hx::Val( reset_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"health") ) { return ::hx::Val( health ); }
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
		if (HX_FIELD_EQ(inName,"immovable") ) { return ::hx::Val( immovable ); }
		if (HX_FIELD_EQ(inName,"get_width") ) { return ::hx::Val( get_width_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_width") ) { return ::hx::Val( set_width_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_angle") ) { return ::hx::Val( set_angle_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"sizeHeight") ) { return ::hx::Val( sizeHeight ); }
		if (HX_FIELD_EQ(inName,"get_height") ) { return ::hx::Val( get_height_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_height") ) { return ::hx::Val( set_height_dyn() ); }
		if (HX_FIELD_EQ(inName,"queueAngle") ) { return ::hx::Val( queueAngle_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"angleQueued") ) { return ::hx::Val( angleQueued ); }
		if (HX_FIELD_EQ(inName,"maxVelocity") ) { return ::hx::Val( maxVelocity ); }
		if (HX_FIELD_EQ(inName,"setPosition") ) { return ::hx::Val( setPosition_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"nativeObject") ) { return ::hx::Val( nativeObject ); }
		if (HX_FIELD_EQ(inName,"angleDegrees") ) { return ::hx::Val( angleDegrees ); }
		if (HX_FIELD_EQ(inName,"acceleration") ) { return ::hx::Val( acceleration ); }
		if (HX_FIELD_EQ(inName,"updateMotion") ) { return ::hx::Val( updateMotion_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"queuePosition") ) { return ::hx::Val( queuePosition_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"positionQueued") ) { return ::hx::Val( positionQueued ); }
		if (HX_FIELD_EQ(inName,"gridQueryStamp") ) { return ::hx::Val( gridQueryStamp ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"angleQueueIndex") ) { return ::hx::Val( angleQueueIndex ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"set_angleRadians") ) { return ::hx::Val( set_angleRadians_dyn() ); }
		if (HX_FIELD_EQ(inName,"getTweenProperty") ) { return ::hx::Val( getTweenProperty_dyn() ); }
		if (HX_FIELD_EQ(inName,"setTweenProperty") ) { return ::hx::Val( setTweenProperty_dyn() ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"positionQueueIndex") ) { return ::hx::Val( positionQueueIndex ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FlxObject_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 15:
		if (HX_FIELD_EQ(inName,"computeVelocity") ) { outValue = computeVelocity_dyn(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"pendingPositionX") ) { outValue = ( pendingPositionX ); return true; }
		if (HX_FIELD_EQ(inName,"pendingPositionY") ) { outValue = ( pendingPositionY ); return true; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"pendingAngleHandles") ) { outValue = ( pendingAngleHandles ); return true; }
		if (HX_FIELD_EQ(inName,"pendingAngleRadians") ) { outValue = ( pendingAngleRadians ); return true; }
		if (HX_FIELD_EQ(inName,"pendingAngleObjects") ) { outValue = ( pendingAngleObjects ); return true; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"syncPendingPositions") ) { outValue = syncPendingPositions_dyn(); return true; }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"pendingPositionHandles") ) { outValue = ( pendingPositionHandles ); return true; }
		if (HX_FIELD_EQ(inName,"pendingPositionObjects") ) { outValue = ( pendingPositionObjects ); return true; }
	}
	return false;
}

::hx::Val FlxObject_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"drag") ) { drag=inValue.Cast<  ::framework::flixel::math::FlxPoint >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"width") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_width(inValue.Cast< Float >()) ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"health") ) { health=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"height") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_height(inValue.Cast< Float >()) ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"velocity") ) { velocity=inValue.Cast<  ::framework::flixel::math::FlxPoint >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"positionX") ) { positionX=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"positionY") ) { positionY=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"sizeWidth") ) { sizeWidth=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"immovable") ) { immovable=inValue.Cast< bool >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"sizeHeight") ) { sizeHeight=inValue.Cast< Float >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"angleQueued") ) { angleQueued=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"maxVelocity") ) { maxVelocity=inValue.Cast<  ::framework::flixel::math::FlxPoint >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"nativeObject") ) { nativeObject=inValue.Cast<  ::framework::object::Object >(); return inValue; }
		if (HX_FIELD_EQ(inName,"angleDegrees") ) { angleDegrees=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"acceleration") ) { acceleration=inValue.Cast<  ::framework::flixel::math::FlxPoint >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"positionQueued") ) { positionQueued=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"gridQueryStamp") ) { gridQueryStamp=inValue.Cast< int >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"angleQueueIndex") ) { angleQueueIndex=inValue.Cast< int >(); return inValue; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"positionQueueIndex") ) { positionQueueIndex=inValue.Cast< int >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool FlxObject_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 16:
		if (HX_FIELD_EQ(inName,"pendingPositionX") ) { pendingPositionX=ioValue.Cast< ::Array< float > >(); return true; }
		if (HX_FIELD_EQ(inName,"pendingPositionY") ) { pendingPositionY=ioValue.Cast< ::Array< float > >(); return true; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"pendingAngleHandles") ) { pendingAngleHandles=ioValue.Cast< ::Array< ::cpp::UInt64 > >(); return true; }
		if (HX_FIELD_EQ(inName,"pendingAngleRadians") ) { pendingAngleRadians=ioValue.Cast< ::Array< float > >(); return true; }
		if (HX_FIELD_EQ(inName,"pendingAngleObjects") ) { pendingAngleObjects=ioValue.Cast< ::Array< ::Dynamic> >(); return true; }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"pendingPositionHandles") ) { pendingPositionHandles=ioValue.Cast< ::Array< ::cpp::UInt64 > >(); return true; }
		if (HX_FIELD_EQ(inName,"pendingPositionObjects") ) { pendingPositionObjects=ioValue.Cast< ::Array< ::Dynamic> >(); return true; }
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
	outFields->push(HX_("positionQueued",3c,cb,43,24));
	outFields->push(HX_("positionQueueIndex",ca,21,c0,a2));
	outFields->push(HX_("angleDegrees",14,38,7c,3d));
	outFields->push(HX_("angleQueued",e6,29,8d,e0));
	outFields->push(HX_("angleQueueIndex",74,1d,2f,44));
	outFields->push(HX_("velocity",1d,02,fe,1e));
	outFields->push(HX_("acceleration",40,00,61,9a));
	outFields->push(HX_("drag",f4,2b,70,42));
	outFields->push(HX_("maxVelocity",e1,0c,c4,94));
	outFields->push(HX_("immovable",0a,27,70,27));
	outFields->push(HX_("health",9c,28,06,fd));
	outFields->push(HX_("gridQueryStamp",41,a6,9c,7f));
	outFields->push(HX_("width",06,b6,62,ca));
	outFields->push(HX_("height",e7,07,4c,02));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxObject_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::framework::object::Object */ ,(int)offsetof(FlxObject_obj,nativeObject),HX_("nativeObject",b6,87,56,ca)},
	{::hx::fsFloat,(int)offsetof(FlxObject_obj,positionX),HX_("positionX",8f,f3,51,d0)},
	{::hx::fsFloat,(int)offsetof(FlxObject_obj,positionY),HX_("positionY",90,f3,51,d0)},
	{::hx::fsFloat,(int)offsetof(FlxObject_obj,sizeWidth),HX_("sizeWidth",85,29,f9,c8)},
	{::hx::fsFloat,(int)offsetof(FlxObject_obj,sizeHeight),HX_("sizeHeight",88,a3,5a,c7)},
	{::hx::fsBool,(int)offsetof(FlxObject_obj,positionQueued),HX_("positionQueued",3c,cb,43,24)},
	{::hx::fsInt,(int)offsetof(FlxObject_obj,positionQueueIndex),HX_("positionQueueIndex",ca,21,c0,a2)},
	{::hx::fsFloat,(int)offsetof(FlxObject_obj,angleDegrees),HX_("angleDegrees",14,38,7c,3d)},
	{::hx::fsBool,(int)offsetof(FlxObject_obj,angleQueued),HX_("angleQueued",e6,29,8d,e0)},
	{::hx::fsInt,(int)offsetof(FlxObject_obj,angleQueueIndex),HX_("angleQueueIndex",74,1d,2f,44)},
	{::hx::fsObject /*  ::framework::flixel::math::FlxPoint */ ,(int)offsetof(FlxObject_obj,velocity),HX_("velocity",1d,02,fe,1e)},
	{::hx::fsObject /*  ::framework::flixel::math::FlxPoint */ ,(int)offsetof(FlxObject_obj,acceleration),HX_("acceleration",40,00,61,9a)},
	{::hx::fsObject /*  ::framework::flixel::math::FlxPoint */ ,(int)offsetof(FlxObject_obj,drag),HX_("drag",f4,2b,70,42)},
	{::hx::fsObject /*  ::framework::flixel::math::FlxPoint */ ,(int)offsetof(FlxObject_obj,maxVelocity),HX_("maxVelocity",e1,0c,c4,94)},
	{::hx::fsBool,(int)offsetof(FlxObject_obj,immovable),HX_("immovable",0a,27,70,27)},
	{::hx::fsFloat,(int)offsetof(FlxObject_obj,health),HX_("health",9c,28,06,fd)},
	{::hx::fsInt,(int)offsetof(FlxObject_obj,gridQueryStamp),HX_("gridQueryStamp",41,a6,9c,7f)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo FlxObject_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /* ::Array< ::cpp::UInt64 > */ ,(void *) &FlxObject_obj::pendingPositionHandles,HX_("pendingPositionHandles",8b,f7,f5,0c)},
	{::hx::fsObject /* ::Array< float > */ ,(void *) &FlxObject_obj::pendingPositionX,HX_("pendingPositionX",38,f8,33,f9)},
	{::hx::fsObject /* ::Array< float > */ ,(void *) &FlxObject_obj::pendingPositionY,HX_("pendingPositionY",39,f8,33,f9)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(void *) &FlxObject_obj::pendingPositionObjects,HX_("pendingPositionObjects",94,b0,6f,49)},
	{::hx::fsObject /* ::Array< ::cpp::UInt64 > */ ,(void *) &FlxObject_obj::pendingAngleHandles,HX_("pendingAngleHandles",2f,8f,e4,6d)},
	{::hx::fsObject /* ::Array< float > */ ,(void *) &FlxObject_obj::pendingAngleRadians,HX_("pendingAngleRadians",d6,25,ff,4e)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(void *) &FlxObject_obj::pendingAngleObjects,HX_("pendingAngleObjects",38,48,5e,aa)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String FlxObject_obj_sMemberFields[] = {
	HX_("nativeObject",b6,87,56,ca),
	HX_("positionX",8f,f3,51,d0),
	HX_("positionY",90,f3,51,d0),
	HX_("sizeWidth",85,29,f9,c8),
	HX_("sizeHeight",88,a3,5a,c7),
	HX_("positionQueued",3c,cb,43,24),
	HX_("positionQueueIndex",ca,21,c0,a2),
	HX_("angleDegrees",14,38,7c,3d),
	HX_("angleQueued",e6,29,8d,e0),
	HX_("angleQueueIndex",74,1d,2f,44),
	HX_("velocity",1d,02,fe,1e),
	HX_("acceleration",40,00,61,9a),
	HX_("drag",f4,2b,70,42),
	HX_("maxVelocity",e1,0c,c4,94),
	HX_("immovable",0a,27,70,27),
	HX_("health",9c,28,06,fd),
	HX_("gridQueryStamp",41,a6,9c,7f),
	HX_("set_x",5b,9b,2f,7a),
	HX_("set_y",5c,9b,2f,7a),
	HX_("get_width",5d,12,0c,0e),
	HX_("set_width",69,fe,5c,f1),
	HX_("get_height",b0,77,d3,f2),
	HX_("set_height",24,16,51,f6),
	HX_("set_angle",36,8c,dc,49),
	HX_("set_angleRadians",dc,74,f2,84),
	HX_("setPosition",6b,6a,5b,fb),
	HX_("queuePosition",5a,63,28,6e),
	HX_("queueAngle",82,58,85,f3),
	HX_("setSize",83,e1,d7,11),
	HX_("update",09,86,05,87),
	HX_("updateMotion",1f,2d,21,cb),
	HX_("reset",cf,49,c8,e6),
	HX_("getTweenProperty",6a,3b,1c,74),
	HX_("setTweenProperty",de,28,5e,ca),
	HX_("hurt",0f,5c,17,45),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

static void FlxObject_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(FlxObject_obj::pendingPositionHandles,"pendingPositionHandles");
	HX_MARK_MEMBER_NAME(FlxObject_obj::pendingPositionX,"pendingPositionX");
	HX_MARK_MEMBER_NAME(FlxObject_obj::pendingPositionY,"pendingPositionY");
	HX_MARK_MEMBER_NAME(FlxObject_obj::pendingPositionObjects,"pendingPositionObjects");
	HX_MARK_MEMBER_NAME(FlxObject_obj::pendingAngleHandles,"pendingAngleHandles");
	HX_MARK_MEMBER_NAME(FlxObject_obj::pendingAngleRadians,"pendingAngleRadians");
	HX_MARK_MEMBER_NAME(FlxObject_obj::pendingAngleObjects,"pendingAngleObjects");
};

#ifdef HXCPP_VISIT_ALLOCS
static void FlxObject_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(FlxObject_obj::pendingPositionHandles,"pendingPositionHandles");
	HX_VISIT_MEMBER_NAME(FlxObject_obj::pendingPositionX,"pendingPositionX");
	HX_VISIT_MEMBER_NAME(FlxObject_obj::pendingPositionY,"pendingPositionY");
	HX_VISIT_MEMBER_NAME(FlxObject_obj::pendingPositionObjects,"pendingPositionObjects");
	HX_VISIT_MEMBER_NAME(FlxObject_obj::pendingAngleHandles,"pendingAngleHandles");
	HX_VISIT_MEMBER_NAME(FlxObject_obj::pendingAngleRadians,"pendingAngleRadians");
	HX_VISIT_MEMBER_NAME(FlxObject_obj::pendingAngleObjects,"pendingAngleObjects");
};

#endif

::hx::Class FlxObject_obj::__mClass;

static ::String FlxObject_obj_sStaticFields[] = {
	HX_("pendingPositionHandles",8b,f7,f5,0c),
	HX_("pendingPositionX",38,f8,33,f9),
	HX_("pendingPositionY",39,f8,33,f9),
	HX_("pendingPositionObjects",94,b0,6f,49),
	HX_("pendingAngleHandles",2f,8f,e4,6d),
	HX_("pendingAngleRadians",d6,25,ff,4e),
	HX_("pendingAngleObjects",38,48,5e,aa),
	HX_("syncPendingPositions",ce,34,ce,00),
	HX_("computeVelocity",b4,d4,7e,b6),
	::String(null())
};

void FlxObject_obj::__register()
{
	FlxObject_obj _hx_dummy;
	FlxObject_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.FlxObject",0f,8a,89,26);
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
            	HX_STACKFRAME(&_hx_pos_b2469d3ab435376e_18_boot)
HXDLIN(  18)		pendingPositionHandles = ::Array_obj< ::cpp::UInt64 >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_b2469d3ab435376e_19_boot)
HXDLIN(  19)		pendingPositionX = ::Array_obj< float >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_b2469d3ab435376e_20_boot)
HXDLIN(  20)		pendingPositionY = ::Array_obj< float >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_b2469d3ab435376e_21_boot)
HXDLIN(  21)		pendingPositionObjects = ::Array_obj< ::Dynamic>::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_b2469d3ab435376e_22_boot)
HXDLIN(  22)		pendingAngleHandles = ::Array_obj< ::cpp::UInt64 >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_b2469d3ab435376e_23_boot)
HXDLIN(  23)		pendingAngleRadians = ::Array_obj< float >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_b2469d3ab435376e_24_boot)
HXDLIN(  24)		pendingAngleObjects = ::Array_obj< ::Dynamic>::__new(0);
            	}
}

} // end namespace framework
} // end namespace flixel
