// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_object_Camera2D
#define INCLUDED_framework_object_Camera2D

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(framework,object,Camera2D)

namespace framework{
namespace object{


class HXCPP_CLASS_ATTRIBUTES Camera2D_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Camera2D_obj OBJ_;
		Camera2D_obj();

	public:
		enum { _hx_ClassId = 0x10ab6530 };

		void __construct( ::Dynamic __o_handle);
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="framework.object.Camera2D")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"framework.object.Camera2D"); }
		static ::hx::ObjectPtr< Camera2D_obj > __new( ::Dynamic __o_handle);
		static ::hx::ObjectPtr< Camera2D_obj > __alloc(::hx::Ctx *_hx_ctx, ::Dynamic __o_handle);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Camera2D_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Camera2D",d7,e1,d8,c1); }

		static  ::framework::object::Camera2D create();
		static ::Dynamic create_dyn();

		::cpp::UInt64 handle;
		void setPosition(Float x,Float y);
		::Dynamic setPosition_dyn();

		void setViewport(Float x,Float y,Float width,Float height);
		::Dynamic setViewport_dyn();

		void setClipPlane(Float nearZ,Float farZ);
		::Dynamic setClipPlane_dyn();

		 ::Dynamic screenToWorld(Float x,Float y);
		::Dynamic screenToWorld_dyn();

		 ::Dynamic worldToScreen(Float x,Float y);
		::Dynamic worldToScreen_dyn();

		void updateMatrices();
		::Dynamic updateMatrices_dyn();

		void destroy();
		::Dynamic destroy_dyn();

};

} // end namespace framework
} // end namespace object

#endif /* INCLUDED_framework_object_Camera2D */ 
