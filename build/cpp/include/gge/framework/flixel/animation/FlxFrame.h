// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_animation_FlxFrame
#define INCLUDED_gge_framework_flixel_animation_FlxFrame

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS4(gge,framework,flixel,animation,FlxFrame)
HX_DECLARE_CLASS4(gge,framework,flixel,math,FlxPoint)
HX_DECLARE_CLASS4(gge,framework,flixel,util,FlxPool)

namespace gge{
namespace framework{
namespace flixel{
namespace animation{


class HXCPP_CLASS_ATTRIBUTES FlxFrame_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxFrame_obj OBJ_;
		FlxFrame_obj();

	public:
		enum { _hx_ClassId = 0x378b77ea };

		void __construct(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y,::hx::Null< Float >  __o_width,::hx::Null< Float >  __o_height);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.animation.FlxFrame")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.animation.FlxFrame"); }
		static ::hx::ObjectPtr< FlxFrame_obj > __new(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y,::hx::Null< Float >  __o_width,::hx::Null< Float >  __o_height);
		static ::hx::ObjectPtr< FlxFrame_obj > __alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y,::hx::Null< Float >  __o_width,::hx::Null< Float >  __o_height);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxFrame_obj();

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
		::String __ToString() const { return HX_("FlxFrame",7b,82,5d,c3); }

		static void __boot();
		static  ::gge::framework::flixel::util::FlxPool framePool;
		static  ::gge::framework::flixel::animation::FlxFrame acquire(::hx::Null< Float >  x,::hx::Null< Float >  y,::hx::Null< Float >  width,::hx::Null< Float >  height);
		static ::Dynamic acquire_dyn();

		static bool release( ::gge::framework::flixel::animation::FlxFrame frame);
		static ::Dynamic release_dyn();

		Float x;
		Float y;
		Float width;
		Float height;
		::String name;
		 ::gge::framework::flixel::math::FlxPoint offset;
		 ::gge::framework::flixel::math::FlxPoint sourceSize;
		int index;
		Float angle;
		bool flipX;
		bool flipY;
		Float duration;
		bool shared;
		bool _pooled;
		 ::gge::framework::flixel::animation::FlxFrame reset(::hx::Null< Float >  x,::hx::Null< Float >  y,::hx::Null< Float >  width,::hx::Null< Float >  height);
		::Dynamic reset_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace animation

#endif /* INCLUDED_gge_framework_flixel_animation_FlxFrame */ 
