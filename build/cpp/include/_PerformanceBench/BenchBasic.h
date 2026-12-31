// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED__PerformanceBench_BenchBasic
#define INCLUDED__PerformanceBench_BenchBasic

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
HX_DECLARE_CLASS1(_PerformanceBench,BenchBasic)
HX_DECLARE_CLASS3(gge,framework,flixel,FlxBasic)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)

namespace _PerformanceBench{


class HXCPP_CLASS_ATTRIBUTES BenchBasic_obj : public  ::gge::framework::flixel::FlxBasic_obj
{
	public:
		typedef  ::gge::framework::flixel::FlxBasic_obj super;
		typedef BenchBasic_obj OBJ_;
		BenchBasic_obj();

	public:
		enum { _hx_ClassId = 0x2b2bf19d };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="_PerformanceBench.BenchBasic")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"_PerformanceBench.BenchBasic"); }
		static ::hx::ObjectPtr< BenchBasic_obj > __new();
		static ::hx::ObjectPtr< BenchBasic_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~BenchBasic_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("BenchBasic",fe,6b,f0,4a); }

		static void __boot();
		static int updateCalls;
		static int drawCalls;
		void update(Float elapsed);

		void draw();

};

} // end namespace _PerformanceBench

#endif /* INCLUDED__PerformanceBench_BenchBasic */ 
