// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_object_Camera2D
#define INCLUDED_gge_framework_object_Camera2D

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_d91d3ec0631dbf6a
#define INCLUDED_d91d3ec0631dbf6a
#include "abi/MathTypes.h"
#endif
HX_DECLARE_CLASS3(gge,engine,internal,NativeHandle)
HX_DECLARE_CLASS3(gge,framework,object,Camera2D)

namespace gge{
namespace framework{
namespace object{


class HXCPP_CLASS_ATTRIBUTES Camera2D_obj : public  ::gge::engine::internal::NativeHandle_obj
{
	public:
		typedef  ::gge::engine::internal::NativeHandle_obj super;
		typedef Camera2D_obj OBJ_;
		Camera2D_obj();

	public:
		enum { _hx_ClassId = 0x2b00ce37 };

		void __construct( ::Dynamic __o_handle,::hx::Null< bool >  __o_owned);
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.object.Camera2D")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.object.Camera2D"); }
		static ::hx::ObjectPtr< Camera2D_obj > __new( ::Dynamic __o_handle,::hx::Null< bool >  __o_owned);
		static ::hx::ObjectPtr< Camera2D_obj > __alloc(::hx::Ctx *_hx_ctx, ::Dynamic __o_handle,::hx::Null< bool >  __o_owned);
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

		static  ::gge::framework::object::Camera2D create();
		static ::Dynamic create_dyn();

		static  ::gge::framework::object::Camera2D fromHandle(::cpp::UInt64 handle,::hx::Null< bool >  owned);
		static ::Dynamic fromHandle_dyn();

		bool isNativeHandleValid(::cpp::UInt64 handle);

		void releaseNative(::cpp::UInt64 handle);

		Float get_zoom();
		::Dynamic get_zoom_dyn();

		Float set_zoom(Float value);
		::Dynamic set_zoom_dyn();

		Float get_rotation();
		::Dynamic get_rotation_dyn();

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

		void update(Float deltaTime);
		::Dynamic update_dyn();

		void updateMatrices();
		::Dynamic updateMatrices_dyn();

		 ABIMatrix4x4 getViewMatrix();
		::Dynamic getViewMatrix_dyn();

		 ABIMatrix4x4 getProjectionMatrix();
		::Dynamic getProjectionMatrix_dyn();

		void startShake(Float intensity,Float durationSeconds);
		::Dynamic startShake_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace object

#endif /* INCLUDED_gge_framework_object_Camera2D */ 
