// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_openfl_media_Sound
#define INCLUDED_openfl_media_Sound

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(openfl,media,Sound)

namespace openfl{
namespace media{


class HXCPP_CLASS_ATTRIBUTES Sound_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Sound_obj OBJ_;
		Sound_obj();

	public:
		enum { _hx_ClassId = 0x0ce018c7 };

		void __construct( ::Dynamic stream, ::Dynamic context);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="openfl.media.Sound")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"openfl.media.Sound"); }
		static ::hx::ObjectPtr< Sound_obj > __new( ::Dynamic stream, ::Dynamic context);
		static ::hx::ObjectPtr< Sound_obj > __alloc(::hx::Ctx *_hx_ctx, ::Dynamic stream, ::Dynamic context);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Sound_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Sound",af,fc,f9,13); }

		::String _hx___path;
		::String url;
};

} // end namespace openfl
} // end namespace media

#endif /* INCLUDED_openfl_media_Sound */ 
