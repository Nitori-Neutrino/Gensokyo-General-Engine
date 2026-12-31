// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_util_FlxGradient
#define INCLUDED_gge_framework_flixel_util_FlxGradient

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,engine,graphic,BitmapData)
HX_DECLARE_CLASS3(gge,engine,internal,NativeHandle)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxObject)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxSprite)
HX_DECLARE_CLASS4(gge,framework,flixel,graphic,FlxGraphic)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,util,FlxGradient)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)

namespace gge{
namespace framework{
namespace flixel{
namespace util{


class HXCPP_CLASS_ATTRIBUTES FlxGradient_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxGradient_obj OBJ_;
		FlxGradient_obj();

	public:
		enum { _hx_ClassId = 0x53278067 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.flixel.util.FlxGradient")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.flixel.util.FlxGradient"); }

		inline static ::hx::ObjectPtr< FlxGradient_obj > __new() {
			::hx::ObjectPtr< FlxGradient_obj > __this = new FlxGradient_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxGradient_obj > __alloc(::hx::Ctx *_hx_ctx) {
			FlxGradient_obj *__this = (FlxGradient_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxGradient_obj), false, "gge.framework.flixel.util.FlxGradient"));
			*(void **)__this = FlxGradient_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxGradient_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxGradient",62,14,56,41); }

		static void __boot();
		static int cacheHits;
		static int cacheMisses;
		static int cacheEvictions;
		static  ::haxe::ds::StringMap cache;
		static ::Array< ::String > cacheOrder;
		static  ::gge::framework::flixel::FlxSprite createGradientFlxSprite(int width,int height,::Array< int > colors, ::Dynamic chunkSize, ::Dynamic rotation, ::Dynamic smooth);
		static ::Dynamic createGradientFlxSprite_dyn();

		static void clearCache();
		static ::Dynamic clearCache_dyn();

		static void resetCacheStats();
		static ::Dynamic resetCacheStats_dyn();

		static  ::gge::framework::flixel::graphic::FlxGraphic acquireGraphic(int width,int height,::Array< int > colors,int chunkSize,int rotation,bool smooth);
		static ::Dynamic acquireGraphic_dyn();

		static void touchCacheKey(::String key);
		static ::Dynamic touchCacheKey_dyn();

		static void evictOldest();
		static ::Dynamic evictOldest_dyn();

		static void releaseCachedGraphic( ::gge::framework::flixel::graphic::FlxGraphic graphic);
		static ::Dynamic releaseCachedGraphic_dyn();

		static bool isValidRequest(int width,int height,::Array< int > colors);
		static ::Dynamic isValidRequest_dyn();

		static ::String buildKey(int width,int height,::Array< int > colors,int chunkSize,int rotation,bool smooth);
		static ::Dynamic buildKey_dyn();

		static  ::gge::engine::graphic::BitmapData generateGradientBitmap(int width,int height,::Array< int > colors,int chunkSize,int rotation);
		static ::Dynamic generateGradientBitmap_dyn();

		static int sample(::Array< int > colors,Float position);
		static ::Dynamic sample_dyn();

		static int lerpColor(int from,int to,Float t);
		static ::Dynamic lerpColor_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util

#endif /* INCLUDED_gge_framework_flixel_util_FlxGradient */ 
