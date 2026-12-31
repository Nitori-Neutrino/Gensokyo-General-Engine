// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_types_ScriptedObject
#define INCLUDED_hxscript_types_ScriptedObject

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_hxscript_types_IScriptedInstance
#include <hxscript/types/IScriptedInstance.h>
#endif
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)
HX_DECLARE_CLASS2(hxscript,proxy,ICustomClassType)
HX_DECLARE_CLASS2(hxscript,proxy,ICustomReflection)
HX_DECLARE_CLASS2(hxscript,proxy,ICustomType)
HX_DECLARE_CLASS2(hxscript,runtime,Interp)
HX_DECLARE_CLASS2(hxscript,runtime,Variable)
HX_DECLARE_CLASS2(hxscript,types,IScriptedInstance)
HX_DECLARE_CLASS2(hxscript,types,IScriptedType)
HX_DECLARE_CLASS2(hxscript,types,ScriptedClass)
HX_DECLARE_CLASS2(hxscript,types,ScriptedObject)

namespace hxscript{
namespace types{


class HXCPP_CLASS_ATTRIBUTES ScriptedObject_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef ScriptedObject_obj OBJ_;
		ScriptedObject_obj();

	public:
		enum { _hx_ClassId = 0x4ee19fa7 };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="hxscript.types.ScriptedObject")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"hxscript.types.ScriptedObject"); }
		static ::hx::ObjectPtr< ScriptedObject_obj > __new();
		static ::hx::ObjectPtr< ScriptedObject_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~ScriptedObject_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		static bool __SetStatic(const ::String &inString, Dynamic &ioValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		void *_hx_getInterface(int inHash);
		 ::Dynamic typeGetClass_2aa2127b();
		::String __ToString() const { return HX_("ScriptedObject",a9,c1,30,09); }

		static void __boot();
		static ::Array< ::String > instanceFields;
		virtual ::String toString();
		::Dynamic toString_dyn();

		void _hx___constructSuper();
		::Dynamic _hx___constructSuper_dyn();

		void _hx___scriptConstruct( ::hxscript::types::ScriptedClass base,::cpp::VirtualArray arguments);
		::Dynamic _hx___scriptConstruct_dyn();

		 ::hxscript::types::ScriptedClass _hx___base;
		bool _hx___safe;
		 ::haxe::ds::StringMap _hx___vars;
		::Array< ::Dynamic> _hx___slots;
		::Array< ::String > _hx___fields;
		::String _hx___func;
		 ::hxscript::runtime::Interp _hx___interp;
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

		 ::hxscript::types::ScriptedClass typeGetClass();
		::Dynamic typeGetClass_dyn();

		 ::Dynamic typeCreateInstance(::cpp::VirtualArray args);
		::Dynamic typeCreateInstance_dyn();

		::Array< ::String > typeGetInstanceFields();
		::Dynamic typeGetInstanceFields_dyn();

		::Array< ::String > typeGetClassFields();
		::Dynamic typeGetClassFields_dyn();

};

} // end namespace hxscript
} // end namespace types

#endif /* INCLUDED_hxscript_types_ScriptedObject */ 
