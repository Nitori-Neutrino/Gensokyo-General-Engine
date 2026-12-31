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
#ifndef INCLUDED_gge_framework_flixel_FlxObject
#include <gge/framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxSprite
#include <gge/framework/flixel/FlxSprite.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_AngleTween
#include <gge/framework/flixel/tween/AngleTween.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_ColorTween
#include <gge/framework/flixel/tween/ColorTween.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_FlxTween
#include <gge/framework/flixel/tween/FlxTween.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_FlxTweenManager
#include <gge/framework/flixel/tween/FlxTweenManager.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_NumTween
#include <gge/framework/flixel/tween/NumTween.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_QuadPathTween
#include <gge/framework/flixel/tween/QuadPathTween.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_VarTween
#include <gge/framework/flixel/tween/VarTween.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_c735a81ad93b1ad6_14_new,"gge.framework.flixel.tween.FlxTweenManager","new",0xdfa0a10a,"gge.framework.flixel.tween.FlxTweenManager.new","gge/framework/flixel/tween/FlxTweenManager.hx",14,0xc82f07e6)
HX_LOCAL_STACK_FRAME(_hx_pos_c735a81ad93b1ad6_111_clearPool,"gge.framework.flixel.tween.FlxTweenManager","clearPool",0x2c271533,"gge.framework.flixel.tween.FlxTweenManager.clearPool","gge/framework/flixel/tween/FlxTweenManager.hx",111,0xc82f07e6)
HX_LOCAL_STACK_FRAME(_hx_pos_c735a81ad93b1ad6_128_unpoolTween,"gge.framework.flixel.tween.FlxTweenManager","unpoolTween",0xc4080d20,"gge.framework.flixel.tween.FlxTweenManager.unpoolTween","gge/framework/flixel/tween/FlxTweenManager.hx",128,0xc82f07e6)
HX_LOCAL_STACK_FRAME(_hx_pos_c735a81ad93b1ad6_147_acquireVar,"gge.framework.flixel.tween.FlxTweenManager","acquireVar",0x6cbecd47,"gge.framework.flixel.tween.FlxTweenManager.acquireVar","gge/framework/flixel/tween/FlxTweenManager.hx",147,0xc82f07e6)
HX_LOCAL_STACK_FRAME(_hx_pos_c735a81ad93b1ad6_161_acquireNum,"gge.framework.flixel.tween.FlxTweenManager","acquireNum",0x6cb8cca6,"gge.framework.flixel.tween.FlxTweenManager.acquireNum","gge/framework/flixel/tween/FlxTweenManager.hx",161,0xc82f07e6)
HX_LOCAL_STACK_FRAME(_hx_pos_c735a81ad93b1ad6_175_acquireAngle,"gge.framework.flixel.tween.FlxTweenManager","acquireAngle",0x25278a33,"gge.framework.flixel.tween.FlxTweenManager.acquireAngle","gge/framework/flixel/tween/FlxTweenManager.hx",175,0xc82f07e6)
HX_LOCAL_STACK_FRAME(_hx_pos_c735a81ad93b1ad6_218_releaseTween,"gge.framework.flixel.tween.FlxTweenManager","releaseTween",0xeaa00d3a,"gge.framework.flixel.tween.FlxTweenManager.releaseTween","gge/framework/flixel/tween/FlxTweenManager.hx",218,0xc82f07e6)
HX_LOCAL_STACK_FRAME(_hx_pos_c735a81ad93b1ad6_255_tween,"gge.framework.flixel.tween.FlxTweenManager","tween",0x02127995,"gge.framework.flixel.tween.FlxTweenManager.tween","gge/framework/flixel/tween/FlxTweenManager.hx",255,0xc82f07e6)
HX_LOCAL_STACK_FRAME(_hx_pos_c735a81ad93b1ad6_269_num,"gge.framework.flixel.tween.FlxTweenManager","num",0xdfa0aef0,"gge.framework.flixel.tween.FlxTweenManager.num","gge/framework/flixel/tween/FlxTweenManager.hx",269,0xc82f07e6)
HX_LOCAL_STACK_FRAME(_hx_pos_c735a81ad93b1ad6_282_angle,"gge.framework.flixel.tween.FlxTweenManager","angle",0x0b8412fd,"gge.framework.flixel.tween.FlxTweenManager.angle","gge/framework/flixel/tween/FlxTweenManager.hx",282,0xc82f07e6)
HX_LOCAL_STACK_FRAME(_hx_pos_c735a81ad93b1ad6_357_add,"gge.framework.flixel.tween.FlxTweenManager","add",0xdf96c2cb,"gge.framework.flixel.tween.FlxTweenManager.add","gge/framework/flixel/tween/FlxTweenManager.hx",357,0xc82f07e6)
HX_LOCAL_STACK_FRAME(_hx_pos_c735a81ad93b1ad6_366_queueRemoval,"gge.framework.flixel.tween.FlxTweenManager","queueRemoval",0x8c21c4b1,"gge.framework.flixel.tween.FlxTweenManager.queueRemoval","gge/framework/flixel/tween/FlxTweenManager.hx",366,0xc82f07e6)
HX_LOCAL_STACK_FRAME(_hx_pos_c735a81ad93b1ad6_375_remove,"gge.framework.flixel.tween.FlxTweenManager","remove",0xa97c11da,"gge.framework.flixel.tween.FlxTweenManager.remove","gge/framework/flixel/tween/FlxTweenManager.hx",375,0xc82f07e6)
HX_LOCAL_STACK_FRAME(_hx_pos_c735a81ad93b1ad6_393_compactRemovals,"gge.framework.flixel.tween.FlxTweenManager","compactRemovals",0x23845534,"gge.framework.flixel.tween.FlxTweenManager.compactRemovals","gge/framework/flixel/tween/FlxTweenManager.hx",393,0xc82f07e6)
HX_LOCAL_STACK_FRAME(_hx_pos_c735a81ad93b1ad6_426_captureError,"gge.framework.flixel.tween.FlxTweenManager","captureError",0x12528f78,"gge.framework.flixel.tween.FlxTweenManager.captureError","gge/framework/flixel/tween/FlxTweenManager.hx",426,0xc82f07e6)
HX_LOCAL_STACK_FRAME(_hx_pos_c735a81ad93b1ad6_436_updateTweens,"gge.framework.flixel.tween.FlxTweenManager","updateTweens",0x32f4e4a7,"gge.framework.flixel.tween.FlxTweenManager.updateTweens","gge/framework/flixel/tween/FlxTweenManager.hx",436,0xc82f07e6)
HX_LOCAL_STACK_FRAME(_hx_pos_c735a81ad93b1ad6_461_finishTweens,"gge.framework.flixel.tween.FlxTweenManager","finishTweens",0x30aa7271,"gge.framework.flixel.tween.FlxTweenManager.finishTweens","gge/framework/flixel/tween/FlxTweenManager.hx",461,0xc82f07e6)
HX_LOCAL_STACK_FRAME(_hx_pos_c735a81ad93b1ad6_476_update,"gge.framework.flixel.tween.FlxTweenManager","update",0x2bf8fb9f,"gge.framework.flixel.tween.FlxTweenManager.update","gge/framework/flixel/tween/FlxTweenManager.hx",476,0xc82f07e6)
HX_LOCAL_STACK_FRAME(_hx_pos_c735a81ad93b1ad6_515_clear,"gge.framework.flixel.tween.FlxTweenManager","clear",0x30fd40b7,"gge.framework.flixel.tween.FlxTweenManager.clear","gge/framework/flixel/tween/FlxTweenManager.hx",515,0xc82f07e6)
HX_LOCAL_STACK_FRAME(_hx_pos_c735a81ad93b1ad6_560_cancelTweensOf,"gge.framework.flixel.tween.FlxTweenManager","cancelTweensOf",0xd271a20f,"gge.framework.flixel.tween.FlxTweenManager.cancelTweensOf","gge/framework/flixel/tween/FlxTweenManager.hx",560,0xc82f07e6)
HX_LOCAL_STACK_FRAME(_hx_pos_c735a81ad93b1ad6_611_matchesTweenOf,"gge.framework.flixel.tween.FlxTweenManager","matchesTweenOf",0xde1b5b45,"gge.framework.flixel.tween.FlxTweenManager.matchesTweenOf","gge/framework/flixel/tween/FlxTweenManager.hx",611,0xc82f07e6)
namespace gge{
namespace framework{
namespace flixel{
namespace tween{

void FlxTweenManager_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_c735a81ad93b1ad6_14_new)
HXLINE(  51)		this->timeScale = ((Float)1);
HXLINE(  49)		this->paused = false;
HXLINE(  46)		this->lastCallbackError = null();
HXLINE(  44)		this->callbackErrorCount = 0;
HXLINE(  40)		this->poolReturnCount = 0;
HXLINE(  38)		this->poolDiscardCount = 0;
HXLINE(  36)		this->poolCreateCount = 0;
HXLINE(  34)		this->poolReuseCount = 0;
HXLINE(  32)		this->poolMaxSize = 64;
HXLINE(  29)		this->_quadPathPool = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  28)		this->_colorPool = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  27)		this->_anglePool = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  26)		this->_numPool = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  25)		this->_varPool = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  22)		this->_forEachDepth = 0;
HXLINE(  21)		this->_forEachScratch = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  20)		this->_pendingRemovals = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  19)		this->_updating = false;
HXLINE(  17)		this->_finishedScratch = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  15)		this->_tweens = ::Array_obj< ::Dynamic>::__new(0);
            	}

Dynamic FlxTweenManager_obj::__CreateEmpty() { return new FlxTweenManager_obj; }

void *FlxTweenManager_obj::_hx_vtable = 0;

Dynamic FlxTweenManager_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxTweenManager_obj > _hx_result = new FlxTweenManager_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxTweenManager_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x449c675e;
}

int FlxTweenManager_obj::clearPool(){
            	HX_STACKFRAME(&_hx_pos_c735a81ad93b1ad6_111_clearPool)
HXLINE( 112)		int cleared = 0;
HXLINE( 113)		::Array< ::Dynamic> pools = ::Array_obj< ::Dynamic>::__new(5)->init(0,this->_varPool)->init(1,this->_numPool)->init(2,this->_anglePool)->init(3,this->_colorPool)->init(4,this->_quadPathPool);
HXLINE( 114)		{
HXLINE( 114)			int _g = 0;
HXDLIN( 114)			while((_g < pools->length)){
HXLINE( 114)				::Array< ::Dynamic> pool = pools->__get(_g).StaticCast< ::Array< ::Dynamic> >();
HXDLIN( 114)				_g = (_g + 1);
HXLINE( 115)				cleared = (cleared + pool->length);
HXLINE( 116)				{
HXLINE( 116)					int _g1 = 0;
HXDLIN( 116)					while((_g1 < pool->length)){
HXLINE( 116)						 ::gge::framework::flixel::tween::FlxTween tween = pool->__get(_g1).StaticCast<  ::gge::framework::flixel::tween::FlxTween >();
HXDLIN( 116)						_g1 = (_g1 + 1);
HXLINE( 117)						if (::hx::IsNotNull( tween )) {
HXLINE( 118)							tween->_pooled = false;
HXLINE( 119)							tween->_poolManager = null();
            						}
            					}
            				}
HXLINE( 122)				pool->resize(0);
            			}
            		}
HXLINE( 124)		return cleared;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTweenManager_obj,clearPool,return )

void FlxTweenManager_obj::unpoolTween( ::gge::framework::flixel::tween::FlxTween tween){
            	HX_STACKFRAME(&_hx_pos_c735a81ad93b1ad6_128_unpoolTween)
HXLINE( 129)		if (::hx::IsNull( tween )) {
HXLINE( 129)			return;
            		}
HXLINE( 130)		bool removed = this->_varPool->remove(tween);
HXLINE( 131)		if (!(removed)) {
HXLINE( 131)			removed = this->_numPool->remove(tween);
            		}
HXLINE( 132)		if (!(removed)) {
HXLINE( 132)			removed = this->_anglePool->remove(tween);
            		}
HXLINE( 133)		if (!(removed)) {
HXLINE( 133)			removed = this->_colorPool->remove(tween);
            		}
HXLINE( 134)		if (!(removed)) {
HXLINE( 134)			this->_quadPathPool->remove(tween);
            		}
HXLINE( 135)		tween->_pooled = false;
HXLINE( 136)		tween->_poolManager = null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTweenManager_obj,unpoolTween,(void))

 ::gge::framework::flixel::tween::VarTween FlxTweenManager_obj::acquireVar( ::Dynamic options){
            	HX_GC_STACKFRAME(&_hx_pos_c735a81ad93b1ad6_147_acquireVar)
HXLINE( 148)		 ::gge::framework::flixel::tween::FlxTween raw;
HXDLIN( 148)		if ((this->_varPool->length > 0)) {
HXLINE( 148)			raw = this->_varPool->pop().StaticCast<  ::gge::framework::flixel::tween::FlxTween >();
            		}
            		else {
HXLINE( 148)			raw = null();
            		}
HXLINE( 149)		if (::hx::IsNull( raw )) {
HXLINE( 150)			this->poolCreateCount++;
HXLINE( 151)			 ::gge::framework::flixel::tween::VarTween created =  ::gge::framework::flixel::tween::VarTween_obj::__alloc( HX_CTX ,null(),::hx::ObjectPtr<OBJ_>(this));
HXLINE( 152)			created->resetForPool(::hx::ObjectPtr<OBJ_>(this),options);
HXLINE( 153)			return created;
            		}
HXLINE( 155)		this->poolReuseCount++;
HXLINE( 156)		 ::gge::framework::flixel::tween::VarTween tween = ( ( ::gge::framework::flixel::tween::VarTween)(raw) );
HXLINE( 157)		tween->resetForPool(::hx::ObjectPtr<OBJ_>(this),options);
HXLINE( 158)		return tween;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTweenManager_obj,acquireVar,return )

 ::gge::framework::flixel::tween::NumTween FlxTweenManager_obj::acquireNum( ::Dynamic options){
            	HX_GC_STACKFRAME(&_hx_pos_c735a81ad93b1ad6_161_acquireNum)
HXLINE( 162)		 ::gge::framework::flixel::tween::FlxTween raw;
HXDLIN( 162)		if ((this->_numPool->length > 0)) {
HXLINE( 162)			raw = this->_numPool->pop().StaticCast<  ::gge::framework::flixel::tween::FlxTween >();
            		}
            		else {
HXLINE( 162)			raw = null();
            		}
HXLINE( 163)		if (::hx::IsNull( raw )) {
HXLINE( 164)			this->poolCreateCount++;
HXLINE( 165)			 ::gge::framework::flixel::tween::NumTween created =  ::gge::framework::flixel::tween::NumTween_obj::__alloc( HX_CTX ,null(),::hx::ObjectPtr<OBJ_>(this));
HXLINE( 166)			created->resetForPool(::hx::ObjectPtr<OBJ_>(this),options);
HXLINE( 167)			return created;
            		}
HXLINE( 169)		this->poolReuseCount++;
HXLINE( 170)		 ::gge::framework::flixel::tween::NumTween tween = ( ( ::gge::framework::flixel::tween::NumTween)(raw) );
HXLINE( 171)		tween->resetForPool(::hx::ObjectPtr<OBJ_>(this),options);
HXLINE( 172)		return tween;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTweenManager_obj,acquireNum,return )

 ::gge::framework::flixel::tween::AngleTween FlxTweenManager_obj::acquireAngle( ::Dynamic options){
            	HX_GC_STACKFRAME(&_hx_pos_c735a81ad93b1ad6_175_acquireAngle)
HXLINE( 176)		 ::gge::framework::flixel::tween::FlxTween raw;
HXDLIN( 176)		if ((this->_anglePool->length > 0)) {
HXLINE( 176)			raw = this->_anglePool->pop().StaticCast<  ::gge::framework::flixel::tween::FlxTween >();
            		}
            		else {
HXLINE( 176)			raw = null();
            		}
HXLINE( 177)		if (::hx::IsNull( raw )) {
HXLINE( 178)			this->poolCreateCount++;
HXLINE( 179)			 ::gge::framework::flixel::tween::AngleTween created =  ::gge::framework::flixel::tween::AngleTween_obj::__alloc( HX_CTX ,null(),::hx::ObjectPtr<OBJ_>(this));
HXLINE( 180)			created->resetForPool(::hx::ObjectPtr<OBJ_>(this),options);
HXLINE( 181)			return created;
            		}
HXLINE( 183)		this->poolReuseCount++;
HXLINE( 184)		 ::gge::framework::flixel::tween::AngleTween tween = ( ( ::gge::framework::flixel::tween::AngleTween)(raw) );
HXLINE( 185)		tween->resetForPool(::hx::ObjectPtr<OBJ_>(this),options);
HXLINE( 186)		return tween;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTweenManager_obj,acquireAngle,return )

void FlxTweenManager_obj::releaseTween( ::gge::framework::flixel::tween::FlxTween tween){
            	HX_STACKFRAME(&_hx_pos_c735a81ad93b1ad6_218_releaseTween)
HXLINE( 219)		bool _hx_tmp;
HXDLIN( 219)		if (::hx::IsNotNull( tween )) {
HXLINE( 219)			_hx_tmp = tween->_pooled;
            		}
            		else {
HXLINE( 219)			_hx_tmp = true;
            		}
HXDLIN( 219)		if (_hx_tmp) {
HXLINE( 219)			return;
            		}
HXLINE( 220)		 ::gge::framework::flixel::tween::FlxTweenManager owner = tween->manager;
HXLINE( 221)		tween->destroy();
HXLINE( 222)		if (::hx::IsInstanceNotEq( owner,::hx::ObjectPtr<OBJ_>(this) )) {
HXLINE( 222)			return;
            		}
HXLINE( 223)		if ((this->poolMaxSize <= 0)) {
HXLINE( 224)			this->poolDiscardCount++;
HXLINE( 225)			return;
            		}
HXLINE( 228)		bool _hx_tmp1;
HXDLIN( 228)		bool _hx_tmp2;
HXDLIN( 228)		bool _hx_tmp3;
HXDLIN( 228)		bool _hx_tmp4;
HXDLIN( 228)		if ((this->_varPool->indexOf(tween,null()) < 0)) {
HXLINE( 228)			_hx_tmp4 = (this->_numPool->indexOf(tween,null()) >= 0);
            		}
            		else {
HXLINE( 228)			_hx_tmp4 = true;
            		}
HXDLIN( 228)		if (!(_hx_tmp4)) {
HXLINE( 228)			_hx_tmp3 = (this->_anglePool->indexOf(tween,null()) >= 0);
            		}
            		else {
HXLINE( 228)			_hx_tmp3 = true;
            		}
HXDLIN( 228)		if (!(_hx_tmp3)) {
HXLINE( 228)			_hx_tmp2 = (this->_colorPool->indexOf(tween,null()) >= 0);
            		}
            		else {
HXLINE( 228)			_hx_tmp2 = true;
            		}
HXDLIN( 228)		if (!(_hx_tmp2)) {
HXLINE( 228)			_hx_tmp1 = (this->_quadPathPool->indexOf(tween,null()) >= 0);
            		}
            		else {
HXLINE( 228)			_hx_tmp1 = true;
            		}
HXDLIN( 228)		if (_hx_tmp1) {
HXLINE( 230)			return;
            		}
HXLINE( 233)		if (::Std_obj::isOfType(tween,::hx::ClassOf< ::gge::framework::flixel::tween::VarTween >())) {
HXLINE( 234)			if ((this->_varPool->length >= this->poolMaxSize)) {
HXLINE( 234)				this->poolDiscardCount++;
            			}
            			else {
HXLINE( 235)				tween->_pooled = true;
HXDLIN( 235)				tween->_poolManager = ::hx::ObjectPtr<OBJ_>(this);
HXDLIN( 235)				this->_varPool->push(tween);
HXDLIN( 235)				this->poolReturnCount++;
            			}
            		}
            		else {
HXLINE( 236)			if (::Std_obj::isOfType(tween,::hx::ClassOf< ::gge::framework::flixel::tween::NumTween >())) {
HXLINE( 237)				if ((this->_numPool->length >= this->poolMaxSize)) {
HXLINE( 237)					this->poolDiscardCount++;
            				}
            				else {
HXLINE( 238)					tween->_pooled = true;
HXDLIN( 238)					tween->_poolManager = ::hx::ObjectPtr<OBJ_>(this);
HXDLIN( 238)					this->_numPool->push(tween);
HXDLIN( 238)					this->poolReturnCount++;
            				}
            			}
            			else {
HXLINE( 239)				if (::Std_obj::isOfType(tween,::hx::ClassOf< ::gge::framework::flixel::tween::AngleTween >())) {
HXLINE( 240)					if ((this->_anglePool->length >= this->poolMaxSize)) {
HXLINE( 240)						this->poolDiscardCount++;
            					}
            					else {
HXLINE( 241)						tween->_pooled = true;
HXDLIN( 241)						tween->_poolManager = ::hx::ObjectPtr<OBJ_>(this);
HXDLIN( 241)						this->_anglePool->push(tween);
HXDLIN( 241)						this->poolReturnCount++;
            					}
            				}
            				else {
HXLINE( 242)					if (::Std_obj::isOfType(tween,::hx::ClassOf< ::gge::framework::flixel::tween::ColorTween >())) {
HXLINE( 243)						if ((this->_colorPool->length >= this->poolMaxSize)) {
HXLINE( 243)							this->poolDiscardCount++;
            						}
            						else {
HXLINE( 244)							tween->_pooled = true;
HXDLIN( 244)							tween->_poolManager = ::hx::ObjectPtr<OBJ_>(this);
HXDLIN( 244)							this->_colorPool->push(tween);
HXDLIN( 244)							this->poolReturnCount++;
            						}
            					}
            					else {
HXLINE( 245)						if (::Std_obj::isOfType(tween,::hx::ClassOf< ::gge::framework::flixel::tween::QuadPathTween >())) {
HXLINE( 246)							if ((this->_quadPathPool->length >= this->poolMaxSize)) {
HXLINE( 246)								this->poolDiscardCount++;
            							}
            							else {
HXLINE( 247)								tween->_pooled = true;
HXDLIN( 247)								tween->_poolManager = ::hx::ObjectPtr<OBJ_>(this);
HXDLIN( 247)								this->_quadPathPool->push(tween);
HXDLIN( 247)								this->poolReturnCount++;
            							}
            						}
            					}
            				}
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTweenManager_obj,releaseTween,(void))

 ::gge::framework::flixel::tween::VarTween FlxTweenManager_obj::tween( ::Dynamic object, ::Dynamic values,::hx::Null< Float >  __o_duration, ::Dynamic options){
            		Float duration = __o_duration.Default(1);
            	HX_STACKFRAME(&_hx_pos_c735a81ad93b1ad6_255_tween)
HXLINE( 256)		 ::gge::framework::flixel::tween::VarTween tween = this->acquireVar(options);
HXLINE( 257)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 258)			tween->tween(object,values,duration);
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 259)				{
HXLINE( 259)					null();
            				}
HXLINE( 260)				this->releaseTween(tween);
HXLINE( 261)				HX_STACK_DO_THROW(_g);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 264)		if (tween->active) {
HXLINE( 264)			return ( ( ::gge::framework::flixel::tween::VarTween)(this->add(tween,null())) );
            		}
            		else {
HXLINE( 264)			return tween;
            		}
HXDLIN( 264)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC4(FlxTweenManager_obj,tween,return )

 ::gge::framework::flixel::tween::NumTween FlxTweenManager_obj::num(Float fromValue,Float toValue,::hx::Null< Float >  __o_duration, ::Dynamic options, ::Dynamic tweenFunction){
            		Float duration = __o_duration.Default(1);
            	HX_STACKFRAME(&_hx_pos_c735a81ad93b1ad6_269_num)
HXLINE( 270)		 ::gge::framework::flixel::tween::NumTween tween = this->acquireNum(options);
HXLINE( 271)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 272)			tween->tween(fromValue,toValue,duration,tweenFunction);
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 273)				{
HXLINE( 273)					null();
            				}
HXLINE( 274)				this->releaseTween(tween);
HXLINE( 275)				HX_STACK_DO_THROW(_g);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 277)		return ( ( ::gge::framework::flixel::tween::NumTween)(this->add(tween,null())) );
            	}


HX_DEFINE_DYNAMIC_FUNC5(FlxTweenManager_obj,num,return )

 ::gge::framework::flixel::tween::AngleTween FlxTweenManager_obj::angle( ::gge::framework::flixel::FlxSprite sprite,Float fromAngle,Float toAngle,::hx::Null< Float >  __o_duration, ::Dynamic options){
            		Float duration = __o_duration.Default(1);
            	HX_STACKFRAME(&_hx_pos_c735a81ad93b1ad6_282_angle)
HXLINE( 283)		 ::gge::framework::flixel::tween::AngleTween tween = this->acquireAngle(options);
HXLINE( 284)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 285)			tween->tween(fromAngle,toAngle,duration,sprite);
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 286)				{
HXLINE( 286)					null();
            				}
HXLINE( 287)				this->releaseTween(tween);
HXLINE( 288)				HX_STACK_DO_THROW(_g);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 290)		return ( ( ::gge::framework::flixel::tween::AngleTween)(this->add(tween,null())) );
            	}


HX_DEFINE_DYNAMIC_FUNC5(FlxTweenManager_obj,angle,return )

 ::Dynamic FlxTweenManager_obj::add( ::Dynamic tween,::hx::Null< bool >  __o_start){
            		bool start = __o_start.Default(false);
            	HX_STACKFRAME(&_hx_pos_c735a81ad93b1ad6_357_add)
HXLINE( 358)		if (::hx::IsNull( tween )) {
HXLINE( 358)			return null();
            		}
HXLINE( 359)		if (( ( ::gge::framework::flixel::tween::FlxTween)(tween) )->_pooled) {
HXLINE( 359)			this->unpoolTween(( ( ::gge::framework::flixel::tween::FlxTween)(tween) ));
            		}
HXLINE( 360)		if (::hx::IsNull( ( ( ::gge::framework::flixel::tween::FlxTween)(tween) )->manager )) {
HXLINE( 360)			( ( ::gge::framework::flixel::tween::FlxTween)(tween) )->manager = ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE( 361)		if ((this->_tweens->indexOf(tween,null()) < 0)) {
HXLINE( 361)			this->_tweens->push(tween);
            		}
HXLINE( 362)		if (start) {
HXLINE( 362)			( ( ::gge::framework::flixel::tween::FlxTween)(tween) )->start();
            		}
HXLINE( 363)		return tween;
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTweenManager_obj,add,return )

void FlxTweenManager_obj::queueRemoval( ::gge::framework::flixel::tween::FlxTween tween,bool destroy){
            	HX_STACKFRAME(&_hx_pos_c735a81ad93b1ad6_366_queueRemoval)
HXLINE( 367)		if (::hx::IsNull( tween )) {
HXLINE( 367)			return;
            		}
HXLINE( 368)		if (!(tween->removeQueued)) {
HXLINE( 368)			tween->removeQueued = true;
            		}
HXLINE( 370)		if ((this->_pendingRemovals->indexOf(tween,null()) < 0)) {
HXLINE( 370)			this->_pendingRemovals->push(tween);
            		}
HXLINE( 371)		if (destroy) {
HXLINE( 371)			tween->destroyQueued = true;
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTweenManager_obj,queueRemoval,(void))

 ::gge::framework::flixel::tween::FlxTween FlxTweenManager_obj::remove( ::gge::framework::flixel::tween::FlxTween tween,::hx::Null< bool >  __o_destroy){
            		bool destroy = __o_destroy.Default(true);
            	HX_STACKFRAME(&_hx_pos_c735a81ad93b1ad6_375_remove)
HXLINE( 376)		if (::hx::IsNull( tween )) {
HXLINE( 376)			return null();
            		}
HXLINE( 377)		if (tween->_pooled) {
HXLINE( 377)			return tween;
            		}
HXLINE( 379)		if (::hx::IsNotNull( tween )) {
HXLINE( 379)			tween->_suppressActiveRemove = true;
HXDLIN( 379)			tween->set_active(false);
HXDLIN( 379)			tween->_suppressActiveRemove = false;
            		}
HXLINE( 380)		if (this->_updating) {
HXLINE( 381)			this->queueRemoval(tween,destroy);
HXLINE( 382)			return tween;
            		}
HXLINE( 385)		tween->removeQueued = false;
HXLINE( 386)		tween->destroyQueued = false;
HXLINE( 387)		int index = this->_tweens->indexOf(tween,null());
HXLINE( 388)		if ((index >= 0)) {
HXLINE( 388)			this->_tweens->removeRange(index,1);
            		}
HXLINE( 389)		bool _hx_tmp;
HXDLIN( 389)		if (destroy) {
HXLINE( 389)			_hx_tmp = !(tween->_pooled);
            		}
            		else {
HXLINE( 389)			_hx_tmp = false;
            		}
HXDLIN( 389)		if (_hx_tmp) {
HXLINE( 389)			this->releaseTween(tween);
            		}
HXLINE( 390)		return tween;
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTweenManager_obj,remove,return )

void FlxTweenManager_obj::compactRemovals(){
            	HX_STACKFRAME(&_hx_pos_c735a81ad93b1ad6_393_compactRemovals)
HXLINE( 394)		if ((this->_pendingRemovals->length == 0)) {
HXLINE( 394)			return;
            		}
HXLINE( 396)		int write = 0;
HXLINE( 397)		{
HXLINE( 397)			int _g = 0;
HXDLIN( 397)			int _g1 = this->_tweens->length;
HXDLIN( 397)			while((_g < _g1)){
HXLINE( 397)				_g = (_g + 1);
HXLINE( 398)				 ::gge::framework::flixel::tween::FlxTween tween = this->_tweens->__get((_g - 1)).StaticCast<  ::gge::framework::flixel::tween::FlxTween >();
HXLINE( 399)				bool _hx_tmp;
HXDLIN( 399)				bool _hx_tmp1;
HXDLIN( 399)				if (::hx::IsNotNull( tween )) {
HXLINE( 399)					_hx_tmp1 = !(tween->removeQueued);
            				}
            				else {
HXLINE( 399)					_hx_tmp1 = false;
            				}
HXDLIN( 399)				if (_hx_tmp1) {
HXLINE( 399)					_hx_tmp = !(tween->_pooled);
            				}
            				else {
HXLINE( 399)					_hx_tmp = false;
            				}
HXDLIN( 399)				if (_hx_tmp) {
HXLINE( 399)					write = (write + 1);
HXDLIN( 399)					this->_tweens[(write - 1)] = tween;
            				}
            			}
            		}
HXLINE( 401)		this->_tweens->resize(write);
HXLINE( 405)		 ::Dynamic firstError = null();
HXLINE( 406)		int index = 0;
HXLINE( 407)		while((index < this->_pendingRemovals->length)){
HXLINE( 408)			index = (index + 1);
HXDLIN( 408)			 ::gge::framework::flixel::tween::FlxTween tween1 = this->_pendingRemovals->__get((index - 1)).StaticCast<  ::gge::framework::flixel::tween::FlxTween >();
HXLINE( 409)			if (::hx::IsNull( tween1 )) {
HXLINE( 409)				continue;
            			}
HXLINE( 410)			bool shouldDestroy = tween1->destroyQueued;
HXLINE( 411)			tween1->removeQueued = false;
HXLINE( 412)			tween1->destroyQueued = false;
HXLINE( 413)			bool _hx_tmp2;
HXDLIN( 413)			if (shouldDestroy) {
HXLINE( 413)				_hx_tmp2 = !(tween1->_pooled);
            			}
            			else {
HXLINE( 413)				_hx_tmp2 = false;
            			}
HXDLIN( 413)			if (_hx_tmp2) {
HXLINE( 414)				try {
            					HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 415)					this->releaseTween(tween1);
            				} catch( ::Dynamic _hx_e) {
            					if (_hx_e.IsClass<  ::Dynamic >() ){
            						HX_STACK_BEGIN_CATCH
            						 ::Dynamic _g2 = _hx_e;
HXLINE( 416)						{
HXLINE( 416)							null();
            						}
HXLINE( 417)						if (::hx::IsNull( firstError )) {
HXLINE( 417)							firstError = _g2;
            						}
            					}
            					else {
            						HX_STACK_DO_THROW(_hx_e);
            					}
            				}
            			}
            		}
HXLINE( 421)		this->_pendingRemovals->resize(0);
HXLINE( 422)		if (::hx::IsNotNull( firstError )) {
HXLINE( 422)			HX_STACK_DO_THROW(firstError);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTweenManager_obj,compactRemovals,(void))

 ::Dynamic FlxTweenManager_obj::captureError( ::Dynamic error, ::Dynamic firstError){
            	HX_STACKFRAME(&_hx_pos_c735a81ad93b1ad6_426_captureError)
HXLINE( 427)		this->callbackErrorCount++;
HXLINE( 428)		this->lastCallbackError = ::Std_obj::string(error);
HXLINE( 429)		if (::hx::IsNull( firstError )) {
HXLINE( 429)			return error;
            		}
            		else {
HXLINE( 429)			return firstError;
            		}
HXDLIN( 429)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTweenManager_obj,captureError,return )

 ::Dynamic FlxTweenManager_obj::updateTweens(Float scaled,::Array< ::Dynamic> finished){
            	HX_STACKFRAME(&_hx_pos_c735a81ad93b1ad6_436_updateTweens)
HXLINE( 437)		 ::Dynamic firstError = null();
HXLINE( 438)		int index = 0;
HXLINE( 440)		int count = this->_tweens->length;
HXLINE( 441)		while((index < count)){
HXLINE( 442)			 ::gge::framework::flixel::tween::FlxTween tween;
HXDLIN( 442)			if ((index < this->_tweens->length)) {
HXLINE( 442)				tween = this->_tweens->__get(index).StaticCast<  ::gge::framework::flixel::tween::FlxTween >();
            			}
            			else {
HXLINE( 442)				tween = null();
            			}
HXLINE( 443)			index = (index + 1);
HXLINE( 444)			bool _hx_tmp;
HXDLIN( 444)			bool _hx_tmp1;
HXDLIN( 444)			bool _hx_tmp2;
HXDLIN( 444)			if (::hx::IsNotNull( tween )) {
HXLINE( 444)				_hx_tmp2 = !(tween->active);
            			}
            			else {
HXLINE( 444)				_hx_tmp2 = true;
            			}
HXDLIN( 444)			if (!(_hx_tmp2)) {
HXLINE( 444)				_hx_tmp1 = tween->removeQueued;
            			}
            			else {
HXLINE( 444)				_hx_tmp1 = true;
            			}
HXDLIN( 444)			if (!(_hx_tmp1)) {
HXLINE( 444)				_hx_tmp = tween->_pooled;
            			}
            			else {
HXLINE( 444)				_hx_tmp = true;
            			}
HXDLIN( 444)			if (_hx_tmp) {
HXLINE( 444)				continue;
            			}
HXLINE( 445)			if (!(tween->finished)) {
HXLINE( 446)				try {
            					HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 447)					tween->update(scaled);
            				} catch( ::Dynamic _hx_e) {
            					if (_hx_e.IsClass<  ::Dynamic >() ){
            						HX_STACK_BEGIN_CATCH
            						 ::Dynamic _g = _hx_e;
HXLINE( 448)						{
HXLINE( 448)							null();
            						}
HXLINE( 449)						firstError = this->captureError(_g,firstError);
            					}
            					else {
            						HX_STACK_DO_THROW(_hx_e);
            					}
            				}
            			}
HXLINE( 452)			bool _hx_tmp3;
HXDLIN( 452)			bool _hx_tmp4;
HXDLIN( 452)			bool _hx_tmp5;
HXDLIN( 452)			if (tween->finished) {
HXLINE( 452)				_hx_tmp5 = !(tween->removeQueued);
            			}
            			else {
HXLINE( 452)				_hx_tmp5 = false;
            			}
HXDLIN( 452)			if (_hx_tmp5) {
HXLINE( 452)				_hx_tmp4 = tween->active;
            			}
            			else {
HXLINE( 452)				_hx_tmp4 = false;
            			}
HXDLIN( 452)			if (_hx_tmp4) {
HXLINE( 452)				_hx_tmp3 = !(tween->_pooled);
            			}
            			else {
HXLINE( 452)				_hx_tmp3 = false;
            			}
HXDLIN( 452)			if (_hx_tmp3) {
HXLINE( 452)				finished->push(tween);
            			}
            		}
HXLINE( 454)		return firstError;
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTweenManager_obj,updateTweens,return )

 ::Dynamic FlxTweenManager_obj::finishTweens(::Array< ::Dynamic> finished, ::Dynamic firstError){
            	HX_STACKFRAME(&_hx_pos_c735a81ad93b1ad6_461_finishTweens)
HXLINE( 462)		int finishIndex = 0;
HXLINE( 463)		while((finishIndex < finished->length)){
HXLINE( 464)			finishIndex = (finishIndex + 1);
HXDLIN( 464)			 ::gge::framework::flixel::tween::FlxTween tween = finished->__get((finishIndex - 1)).StaticCast<  ::gge::framework::flixel::tween::FlxTween >();
HXLINE( 465)			bool _hx_tmp;
HXDLIN( 465)			bool _hx_tmp1;
HXDLIN( 465)			bool _hx_tmp2;
HXDLIN( 465)			if (::hx::IsNotNull( tween )) {
HXLINE( 465)				_hx_tmp2 = tween->removeQueued;
            			}
            			else {
HXLINE( 465)				_hx_tmp2 = true;
            			}
HXDLIN( 465)			if (!(_hx_tmp2)) {
HXLINE( 465)				_hx_tmp1 = !(tween->active);
            			}
            			else {
HXLINE( 465)				_hx_tmp1 = true;
            			}
HXDLIN( 465)			if (!(_hx_tmp1)) {
HXLINE( 465)				_hx_tmp = tween->_pooled;
            			}
            			else {
HXLINE( 465)				_hx_tmp = true;
            			}
HXDLIN( 465)			if (_hx_tmp) {
HXLINE( 465)				continue;
            			}
HXLINE( 466)			try {
            				HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 467)				tween->finish();
            			} catch( ::Dynamic _hx_e) {
            				if (_hx_e.IsClass<  ::Dynamic >() ){
            					HX_STACK_BEGIN_CATCH
            					 ::Dynamic _g = _hx_e;
HXLINE( 468)					{
HXLINE( 468)						null();
            					}
HXLINE( 469)					firstError = this->captureError(_g,firstError);
            				}
            				else {
            					HX_STACK_DO_THROW(_hx_e);
            				}
            			}
            		}
HXLINE( 472)		return firstError;
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTweenManager_obj,finishTweens,return )

void FlxTweenManager_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_c735a81ad93b1ad6_476_update)
HXLINE( 477)		bool _hx_tmp;
HXDLIN( 477)		bool _hx_tmp1;
HXDLIN( 477)		bool _hx_tmp2;
HXDLIN( 477)		if (!(this->_updating)) {
HXLINE( 477)			_hx_tmp2 = this->paused;
            		}
            		else {
HXLINE( 477)			_hx_tmp2 = true;
            		}
HXDLIN( 477)		if (!(_hx_tmp2)) {
HXLINE( 477)			_hx_tmp1 = (this->timeScale <= 0);
            		}
            		else {
HXLINE( 477)			_hx_tmp1 = true;
            		}
HXDLIN( 477)		if (!(_hx_tmp1)) {
HXLINE( 477)			_hx_tmp = (this->_tweens->length == 0);
            		}
            		else {
HXLINE( 477)			_hx_tmp = true;
            		}
HXDLIN( 477)		if (_hx_tmp) {
HXLINE( 477)			return;
            		}
HXLINE( 478)		bool _hx_tmp3;
HXDLIN( 478)		if (::Math_obj::isFinite(elapsed)) {
HXLINE( 478)			_hx_tmp3 = (elapsed < 0);
            		}
            		else {
HXLINE( 478)			_hx_tmp3 = true;
            		}
HXDLIN( 478)		if (_hx_tmp3) {
HXLINE( 478)			elapsed = ( (Float)(0) );
            		}
HXLINE( 479)		Float scaled = (elapsed * this->timeScale);
HXLINE( 480)		bool _hx_tmp4;
HXDLIN( 480)		if (::Math_obj::isFinite(scaled)) {
HXLINE( 480)			_hx_tmp4 = (scaled < 0);
            		}
            		else {
HXLINE( 480)			_hx_tmp4 = true;
            		}
HXDLIN( 480)		if (_hx_tmp4) {
HXLINE( 480)			return;
            		}
HXLINE( 482)		::Array< ::Dynamic> finished = this->_finishedScratch;
HXLINE( 483)		finished->resize(0);
HXLINE( 484)		this->_updating = true;
HXLINE( 485)		 ::Dynamic firstError = null();
HXLINE( 489)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 490)			firstError = this->updateTweens(scaled,finished);
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 491)				{
HXLINE( 491)					null();
            				}
HXLINE( 492)				firstError = this->captureError(_g,firstError);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 495)		if ((finished->length > 0)) {
HXLINE( 496)			try {
            				HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 497)				firstError = this->finishTweens(finished,firstError);
            			} catch( ::Dynamic _hx_e) {
            				if (_hx_e.IsClass<  ::Dynamic >() ){
            					HX_STACK_BEGIN_CATCH
            					 ::Dynamic _g1 = _hx_e;
HXLINE( 498)					{
HXLINE( 498)						null();
            					}
HXLINE( 499)					firstError = this->captureError(_g1,firstError);
            				}
            				else {
            					HX_STACK_DO_THROW(_hx_e);
            				}
            			}
            		}
HXLINE( 504)		this->_updating = false;
HXLINE( 505)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 506)			this->compactRemovals();
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g2 = _hx_e;
HXLINE( 507)				{
HXLINE( 507)					null();
            				}
HXLINE( 508)				firstError = this->captureError(_g2,firstError);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 510)		finished->resize(0);
HXLINE( 511)		if (::hx::IsNotNull( firstError )) {
HXLINE( 511)			HX_STACK_DO_THROW(firstError);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTweenManager_obj,update,(void))

void FlxTweenManager_obj::clear(){
            	HX_STACKFRAME(&_hx_pos_c735a81ad93b1ad6_515_clear)
HXLINE( 516)		if (this->_updating) {
HXLINE( 517)			int index = 0;
HXLINE( 518)			while((index < this->_tweens->length)){
HXLINE( 519)				index = (index + 1);
HXDLIN( 519)				 ::gge::framework::flixel::tween::FlxTween tween = this->_tweens->__get((index - 1)).StaticCast<  ::gge::framework::flixel::tween::FlxTween >();
HXLINE( 520)				bool _hx_tmp;
HXDLIN( 520)				if (::hx::IsNotNull( tween )) {
HXLINE( 520)					_hx_tmp = tween->_pooled;
            				}
            				else {
HXLINE( 520)					_hx_tmp = true;
            				}
HXDLIN( 520)				if (_hx_tmp) {
HXLINE( 520)					continue;
            				}
HXLINE( 521)				if (::hx::IsNotNull( tween )) {
HXLINE( 521)					tween->_suppressActiveRemove = true;
HXDLIN( 521)					tween->set_active(false);
HXDLIN( 521)					tween->_suppressActiveRemove = false;
            				}
HXLINE( 522)				this->queueRemoval(tween,true);
            			}
HXLINE( 524)			return;
            		}
HXLINE( 527)		if ((this->_pendingRemovals->length > 0)) {
HXLINE( 528)			int pendingIndex = 0;
HXLINE( 529)			while((pendingIndex < this->_pendingRemovals->length)){
HXLINE( 530)				pendingIndex = (pendingIndex + 1);
HXDLIN( 530)				 ::gge::framework::flixel::tween::FlxTween tween1 = this->_pendingRemovals->__get((pendingIndex - 1)).StaticCast<  ::gge::framework::flixel::tween::FlxTween >();
HXLINE( 531)				if (::hx::IsNull( tween1 )) {
HXLINE( 531)					continue;
            				}
HXLINE( 532)				if (::hx::IsNotNull( tween1 )) {
HXLINE( 532)					tween1->_suppressActiveRemove = true;
HXDLIN( 532)					tween1->set_active(false);
HXDLIN( 532)					tween1->_suppressActiveRemove = false;
            				}
HXLINE( 533)				tween1->removeQueued = false;
HXLINE( 534)				tween1->destroyQueued = false;
HXLINE( 535)				if (!(tween1->_pooled)) {
HXLINE( 535)					this->releaseTween(tween1);
            				}
            			}
HXLINE( 537)			this->_pendingRemovals->resize(0);
            		}
HXLINE( 540)		::Array< ::Dynamic> snapshot = this->_tweens->copy();
HXLINE( 541)		this->_tweens->resize(0);
HXLINE( 542)		int index1 = 0;
HXLINE( 543)		while((index1 < snapshot->length)){
HXLINE( 544)			index1 = (index1 + 1);
HXDLIN( 544)			 ::gge::framework::flixel::tween::FlxTween tween2 = snapshot->__get((index1 - 1)).StaticCast<  ::gge::framework::flixel::tween::FlxTween >();
HXLINE( 545)			bool _hx_tmp1;
HXDLIN( 545)			if (::hx::IsNotNull( tween2 )) {
HXLINE( 545)				_hx_tmp1 = tween2->_pooled;
            			}
            			else {
HXLINE( 545)				_hx_tmp1 = true;
            			}
HXDLIN( 545)			if (_hx_tmp1) {
HXLINE( 545)				continue;
            			}
HXLINE( 546)			if (::hx::IsNotNull( tween2 )) {
HXLINE( 546)				tween2->_suppressActiveRemove = true;
HXDLIN( 546)				tween2->set_active(false);
HXDLIN( 546)				tween2->_suppressActiveRemove = false;
            			}
HXLINE( 547)			tween2->removeQueued = false;
HXLINE( 548)			tween2->destroyQueued = false;
HXLINE( 549)			this->releaseTween(tween2);
            		}
HXLINE( 553)		this->_finishedScratch->resize(0);
HXLINE( 554)		if ((this->_forEachDepth == 0)) {
HXLINE( 554)			this->_forEachScratch->resize(0);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTweenManager_obj,clear,(void))

void FlxTweenManager_obj::cancelTweensOf( ::Dynamic object,::Array< ::String > fieldPaths){
            	HX_STACKFRAME(&_hx_pos_c735a81ad93b1ad6_560_cancelTweensOf)
HXLINE( 561)		bool _hx_tmp;
HXDLIN( 561)		if (::hx::IsNotNull( object )) {
HXLINE( 561)			_hx_tmp = (this->_tweens->length == 0);
            		}
            		else {
HXLINE( 561)			_hx_tmp = true;
            		}
HXDLIN( 561)		if (_hx_tmp) {
HXLINE( 561)			return;
            		}
HXLINE( 562)		int index = (this->_tweens->length - 1);
HXLINE( 563)		while((index >= 0)){
HXLINE( 564)			if ((index >= this->_tweens->length)) {
HXLINE( 564)				index = (this->_tweens->length - 1);
            			}
HXLINE( 565)			 ::gge::framework::flixel::tween::FlxTween tween;
HXDLIN( 565)			if ((index >= 0)) {
HXLINE( 565)				tween = this->_tweens->__get(index).StaticCast<  ::gge::framework::flixel::tween::FlxTween >();
            			}
            			else {
HXLINE( 565)				tween = null();
            			}
HXLINE( 566)			index = (index - 1);
HXLINE( 567)			bool _hx_tmp1;
HXDLIN( 567)			if (::hx::IsNotNull( tween )) {
HXLINE( 567)				_hx_tmp1 = this->matchesTweenOf(tween,object,fieldPaths);
            			}
            			else {
HXLINE( 567)				_hx_tmp1 = false;
            			}
HXDLIN( 567)			if (_hx_tmp1) {
HXLINE( 568)				tween->cancelChain();
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTweenManager_obj,cancelTweensOf,(void))

bool FlxTweenManager_obj::matchesTweenOf( ::gge::framework::flixel::tween::FlxTween tween, ::Dynamic object,::Array< ::String > fieldPaths){
            	HX_STACKFRAME(&_hx_pos_c735a81ad93b1ad6_611_matchesTweenOf)
HXLINE( 612)		bool _hx_tmp;
HXDLIN( 612)		if (::hx::IsNotNull( tween )) {
HXLINE( 612)			_hx_tmp = ::hx::IsNull( object );
            		}
            		else {
HXLINE( 612)			_hx_tmp = true;
            		}
HXDLIN( 612)		if (_hx_tmp) {
HXLINE( 612)			return false;
            		}
HXLINE( 613)		bool _hx_tmp1;
HXDLIN( 613)		if (::hx::IsNotNull( fieldPaths )) {
HXLINE( 613)			_hx_tmp1 = (fieldPaths->length == 0);
            		}
            		else {
HXLINE( 613)			_hx_tmp1 = true;
            		}
HXDLIN( 613)		if (_hx_tmp1) {
HXLINE( 613)			return tween->isTweenOf(object,null());
            		}
HXLINE( 614)		{
HXLINE( 614)			int _g = 0;
HXDLIN( 614)			while((_g < fieldPaths->length)){
HXLINE( 614)				::String field = fieldPaths->__get(_g);
HXDLIN( 614)				_g = (_g + 1);
HXLINE( 615)				if (tween->isTweenOf(object,field)) {
HXLINE( 615)					return true;
            				}
            			}
            		}
HXLINE( 617)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC3(FlxTweenManager_obj,matchesTweenOf,return )


::hx::ObjectPtr< FlxTweenManager_obj > FlxTweenManager_obj::__new() {
	::hx::ObjectPtr< FlxTweenManager_obj > __this = new FlxTweenManager_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxTweenManager_obj > FlxTweenManager_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxTweenManager_obj *__this = (FlxTweenManager_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxTweenManager_obj), true, "gge.framework.flixel.tween.FlxTweenManager"));
	*(void **)__this = FlxTweenManager_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

FlxTweenManager_obj::FlxTweenManager_obj()
{
}

void FlxTweenManager_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxTweenManager);
	HX_MARK_MEMBER_NAME(_tweens,"_tweens");
	HX_MARK_MEMBER_NAME(_finishedScratch,"_finishedScratch");
	HX_MARK_MEMBER_NAME(_updating,"_updating");
	HX_MARK_MEMBER_NAME(_pendingRemovals,"_pendingRemovals");
	HX_MARK_MEMBER_NAME(_forEachScratch,"_forEachScratch");
	HX_MARK_MEMBER_NAME(_forEachDepth,"_forEachDepth");
	HX_MARK_MEMBER_NAME(_varPool,"_varPool");
	HX_MARK_MEMBER_NAME(_numPool,"_numPool");
	HX_MARK_MEMBER_NAME(_anglePool,"_anglePool");
	HX_MARK_MEMBER_NAME(_colorPool,"_colorPool");
	HX_MARK_MEMBER_NAME(_quadPathPool,"_quadPathPool");
	HX_MARK_MEMBER_NAME(poolMaxSize,"poolMaxSize");
	HX_MARK_MEMBER_NAME(poolReuseCount,"poolReuseCount");
	HX_MARK_MEMBER_NAME(poolCreateCount,"poolCreateCount");
	HX_MARK_MEMBER_NAME(poolDiscardCount,"poolDiscardCount");
	HX_MARK_MEMBER_NAME(poolReturnCount,"poolReturnCount");
	HX_MARK_MEMBER_NAME(callbackErrorCount,"callbackErrorCount");
	HX_MARK_MEMBER_NAME(lastCallbackError,"lastCallbackError");
	HX_MARK_MEMBER_NAME(paused,"paused");
	HX_MARK_MEMBER_NAME(timeScale,"timeScale");
	HX_MARK_END_CLASS();
}

void FlxTweenManager_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(_tweens,"_tweens");
	HX_VISIT_MEMBER_NAME(_finishedScratch,"_finishedScratch");
	HX_VISIT_MEMBER_NAME(_updating,"_updating");
	HX_VISIT_MEMBER_NAME(_pendingRemovals,"_pendingRemovals");
	HX_VISIT_MEMBER_NAME(_forEachScratch,"_forEachScratch");
	HX_VISIT_MEMBER_NAME(_forEachDepth,"_forEachDepth");
	HX_VISIT_MEMBER_NAME(_varPool,"_varPool");
	HX_VISIT_MEMBER_NAME(_numPool,"_numPool");
	HX_VISIT_MEMBER_NAME(_anglePool,"_anglePool");
	HX_VISIT_MEMBER_NAME(_colorPool,"_colorPool");
	HX_VISIT_MEMBER_NAME(_quadPathPool,"_quadPathPool");
	HX_VISIT_MEMBER_NAME(poolMaxSize,"poolMaxSize");
	HX_VISIT_MEMBER_NAME(poolReuseCount,"poolReuseCount");
	HX_VISIT_MEMBER_NAME(poolCreateCount,"poolCreateCount");
	HX_VISIT_MEMBER_NAME(poolDiscardCount,"poolDiscardCount");
	HX_VISIT_MEMBER_NAME(poolReturnCount,"poolReturnCount");
	HX_VISIT_MEMBER_NAME(callbackErrorCount,"callbackErrorCount");
	HX_VISIT_MEMBER_NAME(lastCallbackError,"lastCallbackError");
	HX_VISIT_MEMBER_NAME(paused,"paused");
	HX_VISIT_MEMBER_NAME(timeScale,"timeScale");
}

::hx::Val FlxTweenManager_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"num") ) { return ::hx::Val( num_dyn() ); }
		if (HX_FIELD_EQ(inName,"add") ) { return ::hx::Val( add_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"tween") ) { return ::hx::Val( tween_dyn() ); }
		if (HX_FIELD_EQ(inName,"angle") ) { return ::hx::Val( angle_dyn() ); }
		if (HX_FIELD_EQ(inName,"clear") ) { return ::hx::Val( clear_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"paused") ) { return ::hx::Val( paused ); }
		if (HX_FIELD_EQ(inName,"remove") ) { return ::hx::Val( remove_dyn() ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"_tweens") ) { return ::hx::Val( _tweens ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"_varPool") ) { return ::hx::Val( _varPool ); }
		if (HX_FIELD_EQ(inName,"_numPool") ) { return ::hx::Val( _numPool ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"_updating") ) { return ::hx::Val( _updating ); }
		if (HX_FIELD_EQ(inName,"timeScale") ) { return ::hx::Val( timeScale ); }
		if (HX_FIELD_EQ(inName,"clearPool") ) { return ::hx::Val( clearPool_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"_anglePool") ) { return ::hx::Val( _anglePool ); }
		if (HX_FIELD_EQ(inName,"_colorPool") ) { return ::hx::Val( _colorPool ); }
		if (HX_FIELD_EQ(inName,"acquireVar") ) { return ::hx::Val( acquireVar_dyn() ); }
		if (HX_FIELD_EQ(inName,"acquireNum") ) { return ::hx::Val( acquireNum_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"poolMaxSize") ) { return ::hx::Val( poolMaxSize ); }
		if (HX_FIELD_EQ(inName,"unpoolTween") ) { return ::hx::Val( unpoolTween_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"acquireAngle") ) { return ::hx::Val( acquireAngle_dyn() ); }
		if (HX_FIELD_EQ(inName,"releaseTween") ) { return ::hx::Val( releaseTween_dyn() ); }
		if (HX_FIELD_EQ(inName,"queueRemoval") ) { return ::hx::Val( queueRemoval_dyn() ); }
		if (HX_FIELD_EQ(inName,"captureError") ) { return ::hx::Val( captureError_dyn() ); }
		if (HX_FIELD_EQ(inName,"updateTweens") ) { return ::hx::Val( updateTweens_dyn() ); }
		if (HX_FIELD_EQ(inName,"finishTweens") ) { return ::hx::Val( finishTweens_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"_forEachDepth") ) { return ::hx::Val( _forEachDepth ); }
		if (HX_FIELD_EQ(inName,"_quadPathPool") ) { return ::hx::Val( _quadPathPool ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"poolReuseCount") ) { return ::hx::Val( poolReuseCount ); }
		if (HX_FIELD_EQ(inName,"cancelTweensOf") ) { return ::hx::Val( cancelTweensOf_dyn() ); }
		if (HX_FIELD_EQ(inName,"matchesTweenOf") ) { return ::hx::Val( matchesTweenOf_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"_forEachScratch") ) { return ::hx::Val( _forEachScratch ); }
		if (HX_FIELD_EQ(inName,"poolCreateCount") ) { return ::hx::Val( poolCreateCount ); }
		if (HX_FIELD_EQ(inName,"poolReturnCount") ) { return ::hx::Val( poolReturnCount ); }
		if (HX_FIELD_EQ(inName,"compactRemovals") ) { return ::hx::Val( compactRemovals_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"_finishedScratch") ) { return ::hx::Val( _finishedScratch ); }
		if (HX_FIELD_EQ(inName,"_pendingRemovals") ) { return ::hx::Val( _pendingRemovals ); }
		if (HX_FIELD_EQ(inName,"poolDiscardCount") ) { return ::hx::Val( poolDiscardCount ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"lastCallbackError") ) { return ::hx::Val( lastCallbackError ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"callbackErrorCount") ) { return ::hx::Val( callbackErrorCount ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxTweenManager_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"paused") ) { paused=inValue.Cast< bool >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"_tweens") ) { _tweens=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"_varPool") ) { _varPool=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_numPool") ) { _numPool=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"_updating") ) { _updating=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"timeScale") ) { timeScale=inValue.Cast< Float >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"_anglePool") ) { _anglePool=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_colorPool") ) { _colorPool=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"poolMaxSize") ) { poolMaxSize=inValue.Cast< int >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"_forEachDepth") ) { _forEachDepth=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_quadPathPool") ) { _quadPathPool=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"poolReuseCount") ) { poolReuseCount=inValue.Cast< int >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"_forEachScratch") ) { _forEachScratch=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		if (HX_FIELD_EQ(inName,"poolCreateCount") ) { poolCreateCount=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"poolReturnCount") ) { poolReturnCount=inValue.Cast< int >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"_finishedScratch") ) { _finishedScratch=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_pendingRemovals") ) { _pendingRemovals=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		if (HX_FIELD_EQ(inName,"poolDiscardCount") ) { poolDiscardCount=inValue.Cast< int >(); return inValue; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"lastCallbackError") ) { lastCallbackError=inValue.Cast< ::String >(); return inValue; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"callbackErrorCount") ) { callbackErrorCount=inValue.Cast< int >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxTweenManager_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("_tweens",47,85,9b,97));
	outFields->push(HX_("_finishedScratch",69,4a,7e,98));
	outFields->push(HX_("_updating",e5,3a,93,bf));
	outFields->push(HX_("_pendingRemovals",bf,d0,f8,6f));
	outFields->push(HX_("_forEachScratch",4f,71,17,bd));
	outFields->push(HX_("_forEachDepth",d8,81,be,31));
	outFields->push(HX_("_varPool",e4,e4,1e,06));
	outFields->push(HX_("_numPool",c3,7f,95,d7));
	outFields->push(HX_("_anglePool",10,52,24,23));
	outFields->push(HX_("_colorPool",a0,87,6c,81));
	outFields->push(HX_("_quadPathPool",e7,ef,c6,29));
	outFields->push(HX_("poolMaxSize",09,b4,62,f3));
	outFields->push(HX_("poolReuseCount",b7,25,08,2d));
	outFields->push(HX_("poolCreateCount",b7,c8,86,ea));
	outFields->push(HX_("poolDiscardCount",cd,d4,57,e5));
	outFields->push(HX_("poolReturnCount",83,5e,e8,cd));
	outFields->push(HX_("callbackErrorCount",0c,9a,e0,91));
	outFields->push(HX_("lastCallbackError",8d,1f,b3,d3));
	outFields->push(HX_("paused",ae,40,84,ef));
	outFields->push(HX_("timeScale",3d,a3,bf,2d));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxTweenManager_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxTweenManager_obj,_tweens),HX_("_tweens",47,85,9b,97)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxTweenManager_obj,_finishedScratch),HX_("_finishedScratch",69,4a,7e,98)},
	{::hx::fsBool,(int)offsetof(FlxTweenManager_obj,_updating),HX_("_updating",e5,3a,93,bf)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxTweenManager_obj,_pendingRemovals),HX_("_pendingRemovals",bf,d0,f8,6f)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxTweenManager_obj,_forEachScratch),HX_("_forEachScratch",4f,71,17,bd)},
	{::hx::fsInt,(int)offsetof(FlxTweenManager_obj,_forEachDepth),HX_("_forEachDepth",d8,81,be,31)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxTweenManager_obj,_varPool),HX_("_varPool",e4,e4,1e,06)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxTweenManager_obj,_numPool),HX_("_numPool",c3,7f,95,d7)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxTweenManager_obj,_anglePool),HX_("_anglePool",10,52,24,23)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxTweenManager_obj,_colorPool),HX_("_colorPool",a0,87,6c,81)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxTweenManager_obj,_quadPathPool),HX_("_quadPathPool",e7,ef,c6,29)},
	{::hx::fsInt,(int)offsetof(FlxTweenManager_obj,poolMaxSize),HX_("poolMaxSize",09,b4,62,f3)},
	{::hx::fsInt,(int)offsetof(FlxTweenManager_obj,poolReuseCount),HX_("poolReuseCount",b7,25,08,2d)},
	{::hx::fsInt,(int)offsetof(FlxTweenManager_obj,poolCreateCount),HX_("poolCreateCount",b7,c8,86,ea)},
	{::hx::fsInt,(int)offsetof(FlxTweenManager_obj,poolDiscardCount),HX_("poolDiscardCount",cd,d4,57,e5)},
	{::hx::fsInt,(int)offsetof(FlxTweenManager_obj,poolReturnCount),HX_("poolReturnCount",83,5e,e8,cd)},
	{::hx::fsInt,(int)offsetof(FlxTweenManager_obj,callbackErrorCount),HX_("callbackErrorCount",0c,9a,e0,91)},
	{::hx::fsString,(int)offsetof(FlxTweenManager_obj,lastCallbackError),HX_("lastCallbackError",8d,1f,b3,d3)},
	{::hx::fsBool,(int)offsetof(FlxTweenManager_obj,paused),HX_("paused",ae,40,84,ef)},
	{::hx::fsFloat,(int)offsetof(FlxTweenManager_obj,timeScale),HX_("timeScale",3d,a3,bf,2d)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxTweenManager_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxTweenManager_obj_sMemberFields[] = {
	HX_("_tweens",47,85,9b,97),
	HX_("_finishedScratch",69,4a,7e,98),
	HX_("_updating",e5,3a,93,bf),
	HX_("_pendingRemovals",bf,d0,f8,6f),
	HX_("_forEachScratch",4f,71,17,bd),
	HX_("_forEachDepth",d8,81,be,31),
	HX_("_varPool",e4,e4,1e,06),
	HX_("_numPool",c3,7f,95,d7),
	HX_("_anglePool",10,52,24,23),
	HX_("_colorPool",a0,87,6c,81),
	HX_("_quadPathPool",e7,ef,c6,29),
	HX_("poolMaxSize",09,b4,62,f3),
	HX_("poolReuseCount",b7,25,08,2d),
	HX_("poolCreateCount",b7,c8,86,ea),
	HX_("poolDiscardCount",cd,d4,57,e5),
	HX_("poolReturnCount",83,5e,e8,cd),
	HX_("callbackErrorCount",0c,9a,e0,91),
	HX_("lastCallbackError",8d,1f,b3,d3),
	HX_("paused",ae,40,84,ef),
	HX_("timeScale",3d,a3,bf,2d),
	HX_("clearPool",09,69,1d,be),
	HX_("unpoolTween",76,82,1b,7f),
	HX_("acquireVar",b1,d4,51,92),
	HX_("acquireNum",10,d4,4b,92),
	HX_("acquireAngle",1d,c0,1a,1b),
	HX_("releaseTween",24,43,93,e0),
	HX_("tween",6b,aa,70,19),
	HX_("num",46,de,53,00),
	HX_("angle",d3,43,e2,22),
	HX_("add",21,f2,49,00),
	HX_("queueRemoval",9b,fa,14,82),
	HX_("remove",44,9c,88,04),
	HX_("compactRemovals",8a,2d,6c,ca),
	HX_("captureError",62,c5,45,08),
	HX_("updateTweens",91,1a,e8,28),
	HX_("finishTweens",5b,a8,9d,26),
	HX_("update",09,86,05,87),
	HX_("clear",8d,71,5b,48),
	HX_("cancelTweensOf",79,a6,0d,94),
	HX_("matchesTweenOf",af,5f,b7,9f),
	::String(null()) };

::hx::Class FlxTweenManager_obj::__mClass;

void FlxTweenManager_obj::__register()
{
	FlxTweenManager_obj _hx_dummy;
	FlxTweenManager_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.tween.FlxTweenManager",18,14,2d,51);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxTweenManager_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxTweenManager_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxTweenManager_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxTweenManager_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace tween
