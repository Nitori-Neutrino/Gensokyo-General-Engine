// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_animation_FlxAnimateInstance
#define INCLUDED_gge_framework_flixel_animation_FlxAnimateInstance

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
HX_DECLARE_CLASS4(gge,framework,flixel,animation,FlxAnimateInstance)
HX_DECLARE_CLASS4(gge,framework,flixel,animation,FlxAnimateSymbol)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)

namespace gge{
namespace framework{
namespace flixel{
namespace animation{


class HXCPP_CLASS_ATTRIBUTES FlxAnimateInstance_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxAnimateInstance_obj OBJ_;
		FlxAnimateInstance_obj();

	public:
		enum { _hx_ClassId = 0x27eead53 };

		void __construct( ::gge::framework::flixel::animation::FlxAnimateSymbol symbol);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.animation.FlxAnimateInstance")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.animation.FlxAnimateInstance"); }
		static ::hx::ObjectPtr< FlxAnimateInstance_obj > __new( ::gge::framework::flixel::animation::FlxAnimateSymbol symbol);
		static ::hx::ObjectPtr< FlxAnimateInstance_obj > __alloc(::hx::Ctx *_hx_ctx, ::gge::framework::flixel::animation::FlxAnimateSymbol symbol);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxAnimateInstance_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		void *_hx_getInterface(int inHash);
		::String __ToString() const { return HX_("FlxAnimateInstance",24,f7,6b,1c); }

		 ::gge::framework::flixel::animation::FlxAnimateSymbol symbol;
		bool destroyed;
		void destroy();
		::Dynamic destroy_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace animation

#endif /* INCLUDED_gge_framework_flixel_animation_FlxAnimateInstance */ 
