// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_engine_win32_MonitorList
#define INCLUDED_gge_engine_win32_MonitorList

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
HX_DECLARE_CLASS3(gge,engine,internal,NativeHandle)
HX_DECLARE_CLASS3(gge,engine,win32,MonitorInfo)
HX_DECLARE_CLASS3(gge,engine,win32,MonitorList)

namespace gge{
namespace engine{
namespace win32{


class HXCPP_CLASS_ATTRIBUTES MonitorList_obj : public  ::gge::engine::internal::NativeHandle_obj
{
	public:
		typedef  ::gge::engine::internal::NativeHandle_obj super;
		typedef MonitorList_obj OBJ_;
		MonitorList_obj();

	public:
		enum { _hx_ClassId = 0x0d2acd38 };

		void __construct(::cpp::UInt64 handle);
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.engine.win32.MonitorList")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.engine.win32.MonitorList"); }
		static ::hx::ObjectPtr< MonitorList_obj > __new(::cpp::UInt64 handle);
		static ::hx::ObjectPtr< MonitorList_obj > __alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~MonitorList_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("MonitorList",f8,6f,2d,4c); }

		void releaseNative(::cpp::UInt64 handle);

		 ::gge::engine::win32::MonitorInfo get(int index);
		::Dynamic get_dyn();

		 ::Dynamic iterator();
		::Dynamic iterator_dyn();

};

} // end namespace gge
} // end namespace engine
} // end namespace win32

#endif /* INCLUDED_gge_engine_win32_MonitorList */ 
