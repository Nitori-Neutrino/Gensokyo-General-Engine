// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_engine_internal_NativeHandleActiveInfo
#define INCLUDED_gge_engine_internal_NativeHandleActiveInfo

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_STACK_FRAME(_hx_pos_32549b26598d4749_284_new)
HX_DECLARE_CLASS3(gge,engine,internal,NativeHandleActiveInfo)

namespace gge{
namespace engine{
namespace internal{


class HXCPP_CLASS_ATTRIBUTES NativeHandleActiveInfo_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef NativeHandleActiveInfo_obj OBJ_;
		NativeHandleActiveInfo_obj();

	public:
		enum { _hx_ClassId = 0x30157977 };

		void __construct(int id,::String kind,::String handle,bool owned,bool registryManaged,bool unreachable);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.engine.internal.NativeHandleActiveInfo")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.engine.internal.NativeHandleActiveInfo"); }

		inline static ::hx::ObjectPtr< NativeHandleActiveInfo_obj > __new(int id,::String kind,::String handle,bool owned,bool registryManaged,bool unreachable) {
			::hx::ObjectPtr< NativeHandleActiveInfo_obj > __this = new NativeHandleActiveInfo_obj();
			__this->__construct(id,kind,handle,owned,registryManaged,unreachable);
			return __this;
		}

		inline static ::hx::ObjectPtr< NativeHandleActiveInfo_obj > __alloc(::hx::Ctx *_hx_ctx,int id,::String kind,::String handle,bool owned,bool registryManaged,bool unreachable) {
			NativeHandleActiveInfo_obj *__this = (NativeHandleActiveInfo_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(NativeHandleActiveInfo_obj), true, "gge.engine.internal.NativeHandleActiveInfo"));
			*(void **)__this = NativeHandleActiveInfo_obj::_hx_vtable;
{
            	HX_STACKFRAME(&_hx_pos_32549b26598d4749_284_new)
HXLINE( 285)		( ( ::gge::engine::internal::NativeHandleActiveInfo)(__this) )->id = id;
HXLINE( 286)		( ( ::gge::engine::internal::NativeHandleActiveInfo)(__this) )->kind = kind;
HXLINE( 287)		( ( ::gge::engine::internal::NativeHandleActiveInfo)(__this) )->handle = handle;
HXLINE( 288)		( ( ::gge::engine::internal::NativeHandleActiveInfo)(__this) )->owned = owned;
HXLINE( 289)		( ( ::gge::engine::internal::NativeHandleActiveInfo)(__this) )->registryManaged = registryManaged;
HXLINE( 290)		( ( ::gge::engine::internal::NativeHandleActiveInfo)(__this) )->unreachable = unreachable;
            	}
		
			return __this;
		}

		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~NativeHandleActiveInfo_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("NativeHandleActiveInfo",f3,e2,ad,16); }

		int id;
		::String kind;
		::String handle;
		bool owned;
		bool registryManaged;
		bool unreachable;
};

} // end namespace gge
} // end namespace engine
} // end namespace internal

#endif /* INCLUDED_gge_engine_internal_NativeHandleActiveInfo */ 
