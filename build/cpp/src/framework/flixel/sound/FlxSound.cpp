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
#ifndef INCLUDED_framework_flixel_FlxBasic
#include <framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxG
#include <framework/flixel/FlxG.h>
#endif
#ifndef INCLUDED_framework_flixel_sound_FlxSound
#include <framework/flixel/sound/FlxSound.h>
#endif
#ifndef INCLUDED_framework_flixel_sound_FlxSoundGroup
#include <framework/flixel/sound/FlxSoundGroup.h>
#endif
#ifndef INCLUDED_framework_flixel_sound_FlxSoundManager
#include <framework/flixel/sound/FlxSoundManager.h>
#endif
#ifndef INCLUDED_framework_flixel_sound_SoundClipEntry
#include <framework/flixel/sound/SoundClipEntry.h>
#endif
#ifndef INCLUDED_framework_flixel_tween_FlxTween
#include <framework/flixel/tween/FlxTween.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_ef38fec0dbdb726a_20_new,"framework.flixel.sound.FlxSound","new",0xc2344870,"framework.flixel.sound.FlxSound.new","framework/flixel/sound/FlxSound.hx",20,0xeb3d2c7f)
HX_LOCAL_STACK_FRAME(_hx_pos_ef38fec0dbdb726a_92_load,"framework.flixel.sound.FlxSound","load",0x2a403016,"framework.flixel.sound.FlxSound.load","framework/flixel/sound/FlxSound.hx",92,0xeb3d2c7f)
HX_LOCAL_STACK_FRAME(_hx_pos_ef38fec0dbdb726a_124_play,"framework.flixel.sound.FlxSound","play",0x2ce2c3e4,"framework.flixel.sound.FlxSound.play","framework/flixel/sound/FlxSound.hx",124,0xeb3d2c7f)
HX_LOCAL_STACK_FRAME(_hx_pos_ef38fec0dbdb726a_151_pause,"framework.flixel.sound.FlxSound","pause",0x12527306,"framework.flixel.sound.FlxSound.pause","framework/flixel/sound/FlxSound.hx",151,0xeb3d2c7f)
HX_LOCAL_STACK_FRAME(_hx_pos_ef38fec0dbdb726a_160_resume,"framework.flixel.sound.FlxSound","resume",0x0ed25b9d,"framework.flixel.sound.FlxSound.resume","framework/flixel/sound/FlxSound.hx",160,0xeb3d2c7f)
HX_LOCAL_STACK_FRAME(_hx_pos_ef38fec0dbdb726a_171_stop,"framework.flixel.sound.FlxSound","stop",0x2ee485f2,"framework.flixel.sound.FlxSound.stop","framework/flixel/sound/FlxSound.hx",171,0xeb3d2c7f)
HX_LOCAL_STACK_FRAME(_hx_pos_ef38fec0dbdb726a_200_update,"framework.flixel.sound.FlxSound","update",0x8d5377f9,"framework.flixel.sound.FlxSound.update","framework/flixel/sound/FlxSound.hx",200,0xeb3d2c7f)
HX_LOCAL_STACK_FRAME(_hx_pos_ef38fec0dbdb726a_231_finishPlayback,"framework.flixel.sound.FlxSound","finishPlayback",0x1d7a7b7e,"framework.flixel.sound.FlxSound.finishPlayback","framework/flixel/sound/FlxSound.hx",231,0xeb3d2c7f)
HX_LOCAL_STACK_FRAME(_hx_pos_ef38fec0dbdb726a_258_set_time,"framework.flixel.sound.FlxSound","set_time",0x26372efa,"framework.flixel.sound.FlxSound.set_time","framework/flixel/sound/FlxSound.hx",258,0xeb3d2c7f)
HX_LOCAL_STACK_FRAME(_hx_pos_ef38fec0dbdb726a_271_set_volume,"framework.flixel.sound.FlxSound","set_volume",0xc61de207,"framework.flixel.sound.FlxSound.set_volume","framework/flixel/sound/FlxSound.hx",271,0xeb3d2c7f)
HX_LOCAL_STACK_FRAME(_hx_pos_ef38fec0dbdb726a_282_set_pan,"framework.flixel.sound.FlxSound","set_pan",0x97b16b10,"framework.flixel.sound.FlxSound.set_pan","framework/flixel/sound/FlxSound.hx",282,0xeb3d2c7f)
HX_LOCAL_STACK_FRAME(_hx_pos_ef38fec0dbdb726a_289_set_looped,"framework.flixel.sound.FlxSound","set_looped",0xc88417f0,"framework.flixel.sound.FlxSound.set_looped","framework/flixel/sound/FlxSound.hx",289,0xeb3d2c7f)
HX_LOCAL_STACK_FRAME(_hx_pos_ef38fec0dbdb726a_298_updateVolume,"framework.flixel.sound.FlxSound","updateVolume",0x4e0ed6b3,"framework.flixel.sound.FlxSound.updateVolume","framework/flixel/sound/FlxSound.hx",298,0xeb3d2c7f)
HX_LOCAL_STACK_FRAME(_hx_pos_ef38fec0dbdb726a_302_getTweenProperty,"framework.flixel.sound.FlxSound","getTweenProperty",0x7025f95a,"framework.flixel.sound.FlxSound.getTweenProperty","framework/flixel/sound/FlxSound.hx",302,0xeb3d2c7f)
HX_LOCAL_STACK_FRAME(_hx_pos_ef38fec0dbdb726a_310_setTweenProperty,"framework.flixel.sound.FlxSound","setTweenProperty",0xc667e6ce,"framework.flixel.sound.FlxSound.setTweenProperty","framework/flixel/sound/FlxSound.hx",310,0xeb3d2c7f)
HX_LOCAL_STACK_FRAME(_hx_pos_ef38fec0dbdb726a_326_destroy,"framework.flixel.sound.FlxSound","destroy",0xa26bed0a,"framework.flixel.sound.FlxSound.destroy","framework/flixel/sound/FlxSound.hx",326,0xeb3d2c7f)
HX_LOCAL_STACK_FRAME(_hx_pos_ef38fec0dbdb726a_350_cleanupSource,"framework.flixel.sound.FlxSound","cleanupSource",0xf42b102f,"framework.flixel.sound.FlxSound.cleanupSource","framework/flixel/sound/FlxSound.hx",350,0xeb3d2c7f)
HX_LOCAL_STACK_FRAME(_hx_pos_ef38fec0dbdb726a_357_releaseClip,"framework.flixel.sound.FlxSound","releaseClip",0xda1c1847,"framework.flixel.sound.FlxSound.releaseClip","framework/flixel/sound/FlxSound.hx",357,0xeb3d2c7f)
namespace framework{
namespace flixel{
namespace sound{

void FlxSound_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_ef38fec0dbdb726a_20_new)
HXLINE(  75)		this->batchPositionMs = ((Float)0);
HXLINE(  73)		this->batchFinished = false;
HXLINE(  71)		this->batchPolled = false;
HXLINE(  66)		this->_source = ( (::cpp::UInt64)(0) );
HXLINE(  65)		this->_finishedNotified = false;
HXLINE(  64)		this->_started = false;
HXLINE(  63)		this->_paused = false;
HXLINE(  62)		this->_pan = ((Float)0);
HXLINE(  61)		this->_volume = ((Float)1);
HXLINE(  56)		this->endTime = null();
HXLINE(  34)		this->autoDestroy = false;
HXLINE(  31)		this->looped = false;
HXLINE(  78)		super::__construct();
            	}

Dynamic FlxSound_obj::__CreateEmpty() { return new FlxSound_obj; }

void *FlxSound_obj::_hx_vtable = 0;

Dynamic FlxSound_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxSound_obj > _hx_result = new FlxSound_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxSound_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x31eeb4f6) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x31eeb4f6;
	} else {
		return inClassId==(int)0x515f7916;
	}
}

 ::framework::flixel::sound::FlxSound FlxSound_obj::load(::String path, ::Dynamic __o_volume, ::Dynamic __o_looped, ::Dynamic __o_autoDestroy, ::Dynamic onComplete){
            		 ::Dynamic volume = __o_volume;
            		if (::hx::IsNull(__o_volume)) volume = 1;
            		 ::Dynamic looped = __o_looped;
            		if (::hx::IsNull(__o_looped)) looped = false;
            		 ::Dynamic autoDestroy = __o_autoDestroy;
            		if (::hx::IsNull(__o_autoDestroy)) autoDestroy = false;
            	HX_STACKFRAME(&_hx_pos_ef38fec0dbdb726a_92_load)
HXLINE(  93)		this->cleanupSource();
HXLINE(  94)		this->releaseClip();
HXLINE(  96)		this->set_volume(( (Float)(volume) ));
HXLINE(  97)		this->set_looped(( (bool)(looped) ));
HXLINE(  98)		this->autoDestroy = ( (bool)(autoDestroy) );
HXLINE(  99)		this->onComplete = onComplete;
HXLINE( 100)		this->_started = false;
HXLINE( 101)		this->_finishedNotified = false;
HXLINE( 102)		this->_paused = false;
HXLINE( 103)		this->endTime = null();
HXLINE( 104)		this->name = null();
HXLINE( 106)		bool _hx_tmp;
HXDLIN( 106)		if (::hx::IsNotNull( path )) {
HXLINE( 106)			_hx_tmp = (path.length == 0);
            		}
            		else {
HXLINE( 106)			_hx_tmp = true;
            		}
HXDLIN( 106)		if (_hx_tmp) {
HXLINE( 106)			return ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE( 108)		 ::framework::flixel::sound::SoundClipEntry entry = ::framework::flixel::FlxG_obj::sound->acquireClip(path);
HXLINE( 109)		if (::hx::IsNull( entry )) {
HXLINE( 109)			return ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE( 111)		this->_clipEntry = entry;
HXLINE( 112)		this->name = path;
HXLINE( 113)		this->set_exists(true);
HXLINE( 114)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC5(FlxSound_obj,load,return )

 ::framework::flixel::sound::FlxSound FlxSound_obj::play(::hx::Null< bool >  __o_forceRestart,::hx::Null< Float >  __o_startTime, ::Dynamic endTime){
            		bool forceRestart = __o_forceRestart.Default(false);
            		Float startTime = __o_startTime.Default(0);
            	HX_STACKFRAME(&_hx_pos_ef38fec0dbdb726a_124_play)
HXLINE( 125)		bool _hx_tmp;
HXDLIN( 125)		if (::hx::IsNotNull( this->_clipEntry )) {
HXLINE( 125)			_hx_tmp = this->destroyed;
            		}
            		else {
HXLINE( 125)			_hx_tmp = true;
            		}
HXDLIN( 125)		if (_hx_tmp) {
HXLINE( 125)			return ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE( 126)		if (!(::framework::flixel::FlxG_obj::sound->ensureAudio())) {
HXLINE( 126)			return ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE( 128)		this->endTime = endTime;
HXLINE( 130)		if ((( (int)(this->_source) ) == 0)) {
HXLINE( 131)			::cpp::UInt64 _hx_tmp1 = this->_clipEntry->handle;
HXDLIN( 131)			Float _hx_tmp2 = this->_volume;
HXDLIN( 131)			Float _hx_tmp3;
HXDLIN( 131)			if (::hx::IsNotNull( this->group )) {
HXLINE( 131)				_hx_tmp3 = this->group->getVolume();
            			}
            			else {
HXLINE( 131)				_hx_tmp3 = ( (Float)(1) );
            			}
HXDLIN( 131)			this->_source = abiAudioSourceCreate(_hx_tmp1,( (float)((_hx_tmp2 * _hx_tmp3)) ),( (float)(this->_pan) ),this->looped);
HXLINE( 132)			if ((( (int)(this->_source) ) == 0)) {
HXLINE( 132)				return ::hx::ObjectPtr<OBJ_>(this);
            			}
HXLINE( 133)			abiAudioSourceSeek(this->_source,(::Math_obj::max(( (Float)(0) ),startTime) / ( (Float)(1000) )));
            		}
            		else {
HXLINE( 134)			if (forceRestart) {
HXLINE( 135)				abiAudioSourceStop(this->_source);
HXLINE( 136)				abiAudioSourceSeek(this->_source,(::Math_obj::max(( (Float)(0) ),startTime) / ( (Float)(1000) )));
            			}
            		}
HXLINE( 139)		bool _hx_tmp4;
HXDLIN( 139)		if (!(this->_paused)) {
HXLINE( 139)			bool _hx_tmp5;
HXDLIN( 139)			if ((( (int)(this->_source) ) != 0)) {
HXLINE( 139)				_hx_tmp5 = abiAudioSourceIsPlaying(this->_source);
            			}
            			else {
HXLINE( 139)				_hx_tmp5 = false;
            			}
HXDLIN( 139)			_hx_tmp4 = !(_hx_tmp5);
            		}
            		else {
HXLINE( 139)			_hx_tmp4 = true;
            		}
HXDLIN( 139)		if (_hx_tmp4) {
HXLINE( 140)			this->_paused = false;
HXLINE( 141)			abiAudioSourcePlay(this->_source);
            		}
HXLINE( 144)		this->_started = true;
HXLINE( 145)		this->_finishedNotified = false;
HXLINE( 146)		::framework::flixel::FlxG_obj::sound->addSound(::hx::ObjectPtr<OBJ_>(this));
HXLINE( 147)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC3(FlxSound_obj,play,return )

 ::framework::flixel::sound::FlxSound FlxSound_obj::pause(){
            	HX_STACKFRAME(&_hx_pos_ef38fec0dbdb726a_151_pause)
HXLINE( 152)		bool _hx_tmp;
HXDLIN( 152)		if ((( (int)(this->_source) ) != 0)) {
HXLINE( 152)			bool _hx_tmp1;
HXDLIN( 152)			if ((( (int)(this->_source) ) != 0)) {
HXLINE( 152)				_hx_tmp1 = abiAudioSourceIsPlaying(this->_source);
            			}
            			else {
HXLINE( 152)				_hx_tmp1 = false;
            			}
HXDLIN( 152)			_hx_tmp = !(_hx_tmp1);
            		}
            		else {
HXLINE( 152)			_hx_tmp = true;
            		}
HXDLIN( 152)		if (_hx_tmp) {
HXLINE( 152)			return ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE( 154)		abiAudioSourcePause(this->_source);
HXLINE( 155)		this->_paused = true;
HXLINE( 156)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSound_obj,pause,return )

 ::framework::flixel::sound::FlxSound FlxSound_obj::resume(){
            	HX_STACKFRAME(&_hx_pos_ef38fec0dbdb726a_160_resume)
HXLINE( 161)		if ((( (int)(this->_source) ) == 0)) {
HXLINE( 161)			return ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE( 163)		abiAudioSourcePlay(this->_source);
HXLINE( 164)		this->_paused = false;
HXLINE( 165)		this->_started = true;
HXLINE( 166)		this->_finishedNotified = false;
HXLINE( 167)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSound_obj,resume,return )

 ::framework::flixel::sound::FlxSound FlxSound_obj::stop(){
            	HX_STACKFRAME(&_hx_pos_ef38fec0dbdb726a_171_stop)
HXLINE( 172)		if ((( (int)(this->_source) ) != 0)) {
HXLINE( 172)			abiAudioSourceStop(this->_source);
            		}
HXLINE( 174)		this->_paused = false;
HXLINE( 175)		this->_started = false;
HXLINE( 176)		this->_finishedNotified = true;
HXLINE( 178)		bool _hx_tmp;
HXDLIN( 178)		if (this->autoDestroy) {
HXLINE( 178)			_hx_tmp = !(this->destroyed);
            		}
            		else {
HXLINE( 178)			_hx_tmp = false;
            		}
HXDLIN( 178)		if (_hx_tmp) {
HXLINE( 178)			this->destroy();
            		}
HXLINE( 179)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSound_obj,stop,return )

void FlxSound_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_ef38fec0dbdb726a_200_update)
HXLINE( 201)		bool _hx_tmp;
HXDLIN( 201)		bool _hx_tmp1;
HXDLIN( 201)		if (!(this->destroyed)) {
HXLINE( 201)			_hx_tmp1 = (( (int)(this->_source) ) == 0);
            		}
            		else {
HXLINE( 201)			_hx_tmp1 = true;
            		}
HXDLIN( 201)		if (!(_hx_tmp1)) {
HXLINE( 201)			_hx_tmp = this->_paused;
            		}
            		else {
HXLINE( 201)			_hx_tmp = true;
            		}
HXDLIN( 201)		if (_hx_tmp) {
HXLINE( 202)			this->batchPolled = false;
HXLINE( 203)			return;
            		}
HXLINE( 207)		bool polled = this->batchPolled;
HXLINE( 208)		this->batchPolled = false;
HXLINE( 210)		bool _hx_tmp2;
HXDLIN( 210)		if (this->_started) {
HXLINE( 210)			_hx_tmp2 = !(this->_finishedNotified);
            		}
            		else {
HXLINE( 210)			_hx_tmp2 = false;
            		}
HXDLIN( 210)		if (_hx_tmp2) {
HXLINE( 211)			bool finished;
HXDLIN( 211)			if (polled) {
HXLINE( 211)				finished = this->batchFinished;
            			}
            			else {
HXLINE( 211)				finished = abiAudioSourceConsumeFinished(this->_source);
            			}
HXLINE( 212)			if (finished) {
HXLINE( 213)				this->_finishedNotified = true;
HXLINE( 214)				this->_started = false;
HXLINE( 215)				this->finishPlayback();
HXLINE( 216)				return;
            			}
            		}
HXLINE( 220)		bool _hx_tmp3;
HXDLIN( 220)		bool _hx_tmp4;
HXDLIN( 220)		if (this->_started) {
HXLINE( 220)			_hx_tmp4 = ::hx::IsNotNull( this->endTime );
            		}
            		else {
HXLINE( 220)			_hx_tmp4 = false;
            		}
HXDLIN( 220)		if (_hx_tmp4) {
HXLINE( 220)			_hx_tmp3 = ::hx::IsGreater( this->endTime,0 );
            		}
            		else {
HXLINE( 220)			_hx_tmp3 = false;
            		}
HXDLIN( 220)		if (_hx_tmp3) {
HXLINE( 221)			Float positionMs;
HXDLIN( 221)			if (polled) {
HXLINE( 221)				positionMs = this->batchPositionMs;
            			}
            			else {
HXLINE( 221)				if ((( (int)(this->_source) ) == 0)) {
HXLINE( 221)					positionMs = ( (Float)(0) );
            				}
            				else {
HXLINE( 221)					positionMs = (abiAudioSourceGetPosition(this->_source) * ( (Float)(1000) ));
            				}
            			}
HXLINE( 222)			if (::hx::IsGreaterEq( positionMs,this->endTime )) {
HXLINE( 223)				this->_finishedNotified = true;
HXLINE( 224)				this->_started = false;
HXLINE( 225)				abiAudioSourceStop(this->_source);
HXLINE( 226)				this->finishPlayback();
            			}
            		}
            	}


void FlxSound_obj::finishPlayback(){
            	HX_STACKFRAME(&_hx_pos_ef38fec0dbdb726a_231_finishPlayback)
HXLINE( 232)		 ::Dynamic callback = this->onComplete;
HXLINE( 233)		if (::hx::IsNotNull( callback )) {
HXLINE( 233)			callback(::hx::ObjectPtr<OBJ_>(this));
            		}
HXLINE( 235)		bool _hx_tmp;
HXDLIN( 235)		if (this->autoDestroy) {
HXLINE( 235)			_hx_tmp = !(this->destroyed);
            		}
            		else {
HXLINE( 235)			_hx_tmp = false;
            		}
HXDLIN( 235)		if (_hx_tmp) {
HXLINE( 235)			this->destroy();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSound_obj,finishPlayback,(void))

Float FlxSound_obj::set_time(Float value){
            	HX_STACKFRAME(&_hx_pos_ef38fec0dbdb726a_258_set_time)
HXLINE( 259)		if ((( (int)(this->_source) ) != 0)) {
HXLINE( 259)			abiAudioSourceSeek(this->_source,(::Math_obj::max(( (Float)(0) ),value) / ( (Float)(1000) )));
            		}
HXLINE( 260)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSound_obj,set_time,return )

Float FlxSound_obj::set_volume(Float value){
            	HX_STACKFRAME(&_hx_pos_ef38fec0dbdb726a_271_set_volume)
HXLINE( 272)		if (!(::Math_obj::isFinite(value))) {
HXLINE( 272)			value = ( (Float)(1) );
            		}
HXLINE( 273)		this->_volume = ::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(1) ),value));
HXLINE( 274)		this->updateVolume();
HXLINE( 275)		return this->_volume;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSound_obj,set_volume,return )

Float FlxSound_obj::set_pan(Float value){
            	HX_STACKFRAME(&_hx_pos_ef38fec0dbdb726a_282_set_pan)
HXLINE( 283)		if (!(::Math_obj::isFinite(value))) {
HXLINE( 283)			value = ( (Float)(0) );
            		}
HXLINE( 284)		this->_pan = ::Math_obj::max(( (Float)(-1) ),::Math_obj::min(( (Float)(1) ),value));
HXLINE( 285)		if ((( (int)(this->_source) ) != 0)) {
HXLINE( 285)			abiAudioSourceSetPan(this->_source,( (float)(this->_pan) ));
            		}
HXLINE( 286)		return this->_pan;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSound_obj,set_pan,return )

bool FlxSound_obj::set_looped(bool value){
            	HX_STACKFRAME(&_hx_pos_ef38fec0dbdb726a_289_set_looped)
HXLINE( 290)		this->looped = value;
HXLINE( 291)		if ((( (int)(this->_source) ) != 0)) {
HXLINE( 291)			abiAudioSourceSetLoop(this->_source,value);
            		}
HXLINE( 292)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSound_obj,set_looped,return )

void FlxSound_obj::updateVolume(){
            	HX_STACKFRAME(&_hx_pos_ef38fec0dbdb726a_298_updateVolume)
HXDLIN( 298)		if ((( (int)(this->_source) ) != 0)) {
HXDLIN( 298)			::cpp::UInt64 _hx_tmp = this->_source;
HXDLIN( 298)			Float _hx_tmp1 = this->_volume;
HXDLIN( 298)			Float _hx_tmp2;
HXDLIN( 298)			if (::hx::IsNotNull( this->group )) {
HXDLIN( 298)				_hx_tmp2 = this->group->getVolume();
            			}
            			else {
HXDLIN( 298)				_hx_tmp2 = ( (Float)(1) );
            			}
HXDLIN( 298)			abiAudioSourceSetVolume(_hx_tmp,( (float)((_hx_tmp1 * _hx_tmp2)) ));
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSound_obj,updateVolume,(void))

 ::Dynamic FlxSound_obj::getTweenProperty(::String name){
            	HX_STACKFRAME(&_hx_pos_ef38fec0dbdb726a_302_getTweenProperty)
HXDLIN( 302)		::String _hx_switch_0 = name;
            		if (  (_hx_switch_0==HX_("pan",5d,51,55,00)) ){
HXLINE( 304)			return this->_pan;
HXDLIN( 304)			goto _hx_goto_13;
            		}
            		if (  (_hx_switch_0==HX_("time",0d,cc,fc,4c)) ){
HXLINE( 305)			if ((( (int)(this->_source) ) == 0)) {
HXLINE( 305)				return 0;
            			}
            			else {
HXLINE( 305)				return (abiAudioSourceGetPosition(this->_source) * ( (Float)(1000) ));
            			}
HXDLIN( 305)			goto _hx_goto_13;
            		}
            		if (  (_hx_switch_0==HX_("volume",da,29,53,5f)) ){
HXLINE( 303)			return this->_volume;
HXDLIN( 303)			goto _hx_goto_13;
            		}
            		/* default */{
HXLINE( 306)			return this->super::getTweenProperty(name);
            		}
            		_hx_goto_13:;
HXLINE( 302)		return ((Float)0.);
            	}


bool FlxSound_obj::setTweenProperty(::String name,Float value){
            	HX_STACKFRAME(&_hx_pos_ef38fec0dbdb726a_310_setTweenProperty)
HXLINE( 311)		::String _hx_switch_0 = name;
            		if (  (_hx_switch_0==HX_("pan",5d,51,55,00)) ){
HXLINE( 313)			this->set_pan(value);
HXDLIN( 313)			goto _hx_goto_15;
            		}
            		if (  (_hx_switch_0==HX_("time",0d,cc,fc,4c)) ){
HXLINE( 314)			this->set_time(value);
HXDLIN( 314)			goto _hx_goto_15;
            		}
            		if (  (_hx_switch_0==HX_("volume",da,29,53,5f)) ){
HXLINE( 312)			this->set_volume(value);
HXDLIN( 312)			goto _hx_goto_15;
            		}
            		/* default */{
HXLINE( 315)			return this->super::setTweenProperty(name,value);
            		}
            		_hx_goto_15:;
HXLINE( 317)		return true;
            	}


void FlxSound_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_ef38fec0dbdb726a_326_destroy)
HXLINE( 327)		if (this->destroyed) {
HXLINE( 327)			return;
            		}
HXLINE( 329)		if (::hx::IsNotNull( this->fadeTween )) {
HXLINE( 330)			this->fadeTween->cancel();
HXLINE( 331)			this->fadeTween = null();
            		}
HXLINE( 334)		this->cleanupSource();
HXLINE( 335)		this->releaseClip();
HXLINE( 337)		::framework::flixel::FlxG_obj::sound->removeSound(::hx::ObjectPtr<OBJ_>(this));
HXLINE( 338)		if (::hx::IsNotNull( this->group )) {
HXLINE( 339)			 ::framework::flixel::sound::FlxSoundGroup parent = this->group;
HXLINE( 340)			this->group = null();
HXLINE( 341)			parent->onSoundDestroyed(::hx::ObjectPtr<OBJ_>(this));
            		}
HXLINE( 344)		this->onComplete = null();
HXLINE( 345)		this->name = null();
HXLINE( 346)		this->super::destroy();
            	}


void FlxSound_obj::cleanupSource(){
            	HX_STACKFRAME(&_hx_pos_ef38fec0dbdb726a_350_cleanupSource)
HXDLIN( 350)		if ((( (int)(this->_source) ) != 0)) {
HXLINE( 351)			abiAudioSourceDestroy(this->_source);
HXLINE( 352)			this->_source = ( (::cpp::UInt64)(0) );
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSound_obj,cleanupSource,(void))

void FlxSound_obj::releaseClip(){
            	HX_STACKFRAME(&_hx_pos_ef38fec0dbdb726a_357_releaseClip)
HXDLIN( 357)		if (::hx::IsNotNull( this->_clipEntry )) {
HXLINE( 358)			::framework::flixel::FlxG_obj::sound->releaseClip(this->_clipEntry);
HXLINE( 359)			this->_clipEntry = null();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSound_obj,releaseClip,(void))


::hx::ObjectPtr< FlxSound_obj > FlxSound_obj::__new() {
	::hx::ObjectPtr< FlxSound_obj > __this = new FlxSound_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxSound_obj > FlxSound_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxSound_obj *__this = (FlxSound_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxSound_obj), true, "framework.flixel.sound.FlxSound"));
	*(void **)__this = FlxSound_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

FlxSound_obj::FlxSound_obj()
{
}

void FlxSound_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxSound);
	HX_MARK_MEMBER_NAME(name,"name");
	HX_MARK_MEMBER_NAME(looped,"looped");
	HX_MARK_MEMBER_NAME(autoDestroy,"autoDestroy");
	HX_MARK_MEMBER_NAME(onComplete,"onComplete");
	HX_MARK_MEMBER_NAME(group,"group");
	HX_MARK_MEMBER_NAME(endTime,"endTime");
	HX_MARK_MEMBER_NAME(fadeTween,"fadeTween");
	HX_MARK_MEMBER_NAME(_volume,"_volume");
	HX_MARK_MEMBER_NAME(_pan,"_pan");
	HX_MARK_MEMBER_NAME(_paused,"_paused");
	HX_MARK_MEMBER_NAME(_started,"_started");
	HX_MARK_MEMBER_NAME(_finishedNotified,"_finishedNotified");
	HX_MARK_MEMBER_NAME(_source,"_source");
	HX_MARK_MEMBER_NAME(_clipEntry,"_clipEntry");
	HX_MARK_MEMBER_NAME(batchPolled,"batchPolled");
	HX_MARK_MEMBER_NAME(batchFinished,"batchFinished");
	HX_MARK_MEMBER_NAME(batchPositionMs,"batchPositionMs");
	 ::framework::flixel::FlxBasic_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void FlxSound_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(name,"name");
	HX_VISIT_MEMBER_NAME(looped,"looped");
	HX_VISIT_MEMBER_NAME(autoDestroy,"autoDestroy");
	HX_VISIT_MEMBER_NAME(onComplete,"onComplete");
	HX_VISIT_MEMBER_NAME(group,"group");
	HX_VISIT_MEMBER_NAME(endTime,"endTime");
	HX_VISIT_MEMBER_NAME(fadeTween,"fadeTween");
	HX_VISIT_MEMBER_NAME(_volume,"_volume");
	HX_VISIT_MEMBER_NAME(_pan,"_pan");
	HX_VISIT_MEMBER_NAME(_paused,"_paused");
	HX_VISIT_MEMBER_NAME(_started,"_started");
	HX_VISIT_MEMBER_NAME(_finishedNotified,"_finishedNotified");
	HX_VISIT_MEMBER_NAME(_source,"_source");
	HX_VISIT_MEMBER_NAME(_clipEntry,"_clipEntry");
	HX_VISIT_MEMBER_NAME(batchPolled,"batchPolled");
	HX_VISIT_MEMBER_NAME(batchFinished,"batchFinished");
	HX_VISIT_MEMBER_NAME(batchPositionMs,"batchPositionMs");
	 ::framework::flixel::FlxBasic_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val FlxSound_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"name") ) { return ::hx::Val( name ); }
		if (HX_FIELD_EQ(inName,"_pan") ) { return ::hx::Val( _pan ); }
		if (HX_FIELD_EQ(inName,"load") ) { return ::hx::Val( load_dyn() ); }
		if (HX_FIELD_EQ(inName,"play") ) { return ::hx::Val( play_dyn() ); }
		if (HX_FIELD_EQ(inName,"stop") ) { return ::hx::Val( stop_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"group") ) { return ::hx::Val( group ); }
		if (HX_FIELD_EQ(inName,"pause") ) { return ::hx::Val( pause_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"looped") ) { return ::hx::Val( looped ); }
		if (HX_FIELD_EQ(inName,"resume") ) { return ::hx::Val( resume_dyn() ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"endTime") ) { return ::hx::Val( endTime ); }
		if (HX_FIELD_EQ(inName,"_volume") ) { return ::hx::Val( _volume ); }
		if (HX_FIELD_EQ(inName,"_paused") ) { return ::hx::Val( _paused ); }
		if (HX_FIELD_EQ(inName,"_source") ) { return ::hx::Val( _source ); }
		if (HX_FIELD_EQ(inName,"set_pan") ) { return ::hx::Val( set_pan_dyn() ); }
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"_started") ) { return ::hx::Val( _started ); }
		if (HX_FIELD_EQ(inName,"set_time") ) { return ::hx::Val( set_time_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"fadeTween") ) { return ::hx::Val( fadeTween ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"onComplete") ) { return ::hx::Val( onComplete ); }
		if (HX_FIELD_EQ(inName,"_clipEntry") ) { return ::hx::Val( _clipEntry ); }
		if (HX_FIELD_EQ(inName,"set_volume") ) { return ::hx::Val( set_volume_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_looped") ) { return ::hx::Val( set_looped_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"autoDestroy") ) { return ::hx::Val( autoDestroy ); }
		if (HX_FIELD_EQ(inName,"batchPolled") ) { return ::hx::Val( batchPolled ); }
		if (HX_FIELD_EQ(inName,"releaseClip") ) { return ::hx::Val( releaseClip_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"updateVolume") ) { return ::hx::Val( updateVolume_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"batchFinished") ) { return ::hx::Val( batchFinished ); }
		if (HX_FIELD_EQ(inName,"cleanupSource") ) { return ::hx::Val( cleanupSource_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"finishPlayback") ) { return ::hx::Val( finishPlayback_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"batchPositionMs") ) { return ::hx::Val( batchPositionMs ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"getTweenProperty") ) { return ::hx::Val( getTweenProperty_dyn() ); }
		if (HX_FIELD_EQ(inName,"setTweenProperty") ) { return ::hx::Val( setTweenProperty_dyn() ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"_finishedNotified") ) { return ::hx::Val( _finishedNotified ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxSound_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"name") ) { name=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_pan") ) { _pan=inValue.Cast< Float >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"group") ) { group=inValue.Cast<  ::framework::flixel::sound::FlxSoundGroup >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"looped") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_looped(inValue.Cast< bool >()) );looped=inValue.Cast< bool >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"endTime") ) { endTime=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_volume") ) { _volume=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_paused") ) { _paused=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_source") ) { _source=inValue.Cast< ::cpp::UInt64 >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"_started") ) { _started=inValue.Cast< bool >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"fadeTween") ) { fadeTween=inValue.Cast<  ::framework::flixel::tween::FlxTween >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"onComplete") ) { onComplete=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_clipEntry") ) { _clipEntry=inValue.Cast<  ::framework::flixel::sound::SoundClipEntry >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"autoDestroy") ) { autoDestroy=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"batchPolled") ) { batchPolled=inValue.Cast< bool >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"batchFinished") ) { batchFinished=inValue.Cast< bool >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"batchPositionMs") ) { batchPositionMs=inValue.Cast< Float >(); return inValue; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"_finishedNotified") ) { _finishedNotified=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxSound_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("name",4b,72,ff,48));
	outFields->push(HX_("looped",c3,5f,b9,61));
	outFields->push(HX_("autoDestroy",4b,d1,69,0a));
	outFields->push(HX_("group",3f,b3,f4,99));
	outFields->push(HX_("endTime",88,85,21,2f));
	outFields->push(HX_("fadeTween",4f,03,59,05));
	outFields->push(HX_("_volume",79,3b,ca,cd));
	outFields->push(HX_("_pan",5e,96,20,3f));
	outFields->push(HX_("_paused",4d,52,fb,5d));
	outFields->push(HX_("_started",c2,82,d3,6e));
	outFields->push(HX_("_finishedNotified",49,13,b7,09));
	outFields->push(HX_("_source",7a,c2,a8,a0));
	outFields->push(HX_("_clipEntry",43,43,40,ea));
	outFields->push(HX_("batchPolled",b8,07,b7,f7));
	outFields->push(HX_("batchFinished",4c,81,a0,7f));
	outFields->push(HX_("batchPositionMs",c9,b8,af,9c));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxSound_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(FlxSound_obj,name),HX_("name",4b,72,ff,48)},
	{::hx::fsBool,(int)offsetof(FlxSound_obj,looped),HX_("looped",c3,5f,b9,61)},
	{::hx::fsBool,(int)offsetof(FlxSound_obj,autoDestroy),HX_("autoDestroy",4b,d1,69,0a)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxSound_obj,onComplete),HX_("onComplete",f8,d4,7e,5d)},
	{::hx::fsObject /*  ::framework::flixel::sound::FlxSoundGroup */ ,(int)offsetof(FlxSound_obj,group),HX_("group",3f,b3,f4,99)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxSound_obj,endTime),HX_("endTime",88,85,21,2f)},
	{::hx::fsObject /*  ::framework::flixel::tween::FlxTween */ ,(int)offsetof(FlxSound_obj,fadeTween),HX_("fadeTween",4f,03,59,05)},
	{::hx::fsFloat,(int)offsetof(FlxSound_obj,_volume),HX_("_volume",79,3b,ca,cd)},
	{::hx::fsFloat,(int)offsetof(FlxSound_obj,_pan),HX_("_pan",5e,96,20,3f)},
	{::hx::fsBool,(int)offsetof(FlxSound_obj,_paused),HX_("_paused",4d,52,fb,5d)},
	{::hx::fsBool,(int)offsetof(FlxSound_obj,_started),HX_("_started",c2,82,d3,6e)},
	{::hx::fsBool,(int)offsetof(FlxSound_obj,_finishedNotified),HX_("_finishedNotified",49,13,b7,09)},
	{::hx::fsUnknown /* ::cpp::UInt64 */ ,(int)offsetof(FlxSound_obj,_source),HX_("_source",7a,c2,a8,a0)},
	{::hx::fsObject /*  ::framework::flixel::sound::SoundClipEntry */ ,(int)offsetof(FlxSound_obj,_clipEntry),HX_("_clipEntry",43,43,40,ea)},
	{::hx::fsBool,(int)offsetof(FlxSound_obj,batchPolled),HX_("batchPolled",b8,07,b7,f7)},
	{::hx::fsBool,(int)offsetof(FlxSound_obj,batchFinished),HX_("batchFinished",4c,81,a0,7f)},
	{::hx::fsFloat,(int)offsetof(FlxSound_obj,batchPositionMs),HX_("batchPositionMs",c9,b8,af,9c)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxSound_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxSound_obj_sMemberFields[] = {
	HX_("name",4b,72,ff,48),
	HX_("looped",c3,5f,b9,61),
	HX_("autoDestroy",4b,d1,69,0a),
	HX_("onComplete",f8,d4,7e,5d),
	HX_("group",3f,b3,f4,99),
	HX_("endTime",88,85,21,2f),
	HX_("fadeTween",4f,03,59,05),
	HX_("_volume",79,3b,ca,cd),
	HX_("_pan",5e,96,20,3f),
	HX_("_paused",4d,52,fb,5d),
	HX_("_started",c2,82,d3,6e),
	HX_("_finishedNotified",49,13,b7,09),
	HX_("_source",7a,c2,a8,a0),
	HX_("_clipEntry",43,43,40,ea),
	HX_("batchPolled",b8,07,b7,f7),
	HX_("batchFinished",4c,81,a0,7f),
	HX_("batchPositionMs",c9,b8,af,9c),
	HX_("load",26,9a,b7,47),
	HX_("play",f4,2d,5a,4a),
	HX_("pause",f6,d6,57,bd),
	HX_("resume",ad,69,84,08),
	HX_("stop",02,f0,5b,4c),
	HX_("update",09,86,05,87),
	HX_("finishPlayback",8e,19,01,7c),
	HX_("set_time",0a,e1,14,7b),
	HX_("set_volume",17,38,58,53),
	HX_("set_pan",00,ab,cb,19),
	HX_("set_looped",00,6e,be,55),
	HX_("updateVolume",c3,d0,16,5f),
	HX_("getTweenProperty",6a,3b,1c,74),
	HX_("setTweenProperty",de,28,5e,ca),
	HX_("destroy",fa,2c,86,24),
	HX_("cleanupSource",1f,e4,1d,ca),
	HX_("releaseClip",37,10,ed,df),
	::String(null()) };

::hx::Class FlxSound_obj::__mClass;

void FlxSound_obj::__register()
{
	FlxSound_obj _hx_dummy;
	FlxSound_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.sound.FlxSound",7e,90,f3,ed);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxSound_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxSound_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxSound_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxSound_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace framework
} // end namespace flixel
} // end namespace sound
