// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_framework_flixel_FlxBasic
#include <framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxObject
#include <framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxSprite
#include <framework/flixel/FlxSprite.h>
#endif
#ifndef INCLUDED_framework_flixel_tween_AngleTween
#include <framework/flixel/tween/AngleTween.h>
#endif
#ifndef INCLUDED_framework_flixel_tween_FlxTween
#include <framework/flixel/tween/FlxTween.h>
#endif
#ifndef INCLUDED_framework_flixel_tween_FlxTweenManager
#include <framework/flixel/tween/FlxTweenManager.h>
#endif
#ifndef INCLUDED_framework_flixel_tween_NumTween
#include <framework/flixel/tween/NumTween.h>
#endif
#ifndef INCLUDED_framework_flixel_tween_VarTween
#include <framework/flixel/tween/VarTween.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_b30fe5bede998aed_17_new,"framework.flixel.tween.FlxTween","new",0x0319f4f0,"framework.flixel.tween.FlxTween.new","framework/flixel/tween/FlxTween.hx",17,0x318e8fff)
HX_LOCAL_STACK_FRAME(_hx_pos_b30fe5bede998aed_135_start,"framework.flixel.tween.FlxTween","start",0x600fdcf2,"framework.flixel.tween.FlxTween.start","framework/flixel/tween/FlxTween.hx",135,0x318e8fff)
HX_LOCAL_STACK_FRAME(_hx_pos_b30fe5bede998aed_152_update,"framework.flixel.tween.FlxTween","update",0x2edc9b79,"framework.flixel.tween.FlxTween.update","framework/flixel/tween/FlxTween.hx",152,0x318e8fff)
HX_LOCAL_STACK_FRAME(_hx_pos_b30fe5bede998aed_185_applyValues,"framework.flixel.tween.FlxTween","applyValues",0x5f06f880,"framework.flixel.tween.FlxTween.applyValues","framework/flixel/tween/FlxTween.hx",185,0x318e8fff)
HX_LOCAL_STACK_FRAME(_hx_pos_b30fe5bede998aed_191_finish,"framework.flixel.tween.FlxTween","finish",0x2e5655c3,"framework.flixel.tween.FlxTween.finish","framework/flixel/tween/FlxTween.hx",191,0x318e8fff)
HX_LOCAL_STACK_FRAME(_hx_pos_b30fe5bede998aed_218_cancel,"framework.flixel.tween.FlxTween","cancel",0x600b02ea,"framework.flixel.tween.FlxTween.cancel","framework/flixel/tween/FlxTween.hx",218,0x318e8fff)
HX_LOCAL_STACK_FRAME(_hx_pos_b30fe5bede998aed_231_then,"framework.flixel.tween.FlxTween","then",0xb795dc4d,"framework.flixel.tween.FlxTween.then","framework/flixel/tween/FlxTween.hx",231,0x318e8fff)
HX_LOCAL_STACK_FRAME(_hx_pos_b30fe5bede998aed_247_onEnd,"framework.flixel.tween.FlxTween","onEnd",0x0e69008c,"framework.flixel.tween.FlxTween.onEnd","framework/flixel/tween/FlxTween.hx",247,0x318e8fff)
HX_LOCAL_STACK_FRAME(_hx_pos_b30fe5bede998aed_252_setVarsOnEnd,"framework.flixel.tween.FlxTween","setVarsOnEnd",0x6817961e,"framework.flixel.tween.FlxTween.setVarsOnEnd","framework/flixel/tween/FlxTween.hx",252,0x318e8fff)
HX_LOCAL_STACK_FRAME(_hx_pos_b30fe5bede998aed_258_processTweenChain,"framework.flixel.tween.FlxTween","processTweenChain",0x07095e75,"framework.flixel.tween.FlxTween.processTweenChain","framework/flixel/tween/FlxTween.hx",258,0x318e8fff)
HX_LOCAL_STACK_FRAME(_hx_pos_b30fe5bede998aed_266_doNextTween,"framework.flixel.tween.FlxTween","doNextTween",0xed09b7fd,"framework.flixel.tween.FlxTween.doNextTween","framework/flixel/tween/FlxTween.hx",266,0x318e8fff)
HX_LOCAL_STACK_FRAME(_hx_pos_b30fe5bede998aed_277_setChain,"framework.flixel.tween.FlxTween","setChain",0xefc34f6f,"framework.flixel.tween.FlxTween.setChain","framework/flixel/tween/FlxTween.hx",277,0x318e8fff)
HX_LOCAL_STACK_FRAME(_hx_pos_b30fe5bede998aed_288_restart,"framework.flixel.tween.FlxTween","restart",0x9f01745f,"framework.flixel.tween.FlxTween.restart","framework/flixel/tween/FlxTween.hx",288,0x318e8fff)
HX_LOCAL_STACK_FRAME(_hx_pos_b30fe5bede998aed_301_setDelays,"framework.flixel.tween.FlxTween","setDelays",0x8e892162,"framework.flixel.tween.FlxTween.setDelays","framework/flixel/tween/FlxTween.hx",301,0x318e8fff)
HX_LOCAL_STACK_FRAME(_hx_pos_b30fe5bede998aed_307_destroy,"framework.flixel.tween.FlxTween","destroy",0x58e1d98a,"framework.flixel.tween.FlxTween.destroy","framework/flixel/tween/FlxTween.hx",307,0x318e8fff)
HX_LOCAL_STACK_FRAME(_hx_pos_b30fe5bede998aed_332_set_type,"framework.flixel.tween.FlxTween","set_type",0x16fc5927,"framework.flixel.tween.FlxTween.set_type","framework/flixel/tween/FlxTween.hx",332,0x318e8fff)
HX_LOCAL_STACK_FRAME(_hx_pos_b30fe5bede998aed_344_set_active,"framework.flixel.tween.FlxTween","set_active",0xd0b1dd73,"framework.flixel.tween.FlxTween.set_active","framework/flixel/tween/FlxTween.hx",344,0x318e8fff)
HX_LOCAL_STACK_FRAME(_hx_pos_b30fe5bede998aed_350_set_startDelay,"framework.flixel.tween.FlxTween","set_startDelay",0x776525ee,"framework.flixel.tween.FlxTween.set_startDelay","framework/flixel/tween/FlxTween.hx",350,0x318e8fff)
HX_LOCAL_STACK_FRAME(_hx_pos_b30fe5bede998aed_357_set_loopDelay,"framework.flixel.tween.FlxTween","set_loopDelay",0x45b424f2,"framework.flixel.tween.FlxTween.set_loopDelay","framework/flixel/tween/FlxTween.hx",357,0x318e8fff)
HX_LOCAL_STACK_FRAME(_hx_pos_b30fe5bede998aed_30_releaseGlobalManager,"framework.flixel.tween.FlxTween","releaseGlobalManager",0x9e31fe73,"framework.flixel.tween.FlxTween.releaseGlobalManager","framework/flixel/tween/FlxTween.hx",30,0x318e8fff)
HX_LOCAL_STACK_FRAME(_hx_pos_b30fe5bede998aed_41_tween,"framework.flixel.tween.FlxTween","tween",0xf57512fb,"framework.flixel.tween.FlxTween.tween","framework/flixel/tween/FlxTween.hx",41,0x318e8fff)
HX_LOCAL_STACK_FRAME(_hx_pos_b30fe5bede998aed_47_num,"framework.flixel.tween.FlxTween","num",0x031a02d6,"framework.flixel.tween.FlxTween.num","framework/flixel/tween/FlxTween.hx",47,0x318e8fff)
HX_LOCAL_STACK_FRAME(_hx_pos_b30fe5bede998aed_53_angle,"framework.flixel.tween.FlxTween","angle",0xfee6ac63,"framework.flixel.tween.FlxTween.angle","framework/flixel/tween/FlxTween.hx",53,0x318e8fff)
HX_LOCAL_STACK_FRAME(_hx_pos_b30fe5bede998aed_119_resolveOptions,"framework.flixel.tween.FlxTween","resolveOptions",0x2688c342,"framework.flixel.tween.FlxTween.resolveOptions","framework/flixel/tween/FlxTween.hx",119,0x318e8fff)
namespace framework{
namespace flixel{
namespace tween{

void FlxTween_obj::__construct( ::Dynamic options, ::framework::flixel::tween::FlxTweenManager manager){
            	HX_GC_STACKFRAME(&_hx_pos_b30fe5bede998aed_17_new)
HXLINE( 102)		this->_waitingForRestart = false;
HXLINE( 101)		this->_running = false;
HXLINE( 100)		this->_delayToUse = ((Float)0);
HXLINE(  99)		this->_secondsSinceStart = ((Float)0);
HXLINE(  94)		this->loopDelay = ((Float)0);
HXLINE(  91)		this->startDelay = ((Float)0);
HXLINE(  88)		this->executions = 0;
HXLINE(  85)		this->backward = false;
HXLINE(  82)		this->finished = false;
HXLINE(  79)		this->scale = ((Float)0);
HXLINE(  76)		this->type = 8;
HXLINE(  72)		this->framerate = ((Float)0);
HXLINE(  70)		this->duration = ((Float)0);
HXLINE(  69)		this->active = false;
HXLINE( 107)		 ::Dynamic resolved = ::framework::flixel::tween::FlxTween_obj::resolveOptions(options);
HXLINE( 109)		int _hx_tmp;
HXDLIN( 109)		if (::hx::IsNotNull( resolved->__Field(HX_("type",ba,f2,08,4d),::hx::paccDynamic) )) {
HXLINE( 109)			_hx_tmp = ( (int)(resolved->__Field(HX_("type",ba,f2,08,4d),::hx::paccDynamic)) );
            		}
            		else {
HXLINE( 109)			_hx_tmp = 8;
            		}
HXDLIN( 109)		this->set_type(_hx_tmp);
HXLINE( 110)		this->onStart = resolved->__Field(HX_("onStart",c3,12,49,1a),::hx::paccDynamic);
HXLINE( 111)		this->onUpdate = resolved->__Field(HX_("onUpdate",88,7c,b2,66),::hx::paccDynamic);
HXLINE( 112)		this->onComplete = resolved->__Field(HX_("onComplete",f8,d4,7e,5d),::hx::paccDynamic);
HXLINE( 113)		this->ease = resolved->__Field(HX_("ease",ee,8b,0c,43),::hx::paccDynamic);
HXLINE( 114)		Float _hx_tmp1;
HXDLIN( 114)		if (::hx::IsNotNull( resolved->__Field(HX_("framerate",8d,e5,4b,4e),::hx::paccDynamic) )) {
HXLINE( 114)			_hx_tmp1 = ( (Float)(resolved->__Field(HX_("framerate",8d,e5,4b,4e),::hx::paccDynamic)) );
            		}
            		else {
HXLINE( 114)			_hx_tmp1 = ( (Float)(0) );
            		}
HXDLIN( 114)		this->framerate = _hx_tmp1;
HXLINE( 115)		this->setDelays(resolved->__Field(HX_("startDelay",c1,af,3d,f3),::hx::paccDynamic),resolved->__Field(HX_("loopDelay",7f,f6,d2,04),::hx::paccDynamic));
HXLINE( 116)		 ::framework::flixel::tween::FlxTweenManager _hx_tmp2;
HXDLIN( 116)		if (::hx::IsNotNull( manager )) {
HXLINE( 116)			_hx_tmp2 = manager;
            		}
            		else {
HXLINE( 116)			if (::hx::IsNull( ::framework::flixel::tween::FlxTween_obj::_globalManager )) {
HXLINE( 116)				_hx_tmp2 = (::framework::flixel::tween::FlxTween_obj::_globalManager =  ::framework::flixel::tween::FlxTweenManager_obj::__alloc( HX_CTX ));
            			}
            			else {
HXLINE( 116)				_hx_tmp2 = ::framework::flixel::tween::FlxTween_obj::_globalManager;
            			}
            		}
HXDLIN( 116)		this->manager = _hx_tmp2;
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
	return inClassId==(int)0x00000001 || inClassId==(int)0x0e4c9d92;
}

 ::framework::flixel::tween::FlxTween FlxTween_obj::start(){
            	HX_STACKFRAME(&_hx_pos_b30fe5bede998aed_135_start)
HXLINE( 136)		this->_waitingForRestart = false;
HXLINE( 137)		this->_secondsSinceStart = ( (Float)(0) );
HXLINE( 138)		Float _hx_tmp;
HXDLIN( 138)		if ((this->executions > 0)) {
HXLINE( 138)			_hx_tmp = this->loopDelay;
            		}
            		else {
HXLINE( 138)			_hx_tmp = this->startDelay;
            		}
HXDLIN( 138)		this->_delayToUse = _hx_tmp;
HXLINE( 140)		if ((this->duration == 0)) {
HXLINE( 141)			this->set_active(false);
HXLINE( 142)			return ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE( 145)		this->set_active(true);
HXLINE( 146)		this->_running = false;
HXLINE( 147)		this->finished = false;
HXLINE( 148)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTween_obj,start,return )

void FlxTween_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_b30fe5bede998aed_152_update)
HXLINE( 153)		Float preTick = this->_secondsSinceStart;
HXLINE( 154)		this->_secondsSinceStart = (this->_secondsSinceStart + elapsed);
HXLINE( 155)		Float postTick = this->_secondsSinceStart;
HXLINE( 157)		Float delay;
HXDLIN( 157)		if ((this->executions > 0)) {
HXLINE( 157)			delay = this->loopDelay;
            		}
            		else {
HXLINE( 157)			delay = this->startDelay;
            		}
HXLINE( 158)		if ((this->_secondsSinceStart < delay)) {
HXLINE( 158)			return;
            		}
HXLINE( 160)		if ((this->framerate > 0)) {
HXLINE( 161)			preTick = (::Math_obj::fround((preTick * this->framerate)) / this->framerate);
HXLINE( 162)			postTick = (::Math_obj::fround((postTick * this->framerate)) / this->framerate);
            		}
HXLINE( 165)		this->scale = (::Math_obj::max((postTick - delay),( (Float)(0) )) / this->duration);
HXLINE( 166)		if (::hx::IsNotNull( this->ease )) {
HXLINE( 166)			this->scale = ( (Float)(this->ease(this->scale)) );
            		}
HXLINE( 167)		if (this->backward) {
HXLINE( 167)			this->scale = (( (Float)(1) ) - this->scale);
            		}
HXLINE( 169)		bool _hx_tmp;
HXDLIN( 169)		if ((this->_secondsSinceStart > delay)) {
HXLINE( 169)			_hx_tmp = !(this->_running);
            		}
            		else {
HXLINE( 169)			_hx_tmp = false;
            		}
HXDLIN( 169)		if (_hx_tmp) {
HXLINE( 170)			this->_running = true;
HXLINE( 171)			if (::hx::IsNotNull( this->onStart )) {
HXLINE( 171)				this->onStart(::hx::ObjectPtr<OBJ_>(this));
            			}
            		}
HXLINE( 174)		if ((this->_secondsSinceStart >= (this->duration + delay))) {
HXLINE( 175)			Float _hx_tmp1;
HXDLIN( 175)			if (this->backward) {
HXLINE( 175)				_hx_tmp1 = ( (Float)(0) );
            			}
            			else {
HXLINE( 175)				_hx_tmp1 = ( (Float)(1) );
            			}
HXDLIN( 175)			this->scale = _hx_tmp1;
HXLINE( 176)			this->finished = true;
            		}
            		else {
HXLINE( 177)			bool _hx_tmp2;
HXDLIN( 177)			if ((postTick > preTick)) {
HXLINE( 177)				_hx_tmp2 = ::hx::IsNotNull( this->onUpdate );
            			}
            			else {
HXLINE( 177)				_hx_tmp2 = false;
            			}
HXDLIN( 177)			if (_hx_tmp2) {
HXLINE( 178)				this->onUpdate(::hx::ObjectPtr<OBJ_>(this));
            			}
            		}
HXLINE( 181)		this->applyValues();
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTween_obj,update,(void))

void FlxTween_obj::applyValues(){
            	HX_STACKFRAME(&_hx_pos_b30fe5bede998aed_185_applyValues)
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTween_obj,applyValues,(void))

void FlxTween_obj::finish(){
            	HX_STACKFRAME(&_hx_pos_b30fe5bede998aed_191_finish)
HXLINE( 192)		this->executions++;
HXLINE( 194)		if (::hx::IsNotNull( this->onComplete )) {
HXLINE( 194)			this->onComplete(::hx::ObjectPtr<OBJ_>(this));
            		}
HXLINE( 196)		int baseType = (this->type & ~(16));
HXLINE( 197)		bool _hx_tmp;
HXDLIN( 197)		if ((baseType != 1)) {
HXLINE( 197)			_hx_tmp = (baseType == 8);
            		}
            		else {
HXLINE( 197)			_hx_tmp = true;
            		}
HXDLIN( 197)		if (_hx_tmp) {
HXLINE( 198)			this->onEnd();
HXLINE( 199)			this->_secondsSinceStart = (this->duration + this->startDelay);
HXLINE( 200)			bool _hx_tmp1;
HXDLIN( 200)			if ((baseType == 8)) {
HXLINE( 200)				_hx_tmp1 = ::hx::IsNotNull( this->manager );
            			}
            			else {
HXLINE( 200)				_hx_tmp1 = false;
            			}
HXDLIN( 200)			if (_hx_tmp1) {
HXLINE( 200)				this->manager->remove(::hx::ObjectPtr<OBJ_>(this),null());
            			}
            		}
HXLINE( 203)		bool _hx_tmp2;
HXDLIN( 203)		if ((baseType != 2)) {
HXLINE( 203)			_hx_tmp2 = (baseType == 4);
            		}
            		else {
HXLINE( 203)			_hx_tmp2 = true;
            		}
HXDLIN( 203)		if (_hx_tmp2) {
HXLINE( 204)			this->_secondsSinceStart = ::hx::Mod(this->_secondsSinceStart,(this->duration + this->_delayToUse));
HXLINE( 205)			this->scale = (::Math_obj::max((this->_secondsSinceStart - this->loopDelay),( (Float)(0) )) / this->duration);
HXLINE( 206)			bool _hx_tmp3;
HXDLIN( 206)			bool _hx_tmp4;
HXDLIN( 206)			if (::hx::IsNotNull( this->ease )) {
HXLINE( 206)				_hx_tmp4 = (this->scale > 0);
            			}
            			else {
HXLINE( 206)				_hx_tmp4 = false;
            			}
HXDLIN( 206)			if (_hx_tmp4) {
HXLINE( 206)				_hx_tmp3 = (this->scale < 1);
            			}
            			else {
HXLINE( 206)				_hx_tmp3 = false;
            			}
HXDLIN( 206)			if (_hx_tmp3) {
HXLINE( 206)				this->scale = ( (Float)(this->ease(this->scale)) );
            			}
HXLINE( 208)			if ((baseType == 4)) {
HXLINE( 209)				this->backward = !(this->backward);
HXLINE( 210)				if (this->backward) {
HXLINE( 210)					this->scale = (( (Float)(1) ) - this->scale);
            				}
            			}
HXLINE( 213)			this->restart();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTween_obj,finish,(void))

void FlxTween_obj::cancel(){
            	HX_STACKFRAME(&_hx_pos_b30fe5bede998aed_218_cancel)
HXLINE( 219)		this->onEnd();
HXLINE( 220)		if (::hx::IsNotNull( this->manager )) {
HXLINE( 220)			this->manager->remove(::hx::ObjectPtr<OBJ_>(this),null());
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTween_obj,cancel,(void))

 ::framework::flixel::tween::FlxTween FlxTween_obj::then( ::framework::flixel::tween::FlxTween tween){
            	HX_STACKFRAME(&_hx_pos_b30fe5bede998aed_231_then)
HXLINE( 232)		if (::hx::IsNull( tween )) {
HXLINE( 232)			return ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE( 234)		tween->setVarsOnEnd();
HXLINE( 235)		if (::hx::IsNotNull( tween->manager )) {
HXLINE( 235)			tween->manager->remove(tween,false);
            		}
HXLINE( 237)		if (::hx::IsNull( this->_chainedTweens )) {
HXLINE( 237)			this->_chainedTweens = ::Array_obj< ::Dynamic>::__new(0);
            		}
HXLINE( 238)		this->_chainedTweens->push(tween);
HXLINE( 239)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTween_obj,then,return )

void FlxTween_obj::onEnd(){
            	HX_STACKFRAME(&_hx_pos_b30fe5bede998aed_247_onEnd)
HXLINE( 248)		this->setVarsOnEnd();
HXLINE( 249)		this->processTweenChain();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTween_obj,onEnd,(void))

void FlxTween_obj::setVarsOnEnd(){
            	HX_STACKFRAME(&_hx_pos_b30fe5bede998aed_252_setVarsOnEnd)
HXLINE( 253)		this->set_active(false);
HXLINE( 254)		this->_running = false;
HXLINE( 255)		this->finished = true;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTween_obj,setVarsOnEnd,(void))

void FlxTween_obj::processTweenChain(){
            	HX_STACKFRAME(&_hx_pos_b30fe5bede998aed_258_processTweenChain)
HXLINE( 259)		bool _hx_tmp;
HXDLIN( 259)		if (::hx::IsNotNull( this->_chainedTweens )) {
HXLINE( 259)			_hx_tmp = (this->_chainedTweens->length == 0);
            		}
            		else {
HXLINE( 259)			_hx_tmp = true;
            		}
HXDLIN( 259)		if (_hx_tmp) {
HXLINE( 259)			return;
            		}
HXLINE( 261)		this->_nextTweenInChain = this->_chainedTweens->shift().StaticCast<  ::framework::flixel::tween::FlxTween >();
HXLINE( 262)		this->doNextTween(this->_nextTweenInChain);
HXLINE( 263)		this->_chainedTweens = null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTween_obj,processTweenChain,(void))

void FlxTween_obj::doNextTween( ::framework::flixel::tween::FlxTween tween){
            	HX_STACKFRAME(&_hx_pos_b30fe5bede998aed_266_doNextTween)
HXLINE( 267)		if (::hx::IsNull( tween )) {
HXLINE( 267)			return;
            		}
HXLINE( 269)		if (!(tween->active)) {
HXLINE( 270)			tween->start();
HXLINE( 271)			if (::hx::IsNotNull( tween->manager )) {
HXLINE( 271)				tween->manager->add(tween,null()).StaticCast<  ::framework::flixel::tween::FlxTween >();
            			}
            		}
HXLINE( 274)		tween->setChain(this->_chainedTweens);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTween_obj,doNextTween,(void))

void FlxTween_obj::setChain(::Array< ::Dynamic> previousChain){
            	HX_STACKFRAME(&_hx_pos_b30fe5bede998aed_277_setChain)
HXLINE( 278)		if (::hx::IsNull( previousChain )) {
HXLINE( 278)			return;
            		}
HXLINE( 280)		if (::hx::IsNull( this->_chainedTweens )) {
HXLINE( 281)			this->_chainedTweens = previousChain;
            		}
            		else {
HXLINE( 283)			this->_chainedTweens = this->_chainedTweens->concat(previousChain);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTween_obj,setChain,(void))

void FlxTween_obj::restart(){
            	HX_STACKFRAME(&_hx_pos_b30fe5bede998aed_288_restart)
HXDLIN( 288)		if (this->active) {
HXLINE( 289)			this->start();
            		}
            		else {
HXLINE( 291)			this->_waitingForRestart = true;
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTween_obj,restart,(void))

 ::framework::flixel::tween::FlxTween FlxTween_obj::setDelays( ::Dynamic startDelay, ::Dynamic loopDelay){
            	HX_STACKFRAME(&_hx_pos_b30fe5bede998aed_301_setDelays)
HXLINE( 302)		Float _hx_tmp;
HXDLIN( 302)		if (::hx::IsNotNull( startDelay )) {
HXLINE( 302)			_hx_tmp = ( (Float)(startDelay) );
            		}
            		else {
HXLINE( 302)			_hx_tmp = ( (Float)(0) );
            		}
HXDLIN( 302)		this->set_startDelay(_hx_tmp);
HXLINE( 303)		Float _hx_tmp1;
HXDLIN( 303)		if (::hx::IsNotNull( loopDelay )) {
HXLINE( 303)			_hx_tmp1 = ( (Float)(loopDelay) );
            		}
            		else {
HXLINE( 303)			_hx_tmp1 = ( (Float)(0) );
            		}
HXDLIN( 303)		this->set_loopDelay(_hx_tmp1);
HXLINE( 304)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTween_obj,setDelays,return )

void FlxTween_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_b30fe5bede998aed_307_destroy)
HXLINE( 308)		this->onStart = null();
HXLINE( 309)		this->onUpdate = null();
HXLINE( 310)		this->onComplete = null();
HXLINE( 311)		this->ease = null();
HXLINE( 312)		this->manager = null();
HXLINE( 313)		this->_chainedTweens = null();
HXLINE( 314)		this->_nextTweenInChain = null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTween_obj,destroy,(void))

int FlxTween_obj::set_type(int value){
            	HX_STACKFRAME(&_hx_pos_b30fe5bede998aed_332_set_type)
HXLINE( 333)		if ((value == 0)) {
HXLINE( 334)			value = 8;
            		}
            		else {
HXLINE( 335)			if ((value == 16)) {
HXLINE( 336)				value = 17;
            			}
            		}
HXLINE( 339)		this->backward = ((value & 16) > 0);
HXLINE( 340)		this->type = value;
HXLINE( 341)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTween_obj,set_type,return )

bool FlxTween_obj::set_active(bool value){
            	HX_STACKFRAME(&_hx_pos_b30fe5bede998aed_344_set_active)
HXLINE( 345)		this->active = value;
HXLINE( 346)		if (this->_waitingForRestart) {
HXLINE( 346)			this->restart();
            		}
HXLINE( 347)		return this->active;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTween_obj,set_active,return )

Float FlxTween_obj::set_startDelay(Float value){
            	HX_STACKFRAME(&_hx_pos_b30fe5bede998aed_350_set_startDelay)
HXLINE( 351)		Float delay = ::Math_obj::abs(value);
HXLINE( 352)		if ((this->executions == 0)) {
HXLINE( 352)			this->_delayToUse = delay;
            		}
HXLINE( 353)		this->startDelay = delay;
HXLINE( 354)		return this->startDelay;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTween_obj,set_startDelay,return )

Float FlxTween_obj::set_loopDelay(Float value){
            	HX_STACKFRAME(&_hx_pos_b30fe5bede998aed_357_set_loopDelay)
HXLINE( 358)		Float delay = ::Math_obj::abs(value);
HXLINE( 359)		if ((this->executions > 0)) {
HXLINE( 360)			Float _hx_tmp;
HXDLIN( 360)			if ((this->duration > 0)) {
HXLINE( 360)				_hx_tmp = (::Math_obj::max((this->_secondsSinceStart - this->_delayToUse),( (Float)(0) )) / this->duration);
            			}
            			else {
HXLINE( 360)				_hx_tmp = ( (Float)(0) );
            			}
HXDLIN( 360)			this->_secondsSinceStart = ((this->duration * _hx_tmp) + ::Math_obj::max((delay - this->loopDelay),( (Float)(0) )));
HXLINE( 361)			this->_delayToUse = delay;
            		}
HXLINE( 363)		this->loopDelay = delay;
HXLINE( 364)		return this->loopDelay;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTween_obj,set_loopDelay,return )

 ::framework::flixel::tween::FlxTweenManager FlxTween_obj::_globalManager;

void FlxTween_obj::releaseGlobalManager(){
            	HX_STACKFRAME(&_hx_pos_b30fe5bede998aed_30_releaseGlobalManager)
HXDLIN(  30)		if (::hx::IsNotNull( ::framework::flixel::tween::FlxTween_obj::_globalManager )) {
HXLINE(  31)			::framework::flixel::tween::FlxTween_obj::_globalManager->clear();
HXLINE(  32)			::framework::flixel::tween::FlxTween_obj::_globalManager = null();
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(FlxTween_obj,releaseGlobalManager,(void))

 ::framework::flixel::tween::VarTween FlxTween_obj::tween( ::Dynamic object, ::Dynamic values,::hx::Null< Float >  __o_duration, ::Dynamic options){
            		Float duration = __o_duration.Default(1);
            	HX_GC_STACKFRAME(&_hx_pos_b30fe5bede998aed_41_tween)
HXDLIN(  41)		 ::framework::flixel::tween::FlxTweenManager _hx_tmp;
HXDLIN(  41)		if (::hx::IsNull( ::framework::flixel::tween::FlxTween_obj::_globalManager )) {
HXDLIN(  41)			_hx_tmp = (::framework::flixel::tween::FlxTween_obj::_globalManager =  ::framework::flixel::tween::FlxTweenManager_obj::__alloc( HX_CTX ));
            		}
            		else {
HXDLIN(  41)			_hx_tmp = ::framework::flixel::tween::FlxTween_obj::_globalManager;
            		}
HXDLIN(  41)		return _hx_tmp->tween(object,values,duration,options);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC4(FlxTween_obj,tween,return )

 ::framework::flixel::tween::NumTween FlxTween_obj::num(Float fromValue,Float toValue,::hx::Null< Float >  __o_duration, ::Dynamic options, ::Dynamic tweenFunction){
            		Float duration = __o_duration.Default(1);
            	HX_GC_STACKFRAME(&_hx_pos_b30fe5bede998aed_47_num)
HXDLIN(  47)		 ::framework::flixel::tween::FlxTweenManager _hx_tmp;
HXDLIN(  47)		if (::hx::IsNull( ::framework::flixel::tween::FlxTween_obj::_globalManager )) {
HXDLIN(  47)			_hx_tmp = (::framework::flixel::tween::FlxTween_obj::_globalManager =  ::framework::flixel::tween::FlxTweenManager_obj::__alloc( HX_CTX ));
            		}
            		else {
HXDLIN(  47)			_hx_tmp = ::framework::flixel::tween::FlxTween_obj::_globalManager;
            		}
HXDLIN(  47)		return _hx_tmp->num(fromValue,toValue,duration,options,tweenFunction);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC5(FlxTween_obj,num,return )

 ::framework::flixel::tween::AngleTween FlxTween_obj::angle( ::framework::flixel::FlxSprite sprite,Float fromAngle,Float toAngle,::hx::Null< Float >  __o_duration, ::Dynamic options){
            		Float duration = __o_duration.Default(1);
            	HX_GC_STACKFRAME(&_hx_pos_b30fe5bede998aed_53_angle)
HXDLIN(  53)		 ::framework::flixel::tween::FlxTweenManager _hx_tmp;
HXDLIN(  53)		if (::hx::IsNull( ::framework::flixel::tween::FlxTween_obj::_globalManager )) {
HXDLIN(  53)			_hx_tmp = (::framework::flixel::tween::FlxTween_obj::_globalManager =  ::framework::flixel::tween::FlxTweenManager_obj::__alloc( HX_CTX ));
            		}
            		else {
HXDLIN(  53)			_hx_tmp = ::framework::flixel::tween::FlxTween_obj::_globalManager;
            		}
HXDLIN(  53)		return _hx_tmp->angle(sprite,fromAngle,toAngle,duration,options);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC5(FlxTween_obj,angle,return )

 ::Dynamic FlxTween_obj::resolveOptions( ::Dynamic options){
            	HX_STACKFRAME(&_hx_pos_b30fe5bede998aed_119_resolveOptions)
HXLINE( 120)		if (::hx::IsNull( options )) {
HXLINE( 120)			return  ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("type",ba,f2,08,4d),8));
            		}
HXLINE( 121)		if (::hx::IsNull( options->__Field(HX_("type",ba,f2,08,4d),::hx::paccDynamic) )) {
HXLINE( 121)			options->__SetField(HX_("type",ba,f2,08,4d),8,::hx::paccDynamic);
            		}
HXLINE( 122)		return options;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxTween_obj,resolveOptions,return )


::hx::ObjectPtr< FlxTween_obj > FlxTween_obj::__new( ::Dynamic options, ::framework::flixel::tween::FlxTweenManager manager) {
	::hx::ObjectPtr< FlxTween_obj > __this = new FlxTween_obj();
	__this->__construct(options,manager);
	return __this;
}

::hx::ObjectPtr< FlxTween_obj > FlxTween_obj::__alloc(::hx::Ctx *_hx_ctx, ::Dynamic options, ::framework::flixel::tween::FlxTweenManager manager) {
	FlxTween_obj *__this = (FlxTween_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxTween_obj), true, "framework.flixel.tween.FlxTween"));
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
	HX_MARK_MEMBER_NAME(scale,"scale");
	HX_MARK_MEMBER_NAME(finished,"finished");
	HX_MARK_MEMBER_NAME(backward,"backward");
	HX_MARK_MEMBER_NAME(executions,"executions");
	HX_MARK_MEMBER_NAME(startDelay,"startDelay");
	HX_MARK_MEMBER_NAME(loopDelay,"loopDelay");
	HX_MARK_MEMBER_NAME(_secondsSinceStart,"_secondsSinceStart");
	HX_MARK_MEMBER_NAME(_delayToUse,"_delayToUse");
	HX_MARK_MEMBER_NAME(_running,"_running");
	HX_MARK_MEMBER_NAME(_waitingForRestart,"_waitingForRestart");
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
	HX_VISIT_MEMBER_NAME(scale,"scale");
	HX_VISIT_MEMBER_NAME(finished,"finished");
	HX_VISIT_MEMBER_NAME(backward,"backward");
	HX_VISIT_MEMBER_NAME(executions,"executions");
	HX_VISIT_MEMBER_NAME(startDelay,"startDelay");
	HX_VISIT_MEMBER_NAME(loopDelay,"loopDelay");
	HX_VISIT_MEMBER_NAME(_secondsSinceStart,"_secondsSinceStart");
	HX_VISIT_MEMBER_NAME(_delayToUse,"_delayToUse");
	HX_VISIT_MEMBER_NAME(_running,"_running");
	HX_VISIT_MEMBER_NAME(_waitingForRestart,"_waitingForRestart");
	HX_VISIT_MEMBER_NAME(_chainedTweens,"_chainedTweens");
	HX_VISIT_MEMBER_NAME(_nextTweenInChain,"_nextTweenInChain");
}

::hx::Val FlxTween_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"ease") ) { return ::hx::Val( ease ); }
		if (HX_FIELD_EQ(inName,"type") ) { return ::hx::Val( type ); }
		if (HX_FIELD_EQ(inName,"then") ) { return ::hx::Val( then_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"scale") ) { return ::hx::Val( scale ); }
		if (HX_FIELD_EQ(inName,"start") ) { return ::hx::Val( start_dyn() ); }
		if (HX_FIELD_EQ(inName,"onEnd") ) { return ::hx::Val( onEnd_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"active") ) { return ::hx::Val( active ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		if (HX_FIELD_EQ(inName,"finish") ) { return ::hx::Val( finish_dyn() ); }
		if (HX_FIELD_EQ(inName,"cancel") ) { return ::hx::Val( cancel_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"manager") ) { return ::hx::Val( manager ); }
		if (HX_FIELD_EQ(inName,"onStart") ) { return ::hx::Val( onStart ); }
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
		if (HX_FIELD_EQ(inName,"loopDelay") ) { return ::hx::Val( loopDelay ); }
		if (HX_FIELD_EQ(inName,"setDelays") ) { return ::hx::Val( setDelays_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"onComplete") ) { return ::hx::Val( onComplete ); }
		if (HX_FIELD_EQ(inName,"executions") ) { return ::hx::Val( executions ); }
		if (HX_FIELD_EQ(inName,"startDelay") ) { return ::hx::Val( startDelay ); }
		if (HX_FIELD_EQ(inName,"set_active") ) { return ::hx::Val( set_active_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"_delayToUse") ) { return ::hx::Val( _delayToUse ); }
		if (HX_FIELD_EQ(inName,"applyValues") ) { return ::hx::Val( applyValues_dyn() ); }
		if (HX_FIELD_EQ(inName,"doNextTween") ) { return ::hx::Val( doNextTween_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"setVarsOnEnd") ) { return ::hx::Val( setVarsOnEnd_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"set_loopDelay") ) { return ::hx::Val( set_loopDelay_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"_chainedTweens") ) { return ::hx::Val( _chainedTweens ); }
		if (HX_FIELD_EQ(inName,"set_startDelay") ) { return ::hx::Val( set_startDelay_dyn() ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"_nextTweenInChain") ) { return ::hx::Val( _nextTweenInChain ); }
		if (HX_FIELD_EQ(inName,"processTweenChain") ) { return ::hx::Val( processTweenChain_dyn() ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"_secondsSinceStart") ) { return ::hx::Val( _secondsSinceStart ); }
		if (HX_FIELD_EQ(inName,"_waitingForRestart") ) { return ::hx::Val( _waitingForRestart ); }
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
		if (HX_FIELD_EQ(inName,"resolveOptions") ) { outValue = resolveOptions_dyn(); return true; }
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
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"manager") ) { manager=inValue.Cast<  ::framework::flixel::tween::FlxTweenManager >(); return inValue; }
		if (HX_FIELD_EQ(inName,"onStart") ) { onStart=inValue.Cast<  ::Dynamic >(); return inValue; }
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
		if (HX_FIELD_EQ(inName,"loopDelay") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_loopDelay(inValue.Cast< Float >()) );loopDelay=inValue.Cast< Float >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"onComplete") ) { onComplete=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"executions") ) { executions=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"startDelay") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_startDelay(inValue.Cast< Float >()) );startDelay=inValue.Cast< Float >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"_delayToUse") ) { _delayToUse=inValue.Cast< Float >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"_chainedTweens") ) { _chainedTweens=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"_nextTweenInChain") ) { _nextTweenInChain=inValue.Cast<  ::framework::flixel::tween::FlxTween >(); return inValue; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"_secondsSinceStart") ) { _secondsSinceStart=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_waitingForRestart") ) { _waitingForRestart=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool FlxTween_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 14:
		if (HX_FIELD_EQ(inName,"_globalManager") ) { _globalManager=ioValue.Cast<  ::framework::flixel::tween::FlxTweenManager >(); return true; }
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
	outFields->push(HX_("scale",8a,ce,ce,78));
	outFields->push(HX_("finished",72,93,0e,95));
	outFields->push(HX_("backward",e3,db,18,27));
	outFields->push(HX_("executions",db,f9,36,3c));
	outFields->push(HX_("startDelay",c1,af,3d,f3));
	outFields->push(HX_("loopDelay",7f,f6,d2,04));
	outFields->push(HX_("_secondsSinceStart",68,4a,61,cd));
	outFields->push(HX_("_delayToUse",28,28,40,14));
	outFields->push(HX_("_running",80,c7,21,25));
	outFields->push(HX_("_waitingForRestart",74,f0,92,ee));
	outFields->push(HX_("_chainedTweens",a9,3f,16,71));
	outFields->push(HX_("_nextTweenInChain",a3,bb,2c,a7));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxTween_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::framework::flixel::tween::FlxTweenManager */ ,(int)offsetof(FlxTween_obj,manager),HX_("manager",6d,92,c1,13)},
	{::hx::fsBool,(int)offsetof(FlxTween_obj,active),HX_("active",c6,41,46,16)},
	{::hx::fsFloat,(int)offsetof(FlxTween_obj,duration),HX_("duration",54,0f,8e,14)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxTween_obj,ease),HX_("ease",ee,8b,0c,43)},
	{::hx::fsFloat,(int)offsetof(FlxTween_obj,framerate),HX_("framerate",8d,e5,4b,4e)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxTween_obj,onStart),HX_("onStart",c3,12,49,1a)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxTween_obj,onUpdate),HX_("onUpdate",88,7c,b2,66)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxTween_obj,onComplete),HX_("onComplete",f8,d4,7e,5d)},
	{::hx::fsInt,(int)offsetof(FlxTween_obj,type),HX_("type",ba,f2,08,4d)},
	{::hx::fsFloat,(int)offsetof(FlxTween_obj,scale),HX_("scale",8a,ce,ce,78)},
	{::hx::fsBool,(int)offsetof(FlxTween_obj,finished),HX_("finished",72,93,0e,95)},
	{::hx::fsBool,(int)offsetof(FlxTween_obj,backward),HX_("backward",e3,db,18,27)},
	{::hx::fsInt,(int)offsetof(FlxTween_obj,executions),HX_("executions",db,f9,36,3c)},
	{::hx::fsFloat,(int)offsetof(FlxTween_obj,startDelay),HX_("startDelay",c1,af,3d,f3)},
	{::hx::fsFloat,(int)offsetof(FlxTween_obj,loopDelay),HX_("loopDelay",7f,f6,d2,04)},
	{::hx::fsFloat,(int)offsetof(FlxTween_obj,_secondsSinceStart),HX_("_secondsSinceStart",68,4a,61,cd)},
	{::hx::fsFloat,(int)offsetof(FlxTween_obj,_delayToUse),HX_("_delayToUse",28,28,40,14)},
	{::hx::fsBool,(int)offsetof(FlxTween_obj,_running),HX_("_running",80,c7,21,25)},
	{::hx::fsBool,(int)offsetof(FlxTween_obj,_waitingForRestart),HX_("_waitingForRestart",74,f0,92,ee)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxTween_obj,_chainedTweens),HX_("_chainedTweens",a9,3f,16,71)},
	{::hx::fsObject /*  ::framework::flixel::tween::FlxTween */ ,(int)offsetof(FlxTween_obj,_nextTweenInChain),HX_("_nextTweenInChain",a3,bb,2c,a7)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo FlxTween_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /*  ::framework::flixel::tween::FlxTweenManager */ ,(void *) &FlxTween_obj::_globalManager,HX_("_globalManager",8b,bb,4c,78)},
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
	HX_("scale",8a,ce,ce,78),
	HX_("finished",72,93,0e,95),
	HX_("backward",e3,db,18,27),
	HX_("executions",db,f9,36,3c),
	HX_("startDelay",c1,af,3d,f3),
	HX_("loopDelay",7f,f6,d2,04),
	HX_("_secondsSinceStart",68,4a,61,cd),
	HX_("_delayToUse",28,28,40,14),
	HX_("_running",80,c7,21,25),
	HX_("_waitingForRestart",74,f0,92,ee),
	HX_("_chainedTweens",a9,3f,16,71),
	HX_("_nextTweenInChain",a3,bb,2c,a7),
	HX_("start",62,74,0b,84),
	HX_("update",09,86,05,87),
	HX_("applyValues",f0,c3,b1,8b),
	HX_("finish",53,40,7f,86),
	HX_("cancel",7a,ed,33,b8),
	HX_("then",dd,02,fc,4c),
	HX_("onEnd",fc,97,64,32),
	HX_("setVarsOnEnd",ae,cc,de,50),
	HX_("processTweenChain",e5,5d,c2,c5),
	HX_("doNextTween",6d,83,b4,19),
	HX_("setChain",ff,fd,e7,53),
	HX_("restart",cf,c7,a5,6a),
	HX_("setDelays",d2,30,7d,ca),
	HX_("destroy",fa,2c,86,24),
	HX_("set_type",b7,07,21,7b),
	HX_("set_active",03,50,4b,0a),
	HX_("set_startDelay",7e,20,53,89),
	HX_("set_loopDelay",62,ac,3c,0b),
	::String(null()) };

static void FlxTween_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(FlxTween_obj::_globalManager,"_globalManager");
};

#ifdef HXCPP_VISIT_ALLOCS
static void FlxTween_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(FlxTween_obj::_globalManager,"_globalManager");
};

#endif

::hx::Class FlxTween_obj::__mClass;

static ::String FlxTween_obj_sStaticFields[] = {
	HX_("_globalManager",8b,bb,4c,78),
	HX_("releaseGlobalManager",03,45,ea,b9),
	HX_("tween",6b,aa,70,19),
	HX_("num",46,de,53,00),
	HX_("angle",d3,43,e2,22),
	HX_("resolveOptions",d2,bd,76,38),
	::String(null())
};

void FlxTween_obj::__register()
{
	FlxTween_obj _hx_dummy;
	FlxTween_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.tween.FlxTween",fe,fc,68,56);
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

} // end namespace framework
} // end namespace flixel
} // end namespace tween
