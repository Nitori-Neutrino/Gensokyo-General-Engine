// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_input_FlxInputAction
#define INCLUDED_gge_framework_flixel_input_FlxInputAction

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS4(gge,framework,flixel,input,FlxInputAction)
HX_DECLARE_CLASS4(gge,framework,flixel,input,FlxInputSnapshot)

namespace gge{
namespace framework{
namespace flixel{
namespace input{


class HXCPP_CLASS_ATTRIBUTES FlxInputAction_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxInputAction_obj OBJ_;
		FlxInputAction_obj();

	public:
		enum { _hx_ClassId = 0x066032b7 };

		void __construct(::String name,::Array< int > sources, ::Dynamic mode);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.input.FlxInputAction")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.input.FlxInputAction"); }
		static ::hx::ObjectPtr< FlxInputAction_obj > __new(::String name,::Array< int > sources, ::Dynamic mode);
		static ::hx::ObjectPtr< FlxInputAction_obj > __alloc(::hx::Ctx *_hx_ctx,::String name,::Array< int > sources, ::Dynamic mode);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxInputAction_obj();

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
		::String __ToString() const { return HX_("FlxInputAction",2e,d0,01,6a); }

		static void __boot();
		static int stateRevision;
		::String name;
		bool _enabled;
		int _mode;
		::Array< int > bindings;
		void setBindings(::Array< int > sources);
		::Dynamic setBindings_dyn();

		bool addBinding(int source);
		::Dynamic addBinding_dyn();

		bool hasBinding(int source);
		::Dynamic hasBinding_dyn();

		bool isPressedIn( ::gge::framework::flixel::input::FlxInputSnapshot snapshot);
		::Dynamic isPressedIn_dyn();

		bool isJustPressedIn( ::gge::framework::flixel::input::FlxInputSnapshot snapshot);
		::Dynamic isJustPressedIn_dyn();

		bool isJustReleasedIn( ::gge::framework::flixel::input::FlxInputSnapshot snapshot);
		::Dynamic isJustReleasedIn_dyn();

		bool isReleasedIn( ::gge::framework::flixel::input::FlxInputSnapshot snapshot);
		::Dynamic isReleasedIn_dyn();

		Float getValueIn( ::gge::framework::flixel::input::FlxInputSnapshot snapshot);
		::Dynamic getValueIn_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace input

#endif /* INCLUDED_gge_framework_flixel_input_FlxInputAction */ 
