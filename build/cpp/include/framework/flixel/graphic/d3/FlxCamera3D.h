// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_graphic_d3_FlxCamera3D
#define INCLUDED_framework_flixel_graphic_d3_FlxCamera3D

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_framework_flixel_FlxBasic
#include <framework/flixel/FlxBasic.h>
#endif
HX_DECLARE_CLASS2(framework,flixel,FlxBasic)
HX_DECLARE_CLASS4(framework,flixel,graphic,d3,FlxCamera3D)
HX_DECLARE_CLASS3(framework,flixel,math,FlxMatrix4)
HX_DECLARE_CLASS3(framework,flixel,math,FlxVector3)

namespace framework{
namespace flixel{
namespace graphic{
namespace d3{


class HXCPP_CLASS_ATTRIBUTES FlxCamera3D_obj : public  ::framework::flixel::FlxBasic_obj
{
	public:
		typedef  ::framework::flixel::FlxBasic_obj super;
		typedef FlxCamera3D_obj OBJ_;
		FlxCamera3D_obj();

	public:
		enum { _hx_ClassId = 0x1e8f7067 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="framework.flixel.graphic.d3.FlxCamera3D")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"framework.flixel.graphic.d3.FlxCamera3D"); }
		static ::hx::ObjectPtr< FlxCamera3D_obj > __new();
		static ::hx::ObjectPtr< FlxCamera3D_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxCamera3D_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxCamera3D",08,01,3e,ff); }

		 ::framework::flixel::math::FlxVector3 position;
		 ::framework::flixel::math::FlxVector3 target;
		 ::framework::flixel::math::FlxVector3 up;
		Float fieldOfView;
		Float nearPlane;
		Float farPlane;
		Float viewportX;
		Float viewportY;
		int width;
		int height;
		 ::framework::flixel::math::FlxMatrix4 viewMatrix;
		 ::framework::flixel::math::FlxMatrix4 projectionMatrix;
		 ::framework::flixel::math::FlxMatrix4 viewProjectionMatrix;
		Float cachedPositionX;
		Float cachedPositionY;
		Float cachedPositionZ;
		Float cachedTargetX;
		Float cachedTargetY;
		Float cachedTargetZ;
		Float cachedUpX;
		Float cachedUpY;
		Float cachedUpZ;
		Float cachedFieldOfView;
		Float cachedNearPlane;
		Float cachedFarPlane;
		int cachedWidth;
		int cachedHeight;
		void lookAt(Float x,Float y,Float z);
		::Dynamic lookAt_dyn();

		void resize(int width,int height,::hx::Null< Float >  viewportX,::hx::Null< Float >  viewportY);
		::Dynamic resize_dyn();

		void updateMatrices();
		::Dynamic updateMatrices_dyn();

		void update(Float elapsed);

		 ::framework::flixel::math::FlxVector3 project( ::framework::flixel::math::FlxVector3 world);
		::Dynamic project_dyn();

};

} // end namespace framework
} // end namespace flixel
} // end namespace graphic
} // end namespace d3

#endif /* INCLUDED_framework_flixel_graphic_d3_FlxCamera3D */ 
