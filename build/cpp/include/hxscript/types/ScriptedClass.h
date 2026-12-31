// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_types_ScriptedClass
#define INCLUDED_hxscript_types_ScriptedClass

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_hxscript_proxy_ICustomClassType
#include <hxscript/proxy/ICustomClassType.h>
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
HX_DECLARE_CLASS2(hxscript,proxy,ICustomClassType)
HX_DECLARE_CLASS2(hxscript,proxy,ICustomReflection)
HX_DECLARE_CLASS2(hxscript,proxy,ICustomType)
HX_DECLARE_CLASS2(hxscript,runtime,Interp)
HX_DECLARE_CLASS2(hxscript,syntax,CType)
HX_DECLARE_CLASS2(hxscript,syntax,Expr)
HX_DECLARE_CLASS2(hxscript,types,IScriptedInstance)
HX_DECLARE_CLASS2(hxscript,types,IScriptedType)
HX_DECLARE_CLASS2(hxscript,types,ScriptedClass)
HX_DECLARE_CLASS2(hxscript,types,ScriptedInterface)

namespace hxscript{
namespace types{


class HXCPP_CLASS_ATTRIBUTES ScriptedClass_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef ScriptedClass_obj OBJ_;
		ScriptedClass_obj();

	public:
		enum { _hx_ClassId = 0x57d40d18 };

		void __construct( ::Dynamic decl, ::hxscript::Module module);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="hxscript.types.ScriptedClass")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"hxscript.types.ScriptedClass"); }
		static ::hx::ObjectPtr< ScriptedClass_obj > __new( ::Dynamic decl, ::hxscript::Module module);
		static ::hx::ObjectPtr< ScriptedClass_obj > __alloc(::hx::Ctx *_hx_ctx, ::Dynamic decl, ::hxscript::Module module);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		static void __alloc_dynamic_functions(::hx::Ctx *_hx_alloc,ScriptedClass_obj *_hx_obj);
		//~ScriptedClass_obj();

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
		::String __ToString() const { return HX_("ScriptedClass",8e,80,ae,bf); }

		static ::String dotted( ::hxscript::syntax::Expr e);
		static ::Dynamic dotted_dyn();

		static bool callsSuper( ::hxscript::syntax::Expr e);
		static ::Dynamic callsSuper_dyn();

		static bool isConstantField( ::Dynamic f);
		static ::Dynamic isConstantField_dyn();

		::String path;
		::String name;
		 ::hxscript::Module module;
		::Array< ::String > pack;
		bool safe;
		bool snapshotAll;
		 ::hxscript::runtime::Interp interp;
		 ::haxe::ds::StringMap compiledMembers;
		 ::haxe::ds::StringMap slotIndex;
		::Array< ::String > slotNames;
		 ::Dynamic boundMember(::String name, ::Dynamic instance);
		::Dynamic boundMember_dyn();

		::cpp::VirtualArray interfaces;
		::Array< ::String > privateFields;
		 ::haxe::ds::StringMap allowances;
		 ::Dynamic decl;
		 ::haxe::ds::StringMap _hx___vars;
		 ::Dynamic _extending;
		bool _extendingResolved;
		bool failed;
		bool initialized;
		bool initializing;
		::String staticFailure;
		void init( ::hxscript::Environment env, ::hxscript::runtime::Interp baseInterp,::hx::Null< bool >  restore);
		::Dynamic init_dyn();

		bool declaresMethod(::String field);
		::Dynamic declaresMethod_dyn();

		 ::hxscript::types::ScriptedClass privateOwnerOf(::String field);
		::Dynamic privateOwnerOf_dyn();

		bool allows( ::hxscript::types::ScriptedClass caller,::String field);
		::Dynamic allows_dyn();

		void allow(::String member, ::Dynamic meta);
		::Dynamic allow_dyn();

		bool isOrExtends( ::hxscript::types::ScriptedClass other);
		::Dynamic isOrExtends_dyn();

		bool implementsInterface( ::hxscript::types::ScriptedInterface i);
		::Dynamic implementsInterface_dyn();

		 ::Dynamic get_extending();
		::Dynamic get_extending_dyn();

		 ::Dynamic get_instanceClass();
		::Dynamic get_instanceClass_dyn();

		virtual ::String toString();
		::Dynamic toString_dyn();

		 ::Dynamic typeCreateInstance(::cpp::VirtualArray arguments);
		::Dynamic typeCreateInstance_dyn();

		::cpp::VirtualArray superArguments(::cpp::VirtualArray arguments);
		::Dynamic superArguments_dyn();

		 ::Dynamic typeGetClass();
		::Dynamic typeGetClass_dyn();

		::Array< ::String > typeGetClassFields();
		::Dynamic typeGetClassFields_dyn();

		::Array< ::String > typeGetInstanceFields();
		::Dynamic typeGetInstanceFields_dyn();

		bool isConstantStatic(::String name);
		::Dynamic isConstantStatic_dyn();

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

		void initField(::String f, ::Dynamic v);
		::Dynamic initField_dyn();

		 ::hxscript::syntax::CType staticArgType(::String name);
		::Dynamic staticArgType_dyn();

		::Array< ::String > reflectListFields();
		::Dynamic reflectListFields_dyn();

		void threw( ::Dynamic error,::String member);
		::Dynamic threw_dyn();

		::Dynamic onExpressionError;
		inline ::Dynamic &onExpressionError_dyn() {return onExpressionError; }

		::Dynamic onInstanceError;
		inline ::Dynamic &onInstanceError_dyn() {return onInstanceError; }

};

} // end namespace hxscript
} // end namespace types

#endif /* INCLUDED_hxscript_types_ScriptedClass */ 
