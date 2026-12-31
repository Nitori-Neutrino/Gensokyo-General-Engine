// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_runtime_Variable
#define INCLUDED_hxscript_runtime_Variable

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(hxscript,runtime,Variable)
HX_DECLARE_CLASS2(hxscript,syntax,CType)
HX_DECLARE_CLASS2(hxscript,syntax,FieldAccess)
HX_DECLARE_CLASS2(hxscript,types,AbstractValue)

namespace hxscript{
namespace runtime{


class HXCPP_CLASS_ATTRIBUTES Variable_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Variable_obj OBJ_;
		Variable_obj();

	public:
		enum { _hx_ClassId = 0x04521f55 };

		void __construct( ::Dynamic ref, ::Dynamic num, ::Dynamic lane, ::hxscript::types::AbstractValue a, ::hxscript::syntax::CType t, ::Dynamic castState, ::Dynamic isFinal,::Array< ::Dynamic> access,::String get,::String set);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="hxscript.runtime.Variable")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"hxscript.runtime.Variable"); }
		static ::hx::ObjectPtr< Variable_obj > __new( ::Dynamic ref, ::Dynamic num, ::Dynamic lane, ::hxscript::types::AbstractValue a, ::hxscript::syntax::CType t, ::Dynamic castState, ::Dynamic isFinal,::Array< ::Dynamic> access,::String get,::String set);
		static ::hx::ObjectPtr< Variable_obj > __alloc(::hx::Ctx *_hx_ctx, ::Dynamic ref, ::Dynamic num, ::Dynamic lane, ::hxscript::types::AbstractValue a, ::hxscript::syntax::CType t, ::Dynamic castState, ::Dynamic isFinal,::Array< ::Dynamic> access,::String get,::String set);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Variable_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Variable",5c,ce,be,42); }

		 ::Dynamic ref;
		Float num;
		int lane;
		 ::hxscript::types::AbstractValue a;
		 ::hxscript::syntax::CType t;
		int castState;
		bool isFinal;
		::Array< ::Dynamic> access;
		::String get;
		::String set;
};

} // end namespace hxscript
} // end namespace runtime

#endif /* INCLUDED_hxscript_runtime_Variable */ 
