// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_Reflect
#include <Reflect.h>
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxG
#include <gge/framework/flixel/FlxG.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_sound_FlxSound
#include <gge/framework/flixel/sound/FlxSound.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_sound_FlxSoundGroup
#include <gge/framework/flixel/sound/FlxSoundGroup.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_sound_FlxSoundManager
#include <gge/framework/flixel/sound/FlxSoundManager.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_sound_FlxSoundPlayback
#include <gge/framework/flixel/sound/FlxSoundPlayback.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_sound_SoundClipEntry
#include <gge/framework/flixel/sound/SoundClipEntry.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_FlxTween
#include <gge/framework/flixel/tween/FlxTween.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_NumTween
#include <gge/framework/flixel/tween/NumTween.h>
#endif
#ifndef INCLUDED_haxe_Resource
#include <haxe/Resource.h>
#endif
#ifndef INCLUDED_haxe_io_Bytes
#include <haxe/io/Bytes.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_55c9a2057fff4668_24_new,"gge.framework.flixel.sound.FlxSound","new",0x52d25dc7,"gge.framework.flixel.sound.FlxSound.new","gge/framework/flixel/sound/FlxSound.hx",24,0xe61ab549)
HX_LOCAL_STACK_FRAME(_hx_pos_55c9a2057fff4668_163_attachManager,"gge.framework.flixel.sound.FlxSound","attachManager",0x2127e54f,"gge.framework.flixel.sound.FlxSound.attachManager","gge/framework/flixel/sound/FlxSound.hx",163,0xe61ab549)
HX_LOCAL_STACK_FRAME(_hx_pos_55c9a2057fff4668_187_load,"gge.framework.flixel.sound.FlxSound","load",0x23f4c6df,"gge.framework.flixel.sound.FlxSound.load","gge/framework/flixel/sound/FlxSound.hx",187,0xe61ab549)
HX_LOCAL_STACK_FRAME(_hx_pos_55c9a2057fff4668_235_loadEmbeddedString,"gge.framework.flixel.sound.FlxSound","loadEmbeddedString",0xd2da7d3a,"gge.framework.flixel.sound.FlxSound.loadEmbeddedString","gge/framework/flixel/sound/FlxSound.hx",235,0xe61ab549)
HX_LOCAL_STACK_FRAME(_hx_pos_55c9a2057fff4668_246_loadEmbeddedBytes,"gge.framework.flixel.sound.FlxSound","loadEmbeddedBytes",0x875bf422,"gge.framework.flixel.sound.FlxSound.loadEmbeddedBytes","gge/framework/flixel/sound/FlxSound.hx",246,0xe61ab549)
HX_LOCAL_STACK_FRAME(_hx_pos_55c9a2057fff4668_303_play,"gge.framework.flixel.sound.FlxSound","play",0x26975aad,"gge.framework.flixel.sound.FlxSound.play","gge/framework/flixel/sound/FlxSound.hx",303,0xe61ab549)
HX_LOCAL_STACK_FRAME(_hx_pos_55c9a2057fff4668_332_tryStartPlayback,"gge.framework.flixel.sound.FlxSound","tryStartPlayback",0x722cd09b,"gge.framework.flixel.sound.FlxSound.tryStartPlayback","gge/framework/flixel/sound/FlxSound.hx",332,0xe61ab549)
HX_LOCAL_STACK_FRAME(_hx_pos_55c9a2057fff4668_383_pause,"gge.framework.flixel.sound.FlxSound","pause",0x96a1cc1d,"gge.framework.flixel.sound.FlxSound.pause","gge/framework/flixel/sound/FlxSound.hx",383,0xe61ab549)
HX_LOCAL_STACK_FRAME(_hx_pos_55c9a2057fff4668_409_resume,"gge.framework.flixel.sound.FlxSound","resume",0x4ff0f6a6,"gge.framework.flixel.sound.FlxSound.resume","gge/framework/flixel/sound/FlxSound.hx",409,0xe61ab549)
HX_LOCAL_STACK_FRAME(_hx_pos_55c9a2057fff4668_448_stop,"gge.framework.flixel.sound.FlxSound","stop",0x28991cbb,"gge.framework.flixel.sound.FlxSound.stop","gge/framework/flixel/sound/FlxSound.hx",448,0xe61ab549)
HX_LOCAL_STACK_FRAME(_hx_pos_55c9a2057fff4668_470_stopFade,"gge.framework.flixel.sound.FlxSound","stopFade",0xfbd477d7,"gge.framework.flixel.sound.FlxSound.stopFade","gge/framework/flixel/sound/FlxSound.hx",470,0xe61ab549)
HX_LOCAL_STACK_FRAME(_hx_pos_55c9a2057fff4668_480_fadeOut,"gge.framework.flixel.sound.FlxSound","fadeOut",0x68cb0559,"gge.framework.flixel.sound.FlxSound.fadeOut","gge/framework/flixel/sound/FlxSound.hx",480,0xe61ab549)
HX_LOCAL_STACK_FRAME(_hx_pos_55c9a2057fff4668_509_startVolumeFade,"gge.framework.flixel.sound.FlxSound","startVolumeFade",0x87d0135f,"gge.framework.flixel.sound.FlxSound.startVolumeFade","gge/framework/flixel/sound/FlxSound.hx",509,0xe61ab549)
HX_LOCAL_STACK_FRAME(_hx_pos_55c9a2057fff4668_513_startVolumeFade,"gge.framework.flixel.sound.FlxSound","startVolumeFade",0x87d0135f,"gge.framework.flixel.sound.FlxSound.startVolumeFade","gge/framework/flixel/sound/FlxSound.hx",513,0xe61ab549)
HX_LOCAL_STACK_FRAME(_hx_pos_55c9a2057fff4668_502_startVolumeFade,"gge.framework.flixel.sound.FlxSound","startVolumeFade",0x87d0135f,"gge.framework.flixel.sound.FlxSound.startVolumeFade","gge/framework/flixel/sound/FlxSound.hx",502,0xe61ab549)
HX_LOCAL_STACK_FRAME(_hx_pos_55c9a2057fff4668_525_update,"gge.framework.flixel.sound.FlxSound","update",0xce721302,"gge.framework.flixel.sound.FlxSound.update","gge/framework/flixel/sound/FlxSound.hx",525,0xe61ab549)
HX_LOCAL_STACK_FRAME(_hx_pos_55c9a2057fff4668_562_finishPlayback,"gge.framework.flixel.sound.FlxSound","finishPlayback",0x41a8c787,"gge.framework.flixel.sound.FlxSound.finishPlayback","gge/framework/flixel/sound/FlxSound.hx",562,0xe61ab549)
HX_LOCAL_STACK_FRAME(_hx_pos_55c9a2057fff4668_645_set_time,"gge.framework.flixel.sound.FlxSound","set_time",0xe0795e43,"gge.framework.flixel.sound.FlxSound.set_time","gge/framework/flixel/sound/FlxSound.hx",645,0xe61ab549)
HX_LOCAL_STACK_FRAME(_hx_pos_55c9a2057fff4668_676_set_volume,"gge.framework.flixel.sound.FlxSound","set_volume",0x38c13590,"gge.framework.flixel.sound.FlxSound.set_volume","gge/framework/flixel/sound/FlxSound.hx",676,0xe61ab549)
HX_LOCAL_STACK_FRAME(_hx_pos_55c9a2057fff4668_687_set_pan,"gge.framework.flixel.sound.FlxSound","set_pan",0x515a77e7,"gge.framework.flixel.sound.FlxSound.set_pan","gge/framework/flixel/sound/FlxSound.hx",687,0xe61ab549)
HX_LOCAL_STACK_FRAME(_hx_pos_55c9a2057fff4668_694_set_looped,"gge.framework.flixel.sound.FlxSound","set_looped",0x3b276b79,"gge.framework.flixel.sound.FlxSound.set_looped","gge/framework/flixel/sound/FlxSound.hx",694,0xe61ab549)
HX_LOCAL_STACK_FRAME(_hx_pos_55c9a2057fff4668_700_set_loopTime,"gge.framework.flixel.sound.FlxSound","set_loopTime",0xd93b85c7,"gge.framework.flixel.sound.FlxSound.set_loopTime","gge/framework/flixel/sound/FlxSound.hx",700,0xe61ab549)
HX_LOCAL_STACK_FRAME(_hx_pos_55c9a2057fff4668_752_updateVolume,"gge.framework.flixel.sound.FlxSound","updateVolume",0x2ed4de7c,"gge.framework.flixel.sound.FlxSound.updateVolume","gge/framework/flixel/sound/FlxSound.hx",752,0xe61ab549)
HX_LOCAL_STACK_FRAME(_hx_pos_55c9a2057fff4668_774_recoverAfterDevice,"gge.framework.flixel.sound.FlxSound","recoverAfterDevice",0x80d49207,"gge.framework.flixel.sound.FlxSound.recoverAfterDevice","gge/framework/flixel/sound/FlxSound.hx",774,0xe61ab549)
HX_LOCAL_STACK_FRAME(_hx_pos_55c9a2057fff4668_835_getTweenProperty,"gge.framework.flixel.sound.FlxSound","getTweenProperty",0xb58619a3,"gge.framework.flixel.sound.FlxSound.getTweenProperty","gge/framework/flixel/sound/FlxSound.hx",835,0xe61ab549)
HX_LOCAL_STACK_FRAME(_hx_pos_55c9a2057fff4668_843_setTweenProperty,"gge.framework.flixel.sound.FlxSound","setTweenProperty",0x0bc80717,"gge.framework.flixel.sound.FlxSound.setTweenProperty","gge/framework/flixel/sound/FlxSound.hx",843,0xe61ab549)
HX_LOCAL_STACK_FRAME(_hx_pos_55c9a2057fff4668_855_destroy,"gge.framework.flixel.sound.FlxSound","destroy",0x5c14f9e1,"gge.framework.flixel.sound.FlxSound.destroy","gge/framework/flixel/sound/FlxSound.hx",855,0xe61ab549)
HX_LOCAL_STACK_FRAME(_hx_pos_55c9a2057fff4668_891_cleanupSource,"gge.framework.flixel.sound.FlxSound","cleanupSource",0xc0abd846,"gge.framework.flixel.sound.FlxSound.cleanupSource","gge/framework/flixel/sound/FlxSound.hx",891,0xe61ab549)
HX_LOCAL_STACK_FRAME(_hx_pos_55c9a2057fff4668_899_releaseClip,"gge.framework.flixel.sound.FlxSound","releaseClip",0xb661dc9e,"gge.framework.flixel.sound.FlxSound.releaseClip","gge/framework/flixel/sound/FlxSound.hx",899,0xe61ab549)
HX_LOCAL_STACK_FRAME(_hx_pos_55c9a2057fff4668_286_resolveSoundPath,"gge.framework.flixel.sound.FlxSound","resolveSoundPath",0x66109fc1,"gge.framework.flixel.sound.FlxSound.resolveSoundPath","gge/framework/flixel/sound/FlxSound.hx",286,0xe61ab549)
HX_LOCAL_STACK_FRAME(_hx_pos_55c9a2057fff4668_518_normalizeVolume,"gge.framework.flixel.sound.FlxSound","normalizeVolume",0x5f2f092e,"gge.framework.flixel.sound.FlxSound.normalizeVolume","gge/framework/flixel/sound/FlxSound.hx",518,0xe61ab549)
namespace gge{
namespace framework{
namespace flixel{
namespace sound{

void FlxSound_obj::__construct(){
            	HX_GC_STACKFRAME(&_hx_pos_55c9a2057fff4668_24_new)
HXLINE( 151)		this->batchPositionMs = ((Float)0);
HXLINE( 149)		this->batchFinished = false;
HXLINE( 147)		this->batchPolled = false;
HXLINE( 143)		this->_poolable = false;
HXLINE( 136)		this->_queued = false;
HXLINE( 133)		this->_pendingSeekMs = ((Float)0);
HXLINE( 131)		this->_lastPositionMs = ((Float)0);
HXLINE( 126)		this->_playback =  ::gge::framework::flixel::sound::FlxSoundPlayback_obj::__alloc( HX_CTX );
HXLINE( 125)		this->_lastCompletedPlayback = false;
HXLINE( 124)		this->_finishedNotified = false;
HXLINE( 123)		this->_started = false;
HXLINE( 122)		this->_paused = false;
HXLINE( 120)		this->_pan = ((Float)0);
HXLINE( 119)		this->_volume = ((Float)1);
HXLINE( 105)		this->completeCount = 0;
HXLINE(  99)		this->endTime = null();
HXLINE(  47)		this->autoDestroy = false;
HXLINE(  41)		this->loopTime = ((Float)0);
HXLINE(  35)		this->looped = false;
HXLINE( 154)		super::__construct();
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
	if (inClassId<=(int)0x0360c7b3) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x0360c7b3;
	} else {
		return inClassId==(int)0x2b0e8871;
	}
}

void FlxSound_obj::attachManager( ::gge::framework::flixel::sound::FlxSoundManager value){
            	HX_STACKFRAME(&_hx_pos_55c9a2057fff4668_163_attachManager)
HXDLIN( 163)		this->_manager = value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSound_obj,attachManager,(void))

 ::gge::framework::flixel::sound::FlxSound FlxSound_obj::load( ::Dynamic path, ::Dynamic __o_volume, ::Dynamic __o_looped, ::Dynamic __o_autoDestroy, ::Dynamic onComplete){
            		 ::Dynamic volume = __o_volume;
            		if (::hx::IsNull(__o_volume)) volume = 1;
            		 ::Dynamic looped = __o_looped;
            		if (::hx::IsNull(__o_looped)) looped = false;
            		 ::Dynamic autoDestroy = __o_autoDestroy;
            		if (::hx::IsNull(__o_autoDestroy)) autoDestroy = false;
            	HX_STACKFRAME(&_hx_pos_55c9a2057fff4668_187_load)
HXLINE( 188)		 ::gge::framework::flixel::sound::FlxSoundManager manager;
HXDLIN( 188)		if (::hx::IsNotNull( this->_manager )) {
HXLINE( 188)			manager = this->_manager;
            		}
            		else {
HXLINE( 188)			manager = ::gge::framework::flixel::FlxG_obj::sound;
            		}
HXLINE( 189)		if (::hx::IsNotNull( manager )) {
HXLINE( 189)			manager->cancelQueuedPlayback(::hx::ObjectPtr<OBJ_>(this));
            		}
HXLINE( 190)		this->cleanupSource();
HXLINE( 191)		this->releaseClip();
HXLINE( 192)		this->stopFade();
HXLINE( 194)		Float _hx_tmp;
HXDLIN( 194)		if (::hx::IsNotNull( volume )) {
HXLINE( 194)			_hx_tmp = ( (Float)(volume) );
            		}
            		else {
HXLINE( 194)			_hx_tmp = ( (Float)(1) );
            		}
HXDLIN( 194)		this->set_volume(_hx_tmp);
HXLINE( 195)		this->set_looped(( (bool)(looped) ));
HXLINE( 196)		this->set_loopTime(( (Float)(0) ));
HXLINE( 197)		this->autoDestroy = ( (bool)(autoDestroy) );
HXLINE( 198)		this->onComplete = onComplete;
HXLINE( 199)		this->_started = false;
HXLINE( 200)		this->_finishedNotified = false;
HXLINE( 201)		this->_lastCompletedPlayback = false;
HXLINE( 202)		this->_paused = false;
HXLINE( 203)		this->_queued = false;
HXLINE( 204)		this->_lastPositionMs = ( (Float)(0) );
HXLINE( 205)		this->_pendingSeekMs = ( (Float)(0) );
HXLINE( 206)		this->completeCount = 0;
HXLINE( 207)		this->_completeListeners = null();
HXLINE( 208)		this->_completeScratch = null();
HXLINE( 209)		this->endTime = null();
HXLINE( 210)		this->name = null();
HXLINE( 211)		this->_sound = null();
HXLINE( 212)		this->set_exists(false);
HXLINE( 214)		::String resolvedPath = ::gge::framework::flixel::sound::FlxSound_obj::resolveSoundPath(path);
HXLINE( 215)		bool _hx_tmp1;
HXDLIN( 215)		if (::hx::IsNotNull( resolvedPath )) {
HXLINE( 215)			_hx_tmp1 = (resolvedPath.length == 0);
            		}
            		else {
HXLINE( 215)			_hx_tmp1 = true;
            		}
HXDLIN( 215)		if (_hx_tmp1) {
HXLINE( 215)			return ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE( 217)		 ::haxe::io::Bytes embeddedBytes = ::haxe::Resource_obj::getBytes(resolvedPath);
HXLINE( 218)		 ::gge::framework::flixel::sound::SoundClipEntry entry;
HXDLIN( 218)		if (::hx::IsNotNull( embeddedBytes )) {
HXLINE( 219)			if (::hx::IsNotNull( manager )) {
HXLINE( 218)				entry = manager->acquireEmbeddedClip(resolvedPath,embeddedBytes,null());
            			}
            			else {
HXLINE( 218)				entry = null();
            			}
            		}
            		else {
HXLINE( 220)			if (::hx::IsNotNull( manager )) {
HXLINE( 218)				entry = manager->acquireClip(resolvedPath,null());
            			}
            			else {
HXLINE( 218)				entry = null();
            			}
            		}
HXLINE( 221)		if (::hx::IsNull( entry )) {
HXLINE( 221)			return ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE( 223)		this->_clipEntry = entry;
HXLINE( 224)		this->_clipManager = manager;
HXLINE( 225)		this->_sound = resolvedPath;
HXLINE( 226)		this->name = resolvedPath;
HXLINE( 227)		this->set_exists(true);
HXLINE( 228)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC5(FlxSound_obj,load,return )

 ::gge::framework::flixel::sound::FlxSound FlxSound_obj::loadEmbeddedString( ::Dynamic Sound, ::Dynamic __o_Looped, ::Dynamic __o_AutoDestroy, ::Dynamic OnComplete){
            		 ::Dynamic Looped = __o_Looped;
            		if (::hx::IsNull(__o_Looped)) Looped = false;
            		 ::Dynamic AutoDestroy = __o_AutoDestroy;
            		if (::hx::IsNull(__o_AutoDestroy)) AutoDestroy = false;
            	HX_STACKFRAME(&_hx_pos_55c9a2057fff4668_235_loadEmbeddedString)
HXDLIN( 235)		return this->load(::gge::framework::flixel::sound::FlxSound_obj::resolveSoundPath(Sound),1,Looped,AutoDestroy,OnComplete);
            	}


HX_DEFINE_DYNAMIC_FUNC4(FlxSound_obj,loadEmbeddedString,return )

 ::gge::framework::flixel::sound::FlxSound FlxSound_obj::loadEmbeddedBytes( ::haxe::io::Bytes bytes, ::Dynamic __o_Looped, ::Dynamic __o_AutoDestroy, ::Dynamic OnComplete){
            		 ::Dynamic Looped = __o_Looped;
            		if (::hx::IsNull(__o_Looped)) Looped = false;
            		 ::Dynamic AutoDestroy = __o_AutoDestroy;
            		if (::hx::IsNull(__o_AutoDestroy)) AutoDestroy = false;
            	HX_STACKFRAME(&_hx_pos_55c9a2057fff4668_246_loadEmbeddedBytes)
HXLINE( 247)		 ::gge::framework::flixel::sound::FlxSoundManager manager;
HXDLIN( 247)		if (::hx::IsNotNull( this->_manager )) {
HXLINE( 247)			manager = this->_manager;
            		}
            		else {
HXLINE( 247)			manager = ::gge::framework::flixel::FlxG_obj::sound;
            		}
HXLINE( 248)		if (::hx::IsNotNull( manager )) {
HXLINE( 248)			manager->cancelQueuedPlayback(::hx::ObjectPtr<OBJ_>(this));
            		}
HXLINE( 249)		this->cleanupSource();
HXLINE( 250)		this->releaseClip();
HXLINE( 251)		this->stopFade();
HXLINE( 253)		this->set_volume(( (Float)(1) ));
HXLINE( 254)		this->set_looped(( (bool)(Looped) ));
HXLINE( 255)		this->set_loopTime(( (Float)(0) ));
HXLINE( 256)		this->autoDestroy = ( (bool)(AutoDestroy) );
HXLINE( 257)		this->onComplete = OnComplete;
HXLINE( 258)		this->_started = false;
HXLINE( 259)		this->_lastCompletedPlayback = false;
HXLINE( 260)		this->_finishedNotified = false;
HXLINE( 261)		this->_paused = false;
HXLINE( 262)		this->_queued = false;
HXLINE( 263)		this->_lastPositionMs = ( (Float)(0) );
HXLINE( 264)		this->_pendingSeekMs = ( (Float)(0) );
HXLINE( 265)		this->completeCount = 0;
HXLINE( 266)		this->_completeListeners = null();
HXLINE( 267)		this->_completeScratch = null();
HXLINE( 268)		this->endTime = null();
HXLINE( 269)		this->name = null();
HXLINE( 270)		this->_sound = null();
HXLINE( 271)		this->set_exists(false);
HXLINE( 273)		bool _hx_tmp;
HXDLIN( 273)		if (::hx::IsNotNull( bytes )) {
HXLINE( 273)			_hx_tmp = (bytes->length == 0);
            		}
            		else {
HXLINE( 273)			_hx_tmp = true;
            		}
HXDLIN( 273)		if (_hx_tmp) {
HXLINE( 273)			return ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE( 275)		 ::gge::framework::flixel::sound::SoundClipEntry entry;
HXDLIN( 275)		if (::hx::IsNotNull( manager )) {
HXLINE( 275)			entry = manager->acquireEmbeddedClip(null(),bytes,null());
            		}
            		else {
HXLINE( 275)			entry = null();
            		}
HXLINE( 276)		if (::hx::IsNull( entry )) {
HXLINE( 276)			return ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE( 278)		this->_clipEntry = entry;
HXLINE( 279)		this->_clipManager = manager;
HXLINE( 280)		this->_sound = bytes;
HXLINE( 281)		this->name = null();
HXLINE( 282)		this->set_exists(true);
HXLINE( 283)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC4(FlxSound_obj,loadEmbeddedBytes,return )

 ::gge::framework::flixel::sound::FlxSound FlxSound_obj::play(::hx::Null< bool >  __o_forceRestart,::hx::Null< Float >  __o_startTime, ::Dynamic endTime){
            		bool forceRestart = __o_forceRestart.Default(false);
            		Float startTime = __o_startTime.Default(0);
            	HX_STACKFRAME(&_hx_pos_55c9a2057fff4668_303_play)
HXLINE( 304)		bool _hx_tmp;
HXDLIN( 304)		if (::hx::IsNotNull( this->_clipEntry )) {
HXLINE( 304)			_hx_tmp = this->destroyed;
            		}
            		else {
HXLINE( 304)			_hx_tmp = true;
            		}
HXDLIN( 304)		if (_hx_tmp) {
HXLINE( 304)			return ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE( 305)		 ::Dynamic _hx_tmp1;
HXDLIN( 305)		bool _hx_tmp2;
HXDLIN( 305)		bool _hx_tmp3;
HXDLIN( 305)		if (::hx::IsNotNull( endTime )) {
HXLINE( 305)			_hx_tmp3 = ::Math_obj::isFinite(( (Float)(endTime) ));
            		}
            		else {
HXLINE( 305)			_hx_tmp3 = false;
            		}
HXDLIN( 305)		if (_hx_tmp3) {
HXLINE( 305)			_hx_tmp2 = ::hx::IsGreater( endTime,0 );
            		}
            		else {
HXLINE( 305)			_hx_tmp2 = false;
            		}
HXDLIN( 305)		if (_hx_tmp2) {
HXLINE( 305)			_hx_tmp1 = endTime;
            		}
            		else {
HXLINE( 305)			_hx_tmp1 = null();
            		}
HXDLIN( 305)		this->endTime = _hx_tmp1;
HXLINE( 306)		Float pendingBefore = this->_pendingSeekMs;
HXLINE( 307)		if (this->tryStartPlayback(forceRestart,startTime,this->endTime)) {
HXLINE( 307)			return ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE( 310)		bool _hx_tmp4;
HXDLIN( 310)		if (::hx::IsNotNull( this->_clipEntry )) {
HXLINE( 310)			_hx_tmp4 = (( (int)(this->_clipEntry->handle) ) == 0);
            		}
            		else {
HXLINE( 310)			_hx_tmp4 = true;
            		}
HXDLIN( 310)		if (_hx_tmp4) {
HXLINE( 310)			return ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE( 313)		 ::gge::framework::flixel::sound::FlxSoundManager manager;
HXDLIN( 313)		if (::hx::IsNotNull( this->_manager )) {
HXLINE( 313)			manager = this->_manager;
            		}
            		else {
HXLINE( 313)			manager = ::gge::framework::flixel::FlxG_obj::sound;
            		}
HXLINE( 314)		if (::hx::IsNotNull( manager )) {
HXLINE( 315)			Float safeStart;
HXDLIN( 315)			if (!(::Math_obj::isFinite(startTime))) {
HXLINE( 315)				safeStart = ( (Float)(0) );
            			}
            			else {
HXLINE( 315)				safeStart = ::Math_obj::max(( (Float)(0) ),startTime);
            			}
HXLINE( 316)			Float startMs;
HXDLIN( 316)			bool startMs1;
HXDLIN( 316)			bool startMs2;
HXDLIN( 316)			if (!(forceRestart)) {
HXLINE( 316)				startMs2 = (safeStart == 0);
            			}
            			else {
HXLINE( 316)				startMs2 = false;
            			}
HXDLIN( 316)			if (startMs2) {
HXLINE( 316)				startMs1 = (pendingBefore > 0);
            			}
            			else {
HXLINE( 316)				startMs1 = false;
            			}
HXDLIN( 316)			if (startMs1) {
HXLINE( 316)				startMs = pendingBefore;
            			}
            			else {
HXLINE( 316)				startMs = safeStart;
            			}
HXLINE( 317)			if (manager->queuePlayback(::hx::ObjectPtr<OBJ_>(this),forceRestart,startMs,this->endTime)) {
HXLINE( 319)				this->_lastPositionMs = startMs;
HXLINE( 320)				this->_pendingSeekMs = startMs;
HXLINE( 321)				this->_paused = false;
            			}
            		}
HXLINE( 324)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC3(FlxSound_obj,play,return )

bool FlxSound_obj::tryStartPlayback(bool forceRestart,Float startTime, ::Dynamic endTime){
            	HX_STACKFRAME(&_hx_pos_55c9a2057fff4668_332_tryStartPlayback)
HXLINE( 333)		bool _hx_tmp;
HXDLIN( 333)		if (::hx::IsNotNull( this->_clipEntry )) {
HXLINE( 333)			_hx_tmp = this->destroyed;
            		}
            		else {
HXLINE( 333)			_hx_tmp = true;
            		}
HXDLIN( 333)		if (_hx_tmp) {
HXLINE( 333)			return false;
            		}
HXLINE( 334)		 ::gge::framework::flixel::sound::FlxSoundManager manager;
HXDLIN( 334)		if (::hx::IsNotNull( this->_manager )) {
HXLINE( 334)			manager = this->_manager;
            		}
            		else {
HXLINE( 334)			manager = ::gge::framework::flixel::FlxG_obj::sound;
            		}
HXLINE( 335)		bool _hx_tmp1;
HXDLIN( 335)		if (::hx::IsNotNull( manager )) {
HXLINE( 335)			_hx_tmp1 = !(manager->ensureAudio());
            		}
            		else {
HXLINE( 335)			_hx_tmp1 = true;
            		}
HXDLIN( 335)		if (_hx_tmp1) {
HXLINE( 335)			return false;
            		}
HXLINE( 336)		if ((( (int)(this->_clipEntry->handle) ) == 0)) {
HXLINE( 336)			return false;
            		}
HXLINE( 338)		 ::Dynamic _hx_tmp2;
HXDLIN( 338)		bool _hx_tmp3;
HXDLIN( 338)		bool _hx_tmp4;
HXDLIN( 338)		if (::hx::IsNotNull( endTime )) {
HXLINE( 338)			_hx_tmp4 = ::Math_obj::isFinite(( (Float)(endTime) ));
            		}
            		else {
HXLINE( 338)			_hx_tmp4 = false;
            		}
HXDLIN( 338)		if (_hx_tmp4) {
HXLINE( 338)			_hx_tmp3 = ::hx::IsGreater( endTime,0 );
            		}
            		else {
HXLINE( 338)			_hx_tmp3 = false;
            		}
HXDLIN( 338)		if (_hx_tmp3) {
HXLINE( 338)			_hx_tmp2 = endTime;
            		}
            		else {
HXLINE( 338)			_hx_tmp2 = null();
            		}
HXDLIN( 338)		this->endTime = _hx_tmp2;
HXLINE( 339)		Float safeStart;
HXDLIN( 339)		if (!(::Math_obj::isFinite(startTime))) {
HXLINE( 339)			safeStart = ( (Float)(0) );
            		}
            		else {
HXLINE( 339)			safeStart = ::Math_obj::max(( (Float)(0) ),startTime);
            		}
HXLINE( 340)		Float startMs = safeStart;
HXLINE( 341)		bool _hx_tmp5;
HXDLIN( 341)		bool _hx_tmp6;
HXDLIN( 341)		if (!(forceRestart)) {
HXLINE( 341)			_hx_tmp6 = (startMs == 0);
            		}
            		else {
HXLINE( 341)			_hx_tmp6 = false;
            		}
HXDLIN( 341)		if (_hx_tmp6) {
HXLINE( 341)			_hx_tmp5 = (this->_pendingSeekMs > 0);
            		}
            		else {
HXLINE( 341)			_hx_tmp5 = false;
            		}
HXDLIN( 341)		if (_hx_tmp5) {
HXLINE( 341)			startMs = this->_pendingSeekMs;
            		}
HXLINE( 342)		Float lengthMs;
HXDLIN( 342)		bool lengthMs1;
HXDLIN( 342)		if (::hx::IsNotNull( this->_clipEntry )) {
HXLINE( 342)			lengthMs1 = !(::Math_obj::isFinite(this->_clipEntry->duration));
            		}
            		else {
HXLINE( 342)			lengthMs1 = true;
            		}
HXDLIN( 342)		if (lengthMs1) {
HXLINE( 342)			lengthMs = ( (Float)(0) );
            		}
            		else {
HXLINE( 342)			lengthMs = ::Math_obj::max(( (Float)(0) ),this->_clipEntry->duration);
            		}
HXLINE( 343)		bool _hx_tmp7;
HXDLIN( 343)		if ((lengthMs > 0)) {
HXLINE( 343)			_hx_tmp7 = (startMs >= lengthMs);
            		}
            		else {
HXLINE( 343)			_hx_tmp7 = false;
            		}
HXDLIN( 343)		if (_hx_tmp7) {
HXLINE( 343)			startMs = ( (Float)(0) );
            		}
HXLINE( 344)		this->_pendingSeekMs = ( (Float)(0) );
HXLINE( 346)		if ((( (int)(this->_playback->_handle) ) == 0)) {
HXLINE( 347)			 ::gge::framework::flixel::sound::FlxSoundPlayback _hx_tmp8 = this->_playback;
HXDLIN( 347)			::cpp::UInt64 _hx_tmp9 = this->_clipEntry->handle;
HXDLIN( 347)			Float groupVolume;
HXDLIN( 347)			if (::hx::IsNotNull( this->group )) {
HXLINE( 347)				groupVolume = this->group->getVolume();
            			}
            			else {
HXLINE( 347)				groupVolume = ((Float)1.0);
            			}
HXDLIN( 347)			Float result = (this->_volume * groupVolume);
HXDLIN( 347)			Float _hx_tmp10;
HXDLIN( 347)			if (::Math_obj::isFinite(result)) {
HXLINE( 347)				_hx_tmp10 = ::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(1) ),result));
            			}
            			else {
HXLINE( 347)				_hx_tmp10 = this->_volume;
            			}
HXDLIN( 347)			if (!(_hx_tmp8->create(_hx_tmp9,_hx_tmp10,this->_pan,this->looped,::Math_obj::max(( (Float)(0) ),this->loopTime)))) {
HXLINE( 348)				return false;
            			}
HXLINE( 350)			this->_playback->seekMs(startMs);
HXLINE( 351)			this->_lastPositionMs = startMs;
            		}
            		else {
HXLINE( 353)			 ::gge::framework::flixel::sound::FlxSoundPlayback _hx_tmp11 = this->_playback;
HXDLIN( 353)			Float groupVolume1;
HXDLIN( 353)			if (::hx::IsNotNull( this->group )) {
HXLINE( 353)				groupVolume1 = this->group->getVolume();
            			}
            			else {
HXLINE( 353)				groupVolume1 = ((Float)1.0);
            			}
HXDLIN( 353)			Float result1 = (this->_volume * groupVolume1);
HXDLIN( 353)			Float _hx_tmp12;
HXDLIN( 353)			if (::Math_obj::isFinite(result1)) {
HXLINE( 353)				_hx_tmp12 = ::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(1) ),result1));
            			}
            			else {
HXLINE( 353)				_hx_tmp12 = this->_volume;
            			}
HXDLIN( 353)			_hx_tmp11->applyProperties(_hx_tmp12,this->_pan,this->looped,::Math_obj::max(( (Float)(0) ),this->loopTime));
HXLINE( 354)			if (forceRestart) {
HXLINE( 355)				this->_playback->stop();
HXLINE( 356)				this->_playback->seekMs(startMs);
HXLINE( 357)				this->_lastPositionMs = startMs;
            			}
            			else {
HXLINE( 358)				bool _hx_tmp13;
HXDLIN( 358)				if (!(this->_finishedNotified)) {
HXLINE( 358)					_hx_tmp13 = this->_lastCompletedPlayback;
            				}
            				else {
HXLINE( 358)					_hx_tmp13 = true;
            				}
HXDLIN( 358)				if (_hx_tmp13) {
HXLINE( 360)					this->_lastPositionMs = startMs;
HXLINE( 361)					this->_playback->seekMs(startMs);
            				}
            			}
            		}
HXLINE( 365)		bool _hx_tmp14;
HXDLIN( 365)		if (!(this->_paused)) {
HXLINE( 365)			_hx_tmp14 = !(this->_playback->isPlaying());
            		}
            		else {
HXLINE( 365)			_hx_tmp14 = true;
            		}
HXDLIN( 365)		if (_hx_tmp14) {
HXLINE( 366)			this->_paused = false;
HXLINE( 367)			this->_playback->play();
            		}
HXLINE( 370)		this->_started = true;
HXLINE( 371)		this->_finishedNotified = false;
HXLINE( 372)		this->_lastCompletedPlayback = false;
HXLINE( 373)		this->_queued = false;
HXLINE( 374)		bool _hx_tmp15;
HXDLIN( 374)		if (::Math_obj::isFinite(this->_lastPositionMs)) {
HXLINE( 374)			_hx_tmp15 = (this->_lastPositionMs < 0);
            		}
            		else {
HXLINE( 374)			_hx_tmp15 = true;
            		}
HXDLIN( 374)		if (_hx_tmp15) {
HXLINE( 374)			this->_lastPositionMs = ( (Float)(0) );
            		}
HXLINE( 375)		manager->addSound(::hx::ObjectPtr<OBJ_>(this));
HXLINE( 376)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC3(FlxSound_obj,tryStartPlayback,return )

 ::gge::framework::flixel::sound::FlxSound FlxSound_obj::pause(){
            	HX_STACKFRAME(&_hx_pos_55c9a2057fff4668_383_pause)
HXLINE( 384)		if (this->destroyed) {
HXLINE( 384)			return ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE( 386)		if (this->_queued) {
HXLINE( 387)			 ::gge::framework::flixel::sound::FlxSoundManager manager;
HXDLIN( 387)			if (::hx::IsNotNull( this->_manager )) {
HXLINE( 387)				manager = this->_manager;
            			}
            			else {
HXLINE( 387)				manager = ::gge::framework::flixel::FlxG_obj::sound;
            			}
HXLINE( 388)			if (::hx::IsNotNull( manager )) {
HXLINE( 388)				manager->cancelQueuedPlayback(::hx::ObjectPtr<OBJ_>(this));
            			}
HXLINE( 389)			this->_queued = false;
HXLINE( 390)			this->_paused = true;
HXLINE( 391)			this->_started = false;
HXLINE( 392)			if (::Math_obj::isFinite(this->_lastPositionMs)) {
HXLINE( 393)				this->_pendingSeekMs = ::Math_obj::max(( (Float)(0) ),this->_lastPositionMs);
            			}
HXLINE( 395)			this->batchPolled = false;
HXLINE( 396)			this->batchFinished = false;
HXLINE( 397)			this->batchPositionMs = ( (Float)(0) );
HXLINE( 398)			return ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE( 401)		bool _hx_tmp;
HXDLIN( 401)		if ((( (int)(this->_playback->_handle) ) != 0)) {
HXLINE( 401)			bool _hx_tmp1;
HXDLIN( 401)			if (!(this->destroyed)) {
HXLINE( 401)				_hx_tmp1 = this->_playback->isPlaying();
            			}
            			else {
HXLINE( 401)				_hx_tmp1 = false;
            			}
HXDLIN( 401)			_hx_tmp = !(_hx_tmp1);
            		}
            		else {
HXLINE( 401)			_hx_tmp = true;
            		}
HXDLIN( 401)		if (_hx_tmp) {
HXLINE( 401)			return ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE( 403)		this->_playback->pause();
HXLINE( 404)		this->_paused = true;
HXLINE( 405)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSound_obj,pause,return )

 ::gge::framework::flixel::sound::FlxSound FlxSound_obj::resume(){
            	HX_STACKFRAME(&_hx_pos_55c9a2057fff4668_409_resume)
HXLINE( 410)		bool _hx_tmp;
HXDLIN( 410)		if (!(this->destroyed)) {
HXLINE( 410)			_hx_tmp = ::hx::IsNull( this->_clipEntry );
            		}
            		else {
HXLINE( 410)			_hx_tmp = true;
            		}
HXDLIN( 410)		if (_hx_tmp) {
HXLINE( 410)			return ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE( 412)		if ((( (int)(this->_playback->_handle) ) == 0)) {
HXLINE( 413)			if (!(this->_paused)) {
HXLINE( 413)				return ::hx::ObjectPtr<OBJ_>(this);
            			}
HXLINE( 415)			Float savedPosition;
HXDLIN( 415)			bool savedPosition1;
HXDLIN( 415)			if (::Math_obj::isFinite(this->_lastPositionMs)) {
HXLINE( 415)				savedPosition1 = (this->_lastPositionMs > 0);
            			}
            			else {
HXLINE( 415)				savedPosition1 = false;
            			}
HXDLIN( 415)			if (savedPosition1) {
HXLINE( 415)				savedPosition = this->_lastPositionMs;
            			}
            			else {
HXLINE( 417)				bool savedPosition2;
HXDLIN( 417)				if (::Math_obj::isFinite(this->_pendingSeekMs)) {
HXLINE( 417)					savedPosition2 = (this->_pendingSeekMs > 0);
            				}
            				else {
HXLINE( 417)					savedPosition2 = false;
            				}
HXDLIN( 417)				if (savedPosition2) {
HXLINE( 415)					savedPosition = this->_pendingSeekMs;
            				}
            				else {
HXLINE( 415)					savedPosition = ((Float)0.0);
            				}
            			}
HXLINE( 418)			this->_paused = false;
HXLINE( 419)			if (this->tryStartPlayback(false,savedPosition,this->endTime)) {
HXLINE( 419)				return ::hx::ObjectPtr<OBJ_>(this);
            			}
HXLINE( 420)			bool _hx_tmp1;
HXDLIN( 420)			if (::hx::IsNotNull( this->_clipEntry )) {
HXLINE( 420)				_hx_tmp1 = (( (int)(this->_clipEntry->handle) ) == 0);
            			}
            			else {
HXLINE( 420)				_hx_tmp1 = true;
            			}
HXDLIN( 420)			if (_hx_tmp1) {
HXLINE( 421)				this->_paused = true;
HXLINE( 422)				return ::hx::ObjectPtr<OBJ_>(this);
            			}
HXLINE( 425)			 ::gge::framework::flixel::sound::FlxSoundManager manager;
HXDLIN( 425)			if (::hx::IsNotNull( this->_manager )) {
HXLINE( 425)				manager = this->_manager;
            			}
            			else {
HXLINE( 425)				manager = ::gge::framework::flixel::FlxG_obj::sound;
            			}
HXLINE( 426)			bool _hx_tmp2;
HXDLIN( 426)			if (::hx::IsNotNull( manager )) {
HXLINE( 426)				_hx_tmp2 = manager->queuePlayback(::hx::ObjectPtr<OBJ_>(this),false,savedPosition,this->endTime);
            			}
            			else {
HXLINE( 426)				_hx_tmp2 = false;
            			}
HXDLIN( 426)			if (_hx_tmp2) {
HXLINE( 427)				this->_lastPositionMs = savedPosition;
HXLINE( 428)				this->_pendingSeekMs = savedPosition;
            			}
            			else {
HXLINE( 431)				this->_paused = true;
            			}
HXLINE( 433)			return ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE( 436)		 ::gge::framework::flixel::sound::FlxSoundPlayback _hx_tmp3 = this->_playback;
HXDLIN( 436)		Float groupVolume;
HXDLIN( 436)		if (::hx::IsNotNull( this->group )) {
HXLINE( 436)			groupVolume = this->group->getVolume();
            		}
            		else {
HXLINE( 436)			groupVolume = ((Float)1.0);
            		}
HXDLIN( 436)		Float result = (this->_volume * groupVolume);
HXDLIN( 436)		Float _hx_tmp4;
HXDLIN( 436)		if (::Math_obj::isFinite(result)) {
HXLINE( 436)			_hx_tmp4 = ::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(1) ),result));
            		}
            		else {
HXLINE( 436)			_hx_tmp4 = this->_volume;
            		}
HXDLIN( 436)		_hx_tmp3->applyProperties(_hx_tmp4,this->_pan,this->looped,::Math_obj::max(( (Float)(0) ),this->loopTime));
HXLINE( 437)		this->_playback->play();
HXLINE( 438)		this->_paused = false;
HXLINE( 439)		this->_started = true;
HXLINE( 440)		this->_finishedNotified = false;
HXLINE( 441)		this->_lastCompletedPlayback = false;
HXLINE( 442)		 ::gge::framework::flixel::sound::FlxSoundManager manager1;
HXDLIN( 442)		if (::hx::IsNotNull( this->_manager )) {
HXLINE( 442)			manager1 = this->_manager;
            		}
            		else {
HXLINE( 442)			manager1 = ::gge::framework::flixel::FlxG_obj::sound;
            		}
HXLINE( 443)		if (::hx::IsNotNull( manager1 )) {
HXLINE( 443)			manager1->addSound(::hx::ObjectPtr<OBJ_>(this));
            		}
HXLINE( 444)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSound_obj,resume,return )

 ::gge::framework::flixel::sound::FlxSound FlxSound_obj::stop(){
            	HX_STACKFRAME(&_hx_pos_55c9a2057fff4668_448_stop)
HXLINE( 449)		 ::gge::framework::flixel::sound::FlxSoundManager manager;
HXDLIN( 449)		if (::hx::IsNotNull( this->_manager )) {
HXLINE( 449)			manager = this->_manager;
            		}
            		else {
HXLINE( 449)			manager = ::gge::framework::flixel::FlxG_obj::sound;
            		}
HXLINE( 450)		if (::hx::IsNotNull( manager )) {
HXLINE( 450)			manager->cancelQueuedPlayback(::hx::ObjectPtr<OBJ_>(this));
            		}
HXLINE( 451)		this->_queued = false;
HXLINE( 452)		this->_playback->stop();
HXLINE( 453)		this->stopFade();
HXLINE( 455)		this->_paused = false;
HXLINE( 456)		this->_started = false;
HXLINE( 457)		this->_finishedNotified = true;
HXLINE( 458)		this->_lastCompletedPlayback = false;
HXLINE( 459)		this->_lastPositionMs = ( (Float)(0) );
HXLINE( 460)		this->_pendingSeekMs = ( (Float)(0) );
HXLINE( 461)		this->batchPolled = false;
HXLINE( 462)		this->batchFinished = false;
HXLINE( 463)		this->batchPositionMs = ( (Float)(0) );
HXLINE( 465)		bool _hx_tmp;
HXDLIN( 465)		if (this->autoDestroy) {
HXLINE( 465)			_hx_tmp = !(this->destroyed);
            		}
            		else {
HXLINE( 465)			_hx_tmp = false;
            		}
HXDLIN( 465)		if (_hx_tmp) {
HXLINE( 465)			this->destroy();
            		}
HXLINE( 466)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSound_obj,stop,return )

 ::gge::framework::flixel::sound::FlxSound FlxSound_obj::stopFade(){
            	HX_STACKFRAME(&_hx_pos_55c9a2057fff4668_470_stopFade)
HXLINE( 471)		 ::gge::framework::flixel::tween::FlxTween tween = this->fadeTween;
HXLINE( 472)		if (::hx::IsNotNull( tween )) {
HXLINE( 473)			this->fadeTween = null();
HXLINE( 474)			tween->cancel();
            		}
HXLINE( 476)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSound_obj,stopFade,return )

 ::gge::framework::flixel::sound::FlxSound FlxSound_obj::fadeOut(::hx::Null< Float >  __o_duration, ::Dynamic __o_to, ::Dynamic onComplete){
            		Float duration = __o_duration.Default(1);
            		 ::Dynamic to = __o_to;
            		if (::hx::IsNull(__o_to)) to = 0;
            	HX_STACKFRAME(&_hx_pos_55c9a2057fff4668_480_fadeOut)
HXLINE( 481)		if (this->destroyed) {
HXLINE( 481)			return ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE( 483)		return this->startVolumeFade(this->_volume,::gge::framework::flixel::sound::FlxSound_obj::normalizeVolume(( (Float)(to) ),( (Float)(0) )),duration,onComplete);
            	}


HX_DEFINE_DYNAMIC_FUNC3(FlxSound_obj,fadeOut,return )

 ::gge::framework::flixel::sound::FlxSound FlxSound_obj::startVolumeFade(Float from,Float to,Float duration, ::Dynamic onComplete){
            		HX_BEGIN_LOCAL_FUNC_S2(::hx::LocalFunc,_hx_Closure_0, ::gge::framework::flixel::sound::FlxSound,_gthis, ::Dynamic,onComplete) HXARGC(1)
            		void _hx_run( ::gge::framework::flixel::tween::FlxTween t){
            			HX_STACKFRAME(&_hx_pos_55c9a2057fff4668_509_startVolumeFade)
HXLINE( 510)			if (::hx::IsInstanceEq( _gthis->fadeTween,t )) {
HXLINE( 510)				_gthis->fadeTween = null();
            			}
HXLINE( 511)			if (::hx::IsNotNull( onComplete )) {
HXLINE( 511)				onComplete(t);
            			}
            		}
            		HX_END_LOCAL_FUNC1((void))

            		HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_1, ::gge::framework::flixel::sound::FlxSound,_gthis) HXARGC(1)
            		void _hx_run(Float value){
            			HX_STACKFRAME(&_hx_pos_55c9a2057fff4668_513_startVolumeFade)
HXLINE( 513)			if (!(_gthis->destroyed)) {
HXLINE( 513)				_gthis->set_volume(value);
            			}
            		}
            		HX_END_LOCAL_FUNC1((void))

            	HX_STACKFRAME(&_hx_pos_55c9a2057fff4668_502_startVolumeFade)
HXDLIN( 502)		 ::gge::framework::flixel::sound::FlxSound _gthis = ::hx::ObjectPtr<OBJ_>(this);
HXLINE( 503)		if (this->destroyed) {
HXLINE( 503)			return ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE( 504)		this->stopFade();
HXLINE( 505)		Float start = ::gge::framework::flixel::sound::FlxSound_obj::normalizeVolume(from,this->_volume);
HXLINE( 506)		Float target = ::gge::framework::flixel::sound::FlxSound_obj::normalizeVolume(to,( (Float)(0) ));
HXLINE( 507)		Float safeDuration;
HXDLIN( 507)		bool safeDuration1;
HXDLIN( 507)		if (::Math_obj::isFinite(duration)) {
HXLINE( 507)			safeDuration1 = (duration > 0);
            		}
            		else {
HXLINE( 507)			safeDuration1 = false;
            		}
HXDLIN( 507)		if (safeDuration1) {
HXLINE( 507)			safeDuration = duration;
            		}
            		else {
HXLINE( 507)			safeDuration = ((Float)0.0);
            		}
HXLINE( 508)		this->set_volume(start);
HXLINE( 509)		this->fadeTween = ::gge::framework::flixel::tween::FlxTween_obj::num(start,target,safeDuration, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("onComplete",f8,d4,7e,5d), ::Dynamic(new _hx_Closure_0(_gthis,onComplete)))), ::Dynamic(new _hx_Closure_1(_gthis)));
HXLINE( 515)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC4(FlxSound_obj,startVolumeFade,return )

void FlxSound_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_55c9a2057fff4668_525_update)
HXLINE( 526)		bool _hx_tmp;
HXDLIN( 526)		bool _hx_tmp1;
HXDLIN( 526)		if (!(this->destroyed)) {
HXLINE( 526)			_hx_tmp1 = (( (int)(this->_playback->_handle) ) == 0);
            		}
            		else {
HXLINE( 526)			_hx_tmp1 = true;
            		}
HXDLIN( 526)		if (!(_hx_tmp1)) {
HXLINE( 526)			_hx_tmp = this->_paused;
            		}
            		else {
HXLINE( 526)			_hx_tmp = true;
            		}
HXDLIN( 526)		if (_hx_tmp) {
HXLINE( 527)			this->batchPolled = false;
HXLINE( 528)			this->batchFinished = false;
HXLINE( 529)			this->batchPositionMs = ( (Float)(0) );
HXLINE( 530)			return;
            		}
HXLINE( 534)		bool polled = this->batchPolled;
HXLINE( 535)		this->batchPolled = false;
HXLINE( 536)		Float positionMs;
HXDLIN( 536)		if (polled) {
HXLINE( 536)			positionMs = this->batchPositionMs;
            		}
            		else {
HXLINE( 536)			if (this->_started) {
HXLINE( 536)				if (this->destroyed) {
HXLINE( 536)					positionMs = ( (Float)(0) );
            				}
            				else {
HXLINE( 536)					Float position;
HXDLIN( 536)					if ((( (int)(this->_playback->_handle) ) != 0)) {
HXLINE( 536)						position = this->_playback->positionMs(this->_lastPositionMs);
            					}
            					else {
HXLINE( 536)						position = this->_lastPositionMs;
            					}
HXDLIN( 536)					if (::Math_obj::isFinite(position)) {
HXLINE( 536)						positionMs = ::Math_obj::max(( (Float)(0) ),position);
            					}
            					else {
HXLINE( 536)						positionMs = ( (Float)(0) );
            					}
            				}
            			}
            			else {
HXLINE( 536)				positionMs = this->_lastPositionMs;
            			}
            		}
HXLINE( 537)		bool _hx_tmp2;
HXDLIN( 537)		if (this->_started) {
HXLINE( 537)			_hx_tmp2 = ::Math_obj::isFinite(positionMs);
            		}
            		else {
HXLINE( 537)			_hx_tmp2 = false;
            		}
HXDLIN( 537)		if (_hx_tmp2) {
HXLINE( 537)			this->_lastPositionMs = positionMs;
            		}
HXLINE( 539)		bool _hx_tmp3;
HXDLIN( 539)		if (this->_started) {
HXLINE( 539)			_hx_tmp3 = !(this->_finishedNotified);
            		}
            		else {
HXLINE( 539)			_hx_tmp3 = false;
            		}
HXDLIN( 539)		if (_hx_tmp3) {
HXLINE( 540)			bool finished;
HXDLIN( 540)			if (polled) {
HXLINE( 540)				finished = this->batchFinished;
            			}
            			else {
HXLINE( 540)				finished = this->_playback->consumeFinished();
            			}
HXLINE( 541)			if (finished) {
HXLINE( 542)				this->_finishedNotified = true;
HXLINE( 543)				this->_started = false;
HXLINE( 544)				this->_paused = false;
HXLINE( 545)				bool _hx_tmp4;
HXDLIN( 545)				if (::Math_obj::isFinite(this->_lastPositionMs)) {
HXLINE( 545)					_hx_tmp4 = (this->_lastPositionMs < 0);
            				}
            				else {
HXLINE( 545)					_hx_tmp4 = true;
            				}
HXDLIN( 545)				if (_hx_tmp4) {
HXLINE( 545)					this->_lastPositionMs = ( (Float)(0) );
            				}
HXLINE( 546)				this->finishPlayback();
HXLINE( 547)				return;
            			}
            		}
HXLINE( 551)		bool _hx_tmp5;
HXDLIN( 551)		bool _hx_tmp6;
HXDLIN( 551)		if (this->_started) {
HXLINE( 551)			_hx_tmp6 = ::hx::IsNotNull( this->endTime );
            		}
            		else {
HXLINE( 551)			_hx_tmp6 = false;
            		}
HXDLIN( 551)		if (_hx_tmp6) {
HXLINE( 551)			_hx_tmp5 = ::hx::IsGreater( this->endTime,0 );
            		}
            		else {
HXLINE( 551)			_hx_tmp5 = false;
            		}
HXDLIN( 551)		if (_hx_tmp5) {
HXLINE( 552)			bool _hx_tmp7;
HXDLIN( 552)			if (::Math_obj::isFinite(positionMs)) {
HXLINE( 552)				_hx_tmp7 = ::hx::IsGreaterEq( positionMs,this->endTime );
            			}
            			else {
HXLINE( 552)				_hx_tmp7 = false;
            			}
HXDLIN( 552)			if (_hx_tmp7) {
HXLINE( 553)				this->_finishedNotified = true;
HXLINE( 554)				this->_started = false;
HXLINE( 555)				this->_paused = false;
HXLINE( 556)				this->_playback->stop();
HXLINE( 557)				this->finishPlayback();
            			}
            		}
            	}


void FlxSound_obj::finishPlayback(){
            	HX_STACKFRAME(&_hx_pos_55c9a2057fff4668_562_finishPlayback)
HXLINE( 563)		this->completeCount++;
HXLINE( 564)		this->_lastCompletedPlayback = true;
HXLINE( 566)		 ::Dynamic firstError = null();
HXLINE( 567)		 ::Dynamic callback = this->onComplete;
HXLINE( 568)		if (::hx::IsNotNull( callback )) {
HXLINE( 569)			try {
            				HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 570)				callback();
            			} catch( ::Dynamic _hx_e) {
            				if (_hx_e.IsClass<  ::Dynamic >() ){
            					HX_STACK_BEGIN_CATCH
            					 ::Dynamic _g = _hx_e;
HXLINE( 571)					{
HXLINE( 571)						null();
            					}
HXLINE( 572)					firstError = _g;
            				}
            				else {
            					HX_STACK_DO_THROW(_hx_e);
            				}
            			}
            		}
HXLINE( 576)		bool _hx_tmp;
HXDLIN( 576)		bool _hx_tmp1;
HXDLIN( 576)		if (!(this->destroyed)) {
HXLINE( 576)			_hx_tmp1 = ::hx::IsNotNull( this->_completeListeners );
            		}
            		else {
HXLINE( 576)			_hx_tmp1 = false;
            		}
HXDLIN( 576)		if (_hx_tmp1) {
HXLINE( 576)			_hx_tmp = (this->_completeListeners->length > 0);
            		}
            		else {
HXLINE( 576)			_hx_tmp = false;
            		}
HXDLIN( 576)		if (_hx_tmp) {
HXLINE( 577)			::Array< ::Dynamic> snapshot;
HXDLIN( 577)			if (::hx::IsNotNull( this->_completeScratch )) {
HXLINE( 577)				snapshot = this->_completeScratch;
            			}
            			else {
HXLINE( 577)				snapshot = (this->_completeScratch = ::Array_obj< ::Dynamic>::__new(0));
            			}
HXLINE( 578)			snapshot->resize(0);
HXLINE( 579)			{
HXLINE( 579)				int _g1 = 0;
HXDLIN( 579)				::Array< ::Dynamic> _g2 = this->_completeListeners;
HXDLIN( 579)				while((_g1 < _g2->length)){
HXLINE( 579)					 ::Dynamic listener = _g2->__get(_g1);
HXDLIN( 579)					_g1 = (_g1 + 1);
HXDLIN( 579)					snapshot->push(listener);
            				}
            			}
HXLINE( 580)			{
HXLINE( 580)				int _g3 = 0;
HXDLIN( 580)				while((_g3 < snapshot->length)){
HXLINE( 580)					 ::Dynamic listener1 = snapshot->__get(_g3);
HXDLIN( 580)					_g3 = (_g3 + 1);
HXLINE( 581)					bool _hx_tmp2;
HXDLIN( 581)					if (::hx::IsNotNull( listener1 )) {
HXLINE( 581)						_hx_tmp2 = this->destroyed;
            					}
            					else {
HXLINE( 581)						_hx_tmp2 = true;
            					}
HXDLIN( 581)					if (_hx_tmp2) {
HXLINE( 581)						continue;
            					}
HXLINE( 582)					try {
            						HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 583)						listener1();
            					} catch( ::Dynamic _hx_e) {
            						if (_hx_e.IsClass<  ::Dynamic >() ){
            							HX_STACK_BEGIN_CATCH
            							 ::Dynamic _g4 = _hx_e;
HXLINE( 584)							{
HXLINE( 584)								null();
            							}
HXLINE( 585)							if (::hx::IsNull( firstError )) {
HXLINE( 585)								firstError = _g4;
            							}
            						}
            						else {
            							HX_STACK_DO_THROW(_hx_e);
            						}
            					}
            				}
            			}
HXLINE( 588)			snapshot->resize(0);
            		}
HXLINE( 591)		bool _hx_tmp3;
HXDLIN( 591)		if (this->autoDestroy) {
HXLINE( 591)			_hx_tmp3 = !(this->destroyed);
            		}
            		else {
HXLINE( 591)			_hx_tmp3 = false;
            		}
HXDLIN( 591)		if (_hx_tmp3) {
HXLINE( 591)			this->destroy();
            		}
HXLINE( 592)		if (::hx::IsNotNull( firstError )) {
HXLINE( 592)			HX_STACK_DO_THROW(firstError);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSound_obj,finishPlayback,(void))

Float FlxSound_obj::set_time(Float value){
            	HX_STACKFRAME(&_hx_pos_55c9a2057fff4668_645_set_time)
HXLINE( 646)		Float safeValue;
HXDLIN( 646)		if (!(::Math_obj::isFinite(value))) {
HXLINE( 646)			safeValue = ( (Float)(0) );
            		}
            		else {
HXLINE( 646)			safeValue = ::Math_obj::max(( (Float)(0) ),value);
            		}
HXLINE( 647)		this->_lastPositionMs = safeValue;
HXLINE( 648)		if ((( (int)(this->_playback->_handle) ) != 0)) {
HXLINE( 649)			this->_playback->seekMs(safeValue);
            		}
            		else {
HXLINE( 651)			this->_pendingSeekMs = safeValue;
            		}
HXLINE( 653)		if (this->_queued) {
HXLINE( 654)			 ::gge::framework::flixel::sound::FlxSoundManager manager;
HXDLIN( 654)			if (::hx::IsNotNull( this->_manager )) {
HXLINE( 654)				manager = this->_manager;
            			}
            			else {
HXLINE( 654)				manager = ::gge::framework::flixel::FlxG_obj::sound;
            			}
HXLINE( 655)			if (::hx::IsNotNull( manager )) {
HXLINE( 655)				manager->updateQueuedStartTime(::hx::ObjectPtr<OBJ_>(this),safeValue);
            			}
            		}
HXLINE( 657)		return safeValue;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSound_obj,set_time,return )

Float FlxSound_obj::set_volume(Float value){
            	HX_STACKFRAME(&_hx_pos_55c9a2057fff4668_676_set_volume)
HXLINE( 677)		if (!(::Math_obj::isFinite(value))) {
HXLINE( 677)			value = ( (Float)(1) );
            		}
HXLINE( 678)		this->_volume = ::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(1) ),value));
HXLINE( 679)		this->updateVolume();
HXLINE( 680)		return this->_volume;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSound_obj,set_volume,return )

Float FlxSound_obj::set_pan(Float value){
            	HX_STACKFRAME(&_hx_pos_55c9a2057fff4668_687_set_pan)
HXLINE( 688)		if (!(::Math_obj::isFinite(value))) {
HXLINE( 688)			value = ( (Float)(0) );
            		}
HXLINE( 689)		this->_pan = ::Math_obj::max(( (Float)(-1) ),::Math_obj::min(( (Float)(1) ),value));
HXLINE( 690)		this->_playback->setPan(this->_pan);
HXLINE( 691)		return this->_pan;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSound_obj,set_pan,return )

bool FlxSound_obj::set_looped(bool value){
            	HX_STACKFRAME(&_hx_pos_55c9a2057fff4668_694_set_looped)
HXLINE( 695)		this->looped = value;
HXLINE( 696)		this->_playback->setLoop(value);
HXLINE( 697)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSound_obj,set_looped,return )

Float FlxSound_obj::set_loopTime(Float value){
            	HX_STACKFRAME(&_hx_pos_55c9a2057fff4668_700_set_loopTime)
HXLINE( 701)		bool _hx_tmp;
HXDLIN( 701)		if (::Math_obj::isFinite(value)) {
HXLINE( 701)			_hx_tmp = (value < 0);
            		}
            		else {
HXLINE( 701)			_hx_tmp = true;
            		}
HXDLIN( 701)		if (_hx_tmp) {
HXLINE( 701)			value = ( (Float)(0) );
            		}
HXLINE( 702)		this->loopTime = value;
HXLINE( 703)		this->_playback->setLoopStartMs(value);
HXLINE( 704)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSound_obj,set_loopTime,return )

void FlxSound_obj::updateVolume(){
            	HX_STACKFRAME(&_hx_pos_55c9a2057fff4668_752_updateVolume)
HXDLIN( 752)		 ::gge::framework::flixel::sound::FlxSoundPlayback _hx_tmp = this->_playback;
HXDLIN( 752)		Float groupVolume;
HXDLIN( 752)		if (::hx::IsNotNull( this->group )) {
HXDLIN( 752)			groupVolume = this->group->getVolume();
            		}
            		else {
HXDLIN( 752)			groupVolume = ((Float)1.0);
            		}
HXDLIN( 752)		Float result = (this->_volume * groupVolume);
HXDLIN( 752)		Float _hx_tmp1;
HXDLIN( 752)		if (::Math_obj::isFinite(result)) {
HXDLIN( 752)			_hx_tmp1 = ::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(1) ),result));
            		}
            		else {
HXDLIN( 752)			_hx_tmp1 = this->_volume;
            		}
HXDLIN( 752)		_hx_tmp->setVolume(_hx_tmp1);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSound_obj,updateVolume,(void))

void FlxSound_obj::recoverAfterDevice(){
            	HX_STACKFRAME(&_hx_pos_55c9a2057fff4668_774_recoverAfterDevice)
HXLINE( 775)		bool _hx_tmp;
HXDLIN( 775)		bool _hx_tmp1;
HXDLIN( 775)		if (!(this->destroyed)) {
HXLINE( 775)			_hx_tmp1 = ::hx::IsNull( this->_clipEntry );
            		}
            		else {
HXLINE( 775)			_hx_tmp1 = true;
            		}
HXDLIN( 775)		if (!(_hx_tmp1)) {
HXLINE( 775)			_hx_tmp = (( (int)(this->_clipEntry->handle) ) == 0);
            		}
            		else {
HXLINE( 775)			_hx_tmp = true;
            		}
HXDLIN( 775)		if (_hx_tmp) {
HXLINE( 775)			return;
            		}
HXLINE( 777)		bool wasStarted;
HXDLIN( 777)		if (this->_started) {
HXLINE( 777)			wasStarted = !(this->_finishedNotified);
            		}
            		else {
HXLINE( 777)			wasStarted = false;
            		}
HXLINE( 778)		bool wasPaused;
HXDLIN( 778)		if (this->_paused) {
HXLINE( 778)			wasPaused = wasStarted;
            		}
            		else {
HXLINE( 778)			wasPaused = false;
            		}
HXLINE( 779)		bool _hx_tmp2;
HXDLIN( 779)		if (!(wasStarted)) {
HXLINE( 779)			_hx_tmp2 = !(wasPaused);
            		}
            		else {
HXLINE( 779)			_hx_tmp2 = false;
            		}
HXDLIN( 779)		if (_hx_tmp2) {
HXLINE( 780)			bool _hx_tmp3;
HXDLIN( 780)			if ((( (int)(this->_playback->_handle) ) != 0)) {
HXLINE( 780)				_hx_tmp3 = !(this->_playback->isUsable());
            			}
            			else {
HXLINE( 780)				_hx_tmp3 = false;
            			}
HXDLIN( 780)			if (_hx_tmp3) {
HXLINE( 780)				this->cleanupSource();
            			}
HXLINE( 781)			return;
            		}
HXLINE( 784)		Float savedPositionMs;
HXDLIN( 784)		if ((( (int)(this->_playback->_handle) ) != 0)) {
HXLINE( 784)			savedPositionMs = this->_playback->positionMs(this->_lastPositionMs);
            		}
            		else {
HXLINE( 786)			bool savedPositionMs1;
HXDLIN( 786)			if (::Math_obj::isFinite(this->_lastPositionMs)) {
HXLINE( 786)				savedPositionMs1 = (this->_lastPositionMs > 0);
            			}
            			else {
HXLINE( 786)				savedPositionMs1 = false;
            			}
HXDLIN( 786)			if (savedPositionMs1) {
HXLINE( 784)				savedPositionMs = this->_lastPositionMs;
            			}
            			else {
HXLINE( 784)				savedPositionMs = ((Float)0.0);
            			}
            		}
HXLINE( 787)		Float safePositionMs;
HXDLIN( 787)		bool safePositionMs1;
HXDLIN( 787)		if (::Math_obj::isFinite(savedPositionMs)) {
HXLINE( 787)			safePositionMs1 = (savedPositionMs > 0);
            		}
            		else {
HXLINE( 787)			safePositionMs1 = false;
            		}
HXDLIN( 787)		if (safePositionMs1) {
HXLINE( 787)			safePositionMs = savedPositionMs;
            		}
            		else {
HXLINE( 787)			safePositionMs = ((Float)0.0);
            		}
HXLINE( 789)		if (this->_playback->isUsable()) {
HXLINE( 790)			this->_lastPositionMs = safePositionMs;
HXLINE( 791)			 ::gge::framework::flixel::sound::FlxSoundPlayback _hx_tmp4 = this->_playback;
HXDLIN( 791)			Float groupVolume;
HXDLIN( 791)			if (::hx::IsNotNull( this->group )) {
HXLINE( 791)				groupVolume = this->group->getVolume();
            			}
            			else {
HXLINE( 791)				groupVolume = ((Float)1.0);
            			}
HXDLIN( 791)			Float result = (this->_volume * groupVolume);
HXDLIN( 791)			Float _hx_tmp5;
HXDLIN( 791)			if (::Math_obj::isFinite(result)) {
HXLINE( 791)				_hx_tmp5 = ::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(1) ),result));
            			}
            			else {
HXLINE( 791)				_hx_tmp5 = this->_volume;
            			}
HXDLIN( 791)			_hx_tmp4->applyProperties(_hx_tmp5,this->_pan,this->looped,::Math_obj::max(( (Float)(0) ),this->loopTime));
HXLINE( 792)			if (wasPaused) {
HXLINE( 793)				this->_playback->pause();
HXLINE( 794)				this->_paused = true;
            			}
            			else {
HXLINE( 795)				bool _hx_tmp6;
HXDLIN( 795)				if (wasStarted) {
HXLINE( 795)					_hx_tmp6 = !(this->_playback->isPlaying());
            				}
            				else {
HXLINE( 795)					_hx_tmp6 = false;
            				}
HXDLIN( 795)				if (_hx_tmp6) {
HXLINE( 796)					this->_playback->play();
HXLINE( 797)					this->_paused = false;
            				}
            			}
HXLINE( 799)			this->batchPolled = false;
HXLINE( 800)			this->batchFinished = false;
HXLINE( 801)			this->batchPositionMs = this->_lastPositionMs;
HXLINE( 802)			return;
            		}
HXLINE( 805)		this->cleanupSource();
HXLINE( 806)		bool _hx_tmp7;
HXDLIN( 806)		if (::hx::IsNotNull( this->_clipEntry )) {
HXLINE( 806)			_hx_tmp7 = (( (int)(this->_clipEntry->handle) ) == 0);
            		}
            		else {
HXLINE( 806)			_hx_tmp7 = true;
            		}
HXDLIN( 806)		if (_hx_tmp7) {
HXLINE( 807)			this->_started = false;
HXLINE( 808)			this->_paused = false;
HXLINE( 809)			return;
            		}
HXLINE( 811)		 ::gge::framework::flixel::sound::FlxSoundPlayback _hx_tmp8 = this->_playback;
HXDLIN( 811)		::cpp::UInt64 _hx_tmp9 = this->_clipEntry->handle;
HXDLIN( 811)		Float groupVolume1;
HXDLIN( 811)		if (::hx::IsNotNull( this->group )) {
HXLINE( 811)			groupVolume1 = this->group->getVolume();
            		}
            		else {
HXLINE( 811)			groupVolume1 = ((Float)1.0);
            		}
HXDLIN( 811)		Float result1 = (this->_volume * groupVolume1);
HXDLIN( 811)		Float _hx_tmp10;
HXDLIN( 811)		if (::Math_obj::isFinite(result1)) {
HXLINE( 811)			_hx_tmp10 = ::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(1) ),result1));
            		}
            		else {
HXLINE( 811)			_hx_tmp10 = this->_volume;
            		}
HXDLIN( 811)		if (!(_hx_tmp8->create(_hx_tmp9,_hx_tmp10,this->_pan,this->looped,::Math_obj::max(( (Float)(0) ),this->loopTime)))) {
HXLINE( 812)			this->_started = false;
HXLINE( 813)			this->_paused = false;
HXLINE( 814)			return;
            		}
HXLINE( 817)		Float targetPositionMs = safePositionMs;
HXLINE( 818)		Float lengthMs;
HXDLIN( 818)		bool lengthMs1;
HXDLIN( 818)		if (::hx::IsNotNull( this->_clipEntry )) {
HXLINE( 818)			lengthMs1 = !(::Math_obj::isFinite(this->_clipEntry->duration));
            		}
            		else {
HXLINE( 818)			lengthMs1 = true;
            		}
HXDLIN( 818)		if (lengthMs1) {
HXLINE( 818)			lengthMs = ( (Float)(0) );
            		}
            		else {
HXLINE( 818)			lengthMs = ::Math_obj::max(( (Float)(0) ),this->_clipEntry->duration);
            		}
HXLINE( 819)		bool _hx_tmp11;
HXDLIN( 819)		if ((lengthMs > 0)) {
HXLINE( 819)			_hx_tmp11 = (targetPositionMs >= lengthMs);
            		}
            		else {
HXLINE( 819)			_hx_tmp11 = false;
            		}
HXDLIN( 819)		if (_hx_tmp11) {
HXLINE( 819)			targetPositionMs = ( (Float)(0) );
            		}
HXLINE( 820)		this->_playback->seekMs(targetPositionMs);
HXLINE( 821)		if (wasPaused) {
HXLINE( 822)			this->_playback->pause();
HXLINE( 823)			this->_paused = true;
            		}
            		else {
HXLINE( 824)			if (wasStarted) {
HXLINE( 825)				this->_playback->play();
HXLINE( 826)				this->_paused = false;
            			}
            		}
HXLINE( 828)		this->_lastPositionMs = targetPositionMs;
HXLINE( 829)		this->batchPolled = false;
HXLINE( 830)		this->batchFinished = false;
HXLINE( 831)		this->batchPositionMs = targetPositionMs;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSound_obj,recoverAfterDevice,(void))

 ::Dynamic FlxSound_obj::getTweenProperty(::String name){
            	HX_STACKFRAME(&_hx_pos_55c9a2057fff4668_835_getTweenProperty)
HXDLIN( 835)		::String _hx_switch_0 = name;
            		if (  (_hx_switch_0==HX_("pan",5d,51,55,00)) ){
HXLINE( 837)			return this->_pan;
HXDLIN( 837)			goto _hx_goto_26;
            		}
            		if (  (_hx_switch_0==HX_("time",0d,cc,fc,4c)) ){
HXLINE( 838)			if (this->destroyed) {
HXLINE( 838)				return 0;
            			}
            			else {
HXLINE( 838)				Float position;
HXDLIN( 838)				if ((( (int)(this->_playback->_handle) ) != 0)) {
HXLINE( 838)					position = this->_playback->positionMs(this->_lastPositionMs);
            				}
            				else {
HXLINE( 838)					position = this->_lastPositionMs;
            				}
HXDLIN( 838)				if (::Math_obj::isFinite(position)) {
HXLINE( 838)					return ::Math_obj::max(( (Float)(0) ),position);
            				}
            				else {
HXLINE( 838)					return 0;
            				}
            			}
HXDLIN( 838)			goto _hx_goto_26;
            		}
            		if (  (_hx_switch_0==HX_("volume",da,29,53,5f)) ){
HXLINE( 836)			return this->_volume;
HXDLIN( 836)			goto _hx_goto_26;
            		}
            		/* default */{
HXLINE( 839)			return this->super::getTweenProperty(name);
            		}
            		_hx_goto_26:;
HXLINE( 835)		return ((Float)0.);
            	}


bool FlxSound_obj::setTweenProperty(::String name,Float value){
            	HX_STACKFRAME(&_hx_pos_55c9a2057fff4668_843_setTweenProperty)
HXLINE( 844)		::String _hx_switch_0 = name;
            		if (  (_hx_switch_0==HX_("pan",5d,51,55,00)) ){
HXLINE( 846)			this->set_pan(value);
HXDLIN( 846)			goto _hx_goto_28;
            		}
            		if (  (_hx_switch_0==HX_("time",0d,cc,fc,4c)) ){
HXLINE( 847)			this->set_time(value);
HXDLIN( 847)			goto _hx_goto_28;
            		}
            		if (  (_hx_switch_0==HX_("volume",da,29,53,5f)) ){
HXLINE( 845)			this->set_volume(value);
HXDLIN( 845)			goto _hx_goto_28;
            		}
            		/* default */{
HXLINE( 848)			return this->super::setTweenProperty(name,value);
            		}
            		_hx_goto_28:;
HXLINE( 850)		return true;
            	}


void FlxSound_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_55c9a2057fff4668_855_destroy)
HXLINE( 856)		if (this->destroyed) {
HXLINE( 856)			return;
            		}
HXLINE( 858)		 ::gge::framework::flixel::sound::FlxSoundManager manager;
HXDLIN( 858)		if (::hx::IsNotNull( this->_manager )) {
HXLINE( 858)			manager = this->_manager;
            		}
            		else {
HXLINE( 858)			manager = ::gge::framework::flixel::FlxG_obj::sound;
            		}
HXLINE( 859)		if (::hx::IsNotNull( manager )) {
HXLINE( 860)			manager->cancelQueuedPlayback(::hx::ObjectPtr<OBJ_>(this));
HXLINE( 861)			manager->removeSound(::hx::ObjectPtr<OBJ_>(this));
            		}
HXLINE( 863)		this->stopFade();
HXLINE( 864)		this->cleanupSource();
HXLINE( 865)		this->releaseClip();
HXLINE( 867)		if (::hx::IsNotNull( this->group )) {
HXLINE( 868)			 ::gge::framework::flixel::sound::FlxSoundGroup parent = this->group;
HXLINE( 869)			this->group = null();
HXLINE( 870)			parent->onSoundDestroyed(::hx::ObjectPtr<OBJ_>(this));
            		}
HXLINE( 873)		this->onComplete = null();
HXLINE( 874)		this->name = null();
HXLINE( 875)		this->_sound = null();
HXLINE( 876)		this->_completeListeners = null();
HXLINE( 877)		this->_completeScratch = null();
HXLINE( 878)		this->_paused = false;
HXLINE( 879)		this->_started = false;
HXLINE( 880)		this->_finishedNotified = true;
HXLINE( 881)		this->_lastCompletedPlayback = false;
HXLINE( 882)		this->_queued = false;
HXLINE( 883)		this->_lastPositionMs = ( (Float)(0) );
HXLINE( 884)		this->_pendingSeekMs = ( (Float)(0) );
HXLINE( 886)		bool canPool = this->_poolable;
HXLINE( 887)		this->super::destroy();
HXLINE( 888)		bool _hx_tmp;
HXDLIN( 888)		if (canPool) {
HXLINE( 888)			_hx_tmp = ::hx::IsNotNull( manager );
            		}
            		else {
HXLINE( 888)			_hx_tmp = false;
            		}
HXDLIN( 888)		if (_hx_tmp) {
HXLINE( 888)			manager->recycleSound(::hx::ObjectPtr<OBJ_>(this));
            		}
            	}


void FlxSound_obj::cleanupSource(){
            	HX_STACKFRAME(&_hx_pos_55c9a2057fff4668_891_cleanupSource)
HXLINE( 892)		this->_playback->destroy();
HXLINE( 893)		this->batchPolled = false;
HXLINE( 894)		this->batchFinished = false;
HXLINE( 895)		this->batchPositionMs = ( (Float)(0) );
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSound_obj,cleanupSource,(void))

void FlxSound_obj::releaseClip(){
            	HX_STACKFRAME(&_hx_pos_55c9a2057fff4668_899_releaseClip)
HXDLIN( 899)		if (::hx::IsNotNull( this->_clipEntry )) {
HXLINE( 900)			 ::gge::framework::flixel::sound::SoundClipEntry entry = this->_clipEntry;
HXLINE( 901)			 ::gge::framework::flixel::sound::FlxSoundManager clipManager;
HXDLIN( 901)			if (::hx::IsNotNull( this->_clipManager )) {
HXLINE( 901)				clipManager = this->_clipManager;
            			}
            			else {
HXLINE( 901)				if (::hx::IsNotNull( this->_manager )) {
HXLINE( 901)					clipManager = this->_manager;
            				}
            				else {
HXLINE( 901)					clipManager = ::gge::framework::flixel::FlxG_obj::sound;
            				}
            			}
HXLINE( 902)			this->_clipEntry = null();
HXLINE( 903)			this->_clipManager = null();
HXLINE( 904)			if (::hx::IsNotNull( clipManager )) {
HXLINE( 904)				clipManager->releaseClip(entry);
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSound_obj,releaseClip,(void))

::String FlxSound_obj::resolveSoundPath( ::Dynamic sound){
            	HX_STACKFRAME(&_hx_pos_55c9a2057fff4668_286_resolveSoundPath)
HXLINE( 287)		if (::hx::IsNull( sound )) {
HXLINE( 287)			return null();
            		}
HXLINE( 288)		if (::Std_obj::isOfType(sound,::hx::ClassOf< ::String >())) {
HXLINE( 288)			return ( (::String)(sound) );
            		}
HXLINE( 290)		 ::Dynamic path = ::Reflect_obj::field(sound,HX_("path",a5,e5,51,4a));
HXLINE( 291)		if (::hx::IsNotNull( path )) {
HXLINE( 291)			return ::Std_obj::string(path);
            		}
HXLINE( 292)		 ::Dynamic nativePath = ::Reflect_obj::field(sound,HX_("__path",c5,48,4a,f9));
HXLINE( 293)		if (::hx::IsNull( nativePath )) {
HXLINE( 293)			return null();
            		}
            		else {
HXLINE( 293)			return ::Std_obj::string(nativePath);
            		}
HXDLIN( 293)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxSound_obj,resolveSoundPath,return )

Float FlxSound_obj::normalizeVolume(Float value,Float fallback){
            	HX_STACKFRAME(&_hx_pos_55c9a2057fff4668_518_normalizeVolume)
HXLINE( 519)		if (!(::Math_obj::isFinite(value))) {
HXLINE( 519)			return fallback;
            		}
HXLINE( 520)		return ::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(1) ),value));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxSound_obj,normalizeVolume,return )


::hx::ObjectPtr< FlxSound_obj > FlxSound_obj::__new() {
	::hx::ObjectPtr< FlxSound_obj > __this = new FlxSound_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxSound_obj > FlxSound_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxSound_obj *__this = (FlxSound_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxSound_obj), true, "gge.framework.flixel.sound.FlxSound"));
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
	HX_MARK_MEMBER_NAME(loopTime,"loopTime");
	HX_MARK_MEMBER_NAME(autoDestroy,"autoDestroy");
	HX_MARK_MEMBER_NAME(onComplete,"onComplete");
	HX_MARK_MEMBER_NAME(_sound,"_sound");
	HX_MARK_MEMBER_NAME(group,"group");
	HX_MARK_MEMBER_NAME(endTime,"endTime");
	HX_MARK_MEMBER_NAME(fadeTween,"fadeTween");
	HX_MARK_MEMBER_NAME(completeCount,"completeCount");
	HX_MARK_MEMBER_NAME(_completeListeners,"_completeListeners");
	HX_MARK_MEMBER_NAME(_completeScratch,"_completeScratch");
	HX_MARK_MEMBER_NAME(_volume,"_volume");
	HX_MARK_MEMBER_NAME(_pan,"_pan");
	HX_MARK_MEMBER_NAME(_paused,"_paused");
	HX_MARK_MEMBER_NAME(_started,"_started");
	HX_MARK_MEMBER_NAME(_finishedNotified,"_finishedNotified");
	HX_MARK_MEMBER_NAME(_lastCompletedPlayback,"_lastCompletedPlayback");
	HX_MARK_MEMBER_NAME(_playback,"_playback");
	HX_MARK_MEMBER_NAME(_clipEntry,"_clipEntry");
	HX_MARK_MEMBER_NAME(_clipManager,"_clipManager");
	HX_MARK_MEMBER_NAME(_lastPositionMs,"_lastPositionMs");
	HX_MARK_MEMBER_NAME(_pendingSeekMs,"_pendingSeekMs");
	HX_MARK_MEMBER_NAME(_queued,"_queued");
	HX_MARK_MEMBER_NAME(_manager,"_manager");
	HX_MARK_MEMBER_NAME(_poolable,"_poolable");
	HX_MARK_MEMBER_NAME(batchPolled,"batchPolled");
	HX_MARK_MEMBER_NAME(batchFinished,"batchFinished");
	HX_MARK_MEMBER_NAME(batchPositionMs,"batchPositionMs");
	 ::gge::framework::flixel::FlxBasic_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void FlxSound_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(name,"name");
	HX_VISIT_MEMBER_NAME(looped,"looped");
	HX_VISIT_MEMBER_NAME(loopTime,"loopTime");
	HX_VISIT_MEMBER_NAME(autoDestroy,"autoDestroy");
	HX_VISIT_MEMBER_NAME(onComplete,"onComplete");
	HX_VISIT_MEMBER_NAME(_sound,"_sound");
	HX_VISIT_MEMBER_NAME(group,"group");
	HX_VISIT_MEMBER_NAME(endTime,"endTime");
	HX_VISIT_MEMBER_NAME(fadeTween,"fadeTween");
	HX_VISIT_MEMBER_NAME(completeCount,"completeCount");
	HX_VISIT_MEMBER_NAME(_completeListeners,"_completeListeners");
	HX_VISIT_MEMBER_NAME(_completeScratch,"_completeScratch");
	HX_VISIT_MEMBER_NAME(_volume,"_volume");
	HX_VISIT_MEMBER_NAME(_pan,"_pan");
	HX_VISIT_MEMBER_NAME(_paused,"_paused");
	HX_VISIT_MEMBER_NAME(_started,"_started");
	HX_VISIT_MEMBER_NAME(_finishedNotified,"_finishedNotified");
	HX_VISIT_MEMBER_NAME(_lastCompletedPlayback,"_lastCompletedPlayback");
	HX_VISIT_MEMBER_NAME(_playback,"_playback");
	HX_VISIT_MEMBER_NAME(_clipEntry,"_clipEntry");
	HX_VISIT_MEMBER_NAME(_clipManager,"_clipManager");
	HX_VISIT_MEMBER_NAME(_lastPositionMs,"_lastPositionMs");
	HX_VISIT_MEMBER_NAME(_pendingSeekMs,"_pendingSeekMs");
	HX_VISIT_MEMBER_NAME(_queued,"_queued");
	HX_VISIT_MEMBER_NAME(_manager,"_manager");
	HX_VISIT_MEMBER_NAME(_poolable,"_poolable");
	HX_VISIT_MEMBER_NAME(batchPolled,"batchPolled");
	HX_VISIT_MEMBER_NAME(batchFinished,"batchFinished");
	HX_VISIT_MEMBER_NAME(batchPositionMs,"batchPositionMs");
	 ::gge::framework::flixel::FlxBasic_obj::__Visit(HX_VISIT_ARG);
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
		if (HX_FIELD_EQ(inName,"_sound") ) { return ::hx::Val( _sound ); }
		if (HX_FIELD_EQ(inName,"resume") ) { return ::hx::Val( resume_dyn() ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"endTime") ) { return ::hx::Val( endTime ); }
		if (HX_FIELD_EQ(inName,"_volume") ) { return ::hx::Val( _volume ); }
		if (HX_FIELD_EQ(inName,"_paused") ) { return ::hx::Val( _paused ); }
		if (HX_FIELD_EQ(inName,"_queued") ) { return ::hx::Val( _queued ); }
		if (HX_FIELD_EQ(inName,"fadeOut") ) { return ::hx::Val( fadeOut_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_pan") ) { return ::hx::Val( set_pan_dyn() ); }
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"loopTime") ) { return ::hx::Val( loopTime ); }
		if (HX_FIELD_EQ(inName,"_started") ) { return ::hx::Val( _started ); }
		if (HX_FIELD_EQ(inName,"_manager") ) { return ::hx::Val( _manager ); }
		if (HX_FIELD_EQ(inName,"stopFade") ) { return ::hx::Val( stopFade_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_time") ) { return ::hx::Val( set_time_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"fadeTween") ) { return ::hx::Val( fadeTween ); }
		if (HX_FIELD_EQ(inName,"_playback") ) { return ::hx::Val( _playback ); }
		if (HX_FIELD_EQ(inName,"_poolable") ) { return ::hx::Val( _poolable ); }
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
		if (HX_FIELD_EQ(inName,"_clipManager") ) { return ::hx::Val( _clipManager ); }
		if (HX_FIELD_EQ(inName,"set_loopTime") ) { return ::hx::Val( set_loopTime_dyn() ); }
		if (HX_FIELD_EQ(inName,"updateVolume") ) { return ::hx::Val( updateVolume_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"completeCount") ) { return ::hx::Val( completeCount ); }
		if (HX_FIELD_EQ(inName,"batchFinished") ) { return ::hx::Val( batchFinished ); }
		if (HX_FIELD_EQ(inName,"attachManager") ) { return ::hx::Val( attachManager_dyn() ); }
		if (HX_FIELD_EQ(inName,"cleanupSource") ) { return ::hx::Val( cleanupSource_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"_pendingSeekMs") ) { return ::hx::Val( _pendingSeekMs ); }
		if (HX_FIELD_EQ(inName,"finishPlayback") ) { return ::hx::Val( finishPlayback_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"_lastPositionMs") ) { return ::hx::Val( _lastPositionMs ); }
		if (HX_FIELD_EQ(inName,"batchPositionMs") ) { return ::hx::Val( batchPositionMs ); }
		if (HX_FIELD_EQ(inName,"startVolumeFade") ) { return ::hx::Val( startVolumeFade_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"_completeScratch") ) { return ::hx::Val( _completeScratch ); }
		if (HX_FIELD_EQ(inName,"tryStartPlayback") ) { return ::hx::Val( tryStartPlayback_dyn() ); }
		if (HX_FIELD_EQ(inName,"getTweenProperty") ) { return ::hx::Val( getTweenProperty_dyn() ); }
		if (HX_FIELD_EQ(inName,"setTweenProperty") ) { return ::hx::Val( setTweenProperty_dyn() ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"_finishedNotified") ) { return ::hx::Val( _finishedNotified ); }
		if (HX_FIELD_EQ(inName,"loadEmbeddedBytes") ) { return ::hx::Val( loadEmbeddedBytes_dyn() ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"_completeListeners") ) { return ::hx::Val( _completeListeners ); }
		if (HX_FIELD_EQ(inName,"loadEmbeddedString") ) { return ::hx::Val( loadEmbeddedString_dyn() ); }
		if (HX_FIELD_EQ(inName,"recoverAfterDevice") ) { return ::hx::Val( recoverAfterDevice_dyn() ); }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"_lastCompletedPlayback") ) { return ::hx::Val( _lastCompletedPlayback ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FlxSound_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 15:
		if (HX_FIELD_EQ(inName,"normalizeVolume") ) { outValue = normalizeVolume_dyn(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"resolveSoundPath") ) { outValue = resolveSoundPath_dyn(); return true; }
	}
	return false;
}

::hx::Val FlxSound_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"name") ) { name=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_pan") ) { _pan=inValue.Cast< Float >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"group") ) { group=inValue.Cast<  ::gge::framework::flixel::sound::FlxSoundGroup >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"looped") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_looped(inValue.Cast< bool >()) );looped=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_sound") ) { _sound=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"endTime") ) { endTime=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_volume") ) { _volume=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_paused") ) { _paused=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_queued") ) { _queued=inValue.Cast< bool >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"loopTime") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_loopTime(inValue.Cast< Float >()) );loopTime=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_started") ) { _started=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_manager") ) { _manager=inValue.Cast<  ::gge::framework::flixel::sound::FlxSoundManager >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"fadeTween") ) { fadeTween=inValue.Cast<  ::gge::framework::flixel::tween::FlxTween >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_playback") ) { _playback=inValue.Cast<  ::gge::framework::flixel::sound::FlxSoundPlayback >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_poolable") ) { _poolable=inValue.Cast< bool >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"onComplete") ) { onComplete=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_clipEntry") ) { _clipEntry=inValue.Cast<  ::gge::framework::flixel::sound::SoundClipEntry >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"autoDestroy") ) { autoDestroy=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"batchPolled") ) { batchPolled=inValue.Cast< bool >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"_clipManager") ) { _clipManager=inValue.Cast<  ::gge::framework::flixel::sound::FlxSoundManager >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"completeCount") ) { completeCount=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"batchFinished") ) { batchFinished=inValue.Cast< bool >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"_pendingSeekMs") ) { _pendingSeekMs=inValue.Cast< Float >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"_lastPositionMs") ) { _lastPositionMs=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"batchPositionMs") ) { batchPositionMs=inValue.Cast< Float >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"_completeScratch") ) { _completeScratch=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"_finishedNotified") ) { _finishedNotified=inValue.Cast< bool >(); return inValue; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"_completeListeners") ) { _completeListeners=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"_lastCompletedPlayback") ) { _lastCompletedPlayback=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxSound_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("name",4b,72,ff,48));
	outFields->push(HX_("looped",c3,5f,b9,61));
	outFields->push(HX_("loopTime",91,a0,6a,3f));
	outFields->push(HX_("autoDestroy",4b,d1,69,0a));
	outFields->push(HX_("_sound",10,d4,b3,7c));
	outFields->push(HX_("group",3f,b3,f4,99));
	outFields->push(HX_("endTime",88,85,21,2f));
	outFields->push(HX_("fadeTween",4f,03,59,05));
	outFields->push(HX_("completeCount",56,75,ce,20));
	outFields->push(HX_("_completeListeners",47,8a,7f,a5));
	outFields->push(HX_("_completeScratch",02,24,7a,be));
	outFields->push(HX_("_volume",79,3b,ca,cd));
	outFields->push(HX_("_pan",5e,96,20,3f));
	outFields->push(HX_("_paused",4d,52,fb,5d));
	outFields->push(HX_("_started",c2,82,d3,6e));
	outFields->push(HX_("_finishedNotified",49,13,b7,09));
	outFields->push(HX_("_lastCompletedPlayback",d1,c0,7f,18));
	outFields->push(HX_("_playback",7a,09,e1,8d));
	outFields->push(HX_("_clipEntry",43,43,40,ea));
	outFields->push(HX_("_clipManager",7e,73,a0,c7));
	outFields->push(HX_("_lastPositionMs",04,ff,49,34));
	outFields->push(HX_("_pendingSeekMs",f6,6e,b7,9d));
	outFields->push(HX_("_queued",52,63,c8,3d));
	outFields->push(HX_("_manager",ee,eb,79,4d));
	outFields->push(HX_("_poolable",d5,83,c2,26));
	outFields->push(HX_("batchPolled",b8,07,b7,f7));
	outFields->push(HX_("batchFinished",4c,81,a0,7f));
	outFields->push(HX_("batchPositionMs",c9,b8,af,9c));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxSound_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(FlxSound_obj,name),HX_("name",4b,72,ff,48)},
	{::hx::fsBool,(int)offsetof(FlxSound_obj,looped),HX_("looped",c3,5f,b9,61)},
	{::hx::fsFloat,(int)offsetof(FlxSound_obj,loopTime),HX_("loopTime",91,a0,6a,3f)},
	{::hx::fsBool,(int)offsetof(FlxSound_obj,autoDestroy),HX_("autoDestroy",4b,d1,69,0a)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxSound_obj,onComplete),HX_("onComplete",f8,d4,7e,5d)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxSound_obj,_sound),HX_("_sound",10,d4,b3,7c)},
	{::hx::fsObject /*  ::gge::framework::flixel::sound::FlxSoundGroup */ ,(int)offsetof(FlxSound_obj,group),HX_("group",3f,b3,f4,99)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxSound_obj,endTime),HX_("endTime",88,85,21,2f)},
	{::hx::fsObject /*  ::gge::framework::flixel::tween::FlxTween */ ,(int)offsetof(FlxSound_obj,fadeTween),HX_("fadeTween",4f,03,59,05)},
	{::hx::fsInt,(int)offsetof(FlxSound_obj,completeCount),HX_("completeCount",56,75,ce,20)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxSound_obj,_completeListeners),HX_("_completeListeners",47,8a,7f,a5)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxSound_obj,_completeScratch),HX_("_completeScratch",02,24,7a,be)},
	{::hx::fsFloat,(int)offsetof(FlxSound_obj,_volume),HX_("_volume",79,3b,ca,cd)},
	{::hx::fsFloat,(int)offsetof(FlxSound_obj,_pan),HX_("_pan",5e,96,20,3f)},
	{::hx::fsBool,(int)offsetof(FlxSound_obj,_paused),HX_("_paused",4d,52,fb,5d)},
	{::hx::fsBool,(int)offsetof(FlxSound_obj,_started),HX_("_started",c2,82,d3,6e)},
	{::hx::fsBool,(int)offsetof(FlxSound_obj,_finishedNotified),HX_("_finishedNotified",49,13,b7,09)},
	{::hx::fsBool,(int)offsetof(FlxSound_obj,_lastCompletedPlayback),HX_("_lastCompletedPlayback",d1,c0,7f,18)},
	{::hx::fsObject /*  ::gge::framework::flixel::sound::FlxSoundPlayback */ ,(int)offsetof(FlxSound_obj,_playback),HX_("_playback",7a,09,e1,8d)},
	{::hx::fsObject /*  ::gge::framework::flixel::sound::SoundClipEntry */ ,(int)offsetof(FlxSound_obj,_clipEntry),HX_("_clipEntry",43,43,40,ea)},
	{::hx::fsObject /*  ::gge::framework::flixel::sound::FlxSoundManager */ ,(int)offsetof(FlxSound_obj,_clipManager),HX_("_clipManager",7e,73,a0,c7)},
	{::hx::fsFloat,(int)offsetof(FlxSound_obj,_lastPositionMs),HX_("_lastPositionMs",04,ff,49,34)},
	{::hx::fsFloat,(int)offsetof(FlxSound_obj,_pendingSeekMs),HX_("_pendingSeekMs",f6,6e,b7,9d)},
	{::hx::fsBool,(int)offsetof(FlxSound_obj,_queued),HX_("_queued",52,63,c8,3d)},
	{::hx::fsObject /*  ::gge::framework::flixel::sound::FlxSoundManager */ ,(int)offsetof(FlxSound_obj,_manager),HX_("_manager",ee,eb,79,4d)},
	{::hx::fsBool,(int)offsetof(FlxSound_obj,_poolable),HX_("_poolable",d5,83,c2,26)},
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
	HX_("loopTime",91,a0,6a,3f),
	HX_("autoDestroy",4b,d1,69,0a),
	HX_("onComplete",f8,d4,7e,5d),
	HX_("_sound",10,d4,b3,7c),
	HX_("group",3f,b3,f4,99),
	HX_("endTime",88,85,21,2f),
	HX_("fadeTween",4f,03,59,05),
	HX_("completeCount",56,75,ce,20),
	HX_("_completeListeners",47,8a,7f,a5),
	HX_("_completeScratch",02,24,7a,be),
	HX_("_volume",79,3b,ca,cd),
	HX_("_pan",5e,96,20,3f),
	HX_("_paused",4d,52,fb,5d),
	HX_("_started",c2,82,d3,6e),
	HX_("_finishedNotified",49,13,b7,09),
	HX_("_lastCompletedPlayback",d1,c0,7f,18),
	HX_("_playback",7a,09,e1,8d),
	HX_("_clipEntry",43,43,40,ea),
	HX_("_clipManager",7e,73,a0,c7),
	HX_("_lastPositionMs",04,ff,49,34),
	HX_("_pendingSeekMs",f6,6e,b7,9d),
	HX_("_queued",52,63,c8,3d),
	HX_("_manager",ee,eb,79,4d),
	HX_("_poolable",d5,83,c2,26),
	HX_("batchPolled",b8,07,b7,f7),
	HX_("batchFinished",4c,81,a0,7f),
	HX_("batchPositionMs",c9,b8,af,9c),
	HX_("attachManager",28,f1,99,2a),
	HX_("load",26,9a,b7,47),
	HX_("loadEmbeddedString",c1,de,91,fc),
	HX_("loadEmbeddedBytes",7b,60,23,8c),
	HX_("play",f4,2d,5a,4a),
	HX_("tryStartPlayback",62,f2,c2,30),
	HX_("pause",f6,d6,57,bd),
	HX_("resume",ad,69,84,08),
	HX_("stop",02,f0,5b,4c),
	HX_("stopFade",9e,fa,6f,96),
	HX_("fadeOut",72,38,3c,31),
	HX_("startVolumeFade",78,87,bf,5a),
	HX_("update",09,86,05,87),
	HX_("finishPlayback",8e,19,01,7c),
	HX_("set_time",0a,e1,14,7b),
	HX_("set_volume",17,38,58,53),
	HX_("set_pan",00,ab,cb,19),
	HX_("set_looped",00,6e,be,55),
	HX_("set_loopTime",0e,78,7d,09),
	HX_("updateVolume",c3,d0,16,5f),
	HX_("recoverAfterDevice",8e,f3,8b,aa),
	HX_("getTweenProperty",6a,3b,1c,74),
	HX_("setTweenProperty",de,28,5e,ca),
	HX_("destroy",fa,2c,86,24),
	HX_("cleanupSource",1f,e4,1d,ca),
	HX_("releaseClip",37,10,ed,df),
	::String(null()) };

::hx::Class FlxSound_obj::__mClass;

static ::String FlxSound_obj_sStaticFields[] = {
	HX_("resolveSoundPath",88,c1,a6,24),
	HX_("normalizeVolume",47,7d,1e,32),
	::String(null())
};

void FlxSound_obj::__register()
{
	FlxSound_obj _hx_dummy;
	FlxSound_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.sound.FlxSound",55,6e,38,33);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxSound_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxSound_obj_sStaticFields);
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

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace sound
