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
#ifndef INCLUDED_gge_framework_flixel_util_FlxSpatialHash
#include <gge/framework/flixel/util/FlxSpatialHash.h>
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

HX_DEFINE_STACK_FRAME(_hx_pos_8d959cf9c57777f8_25_new,"gge.framework.flixel.util.FlxSpatialHash","new",0xa1112e85,"gge.framework.flixel.util.FlxSpatialHash.new","gge/framework/flixel/util/FlxSpatialHash.hx",25,0x11bb0fa9)
HX_LOCAL_STACK_FRAME(_hx_pos_8d959cf9c57777f8_73_get_memberCount,"gge.framework.flixel.util.FlxSpatialHash","get_memberCount",0x186c4551,"gge.framework.flixel.util.FlxSpatialHash.get_memberCount","gge/framework/flixel/util/FlxSpatialHash.hx",73,0x11bb0fa9)
HX_LOCAL_STACK_FRAME(_hx_pos_8d959cf9c57777f8_77_get_kind,"gge.framework.flixel.util.FlxSpatialHash","get_kind",0xb006d898,"gge.framework.flixel.util.FlxSpatialHash.get_kind","gge/framework/flixel/util/FlxSpatialHash.hx",77,0x11bb0fa9)
HX_LOCAL_STACK_FRAME(_hx_pos_8d959cf9c57777f8_89_reindex,"gge.framework.flixel.util.FlxSpatialHash","reindex",0xe046c324,"gge.framework.flixel.util.FlxSpatialHash.reindex","gge/framework/flixel/util/FlxSpatialHash.hx",89,0x11bb0fa9)
HX_LOCAL_STACK_FRAME(_hx_pos_8d959cf9c57777f8_100_set_cellSize,"gge.framework.flixel.util.FlxSpatialHash","set_cellSize",0xe7f5743b,"gge.framework.flixel.util.FlxSpatialHash.set_cellSize","gge/framework/flixel/util/FlxSpatialHash.hx",100,0x11bb0fa9)
HX_LOCAL_STACK_FRAME(_hx_pos_8d959cf9c57777f8_108_set_maxCellsPerObject,"gge.framework.flixel.util.FlxSpatialHash","set_maxCellsPerObject",0x3f1ed6b7,"gge.framework.flixel.util.FlxSpatialHash.set_maxCellsPerObject","gge/framework/flixel/util/FlxSpatialHash.hx",108,0x11bb0fa9)
HX_LOCAL_STACK_FRAME(_hx_pos_8d959cf9c57777f8_140_cellLimit,"gge.framework.flixel.util.FlxSpatialHash","cellLimit",0x16bc4a1e,"gge.framework.flixel.util.FlxSpatialHash.cellLimit","gge/framework/flixel/util/FlxSpatialHash.hx",140,0x11bb0fa9)
HX_LOCAL_STACK_FRAME(_hx_pos_8d959cf9c57777f8_144_queryCellLimit,"gge.framework.flixel.util.FlxSpatialHash","queryCellLimit",0xa76b300c,"gge.framework.flixel.util.FlxSpatialHash.queryCellLimit","gge/framework/flixel/util/FlxSpatialHash.hx",144,0x11bb0fa9)
HX_LOCAL_STACK_FRAME(_hx_pos_8d959cf9c57777f8_156_clear,"gge.framework.flixel.util.FlxSpatialHash","clear",0x99c862f2,"gge.framework.flixel.util.FlxSpatialHash.clear","gge/framework/flixel/util/FlxSpatialHash.hx",156,0x11bb0fa9)
HX_LOCAL_STACK_FRAME(_hx_pos_8d959cf9c57777f8_169_resetStats,"gge.framework.flixel.util.FlxSpatialHash","resetStats",0xd7bc8e4b,"gge.framework.flixel.util.FlxSpatialHash.resetStats","gge/framework/flixel/util/FlxSpatialHash.hx",169,0x11bb0fa9)
HX_LOCAL_STACK_FRAME(_hx_pos_8d959cf9c57777f8_176_insert,"gge.framework.flixel.util.FlxSpatialHash","insert",0x8bc38a34,"gge.framework.flixel.util.FlxSpatialHash.insert","gge/framework/flixel/util/FlxSpatialHash.hx",176,0x11bb0fa9)
HX_LOCAL_STACK_FRAME(_hx_pos_8d959cf9c57777f8_217_addToBucket,"gge.framework.flixel.util.FlxSpatialHash","addToBucket",0x6e674eab,"gge.framework.flixel.util.FlxSpatialHash.addToBucket","gge/framework/flixel/util/FlxSpatialHash.hx",217,0x11bb0fa9)
HX_LOCAL_STACK_FRAME(_hx_pos_8d959cf9c57777f8_229_addMember,"gge.framework.flixel.util.FlxSpatialHash","addMember",0xed8c1f40,"gge.framework.flixel.util.FlxSpatialHash.addMember","gge/framework/flixel/util/FlxSpatialHash.hx",229,0x11bb0fa9)
HX_LOCAL_STACK_FRAME(_hx_pos_8d959cf9c57777f8_237_removeMember,"gge.framework.flixel.util.FlxSpatialHash","removeMember",0x764db2f9,"gge.framework.flixel.util.FlxSpatialHash.removeMember","gge/framework/flixel/util/FlxSpatialHash.hx",237,0x11bb0fa9)
HX_LOCAL_STACK_FRAME(_hx_pos_8d959cf9c57777f8_254_remove,"gge.framework.flixel.util.FlxSpatialHash","remove",0xf26ee33f,"gge.framework.flixel.util.FlxSpatialHash.remove","gge/framework/flixel/util/FlxSpatialHash.hx",254,0x11bb0fa9)
HX_LOCAL_STACK_FRAME(_hx_pos_8d959cf9c57777f8_282_contains,"gge.framework.flixel.util.FlxSpatialHash","contains",0x15bd95da,"gge.framework.flixel.util.FlxSpatialHash.contains","gge/framework/flixel/util/FlxSpatialHash.hx",282,0x11bb0fa9)
HX_LOCAL_STACK_FRAME(_hx_pos_8d959cf9c57777f8_286_update,"gge.framework.flixel.util.FlxSpatialHash","update",0x74ebcd04,"gge.framework.flixel.util.FlxSpatialHash.update","gge/framework/flixel/util/FlxSpatialHash.hx",286,0x11bb0fa9)
HX_LOCAL_STACK_FRAME(_hx_pos_8d959cf9c57777f8_296_rebuild,"gge.framework.flixel.util.FlxSpatialHash","rebuild",0xdd1d0340,"gge.framework.flixel.util.FlxSpatialHash.rebuild","gge/framework/flixel/util/FlxSpatialHash.hx",296,0x11bb0fa9)
HX_LOCAL_STACK_FRAME(_hx_pos_8d959cf9c57777f8_310_queryRect,"gge.framework.flixel.util.FlxSpatialHash","queryRect",0x4ff33031,"gge.framework.flixel.util.FlxSpatialHash.queryRect","gge/framework/flixel/util/FlxSpatialHash.hx",310,0x11bb0fa9)
HX_LOCAL_STACK_FRAME(_hx_pos_8d959cf9c57777f8_362_tryCandidate,"gge.framework.flixel.util.FlxSpatialHash","tryCandidate",0x861160c3,"gge.framework.flixel.util.FlxSpatialHash.tryCandidate","gge/framework/flixel/util/FlxSpatialHash.hx",362,0x11bb0fa9)
HX_LOCAL_STACK_FRAME(_hx_pos_8d959cf9c57777f8_377_queryCamera,"gge.framework.flixel.util.FlxSpatialHash","queryCamera",0x50e0c6f2,"gge.framework.flixel.util.FlxSpatialHash.queryCamera","gge/framework/flixel/util/FlxSpatialHash.hx",377,0x11bb0fa9)
HX_LOCAL_STACK_FRAME(_hx_pos_8d959cf9c57777f8_401_queryCircle,"gge.framework.flixel.util.FlxSpatialHash","queryCircle",0xef61f25d,"gge.framework.flixel.util.FlxSpatialHash.queryCircle","gge/framework/flixel/util/FlxSpatialHash.hx",401,0x11bb0fa9)
HX_LOCAL_STACK_FRAME(_hx_pos_8d959cf9c57777f8_436_forEachPair,"gge.framework.flixel.util.FlxSpatialHash","forEachPair",0xc7ffda09,"gge.framework.flixel.util.FlxSpatialHash.forEachPair","gge/framework/flixel/util/FlxSpatialHash.hx",436,0x11bb0fa9)
HX_LOCAL_STACK_FRAME(_hx_pos_8d959cf9c57777f8_122_sanitizeCellSize,"gge.framework.flixel.util.FlxSpatialHash","sanitizeCellSize",0x5d119787,"gge.framework.flixel.util.FlxSpatialHash.sanitizeCellSize","gge/framework/flixel/util/FlxSpatialHash.hx",122,0x11bb0fa9)
HX_LOCAL_STACK_FRAME(_hx_pos_8d959cf9c57777f8_130_isValidBounds,"gge.framework.flixel.util.FlxSpatialHash","isValidBounds",0xb303032c,"gge.framework.flixel.util.FlxSpatialHash.isValidBounds","gge/framework/flixel/util/FlxSpatialHash.hx",130,0x11bb0fa9)
HX_LOCAL_STACK_FRAME(_hx_pos_8d959cf9c57777f8_135_isEligible,"gge.framework.flixel.util.FlxSpatialHash","isEligible",0x9129d79c,"gge.framework.flixel.util.FlxSpatialHash.isEligible","gge/framework/flixel/util/FlxSpatialHash.hx",135,0x11bb0fa9)
namespace gge{
namespace framework{
namespace flixel{
namespace util{

void FlxSpatialHash_obj::__construct( ::Dynamic cellSize){
            	HX_GC_STACKFRAME(&_hx_pos_8d959cf9c57777f8_25_new)
HXLINE(  65)		this->circleScratchBusy = false;
HXLINE(  64)		this->circleScratch = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  63)		this->pairScratchBusy = false;
HXLINE(  62)		this->pairScratch = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  60)		this->totalEntries = 0;
HXLINE(  59)		this->activeBucketCount = 0;
HXLINE(  58)		this->stamp = 0;
HXLINE(  57)		this->queryStamps =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
HXLINE(  56)		this->overflow = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  55)		this->objectCells =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
HXLINE(  54)		this->memberOrder =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
HXLINE(  53)		this->members = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  52)		this->usedKeys = ::Array_obj< int >::__new(0);
HXLINE(  51)		this->buckets =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
HXLINE(  45)		this->pairCount = 0;
HXLINE(  43)		this->candidateCount = 0;
HXLINE(  41)		this->queryCount = 0;
HXLINE(  38)		this->maxQueryCells = 256;
HXLINE(  35)		this->maxCellsPerObject = 256;
HXLINE(  32)		this->cellSize = ((Float)64);
HXLINE(  69)		Float _hx_tmp;
HXDLIN(  69)		if (::hx::IsNotNull( cellSize )) {
HXLINE(  69)			_hx_tmp = ( (Float)(cellSize) );
            		}
            		else {
HXLINE(  69)			_hx_tmp = ((Float)64);
            		}
HXDLIN(  69)		this->set_cellSize(_hx_tmp);
            	}

Dynamic FlxSpatialHash_obj::__CreateEmpty() { return new FlxSpatialHash_obj; }

void *FlxSpatialHash_obj::_hx_vtable = 0;

Dynamic FlxSpatialHash_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxSpatialHash_obj > _hx_result = new FlxSpatialHash_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool FlxSpatialHash_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x0c443d37;
}

static ::gge::framework::flixel::util::IFlxBroadPhase_obj _hx_gge_framework_flixel_util_FlxSpatialHash__hx_gge_framework_flixel_util_IFlxBroadPhase= {
	( int (::hx::Object::*)())&::gge::framework::flixel::util::FlxSpatialHash_obj::get_kind,
	( int (::hx::Object::*)())&::gge::framework::flixel::util::FlxSpatialHash_obj::get_memberCount,
	( void (::hx::Object::*)())&::gge::framework::flixel::util::FlxSpatialHash_obj::clear,
	( bool (::hx::Object::*)( ::gge::framework::flixel::FlxObject))&::gge::framework::flixel::util::FlxSpatialHash_obj::remove,
	( bool (::hx::Object::*)( ::gge::framework::flixel::FlxObject))&::gge::framework::flixel::util::FlxSpatialHash_obj::update,
	( bool (::hx::Object::*)( ::gge::framework::flixel::FlxObject))&::gge::framework::flixel::util::FlxSpatialHash_obj::contains,
	( void (::hx::Object::*)(::Array< ::Dynamic>))&::gge::framework::flixel::util::FlxSpatialHash_obj::rebuild,
	( ::Array< ::Dynamic> (::hx::Object::*)(Float,Float,Float,Float,::Array< ::Dynamic>))&::gge::framework::flixel::util::FlxSpatialHash_obj::queryRect,
	( ::Array< ::Dynamic> (::hx::Object::*)(Float,Float,Float,::Array< ::Dynamic>))&::gge::framework::flixel::util::FlxSpatialHash_obj::queryCircle,
	( ::Array< ::Dynamic> (::hx::Object::*)( ::gge::framework::flixel::FlxCamera,::Array< ::Dynamic>))&::gge::framework::flixel::util::FlxSpatialHash_obj::queryCamera,
	( int (::hx::Object::*)( ::Dynamic))&::gge::framework::flixel::util::FlxSpatialHash_obj::forEachPair,
};

void *FlxSpatialHash_obj::_hx_getInterface(int inHash) {
	switch(inHash) {
		case (int)0x0fc0c999: return &_hx_gge_framework_flixel_util_FlxSpatialHash__hx_gge_framework_flixel_util_IFlxBroadPhase;
	}
	#ifdef HXCPP_SCRIPTABLE
	return super::_hx_getInterface(inHash);
	#else
	return 0;
	#endif
}

int FlxSpatialHash_obj::get_memberCount(){
            	HX_STACKFRAME(&_hx_pos_8d959cf9c57777f8_73_get_memberCount)
HXDLIN(  73)		return this->members->length;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSpatialHash_obj,get_memberCount,return )

int FlxSpatialHash_obj::get_kind(){
            	HX_STACKFRAME(&_hx_pos_8d959cf9c57777f8_77_get_kind)
HXDLIN(  77)		return 1;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSpatialHash_obj,get_kind,return )

void FlxSpatialHash_obj::reindex(){
            	HX_STACKFRAME(&_hx_pos_8d959cf9c57777f8_89_reindex)
HXLINE(  90)		if ((this->members->length == 0)) {
HXLINE(  90)			return;
            		}
HXLINE(  91)		::Array< ::Dynamic> existing = this->members->copy();
HXLINE(  92)		this->clear();
HXLINE(  93)		int index = 0;
HXLINE(  94)		while((index < existing->length)){
HXLINE(  95)			index = (index + 1);
HXDLIN(  95)			 ::gge::framework::flixel::FlxObject object = existing->__get((index - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >();
HXLINE(  96)			if (::gge::framework::flixel::util::FlxSpatialHash_obj::isValidBounds(object)) {
HXLINE(  96)				this->insert(object);
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSpatialHash_obj,reindex,(void))

Float FlxSpatialHash_obj::set_cellSize(Float value){
            	HX_STACKFRAME(&_hx_pos_8d959cf9c57777f8_100_set_cellSize)
HXLINE( 101)		Float next = ::gge::framework::flixel::util::FlxSpatialHash_obj::sanitizeCellSize(value);
HXLINE( 102)		if ((next == this->cellSize)) {
HXLINE( 102)			return this->cellSize;
            		}
HXLINE( 103)		this->cellSize = next;
HXLINE( 104)		this->reindex();
HXLINE( 105)		return this->cellSize;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSpatialHash_obj,set_cellSize,return )

int FlxSpatialHash_obj::set_maxCellsPerObject(int value){
            	HX_STACKFRAME(&_hx_pos_8d959cf9c57777f8_108_set_maxCellsPerObject)
HXLINE( 109)		int next;
HXDLIN( 109)		if ((value > 0)) {
HXLINE( 109)			next = value;
            		}
            		else {
HXLINE( 109)			next = 256;
            		}
HXLINE( 110)		if ((this->maxCellsPerObject == next)) {
HXLINE( 110)			return this->maxCellsPerObject;
            		}
HXLINE( 111)		this->maxCellsPerObject = next;
HXLINE( 112)		this->reindex();
HXLINE( 113)		return this->maxCellsPerObject;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSpatialHash_obj,set_maxCellsPerObject,return )

int FlxSpatialHash_obj::cellLimit(){
            	HX_STACKFRAME(&_hx_pos_8d959cf9c57777f8_140_cellLimit)
HXDLIN( 140)		if ((this->maxCellsPerObject > 0)) {
HXDLIN( 140)			return this->maxCellsPerObject;
            		}
            		else {
HXDLIN( 140)			return 256;
            		}
HXDLIN( 140)		return 0;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSpatialHash_obj,cellLimit,return )

int FlxSpatialHash_obj::queryCellLimit(){
            	HX_STACKFRAME(&_hx_pos_8d959cf9c57777f8_144_queryCellLimit)
HXDLIN( 144)		if ((this->maxQueryCells > 0)) {
HXDLIN( 144)			return this->maxQueryCells;
            		}
            		else {
HXDLIN( 144)			return 256;
            		}
HXDLIN( 144)		return 0;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSpatialHash_obj,queryCellLimit,return )

void FlxSpatialHash_obj::clear(){
            	HX_GC_STACKFRAME(&_hx_pos_8d959cf9c57777f8_156_clear)
HXLINE( 157)		this->buckets =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
HXLINE( 158)		this->usedKeys->resize(0);
HXLINE( 159)		this->members->resize(0);
HXLINE( 160)		this->memberOrder =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
HXLINE( 161)		this->objectCells =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
HXLINE( 162)		this->overflow->resize(0);
HXLINE( 163)		this->queryStamps =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
HXLINE( 164)		this->activeBucketCount = 0;
HXLINE( 165)		this->totalEntries = 0;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSpatialHash_obj,clear,(void))

void FlxSpatialHash_obj::resetStats(){
            	HX_STACKFRAME(&_hx_pos_8d959cf9c57777f8_169_resetStats)
HXLINE( 170)		this->queryCount = 0;
HXLINE( 171)		this->candidateCount = 0;
HXLINE( 172)		this->pairCount = 0;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSpatialHash_obj,resetStats,(void))

bool FlxSpatialHash_obj::insert( ::gge::framework::flixel::FlxObject object){
            	HX_STACKFRAME(&_hx_pos_8d959cf9c57777f8_176_insert)
HXLINE( 177)		if (!(::gge::framework::flixel::util::FlxSpatialHash_obj::isValidBounds(object))) {
HXLINE( 177)			return false;
            		}
HXLINE( 178)		int id = object->ID;
HXLINE( 179)		if (this->objectCells->exists(id)) {
HXLINE( 179)			this->remove(object);
            		}
HXLINE( 181)		int minCellXf = ::Math_obj::floor((object->positionX / this->cellSize));
HXLINE( 182)		Float object1 = object->positionX;
HXDLIN( 182)		Float maxCellXf = (object1 + object->get_width());
HXDLIN( 182)		int maxCellXf1 = ::Math_obj::floor((maxCellXf / this->cellSize));
HXLINE( 183)		int minCellYf = ::Math_obj::floor((object->positionY / this->cellSize));
HXLINE( 184)		Float object2 = object->positionY;
HXDLIN( 184)		Float maxCellYf = (object2 + object->get_height());
HXDLIN( 184)		int maxCellYf1 = ::Math_obj::floor((maxCellYf / this->cellSize));
HXLINE( 185)		Float cellSpan = (((maxCellXf1 - minCellXf) + ((Float)1.0)) * ((maxCellYf1 - minCellYf) + ((Float)1.0)));
HXLINE( 186)		bool unsafeCoord;
HXDLIN( 186)		bool unsafeCoord1;
HXDLIN( 186)		bool unsafeCoord2;
HXDLIN( 186)		if (!((::Math_obj::abs(( (Float)(minCellXf) )) > ((Float)1e9)))) {
HXLINE( 186)			unsafeCoord2 = (::Math_obj::abs(( (Float)(maxCellXf1) )) > ((Float)1e9));
            		}
            		else {
HXLINE( 186)			unsafeCoord2 = true;
            		}
HXDLIN( 186)		if (!(unsafeCoord2)) {
HXLINE( 186)			unsafeCoord1 = (::Math_obj::abs(( (Float)(minCellYf) )) > ((Float)1e9));
            		}
            		else {
HXLINE( 186)			unsafeCoord1 = true;
            		}
HXDLIN( 186)		if (!(unsafeCoord1)) {
HXLINE( 186)			unsafeCoord = (::Math_obj::abs(( (Float)(maxCellYf1) )) > ((Float)1e9));
            		}
            		else {
HXLINE( 186)			unsafeCoord = true;
            		}
HXLINE( 189)		bool _hx_tmp;
HXDLIN( 189)		bool _hx_tmp1;
HXDLIN( 189)		if (::Math_obj::isFinite(cellSpan)) {
HXLINE( 189)			_hx_tmp1 = (cellSpan > this->cellLimit());
            		}
            		else {
HXLINE( 189)			_hx_tmp1 = true;
            		}
HXDLIN( 189)		if (!(_hx_tmp1)) {
HXLINE( 189)			_hx_tmp = unsafeCoord;
            		}
            		else {
HXLINE( 189)			_hx_tmp = true;
            		}
HXDLIN( 189)		if (_hx_tmp) {
HXLINE( 190)			this->objectCells->set(id,::Array_obj< int >::__new(0));
HXLINE( 191)			this->overflow->push(object);
HXLINE( 192)			this->addMember(object);
HXLINE( 193)			return true;
            		}
HXLINE( 195)		int minCellX = ::Std_obj::_hx_int(( (Float)(minCellXf) ));
HXLINE( 196)		int maxCellX = ::Std_obj::_hx_int(( (Float)(maxCellXf1) ));
HXLINE( 197)		int minCellY = ::Std_obj::_hx_int(( (Float)(minCellYf) ));
HXLINE( 198)		int maxCellY = ::Std_obj::_hx_int(( (Float)(maxCellYf1) ));
HXLINE( 200)		::Array< int > cells = ::Array_obj< int >::__new(0);
HXLINE( 201)		int cellY = minCellY;
HXLINE( 202)		while((cellY <= maxCellY)){
HXLINE( 203)			int cellX = minCellX;
HXLINE( 204)			while((cellX <= maxCellX)){
HXLINE( 205)				int key = (((cellX & 65535) << 16) | (cellY & 65535));
HXLINE( 206)				this->addToBucket(key,object);
HXLINE( 207)				cells->push(key);
HXLINE( 208)				cellX = (cellX + 1);
            			}
HXLINE( 210)			cellY = (cellY + 1);
            		}
HXLINE( 212)		this->objectCells->set(id,cells);
HXLINE( 213)		this->addMember(object);
HXLINE( 214)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSpatialHash_obj,insert,return )

void FlxSpatialHash_obj::addToBucket(int key, ::gge::framework::flixel::FlxObject object){
            	HX_STACKFRAME(&_hx_pos_8d959cf9c57777f8_217_addToBucket)
HXLINE( 218)		::Array< ::Dynamic> bucket = ( (::Array< ::Dynamic>)(this->buckets->get(key)) );
HXLINE( 219)		if (::hx::IsNull( bucket )) {
HXLINE( 220)			bucket = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 221)			this->buckets->set(key,bucket);
HXLINE( 222)			this->usedKeys->push(key);
            		}
HXLINE( 224)		if ((bucket->length == 0)) {
HXLINE( 224)			this->activeBucketCount++;
            		}
HXLINE( 225)		bucket->push(object);
HXLINE( 226)		this->totalEntries++;
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxSpatialHash_obj,addToBucket,(void))

void FlxSpatialHash_obj::addMember( ::gge::framework::flixel::FlxObject object){
            	HX_STACKFRAME(&_hx_pos_8d959cf9c57777f8_229_addMember)
HXLINE( 230)		int id = object->ID;
HXLINE( 231)		if (this->memberOrder->exists(id)) {
HXLINE( 231)			return;
            		}
HXLINE( 232)		int order = this->members->length;
HXLINE( 233)		this->members->push(object);
HXLINE( 234)		this->memberOrder->set(id,order);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSpatialHash_obj,addMember,(void))

void FlxSpatialHash_obj::removeMember( ::gge::framework::flixel::FlxObject object){
            	HX_STACKFRAME(&_hx_pos_8d959cf9c57777f8_237_removeMember)
HXLINE( 238)		int id = object->ID;
HXLINE( 239)		 ::Dynamic order = this->memberOrder->get(id);
HXLINE( 240)		if (::hx::IsNull( order )) {
HXLINE( 240)			return;
            		}
HXLINE( 241)		int lastIndex = (this->members->length - 1);
HXLINE( 242)		bool _hx_tmp;
HXDLIN( 242)		if (::hx::IsGreaterEq( order,0 )) {
HXLINE( 242)			_hx_tmp = ::hx::IsLessEq( order,lastIndex );
            		}
            		else {
HXLINE( 242)			_hx_tmp = false;
            		}
HXDLIN( 242)		if (_hx_tmp) {
HXLINE( 243)			if (::hx::IsNotEq( order,lastIndex )) {
HXLINE( 244)				 ::gge::framework::flixel::FlxObject moved = this->members->__get(lastIndex).StaticCast<  ::gge::framework::flixel::FlxObject >();
HXLINE( 245)				this->members[( (int)(order) )] = moved;
HXLINE( 246)				this->memberOrder->set(moved->ID,order);
            			}
HXLINE( 248)			this->members->pop().StaticCast<  ::gge::framework::flixel::FlxObject >();
            		}
HXLINE( 250)		this->memberOrder->remove(id);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSpatialHash_obj,removeMember,(void))

bool FlxSpatialHash_obj::remove( ::gge::framework::flixel::FlxObject object){
            	HX_STACKFRAME(&_hx_pos_8d959cf9c57777f8_254_remove)
HXLINE( 255)		if (::hx::IsNull( object )) {
HXLINE( 255)			return false;
            		}
HXLINE( 256)		int id = object->ID;
HXLINE( 257)		::Array< int > cells = ( (::Array< int >)(this->objectCells->get(id)) );
HXLINE( 258)		if (::hx::IsNull( cells )) {
HXLINE( 258)			return false;
            		}
HXLINE( 260)		if ((cells->length == 0)) {
HXLINE( 261)			this->overflow->remove(object);
            		}
            		else {
HXLINE( 263)			int index = 0;
HXLINE( 264)			while((index < cells->length)){
HXLINE( 265)				index = (index + 1);
HXDLIN( 265)				::Array< ::Dynamic> bucket = ( (::Array< ::Dynamic>)(this->buckets->get(cells->__get((index - 1)))) );
HXLINE( 266)				if (::hx::IsNull( bucket )) {
HXLINE( 266)					continue;
            				}
HXLINE( 267)				int before = bucket->length;
HXLINE( 268)				bucket->remove(object);
HXLINE( 269)				if ((bucket->length != before)) {
HXLINE( 270)					this->totalEntries--;
HXLINE( 271)					if ((bucket->length == 0)) {
HXLINE( 271)						this->activeBucketCount--;
            					}
            				}
            			}
            		}
HXLINE( 275)		this->objectCells->remove(id);
HXLINE( 276)		this->queryStamps->remove(id);
HXLINE( 277)		this->removeMember(object);
HXLINE( 278)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSpatialHash_obj,remove,return )

bool FlxSpatialHash_obj::contains( ::gge::framework::flixel::FlxObject object){
            	HX_STACKFRAME(&_hx_pos_8d959cf9c57777f8_282_contains)
HXDLIN( 282)		if (::hx::IsNotNull( object )) {
HXDLIN( 282)			return this->objectCells->exists(object->ID);
            		}
            		else {
HXDLIN( 282)			return false;
            		}
HXDLIN( 282)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSpatialHash_obj,contains,return )

bool FlxSpatialHash_obj::update( ::gge::framework::flixel::FlxObject object){
            	HX_STACKFRAME(&_hx_pos_8d959cf9c57777f8_286_update)
HXLINE( 287)		if (!(::gge::framework::flixel::util::FlxSpatialHash_obj::isValidBounds(object))) {
HXLINE( 288)			this->remove(object);
HXLINE( 289)			return false;
            		}
HXLINE( 291)		if (this->objectCells->exists(object->ID)) {
HXLINE( 291)			this->remove(object);
            		}
HXLINE( 292)		return this->insert(object);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSpatialHash_obj,update,return )

void FlxSpatialHash_obj::rebuild(::Array< ::Dynamic> objects){
            	HX_STACKFRAME(&_hx_pos_8d959cf9c57777f8_296_rebuild)
HXLINE( 297)		this->clear();
HXLINE( 298)		if (::hx::IsNull( objects )) {
HXLINE( 298)			return;
            		}
HXLINE( 299)		int index = 0;
HXLINE( 300)		while((index < objects->length)){
HXLINE( 301)			index = (index + 1);
HXDLIN( 301)			 ::gge::framework::flixel::FlxObject object = objects->__get((index - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >();
HXLINE( 302)			if (::gge::framework::flixel::util::FlxSpatialHash_obj::isValidBounds(object)) {
HXLINE( 302)				this->insert(object);
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSpatialHash_obj,rebuild,(void))

::Array< ::Dynamic> FlxSpatialHash_obj::queryRect(Float x,Float y,Float width,Float height,::Array< ::Dynamic> result){
            	HX_STACKFRAME(&_hx_pos_8d959cf9c57777f8_310_queryRect)
HXLINE( 311)		::Array< ::Dynamic> out;
HXDLIN( 311)		if (::hx::IsNotNull( result )) {
HXLINE( 311)			out = result;
            		}
            		else {
HXLINE( 311)			out = ::Array_obj< ::Dynamic>::__new(0);
            		}
HXLINE( 312)		out->resize(0);
HXLINE( 313)		this->queryCount++;
HXLINE( 314)		bool _hx_tmp;
HXDLIN( 314)		bool _hx_tmp1;
HXDLIN( 314)		bool _hx_tmp2;
HXDLIN( 314)		bool _hx_tmp3;
HXDLIN( 314)		bool _hx_tmp4;
HXDLIN( 314)		bool _hx_tmp5;
HXDLIN( 314)		if (::Math_obj::isFinite(x)) {
HXLINE( 314)			_hx_tmp5 = !(::Math_obj::isFinite(y));
            		}
            		else {
HXLINE( 314)			_hx_tmp5 = true;
            		}
HXDLIN( 314)		if (!(_hx_tmp5)) {
HXLINE( 314)			_hx_tmp4 = !(::Math_obj::isFinite(width));
            		}
            		else {
HXLINE( 314)			_hx_tmp4 = true;
            		}
HXDLIN( 314)		if (!(_hx_tmp4)) {
HXLINE( 314)			_hx_tmp3 = !(::Math_obj::isFinite(height));
            		}
            		else {
HXLINE( 314)			_hx_tmp3 = true;
            		}
HXDLIN( 314)		if (!(_hx_tmp3)) {
HXLINE( 314)			_hx_tmp2 = (width <= 0);
            		}
            		else {
HXLINE( 314)			_hx_tmp2 = true;
            		}
HXDLIN( 314)		if (!(_hx_tmp2)) {
HXLINE( 314)			_hx_tmp1 = (height <= 0);
            		}
            		else {
HXLINE( 314)			_hx_tmp1 = true;
            		}
HXDLIN( 314)		if (!(_hx_tmp1)) {
HXLINE( 314)			_hx_tmp = (this->members->length == 0);
            		}
            		else {
HXLINE( 314)			_hx_tmp = true;
            		}
HXDLIN( 314)		if (_hx_tmp) {
HXLINE( 315)			return out;
            		}
HXLINE( 317)		int currentStamp = ++this->stamp;
HXLINE( 318)		int minCellXf = ::Math_obj::floor((x / this->cellSize));
HXLINE( 319)		int maxCellXf = ::Math_obj::floor(((x + width) / this->cellSize));
HXLINE( 320)		int minCellYf = ::Math_obj::floor((y / this->cellSize));
HXLINE( 321)		int maxCellYf = ::Math_obj::floor(((y + height) / this->cellSize));
HXLINE( 322)		Float querySpan = (((maxCellXf - minCellXf) + ((Float)1.0)) * ((maxCellYf - minCellYf) + ((Float)1.0)));
HXLINE( 323)		bool unsafeCoord;
HXDLIN( 323)		bool unsafeCoord1;
HXDLIN( 323)		bool unsafeCoord2;
HXDLIN( 323)		if (!((::Math_obj::abs(( (Float)(minCellXf) )) > ((Float)1e9)))) {
HXLINE( 323)			unsafeCoord2 = (::Math_obj::abs(( (Float)(maxCellXf) )) > ((Float)1e9));
            		}
            		else {
HXLINE( 323)			unsafeCoord2 = true;
            		}
HXDLIN( 323)		if (!(unsafeCoord2)) {
HXLINE( 323)			unsafeCoord1 = (::Math_obj::abs(( (Float)(minCellYf) )) > ((Float)1e9));
            		}
            		else {
HXLINE( 323)			unsafeCoord1 = true;
            		}
HXDLIN( 323)		if (!(unsafeCoord1)) {
HXLINE( 323)			unsafeCoord = (::Math_obj::abs(( (Float)(maxCellYf) )) > ((Float)1e9));
            		}
            		else {
HXLINE( 323)			unsafeCoord = true;
            		}
HXLINE( 326)		bool _hx_tmp6;
HXDLIN( 326)		bool _hx_tmp7;
HXDLIN( 326)		if (::Math_obj::isFinite(querySpan)) {
HXLINE( 326)			_hx_tmp7 = (querySpan > this->queryCellLimit());
            		}
            		else {
HXLINE( 326)			_hx_tmp7 = true;
            		}
HXDLIN( 326)		if (!(_hx_tmp7)) {
HXLINE( 326)			_hx_tmp6 = unsafeCoord;
            		}
            		else {
HXLINE( 326)			_hx_tmp6 = true;
            		}
HXDLIN( 326)		if (_hx_tmp6) {
HXLINE( 327)			int index = 0;
HXLINE( 328)			while((index < this->members->length)){
HXLINE( 329)				index = (index + 1);
HXDLIN( 329)				this->tryCandidate(this->members->__get((index - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >(),currentStamp,x,y,width,height,out);
            			}
HXLINE( 331)			return out;
            		}
HXLINE( 333)		int minCellX = ::Std_obj::_hx_int(( (Float)(minCellXf) ));
HXLINE( 334)		int maxCellX = ::Std_obj::_hx_int(( (Float)(maxCellXf) ));
HXLINE( 335)		int minCellY = ::Std_obj::_hx_int(( (Float)(minCellYf) ));
HXLINE( 336)		int maxCellY = ::Std_obj::_hx_int(( (Float)(maxCellYf) ));
HXLINE( 338)		int overflowIndex = 0;
HXLINE( 339)		while((overflowIndex < this->overflow->length)){
HXLINE( 340)			overflowIndex = (overflowIndex + 1);
HXDLIN( 340)			this->tryCandidate(this->overflow->__get((overflowIndex - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >(),currentStamp,x,y,width,height,out);
            		}
HXLINE( 343)		int cellY = minCellY;
HXLINE( 344)		while((cellY <= maxCellY)){
HXLINE( 345)			int cellX = minCellX;
HXLINE( 346)			while((cellX <= maxCellX)){
HXLINE( 347)				::Array< ::Dynamic> bucket = ( (::Array< ::Dynamic>)(this->buckets->get((((cellX & 65535) << 16) | (cellY & 65535)))) );
HXLINE( 348)				if (::hx::IsNotNull( bucket )) {
HXLINE( 349)					int bucketIndex = 0;
HXLINE( 350)					while((bucketIndex < bucket->length)){
HXLINE( 351)						bucketIndex = (bucketIndex + 1);
HXDLIN( 351)						this->tryCandidate(bucket->__get((bucketIndex - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >(),currentStamp,x,y,width,height,out);
            					}
            				}
HXLINE( 354)				cellX = (cellX + 1);
            			}
HXLINE( 356)			cellY = (cellY + 1);
            		}
HXLINE( 358)		return out;
            	}


HX_DEFINE_DYNAMIC_FUNC5(FlxSpatialHash_obj,queryRect,return )

void FlxSpatialHash_obj::tryCandidate( ::gge::framework::flixel::FlxObject object,int currentStamp,Float x,Float y,Float width,Float height,::Array< ::Dynamic> out){
            	HX_STACKFRAME(&_hx_pos_8d959cf9c57777f8_362_tryCandidate)
HXLINE( 363)		if (!(::gge::framework::flixel::util::FlxSpatialHash_obj::isEligible(object))) {
HXLINE( 363)			return;
            		}
HXLINE( 364)		int id = object->ID;
HXLINE( 365)		if (::hx::IsEq( this->queryStamps->get(id),currentStamp )) {
HXLINE( 365)			return;
            		}
HXLINE( 366)		this->queryStamps->set(id,currentStamp);
HXLINE( 367)		this->candidateCount++;
HXLINE( 368)		Float object1 = object->positionX;
HXDLIN( 368)		Float object2 = object->positionY;
HXDLIN( 368)		Float _hx_tmp = object->get_width();
HXDLIN( 368)		if (::gge::framework::flixel::util::FlxCollision_obj::aabbRectsOverlap(x,y,width,height,object1,object2,_hx_tmp,object->get_height())) {
HXLINE( 369)			out->push(object);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC7(FlxSpatialHash_obj,tryCandidate,(void))

::Array< ::Dynamic> FlxSpatialHash_obj::queryCamera( ::gge::framework::flixel::FlxCamera camera,::Array< ::Dynamic> result){
            	HX_STACKFRAME(&_hx_pos_8d959cf9c57777f8_377_queryCamera)
HXLINE( 378)		if (::hx::IsNull( camera )) {
HXLINE( 379)			::Array< ::Dynamic> out;
HXDLIN( 379)			if (::hx::IsNotNull( result )) {
HXLINE( 379)				out = result;
            			}
            			else {
HXLINE( 379)				out = ::Array_obj< ::Dynamic>::__new(0);
            			}
HXLINE( 380)			out->resize(0);
HXLINE( 381)			return out;
            		}
HXLINE( 383)		Float viewWidth;
HXDLIN( 383)		bool viewWidth1;
HXDLIN( 383)		if (::Math_obj::isFinite(camera->zoom)) {
HXLINE( 383)			viewWidth1 = (camera->zoom > 0);
            		}
            		else {
HXLINE( 383)			viewWidth1 = false;
            		}
HXDLIN( 383)		if (viewWidth1) {
HXLINE( 383)			viewWidth = camera->zoom;
            		}
            		else {
HXLINE( 383)			viewWidth = ( (Float)(1) );
            		}
HXDLIN( 383)		Float viewWidth2 = (( (Float)(camera->width) ) / viewWidth);
HXLINE( 384)		Float viewHeight;
HXDLIN( 384)		bool viewHeight1;
HXDLIN( 384)		if (::Math_obj::isFinite(camera->zoom)) {
HXLINE( 384)			viewHeight1 = (camera->zoom > 0);
            		}
            		else {
HXLINE( 384)			viewHeight1 = false;
            		}
HXDLIN( 384)		if (viewHeight1) {
HXLINE( 384)			viewHeight = camera->zoom;
            		}
            		else {
HXLINE( 384)			viewHeight = ( (Float)(1) );
            		}
HXDLIN( 384)		Float viewHeight2 = (( (Float)(camera->height) ) / viewHeight);
HXLINE( 385)		Float angle = camera->angle;
HXLINE( 386)		bool _hx_tmp;
HXDLIN( 386)		if (::Math_obj::isFinite(angle)) {
HXLINE( 386)			_hx_tmp = (::Math_obj::abs(::hx::Mod(angle,360)) < ((Float)1e-6));
            		}
            		else {
HXLINE( 386)			_hx_tmp = true;
            		}
HXDLIN( 386)		if (_hx_tmp) {
HXLINE( 387)			return this->queryRect(camera->scroll->x,camera->scroll->y,viewWidth2,viewHeight2,result);
            		}
HXLINE( 390)		Float radians = ((angle * ::Math_obj::PI) / ( (Float)(180) ));
HXLINE( 391)		Float cosValue = ::Math_obj::abs(::Math_obj::cos(radians));
HXLINE( 392)		Float sinValue = ::Math_obj::abs(::Math_obj::sin(radians));
HXLINE( 393)		Float halfWidth = (((cosValue * viewWidth2) + (sinValue * viewHeight2)) * ((Float)0.5));
HXLINE( 394)		Float halfHeight = (((sinValue * viewWidth2) + (cosValue * viewHeight2)) * ((Float)0.5));
HXLINE( 397)		return this->queryRect(((camera->scroll->x + (viewWidth2 * ((Float)0.5))) - halfWidth),((camera->scroll->y + (viewHeight2 * ((Float)0.5))) - halfHeight),(halfWidth * ( (Float)(2) )),(halfHeight * ( (Float)(2) )),result);
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxSpatialHash_obj,queryCamera,return )

::Array< ::Dynamic> FlxSpatialHash_obj::queryCircle(Float cx,Float cy,Float radius,::Array< ::Dynamic> result){
            	HX_STACKFRAME(&_hx_pos_8d959cf9c57777f8_401_queryCircle)
HXLINE( 402)		::Array< ::Dynamic> out;
HXDLIN( 402)		if (::hx::IsNotNull( result )) {
HXLINE( 402)			out = result;
            		}
            		else {
HXLINE( 402)			out = ::Array_obj< ::Dynamic>::__new(0);
            		}
HXLINE( 403)		out->resize(0);
HXLINE( 404)		bool _hx_tmp;
HXDLIN( 404)		bool _hx_tmp1;
HXDLIN( 404)		bool _hx_tmp2;
HXDLIN( 404)		if (::Math_obj::isFinite(cx)) {
HXLINE( 404)			_hx_tmp2 = !(::Math_obj::isFinite(cy));
            		}
            		else {
HXLINE( 404)			_hx_tmp2 = true;
            		}
HXDLIN( 404)		if (!(_hx_tmp2)) {
HXLINE( 404)			_hx_tmp1 = !(::Math_obj::isFinite(radius));
            		}
            		else {
HXLINE( 404)			_hx_tmp1 = true;
            		}
HXDLIN( 404)		if (!(_hx_tmp1)) {
HXLINE( 404)			_hx_tmp = (radius <= 0);
            		}
            		else {
HXLINE( 404)			_hx_tmp = true;
            		}
HXDLIN( 404)		if (_hx_tmp) {
HXLINE( 404)			return out;
            		}
HXLINE( 406)		bool useScratch = !(this->circleScratchBusy);
HXLINE( 407)		::Array< ::Dynamic> candidates;
HXDLIN( 407)		if (useScratch) {
HXLINE( 407)			candidates = this->circleScratch;
            		}
            		else {
HXLINE( 407)			candidates = ::Array_obj< ::Dynamic>::__new(0);
            		}
HXLINE( 408)		if (useScratch) {
HXLINE( 408)			this->circleScratchBusy = true;
            		}
HXLINE( 409)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 410)			this->queryRect((cx - radius),(cy - radius),(radius * ( (Float)(2) )),(radius * ( (Float)(2) )),candidates);
HXLINE( 411)			int index = 0;
HXLINE( 412)			while((index < candidates->length)){
HXLINE( 413)				index = (index + 1);
HXDLIN( 413)				 ::gge::framework::flixel::FlxObject object = candidates->__get((index - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >();
HXLINE( 414)				Float object1 = object->positionX;
HXDLIN( 414)				Float object2 = object->positionY;
HXDLIN( 414)				Float _hx_tmp3 = object->get_width();
HXDLIN( 414)				if (::gge::framework::flixel::util::FlxCollision_obj::circleVsRect(cx,cy,radius,object1,object2,_hx_tmp3,object->get_height())) {
HXLINE( 415)					out->push(object);
            				}
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 418)				{
HXLINE( 418)					null();
            				}
HXLINE( 419)				if (useScratch) {
HXLINE( 420)					candidates->resize(0);
HXLINE( 421)					this->circleScratchBusy = false;
            				}
HXLINE( 423)				HX_STACK_DO_THROW(_g);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 425)		if (useScratch) {
HXLINE( 426)			candidates->resize(0);
HXLINE( 427)			this->circleScratchBusy = false;
            		}
HXLINE( 429)		return out;
            	}


HX_DEFINE_DYNAMIC_FUNC4(FlxSpatialHash_obj,queryCircle,return )

int FlxSpatialHash_obj::forEachPair( ::Dynamic callback){
            	HX_STACKFRAME(&_hx_pos_8d959cf9c57777f8_436_forEachPair)
HXLINE( 437)		bool _hx_tmp;
HXDLIN( 437)		if (::hx::IsNotNull( callback )) {
HXLINE( 437)			_hx_tmp = (this->members->length < 2);
            		}
            		else {
HXLINE( 437)			_hx_tmp = true;
            		}
HXDLIN( 437)		if (_hx_tmp) {
HXLINE( 437)			return 0;
            		}
HXLINE( 438)		int found = 0;
HXLINE( 439)		bool useScratch = !(this->pairScratchBusy);
HXLINE( 440)		::Array< ::Dynamic> candidates;
HXDLIN( 440)		if (useScratch) {
HXLINE( 440)			candidates = this->pairScratch;
            		}
            		else {
HXLINE( 440)			candidates = ::Array_obj< ::Dynamic>::__new(0);
            		}
HXLINE( 441)		if (useScratch) {
HXLINE( 441)			this->pairScratchBusy = true;
            		}
HXLINE( 443)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 444)			int total = this->members->length;
HXLINE( 445)			int index = 0;
HXLINE( 446)			while(true){
HXLINE( 446)				bool _hx_tmp1;
HXDLIN( 446)				if ((index < total)) {
HXLINE( 446)					_hx_tmp1 = (index < this->members->length);
            				}
            				else {
HXLINE( 446)					_hx_tmp1 = false;
            				}
HXDLIN( 446)				if (!(_hx_tmp1)) {
HXLINE( 446)					goto _hx_goto_33;
            				}
HXLINE( 447)				index = (index + 1);
HXDLIN( 447)				 ::gge::framework::flixel::FlxObject objectA = this->members->__get((index - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >();
HXLINE( 448)				if (!(::gge::framework::flixel::util::FlxSpatialHash_obj::isEligible(objectA))) {
HXLINE( 448)					continue;
            				}
HXLINE( 449)				 ::Dynamic orderA = this->memberOrder->get(objectA->ID);
HXLINE( 450)				if (::hx::IsNull( orderA )) {
HXLINE( 450)					continue;
            				}
HXLINE( 451)				Float objectA1 = objectA->positionX;
HXDLIN( 451)				Float objectA2 = objectA->positionY;
HXDLIN( 451)				Float _hx_tmp2 = objectA->get_width();
HXDLIN( 451)				this->queryRect(objectA1,objectA2,_hx_tmp2,objectA->get_height(),candidates);
HXLINE( 452)				int candidateIndex = 0;
HXLINE( 453)				while((candidateIndex < candidates->length)){
HXLINE( 454)					candidateIndex = (candidateIndex + 1);
HXDLIN( 454)					 ::gge::framework::flixel::FlxObject objectB = candidates->__get((candidateIndex - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >();
HXLINE( 455)					bool _hx_tmp3;
HXDLIN( 455)					if (::hx::IsNotNull( objectB )) {
HXLINE( 455)						_hx_tmp3 = ::hx::IsInstanceEq( objectB,objectA );
            					}
            					else {
HXLINE( 455)						_hx_tmp3 = true;
            					}
HXDLIN( 455)					if (_hx_tmp3) {
HXLINE( 455)						continue;
            					}
HXLINE( 456)					 ::Dynamic orderB = this->memberOrder->get(objectB->ID);
HXLINE( 457)					bool _hx_tmp4;
HXDLIN( 457)					if (::hx::IsNotNull( orderB )) {
HXLINE( 457)						_hx_tmp4 = ::hx::IsLessEq( orderB,orderA );
            					}
            					else {
HXLINE( 457)						_hx_tmp4 = true;
            					}
HXDLIN( 457)					if (_hx_tmp4) {
HXLINE( 457)						continue;
            					}
HXLINE( 458)					if (!(::gge::framework::flixel::util::FlxSpatialHash_obj::isEligible(objectB))) {
HXLINE( 458)						continue;
            					}
HXLINE( 459)					found = (found + 1);
HXLINE( 460)					this->pairCount++;
HXLINE( 461)					callback(objectA,objectB);
            				}
            			}
            			_hx_goto_33:;
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 464)				{
HXLINE( 464)					null();
            				}
HXLINE( 465)				if (useScratch) {
HXLINE( 466)					candidates->resize(0);
HXLINE( 467)					this->pairScratchBusy = false;
            				}
HXLINE( 469)				HX_STACK_DO_THROW(_g);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 472)		if (useScratch) {
HXLINE( 473)			candidates->resize(0);
HXLINE( 474)			this->pairScratchBusy = false;
            		}
HXLINE( 476)		return found;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSpatialHash_obj,forEachPair,return )

Float FlxSpatialHash_obj::sanitizeCellSize(Float value){
            	HX_STACKFRAME(&_hx_pos_8d959cf9c57777f8_122_sanitizeCellSize)
HXDLIN( 122)		bool _hx_tmp;
HXDLIN( 122)		if (::Math_obj::isFinite(value)) {
HXDLIN( 122)			_hx_tmp = (value > 0);
            		}
            		else {
HXDLIN( 122)			_hx_tmp = false;
            		}
HXDLIN( 122)		if (_hx_tmp) {
HXDLIN( 122)			return value;
            		}
            		else {
HXDLIN( 122)			return ((Float)64);
            		}
HXDLIN( 122)		return ((Float)0.);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxSpatialHash_obj,sanitizeCellSize,return )

bool FlxSpatialHash_obj::isValidBounds( ::gge::framework::flixel::FlxObject object){
            	HX_STACKFRAME(&_hx_pos_8d959cf9c57777f8_130_isValidBounds)
HXDLIN( 130)		bool _hx_tmp;
HXDLIN( 130)		bool _hx_tmp1;
HXDLIN( 130)		bool _hx_tmp2;
HXDLIN( 130)		bool _hx_tmp3;
HXDLIN( 130)		bool _hx_tmp4;
HXDLIN( 130)		bool _hx_tmp5;
HXDLIN( 130)		if (::hx::IsNotNull( object )) {
HXDLIN( 130)			_hx_tmp5 = !(object->destroyed);
            		}
            		else {
HXDLIN( 130)			_hx_tmp5 = false;
            		}
HXDLIN( 130)		if (_hx_tmp5) {
HXDLIN( 130)			_hx_tmp4 = ::Math_obj::isFinite(object->positionX);
            		}
            		else {
HXDLIN( 130)			_hx_tmp4 = false;
            		}
HXDLIN( 130)		if (_hx_tmp4) {
HXDLIN( 130)			_hx_tmp3 = ::Math_obj::isFinite(object->positionY);
            		}
            		else {
HXDLIN( 130)			_hx_tmp3 = false;
            		}
HXDLIN( 130)		if (_hx_tmp3) {
HXDLIN( 130)			_hx_tmp2 = ::Math_obj::isFinite(object->get_width());
            		}
            		else {
HXDLIN( 130)			_hx_tmp2 = false;
            		}
HXDLIN( 130)		if (_hx_tmp2) {
HXDLIN( 130)			_hx_tmp1 = ::Math_obj::isFinite(object->get_height());
            		}
            		else {
HXDLIN( 130)			_hx_tmp1 = false;
            		}
HXDLIN( 130)		if (_hx_tmp1) {
HXDLIN( 130)			_hx_tmp = (object->get_width() > 0);
            		}
            		else {
HXDLIN( 130)			_hx_tmp = false;
            		}
HXDLIN( 130)		if (_hx_tmp) {
HXLINE( 131)			return (object->get_height() > 0);
            		}
            		else {
HXDLIN( 130)			return false;
            		}
HXDLIN( 130)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxSpatialHash_obj,isValidBounds,return )

bool FlxSpatialHash_obj::isEligible( ::gge::framework::flixel::FlxObject object){
            	HX_STACKFRAME(&_hx_pos_8d959cf9c57777f8_135_isEligible)
HXDLIN( 135)		bool _hx_tmp;
HXDLIN( 135)		bool _hx_tmp1;
HXDLIN( 135)		bool _hx_tmp2;
HXDLIN( 135)		bool _hx_tmp3;
HXDLIN( 135)		bool _hx_tmp4;
HXDLIN( 135)		bool _hx_tmp5;
HXDLIN( 135)		bool _hx_tmp6;
HXDLIN( 135)		if (::hx::IsNotNull( object )) {
HXDLIN( 135)			_hx_tmp6 = !(object->destroyed);
            		}
            		else {
HXDLIN( 135)			_hx_tmp6 = false;
            		}
HXDLIN( 135)		if (_hx_tmp6) {
HXDLIN( 135)			if (object->_exists) {
HXDLIN( 135)				_hx_tmp5 = !(object->destroyed);
            			}
            			else {
HXDLIN( 135)				_hx_tmp5 = false;
            			}
            		}
            		else {
HXDLIN( 135)			_hx_tmp5 = false;
            		}
HXDLIN( 135)		if (_hx_tmp5) {
HXDLIN( 135)			_hx_tmp4 = ::Math_obj::isFinite(object->positionX);
            		}
            		else {
HXDLIN( 135)			_hx_tmp4 = false;
            		}
HXDLIN( 135)		if (_hx_tmp4) {
HXDLIN( 135)			_hx_tmp3 = ::Math_obj::isFinite(object->positionY);
            		}
            		else {
HXDLIN( 135)			_hx_tmp3 = false;
            		}
HXDLIN( 135)		if (_hx_tmp3) {
HXDLIN( 135)			_hx_tmp2 = ::Math_obj::isFinite(object->get_width());
            		}
            		else {
HXDLIN( 135)			_hx_tmp2 = false;
            		}
HXDLIN( 135)		if (_hx_tmp2) {
HXDLIN( 135)			_hx_tmp1 = ::Math_obj::isFinite(object->get_height());
            		}
            		else {
HXDLIN( 135)			_hx_tmp1 = false;
            		}
HXDLIN( 135)		if (_hx_tmp1) {
HXDLIN( 135)			_hx_tmp = (object->get_width() > 0);
            		}
            		else {
HXDLIN( 135)			_hx_tmp = false;
            		}
HXDLIN( 135)		if (_hx_tmp) {
HXLINE( 136)			return (object->get_height() > 0);
            		}
            		else {
HXDLIN( 135)			return false;
            		}
HXDLIN( 135)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxSpatialHash_obj,isEligible,return )


::hx::ObjectPtr< FlxSpatialHash_obj > FlxSpatialHash_obj::__new( ::Dynamic cellSize) {
	::hx::ObjectPtr< FlxSpatialHash_obj > __this = new FlxSpatialHash_obj();
	__this->__construct(cellSize);
	return __this;
}

::hx::ObjectPtr< FlxSpatialHash_obj > FlxSpatialHash_obj::__alloc(::hx::Ctx *_hx_ctx, ::Dynamic cellSize) {
	FlxSpatialHash_obj *__this = (FlxSpatialHash_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxSpatialHash_obj), true, "gge.framework.flixel.util.FlxSpatialHash"));
	*(void **)__this = FlxSpatialHash_obj::_hx_vtable;
	__this->__construct(cellSize);
	return __this;
}

FlxSpatialHash_obj::FlxSpatialHash_obj()
{
}

void FlxSpatialHash_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxSpatialHash);
	HX_MARK_MEMBER_NAME(cellSize,"cellSize");
	HX_MARK_MEMBER_NAME(maxCellsPerObject,"maxCellsPerObject");
	HX_MARK_MEMBER_NAME(maxQueryCells,"maxQueryCells");
	HX_MARK_MEMBER_NAME(queryCount,"queryCount");
	HX_MARK_MEMBER_NAME(candidateCount,"candidateCount");
	HX_MARK_MEMBER_NAME(pairCount,"pairCount");
	HX_MARK_MEMBER_NAME(buckets,"buckets");
	HX_MARK_MEMBER_NAME(usedKeys,"usedKeys");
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

void FlxSpatialHash_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(cellSize,"cellSize");
	HX_VISIT_MEMBER_NAME(maxCellsPerObject,"maxCellsPerObject");
	HX_VISIT_MEMBER_NAME(maxQueryCells,"maxQueryCells");
	HX_VISIT_MEMBER_NAME(queryCount,"queryCount");
	HX_VISIT_MEMBER_NAME(candidateCount,"candidateCount");
	HX_VISIT_MEMBER_NAME(pairCount,"pairCount");
	HX_VISIT_MEMBER_NAME(buckets,"buckets");
	HX_VISIT_MEMBER_NAME(usedKeys,"usedKeys");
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

::hx::Val FlxSpatialHash_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"kind") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_kind() ); }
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
		if (HX_FIELD_EQ(inName,"buckets") ) { return ::hx::Val( buckets ); }
		if (HX_FIELD_EQ(inName,"members") ) { return ::hx::Val( members ); }
		if (HX_FIELD_EQ(inName,"reindex") ) { return ::hx::Val( reindex_dyn() ); }
		if (HX_FIELD_EQ(inName,"rebuild") ) { return ::hx::Val( rebuild_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"cellSize") ) { return ::hx::Val( cellSize ); }
		if (HX_FIELD_EQ(inName,"usedKeys") ) { return ::hx::Val( usedKeys ); }
		if (HX_FIELD_EQ(inName,"overflow") ) { return ::hx::Val( overflow ); }
		if (HX_FIELD_EQ(inName,"get_kind") ) { return ::hx::Val( get_kind_dyn() ); }
		if (HX_FIELD_EQ(inName,"contains") ) { return ::hx::Val( contains_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"pairCount") ) { return ::hx::Val( pairCount ); }
		if (HX_FIELD_EQ(inName,"cellLimit") ) { return ::hx::Val( cellLimit_dyn() ); }
		if (HX_FIELD_EQ(inName,"addMember") ) { return ::hx::Val( addMember_dyn() ); }
		if (HX_FIELD_EQ(inName,"queryRect") ) { return ::hx::Val( queryRect_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"queryCount") ) { return ::hx::Val( queryCount ); }
		if (HX_FIELD_EQ(inName,"resetStats") ) { return ::hx::Val( resetStats_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"memberCount") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_memberCount() ); }
		if (HX_FIELD_EQ(inName,"memberOrder") ) { return ::hx::Val( memberOrder ); }
		if (HX_FIELD_EQ(inName,"objectCells") ) { return ::hx::Val( objectCells ); }
		if (HX_FIELD_EQ(inName,"queryStamps") ) { return ::hx::Val( queryStamps ); }
		if (HX_FIELD_EQ(inName,"pairScratch") ) { return ::hx::Val( pairScratch ); }
		if (HX_FIELD_EQ(inName,"addToBucket") ) { return ::hx::Val( addToBucket_dyn() ); }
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
		if (HX_FIELD_EQ(inName,"maxQueryCells") ) { return ::hx::Val( maxQueryCells ); }
		if (HX_FIELD_EQ(inName,"circleScratch") ) { return ::hx::Val( circleScratch ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"candidateCount") ) { return ::hx::Val( candidateCount ); }
		if (HX_FIELD_EQ(inName,"queryCellLimit") ) { return ::hx::Val( queryCellLimit_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"pairScratchBusy") ) { return ::hx::Val( pairScratchBusy ); }
		if (HX_FIELD_EQ(inName,"get_memberCount") ) { return ::hx::Val( get_memberCount_dyn() ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"maxCellsPerObject") ) { return ::hx::Val( maxCellsPerObject ); }
		if (HX_FIELD_EQ(inName,"activeBucketCount") ) { return ::hx::Val( activeBucketCount ); }
		if (HX_FIELD_EQ(inName,"circleScratchBusy") ) { return ::hx::Val( circleScratchBusy ); }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"set_maxCellsPerObject") ) { return ::hx::Val( set_maxCellsPerObject_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FlxSpatialHash_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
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

::hx::Val FlxSpatialHash_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"stamp") ) { stamp=inValue.Cast< int >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"buckets") ) { buckets=inValue.Cast<  ::haxe::ds::IntMap >(); return inValue; }
		if (HX_FIELD_EQ(inName,"members") ) { members=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"cellSize") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_cellSize(inValue.Cast< Float >()) );cellSize=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"usedKeys") ) { usedKeys=inValue.Cast< ::Array< int > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"overflow") ) { overflow=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"pairCount") ) { pairCount=inValue.Cast< int >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"queryCount") ) { queryCount=inValue.Cast< int >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"memberOrder") ) { memberOrder=inValue.Cast<  ::haxe::ds::IntMap >(); return inValue; }
		if (HX_FIELD_EQ(inName,"objectCells") ) { objectCells=inValue.Cast<  ::haxe::ds::IntMap >(); return inValue; }
		if (HX_FIELD_EQ(inName,"queryStamps") ) { queryStamps=inValue.Cast<  ::haxe::ds::IntMap >(); return inValue; }
		if (HX_FIELD_EQ(inName,"pairScratch") ) { pairScratch=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"totalEntries") ) { totalEntries=inValue.Cast< int >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"maxQueryCells") ) { maxQueryCells=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"circleScratch") ) { circleScratch=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"candidateCount") ) { candidateCount=inValue.Cast< int >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"pairScratchBusy") ) { pairScratchBusy=inValue.Cast< bool >(); return inValue; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"maxCellsPerObject") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_maxCellsPerObject(inValue.Cast< int >()) );maxCellsPerObject=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"activeBucketCount") ) { activeBucketCount=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"circleScratchBusy") ) { circleScratchBusy=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxSpatialHash_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("kind",54,e1,09,47));
	outFields->push(HX_("cellSize",83,67,78,1b));
	outFields->push(HX_("maxCellsPerObject",6f,3a,17,50));
	outFields->push(HX_("maxQueryCells",2d,78,37,92));
	outFields->push(HX_("queryCount",a7,2c,69,9d));
	outFields->push(HX_("candidateCount",8c,2d,65,56));
	outFields->push(HX_("pairCount",55,ba,48,76));
	outFields->push(HX_("memberCount",15,0c,66,4c));
	outFields->push(HX_("buckets",c9,f8,aa,fa));
	outFields->push(HX_("usedKeys",d1,02,30,fa));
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
static ::hx::StorageInfo FlxSpatialHash_obj_sMemberStorageInfo[] = {
	{::hx::fsFloat,(int)offsetof(FlxSpatialHash_obj,cellSize),HX_("cellSize",83,67,78,1b)},
	{::hx::fsInt,(int)offsetof(FlxSpatialHash_obj,maxCellsPerObject),HX_("maxCellsPerObject",6f,3a,17,50)},
	{::hx::fsInt,(int)offsetof(FlxSpatialHash_obj,maxQueryCells),HX_("maxQueryCells",2d,78,37,92)},
	{::hx::fsInt,(int)offsetof(FlxSpatialHash_obj,queryCount),HX_("queryCount",a7,2c,69,9d)},
	{::hx::fsInt,(int)offsetof(FlxSpatialHash_obj,candidateCount),HX_("candidateCount",8c,2d,65,56)},
	{::hx::fsInt,(int)offsetof(FlxSpatialHash_obj,pairCount),HX_("pairCount",55,ba,48,76)},
	{::hx::fsObject /*  ::haxe::ds::IntMap */ ,(int)offsetof(FlxSpatialHash_obj,buckets),HX_("buckets",c9,f8,aa,fa)},
	{::hx::fsObject /* ::Array< int > */ ,(int)offsetof(FlxSpatialHash_obj,usedKeys),HX_("usedKeys",d1,02,30,fa)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxSpatialHash_obj,members),HX_("members",d9,2c,70,1a)},
	{::hx::fsObject /*  ::haxe::ds::IntMap */ ,(int)offsetof(FlxSpatialHash_obj,memberOrder),HX_("memberOrder",d4,b7,23,37)},
	{::hx::fsObject /*  ::haxe::ds::IntMap */ ,(int)offsetof(FlxSpatialHash_obj,objectCells),HX_("objectCells",52,69,ef,b2)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxSpatialHash_obj,overflow),HX_("overflow",42,e3,3b,41)},
	{::hx::fsObject /*  ::haxe::ds::IntMap */ ,(int)offsetof(FlxSpatialHash_obj,queryStamps),HX_("queryStamps",38,88,1b,58)},
	{::hx::fsInt,(int)offsetof(FlxSpatialHash_obj,stamp),HX_("stamp",03,70,0b,84)},
	{::hx::fsInt,(int)offsetof(FlxSpatialHash_obj,activeBucketCount),HX_("activeBucketCount",df,4f,1e,56)},
	{::hx::fsInt,(int)offsetof(FlxSpatialHash_obj,totalEntries),HX_("totalEntries",ec,c1,5d,22)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxSpatialHash_obj,pairScratch),HX_("pairScratch",40,a4,ef,2f)},
	{::hx::fsBool,(int)offsetof(FlxSpatialHash_obj,pairScratchBusy),HX_("pairScratchBusy",99,05,30,10)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxSpatialHash_obj,circleScratch),HX_("circleScratch",0a,59,7a,34)},
	{::hx::fsBool,(int)offsetof(FlxSpatialHash_obj,circleScratchBusy),HX_("circleScratchBusy",63,e7,15,91)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxSpatialHash_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxSpatialHash_obj_sMemberFields[] = {
	HX_("cellSize",83,67,78,1b),
	HX_("maxCellsPerObject",6f,3a,17,50),
	HX_("maxQueryCells",2d,78,37,92),
	HX_("queryCount",a7,2c,69,9d),
	HX_("candidateCount",8c,2d,65,56),
	HX_("pairCount",55,ba,48,76),
	HX_("buckets",c9,f8,aa,fa),
	HX_("usedKeys",d1,02,30,fa),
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
	HX_("reindex",7f,ee,ae,a4),
	HX_("set_cellSize",00,3f,8b,e5),
	HX_("set_maxCellsPerObject",52,0b,ce,22),
	HX_("cellLimit",39,42,0a,e6),
	HX_("queryCellLimit",11,f6,1c,8e),
	HX_("clear",8d,71,5b,48),
	HX_("resetStats",d0,ad,a7,6c),
	HX_("insert",39,43,dd,9d),
	HX_("addToBucket",86,c3,37,27),
	HX_("addMember",5b,17,da,bc),
	HX_("removeMember",be,7d,e3,73),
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

::hx::Class FlxSpatialHash_obj::__mClass;

static ::String FlxSpatialHash_obj_sStaticFields[] = {
	HX_("sanitizeCellSize",cc,a8,44,a8),
	HX_("isValidBounds",c7,a4,7e,98),
	HX_("isEligible",21,f7,14,26),
	::String(null())
};

void FlxSpatialHash_obj::__register()
{
	FlxSpatialHash_obj _hx_dummy;
	FlxSpatialHash_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.util.FlxSpatialHash",13,88,d4,18);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxSpatialHash_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxSpatialHash_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxSpatialHash_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxSpatialHash_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxSpatialHash_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxSpatialHash_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util
