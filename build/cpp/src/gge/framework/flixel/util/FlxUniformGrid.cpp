// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_Std
#include <Std.h>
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
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxPoint
#include <gge/framework/flixel/math/FlxPoint.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxCollision
#include <gge/framework/flixel/util/FlxCollision.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxUniformGrid
#include <gge/framework/flixel/util/FlxUniformGrid.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_IFlxBroadPhase
#include <gge/framework/flixel/util/IFlxBroadPhase.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_IntMap
#include <haxe/ds/IntMap.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_f885625da124177f_19_new,"gge.framework.flixel.util.FlxUniformGrid","new",0xb4e219ed,"gge.framework.flixel.util.FlxUniformGrid.new","gge/framework/flixel/util/FlxUniformGrid.hx",19,0xa8348941)
HX_LOCAL_STACK_FRAME(_hx_pos_f885625da124177f_79_get_memberCount,"gge.framework.flixel.util.FlxUniformGrid","get_memberCount",0xada4acb9,"gge.framework.flixel.util.FlxUniformGrid.get_memberCount","gge/framework/flixel/util/FlxUniformGrid.hx",79,0xa8348941)
HX_LOCAL_STACK_FRAME(_hx_pos_f885625da124177f_83_get_kind,"gge.framework.flixel.util.FlxUniformGrid","get_kind",0x3d1f9430,"gge.framework.flixel.util.FlxUniformGrid.get_kind","gge/framework/flixel/util/FlxUniformGrid.hx",83,0xa8348941)
HX_LOCAL_STACK_FRAME(_hx_pos_f885625da124177f_98_markLayoutChanged,"gge.framework.flixel.util.FlxUniformGrid","markLayoutChanged",0xe729056a,"gge.framework.flixel.util.FlxUniformGrid.markLayoutChanged","gge/framework/flixel/util/FlxUniformGrid.hx",98,0xa8348941)
HX_LOCAL_STACK_FRAME(_hx_pos_f885625da124177f_111_set_originX,"gge.framework.flixel.util.FlxUniformGrid","set_originX",0xded31562,"gge.framework.flixel.util.FlxUniformGrid.set_originX","gge/framework/flixel/util/FlxUniformGrid.hx",111,0xa8348941)
HX_LOCAL_STACK_FRAME(_hx_pos_f885625da124177f_119_set_originY,"gge.framework.flixel.util.FlxUniformGrid","set_originY",0xded31563,"gge.framework.flixel.util.FlxUniformGrid.set_originY","gge/framework/flixel/util/FlxUniformGrid.hx",119,0xa8348941)
HX_LOCAL_STACK_FRAME(_hx_pos_f885625da124177f_127_set_gridWidth,"gge.framework.flixel.util.FlxUniformGrid","set_gridWidth",0x5eb45310,"gge.framework.flixel.util.FlxUniformGrid.set_gridWidth","gge/framework/flixel/util/FlxUniformGrid.hx",127,0xa8348941)
HX_LOCAL_STACK_FRAME(_hx_pos_f885625da124177f_139_set_gridHeight,"gge.framework.flixel.util.FlxUniformGrid","set_gridHeight",0x3563d39d,"gge.framework.flixel.util.FlxUniformGrid.set_gridHeight","gge/framework/flixel/util/FlxUniformGrid.hx",139,0xa8348941)
HX_LOCAL_STACK_FRAME(_hx_pos_f885625da124177f_151_set_cellSize,"gge.framework.flixel.util.FlxUniformGrid","set_cellSize",0x546fdbd3,"gge.framework.flixel.util.FlxUniformGrid.set_cellSize","gge/framework/flixel/util/FlxUniformGrid.hx",151,0xa8348941)
HX_LOCAL_STACK_FRAME(_hx_pos_f885625da124177f_160_setBounds,"gge.framework.flixel.util.FlxUniformGrid","setBounds",0xdf026d04,"gge.framework.flixel.util.FlxUniformGrid.setBounds","gge/framework/flixel/util/FlxUniformGrid.hx",160,0xa8348941)
HX_LOCAL_STACK_FRAME(_hx_pos_f885625da124177f_211_rebuildLayout,"gge.framework.flixel.util.FlxUniformGrid","rebuildLayout",0x428c5372,"gge.framework.flixel.util.FlxUniformGrid.rebuildLayout","gge/framework/flixel/util/FlxUniformGrid.hx",211,0xa8348941)
HX_LOCAL_STACK_FRAME(_hx_pos_f885625da124177f_237_clear,"gge.framework.flixel.util.FlxUniformGrid","clear",0xf438f85a,"gge.framework.flixel.util.FlxUniformGrid.clear","gge/framework/flixel/util/FlxUniformGrid.hx",237,0xa8348941)
HX_LOCAL_STACK_FRAME(_hx_pos_f885625da124177f_249_resetStats,"gge.framework.flixel.util.FlxUniformGrid","resetStats",0x692d5fe3,"gge.framework.flixel.util.FlxUniformGrid.resetStats","gge/framework/flixel/util/FlxUniformGrid.hx",249,0xa8348941)
HX_LOCAL_STACK_FRAME(_hx_pos_f885625da124177f_270_cellXOf,"gge.framework.flixel.util.FlxUniformGrid","cellXOf",0x712baf3a,"gge.framework.flixel.util.FlxUniformGrid.cellXOf","gge/framework/flixel/util/FlxUniformGrid.hx",270,0xa8348941)
HX_LOCAL_STACK_FRAME(_hx_pos_f885625da124177f_274_cellYOf,"gge.framework.flixel.util.FlxUniformGrid","cellYOf",0x712c717b,"gge.framework.flixel.util.FlxUniformGrid.cellYOf","gge/framework/flixel/util/FlxUniformGrid.hx",274,0xa8348941)
HX_LOCAL_STACK_FRAME(_hx_pos_f885625da124177f_277_addMember,"gge.framework.flixel.util.FlxUniformGrid","addMember",0xd61788a8,"gge.framework.flixel.util.FlxUniformGrid.addMember","gge/framework/flixel/util/FlxUniformGrid.hx",277,0xa8348941)
HX_LOCAL_STACK_FRAME(_hx_pos_f885625da124177f_285_removeMember,"gge.framework.flixel.util.FlxUniformGrid","removeMember",0xe2c81a91,"gge.framework.flixel.util.FlxUniformGrid.removeMember","gge/framework/flixel/util/FlxUniformGrid.hx",285,0xa8348941)
HX_LOCAL_STACK_FRAME(_hx_pos_f885625da124177f_301_insert,"gge.framework.flixel.util.FlxUniformGrid","insert",0x53d5afcc,"gge.framework.flixel.util.FlxUniformGrid.insert","gge/framework/flixel/util/FlxUniformGrid.hx",301,0xa8348941)
HX_LOCAL_STACK_FRAME(_hx_pos_f885625da124177f_347_remove,"gge.framework.flixel.util.FlxUniformGrid","remove",0xba8108d7,"gge.framework.flixel.util.FlxUniformGrid.remove","gge/framework/flixel/util/FlxUniformGrid.hx",347,0xa8348941)
HX_LOCAL_STACK_FRAME(_hx_pos_f885625da124177f_375_contains,"gge.framework.flixel.util.FlxUniformGrid","contains",0xa2d65172,"gge.framework.flixel.util.FlxUniformGrid.contains","gge/framework/flixel/util/FlxUniformGrid.hx",375,0xa8348941)
HX_LOCAL_STACK_FRAME(_hx_pos_f885625da124177f_378_update,"gge.framework.flixel.util.FlxUniformGrid","update",0x3cfdf29c,"gge.framework.flixel.util.FlxUniformGrid.update","gge/framework/flixel/util/FlxUniformGrid.hx",378,0xa8348941)
HX_LOCAL_STACK_FRAME(_hx_pos_f885625da124177f_387_rebuild,"gge.framework.flixel.util.FlxUniformGrid","rebuild",0x24ebc2a8,"gge.framework.flixel.util.FlxUniformGrid.rebuild","gge/framework/flixel/util/FlxUniformGrid.hx",387,0xa8348941)
HX_LOCAL_STACK_FRAME(_hx_pos_f885625da124177f_397_queryRect,"gge.framework.flixel.util.FlxUniformGrid","queryRect",0x387e9999,"gge.framework.flixel.util.FlxUniformGrid.queryRect","gge/framework/flixel/util/FlxUniformGrid.hx",397,0xa8348941)
HX_LOCAL_STACK_FRAME(_hx_pos_f885625da124177f_438_tryCandidate,"gge.framework.flixel.util.FlxUniformGrid","tryCandidate",0xf28bc85b,"gge.framework.flixel.util.FlxUniformGrid.tryCandidate","gge/framework/flixel/util/FlxUniformGrid.hx",438,0xa8348941)
HX_LOCAL_STACK_FRAME(_hx_pos_f885625da124177f_450_queryCamera,"gge.framework.flixel.util.FlxUniformGrid","queryCamera",0x02275a5a,"gge.framework.flixel.util.FlxUniformGrid.queryCamera","gge/framework/flixel/util/FlxUniformGrid.hx",450,0xa8348941)
HX_LOCAL_STACK_FRAME(_hx_pos_f885625da124177f_472_queryCircle,"gge.framework.flixel.util.FlxUniformGrid","queryCircle",0xa0a885c5,"gge.framework.flixel.util.FlxUniformGrid.queryCircle","gge/framework/flixel/util/FlxUniformGrid.hx",472,0xa8348941)
HX_LOCAL_STACK_FRAME(_hx_pos_f885625da124177f_503_forEachPair,"gge.framework.flixel.util.FlxUniformGrid","forEachPair",0x79466d71,"gge.framework.flixel.util.FlxUniformGrid.forEachPair","gge/framework/flixel/util/FlxUniformGrid.hx",503,0xa8348941)
HX_LOCAL_STACK_FRAME(_hx_pos_f885625da124177f_188_sanitizeCellSize,"gge.framework.flixel.util.FlxUniformGrid","sanitizeCellSize",0x5933ab1f,"gge.framework.flixel.util.FlxUniformGrid.sanitizeCellSize","gge/framework/flixel/util/FlxUniformGrid.hx",188,0xa8348941)
HX_LOCAL_STACK_FRAME(_hx_pos_f885625da124177f_256_isValidBounds,"gge.framework.flixel.util.FlxUniformGrid","isValidBounds",0x31a34094,"gge.framework.flixel.util.FlxUniformGrid.isValidBounds","gge/framework/flixel/util/FlxUniformGrid.hx",256,0xa8348941)
HX_LOCAL_STACK_FRAME(_hx_pos_f885625da124177f_261_isEligible,"gge.framework.flixel.util.FlxUniformGrid","isEligible",0x229aa934,"gge.framework.flixel.util.FlxUniformGrid.isEligible","gge/framework/flixel/util/FlxUniformGrid.hx",261,0xa8348941)
HX_LOCAL_STACK_FRAME(_hx_pos_f885625da124177f_266_clamp,"gge.framework.flixel.util.FlxUniformGrid","clamp",0xf435f9c8,"gge.framework.flixel.util.FlxUniformGrid.clamp","gge/framework/flixel/util/FlxUniformGrid.hx",266,0xa8348941)
namespace gge{
namespace framework{
namespace flixel{
namespace util{

void FlxUniformGrid_obj::__construct(::hx::Null< Float >  __o_width,::hx::Null< Float >  __o_height,::hx::Null< Float >  __o_cellSize,::hx::Null< Float >  __o_originX,::hx::Null< Float >  __o_originY){
            		Float width = __o_width.Default(1024);
            		Float height = __o_height.Default(1024);
            		Float cellSize = __o_cellSize.Default(64);
            		Float originX = __o_originX.Default(0);
            		Float originY = __o_originY.Default(0);
            	HX_GC_STACKFRAME(&_hx_pos_f885625da124177f_19_new)
HXLINE(  64)		this->circleScratchBusy = false;
HXLINE(  63)		this->circleScratch = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  62)		this->pairScratchBusy = false;
HXLINE(  61)		this->pairScratch = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  59)		this->totalEntries = 0;
HXLINE(  58)		this->activeBucketCount = 0;
HXLINE(  57)		this->stamp = 0;
HXLINE(  56)		this->queryStamps =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
HXLINE(  55)		this->overflow = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  54)		this->objectCells =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
HXLINE(  53)		this->memberOrder =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
HXLINE(  52)		this->members = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  51)		this->rebuildingLayout = false;
HXLINE(  50)		this->updatingLayout = false;
HXLINE(  49)		this->layoutReady = false;
HXLINE(  48)		this->buckets = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  41)		this->pairCount = 0;
HXLINE(  40)		this->candidateCount = 0;
HXLINE(  39)		this->queryCount = 0;
HXLINE(  37)		this->rows = 0;
HXLINE(  36)		this->columns = 0;
HXLINE(  34)		this->cellSize = ((Float)64);
HXLINE(  31)		this->gridHeight = ((Float)1024);
HXLINE(  30)		this->gridWidth = ((Float)1024);
HXLINE(  28)		this->originY = ((Float)0);
HXLINE(  27)		this->originX = ((Float)0);
HXLINE(  68)		this->layoutReady = false;
HXLINE(  69)		Float _hx_tmp;
HXDLIN(  69)		if (::Math_obj::isFinite(originX)) {
HXLINE(  69)			_hx_tmp = originX;
            		}
            		else {
HXLINE(  69)			_hx_tmp = ( (Float)(0) );
            		}
HXDLIN(  69)		this->set_originX(_hx_tmp);
HXLINE(  70)		Float _hx_tmp1;
HXDLIN(  70)		if (::Math_obj::isFinite(originY)) {
HXLINE(  70)			_hx_tmp1 = originY;
            		}
            		else {
HXLINE(  70)			_hx_tmp1 = ( (Float)(0) );
            		}
HXDLIN(  70)		this->set_originY(_hx_tmp1);
HXLINE(  71)		Float _hx_tmp2;
HXDLIN(  71)		bool _hx_tmp3;
HXDLIN(  71)		if (::Math_obj::isFinite(width)) {
HXLINE(  71)			_hx_tmp3 = (width > 0);
            		}
            		else {
HXLINE(  71)			_hx_tmp3 = false;
            		}
HXDLIN(  71)		if (_hx_tmp3) {
HXLINE(  71)			_hx_tmp2 = width;
            		}
            		else {
HXLINE(  71)			_hx_tmp2 = ((Float)1024);
            		}
HXDLIN(  71)		this->set_gridWidth(_hx_tmp2);
HXLINE(  72)		Float _hx_tmp4;
HXDLIN(  72)		bool _hx_tmp5;
HXDLIN(  72)		if (::Math_obj::isFinite(height)) {
HXLINE(  72)			_hx_tmp5 = (height > 0);
            		}
            		else {
HXLINE(  72)			_hx_tmp5 = false;
            		}
HXDLIN(  72)		if (_hx_tmp5) {
HXLINE(  72)			_hx_tmp4 = height;
            		}
            		else {
HXLINE(  72)			_hx_tmp4 = ((Float)1024);
            		}
HXDLIN(  72)		this->set_gridHeight(_hx_tmp4);
HXLINE(  73)		this->set_cellSize(::gge::framework::flixel::util::FlxUniformGrid_obj::sanitizeCellSize(cellSize,this->gridWidth,this->gridHeight));
HXLINE(  74)		this->rebuildLayout();
HXLINE(  75)		this->layoutReady = true;
            	}

Dynamic FlxUniformGrid_obj::__CreateEmpty() { return new FlxUniformGrid_obj; }

void *FlxUniformGrid_obj::_hx_vtable = 0;

Dynamic FlxUniformGrid_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxUniformGrid_obj > _hx_result = new FlxUniformGrid_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3],inArgs[4]);
	return _hx_result;
}

bool FlxUniformGrid_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x5c91549f;
}

static ::gge::framework::flixel::util::IFlxBroadPhase_obj _hx_gge_framework_flixel_util_FlxUniformGrid__hx_gge_framework_flixel_util_IFlxBroadPhase= {
	( int (::hx::Object::*)())&::gge::framework::flixel::util::FlxUniformGrid_obj::get_kind,
	( int (::hx::Object::*)())&::gge::framework::flixel::util::FlxUniformGrid_obj::get_memberCount,
	( void (::hx::Object::*)())&::gge::framework::flixel::util::FlxUniformGrid_obj::clear,
	( bool (::hx::Object::*)( ::gge::framework::flixel::FlxObject))&::gge::framework::flixel::util::FlxUniformGrid_obj::remove,
	( bool (::hx::Object::*)( ::gge::framework::flixel::FlxObject))&::gge::framework::flixel::util::FlxUniformGrid_obj::update,
	( bool (::hx::Object::*)( ::gge::framework::flixel::FlxObject))&::gge::framework::flixel::util::FlxUniformGrid_obj::contains,
	( void (::hx::Object::*)(::Array< ::Dynamic>))&::gge::framework::flixel::util::FlxUniformGrid_obj::rebuild,
	( ::Array< ::Dynamic> (::hx::Object::*)(Float,Float,Float,Float,::Array< ::Dynamic>))&::gge::framework::flixel::util::FlxUniformGrid_obj::queryRect,
	( ::Array< ::Dynamic> (::hx::Object::*)(Float,Float,Float,::Array< ::Dynamic>))&::gge::framework::flixel::util::FlxUniformGrid_obj::queryCircle,
	( ::Array< ::Dynamic> (::hx::Object::*)( ::gge::framework::flixel::FlxCamera,::Array< ::Dynamic>))&::gge::framework::flixel::util::FlxUniformGrid_obj::queryCamera,
	( int (::hx::Object::*)( ::Dynamic))&::gge::framework::flixel::util::FlxUniformGrid_obj::forEachPair,
};

void *FlxUniformGrid_obj::_hx_getInterface(int inHash) {
	switch(inHash) {
		case (int)0x0fc0c999: return &_hx_gge_framework_flixel_util_FlxUniformGrid__hx_gge_framework_flixel_util_IFlxBroadPhase;
	}
	#ifdef HXCPP_SCRIPTABLE
	return super::_hx_getInterface(inHash);
	#else
	return 0;
	#endif
}

int FlxUniformGrid_obj::get_memberCount(){
            	HX_STACKFRAME(&_hx_pos_f885625da124177f_79_get_memberCount)
HXDLIN(  79)		return this->members->length;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxUniformGrid_obj,get_memberCount,return )

int FlxUniformGrid_obj::get_kind(){
            	HX_STACKFRAME(&_hx_pos_f885625da124177f_83_get_kind)
HXDLIN(  83)		return 2;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxUniformGrid_obj,get_kind,return )

void FlxUniformGrid_obj::markLayoutChanged(){
            	HX_STACKFRAME(&_hx_pos_f885625da124177f_98_markLayoutChanged)
HXLINE(  99)		bool _hx_tmp;
HXDLIN(  99)		bool _hx_tmp1;
HXDLIN(  99)		if (this->layoutReady) {
HXLINE(  99)			_hx_tmp1 = this->updatingLayout;
            		}
            		else {
HXLINE(  99)			_hx_tmp1 = true;
            		}
HXDLIN(  99)		if (!(_hx_tmp1)) {
HXLINE(  99)			_hx_tmp = this->rebuildingLayout;
            		}
            		else {
HXLINE(  99)			_hx_tmp = true;
            		}
HXDLIN(  99)		if (_hx_tmp) {
HXLINE(  99)			return;
            		}
HXLINE( 100)		::Array< ::Dynamic> existing;
HXDLIN( 100)		if ((this->members->length > 0)) {
HXLINE( 100)			existing = this->members->copy();
            		}
            		else {
HXLINE( 100)			existing = null();
            		}
HXLINE( 101)		this->rebuildLayout();
HXLINE( 102)		if (::hx::IsNotNull( existing )) {
HXLINE( 103)			int index = 0;
HXLINE( 104)			while((index < existing->length)){
HXLINE( 105)				index = (index + 1);
HXDLIN( 105)				 ::gge::framework::flixel::FlxObject object = existing->__get((index - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >();
HXLINE( 106)				if (::gge::framework::flixel::util::FlxUniformGrid_obj::isValidBounds(object)) {
HXLINE( 106)					this->insert(object);
            				}
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxUniformGrid_obj,markLayoutChanged,(void))

Float FlxUniformGrid_obj::set_originX(Float value){
            	HX_STACKFRAME(&_hx_pos_f885625da124177f_111_set_originX)
HXLINE( 112)		Float next;
HXDLIN( 112)		if (::Math_obj::isFinite(value)) {
HXLINE( 112)			next = value;
            		}
            		else {
HXLINE( 112)			next = ( (Float)(0) );
            		}
HXLINE( 113)		if ((this->originX == next)) {
HXLINE( 113)			return this->originX;
            		}
HXLINE( 114)		this->originX = next;
HXLINE( 115)		this->markLayoutChanged();
HXLINE( 116)		return this->originX;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxUniformGrid_obj,set_originX,return )

Float FlxUniformGrid_obj::set_originY(Float value){
            	HX_STACKFRAME(&_hx_pos_f885625da124177f_119_set_originY)
HXLINE( 120)		Float next;
HXDLIN( 120)		if (::Math_obj::isFinite(value)) {
HXLINE( 120)			next = value;
            		}
            		else {
HXLINE( 120)			next = ( (Float)(0) );
            		}
HXLINE( 121)		if ((this->originY == next)) {
HXLINE( 121)			return this->originY;
            		}
HXLINE( 122)		this->originY = next;
HXLINE( 123)		this->markLayoutChanged();
HXLINE( 124)		return this->originY;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxUniformGrid_obj,set_originY,return )

Float FlxUniformGrid_obj::set_gridWidth(Float value){
            	HX_STACKFRAME(&_hx_pos_f885625da124177f_127_set_gridWidth)
HXLINE( 128)		Float next;
HXDLIN( 128)		bool next1;
HXDLIN( 128)		if (::Math_obj::isFinite(value)) {
HXLINE( 128)			next1 = (value > 0);
            		}
            		else {
HXLINE( 128)			next1 = false;
            		}
HXDLIN( 128)		if (next1) {
HXLINE( 128)			next = value;
            		}
            		else {
HXLINE( 128)			next = ((Float)1024);
            		}
HXLINE( 129)		if ((this->gridWidth == next)) {
HXLINE( 129)			return this->gridWidth;
            		}
HXLINE( 130)		bool wasUpdating = this->updatingLayout;
HXLINE( 131)		this->updatingLayout = true;
HXLINE( 132)		this->gridWidth = next;
HXLINE( 133)		this->set_cellSize(::gge::framework::flixel::util::FlxUniformGrid_obj::sanitizeCellSize(this->cellSize,this->gridWidth,this->gridHeight));
HXLINE( 134)		this->updatingLayout = wasUpdating;
HXLINE( 135)		if (!(wasUpdating)) {
HXLINE( 135)			this->markLayoutChanged();
            		}
HXLINE( 136)		return this->gridWidth;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxUniformGrid_obj,set_gridWidth,return )

Float FlxUniformGrid_obj::set_gridHeight(Float value){
            	HX_STACKFRAME(&_hx_pos_f885625da124177f_139_set_gridHeight)
HXLINE( 140)		Float next;
HXDLIN( 140)		bool next1;
HXDLIN( 140)		if (::Math_obj::isFinite(value)) {
HXLINE( 140)			next1 = (value > 0);
            		}
            		else {
HXLINE( 140)			next1 = false;
            		}
HXDLIN( 140)		if (next1) {
HXLINE( 140)			next = value;
            		}
            		else {
HXLINE( 140)			next = ((Float)1024);
            		}
HXLINE( 141)		if ((this->gridHeight == next)) {
HXLINE( 141)			return this->gridHeight;
            		}
HXLINE( 142)		bool wasUpdating = this->updatingLayout;
HXLINE( 143)		this->updatingLayout = true;
HXLINE( 144)		this->gridHeight = next;
HXLINE( 145)		this->set_cellSize(::gge::framework::flixel::util::FlxUniformGrid_obj::sanitizeCellSize(this->cellSize,this->gridWidth,this->gridHeight));
HXLINE( 146)		this->updatingLayout = wasUpdating;
HXLINE( 147)		if (!(wasUpdating)) {
HXLINE( 147)			this->markLayoutChanged();
            		}
HXLINE( 148)		return this->gridHeight;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxUniformGrid_obj,set_gridHeight,return )

Float FlxUniformGrid_obj::set_cellSize(Float value){
            	HX_STACKFRAME(&_hx_pos_f885625da124177f_151_set_cellSize)
HXLINE( 152)		Float next = ::gge::framework::flixel::util::FlxUniformGrid_obj::sanitizeCellSize(value,this->gridWidth,this->gridHeight);
HXLINE( 153)		bool _hx_tmp;
HXDLIN( 153)		if ((this->cellSize == next)) {
HXLINE( 153)			bool _hx_tmp1;
HXDLIN( 153)			if (!(this->layoutReady)) {
HXLINE( 153)				_hx_tmp1 = this->updatingLayout;
            			}
            			else {
HXLINE( 153)				_hx_tmp1 = true;
            			}
HXDLIN( 153)			if (!(_hx_tmp1)) {
HXLINE( 153)				_hx_tmp = this->rebuildingLayout;
            			}
            			else {
HXLINE( 153)				_hx_tmp = true;
            			}
            		}
            		else {
HXLINE( 153)			_hx_tmp = false;
            		}
HXDLIN( 153)		if (_hx_tmp) {
HXLINE( 153)			return this->cellSize;
            		}
HXLINE( 154)		this->cellSize = next;
HXLINE( 155)		this->markLayoutChanged();
HXLINE( 156)		return this->cellSize;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxUniformGrid_obj,set_cellSize,return )

 ::gge::framework::flixel::util::FlxUniformGrid FlxUniformGrid_obj::setBounds(Float originX,Float originY,Float width,Float height){
            	HX_STACKFRAME(&_hx_pos_f885625da124177f_160_setBounds)
HXLINE( 161)		Float nextOriginX;
HXDLIN( 161)		if (::Math_obj::isFinite(originX)) {
HXLINE( 161)			nextOriginX = originX;
            		}
            		else {
HXLINE( 161)			nextOriginX = ( (Float)(0) );
            		}
HXLINE( 162)		Float nextOriginY;
HXDLIN( 162)		if (::Math_obj::isFinite(originY)) {
HXLINE( 162)			nextOriginY = originY;
            		}
            		else {
HXLINE( 162)			nextOriginY = ( (Float)(0) );
            		}
HXLINE( 163)		Float nextWidth;
HXDLIN( 163)		bool nextWidth1;
HXDLIN( 163)		if (::Math_obj::isFinite(width)) {
HXLINE( 163)			nextWidth1 = (width > 0);
            		}
            		else {
HXLINE( 163)			nextWidth1 = false;
            		}
HXDLIN( 163)		if (nextWidth1) {
HXLINE( 163)			nextWidth = width;
            		}
            		else {
HXLINE( 163)			nextWidth = ((Float)1024);
            		}
HXLINE( 164)		Float nextHeight;
HXDLIN( 164)		bool nextHeight1;
HXDLIN( 164)		if (::Math_obj::isFinite(height)) {
HXLINE( 164)			nextHeight1 = (height > 0);
            		}
            		else {
HXLINE( 164)			nextHeight1 = false;
            		}
HXDLIN( 164)		if (nextHeight1) {
HXLINE( 164)			nextHeight = height;
            		}
            		else {
HXLINE( 164)			nextHeight = ((Float)1024);
            		}
HXLINE( 165)		bool _hx_tmp;
HXDLIN( 165)		bool _hx_tmp1;
HXDLIN( 165)		bool _hx_tmp2;
HXDLIN( 165)		if ((this->originX == nextOriginX)) {
HXLINE( 165)			_hx_tmp2 = (this->originY == nextOriginY);
            		}
            		else {
HXLINE( 165)			_hx_tmp2 = false;
            		}
HXDLIN( 165)		if (_hx_tmp2) {
HXLINE( 165)			_hx_tmp1 = (this->gridWidth == nextWidth);
            		}
            		else {
HXLINE( 165)			_hx_tmp1 = false;
            		}
HXDLIN( 165)		if (_hx_tmp1) {
HXLINE( 165)			_hx_tmp = (this->gridHeight == nextHeight);
            		}
            		else {
HXLINE( 165)			_hx_tmp = false;
            		}
HXDLIN( 165)		if (_hx_tmp) {
HXLINE( 166)			return ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE( 168)		::Array< ::Dynamic> existing;
HXDLIN( 168)		if ((this->members->length > 0)) {
HXLINE( 168)			existing = this->members->copy();
            		}
            		else {
HXLINE( 168)			existing = null();
            		}
HXLINE( 169)		bool wasUpdating = this->updatingLayout;
HXLINE( 170)		this->updatingLayout = true;
HXLINE( 171)		this->set_originX(nextOriginX);
HXLINE( 172)		this->set_originY(nextOriginY);
HXLINE( 173)		this->set_gridWidth(nextWidth);
HXLINE( 174)		this->set_gridHeight(nextHeight);
HXLINE( 175)		this->set_cellSize(::gge::framework::flixel::util::FlxUniformGrid_obj::sanitizeCellSize(this->cellSize,this->gridWidth,this->gridHeight));
HXLINE( 176)		this->updatingLayout = wasUpdating;
HXLINE( 177)		this->rebuildLayout();
HXLINE( 178)		if (::hx::IsNotNull( existing )) {
HXLINE( 179)			int index = 0;
HXLINE( 180)			while((index < existing->length)){
HXLINE( 181)				index = (index + 1);
HXDLIN( 181)				 ::gge::framework::flixel::FlxObject object = existing->__get((index - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >();
HXLINE( 182)				if (::gge::framework::flixel::util::FlxUniformGrid_obj::isValidBounds(object)) {
HXLINE( 182)					this->insert(object);
            				}
            			}
            		}
HXLINE( 185)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC4(FlxUniformGrid_obj,setBounds,return )

void FlxUniformGrid_obj::rebuildLayout(){
            	HX_GC_STACKFRAME(&_hx_pos_f885625da124177f_211_rebuildLayout)
HXLINE( 212)		this->rebuildingLayout = true;
HXLINE( 213)		this->columns = ::Std_obj::_hx_int(::Math_obj::max(( (Float)(1) ),( (Float)(::Math_obj::ceil((this->gridWidth / this->cellSize))) )));
HXLINE( 214)		this->rows = ::Std_obj::_hx_int(::Math_obj::max(( (Float)(1) ),( (Float)(::Math_obj::ceil((this->gridHeight / this->cellSize))) )));
HXLINE( 215)		if ((this->columns < 1)) {
HXLINE( 215)			this->columns = 1;
            		}
HXLINE( 216)		if ((this->rows < 1)) {
HXLINE( 216)			this->rows = 1;
            		}
HXLINE( 217)		bool _hx_tmp;
HXDLIN( 217)		if (::Math_obj::isFinite((( (Float)(this->columns) ) * ((Float)1.0)))) {
HXLINE( 217)			_hx_tmp = ((( (Float)(this->columns) ) * ( (Float)(this->rows) )) > 65536);
            		}
            		else {
HXLINE( 217)			_hx_tmp = true;
            		}
HXDLIN( 217)		if (_hx_tmp) {
HXLINE( 219)			this->set_cellSize(::Math_obj::max(this->gridWidth,this->gridHeight));
HXLINE( 220)			this->columns = 1;
HXLINE( 221)			this->rows = 1;
            		}
HXLINE( 225)		this->buckets = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 226)		this->buckets->resize((this->columns * this->rows));
HXLINE( 227)		this->members->resize(0);
HXLINE( 228)		this->memberOrder =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
HXLINE( 229)		this->objectCells =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
HXLINE( 230)		this->overflow->resize(0);
HXLINE( 231)		this->queryStamps =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
HXLINE( 232)		this->activeBucketCount = 0;
HXLINE( 233)		this->totalEntries = 0;
HXLINE( 234)		this->rebuildingLayout = false;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxUniformGrid_obj,rebuildLayout,(void))

void FlxUniformGrid_obj::clear(){
            	HX_GC_STACKFRAME(&_hx_pos_f885625da124177f_237_clear)
HXLINE( 238)		int index = 0;
HXLINE( 239)		while((index < this->buckets->length)){
HXLINE( 239)			index = (index + 1);
HXDLIN( 239)			this->buckets[(index - 1)] = null();
            		}
HXLINE( 240)		this->members->resize(0);
HXLINE( 241)		this->memberOrder =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
HXLINE( 242)		this->objectCells =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
HXLINE( 243)		this->overflow->resize(0);
HXLINE( 244)		this->queryStamps =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
HXLINE( 245)		this->activeBucketCount = 0;
HXLINE( 246)		this->totalEntries = 0;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxUniformGrid_obj,clear,(void))

void FlxUniformGrid_obj::resetStats(){
            	HX_STACKFRAME(&_hx_pos_f885625da124177f_249_resetStats)
HXLINE( 250)		this->queryCount = 0;
HXLINE( 251)		this->candidateCount = 0;
HXLINE( 252)		this->pairCount = 0;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxUniformGrid_obj,resetStats,(void))

int FlxUniformGrid_obj::cellXOf(Float value){
            	HX_STACKFRAME(&_hx_pos_f885625da124177f_270_cellXOf)
HXDLIN( 270)		return ::Std_obj::_hx_int(( (Float)(::Math_obj::floor(((value - this->originX) / this->cellSize))) ));
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxUniformGrid_obj,cellXOf,return )

int FlxUniformGrid_obj::cellYOf(Float value){
            	HX_STACKFRAME(&_hx_pos_f885625da124177f_274_cellYOf)
HXDLIN( 274)		return ::Std_obj::_hx_int(( (Float)(::Math_obj::floor(((value - this->originY) / this->cellSize))) ));
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxUniformGrid_obj,cellYOf,return )

void FlxUniformGrid_obj::addMember( ::gge::framework::flixel::FlxObject object){
            	HX_STACKFRAME(&_hx_pos_f885625da124177f_277_addMember)
HXLINE( 278)		int id = object->ID;
HXLINE( 279)		if (this->memberOrder->exists(id)) {
HXLINE( 279)			return;
            		}
HXLINE( 280)		int order = this->members->length;
HXLINE( 281)		this->members->push(object);
HXLINE( 282)		this->memberOrder->set(id,order);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxUniformGrid_obj,addMember,(void))

void FlxUniformGrid_obj::removeMember( ::gge::framework::flixel::FlxObject object){
            	HX_STACKFRAME(&_hx_pos_f885625da124177f_285_removeMember)
HXLINE( 286)		int id = object->ID;
HXLINE( 287)		 ::Dynamic order = this->memberOrder->get(id);
HXLINE( 288)		if (::hx::IsNull( order )) {
HXLINE( 288)			return;
            		}
HXLINE( 289)		int lastIndex = (this->members->length - 1);
HXLINE( 290)		bool _hx_tmp;
HXDLIN( 290)		if (::hx::IsGreaterEq( order,0 )) {
HXLINE( 290)			_hx_tmp = ::hx::IsLessEq( order,lastIndex );
            		}
            		else {
HXLINE( 290)			_hx_tmp = false;
            		}
HXDLIN( 290)		if (_hx_tmp) {
HXLINE( 291)			if (::hx::IsNotEq( order,lastIndex )) {
HXLINE( 292)				 ::gge::framework::flixel::FlxObject moved = this->members->__get(lastIndex).StaticCast<  ::gge::framework::flixel::FlxObject >();
HXLINE( 293)				this->members[( (int)(order) )] = moved;
HXLINE( 294)				this->memberOrder->set(moved->ID,order);
            			}
HXLINE( 296)			this->members->pop().StaticCast<  ::gge::framework::flixel::FlxObject >();
            		}
HXLINE( 298)		this->memberOrder->remove(id);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxUniformGrid_obj,removeMember,(void))

bool FlxUniformGrid_obj::insert( ::gge::framework::flixel::FlxObject object){
            	HX_STACKFRAME(&_hx_pos_f885625da124177f_301_insert)
HXLINE( 302)		if (!(::gge::framework::flixel::util::FlxUniformGrid_obj::isValidBounds(object))) {
HXLINE( 302)			return false;
            		}
HXLINE( 303)		int id = object->ID;
HXLINE( 304)		if (this->objectCells->exists(id)) {
HXLINE( 304)			this->remove(object);
            		}
HXLINE( 306)		Float object1 = object->positionX;
HXDLIN( 306)		Float objectRight = (object1 + object->get_width());
HXLINE( 307)		Float object2 = object->positionY;
HXDLIN( 307)		Float objectBottom = (object2 + object->get_height());
HXLINE( 310)		bool outside;
HXDLIN( 310)		bool outside1;
HXDLIN( 310)		bool outside2;
HXDLIN( 310)		if (!((objectRight <= this->originX))) {
HXLINE( 310)			outside2 = (object->positionX >= (this->originX + this->gridWidth));
            		}
            		else {
HXLINE( 310)			outside2 = true;
            		}
HXDLIN( 310)		if (!(outside2)) {
HXLINE( 310)			outside1 = (objectBottom <= this->originY);
            		}
            		else {
HXLINE( 310)			outside1 = true;
            		}
HXDLIN( 310)		if (!(outside1)) {
HXLINE( 310)			outside = (object->positionY >= (this->originY + this->gridHeight));
            		}
            		else {
HXLINE( 310)			outside = true;
            		}
HXLINE( 312)		if (outside) {
HXLINE( 313)			this->objectCells->set(id,::Array_obj< int >::__new(0));
HXLINE( 314)			this->overflow->push(object);
HXLINE( 315)			this->addMember(object);
HXLINE( 316)			return true;
            		}
HXLINE( 319)		int minCellX = this->cellXOf(object->positionX);
HXDLIN( 319)		int minCellX1 = ::gge::framework::flixel::util::FlxUniformGrid_obj::clamp(minCellX,0,(this->columns - 1));
HXLINE( 320)		int maxCellX = this->cellXOf(objectRight);
HXDLIN( 320)		int maxCellX1 = ::gge::framework::flixel::util::FlxUniformGrid_obj::clamp(maxCellX,0,(this->columns - 1));
HXLINE( 321)		int minCellY = this->cellYOf(object->positionY);
HXDLIN( 321)		int minCellY1 = ::gge::framework::flixel::util::FlxUniformGrid_obj::clamp(minCellY,0,(this->rows - 1));
HXLINE( 322)		int maxCellY = this->cellYOf(objectBottom);
HXDLIN( 322)		int maxCellY1 = ::gge::framework::flixel::util::FlxUniformGrid_obj::clamp(maxCellY,0,(this->rows - 1));
HXLINE( 323)		::Array< int > cells = ::Array_obj< int >::__new(0);
HXLINE( 324)		int cellY = minCellY1;
HXLINE( 325)		while((cellY <= maxCellY1)){
HXLINE( 326)			int cellX = minCellX1;
HXLINE( 327)			while((cellX <= maxCellX1)){
HXLINE( 328)				int cellIndex = ((cellY * this->columns) + cellX);
HXLINE( 329)				::Array< ::Dynamic> bucket = this->buckets->__get(cellIndex).StaticCast< ::Array< ::Dynamic> >();
HXLINE( 330)				if (::hx::IsNull( bucket )) {
HXLINE( 331)					bucket = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 332)					this->buckets[cellIndex] = bucket;
            				}
HXLINE( 334)				if ((bucket->length == 0)) {
HXLINE( 334)					this->activeBucketCount++;
            				}
HXLINE( 335)				bucket->push(object);
HXLINE( 336)				this->totalEntries++;
HXLINE( 337)				cells->push(cellIndex);
HXLINE( 338)				cellX = (cellX + 1);
            			}
HXLINE( 340)			cellY = (cellY + 1);
            		}
HXLINE( 342)		this->objectCells->set(id,cells);
HXLINE( 343)		this->addMember(object);
HXLINE( 344)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxUniformGrid_obj,insert,return )

bool FlxUniformGrid_obj::remove( ::gge::framework::flixel::FlxObject object){
            	HX_STACKFRAME(&_hx_pos_f885625da124177f_347_remove)
HXLINE( 348)		if (::hx::IsNull( object )) {
HXLINE( 348)			return false;
            		}
HXLINE( 349)		int id = object->ID;
HXLINE( 350)		::Array< int > cells = ( (::Array< int >)(this->objectCells->get(id)) );
HXLINE( 351)		if (::hx::IsNull( cells )) {
HXLINE( 351)			return false;
            		}
HXLINE( 353)		if ((cells->length == 0)) {
HXLINE( 354)			this->overflow->remove(object);
            		}
            		else {
HXLINE( 356)			int index = 0;
HXLINE( 357)			while((index < cells->length)){
HXLINE( 358)				index = (index + 1);
HXDLIN( 358)				::Array< ::Dynamic> bucket = this->buckets->__get(cells->__get((index - 1))).StaticCast< ::Array< ::Dynamic> >();
HXLINE( 359)				if (::hx::IsNull( bucket )) {
HXLINE( 359)					continue;
            				}
HXLINE( 360)				int before = bucket->length;
HXLINE( 361)				bucket->remove(object);
HXLINE( 362)				if ((bucket->length != before)) {
HXLINE( 363)					this->totalEntries--;
HXLINE( 364)					if ((bucket->length == 0)) {
HXLINE( 364)						this->activeBucketCount--;
            					}
            				}
            			}
            		}
HXLINE( 368)		this->objectCells->remove(id);
HXLINE( 369)		this->queryStamps->remove(id);
HXLINE( 370)		this->removeMember(object);
HXLINE( 371)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxUniformGrid_obj,remove,return )

bool FlxUniformGrid_obj::contains( ::gge::framework::flixel::FlxObject object){
            	HX_STACKFRAME(&_hx_pos_f885625da124177f_375_contains)
HXDLIN( 375)		if (::hx::IsNotNull( object )) {
HXDLIN( 375)			return this->objectCells->exists(object->ID);
            		}
            		else {
HXDLIN( 375)			return false;
            		}
HXDLIN( 375)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxUniformGrid_obj,contains,return )

bool FlxUniformGrid_obj::update( ::gge::framework::flixel::FlxObject object){
            	HX_STACKFRAME(&_hx_pos_f885625da124177f_378_update)
HXLINE( 379)		if (!(::gge::framework::flixel::util::FlxUniformGrid_obj::isValidBounds(object))) {
HXLINE( 380)			this->remove(object);
HXLINE( 381)			return false;
            		}
HXLINE( 383)		if (this->objectCells->exists(object->ID)) {
HXLINE( 383)			this->remove(object);
            		}
HXLINE( 384)		return this->insert(object);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxUniformGrid_obj,update,return )

void FlxUniformGrid_obj::rebuild(::Array< ::Dynamic> objects){
            	HX_STACKFRAME(&_hx_pos_f885625da124177f_387_rebuild)
HXLINE( 388)		this->clear();
HXLINE( 389)		if (::hx::IsNull( objects )) {
HXLINE( 389)			return;
            		}
HXLINE( 390)		int index = 0;
HXLINE( 391)		while((index < objects->length)){
HXLINE( 392)			index = (index + 1);
HXDLIN( 392)			 ::gge::framework::flixel::FlxObject object = objects->__get((index - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >();
HXLINE( 393)			if (::gge::framework::flixel::util::FlxUniformGrid_obj::isValidBounds(object)) {
HXLINE( 393)				this->insert(object);
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxUniformGrid_obj,rebuild,(void))

::Array< ::Dynamic> FlxUniformGrid_obj::queryRect(Float x,Float y,Float width,Float height,::Array< ::Dynamic> result){
            	HX_STACKFRAME(&_hx_pos_f885625da124177f_397_queryRect)
HXLINE( 398)		::Array< ::Dynamic> out;
HXDLIN( 398)		if (::hx::IsNotNull( result )) {
HXLINE( 398)			out = result;
            		}
            		else {
HXLINE( 398)			out = ::Array_obj< ::Dynamic>::__new(0);
            		}
HXLINE( 399)		out->resize(0);
HXLINE( 400)		this->queryCount++;
HXLINE( 401)		bool _hx_tmp;
HXDLIN( 401)		bool _hx_tmp1;
HXDLIN( 401)		bool _hx_tmp2;
HXDLIN( 401)		bool _hx_tmp3;
HXDLIN( 401)		bool _hx_tmp4;
HXDLIN( 401)		bool _hx_tmp5;
HXDLIN( 401)		if (::Math_obj::isFinite(x)) {
HXLINE( 401)			_hx_tmp5 = !(::Math_obj::isFinite(y));
            		}
            		else {
HXLINE( 401)			_hx_tmp5 = true;
            		}
HXDLIN( 401)		if (!(_hx_tmp5)) {
HXLINE( 401)			_hx_tmp4 = !(::Math_obj::isFinite(width));
            		}
            		else {
HXLINE( 401)			_hx_tmp4 = true;
            		}
HXDLIN( 401)		if (!(_hx_tmp4)) {
HXLINE( 401)			_hx_tmp3 = !(::Math_obj::isFinite(height));
            		}
            		else {
HXLINE( 401)			_hx_tmp3 = true;
            		}
HXDLIN( 401)		if (!(_hx_tmp3)) {
HXLINE( 401)			_hx_tmp2 = (width <= 0);
            		}
            		else {
HXLINE( 401)			_hx_tmp2 = true;
            		}
HXDLIN( 401)		if (!(_hx_tmp2)) {
HXLINE( 401)			_hx_tmp1 = (height <= 0);
            		}
            		else {
HXLINE( 401)			_hx_tmp1 = true;
            		}
HXDLIN( 401)		if (!(_hx_tmp1)) {
HXLINE( 401)			_hx_tmp = (this->members->length == 0);
            		}
            		else {
HXLINE( 401)			_hx_tmp = true;
            		}
HXDLIN( 401)		if (_hx_tmp) {
HXLINE( 402)			return out;
            		}
HXLINE( 404)		int currentStamp = ++this->stamp;
HXLINE( 405)		int overflowIndex = 0;
HXLINE( 406)		while((overflowIndex < this->overflow->length)){
HXLINE( 407)			overflowIndex = (overflowIndex + 1);
HXDLIN( 407)			this->tryCandidate(this->overflow->__get((overflowIndex - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >(),currentStamp,x,y,width,height,out);
            		}
HXLINE( 412)		bool _hx_tmp6;
HXDLIN( 412)		bool _hx_tmp7;
HXDLIN( 412)		bool _hx_tmp8;
HXDLIN( 412)		if (!(((x + width) <= this->originX))) {
HXLINE( 412)			_hx_tmp8 = (x >= (this->originX + this->gridWidth));
            		}
            		else {
HXLINE( 412)			_hx_tmp8 = true;
            		}
HXDLIN( 412)		if (!(_hx_tmp8)) {
HXLINE( 412)			_hx_tmp7 = ((y + height) <= this->originY);
            		}
            		else {
HXLINE( 412)			_hx_tmp7 = true;
            		}
HXDLIN( 412)		if (!(_hx_tmp7)) {
HXLINE( 412)			_hx_tmp6 = (y >= (this->originY + this->gridHeight));
            		}
            		else {
HXLINE( 412)			_hx_tmp6 = true;
            		}
HXDLIN( 412)		if (_hx_tmp6) {
HXLINE( 412)			return out;
            		}
HXLINE( 414)		int minCellX = this->cellXOf(x);
HXDLIN( 414)		int minCellX1 = ::gge::framework::flixel::util::FlxUniformGrid_obj::clamp(minCellX,0,(this->columns - 1));
HXLINE( 415)		int maxCellX = this->cellXOf((x + width));
HXDLIN( 415)		int maxCellX1 = ::gge::framework::flixel::util::FlxUniformGrid_obj::clamp(maxCellX,0,(this->columns - 1));
HXLINE( 416)		int minCellY = this->cellYOf(y);
HXDLIN( 416)		int minCellY1 = ::gge::framework::flixel::util::FlxUniformGrid_obj::clamp(minCellY,0,(this->rows - 1));
HXLINE( 417)		int maxCellY = this->cellYOf((y + height));
HXDLIN( 417)		int maxCellY1 = ::gge::framework::flixel::util::FlxUniformGrid_obj::clamp(maxCellY,0,(this->rows - 1));
HXLINE( 419)		int cellY = minCellY1;
HXLINE( 420)		while((cellY <= maxCellY1)){
HXLINE( 421)			int cellX = minCellX1;
HXLINE( 422)			while((cellX <= maxCellX1)){
HXLINE( 423)				::Array< ::Dynamic> bucket = this->buckets->__get(((cellY * this->columns) + cellX)).StaticCast< ::Array< ::Dynamic> >();
HXLINE( 424)				bool _hx_tmp9;
HXDLIN( 424)				if (::hx::IsNotNull( bucket )) {
HXLINE( 424)					_hx_tmp9 = (bucket->length > 0);
            				}
            				else {
HXLINE( 424)					_hx_tmp9 = false;
            				}
HXDLIN( 424)				if (_hx_tmp9) {
HXLINE( 425)					int bucketIndex = 0;
HXLINE( 426)					while((bucketIndex < bucket->length)){
HXLINE( 427)						bucketIndex = (bucketIndex + 1);
HXDLIN( 427)						this->tryCandidate(bucket->__get((bucketIndex - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >(),currentStamp,x,y,width,height,out);
            					}
            				}
HXLINE( 430)				cellX = (cellX + 1);
            			}
HXLINE( 432)			cellY = (cellY + 1);
            		}
HXLINE( 434)		return out;
            	}


HX_DEFINE_DYNAMIC_FUNC5(FlxUniformGrid_obj,queryRect,return )

void FlxUniformGrid_obj::tryCandidate( ::gge::framework::flixel::FlxObject object,int currentStamp,Float x,Float y,Float width,Float height,::Array< ::Dynamic> out){
            	HX_STACKFRAME(&_hx_pos_f885625da124177f_438_tryCandidate)
HXLINE( 439)		if (!(::gge::framework::flixel::util::FlxUniformGrid_obj::isEligible(object))) {
HXLINE( 439)			return;
            		}
HXLINE( 440)		int id = object->ID;
HXLINE( 441)		if (::hx::IsEq( this->queryStamps->get(id),currentStamp )) {
HXLINE( 441)			return;
            		}
HXLINE( 442)		this->queryStamps->set(id,currentStamp);
HXLINE( 443)		this->candidateCount++;
HXLINE( 444)		Float object1 = object->positionX;
HXDLIN( 444)		Float object2 = object->positionY;
HXDLIN( 444)		Float _hx_tmp = object->get_width();
HXDLIN( 444)		if (::gge::framework::flixel::util::FlxCollision_obj::aabbRectsOverlap(x,y,width,height,object1,object2,_hx_tmp,object->get_height())) {
HXLINE( 445)			out->push(object);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC7(FlxUniformGrid_obj,tryCandidate,(void))

::Array< ::Dynamic> FlxUniformGrid_obj::queryCamera( ::gge::framework::flixel::FlxCamera camera,::Array< ::Dynamic> result){
            	HX_STACKFRAME(&_hx_pos_f885625da124177f_450_queryCamera)
HXLINE( 451)		if (::hx::IsNull( camera )) {
HXLINE( 452)			::Array< ::Dynamic> out;
HXDLIN( 452)			if (::hx::IsNotNull( result )) {
HXLINE( 452)				out = result;
            			}
            			else {
HXLINE( 452)				out = ::Array_obj< ::Dynamic>::__new(0);
            			}
HXLINE( 453)			out->resize(0);
HXLINE( 454)			return out;
            		}
HXLINE( 456)		Float viewWidth;
HXDLIN( 456)		bool viewWidth1;
HXDLIN( 456)		if (::Math_obj::isFinite(camera->zoom)) {
HXLINE( 456)			viewWidth1 = (camera->zoom > 0);
            		}
            		else {
HXLINE( 456)			viewWidth1 = false;
            		}
HXDLIN( 456)		if (viewWidth1) {
HXLINE( 456)			viewWidth = camera->zoom;
            		}
            		else {
HXLINE( 456)			viewWidth = ( (Float)(1) );
            		}
HXDLIN( 456)		Float viewWidth2 = (( (Float)(camera->width) ) / viewWidth);
HXLINE( 457)		Float viewHeight;
HXDLIN( 457)		bool viewHeight1;
HXDLIN( 457)		if (::Math_obj::isFinite(camera->zoom)) {
HXLINE( 457)			viewHeight1 = (camera->zoom > 0);
            		}
            		else {
HXLINE( 457)			viewHeight1 = false;
            		}
HXDLIN( 457)		if (viewHeight1) {
HXLINE( 457)			viewHeight = camera->zoom;
            		}
            		else {
HXLINE( 457)			viewHeight = ( (Float)(1) );
            		}
HXDLIN( 457)		Float viewHeight2 = (( (Float)(camera->height) ) / viewHeight);
HXLINE( 458)		Float angle = camera->angle;
HXLINE( 459)		bool _hx_tmp;
HXDLIN( 459)		if (::Math_obj::isFinite(angle)) {
HXLINE( 459)			_hx_tmp = (::Math_obj::abs(::hx::Mod(angle,360)) < ((Float)1e-6));
            		}
            		else {
HXLINE( 459)			_hx_tmp = true;
            		}
HXDLIN( 459)		if (_hx_tmp) {
HXLINE( 460)			return this->queryRect(camera->scroll->x,camera->scroll->y,viewWidth2,viewHeight2,result);
            		}
HXLINE( 462)		Float radians = ((angle * ::Math_obj::PI) / ( (Float)(180) ));
HXLINE( 463)		Float cosValue = ::Math_obj::abs(::Math_obj::cos(radians));
HXLINE( 464)		Float sinValue = ::Math_obj::abs(::Math_obj::sin(radians));
HXLINE( 465)		Float halfWidth = (((cosValue * viewWidth2) + (sinValue * viewHeight2)) * ((Float)0.5));
HXLINE( 466)		Float halfHeight = (((sinValue * viewWidth2) + (cosValue * viewHeight2)) * ((Float)0.5));
HXLINE( 469)		return this->queryRect(((camera->scroll->x + (viewWidth2 * ((Float)0.5))) - halfWidth),((camera->scroll->y + (viewHeight2 * ((Float)0.5))) - halfHeight),(halfWidth * ( (Float)(2) )),(halfHeight * ( (Float)(2) )),result);
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxUniformGrid_obj,queryCamera,return )

::Array< ::Dynamic> FlxUniformGrid_obj::queryCircle(Float cx,Float cy,Float radius,::Array< ::Dynamic> result){
            	HX_STACKFRAME(&_hx_pos_f885625da124177f_472_queryCircle)
HXLINE( 473)		::Array< ::Dynamic> out;
HXDLIN( 473)		if (::hx::IsNotNull( result )) {
HXLINE( 473)			out = result;
            		}
            		else {
HXLINE( 473)			out = ::Array_obj< ::Dynamic>::__new(0);
            		}
HXLINE( 474)		out->resize(0);
HXLINE( 475)		bool _hx_tmp;
HXDLIN( 475)		bool _hx_tmp1;
HXDLIN( 475)		bool _hx_tmp2;
HXDLIN( 475)		if (::Math_obj::isFinite(cx)) {
HXLINE( 475)			_hx_tmp2 = !(::Math_obj::isFinite(cy));
            		}
            		else {
HXLINE( 475)			_hx_tmp2 = true;
            		}
HXDLIN( 475)		if (!(_hx_tmp2)) {
HXLINE( 475)			_hx_tmp1 = !(::Math_obj::isFinite(radius));
            		}
            		else {
HXLINE( 475)			_hx_tmp1 = true;
            		}
HXDLIN( 475)		if (!(_hx_tmp1)) {
HXLINE( 475)			_hx_tmp = (radius <= 0);
            		}
            		else {
HXLINE( 475)			_hx_tmp = true;
            		}
HXDLIN( 475)		if (_hx_tmp) {
HXLINE( 475)			return out;
            		}
HXLINE( 477)		bool useScratch = !(this->circleScratchBusy);
HXLINE( 478)		::Array< ::Dynamic> candidates;
HXDLIN( 478)		if (useScratch) {
HXLINE( 478)			candidates = this->circleScratch;
            		}
            		else {
HXLINE( 478)			candidates = ::Array_obj< ::Dynamic>::__new(0);
            		}
HXLINE( 479)		if (useScratch) {
HXLINE( 479)			this->circleScratchBusy = true;
            		}
HXLINE( 480)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 481)			this->queryRect((cx - radius),(cy - radius),(radius * ( (Float)(2) )),(radius * ( (Float)(2) )),candidates);
HXLINE( 482)			int index = 0;
HXLINE( 483)			while((index < candidates->length)){
HXLINE( 484)				index = (index + 1);
HXDLIN( 484)				 ::gge::framework::flixel::FlxObject object = candidates->__get((index - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >();
HXLINE( 485)				Float object1 = object->positionX;
HXDLIN( 485)				Float object2 = object->positionY;
HXDLIN( 485)				Float _hx_tmp3 = object->get_width();
HXDLIN( 485)				if (::gge::framework::flixel::util::FlxCollision_obj::circleVsRect(cx,cy,radius,object1,object2,_hx_tmp3,object->get_height())) {
HXLINE( 486)					out->push(object);
            				}
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 489)				{
HXLINE( 489)					null();
            				}
HXLINE( 490)				if (useScratch) {
HXLINE( 491)					candidates->resize(0);
HXLINE( 492)					this->circleScratchBusy = false;
            				}
HXLINE( 494)				HX_STACK_DO_THROW(_g);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 496)		if (useScratch) {
HXLINE( 497)			candidates->resize(0);
HXLINE( 498)			this->circleScratchBusy = false;
            		}
HXLINE( 500)		return out;
            	}


HX_DEFINE_DYNAMIC_FUNC4(FlxUniformGrid_obj,queryCircle,return )

int FlxUniformGrid_obj::forEachPair( ::Dynamic callback){
            	HX_STACKFRAME(&_hx_pos_f885625da124177f_503_forEachPair)
HXLINE( 504)		bool _hx_tmp;
HXDLIN( 504)		if (::hx::IsNotNull( callback )) {
HXLINE( 504)			_hx_tmp = (this->members->length < 2);
            		}
            		else {
HXLINE( 504)			_hx_tmp = true;
            		}
HXDLIN( 504)		if (_hx_tmp) {
HXLINE( 504)			return 0;
            		}
HXLINE( 505)		int found = 0;
HXLINE( 506)		bool useScratch = !(this->pairScratchBusy);
HXLINE( 507)		::Array< ::Dynamic> candidates;
HXDLIN( 507)		if (useScratch) {
HXLINE( 507)			candidates = this->pairScratch;
            		}
            		else {
HXLINE( 507)			candidates = ::Array_obj< ::Dynamic>::__new(0);
            		}
HXLINE( 508)		if (useScratch) {
HXLINE( 508)			this->pairScratchBusy = true;
            		}
HXLINE( 510)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 511)			int total = this->members->length;
HXLINE( 512)			int index = 0;
HXLINE( 513)			while(true){
HXLINE( 513)				bool _hx_tmp1;
HXDLIN( 513)				if ((index < total)) {
HXLINE( 513)					_hx_tmp1 = (index < this->members->length);
            				}
            				else {
HXLINE( 513)					_hx_tmp1 = false;
            				}
HXDLIN( 513)				if (!(_hx_tmp1)) {
HXLINE( 513)					goto _hx_goto_38;
            				}
HXLINE( 514)				index = (index + 1);
HXDLIN( 514)				 ::gge::framework::flixel::FlxObject objectA = this->members->__get((index - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >();
HXLINE( 515)				if (!(::gge::framework::flixel::util::FlxUniformGrid_obj::isEligible(objectA))) {
HXLINE( 515)					continue;
            				}
HXLINE( 516)				 ::Dynamic orderA = this->memberOrder->get(objectA->ID);
HXLINE( 517)				if (::hx::IsNull( orderA )) {
HXLINE( 517)					continue;
            				}
HXLINE( 518)				Float objectA1 = objectA->positionX;
HXDLIN( 518)				Float objectA2 = objectA->positionY;
HXDLIN( 518)				Float _hx_tmp2 = objectA->get_width();
HXDLIN( 518)				this->queryRect(objectA1,objectA2,_hx_tmp2,objectA->get_height(),candidates);
HXLINE( 519)				int candidateIndex = 0;
HXLINE( 520)				while((candidateIndex < candidates->length)){
HXLINE( 521)					candidateIndex = (candidateIndex + 1);
HXDLIN( 521)					 ::gge::framework::flixel::FlxObject objectB = candidates->__get((candidateIndex - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >();
HXLINE( 522)					bool _hx_tmp3;
HXDLIN( 522)					if (::hx::IsNotNull( objectB )) {
HXLINE( 522)						_hx_tmp3 = ::hx::IsInstanceEq( objectB,objectA );
            					}
            					else {
HXLINE( 522)						_hx_tmp3 = true;
            					}
HXDLIN( 522)					if (_hx_tmp3) {
HXLINE( 522)						continue;
            					}
HXLINE( 523)					 ::Dynamic orderB = this->memberOrder->get(objectB->ID);
HXLINE( 524)					bool _hx_tmp4;
HXDLIN( 524)					if (::hx::IsNotNull( orderB )) {
HXLINE( 524)						_hx_tmp4 = ::hx::IsLessEq( orderB,orderA );
            					}
            					else {
HXLINE( 524)						_hx_tmp4 = true;
            					}
HXDLIN( 524)					if (_hx_tmp4) {
HXLINE( 524)						continue;
            					}
HXLINE( 525)					if (!(::gge::framework::flixel::util::FlxUniformGrid_obj::isEligible(objectB))) {
HXLINE( 525)						continue;
            					}
HXLINE( 526)					found = (found + 1);
HXLINE( 527)					this->pairCount++;
HXLINE( 528)					callback(objectA,objectB);
            				}
            			}
            			_hx_goto_38:;
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 531)				{
HXLINE( 531)					null();
            				}
HXLINE( 532)				if (useScratch) {
HXLINE( 533)					candidates->resize(0);
HXLINE( 534)					this->pairScratchBusy = false;
            				}
HXLINE( 536)				HX_STACK_DO_THROW(_g);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 539)		if (useScratch) {
HXLINE( 540)			candidates->resize(0);
HXLINE( 541)			this->pairScratchBusy = false;
            		}
HXLINE( 543)		return found;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxUniformGrid_obj,forEachPair,return )

Float FlxUniformGrid_obj::sanitizeCellSize(Float value,Float width,Float height){
            	HX_STACKFRAME(&_hx_pos_f885625da124177f_188_sanitizeCellSize)
HXLINE( 189)		Float widthSafe;
HXDLIN( 189)		bool widthSafe1;
HXDLIN( 189)		if (::Math_obj::isFinite(width)) {
HXLINE( 189)			widthSafe1 = (width > 0);
            		}
            		else {
HXLINE( 189)			widthSafe1 = false;
            		}
HXDLIN( 189)		if (widthSafe1) {
HXLINE( 189)			widthSafe = width;
            		}
            		else {
HXLINE( 189)			widthSafe = ((Float)1024);
            		}
HXLINE( 190)		Float heightSafe;
HXDLIN( 190)		bool heightSafe1;
HXDLIN( 190)		if (::Math_obj::isFinite(height)) {
HXLINE( 190)			heightSafe1 = (height > 0);
            		}
            		else {
HXLINE( 190)			heightSafe1 = false;
            		}
HXDLIN( 190)		if (heightSafe1) {
HXLINE( 190)			heightSafe = height;
            		}
            		else {
HXLINE( 190)			heightSafe = ((Float)1024);
            		}
HXLINE( 191)		Float size;
HXDLIN( 191)		bool size1;
HXDLIN( 191)		if (::Math_obj::isFinite(value)) {
HXLINE( 191)			size1 = (value > 0);
            		}
            		else {
HXLINE( 191)			size1 = false;
            		}
HXDLIN( 191)		if (size1) {
HXLINE( 191)			size = value;
            		}
            		else {
HXLINE( 191)			size = ((Float)64);
            		}
HXLINE( 192)		bool _hx_tmp;
HXDLIN( 192)		if (::Math_obj::isFinite(widthSafe)) {
HXLINE( 192)			_hx_tmp = (widthSafe <= 0);
            		}
            		else {
HXLINE( 192)			_hx_tmp = true;
            		}
HXDLIN( 192)		if (_hx_tmp) {
HXLINE( 192)			widthSafe = ((Float)1024);
            		}
HXLINE( 193)		bool _hx_tmp1;
HXDLIN( 193)		if (::Math_obj::isFinite(heightSafe)) {
HXLINE( 193)			_hx_tmp1 = (heightSafe <= 0);
            		}
            		else {
HXLINE( 193)			_hx_tmp1 = true;
            		}
HXDLIN( 193)		if (_hx_tmp1) {
HXLINE( 193)			heightSafe = ((Float)1024);
            		}
HXLINE( 195)		Float cols = ::Math_obj::max(((Float)1.0),( (Float)(::Math_obj::ceil((widthSafe / size))) ));
HXLINE( 196)		Float rows = ::Math_obj::max(((Float)1.0),( (Float)(::Math_obj::ceil((heightSafe / size))) ));
HXLINE( 197)		int guard = 0;
HXLINE( 198)		while(true){
HXLINE( 198)			bool _hx_tmp2;
HXDLIN( 198)			if (((cols * rows) > 65536)) {
HXLINE( 198)				_hx_tmp2 = (guard < 32);
            			}
            			else {
HXLINE( 198)				_hx_tmp2 = false;
            			}
HXDLIN( 198)			if (!(_hx_tmp2)) {
HXLINE( 198)				goto _hx_goto_41;
            			}
HXLINE( 200)			size = ::Math_obj::max((size * ((Float)1.25)),(size * ::Math_obj::sqrt(((cols * rows) / ( (Float)(65536) )))));
HXLINE( 201)			cols = ::Math_obj::max(((Float)1.0),( (Float)(::Math_obj::ceil((widthSafe / size))) ));
HXLINE( 202)			rows = ::Math_obj::max(((Float)1.0),( (Float)(::Math_obj::ceil((heightSafe / size))) ));
HXLINE( 203)			guard = (guard + 1);
            		}
            		_hx_goto_41:;
HXLINE( 205)		if (((cols * rows) > 65536)) {
HXLINE( 206)			size = ::Math_obj::max(widthSafe,heightSafe);
            		}
HXLINE( 208)		return size;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(FlxUniformGrid_obj,sanitizeCellSize,return )

bool FlxUniformGrid_obj::isValidBounds( ::gge::framework::flixel::FlxObject object){
            	HX_STACKFRAME(&_hx_pos_f885625da124177f_256_isValidBounds)
HXDLIN( 256)		bool _hx_tmp;
HXDLIN( 256)		bool _hx_tmp1;
HXDLIN( 256)		bool _hx_tmp2;
HXDLIN( 256)		bool _hx_tmp3;
HXDLIN( 256)		bool _hx_tmp4;
HXDLIN( 256)		bool _hx_tmp5;
HXDLIN( 256)		if (::hx::IsNotNull( object )) {
HXDLIN( 256)			_hx_tmp5 = !(object->destroyed);
            		}
            		else {
HXDLIN( 256)			_hx_tmp5 = false;
            		}
HXDLIN( 256)		if (_hx_tmp5) {
HXDLIN( 256)			_hx_tmp4 = ::Math_obj::isFinite(object->positionX);
            		}
            		else {
HXDLIN( 256)			_hx_tmp4 = false;
            		}
HXDLIN( 256)		if (_hx_tmp4) {
HXDLIN( 256)			_hx_tmp3 = ::Math_obj::isFinite(object->positionY);
            		}
            		else {
HXDLIN( 256)			_hx_tmp3 = false;
            		}
HXDLIN( 256)		if (_hx_tmp3) {
HXDLIN( 256)			_hx_tmp2 = ::Math_obj::isFinite(object->get_width());
            		}
            		else {
HXDLIN( 256)			_hx_tmp2 = false;
            		}
HXDLIN( 256)		if (_hx_tmp2) {
HXDLIN( 256)			_hx_tmp1 = ::Math_obj::isFinite(object->get_height());
            		}
            		else {
HXDLIN( 256)			_hx_tmp1 = false;
            		}
HXDLIN( 256)		if (_hx_tmp1) {
HXDLIN( 256)			_hx_tmp = (object->get_width() > 0);
            		}
            		else {
HXDLIN( 256)			_hx_tmp = false;
            		}
HXDLIN( 256)		if (_hx_tmp) {
HXLINE( 257)			return (object->get_height() > 0);
            		}
            		else {
HXDLIN( 256)			return false;
            		}
HXDLIN( 256)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxUniformGrid_obj,isValidBounds,return )

bool FlxUniformGrid_obj::isEligible( ::gge::framework::flixel::FlxObject object){
            	HX_STACKFRAME(&_hx_pos_f885625da124177f_261_isEligible)
HXDLIN( 261)		bool _hx_tmp;
HXDLIN( 261)		bool _hx_tmp1;
HXDLIN( 261)		bool _hx_tmp2;
HXDLIN( 261)		bool _hx_tmp3;
HXDLIN( 261)		bool _hx_tmp4;
HXDLIN( 261)		bool _hx_tmp5;
HXDLIN( 261)		bool _hx_tmp6;
HXDLIN( 261)		if (::hx::IsNotNull( object )) {
HXDLIN( 261)			_hx_tmp6 = !(object->destroyed);
            		}
            		else {
HXDLIN( 261)			_hx_tmp6 = false;
            		}
HXDLIN( 261)		if (_hx_tmp6) {
HXDLIN( 261)			if (object->_exists) {
HXDLIN( 261)				_hx_tmp5 = !(object->destroyed);
            			}
            			else {
HXDLIN( 261)				_hx_tmp5 = false;
            			}
            		}
            		else {
HXDLIN( 261)			_hx_tmp5 = false;
            		}
HXDLIN( 261)		if (_hx_tmp5) {
HXDLIN( 261)			_hx_tmp4 = ::Math_obj::isFinite(object->positionX);
            		}
            		else {
HXDLIN( 261)			_hx_tmp4 = false;
            		}
HXDLIN( 261)		if (_hx_tmp4) {
HXDLIN( 261)			_hx_tmp3 = ::Math_obj::isFinite(object->positionY);
            		}
            		else {
HXDLIN( 261)			_hx_tmp3 = false;
            		}
HXDLIN( 261)		if (_hx_tmp3) {
HXDLIN( 261)			_hx_tmp2 = ::Math_obj::isFinite(object->get_width());
            		}
            		else {
HXDLIN( 261)			_hx_tmp2 = false;
            		}
HXDLIN( 261)		if (_hx_tmp2) {
HXDLIN( 261)			_hx_tmp1 = ::Math_obj::isFinite(object->get_height());
            		}
            		else {
HXDLIN( 261)			_hx_tmp1 = false;
            		}
HXDLIN( 261)		if (_hx_tmp1) {
HXDLIN( 261)			_hx_tmp = (object->get_width() > 0);
            		}
            		else {
HXDLIN( 261)			_hx_tmp = false;
            		}
HXDLIN( 261)		if (_hx_tmp) {
HXLINE( 262)			return (object->get_height() > 0);
            		}
            		else {
HXDLIN( 261)			return false;
            		}
HXDLIN( 261)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxUniformGrid_obj,isEligible,return )

int FlxUniformGrid_obj::clamp(int value,int min,int max){
            	HX_STACKFRAME(&_hx_pos_f885625da124177f_266_clamp)
HXDLIN( 266)		if ((value < min)) {
HXDLIN( 266)			return min;
            		}
            		else {
HXDLIN( 266)			if ((value > max)) {
HXDLIN( 266)				return max;
            			}
            			else {
HXDLIN( 266)				return value;
            			}
            		}
HXDLIN( 266)		return 0;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(FlxUniformGrid_obj,clamp,return )


::hx::ObjectPtr< FlxUniformGrid_obj > FlxUniformGrid_obj::__new(::hx::Null< Float >  __o_width,::hx::Null< Float >  __o_height,::hx::Null< Float >  __o_cellSize,::hx::Null< Float >  __o_originX,::hx::Null< Float >  __o_originY) {
	::hx::ObjectPtr< FlxUniformGrid_obj > __this = new FlxUniformGrid_obj();
	__this->__construct(__o_width,__o_height,__o_cellSize,__o_originX,__o_originY);
	return __this;
}

::hx::ObjectPtr< FlxUniformGrid_obj > FlxUniformGrid_obj::__alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_width,::hx::Null< Float >  __o_height,::hx::Null< Float >  __o_cellSize,::hx::Null< Float >  __o_originX,::hx::Null< Float >  __o_originY) {
	FlxUniformGrid_obj *__this = (FlxUniformGrid_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxUniformGrid_obj), true, "gge.framework.flixel.util.FlxUniformGrid"));
	*(void **)__this = FlxUniformGrid_obj::_hx_vtable;
	__this->__construct(__o_width,__o_height,__o_cellSize,__o_originX,__o_originY);
	return __this;
}

FlxUniformGrid_obj::FlxUniformGrid_obj()
{
}

void FlxUniformGrid_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxUniformGrid);
	HX_MARK_MEMBER_NAME(originX,"originX");
	HX_MARK_MEMBER_NAME(originY,"originY");
	HX_MARK_MEMBER_NAME(gridWidth,"gridWidth");
	HX_MARK_MEMBER_NAME(gridHeight,"gridHeight");
	HX_MARK_MEMBER_NAME(cellSize,"cellSize");
	HX_MARK_MEMBER_NAME(columns,"columns");
	HX_MARK_MEMBER_NAME(rows,"rows");
	HX_MARK_MEMBER_NAME(queryCount,"queryCount");
	HX_MARK_MEMBER_NAME(candidateCount,"candidateCount");
	HX_MARK_MEMBER_NAME(pairCount,"pairCount");
	HX_MARK_MEMBER_NAME(buckets,"buckets");
	HX_MARK_MEMBER_NAME(layoutReady,"layoutReady");
	HX_MARK_MEMBER_NAME(updatingLayout,"updatingLayout");
	HX_MARK_MEMBER_NAME(rebuildingLayout,"rebuildingLayout");
	HX_MARK_MEMBER_NAME(members,"members");
	HX_MARK_MEMBER_NAME(memberOrder,"memberOrder");
	HX_MARK_MEMBER_NAME(objectCells,"objectCells");
	HX_MARK_MEMBER_NAME(overflow,"overflow");
	HX_MARK_MEMBER_NAME(queryStamps,"queryStamps");
	HX_MARK_MEMBER_NAME(stamp,"stamp");
	HX_MARK_MEMBER_NAME(activeBucketCount,"activeBucketCount");
	HX_MARK_MEMBER_NAME(totalEntries,"totalEntries");
	HX_MARK_MEMBER_NAME(pairScratch,"pairScratch");
	HX_MARK_MEMBER_NAME(pairScratchBusy,"pairScratchBusy");
	HX_MARK_MEMBER_NAME(circleScratch,"circleScratch");
	HX_MARK_MEMBER_NAME(circleScratchBusy,"circleScratchBusy");
	HX_MARK_END_CLASS();
}

void FlxUniformGrid_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(originX,"originX");
	HX_VISIT_MEMBER_NAME(originY,"originY");
	HX_VISIT_MEMBER_NAME(gridWidth,"gridWidth");
	HX_VISIT_MEMBER_NAME(gridHeight,"gridHeight");
	HX_VISIT_MEMBER_NAME(cellSize,"cellSize");
	HX_VISIT_MEMBER_NAME(columns,"columns");
	HX_VISIT_MEMBER_NAME(rows,"rows");
	HX_VISIT_MEMBER_NAME(queryCount,"queryCount");
	HX_VISIT_MEMBER_NAME(candidateCount,"candidateCount");
	HX_VISIT_MEMBER_NAME(pairCount,"pairCount");
	HX_VISIT_MEMBER_NAME(buckets,"buckets");
	HX_VISIT_MEMBER_NAME(layoutReady,"layoutReady");
	HX_VISIT_MEMBER_NAME(updatingLayout,"updatingLayout");
	HX_VISIT_MEMBER_NAME(rebuildingLayout,"rebuildingLayout");
	HX_VISIT_MEMBER_NAME(members,"members");
	HX_VISIT_MEMBER_NAME(memberOrder,"memberOrder");
	HX_VISIT_MEMBER_NAME(objectCells,"objectCells");
	HX_VISIT_MEMBER_NAME(overflow,"overflow");
	HX_VISIT_MEMBER_NAME(queryStamps,"queryStamps");
	HX_VISIT_MEMBER_NAME(stamp,"stamp");
	HX_VISIT_MEMBER_NAME(activeBucketCount,"activeBucketCount");
	HX_VISIT_MEMBER_NAME(totalEntries,"totalEntries");
	HX_VISIT_MEMBER_NAME(pairScratch,"pairScratch");
	HX_VISIT_MEMBER_NAME(pairScratchBusy,"pairScratchBusy");
	HX_VISIT_MEMBER_NAME(circleScratch,"circleScratch");
	HX_VISIT_MEMBER_NAME(circleScratchBusy,"circleScratchBusy");
}

::hx::Val FlxUniformGrid_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"kind") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_kind() ); }
		if (HX_FIELD_EQ(inName,"rows") ) { return ::hx::Val( rows ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"stamp") ) { return ::hx::Val( stamp ); }
		if (HX_FIELD_EQ(inName,"clear") ) { return ::hx::Val( clear_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"insert") ) { return ::hx::Val( insert_dyn() ); }
		if (HX_FIELD_EQ(inName,"remove") ) { return ::hx::Val( remove_dyn() ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"originX") ) { return ::hx::Val( originX ); }
		if (HX_FIELD_EQ(inName,"originY") ) { return ::hx::Val( originY ); }
		if (HX_FIELD_EQ(inName,"columns") ) { return ::hx::Val( columns ); }
		if (HX_FIELD_EQ(inName,"buckets") ) { return ::hx::Val( buckets ); }
		if (HX_FIELD_EQ(inName,"members") ) { return ::hx::Val( members ); }
		if (HX_FIELD_EQ(inName,"cellXOf") ) { return ::hx::Val( cellXOf_dyn() ); }
		if (HX_FIELD_EQ(inName,"cellYOf") ) { return ::hx::Val( cellYOf_dyn() ); }
		if (HX_FIELD_EQ(inName,"rebuild") ) { return ::hx::Val( rebuild_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"cellSize") ) { return ::hx::Val( cellSize ); }
		if (HX_FIELD_EQ(inName,"overflow") ) { return ::hx::Val( overflow ); }
		if (HX_FIELD_EQ(inName,"get_kind") ) { return ::hx::Val( get_kind_dyn() ); }
		if (HX_FIELD_EQ(inName,"contains") ) { return ::hx::Val( contains_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"gridWidth") ) { return ::hx::Val( gridWidth ); }
		if (HX_FIELD_EQ(inName,"pairCount") ) { return ::hx::Val( pairCount ); }
		if (HX_FIELD_EQ(inName,"setBounds") ) { return ::hx::Val( setBounds_dyn() ); }
		if (HX_FIELD_EQ(inName,"addMember") ) { return ::hx::Val( addMember_dyn() ); }
		if (HX_FIELD_EQ(inName,"queryRect") ) { return ::hx::Val( queryRect_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"gridHeight") ) { return ::hx::Val( gridHeight ); }
		if (HX_FIELD_EQ(inName,"queryCount") ) { return ::hx::Val( queryCount ); }
		if (HX_FIELD_EQ(inName,"resetStats") ) { return ::hx::Val( resetStats_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"memberCount") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_memberCount() ); }
		if (HX_FIELD_EQ(inName,"layoutReady") ) { return ::hx::Val( layoutReady ); }
		if (HX_FIELD_EQ(inName,"memberOrder") ) { return ::hx::Val( memberOrder ); }
		if (HX_FIELD_EQ(inName,"objectCells") ) { return ::hx::Val( objectCells ); }
		if (HX_FIELD_EQ(inName,"queryStamps") ) { return ::hx::Val( queryStamps ); }
		if (HX_FIELD_EQ(inName,"pairScratch") ) { return ::hx::Val( pairScratch ); }
		if (HX_FIELD_EQ(inName,"set_originX") ) { return ::hx::Val( set_originX_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_originY") ) { return ::hx::Val( set_originY_dyn() ); }
		if (HX_FIELD_EQ(inName,"queryCamera") ) { return ::hx::Val( queryCamera_dyn() ); }
		if (HX_FIELD_EQ(inName,"queryCircle") ) { return ::hx::Val( queryCircle_dyn() ); }
		if (HX_FIELD_EQ(inName,"forEachPair") ) { return ::hx::Val( forEachPair_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"totalEntries") ) { return ::hx::Val( totalEntries ); }
		if (HX_FIELD_EQ(inName,"set_cellSize") ) { return ::hx::Val( set_cellSize_dyn() ); }
		if (HX_FIELD_EQ(inName,"removeMember") ) { return ::hx::Val( removeMember_dyn() ); }
		if (HX_FIELD_EQ(inName,"tryCandidate") ) { return ::hx::Val( tryCandidate_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"circleScratch") ) { return ::hx::Val( circleScratch ); }
		if (HX_FIELD_EQ(inName,"set_gridWidth") ) { return ::hx::Val( set_gridWidth_dyn() ); }
		if (HX_FIELD_EQ(inName,"rebuildLayout") ) { return ::hx::Val( rebuildLayout_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"candidateCount") ) { return ::hx::Val( candidateCount ); }
		if (HX_FIELD_EQ(inName,"updatingLayout") ) { return ::hx::Val( updatingLayout ); }
		if (HX_FIELD_EQ(inName,"set_gridHeight") ) { return ::hx::Val( set_gridHeight_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"pairScratchBusy") ) { return ::hx::Val( pairScratchBusy ); }
		if (HX_FIELD_EQ(inName,"get_memberCount") ) { return ::hx::Val( get_memberCount_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"rebuildingLayout") ) { return ::hx::Val( rebuildingLayout ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"activeBucketCount") ) { return ::hx::Val( activeBucketCount ); }
		if (HX_FIELD_EQ(inName,"circleScratchBusy") ) { return ::hx::Val( circleScratchBusy ); }
		if (HX_FIELD_EQ(inName,"markLayoutChanged") ) { return ::hx::Val( markLayoutChanged_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FlxUniformGrid_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"clamp") ) { outValue = clamp_dyn(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"isEligible") ) { outValue = isEligible_dyn(); return true; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"isValidBounds") ) { outValue = isValidBounds_dyn(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"sanitizeCellSize") ) { outValue = sanitizeCellSize_dyn(); return true; }
	}
	return false;
}

::hx::Val FlxUniformGrid_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"rows") ) { rows=inValue.Cast< int >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"stamp") ) { stamp=inValue.Cast< int >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"originX") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_originX(inValue.Cast< Float >()) );originX=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"originY") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_originY(inValue.Cast< Float >()) );originY=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"columns") ) { columns=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"buckets") ) { buckets=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		if (HX_FIELD_EQ(inName,"members") ) { members=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"cellSize") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_cellSize(inValue.Cast< Float >()) );cellSize=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"overflow") ) { overflow=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"gridWidth") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_gridWidth(inValue.Cast< Float >()) );gridWidth=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"pairCount") ) { pairCount=inValue.Cast< int >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"gridHeight") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_gridHeight(inValue.Cast< Float >()) );gridHeight=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"queryCount") ) { queryCount=inValue.Cast< int >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"layoutReady") ) { layoutReady=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"memberOrder") ) { memberOrder=inValue.Cast<  ::haxe::ds::IntMap >(); return inValue; }
		if (HX_FIELD_EQ(inName,"objectCells") ) { objectCells=inValue.Cast<  ::haxe::ds::IntMap >(); return inValue; }
		if (HX_FIELD_EQ(inName,"queryStamps") ) { queryStamps=inValue.Cast<  ::haxe::ds::IntMap >(); return inValue; }
		if (HX_FIELD_EQ(inName,"pairScratch") ) { pairScratch=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"totalEntries") ) { totalEntries=inValue.Cast< int >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"circleScratch") ) { circleScratch=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"candidateCount") ) { candidateCount=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"updatingLayout") ) { updatingLayout=inValue.Cast< bool >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"pairScratchBusy") ) { pairScratchBusy=inValue.Cast< bool >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"rebuildingLayout") ) { rebuildingLayout=inValue.Cast< bool >(); return inValue; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"activeBucketCount") ) { activeBucketCount=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"circleScratchBusy") ) { circleScratchBusy=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxUniformGrid_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("kind",54,e1,09,47));
	outFields->push(HX_("originX",b2,8f,f5,55));
	outFields->push(HX_("originY",b3,8f,f5,55));
	outFields->push(HX_("gridWidth",60,01,26,bf));
	outFields->push(HX_("gridHeight",4d,ab,6a,38));
	outFields->push(HX_("cellSize",83,67,78,1b));
	outFields->push(HX_("columns",dd,ac,59,f3));
	outFields->push(HX_("rows",19,f5,ae,4b));
	outFields->push(HX_("queryCount",a7,2c,69,9d));
	outFields->push(HX_("candidateCount",8c,2d,65,56));
	outFields->push(HX_("pairCount",55,ba,48,76));
	outFields->push(HX_("memberCount",15,0c,66,4c));
	outFields->push(HX_("buckets",c9,f8,aa,fa));
	outFields->push(HX_("layoutReady",59,f9,a3,97));
	outFields->push(HX_("updatingLayout",d0,ce,5a,83));
	outFields->push(HX_("rebuildingLayout",31,ab,9c,b5));
	outFields->push(HX_("members",d9,2c,70,1a));
	outFields->push(HX_("memberOrder",d4,b7,23,37));
	outFields->push(HX_("objectCells",52,69,ef,b2));
	outFields->push(HX_("overflow",42,e3,3b,41));
	outFields->push(HX_("queryStamps",38,88,1b,58));
	outFields->push(HX_("stamp",03,70,0b,84));
	outFields->push(HX_("activeBucketCount",df,4f,1e,56));
	outFields->push(HX_("totalEntries",ec,c1,5d,22));
	outFields->push(HX_("pairScratch",40,a4,ef,2f));
	outFields->push(HX_("pairScratchBusy",99,05,30,10));
	outFields->push(HX_("circleScratch",0a,59,7a,34));
	outFields->push(HX_("circleScratchBusy",63,e7,15,91));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxUniformGrid_obj_sMemberStorageInfo[] = {
	{::hx::fsFloat,(int)offsetof(FlxUniformGrid_obj,originX),HX_("originX",b2,8f,f5,55)},
	{::hx::fsFloat,(int)offsetof(FlxUniformGrid_obj,originY),HX_("originY",b3,8f,f5,55)},
	{::hx::fsFloat,(int)offsetof(FlxUniformGrid_obj,gridWidth),HX_("gridWidth",60,01,26,bf)},
	{::hx::fsFloat,(int)offsetof(FlxUniformGrid_obj,gridHeight),HX_("gridHeight",4d,ab,6a,38)},
	{::hx::fsFloat,(int)offsetof(FlxUniformGrid_obj,cellSize),HX_("cellSize",83,67,78,1b)},
	{::hx::fsInt,(int)offsetof(FlxUniformGrid_obj,columns),HX_("columns",dd,ac,59,f3)},
	{::hx::fsInt,(int)offsetof(FlxUniformGrid_obj,rows),HX_("rows",19,f5,ae,4b)},
	{::hx::fsInt,(int)offsetof(FlxUniformGrid_obj,queryCount),HX_("queryCount",a7,2c,69,9d)},
	{::hx::fsInt,(int)offsetof(FlxUniformGrid_obj,candidateCount),HX_("candidateCount",8c,2d,65,56)},
	{::hx::fsInt,(int)offsetof(FlxUniformGrid_obj,pairCount),HX_("pairCount",55,ba,48,76)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxUniformGrid_obj,buckets),HX_("buckets",c9,f8,aa,fa)},
	{::hx::fsBool,(int)offsetof(FlxUniformGrid_obj,layoutReady),HX_("layoutReady",59,f9,a3,97)},
	{::hx::fsBool,(int)offsetof(FlxUniformGrid_obj,updatingLayout),HX_("updatingLayout",d0,ce,5a,83)},
	{::hx::fsBool,(int)offsetof(FlxUniformGrid_obj,rebuildingLayout),HX_("rebuildingLayout",31,ab,9c,b5)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxUniformGrid_obj,members),HX_("members",d9,2c,70,1a)},
	{::hx::fsObject /*  ::haxe::ds::IntMap */ ,(int)offsetof(FlxUniformGrid_obj,memberOrder),HX_("memberOrder",d4,b7,23,37)},
	{::hx::fsObject /*  ::haxe::ds::IntMap */ ,(int)offsetof(FlxUniformGrid_obj,objectCells),HX_("objectCells",52,69,ef,b2)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxUniformGrid_obj,overflow),HX_("overflow",42,e3,3b,41)},
	{::hx::fsObject /*  ::haxe::ds::IntMap */ ,(int)offsetof(FlxUniformGrid_obj,queryStamps),HX_("queryStamps",38,88,1b,58)},
	{::hx::fsInt,(int)offsetof(FlxUniformGrid_obj,stamp),HX_("stamp",03,70,0b,84)},
	{::hx::fsInt,(int)offsetof(FlxUniformGrid_obj,activeBucketCount),HX_("activeBucketCount",df,4f,1e,56)},
	{::hx::fsInt,(int)offsetof(FlxUniformGrid_obj,totalEntries),HX_("totalEntries",ec,c1,5d,22)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxUniformGrid_obj,pairScratch),HX_("pairScratch",40,a4,ef,2f)},
	{::hx::fsBool,(int)offsetof(FlxUniformGrid_obj,pairScratchBusy),HX_("pairScratchBusy",99,05,30,10)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxUniformGrid_obj,circleScratch),HX_("circleScratch",0a,59,7a,34)},
	{::hx::fsBool,(int)offsetof(FlxUniformGrid_obj,circleScratchBusy),HX_("circleScratchBusy",63,e7,15,91)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxUniformGrid_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxUniformGrid_obj_sMemberFields[] = {
	HX_("originX",b2,8f,f5,55),
	HX_("originY",b3,8f,f5,55),
	HX_("gridWidth",60,01,26,bf),
	HX_("gridHeight",4d,ab,6a,38),
	HX_("cellSize",83,67,78,1b),
	HX_("columns",dd,ac,59,f3),
	HX_("rows",19,f5,ae,4b),
	HX_("queryCount",a7,2c,69,9d),
	HX_("candidateCount",8c,2d,65,56),
	HX_("pairCount",55,ba,48,76),
	HX_("buckets",c9,f8,aa,fa),
	HX_("layoutReady",59,f9,a3,97),
	HX_("updatingLayout",d0,ce,5a,83),
	HX_("rebuildingLayout",31,ab,9c,b5),
	HX_("members",d9,2c,70,1a),
	HX_("memberOrder",d4,b7,23,37),
	HX_("objectCells",52,69,ef,b2),
	HX_("overflow",42,e3,3b,41),
	HX_("queryStamps",38,88,1b,58),
	HX_("stamp",03,70,0b,84),
	HX_("activeBucketCount",df,4f,1e,56),
	HX_("totalEntries",ec,c1,5d,22),
	HX_("pairScratch",40,a4,ef,2f),
	HX_("pairScratchBusy",99,05,30,10),
	HX_("circleScratch",0a,59,7a,34),
	HX_("circleScratchBusy",63,e7,15,91),
	HX_("get_memberCount",ac,c3,47,0d),
	HX_("get_kind",dd,9c,c4,c6),
	HX_("markLayoutChanged",1d,ff,f5,c6),
	HX_("set_originX",d5,f6,5c,e6),
	HX_("set_originY",d6,f6,5c,e6),
	HX_("set_gridWidth",43,b7,8f,c5),
	HX_("set_gridHeight",0a,1c,80,ce),
	HX_("set_cellSize",00,3f,8b,e5),
	HX_("setBounds",b7,fb,c4,c5),
	HX_("rebuildLayout",a5,b7,67,a9),
	HX_("clear",8d,71,5b,48),
	HX_("resetStats",d0,ad,a7,6c),
	HX_("cellXOf",2d,1b,c5,ed),
	HX_("cellYOf",6e,dd,c5,ed),
	HX_("addMember",5b,17,da,bc),
	HX_("removeMember",be,7d,e3,73),
	HX_("insert",39,43,dd,9d),
	HX_("remove",44,9c,88,04),
	HX_("contains",1f,5a,7b,2c),
	HX_("update",09,86,05,87),
	HX_("rebuild",9b,2e,85,a1),
	HX_("queryRect",4c,28,41,1f),
	HX_("tryCandidate",88,2b,a7,83),
	HX_("queryCamera",cd,3b,b1,09),
	HX_("queryCircle",38,67,32,a8),
	HX_("forEachPair",e4,4e,d0,80),
	::String(null()) };

::hx::Class FlxUniformGrid_obj::__mClass;

static ::String FlxUniformGrid_obj_sStaticFields[] = {
	HX_("sanitizeCellSize",cc,a8,44,a8),
	HX_("isValidBounds",c7,a4,7e,98),
	HX_("isEligible",21,f7,14,26),
	HX_("clamp",fb,72,58,48),
	::String(null())
};

void FlxUniformGrid_obj::__register()
{
	FlxUniformGrid_obj _hx_dummy;
	FlxUniformGrid_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.util.FlxUniformGrid",7b,9f,21,69);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxUniformGrid_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxUniformGrid_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxUniformGrid_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxUniformGrid_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxUniformGrid_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxUniformGrid_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util
