// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_sound_FlxSoundGroup
#define INCLUDED_framework_flixel_sound_FlxSoundGroup

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(framework,flixel,sound,FlxSound)
HX_DECLARE_CLASS3(framework,flixel,sound,FlxSoundGroup)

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
		enum { _hx_ClassId = 0x5b28ef4d };

		void __construct( ::Dynamic __o_volume);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="framework.flixel.sound.FlxSoundGroup")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"framework.flixel.sound.FlxSoundGroup"); }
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

		bool muted;
		Float _volume;
		::Array< ::Dynamic> sounds;
		Float getVolume();
		::Dynamic getVolume_dyn();

		 ::framework::flixel::sound::FlxSound add( ::framework::flixel::sound::FlxSound sound);
		::Dynamic add_dyn();

		 ::framework::flixel::sound::FlxSound remove( ::framework::flixel::sound::FlxSound sound);
		::Dynamic remove_dyn();

		void onSoundDestroyed( ::framework::flixel::sound::FlxSound sound);
		::Dynamic onSoundDestroyed_dyn();

};

} // end namespace framework
} // end namespace flixel
} // end namespace sound

#endif /* INCLUDED_framework_flixel_sound_FlxSoundGroup */ 
