// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_engine_internal_CallbackTableStats
#define INCLUDED_gge_engine_internal_CallbackTableStats

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_STACK_FRAME(_hx_pos_f728e12de29e93c0_252_new)
HX_DECLARE_CLASS3(gge,engine,internal,CallbackTableStats)

namespace gge{
namespace engine{
namespace internal{


class HXCPP_CLASS_ATTRIBUTES CallbackTableStats_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef CallbackTableStats_obj OBJ_;
		CallbackTableStats_obj();

	public:
		enum { _hx_ClassId = 0x709a8c16 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.engine.internal.CallbackTableStats")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.engine.internal.CallbackTableStats"); }

		inline static ::hx::ObjectPtr< CallbackTableStats_obj > __new() {
			::hx::ObjectPtr< CallbackTableStats_obj > __this = new CallbackTableStats_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< CallbackTableStats_obj > __alloc(::hx::Ctx *_hx_ctx) {
			CallbackTableStats_obj *__this = (CallbackTableStats_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(CallbackTableStats_obj), true, "gge.engine.internal.CallbackTableStats"));
			*(void **)__this = CallbackTableStats_obj::_hx_vtable;
{
            	HX_STACKFRAME(&_hx_pos_f728e12de29e93c0_252_new)
HXLINE( 264)		( ( ::gge::engine::internal::CallbackTableStats)(__this) )->reentrantInvokeCount = 0;
HXLINE( 263)		( ( ::gge::engine::internal::CallbackTableStats)(__this) )->maxInvokeDepth = 0;
HXLINE( 262)		( ( ::gge::engine::internal::CallbackTableStats)(__this) )->lastException = null();
HXLINE( 261)		( ( ::gge::engine::internal::CallbackTableStats)(__this) )->nextId = 0;
HXLINE( 260)		( ( ::gge::engine::internal::CallbackTableStats)(__this) )->clearCount = 0;
HXLINE( 259)		( ( ::gge::engine::internal::CallbackTableStats)(__this) )->exceptionCount = 0;
HXLINE( 258)		( ( ::gge::engine::internal::CallbackTableStats)(__this) )->staleGetCount = 0;
HXLINE( 257)		( ( ::gge::engine::internal::CallbackTableStats)(__this) )->invalidSetCount = 0;
HXLINE( 256)		( ( ::gge::engine::internal::CallbackTableStats)(__this) )->duplicateRemoveCount = 0;
HXLINE( 255)		( ( ::gge::engine::internal::CallbackTableStats)(__this) )->totalRemoved = 0;
HXLINE( 254)		( ( ::gge::engine::internal::CallbackTableStats)(__this) )->totalAdded = 0;
HXLINE( 253)		( ( ::gge::engine::internal::CallbackTableStats)(__this) )->activeCount = 0;
            	}
		
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~CallbackTableStats_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("CallbackTableStats",76,c5,d4,7e); }

		int activeCount;
		int totalAdded;
		int totalRemoved;
		int duplicateRemoveCount;
		int invalidSetCount;
		int staleGetCount;
		int exceptionCount;
		int clearCount;
		int nextId;
		::String lastException;
		int maxInvokeDepth;
		int reentrantInvokeCount;
};

} // end namespace gge
} // end namespace engine
} // end namespace internal

#endif /* INCLUDED_gge_engine_internal_CallbackTableStats */ 
