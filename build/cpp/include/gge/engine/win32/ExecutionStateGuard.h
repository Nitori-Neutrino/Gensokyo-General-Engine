// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_engine_win32_ExecutionStateGuard
#define INCLUDED_gge_engine_win32_ExecutionStateGuard

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
HX_DECLARE_CLASS3(gge,engine,internal,NativeHandle)
HX_DECLARE_CLASS3(gge,engine,win32,ExecutionStateGuard)

namespace gge{
namespace engine{
namespace win32{


class HXCPP_CLASS_ATTRIBUTES ExecutionStateGuard_obj : public  ::gge::engine::internal::NativeHandle_obj
{
	public:
		typedef  ::gge::engine::internal::NativeHandle_obj super;
		typedef ExecutionStateGuard_obj OBJ_;
		ExecutionStateGuard_obj();

	public:
		enum { _hx_ClassId = 0x02207a98 };

		void __construct(bool keepDisplayOn,bool keepSystemAwake);
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.engine.win32.ExecutionStateGuard")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.engine.win32.ExecutionStateGuard"); }
		static ::hx::ObjectPtr< ExecutionStateGuard_obj > __new(bool keepDisplayOn,bool keepSystemAwake);
		static ::hx::ObjectPtr< ExecutionStateGuard_obj > __alloc(::hx::Ctx *_hx_ctx,bool keepDisplayOn,bool keepSystemAwake);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~ExecutionStateGuard_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("ExecutionStateGuard",ac,26,be,7a); }

		bool isNativeHandleValid(::cpp::UInt64 handle);

		void releaseNative(::cpp::UInt64 handle);

};

} // end namespace gge
} // end namespace engine
} // end namespace win32

#endif /* INCLUDED_gge_engine_win32_ExecutionStateGuard */ 
