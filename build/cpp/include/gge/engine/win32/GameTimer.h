// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_engine_win32_GameTimer
#define INCLUDED_gge_engine_win32_GameTimer

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
HX_DECLARE_CLASS3(gge,engine,internal,NativeHandle)
HX_DECLARE_CLASS3(gge,engine,win32,GameTimer)

namespace gge{
namespace engine{
namespace win32{


class HXCPP_CLASS_ATTRIBUTES GameTimer_obj : public  ::gge::engine::internal::NativeHandle_obj
{
	public:
		typedef  ::gge::engine::internal::NativeHandle_obj super;
		typedef GameTimer_obj OBJ_;
		GameTimer_obj();

	public:
		enum { _hx_ClassId = 0x7f2b32cb };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.engine.win32.GameTimer")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.engine.win32.GameTimer"); }
		static ::hx::ObjectPtr< GameTimer_obj > __new();
		static ::hx::ObjectPtr< GameTimer_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~GameTimer_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("GameTimer",53,8e,23,e7); }

		static Float timestampSeconds();
		static ::Dynamic timestampSeconds_dyn();

		bool isNativeHandleValid(::cpp::UInt64 handle);

		void releaseNative(::cpp::UInt64 handle);

};

} // end namespace gge
} // end namespace engine
} // end namespace win32

#endif /* INCLUDED_gge_engine_win32_GameTimer */ 
