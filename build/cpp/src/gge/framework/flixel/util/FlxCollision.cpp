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
#ifndef INCLUDED_gge_framework_flixel_FlxCamera
#include <gge/framework/flixel/FlxCamera.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxObject
#include <gge/framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxSprite
#include <gge/framework/flixel/FlxSprite.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_animation_FlxFrame
#include <gge/framework/flixel/animation/FlxFrame.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_FlxGraphic
#include <gge/framework/flixel/graphic/FlxGraphic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxPoint
#include <gge/framework/flixel/math/FlxPoint.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxRect
#include <gge/framework/flixel/math/FlxRect.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxCollision
#include <gge/framework/flixel/util/FlxCollision.h>
#endif
#ifndef INCLUDED_gge_framework_object_Object
#include <gge/framework/object/Object.h>
#endif
#ifndef INCLUDED_haxe_io_Bytes
#include <haxe/io/Bytes.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_258b4b6d36c54463_38_aabbRectsOverlap,"gge.framework.flixel.util.FlxCollision","aabbRectsOverlap",0xcae69673,"gge.framework.flixel.util.FlxCollision.aabbRectsOverlap","gge/framework/flixel/util/FlxCollision.hx",38,0x485b14a9)
HX_LOCAL_STACK_FRAME(_hx_pos_258b4b6d36c54463_52_aabbOverlap,"gge.framework.flixel.util.FlxCollision","aabbOverlap",0xf5e92f6c,"gge.framework.flixel.util.FlxCollision.aabbOverlap","gge/framework/flixel/util/FlxCollision.hx",52,0x485b14a9)
HX_LOCAL_STACK_FRAME(_hx_pos_258b4b6d36c54463_59_aabbRectOverlap,"gge.framework.flixel.util.FlxCollision","aabbRectOverlap",0xd2f30d28,"gge.framework.flixel.util.FlxCollision.aabbRectOverlap","gge/framework/flixel/util/FlxCollision.hx",59,0x485b14a9)
HX_LOCAL_STACK_FRAME(_hx_pos_258b4b6d36c54463_65_pointInAabb,"gge.framework.flixel.util.FlxCollision","pointInAabb",0x8cb5983a,"gge.framework.flixel.util.FlxCollision.pointInAabb","gge/framework/flixel/util/FlxCollision.hx",65,0x485b14a9)
HX_LOCAL_STACK_FRAME(_hx_pos_258b4b6d36c54463_83_circleVsCircle,"gge.framework.flixel.util.FlxCollision","circleVsCircle",0x588e39d8,"gge.framework.flixel.util.FlxCollision.circleVsCircle","gge/framework/flixel/util/FlxCollision.hx",83,0x485b14a9)
HX_LOCAL_STACK_FRAME(_hx_pos_258b4b6d36c54463_92_circleVsRect,"gge.framework.flixel.util.FlxCollision","circleVsRect",0xd2d512ec,"gge.framework.flixel.util.FlxCollision.circleVsRect","gge/framework/flixel/util/FlxCollision.hx",92,0x485b14a9)
HX_LOCAL_STACK_FRAME(_hx_pos_258b4b6d36c54463_112_circleObjectsOverlap,"gge.framework.flixel.util.FlxCollision","circleObjectsOverlap",0xfd3b37fe,"gge.framework.flixel.util.FlxCollision.circleObjectsOverlap","gge/framework/flixel/util/FlxCollision.hx",112,0x485b14a9)
HX_LOCAL_STACK_FRAME(_hx_pos_258b4b6d36c54463_126_isValidPolygon,"gge.framework.flixel.util.FlxCollision","isValidPolygon",0x831a0e63,"gge.framework.flixel.util.FlxCollision.isValidPolygon","gge/framework/flixel/util/FlxCollision.hx",126,0x485b14a9)
HX_LOCAL_STACK_FRAME(_hx_pos_258b4b6d36c54463_164_polygonBounds,"gge.framework.flixel.util.FlxCollision","polygonBounds",0x67109a74,"gge.framework.flixel.util.FlxCollision.polygonBounds","gge/framework/flixel/util/FlxCollision.hx",164,0x485b14a9)
HX_LOCAL_STACK_FRAME(_hx_pos_258b4b6d36c54463_187_rectToPolygon,"gge.framework.flixel.util.FlxCollision","rectToPolygon",0xd6dd8e60,"gge.framework.flixel.util.FlxCollision.rectToPolygon","gge/framework/flixel/util/FlxCollision.hx",187,0x485b14a9)
HX_LOCAL_STACK_FRAME(_hx_pos_258b4b6d36c54463_204_rotatedRectToPolygon,"gge.framework.flixel.util.FlxCollision","rotatedRectToPolygon",0xb102a9cd,"gge.framework.flixel.util.FlxCollision.rotatedRectToPolygon","gge/framework/flixel/util/FlxCollision.hx",204,0x485b14a9)
HX_LOCAL_STACK_FRAME(_hx_pos_258b4b6d36c54463_243_polygonOverlap,"gge.framework.flixel.util.FlxCollision","polygonOverlap",0x7cceaea8,"gge.framework.flixel.util.FlxCollision.polygonOverlap","gge/framework/flixel/util/FlxCollision.hx",243,0x485b14a9)
HX_LOCAL_STACK_FRAME(_hx_pos_258b4b6d36c54463_260_satOverlap,"gge.framework.flixel.util.FlxCollision","satOverlap",0x47e1ccfc,"gge.framework.flixel.util.FlxCollision.satOverlap","gge/framework/flixel/util/FlxCollision.hx",260,0x485b14a9)
HX_LOCAL_STACK_FRAME(_hx_pos_258b4b6d36c54463_264_polygonPointOverlap,"gge.framework.flixel.util.FlxCollision","polygonPointOverlap",0xc4987e56,"gge.framework.flixel.util.FlxCollision.polygonPointOverlap","gge/framework/flixel/util/FlxCollision.hx",264,0x485b14a9)
HX_LOCAL_STACK_FRAME(_hx_pos_258b4b6d36c54463_283_polygonCircleOverlap,"gge.framework.flixel.util.FlxCollision","polygonCircleOverlap",0xc1125538,"gge.framework.flixel.util.FlxCollision.polygonCircleOverlap","gge/framework/flixel/util/FlxCollision.hx",283,0x485b14a9)
HX_LOCAL_STACK_FRAME(_hx_pos_258b4b6d36c54463_304_setPolygonPoint,"gge.framework.flixel.util.FlxCollision","setPolygonPoint",0x9a43435d,"gge.framework.flixel.util.FlxCollision.setPolygonPoint","gge/framework/flixel/util/FlxCollision.hx",304,0x485b14a9)
HX_LOCAL_STACK_FRAME(_hx_pos_258b4b6d36c54463_309_polygonAxesSeparated,"gge.framework.flixel.util.FlxCollision","polygonAxesSeparated",0x57564b9d,"gge.framework.flixel.util.FlxCollision.polygonAxesSeparated","gge/framework/flixel/util/FlxCollision.hx",309,0x485b14a9)
HX_LOCAL_STACK_FRAME(_hx_pos_258b4b6d36c54463_326_polygonsSeparatedOnAxis,"gge.framework.flixel.util.FlxCollision","polygonsSeparatedOnAxis",0x541b2d4d,"gge.framework.flixel.util.FlxCollision.polygonsSeparatedOnAxis","gge/framework/flixel/util/FlxCollision.hx",326,0x485b14a9)
HX_LOCAL_STACK_FRAME(_hx_pos_258b4b6d36c54463_344_distancePointToSegment,"gge.framework.flixel.util.FlxCollision","distancePointToSegment",0x1b96b898,"gge.framework.flixel.util.FlxCollision.distancePointToSegment","gge/framework/flixel/util/FlxCollision.hx",344,0x485b14a9)
HX_LOCAL_STACK_FRAME(_hx_pos_258b4b6d36c54463_375_pixelPerfectCheck,"gge.framework.flixel.util.FlxCollision","pixelPerfectCheck",0xf72ef486,"gge.framework.flixel.util.FlxCollision.pixelPerfectCheck","gge/framework/flixel/util/FlxCollision.hx",375,0x485b14a9)
HX_LOCAL_STACK_FRAME(_hx_pos_258b4b6d36c54463_437_pixelPerfectPointCheck,"gge.framework.flixel.util.FlxCollision","pixelPerfectPointCheck",0x92a105da,"gge.framework.flixel.util.FlxCollision.pixelPerfectPointCheck","gge/framework/flixel/util/FlxCollision.hx",437,0x485b14a9)
HX_LOCAL_STACK_FRAME(_hx_pos_258b4b6d36c54463_492_regionOf,"gge.framework.flixel.util.FlxCollision","regionOf",0xf1686f66,"gge.framework.flixel.util.FlxCollision.regionOf","gge/framework/flixel/util/FlxCollision.hx",492,0x485b14a9)
HX_LOCAL_STACK_FRAME(_hx_pos_258b4b6d36c54463_240_boot,"gge.framework.flixel.util.FlxCollision","boot",0x64724eed,"gge.framework.flixel.util.FlxCollision.boot","gge/framework/flixel/util/FlxCollision.hx",240,0x485b14a9)
HX_LOCAL_STACK_FRAME(_hx_pos_258b4b6d36c54463_241_boot,"gge.framework.flixel.util.FlxCollision","boot",0x64724eed,"gge.framework.flixel.util.FlxCollision.boot","gge/framework/flixel/util/FlxCollision.hx",241,0x485b14a9)
namespace gge{
namespace framework{
namespace flixel{
namespace util{

void FlxCollision_obj::__construct() { }

Dynamic FlxCollision_obj::__CreateEmpty() { return new FlxCollision_obj; }

void *FlxCollision_obj::_hx_vtable = 0;

Dynamic FlxCollision_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxCollision_obj > _hx_result = new FlxCollision_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxCollision_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x0b7af3b7;
}

bool FlxCollision_obj::aabbRectsOverlap(Float ax,Float ay,Float aw,Float ah,Float bx,Float by,Float bw,Float bh){
            	HX_STACKFRAME(&_hx_pos_258b4b6d36c54463_38_aabbRectsOverlap)
HXLINE(  39)		bool _hx_tmp;
HXDLIN(  39)		bool _hx_tmp1;
HXDLIN(  39)		bool _hx_tmp2;
HXDLIN(  39)		bool _hx_tmp3;
HXDLIN(  39)		bool _hx_tmp4;
HXDLIN(  39)		bool _hx_tmp5;
HXDLIN(  39)		bool _hx_tmp6;
HXDLIN(  39)		if (::Math_obj::isFinite(ax)) {
HXLINE(  39)			_hx_tmp6 = !(::Math_obj::isFinite(ay));
            		}
            		else {
HXLINE(  39)			_hx_tmp6 = true;
            		}
HXDLIN(  39)		if (!(_hx_tmp6)) {
HXLINE(  39)			_hx_tmp5 = !(::Math_obj::isFinite(aw));
            		}
            		else {
HXLINE(  39)			_hx_tmp5 = true;
            		}
HXDLIN(  39)		if (!(_hx_tmp5)) {
HXLINE(  39)			_hx_tmp4 = !(::Math_obj::isFinite(ah));
            		}
            		else {
HXLINE(  39)			_hx_tmp4 = true;
            		}
HXDLIN(  39)		if (!(_hx_tmp4)) {
HXLINE(  39)			_hx_tmp3 = !(::Math_obj::isFinite(bx));
            		}
            		else {
HXLINE(  39)			_hx_tmp3 = true;
            		}
HXDLIN(  39)		if (!(_hx_tmp3)) {
HXLINE(  39)			_hx_tmp2 = !(::Math_obj::isFinite(by));
            		}
            		else {
HXLINE(  39)			_hx_tmp2 = true;
            		}
HXDLIN(  39)		if (!(_hx_tmp2)) {
HXLINE(  39)			_hx_tmp1 = !(::Math_obj::isFinite(bw));
            		}
            		else {
HXLINE(  39)			_hx_tmp1 = true;
            		}
HXDLIN(  39)		if (!(_hx_tmp1)) {
HXLINE(  39)			_hx_tmp = !(::Math_obj::isFinite(bh));
            		}
            		else {
HXLINE(  39)			_hx_tmp = true;
            		}
HXDLIN(  39)		if (_hx_tmp) {
HXLINE(  40)			return false;
            		}
HXLINE(  41)		bool _hx_tmp7;
HXDLIN(  41)		bool _hx_tmp8;
HXDLIN(  41)		bool _hx_tmp9;
HXDLIN(  41)		if (!((aw <= 0))) {
HXLINE(  41)			_hx_tmp9 = (ah <= 0);
            		}
            		else {
HXLINE(  41)			_hx_tmp9 = true;
            		}
HXDLIN(  41)		if (!(_hx_tmp9)) {
HXLINE(  41)			_hx_tmp8 = (bw <= 0);
            		}
            		else {
HXLINE(  41)			_hx_tmp8 = true;
            		}
HXDLIN(  41)		if (!(_hx_tmp8)) {
HXLINE(  41)			_hx_tmp7 = (bh <= 0);
            		}
            		else {
HXLINE(  41)			_hx_tmp7 = true;
            		}
HXDLIN(  41)		if (_hx_tmp7) {
HXLINE(  41)			return false;
            		}
HXLINE(  42)		bool _hx_tmp10;
HXDLIN(  42)		bool _hx_tmp11;
HXDLIN(  42)		if ((ax < (bx + bw))) {
HXLINE(  42)			_hx_tmp11 = ((ax + aw) > bx);
            		}
            		else {
HXLINE(  42)			_hx_tmp11 = false;
            		}
HXDLIN(  42)		if (_hx_tmp11) {
HXLINE(  42)			_hx_tmp10 = (ay < (by + bh));
            		}
            		else {
HXLINE(  42)			_hx_tmp10 = false;
            		}
HXDLIN(  42)		if (_hx_tmp10) {
HXLINE(  42)			return ((ay + ah) > by);
            		}
            		else {
HXLINE(  42)			return false;
            		}
HXDLIN(  42)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC8(FlxCollision_obj,aabbRectsOverlap,return )

bool FlxCollision_obj::aabbOverlap( ::gge::framework::flixel::FlxObject objectA, ::gge::framework::flixel::FlxObject objectB){
            	HX_STACKFRAME(&_hx_pos_258b4b6d36c54463_52_aabbOverlap)
HXLINE(  53)		bool _hx_tmp;
HXDLIN(  53)		bool _hx_tmp1;
HXDLIN(  53)		bool _hx_tmp2;
HXDLIN(  53)		if (::hx::IsNotNull( objectA )) {
HXLINE(  53)			_hx_tmp2 = ::hx::IsNull( objectB );
            		}
            		else {
HXLINE(  53)			_hx_tmp2 = true;
            		}
HXDLIN(  53)		if (!(_hx_tmp2)) {
HXLINE(  53)			bool _hx_tmp3;
HXDLIN(  53)			if (objectA->_exists) {
HXLINE(  53)				_hx_tmp3 = !(objectA->destroyed);
            			}
            			else {
HXLINE(  53)				_hx_tmp3 = false;
            			}
HXDLIN(  53)			_hx_tmp1 = !(_hx_tmp3);
            		}
            		else {
HXLINE(  53)			_hx_tmp1 = true;
            		}
HXDLIN(  53)		if (!(_hx_tmp1)) {
HXLINE(  53)			bool _hx_tmp4;
HXDLIN(  53)			if (objectB->_exists) {
HXLINE(  53)				_hx_tmp4 = !(objectB->destroyed);
            			}
            			else {
HXLINE(  53)				_hx_tmp4 = false;
            			}
HXDLIN(  53)			_hx_tmp = !(_hx_tmp4);
            		}
            		else {
HXLINE(  53)			_hx_tmp = true;
            		}
HXDLIN(  53)		if (_hx_tmp) {
HXLINE(  53)			return false;
            		}
HXLINE(  54)		Float objectA1 = objectA->positionX;
HXDLIN(  54)		Float objectA2 = objectA->positionY;
HXDLIN(  54)		Float _hx_tmp5 = objectA->get_width();
HXDLIN(  54)		Float _hx_tmp6 = objectA->get_height();
HXDLIN(  54)		Float objectB1 = objectB->positionX;
HXDLIN(  54)		Float objectB2 = objectB->positionY;
HXLINE(  55)		Float _hx_tmp7 = objectB->get_width();
HXLINE(  54)		return ::gge::framework::flixel::util::FlxCollision_obj::aabbRectsOverlap(objectA1,objectA2,_hx_tmp5,_hx_tmp6,objectB1,objectB2,_hx_tmp7,objectB->get_height());
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxCollision_obj,aabbOverlap,return )

bool FlxCollision_obj::aabbRectOverlap( ::gge::framework::flixel::math::FlxRect rectA, ::gge::framework::flixel::math::FlxRect rectB){
            	HX_STACKFRAME(&_hx_pos_258b4b6d36c54463_59_aabbRectOverlap)
HXLINE(  60)		bool _hx_tmp;
HXDLIN(  60)		if (::hx::IsNotNull( rectA )) {
HXLINE(  60)			_hx_tmp = ::hx::IsNull( rectB );
            		}
            		else {
HXLINE(  60)			_hx_tmp = true;
            		}
HXDLIN(  60)		if (_hx_tmp) {
HXLINE(  60)			return false;
            		}
HXLINE(  61)		return ::gge::framework::flixel::util::FlxCollision_obj::aabbRectsOverlap(rectA->x,rectA->y,rectA->width,rectA->height,rectB->x,rectB->y,rectB->width,rectB->height);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxCollision_obj,aabbRectOverlap,return )

bool FlxCollision_obj::pointInAabb(Float px,Float py,Float ax,Float ay,Float aw,Float ah){
            	HX_STACKFRAME(&_hx_pos_258b4b6d36c54463_65_pointInAabb)
HXLINE(  66)		bool _hx_tmp;
HXDLIN(  66)		bool _hx_tmp1;
HXDLIN(  66)		bool _hx_tmp2;
HXDLIN(  66)		bool _hx_tmp3;
HXDLIN(  66)		bool _hx_tmp4;
HXDLIN(  66)		if (::Math_obj::isFinite(px)) {
HXLINE(  66)			_hx_tmp4 = !(::Math_obj::isFinite(py));
            		}
            		else {
HXLINE(  66)			_hx_tmp4 = true;
            		}
HXDLIN(  66)		if (!(_hx_tmp4)) {
HXLINE(  66)			_hx_tmp3 = !(::Math_obj::isFinite(ax));
            		}
            		else {
HXLINE(  66)			_hx_tmp3 = true;
            		}
HXDLIN(  66)		if (!(_hx_tmp3)) {
HXLINE(  66)			_hx_tmp2 = !(::Math_obj::isFinite(ay));
            		}
            		else {
HXLINE(  66)			_hx_tmp2 = true;
            		}
HXDLIN(  66)		if (!(_hx_tmp2)) {
HXLINE(  66)			_hx_tmp1 = !(::Math_obj::isFinite(aw));
            		}
            		else {
HXLINE(  66)			_hx_tmp1 = true;
            		}
HXDLIN(  66)		if (!(_hx_tmp1)) {
HXLINE(  66)			_hx_tmp = !(::Math_obj::isFinite(ah));
            		}
            		else {
HXLINE(  66)			_hx_tmp = true;
            		}
HXDLIN(  66)		if (_hx_tmp) {
HXLINE(  67)			return false;
            		}
HXLINE(  68)		bool _hx_tmp5;
HXDLIN(  68)		bool _hx_tmp6;
HXDLIN(  68)		bool _hx_tmp7;
HXDLIN(  68)		bool _hx_tmp8;
HXDLIN(  68)		if ((aw > 0)) {
HXLINE(  68)			_hx_tmp8 = (ah > 0);
            		}
            		else {
HXLINE(  68)			_hx_tmp8 = false;
            		}
HXDLIN(  68)		if (_hx_tmp8) {
HXLINE(  68)			_hx_tmp7 = (px >= ax);
            		}
            		else {
HXLINE(  68)			_hx_tmp7 = false;
            		}
HXDLIN(  68)		if (_hx_tmp7) {
HXLINE(  68)			_hx_tmp6 = (px <= (ax + aw));
            		}
            		else {
HXLINE(  68)			_hx_tmp6 = false;
            		}
HXDLIN(  68)		if (_hx_tmp6) {
HXLINE(  68)			_hx_tmp5 = (py >= ay);
            		}
            		else {
HXLINE(  68)			_hx_tmp5 = false;
            		}
HXDLIN(  68)		if (_hx_tmp5) {
HXLINE(  68)			return (py <= (ay + ah));
            		}
            		else {
HXLINE(  68)			return false;
            		}
HXDLIN(  68)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC6(FlxCollision_obj,pointInAabb,return )

bool FlxCollision_obj::circleVsCircle(Float x1,Float y1,Float radius1,Float x2,Float y2,Float radius2){
            	HX_STACKFRAME(&_hx_pos_258b4b6d36c54463_83_circleVsCircle)
HXLINE(  84)		bool _hx_tmp;
HXDLIN(  84)		bool _hx_tmp1;
HXDLIN(  84)		bool _hx_tmp2;
HXDLIN(  84)		bool _hx_tmp3;
HXDLIN(  84)		bool _hx_tmp4;
HXDLIN(  84)		if (::Math_obj::isFinite(x1)) {
HXLINE(  84)			_hx_tmp4 = !(::Math_obj::isFinite(y1));
            		}
            		else {
HXLINE(  84)			_hx_tmp4 = true;
            		}
HXDLIN(  84)		if (!(_hx_tmp4)) {
HXLINE(  84)			_hx_tmp3 = !(::Math_obj::isFinite(radius1));
            		}
            		else {
HXLINE(  84)			_hx_tmp3 = true;
            		}
HXDLIN(  84)		if (!(_hx_tmp3)) {
HXLINE(  84)			_hx_tmp2 = !(::Math_obj::isFinite(x2));
            		}
            		else {
HXLINE(  84)			_hx_tmp2 = true;
            		}
HXDLIN(  84)		if (!(_hx_tmp2)) {
HXLINE(  84)			_hx_tmp1 = !(::Math_obj::isFinite(y2));
            		}
            		else {
HXLINE(  84)			_hx_tmp1 = true;
            		}
HXDLIN(  84)		if (!(_hx_tmp1)) {
HXLINE(  84)			_hx_tmp = !(::Math_obj::isFinite(radius2));
            		}
            		else {
HXLINE(  84)			_hx_tmp = true;
            		}
HXDLIN(  84)		if (_hx_tmp) {
HXLINE(  85)			return false;
            		}
HXLINE(  86)		bool _hx_tmp5;
HXDLIN(  86)		if (!((radius1 <= 0))) {
HXLINE(  86)			_hx_tmp5 = (radius2 <= 0);
            		}
            		else {
HXLINE(  86)			_hx_tmp5 = true;
            		}
HXDLIN(  86)		if (_hx_tmp5) {
HXLINE(  86)			return false;
            		}
HXLINE(  87)		Float dx = (x2 - x1);
HXDLIN(  87)		Float dy = (y2 - y1);
HXDLIN(  87)		Float scale = ::Math_obj::max(::Math_obj::abs(dx),::Math_obj::abs(dy));
HXDLIN(  87)		Float _hx_tmp6;
HXDLIN(  87)		bool _hx_tmp7;
HXDLIN(  87)		if ((scale != 0)) {
HXLINE(  87)			_hx_tmp7 = !(::Math_obj::isFinite(scale));
            		}
            		else {
HXLINE(  87)			_hx_tmp7 = true;
            		}
HXDLIN(  87)		if (_hx_tmp7) {
HXLINE(  87)			if (::Math_obj::isFinite(scale)) {
HXLINE(  87)				_hx_tmp6 = ( (Float)(0) );
            			}
            			else {
HXLINE(  87)				_hx_tmp6 = ::Math_obj::POSITIVE_INFINITY;
            			}
            		}
            		else {
HXLINE(  87)			Float x = (dx / scale);
HXDLIN(  87)			Float y = (dy / scale);
HXDLIN(  87)			_hx_tmp6 = (scale * ::Math_obj::sqrt(((x * x) + (y * y))));
            		}
HXDLIN(  87)		return (_hx_tmp6 <= (radius1 + radius2));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC6(FlxCollision_obj,circleVsCircle,return )

bool FlxCollision_obj::circleVsRect(Float cx,Float cy,Float radius,Float rx,Float ry,Float rw,Float rh){
            	HX_STACKFRAME(&_hx_pos_258b4b6d36c54463_92_circleVsRect)
HXLINE(  93)		bool _hx_tmp;
HXDLIN(  93)		bool _hx_tmp1;
HXDLIN(  93)		bool _hx_tmp2;
HXDLIN(  93)		bool _hx_tmp3;
HXDLIN(  93)		bool _hx_tmp4;
HXDLIN(  93)		bool _hx_tmp5;
HXDLIN(  93)		if (::Math_obj::isFinite(cx)) {
HXLINE(  93)			_hx_tmp5 = !(::Math_obj::isFinite(cy));
            		}
            		else {
HXLINE(  93)			_hx_tmp5 = true;
            		}
HXDLIN(  93)		if (!(_hx_tmp5)) {
HXLINE(  93)			_hx_tmp4 = !(::Math_obj::isFinite(radius));
            		}
            		else {
HXLINE(  93)			_hx_tmp4 = true;
            		}
HXDLIN(  93)		if (!(_hx_tmp4)) {
HXLINE(  93)			_hx_tmp3 = !(::Math_obj::isFinite(rx));
            		}
            		else {
HXLINE(  93)			_hx_tmp3 = true;
            		}
HXDLIN(  93)		if (!(_hx_tmp3)) {
HXLINE(  93)			_hx_tmp2 = !(::Math_obj::isFinite(ry));
            		}
            		else {
HXLINE(  93)			_hx_tmp2 = true;
            		}
HXDLIN(  93)		if (!(_hx_tmp2)) {
HXLINE(  93)			_hx_tmp1 = !(::Math_obj::isFinite(rw));
            		}
            		else {
HXLINE(  93)			_hx_tmp1 = true;
            		}
HXDLIN(  93)		if (!(_hx_tmp1)) {
HXLINE(  93)			_hx_tmp = !(::Math_obj::isFinite(rh));
            		}
            		else {
HXLINE(  93)			_hx_tmp = true;
            		}
HXDLIN(  93)		if (_hx_tmp) {
HXLINE(  94)			return false;
            		}
HXLINE(  95)		bool _hx_tmp6;
HXDLIN(  95)		bool _hx_tmp7;
HXDLIN(  95)		if (!((radius <= 0))) {
HXLINE(  95)			_hx_tmp7 = (rw <= 0);
            		}
            		else {
HXLINE(  95)			_hx_tmp7 = true;
            		}
HXDLIN(  95)		if (!(_hx_tmp7)) {
HXLINE(  95)			_hx_tmp6 = (rh <= 0);
            		}
            		else {
HXLINE(  95)			_hx_tmp6 = true;
            		}
HXDLIN(  95)		if (_hx_tmp6) {
HXLINE(  95)			return false;
            		}
HXLINE(  96)		Float nearestX;
HXDLIN(  96)		if ((cx < rx)) {
HXLINE(  96)			nearestX = rx;
            		}
            		else {
HXLINE(  96)			if ((cx > (rx + rw))) {
HXLINE(  96)				nearestX = (rx + rw);
            			}
            			else {
HXLINE(  96)				nearestX = cx;
            			}
            		}
HXLINE(  97)		Float nearestY;
HXDLIN(  97)		if ((cy < ry)) {
HXLINE(  97)			nearestY = ry;
            		}
            		else {
HXLINE(  97)			if ((cy > (ry + rh))) {
HXLINE(  97)				nearestY = (ry + rh);
            			}
            			else {
HXLINE(  97)				nearestY = cy;
            			}
            		}
HXLINE(  98)		Float dx = (cx - nearestX);
HXDLIN(  98)		Float dy = (cy - nearestY);
HXDLIN(  98)		Float scale = ::Math_obj::max(::Math_obj::abs(dx),::Math_obj::abs(dy));
HXDLIN(  98)		Float _hx_tmp8;
HXDLIN(  98)		bool _hx_tmp9;
HXDLIN(  98)		if ((scale != 0)) {
HXLINE(  98)			_hx_tmp9 = !(::Math_obj::isFinite(scale));
            		}
            		else {
HXLINE(  98)			_hx_tmp9 = true;
            		}
HXDLIN(  98)		if (_hx_tmp9) {
HXLINE(  98)			if (::Math_obj::isFinite(scale)) {
HXLINE(  98)				_hx_tmp8 = ( (Float)(0) );
            			}
            			else {
HXLINE(  98)				_hx_tmp8 = ::Math_obj::POSITIVE_INFINITY;
            			}
            		}
            		else {
HXLINE(  98)			Float x = (dx / scale);
HXDLIN(  98)			Float y = (dy / scale);
HXDLIN(  98)			_hx_tmp8 = (scale * ::Math_obj::sqrt(((x * x) + (y * y))));
            		}
HXDLIN(  98)		return (_hx_tmp8 <= radius);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC7(FlxCollision_obj,circleVsRect,return )

bool FlxCollision_obj::circleObjectsOverlap( ::gge::framework::flixel::FlxObject objectA, ::gge::framework::flixel::FlxObject objectB, ::Dynamic radiusA, ::Dynamic radiusB){
            	HX_STACKFRAME(&_hx_pos_258b4b6d36c54463_112_circleObjectsOverlap)
HXLINE( 113)		bool _hx_tmp;
HXDLIN( 113)		bool _hx_tmp1;
HXDLIN( 113)		bool _hx_tmp2;
HXDLIN( 113)		if (::hx::IsNotNull( objectA )) {
HXLINE( 113)			_hx_tmp2 = ::hx::IsNull( objectB );
            		}
            		else {
HXLINE( 113)			_hx_tmp2 = true;
            		}
HXDLIN( 113)		if (!(_hx_tmp2)) {
HXLINE( 113)			bool _hx_tmp3;
HXDLIN( 113)			if (objectA->_exists) {
HXLINE( 113)				_hx_tmp3 = !(objectA->destroyed);
            			}
            			else {
HXLINE( 113)				_hx_tmp3 = false;
            			}
HXDLIN( 113)			_hx_tmp1 = !(_hx_tmp3);
            		}
            		else {
HXLINE( 113)			_hx_tmp1 = true;
            		}
HXDLIN( 113)		if (!(_hx_tmp1)) {
HXLINE( 113)			bool _hx_tmp4;
HXDLIN( 113)			if (objectB->_exists) {
HXLINE( 113)				_hx_tmp4 = !(objectB->destroyed);
            			}
            			else {
HXLINE( 113)				_hx_tmp4 = false;
            			}
HXDLIN( 113)			_hx_tmp = !(_hx_tmp4);
            		}
            		else {
HXLINE( 113)			_hx_tmp = true;
            		}
HXDLIN( 113)		if (_hx_tmp) {
HXLINE( 113)			return false;
            		}
HXLINE( 114)		 ::Dynamic r1;
HXDLIN( 114)		bool r11;
HXDLIN( 114)		if (::hx::IsNotNull( radiusA )) {
HXLINE( 114)			r11 = ::hx::IsGreater( radiusA,0 );
            		}
            		else {
HXLINE( 114)			r11 = false;
            		}
HXDLIN( 114)		if (r11) {
HXLINE( 114)			r1 = radiusA;
            		}
            		else {
HXLINE( 114)			Float r12 = objectA->get_width();
HXDLIN( 114)			r1 = (::Math_obj::min(r12,objectA->get_height()) * ((Float)0.5));
            		}
HXLINE( 115)		 ::Dynamic r2;
HXDLIN( 115)		bool r21;
HXDLIN( 115)		if (::hx::IsNotNull( radiusB )) {
HXLINE( 115)			r21 = ::hx::IsGreater( radiusB,0 );
            		}
            		else {
HXLINE( 115)			r21 = false;
            		}
HXDLIN( 115)		if (r21) {
HXLINE( 115)			r2 = radiusB;
            		}
            		else {
HXLINE( 115)			Float r22 = objectB->get_width();
HXDLIN( 115)			r2 = (::Math_obj::min(r22,objectB->get_height()) * ((Float)0.5));
            		}
HXLINE( 116)		Float objectA1 = objectA->positionX;
HXDLIN( 116)		Float _hx_tmp5 = (objectA1 + (objectA->get_width() * ((Float)0.5)));
HXDLIN( 116)		Float objectA2 = objectA->positionY;
HXDLIN( 116)		Float _hx_tmp6 = (objectA2 + (objectA->get_height() * ((Float)0.5)));
HXLINE( 117)		Float objectB1 = objectB->positionX;
HXDLIN( 117)		Float _hx_tmp7 = (objectB1 + (objectB->get_width() * ((Float)0.5)));
HXDLIN( 117)		Float objectB2 = objectB->positionY;
HXLINE( 116)		return ::gge::framework::flixel::util::FlxCollision_obj::circleVsCircle(_hx_tmp5,_hx_tmp6,( (Float)(r1) ),_hx_tmp7,(objectB2 + (objectB->get_height() * ((Float)0.5))),( (Float)(r2) ));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC4(FlxCollision_obj,circleObjectsOverlap,return )

bool FlxCollision_obj::isValidPolygon(::Array< ::Dynamic> polygon){
            	HX_STACKFRAME(&_hx_pos_258b4b6d36c54463_126_isValidPolygon)
HXLINE( 127)		bool _hx_tmp;
HXDLIN( 127)		if (::hx::IsNotNull( polygon )) {
HXLINE( 127)			_hx_tmp = (polygon->length < 3);
            		}
            		else {
HXLINE( 127)			_hx_tmp = true;
            		}
HXDLIN( 127)		if (_hx_tmp) {
HXLINE( 127)			return false;
            		}
HXLINE( 128)		int count = polygon->length;
HXLINE( 129)		int index = 0;
HXLINE( 130)		while((index < count)){
HXLINE( 131)			index = (index + 1);
HXDLIN( 131)			 ::gge::framework::flixel::math::FlxPoint point = polygon->__get((index - 1)).StaticCast<  ::gge::framework::flixel::math::FlxPoint >();
HXLINE( 132)			bool _hx_tmp1;
HXDLIN( 132)			bool _hx_tmp2;
HXDLIN( 132)			if (::hx::IsNotNull( point )) {
HXLINE( 132)				_hx_tmp2 = !(::Math_obj::isFinite(point->x));
            			}
            			else {
HXLINE( 132)				_hx_tmp2 = true;
            			}
HXDLIN( 132)			if (!(_hx_tmp2)) {
HXLINE( 132)				_hx_tmp1 = !(::Math_obj::isFinite(point->y));
            			}
            			else {
HXLINE( 132)				_hx_tmp1 = true;
            			}
HXDLIN( 132)			if (_hx_tmp1) {
HXLINE( 132)				return false;
            			}
            		}
HXLINE( 135)		Float area2 = ((Float)0.0);
HXLINE( 136)		index = 0;
HXLINE( 137)		while((index < count)){
HXLINE( 138)			 ::gge::framework::flixel::math::FlxPoint a = polygon->__get(index).StaticCast<  ::gge::framework::flixel::math::FlxPoint >();
HXLINE( 139)			 ::gge::framework::flixel::math::FlxPoint b = polygon->__get(::hx::Mod((index + 1),count)).StaticCast<  ::gge::framework::flixel::math::FlxPoint >();
HXLINE( 140)			area2 = (area2 + ((a->x * b->y) - (b->x * a->y)));
HXLINE( 141)			index = (index + 1);
            		}
HXLINE( 143)		bool _hx_tmp3;
HXDLIN( 143)		if (::Math_obj::isFinite(area2)) {
HXLINE( 143)			_hx_tmp3 = (::Math_obj::abs(area2) <= ((Float)1e-12));
            		}
            		else {
HXLINE( 143)			_hx_tmp3 = true;
            		}
HXDLIN( 143)		if (_hx_tmp3) {
HXLINE( 143)			return false;
            		}
HXLINE( 145)		int turnSign = 0;
HXLINE( 146)		index = 0;
HXLINE( 147)		while((index < count)){
HXLINE( 148)			 ::gge::framework::flixel::math::FlxPoint a1 = polygon->__get(index).StaticCast<  ::gge::framework::flixel::math::FlxPoint >();
HXLINE( 149)			 ::gge::framework::flixel::math::FlxPoint b1 = polygon->__get(::hx::Mod((index + 1),count)).StaticCast<  ::gge::framework::flixel::math::FlxPoint >();
HXLINE( 150)			 ::gge::framework::flixel::math::FlxPoint c = polygon->__get(::hx::Mod((index + 2),count)).StaticCast<  ::gge::framework::flixel::math::FlxPoint >();
HXLINE( 151)			Float cross = (((b1->x - a1->x) * (c->y - b1->y)) - ((b1->y - a1->y) * (c->x - b1->x)));
HXLINE( 152)			if (!(::Math_obj::isFinite(cross))) {
HXLINE( 152)				return false;
            			}
HXLINE( 153)			if ((::Math_obj::abs(cross) > ((Float)1e-12))) {
HXLINE( 154)				int sign;
HXDLIN( 154)				if ((cross > 0)) {
HXLINE( 154)					sign = 1;
            				}
            				else {
HXLINE( 154)					sign = -1;
            				}
HXLINE( 155)				if ((turnSign == 0)) {
HXLINE( 155)					turnSign = sign;
            				}
            				else {
HXLINE( 156)					if ((turnSign != sign)) {
HXLINE( 156)						return false;
            					}
            				}
            			}
HXLINE( 158)			index = (index + 1);
            		}
HXLINE( 160)		return (turnSign != 0);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxCollision_obj,isValidPolygon,return )

 ::gge::framework::flixel::math::FlxRect FlxCollision_obj::polygonBounds(::Array< ::Dynamic> polygon, ::gge::framework::flixel::math::FlxRect result){
            	HX_GC_STACKFRAME(&_hx_pos_258b4b6d36c54463_164_polygonBounds)
HXLINE( 165)		 ::gge::framework::flixel::math::FlxRect out;
HXDLIN( 165)		if (::hx::IsNotNull( result )) {
HXLINE( 165)			out = result;
            		}
            		else {
HXLINE( 165)			out =  ::gge::framework::flixel::math::FlxRect_obj::__alloc( HX_CTX ,null(),null(),null(),null());
            		}
HXLINE( 166)		out->set(0,0,0,0);
HXLINE( 167)		bool _hx_tmp;
HXDLIN( 167)		if (::hx::IsNotNull( polygon )) {
HXLINE( 167)			_hx_tmp = (polygon->length == 0);
            		}
            		else {
HXLINE( 167)			_hx_tmp = true;
            		}
HXDLIN( 167)		if (_hx_tmp) {
HXLINE( 167)			return out;
            		}
HXLINE( 168)		Float minX = ::Math_obj::POSITIVE_INFINITY;
HXLINE( 169)		Float minY = ::Math_obj::POSITIVE_INFINITY;
HXLINE( 170)		Float maxX = ::Math_obj::NEGATIVE_INFINITY;
HXLINE( 171)		Float maxY = ::Math_obj::NEGATIVE_INFINITY;
HXLINE( 172)		bool found = false;
HXLINE( 173)		{
HXLINE( 173)			int _g = 0;
HXDLIN( 173)			while((_g < polygon->length)){
HXLINE( 173)				 ::gge::framework::flixel::math::FlxPoint point = polygon->__get(_g).StaticCast<  ::gge::framework::flixel::math::FlxPoint >();
HXDLIN( 173)				_g = (_g + 1);
HXLINE( 174)				bool _hx_tmp1;
HXDLIN( 174)				bool _hx_tmp2;
HXDLIN( 174)				if (::hx::IsNotNull( point )) {
HXLINE( 174)					_hx_tmp2 = !(::Math_obj::isFinite(point->x));
            				}
            				else {
HXLINE( 174)					_hx_tmp2 = true;
            				}
HXDLIN( 174)				if (!(_hx_tmp2)) {
HXLINE( 174)					_hx_tmp1 = !(::Math_obj::isFinite(point->y));
            				}
            				else {
HXLINE( 174)					_hx_tmp1 = true;
            				}
HXDLIN( 174)				if (_hx_tmp1) {
HXLINE( 174)					continue;
            				}
HXLINE( 175)				if ((point->x < minX)) {
HXLINE( 175)					minX = point->x;
            				}
HXLINE( 176)				if ((point->y < minY)) {
HXLINE( 176)					minY = point->y;
            				}
HXLINE( 177)				if ((point->x > maxX)) {
HXLINE( 177)					maxX = point->x;
            				}
HXLINE( 178)				if ((point->y > maxY)) {
HXLINE( 178)					maxY = point->y;
            				}
HXLINE( 179)				found = true;
            			}
            		}
HXLINE( 181)		if (found) {
HXLINE( 181)			out->set(minX,minY,(maxX - minX),(maxY - minY));
            		}
HXLINE( 182)		return out;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxCollision_obj,polygonBounds,return )

::Array< ::Dynamic> FlxCollision_obj::rectToPolygon(Float x,Float y,Float width,Float height,::Array< ::Dynamic> result){
            	HX_STACKFRAME(&_hx_pos_258b4b6d36c54463_187_rectToPolygon)
HXLINE( 188)		::Array< ::Dynamic> out;
HXDLIN( 188)		if (::hx::IsNotNull( result )) {
HXLINE( 188)			out = result;
            		}
            		else {
HXLINE( 188)			out = ::Array_obj< ::Dynamic>::__new(0);
            		}
HXLINE( 189)		bool _hx_tmp;
HXDLIN( 189)		bool _hx_tmp1;
HXDLIN( 189)		bool _hx_tmp2;
HXDLIN( 189)		bool _hx_tmp3;
HXDLIN( 189)		bool _hx_tmp4;
HXDLIN( 189)		if (::Math_obj::isFinite(x)) {
HXLINE( 189)			_hx_tmp4 = !(::Math_obj::isFinite(y));
            		}
            		else {
HXLINE( 189)			_hx_tmp4 = true;
            		}
HXDLIN( 189)		if (!(_hx_tmp4)) {
HXLINE( 189)			_hx_tmp3 = !(::Math_obj::isFinite(width));
            		}
            		else {
HXLINE( 189)			_hx_tmp3 = true;
            		}
HXDLIN( 189)		if (!(_hx_tmp3)) {
HXLINE( 189)			_hx_tmp2 = !(::Math_obj::isFinite(height));
            		}
            		else {
HXLINE( 189)			_hx_tmp2 = true;
            		}
HXDLIN( 189)		if (!(_hx_tmp2)) {
HXLINE( 189)			_hx_tmp1 = (width <= 0);
            		}
            		else {
HXLINE( 189)			_hx_tmp1 = true;
            		}
HXDLIN( 189)		if (!(_hx_tmp1)) {
HXLINE( 189)			_hx_tmp = (height <= 0);
            		}
            		else {
HXLINE( 189)			_hx_tmp = true;
            		}
HXDLIN( 189)		if (_hx_tmp) {
HXLINE( 191)			out->resize(0);
HXLINE( 192)			return out;
            		}
HXLINE( 194)		::gge::framework::flixel::util::FlxCollision_obj::setPolygonPoint(out,0,x,y);
HXLINE( 195)		::gge::framework::flixel::util::FlxCollision_obj::setPolygonPoint(out,1,(x + width),y);
HXLINE( 196)		::gge::framework::flixel::util::FlxCollision_obj::setPolygonPoint(out,2,(x + width),(y + height));
HXLINE( 197)		::gge::framework::flixel::util::FlxCollision_obj::setPolygonPoint(out,3,x,(y + height));
HXLINE( 198)		out->resize(4);
HXLINE( 199)		return out;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC5(FlxCollision_obj,rectToPolygon,return )

::Array< ::Dynamic> FlxCollision_obj::rotatedRectToPolygon(Float centerX,Float centerY,Float width,Float height,Float angleDegrees,::Array< ::Dynamic> result){
            	HX_STACKFRAME(&_hx_pos_258b4b6d36c54463_204_rotatedRectToPolygon)
HXLINE( 205)		::Array< ::Dynamic> out;
HXDLIN( 205)		if (::hx::IsNotNull( result )) {
HXLINE( 205)			out = result;
            		}
            		else {
HXLINE( 205)			out = ::Array_obj< ::Dynamic>::__new(0);
            		}
HXLINE( 206)		bool _hx_tmp;
HXDLIN( 206)		bool _hx_tmp1;
HXDLIN( 206)		bool _hx_tmp2;
HXDLIN( 206)		bool _hx_tmp3;
HXDLIN( 206)		bool _hx_tmp4;
HXDLIN( 206)		bool _hx_tmp5;
HXDLIN( 206)		if (::Math_obj::isFinite(centerX)) {
HXLINE( 206)			_hx_tmp5 = !(::Math_obj::isFinite(centerY));
            		}
            		else {
HXLINE( 206)			_hx_tmp5 = true;
            		}
HXDLIN( 206)		if (!(_hx_tmp5)) {
HXLINE( 206)			_hx_tmp4 = !(::Math_obj::isFinite(width));
            		}
            		else {
HXLINE( 206)			_hx_tmp4 = true;
            		}
HXDLIN( 206)		if (!(_hx_tmp4)) {
HXLINE( 206)			_hx_tmp3 = !(::Math_obj::isFinite(height));
            		}
            		else {
HXLINE( 206)			_hx_tmp3 = true;
            		}
HXDLIN( 206)		if (!(_hx_tmp3)) {
HXLINE( 206)			_hx_tmp2 = !(::Math_obj::isFinite(angleDegrees));
            		}
            		else {
HXLINE( 206)			_hx_tmp2 = true;
            		}
HXDLIN( 206)		if (!(_hx_tmp2)) {
HXLINE( 206)			_hx_tmp1 = (width <= 0);
            		}
            		else {
HXLINE( 206)			_hx_tmp1 = true;
            		}
HXDLIN( 206)		if (!(_hx_tmp1)) {
HXLINE( 206)			_hx_tmp = (height <= 0);
            		}
            		else {
HXLINE( 206)			_hx_tmp = true;
            		}
HXDLIN( 206)		if (_hx_tmp) {
HXLINE( 208)			out->resize(0);
HXLINE( 209)			return out;
            		}
HXLINE( 211)		Float halfW = (width * ((Float)0.5));
HXLINE( 212)		Float halfH = (height * ((Float)0.5));
HXLINE( 213)		Float radians = ((angleDegrees * ::Math_obj::PI) / ( (Float)(180) ));
HXLINE( 214)		Float cos = ::Math_obj::cos(radians);
HXLINE( 215)		Float sin = ::Math_obj::sin(radians);
HXLINE( 216)		::gge::framework::flixel::util::FlxCollision_obj::setPolygonPoint(out,0,((centerX - (halfW * cos)) + (halfH * sin)),((centerY - (halfW * sin)) - (halfH * cos)));
HXLINE( 217)		::gge::framework::flixel::util::FlxCollision_obj::setPolygonPoint(out,1,((centerX + (halfW * cos)) + (halfH * sin)),((centerY + (halfW * sin)) - (halfH * cos)));
HXLINE( 218)		::gge::framework::flixel::util::FlxCollision_obj::setPolygonPoint(out,2,((centerX + (halfW * cos)) - (halfH * sin)),((centerY + (halfW * sin)) + (halfH * cos)));
HXLINE( 219)		::gge::framework::flixel::util::FlxCollision_obj::setPolygonPoint(out,3,((centerX - (halfW * cos)) - (halfH * sin)),((centerY - (halfW * sin)) + (halfH * cos)));
HXLINE( 220)		out->resize(4);
HXLINE( 221)		return out;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC6(FlxCollision_obj,rotatedRectToPolygon,return )

 ::gge::framework::flixel::math::FlxRect FlxCollision_obj::_polyBoundsA;

 ::gge::framework::flixel::math::FlxRect FlxCollision_obj::_polyBoundsB;

bool FlxCollision_obj::polygonOverlap(::Array< ::Dynamic> polygonA,::Array< ::Dynamic> polygonB){
            	HX_STACKFRAME(&_hx_pos_258b4b6d36c54463_243_polygonOverlap)
HXLINE( 244)		bool _hx_tmp;
HXDLIN( 244)		if (::gge::framework::flixel::util::FlxCollision_obj::isValidPolygon(polygonA)) {
HXLINE( 244)			_hx_tmp = !(::gge::framework::flixel::util::FlxCollision_obj::isValidPolygon(polygonB));
            		}
            		else {
HXLINE( 244)			_hx_tmp = true;
            		}
HXDLIN( 244)		if (_hx_tmp) {
HXLINE( 244)			return false;
            		}
HXLINE( 248)		::gge::framework::flixel::util::FlxCollision_obj::polygonBounds(polygonA,::gge::framework::flixel::util::FlxCollision_obj::_polyBoundsA);
HXLINE( 249)		::gge::framework::flixel::util::FlxCollision_obj::polygonBounds(polygonB,::gge::framework::flixel::util::FlxCollision_obj::_polyBoundsB);
HXLINE( 250)		Float ax = ::gge::framework::flixel::util::FlxCollision_obj::_polyBoundsA->x;
HXDLIN( 250)		Float ay = ::gge::framework::flixel::util::FlxCollision_obj::_polyBoundsA->y;
HXDLIN( 250)		Float bx = ::gge::framework::flixel::util::FlxCollision_obj::_polyBoundsB->x;
HXDLIN( 250)		Float by = ::gge::framework::flixel::util::FlxCollision_obj::_polyBoundsB->y;
HXDLIN( 250)		bool _hx_tmp1;
HXDLIN( 250)		bool _hx_tmp2;
HXDLIN( 250)		bool _hx_tmp3;
HXDLIN( 250)		if (!((ax > (bx + ::gge::framework::flixel::util::FlxCollision_obj::_polyBoundsB->width)))) {
HXLINE( 250)			_hx_tmp3 = ((ax + ::gge::framework::flixel::util::FlxCollision_obj::_polyBoundsA->width) < bx);
            		}
            		else {
HXLINE( 250)			_hx_tmp3 = true;
            		}
HXDLIN( 250)		if (!(_hx_tmp3)) {
HXLINE( 250)			_hx_tmp2 = (ay > (by + ::gge::framework::flixel::util::FlxCollision_obj::_polyBoundsB->height));
            		}
            		else {
HXLINE( 250)			_hx_tmp2 = true;
            		}
HXDLIN( 250)		if (!(_hx_tmp2)) {
HXLINE( 250)			_hx_tmp1 = ((ay + ::gge::framework::flixel::util::FlxCollision_obj::_polyBoundsA->height) < by);
            		}
            		else {
HXLINE( 250)			_hx_tmp1 = true;
            		}
HXDLIN( 250)		if (_hx_tmp1) {
HXLINE( 251)			return false;
            		}
HXLINE( 253)		if (::gge::framework::flixel::util::FlxCollision_obj::polygonAxesSeparated(polygonA,polygonB)) {
HXLINE( 253)			return false;
            		}
HXLINE( 254)		if (::gge::framework::flixel::util::FlxCollision_obj::polygonAxesSeparated(polygonB,polygonA)) {
HXLINE( 254)			return false;
            		}
HXLINE( 255)		return true;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxCollision_obj,polygonOverlap,return )

bool FlxCollision_obj::satOverlap(::Array< ::Dynamic> polygonA,::Array< ::Dynamic> polygonB){
            	HX_STACKFRAME(&_hx_pos_258b4b6d36c54463_260_satOverlap)
HXDLIN( 260)		return ::gge::framework::flixel::util::FlxCollision_obj::polygonOverlap(polygonA,polygonB);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxCollision_obj,satOverlap,return )

bool FlxCollision_obj::polygonPointOverlap(::Array< ::Dynamic> polygon,Float pointX,Float pointY){
            	HX_STACKFRAME(&_hx_pos_258b4b6d36c54463_264_polygonPointOverlap)
HXLINE( 265)		bool _hx_tmp;
HXDLIN( 265)		bool _hx_tmp1;
HXDLIN( 265)		if (::gge::framework::flixel::util::FlxCollision_obj::isValidPolygon(polygon)) {
HXLINE( 265)			_hx_tmp1 = !(::Math_obj::isFinite(pointX));
            		}
            		else {
HXLINE( 265)			_hx_tmp1 = true;
            		}
HXDLIN( 265)		if (!(_hx_tmp1)) {
HXLINE( 265)			_hx_tmp = !(::Math_obj::isFinite(pointY));
            		}
            		else {
HXLINE( 265)			_hx_tmp = true;
            		}
HXDLIN( 265)		if (_hx_tmp) {
HXLINE( 265)			return false;
            		}
HXLINE( 266)		bool hasPositive = false;
HXLINE( 267)		bool hasNegative = false;
HXLINE( 268)		int index = 0;
HXLINE( 269)		int count = polygon->length;
HXLINE( 270)		while((index < count)){
HXLINE( 271)			 ::gge::framework::flixel::math::FlxPoint a = polygon->__get(index).StaticCast<  ::gge::framework::flixel::math::FlxPoint >();
HXLINE( 272)			 ::gge::framework::flixel::math::FlxPoint b = polygon->__get(::hx::Mod((index + 1),count)).StaticCast<  ::gge::framework::flixel::math::FlxPoint >();
HXLINE( 273)			Float cross = (((b->x - a->x) * (pointY - a->y)) - ((b->y - a->y) * (pointX - a->x)));
HXLINE( 274)			if ((cross > 0)) {
HXLINE( 274)				hasPositive = true;
            			}
            			else {
HXLINE( 275)				if ((cross < 0)) {
HXLINE( 275)					hasNegative = true;
            				}
            			}
HXLINE( 276)			bool _hx_tmp2;
HXDLIN( 276)			if (hasPositive) {
HXLINE( 276)				_hx_tmp2 = hasNegative;
            			}
            			else {
HXLINE( 276)				_hx_tmp2 = false;
            			}
HXDLIN( 276)			if (_hx_tmp2) {
HXLINE( 276)				return false;
            			}
HXLINE( 277)			index = (index + 1);
            		}
HXLINE( 279)		return true;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(FlxCollision_obj,polygonPointOverlap,return )

bool FlxCollision_obj::polygonCircleOverlap(::Array< ::Dynamic> polygon,Float cx,Float cy,Float radius){
            	HX_STACKFRAME(&_hx_pos_258b4b6d36c54463_283_polygonCircleOverlap)
HXLINE( 284)		bool _hx_tmp;
HXDLIN( 284)		bool _hx_tmp1;
HXDLIN( 284)		bool _hx_tmp2;
HXDLIN( 284)		bool _hx_tmp3;
HXDLIN( 284)		if (::gge::framework::flixel::util::FlxCollision_obj::isValidPolygon(polygon)) {
HXLINE( 284)			_hx_tmp3 = !(::Math_obj::isFinite(cx));
            		}
            		else {
HXLINE( 284)			_hx_tmp3 = true;
            		}
HXDLIN( 284)		if (!(_hx_tmp3)) {
HXLINE( 284)			_hx_tmp2 = !(::Math_obj::isFinite(cy));
            		}
            		else {
HXLINE( 284)			_hx_tmp2 = true;
            		}
HXDLIN( 284)		if (!(_hx_tmp2)) {
HXLINE( 284)			_hx_tmp1 = !(::Math_obj::isFinite(radius));
            		}
            		else {
HXLINE( 284)			_hx_tmp1 = true;
            		}
HXDLIN( 284)		if (!(_hx_tmp1)) {
HXLINE( 284)			_hx_tmp = (radius <= 0);
            		}
            		else {
HXLINE( 284)			_hx_tmp = true;
            		}
HXDLIN( 284)		if (_hx_tmp) {
HXLINE( 285)			return false;
            		}
HXLINE( 286)		if (::gge::framework::flixel::util::FlxCollision_obj::polygonPointOverlap(polygon,cx,cy)) {
HXLINE( 286)			return true;
            		}
HXLINE( 288)		int count = polygon->length;
HXLINE( 289)		int index = 0;
HXLINE( 290)		while((index < count)){
HXLINE( 291)			 ::gge::framework::flixel::math::FlxPoint a = polygon->__get(index).StaticCast<  ::gge::framework::flixel::math::FlxPoint >();
HXLINE( 292)			 ::gge::framework::flixel::math::FlxPoint b = polygon->__get(::hx::Mod((index + 1),count)).StaticCast<  ::gge::framework::flixel::math::FlxPoint >();
HXLINE( 293)			if ((::gge::framework::flixel::util::FlxCollision_obj::distancePointToSegment(cx,cy,a->x,a->y,b->x,b->y) <= radius)) {
HXLINE( 293)				return true;
            			}
HXLINE( 294)			index = (index + 1);
            		}
HXLINE( 296)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC4(FlxCollision_obj,polygonCircleOverlap,return )

void FlxCollision_obj::setPolygonPoint(::Array< ::Dynamic> points,int index,Float x,Float y){
            	HX_GC_STACKFRAME(&_hx_pos_258b4b6d36c54463_304_setPolygonPoint)
HXLINE( 305)		while((points->length <= index)){
HXLINE( 305)			points->push( ::gge::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null()));
            		}
HXLINE( 306)		{
HXLINE( 306)			 ::gge::framework::flixel::math::FlxPoint _this = points->__get(index).StaticCast<  ::gge::framework::flixel::math::FlxPoint >();
HXDLIN( 306)			_this->x = x;
HXDLIN( 306)			_this->y = y;
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC4(FlxCollision_obj,setPolygonPoint,(void))

bool FlxCollision_obj::polygonAxesSeparated(::Array< ::Dynamic> source,::Array< ::Dynamic> target){
            	HX_STACKFRAME(&_hx_pos_258b4b6d36c54463_309_polygonAxesSeparated)
HXLINE( 310)		int count = source->length;
HXLINE( 311)		int index = 0;
HXLINE( 312)		while((index < count)){
HXLINE( 313)			 ::gge::framework::flixel::math::FlxPoint a = source->__get(index).StaticCast<  ::gge::framework::flixel::math::FlxPoint >();
HXLINE( 314)			 ::gge::framework::flixel::math::FlxPoint b = source->__get(::hx::Mod((index + 1),count)).StaticCast<  ::gge::framework::flixel::math::FlxPoint >();
HXLINE( 315)			Float edgeX = (b->x - a->x);
HXLINE( 316)			Float edgeY = (b->y - a->y);
HXLINE( 317)			if ((((edgeX * edgeX) + (edgeY * edgeY)) > ((Float)1e-12))) {
HXLINE( 318)				if (::gge::framework::flixel::util::FlxCollision_obj::polygonsSeparatedOnAxis(source,target,-(edgeY),edgeX)) {
HXLINE( 318)					return true;
            				}
            			}
HXLINE( 320)			index = (index + 1);
            		}
HXLINE( 322)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxCollision_obj,polygonAxesSeparated,return )

bool FlxCollision_obj::polygonsSeparatedOnAxis(::Array< ::Dynamic> polygonA,::Array< ::Dynamic> polygonB,Float axisX,Float axisY){
            	HX_STACKFRAME(&_hx_pos_258b4b6d36c54463_326_polygonsSeparatedOnAxis)
HXLINE( 327)		Float minA = ::Math_obj::POSITIVE_INFINITY;
HXLINE( 328)		Float maxA = ::Math_obj::NEGATIVE_INFINITY;
HXLINE( 329)		Float minB = ::Math_obj::POSITIVE_INFINITY;
HXLINE( 330)		Float maxB = ::Math_obj::NEGATIVE_INFINITY;
HXLINE( 331)		{
HXLINE( 331)			int _g = 0;
HXDLIN( 331)			while((_g < polygonA->length)){
HXLINE( 331)				 ::gge::framework::flixel::math::FlxPoint point = polygonA->__get(_g).StaticCast<  ::gge::framework::flixel::math::FlxPoint >();
HXDLIN( 331)				_g = (_g + 1);
HXLINE( 332)				Float projection = ((point->x * axisX) + (point->y * axisY));
HXLINE( 333)				if ((projection < minA)) {
HXLINE( 333)					minA = projection;
            				}
HXLINE( 334)				if ((projection > maxA)) {
HXLINE( 334)					maxA = projection;
            				}
            			}
            		}
HXLINE( 336)		{
HXLINE( 336)			int _g1 = 0;
HXDLIN( 336)			while((_g1 < polygonB->length)){
HXLINE( 336)				 ::gge::framework::flixel::math::FlxPoint point1 = polygonB->__get(_g1).StaticCast<  ::gge::framework::flixel::math::FlxPoint >();
HXDLIN( 336)				_g1 = (_g1 + 1);
HXLINE( 337)				Float projection1 = ((point1->x * axisX) + (point1->y * axisY));
HXLINE( 338)				if ((projection1 < minB)) {
HXLINE( 338)					minB = projection1;
            				}
HXLINE( 339)				if ((projection1 > maxB)) {
HXLINE( 339)					maxB = projection1;
            				}
            			}
            		}
HXLINE( 341)		if (!((maxA < minB))) {
HXLINE( 341)			return (maxB < minA);
            		}
            		else {
HXLINE( 341)			return true;
            		}
HXDLIN( 341)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC4(FlxCollision_obj,polygonsSeparatedOnAxis,return )

Float FlxCollision_obj::distancePointToSegment(Float px,Float py,Float ax,Float ay,Float bx,Float by){
            	HX_STACKFRAME(&_hx_pos_258b4b6d36c54463_344_distancePointToSegment)
HXLINE( 345)		Float abx = (bx - ax);
HXLINE( 346)		Float aby = (by - ay);
HXLINE( 347)		Float lengthSquared = ((abx * abx) + (aby * aby));
HXLINE( 348)		Float closestX = ax;
HXLINE( 349)		Float closestY = ay;
HXLINE( 350)		bool _hx_tmp;
HXDLIN( 350)		if ((lengthSquared > ((Float)1e-12))) {
HXLINE( 350)			_hx_tmp = ::Math_obj::isFinite(lengthSquared);
            		}
            		else {
HXLINE( 350)			_hx_tmp = false;
            		}
HXDLIN( 350)		if (_hx_tmp) {
HXLINE( 351)			Float t = ((((px - ax) * abx) + ((py - ay) * aby)) / lengthSquared);
HXLINE( 352)			if (!(::Math_obj::isFinite(t))) {
HXLINE( 352)				t = ( (Float)(0) );
            			}
HXLINE( 353)			if ((t < 0)) {
HXLINE( 353)				t = ( (Float)(0) );
            			}
            			else {
HXLINE( 354)				if ((t > 1)) {
HXLINE( 354)					t = ( (Float)(1) );
            				}
            			}
HXLINE( 355)			closestX = (ax + (abx * t));
HXLINE( 356)			closestY = (ay + (aby * t));
            		}
HXLINE( 358)		Float dx = (px - closestX);
HXDLIN( 358)		Float dy = (py - closestY);
HXDLIN( 358)		Float scale = ::Math_obj::max(::Math_obj::abs(dx),::Math_obj::abs(dy));
HXDLIN( 358)		bool _hx_tmp1;
HXDLIN( 358)		if ((scale != 0)) {
HXLINE( 358)			_hx_tmp1 = !(::Math_obj::isFinite(scale));
            		}
            		else {
HXLINE( 358)			_hx_tmp1 = true;
            		}
HXDLIN( 358)		if (_hx_tmp1) {
HXLINE( 358)			if (::Math_obj::isFinite(scale)) {
HXLINE( 358)				return ( (Float)(0) );
            			}
            			else {
HXLINE( 358)				return ::Math_obj::POSITIVE_INFINITY;
            			}
            		}
            		else {
HXLINE( 358)			Float x = (dx / scale);
HXDLIN( 358)			Float y = (dy / scale);
HXDLIN( 358)			return (scale * ::Math_obj::sqrt(((x * x) + (y * y))));
            		}
HXDLIN( 358)		return ((Float)0.);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC6(FlxCollision_obj,distancePointToSegment,return )

bool FlxCollision_obj::pixelPerfectCheck( ::gge::framework::flixel::FlxSprite sprite1, ::gge::framework::flixel::FlxSprite sprite2,::hx::Null< int >  __o_alphaTolerance, ::gge::framework::flixel::FlxCamera camera){
            		int alphaTolerance = __o_alphaTolerance.Default(255);
            	HX_STACKFRAME(&_hx_pos_258b4b6d36c54463_375_pixelPerfectCheck)
HXLINE( 376)		bool _hx_tmp;
HXDLIN( 376)		bool _hx_tmp1;
HXDLIN( 376)		bool _hx_tmp2;
HXDLIN( 376)		if (::hx::IsNotNull( sprite1 )) {
HXLINE( 376)			_hx_tmp2 = ::hx::IsNull( sprite2 );
            		}
            		else {
HXLINE( 376)			_hx_tmp2 = true;
            		}
HXDLIN( 376)		if (!(_hx_tmp2)) {
HXLINE( 376)			bool _hx_tmp3;
HXDLIN( 376)			if (sprite1->_exists) {
HXLINE( 376)				_hx_tmp3 = !(sprite1->destroyed);
            			}
            			else {
HXLINE( 376)				_hx_tmp3 = false;
            			}
HXDLIN( 376)			_hx_tmp1 = !(_hx_tmp3);
            		}
            		else {
HXLINE( 376)			_hx_tmp1 = true;
            		}
HXDLIN( 376)		if (!(_hx_tmp1)) {
HXLINE( 376)			bool _hx_tmp4;
HXDLIN( 376)			if (sprite2->_exists) {
HXLINE( 376)				_hx_tmp4 = !(sprite2->destroyed);
            			}
            			else {
HXLINE( 376)				_hx_tmp4 = false;
            			}
HXDLIN( 376)			_hx_tmp = !(_hx_tmp4);
            		}
            		else {
HXLINE( 376)			_hx_tmp = true;
            		}
HXDLIN( 376)		if (_hx_tmp) {
HXLINE( 376)			return false;
            		}
HXLINE( 377)		bool _hx_tmp5;
HXDLIN( 377)		bool _hx_tmp6;
HXDLIN( 377)		bool _hx_tmp7;
HXDLIN( 377)		bool _hx_tmp8;
HXDLIN( 377)		bool _hx_tmp9;
HXDLIN( 377)		bool _hx_tmp10;
HXDLIN( 377)		bool _hx_tmp11;
HXDLIN( 377)		if (::Math_obj::isFinite(sprite1->positionX)) {
HXLINE( 377)			_hx_tmp11 = !(::Math_obj::isFinite(sprite1->positionY));
            		}
            		else {
HXLINE( 377)			_hx_tmp11 = true;
            		}
HXDLIN( 377)		if (!(_hx_tmp11)) {
HXLINE( 377)			_hx_tmp10 = !(::Math_obj::isFinite(sprite1->get_width()));
            		}
            		else {
HXLINE( 377)			_hx_tmp10 = true;
            		}
HXDLIN( 377)		if (!(_hx_tmp10)) {
HXLINE( 377)			_hx_tmp9 = !(::Math_obj::isFinite(sprite1->get_height()));
            		}
            		else {
HXLINE( 377)			_hx_tmp9 = true;
            		}
HXDLIN( 377)		if (!(_hx_tmp9)) {
HXLINE( 377)			_hx_tmp8 = !(::Math_obj::isFinite(sprite2->positionX));
            		}
            		else {
HXLINE( 377)			_hx_tmp8 = true;
            		}
HXDLIN( 377)		if (!(_hx_tmp8)) {
HXLINE( 377)			_hx_tmp7 = !(::Math_obj::isFinite(sprite2->positionY));
            		}
            		else {
HXLINE( 377)			_hx_tmp7 = true;
            		}
HXDLIN( 377)		if (!(_hx_tmp7)) {
HXLINE( 377)			_hx_tmp6 = !(::Math_obj::isFinite(sprite2->get_width()));
            		}
            		else {
HXLINE( 377)			_hx_tmp6 = true;
            		}
HXDLIN( 377)		if (!(_hx_tmp6)) {
HXLINE( 377)			_hx_tmp5 = !(::Math_obj::isFinite(sprite2->get_height()));
            		}
            		else {
HXLINE( 377)			_hx_tmp5 = true;
            		}
HXDLIN( 377)		if (_hx_tmp5) {
HXLINE( 379)			return false;
            		}
HXLINE( 381)		Float left = ::Math_obj::max(sprite1->positionX,sprite2->positionX);
HXLINE( 382)		Float top = ::Math_obj::max(sprite1->positionY,sprite2->positionY);
HXLINE( 383)		Float sprite11 = sprite1->positionX;
HXDLIN( 383)		Float right = (sprite11 + sprite1->get_width());
HXDLIN( 383)		Float sprite21 = sprite2->positionX;
HXDLIN( 383)		Float right1 = ::Math_obj::min(right,(sprite21 + sprite2->get_width()));
HXLINE( 384)		Float sprite12 = sprite1->positionY;
HXDLIN( 384)		Float bottom = (sprite12 + sprite1->get_height());
HXDLIN( 384)		Float sprite22 = sprite2->positionY;
HXDLIN( 384)		Float bottom1 = ::Math_obj::min(bottom,(sprite22 + sprite2->get_height()));
HXLINE( 385)		bool _hx_tmp12;
HXDLIN( 385)		if (!((right1 <= left))) {
HXLINE( 385)			_hx_tmp12 = (bottom1 <= top);
            		}
            		else {
HXLINE( 385)			_hx_tmp12 = true;
            		}
HXDLIN( 385)		if (_hx_tmp12) {
HXLINE( 385)			return false;
            		}
HXLINE( 388)		bool _hx_tmp13;
HXDLIN( 388)		Float _hx_tmp14;
HXDLIN( 388)		if (::hx::IsNull( sprite1->nativeObject )) {
HXLINE( 388)			_hx_tmp14 = ( (Float)(0) );
            		}
            		else {
HXLINE( 388)			_hx_tmp14 = sprite1->angleDegrees;
            		}
HXDLIN( 388)		if ((_hx_tmp14 == 0)) {
HXLINE( 388)			Float _hx_tmp15;
HXDLIN( 388)			if (::hx::IsNull( sprite2->nativeObject )) {
HXLINE( 388)				_hx_tmp15 = ( (Float)(0) );
            			}
            			else {
HXLINE( 388)				_hx_tmp15 = sprite2->angleDegrees;
            			}
HXDLIN( 388)			_hx_tmp13 = (_hx_tmp15 != 0);
            		}
            		else {
HXLINE( 388)			_hx_tmp13 = true;
            		}
HXDLIN( 388)		if (_hx_tmp13) {
HXLINE( 388)			return true;
            		}
HXLINE( 390)		 ::gge::engine::graphic::BitmapData bitmap1;
HXDLIN( 390)		if (::hx::IsNull( sprite1->_graphic )) {
HXLINE( 390)			bitmap1 = null();
            		}
            		else {
HXLINE( 390)			bitmap1 = sprite1->_graphic->bitmap;
            		}
HXLINE( 391)		 ::gge::engine::graphic::BitmapData bitmap2;
HXDLIN( 391)		if (::hx::IsNull( sprite2->_graphic )) {
HXLINE( 391)			bitmap2 = null();
            		}
            		else {
HXLINE( 391)			bitmap2 = sprite2->_graphic->bitmap;
            		}
HXLINE( 392)		bool _hx_tmp16;
HXDLIN( 392)		if (::hx::IsNotNull( bitmap1 )) {
HXLINE( 392)			_hx_tmp16 = ::hx::IsNull( bitmap2 );
            		}
            		else {
HXLINE( 392)			_hx_tmp16 = true;
            		}
HXDLIN( 392)		if (_hx_tmp16) {
HXLINE( 392)			return true;
            		}
HXLINE( 394)		::Array< Float > region1 = ::gge::framework::flixel::util::FlxCollision_obj::regionOf(sprite1,bitmap1,left,top,right1,bottom1);
HXLINE( 395)		if (::hx::IsNull( region1 )) {
HXLINE( 395)			return false;
            		}
HXLINE( 396)		::Array< Float > region2 = ::gge::framework::flixel::util::FlxCollision_obj::regionOf(sprite2,bitmap2,left,top,right1,bottom1);
HXLINE( 397)		if (::hx::IsNull( region2 )) {
HXLINE( 397)			return false;
            		}
HXLINE( 399)		int width1 = ::Std_obj::_hx_int(region1->__get(2));
HXLINE( 400)		int height1 = ::Std_obj::_hx_int(region1->__get(3));
HXLINE( 401)		int width2 = ::Std_obj::_hx_int(region2->__get(2));
HXLINE( 402)		int height2 = ::Std_obj::_hx_int(region2->__get(3));
HXLINE( 403)		bool _hx_tmp17;
HXDLIN( 403)		bool _hx_tmp18;
HXDLIN( 403)		bool _hx_tmp19;
HXDLIN( 403)		if ((width1 > 0)) {
HXLINE( 403)			_hx_tmp19 = (height1 <= 0);
            		}
            		else {
HXLINE( 403)			_hx_tmp19 = true;
            		}
HXDLIN( 403)		if (!(_hx_tmp19)) {
HXLINE( 403)			_hx_tmp18 = (width2 <= 0);
            		}
            		else {
HXLINE( 403)			_hx_tmp18 = true;
            		}
HXDLIN( 403)		if (!(_hx_tmp18)) {
HXLINE( 403)			_hx_tmp17 = (height2 <= 0);
            		}
            		else {
HXLINE( 403)			_hx_tmp17 = true;
            		}
HXDLIN( 403)		if (_hx_tmp17) {
HXLINE( 403)			return false;
            		}
HXLINE( 405)		int samplesX = ::Std_obj::_hx_int(::Math_obj::min(( (Float)(width1) ),( (Float)(width2) )));
HXLINE( 406)		int samplesY = ::Std_obj::_hx_int(::Math_obj::min(( (Float)(height1) ),( (Float)(height2) )));
HXLINE( 407)		bool _hx_tmp20;
HXDLIN( 407)		if ((samplesX > 0)) {
HXLINE( 407)			_hx_tmp20 = (samplesY <= 0);
            		}
            		else {
HXLINE( 407)			_hx_tmp20 = true;
            		}
HXDLIN( 407)		if (_hx_tmp20) {
HXLINE( 407)			return false;
            		}
HXLINE( 409)		int pixels1 = ::Std_obj::_hx_int(region1->__get(0));
HXDLIN( 409)		 ::haxe::io::Bytes pixels11 = bitmap1->readPixels(pixels1,::Std_obj::_hx_int(region1->__get(1)),width1,height1);
HXLINE( 410)		int pixels2 = ::Std_obj::_hx_int(region2->__get(0));
HXDLIN( 410)		 ::haxe::io::Bytes pixels21 = bitmap2->readPixels(pixels2,::Std_obj::_hx_int(region2->__get(1)),width2,height2);
HXLINE( 411)		bool _hx_tmp21;
HXDLIN( 411)		if ((pixels11->length != 0)) {
HXLINE( 411)			_hx_tmp21 = (pixels21->length == 0);
            		}
            		else {
HXLINE( 411)			_hx_tmp21 = true;
            		}
HXDLIN( 411)		if (_hx_tmp21) {
HXLINE( 411)			return false;
            		}
HXLINE( 413)		{
HXLINE( 413)			int _g = 0;
HXDLIN( 413)			while((_g < samplesY)){
HXLINE( 413)				_g = (_g + 1);
HXDLIN( 413)				int sampleY = (_g - 1);
HXLINE( 414)				int row1 = ((::Std_obj::_hx_int((((sampleY + ((Float)0.5)) / ( (Float)(samplesY) )) * ( (Float)(height1) ))) * width1) * 4);
HXLINE( 415)				int row2 = ((::Std_obj::_hx_int((((sampleY + ((Float)0.5)) / ( (Float)(samplesY) )) * ( (Float)(height2) ))) * width2) * 4);
HXLINE( 417)				{
HXLINE( 417)					int _g1 = 0;
HXDLIN( 417)					while((_g1 < samplesX)){
HXLINE( 417)						_g1 = (_g1 + 1);
HXDLIN( 417)						int sampleX = (_g1 - 1);
HXLINE( 418)						int column1 = ::Std_obj::_hx_int((((sampleX + ((Float)0.5)) / ( (Float)(samplesX) )) * ( (Float)(width1) )));
HXLINE( 419)						int column2 = ::Std_obj::_hx_int((((sampleX + ((Float)0.5)) / ( (Float)(samplesX) )) * ( (Float)(width2) )));
HXLINE( 421)						int alpha1 = ( (int)(pixels11->b->__get(((row1 + (column1 * 4)) + 3))) );
HXLINE( 422)						int alpha2 = ( (int)(pixels21->b->__get(((row2 + (column2 * 4)) + 3))) );
HXLINE( 423)						bool _hx_tmp22;
HXDLIN( 423)						bool _hx_tmp23;
HXDLIN( 423)						if ((alpha1 > 0)) {
HXLINE( 423)							if ((alphaTolerance < 255)) {
HXLINE( 423)								_hx_tmp23 = (alpha1 > alphaTolerance);
            							}
            							else {
HXLINE( 423)								_hx_tmp23 = true;
            							}
            						}
            						else {
HXLINE( 423)							_hx_tmp23 = false;
            						}
HXDLIN( 423)						if (_hx_tmp23) {
HXLINE( 423)							if ((alpha2 > 0)) {
HXLINE( 423)								if ((alphaTolerance < 255)) {
HXLINE( 423)									_hx_tmp22 = (alpha2 > alphaTolerance);
            								}
            								else {
HXLINE( 423)									_hx_tmp22 = true;
            								}
            							}
            							else {
HXLINE( 423)								_hx_tmp22 = false;
            							}
            						}
            						else {
HXLINE( 423)							_hx_tmp22 = false;
            						}
HXDLIN( 423)						if (_hx_tmp22) {
HXLINE( 423)							return true;
            						}
            					}
            				}
            			}
            		}
HXLINE( 427)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC4(FlxCollision_obj,pixelPerfectCheck,return )

bool FlxCollision_obj::pixelPerfectPointCheck(Float pointX,Float pointY, ::gge::framework::flixel::FlxSprite sprite,::hx::Null< int >  __o_alphaTolerance, ::gge::framework::flixel::FlxCamera camera){
            		int alphaTolerance = __o_alphaTolerance.Default(255);
            	HX_STACKFRAME(&_hx_pos_258b4b6d36c54463_437_pixelPerfectPointCheck)
HXLINE( 438)		bool _hx_tmp;
HXDLIN( 438)		bool _hx_tmp1;
HXDLIN( 438)		bool _hx_tmp2;
HXDLIN( 438)		if (::hx::IsNotNull( sprite )) {
HXLINE( 438)			bool _hx_tmp3;
HXDLIN( 438)			if (sprite->_exists) {
HXLINE( 438)				_hx_tmp3 = !(sprite->destroyed);
            			}
            			else {
HXLINE( 438)				_hx_tmp3 = false;
            			}
HXDLIN( 438)			_hx_tmp2 = !(_hx_tmp3);
            		}
            		else {
HXLINE( 438)			_hx_tmp2 = true;
            		}
HXDLIN( 438)		if (!(_hx_tmp2)) {
HXLINE( 438)			_hx_tmp1 = !(::Math_obj::isFinite(pointX));
            		}
            		else {
HXLINE( 438)			_hx_tmp1 = true;
            		}
HXDLIN( 438)		if (!(_hx_tmp1)) {
HXLINE( 438)			_hx_tmp = !(::Math_obj::isFinite(pointY));
            		}
            		else {
HXLINE( 438)			_hx_tmp = true;
            		}
HXDLIN( 438)		if (_hx_tmp) {
HXLINE( 438)			return false;
            		}
HXLINE( 439)		Float _hx_tmp4;
HXDLIN( 439)		if (::hx::IsNull( sprite->nativeObject )) {
HXLINE( 439)			_hx_tmp4 = ( (Float)(0) );
            		}
            		else {
HXLINE( 439)			_hx_tmp4 = sprite->angleDegrees;
            		}
HXDLIN( 439)		if ((_hx_tmp4 != 0)) {
HXLINE( 440)			bool _hx_tmp5;
HXDLIN( 440)			bool _hx_tmp6;
HXDLIN( 440)			if ((pointX >= sprite->positionX)) {
HXLINE( 440)				Float sprite1 = sprite->positionX;
HXDLIN( 440)				_hx_tmp6 = (pointX <= (sprite1 + sprite->get_width()));
            			}
            			else {
HXLINE( 440)				_hx_tmp6 = false;
            			}
HXDLIN( 440)			if (_hx_tmp6) {
HXLINE( 440)				_hx_tmp5 = (pointY >= sprite->positionY);
            			}
            			else {
HXLINE( 440)				_hx_tmp5 = false;
            			}
HXDLIN( 440)			if (_hx_tmp5) {
HXLINE( 441)				Float sprite2 = sprite->positionY;
HXDLIN( 441)				return (pointY <= (sprite2 + sprite->get_height()));
            			}
            			else {
HXLINE( 440)				return false;
            			}
            		}
HXLINE( 444)		 ::gge::engine::graphic::BitmapData bitmap;
HXDLIN( 444)		if (::hx::IsNull( sprite->_graphic )) {
HXLINE( 444)			bitmap = null();
            		}
            		else {
HXLINE( 444)			bitmap = sprite->_graphic->bitmap;
            		}
HXLINE( 445)		if (::hx::IsNull( bitmap )) {
HXLINE( 445)			return false;
            		}
HXLINE( 447)		 ::gge::framework::flixel::animation::FlxFrame frame = sprite->_frame;
HXLINE( 448)		Float frameWidth;
HXDLIN( 448)		bool frameWidth1;
HXDLIN( 448)		if (::hx::IsNotNull( frame )) {
HXLINE( 448)			frameWidth1 = (frame->width > 0);
            		}
            		else {
HXLINE( 448)			frameWidth1 = false;
            		}
HXDLIN( 448)		if (frameWidth1) {
HXLINE( 448)			frameWidth = frame->width;
            		}
            		else {
HXLINE( 448)			frameWidth = ( (Float)(sprite->get_frameWidth()) );
            		}
HXLINE( 449)		Float frameHeight;
HXDLIN( 449)		bool frameHeight1;
HXDLIN( 449)		if (::hx::IsNotNull( frame )) {
HXLINE( 449)			frameHeight1 = (frame->height > 0);
            		}
            		else {
HXLINE( 449)			frameHeight1 = false;
            		}
HXDLIN( 449)		if (frameHeight1) {
HXLINE( 449)			frameHeight = frame->height;
            		}
            		else {
HXLINE( 449)			frameHeight = ( (Float)(sprite->get_frameHeight()) );
            		}
HXLINE( 450)		bool _hx_tmp7;
HXDLIN( 450)		if (!((frameWidth <= 0))) {
HXLINE( 450)			_hx_tmp7 = (frameHeight <= 0);
            		}
            		else {
HXLINE( 450)			_hx_tmp7 = true;
            		}
HXDLIN( 450)		if (_hx_tmp7) {
HXLINE( 450)			return false;
            		}
HXLINE( 452)		Float frameX;
HXDLIN( 452)		if (::hx::IsNotNull( frame )) {
HXLINE( 452)			frameX = frame->x;
            		}
            		else {
HXLINE( 452)			frameX = ( (Float)(0) );
            		}
HXLINE( 453)		Float frameY;
HXDLIN( 453)		if (::hx::IsNotNull( frame )) {
HXLINE( 453)			frameY = frame->y;
            		}
            		else {
HXLINE( 453)			frameY = ( (Float)(0) );
            		}
HXLINE( 454)		Float frameOffsetX;
HXDLIN( 454)		if (::hx::IsNotNull( frame )) {
HXLINE( 454)			frameOffsetX = frame->offset->x;
            		}
            		else {
HXLINE( 454)			frameOffsetX = ( (Float)(0) );
            		}
HXLINE( 455)		Float frameOffsetY;
HXDLIN( 455)		if (::hx::IsNotNull( frame )) {
HXLINE( 455)			frameOffsetY = frame->offset->y;
            		}
            		else {
HXLINE( 455)			frameOffsetY = ( (Float)(0) );
            		}
HXLINE( 459)		Float scaleX = sprite->scale->x;
HXLINE( 460)		Float scaleY = sprite->scale->y;
HXLINE( 461)		Float absScaleX;
HXDLIN( 461)		if ((::Math_obj::abs(scaleX) < ((Float)1e-4))) {
HXLINE( 461)			absScaleX = ((Float)1e-4);
            		}
            		else {
HXLINE( 461)			absScaleX = ::Math_obj::abs(scaleX);
            		}
HXLINE( 462)		Float absScaleY;
HXDLIN( 462)		if ((::Math_obj::abs(scaleY) < ((Float)1e-4))) {
HXLINE( 462)			absScaleY = ((Float)1e-4);
            		}
            		else {
HXLINE( 462)			absScaleY = ::Math_obj::abs(scaleY);
            		}
HXLINE( 470)		Float localX = ((pointX - (((sprite->positionX - sprite->offset->x) + frameOffsetX) + ((sprite->origin->x - frameOffsetX) * (( (Float)(1) ) - absScaleX)))) / absScaleX);
HXLINE( 471)		Float localY = ((pointY - (((sprite->positionY - sprite->offset->y) + frameOffsetY) + ((sprite->origin->y - frameOffsetY) * (( (Float)(1) ) - absScaleY)))) / absScaleY);
HXLINE( 473)		if ((sprite->_flipX != (scaleX < 0))) {
HXLINE( 473)			localX = (frameWidth - localX);
            		}
HXLINE( 474)		if ((sprite->_flipY != (scaleY < 0))) {
HXLINE( 474)			localY = (frameHeight - localY);
            		}
HXLINE( 476)		bool _hx_tmp8;
HXDLIN( 476)		bool _hx_tmp9;
HXDLIN( 476)		bool _hx_tmp10;
HXDLIN( 476)		if (!((localX < 0))) {
HXLINE( 476)			_hx_tmp10 = (localY < 0);
            		}
            		else {
HXLINE( 476)			_hx_tmp10 = true;
            		}
HXDLIN( 476)		if (!(_hx_tmp10)) {
HXLINE( 476)			_hx_tmp9 = (localX >= frameWidth);
            		}
            		else {
HXLINE( 476)			_hx_tmp9 = true;
            		}
HXDLIN( 476)		if (!(_hx_tmp9)) {
HXLINE( 476)			_hx_tmp8 = (localY >= frameHeight);
            		}
            		else {
HXLINE( 476)			_hx_tmp8 = true;
            		}
HXDLIN( 476)		if (_hx_tmp8) {
HXLINE( 476)			return false;
            		}
HXLINE( 478)		int textureX = ::Std_obj::_hx_int((frameX + localX));
HXLINE( 479)		int textureY = ::Std_obj::_hx_int((frameY + localY));
HXLINE( 480)		bool _hx_tmp11;
HXDLIN( 480)		bool _hx_tmp12;
HXDLIN( 480)		bool _hx_tmp13;
HXDLIN( 480)		if ((textureX >= 0)) {
HXLINE( 480)			_hx_tmp13 = (textureY < 0);
            		}
            		else {
HXLINE( 480)			_hx_tmp13 = true;
            		}
HXDLIN( 480)		if (!(_hx_tmp13)) {
HXLINE( 480)			int _hx_tmp14;
HXDLIN( 480)			if ((( (int)(bitmap->get_handle()) ) == 0)) {
HXLINE( 480)				_hx_tmp14 = 0;
            			}
            			else {
HXLINE( 480)				_hx_tmp14 = abiBitmapDataGetWidth(bitmap->get_handle());
            			}
HXDLIN( 480)			_hx_tmp12 = (textureX >= _hx_tmp14);
            		}
            		else {
HXLINE( 480)			_hx_tmp12 = true;
            		}
HXDLIN( 480)		if (!(_hx_tmp12)) {
HXLINE( 480)			int _hx_tmp15;
HXDLIN( 480)			if ((( (int)(bitmap->get_handle()) ) == 0)) {
HXLINE( 480)				_hx_tmp15 = 0;
            			}
            			else {
HXLINE( 480)				_hx_tmp15 = abiBitmapDataGetHeight(bitmap->get_handle());
            			}
HXDLIN( 480)			_hx_tmp11 = (textureY >= _hx_tmp15);
            		}
            		else {
HXLINE( 480)			_hx_tmp11 = true;
            		}
HXDLIN( 480)		if (_hx_tmp11) {
HXLINE( 480)			return false;
            		}
HXLINE( 482)		int alpha = (::hx::UShr(bitmap->getPixel(textureX,textureY),24) & 255);
HXLINE( 483)		if ((alpha > 0)) {
HXLINE( 483)			if ((alphaTolerance < 255)) {
HXLINE( 483)				return (alpha > alphaTolerance);
            			}
            			else {
HXLINE( 483)				return true;
            			}
            		}
            		else {
HXLINE( 483)			return false;
            		}
HXDLIN( 483)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC5(FlxCollision_obj,pixelPerfectPointCheck,return )

::Array< Float > FlxCollision_obj::regionOf( ::gge::framework::flixel::FlxSprite sprite, ::gge::engine::graphic::BitmapData bitmap,Float left,Float top,Float right,Float bottom){
            	HX_STACKFRAME(&_hx_pos_258b4b6d36c54463_492_regionOf)
HXLINE( 493)		 ::gge::framework::flixel::animation::FlxFrame frame = sprite->_frame;
HXLINE( 494)		Float frameWidth;
HXDLIN( 494)		bool frameWidth1;
HXDLIN( 494)		if (::hx::IsNotNull( frame )) {
HXLINE( 494)			frameWidth1 = (frame->width > 0);
            		}
            		else {
HXLINE( 494)			frameWidth1 = false;
            		}
HXDLIN( 494)		if (frameWidth1) {
HXLINE( 494)			frameWidth = frame->width;
            		}
            		else {
HXLINE( 494)			frameWidth = ( (Float)(sprite->get_frameWidth()) );
            		}
HXLINE( 495)		Float frameHeight;
HXDLIN( 495)		bool frameHeight1;
HXDLIN( 495)		if (::hx::IsNotNull( frame )) {
HXLINE( 495)			frameHeight1 = (frame->height > 0);
            		}
            		else {
HXLINE( 495)			frameHeight1 = false;
            		}
HXDLIN( 495)		if (frameHeight1) {
HXLINE( 495)			frameHeight = frame->height;
            		}
            		else {
HXLINE( 495)			frameHeight = ( (Float)(sprite->get_frameHeight()) );
            		}
HXLINE( 496)		bool _hx_tmp;
HXDLIN( 496)		if (!((frameWidth <= 0))) {
HXLINE( 496)			_hx_tmp = (frameHeight <= 0);
            		}
            		else {
HXLINE( 496)			_hx_tmp = true;
            		}
HXDLIN( 496)		if (_hx_tmp) {
HXLINE( 496)			return null();
            		}
HXLINE( 498)		Float frameX;
HXDLIN( 498)		if (::hx::IsNotNull( frame )) {
HXLINE( 498)			frameX = frame->x;
            		}
            		else {
HXLINE( 498)			frameX = ( (Float)(0) );
            		}
HXLINE( 499)		Float frameY;
HXDLIN( 499)		if (::hx::IsNotNull( frame )) {
HXLINE( 499)			frameY = frame->y;
            		}
            		else {
HXLINE( 499)			frameY = ( (Float)(0) );
            		}
HXLINE( 500)		Float frameOffsetX;
HXDLIN( 500)		if (::hx::IsNotNull( frame )) {
HXLINE( 500)			frameOffsetX = frame->offset->x;
            		}
            		else {
HXLINE( 500)			frameOffsetX = ( (Float)(0) );
            		}
HXLINE( 501)		Float frameOffsetY;
HXDLIN( 501)		if (::hx::IsNotNull( frame )) {
HXLINE( 501)			frameOffsetY = frame->offset->y;
            		}
            		else {
HXLINE( 501)			frameOffsetY = ( (Float)(0) );
            		}
HXLINE( 505)		Float scaleX = sprite->scale->x;
HXLINE( 506)		Float scaleY = sprite->scale->y;
HXLINE( 507)		Float absScaleX;
HXDLIN( 507)		if ((::Math_obj::abs(scaleX) < ((Float)1e-4))) {
HXLINE( 507)			absScaleX = ((Float)1e-4);
            		}
            		else {
HXLINE( 507)			absScaleX = ::Math_obj::abs(scaleX);
            		}
HXLINE( 508)		Float absScaleY;
HXDLIN( 508)		if ((::Math_obj::abs(scaleY) < ((Float)1e-4))) {
HXLINE( 508)			absScaleY = ((Float)1e-4);
            		}
            		else {
HXLINE( 508)			absScaleY = ::Math_obj::abs(scaleY);
            		}
HXLINE( 513)		Float destX = (((sprite->positionX - sprite->offset->x) + frameOffsetX) + ((sprite->origin->x - frameOffsetX) * (( (Float)(1) ) - absScaleX)));
HXLINE( 514)		Float destY = (((sprite->positionY - sprite->offset->y) + frameOffsetY) + ((sprite->origin->y - frameOffsetY) * (( (Float)(1) ) - absScaleY)));
HXLINE( 517)		Float value = ((left - destX) / absScaleX);
HXDLIN( 517)		Float localLeft;
HXDLIN( 517)		if ((value < 0)) {
HXLINE( 517)			localLeft = ( (Float)(0) );
            		}
            		else {
HXLINE( 517)			if ((value > frameWidth)) {
HXLINE( 517)				localLeft = frameWidth;
            			}
            			else {
HXLINE( 517)				localLeft = value;
            			}
            		}
HXLINE( 518)		Float value1 = ((right - destX) / absScaleX);
HXDLIN( 518)		Float localRight;
HXDLIN( 518)		if ((value1 < 0)) {
HXLINE( 518)			localRight = ( (Float)(0) );
            		}
            		else {
HXLINE( 518)			if ((value1 > frameWidth)) {
HXLINE( 518)				localRight = frameWidth;
            			}
            			else {
HXLINE( 518)				localRight = value1;
            			}
            		}
HXLINE( 519)		Float value2 = ((top - destY) / absScaleY);
HXDLIN( 519)		Float localTop;
HXDLIN( 519)		if ((value2 < 0)) {
HXLINE( 519)			localTop = ( (Float)(0) );
            		}
            		else {
HXLINE( 519)			if ((value2 > frameHeight)) {
HXLINE( 519)				localTop = frameHeight;
            			}
            			else {
HXLINE( 519)				localTop = value2;
            			}
            		}
HXLINE( 520)		Float value3 = ((bottom - destY) / absScaleY);
HXDLIN( 520)		Float localBottom;
HXDLIN( 520)		if ((value3 < 0)) {
HXLINE( 520)			localBottom = ( (Float)(0) );
            		}
            		else {
HXLINE( 520)			if ((value3 > frameHeight)) {
HXLINE( 520)				localBottom = frameHeight;
            			}
            			else {
HXLINE( 520)				localBottom = value3;
            			}
            		}
HXLINE( 522)		Float minX = ::Math_obj::min(localLeft,localRight);
HXLINE( 523)		Float maxX = ::Math_obj::max(localLeft,localRight);
HXLINE( 524)		if ((sprite->_flipX != (scaleX < 0))) {
HXLINE( 526)			Float mirroredMax = (frameWidth - minX);
HXLINE( 527)			minX = (frameWidth - maxX);
HXLINE( 528)			maxX = mirroredMax;
            		}
HXLINE( 531)		Float minY = ::Math_obj::min(localTop,localBottom);
HXLINE( 532)		Float maxY = ::Math_obj::max(localTop,localBottom);
HXLINE( 533)		if ((sprite->_flipY != (scaleY < 0))) {
HXLINE( 535)			Float mirroredMax1 = (frameHeight - minY);
HXLINE( 536)			minY = (frameHeight - maxY);
HXLINE( 537)			maxY = mirroredMax1;
            		}
HXLINE( 540)		Float value4 = ( (Float)(::Math_obj::floor((frameX + minX))) );
HXDLIN( 540)		Float max;
HXDLIN( 540)		if ((( (int)(bitmap->get_handle()) ) == 0)) {
HXLINE( 540)			max = ( (Float)(0) );
            		}
            		else {
HXLINE( 540)			max = ( (Float)(abiBitmapDataGetWidth(bitmap->get_handle())) );
            		}
HXDLIN( 540)		Float startX;
HXDLIN( 540)		if ((value4 < 0)) {
HXLINE( 540)			startX = ( (Float)(0) );
            		}
            		else {
HXLINE( 540)			if ((value4 > max)) {
HXLINE( 540)				startX = max;
            			}
            			else {
HXLINE( 540)				startX = value4;
            			}
            		}
HXLINE( 541)		Float value5 = ( (Float)(::Math_obj::ceil((frameX + maxX))) );
HXDLIN( 541)		Float max1;
HXDLIN( 541)		if ((( (int)(bitmap->get_handle()) ) == 0)) {
HXLINE( 541)			max1 = ( (Float)(0) );
            		}
            		else {
HXLINE( 541)			max1 = ( (Float)(abiBitmapDataGetWidth(bitmap->get_handle())) );
            		}
HXDLIN( 541)		Float endX;
HXDLIN( 541)		if ((value5 < 0)) {
HXLINE( 541)			endX = ( (Float)(0) );
            		}
            		else {
HXLINE( 541)			if ((value5 > max1)) {
HXLINE( 541)				endX = max1;
            			}
            			else {
HXLINE( 541)				endX = value5;
            			}
            		}
HXLINE( 542)		Float value6 = ( (Float)(::Math_obj::floor((frameY + minY))) );
HXDLIN( 542)		Float max2;
HXDLIN( 542)		if ((( (int)(bitmap->get_handle()) ) == 0)) {
HXLINE( 542)			max2 = ( (Float)(0) );
            		}
            		else {
HXLINE( 542)			max2 = ( (Float)(abiBitmapDataGetHeight(bitmap->get_handle())) );
            		}
HXDLIN( 542)		Float startY;
HXDLIN( 542)		if ((value6 < 0)) {
HXLINE( 542)			startY = ( (Float)(0) );
            		}
            		else {
HXLINE( 542)			if ((value6 > max2)) {
HXLINE( 542)				startY = max2;
            			}
            			else {
HXLINE( 542)				startY = value6;
            			}
            		}
HXLINE( 543)		Float value7 = ( (Float)(::Math_obj::ceil((frameY + maxY))) );
HXDLIN( 543)		Float max3;
HXDLIN( 543)		if ((( (int)(bitmap->get_handle()) ) == 0)) {
HXLINE( 543)			max3 = ( (Float)(0) );
            		}
            		else {
HXLINE( 543)			max3 = ( (Float)(abiBitmapDataGetHeight(bitmap->get_handle())) );
            		}
HXDLIN( 543)		Float endY;
HXDLIN( 543)		if ((value7 < 0)) {
HXLINE( 543)			endY = ( (Float)(0) );
            		}
            		else {
HXLINE( 543)			if ((value7 > max3)) {
HXLINE( 543)				endY = max3;
            			}
            			else {
HXLINE( 543)				endY = value7;
            			}
            		}
HXLINE( 544)		bool _hx_tmp1;
HXDLIN( 544)		if (!((endX <= startX))) {
HXLINE( 544)			_hx_tmp1 = (endY <= startY);
            		}
            		else {
HXLINE( 544)			_hx_tmp1 = true;
            		}
HXDLIN( 544)		if (_hx_tmp1) {
HXLINE( 544)			return null();
            		}
HXLINE( 546)		return ::Array_obj< Float >::__new(4)->init(0,startX)->init(1,startY)->init(2,(endX - startX))->init(3,(endY - startY));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC6(FlxCollision_obj,regionOf,return )


FlxCollision_obj::FlxCollision_obj()
{
}

bool FlxCollision_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"regionOf") ) { outValue = regionOf_dyn(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"satOverlap") ) { outValue = satOverlap_dyn(); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"aabbOverlap") ) { outValue = aabbOverlap_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"pointInAabb") ) { outValue = pointInAabb_dyn(); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"circleVsRect") ) { outValue = circleVsRect_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"_polyBoundsA") ) { outValue = ( _polyBoundsA ); return true; }
		if (HX_FIELD_EQ(inName,"_polyBoundsB") ) { outValue = ( _polyBoundsB ); return true; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"polygonBounds") ) { outValue = polygonBounds_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"rectToPolygon") ) { outValue = rectToPolygon_dyn(); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"circleVsCircle") ) { outValue = circleVsCircle_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"isValidPolygon") ) { outValue = isValidPolygon_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"polygonOverlap") ) { outValue = polygonOverlap_dyn(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"aabbRectOverlap") ) { outValue = aabbRectOverlap_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"setPolygonPoint") ) { outValue = setPolygonPoint_dyn(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"aabbRectsOverlap") ) { outValue = aabbRectsOverlap_dyn(); return true; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"pixelPerfectCheck") ) { outValue = pixelPerfectCheck_dyn(); return true; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"polygonPointOverlap") ) { outValue = polygonPointOverlap_dyn(); return true; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"circleObjectsOverlap") ) { outValue = circleObjectsOverlap_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"rotatedRectToPolygon") ) { outValue = rotatedRectToPolygon_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"polygonCircleOverlap") ) { outValue = polygonCircleOverlap_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"polygonAxesSeparated") ) { outValue = polygonAxesSeparated_dyn(); return true; }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"distancePointToSegment") ) { outValue = distancePointToSegment_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"pixelPerfectPointCheck") ) { outValue = pixelPerfectPointCheck_dyn(); return true; }
		break;
	case 23:
		if (HX_FIELD_EQ(inName,"polygonsSeparatedOnAxis") ) { outValue = polygonsSeparatedOnAxis_dyn(); return true; }
	}
	return false;
}

bool FlxCollision_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 12:
		if (HX_FIELD_EQ(inName,"_polyBoundsA") ) { _polyBoundsA=ioValue.Cast<  ::gge::framework::flixel::math::FlxRect >(); return true; }
		if (HX_FIELD_EQ(inName,"_polyBoundsB") ) { _polyBoundsB=ioValue.Cast<  ::gge::framework::flixel::math::FlxRect >(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *FlxCollision_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo FlxCollision_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxRect */ ,(void *) &FlxCollision_obj::_polyBoundsA,HX_("_polyBoundsA",41,19,5c,ef)},
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxRect */ ,(void *) &FlxCollision_obj::_polyBoundsB,HX_("_polyBoundsB",42,19,5c,ef)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static void FlxCollision_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(FlxCollision_obj::_polyBoundsA,"_polyBoundsA");
	HX_MARK_MEMBER_NAME(FlxCollision_obj::_polyBoundsB,"_polyBoundsB");
};

#ifdef HXCPP_VISIT_ALLOCS
static void FlxCollision_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(FlxCollision_obj::_polyBoundsA,"_polyBoundsA");
	HX_VISIT_MEMBER_NAME(FlxCollision_obj::_polyBoundsB,"_polyBoundsB");
};

#endif

::hx::Class FlxCollision_obj::__mClass;

static ::String FlxCollision_obj_sStaticFields[] = {
	HX_("aabbRectsOverlap",38,1f,ed,27),
	HX_("aabbOverlap",c7,5c,99,cc),
	HX_("aabbRectOverlap",03,84,34,2f),
	HX_("pointInAabb",95,c5,65,63),
	HX_("circleVsCircle",5d,97,9e,ca),
	HX_("circleVsRect",31,95,4c,d6),
	HX_("circleObjectsOverlap",43,07,16,42),
	HX_("isValidPolygon",e8,6b,2a,f5),
	HX_("polygonBounds",8f,14,2b,6c),
	HX_("rectToPolygon",7b,08,f8,db),
	HX_("rotatedRectToPolygon",12,79,dd,f5),
	HX_("_polyBoundsA",41,19,5c,ef),
	HX_("_polyBoundsB",42,19,5c,ef),
	HX_("polygonOverlap",2d,0c,df,ee),
	HX_("satOverlap",01,c4,29,b0),
	HX_("polygonPointOverlap",b1,fe,8d,36),
	HX_("polygonCircleOverlap",7d,24,ed,05),
	HX_("setPolygonPoint",38,ba,84,f6),
	HX_("polygonAxesSeparated",e2,1a,31,9c),
	HX_("polygonsSeparatedOnAxis",28,77,47,14),
	HX_("distancePointToSegment",1d,a3,37,68),
	HX_("pixelPerfectCheck",21,18,e0,ff),
	HX_("pixelPerfectPointCheck",5f,f0,41,df),
	HX_("regionOf",2b,2b,f6,cd),
	::String(null())
};

void FlxCollision_obj::__register()
{
	FlxCollision_obj _hx_dummy;
	FlxCollision_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.util.FlxCollision",93,8f,c7,36);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxCollision_obj::__GetStatic;
	__mClass->mSetStaticField = &FlxCollision_obj::__SetStatic;
	__mClass->mMarkFunc = FlxCollision_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxCollision_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< FlxCollision_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = FlxCollision_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxCollision_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxCollision_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void FlxCollision_obj::__boot()
{
{
            	HX_GC_STACKFRAME(&_hx_pos_258b4b6d36c54463_240_boot)
HXDLIN( 240)		_polyBoundsA =  ::gge::framework::flixel::math::FlxRect_obj::__alloc( HX_CTX ,null(),null(),null(),null());
            	}
{
            	HX_GC_STACKFRAME(&_hx_pos_258b4b6d36c54463_241_boot)
HXDLIN( 241)		_polyBoundsB =  ::gge::framework::flixel::math::FlxRect_obj::__alloc( HX_CTX ,null(),null(),null(),null());
            	}
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util
