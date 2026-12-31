// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_FlxCamera
#define INCLUDED_gge_framework_flixel_FlxCamera

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
HX_DECLARE_CLASS3(gge,engine,graphic,GraphicsBackend)
HX_DECLARE_CLASS3(gge,engine,graphic,Renderer)
HX_DECLARE_CLASS3(gge,engine,internal,NativeHandle)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxCamera)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxObject)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,math,FlxMatrix)
HX_DECLARE_CLASS4(gge,framework,flixel,math,FlxPoint)
HX_DECLARE_CLASS4(gge,framework,flixel,math,FlxRect)

namespace gge{
namespace framework{
namespace flixel{


class HXCPP_CLASS_ATTRIBUTES FlxCamera_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxCamera_obj OBJ_;
		FlxCamera_obj();

	public:
		enum { _hx_ClassId = 0x2001399e };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.FlxCamera")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.FlxCamera"); }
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
		void *_hx_getInterface(int inHash);
		::String __ToString() const { return HX_("FlxCamera",97,40,7b,39); }

		bool destroyed;
		 ::gge::framework::flixel::math::FlxPoint scroll;
		Float zoom;
		Float angle;
		int width;
		int height;
		 ::gge::framework::flixel::FlxObject target;
		Float followLerp;
		 ::gge::framework::flixel::math::FlxPoint targetOffset;
		 ::gge::framework::flixel::math::FlxPoint followLead;
		 ::gge::framework::flixel::math::FlxRect deadzone;
		bool filtersEnabled;
		::cpp::VirtualArray filters;
		 ::Dynamic flashSprite;
		Float shakeOffsetX;
		Float shakeOffsetY;
		int overlayColor;
		Float overlayAlpha;
		bool useBounds;
		Float boundsX;
		Float boundsY;
		Float boundsWidth;
		Float boundsHeight;
		 ::gge::framework::flixel::math::FlxPoint _scrollTarget;
		 ::gge::framework::flixel::math::FlxPoint _point;
		 ::gge::framework::flixel::math::FlxPoint _lastTargetPosition;
		bool followScrollPending;
		Float pendingFollowLerp;
		Float _shakeDuration;
		Float _shakeElapsed;
		Float _shakeIntensity;
		int _fadeColor;
		Float _fadeDuration;
		Float _fadeElapsed;
		Float _fadeFrom;
		Float _fadeTo;
		bool _fadeRunning;
		Float _fadeAlpha;
		 ::Dynamic _fadeOnComplete;
		Dynamic _fadeOnComplete_dyn() { return _fadeOnComplete;}
		int _flashColor;
		Float _flashDuration;
		Float _flashElapsed;
		bool _flashRunning;
		Float _flashAlpha;
		 ::Dynamic _flashOnComplete;
		Dynamic _flashOnComplete_dyn() { return _flashOnComplete;}
		 ::gge::framework::flixel::math::FlxMatrix transformMatrix;
		 ::gge::framework::flixel::math::FlxMatrix letterboxMatrix;
		 ::gge::framework::flixel::math::FlxMatrix composedMatrix;
		Float cachedTrigAngle;
		Float cachedCos;
		Float cachedSin;
		 ::gge::framework::flixel::math::FlxMatrix localCameraMatrix;
		 ::gge::framework::flixel::math::FlxMatrix localComposeMatrix;
		void resize(int width,int height);
		::Dynamic resize_dyn();

		 ::gge::framework::flixel::math::FlxPoint bindScrollPos( ::gge::framework::flixel::math::FlxPoint point);
		::Dynamic bindScrollPos_dyn();

		void update(Float elapsed);
		::Dynamic update_dyn();

		void updateFollow( ::Dynamic elapsed);
		::Dynamic updateFollow_dyn();

		void updateScroll();
		::Dynamic updateScroll_dyn();

		void updateFlash(Float elapsed);
		::Dynamic updateFlash_dyn();

		void updateFade(Float elapsed);
		::Dynamic updateFade_dyn();

		void updateShake(Float elapsed);
		::Dynamic updateShake_dyn();

		void updateFlashSpritePosition();
		::Dynamic updateFlashSpritePosition_dyn();

		void updateOverlay();
		::Dynamic updateOverlay_dyn();

		void fade(::hx::Null< int >  color,::hx::Null< Float >  duration,::hx::Null< bool >  fadeTo, ::Dynamic onComplete,::hx::Null< bool >  force);
		::Dynamic fade_dyn();

		void computeScrollTarget();
		::Dynamic computeScrollTarget_dyn();

		void applyFollowScroll(Float lerp);
		::Dynamic applyFollowScroll_dyn();

		 ::gge::framework::flixel::math::FlxMatrix getTransformMatrix( ::gge::framework::flixel::math::FlxMatrix result);
		::Dynamic getTransformMatrix_dyn();

		bool apply( ::gge::engine::graphic::Renderer renderer);
		::Dynamic apply_dyn();

		void resetTransform( ::gge::engine::graphic::Renderer renderer);
		::Dynamic resetTransform_dyn();

		void composeLocalTransform( ::gge::framework::flixel::math::FlxMatrix local, ::gge::framework::flixel::math::FlxMatrix result);
		::Dynamic composeLocalTransform_dyn();

		void destroy();
		::Dynamic destroy_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel

#endif /* INCLUDED_gge_framework_flixel_FlxCamera */ 
