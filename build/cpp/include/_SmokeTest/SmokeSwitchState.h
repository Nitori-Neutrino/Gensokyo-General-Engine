// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED__SmokeTest_SmokeSwitchState
#define INCLUDED__SmokeTest_SmokeSwitchState

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_FlxState
#include <gge/framework/flixel/FlxState.h>
#endif
HX_DECLARE_CLASS1(_SmokeTest,SmokeSubState)
HX_DECLARE_CLASS1(_SmokeTest,SmokeSwitchState)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxState)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxSubState)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedContainer)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedGroup)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)

namespace _SmokeTest{


class HXCPP_CLASS_ATTRIBUTES SmokeSwitchState_obj : public  ::gge::framework::flixel::FlxState_obj
{
	public:
		typedef  ::gge::framework::flixel::FlxState_obj super;
		typedef SmokeSwitchState_obj OBJ_;
		SmokeSwitchState_obj();

	public:
		enum { _hx_ClassId = 0x078a539c };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="_SmokeTest.SmokeSwitchState")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"_SmokeTest.SmokeSwitchState"); }
		static ::hx::ObjectPtr< SmokeSwitchState_obj > __new();
		static ::hx::ObjectPtr< SmokeSwitchState_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~SmokeSwitchState_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("SmokeSwitchState",6e,d4,9f,e0); }

		 ::_SmokeTest::SmokeSubState openedSubState;
		 ::gge::framework::flixel::FlxState nextState;
		void create();

};

} // end namespace _SmokeTest

#endif /* INCLUDED__SmokeTest_SmokeSwitchState */ 
