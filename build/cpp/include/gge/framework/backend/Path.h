// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_backend_Path
#define INCLUDED_gge_framework_backend_Path

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,engine,graphic,BitmapData)
HX_DECLARE_CLASS3(gge,engine,internal,NativeHandle)
HX_DECLARE_CLASS3(gge,framework,backend,Path)
HX_DECLARE_CLASS4(gge,framework,backend,_Path,BitmapCacheNode)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,sound,FlxSound)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)

namespace gge{
namespace framework{
namespace backend{


class HXCPP_CLASS_ATTRIBUTES Path_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Path_obj OBJ_;
		Path_obj();

	public:
		enum { _hx_ClassId = 0x7f819bd0 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.backend.Path")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.backend.Path"); }

		inline static ::hx::ObjectPtr< Path_obj > __new() {
			::hx::ObjectPtr< Path_obj > __this = new Path_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< Path_obj > __alloc(::hx::Ctx *_hx_ctx) {
			Path_obj *__this = (Path_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Path_obj), false, "gge.framework.backend.Path"));
			*(void **)__this = Path_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Path_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Path",c5,11,2b,35); }

		static void __boot();
		static int CACHE_MAX_BYTES;
		static int CACHE_MAX_ENTRIES;
		static  ::haxe::ds::StringMap CACHED_OFFEN_USE_BITMAPDATA;
		static  ::haxe::ds::StringMap CACHE_ENTRY_BYTES;
		static  ::haxe::ds::StringMap CACHE_NODES;
		static  ::gge::framework::backend::_Path::BitmapCacheNode cacheHead;
		static  ::gge::framework::backend::_Path::BitmapCacheNode cacheTail;
		static int cacheEntries;
		static int cacheBytes;
		static ::String programDirectory;
		static ::String getProgramDirectory();
		static ::Dynamic getProgramDirectory_dyn();

		static ::String getProgramPath(::String key);
		static ::Dynamic getProgramPath_dyn();

		static ::String resolve(::String key);
		static ::Dynamic resolve_dyn();

		static bool exists(::String key);
		static ::Dynamic exists_dyn();

		static ::String cacheKeyOf(::String key,bool isEmbed);
		static ::Dynamic cacheKeyOf_dyn();

		static void pushHead( ::gge::framework::backend::_Path::BitmapCacheNode node);
		static ::Dynamic pushHead_dyn();

		static void unlinkNode( ::gge::framework::backend::_Path::BitmapCacheNode node);
		static ::Dynamic unlinkNode_dyn();

		static void touchCacheEntry(::String cacheKey);
		static ::Dynamic touchCacheEntry_dyn();

		static void removeCacheEntry(::String cacheKey);
		static ::Dynamic removeCacheEntry_dyn();

		static void trimCache();
		static ::Dynamic trimCache_dyn();

		static void storeCacheEntry(::String cacheKey, ::gge::engine::graphic::BitmapData bitmap);
		static ::Dynamic storeCacheEntry_dyn();

		static  ::gge::engine::graphic::BitmapData getCacheEntry(::String cacheKey);
		static ::Dynamic getCacheEntry_dyn();

		static  ::gge::engine::graphic::BitmapData loadBitmap(::String key,::hx::Null< bool >  isEmbed);
		static ::Dynamic loadBitmap_dyn();

		static  ::gge::framework::flixel::sound::FlxSound loadSound(::String key,::hx::Null< bool >  isEmbed);
		static ::Dynamic loadSound_dyn();

		static  ::gge::engine::graphic::BitmapData cacheBitmap(::String key,::hx::Null< bool >  isEmbed, ::gge::engine::graphic::BitmapData bitmap);
		static ::Dynamic cacheBitmap_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace backend

#endif /* INCLUDED_gge_framework_backend_Path */ 
