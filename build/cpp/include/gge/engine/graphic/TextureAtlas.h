// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_engine_graphic_TextureAtlas
#define INCLUDED_gge_engine_graphic_TextureAtlas

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_b3eb9dfac3613594
#define INCLUDED_b3eb9dfac3613594
#include "abi/graphic/ABITextureAtlas.h"
#endif
HX_DECLARE_CLASS3(gge,engine,graphic,BitmapData)
HX_DECLARE_CLASS3(gge,engine,graphic,TextureAtlas)
HX_DECLARE_CLASS3(gge,engine,internal,NativeHandle)

namespace gge{
namespace engine{
namespace graphic{


class HXCPP_CLASS_ATTRIBUTES TextureAtlas_obj : public  ::gge::engine::internal::NativeHandle_obj
{
	public:
		typedef  ::gge::engine::internal::NativeHandle_obj super;
		typedef TextureAtlas_obj OBJ_;
		TextureAtlas_obj();

	public:
		enum { _hx_ClassId = 0x1edea5d9 };

		void __construct(::cpp::UInt64 handle,bool owned);
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.engine.graphic.TextureAtlas")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.engine.graphic.TextureAtlas"); }
		static ::hx::ObjectPtr< TextureAtlas_obj > __new(::cpp::UInt64 handle,bool owned);
		static ::hx::ObjectPtr< TextureAtlas_obj > __alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle,bool owned);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~TextureAtlas_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("TextureAtlas",90,46,8f,e7); }

		static  ::gge::engine::graphic::TextureAtlas create();
		static ::Dynamic create_dyn();

		static  ::gge::engine::graphic::TextureAtlas fromHandle(::cpp::UInt64 handle,::hx::Null< bool >  owned);
		static ::Dynamic fromHandle_dyn();

		bool isNativeHandleValid(::cpp::UInt64 handle);

		void releaseNative(::cpp::UInt64 handle);

		bool setOptions(int padding,int border,int maxSize,::hx::Null< bool >  powerOfTwo,::hx::Null< int >  alphaMode);
		::Dynamic setOptions_dyn();

		bool add(::String name, ::gge::engine::graphic::BitmapData bitmap);
		::Dynamic add_dyn();

		bool remove(::String name);
		::Dynamic remove_dyn();

		bool contains(::String name);
		::Dynamic contains_dyn();

		bool build();
		::Dynamic build_dyn();

		 ABITextureAtlasRegion getRegion(::String name);
		::Dynamic getRegion_dyn();

		::cpp::UInt64 getRegionVersion(::String name);
		::Dynamic getRegionVersion_dyn();

		bool updateRegion(::String name,int x,int y,int width,int height);
		::Dynamic updateRegion_dyn();

		bool updateRegionFromBitmap(::String name, ::gge::engine::graphic::BitmapData bitmap,int x,int y,int width,int height);
		::Dynamic updateRegionFromBitmap_dyn();

		bool updateDirtyEntries();
		::Dynamic updateDirtyEntries_dyn();

		 ::gge::engine::graphic::BitmapData createBitmapData();
		::Dynamic createBitmapData_dyn();

};

} // end namespace gge
} // end namespace engine
} // end namespace graphic

#endif /* INCLUDED_gge_engine_graphic_TextureAtlas */ 
