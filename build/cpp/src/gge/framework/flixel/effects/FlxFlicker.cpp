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
#ifndef INCLUDED_gge_framework_flixel_effects_FlxFlicker
#include <gge/framework/flixel/effects/FlxFlicker.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_ae79f7bfa4cc0623_11_new,"gge.framework.flixel.effects.FlxFlicker","new",0xa60b839d,"gge.framework.flixel.effects.FlxFlicker.new","gge/framework/flixel/effects/FlxFlicker.hx",11,0xea5aa673)
HX_LOCAL_STACK_FRAME(_hx_pos_ae79f7bfa4cc0623_214_update,"gge.framework.flixel.effects.FlxFlicker","update",0x8731b6ec,"gge.framework.flixel.effects.FlxFlicker.update","gge/framework/flixel/effects/FlxFlicker.hx",214,0xea5aa673)
HX_LOCAL_STACK_FRAME(_hx_pos_ae79f7bfa4cc0623_242_complete,"gge.framework.flixel.effects.FlxFlicker","complete",0x080c705c,"gge.framework.flixel.effects.FlxFlicker.complete","gge/framework/flixel/effects/FlxFlicker.hx",242,0xea5aa673)
HX_LOCAL_STACK_FRAME(_hx_pos_ae79f7bfa4cc0623_142_updateAll,"gge.framework.flixel.effects.FlxFlicker","updateAll",0x36741595,"gge.framework.flixel.effects.FlxFlicker.updateAll","gge/framework/flixel/effects/FlxFlicker.hx",142,0xea5aa673)
HX_LOCAL_STACK_FRAME(_hx_pos_ae79f7bfa4cc0623_183_clearAll,"gge.framework.flixel.effects.FlxFlicker","clearAll",0xb94a6537,"gge.framework.flixel.effects.FlxFlicker.clearAll","gge/framework/flixel/effects/FlxFlicker.hx",183,0xea5aa673)
HX_LOCAL_STACK_FRAME(_hx_pos_ae79f7bfa4cc0623_12_boot,"gge.framework.flixel.effects.FlxFlicker","boot",0x9c20a655,"gge.framework.flixel.effects.FlxFlicker.boot","gge/framework/flixel/effects/FlxFlicker.hx",12,0xea5aa673)
HX_LOCAL_STACK_FRAME(_hx_pos_ae79f7bfa4cc0623_13_boot,"gge.framework.flixel.effects.FlxFlicker","boot",0x9c20a655,"gge.framework.flixel.effects.FlxFlicker.boot","gge/framework/flixel/effects/FlxFlicker.hx",13,0xea5aa673)
HX_LOCAL_STACK_FRAME(_hx_pos_ae79f7bfa4cc0623_16_boot,"gge.framework.flixel.effects.FlxFlicker","boot",0x9c20a655,"gge.framework.flixel.effects.FlxFlicker.boot","gge/framework/flixel/effects/FlxFlicker.hx",16,0xea5aa673)
HX_LOCAL_STACK_FRAME(_hx_pos_ae79f7bfa4cc0623_18_boot,"gge.framework.flixel.effects.FlxFlicker","boot",0x9c20a655,"gge.framework.flixel.effects.FlxFlicker.boot","gge/framework/flixel/effects/FlxFlicker.hx",18,0xea5aa673)
namespace gge{
namespace framework{
namespace flixel{
namespace effects{

void FlxFlicker_obj::__construct( ::gge::framework::flixel::FlxSprite obj,Float duration,Float interval,bool flickerIn, ::Dynamic onComplete){
            	HX_STACKFRAME(&_hx_pos_ae79f7bfa4cc0623_11_new)
HXLINE(  38)		this->_updating = false;
HXLINE(  34)		this->accum = ((Float)0);
HXLINE(  33)		this->elapsedTotal = ((Float)0);
HXLINE(  29)		this->timeScale = ((Float)1);
HXLINE(  27)		this->paused = false;
HXLINE(  24)		this->finished = false;
HXLINE(  41)		this->obj = obj;
HXLINE(  42)		Float _hx_tmp;
HXDLIN(  42)		bool _hx_tmp1;
HXDLIN(  42)		if (::Math_obj::isFinite(duration)) {
HXLINE(  42)			_hx_tmp1 = (duration >= 0);
            		}
            		else {
HXLINE(  42)			_hx_tmp1 = false;
            		}
HXDLIN(  42)		if (_hx_tmp1) {
HXLINE(  42)			_hx_tmp = duration;
            		}
            		else {
HXLINE(  42)			_hx_tmp = ( (Float)(0) );
            		}
HXDLIN(  42)		this->duration = _hx_tmp;
HXLINE(  43)		Float _hx_tmp2;
HXDLIN(  43)		bool _hx_tmp3;
HXDLIN(  43)		if (::Math_obj::isFinite(interval)) {
HXLINE(  43)			_hx_tmp3 = (interval > 0);
            		}
            		else {
HXLINE(  43)			_hx_tmp3 = false;
            		}
HXDLIN(  43)		if (_hx_tmp3) {
HXLINE(  43)			_hx_tmp2 = interval;
            		}
            		else {
HXLINE(  43)			_hx_tmp2 = ((Float)0.05);
            		}
HXDLIN(  43)		this->interval = _hx_tmp2;
HXLINE(  44)		this->flickerIn = flickerIn;
HXLINE(  45)		this->onComplete = onComplete;
HXLINE(  46)		this->showObject = flickerIn;
            	}

Dynamic FlxFlicker_obj::__CreateEmpty() { return new FlxFlicker_obj; }

void *FlxFlicker_obj::_hx_vtable = 0;

Dynamic FlxFlicker_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxFlicker_obj > _hx_result = new FlxFlicker_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3],inArgs[4]);
	return _hx_result;
}

bool FlxFlicker_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x57d7602b;
}

void FlxFlicker_obj::update(Float deltaTime){
            	HX_STACKFRAME(&_hx_pos_ae79f7bfa4cc0623_214_update)
HXLINE( 215)		bool _hx_tmp;
HXDLIN( 215)		bool _hx_tmp1;
HXDLIN( 215)		if (!(this->finished)) {
HXLINE( 215)			_hx_tmp1 = this->paused;
            		}
            		else {
HXLINE( 215)			_hx_tmp1 = true;
            		}
HXDLIN( 215)		if (!(_hx_tmp1)) {
HXLINE( 215)			_hx_tmp = this->_updating;
            		}
            		else {
HXLINE( 215)			_hx_tmp = true;
            		}
HXDLIN( 215)		if (_hx_tmp) {
HXLINE( 215)			return;
            		}
HXLINE( 216)		bool _hx_tmp2;
HXDLIN( 216)		if (::Math_obj::isFinite(deltaTime)) {
HXLINE( 216)			_hx_tmp2 = (deltaTime < 0);
            		}
            		else {
HXLINE( 216)			_hx_tmp2 = true;
            		}
HXDLIN( 216)		if (_hx_tmp2) {
HXLINE( 216)			deltaTime = ( (Float)(0) );
            		}
HXLINE( 217)		Float scaled;
HXDLIN( 217)		bool scaled1;
HXDLIN( 217)		if (::Math_obj::isFinite(this->timeScale)) {
HXLINE( 217)			scaled1 = (this->timeScale > 0);
            		}
            		else {
HXLINE( 217)			scaled1 = false;
            		}
HXDLIN( 217)		if (scaled1) {
HXLINE( 217)			scaled = this->timeScale;
            		}
            		else {
HXLINE( 217)			scaled = ( (Float)(0) );
            		}
HXDLIN( 217)		Float scaled2 = (deltaTime * scaled);
HXLINE( 218)		if ((scaled2 <= 0)) {
HXLINE( 218)			return;
            		}
HXLINE( 220)		this->_updating = true;
HXLINE( 221)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 222)			this->elapsedTotal = (this->elapsedTotal + scaled2);
HXLINE( 223)			this->accum = (this->accum + scaled2);
HXLINE( 224)			while((this->accum >= this->interval)){
HXLINE( 225)				this->accum = (this->accum - this->interval);
HXLINE( 226)				this->showObject = !(this->showObject);
HXLINE( 227)				if (::hx::IsNotNull( this->obj )) {
HXLINE( 227)					Float _hx_tmp3;
HXDLIN( 227)					if (this->showObject) {
HXLINE( 227)						_hx_tmp3 = ( (Float)(1) );
            					}
            					else {
HXLINE( 227)						_hx_tmp3 = ( (Float)(0) );
            					}
HXDLIN( 227)					this->obj->set_alpha(_hx_tmp3);
            				}
            			}
HXLINE( 230)			if ((this->elapsedTotal >= this->duration)) {
HXLINE( 230)				this->complete(true);
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 231)				{
HXLINE( 231)					null();
            				}
HXLINE( 232)				this->_updating = false;
HXLINE( 233)				HX_STACK_DO_THROW(_g);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 235)		this->_updating = false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxFlicker_obj,update,(void))

void FlxFlicker_obj::complete(bool callback){
            	HX_STACKFRAME(&_hx_pos_ae79f7bfa4cc0623_242_complete)
HXLINE( 243)		if (this->finished) {
HXLINE( 243)			return;
            		}
HXLINE( 245)		this->finished = true;
HXLINE( 246)		this->showObject = true;
HXLINE( 247)		if (::hx::IsNotNull( this->obj )) {
HXLINE( 247)			Float _hx_tmp;
HXDLIN( 247)			if (this->showObject) {
HXLINE( 247)				_hx_tmp = ( (Float)(1) );
            			}
            			else {
HXLINE( 247)				_hx_tmp = ( (Float)(0) );
            			}
HXDLIN( 247)			this->obj->set_alpha(_hx_tmp);
            		}
HXLINE( 249)		 ::Dynamic handler = this->onComplete;
HXLINE( 250)		this->onComplete = null();
HXLINE( 251)		bool _hx_tmp1;
HXDLIN( 251)		if (callback) {
HXLINE( 251)			_hx_tmp1 = ::hx::IsNotNull( handler );
            		}
            		else {
HXLINE( 251)			_hx_tmp1 = false;
            		}
HXDLIN( 251)		if (_hx_tmp1) {
HXLINE( 251)			handler(::hx::ObjectPtr<OBJ_>(this));
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxFlicker_obj,complete,(void))

::Array< ::Dynamic> FlxFlicker_obj::active;

bool FlxFlicker_obj::_updatingAll;

bool FlxFlicker_obj::globalPaused;

Float FlxFlicker_obj::globalTimeScale;

void FlxFlicker_obj::updateAll(Float deltaTime){
            	HX_STACKFRAME(&_hx_pos_ae79f7bfa4cc0623_142_updateAll)
HXLINE( 143)		bool _hx_tmp;
HXDLIN( 143)		bool _hx_tmp1;
HXDLIN( 143)		if (!(::gge::framework::flixel::effects::FlxFlicker_obj::_updatingAll)) {
HXLINE( 143)			_hx_tmp1 = ::gge::framework::flixel::effects::FlxFlicker_obj::globalPaused;
            		}
            		else {
HXLINE( 143)			_hx_tmp1 = true;
            		}
HXDLIN( 143)		if (!(_hx_tmp1)) {
HXLINE( 143)			_hx_tmp = (::gge::framework::flixel::effects::FlxFlicker_obj::active->length == 0);
            		}
            		else {
HXLINE( 143)			_hx_tmp = true;
            		}
HXDLIN( 143)		if (_hx_tmp) {
HXLINE( 143)			return;
            		}
HXLINE( 144)		Float scale;
HXDLIN( 144)		bool scale1;
HXDLIN( 144)		if (::Math_obj::isFinite(::gge::framework::flixel::effects::FlxFlicker_obj::globalTimeScale)) {
HXLINE( 144)			scale1 = (::gge::framework::flixel::effects::FlxFlicker_obj::globalTimeScale > 0);
            		}
            		else {
HXLINE( 144)			scale1 = false;
            		}
HXDLIN( 144)		if (scale1) {
HXLINE( 144)			scale = ::gge::framework::flixel::effects::FlxFlicker_obj::globalTimeScale;
            		}
            		else {
HXLINE( 144)			scale = ( (Float)(0) );
            		}
HXLINE( 145)		if ((scale <= 0)) {
HXLINE( 145)			return;
            		}
HXLINE( 146)		bool _hx_tmp2;
HXDLIN( 146)		if (::Math_obj::isFinite(deltaTime)) {
HXLINE( 146)			_hx_tmp2 = (deltaTime < 0);
            		}
            		else {
HXLINE( 146)			_hx_tmp2 = true;
            		}
HXDLIN( 146)		if (_hx_tmp2) {
HXLINE( 146)			deltaTime = ( (Float)(0) );
            		}
HXLINE( 147)		Float scaled = (deltaTime * scale);
HXLINE( 148)		::gge::framework::flixel::effects::FlxFlicker_obj::_updatingAll = true;
HXLINE( 149)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 150)			int i = (::gge::framework::flixel::effects::FlxFlicker_obj::active->length - 1);
HXLINE( 151)			while(true){
HXLINE( 151)				bool _hx_tmp3;
HXDLIN( 151)				if ((i >= 0)) {
HXLINE( 151)					_hx_tmp3 = (::gge::framework::flixel::effects::FlxFlicker_obj::active->length > 0);
            				}
            				else {
HXLINE( 151)					_hx_tmp3 = false;
            				}
HXDLIN( 151)				if (!(_hx_tmp3)) {
HXLINE( 151)					goto _hx_goto_4;
            				}
HXLINE( 152)				if ((i >= ::gge::framework::flixel::effects::FlxFlicker_obj::active->length)) {
HXLINE( 152)					i = (::gge::framework::flixel::effects::FlxFlicker_obj::active->length - 1);
            				}
HXLINE( 153)				 ::gge::framework::flixel::effects::FlxFlicker flicker = ::gge::framework::flixel::effects::FlxFlicker_obj::active->__get(i).StaticCast<  ::gge::framework::flixel::effects::FlxFlicker >();
HXLINE( 154)				if (::hx::IsNull( flicker )) {
HXLINE( 155)					::gge::framework::flixel::effects::FlxFlicker_obj::active->removeRange(i,1);
HXLINE( 156)					i = (i - 1);
HXLINE( 157)					continue;
            				}
HXLINE( 159)				bool _hx_tmp4;
HXDLIN( 159)				if (::hx::IsNotNull( flicker->obj )) {
HXLINE( 159)					_hx_tmp4 = flicker->obj->destroyed;
            				}
            				else {
HXLINE( 159)					_hx_tmp4 = true;
            				}
HXDLIN( 159)				if (_hx_tmp4) {
HXLINE( 161)					flicker->finished = true;
HXLINE( 162)					flicker->obj = null();
HXLINE( 163)					flicker->onComplete = null();
HXLINE( 164)					::gge::framework::flixel::effects::FlxFlicker_obj::active->removeRange(i,1);
HXLINE( 165)					i = (i - 1);
HXLINE( 166)					continue;
            				}
HXLINE( 168)				if (!(flicker->paused)) {
HXLINE( 168)					flicker->update(scaled);
            				}
HXLINE( 169)				if (flicker->finished) {
HXLINE( 170)					int currentIndex = ::gge::framework::flixel::effects::FlxFlicker_obj::active->indexOf(flicker,null());
HXLINE( 171)					if ((currentIndex >= 0)) {
HXLINE( 171)						::gge::framework::flixel::effects::FlxFlicker_obj::active->removeRange(currentIndex,1);
            					}
            				}
HXLINE( 173)				i = (i - 1);
            			}
            			_hx_goto_4:;
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 175)				{
HXLINE( 175)					null();
            				}
HXLINE( 176)				::gge::framework::flixel::effects::FlxFlicker_obj::_updatingAll = false;
HXLINE( 177)				HX_STACK_DO_THROW(_g);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 179)		::gge::framework::flixel::effects::FlxFlicker_obj::_updatingAll = false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxFlicker_obj,updateAll,(void))

void FlxFlicker_obj::clearAll(){
            	HX_STACKFRAME(&_hx_pos_ae79f7bfa4cc0623_183_clearAll)
HXLINE( 184)		int index = 0;
HXLINE( 185)		while((index < ::gge::framework::flixel::effects::FlxFlicker_obj::active->length)){
HXLINE( 186)			index = (index + 1);
HXDLIN( 186)			 ::gge::framework::flixel::effects::FlxFlicker flicker = ::gge::framework::flixel::effects::FlxFlicker_obj::active->__get((index - 1)).StaticCast<  ::gge::framework::flixel::effects::FlxFlicker >();
HXLINE( 187)			if (::hx::IsNull( flicker )) {
HXLINE( 187)				continue;
            			}
HXLINE( 188)			bool _hx_tmp;
HXDLIN( 188)			if (::hx::IsNotNull( flicker->obj )) {
HXLINE( 188)				_hx_tmp = !(flicker->obj->destroyed);
            			}
            			else {
HXLINE( 188)				_hx_tmp = false;
            			}
HXDLIN( 188)			if (_hx_tmp) {
HXLINE( 189)				flicker->complete(false);
HXLINE( 190)				flicker->obj = null();
HXLINE( 191)				flicker->onComplete = null();
            			}
            			else {
HXLINE( 193)				flicker->finished = true;
HXLINE( 194)				flicker->obj = null();
HXLINE( 195)				flicker->onComplete = null();
            			}
            		}
HXLINE( 198)		::gge::framework::flixel::effects::FlxFlicker_obj::active->resize(0);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(FlxFlicker_obj,clearAll,(void))


::hx::ObjectPtr< FlxFlicker_obj > FlxFlicker_obj::__new( ::gge::framework::flixel::FlxSprite obj,Float duration,Float interval,bool flickerIn, ::Dynamic onComplete) {
	::hx::ObjectPtr< FlxFlicker_obj > __this = new FlxFlicker_obj();
	__this->__construct(obj,duration,interval,flickerIn,onComplete);
	return __this;
}

::hx::ObjectPtr< FlxFlicker_obj > FlxFlicker_obj::__alloc(::hx::Ctx *_hx_ctx, ::gge::framework::flixel::FlxSprite obj,Float duration,Float interval,bool flickerIn, ::Dynamic onComplete) {
	FlxFlicker_obj *__this = (FlxFlicker_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxFlicker_obj), true, "gge.framework.flixel.effects.FlxFlicker"));
	*(void **)__this = FlxFlicker_obj::_hx_vtable;
	__this->__construct(obj,duration,interval,flickerIn,onComplete);
	return __this;
}

FlxFlicker_obj::FlxFlicker_obj()
{
}

void FlxFlicker_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxFlicker);
	HX_MARK_MEMBER_NAME(obj,"obj");
	HX_MARK_MEMBER_NAME(finished,"finished");
	HX_MARK_MEMBER_NAME(paused,"paused");
	HX_MARK_MEMBER_NAME(timeScale,"timeScale");
	HX_MARK_MEMBER_NAME(duration,"duration");
	HX_MARK_MEMBER_NAME(interval,"interval");
	HX_MARK_MEMBER_NAME(elapsedTotal,"elapsedTotal");
	HX_MARK_MEMBER_NAME(accum,"accum");
	HX_MARK_MEMBER_NAME(flickerIn,"flickerIn");
	HX_MARK_MEMBER_NAME(onComplete,"onComplete");
	HX_MARK_MEMBER_NAME(showObject,"showObject");
	HX_MARK_MEMBER_NAME(_updating,"_updating");
	HX_MARK_END_CLASS();
}

void FlxFlicker_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(obj,"obj");
	HX_VISIT_MEMBER_NAME(finished,"finished");
	HX_VISIT_MEMBER_NAME(paused,"paused");
	HX_VISIT_MEMBER_NAME(timeScale,"timeScale");
	HX_VISIT_MEMBER_NAME(duration,"duration");
	HX_VISIT_MEMBER_NAME(interval,"interval");
	HX_VISIT_MEMBER_NAME(elapsedTotal,"elapsedTotal");
	HX_VISIT_MEMBER_NAME(accum,"accum");
	HX_VISIT_MEMBER_NAME(flickerIn,"flickerIn");
	HX_VISIT_MEMBER_NAME(onComplete,"onComplete");
	HX_VISIT_MEMBER_NAME(showObject,"showObject");
	HX_VISIT_MEMBER_NAME(_updating,"_updating");
}

::hx::Val FlxFlicker_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"obj") ) { return ::hx::Val( obj ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"accum") ) { return ::hx::Val( accum ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"paused") ) { return ::hx::Val( paused ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"finished") ) { return ::hx::Val( finished ); }
		if (HX_FIELD_EQ(inName,"duration") ) { return ::hx::Val( duration ); }
		if (HX_FIELD_EQ(inName,"interval") ) { return ::hx::Val( interval ); }
		if (HX_FIELD_EQ(inName,"complete") ) { return ::hx::Val( complete_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"timeScale") ) { return ::hx::Val( timeScale ); }
		if (HX_FIELD_EQ(inName,"flickerIn") ) { return ::hx::Val( flickerIn ); }
		if (HX_FIELD_EQ(inName,"_updating") ) { return ::hx::Val( _updating ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"onComplete") ) { return ::hx::Val( onComplete ); }
		if (HX_FIELD_EQ(inName,"showObject") ) { return ::hx::Val( showObject ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"elapsedTotal") ) { return ::hx::Val( elapsedTotal ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FlxFlicker_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"active") ) { outValue = ( active ); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"clearAll") ) { outValue = clearAll_dyn(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"updateAll") ) { outValue = updateAll_dyn(); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"_updatingAll") ) { outValue = ( _updatingAll ); return true; }
		if (HX_FIELD_EQ(inName,"globalPaused") ) { outValue = ( globalPaused ); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"globalTimeScale") ) { outValue = ( globalTimeScale ); return true; }
	}
	return false;
}

::hx::Val FlxFlicker_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"obj") ) { obj=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"accum") ) { accum=inValue.Cast< Float >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"paused") ) { paused=inValue.Cast< bool >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"finished") ) { finished=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"duration") ) { duration=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"interval") ) { interval=inValue.Cast< Float >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"timeScale") ) { timeScale=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"flickerIn") ) { flickerIn=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_updating") ) { _updating=inValue.Cast< bool >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"onComplete") ) { onComplete=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"showObject") ) { showObject=inValue.Cast< bool >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"elapsedTotal") ) { elapsedTotal=inValue.Cast< Float >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool FlxFlicker_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"active") ) { active=ioValue.Cast< ::Array< ::Dynamic> >(); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"_updatingAll") ) { _updatingAll=ioValue.Cast< bool >(); return true; }
		if (HX_FIELD_EQ(inName,"globalPaused") ) { globalPaused=ioValue.Cast< bool >(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"globalTimeScale") ) { globalTimeScale=ioValue.Cast< Float >(); return true; }
	}
	return false;
}

void FlxFlicker_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("obj",f7,8f,54,00));
	outFields->push(HX_("finished",72,93,0e,95));
	outFields->push(HX_("paused",ae,40,84,ef));
	outFields->push(HX_("timeScale",3d,a3,bf,2d));
	outFields->push(HX_("duration",54,0f,8e,14));
	outFields->push(HX_("interval",45,79,7c,28));
	outFields->push(HX_("elapsedTotal",e8,d1,e1,30));
	outFields->push(HX_("accum",d9,e9,99,1b));
	outFields->push(HX_("flickerIn",fd,c8,13,b0));
	outFields->push(HX_("showObject",9c,23,b4,7e));
	outFields->push(HX_("_updating",e5,3a,93,bf));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxFlicker_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(FlxFlicker_obj,obj),HX_("obj",f7,8f,54,00)},
	{::hx::fsBool,(int)offsetof(FlxFlicker_obj,finished),HX_("finished",72,93,0e,95)},
	{::hx::fsBool,(int)offsetof(FlxFlicker_obj,paused),HX_("paused",ae,40,84,ef)},
	{::hx::fsFloat,(int)offsetof(FlxFlicker_obj,timeScale),HX_("timeScale",3d,a3,bf,2d)},
	{::hx::fsFloat,(int)offsetof(FlxFlicker_obj,duration),HX_("duration",54,0f,8e,14)},
	{::hx::fsFloat,(int)offsetof(FlxFlicker_obj,interval),HX_("interval",45,79,7c,28)},
	{::hx::fsFloat,(int)offsetof(FlxFlicker_obj,elapsedTotal),HX_("elapsedTotal",e8,d1,e1,30)},
	{::hx::fsFloat,(int)offsetof(FlxFlicker_obj,accum),HX_("accum",d9,e9,99,1b)},
	{::hx::fsBool,(int)offsetof(FlxFlicker_obj,flickerIn),HX_("flickerIn",fd,c8,13,b0)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxFlicker_obj,onComplete),HX_("onComplete",f8,d4,7e,5d)},
	{::hx::fsBool,(int)offsetof(FlxFlicker_obj,showObject),HX_("showObject",9c,23,b4,7e)},
	{::hx::fsBool,(int)offsetof(FlxFlicker_obj,_updating),HX_("_updating",e5,3a,93,bf)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo FlxFlicker_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(void *) &FlxFlicker_obj::active,HX_("active",c6,41,46,16)},
	{::hx::fsBool,(void *) &FlxFlicker_obj::_updatingAll,HX_("_updatingAll",3c,93,3c,ec)},
	{::hx::fsBool,(void *) &FlxFlicker_obj::globalPaused,HX_("globalPaused",71,92,d2,4d)},
	{::hx::fsFloat,(void *) &FlxFlicker_obj::globalTimeScale,HX_("globalTimeScale",5a,8d,5e,3f)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String FlxFlicker_obj_sMemberFields[] = {
	HX_("obj",f7,8f,54,00),
	HX_("finished",72,93,0e,95),
	HX_("paused",ae,40,84,ef),
	HX_("timeScale",3d,a3,bf,2d),
	HX_("duration",54,0f,8e,14),
	HX_("interval",45,79,7c,28),
	HX_("elapsedTotal",e8,d1,e1,30),
	HX_("accum",d9,e9,99,1b),
	HX_("flickerIn",fd,c8,13,b0),
	HX_("onComplete",f8,d4,7e,5d),
	HX_("showObject",9c,23,b4,7e),
	HX_("_updating",e5,3a,93,bf),
	HX_("update",09,86,05,87),
	HX_("complete",b9,00,c8,7f),
	::String(null()) };

static void FlxFlicker_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(FlxFlicker_obj::active,"active");
	HX_MARK_MEMBER_NAME(FlxFlicker_obj::_updatingAll,"_updatingAll");
	HX_MARK_MEMBER_NAME(FlxFlicker_obj::globalPaused,"globalPaused");
	HX_MARK_MEMBER_NAME(FlxFlicker_obj::globalTimeScale,"globalTimeScale");
};

#ifdef HXCPP_VISIT_ALLOCS
static void FlxFlicker_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(FlxFlicker_obj::active,"active");
	HX_VISIT_MEMBER_NAME(FlxFlicker_obj::_updatingAll,"_updatingAll");
	HX_VISIT_MEMBER_NAME(FlxFlicker_obj::globalPaused,"globalPaused");
	HX_VISIT_MEMBER_NAME(FlxFlicker_obj::globalTimeScale,"globalTimeScale");
};

#endif

::hx::Class FlxFlicker_obj::__mClass;

static ::String FlxFlicker_obj_sStaticFields[] = {
	HX_("active",c6,41,46,16),
	HX_("_updatingAll",3c,93,3c,ec),
	HX_("globalPaused",71,92,d2,4d),
	HX_("globalTimeScale",5a,8d,5e,3f),
	HX_("updateAll",98,d6,d6,82),
	HX_("clearAll",94,f5,05,31),
	::String(null())
};

void FlxFlicker_obj::__register()
{
	FlxFlicker_obj _hx_dummy;
	FlxFlicker_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.effects.FlxFlicker",2b,71,88,19);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxFlicker_obj::__GetStatic;
	__mClass->mSetStaticField = &FlxFlicker_obj::__SetStatic;
	__mClass->mMarkFunc = FlxFlicker_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxFlicker_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxFlicker_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxFlicker_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = FlxFlicker_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxFlicker_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxFlicker_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void FlxFlicker_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_ae79f7bfa4cc0623_12_boot)
HXDLIN(  12)		active = ::Array_obj< ::Dynamic>::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_ae79f7bfa4cc0623_13_boot)
HXDLIN(  13)		_updatingAll = false;
            	}
{
            	HX_STACKFRAME(&_hx_pos_ae79f7bfa4cc0623_16_boot)
HXDLIN(  16)		globalPaused = false;
            	}
{
            	HX_STACKFRAME(&_hx_pos_ae79f7bfa4cc0623_18_boot)
HXDLIN(  18)		globalTimeScale = ((Float)1);
            	}
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace effects
