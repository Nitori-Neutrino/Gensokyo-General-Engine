// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_lime_graphics_Image
#define INCLUDED_lime_graphics_Image

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,engine,graphic,BitmapData)
HX_DECLARE_CLASS2(lime,graphics,Image)

namespace lime{
namespace graphics{


class HXCPP_CLASS_ATTRIBUTES Image_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Image_obj OBJ_;
		Image_obj();

	public:
		enum { _hx_ClassId = 0x33f052f7 };

		void __construct( ::gge::engine::graphic::BitmapData native,::hx::Null< bool >  __o_premultiplied);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="lime.graphics.Image")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"lime.graphics.Image"); }
		static ::hx::ObjectPtr< Image_obj > __new( ::gge::engine::graphic::BitmapData native,::hx::Null< bool >  __o_premultiplied);
		static ::hx::ObjectPtr< Image_obj > __alloc(::hx::Ctx *_hx_ctx, ::gge::engine::graphic::BitmapData native,::hx::Null< bool >  __o_premultiplied);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Image_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Image",3b,8f,96,50); }

		 ::gge::engine::graphic::BitmapData _hx___native;
		bool premultiplied;
		int version;
		void dispose();
		::Dynamic dispose_dyn();

};

} // end namespace lime
} // end namespace graphics

#endif /* INCLUDED_lime_graphics_Image */ 
