// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_sound_SoundClipEntry
#define INCLUDED_framework_flixel_sound_SoundClipEntry

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_STACK_FRAME(_hx_pos_82165fe5696eb402_322_new)
HX_DECLARE_CLASS3(framework,flixel,sound,SoundClipEntry)

namespace framework{
namespace flixel{
namespace sound{


class HXCPP_CLASS_ATTRIBUTES SoundClipEntry_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef SoundClipEntry_obj OBJ_;
		SoundClipEntry_obj();

	public:
		enum { _hx_ClassId = 0x510aae08 };

		void __construct(::String path,::cpp::UInt64 handle,Float duration);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="framework.flixel.sound.SoundClipEntry")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"framework.flixel.sound.SoundClipEntry"); }

		inline static ::hx::ObjectPtr< SoundClipEntry_obj > __new(::String path,::cpp::UInt64 handle,Float duration) {
			::hx::ObjectPtr< SoundClipEntry_obj > __this = new SoundClipEntry_obj();
			__this->__construct(path,handle,duration);
			return __this;
		}

		inline static ::hx::ObjectPtr< SoundClipEntry_obj > __alloc(::hx::Ctx *_hx_ctx,::String path,::cpp::UInt64 handle,Float duration) {
			SoundClipEntry_obj *__this = (SoundClipEntry_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(SoundClipEntry_obj), true, "framework.flixel.sound.SoundClipEntry"));
			*(void **)__this = SoundClipEntry_obj::_hx_vtable;
{
            	HX_STACKFRAME(&_hx_pos_82165fe5696eb402_322_new)
HXLINE( 327)		( ( ::framework::flixel::sound::SoundClipEntry)(__this) )->refs = 1;
HXLINE( 330)		( ( ::framework::flixel::sound::SoundClipEntry)(__this) )->path = path;
HXLINE( 331)		( ( ::framework::flixel::sound::SoundClipEntry)(__this) )->handle = handle;
HXLINE( 332)		( ( ::framework::flixel::sound::SoundClipEntry)(__this) )->duration = duration;
            	}
		
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~SoundClipEntry_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("SoundClipEntry",d3,1c,3f,16); }

		::String path;
		::cpp::UInt64 handle;
		Float duration;
		int refs;
};

} // end namespace framework
} // end namespace flixel
} // end namespace sound

#endif /* INCLUDED_framework_flixel_sound_SoundClipEntry */ 
