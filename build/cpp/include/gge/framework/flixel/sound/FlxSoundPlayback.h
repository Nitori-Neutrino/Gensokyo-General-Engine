// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_sound_FlxSoundPlayback
#define INCLUDED_gge_framework_flixel_sound_FlxSoundPlayback

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS4(gge,framework,flixel,sound,FlxSoundPlayback)

namespace gge{
namespace framework{
namespace flixel{
namespace sound{


class HXCPP_CLASS_ATTRIBUTES FlxSoundPlayback_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxSoundPlayback_obj OBJ_;
		FlxSoundPlayback_obj();

	public:
		enum { _hx_ClassId = 0x6234400a };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.flixel.sound.FlxSoundPlayback")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.flixel.sound.FlxSoundPlayback"); }
		static ::hx::ObjectPtr< FlxSoundPlayback_obj > __new();
		static ::hx::ObjectPtr< FlxSoundPlayback_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxSoundPlayback_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxSoundPlayback",58,4a,eb,bd); }

		::cpp::UInt64 _handle;
		bool create(::cpp::UInt64 clipHandle,::hx::Null< Float >  volume,::hx::Null< Float >  pan,::hx::Null< bool >  looped,::hx::Null< Float >  loopStartMs);
		::Dynamic create_dyn();

		void destroy();
		::Dynamic destroy_dyn();

		void play();
		::Dynamic play_dyn();

		void pause();
		::Dynamic pause_dyn();

		void stop();
		::Dynamic stop_dyn();

		void seekMs(Float milliseconds);
		::Dynamic seekMs_dyn();

		void setVolume(Float volume);
		::Dynamic setVolume_dyn();

		void setPan(Float pan);
		::Dynamic setPan_dyn();

		void setLoop(bool looped);
		::Dynamic setLoop_dyn();

		void setLoopStartMs(Float milliseconds);
		::Dynamic setLoopStartMs_dyn();

		void applyProperties(Float volume,Float pan,bool looped,Float loopStartMs);
		::Dynamic applyProperties_dyn();

		bool isPlaying();
		::Dynamic isPlaying_dyn();

		bool consumeFinished();
		::Dynamic consumeFinished_dyn();

		Float positionMs(::hx::Null< Float >  fallback);
		::Dynamic positionMs_dyn();

		Float durationMs();
		::Dynamic durationMs_dyn();

		bool isUsable();
		::Dynamic isUsable_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace sound

#endif /* INCLUDED_gge_framework_flixel_sound_FlxSoundPlayback */ 
