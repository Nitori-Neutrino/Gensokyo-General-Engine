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
#ifndef INCLUDED_gge_framework_flixel_math_FlxRect
#include <gge/framework/flixel/math/FlxRect.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxBroadPhase
#include <gge/framework/flixel/util/FlxBroadPhase.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxBruteForceBroadPhase
#include <gge/framework/flixel/util/FlxBruteForceBroadPhase.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxCollision
#include <gge/framework/flixel/util/FlxCollision.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxQuadTree
#include <gge/framework/flixel/util/FlxQuadTree.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxSpatialHash
#include <gge/framework/flixel/util/FlxSpatialHash.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxUniformGrid
#include <gge/framework/flixel/util/FlxUniformGrid.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_IFlxBroadPhase
#include <gge/framework/flixel/util/IFlxBroadPhase.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util__FlxBroadPhaseKind_FlxBroadPhaseKind_Impl_
#include <gge/framework/flixel/util/_FlxBroadPhaseKind/FlxBroadPhaseKind_Impl_.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_a55a25f0d606638f_47_create,"gge.framework.flixel.util.FlxBroadPhase","create",0x49d43552,"gge.framework.flixel.util.FlxBroadPhase.create","gge/framework/flixel/util/FlxBroadPhase.hx",47,0x183b4d08)
HX_LOCAL_STACK_FRAME(_hx_pos_a55a25f0d606638f_108_selectKind,"gge.framework.flixel.util.FlxBroadPhase","selectKind",0xc55f07c6,"gge.framework.flixel.util.FlxBroadPhase.selectKind","gge/framework/flixel/util/FlxBroadPhase.hx",108,0x183b4d08)
HX_LOCAL_STACK_FRAME(_hx_pos_a55a25f0d606638f_136_createForScene,"gge.framework.flixel.util.FlxBroadPhase","createForScene",0x162cf4f5,"gge.framework.flixel.util.FlxBroadPhase.createForScene","gge/framework/flixel/util/FlxBroadPhase.hx",136,0x183b4d08)
HX_LOCAL_STACK_FRAME(_hx_pos_a55a25f0d606638f_152_isEligible,"gge.framework.flixel.util.FlxBroadPhase","isEligible",0x35cea877,"gge.framework.flixel.util.FlxBroadPhase.isEligible","gge/framework/flixel/util/FlxBroadPhase.hx",152,0x183b4d08)
HX_LOCAL_STACK_FRAME(_hx_pos_a55a25f0d606638f_157_scanCrossPairs,"gge.framework.flixel.util.FlxBroadPhase","scanCrossPairs",0x114c4fac,"gge.framework.flixel.util.FlxBroadPhase.scanCrossPairs","gge/framework/flixel/util/FlxBroadPhase.hx",157,0x183b4d08)
HX_LOCAL_STACK_FRAME(_hx_pos_a55a25f0d606638f_183_forEachCrossPair,"gge.framework.flixel.util.FlxBroadPhase","forEachCrossPair",0xdeb0ae86,"gge.framework.flixel.util.FlxBroadPhase.forEachCrossPair","gge/framework/flixel/util/FlxBroadPhase.hx",183,0x183b4d08)
HX_LOCAL_STACK_FRAME(_hx_pos_a55a25f0d606638f_38_boot,"gge.framework.flixel.util.FlxBroadPhase","boot",0x428af108,"gge.framework.flixel.util.FlxBroadPhase.boot","gge/framework/flixel/util/FlxBroadPhase.hx",38,0x183b4d08)
HX_LOCAL_STACK_FRAME(_hx_pos_a55a25f0d606638f_39_boot,"gge.framework.flixel.util.FlxBroadPhase","boot",0x428af108,"gge.framework.flixel.util.FlxBroadPhase.boot","gge/framework/flixel/util/FlxBroadPhase.hx",39,0x183b4d08)
HX_LOCAL_STACK_FRAME(_hx_pos_a55a25f0d606638f_40_boot,"gge.framework.flixel.util.FlxBroadPhase","boot",0x428af108,"gge.framework.flixel.util.FlxBroadPhase.boot","gge/framework/flixel/util/FlxBroadPhase.hx",40,0x183b4d08)
HX_LOCAL_STACK_FRAME(_hx_pos_a55a25f0d606638f_41_boot,"gge.framework.flixel.util.FlxBroadPhase","boot",0x428af108,"gge.framework.flixel.util.FlxBroadPhase.boot","gge/framework/flixel/util/FlxBroadPhase.hx",41,0x183b4d08)
HX_LOCAL_STACK_FRAME(_hx_pos_a55a25f0d606638f_42_boot,"gge.framework.flixel.util.FlxBroadPhase","boot",0x428af108,"gge.framework.flixel.util.FlxBroadPhase.boot","gge/framework/flixel/util/FlxBroadPhase.hx",42,0x183b4d08)
namespace gge{
namespace framework{
namespace flixel{
namespace util{

void FlxBroadPhase_obj::__construct() { }

Dynamic FlxBroadPhase_obj::__CreateEmpty() { return new FlxBroadPhase_obj; }

void *FlxBroadPhase_obj::_hx_vtable = 0;

Dynamic FlxBroadPhase_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxBroadPhase_obj > _hx_result = new FlxBroadPhase_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxBroadPhase_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x734c5eb4;
}

bool FlxBroadPhase_obj::crossPairBusy;

::Array< ::Dynamic> FlxBroadPhase_obj::crossPairScratch;

 ::gge::framework::flixel::util::FlxSpatialHash FlxBroadPhase_obj::crossSpatialHash;

 ::gge::framework::flixel::util::FlxUniformGrid FlxBroadPhase_obj::crossUniformGrid;

 ::gge::framework::flixel::util::FlxQuadTree FlxBroadPhase_obj::crossQuadTree;

::Dynamic FlxBroadPhase_obj::create(int kind, ::Dynamic sceneWidth, ::Dynamic sceneHeight, ::Dynamic cellSize, ::Dynamic __o_originX, ::Dynamic __o_originY, ::Dynamic __o_maxObjects, ::Dynamic __o_maxDepth){
            		 ::Dynamic originX = __o_originX;
            		if (::hx::IsNull(__o_originX)) originX = 0;
            		 ::Dynamic originY = __o_originY;
            		if (::hx::IsNull(__o_originY)) originY = 0;
            		 ::Dynamic maxObjects = __o_maxObjects;
            		if (::hx::IsNull(__o_maxObjects)) maxObjects = 16;
            		 ::Dynamic maxDepth = __o_maxDepth;
            		if (::hx::IsNull(__o_maxDepth)) maxDepth = 6;
            	HX_GC_STACKFRAME(&_hx_pos_a55a25f0d606638f_47_create)
HXDLIN(  47)		switch((int)(::gge::framework::flixel::util::_FlxBroadPhaseKind::FlxBroadPhaseKind_Impl__obj::normalize(kind))){
            			case (int)0: {
HXLINE(  49)				return  ::gge::framework::flixel::util::FlxBruteForceBroadPhase_obj::__alloc( HX_CTX );
            			}
            			break;
            			case (int)1: {
HXLINE(  71)				 ::Dynamic cell;
HXDLIN(  71)				bool cell1;
HXDLIN(  71)				bool cell2;
HXDLIN(  71)				if (::hx::IsNotNull( cellSize )) {
HXLINE(  71)					cell2 = ::Math_obj::isFinite(( (Float)(cellSize) ));
            				}
            				else {
HXLINE(  71)					cell2 = false;
            				}
HXDLIN(  71)				if (cell2) {
HXLINE(  71)					cell1 = ::hx::IsGreater( cellSize,0 );
            				}
            				else {
HXLINE(  71)					cell1 = false;
            				}
HXDLIN(  71)				if (cell1) {
HXLINE(  71)					cell = cellSize;
            				}
            				else {
HXLINE(  71)					cell = ((Float)64);
            				}
HXLINE(  73)				return  ::gge::framework::flixel::util::FlxSpatialHash_obj::__alloc( HX_CTX ,cell);
            			}
            			break;
            			case (int)2: {
HXLINE(  51)				 ::Dynamic width;
HXDLIN(  51)				bool width1;
HXDLIN(  51)				bool width2;
HXDLIN(  51)				if (::hx::IsNotNull( sceneWidth )) {
HXLINE(  51)					width2 = ::Math_obj::isFinite(( (Float)(sceneWidth) ));
            				}
            				else {
HXLINE(  51)					width2 = false;
            				}
HXDLIN(  51)				if (width2) {
HXLINE(  51)					width1 = ::hx::IsGreater( sceneWidth,0 );
            				}
            				else {
HXLINE(  51)					width1 = false;
            				}
HXDLIN(  51)				if (width1) {
HXLINE(  51)					width = sceneWidth;
            				}
            				else {
HXLINE(  51)					width = ((Float)1024);
            				}
HXLINE(  53)				 ::Dynamic height;
HXDLIN(  53)				bool height1;
HXDLIN(  53)				bool height2;
HXDLIN(  53)				if (::hx::IsNotNull( sceneHeight )) {
HXLINE(  53)					height2 = ::Math_obj::isFinite(( (Float)(sceneHeight) ));
            				}
            				else {
HXLINE(  53)					height2 = false;
            				}
HXDLIN(  53)				if (height2) {
HXLINE(  53)					height1 = ::hx::IsGreater( sceneHeight,0 );
            				}
            				else {
HXLINE(  53)					height1 = false;
            				}
HXDLIN(  53)				if (height1) {
HXLINE(  53)					height = sceneHeight;
            				}
            				else {
HXLINE(  53)					height = ((Float)1024);
            				}
HXLINE(  55)				 ::Dynamic cell3;
HXDLIN(  55)				bool cell4;
HXDLIN(  55)				bool cell5;
HXDLIN(  55)				if (::hx::IsNotNull( cellSize )) {
HXLINE(  55)					cell5 = ::Math_obj::isFinite(( (Float)(cellSize) ));
            				}
            				else {
HXLINE(  55)					cell5 = false;
            				}
HXDLIN(  55)				if (cell5) {
HXLINE(  55)					cell4 = ::hx::IsGreater( cellSize,0 );
            				}
            				else {
HXLINE(  55)					cell4 = false;
            				}
HXDLIN(  55)				if (cell4) {
HXLINE(  55)					cell3 = cellSize;
            				}
            				else {
HXLINE(  55)					cell3 = ((Float)64);
            				}
HXLINE(  57)				 ::Dynamic ox;
HXDLIN(  57)				bool ox1;
HXDLIN(  57)				if (::hx::IsNotNull( originX )) {
HXLINE(  57)					ox1 = ::Math_obj::isFinite(( (Float)(originX) ));
            				}
            				else {
HXLINE(  57)					ox1 = false;
            				}
HXDLIN(  57)				if (ox1) {
HXLINE(  57)					ox = originX;
            				}
            				else {
HXLINE(  57)					ox = 0;
            				}
HXLINE(  58)				 ::Dynamic oy;
HXDLIN(  58)				bool oy1;
HXDLIN(  58)				if (::hx::IsNotNull( originY )) {
HXLINE(  58)					oy1 = ::Math_obj::isFinite(( (Float)(originY) ));
            				}
            				else {
HXLINE(  58)					oy1 = false;
            				}
HXDLIN(  58)				if (oy1) {
HXLINE(  58)					oy = originY;
            				}
            				else {
HXLINE(  58)					oy = 0;
            				}
HXLINE(  59)				return  ::gge::framework::flixel::util::FlxUniformGrid_obj::__alloc( HX_CTX ,width,height,cell3,ox,oy);
            			}
            			break;
            			case (int)3: {
HXLINE(  61)				 ::Dynamic width3;
HXDLIN(  61)				bool width4;
HXDLIN(  61)				bool width5;
HXDLIN(  61)				if (::hx::IsNotNull( sceneWidth )) {
HXLINE(  61)					width5 = ::Math_obj::isFinite(( (Float)(sceneWidth) ));
            				}
            				else {
HXLINE(  61)					width5 = false;
            				}
HXDLIN(  61)				if (width5) {
HXLINE(  61)					width4 = ::hx::IsGreater( sceneWidth,0 );
            				}
            				else {
HXLINE(  61)					width4 = false;
            				}
HXDLIN(  61)				if (width4) {
HXLINE(  61)					width3 = sceneWidth;
            				}
            				else {
HXLINE(  61)					width3 = ((Float)4096);
            				}
HXLINE(  63)				 ::Dynamic height3;
HXDLIN(  63)				bool height4;
HXDLIN(  63)				bool height5;
HXDLIN(  63)				if (::hx::IsNotNull( sceneHeight )) {
HXLINE(  63)					height5 = ::Math_obj::isFinite(( (Float)(sceneHeight) ));
            				}
            				else {
HXLINE(  63)					height5 = false;
            				}
HXDLIN(  63)				if (height5) {
HXLINE(  63)					height4 = ::hx::IsGreater( sceneHeight,0 );
            				}
            				else {
HXLINE(  63)					height4 = false;
            				}
HXDLIN(  63)				if (height4) {
HXLINE(  63)					height3 = sceneHeight;
            				}
            				else {
HXLINE(  63)					height3 = ((Float)4096);
            				}
HXLINE(  65)				 ::Dynamic ox2;
HXDLIN(  65)				bool ox3;
HXDLIN(  65)				if (::hx::IsNotNull( originX )) {
HXLINE(  65)					ox3 = ::Math_obj::isFinite(( (Float)(originX) ));
            				}
            				else {
HXLINE(  65)					ox3 = false;
            				}
HXDLIN(  65)				if (ox3) {
HXLINE(  65)					ox2 = originX;
            				}
            				else {
HXLINE(  65)					ox2 = 0;
            				}
HXLINE(  66)				 ::Dynamic oy2;
HXDLIN(  66)				bool oy3;
HXDLIN(  66)				if (::hx::IsNotNull( originY )) {
HXLINE(  66)					oy3 = ::Math_obj::isFinite(( (Float)(originY) ));
            				}
            				else {
HXLINE(  66)					oy3 = false;
            				}
HXDLIN(  66)				if (oy3) {
HXLINE(  66)					oy2 = originY;
            				}
            				else {
HXLINE(  66)					oy2 = 0;
            				}
HXLINE(  68)				int _hx_tmp;
HXDLIN(  68)				if (::hx::IsNotNull( maxObjects )) {
HXLINE(  68)					_hx_tmp = ( (int)(maxObjects) );
            				}
            				else {
HXLINE(  68)					_hx_tmp = 16;
            				}
HXLINE(  69)				int _hx_tmp1;
HXDLIN(  69)				if (::hx::IsNotNull( maxDepth )) {
HXLINE(  69)					_hx_tmp1 = ( (int)(maxDepth) );
            				}
            				else {
HXLINE(  69)					_hx_tmp1 = 6;
            				}
HXLINE(  67)				return  ::gge::framework::flixel::util::FlxQuadTree_obj::__alloc( HX_CTX , ::gge::framework::flixel::math::FlxRect_obj::__alloc( HX_CTX ,ox2,oy2,width3,height3),_hx_tmp,_hx_tmp1);
            			}
            			break;
            			default:{
HXLINE(  75)				return  ::gge::framework::flixel::util::FlxSpatialHash_obj::__alloc( HX_CTX ,null());
            			}
            		}
HXLINE(  47)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC8(FlxBroadPhase_obj,create,return )

int FlxBroadPhase_obj::selectKind(int objectCount, ::Dynamic sceneWidth, ::Dynamic sceneHeight, ::Dynamic __o_preferStatic){
            		 ::Dynamic preferStatic = __o_preferStatic;
            		if (::hx::IsNull(__o_preferStatic)) preferStatic = false;
            	HX_STACKFRAME(&_hx_pos_a55a25f0d606638f_108_selectKind)
HXLINE( 109)		if ((objectCount <= 32)) {
HXLINE( 109)			return 0;
            		}
HXLINE( 111)		bool validScene;
HXDLIN( 111)		bool validScene1;
HXDLIN( 111)		bool validScene2;
HXDLIN( 111)		bool validScene3;
HXDLIN( 111)		bool validScene4;
HXDLIN( 111)		if (::hx::IsNotNull( sceneWidth )) {
HXLINE( 111)			validScene4 = ::hx::IsNotNull( sceneHeight );
            		}
            		else {
HXLINE( 111)			validScene4 = false;
            		}
HXDLIN( 111)		if (validScene4) {
HXLINE( 111)			validScene3 = ::Math_obj::isFinite(( (Float)(sceneWidth) ));
            		}
            		else {
HXLINE( 111)			validScene3 = false;
            		}
HXDLIN( 111)		if (validScene3) {
HXLINE( 111)			validScene2 = ::Math_obj::isFinite(( (Float)(sceneHeight) ));
            		}
            		else {
HXLINE( 111)			validScene2 = false;
            		}
HXDLIN( 111)		if (validScene2) {
HXLINE( 111)			validScene1 = ::hx::IsGreater( sceneWidth,0 );
            		}
            		else {
HXLINE( 111)			validScene1 = false;
            		}
HXDLIN( 111)		if (validScene1) {
HXLINE( 111)			validScene = ::hx::IsGreater( sceneHeight,0 );
            		}
            		else {
HXLINE( 111)			validScene = false;
            		}
HXLINE( 113)		if (!(validScene)) {
HXLINE( 113)			return 1;
            		}
HXLINE( 115)		bool staticPreferred = ::hx::IsEq( preferStatic,true );
HXLINE( 116)		bool _hx_tmp;
HXDLIN( 116)		if (staticPreferred) {
HXLINE( 116)			_hx_tmp = (objectCount >= 256);
            		}
            		else {
HXLINE( 116)			_hx_tmp = false;
            		}
HXDLIN( 116)		if (_hx_tmp) {
HXLINE( 116)			return 3;
            		}
HXLINE( 118)		Float area = (( (Float)(sceneWidth) ) * ( (Float)(sceneHeight) ));
HXLINE( 119)		bool _hx_tmp1;
HXDLIN( 119)		if (::Math_obj::isFinite(area)) {
HXLINE( 119)			_hx_tmp1 = (area <= 0);
            		}
            		else {
HXLINE( 119)			_hx_tmp1 = true;
            		}
HXDLIN( 119)		if (_hx_tmp1) {
HXLINE( 119)			return 1;
            		}
HXLINE( 121)		Float prospectiveCell = ::Math_obj::max(((Float)16.0),::Math_obj::sqrt((area / ::Math_obj::max(((Float)1.0),( (Float)(objectCount) )))));
HXLINE( 122)		int columns = ::Math_obj::ceil((( (Float)(sceneWidth) ) / prospectiveCell));
HXLINE( 123)		int rows = ::Math_obj::ceil((( (Float)(sceneHeight) ) / prospectiveCell));
HXLINE( 124)		bool _hx_tmp2;
HXDLIN( 124)		bool _hx_tmp3;
HXDLIN( 124)		bool _hx_tmp4;
HXDLIN( 124)		if (::Math_obj::isFinite(( (Float)(columns) ))) {
HXLINE( 124)			_hx_tmp4 = ::Math_obj::isFinite(( (Float)(rows) ));
            		}
            		else {
HXLINE( 124)			_hx_tmp4 = false;
            		}
HXDLIN( 124)		if (_hx_tmp4) {
HXLINE( 124)			_hx_tmp3 = ((columns * rows) <= 65536);
            		}
            		else {
HXLINE( 124)			_hx_tmp3 = false;
            		}
HXDLIN( 124)		if (_hx_tmp3) {
HXLINE( 124)			_hx_tmp2 = (objectCount < 4096);
            		}
            		else {
HXLINE( 124)			_hx_tmp2 = false;
            		}
HXDLIN( 124)		if (_hx_tmp2) {
HXLINE( 126)			return 2;
            		}
HXLINE( 128)		if (staticPreferred) {
HXLINE( 128)			return 3;
            		}
HXLINE( 129)		return 1;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC4(FlxBroadPhase_obj,selectKind,return )

::Dynamic FlxBroadPhase_obj::createForScene(int objectCount, ::Dynamic sceneWidth, ::Dynamic sceneHeight, ::Dynamic cellSize, ::Dynamic __o_originX, ::Dynamic __o_originY){
            		 ::Dynamic originX = __o_originX;
            		if (::hx::IsNull(__o_originX)) originX = 0;
            		 ::Dynamic originY = __o_originY;
            		if (::hx::IsNull(__o_originY)) originY = 0;
            	HX_STACKFRAME(&_hx_pos_a55a25f0d606638f_136_createForScene)
HXDLIN( 136)		return ::gge::framework::flixel::util::FlxBroadPhase_obj::create(::gge::framework::flixel::util::FlxBroadPhase_obj::selectKind(objectCount,sceneWidth,sceneHeight,false),sceneWidth,sceneHeight,cellSize,originX,originY,null(),null());
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC6(FlxBroadPhase_obj,createForScene,return )

bool FlxBroadPhase_obj::isEligible( ::gge::framework::flixel::FlxObject object){
            	HX_STACKFRAME(&_hx_pos_a55a25f0d606638f_152_isEligible)
HXDLIN( 152)		bool _hx_tmp;
HXDLIN( 152)		bool _hx_tmp1;
HXDLIN( 152)		bool _hx_tmp2;
HXDLIN( 152)		bool _hx_tmp3;
HXDLIN( 152)		bool _hx_tmp4;
HXDLIN( 152)		bool _hx_tmp5;
HXDLIN( 152)		bool _hx_tmp6;
HXDLIN( 152)		if (::hx::IsNotNull( object )) {
HXDLIN( 152)			_hx_tmp6 = !(object->destroyed);
            		}
            		else {
HXDLIN( 152)			_hx_tmp6 = false;
            		}
HXDLIN( 152)		if (_hx_tmp6) {
HXDLIN( 152)			if (object->_exists) {
HXDLIN( 152)				_hx_tmp5 = !(object->destroyed);
            			}
            			else {
HXDLIN( 152)				_hx_tmp5 = false;
            			}
            		}
            		else {
HXDLIN( 152)			_hx_tmp5 = false;
            		}
HXDLIN( 152)		if (_hx_tmp5) {
HXDLIN( 152)			_hx_tmp4 = ::Math_obj::isFinite(object->positionX);
            		}
            		else {
HXDLIN( 152)			_hx_tmp4 = false;
            		}
HXDLIN( 152)		if (_hx_tmp4) {
HXDLIN( 152)			_hx_tmp3 = ::Math_obj::isFinite(object->positionY);
            		}
            		else {
HXDLIN( 152)			_hx_tmp3 = false;
            		}
HXDLIN( 152)		if (_hx_tmp3) {
HXDLIN( 152)			_hx_tmp2 = ::Math_obj::isFinite(object->get_width());
            		}
            		else {
HXDLIN( 152)			_hx_tmp2 = false;
            		}
HXDLIN( 152)		if (_hx_tmp2) {
HXDLIN( 152)			_hx_tmp1 = ::Math_obj::isFinite(object->get_height());
            		}
            		else {
HXDLIN( 152)			_hx_tmp1 = false;
            		}
HXDLIN( 152)		if (_hx_tmp1) {
HXDLIN( 152)			_hx_tmp = (object->get_width() > 0);
            		}
            		else {
HXDLIN( 152)			_hx_tmp = false;
            		}
HXDLIN( 152)		if (_hx_tmp) {
HXLINE( 153)			return (object->get_height() > 0);
            		}
            		else {
HXDLIN( 152)			return false;
            		}
HXDLIN( 152)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxBroadPhase_obj,isEligible,return )

bool FlxBroadPhase_obj::scanCrossPairs(::Array< ::Dynamic> listA,::Array< ::Dynamic> listB, ::Dynamic callback){
            	HX_STACKFRAME(&_hx_pos_a55a25f0d606638f_157_scanCrossPairs)
HXLINE( 158)		bool hit = false;
HXLINE( 159)		int indexA = 0;
HXLINE( 160)		while((indexA < listA->length)){
HXLINE( 161)			indexA = (indexA + 1);
HXDLIN( 161)			 ::gge::framework::flixel::FlxObject a = listA->__get((indexA - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >();
HXLINE( 162)			if (!(::gge::framework::flixel::util::FlxBroadPhase_obj::isEligible(a))) {
HXLINE( 162)				continue;
            			}
HXLINE( 163)			int indexB = 0;
HXLINE( 164)			while((indexB < listB->length)){
HXLINE( 165)				indexB = (indexB + 1);
HXDLIN( 165)				 ::gge::framework::flixel::FlxObject b = listB->__get((indexB - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >();
HXLINE( 166)				bool _hx_tmp;
HXDLIN( 166)				if (::hx::IsInstanceNotEq( b,a )) {
HXLINE( 166)					_hx_tmp = !(::gge::framework::flixel::util::FlxBroadPhase_obj::isEligible(b));
            				}
            				else {
HXLINE( 166)					_hx_tmp = true;
            				}
HXDLIN( 166)				if (_hx_tmp) {
HXLINE( 166)					continue;
            				}
HXLINE( 167)				Float a1 = a->positionX;
HXDLIN( 167)				Float a2 = a->positionY;
HXDLIN( 167)				Float _hx_tmp1 = a->get_width();
HXDLIN( 167)				Float _hx_tmp2 = a->get_height();
HXDLIN( 167)				Float b1 = b->positionX;
HXDLIN( 167)				Float b2 = b->positionY;
HXDLIN( 167)				Float _hx_tmp3 = b->get_width();
HXDLIN( 167)				if (!(::gge::framework::flixel::util::FlxCollision_obj::aabbRectsOverlap(a1,a2,_hx_tmp1,_hx_tmp2,b1,b2,_hx_tmp3,b->get_height()))) {
HXLINE( 167)					continue;
            				}
HXLINE( 168)				hit = true;
HXLINE( 169)				if (::hx::IsNotNull( callback )) {
HXLINE( 169)					callback(a,b);
            				}
            			}
            		}
HXLINE( 172)		return hit;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(FlxBroadPhase_obj,scanCrossPairs,return )

bool FlxBroadPhase_obj::forEachCrossPair(::Array< ::Dynamic> listA,::Array< ::Dynamic> listB, ::Dynamic callback, ::Dynamic forceKind){
            	HX_GC_STACKFRAME(&_hx_pos_a55a25f0d606638f_183_forEachCrossPair)
HXLINE( 184)		bool _hx_tmp;
HXDLIN( 184)		bool _hx_tmp1;
HXDLIN( 184)		bool _hx_tmp2;
HXDLIN( 184)		if (::hx::IsNotNull( listA )) {
HXLINE( 184)			_hx_tmp2 = ::hx::IsNull( listB );
            		}
            		else {
HXLINE( 184)			_hx_tmp2 = true;
            		}
HXDLIN( 184)		if (!(_hx_tmp2)) {
HXLINE( 184)			_hx_tmp1 = (listA->length == 0);
            		}
            		else {
HXLINE( 184)			_hx_tmp1 = true;
            		}
HXDLIN( 184)		if (!(_hx_tmp1)) {
HXLINE( 184)			_hx_tmp = (listB->length == 0);
            		}
            		else {
HXLINE( 184)			_hx_tmp = true;
            		}
HXDLIN( 184)		if (_hx_tmp) {
HXLINE( 184)			return false;
            		}
HXLINE( 186)		bool useScratch = !(::gge::framework::flixel::util::FlxBroadPhase_obj::crossPairBusy);
HXLINE( 187)		::Array< ::Dynamic> scratch;
HXDLIN( 187)		if (useScratch) {
HXLINE( 187)			scratch = ::gge::framework::flixel::util::FlxBroadPhase_obj::crossPairScratch;
            		}
            		else {
HXLINE( 187)			scratch = ::Array_obj< ::Dynamic>::__new(0);
            		}
HXLINE( 188)		if (useScratch) {
HXLINE( 189)			::gge::framework::flixel::util::FlxBroadPhase_obj::crossPairScratch->resize(0);
HXLINE( 190)			::gge::framework::flixel::util::FlxBroadPhase_obj::crossPairBusy = true;
            		}
HXLINE( 193)		bool hit = false;
HXLINE( 194)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 195)			Float product = (( (Float)(listA->length) ) * ( (Float)(listB->length) ));
HXLINE( 196)			Float minX = ::Math_obj::POSITIVE_INFINITY;
HXLINE( 197)			Float minY = ::Math_obj::POSITIVE_INFINITY;
HXLINE( 198)			Float maxX = ::Math_obj::NEGATIVE_INFINITY;
HXLINE( 199)			Float maxY = ::Math_obj::NEGATIVE_INFINITY;
HXLINE( 200)			bool hasBounds = false;
HXLINE( 202)			bool _hx_tmp3;
HXDLIN( 202)			bool _hx_tmp4;
HXDLIN( 202)			if (::hx::IsNotNull( forceKind )) {
HXLINE( 202)				_hx_tmp4 = ::hx::IsEq( forceKind,2 );
            			}
            			else {
HXLINE( 202)				_hx_tmp4 = true;
            			}
HXDLIN( 202)			if (!(_hx_tmp4)) {
HXLINE( 202)				_hx_tmp3 = ::hx::IsEq( forceKind,3 );
            			}
            			else {
HXLINE( 202)				_hx_tmp3 = true;
            			}
HXDLIN( 202)			if (_hx_tmp3) {
HXLINE( 204)				int index = 0;
HXLINE( 205)				while((index < listB->length)){
HXLINE( 206)					index = (index + 1);
HXDLIN( 206)					 ::gge::framework::flixel::FlxObject b = listB->__get((index - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >();
HXLINE( 207)					if (!(::gge::framework::flixel::util::FlxBroadPhase_obj::isEligible(b))) {
HXLINE( 207)						continue;
            					}
HXLINE( 208)					if ((b->positionX < minX)) {
HXLINE( 208)						minX = b->positionX;
            					}
HXLINE( 209)					if ((b->positionY < minY)) {
HXLINE( 209)						minY = b->positionY;
            					}
HXLINE( 210)					Float b1 = b->positionX;
HXDLIN( 210)					Float right = (b1 + b->get_width());
HXLINE( 211)					Float b2 = b->positionY;
HXDLIN( 211)					Float bottom = (b2 + b->get_height());
HXLINE( 212)					if ((right > maxX)) {
HXLINE( 212)						maxX = right;
            					}
HXLINE( 213)					if ((bottom > maxY)) {
HXLINE( 213)						maxY = bottom;
            					}
HXLINE( 214)					hasBounds = true;
            				}
HXLINE( 216)				index = 0;
HXLINE( 217)				while((index < listA->length)){
HXLINE( 218)					index = (index + 1);
HXDLIN( 218)					 ::gge::framework::flixel::FlxObject a = listA->__get((index - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >();
HXLINE( 219)					if (!(::gge::framework::flixel::util::FlxBroadPhase_obj::isEligible(a))) {
HXLINE( 219)						continue;
            					}
HXLINE( 220)					if ((a->positionX < minX)) {
HXLINE( 220)						minX = a->positionX;
            					}
HXLINE( 221)					if ((a->positionY < minY)) {
HXLINE( 221)						minY = a->positionY;
            					}
HXLINE( 222)					Float a1 = a->positionX;
HXDLIN( 222)					Float right1 = (a1 + a->get_width());
HXLINE( 223)					Float a2 = a->positionY;
HXDLIN( 223)					Float bottom1 = (a2 + a->get_height());
HXLINE( 224)					if ((right1 > maxX)) {
HXLINE( 224)						maxX = right1;
            					}
HXLINE( 225)					if ((bottom1 > maxY)) {
HXLINE( 225)						maxY = bottom1;
            					}
HXLINE( 226)					hasBounds = true;
            				}
            			}
HXLINE( 230)			 ::Dynamic sceneWidth;
HXDLIN( 230)			if (hasBounds) {
HXLINE( 230)				sceneWidth = ::Math_obj::max(((Float)1.0),(maxX - minX));
            			}
            			else {
HXLINE( 230)				sceneWidth = null();
            			}
HXLINE( 231)			 ::Dynamic sceneHeight;
HXDLIN( 231)			if (hasBounds) {
HXLINE( 231)				sceneHeight = ::Math_obj::max(((Float)1.0),(maxY - minY));
            			}
            			else {
HXLINE( 231)				sceneHeight = null();
            			}
HXLINE( 232)			int maxCount;
HXDLIN( 232)			if ((listA->length > listB->length)) {
HXLINE( 232)				maxCount = listA->length;
            			}
            			else {
HXLINE( 232)				maxCount = listB->length;
            			}
HXLINE( 233)			int kind;
HXDLIN( 233)			if (::hx::IsNotNull( forceKind )) {
HXLINE( 233)				kind = ( (int)(forceKind) );
            			}
            			else {
HXLINE( 235)				if ((product < ((Float)4096))) {
HXLINE( 233)					kind = 0;
            				}
            				else {
HXLINE( 233)					kind = ::gge::framework::flixel::util::FlxBroadPhase_obj::selectKind(maxCount,sceneWidth,sceneHeight,false);
            				}
            			}
HXLINE( 239)			if ((kind == 0)) {
HXLINE( 240)				hit = ::gge::framework::flixel::util::FlxBroadPhase_obj::scanCrossPairs(listA,listB,callback);
            			}
            			else {
HXLINE( 241)				if ((kind == 1)) {
HXLINE( 243)					Float totalSize = ((Float)0.0);
HXLINE( 244)					int sampled = 0;
HXLINE( 245)					int index1 = 0;
HXLINE( 246)					while((index1 < listB->length)){
HXLINE( 247)						index1 = (index1 + 1);
HXDLIN( 247)						 ::gge::framework::flixel::FlxObject b3 = listB->__get((index1 - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >();
HXLINE( 248)						if (!(::gge::framework::flixel::util::FlxBroadPhase_obj::isEligible(b3))) {
HXLINE( 248)							continue;
            						}
HXLINE( 249)						Float totalSize1 = b3->get_width();
HXDLIN( 249)						totalSize = (totalSize + ::Math_obj::max(totalSize1,b3->get_height()));
HXLINE( 250)						sampled = (sampled + 1);
            					}
HXLINE( 252)					if ((sampled != 0)) {
HXLINE( 255)						Float average = (totalSize / ( (Float)(sampled) ));
HXLINE( 256)						Float cell;
HXDLIN( 256)						if (::Math_obj::isFinite(average)) {
HXLINE( 256)							cell = average;
            						}
            						else {
HXLINE( 256)							cell = ((Float)64);
            						}
HXDLIN( 256)						Float cell1 = ::Math_obj::max(((Float)16.0),cell);
HXLINE( 257)						 ::gge::framework::flixel::util::FlxSpatialHash hash;
HXDLIN( 257)						if (useScratch) {
HXLINE( 258)							if (::hx::IsNotNull( ::gge::framework::flixel::util::FlxBroadPhase_obj::crossSpatialHash )) {
HXLINE( 257)								hash = ::gge::framework::flixel::util::FlxBroadPhase_obj::crossSpatialHash;
            							}
            							else {
HXLINE( 257)								hash = (::gge::framework::flixel::util::FlxBroadPhase_obj::crossSpatialHash =  ::gge::framework::flixel::util::FlxSpatialHash_obj::__alloc( HX_CTX ,null()));
            							}
            						}
            						else {
HXLINE( 257)							hash =  ::gge::framework::flixel::util::FlxSpatialHash_obj::__alloc( HX_CTX ,cell1);
            						}
HXLINE( 260)						if (useScratch) {
HXLINE( 261)							hash->clear();
HXLINE( 262)							hash->set_cellSize(cell1);
            						}
HXLINE( 264)						hash->rebuild(listB);
HXLINE( 265)						int indexA = 0;
HXLINE( 266)						while((indexA < listA->length)){
HXLINE( 267)							indexA = (indexA + 1);
HXDLIN( 267)							 ::gge::framework::flixel::FlxObject a3 = listA->__get((indexA - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >();
HXLINE( 268)							if (!(::gge::framework::flixel::util::FlxBroadPhase_obj::isEligible(a3))) {
HXLINE( 268)								continue;
            							}
HXLINE( 269)							Float a4 = a3->positionX;
HXDLIN( 269)							Float a5 = a3->positionY;
HXDLIN( 269)							Float _hx_tmp5 = a3->get_width();
HXDLIN( 269)							hash->queryRect(a4,a5,_hx_tmp5,a3->get_height(),scratch);
HXLINE( 270)							int candidateIndex = 0;
HXLINE( 271)							while((candidateIndex < scratch->length)){
HXLINE( 272)								candidateIndex = (candidateIndex + 1);
HXDLIN( 272)								 ::gge::framework::flixel::FlxObject b4 = scratch->__get((candidateIndex - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >();
HXLINE( 273)								if (::hx::IsInstanceEq( b4,a3 )) {
HXLINE( 273)									continue;
            								}
HXLINE( 274)								hit = true;
HXLINE( 275)								if (::hx::IsNotNull( callback )) {
HXLINE( 275)									callback(a3,b4);
            								}
            							}
            						}
            					}
            				}
            				else {
HXLINE( 279)					if ((kind == 2)) {
HXLINE( 280)						if (!(hasBounds)) {
HXLINE( 281)							hit = ::gge::framework::flixel::util::FlxBroadPhase_obj::scanCrossPairs(listA,listB,callback);
            						}
            						else {
HXLINE( 283)							Float totalSize2 = ((Float)0.0);
HXLINE( 284)							int sampled1 = 0;
HXLINE( 285)							int index2 = 0;
HXLINE( 286)							while((index2 < listB->length)){
HXLINE( 287)								index2 = (index2 + 1);
HXDLIN( 287)								 ::gge::framework::flixel::FlxObject b5 = listB->__get((index2 - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >();
HXLINE( 288)								if (!(::gge::framework::flixel::util::FlxBroadPhase_obj::isEligible(b5))) {
HXLINE( 288)									continue;
            								}
HXLINE( 289)								Float totalSize3 = b5->get_width();
HXDLIN( 289)								totalSize2 = (totalSize2 + ::Math_obj::max(totalSize3,b5->get_height()));
HXLINE( 290)								sampled1 = (sampled1 + 1);
            							}
HXLINE( 292)							Float average1;
HXDLIN( 292)							if ((sampled1 > 0)) {
HXLINE( 292)								average1 = (totalSize2 / ( (Float)(sampled1) ));
            							}
            							else {
HXLINE( 292)								average1 = ((Float)64);
            							}
HXLINE( 293)							Float cell2;
HXDLIN( 293)							if (::Math_obj::isFinite(average1)) {
HXLINE( 293)								cell2 = average1;
            							}
            							else {
HXLINE( 293)								cell2 = ((Float)64);
            							}
HXDLIN( 293)							Float cell3 = ::Math_obj::max(((Float)16.0),cell2);
HXLINE( 294)							Float gridWidth;
HXDLIN( 294)							if (::hx::IsNotNull( sceneWidth )) {
HXLINE( 294)								gridWidth = ::Math_obj::max(((Float)1.0),( (Float)(sceneWidth) ));
            							}
            							else {
HXLINE( 294)								gridWidth = ((Float)1.0);
            							}
HXLINE( 295)							Float gridHeight;
HXDLIN( 295)							if (::hx::IsNotNull( sceneHeight )) {
HXLINE( 295)								gridHeight = ::Math_obj::max(((Float)1.0),( (Float)(sceneHeight) ));
            							}
            							else {
HXLINE( 295)								gridHeight = ((Float)1.0);
            							}
HXLINE( 296)							 ::gge::framework::flixel::util::FlxUniformGrid grid;
HXDLIN( 296)							bool grid1;
HXDLIN( 296)							bool grid2;
HXDLIN( 296)							bool grid3;
HXDLIN( 296)							bool grid4;
HXDLIN( 296)							bool grid5;
HXDLIN( 296)							bool grid6;
HXDLIN( 296)							if (useScratch) {
HXLINE( 296)								grid6 = ::hx::IsNotNull( ::gge::framework::flixel::util::FlxBroadPhase_obj::crossUniformGrid );
            							}
            							else {
HXLINE( 296)								grid6 = false;
            							}
HXDLIN( 296)							if (grid6) {
HXLINE( 296)								grid5 = (::gge::framework::flixel::util::FlxBroadPhase_obj::crossUniformGrid->originX == minX);
            							}
            							else {
HXLINE( 296)								grid5 = false;
            							}
HXDLIN( 296)							if (grid5) {
HXLINE( 296)								grid4 = (::gge::framework::flixel::util::FlxBroadPhase_obj::crossUniformGrid->originY == minY);
            							}
            							else {
HXLINE( 296)								grid4 = false;
            							}
HXDLIN( 296)							if (grid4) {
HXLINE( 296)								grid3 = (::gge::framework::flixel::util::FlxBroadPhase_obj::crossUniformGrid->gridWidth == gridWidth);
            							}
            							else {
HXLINE( 296)								grid3 = false;
            							}
HXDLIN( 296)							if (grid3) {
HXLINE( 296)								grid2 = (::gge::framework::flixel::util::FlxBroadPhase_obj::crossUniformGrid->gridHeight == gridHeight);
            							}
            							else {
HXLINE( 296)								grid2 = false;
            							}
HXDLIN( 296)							if (grid2) {
HXLINE( 296)								grid1 = (::gge::framework::flixel::util::FlxBroadPhase_obj::crossUniformGrid->cellSize == cell3);
            							}
            							else {
HXLINE( 296)								grid1 = false;
            							}
HXDLIN( 296)							if (grid1) {
HXLINE( 296)								grid = ::gge::framework::flixel::util::FlxBroadPhase_obj::crossUniformGrid;
            							}
            							else {
HXLINE( 296)								grid =  ::gge::framework::flixel::util::FlxUniformGrid_obj::__alloc( HX_CTX ,gridWidth,gridHeight,cell3,minX,minY);
            							}
HXLINE( 302)							if (useScratch) {
HXLINE( 302)								::gge::framework::flixel::util::FlxBroadPhase_obj::crossUniformGrid = grid;
            							}
HXLINE( 303)							grid->clear();
HXLINE( 304)							grid->rebuild(listB);
HXLINE( 305)							int indexA1 = 0;
HXLINE( 306)							while((indexA1 < listA->length)){
HXLINE( 307)								indexA1 = (indexA1 + 1);
HXDLIN( 307)								 ::gge::framework::flixel::FlxObject a6 = listA->__get((indexA1 - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >();
HXLINE( 308)								if (!(::gge::framework::flixel::util::FlxBroadPhase_obj::isEligible(a6))) {
HXLINE( 308)									continue;
            								}
HXLINE( 309)								Float a7 = a6->positionX;
HXDLIN( 309)								Float a8 = a6->positionY;
HXDLIN( 309)								Float _hx_tmp6 = a6->get_width();
HXDLIN( 309)								grid->queryRect(a7,a8,_hx_tmp6,a6->get_height(),scratch);
HXLINE( 310)								int candidateIndex1 = 0;
HXLINE( 311)								while((candidateIndex1 < scratch->length)){
HXLINE( 312)									candidateIndex1 = (candidateIndex1 + 1);
HXDLIN( 312)									 ::gge::framework::flixel::FlxObject b6 = scratch->__get((candidateIndex1 - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >();
HXLINE( 313)									if (::hx::IsInstanceEq( b6,a6 )) {
HXLINE( 313)										continue;
            									}
HXLINE( 314)									hit = true;
HXLINE( 315)									if (::hx::IsNotNull( callback )) {
HXLINE( 315)										callback(a6,b6);
            									}
            								}
            							}
            						}
            					}
            					else {
HXLINE( 321)						if (!(hasBounds)) {
HXLINE( 322)							hit = ::gge::framework::flixel::util::FlxBroadPhase_obj::scanCrossPairs(listA,listB,callback);
            						}
            						else {
HXLINE( 324)							Float treeWidth;
HXDLIN( 324)							if (::hx::IsNotNull( sceneWidth )) {
HXLINE( 324)								treeWidth = ::Math_obj::max(((Float)1.0),( (Float)(sceneWidth) ));
            							}
            							else {
HXLINE( 324)								treeWidth = ((Float)1.0);
            							}
HXLINE( 325)							Float treeHeight;
HXDLIN( 325)							if (::hx::IsNotNull( sceneHeight )) {
HXLINE( 325)								treeHeight = ::Math_obj::max(((Float)1.0),( (Float)(sceneHeight) ));
            							}
            							else {
HXLINE( 325)								treeHeight = ((Float)1.0);
            							}
HXLINE( 326)							 ::gge::framework::flixel::util::FlxQuadTree tree;
HXDLIN( 326)							bool tree1;
HXDLIN( 326)							bool tree2;
HXDLIN( 326)							bool tree3;
HXDLIN( 326)							bool tree4;
HXDLIN( 326)							bool tree5;
HXDLIN( 326)							if (useScratch) {
HXLINE( 326)								tree5 = ::hx::IsNotNull( ::gge::framework::flixel::util::FlxBroadPhase_obj::crossQuadTree );
            							}
            							else {
HXLINE( 326)								tree5 = false;
            							}
HXDLIN( 326)							if (tree5) {
HXLINE( 326)								tree4 = (::gge::framework::flixel::util::FlxBroadPhase_obj::crossQuadTree->bounds->x == minX);
            							}
            							else {
HXLINE( 326)								tree4 = false;
            							}
HXDLIN( 326)							if (tree4) {
HXLINE( 326)								tree3 = (::gge::framework::flixel::util::FlxBroadPhase_obj::crossQuadTree->bounds->y == minY);
            							}
            							else {
HXLINE( 326)								tree3 = false;
            							}
HXDLIN( 326)							if (tree3) {
HXLINE( 326)								tree2 = (::gge::framework::flixel::util::FlxBroadPhase_obj::crossQuadTree->bounds->width == treeWidth);
            							}
            							else {
HXLINE( 326)								tree2 = false;
            							}
HXDLIN( 326)							if (tree2) {
HXLINE( 326)								tree1 = (::gge::framework::flixel::util::FlxBroadPhase_obj::crossQuadTree->bounds->height == treeHeight);
            							}
            							else {
HXLINE( 326)								tree1 = false;
            							}
HXDLIN( 326)							if (tree1) {
HXLINE( 326)								tree = ::gge::framework::flixel::util::FlxBroadPhase_obj::crossQuadTree;
            							}
            							else {
HXLINE( 326)								tree =  ::gge::framework::flixel::util::FlxQuadTree_obj::__alloc( HX_CTX , ::gge::framework::flixel::math::FlxRect_obj::__alloc( HX_CTX ,minX,minY,treeWidth,treeHeight),null(),null());
            							}
HXLINE( 331)							if (useScratch) {
HXLINE( 331)								::gge::framework::flixel::util::FlxBroadPhase_obj::crossQuadTree = tree;
            							}
HXLINE( 332)							tree->clear();
HXLINE( 333)							tree->rebuild(listB);
HXLINE( 334)							int indexA2 = 0;
HXLINE( 335)							while((indexA2 < listA->length)){
HXLINE( 336)								indexA2 = (indexA2 + 1);
HXDLIN( 336)								 ::gge::framework::flixel::FlxObject a9 = listA->__get((indexA2 - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >();
HXLINE( 337)								if (!(::gge::framework::flixel::util::FlxBroadPhase_obj::isEligible(a9))) {
HXLINE( 337)									continue;
            								}
HXLINE( 338)								Float a10 = a9->positionX;
HXDLIN( 338)								Float a11 = a9->positionY;
HXDLIN( 338)								Float _hx_tmp7 = a9->get_width();
HXDLIN( 338)								tree->queryRect(a10,a11,_hx_tmp7,a9->get_height(),scratch);
HXLINE( 339)								int candidateIndex2 = 0;
HXLINE( 340)								while((candidateIndex2 < scratch->length)){
HXLINE( 341)									candidateIndex2 = (candidateIndex2 + 1);
HXDLIN( 341)									 ::gge::framework::flixel::FlxObject b7 = scratch->__get((candidateIndex2 - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >();
HXLINE( 342)									if (::hx::IsInstanceEq( b7,a9 )) {
HXLINE( 342)										continue;
            									}
HXLINE( 343)									hit = true;
HXLINE( 344)									if (::hx::IsNotNull( callback )) {
HXLINE( 344)										callback(a9,b7);
            									}
            								}
            							}
            						}
            					}
            				}
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 349)				{
HXLINE( 349)					null();
            				}
HXLINE( 350)				if (useScratch) {
HXLINE( 351)					scratch->resize(0);
HXLINE( 352)					::gge::framework::flixel::util::FlxBroadPhase_obj::crossPairBusy = false;
            				}
HXLINE( 354)				HX_STACK_DO_THROW(_g);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 357)		if (useScratch) {
HXLINE( 358)			scratch->resize(0);
HXLINE( 359)			::gge::framework::flixel::util::FlxBroadPhase_obj::crossPairBusy = false;
            		}
HXLINE( 361)		return hit;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC4(FlxBroadPhase_obj,forEachCrossPair,return )


FlxBroadPhase_obj::FlxBroadPhase_obj()
{
}

bool FlxBroadPhase_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"create") ) { outValue = create_dyn(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"selectKind") ) { outValue = selectKind_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"isEligible") ) { outValue = isEligible_dyn(); return true; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"crossPairBusy") ) { outValue = ( crossPairBusy ); return true; }
		if (HX_FIELD_EQ(inName,"crossQuadTree") ) { outValue = ( crossQuadTree ); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"createForScene") ) { outValue = createForScene_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"scanCrossPairs") ) { outValue = scanCrossPairs_dyn(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"crossPairScratch") ) { outValue = ( crossPairScratch ); return true; }
		if (HX_FIELD_EQ(inName,"crossSpatialHash") ) { outValue = ( crossSpatialHash ); return true; }
		if (HX_FIELD_EQ(inName,"crossUniformGrid") ) { outValue = ( crossUniformGrid ); return true; }
		if (HX_FIELD_EQ(inName,"forEachCrossPair") ) { outValue = forEachCrossPair_dyn(); return true; }
	}
	return false;
}

bool FlxBroadPhase_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 13:
		if (HX_FIELD_EQ(inName,"crossPairBusy") ) { crossPairBusy=ioValue.Cast< bool >(); return true; }
		if (HX_FIELD_EQ(inName,"crossQuadTree") ) { crossQuadTree=ioValue.Cast<  ::gge::framework::flixel::util::FlxQuadTree >(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"crossPairScratch") ) { crossPairScratch=ioValue.Cast< ::Array< ::Dynamic> >(); return true; }
		if (HX_FIELD_EQ(inName,"crossSpatialHash") ) { crossSpatialHash=ioValue.Cast<  ::gge::framework::flixel::util::FlxSpatialHash >(); return true; }
		if (HX_FIELD_EQ(inName,"crossUniformGrid") ) { crossUniformGrid=ioValue.Cast<  ::gge::framework::flixel::util::FlxUniformGrid >(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *FlxBroadPhase_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo FlxBroadPhase_obj_sStaticStorageInfo[] = {
	{::hx::fsBool,(void *) &FlxBroadPhase_obj::crossPairBusy,HX_("crossPairBusy",13,ce,8b,b1)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(void *) &FlxBroadPhase_obj::crossPairScratch,HX_("crossPairScratch",a0,0c,6d,bb)},
	{::hx::fsObject /*  ::gge::framework::flixel::util::FlxSpatialHash */ ,(void *) &FlxBroadPhase_obj::crossSpatialHash,HX_("crossSpatialHash",12,3f,64,9e)},
	{::hx::fsObject /*  ::gge::framework::flixel::util::FlxUniformGrid */ ,(void *) &FlxBroadPhase_obj::crossUniformGrid,HX_("crossUniformGrid",7a,56,b1,ee)},
	{::hx::fsObject /*  ::gge::framework::flixel::util::FlxQuadTree */ ,(void *) &FlxBroadPhase_obj::crossQuadTree,HX_("crossQuadTree",65,09,d8,f3)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static void FlxBroadPhase_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(FlxBroadPhase_obj::crossPairBusy,"crossPairBusy");
	HX_MARK_MEMBER_NAME(FlxBroadPhase_obj::crossPairScratch,"crossPairScratch");
	HX_MARK_MEMBER_NAME(FlxBroadPhase_obj::crossSpatialHash,"crossSpatialHash");
	HX_MARK_MEMBER_NAME(FlxBroadPhase_obj::crossUniformGrid,"crossUniformGrid");
	HX_MARK_MEMBER_NAME(FlxBroadPhase_obj::crossQuadTree,"crossQuadTree");
};

#ifdef HXCPP_VISIT_ALLOCS
static void FlxBroadPhase_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(FlxBroadPhase_obj::crossPairBusy,"crossPairBusy");
	HX_VISIT_MEMBER_NAME(FlxBroadPhase_obj::crossPairScratch,"crossPairScratch");
	HX_VISIT_MEMBER_NAME(FlxBroadPhase_obj::crossSpatialHash,"crossSpatialHash");
	HX_VISIT_MEMBER_NAME(FlxBroadPhase_obj::crossUniformGrid,"crossUniformGrid");
	HX_VISIT_MEMBER_NAME(FlxBroadPhase_obj::crossQuadTree,"crossQuadTree");
};

#endif

::hx::Class FlxBroadPhase_obj::__mClass;

static ::String FlxBroadPhase_obj_sStaticFields[] = {
	HX_("crossPairBusy",13,ce,8b,b1),
	HX_("crossPairScratch",a0,0c,6d,bb),
	HX_("crossSpatialHash",12,3f,64,9e),
	HX_("crossUniformGrid",7a,56,b1,ee),
	HX_("crossQuadTree",65,09,d8,f3),
	HX_("create",fc,66,0f,7c),
	HX_("selectKind",70,56,a5,b5),
	HX_("createForScene",9f,e0,d0,c4),
	HX_("isEligible",21,f7,14,26),
	HX_("scanCrossPairs",56,3b,f0,bf),
	HX_("forEachCrossPair",b0,58,e6,6e),
	::String(null())
};

void FlxBroadPhase_obj::__register()
{
	FlxBroadPhase_obj _hx_dummy;
	FlxBroadPhase_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.util.FlxBroadPhase",58,23,08,2b);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxBroadPhase_obj::__GetStatic;
	__mClass->mSetStaticField = &FlxBroadPhase_obj::__SetStatic;
	__mClass->mMarkFunc = FlxBroadPhase_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxBroadPhase_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< FlxBroadPhase_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = FlxBroadPhase_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxBroadPhase_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxBroadPhase_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void FlxBroadPhase_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_a55a25f0d606638f_38_boot)
HXDLIN(  38)		crossPairBusy = false;
            	}
{
            	HX_STACKFRAME(&_hx_pos_a55a25f0d606638f_39_boot)
HXDLIN(  39)		crossPairScratch = ::Array_obj< ::Dynamic>::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_a55a25f0d606638f_40_boot)
HXDLIN(  40)		crossSpatialHash = null();
            	}
{
            	HX_STACKFRAME(&_hx_pos_a55a25f0d606638f_41_boot)
HXDLIN(  41)		crossUniformGrid = null();
            	}
{
            	HX_STACKFRAME(&_hx_pos_a55a25f0d606638f_42_boot)
HXDLIN(  42)		crossQuadTree = null();
            	}
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util
