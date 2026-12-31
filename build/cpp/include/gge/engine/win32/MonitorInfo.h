// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_engine_win32_MonitorInfo
#define INCLUDED_gge_engine_win32_MonitorInfo

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_42fdc5d80e121865
#define INCLUDED_42fdc5d80e121865
#include "abi/win32/ABIDisplay.h"
#endif
HX_DECLARE_CLASS3(gge,engine,win32,MonitorInfo)

namespace gge{
namespace engine{
namespace win32{


class HXCPP_CLASS_ATTRIBUTES MonitorInfo_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef MonitorInfo_obj OBJ_;
		MonitorInfo_obj();

	public:
		enum { _hx_ClassId = 0x0b32e948 };

		void __construct(::cpp::UInt64 win32Handle,int dpi,bool isPrimary,::String deviceName);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.engine.win32.MonitorInfo")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.engine.win32.MonitorInfo"); }
		static ::hx::ObjectPtr< MonitorInfo_obj > __new(::cpp::UInt64 win32Handle,int dpi,bool isPrimary,::String deviceName);
		static ::hx::ObjectPtr< MonitorInfo_obj > __alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 win32Handle,int dpi,bool isPrimary,::String deviceName);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~MonitorInfo_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("MonitorInfo",08,8c,35,4a); }

		::cpp::UInt64 win32Handle;
		 ABIRect bounds;
		 ABIRect workArea;
		int dpi;
		bool isPrimary;
		::String deviceName;
		virtual ::String toString();
		::Dynamic toString_dyn();

};

} // end namespace gge
} // end namespace engine
} // end namespace win32

#endif /* INCLUDED_gge_engine_win32_MonitorInfo */ 
