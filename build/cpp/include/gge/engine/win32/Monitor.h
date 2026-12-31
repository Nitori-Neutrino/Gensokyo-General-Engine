// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_engine_win32_Monitor
#define INCLUDED_gge_engine_win32_Monitor

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
HX_DECLARE_CLASS3(gge,engine,internal,NativeHandle)
HX_DECLARE_CLASS3(gge,engine,win32,ModeList)
HX_DECLARE_CLASS3(gge,engine,win32,Monitor)

namespace gge{
namespace engine{
namespace win32{


class HXCPP_CLASS_ATTRIBUTES Monitor_obj : public  ::gge::engine::internal::NativeHandle_obj
{
	public:
		typedef  ::gge::engine::internal::NativeHandle_obj super;
		typedef Monitor_obj OBJ_;
		Monitor_obj();

	public:
		enum { _hx_ClassId = 0x0ba68466 };

		void __construct(::cpp::UInt64 handle);
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.engine.win32.Monitor")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.engine.win32.Monitor"); }
		static ::hx::ObjectPtr< Monitor_obj > __new(::cpp::UInt64 handle);
		static ::hx::ObjectPtr< Monitor_obj > __alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Monitor_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Monitor",7a,62,65,7f); }

		void releaseNative(::cpp::UInt64 handle);

		::cpp::UInt64 getWin32Handle();
		::Dynamic getWin32Handle_dyn();

		 ::gge::engine::win32::ModeList enumerateModes();
		::Dynamic enumerateModes_dyn();

};

} // end namespace gge
} // end namespace engine
} // end namespace win32

#endif /* INCLUDED_gge_engine_win32_Monitor */ 
