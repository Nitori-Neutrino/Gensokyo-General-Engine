// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_graphic_FlxGraphic
#define INCLUDED_gge_framework_flixel_graphic_FlxGraphic

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
HX_DECLARE_CLASS3(gge,engine,graphic,BitmapData)
HX_DECLARE_CLASS3(gge,engine,internal,NativeHandle)
HX_DECLARE_CLASS4(gge,framework,flixel,graphic,FlxGraphic)
HX_DECLARE_CLASS5(gge,framework,flixel,graphic,frame,FlxFramesCollection)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,ObjectMap)

namespace gge{
namespace framework{
namespace flixel{
namespace graphic{


class HXCPP_CLASS_ATTRIBUTES FlxGraphic_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxGraphic_obj OBJ_;
		FlxGraphic_obj();

	public:
		enum { _hx_ClassId = 0x0b1b15a5 };

		void __construct( ::gge::engine::graphic::BitmapData bitmap,::String key);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.graphic.FlxGraphic")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.graphic.FlxGraphic"); }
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
		void *_hx_getInterface(int inHash);
		::String __ToString() const { return HX_("FlxGraphic",76,14,33,a3); }

		static void __boot();
		static int nextId;
		static  ::haxe::ds::ObjectMap graphicsByBitmap;
		static  ::gge::framework::flixel::graphic::FlxGraphic fromBitmapData( ::gge::engine::graphic::BitmapData bitmap,::hx::Null< bool >  destroyOnNoUse,::String key,::hx::Null< bool >  persist,::hx::Null< bool >  cachePersist);
		static ::Dynamic fromBitmapData_dyn();

		static void onPathEvicted( ::gge::engine::graphic::BitmapData bitmap);
		static ::Dynamic onPathEvicted_dyn();

		::String key;
		 ::gge::engine::graphic::BitmapData bitmap;
		 ::gge::framework::flixel::graphic::frame::FlxFramesCollection frames;
		int useCount;
		bool destroyOnNoUse;
		bool persist;
		bool cachePersist;
		::String cacheKey;
		bool destroyed;
		void setFrames( ::gge::framework::flixel::graphic::frame::FlxFramesCollection value);
		::Dynamic setFrames_dyn();

		void destroy();
		::Dynamic destroy_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace graphic

#endif /* INCLUDED_gge_framework_flixel_graphic_FlxGraphic */ 
