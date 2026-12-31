// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED__SmokeTest_SmokeRenderState
#define INCLUDED__SmokeTest_SmokeRenderState

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_FlxState
#include <gge/framework/flixel/FlxState.h>
#endif
HX_DECLARE_CLASS1(_SmokeTest,SmokeRenderState)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxState)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedContainer)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedGroup)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)

namespace _SmokeTest{


class HXCPP_CLASS_ATTRIBUTES SmokeRenderState_obj : public  ::gge::framework::flixel::FlxState_obj
{
	public:
		typedef  ::gge::framework::flixel::FlxState_obj super;
		typedef SmokeRenderState_obj OBJ_;
		SmokeRenderState_obj();

	public:
		enum { _hx_ClassId = 0x6aa8a0ce };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="_SmokeTest.SmokeRenderState")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"_SmokeTest.SmokeRenderState"); }
		static ::hx::ObjectPtr< SmokeRenderState_obj > __new();
		static ::hx::ObjectPtr< SmokeRenderState_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~SmokeRenderState_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("SmokeRenderState",cc,6f,d1,b8); }

		int updateCount;
		Float lastElapsed;
		Float totalElapsed;
		void update(Float elapsed);

};

} // end namespace _SmokeTest

#endif /* INCLUDED__SmokeTest_SmokeRenderState */ 
