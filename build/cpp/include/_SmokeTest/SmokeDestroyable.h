// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED__SmokeTest_SmokeDestroyable
#define INCLUDED__SmokeTest_SmokeDestroyable

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
HX_DECLARE_CLASS1(_SmokeTest,SmokeDestroyable)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)

namespace _SmokeTest{


class HXCPP_CLASS_ATTRIBUTES SmokeDestroyable_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef SmokeDestroyable_obj OBJ_;
		SmokeDestroyable_obj();

	public:
		enum { _hx_ClassId = 0x1c9a7c4f };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="_SmokeTest.SmokeDestroyable")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"_SmokeTest.SmokeDestroyable"); }
		static ::hx::ObjectPtr< SmokeDestroyable_obj > __new();
		static ::hx::ObjectPtr< SmokeDestroyable_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~SmokeDestroyable_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		void *_hx_getInterface(int inHash);
		::String __ToString() const { return HX_("SmokeDestroyable",85,6c,b6,1c); }

		bool destroyed;
		int destroyCount;
		 ::Dynamic onDestroy;
		Dynamic onDestroy_dyn() { return onDestroy;}
		void destroy();
		::Dynamic destroy_dyn();

};

} // end namespace _SmokeTest

#endif /* INCLUDED__SmokeTest_SmokeDestroyable */ 
