// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_engine_internal_NativeHandleDiagnosticsStats
#define INCLUDED_gge_engine_internal_NativeHandleDiagnosticsStats

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_STACK_FRAME(_hx_pos_5d00aea561628bf1_247_new)
HX_DECLARE_CLASS3(gge,engine,internal,NativeHandleDiagnosticsStats)

namespace gge{
namespace engine{
namespace internal{


class HXCPP_CLASS_ATTRIBUTES NativeHandleDiagnosticsStats_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef NativeHandleDiagnosticsStats_obj OBJ_;
		NativeHandleDiagnosticsStats_obj();

	public:
		enum { _hx_ClassId = 0x4d5483ee };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.engine.internal.NativeHandleDiagnosticsStats")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.engine.internal.NativeHandleDiagnosticsStats"); }

		inline static ::hx::ObjectPtr< NativeHandleDiagnosticsStats_obj > __new() {
			::hx::ObjectPtr< NativeHandleDiagnosticsStats_obj > __this = new NativeHandleDiagnosticsStats_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< NativeHandleDiagnosticsStats_obj > __alloc(::hx::Ctx *_hx_ctx) {
			NativeHandleDiagnosticsStats_obj *__this = (NativeHandleDiagnosticsStats_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(NativeHandleDiagnosticsStats_obj), false, "gge.engine.internal.NativeHandleDiagnosticsStats"));
			*(void **)__this = NativeHandleDiagnosticsStats_obj::_hx_vtable;
{
            	HX_STACKFRAME(&_hx_pos_5d00aea561628bf1_247_new)
HXLINE( 262)		( ( ::gge::engine::internal::NativeHandleDiagnosticsStats)(__this) )->releaseFailures = 0;
HXLINE( 260)		( ( ::gge::engine::internal::NativeHandleDiagnosticsStats)(__this) )->unreachableBorrowed = 0;
HXLINE( 259)		( ( ::gge::engine::internal::NativeHandleDiagnosticsStats)(__this) )->unreachableOwned = 0;
HXLINE( 257)		( ( ::gge::engine::internal::NativeHandleDiagnosticsStats)(__this) )->potentialLeaks = 0;
HXLINE( 255)		( ( ::gge::engine::internal::NativeHandleDiagnosticsStats)(__this) )->active = 0;
HXLINE( 253)		( ( ::gge::engine::internal::NativeHandleDiagnosticsStats)(__this) )->borrowedActive = 0;
HXLINE( 252)		( ( ::gge::engine::internal::NativeHandleDiagnosticsStats)(__this) )->ownedActive = 0;
HXLINE( 250)		( ( ::gge::engine::internal::NativeHandleDiagnosticsStats)(__this) )->destroyed = 0;
HXLINE( 249)		( ( ::gge::engine::internal::NativeHandleDiagnosticsStats)(__this) )->created = 0;
HXLINE( 248)		( ( ::gge::engine::internal::NativeHandleDiagnosticsStats)(__this) )->enabled = false;
            	}
		
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~NativeHandleDiagnosticsStats_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("NativeHandleDiagnosticsStats",32,38,a9,5a); }

		bool enabled;
		int created;
		int destroyed;
		int ownedActive;
		int borrowedActive;
		int active;
		int potentialLeaks;
		int unreachableOwned;
		int unreachableBorrowed;
		int releaseFailures;
		virtual ::String toString();
		::Dynamic toString_dyn();

};

} // end namespace gge
} // end namespace engine
} // end namespace internal

#endif /* INCLUDED_gge_engine_internal_NativeHandleDiagnosticsStats */ 
