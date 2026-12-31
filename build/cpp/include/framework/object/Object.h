// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_framework_object_Object
#define INCLUDED_framework_object_Object

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(framework,object,Object)

namespace framework{
namespace object{


class HXCPP_CLASS_ATTRIBUTES Object_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Object_obj OBJ_;
		Object_obj();

	public:
		enum { _hx_ClassId = 0x450abdf8 };

		void __construct(::cpp::UInt64 handle);
		inline void *operator new(size_t inSize, bool inContainer=false,const char *inName="framework.object.Object")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,false,"framework.object.Object"); }
		static ::hx::ObjectPtr< Object_obj > __new(::cpp::UInt64 handle);
		static ::hx::ObjectPtr< Object_obj > __alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Object_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Object",df,f2,d3,49); }

		static  ::framework::object::Object create();
		static ::Dynamic create_dyn();

		static  ::framework::object::Object fromHandle(::cpp::UInt64 handle);
		static ::Dynamic fromHandle_dyn();

		::cpp::UInt64 handle;
		void setPosition(Float x,Float y);
		::Dynamic setPosition_dyn();

		void setSize(Float width,Float height);
		::Dynamic setSize_dyn();

		virtual void destroy();
		::Dynamic destroy_dyn();

};

} // end namespace framework
} // end namespace object

#endif /* INCLUDED_framework_object_Object */ 
