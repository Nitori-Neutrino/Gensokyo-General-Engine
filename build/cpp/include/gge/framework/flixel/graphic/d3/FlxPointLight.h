// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_graphic_d3_FlxPointLight
#define INCLUDED_gge_framework_flixel_graphic_d3_FlxPointLight

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_graphic_d3_FlxLight3D
#include <gge/framework/flixel/graphic/d3/FlxLight3D.h>
#endif
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS5(gge,framework,flixel,graphic,d3,FlxLight3D)
HX_DECLARE_CLASS5(gge,framework,flixel,graphic,d3,FlxPointLight)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,math,FlxVector3)

namespace gge{
namespace framework{
namespace flixel{
namespace graphic{
namespace d3{


class HXCPP_CLASS_ATTRIBUTES FlxPointLight_obj : public  ::gge::framework::flixel::graphic::d3::FlxLight3D_obj
{
	public:
		typedef  ::gge::framework::flixel::graphic::d3::FlxLight3D_obj super;
		typedef FlxPointLight_obj OBJ_;
		FlxPointLight_obj();

	public:
		enum { _hx_ClassId = 0x0165013e };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.graphic.d3.FlxPointLight")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.graphic.d3.FlxPointLight"); }
		static ::hx::ObjectPtr< FlxPointLight_obj > __new();
		static ::hx::ObjectPtr< FlxPointLight_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxPointLight_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxPointLight",58,85,12,83); }

		 ::gge::framework::flixel::math::FlxVector3 position;
		Float range;
		Float constant;
		Float linear;
		Float quadratic;
		virtual Float getIntensityAt( ::gge::framework::flixel::math::FlxVector3 target);

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace graphic
} // end namespace d3

#endif /* INCLUDED_gge_framework_flixel_graphic_d3_FlxPointLight */ 
