// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_FlxObject
#define INCLUDED_gge_framework_flixel_FlxObject

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
HX_DECLARE_CLASS3(gge,engine,internal,NativeHandle)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxObject)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,math,FlxPoint)
HX_DECLARE_CLASS3(gge,framework,object,Object)

namespace gge{
namespace framework{
namespace flixel{


class HXCPP_CLASS_ATTRIBUTES FlxObject_obj : public  ::gge::framework::flixel::FlxBasic_obj
{
	public:
		typedef  ::gge::framework::flixel::FlxBasic_obj super;
		typedef FlxObject_obj OBJ_;
		FlxObject_obj();

	public:
		enum { _hx_ClassId = 0x41bd2b9c };

		void __construct(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y,::hx::Null< Float >  __o_width,::hx::Null< Float >  __o_height, ::gge::framework::object::Object nativeObject);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.FlxObject")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.FlxObject"); }
		static ::hx::ObjectPtr< FlxObject_obj > __new(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y,::hx::Null< Float >  __o_width,::hx::Null< Float >  __o_height, ::gge::framework::object::Object nativeObject);
		static ::hx::ObjectPtr< FlxObject_obj > __alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y,::hx::Null< Float >  __o_width,::hx::Null< Float >  __o_height, ::gge::framework::object::Object nativeObject);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxObject_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxObject",b1,78,2e,97); }

		static void __boot();
		static ::Array< ::cpp::UInt64 > pendingTransformHandles;
		static ::Array< float > pendingTransformX;
		static ::Array< float > pendingTransformY;
		static ::Array< float > pendingTransformWidth;
		static ::Array< float > pendingTransformHeight;
		static ::Array< float > pendingTransformAngle;
		static ::Array< unsigned char > pendingTransformMasks;
		static ::Array< ::Dynamic> pendingTransformObjects;
		static int transformSyncCount;
		static int transformEntryCount;
		static void syncPendingPositions();
		static ::Dynamic syncPendingPositions_dyn();

		static Float computeVelocity(Float value,Float acceleration,Float drag,Float maxVelocity,Float elapsed);
		static ::Dynamic computeVelocity_dyn();

		 ::gge::framework::object::Object nativeObject;
		Float positionX;
		Float positionY;
		Float sizeWidth;
		Float sizeHeight;
		bool transformQueued;
		int transformQueueIndex;
		Float angleDegrees;
		bool pendingScreenCenterX;
		bool pendingScreenCenterY;
		 ::gge::framework::flixel::math::FlxPoint velocity;
		 ::gge::framework::flixel::math::FlxPoint acceleration;
		 ::gge::framework::flixel::math::FlxPoint drag;
		 ::gge::framework::flixel::math::FlxPoint maxVelocity;
		Float angularVelocity;
		Float angularAcceleration;
		Float angularDrag;
		Float maxAngular;
		 ::gge::framework::flixel::math::FlxPoint scrollFactor;
		bool _moves;
		virtual Float set_x(Float value);
		::Dynamic set_x_dyn();

		virtual Float set_y(Float value);
		::Dynamic set_y_dyn();

		virtual Float get_width();
		::Dynamic get_width_dyn();

		virtual Float set_width(Float value);
		::Dynamic set_width_dyn();

		virtual Float get_height();
		::Dynamic get_height_dyn();

		virtual Float set_height(Float value);
		::Dynamic set_height_dyn();

		virtual Float set_angle(Float value);
		::Dynamic set_angle_dyn();

		Float set_angleRadians(Float value);
		::Dynamic set_angleRadians_dyn();

		virtual void setPosition(Float x,Float y);
		::Dynamic setPosition_dyn();

		virtual Float getRenderOffsetX();
		::Dynamic getRenderOffsetX_dyn();

		virtual Float getRenderOffsetY();
		::Dynamic getRenderOffsetY_dyn();

		int ensureTransformQueueEntry();
		::Dynamic ensureTransformQueueEntry_dyn();

		void queuePosition();
		::Dynamic queuePosition_dyn();

		void queueNativeSize();
		::Dynamic queueNativeSize_dyn();

		void queueNativeSizeValues(Float width,Float height);
		::Dynamic queueNativeSizeValues_dyn();

		void queueAngle();
		::Dynamic queueAngle_dyn();

		virtual void setSize(Float width,Float height);
		::Dynamic setSize_dyn();

		virtual void update(Float elapsed);

		void updateMotion(Float elapsed);
		::Dynamic updateMotion_dyn();

		virtual  ::Dynamic getTweenProperty(::String name);

		virtual bool setTweenProperty(::String name,Float value);

		void screenCenter( ::Dynamic axes);
		::Dynamic screenCenter_dyn();

		bool applyScreenCenter(bool centerX,bool centerY);
		::Dynamic applyScreenCenter_dyn();

		void applyPendingScreenCenter();
		::Dynamic applyPendingScreenCenter_dyn();

		 ::gge::framework::flixel::math::FlxPoint getMidpoint( ::gge::framework::flixel::math::FlxPoint point);
		::Dynamic getMidpoint_dyn();

		virtual void destroy();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel

#endif /* INCLUDED_gge_framework_flixel_FlxObject */ 
