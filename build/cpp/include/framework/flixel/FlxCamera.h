// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_FlxCamera
#define INCLUDED_framework_flixel_FlxCamera

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(engine,graphic,Renderer)
HX_DECLARE_CLASS2(framework,flixel,FlxBasic)
HX_DECLARE_CLASS2(framework,flixel,FlxCamera)
HX_DECLARE_CLASS2(framework,flixel,FlxObject)
HX_DECLARE_CLASS3(framework,flixel,math,FlxMatrix)
HX_DECLARE_CLASS3(framework,flixel,math,FlxPoint)

namespace framework{
namespace flixel{


class HXCPP_CLASS_ATTRIBUTES FlxCamera_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxCamera_obj OBJ_;
		FlxCamera_obj();

	public:
		enum { _hx_ClassId = 0x448b933d };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="framework.flixel.FlxCamera")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"framework.flixel.FlxCamera"); }
		static ::hx::ObjectPtr< FlxCamera_obj > __new();
		static ::hx::ObjectPtr< FlxCamera_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxCamera_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxCamera",97,40,7b,39); }

		 ::framework::flixel::math::FlxPoint scroll;
		Float zoom;
		Float angle;
		int width;
		int height;
		 ::framework::flixel::FlxObject target;
		Float followLerp;
		Float deadzoneWidth;
		Float deadzoneHeight;
		bool useBounds;
		Float boundsX;
		Float boundsY;
		Float boundsWidth;
		Float boundsHeight;
		 ::framework::flixel::math::FlxMatrix transformMatrix;
		Float cachedTrigAngle;
		Float cachedCos;
		Float cachedSin;
		void resize(int width,int height);
		::Dynamic resize_dyn();

		void follow( ::framework::flixel::FlxObject target, ::Dynamic lerp);
		::Dynamic follow_dyn();

		void unfollow();
		::Dynamic unfollow_dyn();

		void setBounds(Float x,Float y,Float width,Float height);
		::Dynamic setBounds_dyn();

		void clearBounds();
		::Dynamic clearBounds_dyn();

		void update(Float elapsed);
		::Dynamic update_dyn();

		void moveTowardsTarget(Float lerp);
		::Dynamic moveTowardsTarget_dyn();

		 ::framework::flixel::math::FlxPoint worldToScreen(Float worldX,Float worldY, ::framework::flixel::math::FlxPoint result);
		::Dynamic worldToScreen_dyn();

		 ::framework::flixel::math::FlxPoint screenToWorld(Float screenX,Float screenY, ::framework::flixel::math::FlxPoint result);
		::Dynamic screenToWorld_dyn();

		 ::framework::flixel::math::FlxMatrix getTransformMatrix( ::framework::flixel::math::FlxMatrix result);
		::Dynamic getTransformMatrix_dyn();

		bool apply( ::engine::graphic::Renderer renderer);
		::Dynamic apply_dyn();

		void resetTransform( ::engine::graphic::Renderer renderer);
		::Dynamic resetTransform_dyn();

		void destroy();
		::Dynamic destroy_dyn();

};

} // end namespace framework
} // end namespace flixel

#endif /* INCLUDED_framework_flixel_FlxCamera */ 
