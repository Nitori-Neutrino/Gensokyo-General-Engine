// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_engine_internal_NativeHandleDiagnostics
#define INCLUDED_gge_engine_internal_NativeHandleDiagnostics

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS3(gge,engine,internal,NativeHandle)
HX_DECLARE_CLASS3(gge,engine,internal,NativeHandleDiagnostics)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,IntMap)

namespace gge{
namespace engine{
namespace internal{


class HXCPP_CLASS_ATTRIBUTES NativeHandleDiagnostics_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef NativeHandleDiagnostics_obj OBJ_;
		NativeHandleDiagnostics_obj();

	public:
		enum { _hx_ClassId = 0x03aa6585 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.engine.internal.NativeHandleDiagnostics")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.engine.internal.NativeHandleDiagnostics"); }

		inline static ::hx::ObjectPtr< NativeHandleDiagnostics_obj > __new() {
			::hx::ObjectPtr< NativeHandleDiagnostics_obj > __this = new NativeHandleDiagnostics_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< NativeHandleDiagnostics_obj > __alloc(::hx::Ctx *_hx_ctx) {
			NativeHandleDiagnostics_obj *__this = (NativeHandleDiagnostics_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(NativeHandleDiagnostics_obj), false, "gge.engine.internal.NativeHandleDiagnostics"));
			*(void **)__this = NativeHandleDiagnostics_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~NativeHandleDiagnostics_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("NativeHandleDiagnostics",ad,da,36,91); }

		static void __boot();
		static bool enabled;
		static int nextEntryId;
		static  ::haxe::ds::IntMap entries;
		static int createdCount;
		static int destroyedCount;
		static int ownedActiveCount;
		static int borrowedActiveCount;
		static int releaseFailureCount;
		static int _hx_register( ::gge::engine::internal::NativeHandle owner,::cpp::UInt64 handle,bool owned,bool registryManaged,::String kind);
		static ::Dynamic _hx_register_dyn();

		static void updateHandle(int id,::cpp::UInt64 handle,bool owned);
		static ::Dynamic updateHandle_dyn();

		static void setOwnership(int id,bool owned);
		static ::Dynamic setOwnership_dyn();

		static void noteReleaseFailure(int id);
		static ::Dynamic noteReleaseFailure_dyn();

		static void unregister(int id);
		static ::Dynamic unregister_dyn();

};

} // end namespace gge
} // end namespace engine
} // end namespace internal

#endif /* INCLUDED_gge_engine_internal_NativeHandleDiagnostics */ 
