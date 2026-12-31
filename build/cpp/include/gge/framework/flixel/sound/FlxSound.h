// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_sound_FlxSound
#define INCLUDED_gge_framework_flixel_sound_FlxSound

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,sound,FlxSound)
HX_DECLARE_CLASS4(gge,framework,flixel,sound,FlxSoundGroup)
HX_DECLARE_CLASS4(gge,framework,flixel,sound,FlxSoundManager)
HX_DECLARE_CLASS4(gge,framework,flixel,sound,FlxSoundPlayback)
HX_DECLARE_CLASS4(gge,framework,flixel,sound,SoundClipEntry)
HX_DECLARE_CLASS4(gge,framework,flixel,tween,FlxTween)
HX_DECLARE_CLASS2(haxe,io,Bytes)

namespace gge{
namespace framework{
namespace flixel{
namespace sound{


class HXCPP_CLASS_ATTRIBUTES FlxSound_obj : public  ::gge::framework::flixel::FlxBasic_obj
{
	public:
		typedef  ::gge::framework::flixel::FlxBasic_obj super;
		typedef FlxSound_obj OBJ_;
		FlxSound_obj();

	public:
		enum { _hx_ClassId = 0x0360c7b3 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.sound.FlxSound")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.sound.FlxSound"); }
		static ::hx::ObjectPtr< FlxSound_obj > __new();
		static ::hx::ObjectPtr< FlxSound_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxSound_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxSound",1d,97,a6,3d); }

		static ::String resolveSoundPath( ::Dynamic sound);
		static ::Dynamic resolveSoundPath_dyn();

		static Float normalizeVolume(Float value,Float fallback);
		static ::Dynamic normalizeVolume_dyn();

		::String name;
		bool looped;
		Float loopTime;
		bool autoDestroy;
		 ::Dynamic onComplete;
		Dynamic onComplete_dyn() { return onComplete;}
		 ::Dynamic _sound;
		 ::gge::framework::flixel::sound::FlxSoundGroup group;
		 ::Dynamic endTime;
		 ::gge::framework::flixel::tween::FlxTween fadeTween;
		int completeCount;
		::Array< ::Dynamic> _completeListeners;
		::Array< ::Dynamic> _completeScratch;
		Float _volume;
		Float _pan;
		bool _paused;
		bool _started;
		bool _finishedNotified;
		bool _lastCompletedPlayback;
		 ::gge::framework::flixel::sound::FlxSoundPlayback _playback;
		 ::gge::framework::flixel::sound::SoundClipEntry _clipEntry;
		 ::gge::framework::flixel::sound::FlxSoundManager _clipManager;
		Float _lastPositionMs;
		Float _pendingSeekMs;
		bool _queued;
		 ::gge::framework::flixel::sound::FlxSoundManager _manager;
		bool _poolable;
		bool batchPolled;
		bool batchFinished;
		Float batchPositionMs;
		void attachManager( ::gge::framework::flixel::sound::FlxSoundManager value);
		::Dynamic attachManager_dyn();

		 ::gge::framework::flixel::sound::FlxSound load( ::Dynamic path, ::Dynamic volume, ::Dynamic looped, ::Dynamic autoDestroy, ::Dynamic onComplete);
		::Dynamic load_dyn();

		 ::gge::framework::flixel::sound::FlxSound loadEmbeddedString( ::Dynamic Sound, ::Dynamic Looped, ::Dynamic AutoDestroy, ::Dynamic OnComplete);
		::Dynamic loadEmbeddedString_dyn();

		 ::gge::framework::flixel::sound::FlxSound loadEmbeddedBytes( ::haxe::io::Bytes bytes, ::Dynamic Looped, ::Dynamic AutoDestroy, ::Dynamic OnComplete);
		::Dynamic loadEmbeddedBytes_dyn();

		 ::gge::framework::flixel::sound::FlxSound play(::hx::Null< bool >  forceRestart,::hx::Null< Float >  startTime, ::Dynamic endTime);
		::Dynamic play_dyn();

		bool tryStartPlayback(bool forceRestart,Float startTime, ::Dynamic endTime);
		::Dynamic tryStartPlayback_dyn();

		 ::gge::framework::flixel::sound::FlxSound pause();
		::Dynamic pause_dyn();

		 ::gge::framework::flixel::sound::FlxSound resume();
		::Dynamic resume_dyn();

		 ::gge::framework::flixel::sound::FlxSound stop();
		::Dynamic stop_dyn();

		 ::gge::framework::flixel::sound::FlxSound stopFade();
		::Dynamic stopFade_dyn();

		 ::gge::framework::flixel::sound::FlxSound fadeOut(::hx::Null< Float >  duration, ::Dynamic to, ::Dynamic onComplete);
		::Dynamic fadeOut_dyn();

		 ::gge::framework::flixel::sound::FlxSound startVolumeFade(Float from,Float to,Float duration, ::Dynamic onComplete);
		::Dynamic startVolumeFade_dyn();

		void update(Float elapsed);

		void finishPlayback();
		::Dynamic finishPlayback_dyn();

		Float set_time(Float value);
		::Dynamic set_time_dyn();

		Float set_volume(Float value);
		::Dynamic set_volume_dyn();

		Float set_pan(Float value);
		::Dynamic set_pan_dyn();

		bool set_looped(bool value);
		::Dynamic set_looped_dyn();

		Float set_loopTime(Float value);
		::Dynamic set_loopTime_dyn();

		void updateVolume();
		::Dynamic updateVolume_dyn();

		void recoverAfterDevice();
		::Dynamic recoverAfterDevice_dyn();

		 ::Dynamic getTweenProperty(::String name);

		bool setTweenProperty(::String name,Float value);

		void destroy();

		void cleanupSource();
		::Dynamic cleanupSource_dyn();

		void releaseClip();
		::Dynamic releaseClip_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace sound

#endif /* INCLUDED_gge_framework_flixel_sound_FlxSound */ 
