// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#define INCLUDED_gge_engine_internal_NativeHandle

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,engine,internal,NativeHandle)

namespace gge{
namespace engine{
namespace internal{


class HXCPP_CLASS_ATTRIBUTES NativeHandle_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef NativeHandle_obj OBJ_;
		NativeHandle_obj();

	public:
		enum { _hx_ClassId = 0x262dec7b };

		void __construct(::cpp::UInt64 handle,::hx::Null< bool >  __o_owned,::hx::Null< bool >  __o_registryManaged);
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.engine.internal.NativeHandle")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.engine.internal.NativeHandle"); }
		static ::hx::ObjectPtr< NativeHandle_obj > __new(::cpp::UInt64 handle,::hx::Null< bool >  __o_owned,::hx::Null< bool >  __o_registryManaged);
		static ::hx::ObjectPtr< NativeHandle_obj > __alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle,::hx::Null< bool >  __o_owned,::hx::Null< bool >  __o_registryManaged);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~NativeHandle_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("NativeHandle",bf,d8,26,35); }

		static ::String formatLastError(::String context);
		static ::Dynamic formatLastError_dyn();

		bool disposed;
		int lastError;
		::cpp::UInt64 rawHandle;
		bool owned;
		bool registryManaged;
		int diagnosticId;
		::cpp::UInt64 get_handle();
		::Dynamic get_handle_dyn();

		bool get_isValid();
		::Dynamic get_isValid_dyn();

		virtual void dispose();
		::Dynamic dispose_dyn();

		void destroy();
		::Dynamic destroy_dyn();

		void invalidateExternal();
		::Dynamic invalidateExternal_dyn();

		bool recordResult(int code);
		::Dynamic recordResult_dyn();

		bool recordBoolResult(bool ok,::hx::Null< int >  failureCode);
		::Dynamic recordBoolResult_dyn();

		void recordLastAbiError();
		::Dynamic recordLastAbiError_dyn();

		virtual bool isNativeHandleValid(::cpp::UInt64 handle);
		::Dynamic isNativeHandleValid_dyn();

		virtual void releaseNative(::cpp::UInt64 handle);
		::Dynamic releaseNative_dyn();

		bool initializeHandle(::cpp::UInt64 newHandle);
		::Dynamic initializeHandle_dyn();

};

} // end namespace gge
} // end namespace engine
} // end namespace internal

#endif /* INCLUDED_gge_engine_internal_NativeHandle */ 
