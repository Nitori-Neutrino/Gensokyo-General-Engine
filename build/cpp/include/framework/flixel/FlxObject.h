// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_FlxObject
#define INCLUDED_framework_flixel_FlxObject

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_framework_flixel_FlxBasic
#include <framework/flixel/FlxBasic.h>
#endif
HX_DECLARE_CLASS2(framework,flixel,FlxBasic)
HX_DECLARE_CLASS2(framework,flixel,FlxObject)
HX_DECLARE_CLASS3(framework,flixel,math,FlxPoint)
HX_DECLARE_CLASS2(framework,object,Object)

namespace framework{
namespace flixel{


class HXCPP_CLASS_ATTRIBUTES FlxObject_obj : public  ::framework::flixel::FlxBasic_obj
{
	public:
		typedef  ::framework::flixel::FlxBasic_obj super;
		typedef FlxObject_obj OBJ_;
		FlxObject_obj();

	public:
		enum { _hx_ClassId = 0x17521983 };

		void __construct(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y,::hx::Null< Float >  __o_width,::hx::Null< Float >  __o_height, ::framework::object::Object nativeObject);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="framework.flixel.FlxObject")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"framework.flixel.FlxObject"); }
		static ::hx::ObjectPtr< FlxObject_obj > __new(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y,::hx::Null< Float >  __o_width,::hx::Null< Float >  __o_height, ::framework::object::Object nativeObject);
		static ::hx::ObjectPtr< FlxObject_obj > __alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y,::hx::Null< Float >  __o_width,::hx::Null< Float >  __o_height, ::framework::object::Object nativeObject);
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
		static ::Array< ::cpp::UInt64 > pendingPositionHandles;
		static ::Array< float > pendingPositionX;
		static ::Array< float > pendingPositionY;
		static ::Array< ::Dynamic> pendingPositionObjects;
		static ::Array< ::cpp::UInt64 > pendingAngleHandles;
		static ::Array< float > pendingAngleRadians;
		static ::Array< ::Dynamic> pendingAngleObjects;
		static void syncPendingPositions();
		static ::Dynamic syncPendingPositions_dyn();

		static Float computeVelocity(Float value,Float acceleration,Float drag,Float maxVelocity,Float elapsed);
		static ::Dynamic computeVelocity_dyn();

		 ::framework::object::Object nativeObject;
		Float positionX;
		Float positionY;
		Float sizeWidth;
		Float sizeHeight;
		bool positionQueued;
		int positionQueueIndex;
		Float angleDegrees;
		bool angleQueued;
		int angleQueueIndex;
		 ::framework::flixel::math::FlxPoint velocity;
		 ::framework::flixel::math::FlxPoint acceleration;
		 ::framework::flixel::math::FlxPoint drag;
		 ::framework::flixel::math::FlxPoint maxVelocity;
		bool immovable;
		Float health;
		int gridQueryStamp;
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

		void queuePosition();
		::Dynamic queuePosition_dyn();

		void queueAngle();
		::Dynamic queueAngle_dyn();

		void setSize(Float width,Float height);
		::Dynamic setSize_dyn();

		virtual void update(Float elapsed);

		void updateMotion(Float elapsed);
		::Dynamic updateMotion_dyn();

		virtual void reset(Float x,Float y);
		::Dynamic reset_dyn();

		virtual  ::Dynamic getTweenProperty(::String name);

		virtual bool setTweenProperty(::String name,Float value);

		void hurt(Float damage);
		::Dynamic hurt_dyn();

		virtual void destroy();

};

} // end namespace framework
} // end namespace flixel

#endif /* INCLUDED_framework_flixel_FlxObject */ 
