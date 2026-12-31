// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_flixel_FlxState
#define INCLUDED_framework_flixel_FlxState

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_framework_flixel_group_FlxTypedContainer
#include <framework/flixel/group/FlxTypedContainer.h>
#endif
HX_DECLARE_CLASS2(framework,flixel,FlxBasic)
HX_DECLARE_CLASS2(framework,flixel,FlxState)
HX_DECLARE_CLASS3(framework,flixel,group,FlxTypedContainer)
HX_DECLARE_CLASS3(framework,flixel,group,FlxTypedGroup)
HX_DECLARE_CLASS2(framework,game,GameState)

namespace framework{
namespace flixel{


class HXCPP_CLASS_ATTRIBUTES FlxState_obj : public  ::framework::flixel::group::FlxTypedContainer_obj
{
	public:
		typedef  ::framework::flixel::group::FlxTypedContainer_obj super;
		typedef FlxState_obj OBJ_;
		FlxState_obj();

	public:
		enum { _hx_ClassId = 0x27b0c479 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="framework.flixel.FlxState")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"framework.flixel.FlxState"); }
		static ::hx::ObjectPtr< FlxState_obj > __new();
		static ::hx::ObjectPtr< FlxState_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxState_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxState",5f,80,e5,40); }

		 ::framework::game::GameState nativeState;
		virtual void create();
		::Dynamic create_dyn();

		virtual void onEnter();
		::Dynamic onEnter_dyn();

		void onExit();
		::Dynamic onExit_dyn();

		virtual void update(Float elapsed);

		virtual void draw();

		void handleNativeDestroy();
		::Dynamic handleNativeDestroy_dyn();

		void destroy();

};

} // end namespace framework
} // end namespace flixel

#endif /* INCLUDED_framework_flixel_FlxState */ 
