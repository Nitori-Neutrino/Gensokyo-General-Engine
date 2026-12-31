// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_system_frontEnds_BitmapFrontEnd
#define INCLUDED_gge_framework_flixel_system_frontEnds_BitmapFrontEnd

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS4(gge,framework,flixel,graphic,FlxGraphic)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS5(gge,framework,flixel,_hx_system,frontEnds,BitmapFrontEnd)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)

namespace gge{
namespace framework{
namespace flixel{
namespace _hx_system{
namespace frontEnds{


class HXCPP_CLASS_ATTRIBUTES BitmapFrontEnd_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef BitmapFrontEnd_obj OBJ_;
		BitmapFrontEnd_obj();

	public:
		enum { _hx_ClassId = 0x14394b12 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.system.frontEnds.BitmapFrontEnd")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.system.frontEnds.BitmapFrontEnd"); }
		static ::hx::ObjectPtr< BitmapFrontEnd_obj > __new();
		static ::hx::ObjectPtr< BitmapFrontEnd_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~BitmapFrontEnd_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("BitmapFrontEnd",e1,19,d6,c8); }

		 ::haxe::ds::StringMap _cache;
		void remove( ::gge::framework::flixel::graphic::FlxGraphic graphic);
		::Dynamic remove_dyn();

		void detachKey( ::gge::framework::flixel::graphic::FlxGraphic graphic);
		::Dynamic detachKey_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace system
} // end namespace frontEnds

#endif /* INCLUDED_gge_framework_flixel_system_frontEnds_BitmapFrontEnd */ 
