// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_sound_FlxSound
#define INCLUDED_framework_flixel_sound_FlxSound

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_framework_flixel_FlxBasic
#include <framework/flixel/FlxBasic.h>
#endif
HX_DECLARE_CLASS2(framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(framework,flixel,sound,FlxSound)
HX_DECLARE_CLASS3(framework,flixel,sound,FlxSoundGroup)
HX_DECLARE_CLASS3(framework,flixel,sound,SoundClipEntry)
HX_DECLARE_CLASS3(framework,flixel,tween,FlxTween)

namespace framework{
namespace flixel{
namespace sound{


class HXCPP_CLASS_ATTRIBUTES FlxSound_obj : public  ::framework::flixel::FlxBasic_obj
{
	public:
		typedef  ::framework::flixel::FlxBasic_obj super;
		typedef FlxSound_obj OBJ_;
		FlxSound_obj();

	public:
		enum { _hx_ClassId = 0x31eeb4f6 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="framework.flixel.sound.FlxSound")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"framework.flixel.sound.FlxSound"); }
		static ::hx::ObjectPtr< FlxSound_obj > __new();
		static ::hx::ObjectPtr< FlxSound_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxSound_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxSound",1d,97,a6,3d); }

		::String name;
		bool looped;
		bool autoDestroy;
		 ::Dynamic onComplete;
		Dynamic onComplete_dyn() { return onComplete;}
		 ::framework::flixel::sound::FlxSoundGroup group;
		 ::Dynamic endTime;
		 ::framework::flixel::tween::FlxTween fadeTween;
		Float _volume;
		Float _pan;
		bool _paused;
		bool _started;
		bool _finishedNotified;
		::cpp::UInt64 _source;
		 ::framework::flixel::sound::SoundClipEntry _clipEntry;
		bool batchPolled;
		bool batchFinished;
		Float batchPositionMs;
		 ::framework::flixel::sound::FlxSound load(::String path, ::Dynamic volume, ::Dynamic looped, ::Dynamic autoDestroy, ::Dynamic onComplete);
		::Dynamic load_dyn();

		 ::framework::flixel::sound::FlxSound play(::hx::Null< bool >  forceRestart,::hx::Null< Float >  startTime, ::Dynamic endTime);
		::Dynamic play_dyn();

		 ::framework::flixel::sound::FlxSound pause();
		::Dynamic pause_dyn();

		 ::framework::flixel::sound::FlxSound resume();
		::Dynamic resume_dyn();

		 ::framework::flixel::sound::FlxSound stop();
		::Dynamic stop_dyn();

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

		void updateVolume();
		::Dynamic updateVolume_dyn();

		 ::Dynamic getTweenProperty(::String name);

		bool setTweenProperty(::String name,Float value);

		void destroy();

		void cleanupSource();
		::Dynamic cleanupSource_dyn();

		void releaseClip();
		::Dynamic releaseClip_dyn();

};

} // end namespace framework
} // end namespace flixel
} // end namespace sound

#endif /* INCLUDED_framework_flixel_sound_FlxSound */ 
