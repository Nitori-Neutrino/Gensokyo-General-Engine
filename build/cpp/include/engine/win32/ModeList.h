// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_engine_win32_ModeList
#define INCLUDED_engine_win32_ModeList

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_42fdc5d80e121865
#define INCLUDED_42fdc5d80e121865
#include "abi/win32/ABIDisplay.h"
#endif
HX_DECLARE_CLASS2(engine,win32,ModeList)

namespace engine{
namespace win32{


class HXCPP_CLASS_ATTRIBUTES ModeList_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef ModeList_obj OBJ_;
		ModeList_obj();

	public:
		enum { _hx_ClassId = 0x7824cc3a };

		void __construct(::cpp::UInt64 handle);
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="engine.win32.ModeList")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"engine.win32.ModeList"); }
		static ::hx::ObjectPtr< ModeList_obj > __new(::cpp::UInt64 handle);
		static ::hx::ObjectPtr< ModeList_obj > __alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~ModeList_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("ModeList",81,c5,af,91); }

		::cpp::UInt64 handle;
		 ABIDisplayMode get(int index);
		::Dynamic get_dyn();

		void destroy();
		::Dynamic destroy_dyn();

};

} // end namespace engine
} // end namespace win32

#endif /* INCLUDED_engine_win32_ModeList */ 
