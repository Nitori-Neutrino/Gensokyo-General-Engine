// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_framework_object_Object
#define INCLUDED_gge_framework_object_Object

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
HX_DECLARE_CLASS3(gge,engine,internal,NativeHandle)
HX_DECLARE_CLASS3(gge,framework,object,Object)

namespace gge{
namespace framework{
namespace object{


class HXCPP_CLASS_ATTRIBUTES Object_obj : public  ::gge::engine::internal::NativeHandle_obj
{
	public:
		typedef  ::gge::engine::internal::NativeHandle_obj super;
		typedef Object_obj OBJ_;
		Object_obj();

	public:
		enum { _hx_ClassId = 0x7306073f };

		void __construct(::cpp::UInt64 handle,::hx::Null< bool >  __o_owned);
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="gge.framework.object.Object")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"gge.framework.object.Object"); }
		static ::hx::ObjectPtr< Object_obj > __new(::cpp::UInt64 handle,::hx::Null< bool >  __o_owned);
		static ::hx::ObjectPtr< Object_obj > __alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle,::hx::Null< bool >  __o_owned);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Object_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Object",df,f2,d3,49); }

		static  ::gge::framework::object::Object create();
		static ::Dynamic create_dyn();

		virtual bool isNativeHandleValid(::cpp::UInt64 handle);

		virtual void releaseNative(::cpp::UInt64 handle);

		void setPosition(Float x,Float y);
		::Dynamic setPosition_dyn();

};

} // end namespace gge
} // end namespace framework
} // end namespace object

#endif /* INCLUDED_gge_framework_object_Object */ 
