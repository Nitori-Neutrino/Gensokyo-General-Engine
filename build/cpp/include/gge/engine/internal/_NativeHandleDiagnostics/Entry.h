// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_gge_engine_internal__NativeHandleDiagnostics_Entry
#define INCLUDED_gge_engine_internal__NativeHandleDiagnostics_Entry

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(cpp,vm,WeakRef)
HX_DECLARE_CLASS4(gge,engine,internal,_NativeHandleDiagnostics,Entry)

namespace gge{
namespace engine{
namespace internal{
namespace _NativeHandleDiagnostics{


class HXCPP_CLASS_ATTRIBUTES Entry_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Entry_obj OBJ_;
		Entry_obj();

	public:
		enum { _hx_ClassId = 0x21dd8e84 };

		void __construct(int id, ::cpp::vm::WeakRef weak,::String kind,::String handleText,bool owned,bool registryManaged);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="gge.engine.internal._NativeHandleDiagnostics.Entry")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"gge.engine.internal._NativeHandleDiagnostics.Entry"); }
		static ::hx::ObjectPtr< Entry_obj > __new(int id, ::cpp::vm::WeakRef weak,::String kind,::String handleText,bool owned,bool registryManaged);
		static ::hx::ObjectPtr< Entry_obj > __alloc(::hx::Ctx *_hx_ctx,int id, ::cpp::vm::WeakRef weak,::String kind,::String handleText,bool owned,bool registryManaged);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Entry_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Entry",52,e8,b3,03); }

		int id;
		 ::cpp::vm::WeakRef weak;
		::String kind;
		::String handleText;
		bool owned;
		bool registryManaged;
};

} // end namespace gge
} // end namespace engine
} // end namespace internal
} // end namespace _NativeHandleDiagnostics

#endif /* INCLUDED_gge_engine_internal__NativeHandleDiagnostics_Entry */ 
