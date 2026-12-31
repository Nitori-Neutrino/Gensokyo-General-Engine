// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_graphic_d3_FlxSpotLight
#define INCLUDED_framework_flixel_graphic_d3_FlxSpotLight

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_framework_flixel_graphic_d3_FlxPointLight
#include <framework/flixel/graphic/d3/FlxPointLight.h>
#endif
HX_DECLARE_CLASS2(framework,flixel,FlxBasic)
HX_DECLARE_CLASS4(framework,flixel,graphic,d3,FlxLight3D)
HX_DECLARE_CLASS4(framework,flixel,graphic,d3,FlxPointLight)
HX_DECLARE_CLASS4(framework,flixel,graphic,d3,FlxSpotLight)
HX_DECLARE_CLASS3(framework,flixel,math,FlxVector3)

namespace framework{
namespace flixel{
namespace graphic{
namespace d3{


class HXCPP_CLASS_ATTRIBUTES FlxSpotLight_obj : public  ::framework::flixel::graphic::d3::FlxPointLight_obj
{
	public:
		typedef  ::framework::flixel::graphic::d3::FlxPointLight_obj super;
		typedef FlxSpotLight_obj OBJ_;
		FlxSpotLight_obj();

	public:
		enum { _hx_ClassId = 0x75b225af };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="framework.flixel.graphic.d3.FlxSpotLight")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"framework.flixel.graphic.d3.FlxSpotLight"); }
		static ::hx::ObjectPtr< FlxSpotLight_obj > __new();
		static ::hx::ObjectPtr< FlxSpotLight_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxSpotLight_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxSpotLight",c2,bb,ca,56); }

		 ::framework::flixel::math::FlxVector3 direction;
		Float innerAngle;
		Float outerAngle;
		Float getIntensityAt( ::framework::flixel::math::FlxVector3 target);

};

} // end namespace framework
} // end namespace flixel
} // end namespace graphic
} // end namespace d3

#endif /* INCLUDED_framework_flixel_graphic_d3_FlxSpotLight */ 
