// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_sound_FlxSoundManager
#define INCLUDED_gge_framework_flixel_sound_FlxSoundManager

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedGroup)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,sound,FlxSound)
HX_DECLARE_CLASS4(gge,framework,flixel,sound,FlxSoundGroup)
HX_DECLARE_CLASS4(gge,framework,flixel,sound,FlxSoundManager)
HX_DECLARE_CLASS4(gge,framework,flixel,sound,SoundClipEntry)
HX_DECLARE_CLASS5(gge,framework,flixel,sound,_FlxSoundManager,SoundPlaybackRequest)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)
HX_DECLARE_CLASS2(haxe,io,Bytes)

namespace gge{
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
		enum { _hx_ClassId = 0x39448696 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.sound.FlxSoundManager")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.sound.FlxSoundManager"); }
		static ::hx::ObjectPtr< FlxSoundManager_obj > __new();
		static ::hx::ObjectPtr< FlxSoundManager_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxSoundManager_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxSoundManager",d0,f0,33,80); }

		static ::String embeddedCacheKey(::String key, ::haxe::io::Bytes bytes);
		static ::Dynamic embeddedCacheKey_dyn();

		 ::gge::framework::flixel::sound::FlxSound music;
		 ::gge::framework::flixel::sound::FlxSoundGroup defaultMusicGroup;
		 ::gge::framework::flixel::group::FlxTypedGroup list;
		bool muted;
		int poolMaxSize;
		int poolDiscardCount;
		int deviceLossCount;
		int deviceRecoveryCount;
		int audioFailureCount;
		int deviceGeneration;
		int queueMaxSize;
		int queueProcessedCount;
		int queueRejectedCount;
		int queueDroppedCount;
		Float _volume;
		bool audioChecked;
		bool audioAvailable;
		Float audioRetryAt;
		bool audioRecoveryPending;
		 ::haxe::ds::StringMap clipCache;
		::Array< ::Dynamic> updateSnapshot;
		::Array< ::Dynamic> stopSnapshot;
		::Array< ::Dynamic> recoverySnapshot;
		::Array< ::Dynamic> soundPool;
		 ::haxe::ds::StringMap namedGroups;
		bool destroying;
		::Array< ::Dynamic> pollSounds;
		::Array< ::cpp::UInt64 > pollHandles;
		::Array< unsigned char > pollFinished;
		::Array< Float > pollPositions;
		::Array< ::Dynamic> playQueue;
		bool processingQueue;
		void stop();
		::Dynamic stop_dyn();

		void update(Float elapsed);
		::Dynamic update_dyn();

		void pollPlaybackState(::Array< ::Dynamic> snapshot);
		::Dynamic pollPlaybackState_dyn();

		void maintainAudioDevice();
		::Dynamic maintainAudioDevice_dyn();

		void markAudioDeviceLost();
		::Dynamic markAudioDeviceLost_dyn();

		void recoverActiveSources();
		::Dynamic recoverActiveSources_dyn();

		void destroy( ::Dynamic destroySounds);
		::Dynamic destroy_dyn();

		bool ensureAudio();
		::Dynamic ensureAudio_dyn();

		void recycleSound( ::gge::framework::flixel::sound::FlxSound sound);
		::Dynamic recycleSound_dyn();

		int processPlayQueue(::hx::Null< bool >  force);
		::Dynamic processPlayQueue_dyn();

		int clearQueue( ::Dynamic destroyQueued);
		::Dynamic clearQueue_dyn();

		bool queuePlayback( ::gge::framework::flixel::sound::FlxSound sound,::hx::Null< bool >  forceRestart,::hx::Null< Float >  startTime, ::Dynamic endTime);
		::Dynamic queuePlayback_dyn();

		void updateQueuedStartTime( ::gge::framework::flixel::sound::FlxSound sound,Float startTimeMs);
		::Dynamic updateQueuedStartTime_dyn();

		bool cancelQueuedPlayback( ::gge::framework::flixel::sound::FlxSound sound);
		::Dynamic cancelQueuedPlayback_dyn();

		 ::gge::framework::flixel::sound::SoundClipEntry acquireClip(::String path, ::Dynamic incrementRef);
		::Dynamic acquireClip_dyn();

		 ::gge::framework::flixel::sound::SoundClipEntry acquireEmbeddedClip(::String key, ::haxe::io::Bytes bytes, ::Dynamic incrementRef);
		::Dynamic acquireEmbeddedClip_dyn();

		void releaseClip( ::gge::framework::flixel::sound::SoundClipEntry entry);
		::Dynamic releaseClip_dyn();

		void releaseEntryIfUnused( ::gge::framework::flixel::sound::SoundClipEntry entry);
		::Dynamic releaseEntryIfUnused_dyn();

		void addSound( ::gge::framework::flixel::sound::FlxSound sound);
		::Dynamic addSound_dyn();

		void removeSound( ::gge::framework::flixel::sound::FlxSound sound);
		::Dynamic removeSound_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace sound

#endif /* INCLUDED_gge_framework_flixel_sound_FlxSoundManager */ 
