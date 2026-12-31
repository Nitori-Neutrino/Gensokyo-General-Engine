// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_util_helpers_FlxBounds
#define INCLUDED_gge_framework_flixel_util_helpers_FlxBounds

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS5(gge,framework,flixel,util,helpers,FlxBounds)

namespace gge{
namespace framework{
namespace flixel{
namespace util{
namespace helpers{


class HXCPP_CLASS_ATTRIBUTES FlxBounds_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef FlxBounds_obj OBJ_;
		FlxBounds_obj();

	public:
		enum { _hx_ClassId = 0x459e73b9 };

		void __construct( ::Dynamic min, ::Dynamic max);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.util.helpers.FlxBounds")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.util.helpers.FlxBounds"); }
		static ::hx::ObjectPtr< FlxBounds_obj > __new( ::Dynamic min, ::Dynamic max);
		static ::hx::ObjectPtr< FlxBounds_obj > __alloc(::hx::Ctx *_hx_ctx, ::Dynamic min, ::Dynamic max);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~FlxBounds_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("FlxBounds",67,80,0c,e8); }

		 ::Dynamic min;
		 ::Dynamic max;
		 ::gge::framework::flixel::util::helpers::FlxBounds set( ::Dynamic min, ::Dynamic max);
		::Dynamic set_dyn();

		 ::gge::framework::flixel::util::helpers::FlxBounds normalize();
		::Dynamic normalize_dyn();

		bool contains( ::Dynamic value);
		::Dynamic contains_dyn();

		 ::Dynamic clamp( ::Dynamic value);
		::Dynamic clamp_dyn();

		virtual ::String toString();
		::Dynamic toString_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util
} // end namespace helpers

#endif /* INCLUDED_gge_framework_flixel_util_helpers_FlxBounds */ 
