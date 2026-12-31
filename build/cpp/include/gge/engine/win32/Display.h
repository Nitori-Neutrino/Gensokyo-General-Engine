// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_engine_win32_Display
#define INCLUDED_gge_engine_win32_Display

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_42fdc5d80e121865
#define INCLUDED_42fdc5d80e121865
#include "abi/win32/ABIDisplay.h"
#endif
HX_DECLARE_CLASS3(gge,engine,internal,NativeHandle)
HX_DECLARE_CLASS3(gge,engine,win32,Display)
HX_DECLARE_CLASS3(gge,engine,win32,Monitor)
HX_DECLARE_CLASS3(gge,engine,win32,MonitorList)

namespace gge{
namespace engine{
namespace win32{


class HXCPP_CLASS_ATTRIBUTES Display_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Display_obj OBJ_;
		Display_obj();

	public:
		enum { _hx_ClassId = 0x14dc740e };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.engine.win32.Display")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.engine.win32.Display"); }

		inline static ::hx::ObjectPtr< Display_obj > __new() {
			::hx::ObjectPtr< Display_obj > __this = new Display_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< Display_obj > __alloc(::hx::Ctx *_hx_ctx) {
			Display_obj *__this = (Display_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Display_obj), false, "gge.engine.win32.Display"));
			*(void **)__this = Display_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Display_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Display",22,52,9b,88); }

		static void enableDpiAwareness();
		static ::Dynamic enableDpiAwareness_dyn();

		static int getDpiAwareness();
		static ::Dynamic getDpiAwareness_dyn();

		static  ::gge::engine::win32::MonitorList enumerateMonitors();
		static ::Dynamic enumerateMonitors_dyn();

		static  ::gge::engine::win32::Monitor getPrimaryMonitor();
		static ::Dynamic getPrimaryMonitor_dyn();

		static  ABIDisplayMode getCurrentMode(::cpp::UInt64 monitor);
		static ::Dynamic getCurrentMode_dyn();

		static  ABIRect getVirtualScreenRect();
		static ::Dynamic getVirtualScreenRect_dyn();

};

} // end namespace gge
} // end namespace engine
} // end namespace win32

#endif /* INCLUDED_gge_engine_win32_Display */ 
