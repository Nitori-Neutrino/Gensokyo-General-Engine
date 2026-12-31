// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_runtime_ScriptStack
#define INCLUDED_hxscript_runtime_ScriptStack

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS0(StringBuf)
HX_DECLARE_CLASS2(hxscript,runtime,ScriptStack)
HX_DECLARE_CLASS2(hxscript,runtime,StackFrame)
HX_DECLARE_CLASS2(hxscript,runtime,StackItem)

namespace hxscript{
namespace runtime{


class HXCPP_CLASS_ATTRIBUTES ScriptStack_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef ScriptStack_obj OBJ_;
		ScriptStack_obj();

	public:
		enum { _hx_ClassId = 0x2d061960 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="hxscript.runtime.ScriptStack")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"hxscript.runtime.ScriptStack"); }
		static ::hx::ObjectPtr< ScriptStack_obj > __new();
		static ::hx::ObjectPtr< ScriptStack_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~ScriptStack_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("ScriptStack",1d,59,1d,34); }

		static void itemToString( ::StringBuf b, ::hxscript::runtime::StackItem s);
		static ::Dynamic itemToString_dyn();

		::Array< ::Dynamic> stack;
		virtual ::String toString();
		::Dynamic toString_dyn();

};

} // end namespace hxscript
} // end namespace runtime

#endif /* INCLUDED_hxscript_runtime_ScriptStack */ 
