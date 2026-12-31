// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_graphics_FlxGraphic
#define INCLUDED_gge_framework_flixel_graphics_FlxGraphic

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,engine,graphic,BitmapData)
HX_DECLARE_CLASS4(gge,framework,flixel,graphics,FlxGraphic)
HX_DECLARE_CLASS5(gge,framework,flixel,graphics,frames,FlxFramesCollection)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,ObjectMap)

namespace gge{
namespace framework{
namespace flixel{
namespace graphics{


class HXCPP_CLASS_ATTRIBUTES FlxGraphic_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxGraphic_obj OBJ_;
		FlxGraphic_obj();

	public:
		enum { _hx_ClassId = 0x732015fa };

		void __construct( ::gge::engine::graphic::BitmapData bitmap,::String key);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.graphics.FlxGraphic")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.graphics.FlxGraphic"); }
		static ::hx::ObjectPtr< FlxGraphic_obj > __new( ::gge::engine::graphic::BitmapData bitmap,::String key);
		static ::hx::ObjectPtr< FlxGraphic_obj > __alloc(::hx::Ctx *_hx_ctx, ::gge::engine::graphic::BitmapData bitmap,::String key);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxGraphic_obj();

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
		::String __ToString() const { return HX_("FlxGraphic",76,14,33,a3); }

		static void __boot();
		static int nextId;
		static  ::haxe::ds::ObjectMap graphicsByBitmap;
		static  ::gge::framework::flixel::graphics::FlxGraphic fromBitmapData( ::gge::engine::graphic::BitmapData bitmap,::hx::Null< bool >  destroyOnNoUse,::String key,::hx::Null< bool >  persist,::hx::Null< bool >  cachePersist);
		static ::Dynamic fromBitmapData_dyn();

		static void onPathEvicted( ::gge::engine::graphic::BitmapData bitmap);
		static ::Dynamic onPathEvicted_dyn();

		static  ::gge::framework::flixel::graphics::FlxGraphic fromFile(::String path,::String key,::hx::Null< bool >  destroyOnNoUse,::hx::Null< bool >  cachePersist,::hx::Null< bool >  persist);
		static ::Dynamic fromFile_dyn();

		::String key;
		 ::gge::engine::graphic::BitmapData bitmap;
		 ::gge::framework::flixel::graphics::frames::FlxFramesCollection frames;
		int useCount;
		bool destroyOnNoUse;
		bool persist;
		bool cachePersist;
		::String cacheKey;
		void setFrames( ::gge::framework::flixel::graphics::frames::FlxFramesCollection value);
		::Dynamic setFrames_dyn();

		void destroy();
		::Dynamic destroy_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace graphics

#endif /* INCLUDED_gge_framework_flixel_graphics_FlxGraphic */ 
