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
#ifndef INCLUDED_gge_framework_flixel_FlxSprite
#include <gge/framework/flixel/FlxSprite.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_AngleTween
#include <gge/framework/flixel/tween/AngleTween.h>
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
#ifndef INCLUDED_gge_framework_flixel_tween_VarTween
#include <gge/framework/flixel/tween/VarTween.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_3120e603244bade8_20_new,"gge.framework.flixel.tween.FlxTween","new",0x93b80a47,"gge.framework.flixel.tween.FlxTween.new","gge/framework/flixel/tween/FlxTween.hx",20,0x2c6c18c9)
HX_LOCAL_STACK_FRAME(_hx_pos_3120e603244bade8_195_resetBaseState,"gge.framework.flixel.tween.FlxTween","resetBaseState",0x00a0d5ea,"gge.framework.flixel.tween.FlxTween.resetBaseState","gge/framework/flixel/tween/FlxTween.hx",195,0x2c6c18c9)
HX_LOCAL_STACK_FRAME(_hx_pos_3120e603244bade8_229_configure,"gge.framework.flixel.tween.FlxTween","configure",0xc40f1b0d,"gge.framework.flixel.tween.FlxTween.configure","gge/framework/flixel/tween/FlxTween.hx",229,0x2c6c18c9)
HX_LOCAL_STACK_FRAME(_hx_pos_3120e603244bade8_246_clearCallbacks,"gge.framework.flixel.tween.FlxTween","clearCallbacks",0x7705993a,"gge.framework.flixel.tween.FlxTween.clearCallbacks","gge/framework/flixel/tween/FlxTween.hx",246,0x2c6c18c9)
HX_LOCAL_STACK_FRAME(_hx_pos_3120e603244bade8_253_clearTargetState,"gge.framework.flixel.tween.FlxTween","clearTargetState",0xbdffd62c,"gge.framework.flixel.tween.FlxTween.clearTargetState","gge/framework/flixel/tween/FlxTween.hx",253,0x2c6c18c9)
HX_LOCAL_STACK_FRAME(_hx_pos_3120e603244bade8_265_start,"gge.framework.flixel.tween.FlxTween","start",0xe45f3609,"gge.framework.flixel.tween.FlxTween.start","gge/framework/flixel/tween/FlxTween.hx",265,0x2c6c18c9)
HX_LOCAL_STACK_FRAME(_hx_pos_3120e603244bade8_309_update,"gge.framework.flixel.tween.FlxTween","update",0x6ffb3682,"gge.framework.flixel.tween.FlxTween.update","gge/framework/flixel/tween/FlxTween.hx",309,0x2c6c18c9)
HX_LOCAL_STACK_FRAME(_hx_pos_3120e603244bade8_325_updateInternal,"gge.framework.flixel.tween.FlxTween","updateInternal",0x6fe0abdf,"gge.framework.flixel.tween.FlxTween.updateInternal","gge/framework/flixel/tween/FlxTween.hx",325,0x2c6c18c9)
HX_LOCAL_STACK_FRAME(_hx_pos_3120e603244bade8_420_applyValues,"gge.framework.flixel.tween.FlxTween","applyValues",0x3b4cbcd7,"gge.framework.flixel.tween.FlxTween.applyValues","gge/framework/flixel/tween/FlxTween.hx",420,0x2c6c18c9)
HX_LOCAL_STACK_FRAME(_hx_pos_3120e603244bade8_426_finish,"gge.framework.flixel.tween.FlxTween","finish",0x6f74f0cc,"gge.framework.flixel.tween.FlxTween.finish","gge/framework/flixel/tween/FlxTween.hx",426,0x2c6c18c9)
HX_LOCAL_STACK_FRAME(_hx_pos_3120e603244bade8_522_cancel,"gge.framework.flixel.tween.FlxTween","cancel",0xa1299df3,"gge.framework.flixel.tween.FlxTween.cancel","gge/framework/flixel/tween/FlxTween.hx",522,0x2c6c18c9)
HX_LOCAL_STACK_FRAME(_hx_pos_3120e603244bade8_546_cancelChain,"gge.framework.flixel.tween.FlxTween","cancelChain",0x9376f60e,"gge.framework.flixel.tween.FlxTween.cancelChain","gge/framework/flixel/tween/FlxTween.hx",546,0x2c6c18c9)
HX_LOCAL_STACK_FRAME(_hx_pos_3120e603244bade8_587_onEnd,"gge.framework.flixel.tween.FlxTween","onEnd",0x92b859a3,"gge.framework.flixel.tween.FlxTween.onEnd","gge/framework/flixel/tween/FlxTween.hx",587,0x2c6c18c9)
HX_LOCAL_STACK_FRAME(_hx_pos_3120e603244bade8_593_setVarsOnEnd,"gge.framework.flixel.tween.FlxTween","setVarsOnEnd",0x48dd9de7,"gge.framework.flixel.tween.FlxTween.setVarsOnEnd","gge/framework/flixel/tween/FlxTween.hx",593,0x2c6c18c9)
HX_LOCAL_STACK_FRAME(_hx_pos_3120e603244bade8_601_clearChainOwner,"gge.framework.flixel.tween.FlxTween","clearChainOwner",0xfcdb6fc6,"gge.framework.flixel.tween.FlxTween.clearChainOwner","gge/framework/flixel/tween/FlxTween.hx",601,0x2c6c18c9)
HX_LOCAL_STACK_FRAME(_hx_pos_3120e603244bade8_628_processTweenChain,"gge.framework.flixel.tween.FlxTween","processTweenChain",0x75c57e0c,"gge.framework.flixel.tween.FlxTween.processTweenChain","gge/framework/flixel/tween/FlxTween.hx",628,0x2c6c18c9)
HX_LOCAL_STACK_FRAME(_hx_pos_3120e603244bade8_652_doNextTween,"gge.framework.flixel.tween.FlxTween","doNextTween",0xc94f7c54,"gge.framework.flixel.tween.FlxTween.doNextTween","gge/framework/flixel/tween/FlxTween.hx",652,0x2c6c18c9)
HX_LOCAL_STACK_FRAME(_hx_pos_3120e603244bade8_666_setChain,"gge.framework.flixel.tween.FlxTween","setChain",0xaa057eb8,"gge.framework.flixel.tween.FlxTween.setChain","gge/framework/flixel/tween/FlxTween.hx",666,0x2c6c18c9)
HX_LOCAL_STACK_FRAME(_hx_pos_3120e603244bade8_681_restart,"gge.framework.flixel.tween.FlxTween","restart",0x58aa8136,"gge.framework.flixel.tween.FlxTween.restart","gge/framework/flixel/tween/FlxTween.hx",681,0x2c6c18c9)
HX_LOCAL_STACK_FRAME(_hx_pos_3120e603244bade8_690_isTweenOf,"gge.framework.flixel.tween.FlxTween","isTweenOf",0xde723ebf,"gge.framework.flixel.tween.FlxTween.isTweenOf","gge/framework/flixel/tween/FlxTween.hx",690,0x2c6c18c9)
HX_LOCAL_STACK_FRAME(_hx_pos_3120e603244bade8_694_setDelays,"gge.framework.flixel.tween.FlxTween","setDelays",0xce3051f9,"gge.framework.flixel.tween.FlxTween.setDelays","gge/framework/flixel/tween/FlxTween.hx",694,0x2c6c18c9)
HX_LOCAL_STACK_FRAME(_hx_pos_3120e603244bade8_701_destroy,"gge.framework.flixel.tween.FlxTween","destroy",0x128ae661,"gge.framework.flixel.tween.FlxTween.destroy","gge/framework/flixel/tween/FlxTween.hx",701,0x2c6c18c9)
HX_LOCAL_STACK_FRAME(_hx_pos_3120e603244bade8_729_resetForPool,"gge.framework.flixel.tween.FlxTween","resetForPool",0x35eb43af,"gge.framework.flixel.tween.FlxTween.resetForPool","gge/framework/flixel/tween/FlxTween.hx",729,0x2c6c18c9)
HX_LOCAL_STACK_FRAME(_hx_pos_3120e603244bade8_759_set_type,"gge.framework.flixel.tween.FlxTween","set_type",0xd13e8870,"gge.framework.flixel.tween.FlxTween.set_type","gge/framework/flixel/tween/FlxTween.hx",759,0x2c6c18c9)
HX_LOCAL_STACK_FRAME(_hx_pos_3120e603244bade8_766_set_active,"gge.framework.flixel.tween.FlxTween","set_active",0x435530fc,"gge.framework.flixel.tween.FlxTween.set_active","gge/framework/flixel/tween/FlxTween.hx",766,0x2c6c18c9)
HX_LOCAL_STACK_FRAME(_hx_pos_3120e603244bade8_779_set_paused,"gge.framework.flixel.tween.FlxTween","set_paused",0x1c932fe4,"gge.framework.flixel.tween.FlxTween.set_paused","gge/framework/flixel/tween/FlxTween.hx",779,0x2c6c18c9)
HX_LOCAL_STACK_FRAME(_hx_pos_3120e603244bade8_784_set_timeScale,"gge.framework.flixel.tween.FlxTween","set_timeScale",0x3b2199c7,"gge.framework.flixel.tween.FlxTween.set_timeScale","gge/framework/flixel/tween/FlxTween.hx",784,0x2c6c18c9)
HX_LOCAL_STACK_FRAME(_hx_pos_3120e603244bade8_799_set_startDelay,"gge.framework.flixel.tween.FlxTween","set_startDelay",0x9b9371f7,"gge.framework.flixel.tween.FlxTween.set_startDelay","gge/framework/flixel/tween/FlxTween.hx",799,0x2c6c18c9)
HX_LOCAL_STACK_FRAME(_hx_pos_3120e603244bade8_806_set_loopDelay,"gge.framework.flixel.tween.FlxTween","set_loopDelay",0x1234ed09,"gge.framework.flixel.tween.FlxTween.set_loopDelay","gge/framework/flixel/tween/FlxTween.hx",806,0x2c6c18c9)
HX_LOCAL_STACK_FRAME(_hx_pos_3120e603244bade8_33_releaseGlobalManager,"gge.framework.flixel.tween.FlxTween","releaseGlobalManager",0xee62773c,"gge.framework.flixel.tween.FlxTween.releaseGlobalManager","gge/framework/flixel/tween/FlxTween.hx",33,0x2c6c18c9)
HX_LOCAL_STACK_FRAME(_hx_pos_3120e603244bade8_45_tween,"gge.framework.flixel.tween.FlxTween","tween",0x79c46c12,"gge.framework.flixel.tween.FlxTween.tween","gge/framework/flixel/tween/FlxTween.hx",45,0x2c6c18c9)
HX_LOCAL_STACK_FRAME(_hx_pos_3120e603244bade8_51_num,"gge.framework.flixel.tween.FlxTween","num",0x93b8182d,"gge.framework.flixel.tween.FlxTween.num","gge/framework/flixel/tween/FlxTween.hx",51,0x2c6c18c9)
HX_LOCAL_STACK_FRAME(_hx_pos_3120e603244bade8_57_angle,"gge.framework.flixel.tween.FlxTween","angle",0x8336057a,"gge.framework.flixel.tween.FlxTween.angle","gge/framework/flixel/tween/FlxTween.hx",57,0x2c6c18c9)
HX_LOCAL_STACK_FRAME(_hx_pos_3120e603244bade8_86_cancelTweensOf,"gge.framework.flixel.tween.FlxTween","cancelTweensOf",0xa64df7f2,"gge.framework.flixel.tween.FlxTween.cancelTweensOf","gge/framework/flixel/tween/FlxTween.hx",86,0x2c6c18c9)
HX_LOCAL_STACK_FRAME(_hx_pos_3120e603244bade8_189_resolveOptions,"gge.framework.flixel.tween.FlxTween","resolveOptions",0x4ab70f4b,"gge.framework.flixel.tween.FlxTween.resolveOptions","gge/framework/flixel/tween/FlxTween.hx",189,0x2c6c18c9)
HX_LOCAL_STACK_FRAME(_hx_pos_3120e603244bade8_182_boot,"gge.framework.flixel.tween.FlxTween","boot",0xa569f46b,"gge.framework.flixel.tween.FlxTween.boot","gge/framework/flixel/tween/FlxTween.hx",182,0x2c6c18c9)
namespace gge{
namespace framework{
namespace flixel{
namespace tween{

void FlxTween_obj::__construct( ::Dynamic options, ::gge::framework::flixel::tween::FlxTweenManager manager){
            	HX_STACKFRAME(&_hx_pos_3120e603244bade8_20_new)
HXLINE( 178)		this->destroyQueued = false;
HXLINE( 176)		this->removeQueued = false;
HXLINE( 174)		this->_suppressActiveRemove = false;
HXLINE( 169)		this->_pooled = false;
HXLINE( 168)		this->_finishInvoked = false;
HXLINE( 167)		this->_updating = false;
HXLINE( 166)		this->_waitingForRestart = false;
HXLINE( 165)		this->_running = false;
HXLINE( 164)		this->_delayToUse = ((Float)0);
HXLINE( 163)		this->_secondsSinceStart = ((Float)0);
HXLINE( 158)		this->colorSpace = 0;
HXLINE( 155)		this->shortestAngle = true;
HXLINE( 152)		this->loopDelay = ((Float)0);
HXLINE( 149)		this->startDelay = ((Float)0);
HXLINE( 146)		this->executions = 0;
HXLINE( 143)		this->backward = false;
HXLINE( 140)		this->finished = false;
HXLINE( 137)		this->scale = ((Float)0);
HXLINE( 120)		this->timeScale = ((Float)1);
HXLINE( 117)		this->paused = false;
HXLINE( 114)		this->type = 8;
HXLINE( 110)		this->framerate = ((Float)0);
HXLINE( 108)		this->duration = ((Float)0);
HXLINE( 107)		this->active = false;
HXLINE( 185)		this->resetBaseState();
HXLINE( 186)		this->configure(options,manager);
            	}

Dynamic FlxTween_obj::__CreateEmpty() { return new FlxTween_obj; }

void *FlxTween_obj::_hx_vtable = 0;

Dynamic FlxTween_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxTween_obj > _hx_result = new FlxTween_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool FlxTween_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x294fdacf;
}

void FlxTween_obj::resetBaseState(){
            	HX_STACKFRAME(&_hx_pos_3120e603244bade8_195_resetBaseState)
HXLINE( 196)		this->_waitingForRestart = false;
HXLINE( 197)		this->_suppressActiveRemove = true;
HXLINE( 198)		this->set_active(false);
HXLINE( 199)		this->_suppressActiveRemove = false;
HXLINE( 200)		this->_running = false;
HXLINE( 201)		this->finished = false;
HXLINE( 202)		this->scale = ( (Float)(0) );
HXLINE( 203)		this->backward = false;
HXLINE( 204)		this->executions = 0;
HXLINE( 205)		this->duration = ( (Float)(0) );
HXLINE( 206)		this->ease = null();
HXLINE( 207)		this->framerate = ( (Float)(0) );
HXLINE( 208)		this->clearCallbacks();
HXLINE( 209)		this->set_type(8);
HXLINE( 210)		this->set_startDelay(( (Float)(0) ));
HXLINE( 211)		this->set_loopDelay(( (Float)(0) ));
HXLINE( 212)		this->shortestAngle = true;
HXLINE( 213)		this->colorSpace = 0;
HXLINE( 214)		this->_secondsSinceStart = ( (Float)(0) );
HXLINE( 215)		this->_delayToUse = ( (Float)(0) );
HXLINE( 216)		this->removeQueued = false;
HXLINE( 217)		this->destroyQueued = false;
HXLINE( 218)		this->_finishInvoked = false;
HXLINE( 219)		this->_updating = false;
HXLINE( 220)		this->set_paused(false);
HXLINE( 221)		this->set_timeScale(( (Float)(1) ));
HXLINE( 222)		this->_pooled = false;
HXLINE( 223)		this->_poolManager = null();
HXLINE( 224)		this->_chainOwner = null();
HXLINE( 225)		this->_chainedTweens = null();
HXLINE( 226)		this->_nextTweenInChain = null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTween_obj,resetBaseState,(void))

void FlxTween_obj::configure( ::Dynamic options, ::gge::framework::flixel::tween::FlxTweenManager manager){
            	HX_GC_STACKFRAME(&_hx_pos_3120e603244bade8_229_configure)
HXLINE( 230)		 ::Dynamic resolved = ::gge::framework::flixel::tween::FlxTween_obj::resolveOptions(options);
HXLINE( 231)		int _hx_tmp;
HXDLIN( 231)		if (::hx::IsNotNull( resolved->__Field(HX_("type",ba,f2,08,4d),::hx::paccDynamic) )) {
HXLINE( 231)			_hx_tmp = ( (int)(resolved->__Field(HX_("type",ba,f2,08,4d),::hx::paccDynamic)) );
            		}
            		else {
HXLINE( 231)			_hx_tmp = 8;
            		}
HXDLIN( 231)		this->set_type(_hx_tmp);
HXLINE( 232)		this->onStart = resolved->__Field(HX_("onStart",c3,12,49,1a),::hx::paccDynamic);
HXLINE( 233)		this->onUpdate = resolved->__Field(HX_("onUpdate",88,7c,b2,66),::hx::paccDynamic);
HXLINE( 234)		this->onComplete = resolved->__Field(HX_("onComplete",f8,d4,7e,5d),::hx::paccDynamic);
HXLINE( 235)		this->ease = resolved->__Field(HX_("ease",ee,8b,0c,43),::hx::paccDynamic);
HXLINE( 236)		 ::Dynamic rate = resolved->__Field(HX_("framerate",8d,e5,4b,4e),::hx::paccDynamic);
HXLINE( 237)		Float _hx_tmp1;
HXDLIN( 237)		bool _hx_tmp2;
HXDLIN( 237)		bool _hx_tmp3;
HXDLIN( 237)		if (::hx::IsNotNull( rate )) {
HXLINE( 237)			_hx_tmp3 = ::Math_obj::isFinite(( (Float)(rate) ));
            		}
            		else {
HXLINE( 237)			_hx_tmp3 = false;
            		}
HXDLIN( 237)		if (_hx_tmp3) {
HXLINE( 237)			_hx_tmp2 = ::hx::IsGreater( rate,0 );
            		}
            		else {
HXLINE( 237)			_hx_tmp2 = false;
            		}
HXDLIN( 237)		if (_hx_tmp2) {
HXLINE( 237)			_hx_tmp1 = ( (Float)(rate) );
            		}
            		else {
HXLINE( 237)			_hx_tmp1 = ( (Float)(0) );
            		}
HXDLIN( 237)		this->framerate = _hx_tmp1;
HXLINE( 238)		bool _hx_tmp4;
HXDLIN( 238)		if (::hx::IsNull( resolved->__Field(HX_("shortestAngle",29,4e,bb,78),::hx::paccDynamic) )) {
HXLINE( 238)			_hx_tmp4 = true;
            		}
            		else {
HXLINE( 238)			_hx_tmp4 = ( (bool)(resolved->__Field(HX_("shortestAngle",29,4e,bb,78),::hx::paccDynamic)) );
            		}
HXDLIN( 238)		this->shortestAngle = _hx_tmp4;
HXLINE( 239)		int _hx_tmp5;
HXDLIN( 239)		if (::hx::IsNull( resolved->__Field(HX_("colorSpace",63,a4,d2,a5),::hx::paccDynamic) )) {
HXLINE( 239)			_hx_tmp5 = 0;
            		}
            		else {
HXLINE( 239)			_hx_tmp5 = ( (int)(resolved->__Field(HX_("colorSpace",63,a4,d2,a5),::hx::paccDynamic)) );
            		}
HXDLIN( 239)		this->colorSpace = _hx_tmp5;
HXLINE( 240)		this->setDelays(resolved->__Field(HX_("startDelay",c1,af,3d,f3),::hx::paccDynamic),resolved->__Field(HX_("loopDelay",7f,f6,d2,04),::hx::paccDynamic));
HXLINE( 241)		if (::hx::IsNotNull( resolved->__Field(HX_("timeScale",3d,a3,bf,2d),::hx::paccDynamic) )) {
HXLINE( 241)			this->set_timeScale(( (Float)(resolved->__Field(HX_("timeScale",3d,a3,bf,2d),::hx::paccDynamic)) ));
            		}
HXLINE( 242)		 ::gge::framework::flixel::tween::FlxTweenManager _hx_tmp6;
HXDLIN( 242)		if (::hx::IsNotNull( manager )) {
HXLINE( 242)			_hx_tmp6 = manager;
            		}
            		else {
HXLINE( 242)			if (::hx::IsNull( ::gge::framework::flixel::tween::FlxTween_obj::_globalManager )) {
HXLINE( 242)				_hx_tmp6 = (::gge::framework::flixel::tween::FlxTween_obj::_globalManager =  ::gge::framework::flixel::tween::FlxTweenManager_obj::__alloc( HX_CTX ));
            			}
            			else {
HXLINE( 242)				_hx_tmp6 = ::gge::framework::flixel::tween::FlxTween_obj::_globalManager;
            			}
            		}
HXDLIN( 242)		this->manager = _hx_tmp6;
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTween_obj,configure,(void))

void FlxTween_obj::clearCallbacks(){
            	HX_STACKFRAME(&_hx_pos_3120e603244bade8_246_clearCallbacks)
HXLINE( 247)		this->onStart = null();
HXLINE( 248)		this->onUpdate = null();
HXLINE( 249)		this->onComplete = null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTween_obj,clearCallbacks,(void))

void FlxTween_obj::clearTargetState(){
            	HX_STACKFRAME(&_hx_pos_3120e603244bade8_253_clearTargetState)
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTween_obj,clearTargetState,(void))

 ::gge::framework::flixel::tween::FlxTween FlxTween_obj::start(){
            	HX_GC_STACKFRAME(&_hx_pos_3120e603244bade8_265_start)
HXLINE( 267)		if (this->_pooled) {
HXLINE( 268)			 ::gge::framework::flixel::tween::FlxTweenManager owner;
HXDLIN( 268)			if (::hx::IsNotNull( this->_poolManager )) {
HXLINE( 268)				owner = this->_poolManager;
            			}
            			else {
HXLINE( 268)				owner = this->manager;
            			}
HXLINE( 269)			this->_poolManager = null();
HXLINE( 270)			this->_pooled = false;
HXLINE( 271)			if (::hx::IsNotNull( owner )) {
HXLINE( 271)				owner->unpoolTween(::hx::ObjectPtr<OBJ_>(this));
            			}
HXLINE( 272)			if (::hx::IsNull( this->manager )) {
HXLINE( 272)				 ::gge::framework::flixel::tween::FlxTweenManager _hx_tmp;
HXDLIN( 272)				if (::hx::IsNotNull( owner )) {
HXLINE( 272)					_hx_tmp = owner;
            				}
            				else {
HXLINE( 272)					if (::hx::IsNull( ::gge::framework::flixel::tween::FlxTween_obj::_globalManager )) {
HXLINE( 272)						_hx_tmp = (::gge::framework::flixel::tween::FlxTween_obj::_globalManager =  ::gge::framework::flixel::tween::FlxTweenManager_obj::__alloc( HX_CTX ));
            					}
            					else {
HXLINE( 272)						_hx_tmp = ::gge::framework::flixel::tween::FlxTween_obj::_globalManager;
            					}
            				}
HXDLIN( 272)				this->manager = _hx_tmp;
            			}
            		}
HXLINE( 274)		this->_waitingForRestart = false;
HXLINE( 275)		this->_finishInvoked = false;
HXLINE( 276)		this->_secondsSinceStart = ( (Float)(0) );
HXLINE( 277)		Float _hx_tmp1;
HXDLIN( 277)		if ((this->executions > 0)) {
HXLINE( 277)			_hx_tmp1 = this->loopDelay;
            		}
            		else {
HXLINE( 277)			_hx_tmp1 = this->startDelay;
            		}
HXDLIN( 277)		this->_delayToUse = _hx_tmp1;
HXLINE( 278)		this->removeQueued = false;
HXLINE( 279)		this->destroyQueued = false;
HXLINE( 280)		this->set_paused(false);
HXLINE( 281)		bool _hx_tmp2;
HXDLIN( 281)		if (::Math_obj::isFinite(this->duration)) {
HXLINE( 281)			_hx_tmp2 = (this->duration < 0);
            		}
            		else {
HXLINE( 281)			_hx_tmp2 = true;
            		}
HXDLIN( 281)		if (_hx_tmp2) {
HXLINE( 281)			this->duration = ( (Float)(0) );
            		}
HXLINE( 283)		if ((this->duration == 0)) {
HXLINE( 284)			this->set_active(true);
HXLINE( 285)			if ((this->_delayToUse > 0)) {
HXLINE( 287)				this->finished = false;
HXLINE( 288)				this->_running = false;
HXLINE( 289)				Float _hx_tmp3;
HXDLIN( 289)				if (this->backward) {
HXLINE( 289)					_hx_tmp3 = ( (Float)(1) );
            				}
            				else {
HXLINE( 289)					_hx_tmp3 = ( (Float)(0) );
            				}
HXDLIN( 289)				this->scale = _hx_tmp3;
HXLINE( 290)				return ::hx::ObjectPtr<OBJ_>(this);
            			}
HXLINE( 294)			this->finished = true;
HXLINE( 295)			this->_running = true;
HXLINE( 296)			Float _hx_tmp4;
HXDLIN( 296)			if (this->backward) {
HXLINE( 296)				_hx_tmp4 = ( (Float)(0) );
            			}
            			else {
HXLINE( 296)				_hx_tmp4 = ( (Float)(1) );
            			}
HXDLIN( 296)			this->scale = _hx_tmp4;
HXLINE( 297)			this->applyValues();
HXLINE( 298)			return ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE( 301)		this->set_active(true);
HXLINE( 302)		this->_running = false;
HXLINE( 303)		this->finished = false;
HXLINE( 304)		Float _hx_tmp5;
HXDLIN( 304)		if (this->backward) {
HXLINE( 304)			_hx_tmp5 = ( (Float)(1) );
            		}
            		else {
HXLINE( 304)			_hx_tmp5 = ( (Float)(0) );
            		}
HXDLIN( 304)		this->scale = _hx_tmp5;
HXLINE( 305)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTween_obj,start,return )

void FlxTween_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_3120e603244bade8_309_update)
HXLINE( 310)		bool _hx_tmp;
HXDLIN( 310)		bool _hx_tmp1;
HXDLIN( 310)		bool _hx_tmp2;
HXDLIN( 310)		if (this->active) {
HXLINE( 310)			_hx_tmp2 = this->finished;
            		}
            		else {
HXLINE( 310)			_hx_tmp2 = true;
            		}
HXDLIN( 310)		if (!(_hx_tmp2)) {
HXLINE( 310)			_hx_tmp1 = this->paused;
            		}
            		else {
HXLINE( 310)			_hx_tmp1 = true;
            		}
HXDLIN( 310)		if (!(_hx_tmp1)) {
HXLINE( 310)			_hx_tmp = this->_updating;
            		}
            		else {
HXLINE( 310)			_hx_tmp = true;
            		}
HXDLIN( 310)		if (_hx_tmp) {
HXLINE( 310)			return;
            		}
HXLINE( 311)		bool _hx_tmp3;
HXDLIN( 311)		if (::Math_obj::isFinite(elapsed)) {
HXLINE( 311)			_hx_tmp3 = (elapsed < 0);
            		}
            		else {
HXLINE( 311)			_hx_tmp3 = true;
            		}
HXDLIN( 311)		if (_hx_tmp3) {
HXLINE( 311)			elapsed = ( (Float)(0) );
            		}
HXLINE( 312)		Float scaled = (elapsed * this->timeScale);
HXLINE( 313)		bool _hx_tmp4;
HXDLIN( 313)		if (::Math_obj::isFinite(scaled)) {
HXLINE( 313)			_hx_tmp4 = (scaled <= 0);
            		}
            		else {
HXLINE( 313)			_hx_tmp4 = true;
            		}
HXDLIN( 313)		if (_hx_tmp4) {
HXLINE( 313)			return;
            		}
HXLINE( 315)		this->_updating = true;
HXLINE( 316)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 317)			this->updateInternal(scaled);
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 318)				{
HXLINE( 318)					null();
            				}
HXLINE( 319)				this->_updating = false;
HXLINE( 320)				HX_STACK_DO_THROW(_g);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 322)		this->_updating = false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTween_obj,update,(void))

void FlxTween_obj::updateInternal(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_3120e603244bade8_325_updateInternal)
HXLINE( 326)		bool _hx_tmp;
HXDLIN( 326)		if (::Math_obj::isFinite(this->duration)) {
HXLINE( 326)			_hx_tmp = (this->duration < 0);
            		}
            		else {
HXLINE( 326)			_hx_tmp = true;
            		}
HXDLIN( 326)		if (_hx_tmp) {
HXLINE( 326)			this->duration = ( (Float)(0) );
            		}
HXLINE( 327)		if ((this->duration == 0)) {
HXLINE( 328)			Float zeroDelay;
HXDLIN( 328)			if ((this->executions > 0)) {
HXLINE( 328)				zeroDelay = this->loopDelay;
            			}
            			else {
HXLINE( 328)				zeroDelay = this->startDelay;
            			}
HXLINE( 329)			this->_secondsSinceStart = (this->_secondsSinceStart + elapsed);
HXLINE( 330)			if ((this->_secondsSinceStart < zeroDelay)) {
HXLINE( 330)				return;
            			}
HXLINE( 331)			 ::Dynamic callbackError = null();
HXLINE( 332)			if (!(this->_running)) {
HXLINE( 333)				this->_running = true;
HXLINE( 334)				 ::Dynamic startCallback = this->onStart;
HXLINE( 335)				if (::hx::IsNotNull( startCallback )) {
HXLINE( 336)					try {
            						HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 337)						startCallback(::hx::ObjectPtr<OBJ_>(this));
            					} catch( ::Dynamic _hx_e) {
            						if (_hx_e.IsClass<  ::Dynamic >() ){
            							HX_STACK_BEGIN_CATCH
            							 ::Dynamic _g = _hx_e;
HXLINE( 338)							{
HXLINE( 338)								null();
            							}
HXLINE( 339)							callbackError = _g;
            						}
            						else {
            							HX_STACK_DO_THROW(_hx_e);
            						}
            					}
            				}
HXLINE( 342)				bool _hx_tmp1;
HXDLIN( 342)				bool _hx_tmp2;
HXDLIN( 342)				if (this->active) {
HXLINE( 342)					_hx_tmp2 = this->paused;
            				}
            				else {
HXLINE( 342)					_hx_tmp2 = true;
            				}
HXDLIN( 342)				if (!(_hx_tmp2)) {
HXLINE( 342)					_hx_tmp1 = this->finished;
            				}
            				else {
HXLINE( 342)					_hx_tmp1 = true;
            				}
HXDLIN( 342)				if (_hx_tmp1) {
HXLINE( 343)					if (::hx::IsNotNull( callbackError )) {
HXLINE( 343)						HX_STACK_DO_THROW(callbackError);
            					}
HXLINE( 344)					return;
            				}
            			}
HXLINE( 347)			Float _hx_tmp3;
HXDLIN( 347)			if (this->backward) {
HXLINE( 347)				_hx_tmp3 = ( (Float)(0) );
            			}
            			else {
HXLINE( 347)				_hx_tmp3 = ( (Float)(1) );
            			}
HXDLIN( 347)			this->scale = _hx_tmp3;
HXLINE( 348)			this->finished = true;
HXLINE( 349)			this->applyValues();
HXLINE( 350)			if (::hx::IsNotNull( callbackError )) {
HXLINE( 350)				HX_STACK_DO_THROW(callbackError);
            			}
HXLINE( 351)			return;
            		}
HXLINE( 354)		Float preTick = this->_secondsSinceStart;
HXLINE( 355)		this->_secondsSinceStart = (this->_secondsSinceStart + elapsed);
HXLINE( 356)		Float postTick = this->_secondsSinceStart;
HXLINE( 358)		Float delay;
HXDLIN( 358)		if ((this->executions > 0)) {
HXLINE( 358)			delay = this->loopDelay;
            		}
            		else {
HXLINE( 358)			delay = this->startDelay;
            		}
HXLINE( 359)		if ((this->_secondsSinceStart < delay)) {
HXLINE( 359)			return;
            		}
HXLINE( 361)		if ((this->framerate > 0)) {
HXLINE( 362)			preTick = (::Math_obj::fround((preTick * this->framerate)) / this->framerate);
HXLINE( 363)			postTick = (::Math_obj::fround((postTick * this->framerate)) / this->framerate);
            		}
HXLINE( 366)		Float raw = (::Math_obj::max((postTick - delay),( (Float)(0) )) / this->duration);
HXLINE( 367)		if (!(::Math_obj::isFinite(raw))) {
HXLINE( 367)			raw = ( (Float)(0) );
            		}
HXLINE( 368)		Float eased = raw;
HXLINE( 369)		 ::Dynamic callbackError1 = null();
HXLINE( 370)		if (::hx::IsNotNull( this->ease )) {
HXLINE( 371)			try {
            				HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 372)				eased = ( (Float)(this->ease(raw)) );
            			} catch( ::Dynamic _hx_e) {
            				if (_hx_e.IsClass<  ::Dynamic >() ){
            					HX_STACK_BEGIN_CATCH
            					 ::Dynamic _g1 = _hx_e;
HXLINE( 373)					{
HXLINE( 373)						null();
            					}
HXLINE( 374)					callbackError1 = _g1;
HXLINE( 375)					eased = raw;
            				}
            				else {
            					HX_STACK_DO_THROW(_hx_e);
            				}
            			}
HXLINE( 377)			if (!(::Math_obj::isFinite(eased))) {
HXLINE( 377)				eased = raw;
            			}
            		}
HXLINE( 379)		Float _hx_tmp4;
HXDLIN( 379)		if (this->backward) {
HXLINE( 379)			_hx_tmp4 = (( (Float)(1) ) - eased);
            		}
            		else {
HXLINE( 379)			_hx_tmp4 = eased;
            		}
HXDLIN( 379)		this->scale = _hx_tmp4;
HXLINE( 381)		bool _hx_tmp5;
HXDLIN( 381)		if ((this->_secondsSinceStart > delay)) {
HXLINE( 381)			_hx_tmp5 = !(this->_running);
            		}
            		else {
HXLINE( 381)			_hx_tmp5 = false;
            		}
HXDLIN( 381)		if (_hx_tmp5) {
HXLINE( 382)			this->_running = true;
HXLINE( 383)			 ::Dynamic startCallback1 = this->onStart;
HXLINE( 384)			if (::hx::IsNotNull( startCallback1 )) {
HXLINE( 385)				try {
            					HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 386)					startCallback1(::hx::ObjectPtr<OBJ_>(this));
            				} catch( ::Dynamic _hx_e) {
            					if (_hx_e.IsClass<  ::Dynamic >() ){
            						HX_STACK_BEGIN_CATCH
            						 ::Dynamic _g2 = _hx_e;
HXLINE( 387)						{
HXLINE( 387)							null();
            						}
HXLINE( 388)						if (::hx::IsNull( callbackError1 )) {
HXLINE( 388)							callbackError1 = _g2;
            						}
            					}
            					else {
            						HX_STACK_DO_THROW(_hx_e);
            					}
            				}
            			}
HXLINE( 391)			bool _hx_tmp6;
HXDLIN( 391)			bool _hx_tmp7;
HXDLIN( 391)			if (this->active) {
HXLINE( 391)				_hx_tmp7 = this->paused;
            			}
            			else {
HXLINE( 391)				_hx_tmp7 = true;
            			}
HXDLIN( 391)			if (!(_hx_tmp7)) {
HXLINE( 391)				_hx_tmp6 = this->finished;
            			}
            			else {
HXLINE( 391)				_hx_tmp6 = true;
            			}
HXDLIN( 391)			if (_hx_tmp6) {
HXLINE( 392)				if (::hx::IsNotNull( callbackError1 )) {
HXLINE( 392)					HX_STACK_DO_THROW(callbackError1);
            				}
HXLINE( 393)				return;
            			}
            		}
HXLINE( 397)		if ((this->_secondsSinceStart >= (this->duration + delay))) {
HXLINE( 398)			Float _hx_tmp8;
HXDLIN( 398)			if (this->backward) {
HXLINE( 398)				_hx_tmp8 = ( (Float)(0) );
            			}
            			else {
HXLINE( 398)				_hx_tmp8 = ( (Float)(1) );
            			}
HXDLIN( 398)			this->scale = _hx_tmp8;
HXLINE( 399)			this->finished = true;
            		}
            		else {
HXLINE( 400)			if ((postTick > preTick)) {
HXLINE( 401)				 ::Dynamic updateCallback = this->onUpdate;
HXLINE( 402)				if (::hx::IsNotNull( updateCallback )) {
HXLINE( 403)					try {
            						HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 404)						updateCallback(::hx::ObjectPtr<OBJ_>(this));
            					} catch( ::Dynamic _hx_e) {
            						if (_hx_e.IsClass<  ::Dynamic >() ){
            							HX_STACK_BEGIN_CATCH
            							 ::Dynamic _g3 = _hx_e;
HXLINE( 405)							{
HXLINE( 405)								null();
            							}
HXLINE( 406)							if (::hx::IsNull( callbackError1 )) {
HXLINE( 406)								callbackError1 = _g3;
            							}
            						}
            						else {
            							HX_STACK_DO_THROW(_hx_e);
            						}
            					}
            				}
HXLINE( 409)				if (!(this->active)) {
HXLINE( 410)					if (::hx::IsNotNull( callbackError1 )) {
HXLINE( 410)						HX_STACK_DO_THROW(callbackError1);
            					}
HXLINE( 411)					return;
            				}
            			}
            		}
HXLINE( 415)		this->applyValues();
HXLINE( 416)		if (::hx::IsNotNull( callbackError1 )) {
HXLINE( 416)			HX_STACK_DO_THROW(callbackError1);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTween_obj,updateInternal,(void))

void FlxTween_obj::applyValues(){
            	HX_STACKFRAME(&_hx_pos_3120e603244bade8_420_applyValues)
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTween_obj,applyValues,(void))

void FlxTween_obj::finish(){
            	HX_STACKFRAME(&_hx_pos_3120e603244bade8_426_finish)
HXLINE( 427)		bool _hx_tmp;
HXDLIN( 427)		bool _hx_tmp1;
HXDLIN( 427)		if (this->finished) {
HXLINE( 427)			_hx_tmp1 = this->_finishInvoked;
            		}
            		else {
HXLINE( 427)			_hx_tmp1 = true;
            		}
HXDLIN( 427)		if (!(_hx_tmp1)) {
HXLINE( 427)			_hx_tmp = this->_pooled;
            		}
            		else {
HXLINE( 427)			_hx_tmp = true;
            		}
HXDLIN( 427)		if (_hx_tmp) {
HXLINE( 427)			return;
            		}
HXLINE( 428)		this->_finishInvoked = true;
HXLINE( 429)		this->executions++;
HXLINE( 431)		 ::Dynamic callbackError = null();
HXLINE( 432)		 ::Dynamic completeCallback = this->onComplete;
HXLINE( 433)		if (::hx::IsNotNull( completeCallback )) {
HXLINE( 434)			try {
            				HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 435)				completeCallback(::hx::ObjectPtr<OBJ_>(this));
            			} catch( ::Dynamic _hx_e) {
            				if (_hx_e.IsClass<  ::Dynamic >() ){
            					HX_STACK_BEGIN_CATCH
            					 ::Dynamic _g = _hx_e;
HXLINE( 436)					{
HXLINE( 436)						null();
            					}
HXLINE( 437)					callbackError = _g;
            				}
            				else {
            					HX_STACK_DO_THROW(_hx_e);
            				}
            			}
            		}
HXLINE( 441)		bool _hx_tmp2;
HXDLIN( 441)		bool _hx_tmp3;
HXDLIN( 441)		if (this->active) {
HXLINE( 441)			_hx_tmp3 = !(this->finished);
            		}
            		else {
HXLINE( 441)			_hx_tmp3 = true;
            		}
HXDLIN( 441)		if (!(_hx_tmp3)) {
HXLINE( 441)			_hx_tmp2 = !(this->_finishInvoked);
            		}
            		else {
HXLINE( 441)			_hx_tmp2 = true;
            		}
HXDLIN( 441)		if (_hx_tmp2) {
HXLINE( 442)			if (::hx::IsNotNull( callbackError )) {
HXLINE( 442)				HX_STACK_DO_THROW(callbackError);
            			}
HXLINE( 443)			return;
            		}
HXLINE( 446)		int raw = this->type;
HXDLIN( 446)		raw = (raw & 31);
HXDLIN( 446)		int backwardBit = (raw & 16);
HXDLIN( 446)		int base = (raw & 15);
HXDLIN( 446)		if ((base == 0)) {
HXLINE( 446)			if ((backwardBit != 0)) {
HXLINE( 446)				base = 1;
            			}
            			else {
HXLINE( 446)				base = 8;
            			}
            		}
            		else {
HXLINE( 446)			if (((base & (base - 1)) != 0)) {
HXLINE( 446)				if (((base & 4) != 0)) {
HXLINE( 446)					base = 4;
            				}
            				else {
HXLINE( 446)					if (((base & 2) != 0)) {
HXLINE( 446)						base = 2;
            					}
            					else {
HXLINE( 446)						if (((base & 1) != 0)) {
HXLINE( 446)							base = 1;
            						}
            						else {
HXLINE( 446)							base = 8;
            						}
            					}
            				}
            			}
            		}
HXDLIN( 446)		int baseType = ((base | backwardBit) & 15);
HXLINE( 447)		bool _hx_tmp4;
HXDLIN( 447)		if ((baseType != 1)) {
HXLINE( 447)			_hx_tmp4 = (baseType == 8);
            		}
            		else {
HXLINE( 447)			_hx_tmp4 = true;
            		}
HXDLIN( 447)		if (_hx_tmp4) {
HXLINE( 448)			if ((baseType == 8)) {
HXLINE( 448)				this->clearCallbacks();
            			}
HXLINE( 449)			this->onEnd();
HXLINE( 450)			this->_secondsSinceStart = (this->duration + this->_delayToUse);
HXLINE( 451)			bool _hx_tmp5;
HXDLIN( 451)			if ((baseType == 8)) {
HXLINE( 451)				_hx_tmp5 = ::hx::IsNotNull( this->manager );
            			}
            			else {
HXLINE( 451)				_hx_tmp5 = false;
            			}
HXDLIN( 451)			if (_hx_tmp5) {
HXLINE( 451)				this->manager->remove(::hx::ObjectPtr<OBJ_>(this),null());
            			}
HXLINE( 452)			if (::hx::IsNotNull( callbackError )) {
HXLINE( 452)				HX_STACK_DO_THROW(callbackError);
            			}
HXLINE( 453)			return;
            		}
HXLINE( 456)		bool _hx_tmp6;
HXDLIN( 456)		if ((baseType != 2)) {
HXLINE( 456)			_hx_tmp6 = (baseType == 4);
            		}
            		else {
HXLINE( 456)			_hx_tmp6 = true;
            		}
HXDLIN( 456)		if (_hx_tmp6) {
HXLINE( 459)			Float overflow = (this->_secondsSinceStart - (this->duration + this->_delayToUse));
HXLINE( 460)			bool _hx_tmp7;
HXDLIN( 460)			if (::Math_obj::isFinite(overflow)) {
HXLINE( 460)				_hx_tmp7 = (overflow < 0);
            			}
            			else {
HXLINE( 460)				_hx_tmp7 = true;
            			}
HXDLIN( 460)			if (_hx_tmp7) {
HXLINE( 460)				overflow = ( (Float)(0) );
            			}
HXLINE( 461)			Float nextDelay;
HXDLIN( 461)			if (::Math_obj::isFinite(this->loopDelay)) {
HXLINE( 461)				nextDelay = this->loopDelay;
            			}
            			else {
HXLINE( 461)				nextDelay = ( (Float)(0) );
            			}
HXDLIN( 461)			Float nextDelay1 = ::Math_obj::max(( (Float)(0) ),nextDelay);
HXLINE( 462)			Float nextCycleDuration = (this->duration + nextDelay1);
HXLINE( 463)			Float carry = ((Float)0.0);
HXLINE( 464)			if ((nextCycleDuration > 0)) {
HXLINE( 465)				carry = ::hx::Mod(overflow,nextCycleDuration);
HXLINE( 466)				bool _hx_tmp8;
HXDLIN( 466)				if (::Math_obj::isFinite(carry)) {
HXLINE( 466)					_hx_tmp8 = (carry < 0);
            				}
            				else {
HXLINE( 466)					_hx_tmp8 = true;
            				}
HXDLIN( 466)				if (_hx_tmp8) {
HXLINE( 466)					carry = ( (Float)(0) );
            				}
            			}
HXLINE( 469)			this->_waitingForRestart = false;
HXLINE( 470)			this->_finishInvoked = false;
HXLINE( 471)			this->_secondsSinceStart = carry;
HXLINE( 472)			this->_delayToUse = nextDelay1;
HXLINE( 473)			this->removeQueued = false;
HXLINE( 474)			this->destroyQueued = false;
HXLINE( 475)			this->set_paused(false);
HXLINE( 476)			this->set_active(true);
HXLINE( 477)			this->finished = false;
HXLINE( 478)			this->_running = false;
HXLINE( 480)			if ((this->duration <= 0)) {
HXLINE( 481)				if ((nextDelay1 > 0)) {
HXLINE( 482)					this->finished = false;
HXLINE( 483)					this->_running = false;
HXLINE( 484)					Float _hx_tmp9;
HXDLIN( 484)					if (this->backward) {
HXLINE( 484)						_hx_tmp9 = ( (Float)(1) );
            					}
            					else {
HXLINE( 484)						_hx_tmp9 = ( (Float)(0) );
            					}
HXDLIN( 484)					this->scale = _hx_tmp9;
HXLINE( 485)					if (::hx::IsNotNull( callbackError )) {
HXLINE( 485)						HX_STACK_DO_THROW(callbackError);
            					}
HXLINE( 486)					return;
            				}
HXLINE( 488)				this->finished = true;
HXLINE( 489)				this->_running = true;
HXLINE( 490)				Float _hx_tmp10;
HXDLIN( 490)				if (this->backward) {
HXLINE( 490)					_hx_tmp10 = ( (Float)(0) );
            				}
            				else {
HXLINE( 490)					_hx_tmp10 = ( (Float)(1) );
            				}
HXDLIN( 490)				this->scale = _hx_tmp10;
HXLINE( 491)				this->applyValues();
HXLINE( 492)				if (::hx::IsNotNull( callbackError )) {
HXLINE( 492)					HX_STACK_DO_THROW(callbackError);
            				}
HXLINE( 493)				return;
            			}
HXLINE( 496)			if ((baseType == 4)) {
HXLINE( 496)				this->backward = !(this->backward);
            			}
HXLINE( 497)			Float raw1 = (::Math_obj::max((carry - nextDelay1),( (Float)(0) )) / this->duration);
HXLINE( 498)			Float nextScale = raw1;
HXLINE( 499)			if (::hx::IsNotNull( this->ease )) {
HXLINE( 500)				try {
            					HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 501)					nextScale = ( (Float)(this->ease(raw1)) );
            				} catch( ::Dynamic _hx_e) {
            					if (_hx_e.IsClass<  ::Dynamic >() ){
            						HX_STACK_BEGIN_CATCH
            						 ::Dynamic _g1 = _hx_e;
HXLINE( 502)						{
HXLINE( 502)							null();
            						}
HXLINE( 503)						if (::hx::IsNull( callbackError )) {
HXLINE( 503)							callbackError = _g1;
            						}
HXLINE( 504)						nextScale = raw1;
            					}
            					else {
            						HX_STACK_DO_THROW(_hx_e);
            					}
            				}
            			}
HXLINE( 507)			if (!(::Math_obj::isFinite(nextScale))) {
HXLINE( 507)				nextScale = raw1;
            			}
HXLINE( 508)			Float _hx_tmp11;
HXDLIN( 508)			if (this->backward) {
HXLINE( 508)				_hx_tmp11 = (( (Float)(1) ) - nextScale);
            			}
            			else {
HXLINE( 508)				_hx_tmp11 = nextScale;
            			}
HXDLIN( 508)			this->scale = _hx_tmp11;
HXLINE( 510)			if ((carry > nextDelay1)) {
HXLINE( 511)				this->_running = true;
HXLINE( 512)				this->applyValues();
            			}
HXLINE( 514)			if (::hx::IsNotNull( callbackError )) {
HXLINE( 514)				HX_STACK_DO_THROW(callbackError);
            			}
HXLINE( 515)			return;
            		}
HXLINE( 518)		if (::hx::IsNotNull( callbackError )) {
HXLINE( 518)			HX_STACK_DO_THROW(callbackError);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTween_obj,finish,(void))

void FlxTween_obj::cancel(){
            	HX_STACKFRAME(&_hx_pos_3120e603244bade8_522_cancel)
HXLINE( 523)		if (this->_pooled) {
HXLINE( 523)			return;
            		}
HXLINE( 526)		 ::gge::framework::flixel::tween::FlxTween next = this->_nextTweenInChain;
HXLINE( 527)		this->_nextTweenInChain = null();
HXLINE( 528)		bool _hx_tmp;
HXDLIN( 528)		if (::hx::IsNotNull( next )) {
HXLINE( 528)			_hx_tmp = ::hx::IsInstanceEq( next->_chainOwner,::hx::ObjectPtr<OBJ_>(this) );
            		}
            		else {
HXLINE( 528)			_hx_tmp = false;
            		}
HXDLIN( 528)		if (_hx_tmp) {
HXLINE( 528)			next->_chainOwner = null();
            		}
HXLINE( 529)		this->clearChainOwner();
HXLINE( 532)		::Array< ::Dynamic> pending = this->_chainedTweens;
HXLINE( 533)		this->_chainedTweens = null();
HXLINE( 534)		if (::hx::IsNotNull( pending )) {
HXLINE( 535)			int _g = 0;
HXDLIN( 535)			while((_g < pending->length)){
HXLINE( 535)				 ::gge::framework::flixel::tween::FlxTween tween = pending->__get(_g).StaticCast<  ::gge::framework::flixel::tween::FlxTween >();
HXDLIN( 535)				_g = (_g + 1);
HXLINE( 536)				bool _hx_tmp1;
HXDLIN( 536)				bool _hx_tmp2;
HXDLIN( 536)				if (::hx::IsNotNull( tween )) {
HXLINE( 536)					_hx_tmp2 = ::hx::IsInstanceNotEq( tween,::hx::ObjectPtr<OBJ_>(this) );
            				}
            				else {
HXLINE( 536)					_hx_tmp2 = false;
            				}
HXDLIN( 536)				if (_hx_tmp2) {
HXLINE( 536)					_hx_tmp1 = ::hx::IsInstanceNotEq( tween,next );
            				}
            				else {
HXLINE( 536)					_hx_tmp1 = false;
            				}
HXDLIN( 536)				if (_hx_tmp1) {
HXLINE( 536)					tween->cancelChain();
            				}
            			}
            		}
HXLINE( 540)		this->setVarsOnEnd();
HXLINE( 541)		this->clearCallbacks();
HXLINE( 542)		if (::hx::IsNotNull( this->manager )) {
HXLINE( 542)			this->manager->remove(::hx::ObjectPtr<OBJ_>(this),null());
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTween_obj,cancel,(void))

void FlxTween_obj::cancelChain(){
            	HX_STACKFRAME(&_hx_pos_3120e603244bade8_546_cancelChain)
HXLINE( 547)		if (this->_pooled) {
HXLINE( 547)			return;
            		}
HXLINE( 548)		 ::gge::framework::flixel::tween::FlxTween next = this->_nextTweenInChain;
HXLINE( 549)		::Array< ::Dynamic> pending = this->_chainedTweens;
HXLINE( 550)		this->_nextTweenInChain = null();
HXLINE( 551)		this->_chainedTweens = null();
HXLINE( 552)		this->clearChainOwner();
HXLINE( 553)		bool _hx_tmp;
HXDLIN( 553)		if (::hx::IsNotNull( next )) {
HXLINE( 553)			_hx_tmp = ::hx::IsInstanceNotEq( next,::hx::ObjectPtr<OBJ_>(this) );
            		}
            		else {
HXLINE( 553)			_hx_tmp = false;
            		}
HXDLIN( 553)		if (_hx_tmp) {
HXLINE( 553)			next->cancelChain();
            		}
HXLINE( 554)		if (::hx::IsNotNull( pending )) {
HXLINE( 555)			int _g = 0;
HXDLIN( 555)			while((_g < pending->length)){
HXLINE( 555)				 ::gge::framework::flixel::tween::FlxTween tween = pending->__get(_g).StaticCast<  ::gge::framework::flixel::tween::FlxTween >();
HXDLIN( 555)				_g = (_g + 1);
HXLINE( 556)				bool _hx_tmp1;
HXDLIN( 556)				bool _hx_tmp2;
HXDLIN( 556)				if (::hx::IsNotNull( tween )) {
HXLINE( 556)					_hx_tmp2 = ::hx::IsInstanceNotEq( tween,::hx::ObjectPtr<OBJ_>(this) );
            				}
            				else {
HXLINE( 556)					_hx_tmp2 = false;
            				}
HXDLIN( 556)				if (_hx_tmp2) {
HXLINE( 556)					_hx_tmp1 = ::hx::IsInstanceNotEq( tween,next );
            				}
            				else {
HXLINE( 556)					_hx_tmp1 = false;
            				}
HXDLIN( 556)				if (_hx_tmp1) {
HXLINE( 556)					tween->cancelChain();
            				}
            			}
            		}
HXLINE( 559)		this->cancel();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTween_obj,cancelChain,(void))

void FlxTween_obj::onEnd(){
            	HX_STACKFRAME(&_hx_pos_3120e603244bade8_587_onEnd)
HXLINE( 588)		this->setVarsOnEnd();
HXLINE( 589)		this->clearChainOwner();
HXLINE( 590)		this->processTweenChain();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTween_obj,onEnd,(void))

void FlxTween_obj::setVarsOnEnd(){
            	HX_STACKFRAME(&_hx_pos_3120e603244bade8_593_setVarsOnEnd)
HXLINE( 594)		this->_suppressActiveRemove = true;
HXLINE( 595)		this->set_active(false);
HXLINE( 596)		this->_suppressActiveRemove = false;
HXLINE( 597)		this->_running = false;
HXLINE( 598)		this->finished = true;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTween_obj,setVarsOnEnd,(void))

void FlxTween_obj::clearChainOwner(){
            	HX_STACKFRAME(&_hx_pos_3120e603244bade8_601_clearChainOwner)
HXLINE( 602)		 ::gge::framework::flixel::tween::FlxTween owner = this->_chainOwner;
HXLINE( 603)		this->_chainOwner = null();
HXLINE( 604)		if (::hx::IsNull( owner )) {
HXLINE( 604)			return;
            		}
HXLINE( 605)		if (::hx::IsInstanceEq( owner->_nextTweenInChain,::hx::ObjectPtr<OBJ_>(this) )) {
HXLINE( 605)			owner->_nextTweenInChain = null();
            		}
HXLINE( 606)		if (::hx::IsNotNull( owner->_chainedTweens )) {
HXLINE( 606)			owner->_chainedTweens->remove(::hx::ObjectPtr<OBJ_>(this));
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTween_obj,clearChainOwner,(void))

void FlxTween_obj::processTweenChain(){
            	HX_STACKFRAME(&_hx_pos_3120e603244bade8_628_processTweenChain)
HXLINE( 629)		bool _hx_tmp;
HXDLIN( 629)		if (::hx::IsNotNull( this->_chainedTweens )) {
HXLINE( 629)			_hx_tmp = (this->_chainedTweens->length == 0);
            		}
            		else {
HXLINE( 629)			_hx_tmp = true;
            		}
HXDLIN( 629)		if (_hx_tmp) {
HXLINE( 630)			this->_chainedTweens = null();
HXLINE( 631)			this->_nextTweenInChain = null();
HXLINE( 632)			return;
            		}
HXLINE( 636)		 ::gge::framework::flixel::tween::FlxTween next = null();
HXLINE( 637)		while((this->_chainedTweens->length > 0)){
HXLINE( 638)			 ::gge::framework::flixel::tween::FlxTween candidate = this->_chainedTweens->shift().StaticCast<  ::gge::framework::flixel::tween::FlxTween >();
HXLINE( 639)			bool _hx_tmp1;
HXDLIN( 639)			if (::hx::IsNotNull( candidate )) {
HXLINE( 639)				_hx_tmp1 = !(candidate->_pooled);
            			}
            			else {
HXLINE( 639)				_hx_tmp1 = false;
            			}
HXDLIN( 639)			if (_hx_tmp1) {
HXLINE( 640)				next = candidate;
HXLINE( 641)				goto _hx_goto_17;
            			}
            		}
            		_hx_goto_17:;
HXLINE( 644)		::Array< ::Dynamic> remaining = this->_chainedTweens;
HXLINE( 645)		this->_chainedTweens = null();
HXLINE( 646)		this->_nextTweenInChain = next;
HXLINE( 647)		if (::hx::IsNull( next )) {
HXLINE( 647)			return;
            		}
HXLINE( 648)		next->_chainOwner = ::hx::ObjectPtr<OBJ_>(this);
HXLINE( 649)		this->doNextTween(next,remaining);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTween_obj,processTweenChain,(void))

void FlxTween_obj::doNextTween( ::gge::framework::flixel::tween::FlxTween tween,::Array< ::Dynamic> previousChain){
            	HX_STACKFRAME(&_hx_pos_3120e603244bade8_652_doNextTween)
HXLINE( 653)		bool _hx_tmp;
HXDLIN( 653)		if (::hx::IsNotNull( tween )) {
HXLINE( 653)			_hx_tmp = tween->_pooled;
            		}
            		else {
HXLINE( 653)			_hx_tmp = true;
            		}
HXDLIN( 653)		if (_hx_tmp) {
HXLINE( 653)			return;
            		}
HXLINE( 655)		if (!(tween->active)) {
HXLINE( 656)			tween->start();
HXLINE( 657)			if (::hx::IsNotNull( tween->manager )) {
HXLINE( 657)				tween->manager->add(tween,null()).StaticCast<  ::gge::framework::flixel::tween::FlxTween >();
            			}
            			else {
HXLINE( 658)				if (::hx::IsNotNull( this->manager )) {
HXLINE( 659)					tween->manager = this->manager;
HXLINE( 660)					this->manager->add(tween,null()).StaticCast<  ::gge::framework::flixel::tween::FlxTween >();
            				}
            			}
            		}
HXLINE( 663)		tween->setChain(previousChain);
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTween_obj,doNextTween,(void))

void FlxTween_obj::setChain(::Array< ::Dynamic> previousChain){
            	HX_STACKFRAME(&_hx_pos_3120e603244bade8_666_setChain)
HXLINE( 667)		bool _hx_tmp;
HXDLIN( 667)		if (::hx::IsNotNull( previousChain )) {
HXLINE( 667)			_hx_tmp = (previousChain->length == 0);
            		}
            		else {
HXLINE( 667)			_hx_tmp = true;
            		}
HXDLIN( 667)		if (_hx_tmp) {
HXLINE( 667)			return;
            		}
HXLINE( 669)		bool _hx_tmp1;
HXDLIN( 669)		if (::hx::IsNotNull( this->_chainedTweens )) {
HXLINE( 669)			_hx_tmp1 = (this->_chainedTweens->length == 0);
            		}
            		else {
HXLINE( 669)			_hx_tmp1 = true;
            		}
HXDLIN( 669)		if (_hx_tmp1) {
HXLINE( 670)			this->_chainedTweens = previousChain;
            		}
            		else {
HXLINE( 672)			this->_chainedTweens = this->_chainedTweens->concat(previousChain);
            		}
HXLINE( 675)		{
HXLINE( 675)			int _g = 0;
HXDLIN( 675)			::Array< ::Dynamic> _g1 = this->_chainedTweens;
HXDLIN( 675)			while((_g < _g1->length)){
HXLINE( 675)				 ::gge::framework::flixel::tween::FlxTween child = _g1->__get(_g).StaticCast<  ::gge::framework::flixel::tween::FlxTween >();
HXDLIN( 675)				_g = (_g + 1);
HXLINE( 676)				if (::hx::IsNotNull( child )) {
HXLINE( 676)					child->_chainOwner = ::hx::ObjectPtr<OBJ_>(this);
            				}
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTween_obj,setChain,(void))

void FlxTween_obj::restart(){
            	HX_STACKFRAME(&_hx_pos_3120e603244bade8_681_restart)
HXDLIN( 681)		if (this->active) {
HXLINE( 682)			this->start();
            		}
            		else {
HXLINE( 684)			this->_waitingForRestart = true;
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTween_obj,restart,(void))

bool FlxTween_obj::isTweenOf( ::Dynamic object,::String field){
            	HX_STACKFRAME(&_hx_pos_3120e603244bade8_690_isTweenOf)
HXDLIN( 690)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTween_obj,isTweenOf,return )

 ::gge::framework::flixel::tween::FlxTween FlxTween_obj::setDelays( ::Dynamic startDelay, ::Dynamic loopDelay){
            	HX_STACKFRAME(&_hx_pos_3120e603244bade8_694_setDelays)
HXLINE( 695)		Float _hx_tmp;
HXDLIN( 695)		if (::hx::IsNotNull( startDelay )) {
HXLINE( 695)			_hx_tmp = ( (Float)(startDelay) );
            		}
            		else {
HXLINE( 695)			_hx_tmp = ( (Float)(0) );
            		}
HXDLIN( 695)		this->set_startDelay(_hx_tmp);
HXLINE( 696)		Float _hx_tmp1;
HXDLIN( 696)		if (::hx::IsNotNull( loopDelay )) {
HXLINE( 696)			_hx_tmp1 = ( (Float)(loopDelay) );
            		}
            		else {
HXLINE( 696)			_hx_tmp1 = ( (Float)(0) );
            		}
HXDLIN( 696)		this->set_loopDelay(_hx_tmp1);
HXLINE( 697)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTween_obj,setDelays,return )

void FlxTween_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_3120e603244bade8_701_destroy)
HXLINE( 702)		if (this->_pooled) {
HXLINE( 702)			return;
            		}
HXLINE( 703)		this->clearChainOwner();
HXLINE( 704)		this->clearTargetState();
HXLINE( 705)		this->clearCallbacks();
HXLINE( 706)		this->ease = null();
HXLINE( 707)		this->manager = null();
HXLINE( 708)		 ::gge::framework::flixel::tween::FlxTween next = this->_nextTweenInChain;
HXLINE( 709)		this->_nextTweenInChain = null();
HXLINE( 710)		bool _hx_tmp;
HXDLIN( 710)		if (::hx::IsNotNull( next )) {
HXLINE( 710)			_hx_tmp = ::hx::IsInstanceEq( next->_chainOwner,::hx::ObjectPtr<OBJ_>(this) );
            		}
            		else {
HXLINE( 710)			_hx_tmp = false;
            		}
HXDLIN( 710)		if (_hx_tmp) {
HXLINE( 710)			next->_chainOwner = null();
            		}
HXLINE( 711)		::Array< ::Dynamic> pending = this->_chainedTweens;
HXLINE( 712)		this->_chainedTweens = null();
HXLINE( 713)		if (::hx::IsNotNull( pending )) {
HXLINE( 714)			int _g = 0;
HXDLIN( 714)			while((_g < pending->length)){
HXLINE( 714)				 ::gge::framework::flixel::tween::FlxTween tween = pending->__get(_g).StaticCast<  ::gge::framework::flixel::tween::FlxTween >();
HXDLIN( 714)				_g = (_g + 1);
HXLINE( 715)				bool _hx_tmp1;
HXDLIN( 715)				if (::hx::IsNotNull( tween )) {
HXLINE( 715)					_hx_tmp1 = ::hx::IsInstanceNotEq( tween,::hx::ObjectPtr<OBJ_>(this) );
            				}
            				else {
HXLINE( 715)					_hx_tmp1 = false;
            				}
HXDLIN( 715)				if (_hx_tmp1) {
HXLINE( 715)					tween->cancelChain();
            				}
            			}
            		}
HXLINE( 718)		this->_suppressActiveRemove = true;
HXLINE( 719)		this->set_active(false);
HXLINE( 720)		this->_suppressActiveRemove = false;
HXLINE( 721)		this->_running = false;
HXLINE( 722)		this->_waitingForRestart = false;
HXLINE( 723)		this->_updating = false;
HXLINE( 724)		this->removeQueued = false;
HXLINE( 725)		this->destroyQueued = false;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTween_obj,destroy,(void))

void FlxTween_obj::resetForPool( ::gge::framework::flixel::tween::FlxTweenManager manager, ::Dynamic options){
            	HX_STACKFRAME(&_hx_pos_3120e603244bade8_729_resetForPool)
HXLINE( 730)		this->clearChainOwner();
HXLINE( 731)		this->clearTargetState();
HXLINE( 732)		this->resetBaseState();
HXLINE( 733)		this->configure(options,manager);
HXLINE( 734)		this->_pooled = false;
HXLINE( 735)		this->_poolManager = null();
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTween_obj,resetForPool,(void))

int FlxTween_obj::set_type(int value){
            	HX_STACKFRAME(&_hx_pos_3120e603244bade8_759_set_type)
HXLINE( 760)		int raw = value;
HXDLIN( 760)		raw = (raw & 31);
HXDLIN( 760)		int backwardBit = (raw & 16);
HXDLIN( 760)		int base = (raw & 15);
HXDLIN( 760)		if ((base == 0)) {
HXLINE( 760)			if ((backwardBit != 0)) {
HXLINE( 760)				base = 1;
            			}
            			else {
HXLINE( 760)				base = 8;
            			}
            		}
            		else {
HXLINE( 760)			if (((base & (base - 1)) != 0)) {
HXLINE( 760)				if (((base & 4) != 0)) {
HXLINE( 760)					base = 4;
            				}
            				else {
HXLINE( 760)					if (((base & 2) != 0)) {
HXLINE( 760)						base = 2;
            					}
            					else {
HXLINE( 760)						if (((base & 1) != 0)) {
HXLINE( 760)							base = 1;
            						}
            						else {
HXLINE( 760)							base = 8;
            						}
            					}
            				}
            			}
            		}
HXDLIN( 760)		value = (base | backwardBit);
HXLINE( 761)		this->backward = ((value & 16) != 0);
HXLINE( 762)		this->type = value;
HXLINE( 763)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTween_obj,set_type,return )

bool FlxTween_obj::set_active(bool value){
            	HX_STACKFRAME(&_hx_pos_3120e603244bade8_766_set_active)
HXLINE( 767)		if ((this->active == value)) {
HXLINE( 767)			return this->active;
            		}
HXLINE( 768)		this->active = value;
HXLINE( 769)		if (value) {
HXLINE( 770)			if (this->_waitingForRestart) {
HXLINE( 770)				this->restart();
            			}
            		}
            		else {
HXLINE( 771)			bool _hx_tmp;
HXDLIN( 771)			if (!(this->_suppressActiveRemove)) {
HXLINE( 771)				_hx_tmp = !(this->_pooled);
            			}
            			else {
HXLINE( 771)				_hx_tmp = false;
            			}
HXDLIN( 771)			if (_hx_tmp) {
HXLINE( 773)				this->_running = false;
HXLINE( 774)				if (::hx::IsNotNull( this->manager )) {
HXLINE( 774)					this->manager->remove(::hx::ObjectPtr<OBJ_>(this),null());
            				}
            			}
            		}
HXLINE( 776)		return this->active;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTween_obj,set_active,return )

bool FlxTween_obj::set_paused(bool value){
            	HX_STACKFRAME(&_hx_pos_3120e603244bade8_779_set_paused)
HXLINE( 780)		this->paused = value;
HXLINE( 781)		return this->paused;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTween_obj,set_paused,return )

Float FlxTween_obj::set_timeScale(Float value){
            	HX_STACKFRAME(&_hx_pos_3120e603244bade8_784_set_timeScale)
HXLINE( 785)		Float _hx_tmp;
HXDLIN( 785)		bool _hx_tmp1;
HXDLIN( 785)		if (::Math_obj::isFinite(value)) {
HXLINE( 785)			_hx_tmp1 = (value > 0);
            		}
            		else {
HXLINE( 785)			_hx_tmp1 = false;
            		}
HXDLIN( 785)		if (_hx_tmp1) {
HXLINE( 785)			_hx_tmp = value;
            		}
            		else {
HXLINE( 785)			_hx_tmp = ( (Float)(0) );
            		}
HXDLIN( 785)		this->timeScale = _hx_tmp;
HXLINE( 786)		return this->timeScale;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTween_obj,set_timeScale,return )

Float FlxTween_obj::set_startDelay(Float value){
            	HX_STACKFRAME(&_hx_pos_3120e603244bade8_799_set_startDelay)
HXLINE( 800)		Float delay;
HXDLIN( 800)		if (::Math_obj::isFinite(value)) {
HXLINE( 800)			delay = ::Math_obj::abs(value);
            		}
            		else {
HXLINE( 800)			delay = ( (Float)(0) );
            		}
HXLINE( 801)		if ((this->executions == 0)) {
HXLINE( 801)			this->_delayToUse = delay;
            		}
HXLINE( 802)		this->startDelay = delay;
HXLINE( 803)		return this->startDelay;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTween_obj,set_startDelay,return )

Float FlxTween_obj::set_loopDelay(Float value){
            	HX_STACKFRAME(&_hx_pos_3120e603244bade8_806_set_loopDelay)
HXLINE( 807)		Float delay;
HXDLIN( 807)		if (::Math_obj::isFinite(value)) {
HXLINE( 807)			delay = ::Math_obj::abs(value);
            		}
            		else {
HXLINE( 807)			delay = ( (Float)(0) );
            		}
HXLINE( 808)		if ((this->executions > 0)) {
HXLINE( 810)			this->_secondsSinceStart = (::Math_obj::max((this->_secondsSinceStart - this->_delayToUse),( (Float)(0) )) + delay);
HXLINE( 811)			this->_delayToUse = delay;
            		}
HXLINE( 813)		this->loopDelay = delay;
HXLINE( 814)		return this->loopDelay;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTween_obj,set_loopDelay,return )

 ::gge::framework::flixel::tween::FlxTweenManager FlxTween_obj::_globalManager;

void FlxTween_obj::releaseGlobalManager(){
            	HX_STACKFRAME(&_hx_pos_3120e603244bade8_33_releaseGlobalManager)
HXDLIN(  33)		if (::hx::IsNotNull( ::gge::framework::flixel::tween::FlxTween_obj::_globalManager )) {
HXLINE(  34)			::gge::framework::flixel::tween::FlxTween_obj::_globalManager->clear();
HXLINE(  35)			::gge::framework::flixel::tween::FlxTween_obj::_globalManager->clearPool();
HXLINE(  36)			::gge::framework::flixel::tween::FlxTween_obj::_globalManager = null();
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(FlxTween_obj,releaseGlobalManager,(void))

 ::gge::framework::flixel::tween::VarTween FlxTween_obj::tween( ::Dynamic object, ::Dynamic values,::hx::Null< Float >  __o_duration, ::Dynamic options){
            		Float duration = __o_duration.Default(1);
            	HX_GC_STACKFRAME(&_hx_pos_3120e603244bade8_45_tween)
HXDLIN(  45)		 ::gge::framework::flixel::tween::FlxTweenManager _hx_tmp;
HXDLIN(  45)		if (::hx::IsNull( ::gge::framework::flixel::tween::FlxTween_obj::_globalManager )) {
HXDLIN(  45)			_hx_tmp = (::gge::framework::flixel::tween::FlxTween_obj::_globalManager =  ::gge::framework::flixel::tween::FlxTweenManager_obj::__alloc( HX_CTX ));
            		}
            		else {
HXDLIN(  45)			_hx_tmp = ::gge::framework::flixel::tween::FlxTween_obj::_globalManager;
            		}
HXDLIN(  45)		return _hx_tmp->tween(object,values,duration,options);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC4(FlxTween_obj,tween,return )

 ::gge::framework::flixel::tween::NumTween FlxTween_obj::num(Float fromValue,Float toValue,::hx::Null< Float >  __o_duration, ::Dynamic options, ::Dynamic tweenFunction){
            		Float duration = __o_duration.Default(1);
            	HX_GC_STACKFRAME(&_hx_pos_3120e603244bade8_51_num)
HXDLIN(  51)		 ::gge::framework::flixel::tween::FlxTweenManager _hx_tmp;
HXDLIN(  51)		if (::hx::IsNull( ::gge::framework::flixel::tween::FlxTween_obj::_globalManager )) {
HXDLIN(  51)			_hx_tmp = (::gge::framework::flixel::tween::FlxTween_obj::_globalManager =  ::gge::framework::flixel::tween::FlxTweenManager_obj::__alloc( HX_CTX ));
            		}
            		else {
HXDLIN(  51)			_hx_tmp = ::gge::framework::flixel::tween::FlxTween_obj::_globalManager;
            		}
HXDLIN(  51)		return _hx_tmp->num(fromValue,toValue,duration,options,tweenFunction);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC5(FlxTween_obj,num,return )

 ::gge::framework::flixel::tween::AngleTween FlxTween_obj::angle( ::gge::framework::flixel::FlxSprite sprite,Float fromAngle,Float toAngle,::hx::Null< Float >  __o_duration, ::Dynamic options){
            		Float duration = __o_duration.Default(1);
            	HX_GC_STACKFRAME(&_hx_pos_3120e603244bade8_57_angle)
HXDLIN(  57)		 ::gge::framework::flixel::tween::FlxTweenManager _hx_tmp;
HXDLIN(  57)		if (::hx::IsNull( ::gge::framework::flixel::tween::FlxTween_obj::_globalManager )) {
HXDLIN(  57)			_hx_tmp = (::gge::framework::flixel::tween::FlxTween_obj::_globalManager =  ::gge::framework::flixel::tween::FlxTweenManager_obj::__alloc( HX_CTX ));
            		}
            		else {
HXDLIN(  57)			_hx_tmp = ::gge::framework::flixel::tween::FlxTween_obj::_globalManager;
            		}
HXDLIN(  57)		return _hx_tmp->angle(sprite,fromAngle,toAngle,duration,options);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC5(FlxTween_obj,angle,return )

void FlxTween_obj::cancelTweensOf( ::Dynamic object,::Array< ::String > fieldPaths){
            	HX_STACKFRAME(&_hx_pos_3120e603244bade8_86_cancelTweensOf)
HXDLIN(  86)		if (::hx::IsNotNull( ::gge::framework::flixel::tween::FlxTween_obj::_globalManager )) {
HXDLIN(  86)			::gge::framework::flixel::tween::FlxTween_obj::_globalManager->cancelTweensOf(object,fieldPaths);
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxTween_obj,cancelTweensOf,(void))

 ::Dynamic FlxTween_obj::DEFAULT_OPTIONS;

 ::Dynamic FlxTween_obj::resolveOptions( ::Dynamic options){
            	HX_STACKFRAME(&_hx_pos_3120e603244bade8_189_resolveOptions)
HXLINE( 190)		if (::hx::IsNull( options )) {
HXLINE( 190)			return ::gge::framework::flixel::tween::FlxTween_obj::DEFAULT_OPTIONS;
            		}
HXLINE( 191)		if (::hx::IsNull( options->__Field(HX_("type",ba,f2,08,4d),::hx::paccDynamic) )) {
HXLINE( 191)			options->__SetField(HX_("type",ba,f2,08,4d),8,::hx::paccDynamic);
            		}
HXLINE( 192)		return options;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxTween_obj,resolveOptions,return )


::hx::ObjectPtr< FlxTween_obj > FlxTween_obj::__new( ::Dynamic options, ::gge::framework::flixel::tween::FlxTweenManager manager) {
	::hx::ObjectPtr< FlxTween_obj > __this = new FlxTween_obj();
	__this->__construct(options,manager);
	return __this;
}

::hx::ObjectPtr< FlxTween_obj > FlxTween_obj::__alloc(::hx::Ctx *_hx_ctx, ::Dynamic options, ::gge::framework::flixel::tween::FlxTweenManager manager) {
	FlxTween_obj *__this = (FlxTween_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxTween_obj), true, "gge.framework.flixel.tween.FlxTween"));
	*(void **)__this = FlxTween_obj::_hx_vtable;
	__this->__construct(options,manager);
	return __this;
}

FlxTween_obj::FlxTween_obj()
{
}

void FlxTween_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxTween);
	HX_MARK_MEMBER_NAME(manager,"manager");
	HX_MARK_MEMBER_NAME(active,"active");
	HX_MARK_MEMBER_NAME(duration,"duration");
	HX_MARK_MEMBER_NAME(ease,"ease");
	HX_MARK_MEMBER_NAME(framerate,"framerate");
	HX_MARK_MEMBER_NAME(onStart,"onStart");
	HX_MARK_MEMBER_NAME(onUpdate,"onUpdate");
	HX_MARK_MEMBER_NAME(onComplete,"onComplete");
	HX_MARK_MEMBER_NAME(type,"type");
	HX_MARK_MEMBER_NAME(paused,"paused");
	HX_MARK_MEMBER_NAME(timeScale,"timeScale");
	HX_MARK_MEMBER_NAME(scale,"scale");
	HX_MARK_MEMBER_NAME(finished,"finished");
	HX_MARK_MEMBER_NAME(backward,"backward");
	HX_MARK_MEMBER_NAME(executions,"executions");
	HX_MARK_MEMBER_NAME(startDelay,"startDelay");
	HX_MARK_MEMBER_NAME(loopDelay,"loopDelay");
	HX_MARK_MEMBER_NAME(shortestAngle,"shortestAngle");
	HX_MARK_MEMBER_NAME(colorSpace,"colorSpace");
	HX_MARK_MEMBER_NAME(_secondsSinceStart,"_secondsSinceStart");
	HX_MARK_MEMBER_NAME(_delayToUse,"_delayToUse");
	HX_MARK_MEMBER_NAME(_running,"_running");
	HX_MARK_MEMBER_NAME(_waitingForRestart,"_waitingForRestart");
	HX_MARK_MEMBER_NAME(_updating,"_updating");
	HX_MARK_MEMBER_NAME(_finishInvoked,"_finishInvoked");
	HX_MARK_MEMBER_NAME(_pooled,"_pooled");
	HX_MARK_MEMBER_NAME(_chainOwner,"_chainOwner");
	HX_MARK_MEMBER_NAME(_poolManager,"_poolManager");
	HX_MARK_MEMBER_NAME(_suppressActiveRemove,"_suppressActiveRemove");
	HX_MARK_MEMBER_NAME(removeQueued,"removeQueued");
	HX_MARK_MEMBER_NAME(destroyQueued,"destroyQueued");
	HX_MARK_MEMBER_NAME(_chainedTweens,"_chainedTweens");
	HX_MARK_MEMBER_NAME(_nextTweenInChain,"_nextTweenInChain");
	HX_MARK_END_CLASS();
}

void FlxTween_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(manager,"manager");
	HX_VISIT_MEMBER_NAME(active,"active");
	HX_VISIT_MEMBER_NAME(duration,"duration");
	HX_VISIT_MEMBER_NAME(ease,"ease");
	HX_VISIT_MEMBER_NAME(framerate,"framerate");
	HX_VISIT_MEMBER_NAME(onStart,"onStart");
	HX_VISIT_MEMBER_NAME(onUpdate,"onUpdate");
	HX_VISIT_MEMBER_NAME(onComplete,"onComplete");
	HX_VISIT_MEMBER_NAME(type,"type");
	HX_VISIT_MEMBER_NAME(paused,"paused");
	HX_VISIT_MEMBER_NAME(timeScale,"timeScale");
	HX_VISIT_MEMBER_NAME(scale,"scale");
	HX_VISIT_MEMBER_NAME(finished,"finished");
	HX_VISIT_MEMBER_NAME(backward,"backward");
	HX_VISIT_MEMBER_NAME(executions,"executions");
	HX_VISIT_MEMBER_NAME(startDelay,"startDelay");
	HX_VISIT_MEMBER_NAME(loopDelay,"loopDelay");
	HX_VISIT_MEMBER_NAME(shortestAngle,"shortestAngle");
	HX_VISIT_MEMBER_NAME(colorSpace,"colorSpace");
	HX_VISIT_MEMBER_NAME(_secondsSinceStart,"_secondsSinceStart");
	HX_VISIT_MEMBER_NAME(_delayToUse,"_delayToUse");
	HX_VISIT_MEMBER_NAME(_running,"_running");
	HX_VISIT_MEMBER_NAME(_waitingForRestart,"_waitingForRestart");
	HX_VISIT_MEMBER_NAME(_updating,"_updating");
	HX_VISIT_MEMBER_NAME(_finishInvoked,"_finishInvoked");
	HX_VISIT_MEMBER_NAME(_pooled,"_pooled");
	HX_VISIT_MEMBER_NAME(_chainOwner,"_chainOwner");
	HX_VISIT_MEMBER_NAME(_poolManager,"_poolManager");
	HX_VISIT_MEMBER_NAME(_suppressActiveRemove,"_suppressActiveRemove");
	HX_VISIT_MEMBER_NAME(removeQueued,"removeQueued");
	HX_VISIT_MEMBER_NAME(destroyQueued,"destroyQueued");
	HX_VISIT_MEMBER_NAME(_chainedTweens,"_chainedTweens");
	HX_VISIT_MEMBER_NAME(_nextTweenInChain,"_nextTweenInChain");
}

::hx::Val FlxTween_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"ease") ) { return ::hx::Val( ease ); }
		if (HX_FIELD_EQ(inName,"type") ) { return ::hx::Val( type ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"scale") ) { return ::hx::Val( scale ); }
		if (HX_FIELD_EQ(inName,"start") ) { return ::hx::Val( start_dyn() ); }
		if (HX_FIELD_EQ(inName,"onEnd") ) { return ::hx::Val( onEnd_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"active") ) { return ::hx::Val( active ); }
		if (HX_FIELD_EQ(inName,"paused") ) { return ::hx::Val( paused ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		if (HX_FIELD_EQ(inName,"finish") ) { return ::hx::Val( finish_dyn() ); }
		if (HX_FIELD_EQ(inName,"cancel") ) { return ::hx::Val( cancel_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"manager") ) { return ::hx::Val( manager ); }
		if (HX_FIELD_EQ(inName,"onStart") ) { return ::hx::Val( onStart ); }
		if (HX_FIELD_EQ(inName,"_pooled") ) { return ::hx::Val( _pooled ); }
		if (HX_FIELD_EQ(inName,"restart") ) { return ::hx::Val( restart_dyn() ); }
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"duration") ) { return ::hx::Val( duration ); }
		if (HX_FIELD_EQ(inName,"onUpdate") ) { return ::hx::Val( onUpdate ); }
		if (HX_FIELD_EQ(inName,"finished") ) { return ::hx::Val( finished ); }
		if (HX_FIELD_EQ(inName,"backward") ) { return ::hx::Val( backward ); }
		if (HX_FIELD_EQ(inName,"_running") ) { return ::hx::Val( _running ); }
		if (HX_FIELD_EQ(inName,"setChain") ) { return ::hx::Val( setChain_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_type") ) { return ::hx::Val( set_type_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"framerate") ) { return ::hx::Val( framerate ); }
		if (HX_FIELD_EQ(inName,"timeScale") ) { return ::hx::Val( timeScale ); }
		if (HX_FIELD_EQ(inName,"loopDelay") ) { return ::hx::Val( loopDelay ); }
		if (HX_FIELD_EQ(inName,"_updating") ) { return ::hx::Val( _updating ); }
		if (HX_FIELD_EQ(inName,"configure") ) { return ::hx::Val( configure_dyn() ); }
		if (HX_FIELD_EQ(inName,"isTweenOf") ) { return ::hx::Val( isTweenOf_dyn() ); }
		if (HX_FIELD_EQ(inName,"setDelays") ) { return ::hx::Val( setDelays_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"onComplete") ) { return ::hx::Val( onComplete ); }
		if (HX_FIELD_EQ(inName,"executions") ) { return ::hx::Val( executions ); }
		if (HX_FIELD_EQ(inName,"startDelay") ) { return ::hx::Val( startDelay ); }
		if (HX_FIELD_EQ(inName,"colorSpace") ) { return ::hx::Val( colorSpace ); }
		if (HX_FIELD_EQ(inName,"set_active") ) { return ::hx::Val( set_active_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_paused") ) { return ::hx::Val( set_paused_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"_delayToUse") ) { return ::hx::Val( _delayToUse ); }
		if (HX_FIELD_EQ(inName,"_chainOwner") ) { return ::hx::Val( _chainOwner ); }
		if (HX_FIELD_EQ(inName,"applyValues") ) { return ::hx::Val( applyValues_dyn() ); }
		if (HX_FIELD_EQ(inName,"cancelChain") ) { return ::hx::Val( cancelChain_dyn() ); }
		if (HX_FIELD_EQ(inName,"doNextTween") ) { return ::hx::Val( doNextTween_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"_poolManager") ) { return ::hx::Val( _poolManager ); }
		if (HX_FIELD_EQ(inName,"removeQueued") ) { return ::hx::Val( removeQueued ); }
		if (HX_FIELD_EQ(inName,"setVarsOnEnd") ) { return ::hx::Val( setVarsOnEnd_dyn() ); }
		if (HX_FIELD_EQ(inName,"resetForPool") ) { return ::hx::Val( resetForPool_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"shortestAngle") ) { return ::hx::Val( shortestAngle ); }
		if (HX_FIELD_EQ(inName,"destroyQueued") ) { return ::hx::Val( destroyQueued ); }
		if (HX_FIELD_EQ(inName,"set_timeScale") ) { return ::hx::Val( set_timeScale_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_loopDelay") ) { return ::hx::Val( set_loopDelay_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"_finishInvoked") ) { return ::hx::Val( _finishInvoked ); }
		if (HX_FIELD_EQ(inName,"_chainedTweens") ) { return ::hx::Val( _chainedTweens ); }
		if (HX_FIELD_EQ(inName,"resetBaseState") ) { return ::hx::Val( resetBaseState_dyn() ); }
		if (HX_FIELD_EQ(inName,"clearCallbacks") ) { return ::hx::Val( clearCallbacks_dyn() ); }
		if (HX_FIELD_EQ(inName,"updateInternal") ) { return ::hx::Val( updateInternal_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_startDelay") ) { return ::hx::Val( set_startDelay_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"clearChainOwner") ) { return ::hx::Val( clearChainOwner_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"clearTargetState") ) { return ::hx::Val( clearTargetState_dyn() ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"_nextTweenInChain") ) { return ::hx::Val( _nextTweenInChain ); }
		if (HX_FIELD_EQ(inName,"processTweenChain") ) { return ::hx::Val( processTweenChain_dyn() ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"_secondsSinceStart") ) { return ::hx::Val( _secondsSinceStart ); }
		if (HX_FIELD_EQ(inName,"_waitingForRestart") ) { return ::hx::Val( _waitingForRestart ); }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"_suppressActiveRemove") ) { return ::hx::Val( _suppressActiveRemove ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FlxTween_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"num") ) { outValue = num_dyn(); return true; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"tween") ) { outValue = tween_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"angle") ) { outValue = angle_dyn(); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"_globalManager") ) { outValue = ( _globalManager ); return true; }
		if (HX_FIELD_EQ(inName,"cancelTweensOf") ) { outValue = cancelTweensOf_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"resolveOptions") ) { outValue = resolveOptions_dyn(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"DEFAULT_OPTIONS") ) { outValue = ( DEFAULT_OPTIONS ); return true; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"releaseGlobalManager") ) { outValue = releaseGlobalManager_dyn(); return true; }
	}
	return false;
}

::hx::Val FlxTween_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"ease") ) { ease=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"type") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_type(inValue.Cast< int >()) );type=inValue.Cast< int >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"scale") ) { scale=inValue.Cast< Float >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"active") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_active(inValue.Cast< bool >()) );active=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"paused") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_paused(inValue.Cast< bool >()) );paused=inValue.Cast< bool >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"manager") ) { manager=inValue.Cast<  ::gge::framework::flixel::tween::FlxTweenManager >(); return inValue; }
		if (HX_FIELD_EQ(inName,"onStart") ) { onStart=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_pooled") ) { _pooled=inValue.Cast< bool >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"duration") ) { duration=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"onUpdate") ) { onUpdate=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"finished") ) { finished=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"backward") ) { backward=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_running") ) { _running=inValue.Cast< bool >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"framerate") ) { framerate=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"timeScale") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_timeScale(inValue.Cast< Float >()) );timeScale=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"loopDelay") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_loopDelay(inValue.Cast< Float >()) );loopDelay=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_updating") ) { _updating=inValue.Cast< bool >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"onComplete") ) { onComplete=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"executions") ) { executions=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"startDelay") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_startDelay(inValue.Cast< Float >()) );startDelay=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"colorSpace") ) { colorSpace=inValue.Cast< int >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"_delayToUse") ) { _delayToUse=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_chainOwner") ) { _chainOwner=inValue.Cast<  ::gge::framework::flixel::tween::FlxTween >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"_poolManager") ) { _poolManager=inValue.Cast<  ::gge::framework::flixel::tween::FlxTweenManager >(); return inValue; }
		if (HX_FIELD_EQ(inName,"removeQueued") ) { removeQueued=inValue.Cast< bool >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"shortestAngle") ) { shortestAngle=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"destroyQueued") ) { destroyQueued=inValue.Cast< bool >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"_finishInvoked") ) { _finishInvoked=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_chainedTweens") ) { _chainedTweens=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"_nextTweenInChain") ) { _nextTweenInChain=inValue.Cast<  ::gge::framework::flixel::tween::FlxTween >(); return inValue; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"_secondsSinceStart") ) { _secondsSinceStart=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_waitingForRestart") ) { _waitingForRestart=inValue.Cast< bool >(); return inValue; }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"_suppressActiveRemove") ) { _suppressActiveRemove=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool FlxTween_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 14:
		if (HX_FIELD_EQ(inName,"_globalManager") ) { _globalManager=ioValue.Cast<  ::gge::framework::flixel::tween::FlxTweenManager >(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"DEFAULT_OPTIONS") ) { DEFAULT_OPTIONS=ioValue.Cast<  ::Dynamic >(); return true; }
	}
	return false;
}

void FlxTween_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("manager",6d,92,c1,13));
	outFields->push(HX_("active",c6,41,46,16));
	outFields->push(HX_("duration",54,0f,8e,14));
	outFields->push(HX_("framerate",8d,e5,4b,4e));
	outFields->push(HX_("type",ba,f2,08,4d));
	outFields->push(HX_("paused",ae,40,84,ef));
	outFields->push(HX_("timeScale",3d,a3,bf,2d));
	outFields->push(HX_("scale",8a,ce,ce,78));
	outFields->push(HX_("finished",72,93,0e,95));
	outFields->push(HX_("backward",e3,db,18,27));
	outFields->push(HX_("executions",db,f9,36,3c));
	outFields->push(HX_("startDelay",c1,af,3d,f3));
	outFields->push(HX_("loopDelay",7f,f6,d2,04));
	outFields->push(HX_("shortestAngle",29,4e,bb,78));
	outFields->push(HX_("colorSpace",63,a4,d2,a5));
	outFields->push(HX_("_secondsSinceStart",68,4a,61,cd));
	outFields->push(HX_("_delayToUse",28,28,40,14));
	outFields->push(HX_("_running",80,c7,21,25));
	outFields->push(HX_("_waitingForRestart",74,f0,92,ee));
	outFields->push(HX_("_updating",e5,3a,93,bf));
	outFields->push(HX_("_finishInvoked",1a,ea,6e,4f));
	outFields->push(HX_("_pooled",da,d9,9a,69));
	outFields->push(HX_("_chainOwner",91,7c,b9,62));
	outFields->push(HX_("_poolManager",f2,fa,a9,a0));
	outFields->push(HX_("_suppressActiveRemove",5e,03,f3,83));
	outFields->push(HX_("removeQueued",17,ed,7e,3e));
	outFields->push(HX_("destroyQueued",4d,ea,4a,9d));
	outFields->push(HX_("_chainedTweens",a9,3f,16,71));
	outFields->push(HX_("_nextTweenInChain",a3,bb,2c,a7));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxTween_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::framework::flixel::tween::FlxTweenManager */ ,(int)offsetof(FlxTween_obj,manager),HX_("manager",6d,92,c1,13)},
	{::hx::fsBool,(int)offsetof(FlxTween_obj,active),HX_("active",c6,41,46,16)},
	{::hx::fsFloat,(int)offsetof(FlxTween_obj,duration),HX_("duration",54,0f,8e,14)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxTween_obj,ease),HX_("ease",ee,8b,0c,43)},
	{::hx::fsFloat,(int)offsetof(FlxTween_obj,framerate),HX_("framerate",8d,e5,4b,4e)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxTween_obj,onStart),HX_("onStart",c3,12,49,1a)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxTween_obj,onUpdate),HX_("onUpdate",88,7c,b2,66)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxTween_obj,onComplete),HX_("onComplete",f8,d4,7e,5d)},
	{::hx::fsInt,(int)offsetof(FlxTween_obj,type),HX_("type",ba,f2,08,4d)},
	{::hx::fsBool,(int)offsetof(FlxTween_obj,paused),HX_("paused",ae,40,84,ef)},
	{::hx::fsFloat,(int)offsetof(FlxTween_obj,timeScale),HX_("timeScale",3d,a3,bf,2d)},
	{::hx::fsFloat,(int)offsetof(FlxTween_obj,scale),HX_("scale",8a,ce,ce,78)},
	{::hx::fsBool,(int)offsetof(FlxTween_obj,finished),HX_("finished",72,93,0e,95)},
	{::hx::fsBool,(int)offsetof(FlxTween_obj,backward),HX_("backward",e3,db,18,27)},
	{::hx::fsInt,(int)offsetof(FlxTween_obj,executions),HX_("executions",db,f9,36,3c)},
	{::hx::fsFloat,(int)offsetof(FlxTween_obj,startDelay),HX_("startDelay",c1,af,3d,f3)},
	{::hx::fsFloat,(int)offsetof(FlxTween_obj,loopDelay),HX_("loopDelay",7f,f6,d2,04)},
	{::hx::fsBool,(int)offsetof(FlxTween_obj,shortestAngle),HX_("shortestAngle",29,4e,bb,78)},
	{::hx::fsInt,(int)offsetof(FlxTween_obj,colorSpace),HX_("colorSpace",63,a4,d2,a5)},
	{::hx::fsFloat,(int)offsetof(FlxTween_obj,_secondsSinceStart),HX_("_secondsSinceStart",68,4a,61,cd)},
	{::hx::fsFloat,(int)offsetof(FlxTween_obj,_delayToUse),HX_("_delayToUse",28,28,40,14)},
	{::hx::fsBool,(int)offsetof(FlxTween_obj,_running),HX_("_running",80,c7,21,25)},
	{::hx::fsBool,(int)offsetof(FlxTween_obj,_waitingForRestart),HX_("_waitingForRestart",74,f0,92,ee)},
	{::hx::fsBool,(int)offsetof(FlxTween_obj,_updating),HX_("_updating",e5,3a,93,bf)},
	{::hx::fsBool,(int)offsetof(FlxTween_obj,_finishInvoked),HX_("_finishInvoked",1a,ea,6e,4f)},
	{::hx::fsBool,(int)offsetof(FlxTween_obj,_pooled),HX_("_pooled",da,d9,9a,69)},
	{::hx::fsObject /*  ::gge::framework::flixel::tween::FlxTween */ ,(int)offsetof(FlxTween_obj,_chainOwner),HX_("_chainOwner",91,7c,b9,62)},
	{::hx::fsObject /*  ::gge::framework::flixel::tween::FlxTweenManager */ ,(int)offsetof(FlxTween_obj,_poolManager),HX_("_poolManager",f2,fa,a9,a0)},
	{::hx::fsBool,(int)offsetof(FlxTween_obj,_suppressActiveRemove),HX_("_suppressActiveRemove",5e,03,f3,83)},
	{::hx::fsBool,(int)offsetof(FlxTween_obj,removeQueued),HX_("removeQueued",17,ed,7e,3e)},
	{::hx::fsBool,(int)offsetof(FlxTween_obj,destroyQueued),HX_("destroyQueued",4d,ea,4a,9d)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxTween_obj,_chainedTweens),HX_("_chainedTweens",a9,3f,16,71)},
	{::hx::fsObject /*  ::gge::framework::flixel::tween::FlxTween */ ,(int)offsetof(FlxTween_obj,_nextTweenInChain),HX_("_nextTweenInChain",a3,bb,2c,a7)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo FlxTween_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /*  ::gge::framework::flixel::tween::FlxTweenManager */ ,(void *) &FlxTween_obj::_globalManager,HX_("_globalManager",8b,bb,4c,78)},
	{::hx::fsObject /*  ::Dynamic */ ,(void *) &FlxTween_obj::DEFAULT_OPTIONS,HX_("DEFAULT_OPTIONS",60,16,81,80)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String FlxTween_obj_sMemberFields[] = {
	HX_("manager",6d,92,c1,13),
	HX_("active",c6,41,46,16),
	HX_("duration",54,0f,8e,14),
	HX_("ease",ee,8b,0c,43),
	HX_("framerate",8d,e5,4b,4e),
	HX_("onStart",c3,12,49,1a),
	HX_("onUpdate",88,7c,b2,66),
	HX_("onComplete",f8,d4,7e,5d),
	HX_("type",ba,f2,08,4d),
	HX_("paused",ae,40,84,ef),
	HX_("timeScale",3d,a3,bf,2d),
	HX_("scale",8a,ce,ce,78),
	HX_("finished",72,93,0e,95),
	HX_("backward",e3,db,18,27),
	HX_("executions",db,f9,36,3c),
	HX_("startDelay",c1,af,3d,f3),
	HX_("loopDelay",7f,f6,d2,04),
	HX_("shortestAngle",29,4e,bb,78),
	HX_("colorSpace",63,a4,d2,a5),
	HX_("_secondsSinceStart",68,4a,61,cd),
	HX_("_delayToUse",28,28,40,14),
	HX_("_running",80,c7,21,25),
	HX_("_waitingForRestart",74,f0,92,ee),
	HX_("_updating",e5,3a,93,bf),
	HX_("_finishInvoked",1a,ea,6e,4f),
	HX_("_pooled",da,d9,9a,69),
	HX_("_chainOwner",91,7c,b9,62),
	HX_("_poolManager",f2,fa,a9,a0),
	HX_("_suppressActiveRemove",5e,03,f3,83),
	HX_("removeQueued",17,ed,7e,3e),
	HX_("destroyQueued",4d,ea,4a,9d),
	HX_("_chainedTweens",a9,3f,16,71),
	HX_("_nextTweenInChain",a3,bb,2c,a7),
	HX_("resetBaseState",71,84,60,ee),
	HX_("configure",e6,f9,5b,c0),
	HX_("clearCallbacks",c1,47,c5,64),
	HX_("clearTargetState",73,74,ed,5d),
	HX_("start",62,74,0b,84),
	HX_("update",09,86,05,87),
	HX_("updateInternal",66,5a,a0,5d),
	HX_("applyValues",f0,c3,b1,8b),
	HX_("finish",53,40,7f,86),
	HX_("cancel",7a,ed,33,b8),
	HX_("cancelChain",27,fd,db,e3),
	HX_("onEnd",fc,97,64,32),
	HX_("setVarsOnEnd",ae,cc,de,50),
	HX_("clearChainOwner",5f,77,d4,16),
	HX_("processTweenChain",e5,5d,c2,c5),
	HX_("doNextTween",6d,83,b4,19),
	HX_("setChain",ff,fd,e7,53),
	HX_("restart",cf,c7,a5,6a),
	HX_("isTweenOf",98,1d,bf,da),
	HX_("setDelays",d2,30,7d,ca),
	HX_("destroy",fa,2c,86,24),
	HX_("resetForPool",76,72,ec,3d),
	HX_("set_type",b7,07,21,7b),
	HX_("set_active",03,50,4b,0a),
	HX_("set_paused",eb,4e,89,e3),
	HX_("set_timeScale",20,59,29,34),
	HX_("set_startDelay",7e,20,53,89),
	HX_("set_loopDelay",62,ac,3c,0b),
	::String(null()) };

static void FlxTween_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(FlxTween_obj::_globalManager,"_globalManager");
	HX_MARK_MEMBER_NAME(FlxTween_obj::DEFAULT_OPTIONS,"DEFAULT_OPTIONS");
};

#ifdef HXCPP_VISIT_ALLOCS
static void FlxTween_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(FlxTween_obj::_globalManager,"_globalManager");
	HX_VISIT_MEMBER_NAME(FlxTween_obj::DEFAULT_OPTIONS,"DEFAULT_OPTIONS");
};

#endif

::hx::Class FlxTween_obj::__mClass;

static ::String FlxTween_obj_sStaticFields[] = {
	HX_("_globalManager",8b,bb,4c,78),
	HX_("releaseGlobalManager",03,45,ea,b9),
	HX_("tween",6b,aa,70,19),
	HX_("num",46,de,53,00),
	HX_("angle",d3,43,e2,22),
	HX_("cancelTweensOf",79,a6,0d,94),
	HX_("DEFAULT_OPTIONS",60,16,81,80),
	HX_("resolveOptions",d2,bd,76,38),
	::String(null())
};

void FlxTween_obj::__register()
{
	FlxTween_obj _hx_dummy;
	FlxTween_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.tween.FlxTween",d5,da,ad,9b);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxTween_obj::__GetStatic;
	__mClass->mSetStaticField = &FlxTween_obj::__SetStatic;
	__mClass->mMarkFunc = FlxTween_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxTween_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxTween_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxTween_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = FlxTween_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxTween_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxTween_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void FlxTween_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_3120e603244bade8_182_boot)
HXDLIN( 182)		DEFAULT_OPTIONS =  ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("type",ba,f2,08,4d),8));
            	}
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace tween
