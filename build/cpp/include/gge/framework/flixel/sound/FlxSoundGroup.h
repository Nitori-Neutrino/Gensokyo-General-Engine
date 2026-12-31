// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_sound_FlxSoundGroup
#define INCLUDED_gge_framework_flixel_sound_FlxSoundGroup

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,sound,FlxSound)
HX_DECLARE_CLASS4(gge,framework,flixel,sound,FlxSoundGroup)
HX_DECLARE_CLASS4(gge,framework,flixel,sound,FlxSoundManager)
HX_DECLARE_CLASS4(gge,framework,flixel,tween,FlxTween)

namespace gge{
namespace framework{
namespace flixel{
namespace sound{


class HXCPP_CLASS_ATTRIBUTES FlxSoundGroup_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxSoundGroup_obj OBJ_;
		FlxSoundGroup_obj();

	public:
		enum { _hx_ClassId = 0x76c409f0 };

		void __construct( ::Dynamic __o_volume);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.sound.FlxSoundGroup")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.sound.FlxSoundGroup"); }
		static ::hx::ObjectPtr< FlxSoundGroup_obj > __new( ::Dynamic __o_volume);
		static ::hx::ObjectPtr< FlxSoundGroup_obj > __alloc(::hx::Ctx *_hx_ctx, ::Dynamic __o_volume);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxSoundGroup_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxSoundGroup",e2,a2,91,31); }

		static Float clampVolume(Float value);
		static ::Dynamic clampVolume_dyn();

		::String name;
		 ::gge::framework::flixel::sound::FlxSoundManager manager;
		bool muted;
		 ::gge::framework::flixel::tween::FlxTween fadeTween;
		Float _volume;
		::Array< ::Dynamic> sounds;
		bool _destroyed;
		Float set_volume(Float value);
		::Dynamic set_volume_dyn();

		Float getVolume();
		::Dynamic getVolume_dyn();

		void clear();
		::Dynamic clear_dyn();

		void updateSounds();
		::Dynamic updateSounds_dyn();

		 ::gge::framework::flixel::sound::FlxSoundGroup stopFade();
		::Dynamic stopFade_dyn();

		void attach( ::gge::framework::flixel::sound::FlxSoundManager owner,::String groupName);
		::Dynamic attach_dyn();

		void detach();
		::Dynamic detach_dyn();

		void onSoundDestroyed( ::gge::framework::flixel::sound::FlxSound sound);
		::Dynamic onSoundDestroyed_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace sound

#endif /* INCLUDED_gge_framework_flixel_sound_FlxSoundGroup */ 
