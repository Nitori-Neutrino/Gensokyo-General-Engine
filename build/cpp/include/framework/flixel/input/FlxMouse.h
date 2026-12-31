// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_input_FlxMouse
#define INCLUDED_framework_flixel_input_FlxMouse

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(framework,flixel,input,FlxMouse)

namespace framework{
namespace flixel{
namespace input{


class HXCPP_CLASS_ATTRIBUTES FlxMouse_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxMouse_obj OBJ_;
		FlxMouse_obj();

	public:
		enum { _hx_ClassId = 0x69ffdae3 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="framework.flixel.input.FlxMouse")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"framework.flixel.input.FlxMouse"); }
		static ::hx::ObjectPtr< FlxMouse_obj > __new();
		static ::hx::ObjectPtr< FlxMouse_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxMouse_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxMouse",73,20,3f,c9); }

		int snapshotFrame;
		::Array< int > position;
		::Array< int > delta;
		::Array< float > wheelBuffer;
		::Array< unsigned char > down;
		::Array< unsigned char > pressedStates;
		::Array< unsigned char > releasedStates;
		void updateSnapshot();
		::Dynamic updateSnapshot_dyn();

		void refresh(int frame);
		::Dynamic refresh_dyn();

};

} // end namespace framework
} // end namespace flixel
} // end namespace input

#endif /* INCLUDED_framework_flixel_input_FlxMouse */ 
