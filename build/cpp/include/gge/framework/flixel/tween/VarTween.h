// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_tween_VarTween
#define INCLUDED_gge_framework_flixel_tween_VarTween

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_tween_FlxTween
#include <gge/framework/flixel/tween/FlxTween.h>
#endif
HX_DECLARE_CLASS4(gge,framework,flixel,tween,FlxTween)
HX_DECLARE_CLASS4(gge,framework,flixel,tween,FlxTweenManager)
HX_DECLARE_CLASS4(gge,framework,flixel,tween,VarTween)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)

namespace gge{
namespace framework{
namespace flixel{
namespace tween{


class HXCPP_CLASS_ATTRIBUTES VarTween_obj : public  ::gge::framework::flixel::tween::FlxTween_obj
{
	public:
		typedef  ::gge::framework::flixel::tween::FlxTween_obj super;
		typedef VarTween_obj OBJ_;
		VarTween_obj();

	public:
		enum { _hx_ClassId = 0x06ef7b56 };

		void __construct( ::Dynamic options, ::gge::framework::flixel::tween::FlxTweenManager manager);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.tween.VarTween")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.tween.VarTween"); }
		static ::hx::ObjectPtr< VarTween_obj > __new( ::Dynamic options, ::gge::framework::flixel::tween::FlxTweenManager manager);
		static ::hx::ObjectPtr< VarTween_obj > __alloc(::hx::Ctx *_hx_ctx, ::Dynamic options, ::gge::framework::flixel::tween::FlxTweenManager manager);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~VarTween_obj();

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
		::String __ToString() const { return HX_("VarTween",24,92,e1,39); }

		static void __boot();
		static  ::haxe::ds::StringMap _pathCache;
		static int _pathCacheCount;
		static ::Array< ::String > parsePath(::String property);
		static ::Dynamic parsePath_dyn();

		static  ::Dynamic readPath( ::Dynamic object,::Array< ::String > parts);
		static ::Dynamic readPath_dyn();

		static void writePath( ::Dynamic object,::Array< ::String > parts,Float value);
		static ::Dynamic writePath_dyn();

		 ::Dynamic _object;
		 ::Dynamic _values;
		::Array< ::String > _properties;
		::Array< ::Dynamic> _propertyPaths;
		::Array< Float > _startNums;
		::Array< Float > _endNums;
		::cpp::VirtualArray _targets;
		::Array< ::String > _fields;
		::Array< bool > _useBasicSetter;
		 ::gge::framework::flixel::tween::VarTween tween( ::Dynamic object, ::Dynamic values,Float duration);
		::Dynamic tween_dyn();

		void applyValues();

		bool isTweenOf( ::Dynamic object,::String field);

		void clearTargetState();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace tween

#endif /* INCLUDED_gge_framework_flixel_tween_VarTween */ 
