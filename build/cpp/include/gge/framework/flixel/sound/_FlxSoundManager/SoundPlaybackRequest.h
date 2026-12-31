// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_sound__FlxSoundManager_SoundPlaybackRequest
#define INCLUDED_gge_framework_flixel_sound__FlxSoundManager_SoundPlaybackRequest

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,sound,FlxSound)
HX_DECLARE_CLASS5(gge,framework,flixel,sound,_FlxSoundManager,SoundPlaybackRequest)

namespace gge{
namespace framework{
namespace flixel{
namespace sound{
namespace _FlxSoundManager{


class HXCPP_CLASS_ATTRIBUTES SoundPlaybackRequest_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef SoundPlaybackRequest_obj OBJ_;
		SoundPlaybackRequest_obj();

	public:
		enum { _hx_ClassId = 0x3b69c86c };

		void __construct( ::gge::framework::flixel::sound::FlxSound sound,bool forceRestart,Float startTime, ::Dynamic endTime);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.sound._FlxSoundManager.SoundPlaybackRequest")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.sound._FlxSoundManager.SoundPlaybackRequest"); }
		static ::hx::ObjectPtr< SoundPlaybackRequest_obj > __new( ::gge::framework::flixel::sound::FlxSound sound,bool forceRestart,Float startTime, ::Dynamic endTime);
		static ::hx::ObjectPtr< SoundPlaybackRequest_obj > __alloc(::hx::Ctx *_hx_ctx, ::gge::framework::flixel::sound::FlxSound sound,bool forceRestart,Float startTime, ::Dynamic endTime);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~SoundPlaybackRequest_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("SoundPlaybackRequest",85,e6,5c,ce); }

		 ::gge::framework::flixel::sound::FlxSound sound;
		bool forceRestart;
		Float startTime;
		 ::Dynamic endTime;
};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace sound
} // end namespace _FlxSoundManager

#endif /* INCLUDED_gge_framework_flixel_sound__FlxSoundManager_SoundPlaybackRequest */ 
