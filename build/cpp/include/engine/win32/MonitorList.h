// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_engine_win32_MonitorList
#define INCLUDED_engine_win32_MonitorList

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(engine,win32,MonitorInfo)
HX_DECLARE_CLASS2(engine,win32,MonitorList)

namespace engine{
namespace win32{


class HXCPP_CLASS_ATTRIBUTES MonitorList_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef MonitorList_obj OBJ_;
		MonitorList_obj();

	public:
		enum { _hx_ClassId = 0x2d1ebfa7 };

		void __construct(::cpp::UInt64 handle);
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="engine.win32.MonitorList")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"engine.win32.MonitorList"); }
		static ::hx::ObjectPtr< MonitorList_obj > __new(::cpp::UInt64 handle);
		static ::hx::ObjectPtr< MonitorList_obj > __alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~MonitorList_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("MonitorList",f8,6f,2d,4c); }

		::cpp::UInt64 handle;
		 ::engine::win32::MonitorInfo get(int index);
		::Dynamic get_dyn();

		 ::Dynamic iterator();
		::Dynamic iterator_dyn();

		void destroy();
		::Dynamic destroy_dyn();

};

} // end namespace engine
} // end namespace win32

#endif /* INCLUDED_engine_win32_MonitorList */ 
