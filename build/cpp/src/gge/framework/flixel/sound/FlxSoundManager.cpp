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
#ifndef INCLUDED_Sys
#include <Sys.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedGroup
#include <gge/framework/flixel/group/FlxTypedGroup.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedGroupIterator
#include <gge/framework/flixel/group/FlxTypedGroupIterator.h>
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
#ifndef INCLUDED_gge_framework_flixel_sound__FlxSoundManager_SoundPlaybackRequest
#include <gge/framework/flixel/sound/_FlxSoundManager/SoundPlaybackRequest.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif
#ifndef INCLUDED_haxe_io_Bytes
#include <haxe/io/Bytes.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_346c12bf50d0c814_27_new,"gge.framework.flixel.sound.FlxSoundManager","new",0x8bffbd8a,"gge.framework.flixel.sound.FlxSoundManager.new","gge/framework/flixel/sound/FlxSoundManager.hx",27,0x1704fb66)
HX_LOCAL_STACK_FRAME(_hx_pos_346c12bf50d0c814_305_stop,"gge.framework.flixel.sound.FlxSoundManager","stop",0xf71f8798,"gge.framework.flixel.sound.FlxSoundManager.stop","gge/framework/flixel/sound/FlxSoundManager.hx",305,0x1704fb66)
HX_LOCAL_STACK_FRAME(_hx_pos_346c12bf50d0c814_319_update,"gge.framework.flixel.sound.FlxSoundManager","update",0x1b8eaf1f,"gge.framework.flixel.sound.FlxSoundManager.update","gge/framework/flixel/sound/FlxSoundManager.hx",319,0x1704fb66)
HX_LOCAL_STACK_FRAME(_hx_pos_346c12bf50d0c814_341_pollPlaybackState,"gge.framework.flixel.sound.FlxSoundManager","pollPlaybackState",0x2a0ccae1,"gge.framework.flixel.sound.FlxSoundManager.pollPlaybackState","gge/framework/flixel/sound/FlxSoundManager.hx",341,0x1704fb66)
HX_LOCAL_STACK_FRAME(_hx_pos_346c12bf50d0c814_422_maintainAudioDevice,"gge.framework.flixel.sound.FlxSoundManager","maintainAudioDevice",0xb87885ab,"gge.framework.flixel.sound.FlxSoundManager.maintainAudioDevice","gge/framework/flixel/sound/FlxSoundManager.hx",422,0x1704fb66)
HX_LOCAL_STACK_FRAME(_hx_pos_346c12bf50d0c814_430_markAudioDeviceLost,"gge.framework.flixel.sound.FlxSoundManager","markAudioDeviceLost",0x436d19ad,"gge.framework.flixel.sound.FlxSoundManager.markAudioDeviceLost","gge/framework/flixel/sound/FlxSoundManager.hx",430,0x1704fb66)
HX_LOCAL_STACK_FRAME(_hx_pos_346c12bf50d0c814_439_recoverActiveSources,"gge.framework.flixel.sound.FlxSoundManager","recoverActiveSources",0xa9812464,"gge.framework.flixel.sound.FlxSoundManager.recoverActiveSources","gge/framework/flixel/sound/FlxSoundManager.hx",439,0x1704fb66)
HX_LOCAL_STACK_FRAME(_hx_pos_346c12bf50d0c814_450_destroy,"gge.framework.flixel.sound.FlxSoundManager","destroy",0x8800f724,"gge.framework.flixel.sound.FlxSoundManager.destroy","gge/framework/flixel/sound/FlxSoundManager.hx",450,0x1704fb66)
HX_LOCAL_STACK_FRAME(_hx_pos_346c12bf50d0c814_514_ensureAudio,"gge.framework.flixel.sound.FlxSoundManager","ensureAudio",0xc8048962,"gge.framework.flixel.sound.FlxSoundManager.ensureAudio","gge/framework/flixel/sound/FlxSoundManager.hx",514,0x1704fb66)
HX_LOCAL_STACK_FRAME(_hx_pos_346c12bf50d0c814_569_recycleSound,"gge.framework.flixel.sound.FlxSoundManager","recycleSound",0xf3a1e552,"gge.framework.flixel.sound.FlxSoundManager.recycleSound","gge/framework/flixel/sound/FlxSoundManager.hx",569,0x1704fb66)
HX_LOCAL_STACK_FRAME(_hx_pos_346c12bf50d0c814_605_processPlayQueue,"gge.framework.flixel.sound.FlxSoundManager","processPlayQueue",0xe2505324,"gge.framework.flixel.sound.FlxSoundManager.processPlayQueue","gge/framework/flixel/sound/FlxSoundManager.hx",605,0x1704fb66)
HX_LOCAL_STACK_FRAME(_hx_pos_346c12bf50d0c814_661_clearQueue,"gge.framework.flixel.sound.FlxSoundManager","clearQueue",0x589738da,"gge.framework.flixel.sound.FlxSoundManager.clearQueue","gge/framework/flixel/sound/FlxSoundManager.hx",661,0x1704fb66)
HX_LOCAL_STACK_FRAME(_hx_pos_346c12bf50d0c814_677_queuePlayback,"gge.framework.flixel.sound.FlxSoundManager","queuePlayback",0xe6ac9a76,"gge.framework.flixel.sound.FlxSoundManager.queuePlayback","gge/framework/flixel/sound/FlxSoundManager.hx",677,0x1704fb66)
HX_LOCAL_STACK_FRAME(_hx_pos_346c12bf50d0c814_706_updateQueuedStartTime,"gge.framework.flixel.sound.FlxSoundManager","updateQueuedStartTime",0x6a00b8fd,"gge.framework.flixel.sound.FlxSoundManager.updateQueuedStartTime","gge/framework/flixel/sound/FlxSoundManager.hx",706,0x1704fb66)
HX_LOCAL_STACK_FRAME(_hx_pos_346c12bf50d0c814_718_cancelQueuedPlayback,"gge.framework.flixel.sound.FlxSoundManager","cancelQueuedPlayback",0x5e6a919e,"gge.framework.flixel.sound.FlxSoundManager.cancelQueuedPlayback","gge/framework/flixel/sound/FlxSoundManager.hx",718,0x1704fb66)
HX_LOCAL_STACK_FRAME(_hx_pos_346c12bf50d0c814_771_acquireClip,"gge.framework.flixel.sound.FlxSoundManager","acquireClip",0x313db0f0,"gge.framework.flixel.sound.FlxSoundManager.acquireClip","gge/framework/flixel/sound/FlxSoundManager.hx",771,0x1704fb66)
HX_LOCAL_STACK_FRAME(_hx_pos_346c12bf50d0c814_791_acquireEmbeddedClip,"gge.framework.flixel.sound.FlxSoundManager","acquireEmbeddedClip",0x5b84a39a,"gge.framework.flixel.sound.FlxSoundManager.acquireEmbeddedClip","gge/framework/flixel/sound/FlxSoundManager.hx",791,0x1704fb66)
HX_LOCAL_STACK_FRAME(_hx_pos_346c12bf50d0c814_889_releaseClip,"gge.framework.flixel.sound.FlxSoundManager","releaseClip",0xa8693761,"gge.framework.flixel.sound.FlxSoundManager.releaseClip","gge/framework/flixel/sound/FlxSoundManager.hx",889,0x1704fb66)
HX_LOCAL_STACK_FRAME(_hx_pos_346c12bf50d0c814_895_releaseEntryIfUnused,"gge.framework.flixel.sound.FlxSoundManager","releaseEntryIfUnused",0xacb440b4,"gge.framework.flixel.sound.FlxSoundManager.releaseEntryIfUnused","gge/framework/flixel/sound/FlxSoundManager.hx",895,0x1704fb66)
HX_LOCAL_STACK_FRAME(_hx_pos_346c12bf50d0c814_919_addSound,"gge.framework.flixel.sound.FlxSoundManager","addSound",0xa21fcd84,"gge.framework.flixel.sound.FlxSoundManager.addSound","gge/framework/flixel/sound/FlxSoundManager.hx",919,0x1704fb66)
HX_LOCAL_STACK_FRAME(_hx_pos_346c12bf50d0c814_926_removeSound,"gge.framework.flixel.sound.FlxSoundManager","removeSound",0x477c9115,"gge.framework.flixel.sound.FlxSoundManager.removeSound","gge/framework/flixel/sound/FlxSoundManager.hx",926,0x1704fb66)
HX_LOCAL_STACK_FRAME(_hx_pos_346c12bf50d0c814_904_embeddedCacheKey,"gge.framework.flixel.sound.FlxSoundManager","embeddedCacheKey",0x79ac0cbd,"gge.framework.flixel.sound.FlxSoundManager.embeddedCacheKey","gge/framework/flixel/sound/FlxSoundManager.hx",904,0x1704fb66)
namespace gge{
namespace framework{
namespace flixel{
namespace sound{

void FlxSoundManager_obj::__construct(){
            	HX_GC_STACKFRAME(&_hx_pos_346c12bf50d0c814_27_new)
HXLINE( 127)		this->processingQueue = false;
HXLINE( 126)		this->playQueue = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 124)		this->pollPositions = ::Array_obj< Float >::__new(0);
HXLINE( 123)		this->pollFinished = ::Array_obj< unsigned char >::__new(0);
HXLINE( 122)		this->pollHandles = ::Array_obj< ::cpp::UInt64 >::__new(0);
HXLINE( 121)		this->pollSounds = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 119)		this->destroying = false;
HXLINE( 117)		this->soundPool = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 115)		this->recoverySnapshot = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 114)		this->stopSnapshot = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 113)		this->updateSnapshot = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 110)		this->audioRecoveryPending = false;
HXLINE( 109)		this->audioRetryAt = ((Float)0);
HXLINE( 107)		this->audioAvailable = false;
HXLINE( 106)		this->audioChecked = false;
HXLINE( 105)		this->_volume = ((Float)1);
HXLINE( 103)		this->queueDroppedCount = 0;
HXLINE( 100)		this->queueRejectedCount = 0;
HXLINE(  97)		this->queueProcessedCount = 0;
HXLINE(  91)		this->queueMaxSize = 128;
HXLINE(  88)		this->deviceGeneration = 0;
HXLINE(  85)		this->audioFailureCount = 0;
HXLINE(  82)		this->deviceRecoveryCount = 0;
HXLINE(  79)		this->deviceLossCount = 0;
HXLINE(  67)		this->poolDiscardCount = 0;
HXLINE(  58)		this->poolMaxSize = 64;
HXLINE(  41)		this->muted = false;
HXLINE(  35)		this->list =  ::gge::framework::flixel::group::FlxTypedGroup_obj::__alloc( HX_CTX ,null());
HXLINE(  32)		this->defaultMusicGroup =  ::gge::framework::flixel::sound::FlxSoundGroup_obj::__alloc( HX_CTX ,null());
HXLINE( 130)		this->namedGroups =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE( 131)		this->defaultMusicGroup->attach(::hx::ObjectPtr<OBJ_>(this),HX_("music",a5,d0,5a,10));
HXLINE( 132)		this->namedGroups->set(HX_("music",a5,d0,5a,10),this->defaultMusicGroup);
            	}

Dynamic FlxSoundManager_obj::__CreateEmpty() { return new FlxSoundManager_obj; }

void *FlxSoundManager_obj::_hx_vtable = 0;

Dynamic FlxSoundManager_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxSoundManager_obj > _hx_result = new FlxSoundManager_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxSoundManager_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x39448696;
}

void FlxSoundManager_obj::stop(){
            	HX_STACKFRAME(&_hx_pos_346c12bf50d0c814_305_stop)
HXLINE( 306)		::Array< ::Dynamic> snapshot = this->stopSnapshot;
HXLINE( 307)		snapshot->resize(0);
HXLINE( 308)		{
HXLINE( 308)			 ::gge::framework::flixel::group::FlxTypedGroupIterator sound = this->list->iterator(null());
HXDLIN( 308)			while(sound->hasNext()){
HXLINE( 308)				 ::gge::framework::flixel::sound::FlxSound sound1 = sound->next().StaticCast<  ::gge::framework::flixel::sound::FlxSound >();
HXDLIN( 308)				if (::hx::IsNotNull( sound1 )) {
HXLINE( 308)					snapshot->push(sound1);
            				}
            			}
            		}
HXLINE( 309)		{
HXLINE( 309)			int _g = 0;
HXDLIN( 309)			while((_g < snapshot->length)){
HXLINE( 309)				 ::gge::framework::flixel::sound::FlxSound sound2 = snapshot->__get(_g).StaticCast<  ::gge::framework::flixel::sound::FlxSound >();
HXDLIN( 309)				_g = (_g + 1);
HXLINE( 310)				bool _hx_tmp;
HXDLIN( 310)				if (::hx::IsNotNull( sound2 )) {
HXLINE( 310)					_hx_tmp = !(sound2->destroyed);
            				}
            				else {
HXLINE( 310)					_hx_tmp = false;
            				}
HXDLIN( 310)				if (_hx_tmp) {
HXLINE( 310)					sound2->stop();
            				}
            			}
            		}
HXLINE( 312)		this->clearQueue(false);
HXLINE( 313)		this->list->get_length();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSoundManager_obj,stop,(void))

void FlxSoundManager_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_346c12bf50d0c814_319_update)
HXLINE( 320)		this->maintainAudioDevice();
HXLINE( 321)		this->processPlayQueue(null());
HXLINE( 322)		if ((this->list->get_length() == 0)) {
HXLINE( 322)			return;
            		}
HXLINE( 325)		::Array< ::Dynamic> snapshot = this->updateSnapshot;
HXLINE( 326)		snapshot->resize(0);
HXLINE( 327)		{
HXLINE( 327)			 ::gge::framework::flixel::group::FlxTypedGroupIterator sound = this->list->iterator(null());
HXDLIN( 327)			while(sound->hasNext()){
HXLINE( 327)				snapshot->push(sound->next().StaticCast<  ::gge::framework::flixel::sound::FlxSound >());
            			}
            		}
HXLINE( 329)		this->pollPlaybackState(snapshot);
HXLINE( 331)		{
HXLINE( 331)			int _g = 0;
HXDLIN( 331)			while((_g < snapshot->length)){
HXLINE( 331)				 ::gge::framework::flixel::sound::FlxSound sound1 = snapshot->__get(_g).StaticCast<  ::gge::framework::flixel::sound::FlxSound >();
HXDLIN( 331)				_g = (_g + 1);
HXLINE( 332)				bool _hx_tmp;
HXDLIN( 332)				if (::hx::IsNotNull( sound1 )) {
HXLINE( 332)					_hx_tmp = !(sound1->destroyed);
            				}
            				else {
HXLINE( 332)					_hx_tmp = false;
            				}
HXDLIN( 332)				if (_hx_tmp) {
HXLINE( 332)					sound1->update(elapsed);
            				}
            			}
            		}
HXLINE( 337)		this->list->get_length();
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSoundManager_obj,update,(void))

void FlxSoundManager_obj::pollPlaybackState(::Array< ::Dynamic> snapshot){
            	HX_STACKFRAME(&_hx_pos_346c12bf50d0c814_341_pollPlaybackState)
HXLINE( 342)		this->pollSounds->resize(0);
HXLINE( 343)		this->pollHandles->resize(0);
HXLINE( 345)		{
HXLINE( 345)			int _g = 0;
HXDLIN( 345)			while((_g < snapshot->length)){
HXLINE( 345)				 ::gge::framework::flixel::sound::FlxSound sound = snapshot->__get(_g).StaticCast<  ::gge::framework::flixel::sound::FlxSound >();
HXDLIN( 345)				_g = (_g + 1);
HXLINE( 346)				if (::hx::IsNull( sound )) {
HXLINE( 346)					continue;
            				}
HXLINE( 347)				bool _hx_tmp;
HXDLIN( 347)				bool _hx_tmp1;
HXDLIN( 347)				bool _hx_tmp2;
HXDLIN( 347)				bool _hx_tmp3;
HXDLIN( 347)				if (!(sound->destroyed)) {
HXLINE( 347)					_hx_tmp3 = sound->_started;
            				}
            				else {
HXLINE( 347)					_hx_tmp3 = false;
            				}
HXDLIN( 347)				if (_hx_tmp3) {
HXLINE( 347)					_hx_tmp2 = !(sound->_finishedNotified);
            				}
            				else {
HXLINE( 347)					_hx_tmp2 = false;
            				}
HXDLIN( 347)				if (_hx_tmp2) {
HXLINE( 347)					_hx_tmp1 = !(sound->_paused);
            				}
            				else {
HXLINE( 347)					_hx_tmp1 = false;
            				}
HXDLIN( 347)				if (_hx_tmp1) {
HXLINE( 347)					_hx_tmp = (( (int)(sound->_playback->_handle) ) != 0);
            				}
            				else {
HXLINE( 347)					_hx_tmp = false;
            				}
HXDLIN( 347)				if (!(_hx_tmp)) {
HXLINE( 348)					sound->batchPolled = false;
HXLINE( 349)					sound->batchFinished = false;
HXLINE( 350)					sound->batchPositionMs = ( (Float)(0) );
HXLINE( 351)					continue;
            				}
HXLINE( 354)				::cpp::UInt64 handle = sound->_playback->_handle;
HXLINE( 355)				if ((( (int)(handle) ) == 0)) {
HXLINE( 355)					continue;
            				}
HXLINE( 357)				this->pollSounds->push(sound);
HXLINE( 358)				this->pollHandles->push(handle);
            			}
            		}
HXLINE( 361)		int count = this->pollSounds->length;
HXLINE( 362)		if ((count == 0)) {
HXLINE( 362)			return;
            		}
HXLINE( 364)		this->pollFinished->resize(count);
HXLINE( 365)		this->pollPositions->resize(count);
HXLINE( 367)		::cpp::Pointer< ::cpp::UInt64 > tmp = ( (::cpp::Pointer< ::cpp::UInt64 >)(::cpp::Pointer_obj::arrayElem(this->pollHandles,0)) );
HXLINE( 369)		::cpp::Pointer< unsigned char > tmp1 = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(this->pollFinished,0)) );
HXLINE( 370)		::cpp::Pointer< Float > tmp2 = ( (::cpp::Pointer< Float >)(::cpp::Pointer_obj::arrayElem(this->pollPositions,0)) );
HXLINE( 366)		abiAudioPollSources(tmp,count,tmp1,tmp2);
HXLINE( 373)		{
HXLINE( 373)			int _g1 = 0;
HXDLIN( 373)			while((_g1 < count)){
HXLINE( 373)				_g1 = (_g1 + 1);
HXDLIN( 373)				int index = (_g1 - 1);
HXLINE( 374)				 ::gge::framework::flixel::sound::FlxSound sound1 = this->pollSounds->__get(index).StaticCast<  ::gge::framework::flixel::sound::FlxSound >();
HXLINE( 375)				sound1->batchFinished = (this->pollFinished->__get(index) != 0);
HXLINE( 376)				sound1->batchPositionMs = (this->pollPositions->__get(index) * ( (Float)(1000) ));
HXLINE( 377)				sound1->batchPolled = true;
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSoundManager_obj,pollPlaybackState,(void))

void FlxSoundManager_obj::maintainAudioDevice(){
            	HX_STACKFRAME(&_hx_pos_346c12bf50d0c814_422_maintainAudioDevice)
HXLINE( 423)		if (this->audioAvailable) {
HXLINE( 424)			if (!(abiAudioIsAvailable())) {
HXLINE( 424)				this->markAudioDeviceLost();
            			}
HXLINE( 425)			return;
            		}
HXLINE( 427)		bool _hx_tmp;
HXDLIN( 427)		if (this->audioRecoveryPending) {
HXLINE( 427)			_hx_tmp = !(this->audioChecked);
            		}
            		else {
HXLINE( 427)			_hx_tmp = false;
            		}
HXDLIN( 427)		if (_hx_tmp) {
HXLINE( 427)			this->ensureAudio();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSoundManager_obj,maintainAudioDevice,(void))

void FlxSoundManager_obj::markAudioDeviceLost(){
            	HX_STACKFRAME(&_hx_pos_346c12bf50d0c814_430_markAudioDeviceLost)
HXLINE( 431)		if (!(this->audioAvailable)) {
HXLINE( 431)			return;
            		}
HXLINE( 432)		this->audioAvailable = false;
HXLINE( 433)		this->audioChecked = false;
HXLINE( 434)		this->audioRecoveryPending = true;
HXLINE( 435)		this->audioRetryAt = (::Sys_obj::time() + ((Float)1.0));
HXLINE( 436)		this->deviceLossCount++;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSoundManager_obj,markAudioDeviceLost,(void))

void FlxSoundManager_obj::recoverActiveSources(){
            	HX_STACKFRAME(&_hx_pos_346c12bf50d0c814_439_recoverActiveSources)
HXLINE( 440)		if ((this->list->get_length() == 0)) {
HXLINE( 440)			return;
            		}
HXLINE( 441)		::Array< ::Dynamic> snapshot = this->recoverySnapshot;
HXLINE( 442)		snapshot->resize(0);
HXLINE( 443)		{
HXLINE( 443)			 ::gge::framework::flixel::group::FlxTypedGroupIterator sound = this->list->iterator(null());
HXDLIN( 443)			while(sound->hasNext()){
HXLINE( 443)				 ::gge::framework::flixel::sound::FlxSound sound1 = sound->next().StaticCast<  ::gge::framework::flixel::sound::FlxSound >();
HXDLIN( 443)				bool _hx_tmp;
HXDLIN( 443)				if (::hx::IsNotNull( sound1 )) {
HXLINE( 443)					_hx_tmp = !(sound1->destroyed);
            				}
            				else {
HXLINE( 443)					_hx_tmp = false;
            				}
HXDLIN( 443)				if (_hx_tmp) {
HXLINE( 443)					snapshot->push(sound1);
            				}
            			}
            		}
HXLINE( 444)		{
HXLINE( 444)			int _g = 0;
HXDLIN( 444)			while((_g < snapshot->length)){
HXLINE( 444)				 ::gge::framework::flixel::sound::FlxSound sound2 = snapshot->__get(_g).StaticCast<  ::gge::framework::flixel::sound::FlxSound >();
HXDLIN( 444)				_g = (_g + 1);
HXLINE( 445)				bool _hx_tmp1;
HXDLIN( 445)				if (::hx::IsNotNull( sound2 )) {
HXLINE( 445)					_hx_tmp1 = !(sound2->destroyed);
            				}
            				else {
HXLINE( 445)					_hx_tmp1 = false;
            				}
HXDLIN( 445)				if (_hx_tmp1) {
HXLINE( 445)					sound2->recoverAfterDevice();
            				}
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSoundManager_obj,recoverActiveSources,(void))

void FlxSoundManager_obj::destroy( ::Dynamic __o_destroySounds){
            		 ::Dynamic destroySounds = __o_destroySounds;
            		if (::hx::IsNull(__o_destroySounds)) destroySounds = true;
            	HX_GC_STACKFRAME(&_hx_pos_346c12bf50d0c814_450_destroy)
HXLINE( 451)		if (!(( (bool)(destroySounds) ))) {
HXLINE( 453)			this->stop();
HXLINE( 454)			this->clearQueue(false);
HXLINE( 455)			return;
            		}
HXLINE( 458)		this->destroying = true;
HXLINE( 459)		this->clearQueue(true);
HXLINE( 460)		::Array< ::Dynamic> snapshot = this->stopSnapshot;
HXLINE( 461)		snapshot->resize(0);
HXLINE( 462)		{
HXLINE( 462)			 ::gge::framework::flixel::group::FlxTypedGroupIterator sound = this->list->iterator(null());
HXDLIN( 462)			while(sound->hasNext()){
HXLINE( 462)				 ::gge::framework::flixel::sound::FlxSound sound1 = sound->next().StaticCast<  ::gge::framework::flixel::sound::FlxSound >();
HXDLIN( 462)				if (::hx::IsNotNull( sound1 )) {
HXLINE( 462)					snapshot->push(sound1);
            				}
            			}
            		}
HXLINE( 463)		this->list->clear();
HXLINE( 465)		{
HXLINE( 465)			int _g = 0;
HXDLIN( 465)			while((_g < snapshot->length)){
HXLINE( 465)				 ::gge::framework::flixel::sound::FlxSound sound2 = snapshot->__get(_g).StaticCast<  ::gge::framework::flixel::sound::FlxSound >();
HXDLIN( 465)				_g = (_g + 1);
HXLINE( 466)				if (::hx::IsNotNull( sound2 )) {
HXLINE( 466)					sound2->destroy();
            				}
            			}
            		}
HXLINE( 469)		this->music = null();
HXLINE( 470)		this->soundPool->resize(0);
HXLINE( 471)		this->playQueue->resize(0);
HXLINE( 474)		if (::hx::IsNotNull( this->namedGroups )) {
HXLINE( 475)			{
HXLINE( 475)				 ::Dynamic group = this->namedGroups->iterator();
HXDLIN( 475)				while(( (bool)(group->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE( 475)					 ::gge::framework::flixel::sound::FlxSoundGroup group1 = ( ( ::gge::framework::flixel::sound::FlxSoundGroup)(group->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) );
HXLINE( 476)					bool _hx_tmp;
HXDLIN( 476)					if (::hx::IsNotNull( group1 )) {
HXLINE( 476)						_hx_tmp = ::hx::IsInstanceNotEq( group1,this->defaultMusicGroup );
            					}
            					else {
HXLINE( 476)						_hx_tmp = false;
            					}
HXDLIN( 476)					if (_hx_tmp) {
HXLINE( 477)						group1->stopFade();
HXLINE( 478)						group1->detach();
HXLINE( 479)						group1->clear();
            					}
            				}
            			}
HXLINE( 482)			this->namedGroups =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            		}
HXLINE( 484)		if (::hx::IsNotNull( this->defaultMusicGroup )) {
HXLINE( 485)			this->defaultMusicGroup->stopFade();
HXLINE( 486)			this->defaultMusicGroup->clear();
HXLINE( 487)			this->defaultMusicGroup->attach(::hx::ObjectPtr<OBJ_>(this),HX_("music",a5,d0,5a,10));
HXLINE( 488)			if (::hx::IsNotNull( this->namedGroups )) {
HXLINE( 488)				this->namedGroups->set(HX_("music",a5,d0,5a,10),this->defaultMusicGroup);
            			}
            		}
HXLINE( 491)		if (::hx::IsNotNull( this->clipCache )) {
HXLINE( 492)			{
HXLINE( 492)				 ::Dynamic entry = this->clipCache->iterator();
HXDLIN( 492)				while(( (bool)(entry->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE( 492)					 ::gge::framework::flixel::sound::SoundClipEntry entry1 = ( ( ::gge::framework::flixel::sound::SoundClipEntry)(entry->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) );
HXLINE( 493)					if (::hx::IsNotNull( entry1 )) {
HXLINE( 494)						if ((( (int)(entry1->handle) ) != 0)) {
HXLINE( 494)							abiAudioClipDestroy(entry1->handle);
            						}
HXLINE( 495)						entry1->handle = ( (::cpp::UInt64)(0) );
HXLINE( 496)						entry1->refs = 0;
HXLINE( 497)						entry1->pins = 0;
            					}
            				}
            			}
HXLINE( 500)			this->clipCache = null();
            		}
HXLINE( 503)		abiAudioShutdown();
HXLINE( 504)		this->audioChecked = false;
HXLINE( 505)		this->audioAvailable = false;
HXLINE( 506)		this->audioRetryAt = ( (Float)(0) );
HXLINE( 507)		this->audioRecoveryPending = false;
HXLINE( 508)		this->destroying = false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSoundManager_obj,destroy,(void))

bool FlxSoundManager_obj::ensureAudio(){
            	HX_STACKFRAME(&_hx_pos_346c12bf50d0c814_514_ensureAudio)
HXLINE( 515)		if (this->audioAvailable) {
HXLINE( 516)			if (abiAudioIsAvailable()) {
HXLINE( 516)				return true;
            			}
HXLINE( 517)			this->markAudioDeviceLost();
            		}
HXLINE( 520)		if (!(this->audioChecked)) {
HXLINE( 521)			Float now = ::Sys_obj::time();
HXLINE( 522)			if ((now >= this->audioRetryAt)) {
HXLINE( 523)				this->audioChecked = true;
HXLINE( 524)				bool initialized = abiAudioInitialize();
HXLINE( 525)				if (initialized) {
HXLINE( 526)					bool wasRecovering = this->audioRecoveryPending;
HXLINE( 527)					this->audioAvailable = true;
HXLINE( 528)					this->audioChecked = true;
HXLINE( 529)					this->audioRetryAt = ( (Float)(0) );
HXLINE( 530)					this->audioRecoveryPending = false;
HXLINE( 531)					this->deviceGeneration++;
HXLINE( 532)					float _hx_tmp;
HXDLIN( 532)					if (this->muted) {
HXLINE( 532)						_hx_tmp = ( (float)(0) );
            					}
            					else {
HXLINE( 532)						_hx_tmp = ( (float)(this->_volume) );
            					}
HXDLIN( 532)					abiAudioSetMasterVolume(_hx_tmp);
HXLINE( 533)					if (wasRecovering) {
HXLINE( 534)						this->deviceRecoveryCount++;
HXLINE( 535)						this->recoverActiveSources();
            					}
HXLINE( 537)					if (!(this->processingQueue)) {
HXLINE( 537)						this->processPlayQueue(null());
            					}
            				}
            				else {
HXLINE( 539)					this->audioAvailable = false;
HXLINE( 540)					this->audioFailureCount++;
HXLINE( 541)					this->audioRecoveryPending = true;
HXLINE( 543)					this->audioRetryAt = (now + ((Float)1.0));
HXLINE( 544)					this->audioChecked = false;
            				}
            			}
            		}
HXLINE( 548)		return this->audioAvailable;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSoundManager_obj,ensureAudio,return )

void FlxSoundManager_obj::recycleSound( ::gge::framework::flixel::sound::FlxSound sound){
            	HX_STACKFRAME(&_hx_pos_346c12bf50d0c814_569_recycleSound)
HXLINE( 570)		bool _hx_tmp;
HXDLIN( 570)		if (::hx::IsNotNull( sound )) {
HXLINE( 570)			_hx_tmp = !(sound->_poolable);
            		}
            		else {
HXLINE( 570)			_hx_tmp = true;
            		}
HXDLIN( 570)		if (_hx_tmp) {
HXLINE( 570)			return;
            		}
HXLINE( 571)		bool _hx_tmp1;
HXDLIN( 571)		bool _hx_tmp2;
HXDLIN( 571)		if (!(this->destroying)) {
HXLINE( 571)			_hx_tmp2 = (this->poolMaxSize <= 0);
            		}
            		else {
HXLINE( 571)			_hx_tmp2 = true;
            		}
HXDLIN( 571)		if (!(_hx_tmp2)) {
HXLINE( 571)			_hx_tmp1 = (this->soundPool->length >= this->poolMaxSize);
            		}
            		else {
HXLINE( 571)			_hx_tmp1 = true;
            		}
HXDLIN( 571)		if (_hx_tmp1) {
HXLINE( 572)			if (!(this->destroying)) {
HXLINE( 572)				this->poolDiscardCount++;
            			}
HXLINE( 573)			return;
            		}
HXLINE( 575)		sound->attachManager(::hx::ObjectPtr<OBJ_>(this));
HXLINE( 576)		this->soundPool->push(sound);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSoundManager_obj,recycleSound,(void))

int FlxSoundManager_obj::processPlayQueue(::hx::Null< bool >  __o_force){
            		bool force = __o_force.Default(false);
            	HX_STACKFRAME(&_hx_pos_346c12bf50d0c814_605_processPlayQueue)
HXLINE( 606)		bool _hx_tmp;
HXDLIN( 606)		bool _hx_tmp1;
HXDLIN( 606)		if (!(this->processingQueue)) {
HXLINE( 606)			_hx_tmp1 = ::hx::IsNull( this->playQueue );
            		}
            		else {
HXLINE( 606)			_hx_tmp1 = true;
            		}
HXDLIN( 606)		if (!(_hx_tmp1)) {
HXLINE( 606)			_hx_tmp = (this->playQueue->length == 0);
            		}
            		else {
HXLINE( 606)			_hx_tmp = true;
            		}
HXDLIN( 606)		if (_hx_tmp) {
HXLINE( 606)			return 0;
            		}
HXLINE( 607)		this->processingQueue = true;
HXLINE( 608)		int processed = 0;
HXLINE( 610)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 611)			bool _hx_tmp2;
HXDLIN( 611)			if (force) {
HXLINE( 611)				_hx_tmp2 = !(this->audioAvailable);
            			}
            			else {
HXLINE( 611)				_hx_tmp2 = false;
            			}
HXDLIN( 611)			if (_hx_tmp2) {
HXLINE( 612)				this->audioChecked = false;
HXLINE( 613)				this->audioRetryAt = ( (Float)(0) );
            			}
HXLINE( 615)			bool _hx_tmp3;
HXDLIN( 615)			if (!(this->audioAvailable)) {
HXLINE( 615)				_hx_tmp3 = !(this->ensureAudio());
            			}
            			else {
HXLINE( 615)				_hx_tmp3 = false;
            			}
HXDLIN( 615)			if (_hx_tmp3) {
HXLINE( 616)				this->processingQueue = false;
HXLINE( 617)				return 0;
            			}
HXLINE( 621)			while((0 < this->playQueue->length)){
HXLINE( 622)				 ::gge::framework::flixel::sound::_FlxSoundManager::SoundPlaybackRequest request = this->playQueue->__get(0).StaticCast<  ::gge::framework::flixel::sound::_FlxSoundManager::SoundPlaybackRequest >();
HXLINE( 623)				bool _hx_tmp4;
HXDLIN( 623)				if (::hx::IsNotNull( request )) {
HXLINE( 623)					_hx_tmp4 = ::hx::IsNull( request->sound );
            				}
            				else {
HXLINE( 623)					_hx_tmp4 = true;
            				}
HXDLIN( 623)				if (_hx_tmp4) {
HXLINE( 624)					this->playQueue->removeRange(0,1);
HXLINE( 625)					this->queueDroppedCount++;
HXLINE( 626)					continue;
            				}
HXLINE( 628)				 ::gge::framework::flixel::sound::FlxSound sound = request->sound;
HXLINE( 629)				bool _hx_tmp5;
HXDLIN( 629)				if (!(sound->destroyed)) {
HXLINE( 629)					Float _hx_tmp6;
HXDLIN( 629)					bool _hx_tmp7;
HXDLIN( 629)					if (::hx::IsNotNull( sound->_clipEntry )) {
HXLINE( 629)						_hx_tmp7 = !(::Math_obj::isFinite(sound->_clipEntry->duration));
            					}
            					else {
HXLINE( 629)						_hx_tmp7 = true;
            					}
HXDLIN( 629)					if (_hx_tmp7) {
HXLINE( 629)						_hx_tmp6 = ( (Float)(0) );
            					}
            					else {
HXLINE( 629)						_hx_tmp6 = ::Math_obj::max(( (Float)(0) ),sound->_clipEntry->duration);
            					}
HXDLIN( 629)					_hx_tmp5 = (_hx_tmp6 <= 0);
            				}
            				else {
HXLINE( 629)					_hx_tmp5 = true;
            				}
HXDLIN( 629)				if (_hx_tmp5) {
HXLINE( 630)					sound->_queued = false;
HXLINE( 631)					this->playQueue->removeRange(0,1);
HXLINE( 632)					this->queueDroppedCount++;
HXLINE( 633)					continue;
            				}
HXLINE( 636)				if (sound->tryStartPlayback(request->forceRestart,request->startTime,request->endTime)) {
HXLINE( 637)					sound->_queued = false;
HXLINE( 638)					this->playQueue->removeRange(0,1);
HXLINE( 639)					processed = (processed + 1);
HXLINE( 640)					this->queueProcessedCount++;
HXLINE( 641)					continue;
            				}
HXLINE( 644)				goto _hx_goto_22;
            			}
            			_hx_goto_22:;
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 646)				{
HXLINE( 646)					null();
            				}
HXLINE( 647)				this->processingQueue = false;
HXLINE( 648)				HX_STACK_DO_THROW(_g);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 651)		this->processingQueue = false;
HXLINE( 652)		return processed;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSoundManager_obj,processPlayQueue,return )

int FlxSoundManager_obj::clearQueue( ::Dynamic __o_destroyQueued){
            		 ::Dynamic destroyQueued = __o_destroyQueued;
            		if (::hx::IsNull(__o_destroyQueued)) destroyQueued = true;
            	HX_STACKFRAME(&_hx_pos_346c12bf50d0c814_661_clearQueue)
HXLINE( 662)		bool _hx_tmp;
HXDLIN( 662)		if (::hx::IsNotNull( this->playQueue )) {
HXLINE( 662)			_hx_tmp = (this->playQueue->length == 0);
            		}
            		else {
HXLINE( 662)			_hx_tmp = true;
            		}
HXDLIN( 662)		if (_hx_tmp) {
HXLINE( 662)			return 0;
            		}
HXLINE( 663)		::Array< ::Dynamic> snapshot = this->playQueue->copy();
HXLINE( 664)		this->playQueue->resize(0);
HXLINE( 665)		{
HXLINE( 665)			int _g = 0;
HXDLIN( 665)			while((_g < snapshot->length)){
HXLINE( 665)				 ::gge::framework::flixel::sound::_FlxSoundManager::SoundPlaybackRequest request = snapshot->__get(_g).StaticCast<  ::gge::framework::flixel::sound::_FlxSoundManager::SoundPlaybackRequest >();
HXDLIN( 665)				_g = (_g + 1);
HXLINE( 666)				bool _hx_tmp1;
HXDLIN( 666)				if (::hx::IsNotNull( request )) {
HXLINE( 666)					_hx_tmp1 = ::hx::IsNull( request->sound );
            				}
            				else {
HXLINE( 666)					_hx_tmp1 = true;
            				}
HXDLIN( 666)				if (_hx_tmp1) {
HXLINE( 666)					continue;
            				}
HXLINE( 667)				 ::gge::framework::flixel::sound::FlxSound sound = request->sound;
HXLINE( 668)				sound->_queued = false;
HXLINE( 669)				this->queueDroppedCount++;
HXLINE( 670)				bool _hx_tmp2;
HXDLIN( 670)				if (( (bool)(destroyQueued) )) {
HXLINE( 670)					_hx_tmp2 = !(sound->destroyed);
            				}
            				else {
HXLINE( 670)					_hx_tmp2 = false;
            				}
HXDLIN( 670)				if (_hx_tmp2) {
HXLINE( 670)					sound->destroy();
            				}
            			}
            		}
HXLINE( 672)		return snapshot->length;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSoundManager_obj,clearQueue,return )

bool FlxSoundManager_obj::queuePlayback( ::gge::framework::flixel::sound::FlxSound sound,::hx::Null< bool >  __o_forceRestart,::hx::Null< Float >  __o_startTime, ::Dynamic endTime){
            		bool forceRestart = __o_forceRestart.Default(false);
            		Float startTime = __o_startTime.Default(0);
            	HX_GC_STACKFRAME(&_hx_pos_346c12bf50d0c814_677_queuePlayback)
HXLINE( 678)		bool _hx_tmp;
HXDLIN( 678)		bool _hx_tmp1;
HXDLIN( 678)		if (::hx::IsNotNull( sound )) {
HXLINE( 678)			_hx_tmp1 = sound->destroyed;
            		}
            		else {
HXLINE( 678)			_hx_tmp1 = true;
            		}
HXDLIN( 678)		if (!(_hx_tmp1)) {
HXLINE( 678)			Float _hx_tmp2;
HXDLIN( 678)			bool _hx_tmp3;
HXDLIN( 678)			if (::hx::IsNotNull( sound->_clipEntry )) {
HXLINE( 678)				_hx_tmp3 = !(::Math_obj::isFinite(sound->_clipEntry->duration));
            			}
            			else {
HXLINE( 678)				_hx_tmp3 = true;
            			}
HXDLIN( 678)			if (_hx_tmp3) {
HXLINE( 678)				_hx_tmp2 = ( (Float)(0) );
            			}
            			else {
HXLINE( 678)				_hx_tmp2 = ::Math_obj::max(( (Float)(0) ),sound->_clipEntry->duration);
            			}
HXDLIN( 678)			_hx_tmp = (_hx_tmp2 <= 0);
            		}
            		else {
HXLINE( 678)			_hx_tmp = true;
            		}
HXDLIN( 678)		if (_hx_tmp) {
HXLINE( 679)			this->queueRejectedCount++;
HXLINE( 680)			return false;
            		}
HXLINE( 682)		if (::hx::IsNull( sound->_manager )) {
HXLINE( 682)			sound->attachManager(::hx::ObjectPtr<OBJ_>(this));
            		}
HXLINE( 684)		{
HXLINE( 684)			int _g = 0;
HXDLIN( 684)			::Array< ::Dynamic> _g1 = this->playQueue;
HXDLIN( 684)			while((_g < _g1->length)){
HXLINE( 684)				 ::gge::framework::flixel::sound::_FlxSoundManager::SoundPlaybackRequest request = _g1->__get(_g).StaticCast<  ::gge::framework::flixel::sound::_FlxSoundManager::SoundPlaybackRequest >();
HXDLIN( 684)				_g = (_g + 1);
HXLINE( 685)				bool _hx_tmp4;
HXDLIN( 685)				if (::hx::IsNotNull( request )) {
HXLINE( 685)					_hx_tmp4 = ::hx::IsInstanceEq( request->sound,sound );
            				}
            				else {
HXLINE( 685)					_hx_tmp4 = false;
            				}
HXDLIN( 685)				if (_hx_tmp4) {
HXLINE( 686)					bool _hx_tmp5;
HXDLIN( 686)					if (!(request->forceRestart)) {
HXLINE( 686)						_hx_tmp5 = forceRestart;
            					}
            					else {
HXLINE( 686)						_hx_tmp5 = true;
            					}
HXDLIN( 686)					request->forceRestart = _hx_tmp5;
HXLINE( 687)					Float _hx_tmp6;
HXDLIN( 687)					bool _hx_tmp7;
HXDLIN( 687)					if (::Math_obj::isFinite(startTime)) {
HXLINE( 687)						_hx_tmp7 = (startTime > 0);
            					}
            					else {
HXLINE( 687)						_hx_tmp7 = false;
            					}
HXDLIN( 687)					if (_hx_tmp7) {
HXLINE( 687)						_hx_tmp6 = startTime;
            					}
            					else {
HXLINE( 687)						_hx_tmp6 = ( (Float)(0) );
            					}
HXDLIN( 687)					request->startTime = _hx_tmp6;
HXLINE( 688)					 ::Dynamic _hx_tmp8;
HXDLIN( 688)					bool _hx_tmp9;
HXDLIN( 688)					bool _hx_tmp10;
HXDLIN( 688)					if (::hx::IsNotNull( endTime )) {
HXLINE( 688)						_hx_tmp10 = ::Math_obj::isFinite(( (Float)(endTime) ));
            					}
            					else {
HXLINE( 688)						_hx_tmp10 = false;
            					}
HXDLIN( 688)					if (_hx_tmp10) {
HXLINE( 688)						_hx_tmp9 = ::hx::IsGreater( endTime,0 );
            					}
            					else {
HXLINE( 688)						_hx_tmp9 = false;
            					}
HXDLIN( 688)					if (_hx_tmp9) {
HXLINE( 688)						_hx_tmp8 = endTime;
            					}
            					else {
HXLINE( 688)						_hx_tmp8 = null();
            					}
HXDLIN( 688)					request->endTime = _hx_tmp8;
HXLINE( 689)					sound->_queued = true;
HXLINE( 690)					this->addSound(sound);
HXLINE( 691)					return true;
            				}
            			}
            		}
HXLINE( 695)		if ((this->playQueue->length >= this->queueMaxSize)) {
HXLINE( 696)			this->queueRejectedCount++;
HXLINE( 697)			return false;
            		}
HXLINE( 699)		this->playQueue->push( ::gge::framework::flixel::sound::_FlxSoundManager::SoundPlaybackRequest_obj::__alloc( HX_CTX ,sound,forceRestart,startTime,endTime));
HXLINE( 700)		sound->_queued = true;
HXLINE( 701)		this->addSound(sound);
HXLINE( 702)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC4(FlxSoundManager_obj,queuePlayback,return )

void FlxSoundManager_obj::updateQueuedStartTime( ::gge::framework::flixel::sound::FlxSound sound,Float startTimeMs){
            	HX_STACKFRAME(&_hx_pos_346c12bf50d0c814_706_updateQueuedStartTime)
HXLINE( 707)		bool _hx_tmp;
HXDLIN( 707)		if (::hx::IsNotNull( sound )) {
HXLINE( 707)			_hx_tmp = (this->playQueue->length == 0);
            		}
            		else {
HXLINE( 707)			_hx_tmp = true;
            		}
HXDLIN( 707)		if (_hx_tmp) {
HXLINE( 707)			return;
            		}
HXLINE( 708)		Float safeStart;
HXDLIN( 708)		bool safeStart1;
HXDLIN( 708)		if (::Math_obj::isFinite(startTimeMs)) {
HXLINE( 708)			safeStart1 = (startTimeMs > 0);
            		}
            		else {
HXLINE( 708)			safeStart1 = false;
            		}
HXDLIN( 708)		if (safeStart1) {
HXLINE( 708)			safeStart = startTimeMs;
            		}
            		else {
HXLINE( 708)			safeStart = ( (Float)(0) );
            		}
HXLINE( 709)		{
HXLINE( 709)			int _g = 0;
HXDLIN( 709)			::Array< ::Dynamic> _g1 = this->playQueue;
HXDLIN( 709)			while((_g < _g1->length)){
HXLINE( 709)				 ::gge::framework::flixel::sound::_FlxSoundManager::SoundPlaybackRequest request = _g1->__get(_g).StaticCast<  ::gge::framework::flixel::sound::_FlxSoundManager::SoundPlaybackRequest >();
HXDLIN( 709)				_g = (_g + 1);
HXLINE( 710)				bool _hx_tmp1;
HXDLIN( 710)				if (::hx::IsNotNull( request )) {
HXLINE( 710)					_hx_tmp1 = ::hx::IsInstanceEq( request->sound,sound );
            				}
            				else {
HXLINE( 710)					_hx_tmp1 = false;
            				}
HXDLIN( 710)				if (_hx_tmp1) {
HXLINE( 711)					request->startTime = safeStart;
HXLINE( 712)					goto _hx_goto_28;
            				}
            			}
            			_hx_goto_28:;
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxSoundManager_obj,updateQueuedStartTime,(void))

bool FlxSoundManager_obj::cancelQueuedPlayback( ::gge::framework::flixel::sound::FlxSound sound){
            	HX_STACKFRAME(&_hx_pos_346c12bf50d0c814_718_cancelQueuedPlayback)
HXLINE( 719)		if (::hx::IsNull( sound )) {
HXLINE( 719)			return false;
            		}
HXLINE( 720)		bool removed = false;
HXLINE( 721)		int index = 0;
HXLINE( 722)		while(true){
HXLINE( 722)			bool _hx_tmp;
HXDLIN( 722)			if (::hx::IsNotNull( this->playQueue )) {
HXLINE( 722)				_hx_tmp = (index < this->playQueue->length);
            			}
            			else {
HXLINE( 722)				_hx_tmp = false;
            			}
HXDLIN( 722)			if (!(_hx_tmp)) {
HXLINE( 722)				goto _hx_goto_30;
            			}
HXLINE( 723)			 ::gge::framework::flixel::sound::_FlxSoundManager::SoundPlaybackRequest request = this->playQueue->__get(index).StaticCast<  ::gge::framework::flixel::sound::_FlxSoundManager::SoundPlaybackRequest >();
HXLINE( 724)			bool _hx_tmp1;
HXDLIN( 724)			if (::hx::IsNotNull( request )) {
HXLINE( 724)				_hx_tmp1 = ::hx::IsInstanceEq( request->sound,sound );
            			}
            			else {
HXLINE( 724)				_hx_tmp1 = true;
            			}
HXDLIN( 724)			if (_hx_tmp1) {
HXLINE( 725)				if (::hx::IsNotNull( request )) {
HXLINE( 725)					this->queueDroppedCount++;
            				}
HXLINE( 726)				this->playQueue->removeRange(index,1);
HXLINE( 727)				removed = true;
            			}
            			else {
HXLINE( 729)				index = (index + 1);
            			}
            		}
            		_hx_goto_30:;
HXLINE( 732)		sound->_queued = false;
HXLINE( 733)		return removed;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSoundManager_obj,cancelQueuedPlayback,return )

 ::gge::framework::flixel::sound::SoundClipEntry FlxSoundManager_obj::acquireClip(::String path, ::Dynamic __o_incrementRef){
            		 ::Dynamic incrementRef = __o_incrementRef;
            		if (::hx::IsNull(__o_incrementRef)) incrementRef = true;
            	HX_GC_STACKFRAME(&_hx_pos_346c12bf50d0c814_771_acquireClip)
HXLINE( 772)		bool _hx_tmp;
HXDLIN( 772)		if (::hx::IsNotNull( path )) {
HXLINE( 772)			_hx_tmp = (path.length == 0);
            		}
            		else {
HXLINE( 772)			_hx_tmp = true;
            		}
HXDLIN( 772)		if (_hx_tmp) {
HXLINE( 772)			return null();
            		}
HXLINE( 773)		if (::hx::IsNull( this->clipCache )) {
HXLINE( 773)			this->clipCache =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            		}
HXLINE( 775)		 ::gge::framework::flixel::sound::SoundClipEntry cached = ( ( ::gge::framework::flixel::sound::SoundClipEntry)(this->clipCache->get(path)) );
HXLINE( 776)		bool _hx_tmp1;
HXDLIN( 776)		if (::hx::IsNotNull( cached )) {
HXLINE( 776)			_hx_tmp1 = (( (int)(cached->handle) ) != 0);
            		}
            		else {
HXLINE( 776)			_hx_tmp1 = false;
            		}
HXDLIN( 776)		if (_hx_tmp1) {
HXLINE( 777)			if (( (bool)(incrementRef) )) {
HXLINE( 777)				cached->refs++;
            			}
HXLINE( 778)			return cached;
            		}
HXLINE( 781)		::cpp::UInt64 handle = abiAudioLoadAudio(path);
HXLINE( 782)		if ((( (int)(handle) ) == 0)) {
HXLINE( 782)			return null();
            		}
HXLINE( 784)		 ::gge::framework::flixel::sound::SoundClipEntry entry =  ::gge::framework::flixel::sound::SoundClipEntry_obj::__alloc( HX_CTX ,path,handle,(abiAudioClipGetDuration(handle) * ( (Float)(1000) )));
HXLINE( 785)		int _hx_tmp2;
HXDLIN( 785)		if (( (bool)(incrementRef) )) {
HXLINE( 785)			_hx_tmp2 = 1;
            		}
            		else {
HXLINE( 785)			_hx_tmp2 = 0;
            		}
HXDLIN( 785)		entry->refs = _hx_tmp2;
HXLINE( 786)		this->clipCache->set(path,entry);
HXLINE( 787)		return entry;
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxSoundManager_obj,acquireClip,return )

 ::gge::framework::flixel::sound::SoundClipEntry FlxSoundManager_obj::acquireEmbeddedClip(::String key, ::haxe::io::Bytes bytes, ::Dynamic __o_incrementRef){
            		 ::Dynamic incrementRef = __o_incrementRef;
            		if (::hx::IsNull(__o_incrementRef)) incrementRef = true;
            	HX_GC_STACKFRAME(&_hx_pos_346c12bf50d0c814_791_acquireEmbeddedClip)
HXLINE( 792)		if (::hx::IsNull( this->clipCache )) {
HXLINE( 792)			this->clipCache =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            		}
HXLINE( 793)		bool _hx_tmp;
HXDLIN( 793)		if (::hx::IsNotNull( bytes )) {
HXLINE( 793)			_hx_tmp = (bytes->length == 0);
            		}
            		else {
HXLINE( 793)			_hx_tmp = true;
            		}
HXDLIN( 793)		if (_hx_tmp) {
HXLINE( 793)			return null();
            		}
HXLINE( 795)		::String cacheKey = ::gge::framework::flixel::sound::FlxSoundManager_obj::embeddedCacheKey(key,bytes);
HXLINE( 796)		 ::gge::framework::flixel::sound::SoundClipEntry cached = ( ( ::gge::framework::flixel::sound::SoundClipEntry)(this->clipCache->get(cacheKey)) );
HXLINE( 797)		bool _hx_tmp1;
HXDLIN( 797)		if (::hx::IsNotNull( cached )) {
HXLINE( 797)			_hx_tmp1 = (( (int)(cached->handle) ) != 0);
            		}
            		else {
HXLINE( 797)			_hx_tmp1 = false;
            		}
HXDLIN( 797)		if (_hx_tmp1) {
HXLINE( 798)			if (( (bool)(incrementRef) )) {
HXLINE( 798)				cached->refs++;
            			}
HXLINE( 799)			return cached;
            		}
HXLINE( 802)		::cpp::Pointer< unsigned char > tmp = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(bytes->b,0)) );
HXDLIN( 802)		::cpp::UInt64 handle = abiAudioLoadAudioFromMemory(tmp,bytes->length);
HXLINE( 803)		if ((( (int)(handle) ) == 0)) {
HXLINE( 803)			return null();
            		}
HXLINE( 805)		 ::gge::framework::flixel::sound::SoundClipEntry entry =  ::gge::framework::flixel::sound::SoundClipEntry_obj::__alloc( HX_CTX ,cacheKey,handle,(abiAudioClipGetDuration(handle) * ( (Float)(1000) )));
HXLINE( 806)		int _hx_tmp2;
HXDLIN( 806)		if (( (bool)(incrementRef) )) {
HXLINE( 806)			_hx_tmp2 = 1;
            		}
            		else {
HXLINE( 806)			_hx_tmp2 = 0;
            		}
HXDLIN( 806)		entry->refs = _hx_tmp2;
HXLINE( 807)		this->clipCache->set(cacheKey,entry);
HXLINE( 808)		return entry;
            	}


HX_DEFINE_DYNAMIC_FUNC3(FlxSoundManager_obj,acquireEmbeddedClip,return )

void FlxSoundManager_obj::releaseClip( ::gge::framework::flixel::sound::SoundClipEntry entry){
            	HX_STACKFRAME(&_hx_pos_346c12bf50d0c814_889_releaseClip)
HXLINE( 890)		if (::hx::IsNull( entry )) {
HXLINE( 890)			return;
            		}
HXLINE( 891)		if ((entry->refs > 0)) {
HXLINE( 891)			entry->refs--;
            		}
HXLINE( 892)		this->releaseEntryIfUnused(entry);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSoundManager_obj,releaseClip,(void))

void FlxSoundManager_obj::releaseEntryIfUnused( ::gge::framework::flixel::sound::SoundClipEntry entry){
            	HX_STACKFRAME(&_hx_pos_346c12bf50d0c814_895_releaseEntryIfUnused)
HXLINE( 896)		bool _hx_tmp;
HXDLIN( 896)		bool _hx_tmp1;
HXDLIN( 896)		if (::hx::IsNotNull( entry )) {
HXLINE( 896)			_hx_tmp1 = (entry->refs > 0);
            		}
            		else {
HXLINE( 896)			_hx_tmp1 = true;
            		}
HXDLIN( 896)		if (!(_hx_tmp1)) {
HXLINE( 896)			_hx_tmp = (entry->pins > 0);
            		}
            		else {
HXLINE( 896)			_hx_tmp = true;
            		}
HXDLIN( 896)		if (_hx_tmp) {
HXLINE( 896)			return;
            		}
HXLINE( 897)		bool _hx_tmp2;
HXDLIN( 897)		if (::hx::IsNotNull( this->clipCache )) {
HXLINE( 897)			_hx_tmp2 = ::hx::IsInstanceEq( this->clipCache->get(entry->path),entry );
            		}
            		else {
HXLINE( 897)			_hx_tmp2 = false;
            		}
HXDLIN( 897)		if (_hx_tmp2) {
HXLINE( 897)			this->clipCache->remove(entry->path);
            		}
HXLINE( 898)		if ((( (int)(entry->handle) ) != 0)) {
HXLINE( 899)			abiAudioClipDestroy(entry->handle);
HXLINE( 900)			entry->handle = ( (::cpp::UInt64)(0) );
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSoundManager_obj,releaseEntryIfUnused,(void))

void FlxSoundManager_obj::addSound( ::gge::framework::flixel::sound::FlxSound sound){
            	HX_STACKFRAME(&_hx_pos_346c12bf50d0c814_919_addSound)
HXLINE( 920)		if (::hx::IsNull( sound )) {
HXLINE( 920)			return;
            		}
HXLINE( 921)		if (::hx::IsNull( sound->_manager )) {
HXLINE( 921)			sound->attachManager(::hx::ObjectPtr<OBJ_>(this));
            		}
HXLINE( 922)		this->list->add(sound).StaticCast<  ::gge::framework::flixel::sound::FlxSound >();
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSoundManager_obj,addSound,(void))

void FlxSoundManager_obj::removeSound( ::gge::framework::flixel::sound::FlxSound sound){
            	HX_STACKFRAME(&_hx_pos_346c12bf50d0c814_926_removeSound)
HXLINE( 927)		if (::hx::IsNull( sound )) {
HXLINE( 927)			return;
            		}
HXLINE( 928)		if (::hx::IsInstanceEq( this->music,sound )) {
HXLINE( 928)			this->music = null();
            		}
HXLINE( 929)		this->cancelQueuedPlayback(sound);
HXLINE( 931)		this->list->remove(sound,null()).StaticCast<  ::gge::framework::flixel::sound::FlxSound >();
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSoundManager_obj,removeSound,(void))

::String FlxSoundManager_obj::embeddedCacheKey(::String key, ::haxe::io::Bytes bytes){
            	HX_STACKFRAME(&_hx_pos_346c12bf50d0c814_904_embeddedCacheKey)
HXLINE( 905)		bool _hx_tmp;
HXDLIN( 905)		if (::hx::IsNotNull( key )) {
HXLINE( 905)			_hx_tmp = (key.length > 0);
            		}
            		else {
HXLINE( 905)			_hx_tmp = false;
            		}
HXDLIN( 905)		if (_hx_tmp) {
HXLINE( 905)			return (HX_("\x01""resource:",8b,4f,fb,f9) + key);
            		}
HXLINE( 906)		int hash = (int)-2128831035;
HXLINE( 907)		{
HXLINE( 907)			int _g = 0;
HXDLIN( 907)			int _g1 = bytes->length;
HXDLIN( 907)			while((_g < _g1)){
HXLINE( 907)				_g = (_g + 1);
HXLINE( 908)				hash = ((hash ^ ( (int)(bytes->b->__get((_g - 1))) )) * 16777619);
            			}
            		}
HXLINE( 910)		return (((HX_("\x01""resource:",8b,4f,fb,f9) + bytes->length) + HX_(":",3a,00,00,00)) + hash);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxSoundManager_obj,embeddedCacheKey,return )


::hx::ObjectPtr< FlxSoundManager_obj > FlxSoundManager_obj::__new() {
	::hx::ObjectPtr< FlxSoundManager_obj > __this = new FlxSoundManager_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxSoundManager_obj > FlxSoundManager_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxSoundManager_obj *__this = (FlxSoundManager_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxSoundManager_obj), true, "gge.framework.flixel.sound.FlxSoundManager"));
	*(void **)__this = FlxSoundManager_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

FlxSoundManager_obj::FlxSoundManager_obj()
{
}

void FlxSoundManager_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxSoundManager);
	HX_MARK_MEMBER_NAME(music,"music");
	HX_MARK_MEMBER_NAME(defaultMusicGroup,"defaultMusicGroup");
	HX_MARK_MEMBER_NAME(list,"list");
	HX_MARK_MEMBER_NAME(muted,"muted");
	HX_MARK_MEMBER_NAME(poolMaxSize,"poolMaxSize");
	HX_MARK_MEMBER_NAME(poolDiscardCount,"poolDiscardCount");
	HX_MARK_MEMBER_NAME(deviceLossCount,"deviceLossCount");
	HX_MARK_MEMBER_NAME(deviceRecoveryCount,"deviceRecoveryCount");
	HX_MARK_MEMBER_NAME(audioFailureCount,"audioFailureCount");
	HX_MARK_MEMBER_NAME(deviceGeneration,"deviceGeneration");
	HX_MARK_MEMBER_NAME(queueMaxSize,"queueMaxSize");
	HX_MARK_MEMBER_NAME(queueProcessedCount,"queueProcessedCount");
	HX_MARK_MEMBER_NAME(queueRejectedCount,"queueRejectedCount");
	HX_MARK_MEMBER_NAME(queueDroppedCount,"queueDroppedCount");
	HX_MARK_MEMBER_NAME(_volume,"_volume");
	HX_MARK_MEMBER_NAME(audioChecked,"audioChecked");
	HX_MARK_MEMBER_NAME(audioAvailable,"audioAvailable");
	HX_MARK_MEMBER_NAME(audioRetryAt,"audioRetryAt");
	HX_MARK_MEMBER_NAME(audioRecoveryPending,"audioRecoveryPending");
	HX_MARK_MEMBER_NAME(clipCache,"clipCache");
	HX_MARK_MEMBER_NAME(updateSnapshot,"updateSnapshot");
	HX_MARK_MEMBER_NAME(stopSnapshot,"stopSnapshot");
	HX_MARK_MEMBER_NAME(recoverySnapshot,"recoverySnapshot");
	HX_MARK_MEMBER_NAME(soundPool,"soundPool");
	HX_MARK_MEMBER_NAME(namedGroups,"namedGroups");
	HX_MARK_MEMBER_NAME(destroying,"destroying");
	HX_MARK_MEMBER_NAME(pollSounds,"pollSounds");
	HX_MARK_MEMBER_NAME(pollHandles,"pollHandles");
	HX_MARK_MEMBER_NAME(pollFinished,"pollFinished");
	HX_MARK_MEMBER_NAME(pollPositions,"pollPositions");
	HX_MARK_MEMBER_NAME(playQueue,"playQueue");
	HX_MARK_MEMBER_NAME(processingQueue,"processingQueue");
	HX_MARK_END_CLASS();
}

void FlxSoundManager_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(music,"music");
	HX_VISIT_MEMBER_NAME(defaultMusicGroup,"defaultMusicGroup");
	HX_VISIT_MEMBER_NAME(list,"list");
	HX_VISIT_MEMBER_NAME(muted,"muted");
	HX_VISIT_MEMBER_NAME(poolMaxSize,"poolMaxSize");
	HX_VISIT_MEMBER_NAME(poolDiscardCount,"poolDiscardCount");
	HX_VISIT_MEMBER_NAME(deviceLossCount,"deviceLossCount");
	HX_VISIT_MEMBER_NAME(deviceRecoveryCount,"deviceRecoveryCount");
	HX_VISIT_MEMBER_NAME(audioFailureCount,"audioFailureCount");
	HX_VISIT_MEMBER_NAME(deviceGeneration,"deviceGeneration");
	HX_VISIT_MEMBER_NAME(queueMaxSize,"queueMaxSize");
	HX_VISIT_MEMBER_NAME(queueProcessedCount,"queueProcessedCount");
	HX_VISIT_MEMBER_NAME(queueRejectedCount,"queueRejectedCount");
	HX_VISIT_MEMBER_NAME(queueDroppedCount,"queueDroppedCount");
	HX_VISIT_MEMBER_NAME(_volume,"_volume");
	HX_VISIT_MEMBER_NAME(audioChecked,"audioChecked");
	HX_VISIT_MEMBER_NAME(audioAvailable,"audioAvailable");
	HX_VISIT_MEMBER_NAME(audioRetryAt,"audioRetryAt");
	HX_VISIT_MEMBER_NAME(audioRecoveryPending,"audioRecoveryPending");
	HX_VISIT_MEMBER_NAME(clipCache,"clipCache");
	HX_VISIT_MEMBER_NAME(updateSnapshot,"updateSnapshot");
	HX_VISIT_MEMBER_NAME(stopSnapshot,"stopSnapshot");
	HX_VISIT_MEMBER_NAME(recoverySnapshot,"recoverySnapshot");
	HX_VISIT_MEMBER_NAME(soundPool,"soundPool");
	HX_VISIT_MEMBER_NAME(namedGroups,"namedGroups");
	HX_VISIT_MEMBER_NAME(destroying,"destroying");
	HX_VISIT_MEMBER_NAME(pollSounds,"pollSounds");
	HX_VISIT_MEMBER_NAME(pollHandles,"pollHandles");
	HX_VISIT_MEMBER_NAME(pollFinished,"pollFinished");
	HX_VISIT_MEMBER_NAME(pollPositions,"pollPositions");
	HX_VISIT_MEMBER_NAME(playQueue,"playQueue");
	HX_VISIT_MEMBER_NAME(processingQueue,"processingQueue");
}

::hx::Val FlxSoundManager_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"list") ) { return ::hx::Val( list ); }
		if (HX_FIELD_EQ(inName,"stop") ) { return ::hx::Val( stop_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"music") ) { return ::hx::Val( music ); }
		if (HX_FIELD_EQ(inName,"muted") ) { return ::hx::Val( muted ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"_volume") ) { return ::hx::Val( _volume ); }
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"addSound") ) { return ::hx::Val( addSound_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"clipCache") ) { return ::hx::Val( clipCache ); }
		if (HX_FIELD_EQ(inName,"soundPool") ) { return ::hx::Val( soundPool ); }
		if (HX_FIELD_EQ(inName,"playQueue") ) { return ::hx::Val( playQueue ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"destroying") ) { return ::hx::Val( destroying ); }
		if (HX_FIELD_EQ(inName,"pollSounds") ) { return ::hx::Val( pollSounds ); }
		if (HX_FIELD_EQ(inName,"clearQueue") ) { return ::hx::Val( clearQueue_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"poolMaxSize") ) { return ::hx::Val( poolMaxSize ); }
		if (HX_FIELD_EQ(inName,"namedGroups") ) { return ::hx::Val( namedGroups ); }
		if (HX_FIELD_EQ(inName,"pollHandles") ) { return ::hx::Val( pollHandles ); }
		if (HX_FIELD_EQ(inName,"ensureAudio") ) { return ::hx::Val( ensureAudio_dyn() ); }
		if (HX_FIELD_EQ(inName,"acquireClip") ) { return ::hx::Val( acquireClip_dyn() ); }
		if (HX_FIELD_EQ(inName,"releaseClip") ) { return ::hx::Val( releaseClip_dyn() ); }
		if (HX_FIELD_EQ(inName,"removeSound") ) { return ::hx::Val( removeSound_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"queueMaxSize") ) { return ::hx::Val( queueMaxSize ); }
		if (HX_FIELD_EQ(inName,"audioChecked") ) { return ::hx::Val( audioChecked ); }
		if (HX_FIELD_EQ(inName,"audioRetryAt") ) { return ::hx::Val( audioRetryAt ); }
		if (HX_FIELD_EQ(inName,"stopSnapshot") ) { return ::hx::Val( stopSnapshot ); }
		if (HX_FIELD_EQ(inName,"pollFinished") ) { return ::hx::Val( pollFinished ); }
		if (HX_FIELD_EQ(inName,"recycleSound") ) { return ::hx::Val( recycleSound_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"pollPositions") ) { return ::hx::Val( pollPositions ); }
		if (HX_FIELD_EQ(inName,"queuePlayback") ) { return ::hx::Val( queuePlayback_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"audioAvailable") ) { return ::hx::Val( audioAvailable ); }
		if (HX_FIELD_EQ(inName,"updateSnapshot") ) { return ::hx::Val( updateSnapshot ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"deviceLossCount") ) { return ::hx::Val( deviceLossCount ); }
		if (HX_FIELD_EQ(inName,"processingQueue") ) { return ::hx::Val( processingQueue ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"poolDiscardCount") ) { return ::hx::Val( poolDiscardCount ); }
		if (HX_FIELD_EQ(inName,"deviceGeneration") ) { return ::hx::Val( deviceGeneration ); }
		if (HX_FIELD_EQ(inName,"recoverySnapshot") ) { return ::hx::Val( recoverySnapshot ); }
		if (HX_FIELD_EQ(inName,"processPlayQueue") ) { return ::hx::Val( processPlayQueue_dyn() ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"defaultMusicGroup") ) { return ::hx::Val( defaultMusicGroup ); }
		if (HX_FIELD_EQ(inName,"audioFailureCount") ) { return ::hx::Val( audioFailureCount ); }
		if (HX_FIELD_EQ(inName,"queueDroppedCount") ) { return ::hx::Val( queueDroppedCount ); }
		if (HX_FIELD_EQ(inName,"pollPlaybackState") ) { return ::hx::Val( pollPlaybackState_dyn() ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"queueRejectedCount") ) { return ::hx::Val( queueRejectedCount ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"deviceRecoveryCount") ) { return ::hx::Val( deviceRecoveryCount ); }
		if (HX_FIELD_EQ(inName,"queueProcessedCount") ) { return ::hx::Val( queueProcessedCount ); }
		if (HX_FIELD_EQ(inName,"maintainAudioDevice") ) { return ::hx::Val( maintainAudioDevice_dyn() ); }
		if (HX_FIELD_EQ(inName,"markAudioDeviceLost") ) { return ::hx::Val( markAudioDeviceLost_dyn() ); }
		if (HX_FIELD_EQ(inName,"acquireEmbeddedClip") ) { return ::hx::Val( acquireEmbeddedClip_dyn() ); }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"audioRecoveryPending") ) { return ::hx::Val( audioRecoveryPending ); }
		if (HX_FIELD_EQ(inName,"recoverActiveSources") ) { return ::hx::Val( recoverActiveSources_dyn() ); }
		if (HX_FIELD_EQ(inName,"cancelQueuedPlayback") ) { return ::hx::Val( cancelQueuedPlayback_dyn() ); }
		if (HX_FIELD_EQ(inName,"releaseEntryIfUnused") ) { return ::hx::Val( releaseEntryIfUnused_dyn() ); }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"updateQueuedStartTime") ) { return ::hx::Val( updateQueuedStartTime_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FlxSoundManager_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 16:
		if (HX_FIELD_EQ(inName,"embeddedCacheKey") ) { outValue = embeddedCacheKey_dyn(); return true; }
	}
	return false;
}

::hx::Val FlxSoundManager_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"list") ) { list=inValue.Cast<  ::gge::framework::flixel::group::FlxTypedGroup >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"music") ) { music=inValue.Cast<  ::gge::framework::flixel::sound::FlxSound >(); return inValue; }
		if (HX_FIELD_EQ(inName,"muted") ) { muted=inValue.Cast< bool >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"_volume") ) { _volume=inValue.Cast< Float >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"clipCache") ) { clipCache=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		if (HX_FIELD_EQ(inName,"soundPool") ) { soundPool=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		if (HX_FIELD_EQ(inName,"playQueue") ) { playQueue=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"destroying") ) { destroying=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"pollSounds") ) { pollSounds=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"poolMaxSize") ) { poolMaxSize=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"namedGroups") ) { namedGroups=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		if (HX_FIELD_EQ(inName,"pollHandles") ) { pollHandles=inValue.Cast< ::Array< ::cpp::UInt64 > >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"queueMaxSize") ) { queueMaxSize=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"audioChecked") ) { audioChecked=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"audioRetryAt") ) { audioRetryAt=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"stopSnapshot") ) { stopSnapshot=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		if (HX_FIELD_EQ(inName,"pollFinished") ) { pollFinished=inValue.Cast< ::Array< unsigned char > >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"pollPositions") ) { pollPositions=inValue.Cast< ::Array< Float > >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"audioAvailable") ) { audioAvailable=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"updateSnapshot") ) { updateSnapshot=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"deviceLossCount") ) { deviceLossCount=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"processingQueue") ) { processingQueue=inValue.Cast< bool >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"poolDiscardCount") ) { poolDiscardCount=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"deviceGeneration") ) { deviceGeneration=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"recoverySnapshot") ) { recoverySnapshot=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"defaultMusicGroup") ) { defaultMusicGroup=inValue.Cast<  ::gge::framework::flixel::sound::FlxSoundGroup >(); return inValue; }
		if (HX_FIELD_EQ(inName,"audioFailureCount") ) { audioFailureCount=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"queueDroppedCount") ) { queueDroppedCount=inValue.Cast< int >(); return inValue; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"queueRejectedCount") ) { queueRejectedCount=inValue.Cast< int >(); return inValue; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"deviceRecoveryCount") ) { deviceRecoveryCount=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"queueProcessedCount") ) { queueProcessedCount=inValue.Cast< int >(); return inValue; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"audioRecoveryPending") ) { audioRecoveryPending=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxSoundManager_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("music",a5,d0,5a,10));
	outFields->push(HX_("defaultMusicGroup",7b,94,d9,a0));
	outFields->push(HX_("list",5e,1c,b3,47));
	outFields->push(HX_("muted",6b,8f,5b,10));
	outFields->push(HX_("poolMaxSize",09,b4,62,f3));
	outFields->push(HX_("poolDiscardCount",cd,d4,57,e5));
	outFields->push(HX_("deviceLossCount",76,14,99,c5));
	outFields->push(HX_("deviceRecoveryCount",c4,10,55,c3));
	outFields->push(HX_("audioFailureCount",1b,a6,78,84));
	outFields->push(HX_("deviceGeneration",ce,78,ca,77));
	outFields->push(HX_("queueMaxSize",f4,d7,98,5b));
	outFields->push(HX_("queueProcessedCount",d2,1a,88,ed));
	outFields->push(HX_("queueRejectedCount",20,a8,05,b4));
	outFields->push(HX_("queueDroppedCount",e0,7f,28,e7));
	outFields->push(HX_("_volume",79,3b,ca,cd));
	outFields->push(HX_("audioChecked",f1,c8,9f,1e));
	outFields->push(HX_("audioAvailable",13,f6,46,a8));
	outFields->push(HX_("audioRetryAt",45,10,47,08));
	outFields->push(HX_("audioRecoveryPending",4c,37,f2,95));
	outFields->push(HX_("clipCache",52,e9,2b,5f));
	outFields->push(HX_("updateSnapshot",6d,0b,de,56));
	outFields->push(HX_("stopSnapshot",66,96,14,93));
	outFields->push(HX_("recoverySnapshot",b9,ae,dc,78));
	outFields->push(HX_("soundPool",4b,4d,2a,55));
	outFields->push(HX_("namedGroups",ed,38,99,2c));
	outFields->push(HX_("destroying",28,b8,2c,ae));
	outFields->push(HX_("pollSounds",63,54,5a,aa));
	outFields->push(HX_("pollHandles",4c,2f,e0,f3));
	outFields->push(HX_("pollFinished",d1,a4,33,30));
	outFields->push(HX_("pollPositions",6b,15,9c,f5));
	outFields->push(HX_("playQueue",fd,ba,ce,7e));
	outFields->push(HX_("processingQueue",be,26,2d,fa));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxSoundManager_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::framework::flixel::sound::FlxSound */ ,(int)offsetof(FlxSoundManager_obj,music),HX_("music",a5,d0,5a,10)},
	{::hx::fsObject /*  ::gge::framework::flixel::sound::FlxSoundGroup */ ,(int)offsetof(FlxSoundManager_obj,defaultMusicGroup),HX_("defaultMusicGroup",7b,94,d9,a0)},
	{::hx::fsObject /*  ::gge::framework::flixel::group::FlxTypedGroup */ ,(int)offsetof(FlxSoundManager_obj,list),HX_("list",5e,1c,b3,47)},
	{::hx::fsBool,(int)offsetof(FlxSoundManager_obj,muted),HX_("muted",6b,8f,5b,10)},
	{::hx::fsInt,(int)offsetof(FlxSoundManager_obj,poolMaxSize),HX_("poolMaxSize",09,b4,62,f3)},
	{::hx::fsInt,(int)offsetof(FlxSoundManager_obj,poolDiscardCount),HX_("poolDiscardCount",cd,d4,57,e5)},
	{::hx::fsInt,(int)offsetof(FlxSoundManager_obj,deviceLossCount),HX_("deviceLossCount",76,14,99,c5)},
	{::hx::fsInt,(int)offsetof(FlxSoundManager_obj,deviceRecoveryCount),HX_("deviceRecoveryCount",c4,10,55,c3)},
	{::hx::fsInt,(int)offsetof(FlxSoundManager_obj,audioFailureCount),HX_("audioFailureCount",1b,a6,78,84)},
	{::hx::fsInt,(int)offsetof(FlxSoundManager_obj,deviceGeneration),HX_("deviceGeneration",ce,78,ca,77)},
	{::hx::fsInt,(int)offsetof(FlxSoundManager_obj,queueMaxSize),HX_("queueMaxSize",f4,d7,98,5b)},
	{::hx::fsInt,(int)offsetof(FlxSoundManager_obj,queueProcessedCount),HX_("queueProcessedCount",d2,1a,88,ed)},
	{::hx::fsInt,(int)offsetof(FlxSoundManager_obj,queueRejectedCount),HX_("queueRejectedCount",20,a8,05,b4)},
	{::hx::fsInt,(int)offsetof(FlxSoundManager_obj,queueDroppedCount),HX_("queueDroppedCount",e0,7f,28,e7)},
	{::hx::fsFloat,(int)offsetof(FlxSoundManager_obj,_volume),HX_("_volume",79,3b,ca,cd)},
	{::hx::fsBool,(int)offsetof(FlxSoundManager_obj,audioChecked),HX_("audioChecked",f1,c8,9f,1e)},
	{::hx::fsBool,(int)offsetof(FlxSoundManager_obj,audioAvailable),HX_("audioAvailable",13,f6,46,a8)},
	{::hx::fsFloat,(int)offsetof(FlxSoundManager_obj,audioRetryAt),HX_("audioRetryAt",45,10,47,08)},
	{::hx::fsBool,(int)offsetof(FlxSoundManager_obj,audioRecoveryPending),HX_("audioRecoveryPending",4c,37,f2,95)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(FlxSoundManager_obj,clipCache),HX_("clipCache",52,e9,2b,5f)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxSoundManager_obj,updateSnapshot),HX_("updateSnapshot",6d,0b,de,56)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxSoundManager_obj,stopSnapshot),HX_("stopSnapshot",66,96,14,93)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxSoundManager_obj,recoverySnapshot),HX_("recoverySnapshot",b9,ae,dc,78)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxSoundManager_obj,soundPool),HX_("soundPool",4b,4d,2a,55)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(FlxSoundManager_obj,namedGroups),HX_("namedGroups",ed,38,99,2c)},
	{::hx::fsBool,(int)offsetof(FlxSoundManager_obj,destroying),HX_("destroying",28,b8,2c,ae)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxSoundManager_obj,pollSounds),HX_("pollSounds",63,54,5a,aa)},
	{::hx::fsObject /* ::Array< ::cpp::UInt64 > */ ,(int)offsetof(FlxSoundManager_obj,pollHandles),HX_("pollHandles",4c,2f,e0,f3)},
	{::hx::fsObject /* ::Array< unsigned char > */ ,(int)offsetof(FlxSoundManager_obj,pollFinished),HX_("pollFinished",d1,a4,33,30)},
	{::hx::fsObject /* ::Array< Float > */ ,(int)offsetof(FlxSoundManager_obj,pollPositions),HX_("pollPositions",6b,15,9c,f5)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxSoundManager_obj,playQueue),HX_("playQueue",fd,ba,ce,7e)},
	{::hx::fsBool,(int)offsetof(FlxSoundManager_obj,processingQueue),HX_("processingQueue",be,26,2d,fa)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxSoundManager_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxSoundManager_obj_sMemberFields[] = {
	HX_("music",a5,d0,5a,10),
	HX_("defaultMusicGroup",7b,94,d9,a0),
	HX_("list",5e,1c,b3,47),
	HX_("muted",6b,8f,5b,10),
	HX_("poolMaxSize",09,b4,62,f3),
	HX_("poolDiscardCount",cd,d4,57,e5),
	HX_("deviceLossCount",76,14,99,c5),
	HX_("deviceRecoveryCount",c4,10,55,c3),
	HX_("audioFailureCount",1b,a6,78,84),
	HX_("deviceGeneration",ce,78,ca,77),
	HX_("queueMaxSize",f4,d7,98,5b),
	HX_("queueProcessedCount",d2,1a,88,ed),
	HX_("queueRejectedCount",20,a8,05,b4),
	HX_("queueDroppedCount",e0,7f,28,e7),
	HX_("_volume",79,3b,ca,cd),
	HX_("audioChecked",f1,c8,9f,1e),
	HX_("audioAvailable",13,f6,46,a8),
	HX_("audioRetryAt",45,10,47,08),
	HX_("audioRecoveryPending",4c,37,f2,95),
	HX_("clipCache",52,e9,2b,5f),
	HX_("updateSnapshot",6d,0b,de,56),
	HX_("stopSnapshot",66,96,14,93),
	HX_("recoverySnapshot",b9,ae,dc,78),
	HX_("soundPool",4b,4d,2a,55),
	HX_("namedGroups",ed,38,99,2c),
	HX_("destroying",28,b8,2c,ae),
	HX_("pollSounds",63,54,5a,aa),
	HX_("pollHandles",4c,2f,e0,f3),
	HX_("pollFinished",d1,a4,33,30),
	HX_("pollPositions",6b,15,9c,f5),
	HX_("playQueue",fd,ba,ce,7e),
	HX_("processingQueue",be,26,2d,fa),
	HX_("stop",02,f0,5b,4c),
	HX_("update",09,86,05,87),
	HX_("pollPlaybackState",37,e8,f3,44),
	HX_("maintainAudioDevice",81,24,62,b1),
	HX_("markAudioDeviceLost",83,b8,56,3c),
	HX_("recoverActiveSources",ce,80,02,7d),
	HX_("destroy",fa,2c,86,24),
	HX_("ensureAudio",38,62,88,ff),
	HX_("recycleSound",bc,c7,7b,4f),
	HX_("processPlayQueue",8e,b2,3c,36),
	HX_("clearQueue",c4,cc,f4,32),
	HX_("queuePlayback",cc,d4,78,e9),
	HX_("updateQueuedStartTime",53,39,b0,a7),
	HX_("cancelQueuedPlayback",08,ee,eb,31),
	HX_("acquireClip",c6,89,c1,68),
	HX_("acquireEmbeddedClip",70,42,6e,54),
	HX_("releaseClip",37,10,ed,df),
	HX_("releaseEntryIfUnused",1e,9d,35,80),
	HX_("addSound",ee,b2,29,fa),
	HX_("removeSound",eb,69,00,7f),
	::String(null()) };

::hx::Class FlxSoundManager_obj::__mClass;

static ::String FlxSoundManager_obj_sStaticFields[] = {
	HX_("embeddedCacheKey",27,6c,98,cd),
	::String(null())
};

void FlxSoundManager_obj::__register()
{
	FlxSoundManager_obj _hx_dummy;
	FlxSoundManager_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.sound.FlxSoundManager",98,f0,a3,af);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxSoundManager_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxSoundManager_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxSoundManager_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxSoundManager_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxSoundManager_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxSoundManager_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace sound
