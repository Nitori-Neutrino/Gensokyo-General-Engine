// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_openfl_display_BitmapData
#define INCLUDED_openfl_display_BitmapData

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,engine,graphic,BitmapData)
HX_DECLARE_CLASS2(lime,graphics,Image)
HX_DECLARE_CLASS2(openfl,display,BitmapData)
HX_DECLARE_CLASS2(openfl,geom,ColorTransform)
HX_DECLARE_CLASS2(openfl,geom,Rectangle)

namespace openfl{
namespace display{


class HXCPP_CLASS_ATTRIBUTES BitmapData_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef BitmapData_obj OBJ_;
		BitmapData_obj();

	public:
		enum { _hx_ClassId = 0x073e5103 };

		void __construct(int width,int height,::hx::Null< bool >  __o_transparent,::hx::Null< int >  __o_fillColor);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="openfl.display.BitmapData")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"openfl.display.BitmapData"); }
		static ::hx::ObjectPtr< BitmapData_obj > __new(int width,int height,::hx::Null< bool >  __o_transparent,::hx::Null< int >  __o_fillColor);
		static ::hx::ObjectPtr< BitmapData_obj > __alloc(::hx::Ctx *_hx_ctx,int width,int height,::hx::Null< bool >  __o_transparent,::hx::Null< int >  __o_fillColor);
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
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("BitmapData",d9,b9,71,2a); }

		static  ::openfl::display::BitmapData fromFile(::String path);
		static ::Dynamic fromFile_dyn();

		static  ::openfl::display::BitmapData wrapNative( ::gge::engine::graphic::BitmapData native);
		static ::Dynamic wrapNative_dyn();

		 ::Dynamic _hx___graphic;
		 ::lime::graphics::Image image;
		int width;
		int height;
		bool transparent;
		 ::openfl::geom::ColorTransform colorTransform;
		 ::openfl::geom::Rectangle frame;
		void fillRect( ::openfl::geom::Rectangle rect,int color);
		::Dynamic fillRect_dyn();

		void dispose();
		::Dynamic dispose_dyn();

};

} // end namespace openfl
} // end namespace display

#endif /* INCLUDED_openfl_display_BitmapData */ 
