// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED__SmokeTest_RemovalProbe
#define INCLUDED__SmokeTest_RemovalProbe

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
HX_DECLARE_CLASS1(_SmokeTest,RemovalProbe)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS4(gge,framework,flixel,group,FlxTypedGroup)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)

namespace _SmokeTest{


class HXCPP_CLASS_ATTRIBUTES RemovalProbe_obj : public  ::gge::framework::flixel::FlxBasic_obj
{
	public:
		typedef  ::gge::framework::flixel::FlxBasic_obj super;
		typedef RemovalProbe_obj OBJ_;
		RemovalProbe_obj();

	public:
		enum { _hx_ClassId = 0x12f1abb2 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="_SmokeTest.RemovalProbe")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"_SmokeTest.RemovalProbe"); }
		static ::hx::ObjectPtr< RemovalProbe_obj > __new();
		static ::hx::ObjectPtr< RemovalProbe_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~RemovalProbe_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("RemovalProbe",84,db,9d,e6); }

		int updateCount;
		 ::gge::framework::flixel::group::FlxTypedGroup group;
		bool removeSelfOnSplice;
		void update(Float elapsed);

};

} // end namespace _SmokeTest

#endif /* INCLUDED__SmokeTest_RemovalProbe */ 
