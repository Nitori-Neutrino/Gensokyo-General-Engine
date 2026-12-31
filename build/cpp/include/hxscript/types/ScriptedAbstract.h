// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_types_ScriptedAbstract
#define INCLUDED_hxscript_types_ScriptedAbstract

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_hxscript_types_IScriptedType
#include <hxscript/types/IScriptedType.h>
#endif
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)
HX_DECLARE_CLASS1(hxscript,Environment)
HX_DECLARE_CLASS1(hxscript,Module)
HX_DECLARE_CLASS2(hxscript,proxy,ICustomClassType)
HX_DECLARE_CLASS2(hxscript,proxy,ICustomReflection)
HX_DECLARE_CLASS2(hxscript,proxy,ICustomType)
HX_DECLARE_CLASS2(hxscript,runtime,Interp)
HX_DECLARE_CLASS2(hxscript,syntax,CType)
HX_DECLARE_CLASS2(hxscript,syntax,Printer)
HX_DECLARE_CLASS2(hxscript,types,AbstractValue)
HX_DECLARE_CLASS2(hxscript,types,IScriptedType)
HX_DECLARE_CLASS2(hxscript,types,ScriptedAbstract)
HX_DECLARE_CLASS2(hxscript,types,ScriptedAbstractValue)
HX_DECLARE_CLASS2(hxscript,types,ScriptedClass)

namespace hxscript{
namespace types{


class HXCPP_CLASS_ATTRIBUTES ScriptedAbstract_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef ScriptedAbstract_obj OBJ_;
		ScriptedAbstract_obj();

	public:
		enum { _hx_ClassId = 0x2798ebca };

		void __construct( ::Dynamic decl, ::hxscript::Module module);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="hxscript.types.ScriptedAbstract")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"hxscript.types.ScriptedAbstract"); }
		static ::hx::ObjectPtr< ScriptedAbstract_obj > __new( ::Dynamic decl, ::hxscript::Module module);
		static ::hx::ObjectPtr< ScriptedAbstract_obj > __alloc(::hx::Ctx *_hx_ctx, ::Dynamic decl, ::hxscript::Module module);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~ScriptedAbstract_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		void *_hx_getInterface(int inHash);
		::String __ToString() const { return HX_("ScriptedAbstract",4c,12,76,6d); }

		static  ::Dynamic staticForm( ::Dynamic f,::String name, ::hxscript::syntax::CType underlying);
		static ::Dynamic staticForm_dyn();

		::String name;
		 ::hxscript::Module module;
		::Array< ::String > pack;
		::String path;
		 ::hxscript::syntax::CType underlying;
		::Array< ::Dynamic> from;
		::Array< ::Dynamic> to;
		 ::haxe::ds::StringMap ops;
		 ::haxe::ds::StringMap toTargets;
		 ::haxe::ds::StringMap fromSources;
		bool forwardsAll;
		::Array< ::String > forwarded;
		 ::hxscript::types::ScriptedClass impl;
		 ::Dynamic decl;
		bool failed;
		bool initialized;
		bool initializing;
		void init( ::hxscript::Environment env, ::hxscript::runtime::Interp baseInterp,::hx::Null< bool >  restore);
		::Dynamic init_dyn();

		void readForwards();
		::Dynamic readForwards_dyn();

		void recordOperators( ::Dynamic f);
		::Dynamic recordOperators_dyn();

		void recordCasts( ::Dynamic f, ::hxscript::syntax::Printer printer);
		::Dynamic recordCasts_dyn();

		 ::hxscript::types::ScriptedAbstractValue fromValue( ::Dynamic v);
		::Dynamic fromValue_dyn();

		 ::Dynamic asStatic( ::Dynamic f);
		::Dynamic asStatic_dyn();

		 ::hxscript::types::ScriptedAbstractValue create(::cpp::VirtualArray args);
		::Dynamic create_dyn();

		 ::Dynamic callField( ::Dynamic value,::String field,::cpp::VirtualArray args);
		::Dynamic callField_dyn();

		 ::Dynamic getField( ::Dynamic value,::String field);
		::Dynamic getField_dyn();

		 ::Dynamic setField( ::Dynamic value,::String field, ::Dynamic v);
		::Dynamic setField_dyn();

};

} // end namespace hxscript
} // end namespace types

#endif /* INCLUDED_hxscript_types_ScriptedAbstract */ 
