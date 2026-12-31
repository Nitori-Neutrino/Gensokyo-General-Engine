// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_lime_ui_Window
#define INCLUDED_lime_ui_Window

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(lime,ui,Window)
HX_DECLARE_CLASS2(lime,ui,WindowEvent)

namespace lime{
namespace ui{


class HXCPP_CLASS_ATTRIBUTES Window_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Window_obj OBJ_;
		Window_obj();

	public:
		enum { _hx_ClassId = 0x7d946485 };

		void __construct( ::Dynamic config);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="lime.ui.Window")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"lime.ui.Window"); }
		static ::hx::ObjectPtr< Window_obj > __new( ::Dynamic config);
		static ::hx::ObjectPtr< Window_obj > __alloc(::hx::Ctx *_hx_ctx, ::Dynamic config);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Window_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Window",10,08,21,87); }

		int width;
		int height;
		::String title;
		bool fullscreen;
		bool resizable;
		bool borderless;
		int x;
		int y;
		 ::Dynamic context;
		 ::lime::ui::WindowEvent onClose;
		 ::lime::ui::WindowEvent onResize;
		::String set_title(::String value);
		::Dynamic set_title_dyn();

		bool set_fullscreen(bool value);
		::Dynamic set_fullscreen_dyn();

		bool set_borderless(bool value);
		::Dynamic set_borderless_dyn();

		int set_width(int value);
		::Dynamic set_width_dyn();

		int set_height(int value);
		::Dynamic set_height_dyn();

};

} // end namespace lime
} // end namespace ui

#endif /* INCLUDED_lime_ui_Window */ 
