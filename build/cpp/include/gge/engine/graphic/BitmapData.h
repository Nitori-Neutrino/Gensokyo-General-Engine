// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_engine_graphic_BitmapData
#define INCLUDED_gge_engine_graphic_BitmapData

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
HX_DECLARE_CLASS3(gge,engine,graphic,BitmapData)
HX_DECLARE_CLASS3(gge,engine,internal,NativeHandle)
HX_DECLARE_CLASS2(haxe,io,Bytes)

namespace gge{
namespace engine{
namespace graphic{


class HXCPP_CLASS_ATTRIBUTES BitmapData_obj : public  ::gge::engine::internal::NativeHandle_obj
{
	public:
		typedef  ::gge::engine::internal::NativeHandle_obj super;
		typedef BitmapData_obj OBJ_;
		BitmapData_obj();

	public:
		enum { _hx_ClassId = 0x48f9a21a };

		void __construct(::cpp::UInt64 handle,bool owned);
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.engine.graphic.BitmapData")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.engine.graphic.BitmapData"); }
		static ::hx::ObjectPtr< BitmapData_obj > __new(::cpp::UInt64 handle,bool owned);
		static ::hx::ObjectPtr< BitmapData_obj > __alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle,bool owned);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~BitmapData_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("BitmapData",d9,b9,71,2a); }

		static  ::gge::engine::graphic::BitmapData create(int width,int height,::hx::Null< int >  alphaMode);
		static ::Dynamic create_dyn();

		static  ::gge::engine::graphic::BitmapData createWithPixels(int width,int height,int rowPitch, ::haxe::io::Bytes pixels,::hx::Null< int >  alphaMode);
		static ::Dynamic createWithPixels_dyn();

		static  ::gge::engine::graphic::BitmapData fromPngFile(::String path);
		static ::Dynamic fromPngFile_dyn();

		static  ::gge::engine::graphic::BitmapData fromPngBytes( ::haxe::io::Bytes data);
		static ::Dynamic fromPngBytes_dyn();

		static  ::gge::engine::graphic::BitmapData wrapPng(::cpp::UInt64 png);
		static ::Dynamic wrapPng_dyn();

		bool cacheManaged;
		bool isNativeHandleValid(::cpp::UInt64 handle);

		void releaseNative(::cpp::UInt64 handle);

		 ::haxe::io::Bytes copyPixels();
		::Dynamic copyPixels_dyn();

		int writePixels(int x,int y,int width,int height, ::haxe::io::Bytes pixels,::hx::Null< int >  rowPitch);
		::Dynamic writePixels_dyn();

		void fillRect(int x,int y,int width,int height,int b,int g,int r,::hx::Null< int >  a);
		::Dynamic fillRect_dyn();

};

} // end namespace gge
} // end namespace engine
} // end namespace graphic

#endif /* INCLUDED_gge_engine_graphic_BitmapData */ 
