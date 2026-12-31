// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_input_FlxKeys
#define INCLUDED_framework_flixel_input_FlxKeys

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(framework,flixel,input,FlxKeyState)
HX_DECLARE_CLASS3(framework,flixel,input,FlxKeys)

namespace framework{
namespace flixel{
namespace input{


class HXCPP_CLASS_ATTRIBUTES FlxKeys_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxKeys_obj OBJ_;
		FlxKeys_obj();

	public:
		enum { _hx_ClassId = 0x2a240b2e };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="framework.flixel.input.FlxKeys")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"framework.flixel.input.FlxKeys"); }
		static ::hx::ObjectPtr< FlxKeys_obj > __new();
		static ::hx::ObjectPtr< FlxKeys_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxKeys_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxKeys",66,1b,5f,d7); }

		::Array< unsigned char > snapshot;
		int snapshotFrame;
		 ::framework::flixel::input::FlxKeyState pressed;
		 ::framework::flixel::input::FlxKeyState justPressed;
		 ::framework::flixel::input::FlxKeyState justReleased;
		void updateSnapshot();
		::Dynamic updateSnapshot_dyn();

		bool anyPressed(::Array< int > keys);
		::Dynamic anyPressed_dyn();

};

} // end namespace framework
} // end namespace flixel
} // end namespace input

#endif /* INCLUDED_framework_flixel_input_FlxKeys */ 
