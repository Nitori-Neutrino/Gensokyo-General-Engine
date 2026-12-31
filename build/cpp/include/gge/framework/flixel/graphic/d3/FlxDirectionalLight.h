// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_graphic_d3_FlxDirectionalLight
#define INCLUDED_gge_framework_flixel_graphic_d3_FlxDirectionalLight

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_graphic_d3_FlxLight3D
#include <gge/framework/flixel/graphic/d3/FlxLight3D.h>
#endif
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS5(gge,framework,flixel,graphic,d3,FlxDirectionalLight)
HX_DECLARE_CLASS5(gge,framework,flixel,graphic,d3,FlxLight3D)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,math,FlxVector3)

namespace gge{
namespace framework{
namespace flixel{
namespace graphic{
namespace d3{


class HXCPP_CLASS_ATTRIBUTES FlxDirectionalLight_obj : public  ::gge::framework::flixel::graphic::d3::FlxLight3D_obj
{
	public:
		typedef  ::gge::framework::flixel::graphic::d3::FlxLight3D_obj super;
		typedef FlxDirectionalLight_obj OBJ_;
		FlxDirectionalLight_obj();

	public:
		enum { _hx_ClassId = 0x650fef2c };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.graphic.d3.FlxDirectionalLight")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.graphic.d3.FlxDirectionalLight"); }
		static ::hx::ObjectPtr< FlxDirectionalLight_obj > __new();
		static ::hx::ObjectPtr< FlxDirectionalLight_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxDirectionalLight_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxDirectionalLight",fe,87,32,73); }

		Float getIntensityAt( ::gge::framework::flixel::math::FlxVector3 position);

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace graphic
} // end namespace d3

#endif /* INCLUDED_gge_framework_flixel_graphic_d3_FlxDirectionalLight */ 
