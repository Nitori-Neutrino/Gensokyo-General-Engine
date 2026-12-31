// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_engine_internal_CallbackTable
#define INCLUDED_engine_internal_CallbackTable

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(engine,internal,CallbackTable)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,IntMap)

namespace engine{
namespace internal{


class HXCPP_CLASS_ATTRIBUTES CallbackTable_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef CallbackTable_obj OBJ_;
		CallbackTable_obj();

	public:
		enum { _hx_ClassId = 0x015c8c26 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="engine.internal.CallbackTable")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"engine.internal.CallbackTable"); }

		inline static ::hx::ObjectPtr< CallbackTable_obj > __new() {
			::hx::ObjectPtr< CallbackTable_obj > __this = new CallbackTable_obj();
			__this->__construct();
			return __this;
		}

		inline static ::hx::ObjectPtr< CallbackTable_obj > __alloc(::hx::Ctx *_hx_ctx) {
			CallbackTable_obj *__this = (CallbackTable_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(CallbackTable_obj), false, "engine.internal.CallbackTable"));
			*(void **)__this = CallbackTable_obj::_hx_vtable;
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~CallbackTable_obj();

		HX_DO_RTTI_ALL;
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("CallbackTable",e9,53,be,8f); }

		static void __boot();
		static int nextId;
		static  ::haxe::ds::IntMap handlers;
		static ::cpp::UInt64 add( ::Dynamic handler);
		static ::Dynamic add_dyn();

		static void set(::cpp::UInt64 id, ::Dynamic handler);
		static ::Dynamic set_dyn();

		static  ::Dynamic get(::cpp::UInt64 id);
		static ::Dynamic get_dyn();

		static void remove(::cpp::UInt64 id);
		static ::Dynamic remove_dyn();

};

} // end namespace engine
} // end namespace internal

#endif /* INCLUDED_engine_internal_CallbackTable */ 
