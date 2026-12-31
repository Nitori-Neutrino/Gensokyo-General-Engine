// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_types_ScriptedEnum
#define INCLUDED_hxscript_types_ScriptedEnum

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_hxscript_proxy_ICustomEnumType
#include <hxscript/proxy/ICustomEnumType.h>
#endif
#ifndef INCLUDED_hxscript_proxy_ICustomReflection
#include <hxscript/proxy/ICustomReflection.h>
#endif
#ifndef INCLUDED_hxscript_types_IScriptedType
#include <hxscript/types/IScriptedType.h>
#endif
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)
HX_DECLARE_CLASS1(hxscript,Environment)
HX_DECLARE_CLASS1(hxscript,Module)
HX_DECLARE_CLASS2(hxscript,proxy,ICustomEnumType)
HX_DECLARE_CLASS2(hxscript,proxy,ICustomReflection)
HX_DECLARE_CLASS2(hxscript,proxy,ICustomType)
HX_DECLARE_CLASS2(hxscript,runtime,Interp)
HX_DECLARE_CLASS2(hxscript,types,IScriptedType)
HX_DECLARE_CLASS2(hxscript,types,ScriptedEnum)

namespace hxscript{
namespace types{


class HXCPP_CLASS_ATTRIBUTES ScriptedEnum_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef ScriptedEnum_obj OBJ_;
		ScriptedEnum_obj();

	public:
		enum { _hx_ClassId = 0x023701e9 };

		void __construct( ::Dynamic decl, ::hxscript::Module module);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="hxscript.types.ScriptedEnum")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"hxscript.types.ScriptedEnum"); }
		static ::hx::ObjectPtr< ScriptedEnum_obj > __new( ::Dynamic decl, ::hxscript::Module module);
		static ::hx::ObjectPtr< ScriptedEnum_obj > __alloc(::hx::Ctx *_hx_ctx, ::Dynamic decl, ::hxscript::Module module);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~ScriptedEnum_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		void *_hx_getInterface(int inHash);
		::String __ToString() const { return HX_("ScriptedEnum",6b,3f,1a,4f); }

		::String name;
		 ::hxscript::Module module;
		::Array< ::String > pack;
		::String path;
		::Array< ::String > values;
		 ::haxe::ds::StringMap constructs;
		 ::haxe::ds::StringMap constructFunctions;
		 ::Dynamic decl;
		bool failed;
		bool initialized;
		bool initializing;
		void init( ::hxscript::Environment env, ::hxscript::runtime::Interp baseInterp,::hx::Null< bool >  restore);
		::Dynamic init_dyn();

		::Array< ::String > constructNames();
		::Dynamic constructNames_dyn();

		bool constructorHasArgs(int i);
		::Dynamic constructorHasArgs_dyn();

		 ::Dynamic typeCreateEnum(::String constr,::cpp::VirtualArray arguments);
		::Dynamic typeCreateEnum_dyn();

		 ::Dynamic typeCreateEnumIndex(int index,::cpp::VirtualArray arguments);
		::Dynamic typeCreateEnumIndex_dyn();

		::Array< ::String > typeGetEnumConstructs();
		::Dynamic typeGetEnumConstructs_dyn();

		bool reflectHasField(::String field);
		::Dynamic reflectHasField_dyn();

		 ::Dynamic reflectGetField(::String field);
		::Dynamic reflectGetField_dyn();

		 ::Dynamic reflectSetField(::String field, ::Dynamic value);
		::Dynamic reflectSetField_dyn();

		 ::Dynamic reflectGetProperty(::String property);
		::Dynamic reflectGetProperty_dyn();

		 ::Dynamic reflectSetProperty(::String property, ::Dynamic value);
		::Dynamic reflectSetProperty_dyn();

		::Array< ::String > reflectListFields();
		::Dynamic reflectListFields_dyn();

};

} // end namespace hxscript
} // end namespace types

#endif /* INCLUDED_hxscript_types_ScriptedEnum */ 
