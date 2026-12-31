// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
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
#ifndef INCLUDED_gge_framework_flixel_math_FlxRect
#include <gge/framework/flixel/math/FlxRect.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxCollision
#include <gge/framework/flixel/util/FlxCollision.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxQuadTree
#include <gge/framework/flixel/util/FlxQuadTree.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_IFlxBroadPhase
#include <gge/framework/flixel/util/IFlxBroadPhase.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util__FlxQuadTree_QuadTreeNode
#include <gge/framework/flixel/util/_FlxQuadTree/QuadTreeNode.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_IntMap
#include <haxe/ds/IntMap.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_571017be581e6200_20_new,"gge.framework.flixel.util.FlxQuadTree","new",0x491458b6,"gge.framework.flixel.util.FlxQuadTree.new","gge/framework/flixel/util/FlxQuadTree.hx",20,0x0e8ae99c)
HX_LOCAL_STACK_FRAME(_hx_pos_571017be581e6200_63_get_memberCount,"gge.framework.flixel.util.FlxQuadTree","get_memberCount",0x275e7502,"gge.framework.flixel.util.FlxQuadTree.get_memberCount","gge/framework/flixel/util/FlxQuadTree.hx",63,0x0e8ae99c)
HX_LOCAL_STACK_FRAME(_hx_pos_571017be581e6200_67_get_kind,"gge.framework.flixel.util.FlxQuadTree","get_kind",0xb1c81cc7,"gge.framework.flixel.util.FlxQuadTree.get_kind","gge/framework/flixel/util/FlxQuadTree.hx",67,0x0e8ae99c)
HX_LOCAL_STACK_FRAME(_hx_pos_571017be581e6200_77_setBounds,"gge.framework.flixel.util.FlxQuadTree","setBounds",0x7dd1688d,"gge.framework.flixel.util.FlxQuadTree.setBounds","gge/framework/flixel/util/FlxQuadTree.hx",77,0x0e8ae99c)
HX_LOCAL_STACK_FRAME(_hx_pos_571017be581e6200_99_clear,"gge.framework.flixel.util.FlxQuadTree","clear",0xa88f3b63,"gge.framework.flixel.util.FlxQuadTree.clear","gge/framework/flixel/util/FlxQuadTree.hx",99,0x0e8ae99c)
HX_LOCAL_STACK_FRAME(_hx_pos_571017be581e6200_110_resetStats,"gge.framework.flixel.util.FlxQuadTree","resetStats",0xbf7a7c3a,"gge.framework.flixel.util.FlxQuadTree.resetStats","gge/framework/flixel/util/FlxQuadTree.hx",110,0x0e8ae99c)
HX_LOCAL_STACK_FRAME(_hx_pos_571017be581e6200_126_addMember,"gge.framework.flixel.util.FlxQuadTree","addMember",0x74e68431,"gge.framework.flixel.util.FlxQuadTree.addMember","gge/framework/flixel/util/FlxQuadTree.hx",126,0x0e8ae99c)
HX_LOCAL_STACK_FRAME(_hx_pos_571017be581e6200_134_removeMember,"gge.framework.flixel.util.FlxQuadTree","removeMember",0x3bd63aa8,"gge.framework.flixel.util.FlxQuadTree.removeMember","gge/framework/flixel/util/FlxQuadTree.hx",134,0x0e8ae99c)
HX_LOCAL_STACK_FRAME(_hx_pos_571017be581e6200_150_subdivide,"gge.framework.flixel.util.FlxQuadTree","subdivide",0x48d665cf,"gge.framework.flixel.util.FlxQuadTree.subdivide","gge/framework/flixel/util/FlxQuadTree.hx",150,0x0e8ae99c)
HX_LOCAL_STACK_FRAME(_hx_pos_571017be581e6200_171_pruneEmptySubtree,"gge.framework.flixel.util.FlxQuadTree","pruneEmptySubtree",0x664b14f1,"gge.framework.flixel.util.FlxQuadTree.pruneEmptySubtree","gge/framework/flixel/util/FlxQuadTree.hx",171,0x0e8ae99c)
HX_LOCAL_STACK_FRAME(_hx_pos_571017be581e6200_187_pruneEmpty,"gge.framework.flixel.util.FlxQuadTree","pruneEmpty",0xca424d6d,"gge.framework.flixel.util.FlxQuadTree.pruneEmpty","gge/framework/flixel/util/FlxQuadTree.hx",187,0x0e8ae99c)
HX_LOCAL_STACK_FRAME(_hx_pos_571017be581e6200_212_childForBounds,"gge.framework.flixel.util.FlxQuadTree","childForBounds",0x63989c8c,"gge.framework.flixel.util.FlxQuadTree.childForBounds","gge/framework/flixel/util/FlxQuadTree.hx",212,0x0e8ae99c)
HX_LOCAL_STACK_FRAME(_hx_pos_571017be581e6200_225_insertIntoNode,"gge.framework.flixel.util.FlxQuadTree","insertIntoNode",0xcd42f685,"gge.framework.flixel.util.FlxQuadTree.insertIntoNode","gge/framework/flixel/util/FlxQuadTree.hx",225,0x0e8ae99c)
HX_LOCAL_STACK_FRAME(_hx_pos_571017be581e6200_247_insert,"gge.framework.flixel.util.FlxQuadTree","insert",0x6afa14a3,"gge.framework.flixel.util.FlxQuadTree.insert","gge/framework/flixel/util/FlxQuadTree.hx",247,0x0e8ae99c)
HX_LOCAL_STACK_FRAME(_hx_pos_571017be581e6200_255_remove,"gge.framework.flixel.util.FlxQuadTree","remove",0xd1a56dae,"gge.framework.flixel.util.FlxQuadTree.remove","gge/framework/flixel/util/FlxQuadTree.hx",255,0x0e8ae99c)
HX_LOCAL_STACK_FRAME(_hx_pos_571017be581e6200_268_contains,"gge.framework.flixel.util.FlxQuadTree","contains",0x177eda09,"gge.framework.flixel.util.FlxQuadTree.contains","gge/framework/flixel/util/FlxQuadTree.hx",268,0x0e8ae99c)
HX_LOCAL_STACK_FRAME(_hx_pos_571017be581e6200_271_update,"gge.framework.flixel.util.FlxQuadTree","update",0x54225773,"gge.framework.flixel.util.FlxQuadTree.update","gge/framework/flixel/util/FlxQuadTree.hx",271,0x0e8ae99c)
HX_LOCAL_STACK_FRAME(_hx_pos_571017be581e6200_280_rebuild,"gge.framework.flixel.util.FlxQuadTree","rebuild",0x4d9f99f1,"gge.framework.flixel.util.FlxQuadTree.rebuild","gge/framework/flixel/util/FlxQuadTree.hx",280,0x0e8ae99c)
HX_LOCAL_STACK_FRAME(_hx_pos_571017be581e6200_290_queryRect,"gge.framework.flixel.util.FlxQuadTree","queryRect",0xd74d9522,"gge.framework.flixel.util.FlxQuadTree.queryRect","gge/framework/flixel/util/FlxQuadTree.hx",290,0x0e8ae99c)
HX_LOCAL_STACK_FRAME(_hx_pos_571017be581e6200_300_queryNode,"gge.framework.flixel.util.FlxQuadTree","queryNode",0xd4b05200,"gge.framework.flixel.util.FlxQuadTree.queryNode","gge/framework/flixel/util/FlxQuadTree.hx",300,0x0e8ae99c)
HX_LOCAL_STACK_FRAME(_hx_pos_571017be581e6200_322_queryCamera,"gge.framework.flixel.util.FlxQuadTree","queryCamera",0x2f530a23,"gge.framework.flixel.util.FlxQuadTree.queryCamera","gge/framework/flixel/util/FlxQuadTree.hx",322,0x0e8ae99c)
HX_LOCAL_STACK_FRAME(_hx_pos_571017be581e6200_344_queryCircle,"gge.framework.flixel.util.FlxQuadTree","queryCircle",0xcdd4358e,"gge.framework.flixel.util.FlxQuadTree.queryCircle","gge/framework/flixel/util/FlxQuadTree.hx",344,0x0e8ae99c)
HX_LOCAL_STACK_FRAME(_hx_pos_571017be581e6200_375_forEachPair,"gge.framework.flixel.util.FlxQuadTree","forEachPair",0xa6721d3a,"gge.framework.flixel.util.FlxQuadTree.forEachPair","gge/framework/flixel/util/FlxQuadTree.hx",375,0x0e8ae99c)
HX_LOCAL_STACK_FRAME(_hx_pos_571017be581e6200_117_isValidBounds,"gge.framework.flixel.util.FlxQuadTree","isValidBounds",0xc4f1349d,"gge.framework.flixel.util.FlxQuadTree.isValidBounds","gge/framework/flixel/util/FlxQuadTree.hx",117,0x0e8ae99c)
HX_LOCAL_STACK_FRAME(_hx_pos_571017be581e6200_122_isEligible,"gge.framework.flixel.util.FlxQuadTree","isEligible",0x78e7c58b,"gge.framework.flixel.util.FlxQuadTree.isEligible","gge/framework/flixel/util/FlxQuadTree.hx",122,0x0e8ae99c)
namespace gge{
namespace framework{
namespace flixel{
namespace util{

void FlxQuadTree_obj::__construct( ::gge::framework::flixel::math::FlxRect bounds,::hx::Null< int >  __o_maxObjects,::hx::Null< int >  __o_maxDepth){
            		int maxObjects = __o_maxObjects.Default(16);
            		int maxDepth = __o_maxDepth.Default(6);
            	HX_GC_STACKFRAME(&_hx_pos_571017be581e6200_20_new)
HXLINE(  47)		this->circleScratchBusy = false;
HXLINE(  46)		this->circleScratch = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  45)		this->pairScratchBusy = false;
HXLINE(  44)		this->pairScratch = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  42)		this->nodeOf =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
HXLINE(  41)		this->memberOrder =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
HXLINE(  40)		this->members = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  39)		this->_nodeCount = 1;
HXLINE(  33)		this->pairCount = 0;
HXLINE(  32)		this->candidateCount = 0;
HXLINE(  31)		this->queryCount = 0;
HXLINE(  50)		bool _hx_tmp;
HXDLIN(  50)		bool _hx_tmp1;
HXDLIN(  50)		bool _hx_tmp2;
HXDLIN(  50)		bool _hx_tmp3;
HXDLIN(  50)		bool _hx_tmp4;
HXDLIN(  50)		bool _hx_tmp5;
HXDLIN(  50)		if (::hx::IsNotNull( bounds )) {
HXLINE(  50)			_hx_tmp5 = ::Math_obj::isFinite(bounds->x);
            		}
            		else {
HXLINE(  50)			_hx_tmp5 = false;
            		}
HXDLIN(  50)		if (_hx_tmp5) {
HXLINE(  50)			_hx_tmp4 = ::Math_obj::isFinite(bounds->y);
            		}
            		else {
HXLINE(  50)			_hx_tmp4 = false;
            		}
HXDLIN(  50)		if (_hx_tmp4) {
HXLINE(  50)			_hx_tmp3 = ::Math_obj::isFinite(bounds->width);
            		}
            		else {
HXLINE(  50)			_hx_tmp3 = false;
            		}
HXDLIN(  50)		if (_hx_tmp3) {
HXLINE(  50)			_hx_tmp2 = ::Math_obj::isFinite(bounds->height);
            		}
            		else {
HXLINE(  50)			_hx_tmp2 = false;
            		}
HXDLIN(  50)		if (_hx_tmp2) {
HXLINE(  50)			_hx_tmp1 = (bounds->width > 0);
            		}
            		else {
HXLINE(  50)			_hx_tmp1 = false;
            		}
HXDLIN(  50)		if (_hx_tmp1) {
HXLINE(  50)			_hx_tmp = (bounds->height > 0);
            		}
            		else {
HXLINE(  50)			_hx_tmp = false;
            		}
HXDLIN(  50)		if (_hx_tmp) {
HXLINE(  52)			this->bounds = bounds->clone();
            		}
            		else {
HXLINE(  54)			this->bounds =  ::gge::framework::flixel::math::FlxRect_obj::__alloc( HX_CTX ,0,0,((Float)4096),((Float)4096));
            		}
HXLINE(  56)		int _hx_tmp6;
HXDLIN(  56)		if ((maxObjects > 0)) {
HXLINE(  56)			_hx_tmp6 = maxObjects;
            		}
            		else {
HXLINE(  56)			_hx_tmp6 = 16;
            		}
HXDLIN(  56)		this->maxObjects = _hx_tmp6;
HXLINE(  57)		int _hx_tmp7;
HXDLIN(  57)		if ((maxDepth > 0)) {
HXLINE(  57)			_hx_tmp7 = maxDepth;
            		}
            		else {
HXLINE(  57)			_hx_tmp7 = 6;
            		}
HXDLIN(  57)		this->maxDepth = _hx_tmp7;
HXLINE(  58)		this->root =  ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode_obj::__alloc( HX_CTX ,this->bounds->x,this->bounds->y,this->bounds->width,this->bounds->height,0);
HXLINE(  59)		this->_nodeCount = 1;
            	}

Dynamic FlxQuadTree_obj::__CreateEmpty() { return new FlxQuadTree_obj; }

void *FlxQuadTree_obj::_hx_vtable = 0;

Dynamic FlxQuadTree_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxQuadTree_obj > _hx_result = new FlxQuadTree_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2]);
	return _hx_result;
}

bool FlxQuadTree_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x5df3f220;
}

static ::gge::framework::flixel::util::IFlxBroadPhase_obj _hx_gge_framework_flixel_util_FlxQuadTree__hx_gge_framework_flixel_util_IFlxBroadPhase= {
	( int (::hx::Object::*)())&::gge::framework::flixel::util::FlxQuadTree_obj::get_kind,
	( int (::hx::Object::*)())&::gge::framework::flixel::util::FlxQuadTree_obj::get_memberCount,
	( void (::hx::Object::*)())&::gge::framework::flixel::util::FlxQuadTree_obj::clear,
	( bool (::hx::Object::*)( ::gge::framework::flixel::FlxObject))&::gge::framework::flixel::util::FlxQuadTree_obj::remove,
	( bool (::hx::Object::*)( ::gge::framework::flixel::FlxObject))&::gge::framework::flixel::util::FlxQuadTree_obj::update,
	( bool (::hx::Object::*)( ::gge::framework::flixel::FlxObject))&::gge::framework::flixel::util::FlxQuadTree_obj::contains,
	( void (::hx::Object::*)(::Array< ::Dynamic>))&::gge::framework::flixel::util::FlxQuadTree_obj::rebuild,
	( ::Array< ::Dynamic> (::hx::Object::*)(Float,Float,Float,Float,::Array< ::Dynamic>))&::gge::framework::flixel::util::FlxQuadTree_obj::queryRect,
	( ::Array< ::Dynamic> (::hx::Object::*)(Float,Float,Float,::Array< ::Dynamic>))&::gge::framework::flixel::util::FlxQuadTree_obj::queryCircle,
	( ::Array< ::Dynamic> (::hx::Object::*)( ::gge::framework::flixel::FlxCamera,::Array< ::Dynamic>))&::gge::framework::flixel::util::FlxQuadTree_obj::queryCamera,
	( int (::hx::Object::*)( ::Dynamic))&::gge::framework::flixel::util::FlxQuadTree_obj::forEachPair,
};

void *FlxQuadTree_obj::_hx_getInterface(int inHash) {
	switch(inHash) {
		case (int)0x0fc0c999: return &_hx_gge_framework_flixel_util_FlxQuadTree__hx_gge_framework_flixel_util_IFlxBroadPhase;
	}
	#ifdef HXCPP_SCRIPTABLE
	return super::_hx_getInterface(inHash);
	#else
	return 0;
	#endif
}

int FlxQuadTree_obj::get_memberCount(){
            	HX_STACKFRAME(&_hx_pos_571017be581e6200_63_get_memberCount)
HXDLIN(  63)		return this->members->length;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxQuadTree_obj,get_memberCount,return )

int FlxQuadTree_obj::get_kind(){
            	HX_STACKFRAME(&_hx_pos_571017be581e6200_67_get_kind)
HXDLIN(  67)		return 3;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxQuadTree_obj,get_kind,return )

bool FlxQuadTree_obj::setBounds( ::gge::framework::flixel::math::FlxRect newBounds){
            	HX_GC_STACKFRAME(&_hx_pos_571017be581e6200_77_setBounds)
HXLINE(  78)		bool _hx_tmp;
HXDLIN(  78)		bool _hx_tmp1;
HXDLIN(  78)		bool _hx_tmp2;
HXDLIN(  78)		bool _hx_tmp3;
HXDLIN(  78)		bool _hx_tmp4;
HXDLIN(  78)		bool _hx_tmp5;
HXDLIN(  78)		if (::hx::IsNotNull( newBounds )) {
HXLINE(  78)			_hx_tmp5 = !(::Math_obj::isFinite(newBounds->x));
            		}
            		else {
HXLINE(  78)			_hx_tmp5 = true;
            		}
HXDLIN(  78)		if (!(_hx_tmp5)) {
HXLINE(  78)			_hx_tmp4 = !(::Math_obj::isFinite(newBounds->y));
            		}
            		else {
HXLINE(  78)			_hx_tmp4 = true;
            		}
HXDLIN(  78)		if (!(_hx_tmp4)) {
HXLINE(  78)			_hx_tmp3 = !(::Math_obj::isFinite(newBounds->width));
            		}
            		else {
HXLINE(  78)			_hx_tmp3 = true;
            		}
HXDLIN(  78)		if (!(_hx_tmp3)) {
HXLINE(  78)			_hx_tmp2 = !(::Math_obj::isFinite(newBounds->height));
            		}
            		else {
HXLINE(  78)			_hx_tmp2 = true;
            		}
HXDLIN(  78)		if (!(_hx_tmp2)) {
HXLINE(  78)			_hx_tmp1 = (newBounds->width <= 0);
            		}
            		else {
HXLINE(  78)			_hx_tmp1 = true;
            		}
HXDLIN(  78)		if (!(_hx_tmp1)) {
HXLINE(  78)			_hx_tmp = (newBounds->height <= 0);
            		}
            		else {
HXLINE(  78)			_hx_tmp = true;
            		}
HXDLIN(  78)		if (_hx_tmp) {
HXLINE(  80)			return false;
            		}
HXLINE(  82)		::Array< ::Dynamic> existing;
HXDLIN(  82)		if ((this->members->length > 0)) {
HXLINE(  82)			existing = this->members->copy();
            		}
            		else {
HXLINE(  82)			existing = null();
            		}
HXLINE(  83)		this->bounds = newBounds->clone();
HXLINE(  84)		this->root =  ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode_obj::__alloc( HX_CTX ,this->bounds->x,this->bounds->y,this->bounds->width,this->bounds->height,0);
HXLINE(  85)		this->_nodeCount = 1;
HXLINE(  86)		this->members->resize(0);
HXLINE(  87)		this->memberOrder =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
HXLINE(  88)		this->nodeOf =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
HXLINE(  89)		if (::hx::IsNotNull( existing )) {
HXLINE(  90)			int index = 0;
HXLINE(  91)			while((index < existing->length)){
HXLINE(  92)				index = (index + 1);
HXDLIN(  92)				 ::gge::framework::flixel::FlxObject object = existing->__get((index - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >();
HXLINE(  93)				if (::gge::framework::flixel::util::FlxQuadTree_obj::isValidBounds(object)) {
HXLINE(  93)					this->insert(object);
            				}
            			}
            		}
HXLINE(  96)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxQuadTree_obj,setBounds,return )

void FlxQuadTree_obj::clear(){
            	HX_GC_STACKFRAME(&_hx_pos_571017be581e6200_99_clear)
HXLINE( 100)		if (::hx::IsNotNull( this->root )) {
HXLINE( 101)			this->root->objects->resize(0);
HXLINE( 102)			this->root->children->resize(0);
            		}
HXLINE( 104)		this->_nodeCount = 1;
HXLINE( 105)		this->members->resize(0);
HXLINE( 106)		this->memberOrder =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
HXLINE( 107)		this->nodeOf =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxQuadTree_obj,clear,(void))

void FlxQuadTree_obj::resetStats(){
            	HX_STACKFRAME(&_hx_pos_571017be581e6200_110_resetStats)
HXLINE( 111)		this->queryCount = 0;
HXLINE( 112)		this->candidateCount = 0;
HXLINE( 113)		this->pairCount = 0;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxQuadTree_obj,resetStats,(void))

void FlxQuadTree_obj::addMember( ::gge::framework::flixel::FlxObject object){
            	HX_STACKFRAME(&_hx_pos_571017be581e6200_126_addMember)
HXLINE( 127)		int id = object->ID;
HXLINE( 128)		if (this->memberOrder->exists(id)) {
HXLINE( 128)			return;
            		}
HXLINE( 129)		int order = this->members->length;
HXLINE( 130)		this->members->push(object);
HXLINE( 131)		this->memberOrder->set(id,order);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxQuadTree_obj,addMember,(void))

void FlxQuadTree_obj::removeMember( ::gge::framework::flixel::FlxObject object){
            	HX_STACKFRAME(&_hx_pos_571017be581e6200_134_removeMember)
HXLINE( 135)		int id = object->ID;
HXLINE( 136)		 ::Dynamic order = this->memberOrder->get(id);
HXLINE( 137)		if (::hx::IsNull( order )) {
HXLINE( 137)			return;
            		}
HXLINE( 138)		int lastIndex = (this->members->length - 1);
HXLINE( 139)		bool _hx_tmp;
HXDLIN( 139)		if (::hx::IsGreaterEq( order,0 )) {
HXLINE( 139)			_hx_tmp = ::hx::IsLessEq( order,lastIndex );
            		}
            		else {
HXLINE( 139)			_hx_tmp = false;
            		}
HXDLIN( 139)		if (_hx_tmp) {
HXLINE( 140)			if (::hx::IsNotEq( order,lastIndex )) {
HXLINE( 141)				 ::gge::framework::flixel::FlxObject moved = this->members->__get(lastIndex).StaticCast<  ::gge::framework::flixel::FlxObject >();
HXLINE( 142)				this->members[( (int)(order) )] = moved;
HXLINE( 143)				this->memberOrder->set(moved->ID,order);
            			}
HXLINE( 145)			this->members->pop().StaticCast<  ::gge::framework::flixel::FlxObject >();
            		}
HXLINE( 147)		this->memberOrder->remove(id);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxQuadTree_obj,removeMember,(void))

void FlxQuadTree_obj::subdivide( ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode node){
            	HX_GC_STACKFRAME(&_hx_pos_571017be581e6200_150_subdivide)
HXLINE( 151)		Float halfWidth = (node->width * ((Float)0.5));
HXLINE( 152)		Float halfHeight = (node->height * ((Float)0.5));
HXLINE( 153)		int nextDepth = (node->depth + 1);
HXLINE( 154)		node->children->resize(0);
HXLINE( 155)		 ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode child00 =  ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode_obj::__alloc( HX_CTX ,node->x,node->y,halfWidth,halfHeight,nextDepth);
HXLINE( 156)		child00->parent = node;
HXLINE( 157)		 ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode child10 =  ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode_obj::__alloc( HX_CTX ,(node->x + halfWidth),node->y,halfWidth,halfHeight,nextDepth);
HXLINE( 158)		child10->parent = node;
HXLINE( 159)		 ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode child01 =  ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode_obj::__alloc( HX_CTX ,node->x,(node->y + halfHeight),halfWidth,halfHeight,nextDepth);
HXLINE( 160)		child01->parent = node;
HXLINE( 161)		 ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode child11 =  ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode_obj::__alloc( HX_CTX ,(node->x + halfWidth),(node->y + halfHeight),halfWidth,halfHeight,nextDepth);
HXLINE( 162)		child11->parent = node;
HXLINE( 163)		node->children->push(child00);
HXLINE( 164)		node->children->push(child10);
HXLINE( 165)		node->children->push(child01);
HXLINE( 166)		node->children->push(child11);
HXLINE( 167)		this->_nodeCount = (this->_nodeCount + 4);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxQuadTree_obj,subdivide,(void))

void FlxQuadTree_obj::pruneEmptySubtree( ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode node){
            	HX_STACKFRAME(&_hx_pos_571017be581e6200_171_pruneEmptySubtree)
HXLINE( 172)		int index = 0;
HXLINE( 173)		while((index < node->children->length)){
HXLINE( 174)			 ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode child = node->children->__get(index).StaticCast<  ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode >();
HXLINE( 175)			this->pruneEmptySubtree(child);
HXLINE( 176)			bool _hx_tmp;
HXDLIN( 176)			if ((child->objects->length == 0)) {
HXLINE( 176)				_hx_tmp = (child->children->length == 0);
            			}
            			else {
HXLINE( 176)				_hx_tmp = false;
            			}
HXDLIN( 176)			if (_hx_tmp) {
HXLINE( 177)				node->children->remove(child);
HXLINE( 178)				this->_nodeCount--;
HXLINE( 179)				child->parent = null();
            			}
            			else {
HXLINE( 181)				index = (index + 1);
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxQuadTree_obj,pruneEmptySubtree,(void))

void FlxQuadTree_obj::pruneEmpty( ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode current){
            	HX_STACKFRAME(&_hx_pos_571017be581e6200_187_pruneEmpty)
HXLINE( 188)		this->pruneEmptySubtree(current);
HXLINE( 189)		 ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode node = current;
HXLINE( 190)		while(true){
HXLINE( 190)			bool _hx_tmp;
HXDLIN( 190)			if (::hx::IsNotNull( node )) {
HXLINE( 190)				_hx_tmp = ::hx::IsInstanceNotEq( node,this->root );
            			}
            			else {
HXLINE( 190)				_hx_tmp = false;
            			}
HXDLIN( 190)			if (!(_hx_tmp)) {
HXLINE( 190)				goto _hx_goto_12;
            			}
HXLINE( 191)			 ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode parent = node->parent;
HXLINE( 192)			if (::hx::IsNull( parent )) {
HXLINE( 192)				goto _hx_goto_12;
            			}
HXLINE( 193)			int index = 0;
HXLINE( 194)			while((index < parent->children->length)){
HXLINE( 195)				 ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode child = parent->children->__get(index).StaticCast<  ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode >();
HXLINE( 196)				bool _hx_tmp1;
HXDLIN( 196)				if ((child->objects->length == 0)) {
HXLINE( 196)					_hx_tmp1 = (child->children->length == 0);
            				}
            				else {
HXLINE( 196)					_hx_tmp1 = false;
            				}
HXDLIN( 196)				if (_hx_tmp1) {
HXLINE( 197)					parent->children->remove(child);
HXLINE( 198)					this->_nodeCount--;
HXLINE( 199)					child->parent = null();
            				}
            				else {
HXLINE( 201)					index = (index + 1);
            				}
            			}
HXLINE( 204)			bool _hx_tmp2;
HXDLIN( 204)			bool _hx_tmp3;
HXDLIN( 204)			if (::hx::IsInstanceNotEq( parent,this->root )) {
HXLINE( 204)				_hx_tmp3 = (parent->objects->length == 0);
            			}
            			else {
HXLINE( 204)				_hx_tmp3 = false;
            			}
HXDLIN( 204)			if (_hx_tmp3) {
HXLINE( 204)				_hx_tmp2 = (parent->children->length == 0);
            			}
            			else {
HXLINE( 204)				_hx_tmp2 = false;
            			}
HXDLIN( 204)			if (_hx_tmp2) {
HXLINE( 205)				node = parent;
            			}
            			else {
HXLINE( 207)				goto _hx_goto_12;
            			}
            		}
            		_hx_goto_12:;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxQuadTree_obj,pruneEmpty,(void))

int FlxQuadTree_obj::childForBounds( ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode node, ::gge::framework::flixel::FlxObject object){
            	HX_STACKFRAME(&_hx_pos_571017be581e6200_212_childForBounds)
HXLINE( 213)		Float object1 = object->positionX;
HXDLIN( 213)		Float objectRight = (object1 + object->get_width());
HXLINE( 214)		Float object2 = object->positionY;
HXDLIN( 214)		Float objectBottom = (object2 + object->get_height());
HXLINE( 215)		int index = 0;
HXLINE( 216)		while((index < node->children->length)){
HXLINE( 217)			 ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode child = node->children->__get(index).StaticCast<  ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode >();
HXLINE( 218)			bool _hx_tmp;
HXDLIN( 218)			bool _hx_tmp1;
HXDLIN( 218)			bool _hx_tmp2;
HXDLIN( 218)			if ((object->positionX >= child->x)) {
HXLINE( 218)				_hx_tmp2 = (objectRight <= (child->x + child->width));
            			}
            			else {
HXLINE( 218)				_hx_tmp2 = false;
            			}
HXDLIN( 218)			if (_hx_tmp2) {
HXLINE( 218)				_hx_tmp1 = (object->positionY >= child->y);
            			}
            			else {
HXLINE( 218)				_hx_tmp1 = false;
            			}
HXDLIN( 218)			if (_hx_tmp1) {
HXLINE( 218)				_hx_tmp = (objectBottom <= (child->y + child->height));
            			}
            			else {
HXLINE( 218)				_hx_tmp = false;
            			}
HXDLIN( 218)			if (_hx_tmp) {
HXLINE( 219)				return index;
            			}
HXLINE( 220)			index = (index + 1);
            		}
HXLINE( 222)		return -1;
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxQuadTree_obj,childForBounds,return )

void FlxQuadTree_obj::insertIntoNode( ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode node, ::gge::framework::flixel::FlxObject object){
            	HX_STACKFRAME(&_hx_pos_571017be581e6200_225_insertIntoNode)
HXLINE( 226)		if ((node->children->length > 0)) {
HXLINE( 227)			int childIndex = this->childForBounds(node,object);
HXLINE( 228)			if ((childIndex >= 0)) {
HXLINE( 229)				this->insertIntoNode(node->children->__get(childIndex).StaticCast<  ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode >(),object);
HXLINE( 230)				return;
            			}
            		}
HXLINE( 234)		node->objects->push(object);
HXLINE( 235)		this->nodeOf->set(object->ID,node);
HXLINE( 236)		bool _hx_tmp;
HXDLIN( 236)		bool _hx_tmp1;
HXDLIN( 236)		if ((node->children->length == 0)) {
HXLINE( 236)			_hx_tmp1 = (node->objects->length > this->maxObjects);
            		}
            		else {
HXLINE( 236)			_hx_tmp1 = false;
            		}
HXDLIN( 236)		if (_hx_tmp1) {
HXLINE( 236)			_hx_tmp = (node->depth < this->maxDepth);
            		}
            		else {
HXLINE( 236)			_hx_tmp = false;
            		}
HXDLIN( 236)		if (_hx_tmp) {
HXLINE( 237)			this->subdivide(node);
HXLINE( 238)			::Array< ::Dynamic> existing = node->objects;
HXLINE( 239)			node->objects = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 240)			int index = 0;
HXLINE( 241)			while((index < existing->length)){
HXLINE( 242)				index = (index + 1);
HXDLIN( 242)				this->insertIntoNode(node,existing->__get((index - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >());
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxQuadTree_obj,insertIntoNode,(void))

bool FlxQuadTree_obj::insert( ::gge::framework::flixel::FlxObject object){
            	HX_STACKFRAME(&_hx_pos_571017be581e6200_247_insert)
HXLINE( 248)		if (!(::gge::framework::flixel::util::FlxQuadTree_obj::isValidBounds(object))) {
HXLINE( 248)			return false;
            		}
HXLINE( 249)		if (this->nodeOf->exists(object->ID)) {
HXLINE( 249)			this->remove(object);
            		}
HXLINE( 250)		this->addMember(object);
HXLINE( 251)		this->insertIntoNode(this->root,object);
HXLINE( 252)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxQuadTree_obj,insert,return )

bool FlxQuadTree_obj::remove( ::gge::framework::flixel::FlxObject object){
            	HX_STACKFRAME(&_hx_pos_571017be581e6200_255_remove)
HXLINE( 256)		if (::hx::IsNull( object )) {
HXLINE( 256)			return false;
            		}
HXLINE( 257)		int id = object->ID;
HXLINE( 258)		 ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode node = ( ( ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode)(this->nodeOf->get(id)) );
HXLINE( 259)		if (::hx::IsNull( node )) {
HXLINE( 259)			return false;
            		}
HXLINE( 260)		node->objects->remove(object);
HXLINE( 261)		this->nodeOf->remove(id);
HXLINE( 262)		this->removeMember(object);
HXLINE( 263)		this->pruneEmpty(node);
HXLINE( 264)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxQuadTree_obj,remove,return )

bool FlxQuadTree_obj::contains( ::gge::framework::flixel::FlxObject object){
            	HX_STACKFRAME(&_hx_pos_571017be581e6200_268_contains)
HXDLIN( 268)		if (::hx::IsNotNull( object )) {
HXDLIN( 268)			return this->nodeOf->exists(object->ID);
            		}
            		else {
HXDLIN( 268)			return false;
            		}
HXDLIN( 268)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxQuadTree_obj,contains,return )

bool FlxQuadTree_obj::update( ::gge::framework::flixel::FlxObject object){
            	HX_STACKFRAME(&_hx_pos_571017be581e6200_271_update)
HXLINE( 272)		if (!(::gge::framework::flixel::util::FlxQuadTree_obj::isValidBounds(object))) {
HXLINE( 273)			this->remove(object);
HXLINE( 274)			return false;
            		}
HXLINE( 276)		if (this->nodeOf->exists(object->ID)) {
HXLINE( 276)			this->remove(object);
            		}
HXLINE( 277)		return this->insert(object);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxQuadTree_obj,update,return )

void FlxQuadTree_obj::rebuild(::Array< ::Dynamic> objects){
            	HX_STACKFRAME(&_hx_pos_571017be581e6200_280_rebuild)
HXLINE( 281)		this->clear();
HXLINE( 282)		if (::hx::IsNull( objects )) {
HXLINE( 282)			return;
            		}
HXLINE( 283)		int index = 0;
HXLINE( 284)		while((index < objects->length)){
HXLINE( 285)			index = (index + 1);
HXDLIN( 285)			 ::gge::framework::flixel::FlxObject object = objects->__get((index - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >();
HXLINE( 286)			if (::gge::framework::flixel::util::FlxQuadTree_obj::isValidBounds(object)) {
HXLINE( 286)				this->insert(object);
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxQuadTree_obj,rebuild,(void))

::Array< ::Dynamic> FlxQuadTree_obj::queryRect(Float x,Float y,Float width,Float height,::Array< ::Dynamic> result){
            	HX_STACKFRAME(&_hx_pos_571017be581e6200_290_queryRect)
HXLINE( 291)		::Array< ::Dynamic> out;
HXDLIN( 291)		if (::hx::IsNotNull( result )) {
HXLINE( 291)			out = result;
            		}
            		else {
HXLINE( 291)			out = ::Array_obj< ::Dynamic>::__new(0);
            		}
HXLINE( 292)		out->resize(0);
HXLINE( 293)		this->queryCount++;
HXLINE( 294)		bool _hx_tmp;
HXDLIN( 294)		bool _hx_tmp1;
HXDLIN( 294)		bool _hx_tmp2;
HXDLIN( 294)		bool _hx_tmp3;
HXDLIN( 294)		bool _hx_tmp4;
HXDLIN( 294)		bool _hx_tmp5;
HXDLIN( 294)		if (::Math_obj::isFinite(x)) {
HXLINE( 294)			_hx_tmp5 = !(::Math_obj::isFinite(y));
            		}
            		else {
HXLINE( 294)			_hx_tmp5 = true;
            		}
HXDLIN( 294)		if (!(_hx_tmp5)) {
HXLINE( 294)			_hx_tmp4 = !(::Math_obj::isFinite(width));
            		}
            		else {
HXLINE( 294)			_hx_tmp4 = true;
            		}
HXDLIN( 294)		if (!(_hx_tmp4)) {
HXLINE( 294)			_hx_tmp3 = !(::Math_obj::isFinite(height));
            		}
            		else {
HXLINE( 294)			_hx_tmp3 = true;
            		}
HXDLIN( 294)		if (!(_hx_tmp3)) {
HXLINE( 294)			_hx_tmp2 = (width <= 0);
            		}
            		else {
HXLINE( 294)			_hx_tmp2 = true;
            		}
HXDLIN( 294)		if (!(_hx_tmp2)) {
HXLINE( 294)			_hx_tmp1 = (height <= 0);
            		}
            		else {
HXLINE( 294)			_hx_tmp1 = true;
            		}
HXDLIN( 294)		if (!(_hx_tmp1)) {
HXLINE( 294)			_hx_tmp = ::hx::IsNull( this->root );
            		}
            		else {
HXLINE( 294)			_hx_tmp = true;
            		}
HXDLIN( 294)		if (_hx_tmp) {
HXLINE( 295)			return out;
            		}
HXLINE( 296)		this->queryNode(this->root,x,y,width,height,out);
HXLINE( 297)		return out;
            	}


HX_DEFINE_DYNAMIC_FUNC5(FlxQuadTree_obj,queryRect,return )

void FlxQuadTree_obj::queryNode( ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode node,Float x,Float y,Float width,Float height,::Array< ::Dynamic> out){
            	HX_STACKFRAME(&_hx_pos_571017be581e6200_300_queryNode)
HXLINE( 301)		if (::hx::IsNull( node )) {
HXLINE( 301)			return;
            		}
HXLINE( 302)		if (::hx::IsInstanceNotEq( node,this->root )) {
HXLINE( 303)			bool _hx_tmp;
HXDLIN( 303)			bool _hx_tmp1;
HXDLIN( 303)			bool _hx_tmp2;
HXDLIN( 303)			if (!(((x + width) <= node->x))) {
HXLINE( 303)				_hx_tmp2 = (x >= (node->x + node->width));
            			}
            			else {
HXLINE( 303)				_hx_tmp2 = true;
            			}
HXDLIN( 303)			if (!(_hx_tmp2)) {
HXLINE( 303)				_hx_tmp1 = ((y + height) <= node->y);
            			}
            			else {
HXLINE( 303)				_hx_tmp1 = true;
            			}
HXDLIN( 303)			if (!(_hx_tmp1)) {
HXLINE( 303)				_hx_tmp = (y >= (node->y + node->height));
            			}
            			else {
HXLINE( 303)				_hx_tmp = true;
            			}
HXDLIN( 303)			if (_hx_tmp) {
HXLINE( 303)				return;
            			}
            		}
HXLINE( 306)		int index = 0;
HXLINE( 307)		while((index < node->objects->length)){
HXLINE( 308)			index = (index + 1);
HXDLIN( 308)			 ::gge::framework::flixel::FlxObject object = node->objects->__get((index - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >();
HXLINE( 309)			this->candidateCount++;
HXLINE( 310)			bool _hx_tmp3;
HXDLIN( 310)			if (::gge::framework::flixel::util::FlxQuadTree_obj::isEligible(object)) {
HXLINE( 311)				Float object1 = object->positionX;
HXDLIN( 311)				Float object2 = object->positionY;
HXDLIN( 311)				Float _hx_tmp4 = object->get_width();
HXLINE( 310)				_hx_tmp3 = ::gge::framework::flixel::util::FlxCollision_obj::aabbRectsOverlap(x,y,width,height,object1,object2,_hx_tmp4,object->get_height());
            			}
            			else {
HXLINE( 310)				_hx_tmp3 = false;
            			}
HXDLIN( 310)			if (_hx_tmp3) {
HXLINE( 312)				out->push(object);
            			}
            		}
HXLINE( 315)		index = 0;
HXLINE( 316)		while((index < node->children->length)){
HXLINE( 317)			index = (index + 1);
HXDLIN( 317)			this->queryNode(node->children->__get((index - 1)).StaticCast<  ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode >(),x,y,width,height,out);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC6(FlxQuadTree_obj,queryNode,(void))

::Array< ::Dynamic> FlxQuadTree_obj::queryCamera( ::gge::framework::flixel::FlxCamera camera,::Array< ::Dynamic> result){
            	HX_STACKFRAME(&_hx_pos_571017be581e6200_322_queryCamera)
HXLINE( 323)		if (::hx::IsNull( camera )) {
HXLINE( 324)			::Array< ::Dynamic> out;
HXDLIN( 324)			if (::hx::IsNotNull( result )) {
HXLINE( 324)				out = result;
            			}
            			else {
HXLINE( 324)				out = ::Array_obj< ::Dynamic>::__new(0);
            			}
HXLINE( 325)			out->resize(0);
HXLINE( 326)			return out;
            		}
HXLINE( 328)		Float viewWidth;
HXDLIN( 328)		bool viewWidth1;
HXDLIN( 328)		if (::Math_obj::isFinite(camera->zoom)) {
HXLINE( 328)			viewWidth1 = (camera->zoom > 0);
            		}
            		else {
HXLINE( 328)			viewWidth1 = false;
            		}
HXDLIN( 328)		if (viewWidth1) {
HXLINE( 328)			viewWidth = camera->zoom;
            		}
            		else {
HXLINE( 328)			viewWidth = ( (Float)(1) );
            		}
HXDLIN( 328)		Float viewWidth2 = (( (Float)(camera->width) ) / viewWidth);
HXLINE( 329)		Float viewHeight;
HXDLIN( 329)		bool viewHeight1;
HXDLIN( 329)		if (::Math_obj::isFinite(camera->zoom)) {
HXLINE( 329)			viewHeight1 = (camera->zoom > 0);
            		}
            		else {
HXLINE( 329)			viewHeight1 = false;
            		}
HXDLIN( 329)		if (viewHeight1) {
HXLINE( 329)			viewHeight = camera->zoom;
            		}
            		else {
HXLINE( 329)			viewHeight = ( (Float)(1) );
            		}
HXDLIN( 329)		Float viewHeight2 = (( (Float)(camera->height) ) / viewHeight);
HXLINE( 330)		Float angle = camera->angle;
HXLINE( 331)		bool _hx_tmp;
HXDLIN( 331)		if (::Math_obj::isFinite(angle)) {
HXLINE( 331)			_hx_tmp = (::Math_obj::abs(::hx::Mod(angle,360)) < ((Float)1e-6));
            		}
            		else {
HXLINE( 331)			_hx_tmp = true;
            		}
HXDLIN( 331)		if (_hx_tmp) {
HXLINE( 332)			return this->queryRect(camera->scroll->x,camera->scroll->y,viewWidth2,viewHeight2,result);
            		}
HXLINE( 334)		Float radians = ((angle * ::Math_obj::PI) / ( (Float)(180) ));
HXLINE( 335)		Float cosValue = ::Math_obj::abs(::Math_obj::cos(radians));
HXLINE( 336)		Float sinValue = ::Math_obj::abs(::Math_obj::sin(radians));
HXLINE( 337)		Float halfWidth = (((cosValue * viewWidth2) + (sinValue * viewHeight2)) * ((Float)0.5));
HXLINE( 338)		Float halfHeight = (((sinValue * viewWidth2) + (cosValue * viewHeight2)) * ((Float)0.5));
HXLINE( 341)		return this->queryRect(((camera->scroll->x + (viewWidth2 * ((Float)0.5))) - halfWidth),((camera->scroll->y + (viewHeight2 * ((Float)0.5))) - halfHeight),(halfWidth * ( (Float)(2) )),(halfHeight * ( (Float)(2) )),result);
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxQuadTree_obj,queryCamera,return )

::Array< ::Dynamic> FlxQuadTree_obj::queryCircle(Float cx,Float cy,Float radius,::Array< ::Dynamic> result){
            	HX_STACKFRAME(&_hx_pos_571017be581e6200_344_queryCircle)
HXLINE( 345)		::Array< ::Dynamic> out;
HXDLIN( 345)		if (::hx::IsNotNull( result )) {
HXLINE( 345)			out = result;
            		}
            		else {
HXLINE( 345)			out = ::Array_obj< ::Dynamic>::__new(0);
            		}
HXLINE( 346)		out->resize(0);
HXLINE( 347)		bool _hx_tmp;
HXDLIN( 347)		bool _hx_tmp1;
HXDLIN( 347)		bool _hx_tmp2;
HXDLIN( 347)		if (::Math_obj::isFinite(cx)) {
HXLINE( 347)			_hx_tmp2 = !(::Math_obj::isFinite(cy));
            		}
            		else {
HXLINE( 347)			_hx_tmp2 = true;
            		}
HXDLIN( 347)		if (!(_hx_tmp2)) {
HXLINE( 347)			_hx_tmp1 = !(::Math_obj::isFinite(radius));
            		}
            		else {
HXLINE( 347)			_hx_tmp1 = true;
            		}
HXDLIN( 347)		if (!(_hx_tmp1)) {
HXLINE( 347)			_hx_tmp = (radius <= 0);
            		}
            		else {
HXLINE( 347)			_hx_tmp = true;
            		}
HXDLIN( 347)		if (_hx_tmp) {
HXLINE( 347)			return out;
            		}
HXLINE( 349)		bool useScratch = !(this->circleScratchBusy);
HXLINE( 350)		::Array< ::Dynamic> candidates;
HXDLIN( 350)		if (useScratch) {
HXLINE( 350)			candidates = this->circleScratch;
            		}
            		else {
HXLINE( 350)			candidates = ::Array_obj< ::Dynamic>::__new(0);
            		}
HXLINE( 351)		if (useScratch) {
HXLINE( 351)			this->circleScratchBusy = true;
            		}
HXLINE( 352)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 353)			this->queryRect((cx - radius),(cy - radius),(radius * ( (Float)(2) )),(radius * ( (Float)(2) )),candidates);
HXLINE( 354)			int index = 0;
HXLINE( 355)			while((index < candidates->length)){
HXLINE( 356)				index = (index + 1);
HXDLIN( 356)				 ::gge::framework::flixel::FlxObject object = candidates->__get((index - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >();
HXLINE( 357)				Float object1 = object->positionX;
HXDLIN( 357)				Float object2 = object->positionY;
HXDLIN( 357)				Float _hx_tmp3 = object->get_width();
HXDLIN( 357)				if (::gge::framework::flixel::util::FlxCollision_obj::circleVsRect(cx,cy,radius,object1,object2,_hx_tmp3,object->get_height())) {
HXLINE( 358)					out->push(object);
            				}
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 361)				{
HXLINE( 361)					null();
            				}
HXLINE( 362)				if (useScratch) {
HXLINE( 363)					candidates->resize(0);
HXLINE( 364)					this->circleScratchBusy = false;
            				}
HXLINE( 366)				HX_STACK_DO_THROW(_g);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 368)		if (useScratch) {
HXLINE( 369)			candidates->resize(0);
HXLINE( 370)			this->circleScratchBusy = false;
            		}
HXLINE( 372)		return out;
            	}


HX_DEFINE_DYNAMIC_FUNC4(FlxQuadTree_obj,queryCircle,return )

int FlxQuadTree_obj::forEachPair( ::Dynamic callback){
            	HX_STACKFRAME(&_hx_pos_571017be581e6200_375_forEachPair)
HXLINE( 376)		bool _hx_tmp;
HXDLIN( 376)		if (::hx::IsNotNull( callback )) {
HXLINE( 376)			_hx_tmp = (this->members->length < 2);
            		}
            		else {
HXLINE( 376)			_hx_tmp = true;
            		}
HXDLIN( 376)		if (_hx_tmp) {
HXLINE( 376)			return 0;
            		}
HXLINE( 377)		int found = 0;
HXLINE( 378)		bool useScratch = !(this->pairScratchBusy);
HXLINE( 379)		::Array< ::Dynamic> candidates;
HXDLIN( 379)		if (useScratch) {
HXLINE( 379)			candidates = this->pairScratch;
            		}
            		else {
HXLINE( 379)			candidates = ::Array_obj< ::Dynamic>::__new(0);
            		}
HXLINE( 380)		if (useScratch) {
HXLINE( 380)			this->pairScratchBusy = true;
            		}
HXLINE( 382)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 383)			int total = this->members->length;
HXLINE( 384)			int index = 0;
HXLINE( 385)			while(true){
HXLINE( 385)				bool _hx_tmp1;
HXDLIN( 385)				if ((index < total)) {
HXLINE( 385)					_hx_tmp1 = (index < this->members->length);
            				}
            				else {
HXLINE( 385)					_hx_tmp1 = false;
            				}
HXDLIN( 385)				if (!(_hx_tmp1)) {
HXLINE( 385)					goto _hx_goto_32;
            				}
HXLINE( 386)				index = (index + 1);
HXDLIN( 386)				 ::gge::framework::flixel::FlxObject objectA = this->members->__get((index - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >();
HXLINE( 387)				if (!(::gge::framework::flixel::util::FlxQuadTree_obj::isEligible(objectA))) {
HXLINE( 387)					continue;
            				}
HXLINE( 388)				 ::Dynamic orderA = this->memberOrder->get(objectA->ID);
HXLINE( 389)				if (::hx::IsNull( orderA )) {
HXLINE( 389)					continue;
            				}
HXLINE( 390)				Float objectA1 = objectA->positionX;
HXDLIN( 390)				Float objectA2 = objectA->positionY;
HXDLIN( 390)				Float _hx_tmp2 = objectA->get_width();
HXDLIN( 390)				this->queryRect(objectA1,objectA2,_hx_tmp2,objectA->get_height(),candidates);
HXLINE( 391)				int candidateIndex = 0;
HXLINE( 392)				while((candidateIndex < candidates->length)){
HXLINE( 393)					candidateIndex = (candidateIndex + 1);
HXDLIN( 393)					 ::gge::framework::flixel::FlxObject objectB = candidates->__get((candidateIndex - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >();
HXLINE( 394)					bool _hx_tmp3;
HXDLIN( 394)					if (::hx::IsNotNull( objectB )) {
HXLINE( 394)						_hx_tmp3 = ::hx::IsInstanceEq( objectB,objectA );
            					}
            					else {
HXLINE( 394)						_hx_tmp3 = true;
            					}
HXDLIN( 394)					if (_hx_tmp3) {
HXLINE( 394)						continue;
            					}
HXLINE( 395)					 ::Dynamic orderB = this->memberOrder->get(objectB->ID);
HXLINE( 396)					bool _hx_tmp4;
HXDLIN( 396)					if (::hx::IsNotNull( orderB )) {
HXLINE( 396)						_hx_tmp4 = ::hx::IsLessEq( orderB,orderA );
            					}
            					else {
HXLINE( 396)						_hx_tmp4 = true;
            					}
HXDLIN( 396)					if (_hx_tmp4) {
HXLINE( 396)						continue;
            					}
HXLINE( 397)					if (!(::gge::framework::flixel::util::FlxQuadTree_obj::isEligible(objectB))) {
HXLINE( 397)						continue;
            					}
HXLINE( 398)					found = (found + 1);
HXLINE( 399)					this->pairCount++;
HXLINE( 400)					callback(objectA,objectB);
            				}
            			}
            			_hx_goto_32:;
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 403)				{
HXLINE( 403)					null();
            				}
HXLINE( 404)				if (useScratch) {
HXLINE( 405)					candidates->resize(0);
HXLINE( 406)					this->pairScratchBusy = false;
            				}
HXLINE( 408)				HX_STACK_DO_THROW(_g);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 411)		if (useScratch) {
HXLINE( 412)			candidates->resize(0);
HXLINE( 413)			this->pairScratchBusy = false;
            		}
HXLINE( 415)		return found;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxQuadTree_obj,forEachPair,return )

bool FlxQuadTree_obj::isValidBounds( ::gge::framework::flixel::FlxObject object){
            	HX_STACKFRAME(&_hx_pos_571017be581e6200_117_isValidBounds)
HXDLIN( 117)		bool _hx_tmp;
HXDLIN( 117)		bool _hx_tmp1;
HXDLIN( 117)		bool _hx_tmp2;
HXDLIN( 117)		bool _hx_tmp3;
HXDLIN( 117)		bool _hx_tmp4;
HXDLIN( 117)		bool _hx_tmp5;
HXDLIN( 117)		if (::hx::IsNotNull( object )) {
HXDLIN( 117)			_hx_tmp5 = !(object->destroyed);
            		}
            		else {
HXDLIN( 117)			_hx_tmp5 = false;
            		}
HXDLIN( 117)		if (_hx_tmp5) {
HXDLIN( 117)			_hx_tmp4 = ::Math_obj::isFinite(object->positionX);
            		}
            		else {
HXDLIN( 117)			_hx_tmp4 = false;
            		}
HXDLIN( 117)		if (_hx_tmp4) {
HXDLIN( 117)			_hx_tmp3 = ::Math_obj::isFinite(object->positionY);
            		}
            		else {
HXDLIN( 117)			_hx_tmp3 = false;
            		}
HXDLIN( 117)		if (_hx_tmp3) {
HXDLIN( 117)			_hx_tmp2 = ::Math_obj::isFinite(object->get_width());
            		}
            		else {
HXDLIN( 117)			_hx_tmp2 = false;
            		}
HXDLIN( 117)		if (_hx_tmp2) {
HXDLIN( 117)			_hx_tmp1 = ::Math_obj::isFinite(object->get_height());
            		}
            		else {
HXDLIN( 117)			_hx_tmp1 = false;
            		}
HXDLIN( 117)		if (_hx_tmp1) {
HXDLIN( 117)			_hx_tmp = (object->get_width() > 0);
            		}
            		else {
HXDLIN( 117)			_hx_tmp = false;
            		}
HXDLIN( 117)		if (_hx_tmp) {
HXLINE( 118)			return (object->get_height() > 0);
            		}
            		else {
HXDLIN( 117)			return false;
            		}
HXDLIN( 117)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxQuadTree_obj,isValidBounds,return )

bool FlxQuadTree_obj::isEligible( ::gge::framework::flixel::FlxObject object){
            	HX_STACKFRAME(&_hx_pos_571017be581e6200_122_isEligible)
HXDLIN( 122)		bool _hx_tmp;
HXDLIN( 122)		bool _hx_tmp1;
HXDLIN( 122)		bool _hx_tmp2;
HXDLIN( 122)		bool _hx_tmp3;
HXDLIN( 122)		bool _hx_tmp4;
HXDLIN( 122)		bool _hx_tmp5;
HXDLIN( 122)		bool _hx_tmp6;
HXDLIN( 122)		if (::hx::IsNotNull( object )) {
HXDLIN( 122)			_hx_tmp6 = !(object->destroyed);
            		}
            		else {
HXDLIN( 122)			_hx_tmp6 = false;
            		}
HXDLIN( 122)		if (_hx_tmp6) {
HXDLIN( 122)			if (object->_exists) {
HXDLIN( 122)				_hx_tmp5 = !(object->destroyed);
            			}
            			else {
HXDLIN( 122)				_hx_tmp5 = false;
            			}
            		}
            		else {
HXDLIN( 122)			_hx_tmp5 = false;
            		}
HXDLIN( 122)		if (_hx_tmp5) {
HXDLIN( 122)			_hx_tmp4 = ::Math_obj::isFinite(object->positionX);
            		}
            		else {
HXDLIN( 122)			_hx_tmp4 = false;
            		}
HXDLIN( 122)		if (_hx_tmp4) {
HXDLIN( 122)			_hx_tmp3 = ::Math_obj::isFinite(object->positionY);
            		}
            		else {
HXDLIN( 122)			_hx_tmp3 = false;
            		}
HXDLIN( 122)		if (_hx_tmp3) {
HXDLIN( 122)			_hx_tmp2 = ::Math_obj::isFinite(object->get_width());
            		}
            		else {
HXDLIN( 122)			_hx_tmp2 = false;
            		}
HXDLIN( 122)		if (_hx_tmp2) {
HXDLIN( 122)			_hx_tmp1 = ::Math_obj::isFinite(object->get_height());
            		}
            		else {
HXDLIN( 122)			_hx_tmp1 = false;
            		}
HXDLIN( 122)		if (_hx_tmp1) {
HXDLIN( 122)			_hx_tmp = (object->get_width() > 0);
            		}
            		else {
HXDLIN( 122)			_hx_tmp = false;
            		}
HXDLIN( 122)		if (_hx_tmp) {
HXLINE( 123)			return (object->get_height() > 0);
            		}
            		else {
HXDLIN( 122)			return false;
            		}
HXDLIN( 122)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxQuadTree_obj,isEligible,return )


::hx::ObjectPtr< FlxQuadTree_obj > FlxQuadTree_obj::__new( ::gge::framework::flixel::math::FlxRect bounds,::hx::Null< int >  __o_maxObjects,::hx::Null< int >  __o_maxDepth) {
	::hx::ObjectPtr< FlxQuadTree_obj > __this = new FlxQuadTree_obj();
	__this->__construct(bounds,__o_maxObjects,__o_maxDepth);
	return __this;
}

::hx::ObjectPtr< FlxQuadTree_obj > FlxQuadTree_obj::__alloc(::hx::Ctx *_hx_ctx, ::gge::framework::flixel::math::FlxRect bounds,::hx::Null< int >  __o_maxObjects,::hx::Null< int >  __o_maxDepth) {
	FlxQuadTree_obj *__this = (FlxQuadTree_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxQuadTree_obj), true, "gge.framework.flixel.util.FlxQuadTree"));
	*(void **)__this = FlxQuadTree_obj::_hx_vtable;
	__this->__construct(bounds,__o_maxObjects,__o_maxDepth);
	return __this;
}

FlxQuadTree_obj::FlxQuadTree_obj()
{
}

void FlxQuadTree_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxQuadTree);
	HX_MARK_MEMBER_NAME(bounds,"bounds");
	HX_MARK_MEMBER_NAME(maxObjects,"maxObjects");
	HX_MARK_MEMBER_NAME(maxDepth,"maxDepth");
	HX_MARK_MEMBER_NAME(queryCount,"queryCount");
	HX_MARK_MEMBER_NAME(candidateCount,"candidateCount");
	HX_MARK_MEMBER_NAME(pairCount,"pairCount");
	HX_MARK_MEMBER_NAME(root,"root");
	HX_MARK_MEMBER_NAME(_nodeCount,"_nodeCount");
	HX_MARK_MEMBER_NAME(members,"members");
	HX_MARK_MEMBER_NAME(memberOrder,"memberOrder");
	HX_MARK_MEMBER_NAME(nodeOf,"nodeOf");
	HX_MARK_MEMBER_NAME(pairScratch,"pairScratch");
	HX_MARK_MEMBER_NAME(pairScratchBusy,"pairScratchBusy");
	HX_MARK_MEMBER_NAME(circleScratch,"circleScratch");
	HX_MARK_MEMBER_NAME(circleScratchBusy,"circleScratchBusy");
	HX_MARK_END_CLASS();
}

void FlxQuadTree_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(bounds,"bounds");
	HX_VISIT_MEMBER_NAME(maxObjects,"maxObjects");
	HX_VISIT_MEMBER_NAME(maxDepth,"maxDepth");
	HX_VISIT_MEMBER_NAME(queryCount,"queryCount");
	HX_VISIT_MEMBER_NAME(candidateCount,"candidateCount");
	HX_VISIT_MEMBER_NAME(pairCount,"pairCount");
	HX_VISIT_MEMBER_NAME(root,"root");
	HX_VISIT_MEMBER_NAME(_nodeCount,"_nodeCount");
	HX_VISIT_MEMBER_NAME(members,"members");
	HX_VISIT_MEMBER_NAME(memberOrder,"memberOrder");
	HX_VISIT_MEMBER_NAME(nodeOf,"nodeOf");
	HX_VISIT_MEMBER_NAME(pairScratch,"pairScratch");
	HX_VISIT_MEMBER_NAME(pairScratchBusy,"pairScratchBusy");
	HX_VISIT_MEMBER_NAME(circleScratch,"circleScratch");
	HX_VISIT_MEMBER_NAME(circleScratchBusy,"circleScratchBusy");
}

::hx::Val FlxQuadTree_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"kind") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_kind() ); }
		if (HX_FIELD_EQ(inName,"root") ) { return ::hx::Val( root ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"clear") ) { return ::hx::Val( clear_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"bounds") ) { return ::hx::Val( bounds ); }
		if (HX_FIELD_EQ(inName,"nodeOf") ) { return ::hx::Val( nodeOf ); }
		if (HX_FIELD_EQ(inName,"insert") ) { return ::hx::Val( insert_dyn() ); }
		if (HX_FIELD_EQ(inName,"remove") ) { return ::hx::Val( remove_dyn() ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"members") ) { return ::hx::Val( members ); }
		if (HX_FIELD_EQ(inName,"rebuild") ) { return ::hx::Val( rebuild_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"maxDepth") ) { return ::hx::Val( maxDepth ); }
		if (HX_FIELD_EQ(inName,"get_kind") ) { return ::hx::Val( get_kind_dyn() ); }
		if (HX_FIELD_EQ(inName,"contains") ) { return ::hx::Val( contains_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"pairCount") ) { return ::hx::Val( pairCount ); }
		if (HX_FIELD_EQ(inName,"setBounds") ) { return ::hx::Val( setBounds_dyn() ); }
		if (HX_FIELD_EQ(inName,"addMember") ) { return ::hx::Val( addMember_dyn() ); }
		if (HX_FIELD_EQ(inName,"subdivide") ) { return ::hx::Val( subdivide_dyn() ); }
		if (HX_FIELD_EQ(inName,"queryRect") ) { return ::hx::Val( queryRect_dyn() ); }
		if (HX_FIELD_EQ(inName,"queryNode") ) { return ::hx::Val( queryNode_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"maxObjects") ) { return ::hx::Val( maxObjects ); }
		if (HX_FIELD_EQ(inName,"queryCount") ) { return ::hx::Val( queryCount ); }
		if (HX_FIELD_EQ(inName,"_nodeCount") ) { return ::hx::Val( _nodeCount ); }
		if (HX_FIELD_EQ(inName,"resetStats") ) { return ::hx::Val( resetStats_dyn() ); }
		if (HX_FIELD_EQ(inName,"pruneEmpty") ) { return ::hx::Val( pruneEmpty_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"memberCount") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_memberCount() ); }
		if (HX_FIELD_EQ(inName,"memberOrder") ) { return ::hx::Val( memberOrder ); }
		if (HX_FIELD_EQ(inName,"pairScratch") ) { return ::hx::Val( pairScratch ); }
		if (HX_FIELD_EQ(inName,"queryCamera") ) { return ::hx::Val( queryCamera_dyn() ); }
		if (HX_FIELD_EQ(inName,"queryCircle") ) { return ::hx::Val( queryCircle_dyn() ); }
		if (HX_FIELD_EQ(inName,"forEachPair") ) { return ::hx::Val( forEachPair_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"removeMember") ) { return ::hx::Val( removeMember_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"circleScratch") ) { return ::hx::Val( circleScratch ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"candidateCount") ) { return ::hx::Val( candidateCount ); }
		if (HX_FIELD_EQ(inName,"childForBounds") ) { return ::hx::Val( childForBounds_dyn() ); }
		if (HX_FIELD_EQ(inName,"insertIntoNode") ) { return ::hx::Val( insertIntoNode_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"pairScratchBusy") ) { return ::hx::Val( pairScratchBusy ); }
		if (HX_FIELD_EQ(inName,"get_memberCount") ) { return ::hx::Val( get_memberCount_dyn() ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"circleScratchBusy") ) { return ::hx::Val( circleScratchBusy ); }
		if (HX_FIELD_EQ(inName,"pruneEmptySubtree") ) { return ::hx::Val( pruneEmptySubtree_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FlxQuadTree_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 10:
		if (HX_FIELD_EQ(inName,"isEligible") ) { outValue = isEligible_dyn(); return true; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"isValidBounds") ) { outValue = isValidBounds_dyn(); return true; }
	}
	return false;
}

::hx::Val FlxQuadTree_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"root") ) { root=inValue.Cast<  ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"bounds") ) { bounds=inValue.Cast<  ::gge::framework::flixel::math::FlxRect >(); return inValue; }
		if (HX_FIELD_EQ(inName,"nodeOf") ) { nodeOf=inValue.Cast<  ::haxe::ds::IntMap >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"members") ) { members=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"maxDepth") ) { maxDepth=inValue.Cast< int >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"pairCount") ) { pairCount=inValue.Cast< int >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"maxObjects") ) { maxObjects=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"queryCount") ) { queryCount=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_nodeCount") ) { _nodeCount=inValue.Cast< int >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"memberOrder") ) { memberOrder=inValue.Cast<  ::haxe::ds::IntMap >(); return inValue; }
		if (HX_FIELD_EQ(inName,"pairScratch") ) { pairScratch=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"circleScratch") ) { circleScratch=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"candidateCount") ) { candidateCount=inValue.Cast< int >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"pairScratchBusy") ) { pairScratchBusy=inValue.Cast< bool >(); return inValue; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"circleScratchBusy") ) { circleScratchBusy=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxQuadTree_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("kind",54,e1,09,47));
	outFields->push(HX_("bounds",75,86,1d,66));
	outFields->push(HX_("maxObjects",90,e2,73,ec));
	outFields->push(HX_("maxDepth",bf,43,47,81));
	outFields->push(HX_("queryCount",a7,2c,69,9d));
	outFields->push(HX_("candidateCount",8c,2d,65,56));
	outFields->push(HX_("pairCount",55,ba,48,76));
	outFields->push(HX_("memberCount",15,0c,66,4c));
	outFields->push(HX_("root",22,ee,ae,4b));
	outFields->push(HX_("_nodeCount",2e,9f,3b,4a));
	outFields->push(HX_("members",d9,2c,70,1a));
	outFields->push(HX_("memberOrder",d4,b7,23,37));
	outFields->push(HX_("nodeOf",b9,53,22,27));
	outFields->push(HX_("pairScratch",40,a4,ef,2f));
	outFields->push(HX_("pairScratchBusy",99,05,30,10));
	outFields->push(HX_("circleScratch",0a,59,7a,34));
	outFields->push(HX_("circleScratchBusy",63,e7,15,91));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxQuadTree_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxRect */ ,(int)offsetof(FlxQuadTree_obj,bounds),HX_("bounds",75,86,1d,66)},
	{::hx::fsInt,(int)offsetof(FlxQuadTree_obj,maxObjects),HX_("maxObjects",90,e2,73,ec)},
	{::hx::fsInt,(int)offsetof(FlxQuadTree_obj,maxDepth),HX_("maxDepth",bf,43,47,81)},
	{::hx::fsInt,(int)offsetof(FlxQuadTree_obj,queryCount),HX_("queryCount",a7,2c,69,9d)},
	{::hx::fsInt,(int)offsetof(FlxQuadTree_obj,candidateCount),HX_("candidateCount",8c,2d,65,56)},
	{::hx::fsInt,(int)offsetof(FlxQuadTree_obj,pairCount),HX_("pairCount",55,ba,48,76)},
	{::hx::fsObject /*  ::gge::framework::flixel::util::_FlxQuadTree::QuadTreeNode */ ,(int)offsetof(FlxQuadTree_obj,root),HX_("root",22,ee,ae,4b)},
	{::hx::fsInt,(int)offsetof(FlxQuadTree_obj,_nodeCount),HX_("_nodeCount",2e,9f,3b,4a)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxQuadTree_obj,members),HX_("members",d9,2c,70,1a)},
	{::hx::fsObject /*  ::haxe::ds::IntMap */ ,(int)offsetof(FlxQuadTree_obj,memberOrder),HX_("memberOrder",d4,b7,23,37)},
	{::hx::fsObject /*  ::haxe::ds::IntMap */ ,(int)offsetof(FlxQuadTree_obj,nodeOf),HX_("nodeOf",b9,53,22,27)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxQuadTree_obj,pairScratch),HX_("pairScratch",40,a4,ef,2f)},
	{::hx::fsBool,(int)offsetof(FlxQuadTree_obj,pairScratchBusy),HX_("pairScratchBusy",99,05,30,10)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxQuadTree_obj,circleScratch),HX_("circleScratch",0a,59,7a,34)},
	{::hx::fsBool,(int)offsetof(FlxQuadTree_obj,circleScratchBusy),HX_("circleScratchBusy",63,e7,15,91)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxQuadTree_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxQuadTree_obj_sMemberFields[] = {
	HX_("bounds",75,86,1d,66),
	HX_("maxObjects",90,e2,73,ec),
	HX_("maxDepth",bf,43,47,81),
	HX_("queryCount",a7,2c,69,9d),
	HX_("candidateCount",8c,2d,65,56),
	HX_("pairCount",55,ba,48,76),
	HX_("root",22,ee,ae,4b),
	HX_("_nodeCount",2e,9f,3b,4a),
	HX_("members",d9,2c,70,1a),
	HX_("memberOrder",d4,b7,23,37),
	HX_("nodeOf",b9,53,22,27),
	HX_("pairScratch",40,a4,ef,2f),
	HX_("pairScratchBusy",99,05,30,10),
	HX_("circleScratch",0a,59,7a,34),
	HX_("circleScratchBusy",63,e7,15,91),
	HX_("get_memberCount",ac,c3,47,0d),
	HX_("get_kind",dd,9c,c4,c6),
	HX_("setBounds",b7,fb,c4,c5),
	HX_("clear",8d,71,5b,48),
	HX_("resetStats",d0,ad,a7,6c),
	HX_("addMember",5b,17,da,bc),
	HX_("removeMember",be,7d,e3,73),
	HX_("subdivide",f9,f8,c9,90),
	HX_("pruneEmptySubtree",1b,e2,24,94),
	HX_("pruneEmpty",03,7f,6f,77),
	HX_("childForBounds",22,51,cd,ab),
	HX_("insertIntoNode",1b,ab,77,15),
	HX_("insert",39,43,dd,9d),
	HX_("remove",44,9c,88,04),
	HX_("contains",1f,5a,7b,2c),
	HX_("update",09,86,05,87),
	HX_("rebuild",9b,2e,85,a1),
	HX_("queryRect",4c,28,41,1f),
	HX_("queryNode",2a,e5,a3,1c),
	HX_("queryCamera",cd,3b,b1,09),
	HX_("queryCircle",38,67,32,a8),
	HX_("forEachPair",e4,4e,d0,80),
	::String(null()) };

::hx::Class FlxQuadTree_obj::__mClass;

static ::String FlxQuadTree_obj_sStaticFields[] = {
	HX_("isValidBounds",c7,a4,7e,98),
	HX_("isEligible",21,f7,14,26),
	::String(null())
};

void FlxQuadTree_obj::__register()
{
	FlxQuadTree_obj _hx_dummy;
	FlxQuadTree_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.util.FlxQuadTree",c4,85,a8,90);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxQuadTree_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxQuadTree_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxQuadTree_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxQuadTree_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxQuadTree_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxQuadTree_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util
