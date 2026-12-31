// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_gge_framework_flixel_animation_FlxAnimation
#include <gge/framework/flixel/animation/FlxAnimation.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_animation_FlxAnimationController
#include <gge/framework/flixel/animation/FlxAnimationController.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_animation_FlxAnimationDefinition
#include <gge/framework/flixel/animation/FlxAnimationDefinition.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_animation_FlxAnimationSignal
#include <gge/framework/flixel/animation/FlxAnimationSignal.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_79d260bf266b9106_18_new,"gge.framework.flixel.animation.FlxAnimation","new",0xb2775c27,"gge.framework.flixel.animation.FlxAnimation.new","gge/framework/flixel/animation/FlxAnimation.hx",18,0x3da4e769)
HX_LOCAL_STACK_FRAME(_hx_pos_79d260bf266b9106_229_update,"gge.framework.flixel.animation.FlxAnimation","update",0xf0f450a2,"gge.framework.flixel.animation.FlxAnimation.update","gge/framework/flixel/animation/FlxAnimation.hx",229,0x3da4e769)
HX_LOCAL_STACK_FRAME(_hx_pos_79d260bf266b9106_309_destroy,"gge.framework.flixel.animation.FlxAnimation","destroy",0x6b88a841,"gge.framework.flixel.animation.FlxAnimation.destroy","gge/framework/flixel/animation/FlxAnimation.hx",309,0x3da4e769)
HX_LOCAL_STACK_FRAME(_hx_pos_79d260bf266b9106_339_currentFrameDuration,"gge.framework.flixel.animation.FlxAnimation","currentFrameDuration",0xb3dc4101,"gge.framework.flixel.animation.FlxAnimation.currentFrameDuration","gge/framework/flixel/animation/FlxAnimation.hx",339,0x3da4e769)
HX_LOCAL_STACK_FRAME(_hx_pos_79d260bf266b9106_348_notifyFinish,"gge.framework.flixel.animation.FlxAnimation","notifyFinish",0x4ebc8f55,"gge.framework.flixel.animation.FlxAnimation.notifyFinish","gge/framework/flixel/animation/FlxAnimation.hx",348,0x3da4e769)
HX_LOCAL_STACK_FRAME(_hx_pos_79d260bf266b9106_358_set_name,"gge.framework.flixel.animation.FlxAnimation","set_name",0x5240ea21,"gge.framework.flixel.animation.FlxAnimation.set_name","gge/framework/flixel/animation/FlxAnimation.hx",358,0x3da4e769)
HX_LOCAL_STACK_FRAME(_hx_pos_79d260bf266b9106_500_set_curFrame,"gge.framework.flixel.animation.FlxAnimation","set_curFrame",0x72ba8d63,"gge.framework.flixel.animation.FlxAnimation.set_curFrame","gge/framework/flixel/animation/FlxAnimation.hx",500,0x3da4e769)
HX_LOCAL_STACK_FRAME(_hx_pos_79d260bf266b9106_521_set_curIndex,"gge.framework.flixel.animation.FlxAnimation","set_curIndex",0x2a4bb048,"gge.framework.flixel.animation.FlxAnimation.set_curIndex","gge/framework/flixel/animation/FlxAnimation.hx",521,0x3da4e769)
HX_LOCAL_STACK_FRAME(_hx_pos_79d260bf266b9106_529_bindDefinition,"gge.framework.flixel.animation.FlxAnimation","bindDefinition",0x333fc949,"gge.framework.flixel.animation.FlxAnimation.bindDefinition","gge/framework/flixel/animation/FlxAnimation.hx",529,0x3da4e769)
HX_LOCAL_STACK_FRAME(_hx_pos_79d260bf266b9106_536_releaseDefinition,"gge.framework.flixel.animation.FlxAnimation","releaseDefinition",0xb943f841,"gge.framework.flixel.animation.FlxAnimation.releaseDefinition","gge/framework/flixel/animation/FlxAnimation.hx",536,0x3da4e769)
namespace gge{
namespace framework{
namespace flixel{
namespace animation{

void FlxAnimation_obj::__construct( ::gge::framework::flixel::animation::FlxAnimationController parent,::String name,::Array< int > frames,::hx::Null< Float >  __o_frameRate,::hx::Null< bool >  __o_looped,::hx::Null< bool >  __o_flipX,::hx::Null< bool >  __o_flipY, ::gge::framework::flixel::animation::FlxAnimationDefinition definition){
            		Float frameRate = __o_frameRate.Default(0);
            		bool looped = __o_looped.Default(true);
            		bool flipX = __o_flipX.Default(false);
            		bool flipY = __o_flipY.Default(false);
            	HX_STACKFRAME(&_hx_pos_79d260bf266b9106_18_new)
HXLINE(  92)		this->_timeScale = ((Float)1.0);
HXLINE(  91)		this->_curIndex = 0;
HXLINE(  90)		this->_curFrame = 0;
HXLINE(  89)		this->_finishNotified = false;
HXLINE(  88)		this->_frameTimer = ((Float)0);
HXLINE(  86)		this->finishCount = 0;
HXLINE(  49)		this->reversed = false;
HXLINE(  40)		this->paused = true;
HXLINE(  38)		this->finished = true;
HXLINE(  97)		this->parent = parent;
HXLINE(  98)		this->set_name(name);
HXLINE( 100)		if (::hx::IsNotNull( definition )) {
HXLINE( 101)			this->bindDefinition(definition);
            		}
            		else {
HXLINE( 103)			this->bindDefinition(::gge::framework::flixel::animation::FlxAnimationDefinition_obj::intern(frames,frameRate,looped,flipX,flipY,null()));
            		}
            	}

Dynamic FlxAnimation_obj::__CreateEmpty() { return new FlxAnimation_obj; }

void *FlxAnimation_obj::_hx_vtable = 0;

Dynamic FlxAnimation_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxAnimation_obj > _hx_result = new FlxAnimation_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3],inArgs[4],inArgs[5],inArgs[6],inArgs[7]);
	return _hx_result;
}

bool FlxAnimation_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x0c641141;
}

void FlxAnimation_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_79d260bf266b9106_229_update)
HXLINE( 230)		bool _hx_tmp;
HXDLIN( 230)		bool _hx_tmp1;
HXDLIN( 230)		bool _hx_tmp2;
HXDLIN( 230)		if (!(this->finished)) {
HXLINE( 230)			_hx_tmp2 = this->paused;
            		}
            		else {
HXLINE( 230)			_hx_tmp2 = true;
            		}
HXDLIN( 230)		if (!(_hx_tmp2)) {
HXLINE( 230)			_hx_tmp1 = !((elapsed > 0));
            		}
            		else {
HXLINE( 230)			_hx_tmp1 = true;
            		}
HXDLIN( 230)		if (!(_hx_tmp1)) {
HXLINE( 230)			 ::gge::framework::flixel::animation::FlxAnimationDefinition def = this->definition;
HXDLIN( 230)			int _hx_tmp3;
HXDLIN( 230)			if (::hx::IsNull( def )) {
HXLINE( 230)				_hx_tmp3 = 0;
            			}
            			else {
HXLINE( 230)				if (::hx::IsNull( def->frames )) {
HXLINE( 230)					_hx_tmp3 = 0;
            				}
            				else {
HXLINE( 230)					_hx_tmp3 = def->frames->length;
            				}
            			}
HXDLIN( 230)			_hx_tmp = (_hx_tmp3 == 0);
            		}
            		else {
HXLINE( 230)			_hx_tmp = true;
            		}
HXDLIN( 230)		if (_hx_tmp) {
HXLINE( 230)			return;
            		}
HXLINE( 234)		Float value = this->_timeScale;
HXDLIN( 234)		Float scale;
HXDLIN( 234)		bool scale1;
HXDLIN( 234)		if (::Math_obj::isFinite(value)) {
HXLINE( 234)			scale1 = (value > 0);
            		}
            		else {
HXLINE( 234)			scale1 = false;
            		}
HXDLIN( 234)		if (scale1) {
HXLINE( 234)			scale = value;
            		}
            		else {
HXLINE( 234)			scale = ( (Float)(0) );
            		}
HXLINE( 235)		if (!((scale > 0))) {
HXLINE( 235)			return;
            		}
HXLINE( 237)		Float duration = this->currentFrameDuration();
HXLINE( 238)		if (!((duration > 0))) {
HXLINE( 239)			this->finished = true;
HXLINE( 240)			this->paused = true;
HXLINE( 241)			this->notifyFinish();
HXLINE( 242)			return;
            		}
HXLINE( 245)		this->_frameTimer = (this->_frameTimer + (elapsed * scale));
HXLINE( 247)		 ::gge::framework::flixel::animation::FlxAnimationDefinition def1 = this->definition;
HXDLIN( 247)		int count;
HXDLIN( 247)		if (::hx::IsNull( def1 )) {
HXLINE( 247)			count = 0;
            		}
            		else {
HXLINE( 247)			if (::hx::IsNull( def1->frames )) {
HXLINE( 247)				count = 0;
            			}
            			else {
HXLINE( 247)				count = def1->frames->length;
            			}
            		}
HXLINE( 248)		 ::gge::framework::flixel::animation::FlxAnimationDefinition def2 = this->definition;
HXDLIN( 248)		bool looping;
HXDLIN( 248)		if (::hx::IsNull( def2 )) {
HXLINE( 248)			looping = true;
            		}
            		else {
HXLINE( 248)			looping = def2->looped;
            		}
HXLINE( 249)		 ::gge::framework::flixel::animation::FlxAnimationDefinition def3 = this->definition;
HXDLIN( 249)		int jumpPoint;
HXDLIN( 249)		if (::hx::IsNull( def3 )) {
HXLINE( 249)			jumpPoint = 0;
            		}
            		else {
HXLINE( 249)			jumpPoint = def3->loopPoint;
            		}
HXLINE( 250)		int guard = 0;
HXLINE( 251)		while(true){
HXLINE( 251)			bool _hx_tmp4;
HXDLIN( 251)			bool _hx_tmp5;
HXDLIN( 251)			if ((this->_frameTimer >= duration)) {
HXLINE( 251)				_hx_tmp5 = !(this->finished);
            			}
            			else {
HXLINE( 251)				_hx_tmp5 = false;
            			}
HXDLIN( 251)			if (_hx_tmp5) {
HXLINE( 251)				guard = (guard + 1);
HXDLIN( 251)				_hx_tmp4 = ((guard - 1) < 1024);
            			}
            			else {
HXLINE( 251)				_hx_tmp4 = false;
            			}
HXDLIN( 251)			if (!(_hx_tmp4)) {
HXLINE( 251)				goto _hx_goto_1;
            			}
HXLINE( 252)			this->_frameTimer = (this->_frameTimer - duration);
HXLINE( 254)			if (this->reversed) {
HXLINE( 255)				bool _hx_tmp6;
HXDLIN( 255)				if ((this->_curFrame <= jumpPoint)) {
HXLINE( 255)					_hx_tmp6 = looping;
            				}
            				else {
HXLINE( 255)					_hx_tmp6 = false;
            				}
HXDLIN( 255)				if (_hx_tmp6) {
HXLINE( 256)					this->set_curFrame((count - 1));
HXLINE( 257)					if (::hx::IsNotNull( this->parent )) {
HXLINE( 257)						this->parent->fireLoopCallback(this->name);
            					}
            				}
            				else {
HXLINE( 258)					if ((this->_curFrame > 0)) {
HXLINE( 259)						this->set_curFrame((this->_curFrame - 1));
            					}
            					else {
HXLINE( 260)						if (!(looping)) {
HXLINE( 261)							this->set_curFrame(0);
HXLINE( 262)							this->finished = true;
HXLINE( 263)							this->paused = true;
HXLINE( 264)							this->notifyFinish();
HXLINE( 265)							goto _hx_goto_1;
            						}
            					}
            				}
            			}
            			else {
HXLINE( 268)				bool _hx_tmp7;
HXDLIN( 268)				if ((this->_curFrame >= (count - 1))) {
HXLINE( 268)					_hx_tmp7 = looping;
            				}
            				else {
HXLINE( 268)					_hx_tmp7 = false;
            				}
HXDLIN( 268)				if (_hx_tmp7) {
HXLINE( 269)					int _hx_tmp8;
HXDLIN( 269)					if ((jumpPoint < count)) {
HXLINE( 269)						_hx_tmp8 = jumpPoint;
            					}
            					else {
HXLINE( 269)						_hx_tmp8 = 0;
            					}
HXDLIN( 269)					this->set_curFrame(_hx_tmp8);
HXLINE( 270)					if (::hx::IsNotNull( this->parent )) {
HXLINE( 270)						this->parent->fireLoopCallback(this->name);
            					}
            				}
            				else {
HXLINE( 271)					if ((this->_curFrame < (count - 1))) {
HXLINE( 272)						this->set_curFrame((this->_curFrame + 1));
            					}
            					else {
HXLINE( 273)						if (!(looping)) {
HXLINE( 274)							this->finished = true;
HXLINE( 275)							this->paused = true;
HXLINE( 276)							this->notifyFinish();
HXLINE( 277)							goto _hx_goto_1;
            						}
            					}
            				}
            			}
HXLINE( 281)			duration = this->currentFrameDuration();
HXLINE( 282)			if (!((duration > 0))) {
HXLINE( 283)				this->finished = true;
HXLINE( 284)				this->paused = true;
HXLINE( 285)				this->notifyFinish();
HXLINE( 286)				goto _hx_goto_1;
            			}
            		}
            		_hx_goto_1:;
HXLINE( 290)		bool _hx_tmp9;
HXDLIN( 290)		if ((this->_frameTimer > duration)) {
HXLINE( 290)			_hx_tmp9 = (duration > 0);
            		}
            		else {
HXLINE( 290)			_hx_tmp9 = false;
            		}
HXDLIN( 290)		if (_hx_tmp9) {
HXLINE( 290)			this->_frameTimer = duration;
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxAnimation_obj,update,(void))

void FlxAnimation_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_79d260bf266b9106_309_destroy)
HXLINE( 310)		this->parent = null();
HXLINE( 311)		this->releaseDefinition();
HXLINE( 312)		this->set_name(null());
HXLINE( 313)		this->_onFinish = null();
HXLINE( 314)		this->_curFrame = 0;
HXLINE( 315)		this->_curIndex = 0;
HXLINE( 316)		this->_frameTimer = ( (Float)(0) );
HXLINE( 317)		this->_finishNotified = false;
HXLINE( 318)		this->finished = true;
HXLINE( 319)		this->paused = true;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxAnimation_obj,destroy,(void))

Float FlxAnimation_obj::currentFrameDuration(){
            	HX_STACKFRAME(&_hx_pos_79d260bf266b9106_339_currentFrameDuration)
HXLINE( 340)		 ::gge::framework::flixel::animation::FlxAnimationDefinition def = this->definition;
HXLINE( 341)		bool _hx_tmp;
HXDLIN( 341)		bool _hx_tmp1;
HXDLIN( 341)		bool _hx_tmp2;
HXDLIN( 341)		if (::hx::IsNotNull( this->parent )) {
HXLINE( 341)			_hx_tmp2 = ::hx::IsNotNull( def );
            		}
            		else {
HXLINE( 341)			_hx_tmp2 = false;
            		}
HXDLIN( 341)		if (_hx_tmp2) {
HXLINE( 341)			_hx_tmp1 = (this->_curFrame >= 0);
            		}
            		else {
HXLINE( 341)			_hx_tmp1 = false;
            		}
HXDLIN( 341)		if (_hx_tmp1) {
HXLINE( 341)			_hx_tmp = (this->_curFrame < def->frames->length);
            		}
            		else {
HXLINE( 341)			_hx_tmp = false;
            		}
HXDLIN( 341)		if (_hx_tmp) {
HXLINE( 342)			Float duration = this->parent->getFrameDuration(def->frames->__get(this->_curFrame));
HXLINE( 343)			if ((duration > 0)) {
HXLINE( 343)				return duration;
            			}
            		}
HXLINE( 345)		if (::hx::IsNull( def )) {
HXLINE( 345)			return ( (Float)(0) );
            		}
            		else {
HXLINE( 345)			return def->frameDuration;
            		}
HXDLIN( 345)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxAnimation_obj,currentFrameDuration,return )

void FlxAnimation_obj::notifyFinish(){
            	HX_STACKFRAME(&_hx_pos_79d260bf266b9106_348_notifyFinish)
HXLINE( 349)		bool _hx_tmp;
HXDLIN( 349)		if (!(this->_finishNotified)) {
HXLINE( 349)			_hx_tmp = !(this->finished);
            		}
            		else {
HXLINE( 349)			_hx_tmp = true;
            		}
HXDLIN( 349)		if (_hx_tmp) {
HXLINE( 349)			return;
            		}
HXLINE( 350)		this->_finishNotified = true;
HXLINE( 351)		this->finishCount++;
HXLINE( 352)		 ::gge::framework::flixel::animation::FlxAnimationSignal signal = this->_onFinish;
HXLINE( 353)		if (::hx::IsNotNull( signal )) {
HXLINE( 353)			signal->dispatch();
            		}
HXLINE( 354)		if (::hx::IsNotNull( this->parent )) {
HXLINE( 354)			this->parent->fireFinishCallback(this->name);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxAnimation_obj,notifyFinish,(void))

::String FlxAnimation_obj::set_name(::String value){
            	HX_STACKFRAME(&_hx_pos_79d260bf266b9106_358_set_name)
HXDLIN( 358)		return (this->name = value);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxAnimation_obj,set_name,return )

int FlxAnimation_obj::set_curFrame(int value){
            	HX_STACKFRAME(&_hx_pos_79d260bf266b9106_500_set_curFrame)
HXLINE( 501)		 ::gge::framework::flixel::animation::FlxAnimationDefinition def = this->definition;
HXLINE( 502)		int count;
HXDLIN( 502)		if (::hx::IsNull( def )) {
HXLINE( 502)			count = 0;
            		}
            		else {
HXLINE( 502)			if (::hx::IsNull( def->frames )) {
HXLINE( 502)				count = 0;
            			}
            			else {
HXLINE( 502)				count = def->frames->length;
            			}
            		}
HXLINE( 503)		if ((count <= 0)) {
HXLINE( 504)			this->_curFrame = 0;
HXLINE( 505)			this->_curIndex = 0;
HXLINE( 506)			return value;
            		}
HXLINE( 509)		if ((value < 0)) {
HXLINE( 510)			this->_curFrame = 0;
            		}
            		else {
HXLINE( 511)			if ((value >= count)) {
HXLINE( 512)				this->_curFrame = (count - 1);
            			}
            			else {
HXLINE( 514)				this->_curFrame = value;
            			}
            		}
HXLINE( 517)		this->set_curIndex(def->frames->__get(this->_curFrame));
HXLINE( 518)		return this->_curFrame;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxAnimation_obj,set_curFrame,return )

int FlxAnimation_obj::set_curIndex(int value){
            	HX_STACKFRAME(&_hx_pos_79d260bf266b9106_521_set_curIndex)
HXLINE( 522)		this->_curIndex = value;
HXLINE( 523)		bool _hx_tmp;
HXDLIN( 523)		if (::hx::IsNotNull( this->parent )) {
HXLINE( 523)			_hx_tmp = ::hx::IsInstanceEq( this->parent->_curAnim,::hx::ObjectPtr<OBJ_>(this) );
            		}
            		else {
HXLINE( 523)			_hx_tmp = false;
            		}
HXDLIN( 523)		if (_hx_tmp) {
HXLINE( 523)			this->parent->set_frameIndex(value);
            		}
HXLINE( 524)		return this->_curIndex;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxAnimation_obj,set_curIndex,return )

void FlxAnimation_obj::bindDefinition( ::gge::framework::flixel::animation::FlxAnimationDefinition def){
            	HX_STACKFRAME(&_hx_pos_79d260bf266b9106_529_bindDefinition)
HXLINE( 530)		if (::hx::IsInstanceEq( this->definition,def )) {
HXLINE( 530)			return;
            		}
HXLINE( 531)		this->releaseDefinition();
HXLINE( 532)		this->definition = def;
HXLINE( 533)		if (::hx::IsNotNull( def )) {
HXLINE( 533)			def->retain();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxAnimation_obj,bindDefinition,(void))

void FlxAnimation_obj::releaseDefinition(){
            	HX_STACKFRAME(&_hx_pos_79d260bf266b9106_536_releaseDefinition)
HXLINE( 537)		 ::gge::framework::flixel::animation::FlxAnimationDefinition def = this->definition;
HXLINE( 538)		this->definition = null();
HXLINE( 539)		if (::hx::IsNotNull( def )) {
HXLINE( 539)			def->release();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxAnimation_obj,releaseDefinition,(void))


::hx::ObjectPtr< FlxAnimation_obj > FlxAnimation_obj::__new( ::gge::framework::flixel::animation::FlxAnimationController parent,::String name,::Array< int > frames,::hx::Null< Float >  __o_frameRate,::hx::Null< bool >  __o_looped,::hx::Null< bool >  __o_flipX,::hx::Null< bool >  __o_flipY, ::gge::framework::flixel::animation::FlxAnimationDefinition definition) {
	::hx::ObjectPtr< FlxAnimation_obj > __this = new FlxAnimation_obj();
	__this->__construct(parent,name,frames,__o_frameRate,__o_looped,__o_flipX,__o_flipY,definition);
	return __this;
}

::hx::ObjectPtr< FlxAnimation_obj > FlxAnimation_obj::__alloc(::hx::Ctx *_hx_ctx, ::gge::framework::flixel::animation::FlxAnimationController parent,::String name,::Array< int > frames,::hx::Null< Float >  __o_frameRate,::hx::Null< bool >  __o_looped,::hx::Null< bool >  __o_flipX,::hx::Null< bool >  __o_flipY, ::gge::framework::flixel::animation::FlxAnimationDefinition definition) {
	FlxAnimation_obj *__this = (FlxAnimation_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxAnimation_obj), true, "gge.framework.flixel.animation.FlxAnimation"));
	*(void **)__this = FlxAnimation_obj::_hx_vtable;
	__this->__construct(parent,name,frames,__o_frameRate,__o_looped,__o_flipX,__o_flipY,definition);
	return __this;
}

FlxAnimation_obj::FlxAnimation_obj()
{
}

void FlxAnimation_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxAnimation);
	HX_MARK_MEMBER_NAME(parent,"parent");
	HX_MARK_MEMBER_NAME(name,"name");
	HX_MARK_MEMBER_NAME(definition,"definition");
	HX_MARK_MEMBER_NAME(finished,"finished");
	HX_MARK_MEMBER_NAME(paused,"paused");
	HX_MARK_MEMBER_NAME(reversed,"reversed");
	HX_MARK_MEMBER_NAME(finishCount,"finishCount");
	HX_MARK_MEMBER_NAME(_frameTimer,"_frameTimer");
	HX_MARK_MEMBER_NAME(_finishNotified,"_finishNotified");
	HX_MARK_MEMBER_NAME(_curFrame,"_curFrame");
	HX_MARK_MEMBER_NAME(_curIndex,"_curIndex");
	HX_MARK_MEMBER_NAME(_timeScale,"_timeScale");
	HX_MARK_MEMBER_NAME(_onFinish,"_onFinish");
	HX_MARK_END_CLASS();
}

void FlxAnimation_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(parent,"parent");
	HX_VISIT_MEMBER_NAME(name,"name");
	HX_VISIT_MEMBER_NAME(definition,"definition");
	HX_VISIT_MEMBER_NAME(finished,"finished");
	HX_VISIT_MEMBER_NAME(paused,"paused");
	HX_VISIT_MEMBER_NAME(reversed,"reversed");
	HX_VISIT_MEMBER_NAME(finishCount,"finishCount");
	HX_VISIT_MEMBER_NAME(_frameTimer,"_frameTimer");
	HX_VISIT_MEMBER_NAME(_finishNotified,"_finishNotified");
	HX_VISIT_MEMBER_NAME(_curFrame,"_curFrame");
	HX_VISIT_MEMBER_NAME(_curIndex,"_curIndex");
	HX_VISIT_MEMBER_NAME(_timeScale,"_timeScale");
	HX_VISIT_MEMBER_NAME(_onFinish,"_onFinish");
}

::hx::Val FlxAnimation_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"name") ) { return ::hx::Val( name ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"parent") ) { return ::hx::Val( parent ); }
		if (HX_FIELD_EQ(inName,"paused") ) { return ::hx::Val( paused ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"finished") ) { return ::hx::Val( finished ); }
		if (HX_FIELD_EQ(inName,"reversed") ) { return ::hx::Val( reversed ); }
		if (HX_FIELD_EQ(inName,"set_name") ) { return ::hx::Val( set_name_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"_curFrame") ) { return ::hx::Val( _curFrame ); }
		if (HX_FIELD_EQ(inName,"_curIndex") ) { return ::hx::Val( _curIndex ); }
		if (HX_FIELD_EQ(inName,"_onFinish") ) { return ::hx::Val( _onFinish ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"definition") ) { return ::hx::Val( definition ); }
		if (HX_FIELD_EQ(inName,"_timeScale") ) { return ::hx::Val( _timeScale ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"finishCount") ) { return ::hx::Val( finishCount ); }
		if (HX_FIELD_EQ(inName,"_frameTimer") ) { return ::hx::Val( _frameTimer ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"notifyFinish") ) { return ::hx::Val( notifyFinish_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_curFrame") ) { return ::hx::Val( set_curFrame_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_curIndex") ) { return ::hx::Val( set_curIndex_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"bindDefinition") ) { return ::hx::Val( bindDefinition_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"_finishNotified") ) { return ::hx::Val( _finishNotified ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"releaseDefinition") ) { return ::hx::Val( releaseDefinition_dyn() ); }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"currentFrameDuration") ) { return ::hx::Val( currentFrameDuration_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxAnimation_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"name") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_name(inValue.Cast< ::String >()) );name=inValue.Cast< ::String >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"parent") ) { parent=inValue.Cast<  ::gge::framework::flixel::animation::FlxAnimationController >(); return inValue; }
		if (HX_FIELD_EQ(inName,"paused") ) { paused=inValue.Cast< bool >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"finished") ) { finished=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"reversed") ) { reversed=inValue.Cast< bool >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"_curFrame") ) { _curFrame=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_curIndex") ) { _curIndex=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_onFinish") ) { _onFinish=inValue.Cast<  ::gge::framework::flixel::animation::FlxAnimationSignal >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"definition") ) { definition=inValue.Cast<  ::gge::framework::flixel::animation::FlxAnimationDefinition >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_timeScale") ) { _timeScale=inValue.Cast< Float >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"finishCount") ) { finishCount=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_frameTimer") ) { _frameTimer=inValue.Cast< Float >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"_finishNotified") ) { _finishNotified=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxAnimation_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("parent",2a,05,7e,ed));
	outFields->push(HX_("name",4b,72,ff,48));
	outFields->push(HX_("definition",93,d5,0d,ec));
	outFields->push(HX_("finished",72,93,0e,95));
	outFields->push(HX_("paused",ae,40,84,ef));
	outFields->push(HX_("reversed",02,c5,b5,81));
	outFields->push(HX_("finishCount",7c,67,68,71));
	outFields->push(HX_("_frameTimer",77,c1,e5,c5));
	outFields->push(HX_("_finishNotified",6a,63,c6,34));
	outFields->push(HX_("_curFrame",ec,69,c7,95));
	outFields->push(HX_("_curIndex",d1,8c,58,4d));
	outFields->push(HX_("_timeScale",fe,1e,62,89));
	outFields->push(HX_("_onFinish",31,2e,c2,ad));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxAnimation_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::framework::flixel::animation::FlxAnimationController */ ,(int)offsetof(FlxAnimation_obj,parent),HX_("parent",2a,05,7e,ed)},
	{::hx::fsString,(int)offsetof(FlxAnimation_obj,name),HX_("name",4b,72,ff,48)},
	{::hx::fsObject /*  ::gge::framework::flixel::animation::FlxAnimationDefinition */ ,(int)offsetof(FlxAnimation_obj,definition),HX_("definition",93,d5,0d,ec)},
	{::hx::fsBool,(int)offsetof(FlxAnimation_obj,finished),HX_("finished",72,93,0e,95)},
	{::hx::fsBool,(int)offsetof(FlxAnimation_obj,paused),HX_("paused",ae,40,84,ef)},
	{::hx::fsBool,(int)offsetof(FlxAnimation_obj,reversed),HX_("reversed",02,c5,b5,81)},
	{::hx::fsInt,(int)offsetof(FlxAnimation_obj,finishCount),HX_("finishCount",7c,67,68,71)},
	{::hx::fsFloat,(int)offsetof(FlxAnimation_obj,_frameTimer),HX_("_frameTimer",77,c1,e5,c5)},
	{::hx::fsBool,(int)offsetof(FlxAnimation_obj,_finishNotified),HX_("_finishNotified",6a,63,c6,34)},
	{::hx::fsInt,(int)offsetof(FlxAnimation_obj,_curFrame),HX_("_curFrame",ec,69,c7,95)},
	{::hx::fsInt,(int)offsetof(FlxAnimation_obj,_curIndex),HX_("_curIndex",d1,8c,58,4d)},
	{::hx::fsFloat,(int)offsetof(FlxAnimation_obj,_timeScale),HX_("_timeScale",fe,1e,62,89)},
	{::hx::fsObject /*  ::gge::framework::flixel::animation::FlxAnimationSignal */ ,(int)offsetof(FlxAnimation_obj,_onFinish),HX_("_onFinish",31,2e,c2,ad)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxAnimation_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxAnimation_obj_sMemberFields[] = {
	HX_("parent",2a,05,7e,ed),
	HX_("name",4b,72,ff,48),
	HX_("definition",93,d5,0d,ec),
	HX_("finished",72,93,0e,95),
	HX_("paused",ae,40,84,ef),
	HX_("reversed",02,c5,b5,81),
	HX_("finishCount",7c,67,68,71),
	HX_("_frameTimer",77,c1,e5,c5),
	HX_("_finishNotified",6a,63,c6,34),
	HX_("_curFrame",ec,69,c7,95),
	HX_("_curIndex",d1,8c,58,4d),
	HX_("_timeScale",fe,1e,62,89),
	HX_("_onFinish",31,2e,c2,ad),
	HX_("update",09,86,05,87),
	HX_("destroy",fa,2c,86,24),
	HX_("currentFrameDuration",a8,7c,fd,6e),
	HX_("notifyFinish",fc,4b,46,f4),
	HX_("set_name",48,87,17,77),
	HX_("set_curFrame",0a,4a,44,18),
	HX_("set_curIndex",ef,6c,d5,cf),
	HX_("bindDefinition",b0,3d,2f,9c),
	HX_("releaseDefinition",3a,fe,89,40),
	::String(null()) };

::hx::Class FlxAnimation_obj::__mClass;

void FlxAnimation_obj::__register()
{
	FlxAnimation_obj _hx_dummy;
	FlxAnimation_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.animation.FlxAnimation",b5,bc,26,fc);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxAnimation_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxAnimation_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxAnimation_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxAnimation_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace animation
