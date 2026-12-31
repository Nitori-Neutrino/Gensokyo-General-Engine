// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_sound_FlxSoundManager
#define INCLUDED_framework_flixel_sound_FlxSoundManager

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(framework,flixel,sound,FlxSound)
HX_DECLARE_CLASS3(framework,flixel,sound,FlxSoundGroup)
HX_DECLARE_CLASS3(framework,flixel,sound,FlxSoundManager)
HX_DECLARE_CLASS3(framework,flixel,sound,SoundClipEntry)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)

namespace framework{
namespace flixel{
namespace sound{


class HXCPP_CLASS_ATTRIBUTES FlxSoundManager_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxSoundManager_obj OBJ_;
		FlxSoundManager_obj();

	public:
		enum { _hx_ClassId = 0x579c3017 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="framework.flixel.sound.FlxSoundManager")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"framework.flixel.sound.FlxSoundManager"); }
		static ::hx::ObjectPtr< FlxSoundManager_obj > __new();
		static ::hx::ObjectPtr< FlxSoundManager_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxSoundManager_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxSoundManager",d0,f0,33,80); }

		 ::framework::flixel::sound::FlxSound music;
		::Array< ::Dynamic> list;
		bool muted;
		Float _volume;
		bool audioChecked;
		bool audioAvailable;
		 ::haxe::ds::StringMap clipCache;
		::Array< ::Dynamic> updateSnapshot;
		::Array< ::Dynamic> pollSounds;
		::Array< ::cpp::UInt64 > pollHandles;
		::Array< unsigned char > pollFinished;
		::Array< Float > pollPositions;
		 ::framework::flixel::sound::FlxSound load(::String path, ::Dynamic volume, ::Dynamic looped, ::Dynamic autoDestroy, ::Dynamic onComplete);
		::Dynamic load_dyn();

		 ::framework::flixel::sound::FlxSound play(::String path, ::Dynamic volume, ::Dynamic looped, ::framework::flixel::sound::FlxSoundGroup group, ::Dynamic onComplete);
		::Dynamic play_dyn();

		void pause();
		::Dynamic pause_dyn();

		void resume();
		::Dynamic resume_dyn();

		void stop();
		::Dynamic stop_dyn();

		void update(Float elapsed);
		::Dynamic update_dyn();

		void pollPlaybackState(::Array< ::Dynamic> snapshot);
		::Dynamic pollPlaybackState_dyn();

		void destroy( ::Dynamic destroySounds);
		::Dynamic destroy_dyn();

		bool ensureAudio();
		::Dynamic ensureAudio_dyn();

		 ::framework::flixel::sound::SoundClipEntry acquireClip(::String path);
		::Dynamic acquireClip_dyn();

		void releaseClip( ::framework::flixel::sound::SoundClipEntry entry);
		::Dynamic releaseClip_dyn();

		void addSound( ::framework::flixel::sound::FlxSound sound);
		::Dynamic addSound_dyn();

		void removeSound( ::framework::flixel::sound::FlxSound sound);
		::Dynamic removeSound_dyn();

};

} // end namespace framework
} // end namespace flixel
} // end namespace sound

#endif /* INCLUDED_framework_flixel_sound_FlxSoundManager */ 
