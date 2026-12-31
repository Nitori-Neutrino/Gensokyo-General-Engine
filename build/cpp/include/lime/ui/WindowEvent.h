// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_lime_ui_WindowEvent
#define INCLUDED_lime_ui_WindowEvent

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(lime,ui,WindowEvent)

namespace lime{
namespace ui{


class HXCPP_CLASS_ATTRIBUTES WindowEvent_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef WindowEvent_obj OBJ_;
		WindowEvent_obj();

	public:
		enum { _hx_ClassId = 0x2a666459 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="lime.ui.WindowEvent")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"lime.ui.WindowEvent"); }
		static ::hx::ObjectPtr< WindowEvent_obj > __new();
		static ::hx::ObjectPtr< WindowEvent_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~WindowEvent_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("WindowEvent",ea,f5,c9,4a); }

		::cpp::VirtualArray listeners;
		void dispatch(::cpp::VirtualArray args);
		::Dynamic dispatch_dyn();

};

} // end namespace lime
} // end namespace ui

#endif /* INCLUDED_lime_ui_WindowEvent */ 
