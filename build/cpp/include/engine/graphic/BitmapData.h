// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_engine_graphic_BitmapData
#define INCLUDED_engine_graphic_BitmapData

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(engine,graphic,BitmapData)
HX_DECLARE_CLASS2(haxe,io,Bytes)

namespace engine{
namespace graphic{


class HXCPP_CLASS_ATTRIBUTES BitmapData_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef BitmapData_obj OBJ_;
		BitmapData_obj();

	public:
		enum { _hx_ClassId = 0x6f4a92bf };

		void __construct(::cpp::UInt64 handle,bool owned);
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="engine.graphic.BitmapData")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"engine.graphic.BitmapData"); }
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

		static  ::engine::graphic::BitmapData create(int width,int height,::hx::Null< int >  alphaMode);
		static ::Dynamic create_dyn();

		static  ::engine::graphic::BitmapData createWithPixels(int width,int height,int rowPitch, ::haxe::io::Bytes pixels,::hx::Null< int >  alphaMode);
		static ::Dynamic createWithPixels_dyn();

		static  ::engine::graphic::BitmapData fromPngBytes( ::haxe::io::Bytes data);
		static ::Dynamic fromPngBytes_dyn();

		static  ::engine::graphic::BitmapData wrapPng(::cpp::UInt64 png);
		static ::Dynamic wrapPng_dyn();

		::cpp::UInt64 rawHandle;
		bool owned;
		 ::haxe::io::Bytes copyPixels();
		::Dynamic copyPixels_dyn();

		 ::haxe::io::Bytes copyRow(int y);
		::Dynamic copyRow_dyn();

		int writePixels(int x,int y,int width,int height, ::haxe::io::Bytes pixels,::hx::Null< int >  rowPitch);
		::Dynamic writePixels_dyn();

		 ::haxe::io::Bytes readPixels(int x,int y,int width,int height);
		::Dynamic readPixels_dyn();

		int readPixelsInto(int x,int y,int width,int height, ::haxe::io::Bytes out,::hx::Null< int >  outOffset,::hx::Null< int >  rowPitch);
		::Dynamic readPixelsInto_dyn();

		void fillRect(int x,int y,int width,int height,int b,int g,int r,::hx::Null< int >  a);
		::Dynamic fillRect_dyn();

		void setPixel(int x,int y,int b,int g,int r,::hx::Null< int >  a);
		::Dynamic setPixel_dyn();

		int getPixel(int x,int y);
		::Dynamic getPixel_dyn();

		void destroy();
		::Dynamic destroy_dyn();

};

} // end namespace engine
} // end namespace graphic

#endif /* INCLUDED_engine_graphic_BitmapData */ 
