// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_FlxKeys
#define INCLUDED_framework_flixel_FlxKeys

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(framework,flixel,FlxKeyState)
HX_DECLARE_CLASS2(framework,flixel,FlxKeys)

namespace framework{
namespace flixel{


class HXCPP_CLASS_ATTRIBUTES FlxKeys_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxKeys_obj OBJ_;
		FlxKeys_obj();

	public:
		enum { _hx_ClassId = 0x5589588c };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="framework.flixel.FlxKeys")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"framework.flixel.FlxKeys"); }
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

		 ::framework::flixel::FlxKeyState pressed;
		 ::framework::flixel::FlxKeyState justPressed;
		 ::framework::flixel::FlxKeyState justReleased;
		bool anyPressed(::Array< int > keys);
		::Dynamic anyPressed_dyn();

};

} // end namespace framework
} // end namespace flixel

#endif /* INCLUDED_framework_flixel_FlxKeys */ 
