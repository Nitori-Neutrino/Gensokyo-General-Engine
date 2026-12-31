// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_runtime_StackFrame
#define INCLUDED_hxscript_runtime_StackFrame

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)
HX_DECLARE_CLASS2(hxscript,runtime,StackFrame)
HX_DECLARE_CLASS2(hxscript,runtime,StackItem)

namespace hxscript{
namespace runtime{


class HXCPP_CLASS_ATTRIBUTES StackFrame_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef StackFrame_obj OBJ_;
		StackFrame_obj();

	public:
		enum { _hx_ClassId = 0x7f74703a };

		void __construct( ::haxe::ds::StringMap locals, ::hxscript::runtime::StackItem item);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="hxscript.runtime.StackFrame")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"hxscript.runtime.StackFrame"); }
		static ::hx::ObjectPtr< StackFrame_obj > __new( ::haxe::ds::StringMap locals, ::hxscript::runtime::StackItem item);
		static ::hx::ObjectPtr< StackFrame_obj > __alloc(::hx::Ctx *_hx_ctx, ::haxe::ds::StringMap locals, ::hxscript::runtime::StackItem item);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~StackFrame_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("StackFrame",e5,1f,53,10); }

		 ::haxe::ds::StringMap locals;
		 ::hxscript::runtime::StackItem item;
};

} // end namespace hxscript
} // end namespace runtime

#endif /* INCLUDED_hxscript_runtime_StackFrame */ 
