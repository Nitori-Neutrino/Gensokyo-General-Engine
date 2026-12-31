// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_animation_FlxAnimationDefinition
#define INCLUDED_gge_framework_flixel_animation_FlxAnimationDefinition

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS4(gge,framework,flixel,animation,FlxAnimationDefinition)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)

namespace gge{
namespace framework{
namespace flixel{
namespace animation{


class HXCPP_CLASS_ATTRIBUTES FlxAnimationDefinition_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxAnimationDefinition_obj OBJ_;
		FlxAnimationDefinition_obj();

	public:
		enum { _hx_ClassId = 0x51bb6634 };

		void __construct(::Array< int > frames,::hx::Null< Float >  __o_frameRate,::hx::Null< bool >  __o_looped,::hx::Null< bool >  __o_flipX,::hx::Null< bool >  __o_flipY,::hx::Null< int >  __o_loopPoint);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.animation.FlxAnimationDefinition")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.animation.FlxAnimationDefinition"); }
		static ::hx::ObjectPtr< FlxAnimationDefinition_obj > __new(::Array< int > frames,::hx::Null< Float >  __o_frameRate,::hx::Null< bool >  __o_looped,::hx::Null< bool >  __o_flipX,::hx::Null< bool >  __o_flipY,::hx::Null< int >  __o_loopPoint);
		static ::hx::ObjectPtr< FlxAnimationDefinition_obj > __alloc(::hx::Ctx *_hx_ctx,::Array< int > frames,::hx::Null< Float >  __o_frameRate,::hx::Null< bool >  __o_looped,::hx::Null< bool >  __o_flipX,::hx::Null< bool >  __o_flipY,::hx::Null< int >  __o_loopPoint);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxAnimationDefinition_obj();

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
		::String __ToString() const { return HX_("FlxAnimationDefinition",85,6c,d0,5f); }

		static void __boot();
		static  ::haxe::ds::StringMap registry;
		static int registryCount;
		static int cacheHits;
		static int cacheMisses;
		static int cacheClears;
		static  ::gge::framework::flixel::animation::FlxAnimationDefinition intern(::Array< int > frames,::hx::Null< Float >  frameRate,::hx::Null< bool >  looped,::hx::Null< bool >  flipX,::hx::Null< bool >  flipY,::hx::Null< int >  loopPoint);
		static ::Dynamic intern_dyn();

		static void clearRegistry();
		static ::Dynamic clearRegistry_dyn();

		static ::String buildKey(::Array< int > frames,Float frameRate,bool looped,bool flipX,bool flipY,int loopPoint);
		static ::Dynamic buildKey_dyn();

		::Array< int > frames;
		Float frameRate;
		Float frameDuration;
		bool looped;
		bool flipX;
		bool flipY;
		int loopPoint;
		bool shared;
		int refCount;
		::String key;
		void retain();
		::Dynamic retain_dyn();

		void release();
		::Dynamic release_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace animation

#endif /* INCLUDED_gge_framework_flixel_animation_FlxAnimationDefinition */ 
