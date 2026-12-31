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
#ifndef INCLUDED_gge_framework_flixel_util_FlxVelocity
#include <gge/framework/flixel/util/FlxVelocity.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_fd12d9746f7913da_25_computeVelocity,"gge.framework.flixel.util.FlxVelocity","computeVelocity",0x5dab4a62,"gge.framework.flixel.util.FlxVelocity.computeVelocity","gge/framework/flixel/util/FlxVelocity.hx",25,0x9a8c9c44)
HX_LOCAL_STACK_FRAME(_hx_pos_fd12d9746f7913da_54_accelerateFromAngle,"gge.framework.flixel.util.FlxVelocity","accelerateFromAngle",0x5cda0a1a,"gge.framework.flixel.util.FlxVelocity.accelerateFromAngle","gge/framework/flixel/util/FlxVelocity.hx",54,0x9a8c9c44)
HX_LOCAL_STACK_FRAME(_hx_pos_fd12d9746f7913da_76_accelerateTowardsPoint,"gge.framework.flixel.util.FlxVelocity","accelerateTowardsPoint",0x9064cbe3,"gge.framework.flixel.util.FlxVelocity.accelerateTowardsPoint","gge/framework/flixel/util/FlxVelocity.hx",76,0x9a8c9c44)
HX_LOCAL_STACK_FRAME(_hx_pos_fd12d9746f7913da_114_moveTowardsPoint,"gge.framework.flixel.util.FlxVelocity","moveTowardsPoint",0x18240e97,"gge.framework.flixel.util.FlxVelocity.moveTowardsPoint","gge/framework/flixel/util/FlxVelocity.hx",114,0x9a8c9c44)
HX_LOCAL_STACK_FRAME(_hx_pos_fd12d9746f7913da_145_velocityTowardsPoint,"gge.framework.flixel.util.FlxVelocity","velocityTowardsPoint",0x076340a3,"gge.framework.flixel.util.FlxVelocity.velocityTowardsPoint","gge/framework/flixel/util/FlxVelocity.hx",145,0x9a8c9c44)
namespace gge{
namespace framework{
namespace flixel{
namespace util{

void FlxVelocity_obj::__construct() { }

Dynamic FlxVelocity_obj::__CreateEmpty() { return new FlxVelocity_obj; }

void *FlxVelocity_obj::_hx_vtable = 0;

Dynamic FlxVelocity_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxVelocity_obj > _hx_result = new FlxVelocity_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxVelocity_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x47e64894;
}

Float FlxVelocity_obj::computeVelocity(Float velocity,Float acceleration,Float drag,Float max,Float elapsed){
            	HX_STACKFRAME(&_hx_pos_fd12d9746f7913da_25_computeVelocity)
HXLINE(  26)		if (!(::Math_obj::isFinite(velocity))) {
HXLINE(  26)			velocity = ( (Float)(0) );
            		}
HXLINE(  27)		if (!(::Math_obj::isFinite(acceleration))) {
HXLINE(  27)			acceleration = ( (Float)(0) );
            		}
HXLINE(  28)		if (!(::Math_obj::isFinite(drag))) {
HXLINE(  28)			drag = ( (Float)(0) );
            		}
HXLINE(  29)		if (!(::Math_obj::isFinite(max))) {
HXLINE(  29)			max = ( (Float)(0) );
            		}
HXLINE(  31)		bool _hx_tmp;
HXDLIN(  31)		if (::Math_obj::isFinite(elapsed)) {
HXLINE(  31)			_hx_tmp = (elapsed < 0);
            		}
            		else {
HXLINE(  31)			_hx_tmp = true;
            		}
HXDLIN(  31)		if (_hx_tmp) {
HXLINE(  31)			elapsed = ( (Float)(0) );
            		}
HXLINE(  33)		bool _hx_tmp1;
HXDLIN(  33)		if ((acceleration != 0)) {
HXLINE(  33)			_hx_tmp1 = (elapsed > 0);
            		}
            		else {
HXLINE(  33)			_hx_tmp1 = false;
            		}
HXDLIN(  33)		if (_hx_tmp1) {
HXLINE(  34)			velocity = (velocity + (acceleration * elapsed));
            		}
            		else {
HXLINE(  35)			bool _hx_tmp2;
HXDLIN(  35)			if ((drag != 0)) {
HXLINE(  35)				_hx_tmp2 = (elapsed > 0);
            			}
            			else {
HXLINE(  35)				_hx_tmp2 = false;
            			}
HXDLIN(  35)			if (_hx_tmp2) {
HXLINE(  36)				Float delta = (::Math_obj::abs(drag) * elapsed);
HXLINE(  37)				if ((velocity > 0)) {
HXLINE(  38)					velocity = ::Math_obj::max(( (Float)(0) ),(velocity - delta));
            				}
            				else {
HXLINE(  39)					if ((velocity < 0)) {
HXLINE(  40)						velocity = ::Math_obj::min(( (Float)(0) ),(velocity + delta));
            					}
            				}
            			}
            		}
HXLINE(  44)		if ((max > 0)) {
HXLINE(  44)			velocity = ::Math_obj::max(-(max),::Math_obj::min(max,velocity));
            		}
HXLINE(  45)		if (::Math_obj::isFinite(velocity)) {
HXLINE(  45)			return velocity;
            		}
            		else {
HXLINE(  45)			return ( (Float)(0) );
            		}
HXDLIN(  45)		return ((Float)0.);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC5(FlxVelocity_obj,computeVelocity,return )

 ::gge::framework::flixel::math::FlxPoint FlxVelocity_obj::accelerateFromAngle( ::gge::framework::flixel::FlxObject object,Float speed,Float degrees, ::gge::framework::flixel::math::FlxPoint point){
            	HX_GC_STACKFRAME(&_hx_pos_fd12d9746f7913da_54_accelerateFromAngle)
HXLINE(  55)		if (::hx::IsNull( object )) {
HXLINE(  55)			if (::hx::IsNull( point )) {
HXLINE(  55)				return  ::gge::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null());
            			}
            			else {
HXLINE(  55)				point->x = ( (Float)(0) );
HXDLIN(  55)				point->y = ( (Float)(0) );
HXDLIN(  55)				return point;
            			}
            		}
HXLINE(  57)		Float safeSpeed;
HXDLIN(  57)		if (::Math_obj::isFinite(speed)) {
HXLINE(  57)			safeSpeed = speed;
            		}
            		else {
HXLINE(  57)			safeSpeed = ( (Float)(0) );
            		}
HXLINE(  58)		 ::gge::framework::flixel::math::FlxPoint direction = ::gge::framework::flixel::math::FlxAngle_obj::velocityFromAngle(degrees,safeSpeed,point);
HXLINE(  59)		{
HXLINE(  59)			 ::gge::framework::flixel::math::FlxPoint _this = object->acceleration;
HXDLIN(  59)			_this->x = direction->x;
HXDLIN(  59)			_this->y = direction->y;
            		}
HXLINE(  60)		return object->acceleration;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC4(FlxVelocity_obj,accelerateFromAngle,return )

 ::gge::framework::flixel::math::FlxPoint FlxVelocity_obj::accelerateTowardsPoint( ::gge::framework::flixel::FlxObject object, ::gge::framework::flixel::math::FlxPoint target,Float xSpeed,Float ySpeed){
            	HX_GC_STACKFRAME(&_hx_pos_fd12d9746f7913da_76_accelerateTowardsPoint)
HXLINE(  77)		if (::hx::IsNull( object )) {
HXLINE(  77)			return  ::gge::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null());
            		}
HXLINE(  78)		if (::hx::IsNull( target )) {
HXLINE(  79)			{
HXLINE(  79)				 ::gge::framework::flixel::math::FlxPoint _this = object->acceleration;
HXDLIN(  79)				_this->x = ( (Float)(0) );
HXDLIN(  79)				_this->y = ( (Float)(0) );
            			}
HXLINE(  80)			return object->acceleration;
            		}
HXLINE(  83)		Float dx = (target->x - object->positionX);
HXLINE(  84)		Float dy = (target->y - object->positionY);
HXLINE(  85)		bool _hx_tmp;
HXDLIN(  85)		if (::Math_obj::isFinite(dx)) {
HXLINE(  85)			_hx_tmp = !(::Math_obj::isFinite(dy));
            		}
            		else {
HXLINE(  85)			_hx_tmp = true;
            		}
HXDLIN(  85)		if (_hx_tmp) {
HXLINE(  86)			{
HXLINE(  86)				 ::gge::framework::flixel::math::FlxPoint _this1 = object->acceleration;
HXDLIN(  86)				_this1->x = ( (Float)(0) );
HXDLIN(  86)				_this1->y = ( (Float)(0) );
            			}
HXLINE(  87)			return object->acceleration;
            		}
HXLINE(  89)		Float length = ::Math_obj::sqrt(((dx * dx) + (dy * dy)));
HXLINE(  90)		bool _hx_tmp1;
HXDLIN(  90)		if ((length > 0)) {
HXLINE(  90)			_hx_tmp1 = !(::Math_obj::isFinite(length));
            		}
            		else {
HXLINE(  90)			_hx_tmp1 = true;
            		}
HXDLIN(  90)		if (_hx_tmp1) {
HXLINE(  91)			{
HXLINE(  91)				 ::gge::framework::flixel::math::FlxPoint _this2 = object->acceleration;
HXDLIN(  91)				_this2->x = ( (Float)(0) );
HXDLIN(  91)				_this2->y = ( (Float)(0) );
            			}
HXLINE(  92)			return object->acceleration;
            		}
HXLINE(  95)		Float sx;
HXDLIN(  95)		if (::Math_obj::isFinite(xSpeed)) {
HXLINE(  95)			sx = xSpeed;
            		}
            		else {
HXLINE(  95)			sx = ( (Float)(0) );
            		}
HXLINE(  96)		Float sy;
HXDLIN(  96)		if (::Math_obj::isFinite(ySpeed)) {
HXLINE(  96)			sy = ySpeed;
            		}
            		else {
HXLINE(  96)			sy = ( (Float)(0) );
            		}
HXLINE(  97)		{
HXLINE(  97)			 ::gge::framework::flixel::math::FlxPoint _this3 = object->acceleration;
HXDLIN(  97)			_this3->x = ((dx / length) * sx);
HXDLIN(  97)			_this3->y = ((dy / length) * sy);
            		}
HXLINE(  98)		return object->acceleration;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC4(FlxVelocity_obj,accelerateTowardsPoint,return )

 ::gge::framework::flixel::math::FlxPoint FlxVelocity_obj::moveTowardsPoint( ::gge::framework::flixel::FlxObject object, ::gge::framework::flixel::math::FlxPoint target,Float speed, ::gge::framework::flixel::math::FlxPoint point){
            	HX_STACKFRAME(&_hx_pos_fd12d9746f7913da_114_moveTowardsPoint)
HXLINE( 115)		Float safeSpeed;
HXDLIN( 115)		if (::Math_obj::isFinite(speed)) {
HXLINE( 115)			safeSpeed = speed;
            		}
            		else {
HXLINE( 115)			safeSpeed = ( (Float)(0) );
            		}
HXLINE( 116)		 ::gge::framework::flixel::math::FlxPoint velocity = ::gge::framework::flixel::util::FlxVelocity_obj::velocityTowardsPoint(object,target,safeSpeed,safeSpeed);
HXLINE( 117)		if (::hx::IsNotNull( point )) {
HXLINE( 117)			if (::hx::IsNotNull( velocity )) {
HXLINE( 117)				point->x = velocity->x;
HXDLIN( 117)				point->y = velocity->y;
            			}
            		}
HXLINE( 118)		return velocity;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC4(FlxVelocity_obj,moveTowardsPoint,return )

 ::gge::framework::flixel::math::FlxPoint FlxVelocity_obj::velocityTowardsPoint( ::gge::framework::flixel::FlxObject object, ::gge::framework::flixel::math::FlxPoint target,Float xSpeed,Float ySpeed){
            	HX_GC_STACKFRAME(&_hx_pos_fd12d9746f7913da_145_velocityTowardsPoint)
HXLINE( 146)		if (::hx::IsNull( object )) {
HXLINE( 146)			return  ::gge::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null());
            		}
HXLINE( 147)		if (::hx::IsNull( target )) {
HXLINE( 148)			{
HXLINE( 148)				 ::gge::framework::flixel::math::FlxPoint _this = object->velocity;
HXDLIN( 148)				_this->x = ( (Float)(0) );
HXDLIN( 148)				_this->y = ( (Float)(0) );
            			}
HXLINE( 149)			return object->velocity;
            		}
HXLINE( 152)		Float dx = (target->x - object->positionX);
HXLINE( 153)		Float dy = (target->y - object->positionY);
HXLINE( 154)		bool _hx_tmp;
HXDLIN( 154)		if (::Math_obj::isFinite(dx)) {
HXLINE( 154)			_hx_tmp = !(::Math_obj::isFinite(dy));
            		}
            		else {
HXLINE( 154)			_hx_tmp = true;
            		}
HXDLIN( 154)		if (_hx_tmp) {
HXLINE( 155)			{
HXLINE( 155)				 ::gge::framework::flixel::math::FlxPoint _this1 = object->velocity;
HXDLIN( 155)				_this1->x = ( (Float)(0) );
HXDLIN( 155)				_this1->y = ( (Float)(0) );
            			}
HXLINE( 156)			return object->velocity;
            		}
HXLINE( 158)		Float length = ::Math_obj::sqrt(((dx * dx) + (dy * dy)));
HXLINE( 159)		bool _hx_tmp1;
HXDLIN( 159)		if ((length > 0)) {
HXLINE( 159)			_hx_tmp1 = !(::Math_obj::isFinite(length));
            		}
            		else {
HXLINE( 159)			_hx_tmp1 = true;
            		}
HXDLIN( 159)		if (_hx_tmp1) {
HXLINE( 160)			{
HXLINE( 160)				 ::gge::framework::flixel::math::FlxPoint _this2 = object->velocity;
HXDLIN( 160)				_this2->x = ( (Float)(0) );
HXDLIN( 160)				_this2->y = ( (Float)(0) );
            			}
HXLINE( 161)			return object->velocity;
            		}
HXLINE( 164)		Float sx;
HXDLIN( 164)		if (::Math_obj::isFinite(xSpeed)) {
HXLINE( 164)			sx = xSpeed;
            		}
            		else {
HXLINE( 164)			sx = ( (Float)(0) );
            		}
HXLINE( 165)		Float sy;
HXDLIN( 165)		if (::Math_obj::isFinite(ySpeed)) {
HXLINE( 165)			sy = ySpeed;
            		}
            		else {
HXLINE( 165)			sy = ( (Float)(0) );
            		}
HXLINE( 166)		{
HXLINE( 166)			 ::gge::framework::flixel::math::FlxPoint _this3 = object->velocity;
HXDLIN( 166)			_this3->x = ((dx / length) * sx);
HXDLIN( 166)			_this3->y = ((dy / length) * sy);
            		}
HXLINE( 167)		return object->velocity;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC4(FlxVelocity_obj,velocityTowardsPoint,return )


FlxVelocity_obj::FlxVelocity_obj()
{
}

bool FlxVelocity_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 15:
		if (HX_FIELD_EQ(inName,"computeVelocity") ) { outValue = computeVelocity_dyn(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"moveTowardsPoint") ) { outValue = moveTowardsPoint_dyn(); return true; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"accelerateFromAngle") ) { outValue = accelerateFromAngle_dyn(); return true; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"velocityTowardsPoint") ) { outValue = velocityTowardsPoint_dyn(); return true; }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"accelerateTowardsPoint") ) { outValue = accelerateTowardsPoint_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *FlxVelocity_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *FlxVelocity_obj_sStaticStorageInfo = 0;
#endif

::hx::Class FlxVelocity_obj::__mClass;

static ::String FlxVelocity_obj_sStaticFields[] = {
	HX_("computeVelocity",b4,d4,7e,b6),
	HX_("accelerateFromAngle",6c,25,16,9e),
	HX_("accelerateTowardsPoint",d1,0f,9f,cb),
	HX_("moveTowardsPoint",05,8c,69,78),
	HX_("velocityTowardsPoint",11,0d,bf,da),
	::String(null())
};

void FlxVelocity_obj::__register()
{
	FlxVelocity_obj _hx_dummy;
	FlxVelocity_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.util.FlxVelocity",1c,1a,86,da);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxVelocity_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxVelocity_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< FlxVelocity_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxVelocity_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxVelocity_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util
