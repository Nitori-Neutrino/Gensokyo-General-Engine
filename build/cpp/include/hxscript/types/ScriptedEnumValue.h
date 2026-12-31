// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_types_ScriptedEnumValue
#define INCLUDED_hxscript_types_ScriptedEnumValue

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_hxscript_proxy_ICustomEnumValueType
#include <hxscript/proxy/ICustomEnumValueType.h>
#endif
HX_DECLARE_CLASS2(hxscript,proxy,ICustomEnumType)
HX_DECLARE_CLASS2(hxscript,proxy,ICustomEnumValueType)
HX_DECLARE_CLASS2(hxscript,proxy,ICustomReflection)
HX_DECLARE_CLASS2(hxscript,proxy,ICustomType)
HX_DECLARE_CLASS2(hxscript,types,IScriptedType)
HX_DECLARE_CLASS2(hxscript,types,ScriptedEnum)
HX_DECLARE_CLASS2(hxscript,types,ScriptedEnumValue)

namespace hxscript{
namespace types{


class HXCPP_CLASS_ATTRIBUTES ScriptedEnumValue_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef ScriptedEnumValue_obj OBJ_;
		ScriptedEnumValue_obj();

	public:
		enum { _hx_ClassId = 0x1c38732c };

		void __construct( ::hxscript::types::ScriptedEnum base,int index,::cpp::VirtualArray arguments);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="hxscript.types.ScriptedEnumValue")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"hxscript.types.ScriptedEnumValue"); }
		static ::hx::ObjectPtr< ScriptedEnumValue_obj > __new( ::hxscript::types::ScriptedEnum base,int index,::cpp::VirtualArray arguments);
		static ::hx::ObjectPtr< ScriptedEnumValue_obj > __alloc(::hx::Ctx *_hx_ctx, ::hxscript::types::ScriptedEnum base,int index,::cpp::VirtualArray arguments);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~ScriptedEnumValue_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		void *_hx_getInterface(int inHash);
		::String __ToString() const { return HX_("ScriptedEnumValue",06,ec,76,bb); }

		 ::hxscript::types::ScriptedEnum base;
		int index;
		::String constructor;
		::cpp::VirtualArray arguments;
		 ::Dynamic typeGetEnum();
		::Dynamic typeGetEnum_dyn();

		bool eq(::Dynamic o);
		::Dynamic eq_dyn();

};

} // end namespace hxscript
} // end namespace types

#endif /* INCLUDED_hxscript_types_ScriptedEnumValue */ 
