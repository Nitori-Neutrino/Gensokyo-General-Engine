// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_graphic_d3_FlxCamera3D
#define INCLUDED_gge_framework_flixel_graphic_d3_FlxCamera3D

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS5(gge,framework,flixel,graphic,d3,FlxCamera3D)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,math,FlxMatrix4)
HX_DECLARE_CLASS4(gge,framework,flixel,math,FlxVector3)

namespace gge{
namespace framework{
namespace flixel{
namespace graphic{
namespace d3{


class HXCPP_CLASS_ATTRIBUTES FlxCamera3D_obj : public  ::gge::framework::flixel::FlxBasic_obj
{
	public:
		typedef  ::gge::framework::flixel::FlxBasic_obj super;
		typedef FlxCamera3D_obj OBJ_;
		FlxCamera3D_obj();

	public:
		enum { _hx_ClassId = 0x4f1d90d2 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.graphic.d3.FlxCamera3D")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.graphic.d3.FlxCamera3D"); }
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

		 ::gge::framework::flixel::math::FlxVector3 position;
		 ::gge::framework::flixel::math::FlxVector3 target;
		 ::gge::framework::flixel::math::FlxVector3 up;
		Float fieldOfView;
		Float nearPlane;
		Float farPlane;
		Float viewportX;
		Float viewportY;
		int width;
		int height;
		 ::gge::framework::flixel::math::FlxMatrix4 viewMatrix;
		 ::gge::framework::flixel::math::FlxMatrix4 projectionMatrix;
		 ::gge::framework::flixel::math::FlxMatrix4 viewProjectionMatrix;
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
		void resize(int width,int height,::hx::Null< Float >  viewportX,::hx::Null< Float >  viewportY);
		::Dynamic resize_dyn();

		void updateMatrices();
		::Dynamic updateMatrices_dyn();

		void update(Float elapsed);

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace graphic
} // end namespace d3

#endif /* INCLUDED_gge_framework_flixel_graphic_d3_FlxCamera3D */ 
