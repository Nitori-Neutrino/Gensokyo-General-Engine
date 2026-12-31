// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_FlxBasic
#define INCLUDED_framework_flixel_FlxBasic

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(framework,flixel,group,FlxTypedContainer)
HX_DECLARE_CLASS3(framework,flixel,group,FlxTypedGroup)

namespace framework{
namespace flixel{


class HXCPP_CLASS_ATTRIBUTES FlxBasic_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxBasic_obj OBJ_;
		FlxBasic_obj();

	public:
		enum { _hx_ClassId = 0x515f7916 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="framework.flixel.FlxBasic")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"framework.flixel.FlxBasic"); }
		static ::hx::ObjectPtr< FlxBasic_obj > __new();
		static ::hx::ObjectPtr< FlxBasic_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxBasic_obj();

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
		::String __ToString() const { return HX_("FlxBasic",fc,34,94,6a); }

		static void __boot();
		static int nextID;
		int ID;
		bool destroyed;
		 ::framework::flixel::group::FlxTypedContainer container;
		bool _exists;
		bool _active;
		bool _visible;
		virtual bool set_exists(bool value);
		::Dynamic set_exists_dyn();

		virtual bool set_visible(bool value);
		::Dynamic set_visible_dyn();

		virtual void kill();
		::Dynamic kill_dyn();

		virtual void revive();
		::Dynamic revive_dyn();

		virtual void update(Float elapsed);
		::Dynamic update_dyn();

		virtual  ::Dynamic getTweenProperty(::String name);
		::Dynamic getTweenProperty_dyn();

		virtual bool setTweenProperty(::String name,Float value);
		::Dynamic setTweenProperty_dyn();

		virtual void draw();
		::Dynamic draw_dyn();

		virtual void destroy();
		::Dynamic destroy_dyn();

};

} // end namespace framework
} // end namespace flixel

#endif /* INCLUDED_framework_flixel_FlxBasic */ 
