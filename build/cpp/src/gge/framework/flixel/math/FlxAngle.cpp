// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxObject
#include <gge/framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxAngle
#include <gge/framework/flixel/math/FlxAngle.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxPoint
#include <gge/framework/flixel/math/FlxPoint.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_67074ab8b4054430_60_angleBetween,"gge.framework.flixel.math.FlxAngle","angleBetween",0x9a94a2b5,"gge.framework.flixel.math.FlxAngle.angleBetween","gge/framework/flixel/math/FlxAngle.hx",60,0x5e03742e)
HX_LOCAL_STACK_FRAME(_hx_pos_67074ab8b4054430_69_angleBetweenPoint,"gge.framework.flixel.math.FlxAngle","angleBetweenPoint",0x15b5915b,"gge.framework.flixel.math.FlxAngle.angleBetweenPoint","gge/framework/flixel/math/FlxAngle.hx",69,0x5e03742e)
HX_LOCAL_STACK_FRAME(_hx_pos_67074ab8b4054430_120_velocityFromAngle,"gge.framework.flixel.math.FlxAngle","velocityFromAngle",0xe84453ac,"gge.framework.flixel.math.FlxAngle.velocityFromAngle","gge/framework/flixel/math/FlxAngle.hx",120,0x5e03742e)
HX_LOCAL_STACK_FRAME(_hx_pos_67074ab8b4054430_143_rotatePoint,"gge.framework.flixel.math.FlxAngle","rotatePoint",0x63c24775,"gge.framework.flixel.math.FlxAngle.rotatePoint","gge/framework/flixel/math/FlxAngle.hx",143,0x5e03742e)
HX_LOCAL_STACK_FRAME(_hx_pos_67074ab8b4054430_174_getAngleDegrees,"gge.framework.flixel.math.FlxAngle","getAngleDegrees",0x89bfa14a,"gge.framework.flixel.math.FlxAngle.getAngleDegrees","gge/framework/flixel/math/FlxAngle.hx",174,0x5e03742e)
HX_LOCAL_STACK_FRAME(_hx_pos_67074ab8b4054430_185_getAngleRadians,"gge.framework.flixel.math.FlxAngle","getAngleRadians",0x76550415,"gge.framework.flixel.math.FlxAngle.getAngleRadians","gge/framework/flixel/math/FlxAngle.hx",185,0x5e03742e)
HX_LOCAL_STACK_FRAME(_hx_pos_67074ab8b4054430_195_wrapAngleDegrees,"gge.framework.flixel.math.FlxAngle","wrapAngleDegrees",0x417a417e,"gge.framework.flixel.math.FlxAngle.wrapAngleDegrees","gge/framework/flixel/math/FlxAngle.hx",195,0x5e03742e)
HX_LOCAL_STACK_FRAME(_hx_pos_67074ab8b4054430_203_wrapAngleRadians,"gge.framework.flixel.math.FlxAngle","wrapAngleRadians",0x2e0fa449,"gge.framework.flixel.math.FlxAngle.wrapAngleRadians","gge/framework/flixel/math/FlxAngle.hx",203,0x5e03742e)
HX_LOCAL_STACK_FRAME(_hx_pos_67074ab8b4054430_230_isAngleBetween,"gge.framework.flixel.math.FlxAngle","isAngleBetween",0x0dfea1bf,"gge.framework.flixel.math.FlxAngle.isAngleBetween","gge/framework/flixel/math/FlxAngle.hx",230,0x5e03742e)
HX_LOCAL_STACK_FRAME(_hx_pos_67074ab8b4054430_33_boot,"gge.framework.flixel.math.FlxAngle","boot",0xdd8ac0b2,"gge.framework.flixel.math.FlxAngle.boot","gge/framework/flixel/math/FlxAngle.hx",33,0x5e03742e)
namespace gge{
namespace framework{
namespace flixel{
namespace math{

void FlxAngle_obj::__construct() { }

Dynamic FlxAngle_obj::__CreateEmpty() { return new FlxAngle_obj; }

void *FlxAngle_obj::_hx_vtable = 0;

Dynamic FlxAngle_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxAngle_obj > _hx_result = new FlxAngle_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxAngle_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x16a7a30a;
}

Float FlxAngle_obj::MAX_ANGLE;

Float FlxAngle_obj::angleBetween( ::gge::framework::flixel::FlxObject objectA, ::gge::framework::flixel::FlxObject objectB,::hx::Null< bool >  __o_asDegrees){
            		bool asDegrees = __o_asDegrees.Default(false);
            	HX_STACKFRAME(&_hx_pos_67074ab8b4054430_60_angleBetween)
HXLINE(  61)		bool _hx_tmp;
HXDLIN(  61)		if (::hx::IsNotNull( objectA )) {
HXLINE(  61)			_hx_tmp = ::hx::IsNull( objectB );
            		}
            		else {
HXLINE(  61)			_hx_tmp = true;
            		}
HXDLIN(  61)		if (_hx_tmp) {
HXLINE(  61)			return ( (Float)(0) );
            		}
HXLINE(  63)		Float objectA1 = objectA->positionX;
HXDLIN(  63)		Float _hx_tmp1 = (objectA1 + (objectA->get_width() * ((Float)0.5)));
HXDLIN(  63)		Float objectA2 = objectA->positionY;
HXDLIN(  63)		Float _hx_tmp2 = (objectA2 + (objectA->get_height() * ((Float)0.5)));
HXLINE(  64)		Float objectB1 = objectB->positionX;
HXDLIN(  64)		Float _hx_tmp3 = (objectB1 + (objectB->get_width() * ((Float)0.5)));
HXDLIN(  64)		Float objectB2 = objectB->positionY;
HXLINE(  63)		return ::gge::framework::flixel::math::FlxAngle_obj::angleBetweenPoint(_hx_tmp1,_hx_tmp2,_hx_tmp3,(objectB2 + (objectB->get_height() * ((Float)0.5))),asDegrees);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(FlxAngle_obj,angleBetween,return )

Float FlxAngle_obj::angleBetweenPoint(Float x1,Float y1,Float x2,Float y2,::hx::Null< bool >  __o_asDegrees){
            		bool asDegrees = __o_asDegrees.Default(false);
            	HX_STACKFRAME(&_hx_pos_67074ab8b4054430_69_angleBetweenPoint)
HXLINE(  70)		bool _hx_tmp;
HXDLIN(  70)		bool _hx_tmp1;
HXDLIN(  70)		bool _hx_tmp2;
HXDLIN(  70)		if (::Math_obj::isFinite(x1)) {
HXLINE(  70)			_hx_tmp2 = !(::Math_obj::isFinite(y1));
            		}
            		else {
HXLINE(  70)			_hx_tmp2 = true;
            		}
HXDLIN(  70)		if (!(_hx_tmp2)) {
HXLINE(  70)			_hx_tmp1 = !(::Math_obj::isFinite(x2));
            		}
            		else {
HXLINE(  70)			_hx_tmp1 = true;
            		}
HXDLIN(  70)		if (!(_hx_tmp1)) {
HXLINE(  70)			_hx_tmp = !(::Math_obj::isFinite(y2));
            		}
            		else {
HXLINE(  70)			_hx_tmp = true;
            		}
HXDLIN(  70)		if (_hx_tmp) {
HXLINE(  70)			return ( (Float)(0) );
            		}
HXLINE(  71)		Float angle = ::Math_obj::atan2((y2 - y1),(x2 - x1));
HXLINE(  72)		if (asDegrees) {
HXLINE(  72)			return (angle * ((Float)57.295779513082323));
            		}
            		else {
HXLINE(  72)			return angle;
            		}
HXDLIN(  72)		return ((Float)0.);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC5(FlxAngle_obj,angleBetweenPoint,return )

 ::gge::framework::flixel::math::FlxPoint FlxAngle_obj::velocityFromAngle(Float angle,Float speed, ::gge::framework::flixel::math::FlxPoint point){
            	HX_GC_STACKFRAME(&_hx_pos_67074ab8b4054430_120_velocityFromAngle)
HXLINE( 121)		if (::hx::IsNull( point )) {
HXLINE( 121)			point =  ::gge::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null());
            		}
HXLINE( 123)		Float safeSpeed;
HXDLIN( 123)		if (::Math_obj::isFinite(speed)) {
HXLINE( 123)			safeSpeed = speed;
            		}
            		else {
HXLINE( 123)			safeSpeed = ((Float)0.0);
            		}
HXLINE( 124)		Float degrees;
HXDLIN( 124)		if (!(::Math_obj::isFinite(angle))) {
HXLINE( 124)			degrees = ( (Float)(0) );
            		}
            		else {
HXLINE( 124)			Float result = ::hx::Mod(angle,((Float)360.0));
HXDLIN( 124)			if ((result < 0)) {
HXLINE( 124)				result = (result + ((Float)360.0));
            			}
HXDLIN( 124)			bool degrees1;
HXDLIN( 124)			if (!((result >= ((Float)360.0)))) {
HXLINE( 124)				degrees1 = (result == 0);
            			}
            			else {
HXLINE( 124)				degrees1 = true;
            			}
HXDLIN( 124)			if (degrees1) {
HXLINE( 124)				degrees = ( (Float)(0) );
            			}
            			else {
HXLINE( 124)				degrees = result;
            			}
            		}
HXLINE( 127)		if ((degrees == 0)) {
HXLINE( 127)			point->x = safeSpeed;
HXDLIN( 127)			point->y = ( (Float)(0) );
HXDLIN( 127)			return point;
            		}
HXLINE( 128)		if ((degrees == 90)) {
HXLINE( 128)			point->x = ( (Float)(0) );
HXDLIN( 128)			point->y = safeSpeed;
HXDLIN( 128)			return point;
            		}
HXLINE( 129)		if ((degrees == 180)) {
HXLINE( 129)			point->x = -(safeSpeed);
HXDLIN( 129)			point->y = ( (Float)(0) );
HXDLIN( 129)			return point;
            		}
HXLINE( 130)		if ((degrees == 270)) {
HXLINE( 130)			point->x = ( (Float)(0) );
HXDLIN( 130)			point->y = -(safeSpeed);
HXDLIN( 130)			return point;
            		}
HXLINE( 132)		Float radians = (degrees * ((Float)0.017453292519943295));
HXLINE( 133)		Float y = (::Math_obj::sin(radians) * safeSpeed);
HXDLIN( 133)		point->x = (::Math_obj::cos(radians) * safeSpeed);
HXDLIN( 133)		point->y = y;
HXDLIN( 133)		 ::gge::framework::flixel::math::FlxPoint point1 = point;
HXDLIN( 133)		bool _hx_tmp;
HXDLIN( 133)		if (::Math_obj::isFinite(point1->x)) {
HXLINE( 133)			_hx_tmp = !(::Math_obj::isFinite(point1->y));
            		}
            		else {
HXLINE( 133)			_hx_tmp = true;
            		}
HXDLIN( 133)		if (_hx_tmp) {
HXLINE( 133)			point1->x = ( (Float)(0) );
HXDLIN( 133)			point1->y = ( (Float)(0) );
HXDLIN( 133)			return point1;
            		}
            		else {
HXLINE( 133)			return point1;
            		}
HXDLIN( 133)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(FlxAngle_obj,velocityFromAngle,return )

 ::gge::framework::flixel::math::FlxPoint FlxAngle_obj::rotatePoint(Float x,Float y,Float pivotX,Float pivotY,Float angle, ::gge::framework::flixel::math::FlxPoint point){
            	HX_GC_STACKFRAME(&_hx_pos_67074ab8b4054430_143_rotatePoint)
HXLINE( 144)		if (::hx::IsNull( point )) {
HXLINE( 144)			point =  ::gge::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null());
            		}
HXLINE( 146)		Float safeX;
HXDLIN( 146)		if (::Math_obj::isFinite(x)) {
HXLINE( 146)			safeX = x;
            		}
            		else {
HXLINE( 146)			safeX = ((Float)0.0);
            		}
HXLINE( 147)		Float safeY;
HXDLIN( 147)		if (::Math_obj::isFinite(y)) {
HXLINE( 147)			safeY = y;
            		}
            		else {
HXLINE( 147)			safeY = ((Float)0.0);
            		}
HXLINE( 148)		Float safePivotX;
HXDLIN( 148)		if (::Math_obj::isFinite(pivotX)) {
HXLINE( 148)			safePivotX = pivotX;
            		}
            		else {
HXLINE( 148)			safePivotX = ((Float)0.0);
            		}
HXLINE( 149)		Float safePivotY;
HXDLIN( 149)		if (::Math_obj::isFinite(pivotY)) {
HXLINE( 149)			safePivotY = pivotY;
            		}
            		else {
HXLINE( 149)			safePivotY = ((Float)0.0);
            		}
HXLINE( 150)		Float degrees;
HXDLIN( 150)		if (!(::Math_obj::isFinite(angle))) {
HXLINE( 150)			degrees = ( (Float)(0) );
            		}
            		else {
HXLINE( 150)			Float result = ::hx::Mod(angle,((Float)360.0));
HXDLIN( 150)			if ((result < 0)) {
HXLINE( 150)				result = (result + ((Float)360.0));
            			}
HXDLIN( 150)			bool degrees1;
HXDLIN( 150)			if (!((result >= ((Float)360.0)))) {
HXLINE( 150)				degrees1 = (result == 0);
            			}
            			else {
HXLINE( 150)				degrees1 = true;
            			}
HXDLIN( 150)			if (degrees1) {
HXLINE( 150)				degrees = ( (Float)(0) );
            			}
            			else {
HXLINE( 150)				degrees = result;
            			}
            		}
HXLINE( 152)		if ((degrees == 0)) {
HXLINE( 152)			point->x = safeX;
HXDLIN( 152)			point->y = safeY;
HXDLIN( 152)			return point;
            		}
HXLINE( 153)		if ((degrees == 90)) {
HXLINE( 156)			point->x = (safePivotX - (safeY - safePivotY));
HXDLIN( 156)			point->y = (safePivotY + (safeX - safePivotX));
HXDLIN( 156)			 ::gge::framework::flixel::math::FlxPoint point1 = point;
HXDLIN( 156)			bool _hx_tmp;
HXDLIN( 156)			if (::Math_obj::isFinite(point1->x)) {
HXLINE( 156)				_hx_tmp = !(::Math_obj::isFinite(point1->y));
            			}
            			else {
HXLINE( 156)				_hx_tmp = true;
            			}
HXDLIN( 156)			if (_hx_tmp) {
HXLINE( 156)				point1->x = ( (Float)(0) );
HXDLIN( 156)				point1->y = ( (Float)(0) );
HXDLIN( 156)				return point1;
            			}
            			else {
HXLINE( 156)				return point1;
            			}
            		}
HXLINE( 158)		if ((degrees == 180)) {
HXLINE( 158)			point->x = ((safePivotX * ( (Float)(2) )) - safeX);
HXDLIN( 158)			point->y = ((safePivotY * ( (Float)(2) )) - safeY);
HXDLIN( 158)			 ::gge::framework::flixel::math::FlxPoint point2 = point;
HXDLIN( 158)			bool _hx_tmp1;
HXDLIN( 158)			if (::Math_obj::isFinite(point2->x)) {
HXLINE( 158)				_hx_tmp1 = !(::Math_obj::isFinite(point2->y));
            			}
            			else {
HXLINE( 158)				_hx_tmp1 = true;
            			}
HXDLIN( 158)			if (_hx_tmp1) {
HXLINE( 158)				point2->x = ( (Float)(0) );
HXDLIN( 158)				point2->y = ( (Float)(0) );
HXDLIN( 158)				return point2;
            			}
            			else {
HXLINE( 158)				return point2;
            			}
            		}
HXLINE( 159)		if ((degrees == 270)) {
HXLINE( 162)			point->x = (safePivotX + (safeY - safePivotY));
HXDLIN( 162)			point->y = (safePivotY - (safeX - safePivotX));
HXDLIN( 162)			 ::gge::framework::flixel::math::FlxPoint point3 = point;
HXDLIN( 162)			bool _hx_tmp2;
HXDLIN( 162)			if (::Math_obj::isFinite(point3->x)) {
HXLINE( 162)				_hx_tmp2 = !(::Math_obj::isFinite(point3->y));
            			}
            			else {
HXLINE( 162)				_hx_tmp2 = true;
            			}
HXDLIN( 162)			if (_hx_tmp2) {
HXLINE( 162)				point3->x = ( (Float)(0) );
HXDLIN( 162)				point3->y = ( (Float)(0) );
HXDLIN( 162)				return point3;
            			}
            			else {
HXLINE( 162)				return point3;
            			}
            		}
HXLINE( 165)		Float radians = (degrees * ((Float)0.017453292519943295));
HXLINE( 166)		Float sin = ::Math_obj::sin(radians);
HXLINE( 167)		Float cos = ::Math_obj::cos(radians);
HXLINE( 168)		Float dx = (safeX - safePivotX);
HXLINE( 169)		Float dy = (safeY - safePivotY);
HXLINE( 170)		point->x = ((safePivotX + (cos * dx)) - (sin * dy));
HXDLIN( 170)		point->y = ((safePivotY + (sin * dx)) + (cos * dy));
HXDLIN( 170)		 ::gge::framework::flixel::math::FlxPoint point4 = point;
HXDLIN( 170)		bool _hx_tmp3;
HXDLIN( 170)		if (::Math_obj::isFinite(point4->x)) {
HXLINE( 170)			_hx_tmp3 = !(::Math_obj::isFinite(point4->y));
            		}
            		else {
HXLINE( 170)			_hx_tmp3 = true;
            		}
HXDLIN( 170)		if (_hx_tmp3) {
HXLINE( 170)			point4->x = ( (Float)(0) );
HXDLIN( 170)			point4->y = ( (Float)(0) );
HXDLIN( 170)			return point4;
            		}
            		else {
HXLINE( 170)			return point4;
            		}
HXDLIN( 170)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC6(FlxAngle_obj,rotatePoint,return )

Float FlxAngle_obj::getAngleDegrees(Float angle){
            	HX_STACKFRAME(&_hx_pos_67074ab8b4054430_174_getAngleDegrees)
HXLINE( 175)		if (!(::Math_obj::isFinite(angle))) {
HXLINE( 175)			return ( (Float)(0) );
            		}
HXLINE( 177)		Float max;
HXDLIN( 177)		bool max1;
HXDLIN( 177)		if (::Math_obj::isFinite(::gge::framework::flixel::math::FlxAngle_obj::MAX_ANGLE)) {
HXLINE( 177)			max1 = (::gge::framework::flixel::math::FlxAngle_obj::MAX_ANGLE > 0);
            		}
            		else {
HXLINE( 177)			max1 = false;
            		}
HXDLIN( 177)		if (max1) {
HXLINE( 177)			max = ::gge::framework::flixel::math::FlxAngle_obj::MAX_ANGLE;
            		}
            		else {
HXLINE( 177)			max = ( (Float)(360) );
            		}
HXLINE( 178)		Float result = ::hx::Mod(angle,max);
HXLINE( 179)		if ((result < 0)) {
HXLINE( 179)			result = (result + max);
            		}
HXLINE( 180)		bool _hx_tmp;
HXDLIN( 180)		if (!((result >= max))) {
HXLINE( 180)			_hx_tmp = (result == 0);
            		}
            		else {
HXLINE( 180)			_hx_tmp = true;
            		}
HXDLIN( 180)		if (_hx_tmp) {
HXLINE( 180)			return ( (Float)(0) );
            		}
HXLINE( 181)		return result;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxAngle_obj,getAngleDegrees,return )

Float FlxAngle_obj::getAngleRadians(Float angle){
            	HX_STACKFRAME(&_hx_pos_67074ab8b4054430_185_getAngleRadians)
HXLINE( 186)		if (!(::Math_obj::isFinite(angle))) {
HXLINE( 186)			return ( (Float)(0) );
            		}
HXLINE( 188)		Float result = ::hx::Mod(angle,((Float)6.283185307179586));
HXLINE( 189)		if ((result < 0)) {
HXLINE( 189)			result = (result + ((Float)6.283185307179586));
            		}
HXLINE( 190)		bool _hx_tmp;
HXDLIN( 190)		if (!((result >= ((Float)6.283185307179586)))) {
HXLINE( 190)			_hx_tmp = (result == 0);
            		}
            		else {
HXLINE( 190)			_hx_tmp = true;
            		}
HXDLIN( 190)		if (_hx_tmp) {
HXLINE( 190)			return ( (Float)(0) );
            		}
HXLINE( 191)		return result;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxAngle_obj,getAngleRadians,return )

Float FlxAngle_obj::wrapAngleDegrees(Float angle){
            	HX_STACKFRAME(&_hx_pos_67074ab8b4054430_195_wrapAngleDegrees)
HXLINE( 196)		Float max;
HXDLIN( 196)		bool max1;
HXDLIN( 196)		if (::Math_obj::isFinite(::gge::framework::flixel::math::FlxAngle_obj::MAX_ANGLE)) {
HXLINE( 196)			max1 = (::gge::framework::flixel::math::FlxAngle_obj::MAX_ANGLE > 0);
            		}
            		else {
HXLINE( 196)			max1 = false;
            		}
HXDLIN( 196)		if (max1) {
HXLINE( 196)			max = ::gge::framework::flixel::math::FlxAngle_obj::MAX_ANGLE;
            		}
            		else {
HXLINE( 196)			max = ( (Float)(360) );
            		}
HXLINE( 197)		Float result = ::gge::framework::flixel::math::FlxAngle_obj::getAngleDegrees(angle);
HXLINE( 198)		if ((result > (max * ((Float)0.5)))) {
HXLINE( 198)			result = (result - max);
            		}
HXLINE( 199)		return result;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxAngle_obj,wrapAngleDegrees,return )

Float FlxAngle_obj::wrapAngleRadians(Float angle){
            	HX_STACKFRAME(&_hx_pos_67074ab8b4054430_203_wrapAngleRadians)
HXLINE( 204)		Float result = ::gge::framework::flixel::math::FlxAngle_obj::getAngleRadians(angle);
HXLINE( 205)		if ((result > ((Float)3.141592653589793))) {
HXLINE( 205)			result = (result - ((Float)6.283185307179586));
            		}
HXLINE( 206)		return result;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxAngle_obj,wrapAngleRadians,return )

bool FlxAngle_obj::isAngleBetween(Float angle,Float startAngle,Float endAngle,::hx::Null< bool >  __o_inclusive){
            		bool inclusive = __o_inclusive.Default(true);
            	HX_STACKFRAME(&_hx_pos_67074ab8b4054430_230_isAngleBetween)
HXLINE( 231)		bool _hx_tmp;
HXDLIN( 231)		bool _hx_tmp1;
HXDLIN( 231)		if (::Math_obj::isFinite(angle)) {
HXLINE( 231)			_hx_tmp1 = !(::Math_obj::isFinite(startAngle));
            		}
            		else {
HXLINE( 231)			_hx_tmp1 = true;
            		}
HXDLIN( 231)		if (!(_hx_tmp1)) {
HXLINE( 231)			_hx_tmp = !(::Math_obj::isFinite(endAngle));
            		}
            		else {
HXLINE( 231)			_hx_tmp = true;
            		}
HXDLIN( 231)		if (_hx_tmp) {
HXLINE( 231)			return false;
            		}
HXLINE( 233)		Float target = ::gge::framework::flixel::math::FlxAngle_obj::getAngleDegrees(angle);
HXLINE( 234)		Float start = ::gge::framework::flixel::math::FlxAngle_obj::getAngleDegrees(startAngle);
HXLINE( 235)		Float end = ::gge::framework::flixel::math::FlxAngle_obj::getAngleDegrees(endAngle);
HXLINE( 237)		bool inside;
HXDLIN( 237)		if ((start <= end)) {
HXLINE( 238)			if ((target >= start)) {
HXLINE( 237)				inside = (target <= end);
            			}
            			else {
HXLINE( 237)				inside = false;
            			}
            		}
            		else {
HXLINE( 239)			if (!((target >= start))) {
HXLINE( 237)				inside = (target <= end);
            			}
            			else {
HXLINE( 237)				inside = true;
            			}
            		}
HXLINE( 241)		bool _hx_tmp2;
HXDLIN( 241)		if (!(inclusive)) {
HXLINE( 241)			_hx_tmp2 = (inside == false);
            		}
            		else {
HXLINE( 241)			_hx_tmp2 = true;
            		}
HXDLIN( 241)		if (_hx_tmp2) {
HXLINE( 241)			return inside;
            		}
HXLINE( 244)		if ((target != start)) {
HXLINE( 244)			return (target != end);
            		}
            		else {
HXLINE( 244)			return false;
            		}
HXDLIN( 244)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC4(FlxAngle_obj,isAngleBetween,return )


FlxAngle_obj::FlxAngle_obj()
{
}

bool FlxAngle_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"MAX_ANGLE") ) { outValue = ( MAX_ANGLE ); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"rotatePoint") ) { outValue = rotatePoint_dyn(); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"angleBetween") ) { outValue = angleBetween_dyn(); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"isAngleBetween") ) { outValue = isAngleBetween_dyn(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"getAngleDegrees") ) { outValue = getAngleDegrees_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"getAngleRadians") ) { outValue = getAngleRadians_dyn(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"wrapAngleDegrees") ) { outValue = wrapAngleDegrees_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"wrapAngleRadians") ) { outValue = wrapAngleRadians_dyn(); return true; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"angleBetweenPoint") ) { outValue = angleBetweenPoint_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"velocityFromAngle") ) { outValue = velocityFromAngle_dyn(); return true; }
	}
	return false;
}

bool FlxAngle_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"MAX_ANGLE") ) { MAX_ANGLE=ioValue.Cast< Float >(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *FlxAngle_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo FlxAngle_obj_sStaticStorageInfo[] = {
	{::hx::fsFloat,(void *) &FlxAngle_obj::MAX_ANGLE,HX_("MAX_ANGLE",78,24,84,e0)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static void FlxAngle_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(FlxAngle_obj::MAX_ANGLE,"MAX_ANGLE");
};

#ifdef HXCPP_VISIT_ALLOCS
static void FlxAngle_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(FlxAngle_obj::MAX_ANGLE,"MAX_ANGLE");
};

#endif

::hx::Class FlxAngle_obj::__mClass;

static ::String FlxAngle_obj_sStaticFields[] = {
	HX_("MAX_ANGLE",78,24,84,e0),
	HX_("angleBetween",35,e6,d4,69),
	HX_("angleBetweenPoint",db,9d,50,15),
	HX_("velocityFromAngle",2c,60,df,e7),
	HX_("rotatePoint",f5,f3,58,98),
	HX_("getAngleDegrees",ca,8d,66,60),
	HX_("getAngleRadians",95,f0,fb,4c),
	HX_("wrapAngleDegrees",fe,44,e2,3c),
	HX_("wrapAngleRadians",c9,a7,77,29),
	HX_("isAngleBetween",3f,c5,76,60),
	::String(null())
};

void FlxAngle_obj::__register()
{
	FlxAngle_obj _hx_dummy;
	FlxAngle_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.math.FlxAngle",ee,73,ae,5c);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxAngle_obj::__GetStatic;
	__mClass->mSetStaticField = &FlxAngle_obj::__SetStatic;
	__mClass->mMarkFunc = FlxAngle_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxAngle_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< FlxAngle_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = FlxAngle_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxAngle_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxAngle_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void FlxAngle_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_67074ab8b4054430_33_boot)
HXDLIN(  33)		MAX_ANGLE = ((Float)360);
            	}
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace math
