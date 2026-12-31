// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_graphic_d3_FlxLight3D
#define INCLUDED_framework_flixel_graphic_d3_FlxLight3D

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_framework_flixel_FlxBasic
#include <framework/flixel/FlxBasic.h>
#endif
HX_DECLARE_CLASS2(framework,flixel,FlxBasic)
HX_DECLARE_CLASS4(framework,flixel,graphic,d3,FlxLight3D)
HX_DECLARE_CLASS3(framework,flixel,math,FlxVector3)

namespace framework{
namespace flixel{
namespace graphic{
namespace d3{


class HXCPP_CLASS_ATTRIBUTES FlxLight3D_obj : public  ::framework::flixel::FlxBasic_obj
{
	public:
		typedef  ::framework::flixel::FlxBasic_obj super;
		typedef FlxLight3D_obj OBJ_;
		FlxLight3D_obj();

	public:
		enum { _hx_ClassId = 0x6d37d0ba };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="framework.flixel.graphic.d3.FlxLight3D")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"framework.flixel.graphic.d3.FlxLight3D"); }
		static ::hx::ObjectPtr< FlxLight3D_obj > __new();
		static ::hx::ObjectPtr< FlxLight3D_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxLight3D_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxLight3D",d5,d8,0e,49); }

		Float intensity;
		virtual Float getIntensityAt( ::framework::flixel::math::FlxVector3 position);
		::Dynamic getIntensityAt_dyn();

};

} // end namespace framework
} // end namespace flixel
} // end namespace graphic
} // end namespace d3

#endif /* INCLUDED_framework_flixel_graphic_d3_FlxLight3D */ 
