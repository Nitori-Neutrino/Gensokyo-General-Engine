// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_engine_internal__CallbackTable_CallbackEntry
#define INCLUDED_gge_engine_internal__CallbackTable_CallbackEntry

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_STACK_FRAME(_hx_pos_d750e7e8e3f4db28_247_new)
HX_DECLARE_CLASS4(gge,engine,internal,_CallbackTable,CallbackEntry)

namespace gge{
namespace engine{
namespace internal{
namespace _CallbackTable{


class HXCPP_CLASS_ATTRIBUTES CallbackEntry_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef CallbackEntry_obj OBJ_;
		CallbackEntry_obj();

	public:
		enum { _hx_ClassId = 0x31a21d67 };

		void __construct( ::Dynamic handler);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.engine.internal._CallbackTable.CallbackEntry")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.engine.internal._CallbackTable.CallbackEntry"); }

		inline static ::hx::ObjectPtr< CallbackEntry_obj > __new( ::Dynamic handler) {
			::hx::ObjectPtr< CallbackEntry_obj > __this = new CallbackEntry_obj();
			__this->__construct(handler);
			return __this;
		}

		inline static ::hx::ObjectPtr< CallbackEntry_obj > __alloc(::hx::Ctx *_hx_ctx, ::Dynamic handler) {
			CallbackEntry_obj *__this = (CallbackEntry_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(CallbackEntry_obj), true, "gge.engine.internal._CallbackTable.CallbackEntry"));
			*(void **)__this = CallbackEntry_obj::_hx_vtable;
{
            	HX_STACKFRAME(&_hx_pos_d750e7e8e3f4db28_247_new)
HXDLIN( 247)		( ( ::gge::engine::internal::_CallbackTable::CallbackEntry)(__this) )->handler = handler;
            	}
		
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~CallbackEntry_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("CallbackEntry",4d,14,61,f5); }

		 ::Dynamic handler;
};

} // end namespace gge
} // end namespace engine
} // end namespace internal
} // end namespace _CallbackTable

#endif /* INCLUDED_gge_engine_internal__CallbackTable_CallbackEntry */ 
