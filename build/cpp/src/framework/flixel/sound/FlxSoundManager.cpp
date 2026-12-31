// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_4bf7ec2be10127d8
#define INCLUDED_4bf7ec2be10127d8
#include "abi/win32/ABIAudio.h"
#endif
#ifndef INCLUDED_framework_flixel_FlxBasic
#include <framework/flixel/FlxBasic.h>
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
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_d499a4fd5ef165cc_22_new,"framework.flixel.sound.FlxSoundManager","new",0x195c6a01,"framework.flixel.sound.FlxSoundManager.new","framework/flixel/sound/FlxSoundManager.hx",22,0x5dd376f0)
HX_LOCAL_STACK_FRAME(_hx_pos_d499a4fd5ef165cc_63_load,"framework.flixel.sound.FlxSoundManager","load",0x16356d65,"framework.flixel.sound.FlxSoundManager.load","framework/flixel/sound/FlxSoundManager.hx",63,0x5dd376f0)
HX_LOCAL_STACK_FRAME(_hx_pos_d499a4fd5ef165cc_78_play,"framework.flixel.sound.FlxSoundManager","play",0x18d80133,"framework.flixel.sound.FlxSoundManager.play","framework/flixel/sound/FlxSoundManager.hx",78,0x5dd376f0)
HX_LOCAL_STACK_FRAME(_hx_pos_d499a4fd5ef165cc_128_pause,"framework.flixel.sound.FlxSoundManager","pause",0x9cf2dad7,"framework.flixel.sound.FlxSoundManager.pause","framework/flixel/sound/FlxSoundManager.hx",128,0x5dd376f0)
HX_LOCAL_STACK_FRAME(_hx_pos_d499a4fd5ef165cc_135_resume,"framework.flixel.sound.FlxSoundManager","resume",0xd08ccaac,"framework.flixel.sound.FlxSoundManager.resume","framework/flixel/sound/FlxSoundManager.hx",135,0x5dd376f0)
HX_LOCAL_STACK_FRAME(_hx_pos_d499a4fd5ef165cc_141_stop,"framework.flixel.sound.FlxSoundManager","stop",0x1ad9c341,"framework.flixel.sound.FlxSoundManager.stop","framework/flixel/sound/FlxSoundManager.hx",141,0x5dd376f0)
HX_LOCAL_STACK_FRAME(_hx_pos_d499a4fd5ef165cc_151_update,"framework.flixel.sound.FlxSoundManager","update",0x4f0de708,"framework.flixel.sound.FlxSoundManager.update","framework/flixel/sound/FlxSoundManager.hx",151,0x5dd376f0)
HX_LOCAL_STACK_FRAME(_hx_pos_d499a4fd5ef165cc_177_pollPlaybackState,"framework.flixel.sound.FlxSoundManager","pollPlaybackState",0x30b5b998,"framework.flixel.sound.FlxSoundManager.pollPlaybackState","framework/flixel/sound/FlxSoundManager.hx",177,0x5dd376f0)
HX_LOCAL_STACK_FRAME(_hx_pos_d499a4fd5ef165cc_212_destroy,"framework.flixel.sound.FlxSoundManager","destroy",0x63d2ab1b,"framework.flixel.sound.FlxSoundManager.destroy","framework/flixel/sound/FlxSoundManager.hx",212,0x5dd376f0)
HX_LOCAL_STACK_FRAME(_hx_pos_d499a4fd5ef165cc_243_ensureAudio,"framework.flixel.sound.FlxSoundManager","ensureAudio",0x522504d9,"framework.flixel.sound.FlxSoundManager.ensureAudio","framework/flixel/sound/FlxSoundManager.hx",243,0x5dd376f0)
HX_LOCAL_STACK_FRAME(_hx_pos_d499a4fd5ef165cc_253_acquireClip,"framework.flixel.sound.FlxSoundManager","acquireClip",0xbb5e2c67,"framework.flixel.sound.FlxSoundManager.acquireClip","framework/flixel/sound/FlxSoundManager.hx",253,0x5dd376f0)
HX_LOCAL_STACK_FRAME(_hx_pos_d499a4fd5ef165cc_271_releaseClip,"framework.flixel.sound.FlxSoundManager","releaseClip",0x3289b2d8,"framework.flixel.sound.FlxSoundManager.releaseClip","framework/flixel/sound/FlxSoundManager.hx",271,0x5dd376f0)
HX_LOCAL_STACK_FRAME(_hx_pos_d499a4fd5ef165cc_288_addSound,"framework.flixel.sound.FlxSoundManager","addSound",0x1dcb91ad,"framework.flixel.sound.FlxSoundManager.addSound","framework/flixel/sound/FlxSoundManager.hx",288,0x5dd376f0)
HX_LOCAL_STACK_FRAME(_hx_pos_d499a4fd5ef165cc_292_removeSound,"framework.flixel.sound.FlxSoundManager","removeSound",0xd19d0c8c,"framework.flixel.sound.FlxSoundManager.removeSound","framework/flixel/sound/FlxSoundManager.hx",292,0x5dd376f0)
namespace framework{
namespace flixel{
namespace sound{

void FlxSoundManager_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_d499a4fd5ef165cc_22_new)
HXLINE(  51)		this->pollPositions = ::Array_obj< Float >::__new(0);
HXLINE(  50)		this->pollFinished = ::Array_obj< unsigned char >::__new(0);
HXLINE(  49)		this->pollHandles = ::Array_obj< ::cpp::UInt64 >::__new(0);
HXLINE(  48)		this->pollSounds = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  46)		this->updateSnapshot = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  43)		this->audioAvailable = false;
HXLINE(  42)		this->audioChecked = false;
HXLINE(  41)		this->_volume = ((Float)1);
HXLINE(  36)		this->muted = false;
HXLINE(  30)		this->list = ::Array_obj< ::Dynamic>::__new(0);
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
	return inClassId==(int)0x00000001 || inClassId==(int)0x579c3017;
}

 ::framework::flixel::sound::FlxSound FlxSoundManager_obj::load(::String path, ::Dynamic __o_volume, ::Dynamic __o_looped, ::Dynamic __o_autoDestroy, ::Dynamic onComplete){
            		 ::Dynamic volume = __o_volume;
            		if (::hx::IsNull(__o_volume)) volume = 1;
            		 ::Dynamic looped = __o_looped;
            		if (::hx::IsNull(__o_looped)) looped = false;
            		 ::Dynamic autoDestroy = __o_autoDestroy;
            		if (::hx::IsNull(__o_autoDestroy)) autoDestroy = false;
            	HX_GC_STACKFRAME(&_hx_pos_d499a4fd5ef165cc_63_load)
HXLINE(  64)		 ::framework::flixel::sound::FlxSound sound =  ::framework::flixel::sound::FlxSound_obj::__alloc( HX_CTX );
HXLINE(  65)		sound->load(path,volume,looped,autoDestroy,onComplete);
HXLINE(  67)		Float _hx_tmp;
HXDLIN(  67)		if (::hx::IsNull( sound->_clipEntry )) {
HXLINE(  67)			_hx_tmp = ( (Float)(0) );
            		}
            		else {
HXLINE(  67)			_hx_tmp = sound->_clipEntry->duration;
            		}
HXDLIN(  67)		if ((_hx_tmp <= 0)) {
HXLINE(  68)			sound->destroy();
HXLINE(  69)			return null();
            		}
HXLINE(  72)		this->addSound(sound);
HXLINE(  73)		return sound;
            	}


HX_DEFINE_DYNAMIC_FUNC5(FlxSoundManager_obj,load,return )

 ::framework::flixel::sound::FlxSound FlxSoundManager_obj::play(::String path, ::Dynamic __o_volume, ::Dynamic __o_looped, ::framework::flixel::sound::FlxSoundGroup group, ::Dynamic onComplete){
            		 ::Dynamic volume = __o_volume;
            		if (::hx::IsNull(__o_volume)) volume = 1;
            		 ::Dynamic looped = __o_looped;
            		if (::hx::IsNull(__o_looped)) looped = false;
            	HX_STACKFRAME(&_hx_pos_d499a4fd5ef165cc_78_play)
HXLINE(  79)		 ::framework::flixel::sound::FlxSound sound = this->load(path,volume,looped,true,onComplete);
HXLINE(  80)		if (::hx::IsNull( sound )) {
HXLINE(  80)			return null();
            		}
HXLINE(  82)		if (::hx::IsNotNull( group )) {
HXLINE(  82)			group->add(sound);
            		}
HXLINE(  83)		return sound->play(null(),null(),null());
            	}


HX_DEFINE_DYNAMIC_FUNC5(FlxSoundManager_obj,play,return )

void FlxSoundManager_obj::pause(){
            	HX_STACKFRAME(&_hx_pos_d499a4fd5ef165cc_128_pause)
HXDLIN( 128)		int _g = 0;
HXDLIN( 128)		::Array< ::Dynamic> _g1 = this->list;
HXDLIN( 128)		while((_g < _g1->length)){
HXDLIN( 128)			 ::framework::flixel::sound::FlxSound sound = _g1->__get(_g).StaticCast<  ::framework::flixel::sound::FlxSound >();
HXDLIN( 128)			_g = (_g + 1);
HXLINE( 129)			bool _hx_tmp;
HXDLIN( 129)			if (::hx::IsNotNull( sound )) {
HXLINE( 129)				_hx_tmp = !(sound->destroyed);
            			}
            			else {
HXLINE( 129)				_hx_tmp = false;
            			}
HXDLIN( 129)			if (_hx_tmp) {
HXLINE( 129)				sound->pause();
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSoundManager_obj,pause,(void))

void FlxSoundManager_obj::resume(){
            	HX_STACKFRAME(&_hx_pos_d499a4fd5ef165cc_135_resume)
HXDLIN( 135)		int _g = 0;
HXDLIN( 135)		::Array< ::Dynamic> _g1 = this->list;
HXDLIN( 135)		while((_g < _g1->length)){
HXDLIN( 135)			 ::framework::flixel::sound::FlxSound sound = _g1->__get(_g).StaticCast<  ::framework::flixel::sound::FlxSound >();
HXDLIN( 135)			_g = (_g + 1);
HXLINE( 136)			bool _hx_tmp;
HXDLIN( 136)			bool _hx_tmp1;
HXDLIN( 136)			if (::hx::IsNotNull( sound )) {
HXLINE( 136)				_hx_tmp1 = !(sound->destroyed);
            			}
            			else {
HXLINE( 136)				_hx_tmp1 = false;
            			}
HXDLIN( 136)			if (_hx_tmp1) {
HXLINE( 136)				_hx_tmp = sound->_paused;
            			}
            			else {
HXLINE( 136)				_hx_tmp = false;
            			}
HXDLIN( 136)			if (_hx_tmp) {
HXLINE( 136)				sound->resume();
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSoundManager_obj,resume,(void))

void FlxSoundManager_obj::stop(){
            	HX_STACKFRAME(&_hx_pos_d499a4fd5ef165cc_141_stop)
HXLINE( 142)		::Array< ::Dynamic> snapshot = this->list->copy();
HXLINE( 143)		{
HXLINE( 143)			int _g = 0;
HXDLIN( 143)			while((_g < snapshot->length)){
HXLINE( 143)				 ::framework::flixel::sound::FlxSound sound = snapshot->__get(_g).StaticCast<  ::framework::flixel::sound::FlxSound >();
HXDLIN( 143)				_g = (_g + 1);
HXLINE( 144)				bool _hx_tmp;
HXDLIN( 144)				if (::hx::IsNotNull( sound )) {
HXLINE( 144)					_hx_tmp = !(sound->destroyed);
            				}
            				else {
HXLINE( 144)					_hx_tmp = false;
            				}
HXDLIN( 144)				if (_hx_tmp) {
HXLINE( 144)					sound->stop();
            				}
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSoundManager_obj,stop,(void))

void FlxSoundManager_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_d499a4fd5ef165cc_151_update)
HXLINE( 152)		if ((this->list->length == 0)) {
HXLINE( 152)			return;
            		}
HXLINE( 155)		::Array< ::Dynamic> snapshot = this->updateSnapshot;
HXLINE( 156)		snapshot->resize(0);
HXLINE( 157)		{
HXLINE( 157)			int _g = 0;
HXDLIN( 157)			::Array< ::Dynamic> _g1 = this->list;
HXDLIN( 157)			while((_g < _g1->length)){
HXLINE( 157)				 ::framework::flixel::sound::FlxSound sound = _g1->__get(_g).StaticCast<  ::framework::flixel::sound::FlxSound >();
HXDLIN( 157)				_g = (_g + 1);
HXDLIN( 157)				snapshot->push(sound);
            			}
            		}
HXLINE( 159)		this->pollPlaybackState(snapshot);
HXLINE( 161)		{
HXLINE( 161)			int _g2 = 0;
HXDLIN( 161)			while((_g2 < snapshot->length)){
HXLINE( 161)				 ::framework::flixel::sound::FlxSound sound1 = snapshot->__get(_g2).StaticCast<  ::framework::flixel::sound::FlxSound >();
HXDLIN( 161)				_g2 = (_g2 + 1);
HXLINE( 162)				bool _hx_tmp;
HXDLIN( 162)				if (::hx::IsNotNull( sound1 )) {
HXLINE( 162)					_hx_tmp = !(sound1->destroyed);
            				}
            				else {
HXLINE( 162)					_hx_tmp = false;
            				}
HXDLIN( 162)				if (_hx_tmp) {
HXLINE( 162)					sound1->update(elapsed);
            				}
            			}
            		}
HXLINE( 165)		int write = 0;
HXLINE( 166)		{
HXLINE( 166)			int _g3 = 0;
HXDLIN( 166)			int _g4 = this->list->length;
HXDLIN( 166)			while((_g3 < _g4)){
HXLINE( 166)				_g3 = (_g3 + 1);
HXDLIN( 166)				int read = (_g3 - 1);
HXLINE( 167)				 ::framework::flixel::sound::FlxSound sound2 = this->list->__get(read).StaticCast<  ::framework::flixel::sound::FlxSound >();
HXLINE( 168)				bool _hx_tmp1;
HXDLIN( 168)				if (::hx::IsNotNull( sound2 )) {
HXLINE( 168)					_hx_tmp1 = !(sound2->destroyed);
            				}
            				else {
HXLINE( 168)					_hx_tmp1 = false;
            				}
HXDLIN( 168)				if (_hx_tmp1) {
HXLINE( 169)					if ((write != read)) {
HXLINE( 169)						this->list[write] = sound2;
            					}
HXLINE( 170)					write = (write + 1);
            				}
            			}
            		}
HXLINE( 173)		this->list->resize(write);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSoundManager_obj,update,(void))

void FlxSoundManager_obj::pollPlaybackState(::Array< ::Dynamic> snapshot){
            	HX_STACKFRAME(&_hx_pos_d499a4fd5ef165cc_177_pollPlaybackState)
HXLINE( 178)		this->pollSounds->resize(0);
HXLINE( 179)		this->pollHandles->resize(0);
HXLINE( 181)		{
HXLINE( 181)			int _g = 0;
HXDLIN( 181)			while((_g < snapshot->length)){
HXLINE( 181)				 ::framework::flixel::sound::FlxSound sound = snapshot->__get(_g).StaticCast<  ::framework::flixel::sound::FlxSound >();
HXDLIN( 181)				_g = (_g + 1);
HXLINE( 182)				bool _hx_tmp;
HXDLIN( 182)				bool _hx_tmp1;
HXDLIN( 182)				if (::hx::IsNotNull( sound )) {
HXLINE( 182)					_hx_tmp1 = sound->destroyed;
            				}
            				else {
HXLINE( 182)					_hx_tmp1 = true;
            				}
HXDLIN( 182)				if (!(_hx_tmp1)) {
HXLINE( 182)					_hx_tmp = sound->_paused;
            				}
            				else {
HXLINE( 182)					_hx_tmp = true;
            				}
HXDLIN( 182)				if (_hx_tmp) {
HXLINE( 182)					continue;
            				}
HXLINE( 184)				::cpp::UInt64 handle = sound->_source;
HXLINE( 185)				if ((( (int)(handle) ) == 0)) {
HXLINE( 185)					continue;
            				}
HXLINE( 187)				this->pollSounds->push(sound);
HXLINE( 188)				this->pollHandles->push(handle);
            			}
            		}
HXLINE( 191)		int count = this->pollSounds->length;
HXLINE( 192)		if ((count == 0)) {
HXLINE( 192)			return;
            		}
HXLINE( 194)		this->pollFinished->resize(count);
HXLINE( 195)		this->pollPositions->resize(count);
HXLINE( 197)		::cpp::Pointer< ::cpp::UInt64 > tmp = ( (::cpp::Pointer< ::cpp::UInt64 >)(::cpp::Pointer_obj::arrayElem(this->pollHandles,0)) );
HXLINE( 199)		::cpp::Pointer< unsigned char > tmp1 = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(this->pollFinished,0)) );
HXLINE( 200)		::cpp::Pointer< Float > tmp2 = ( (::cpp::Pointer< Float >)(::cpp::Pointer_obj::arrayElem(this->pollPositions,0)) );
HXLINE( 196)		abiAudioPollSources(tmp,count,tmp1,tmp2);
HXLINE( 203)		{
HXLINE( 203)			int _g1 = 0;
HXDLIN( 203)			while((_g1 < count)){
HXLINE( 203)				_g1 = (_g1 + 1);
HXDLIN( 203)				int index = (_g1 - 1);
HXLINE( 204)				 ::framework::flixel::sound::FlxSound sound1 = this->pollSounds->__get(index).StaticCast<  ::framework::flixel::sound::FlxSound >();
HXLINE( 205)				sound1->batchFinished = (this->pollFinished->__get(index) != 0);
HXLINE( 206)				sound1->batchPositionMs = (this->pollPositions->__get(index) * ( (Float)(1000) ));
HXLINE( 207)				sound1->batchPolled = true;
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSoundManager_obj,pollPlaybackState,(void))

void FlxSoundManager_obj::destroy( ::Dynamic __o_destroySounds){
            		 ::Dynamic destroySounds = __o_destroySounds;
            		if (::hx::IsNull(__o_destroySounds)) destroySounds = true;
            	HX_STACKFRAME(&_hx_pos_d499a4fd5ef165cc_212_destroy)
HXLINE( 213)		if (!(( (bool)(destroySounds) ))) {
HXLINE( 215)			this->stop();
HXLINE( 216)			return;
            		}
HXLINE( 219)		::Array< ::Dynamic> snapshot = this->list->copy();
HXLINE( 220)		this->list->resize(0);
HXLINE( 222)		{
HXLINE( 222)			int _g = 0;
HXDLIN( 222)			while((_g < snapshot->length)){
HXLINE( 222)				 ::framework::flixel::sound::FlxSound sound = snapshot->__get(_g).StaticCast<  ::framework::flixel::sound::FlxSound >();
HXDLIN( 222)				_g = (_g + 1);
HXLINE( 223)				if (::hx::IsNotNull( sound )) {
HXLINE( 223)					sound->destroy();
            				}
            			}
            		}
HXLINE( 226)		this->music = null();
HXLINE( 228)		if (::hx::IsNotNull( this->clipCache )) {
HXLINE( 229)			{
HXLINE( 229)				 ::Dynamic entry = this->clipCache->iterator();
HXDLIN( 229)				while(( (bool)(entry->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE( 229)					 ::framework::flixel::sound::SoundClipEntry entry1 = ( ( ::framework::flixel::sound::SoundClipEntry)(entry->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) );
HXLINE( 230)					bool _hx_tmp;
HXDLIN( 230)					if (::hx::IsNotNull( entry1 )) {
HXLINE( 230)						_hx_tmp = (( (int)(entry1->handle) ) != 0);
            					}
            					else {
HXLINE( 230)						_hx_tmp = false;
            					}
HXDLIN( 230)					if (_hx_tmp) {
HXLINE( 230)						abiAudioClipDestroy(entry1->handle);
            					}
            				}
            			}
HXLINE( 232)			this->clipCache = null();
            		}
HXLINE( 235)		if (this->audioAvailable) {
HXLINE( 235)			abiAudioShutdown();
            		}
HXLINE( 236)		this->audioChecked = false;
HXLINE( 237)		this->audioAvailable = false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSoundManager_obj,destroy,(void))

bool FlxSoundManager_obj::ensureAudio(){
            	HX_STACKFRAME(&_hx_pos_d499a4fd5ef165cc_243_ensureAudio)
HXLINE( 244)		if (!(this->audioChecked)) {
HXLINE( 245)			this->audioChecked = true;
HXLINE( 246)			this->audioAvailable = abiAudioInitialize();
HXLINE( 247)			if (this->audioAvailable) {
HXLINE( 247)				float _hx_tmp;
HXDLIN( 247)				if (this->muted) {
HXLINE( 247)					_hx_tmp = ( (float)(0) );
            				}
            				else {
HXLINE( 247)					_hx_tmp = ( (float)(this->_volume) );
            				}
HXDLIN( 247)				abiAudioSetMasterVolume(_hx_tmp);
            			}
            		}
HXLINE( 249)		return this->audioAvailable;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSoundManager_obj,ensureAudio,return )

 ::framework::flixel::sound::SoundClipEntry FlxSoundManager_obj::acquireClip(::String path){
            	HX_GC_STACKFRAME(&_hx_pos_d499a4fd5ef165cc_253_acquireClip)
HXLINE( 254)		if (::hx::IsNull( this->clipCache )) {
HXLINE( 254)			this->clipCache =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            		}
HXLINE( 256)		 ::framework::flixel::sound::SoundClipEntry cached = ( ( ::framework::flixel::sound::SoundClipEntry)(this->clipCache->get(path)) );
HXLINE( 257)		bool _hx_tmp;
HXDLIN( 257)		if (::hx::IsNotNull( cached )) {
HXLINE( 257)			_hx_tmp = (( (int)(cached->handle) ) != 0);
            		}
            		else {
HXLINE( 257)			_hx_tmp = false;
            		}
HXDLIN( 257)		if (_hx_tmp) {
HXLINE( 258)			cached->refs++;
HXLINE( 259)			return cached;
            		}
HXLINE( 262)		::cpp::UInt64 handle = abiAudioLoadWav(path);
HXLINE( 263)		if ((( (int)(handle) ) == 0)) {
HXLINE( 263)			return null();
            		}
HXLINE( 265)		 ::framework::flixel::sound::SoundClipEntry entry =  ::framework::flixel::sound::SoundClipEntry_obj::__alloc( HX_CTX ,path,handle,(abiAudioClipGetDuration(handle) * ( (Float)(1000) )));
HXLINE( 266)		this->clipCache->set(path,entry);
HXLINE( 267)		return entry;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSoundManager_obj,acquireClip,return )

void FlxSoundManager_obj::releaseClip( ::framework::flixel::sound::SoundClipEntry entry){
            	HX_STACKFRAME(&_hx_pos_d499a4fd5ef165cc_271_releaseClip)
HXLINE( 272)		if (::hx::IsNull( entry )) {
HXLINE( 272)			return;
            		}
HXLINE( 274)		entry->refs--;
HXLINE( 275)		if ((entry->refs > 0)) {
HXLINE( 275)			return;
            		}
HXLINE( 277)		bool _hx_tmp;
HXDLIN( 277)		if (::hx::IsNotNull( this->clipCache )) {
HXLINE( 277)			_hx_tmp = ::hx::IsInstanceEq( this->clipCache->get(entry->path),entry );
            		}
            		else {
HXLINE( 277)			_hx_tmp = false;
            		}
HXDLIN( 277)		if (_hx_tmp) {
HXLINE( 278)			this->clipCache->remove(entry->path);
            		}
HXLINE( 280)		if ((( (int)(entry->handle) ) != 0)) {
HXLINE( 281)			abiAudioClipDestroy(entry->handle);
HXLINE( 282)			entry->handle = ( (::cpp::UInt64)(0) );
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSoundManager_obj,releaseClip,(void))

void FlxSoundManager_obj::addSound( ::framework::flixel::sound::FlxSound sound){
            	HX_STACKFRAME(&_hx_pos_d499a4fd5ef165cc_288_addSound)
HXDLIN( 288)		bool _hx_tmp;
HXDLIN( 288)		if (::hx::IsNotNull( sound )) {
HXDLIN( 288)			_hx_tmp = (this->list->indexOf(sound,null()) < 0);
            		}
            		else {
HXDLIN( 288)			_hx_tmp = false;
            		}
HXDLIN( 288)		if (_hx_tmp) {
HXDLIN( 288)			this->list->push(sound);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSoundManager_obj,addSound,(void))

void FlxSoundManager_obj::removeSound( ::framework::flixel::sound::FlxSound sound){
            	HX_STACKFRAME(&_hx_pos_d499a4fd5ef165cc_292_removeSound)
HXLINE( 293)		int index = this->list->indexOf(sound,null());
HXLINE( 294)		if ((index >= 0)) {
HXLINE( 294)			this->list->removeRange(index,1);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSoundManager_obj,removeSound,(void))


::hx::ObjectPtr< FlxSoundManager_obj > FlxSoundManager_obj::__new() {
	::hx::ObjectPtr< FlxSoundManager_obj > __this = new FlxSoundManager_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxSoundManager_obj > FlxSoundManager_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxSoundManager_obj *__this = (FlxSoundManager_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxSoundManager_obj), true, "framework.flixel.sound.FlxSoundManager"));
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
	HX_MARK_MEMBER_NAME(list,"list");
	HX_MARK_MEMBER_NAME(muted,"muted");
	HX_MARK_MEMBER_NAME(_volume,"_volume");
	HX_MARK_MEMBER_NAME(audioChecked,"audioChecked");
	HX_MARK_MEMBER_NAME(audioAvailable,"audioAvailable");
	HX_MARK_MEMBER_NAME(clipCache,"clipCache");
	HX_MARK_MEMBER_NAME(updateSnapshot,"updateSnapshot");
	HX_MARK_MEMBER_NAME(pollSounds,"pollSounds");
	HX_MARK_MEMBER_NAME(pollHandles,"pollHandles");
	HX_MARK_MEMBER_NAME(pollFinished,"pollFinished");
	HX_MARK_MEMBER_NAME(pollPositions,"pollPositions");
	HX_MARK_END_CLASS();
}

void FlxSoundManager_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(music,"music");
	HX_VISIT_MEMBER_NAME(list,"list");
	HX_VISIT_MEMBER_NAME(muted,"muted");
	HX_VISIT_MEMBER_NAME(_volume,"_volume");
	HX_VISIT_MEMBER_NAME(audioChecked,"audioChecked");
	HX_VISIT_MEMBER_NAME(audioAvailable,"audioAvailable");
	HX_VISIT_MEMBER_NAME(clipCache,"clipCache");
	HX_VISIT_MEMBER_NAME(updateSnapshot,"updateSnapshot");
	HX_VISIT_MEMBER_NAME(pollSounds,"pollSounds");
	HX_VISIT_MEMBER_NAME(pollHandles,"pollHandles");
	HX_VISIT_MEMBER_NAME(pollFinished,"pollFinished");
	HX_VISIT_MEMBER_NAME(pollPositions,"pollPositions");
}

::hx::Val FlxSoundManager_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"list") ) { return ::hx::Val( list ); }
		if (HX_FIELD_EQ(inName,"load") ) { return ::hx::Val( load_dyn() ); }
		if (HX_FIELD_EQ(inName,"play") ) { return ::hx::Val( play_dyn() ); }
		if (HX_FIELD_EQ(inName,"stop") ) { return ::hx::Val( stop_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"music") ) { return ::hx::Val( music ); }
		if (HX_FIELD_EQ(inName,"muted") ) { return ::hx::Val( muted ); }
		if (HX_FIELD_EQ(inName,"pause") ) { return ::hx::Val( pause_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"resume") ) { return ::hx::Val( resume_dyn() ); }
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
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"pollSounds") ) { return ::hx::Val( pollSounds ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"pollHandles") ) { return ::hx::Val( pollHandles ); }
		if (HX_FIELD_EQ(inName,"ensureAudio") ) { return ::hx::Val( ensureAudio_dyn() ); }
		if (HX_FIELD_EQ(inName,"acquireClip") ) { return ::hx::Val( acquireClip_dyn() ); }
		if (HX_FIELD_EQ(inName,"releaseClip") ) { return ::hx::Val( releaseClip_dyn() ); }
		if (HX_FIELD_EQ(inName,"removeSound") ) { return ::hx::Val( removeSound_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"audioChecked") ) { return ::hx::Val( audioChecked ); }
		if (HX_FIELD_EQ(inName,"pollFinished") ) { return ::hx::Val( pollFinished ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"pollPositions") ) { return ::hx::Val( pollPositions ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"audioAvailable") ) { return ::hx::Val( audioAvailable ); }
		if (HX_FIELD_EQ(inName,"updateSnapshot") ) { return ::hx::Val( updateSnapshot ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"pollPlaybackState") ) { return ::hx::Val( pollPlaybackState_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxSoundManager_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"list") ) { list=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"music") ) { music=inValue.Cast<  ::framework::flixel::sound::FlxSound >(); return inValue; }
		if (HX_FIELD_EQ(inName,"muted") ) { muted=inValue.Cast< bool >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"_volume") ) { _volume=inValue.Cast< Float >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"clipCache") ) { clipCache=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"pollSounds") ) { pollSounds=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"pollHandles") ) { pollHandles=inValue.Cast< ::Array< ::cpp::UInt64 > >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"audioChecked") ) { audioChecked=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"pollFinished") ) { pollFinished=inValue.Cast< ::Array< unsigned char > >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"pollPositions") ) { pollPositions=inValue.Cast< ::Array< Float > >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"audioAvailable") ) { audioAvailable=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"updateSnapshot") ) { updateSnapshot=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxSoundManager_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("music",a5,d0,5a,10));
	outFields->push(HX_("list",5e,1c,b3,47));
	outFields->push(HX_("muted",6b,8f,5b,10));
	outFields->push(HX_("_volume",79,3b,ca,cd));
	outFields->push(HX_("audioChecked",f1,c8,9f,1e));
	outFields->push(HX_("audioAvailable",13,f6,46,a8));
	outFields->push(HX_("clipCache",52,e9,2b,5f));
	outFields->push(HX_("updateSnapshot",6d,0b,de,56));
	outFields->push(HX_("pollSounds",63,54,5a,aa));
	outFields->push(HX_("pollHandles",4c,2f,e0,f3));
	outFields->push(HX_("pollFinished",d1,a4,33,30));
	outFields->push(HX_("pollPositions",6b,15,9c,f5));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxSoundManager_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::framework::flixel::sound::FlxSound */ ,(int)offsetof(FlxSoundManager_obj,music),HX_("music",a5,d0,5a,10)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxSoundManager_obj,list),HX_("list",5e,1c,b3,47)},
	{::hx::fsBool,(int)offsetof(FlxSoundManager_obj,muted),HX_("muted",6b,8f,5b,10)},
	{::hx::fsFloat,(int)offsetof(FlxSoundManager_obj,_volume),HX_("_volume",79,3b,ca,cd)},
	{::hx::fsBool,(int)offsetof(FlxSoundManager_obj,audioChecked),HX_("audioChecked",f1,c8,9f,1e)},
	{::hx::fsBool,(int)offsetof(FlxSoundManager_obj,audioAvailable),HX_("audioAvailable",13,f6,46,a8)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(FlxSoundManager_obj,clipCache),HX_("clipCache",52,e9,2b,5f)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxSoundManager_obj,updateSnapshot),HX_("updateSnapshot",6d,0b,de,56)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxSoundManager_obj,pollSounds),HX_("pollSounds",63,54,5a,aa)},
	{::hx::fsObject /* ::Array< ::cpp::UInt64 > */ ,(int)offsetof(FlxSoundManager_obj,pollHandles),HX_("pollHandles",4c,2f,e0,f3)},
	{::hx::fsObject /* ::Array< unsigned char > */ ,(int)offsetof(FlxSoundManager_obj,pollFinished),HX_("pollFinished",d1,a4,33,30)},
	{::hx::fsObject /* ::Array< Float > */ ,(int)offsetof(FlxSoundManager_obj,pollPositions),HX_("pollPositions",6b,15,9c,f5)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxSoundManager_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxSoundManager_obj_sMemberFields[] = {
	HX_("music",a5,d0,5a,10),
	HX_("list",5e,1c,b3,47),
	HX_("muted",6b,8f,5b,10),
	HX_("_volume",79,3b,ca,cd),
	HX_("audioChecked",f1,c8,9f,1e),
	HX_("audioAvailable",13,f6,46,a8),
	HX_("clipCache",52,e9,2b,5f),
	HX_("updateSnapshot",6d,0b,de,56),
	HX_("pollSounds",63,54,5a,aa),
	HX_("pollHandles",4c,2f,e0,f3),
	HX_("pollFinished",d1,a4,33,30),
	HX_("pollPositions",6b,15,9c,f5),
	HX_("load",26,9a,b7,47),
	HX_("play",f4,2d,5a,4a),
	HX_("pause",f6,d6,57,bd),
	HX_("resume",ad,69,84,08),
	HX_("stop",02,f0,5b,4c),
	HX_("update",09,86,05,87),
	HX_("pollPlaybackState",37,e8,f3,44),
	HX_("destroy",fa,2c,86,24),
	HX_("ensureAudio",38,62,88,ff),
	HX_("acquireClip",c6,89,c1,68),
	HX_("releaseClip",37,10,ed,df),
	HX_("addSound",ee,b2,29,fa),
	HX_("removeSound",eb,69,00,7f),
	::String(null()) };

::hx::Class FlxSoundManager_obj::__mClass;

void FlxSoundManager_obj::__register()
{
	FlxSoundManager_obj _hx_dummy;
	FlxSoundManager_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.sound.FlxSoundManager",8f,55,85,6e);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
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

} // end namespace framework
} // end namespace flixel
} // end namespace sound
