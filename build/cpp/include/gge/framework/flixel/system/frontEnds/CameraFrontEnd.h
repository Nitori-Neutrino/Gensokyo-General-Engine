// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_flixel_system_frontEnds_CameraFrontEnd
#define INCLUDED_gge_framework_flixel_system_frontEnds_CameraFrontEnd

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,framework,flixel,FlxCamera)
HX_DECLARE_CLASS4(gge,framework,flixel,interfaces,IFlxDestroyable)
HX_DECLARE_CLASS5(gge,framework,flixel,_hx_system,frontEnds,CameraFrontEnd)

namespace gge{
namespace framework{
namespace flixel{
namespace _hx_system{
namespace frontEnds{


class HXCPP_CLASS_ATTRIBUTES CameraFrontEnd_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef CameraFrontEnd_obj OBJ_;
		CameraFrontEnd_obj();

	public:
		enum { _hx_ClassId = 0x1e9c6dac };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.framework.flixel.system.frontEnds.CameraFrontEnd")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.framework.flixel.system.frontEnds.CameraFrontEnd"); }
		static ::hx::ObjectPtr< CameraFrontEnd_obj > __new();
		static ::hx::ObjectPtr< CameraFrontEnd_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~CameraFrontEnd_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("CameraFrontEnd",97,f6,1c,f3); }

		::Array< ::Dynamic> _cameras;
		void reset( ::gge::framework::flixel::FlxCamera camera);
		::Dynamic reset_dyn();

		void destroy();
		::Dynamic destroy_dyn();

		void makeActive( ::gge::framework::flixel::FlxCamera camera, ::Dynamic backgroundColor);
		::Dynamic makeActive_dyn();

		void syncCameraSize( ::gge::framework::flixel::FlxCamera camera);
		::Dynamic syncCameraSize_dyn();

		 ::gge::framework::flixel::FlxCamera firstAliveCamera();
		::Dynamic firstAliveCamera_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace system
} // end namespace frontEnds

#endif /* INCLUDED_gge_framework_flixel_system_frontEnds_CameraFrontEnd */ 
