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
#ifndef INCLUDED_gge_framework_flixel_util_FlxBruteForceBroadPhase
#include <gge/framework/flixel/util/FlxBruteForceBroadPhase.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxCollision
#include <gge/framework/flixel/util/FlxCollision.h>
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

HX_DEFINE_STACK_FRAME(_hx_pos_a6927f2ccfb9a507_12_new,"gge.framework.flixel.util.FlxBruteForceBroadPhase","new",0x224dac9f,"gge.framework.flixel.util.FlxBruteForceBroadPhase.new","gge/framework/flixel/util/FlxBruteForceBroadPhase.hx",12,0x1341f0d3)
HX_LOCAL_STACK_FRAME(_hx_pos_a6927f2ccfb9a507_26_get_kind,"gge.framework.flixel.util.FlxBruteForceBroadPhase","get_kind",0x9208fc3e,"gge.framework.flixel.util.FlxBruteForceBroadPhase.get_kind","gge/framework/flixel/util/FlxBruteForceBroadPhase.hx",26,0x1341f0d3)
HX_LOCAL_STACK_FRAME(_hx_pos_a6927f2ccfb9a507_30_get_memberCount,"gge.framework.flixel.util.FlxBruteForceBroadPhase","get_memberCount",0x56fa826b,"gge.framework.flixel.util.FlxBruteForceBroadPhase.get_memberCount","gge/framework/flixel/util/FlxBruteForceBroadPhase.hx",30,0x1341f0d3)
HX_LOCAL_STACK_FRAME(_hx_pos_a6927f2ccfb9a507_33_clear,"gge.framework.flixel.util.FlxBruteForceBroadPhase","clear",0x41b41b8c,"gge.framework.flixel.util.FlxBruteForceBroadPhase.clear","gge/framework/flixel/util/FlxBruteForceBroadPhase.hx",33,0x1341f0d3)
HX_LOCAL_STACK_FRAME(_hx_pos_a6927f2ccfb9a507_54_addMember,"gge.framework.flixel.util.FlxBruteForceBroadPhase","addMember",0xcd692cda,"gge.framework.flixel.util.FlxBruteForceBroadPhase.addMember","gge/framework/flixel/util/FlxBruteForceBroadPhase.hx",54,0x1341f0d3)
HX_LOCAL_STACK_FRAME(_hx_pos_a6927f2ccfb9a507_62_removeMember,"gge.framework.flixel.util.FlxBruteForceBroadPhase","removeMember",0x1c21a19f,"gge.framework.flixel.util.FlxBruteForceBroadPhase.removeMember","gge/framework/flixel/util/FlxBruteForceBroadPhase.hx",62,0x1341f0d3)
HX_LOCAL_STACK_FRAME(_hx_pos_a6927f2ccfb9a507_78_insert,"gge.framework.flixel.util.FlxBruteForceBroadPhase","insert",0xd219585a,"gge.framework.flixel.util.FlxBruteForceBroadPhase.insert","gge/framework/flixel/util/FlxBruteForceBroadPhase.hx",78,0x1341f0d3)
HX_LOCAL_STACK_FRAME(_hx_pos_a6927f2ccfb9a507_85_remove,"gge.framework.flixel.util.FlxBruteForceBroadPhase","remove",0x38c4b165,"gge.framework.flixel.util.FlxBruteForceBroadPhase.remove","gge/framework/flixel/util/FlxBruteForceBroadPhase.hx",85,0x1341f0d3)
HX_LOCAL_STACK_FRAME(_hx_pos_a6927f2ccfb9a507_93_contains,"gge.framework.flixel.util.FlxBruteForceBroadPhase","contains",0xf7bfb980,"gge.framework.flixel.util.FlxBruteForceBroadPhase.contains","gge/framework/flixel/util/FlxBruteForceBroadPhase.hx",93,0x1341f0d3)
HX_LOCAL_STACK_FRAME(_hx_pos_a6927f2ccfb9a507_96_update,"gge.framework.flixel.util.FlxBruteForceBroadPhase","update",0xbb419b2a,"gge.framework.flixel.util.FlxBruteForceBroadPhase.update","gge/framework/flixel/util/FlxBruteForceBroadPhase.hx",96,0x1341f0d3)
HX_LOCAL_STACK_FRAME(_hx_pos_a6927f2ccfb9a507_105_rebuild,"gge.framework.flixel.util.FlxBruteForceBroadPhase","rebuild",0x21db965a,"gge.framework.flixel.util.FlxBruteForceBroadPhase.rebuild","gge/framework/flixel/util/FlxBruteForceBroadPhase.hx",105,0x1341f0d3)
HX_LOCAL_STACK_FRAME(_hx_pos_a6927f2ccfb9a507_115_queryRect,"gge.framework.flixel.util.FlxBruteForceBroadPhase","queryRect",0x2fd03dcb,"gge.framework.flixel.util.FlxBruteForceBroadPhase.queryRect","gge/framework/flixel/util/FlxBruteForceBroadPhase.hx",115,0x1341f0d3)
HX_LOCAL_STACK_FRAME(_hx_pos_a6927f2ccfb9a507_134_queryCamera,"gge.framework.flixel.util.FlxBruteForceBroadPhase","queryCamera",0xac4fef0c,"gge.framework.flixel.util.FlxBruteForceBroadPhase.queryCamera","gge/framework/flixel/util/FlxBruteForceBroadPhase.hx",134,0x1341f0d3)
HX_LOCAL_STACK_FRAME(_hx_pos_a6927f2ccfb9a507_156_queryCircle,"gge.framework.flixel.util.FlxBruteForceBroadPhase","queryCircle",0x4ad11a77,"gge.framework.flixel.util.FlxBruteForceBroadPhase.queryCircle","gge/framework/flixel/util/FlxBruteForceBroadPhase.hx",156,0x1341f0d3)
HX_LOCAL_STACK_FRAME(_hx_pos_a6927f2ccfb9a507_175_forEachPair,"gge.framework.flixel.util.FlxBruteForceBroadPhase","forEachPair",0x236f0223,"gge.framework.flixel.util.FlxBruteForceBroadPhase.forEachPair","gge/framework/flixel/util/FlxBruteForceBroadPhase.hx",175,0x1341f0d3)
HX_LOCAL_STACK_FRAME(_hx_pos_a6927f2ccfb9a507_45_isValidBounds,"gge.framework.flixel.util.FlxBruteForceBroadPhase","isValidBounds",0x269fe5c6,"gge.framework.flixel.util.FlxBruteForceBroadPhase.isValidBounds","gge/framework/flixel/util/FlxBruteForceBroadPhase.hx",45,0x1341f0d3)
HX_LOCAL_STACK_FRAME(_hx_pos_a6927f2ccfb9a507_50_isEligible,"gge.framework.flixel.util.FlxBruteForceBroadPhase","isEligible",0x92b8b0c2,"gge.framework.flixel.util.FlxBruteForceBroadPhase.isEligible","gge/framework/flixel/util/FlxBruteForceBroadPhase.hx",50,0x1341f0d3)
namespace gge{
namespace framework{
namespace flixel{
namespace util{

void FlxBruteForceBroadPhase_obj::__construct(){
            	HX_GC_STACKFRAME(&_hx_pos_a6927f2ccfb9a507_12_new)
HXLINE(  19)		this->memberOrder =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
HXLINE(  18)		this->members = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  16)		this->pairCount = 0;
HXLINE(  15)		this->candidateCount = 0;
HXLINE(  14)		this->queryCount = 0;
            	}

Dynamic FlxBruteForceBroadPhase_obj::__CreateEmpty() { return new FlxBruteForceBroadPhase_obj; }

void *FlxBruteForceBroadPhase_obj::_hx_vtable = 0;

Dynamic FlxBruteForceBroadPhase_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxBruteForceBroadPhase_obj > _hx_result = new FlxBruteForceBroadPhase_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxBruteForceBroadPhase_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x73206bdd;
}

static ::gge::framework::flixel::util::IFlxBroadPhase_obj _hx_gge_framework_flixel_util_FlxBruteForceBroadPhase__hx_gge_framework_flixel_util_IFlxBroadPhase= {
	( int (::hx::Object::*)())&::gge::framework::flixel::util::FlxBruteForceBroadPhase_obj::get_kind,
	( int (::hx::Object::*)())&::gge::framework::flixel::util::FlxBruteForceBroadPhase_obj::get_memberCount,
	( void (::hx::Object::*)())&::gge::framework::flixel::util::FlxBruteForceBroadPhase_obj::clear,
	( bool (::hx::Object::*)( ::gge::framework::flixel::FlxObject))&::gge::framework::flixel::util::FlxBruteForceBroadPhase_obj::remove,
	( bool (::hx::Object::*)( ::gge::framework::flixel::FlxObject))&::gge::framework::flixel::util::FlxBruteForceBroadPhase_obj::update,
	( bool (::hx::Object::*)( ::gge::framework::flixel::FlxObject))&::gge::framework::flixel::util::FlxBruteForceBroadPhase_obj::contains,
	( void (::hx::Object::*)(::Array< ::Dynamic>))&::gge::framework::flixel::util::FlxBruteForceBroadPhase_obj::rebuild,
	( ::Array< ::Dynamic> (::hx::Object::*)(Float,Float,Float,Float,::Array< ::Dynamic>))&::gge::framework::flixel::util::FlxBruteForceBroadPhase_obj::queryRect,
	( ::Array< ::Dynamic> (::hx::Object::*)(Float,Float,Float,::Array< ::Dynamic>))&::gge::framework::flixel::util::FlxBruteForceBroadPhase_obj::queryCircle,
	( ::Array< ::Dynamic> (::hx::Object::*)( ::gge::framework::flixel::FlxCamera,::Array< ::Dynamic>))&::gge::framework::flixel::util::FlxBruteForceBroadPhase_obj::queryCamera,
	( int (::hx::Object::*)( ::Dynamic))&::gge::framework::flixel::util::FlxBruteForceBroadPhase_obj::forEachPair,
};

void *FlxBruteForceBroadPhase_obj::_hx_getInterface(int inHash) {
	switch(inHash) {
		case (int)0x0fc0c999: return &_hx_gge_framework_flixel_util_FlxBruteForceBroadPhase__hx_gge_framework_flixel_util_IFlxBroadPhase;
	}
	#ifdef HXCPP_SCRIPTABLE
	return super::_hx_getInterface(inHash);
	#else
	return 0;
	#endif
}

int FlxBruteForceBroadPhase_obj::get_kind(){
            	HX_STACKFRAME(&_hx_pos_a6927f2ccfb9a507_26_get_kind)
HXDLIN(  26)		return 0;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxBruteForceBroadPhase_obj,get_kind,return )

int FlxBruteForceBroadPhase_obj::get_memberCount(){
            	HX_STACKFRAME(&_hx_pos_a6927f2ccfb9a507_30_get_memberCount)
HXDLIN(  30)		return this->members->length;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxBruteForceBroadPhase_obj,get_memberCount,return )

void FlxBruteForceBroadPhase_obj::clear(){
            	HX_GC_STACKFRAME(&_hx_pos_a6927f2ccfb9a507_33_clear)
HXLINE(  34)		this->members->resize(0);
HXLINE(  35)		this->memberOrder =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxBruteForceBroadPhase_obj,clear,(void))

void FlxBruteForceBroadPhase_obj::addMember( ::gge::framework::flixel::FlxObject object){
            	HX_STACKFRAME(&_hx_pos_a6927f2ccfb9a507_54_addMember)
HXLINE(  55)		int id = object->ID;
HXLINE(  56)		if (this->memberOrder->exists(id)) {
HXLINE(  56)			return;
            		}
HXLINE(  57)		int order = this->members->length;
HXLINE(  58)		this->members->push(object);
HXLINE(  59)		this->memberOrder->set(id,order);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxBruteForceBroadPhase_obj,addMember,(void))

void FlxBruteForceBroadPhase_obj::removeMember( ::gge::framework::flixel::FlxObject object){
            	HX_STACKFRAME(&_hx_pos_a6927f2ccfb9a507_62_removeMember)
HXLINE(  63)		int id = object->ID;
HXLINE(  64)		 ::Dynamic order = this->memberOrder->get(id);
HXLINE(  65)		if (::hx::IsNull( order )) {
HXLINE(  65)			return;
            		}
HXLINE(  66)		int lastIndex = (this->members->length - 1);
HXLINE(  67)		bool _hx_tmp;
HXDLIN(  67)		if (::hx::IsGreaterEq( order,0 )) {
HXLINE(  67)			_hx_tmp = ::hx::IsLessEq( order,lastIndex );
            		}
            		else {
HXLINE(  67)			_hx_tmp = false;
            		}
HXDLIN(  67)		if (_hx_tmp) {
HXLINE(  68)			if (::hx::IsNotEq( order,lastIndex )) {
HXLINE(  69)				 ::gge::framework::flixel::FlxObject moved = this->members->__get(lastIndex).StaticCast<  ::gge::framework::flixel::FlxObject >();
HXLINE(  70)				this->members[( (int)(order) )] = moved;
HXLINE(  71)				this->memberOrder->set(moved->ID,order);
            			}
HXLINE(  73)			this->members->pop().StaticCast<  ::gge::framework::flixel::FlxObject >();
            		}
HXLINE(  75)		this->memberOrder->remove(id);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxBruteForceBroadPhase_obj,removeMember,(void))

bool FlxBruteForceBroadPhase_obj::insert( ::gge::framework::flixel::FlxObject object){
            	HX_STACKFRAME(&_hx_pos_a6927f2ccfb9a507_78_insert)
HXLINE(  79)		if (!(::gge::framework::flixel::util::FlxBruteForceBroadPhase_obj::isValidBounds(object))) {
HXLINE(  79)			return false;
            		}
HXLINE(  80)		if (this->memberOrder->exists(object->ID)) {
HXLINE(  80)			this->remove(object);
            		}
HXLINE(  81)		this->addMember(object);
HXLINE(  82)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxBruteForceBroadPhase_obj,insert,return )

bool FlxBruteForceBroadPhase_obj::remove( ::gge::framework::flixel::FlxObject object){
            	HX_STACKFRAME(&_hx_pos_a6927f2ccfb9a507_85_remove)
HXLINE(  86)		if (::hx::IsNull( object )) {
HXLINE(  86)			return false;
            		}
HXLINE(  87)		if (!(this->memberOrder->exists(object->ID))) {
HXLINE(  87)			return false;
            		}
HXLINE(  88)		this->removeMember(object);
HXLINE(  89)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxBruteForceBroadPhase_obj,remove,return )

bool FlxBruteForceBroadPhase_obj::contains( ::gge::framework::flixel::FlxObject object){
            	HX_STACKFRAME(&_hx_pos_a6927f2ccfb9a507_93_contains)
HXDLIN(  93)		if (::hx::IsNotNull( object )) {
HXDLIN(  93)			return this->memberOrder->exists(object->ID);
            		}
            		else {
HXDLIN(  93)			return false;
            		}
HXDLIN(  93)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxBruteForceBroadPhase_obj,contains,return )

bool FlxBruteForceBroadPhase_obj::update( ::gge::framework::flixel::FlxObject object){
            	HX_STACKFRAME(&_hx_pos_a6927f2ccfb9a507_96_update)
HXLINE(  97)		if (!(::gge::framework::flixel::util::FlxBruteForceBroadPhase_obj::isValidBounds(object))) {
HXLINE(  98)			this->remove(object);
HXLINE(  99)			return false;
            		}
HXLINE( 101)		if (this->memberOrder->exists(object->ID)) {
HXLINE( 101)			this->remove(object);
            		}
HXLINE( 102)		return this->insert(object);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxBruteForceBroadPhase_obj,update,return )

void FlxBruteForceBroadPhase_obj::rebuild(::Array< ::Dynamic> objects){
            	HX_STACKFRAME(&_hx_pos_a6927f2ccfb9a507_105_rebuild)
HXLINE( 106)		this->clear();
HXLINE( 107)		if (::hx::IsNull( objects )) {
HXLINE( 107)			return;
            		}
HXLINE( 108)		int index = 0;
HXLINE( 109)		while((index < objects->length)){
HXLINE( 110)			index = (index + 1);
HXDLIN( 110)			 ::gge::framework::flixel::FlxObject object = objects->__get((index - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >();
HXLINE( 111)			if (::gge::framework::flixel::util::FlxBruteForceBroadPhase_obj::isValidBounds(object)) {
HXLINE( 111)				this->insert(object);
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxBruteForceBroadPhase_obj,rebuild,(void))

::Array< ::Dynamic> FlxBruteForceBroadPhase_obj::queryRect(Float x,Float y,Float width,Float height,::Array< ::Dynamic> result){
            	HX_STACKFRAME(&_hx_pos_a6927f2ccfb9a507_115_queryRect)
HXLINE( 116)		::Array< ::Dynamic> out;
HXDLIN( 116)		if (::hx::IsNotNull( result )) {
HXLINE( 116)			out = result;
            		}
            		else {
HXLINE( 116)			out = ::Array_obj< ::Dynamic>::__new(0);
            		}
HXLINE( 117)		out->resize(0);
HXLINE( 118)		this->queryCount++;
HXLINE( 119)		bool _hx_tmp;
HXDLIN( 119)		bool _hx_tmp1;
HXDLIN( 119)		bool _hx_tmp2;
HXDLIN( 119)		bool _hx_tmp3;
HXDLIN( 119)		bool _hx_tmp4;
HXDLIN( 119)		bool _hx_tmp5;
HXDLIN( 119)		if (::Math_obj::isFinite(x)) {
HXLINE( 119)			_hx_tmp5 = !(::Math_obj::isFinite(y));
            		}
            		else {
HXLINE( 119)			_hx_tmp5 = true;
            		}
HXDLIN( 119)		if (!(_hx_tmp5)) {
HXLINE( 119)			_hx_tmp4 = !(::Math_obj::isFinite(width));
            		}
            		else {
HXLINE( 119)			_hx_tmp4 = true;
            		}
HXDLIN( 119)		if (!(_hx_tmp4)) {
HXLINE( 119)			_hx_tmp3 = !(::Math_obj::isFinite(height));
            		}
            		else {
HXLINE( 119)			_hx_tmp3 = true;
            		}
HXDLIN( 119)		if (!(_hx_tmp3)) {
HXLINE( 119)			_hx_tmp2 = (width <= 0);
            		}
            		else {
HXLINE( 119)			_hx_tmp2 = true;
            		}
HXDLIN( 119)		if (!(_hx_tmp2)) {
HXLINE( 119)			_hx_tmp1 = (height <= 0);
            		}
            		else {
HXLINE( 119)			_hx_tmp1 = true;
            		}
HXDLIN( 119)		if (!(_hx_tmp1)) {
HXLINE( 119)			_hx_tmp = (this->members->length == 0);
            		}
            		else {
HXLINE( 119)			_hx_tmp = true;
            		}
HXDLIN( 119)		if (_hx_tmp) {
HXLINE( 120)			return out;
            		}
HXLINE( 122)		int index = 0;
HXLINE( 123)		while((index < this->members->length)){
HXLINE( 124)			index = (index + 1);
HXDLIN( 124)			 ::gge::framework::flixel::FlxObject object = this->members->__get((index - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >();
HXLINE( 125)			if (!(::gge::framework::flixel::util::FlxBruteForceBroadPhase_obj::isEligible(object))) {
HXLINE( 125)				continue;
            			}
HXLINE( 126)			this->candidateCount++;
HXLINE( 127)			Float object1 = object->positionX;
HXDLIN( 127)			Float object2 = object->positionY;
HXDLIN( 127)			Float _hx_tmp6 = object->get_width();
HXDLIN( 127)			if (::gge::framework::flixel::util::FlxCollision_obj::aabbRectsOverlap(x,y,width,height,object1,object2,_hx_tmp6,object->get_height())) {
HXLINE( 128)				out->push(object);
            			}
            		}
HXLINE( 131)		return out;
            	}


HX_DEFINE_DYNAMIC_FUNC5(FlxBruteForceBroadPhase_obj,queryRect,return )

::Array< ::Dynamic> FlxBruteForceBroadPhase_obj::queryCamera( ::gge::framework::flixel::FlxCamera camera,::Array< ::Dynamic> result){
            	HX_STACKFRAME(&_hx_pos_a6927f2ccfb9a507_134_queryCamera)
HXLINE( 135)		if (::hx::IsNull( camera )) {
HXLINE( 136)			::Array< ::Dynamic> out;
HXDLIN( 136)			if (::hx::IsNotNull( result )) {
HXLINE( 136)				out = result;
            			}
            			else {
HXLINE( 136)				out = ::Array_obj< ::Dynamic>::__new(0);
            			}
HXLINE( 137)			out->resize(0);
HXLINE( 138)			return out;
            		}
HXLINE( 140)		Float viewWidth;
HXDLIN( 140)		bool viewWidth1;
HXDLIN( 140)		if (::Math_obj::isFinite(camera->zoom)) {
HXLINE( 140)			viewWidth1 = (camera->zoom > 0);
            		}
            		else {
HXLINE( 140)			viewWidth1 = false;
            		}
HXDLIN( 140)		if (viewWidth1) {
HXLINE( 140)			viewWidth = camera->zoom;
            		}
            		else {
HXLINE( 140)			viewWidth = ( (Float)(1) );
            		}
HXDLIN( 140)		Float viewWidth2 = (( (Float)(camera->width) ) / viewWidth);
HXLINE( 141)		Float viewHeight;
HXDLIN( 141)		bool viewHeight1;
HXDLIN( 141)		if (::Math_obj::isFinite(camera->zoom)) {
HXLINE( 141)			viewHeight1 = (camera->zoom > 0);
            		}
            		else {
HXLINE( 141)			viewHeight1 = false;
            		}
HXDLIN( 141)		if (viewHeight1) {
HXLINE( 141)			viewHeight = camera->zoom;
            		}
            		else {
HXLINE( 141)			viewHeight = ( (Float)(1) );
            		}
HXDLIN( 141)		Float viewHeight2 = (( (Float)(camera->height) ) / viewHeight);
HXLINE( 142)		Float angle = camera->angle;
HXLINE( 143)		bool _hx_tmp;
HXDLIN( 143)		if (::Math_obj::isFinite(angle)) {
HXLINE( 143)			_hx_tmp = (::Math_obj::abs(::hx::Mod(angle,360)) < ((Float)1e-6));
            		}
            		else {
HXLINE( 143)			_hx_tmp = true;
            		}
HXDLIN( 143)		if (_hx_tmp) {
HXLINE( 144)			return this->queryRect(camera->scroll->x,camera->scroll->y,viewWidth2,viewHeight2,result);
            		}
HXLINE( 146)		Float radians = ((angle * ::Math_obj::PI) / ( (Float)(180) ));
HXLINE( 147)		Float cosValue = ::Math_obj::abs(::Math_obj::cos(radians));
HXLINE( 148)		Float sinValue = ::Math_obj::abs(::Math_obj::sin(radians));
HXLINE( 149)		Float halfWidth = (((cosValue * viewWidth2) + (sinValue * viewHeight2)) * ((Float)0.5));
HXLINE( 150)		Float halfHeight = (((sinValue * viewWidth2) + (cosValue * viewHeight2)) * ((Float)0.5));
HXLINE( 153)		return this->queryRect(((camera->scroll->x + (viewWidth2 * ((Float)0.5))) - halfWidth),((camera->scroll->y + (viewHeight2 * ((Float)0.5))) - halfHeight),(halfWidth * ( (Float)(2) )),(halfHeight * ( (Float)(2) )),result);
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxBruteForceBroadPhase_obj,queryCamera,return )

::Array< ::Dynamic> FlxBruteForceBroadPhase_obj::queryCircle(Float cx,Float cy,Float radius,::Array< ::Dynamic> result){
            	HX_STACKFRAME(&_hx_pos_a6927f2ccfb9a507_156_queryCircle)
HXLINE( 157)		::Array< ::Dynamic> out;
HXDLIN( 157)		if (::hx::IsNotNull( result )) {
HXLINE( 157)			out = result;
            		}
            		else {
HXLINE( 157)			out = ::Array_obj< ::Dynamic>::__new(0);
            		}
HXLINE( 158)		out->resize(0);
HXLINE( 159)		this->queryCount++;
HXLINE( 160)		bool _hx_tmp;
HXDLIN( 160)		bool _hx_tmp1;
HXDLIN( 160)		bool _hx_tmp2;
HXDLIN( 160)		bool _hx_tmp3;
HXDLIN( 160)		if (::Math_obj::isFinite(cx)) {
HXLINE( 160)			_hx_tmp3 = !(::Math_obj::isFinite(cy));
            		}
            		else {
HXLINE( 160)			_hx_tmp3 = true;
            		}
HXDLIN( 160)		if (!(_hx_tmp3)) {
HXLINE( 160)			_hx_tmp2 = !(::Math_obj::isFinite(radius));
            		}
            		else {
HXLINE( 160)			_hx_tmp2 = true;
            		}
HXDLIN( 160)		if (!(_hx_tmp2)) {
HXLINE( 160)			_hx_tmp1 = (radius <= 0);
            		}
            		else {
HXLINE( 160)			_hx_tmp1 = true;
            		}
HXDLIN( 160)		if (!(_hx_tmp1)) {
HXLINE( 160)			_hx_tmp = (this->members->length == 0);
            		}
            		else {
HXLINE( 160)			_hx_tmp = true;
            		}
HXDLIN( 160)		if (_hx_tmp) {
HXLINE( 161)			return out;
            		}
HXLINE( 163)		int index = 0;
HXLINE( 164)		while((index < this->members->length)){
HXLINE( 165)			index = (index + 1);
HXDLIN( 165)			 ::gge::framework::flixel::FlxObject object = this->members->__get((index - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >();
HXLINE( 166)			if (!(::gge::framework::flixel::util::FlxBruteForceBroadPhase_obj::isEligible(object))) {
HXLINE( 166)				continue;
            			}
HXLINE( 167)			this->candidateCount++;
HXLINE( 168)			Float object1 = object->positionX;
HXDLIN( 168)			Float object2 = object->positionY;
HXDLIN( 168)			Float _hx_tmp4 = object->get_width();
HXDLIN( 168)			if (::gge::framework::flixel::util::FlxCollision_obj::circleVsRect(cx,cy,radius,object1,object2,_hx_tmp4,object->get_height())) {
HXLINE( 169)				out->push(object);
            			}
            		}
HXLINE( 172)		return out;
            	}


HX_DEFINE_DYNAMIC_FUNC4(FlxBruteForceBroadPhase_obj,queryCircle,return )

int FlxBruteForceBroadPhase_obj::forEachPair( ::Dynamic callback){
            	HX_STACKFRAME(&_hx_pos_a6927f2ccfb9a507_175_forEachPair)
HXLINE( 176)		bool _hx_tmp;
HXDLIN( 176)		if (::hx::IsNotNull( callback )) {
HXLINE( 176)			_hx_tmp = (this->members->length < 2);
            		}
            		else {
HXLINE( 176)			_hx_tmp = true;
            		}
HXDLIN( 176)		if (_hx_tmp) {
HXLINE( 176)			return 0;
            		}
HXLINE( 177)		int found = 0;
HXLINE( 178)		int total = this->members->length;
HXLINE( 179)		int index = 0;
HXLINE( 180)		while(true){
HXLINE( 180)			bool _hx_tmp1;
HXDLIN( 180)			if ((index < total)) {
HXLINE( 180)				_hx_tmp1 = (index < this->members->length);
            			}
            			else {
HXLINE( 180)				_hx_tmp1 = false;
            			}
HXDLIN( 180)			if (!(_hx_tmp1)) {
HXLINE( 180)				goto _hx_goto_17;
            			}
HXLINE( 181)			index = (index + 1);
HXDLIN( 181)			 ::gge::framework::flixel::FlxObject objectA = this->members->__get((index - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >();
HXLINE( 182)			if (!(::gge::framework::flixel::util::FlxBruteForceBroadPhase_obj::isEligible(objectA))) {
HXLINE( 182)				continue;
            			}
HXLINE( 183)			int other = index;
HXLINE( 184)			while(true){
HXLINE( 184)				bool _hx_tmp2;
HXDLIN( 184)				if ((other < total)) {
HXLINE( 184)					_hx_tmp2 = (other < this->members->length);
            				}
            				else {
HXLINE( 184)					_hx_tmp2 = false;
            				}
HXDLIN( 184)				if (!(_hx_tmp2)) {
HXLINE( 184)					goto _hx_goto_18;
            				}
HXLINE( 185)				other = (other + 1);
HXDLIN( 185)				 ::gge::framework::flixel::FlxObject objectB = this->members->__get((other - 1)).StaticCast<  ::gge::framework::flixel::FlxObject >();
HXLINE( 186)				if (!(::gge::framework::flixel::util::FlxBruteForceBroadPhase_obj::isEligible(objectB))) {
HXLINE( 186)					continue;
            				}
HXLINE( 187)				this->candidateCount = (this->candidateCount + 2);
HXLINE( 188)				Float objectA1 = objectA->positionX;
HXDLIN( 188)				Float objectA2 = objectA->positionY;
HXDLIN( 188)				Float _hx_tmp3 = objectA->get_width();
HXDLIN( 188)				Float _hx_tmp4 = objectA->get_height();
HXDLIN( 188)				Float objectB1 = objectB->positionX;
HXLINE( 189)				Float objectB2 = objectB->positionY;
HXDLIN( 189)				Float _hx_tmp5 = objectB->get_width();
HXLINE( 188)				if (!(::gge::framework::flixel::util::FlxCollision_obj::aabbRectsOverlap(objectA1,objectA2,_hx_tmp3,_hx_tmp4,objectB1,objectB2,_hx_tmp5,objectB->get_height()))) {
HXLINE( 189)					continue;
            				}
HXLINE( 190)				found = (found + 1);
HXLINE( 191)				this->pairCount++;
HXLINE( 192)				callback(objectA,objectB);
            			}
            			_hx_goto_18:;
            		}
            		_hx_goto_17:;
HXLINE( 195)		return found;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxBruteForceBroadPhase_obj,forEachPair,return )

bool FlxBruteForceBroadPhase_obj::isValidBounds( ::gge::framework::flixel::FlxObject object){
            	HX_STACKFRAME(&_hx_pos_a6927f2ccfb9a507_45_isValidBounds)
HXDLIN(  45)		bool _hx_tmp;
HXDLIN(  45)		bool _hx_tmp1;
HXDLIN(  45)		bool _hx_tmp2;
HXDLIN(  45)		bool _hx_tmp3;
HXDLIN(  45)		bool _hx_tmp4;
HXDLIN(  45)		bool _hx_tmp5;
HXDLIN(  45)		if (::hx::IsNotNull( object )) {
HXDLIN(  45)			_hx_tmp5 = !(object->destroyed);
            		}
            		else {
HXDLIN(  45)			_hx_tmp5 = false;
            		}
HXDLIN(  45)		if (_hx_tmp5) {
HXDLIN(  45)			_hx_tmp4 = ::Math_obj::isFinite(object->positionX);
            		}
            		else {
HXDLIN(  45)			_hx_tmp4 = false;
            		}
HXDLIN(  45)		if (_hx_tmp4) {
HXDLIN(  45)			_hx_tmp3 = ::Math_obj::isFinite(object->positionY);
            		}
            		else {
HXDLIN(  45)			_hx_tmp3 = false;
            		}
HXDLIN(  45)		if (_hx_tmp3) {
HXDLIN(  45)			_hx_tmp2 = ::Math_obj::isFinite(object->get_width());
            		}
            		else {
HXDLIN(  45)			_hx_tmp2 = false;
            		}
HXDLIN(  45)		if (_hx_tmp2) {
HXDLIN(  45)			_hx_tmp1 = ::Math_obj::isFinite(object->get_height());
            		}
            		else {
HXDLIN(  45)			_hx_tmp1 = false;
            		}
HXDLIN(  45)		if (_hx_tmp1) {
HXDLIN(  45)			_hx_tmp = (object->get_width() > 0);
            		}
            		else {
HXDLIN(  45)			_hx_tmp = false;
            		}
HXDLIN(  45)		if (_hx_tmp) {
HXLINE(  46)			return (object->get_height() > 0);
            		}
            		else {
HXDLIN(  45)			return false;
            		}
HXDLIN(  45)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxBruteForceBroadPhase_obj,isValidBounds,return )

bool FlxBruteForceBroadPhase_obj::isEligible( ::gge::framework::flixel::FlxObject object){
            	HX_STACKFRAME(&_hx_pos_a6927f2ccfb9a507_50_isEligible)
HXDLIN(  50)		bool _hx_tmp;
HXDLIN(  50)		bool _hx_tmp1;
HXDLIN(  50)		bool _hx_tmp2;
HXDLIN(  50)		bool _hx_tmp3;
HXDLIN(  50)		bool _hx_tmp4;
HXDLIN(  50)		bool _hx_tmp5;
HXDLIN(  50)		bool _hx_tmp6;
HXDLIN(  50)		if (::hx::IsNotNull( object )) {
HXDLIN(  50)			_hx_tmp6 = !(object->destroyed);
            		}
            		else {
HXDLIN(  50)			_hx_tmp6 = false;
            		}
HXDLIN(  50)		if (_hx_tmp6) {
HXDLIN(  50)			if (object->_exists) {
HXDLIN(  50)				_hx_tmp5 = !(object->destroyed);
            			}
            			else {
HXDLIN(  50)				_hx_tmp5 = false;
            			}
            		}
            		else {
HXDLIN(  50)			_hx_tmp5 = false;
            		}
HXDLIN(  50)		if (_hx_tmp5) {
HXDLIN(  50)			_hx_tmp4 = ::Math_obj::isFinite(object->positionX);
            		}
            		else {
HXDLIN(  50)			_hx_tmp4 = false;
            		}
HXDLIN(  50)		if (_hx_tmp4) {
HXDLIN(  50)			_hx_tmp3 = ::Math_obj::isFinite(object->positionY);
            		}
            		else {
HXDLIN(  50)			_hx_tmp3 = false;
            		}
HXDLIN(  50)		if (_hx_tmp3) {
HXDLIN(  50)			_hx_tmp2 = ::Math_obj::isFinite(object->get_width());
            		}
            		else {
HXDLIN(  50)			_hx_tmp2 = false;
            		}
HXDLIN(  50)		if (_hx_tmp2) {
HXDLIN(  50)			_hx_tmp1 = ::Math_obj::isFinite(object->get_height());
            		}
            		else {
HXDLIN(  50)			_hx_tmp1 = false;
            		}
HXDLIN(  50)		if (_hx_tmp1) {
HXDLIN(  50)			_hx_tmp = (object->get_width() > 0);
            		}
            		else {
HXDLIN(  50)			_hx_tmp = false;
            		}
HXDLIN(  50)		if (_hx_tmp) {
HXLINE(  51)			return (object->get_height() > 0);
            		}
            		else {
HXDLIN(  50)			return false;
            		}
HXDLIN(  50)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxBruteForceBroadPhase_obj,isEligible,return )


::hx::ObjectPtr< FlxBruteForceBroadPhase_obj > FlxBruteForceBroadPhase_obj::__new() {
	::hx::ObjectPtr< FlxBruteForceBroadPhase_obj > __this = new FlxBruteForceBroadPhase_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxBruteForceBroadPhase_obj > FlxBruteForceBroadPhase_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxBruteForceBroadPhase_obj *__this = (FlxBruteForceBroadPhase_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxBruteForceBroadPhase_obj), true, "gge.framework.flixel.util.FlxBruteForceBroadPhase"));
	*(void **)__this = FlxBruteForceBroadPhase_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

FlxBruteForceBroadPhase_obj::FlxBruteForceBroadPhase_obj()
{
}

void FlxBruteForceBroadPhase_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxBruteForceBroadPhase);
	HX_MARK_MEMBER_NAME(queryCount,"queryCount");
	HX_MARK_MEMBER_NAME(candidateCount,"candidateCount");
	HX_MARK_MEMBER_NAME(pairCount,"pairCount");
	HX_MARK_MEMBER_NAME(members,"members");
	HX_MARK_MEMBER_NAME(memberOrder,"memberOrder");
	HX_MARK_END_CLASS();
}

void FlxBruteForceBroadPhase_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(queryCount,"queryCount");
	HX_VISIT_MEMBER_NAME(candidateCount,"candidateCount");
	HX_VISIT_MEMBER_NAME(pairCount,"pairCount");
	HX_VISIT_MEMBER_NAME(members,"members");
	HX_VISIT_MEMBER_NAME(memberOrder,"memberOrder");
}

::hx::Val FlxBruteForceBroadPhase_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"kind") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_kind() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"clear") ) { return ::hx::Val( clear_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"insert") ) { return ::hx::Val( insert_dyn() ); }
		if (HX_FIELD_EQ(inName,"remove") ) { return ::hx::Val( remove_dyn() ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"members") ) { return ::hx::Val( members ); }
		if (HX_FIELD_EQ(inName,"rebuild") ) { return ::hx::Val( rebuild_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"get_kind") ) { return ::hx::Val( get_kind_dyn() ); }
		if (HX_FIELD_EQ(inName,"contains") ) { return ::hx::Val( contains_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"pairCount") ) { return ::hx::Val( pairCount ); }
		if (HX_FIELD_EQ(inName,"addMember") ) { return ::hx::Val( addMember_dyn() ); }
		if (HX_FIELD_EQ(inName,"queryRect") ) { return ::hx::Val( queryRect_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"queryCount") ) { return ::hx::Val( queryCount ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"memberCount") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_memberCount() ); }
		if (HX_FIELD_EQ(inName,"memberOrder") ) { return ::hx::Val( memberOrder ); }
		if (HX_FIELD_EQ(inName,"queryCamera") ) { return ::hx::Val( queryCamera_dyn() ); }
		if (HX_FIELD_EQ(inName,"queryCircle") ) { return ::hx::Val( queryCircle_dyn() ); }
		if (HX_FIELD_EQ(inName,"forEachPair") ) { return ::hx::Val( forEachPair_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"removeMember") ) { return ::hx::Val( removeMember_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"candidateCount") ) { return ::hx::Val( candidateCount ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"get_memberCount") ) { return ::hx::Val( get_memberCount_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FlxBruteForceBroadPhase_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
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

::hx::Val FlxBruteForceBroadPhase_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"members") ) { members=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"pairCount") ) { pairCount=inValue.Cast< int >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"queryCount") ) { queryCount=inValue.Cast< int >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"memberOrder") ) { memberOrder=inValue.Cast<  ::haxe::ds::IntMap >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"candidateCount") ) { candidateCount=inValue.Cast< int >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxBruteForceBroadPhase_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("memberCount",15,0c,66,4c));
	outFields->push(HX_("queryCount",a7,2c,69,9d));
	outFields->push(HX_("candidateCount",8c,2d,65,56));
	outFields->push(HX_("pairCount",55,ba,48,76));
	outFields->push(HX_("members",d9,2c,70,1a));
	outFields->push(HX_("memberOrder",d4,b7,23,37));
	outFields->push(HX_("kind",54,e1,09,47));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxBruteForceBroadPhase_obj_sMemberStorageInfo[] = {
	{::hx::fsInt,(int)offsetof(FlxBruteForceBroadPhase_obj,queryCount),HX_("queryCount",a7,2c,69,9d)},
	{::hx::fsInt,(int)offsetof(FlxBruteForceBroadPhase_obj,candidateCount),HX_("candidateCount",8c,2d,65,56)},
	{::hx::fsInt,(int)offsetof(FlxBruteForceBroadPhase_obj,pairCount),HX_("pairCount",55,ba,48,76)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxBruteForceBroadPhase_obj,members),HX_("members",d9,2c,70,1a)},
	{::hx::fsObject /*  ::haxe::ds::IntMap */ ,(int)offsetof(FlxBruteForceBroadPhase_obj,memberOrder),HX_("memberOrder",d4,b7,23,37)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxBruteForceBroadPhase_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxBruteForceBroadPhase_obj_sMemberFields[] = {
	HX_("queryCount",a7,2c,69,9d),
	HX_("candidateCount",8c,2d,65,56),
	HX_("pairCount",55,ba,48,76),
	HX_("members",d9,2c,70,1a),
	HX_("memberOrder",d4,b7,23,37),
	HX_("get_kind",dd,9c,c4,c6),
	HX_("get_memberCount",ac,c3,47,0d),
	HX_("clear",8d,71,5b,48),
	HX_("addMember",5b,17,da,bc),
	HX_("removeMember",be,7d,e3,73),
	HX_("insert",39,43,dd,9d),
	HX_("remove",44,9c,88,04),
	HX_("contains",1f,5a,7b,2c),
	HX_("update",09,86,05,87),
	HX_("rebuild",9b,2e,85,a1),
	HX_("queryRect",4c,28,41,1f),
	HX_("queryCamera",cd,3b,b1,09),
	HX_("queryCircle",38,67,32,a8),
	HX_("forEachPair",e4,4e,d0,80),
	::String(null()) };

::hx::Class FlxBruteForceBroadPhase_obj::__mClass;

static ::String FlxBruteForceBroadPhase_obj_sStaticFields[] = {
	HX_("isValidBounds",c7,a4,7e,98),
	HX_("isEligible",21,f7,14,26),
	::String(null())
};

void FlxBruteForceBroadPhase_obj::__register()
{
	FlxBruteForceBroadPhase_obj _hx_dummy;
	FlxBruteForceBroadPhase_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.util.FlxBruteForceBroadPhase",2d,71,7d,50);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxBruteForceBroadPhase_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxBruteForceBroadPhase_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxBruteForceBroadPhase_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxBruteForceBroadPhase_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxBruteForceBroadPhase_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxBruteForceBroadPhase_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util
