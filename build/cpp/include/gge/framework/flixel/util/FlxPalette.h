// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_util_FlxPalette
#define INCLUDED_gge_framework_flixel_util_FlxPalette

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,engine,graphic,BitmapData)
HX_DECLARE_CLASS3(gge,engine,internal,NativeHandle)
HX_DECLARE_CLASS4(gge,framework,flixel,util,FlxPalette)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)
HX_DECLARE_CLASS2(haxe,io,Bytes)

namespace gge{
namespace framework{
namespace flixel{
namespace util{


class HXCPP_CLASS_ATTRIBUTES FlxPalette_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxPalette_obj OBJ_;
		FlxPalette_obj();

	public:
		enum { _hx_ClassId = 0x4a2207e4 };

		void __construct(::Array< int > colors);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.util.FlxPalette")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.util.FlxPalette"); }
		static ::hx::ObjectPtr< FlxPalette_obj > __new(::Array< int > colors);
		static ::hx::ObjectPtr< FlxPalette_obj > __alloc(::hx::Ctx *_hx_ctx,::Array< int > colors);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxPalette_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxPalette",49,4c,8f,9b); }

		static void __boot();
		static  ::haxe::ds::StringMap PALETTE_CACHE;
		static  ::haxe::ds::StringMap INDEXED_PNG_CACHE;
		static  ::gge::framework::flixel::util::FlxPalette fromFile(::String path);
		static ::Dynamic fromFile_dyn();

		static  ::gge::framework::flixel::util::FlxPalette fromBytes( ::haxe::io::Bytes data);
		static ::Dynamic fromBytes_dyn();

		static  ::Dynamic loadIndexedPng(::String path);
		static ::Dynamic loadIndexedPng_dyn();

		static  ::Dynamic parseIndexedPng(::String path);
		static ::Dynamic parseIndexedPng_dyn();

		static  ::gge::framework::flixel::util::FlxPalette parseJasc(::String text);
		static ::Dynamic parseJasc_dyn();

		static  ::gge::framework::flixel::util::FlxPalette parseRiff( ::haxe::io::Bytes data);
		static ::Dynamic parseRiff_dyn();

		static  ::gge::framework::flixel::util::FlxPalette parseSokuBinary( ::haxe::io::Bytes data);
		static ::Dynamic parseSokuBinary_dyn();

		static int parseChannel(::String value);
		static ::Dynamic parseChannel_dyn();

		::Array< int > colors;
		bool applyToIndexedBitmap( ::gge::engine::graphic::BitmapData bitmap, ::Dynamic source, ::haxe::io::Bytes scratch);
		::Dynamic applyToIndexedBitmap_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util

#endif /* INCLUDED_gge_framework_flixel_util_FlxPalette */ 
