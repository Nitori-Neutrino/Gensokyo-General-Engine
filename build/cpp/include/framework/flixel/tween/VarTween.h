// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_tween_VarTween
#define INCLUDED_framework_flixel_tween_VarTween

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_framework_flixel_tween_FlxTween
#include <framework/flixel/tween/FlxTween.h>
#endif
HX_DECLARE_CLASS3(framework,flixel,tween,FlxTween)
HX_DECLARE_CLASS3(framework,flixel,tween,FlxTweenManager)
HX_DECLARE_CLASS3(framework,flixel,tween,VarTween)

namespace framework{
namespace flixel{
namespace tween{


class HXCPP_CLASS_ATTRIBUTES VarTween_obj : public  ::framework::flixel::tween::FlxTween_obj
{
	public:
		typedef  ::framework::flixel::tween::FlxTween_obj super;
		typedef VarTween_obj OBJ_;
		VarTween_obj();

	public:
		enum { _hx_ClassId = 0x357d6899 };

		void __construct( ::Dynamic options, ::framework::flixel::tween::FlxTweenManager manager);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="framework.flixel.tween.VarTween")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"framework.flixel.tween.VarTween"); }
		static ::hx::ObjectPtr< VarTween_obj > __new( ::Dynamic options, ::framework::flixel::tween::FlxTweenManager manager);
		static ::hx::ObjectPtr< VarTween_obj > __alloc(::hx::Ctx *_hx_ctx, ::Dynamic options, ::framework::flixel::tween::FlxTweenManager manager);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~VarTween_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("VarTween",24,92,e1,39); }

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
		 ::framework::flixel::tween::VarTween tween( ::Dynamic object, ::Dynamic values,Float duration);
		::Dynamic tween_dyn();

		void applyValues();

		void destroy();

};

} // end namespace framework
} // end namespace flixel
} // end namespace tween

#endif /* INCLUDED_framework_flixel_tween_VarTween */ 
