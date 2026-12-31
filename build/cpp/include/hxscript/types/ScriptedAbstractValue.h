// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_types_ScriptedAbstractValue
#define INCLUDED_hxscript_types_ScriptedAbstractValue

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_hxscript_types_AbstractValue
#include <hxscript/types/AbstractValue.h>
#endif
HX_DECLARE_CLASS2(hxscript,types,AbstractValue)
HX_DECLARE_CLASS2(hxscript,types,IScriptedType)
HX_DECLARE_CLASS2(hxscript,types,ScriptedAbstract)
HX_DECLARE_CLASS2(hxscript,types,ScriptedAbstractValue)

namespace hxscript{
namespace types{


class HXCPP_CLASS_ATTRIBUTES ScriptedAbstractValue_obj : public  ::hxscript::types::AbstractValue_obj
{
	public:
		typedef  ::hxscript::types::AbstractValue_obj super;
		typedef ScriptedAbstractValue_obj OBJ_;
		ScriptedAbstractValue_obj();

	public:
		enum { _hx_ClassId = 0x1c02300f };

		void __construct( ::Dynamic v, ::hxscript::types::ScriptedAbstract owner);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="hxscript.types.ScriptedAbstractValue")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"hxscript.types.ScriptedAbstractValue"); }
		static ::hx::ObjectPtr< ScriptedAbstractValue_obj > __new( ::Dynamic v, ::hxscript::types::ScriptedAbstract owner);
		static ::hx::ObjectPtr< ScriptedAbstractValue_obj > __alloc(::hx::Ctx *_hx_ctx, ::Dynamic v, ::hxscript::types::ScriptedAbstract owner);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~ScriptedAbstractValue_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("ScriptedAbstractValue",85,09,4e,9b); }

		 ::hxscript::types::ScriptedAbstract owner;
		 ::Dynamic resolveTo(::String t);

};

} // end namespace hxscript
} // end namespace types

#endif /* INCLUDED_hxscript_types_ScriptedAbstractValue */ 
