// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_soku_object__FrameAnimation_FrameTexture
#define INCLUDED_soku_object__FrameAnimation_FrameTexture

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,engine,graphic,BitmapData)
HX_DECLARE_CLASS3(gge,engine,internal,NativeHandle)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxObject)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxSprite)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS2(haxe,io,Bytes)
HX_DECLARE_CLASS3(soku,object,_FrameAnimation,FrameTexture)

namespace soku{
namespace object{
namespace _FrameAnimation{


class HXCPP_CLASS_ATTRIBUTES FrameTexture_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FrameTexture_obj OBJ_;
		FrameTexture_obj();

	public:
		enum { _hx_ClassId = 0x35fd45db };

		void __construct( ::gge::framework::flixel::FlxSprite sprite, ::gge::engine::graphic::BitmapData bitmap, ::Dynamic indexed, ::haxe::io::Bytes basePixels, ::haxe::io::Bytes scratch);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="soku.object._FrameAnimation.FrameTexture")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"soku.object._FrameAnimation.FrameTexture"); }
		static ::hx::ObjectPtr< FrameTexture_obj > __new( ::gge::framework::flixel::FlxSprite sprite, ::gge::engine::graphic::BitmapData bitmap, ::Dynamic indexed, ::haxe::io::Bytes basePixels, ::haxe::io::Bytes scratch);
		static ::hx::ObjectPtr< FrameTexture_obj > __alloc(::hx::Ctx *_hx_ctx, ::gge::framework::flixel::FlxSprite sprite, ::gge::engine::graphic::BitmapData bitmap, ::Dynamic indexed, ::haxe::io::Bytes basePixels, ::haxe::io::Bytes scratch);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FrameTexture_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FrameTexture",4e,d4,7d,07); }

		 ::gge::framework::flixel::FlxSprite sprite;
		 ::gge::engine::graphic::BitmapData bitmap;
		 ::Dynamic indexed;
		 ::haxe::io::Bytes basePixels;
		 ::haxe::io::Bytes scratch;
		int width;
		int height;
		int pitch;
		int appliedPalette;
};

} // end namespace soku
} // end namespace object
} // end namespace _FrameAnimation

#endif /* INCLUDED_soku_object__FrameAnimation_FrameTexture */ 
