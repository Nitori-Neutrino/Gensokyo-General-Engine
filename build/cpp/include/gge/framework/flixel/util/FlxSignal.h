// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_util_FlxSignal
#define INCLUDED_gge_framework_flixel_util_FlxSignal

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS4(gge,framework,flixel,util,FlxSignal)

namespace gge{
namespace framework{
namespace flixel{
namespace util{


class HXCPP_CLASS_ATTRIBUTES FlxSignal_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxSignal_obj OBJ_;
		FlxSignal_obj();

	public:
		enum { _hx_ClassId = 0x3bd5191f };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.util.FlxSignal")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.util.FlxSignal"); }
		static ::hx::ObjectPtr< FlxSignal_obj > __new();
		static ::hx::ObjectPtr< FlxSignal_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxSignal_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxSignal",5a,28,75,36); }

		::cpp::VirtualArray listeners;
		::cpp::VirtualArray scratch;
		::cpp::VirtualArray args;
		bool dispatching;
		void dispatch( ::Dynamic a, ::Dynamic b);
		::Dynamic dispatch_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util

#endif /* INCLUDED_gge_framework_flixel_util_FlxSignal */ 
