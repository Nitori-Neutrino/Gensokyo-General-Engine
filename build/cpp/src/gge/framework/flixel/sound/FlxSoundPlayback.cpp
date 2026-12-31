// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_4bf7ec2be10127d8
#define INCLUDED_4bf7ec2be10127d8
#include "abi/win32/ABIAudio.h"
#endif
#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_gge_framework_flixel_sound_FlxSoundPlayback
#include <gge/framework/flixel/sound/FlxSoundPlayback.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_645627392f3a132b_18_new,"gge.framework.flixel.sound.FlxSoundPlayback","new",0x76eac282,"gge.framework.flixel.sound.FlxSoundPlayback.new","gge/framework/flixel/sound/FlxSoundPlayback.hx",18,0x956840ee)
HX_LOCAL_STACK_FRAME(_hx_pos_645627392f3a132b_41_create,"gge.framework.flixel.sound.FlxSoundPlayback","create",0xd354f61a,"gge.framework.flixel.sound.FlxSoundPlayback.create","gge/framework/flixel/sound/FlxSoundPlayback.hx",41,0x956840ee)
HX_LOCAL_STACK_FRAME(_hx_pos_645627392f3a132b_53_destroy,"gge.framework.flixel.sound.FlxSoundPlayback","destroy",0x2a1dd81c,"gge.framework.flixel.sound.FlxSoundPlayback.destroy","gge/framework/flixel/sound/FlxSoundPlayback.hx",53,0x956840ee)
HX_LOCAL_STACK_FRAME(_hx_pos_645627392f3a132b_61_play,"gge.framework.flixel.sound.FlxSoundPlayback","play",0x97d71992,"gge.framework.flixel.sound.FlxSoundPlayback.play","gge/framework/flixel/sound/FlxSoundPlayback.hx",61,0x956840ee)
HX_LOCAL_STACK_FRAME(_hx_pos_645627392f3a132b_66_pause,"gge.framework.flixel.sound.FlxSoundPlayback","pause",0x3d291598,"gge.framework.flixel.sound.FlxSoundPlayback.pause","gge/framework/flixel/sound/FlxSoundPlayback.hx",66,0x956840ee)
HX_LOCAL_STACK_FRAME(_hx_pos_645627392f3a132b_71_stop,"gge.framework.flixel.sound.FlxSoundPlayback","stop",0x99d8dba0,"gge.framework.flixel.sound.FlxSoundPlayback.stop","gge/framework/flixel/sound/FlxSoundPlayback.hx",71,0x956840ee)
HX_LOCAL_STACK_FRAME(_hx_pos_645627392f3a132b_77_seekMs,"gge.framework.flixel.sound.FlxSoundPlayback","seekMs",0xbcdca61c,"gge.framework.flixel.sound.FlxSoundPlayback.seekMs","gge/framework/flixel/sound/FlxSoundPlayback.hx",77,0x956840ee)
HX_LOCAL_STACK_FRAME(_hx_pos_645627392f3a132b_83_setVolume,"gge.framework.flixel.sound.FlxSoundPlayback","setVolume",0x1a2cd6be,"gge.framework.flixel.sound.FlxSoundPlayback.setVolume","gge/framework/flixel/sound/FlxSoundPlayback.hx",83,0x956840ee)
HX_LOCAL_STACK_FRAME(_hx_pos_645627392f3a132b_88_setPan,"gge.framework.flixel.sound.FlxSoundPlayback","setPan",0xc6b26df9,"gge.framework.flixel.sound.FlxSoundPlayback.setPan","gge/framework/flixel/sound/FlxSoundPlayback.hx",88,0x956840ee)
HX_LOCAL_STACK_FRAME(_hx_pos_645627392f3a132b_93_setLoop,"gge.framework.flixel.sound.FlxSoundPlayback","setLoop",0x12d39248,"gge.framework.flixel.sound.FlxSoundPlayback.setLoop","gge/framework/flixel/sound/FlxSoundPlayback.hx",93,0x956840ee)
HX_LOCAL_STACK_FRAME(_hx_pos_645627392f3a132b_98_setLoopStartMs,"gge.framework.flixel.sound.FlxSoundPlayback","setLoopStartMs",0x1b3f0300,"gge.framework.flixel.sound.FlxSoundPlayback.setLoopStartMs","gge/framework/flixel/sound/FlxSoundPlayback.hx",98,0x956840ee)
HX_LOCAL_STACK_FRAME(_hx_pos_645627392f3a132b_104_applyProperties,"gge.framework.flixel.sound.FlxSoundPlayback","applyProperties",0x5ad07823,"gge.framework.flixel.sound.FlxSoundPlayback.applyProperties","gge/framework/flixel/sound/FlxSoundPlayback.hx",104,0x956840ee)
HX_LOCAL_STACK_FRAME(_hx_pos_645627392f3a132b_113_isPlaying,"gge.framework.flixel.sound.FlxSoundPlayback","isPlaying",0xe948c446,"gge.framework.flixel.sound.FlxSoundPlayback.isPlaying","gge/framework/flixel/sound/FlxSoundPlayback.hx",113,0x956840ee)
HX_LOCAL_STACK_FRAME(_hx_pos_645627392f3a132b_124_consumeFinished,"gge.framework.flixel.sound.FlxSoundPlayback","consumeFinished",0x2f4f8270,"gge.framework.flixel.sound.FlxSoundPlayback.consumeFinished","gge/framework/flixel/sound/FlxSoundPlayback.hx",124,0x956840ee)
HX_LOCAL_STACK_FRAME(_hx_pos_645627392f3a132b_130_positionMs,"gge.framework.flixel.sound.FlxSoundPlayback","positionMs",0xe821968d,"gge.framework.flixel.sound.FlxSoundPlayback.positionMs","gge/framework/flixel/sound/FlxSoundPlayback.hx",130,0x956840ee)
HX_LOCAL_STACK_FRAME(_hx_pos_645627392f3a132b_139_durationMs,"gge.framework.flixel.sound.FlxSoundPlayback","durationMs",0x506e45f8,"gge.framework.flixel.sound.FlxSoundPlayback.durationMs","gge/framework/flixel/sound/FlxSoundPlayback.hx",139,0x956840ee)
HX_LOCAL_STACK_FRAME(_hx_pos_645627392f3a132b_148_isUsable,"gge.framework.flixel.sound.FlxSoundPlayback","isUsable",0x76c60920,"gge.framework.flixel.sound.FlxSoundPlayback.isUsable","gge/framework/flixel/sound/FlxSoundPlayback.hx",148,0x956840ee)
namespace gge{
namespace framework{
namespace flixel{
namespace sound{

void FlxSoundPlayback_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_645627392f3a132b_18_new)
HXDLIN(  18)		this->_handle = ( (::cpp::UInt64)(0) );
            	}

Dynamic FlxSoundPlayback_obj::__CreateEmpty() { return new FlxSoundPlayback_obj; }

void *FlxSoundPlayback_obj::_hx_vtable = 0;

Dynamic FlxSoundPlayback_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxSoundPlayback_obj > _hx_result = new FlxSoundPlayback_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxSoundPlayback_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x6234400a;
}

bool FlxSoundPlayback_obj::create(::cpp::UInt64 clipHandle,::hx::Null< Float >  __o_volume,::hx::Null< Float >  __o_pan,::hx::Null< bool >  __o_looped,::hx::Null< Float >  __o_loopStartMs){
            		Float volume = __o_volume.Default(1);
            		Float pan = __o_pan.Default(0);
            		bool looped = __o_looped.Default(false);
            		Float loopStartMs = __o_loopStartMs.Default(0);
            	HX_STACKFRAME(&_hx_pos_645627392f3a132b_41_create)
HXLINE(  42)		this->destroy();
HXLINE(  43)		if ((( (int)(clipHandle) ) == 0)) {
HXLINE(  43)			return false;
            		}
HXLINE(  45)		Float source;
HXDLIN(  45)		if (!(::Math_obj::isFinite(volume))) {
HXLINE(  45)			source = ( (Float)(1) );
            		}
            		else {
HXLINE(  45)			source = ::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(1) ),volume));
            		}
HXDLIN(  45)		Float source1;
HXDLIN(  45)		if (!(::Math_obj::isFinite(pan))) {
HXLINE(  45)			source1 = ( (Float)(0) );
            		}
            		else {
HXLINE(  45)			source1 = ::Math_obj::max(( (Float)(-1) ),::Math_obj::min(( (Float)(1) ),pan));
            		}
HXDLIN(  45)		::cpp::UInt64 source2 = abiAudioSourceCreate(clipHandle,( (float)(source) ),( (float)(source1) ),looped);
HXLINE(  46)		if ((( (int)(source2) ) == 0)) {
HXLINE(  46)			return false;
            		}
HXLINE(  47)		this->_handle = source2;
HXLINE(  48)		Float _hx_tmp;
HXDLIN(  48)		bool _hx_tmp1;
HXDLIN(  48)		if (::Math_obj::isFinite(loopStartMs)) {
HXLINE(  48)			_hx_tmp1 = (loopStartMs <= 0);
            		}
            		else {
HXLINE(  48)			_hx_tmp1 = true;
            		}
HXDLIN(  48)		if (_hx_tmp1) {
HXLINE(  48)			_hx_tmp = ( (Float)(0) );
            		}
            		else {
HXLINE(  48)			_hx_tmp = (loopStartMs / ((Float)1000.0));
            		}
HXDLIN(  48)		abiAudioSourceSetLoopStart(this->_handle,_hx_tmp);
HXLINE(  49)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC5(FlxSoundPlayback_obj,create,return )

void FlxSoundPlayback_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_645627392f3a132b_53_destroy)
HXLINE(  54)		::cpp::UInt64 source = this->_handle;
HXLINE(  55)		if ((( (int)(source) ) == 0)) {
HXLINE(  55)			return;
            		}
HXLINE(  56)		this->_handle = ( (::cpp::UInt64)(0) );
HXLINE(  57)		abiAudioSourceStop(source);
HXLINE(  58)		abiAudioSourceDestroy(source);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSoundPlayback_obj,destroy,(void))

void FlxSoundPlayback_obj::play(){
            	HX_STACKFRAME(&_hx_pos_645627392f3a132b_61_play)
HXLINE(  62)		::cpp::UInt64 source = this->_handle;
HXLINE(  63)		if ((( (int)(source) ) != 0)) {
HXLINE(  63)			abiAudioSourcePlay(source);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSoundPlayback_obj,play,(void))

void FlxSoundPlayback_obj::pause(){
            	HX_STACKFRAME(&_hx_pos_645627392f3a132b_66_pause)
HXLINE(  67)		::cpp::UInt64 source = this->_handle;
HXLINE(  68)		if ((( (int)(source) ) != 0)) {
HXLINE(  68)			abiAudioSourcePause(source);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSoundPlayback_obj,pause,(void))

void FlxSoundPlayback_obj::stop(){
            	HX_STACKFRAME(&_hx_pos_645627392f3a132b_71_stop)
HXLINE(  72)		::cpp::UInt64 source = this->_handle;
HXLINE(  73)		if ((( (int)(source) ) != 0)) {
HXLINE(  73)			abiAudioSourceStop(source);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSoundPlayback_obj,stop,(void))

void FlxSoundPlayback_obj::seekMs(Float milliseconds){
            	HX_STACKFRAME(&_hx_pos_645627392f3a132b_77_seekMs)
HXLINE(  78)		::cpp::UInt64 source = this->_handle;
HXLINE(  79)		if ((( (int)(source) ) == 0)) {
HXLINE(  79)			return;
            		}
HXLINE(  80)		Float _hx_tmp;
HXDLIN(  80)		bool _hx_tmp1;
HXDLIN(  80)		if (::Math_obj::isFinite(milliseconds)) {
HXLINE(  80)			_hx_tmp1 = (milliseconds <= 0);
            		}
            		else {
HXLINE(  80)			_hx_tmp1 = true;
            		}
HXDLIN(  80)		if (_hx_tmp1) {
HXLINE(  80)			_hx_tmp = ( (Float)(0) );
            		}
            		else {
HXLINE(  80)			_hx_tmp = (milliseconds / ((Float)1000.0));
            		}
HXDLIN(  80)		abiAudioSourceSeek(source,_hx_tmp);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSoundPlayback_obj,seekMs,(void))

void FlxSoundPlayback_obj::setVolume(Float volume){
            	HX_STACKFRAME(&_hx_pos_645627392f3a132b_83_setVolume)
HXLINE(  84)		::cpp::UInt64 source = this->_handle;
HXLINE(  85)		if ((( (int)(source) ) != 0)) {
HXLINE(  85)			Float _hx_tmp;
HXDLIN(  85)			if (!(::Math_obj::isFinite(volume))) {
HXLINE(  85)				_hx_tmp = ( (Float)(1) );
            			}
            			else {
HXLINE(  85)				_hx_tmp = ::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(1) ),volume));
            			}
HXDLIN(  85)			abiAudioSourceSetVolume(source,( (float)(_hx_tmp) ));
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSoundPlayback_obj,setVolume,(void))

void FlxSoundPlayback_obj::setPan(Float pan){
            	HX_STACKFRAME(&_hx_pos_645627392f3a132b_88_setPan)
HXLINE(  89)		::cpp::UInt64 source = this->_handle;
HXLINE(  90)		if ((( (int)(source) ) != 0)) {
HXLINE(  90)			Float _hx_tmp;
HXDLIN(  90)			if (!(::Math_obj::isFinite(pan))) {
HXLINE(  90)				_hx_tmp = ( (Float)(0) );
            			}
            			else {
HXLINE(  90)				_hx_tmp = ::Math_obj::max(( (Float)(-1) ),::Math_obj::min(( (Float)(1) ),pan));
            			}
HXDLIN(  90)			abiAudioSourceSetPan(source,( (float)(_hx_tmp) ));
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSoundPlayback_obj,setPan,(void))

void FlxSoundPlayback_obj::setLoop(bool looped){
            	HX_STACKFRAME(&_hx_pos_645627392f3a132b_93_setLoop)
HXLINE(  94)		::cpp::UInt64 source = this->_handle;
HXLINE(  95)		if ((( (int)(source) ) != 0)) {
HXLINE(  95)			abiAudioSourceSetLoop(source,looped);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSoundPlayback_obj,setLoop,(void))

void FlxSoundPlayback_obj::setLoopStartMs(Float milliseconds){
            	HX_STACKFRAME(&_hx_pos_645627392f3a132b_98_setLoopStartMs)
HXLINE(  99)		::cpp::UInt64 source = this->_handle;
HXLINE( 100)		if ((( (int)(source) ) != 0)) {
HXLINE( 100)			Float _hx_tmp;
HXDLIN( 100)			bool _hx_tmp1;
HXDLIN( 100)			if (::Math_obj::isFinite(milliseconds)) {
HXLINE( 100)				_hx_tmp1 = (milliseconds <= 0);
            			}
            			else {
HXLINE( 100)				_hx_tmp1 = true;
            			}
HXDLIN( 100)			if (_hx_tmp1) {
HXLINE( 100)				_hx_tmp = ( (Float)(0) );
            			}
            			else {
HXLINE( 100)				_hx_tmp = (milliseconds / ((Float)1000.0));
            			}
HXDLIN( 100)			abiAudioSourceSetLoopStart(source,_hx_tmp);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSoundPlayback_obj,setLoopStartMs,(void))

void FlxSoundPlayback_obj::applyProperties(Float volume,Float pan,bool looped,Float loopStartMs){
            	HX_STACKFRAME(&_hx_pos_645627392f3a132b_104_applyProperties)
HXLINE( 105)		::cpp::UInt64 source = this->_handle;
HXLINE( 106)		if ((( (int)(source) ) == 0)) {
HXLINE( 106)			return;
            		}
HXLINE( 107)		Float _hx_tmp;
HXDLIN( 107)		if (!(::Math_obj::isFinite(volume))) {
HXLINE( 107)			_hx_tmp = ( (Float)(1) );
            		}
            		else {
HXLINE( 107)			_hx_tmp = ::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(1) ),volume));
            		}
HXDLIN( 107)		abiAudioSourceSetVolume(source,( (float)(_hx_tmp) ));
HXLINE( 108)		Float _hx_tmp1;
HXDLIN( 108)		if (!(::Math_obj::isFinite(pan))) {
HXLINE( 108)			_hx_tmp1 = ( (Float)(0) );
            		}
            		else {
HXLINE( 108)			_hx_tmp1 = ::Math_obj::max(( (Float)(-1) ),::Math_obj::min(( (Float)(1) ),pan));
            		}
HXDLIN( 108)		abiAudioSourceSetPan(source,( (float)(_hx_tmp1) ));
HXLINE( 109)		abiAudioSourceSetLoop(source,looped);
HXLINE( 110)		Float _hx_tmp2;
HXDLIN( 110)		bool _hx_tmp3;
HXDLIN( 110)		if (::Math_obj::isFinite(loopStartMs)) {
HXLINE( 110)			_hx_tmp3 = (loopStartMs <= 0);
            		}
            		else {
HXLINE( 110)			_hx_tmp3 = true;
            		}
HXDLIN( 110)		if (_hx_tmp3) {
HXLINE( 110)			_hx_tmp2 = ( (Float)(0) );
            		}
            		else {
HXLINE( 110)			_hx_tmp2 = (loopStartMs / ((Float)1000.0));
            		}
HXDLIN( 110)		abiAudioSourceSetLoopStart(source,_hx_tmp2);
            	}


HX_DEFINE_DYNAMIC_FUNC4(FlxSoundPlayback_obj,applyProperties,(void))

bool FlxSoundPlayback_obj::isPlaying(){
            	HX_STACKFRAME(&_hx_pos_645627392f3a132b_113_isPlaying)
HXLINE( 114)		::cpp::UInt64 source = this->_handle;
HXLINE( 115)		if ((( (int)(source) ) != 0)) {
HXLINE( 115)			return abiAudioSourceIsPlaying(source);
            		}
            		else {
HXLINE( 115)			return false;
            		}
HXDLIN( 115)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSoundPlayback_obj,isPlaying,return )

bool FlxSoundPlayback_obj::consumeFinished(){
            	HX_STACKFRAME(&_hx_pos_645627392f3a132b_124_consumeFinished)
HXLINE( 125)		::cpp::UInt64 source = this->_handle;
HXLINE( 126)		if ((( (int)(source) ) != 0)) {
HXLINE( 126)			return abiAudioSourceConsumeFinished(source);
            		}
            		else {
HXLINE( 126)			return false;
            		}
HXDLIN( 126)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSoundPlayback_obj,consumeFinished,return )

Float FlxSoundPlayback_obj::positionMs(::hx::Null< Float >  __o_fallback){
            		Float fallback = __o_fallback.Default(0);
            	HX_STACKFRAME(&_hx_pos_645627392f3a132b_130_positionMs)
HXLINE( 131)		::cpp::UInt64 source = this->_handle;
HXLINE( 132)		Float safeFallback;
HXDLIN( 132)		bool safeFallback1;
HXDLIN( 132)		if (::Math_obj::isFinite(fallback)) {
HXLINE( 132)			safeFallback1 = (fallback > 0);
            		}
            		else {
HXLINE( 132)			safeFallback1 = false;
            		}
HXDLIN( 132)		if (safeFallback1) {
HXLINE( 132)			safeFallback = fallback;
            		}
            		else {
HXLINE( 132)			safeFallback = ((Float)0.0);
            		}
HXLINE( 133)		if ((( (int)(source) ) == 0)) {
HXLINE( 133)			return safeFallback;
            		}
HXLINE( 134)		Float position = (abiAudioSourceGetPosition(source) * ( (Float)(1000) ));
HXLINE( 135)		if (::Math_obj::isFinite(position)) {
HXLINE( 135)			return ::Math_obj::max(( (Float)(0) ),position);
            		}
            		else {
HXLINE( 135)			return safeFallback;
            		}
HXDLIN( 135)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSoundPlayback_obj,positionMs,return )

Float FlxSoundPlayback_obj::durationMs(){
            	HX_STACKFRAME(&_hx_pos_645627392f3a132b_139_durationMs)
HXLINE( 140)		::cpp::UInt64 source = this->_handle;
HXLINE( 141)		if ((( (int)(source) ) == 0)) {
HXLINE( 141)			return ( (Float)(0) );
            		}
HXLINE( 142)		Float duration = (abiAudioSourceGetDuration(source) * ( (Float)(1000) ));
HXLINE( 143)		if (::Math_obj::isFinite(duration)) {
HXLINE( 143)			return ::Math_obj::max(( (Float)(0) ),duration);
            		}
            		else {
HXLINE( 143)			return ( (Float)(0) );
            		}
HXDLIN( 143)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSoundPlayback_obj,durationMs,return )

bool FlxSoundPlayback_obj::isUsable(){
            	HX_STACKFRAME(&_hx_pos_645627392f3a132b_148_isUsable)
HXDLIN( 148)		if ((( (int)(this->_handle) ) != 0)) {
HXDLIN( 148)			return (this->durationMs() > 0);
            		}
            		else {
HXDLIN( 148)			return false;
            		}
HXDLIN( 148)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSoundPlayback_obj,isUsable,return )


::hx::ObjectPtr< FlxSoundPlayback_obj > FlxSoundPlayback_obj::__new() {
	::hx::ObjectPtr< FlxSoundPlayback_obj > __this = new FlxSoundPlayback_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxSoundPlayback_obj > FlxSoundPlayback_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxSoundPlayback_obj *__this = (FlxSoundPlayback_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxSoundPlayback_obj), false, "gge.framework.flixel.sound.FlxSoundPlayback"));
	*(void **)__this = FlxSoundPlayback_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

FlxSoundPlayback_obj::FlxSoundPlayback_obj()
{
}

::hx::Val FlxSoundPlayback_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"play") ) { return ::hx::Val( play_dyn() ); }
		if (HX_FIELD_EQ(inName,"stop") ) { return ::hx::Val( stop_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"pause") ) { return ::hx::Val( pause_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"create") ) { return ::hx::Val( create_dyn() ); }
		if (HX_FIELD_EQ(inName,"seekMs") ) { return ::hx::Val( seekMs_dyn() ); }
		if (HX_FIELD_EQ(inName,"setPan") ) { return ::hx::Val( setPan_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"_handle") ) { return ::hx::Val( _handle ); }
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		if (HX_FIELD_EQ(inName,"setLoop") ) { return ::hx::Val( setLoop_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"isUsable") ) { return ::hx::Val( isUsable_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"setVolume") ) { return ::hx::Val( setVolume_dyn() ); }
		if (HX_FIELD_EQ(inName,"isPlaying") ) { return ::hx::Val( isPlaying_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"positionMs") ) { return ::hx::Val( positionMs_dyn() ); }
		if (HX_FIELD_EQ(inName,"durationMs") ) { return ::hx::Val( durationMs_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"setLoopStartMs") ) { return ::hx::Val( setLoopStartMs_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"applyProperties") ) { return ::hx::Val( applyProperties_dyn() ); }
		if (HX_FIELD_EQ(inName,"consumeFinished") ) { return ::hx::Val( consumeFinished_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxSoundPlayback_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"_handle") ) { _handle=inValue.Cast< ::cpp::UInt64 >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxSoundPlayback_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("_handle",47,95,74,26));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxSoundPlayback_obj_sMemberStorageInfo[] = {
	{::hx::fsUnknown /* ::cpp::UInt64 */ ,(int)offsetof(FlxSoundPlayback_obj,_handle),HX_("_handle",47,95,74,26)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxSoundPlayback_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxSoundPlayback_obj_sMemberFields[] = {
	HX_("_handle",47,95,74,26),
	HX_("create",fc,66,0f,7c),
	HX_("destroy",fa,2c,86,24),
	HX_("play",f4,2d,5a,4a),
	HX_("pause",f6,d6,57,bd),
	HX_("stop",02,f0,5b,4c),
	HX_("seekMs",fe,16,97,65),
	HX_("setVolume",1c,9f,fa,be),
	HX_("setPan",db,de,6c,6f),
	HX_("setLoop",26,e7,3b,0d),
	HX_("setLoopStartMs",e2,25,08,e5),
	HX_("applyProperties",01,db,05,21),
	HX_("isPlaying",a4,8c,16,8e),
	HX_("consumeFinished",4e,e5,84,f5),
	HX_("positionMs",6f,20,63,77),
	HX_("durationMs",da,cf,af,df),
	HX_("isUsable",82,f6,a7,97),
	::String(null()) };

::hx::Class FlxSoundPlayback_obj::__mClass;

void FlxSoundPlayback_obj::__register()
{
	FlxSoundPlayback_obj _hx_dummy;
	FlxSoundPlayback_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.sound.FlxSoundPlayback",90,19,7b,10);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxSoundPlayback_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxSoundPlayback_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxSoundPlayback_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxSoundPlayback_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace sound
