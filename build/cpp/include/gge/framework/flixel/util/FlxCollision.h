// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_util_FlxCollision
#define INCLUDED_gge_framework_flixel_util_FlxCollision

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,engine,graphic,BitmapData)
HX_DECLARE_CLASS3(gge,engine,internal,NativeHandle)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxCamera)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxObject)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxSprite)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,math,FlxPoint)
HX_DECLARE_CLASS4(gge,framework,flixel,math,FlxRect)
HX_DECLARE_CLASS4(gge,framework,flixel,util,FlxCollision)

namespace gge{
namespace framework{
namespace flixel{
namespace util{


class HXCPP_CLASS_ATTRIBUTES FlxCollision_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxCollision_obj OBJ_;
		FlxCollision_obj();

	public:
		enum { _hx_ClassId = 0x0b7af3b7 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.flixel.util.FlxCollision")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.flixel.util.FlxCollision"); }

		inline static ::hx::ObjectPtr< FlxCollision_obj > __new() {
			::hx::ObjectPtr< FlxCollision_obj > __this = new FlxCollision_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< FlxCollision_obj > __alloc(::hx::Ctx *_hx_ctx) {
			FlxCollision_obj *__this = (FlxCollision_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxCollision_obj), false, "gge.framework.flixel.util.FlxCollision"));
			*(void **)__this = FlxCollision_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxCollision_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxCollision",c0,f1,22,f8); }

		static void __boot();
		static bool aabbRectsOverlap(Float ax,Float ay,Float aw,Float ah,Float bx,Float by,Float bw,Float bh);
		static ::Dynamic aabbRectsOverlap_dyn();

		static bool aabbOverlap( ::gge::framework::flixel::FlxObject objectA, ::gge::framework::flixel::FlxObject objectB);
		static ::Dynamic aabbOverlap_dyn();

		static bool aabbRectOverlap( ::gge::framework::flixel::math::FlxRect rectA, ::gge::framework::flixel::math::FlxRect rectB);
		static ::Dynamic aabbRectOverlap_dyn();

		static bool pointInAabb(Float px,Float py,Float ax,Float ay,Float aw,Float ah);
		static ::Dynamic pointInAabb_dyn();

		static bool circleVsCircle(Float x1,Float y1,Float radius1,Float x2,Float y2,Float radius2);
		static ::Dynamic circleVsCircle_dyn();

		static bool circleVsRect(Float cx,Float cy,Float radius,Float rx,Float ry,Float rw,Float rh);
		static ::Dynamic circleVsRect_dyn();

		static bool circleObjectsOverlap( ::gge::framework::flixel::FlxObject objectA, ::gge::framework::flixel::FlxObject objectB, ::Dynamic radiusA, ::Dynamic radiusB);
		static ::Dynamic circleObjectsOverlap_dyn();

		static bool isValidPolygon(::Array< ::Dynamic> polygon);
		static ::Dynamic isValidPolygon_dyn();

		static  ::gge::framework::flixel::math::FlxRect polygonBounds(::Array< ::Dynamic> polygon, ::gge::framework::flixel::math::FlxRect result);
		static ::Dynamic polygonBounds_dyn();

		static ::Array< ::Dynamic> rectToPolygon(Float x,Float y,Float width,Float height,::Array< ::Dynamic> result);
		static ::Dynamic rectToPolygon_dyn();

		static ::Array< ::Dynamic> rotatedRectToPolygon(Float centerX,Float centerY,Float width,Float height,Float angleDegrees,::Array< ::Dynamic> result);
		static ::Dynamic rotatedRectToPolygon_dyn();

		static  ::gge::framework::flixel::math::FlxRect _polyBoundsA;
		static  ::gge::framework::flixel::math::FlxRect _polyBoundsB;
		static bool polygonOverlap(::Array< ::Dynamic> polygonA,::Array< ::Dynamic> polygonB);
		static ::Dynamic polygonOverlap_dyn();

		static bool satOverlap(::Array< ::Dynamic> polygonA,::Array< ::Dynamic> polygonB);
		static ::Dynamic satOverlap_dyn();

		static bool polygonPointOverlap(::Array< ::Dynamic> polygon,Float pointX,Float pointY);
		static ::Dynamic polygonPointOverlap_dyn();

		static bool polygonCircleOverlap(::Array< ::Dynamic> polygon,Float cx,Float cy,Float radius);
		static ::Dynamic polygonCircleOverlap_dyn();

		static void setPolygonPoint(::Array< ::Dynamic> points,int index,Float x,Float y);
		static ::Dynamic setPolygonPoint_dyn();

		static bool polygonAxesSeparated(::Array< ::Dynamic> source,::Array< ::Dynamic> target);
		static ::Dynamic polygonAxesSeparated_dyn();

		static bool polygonsSeparatedOnAxis(::Array< ::Dynamic> polygonA,::Array< ::Dynamic> polygonB,Float axisX,Float axisY);
		static ::Dynamic polygonsSeparatedOnAxis_dyn();

		static Float distancePointToSegment(Float px,Float py,Float ax,Float ay,Float bx,Float by);
		static ::Dynamic distancePointToSegment_dyn();

		static bool pixelPerfectCheck( ::gge::framework::flixel::FlxSprite sprite1, ::gge::framework::flixel::FlxSprite sprite2,::hx::Null< int >  alphaTolerance, ::gge::framework::flixel::FlxCamera camera);
		static ::Dynamic pixelPerfectCheck_dyn();

		static bool pixelPerfectPointCheck(Float pointX,Float pointY, ::gge::framework::flixel::FlxSprite sprite,::hx::Null< int >  alphaTolerance, ::gge::framework::flixel::FlxCamera camera);
		static ::Dynamic pixelPerfectPointCheck_dyn();

		static ::Array< Float > regionOf( ::gge::framework::flixel::FlxSprite sprite, ::gge::engine::graphic::BitmapData bitmap,Float left,Float top,Float right,Float bottom);
		static ::Dynamic regionOf_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util

#endif /* INCLUDED_gge_framework_flixel_util_FlxCollision */ 
