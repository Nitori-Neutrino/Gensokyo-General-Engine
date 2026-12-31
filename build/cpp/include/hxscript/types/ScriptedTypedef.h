// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_types_ScriptedTypedef
#define INCLUDED_hxscript_types_ScriptedTypedef

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

#ifndef INCLUDED_hxscript_types_IScriptedType
#include <hxscript/types/IScriptedType.h>
#endif
HX_DECLARE_CLASS1(hxscript,Environment)
HX_DECLARE_CLASS1(hxscript,Module)
HX_DECLARE_CLASS2(hxscript,runtime,Interp)
HX_DECLARE_CLASS2(hxscript,types,IScriptedType)
HX_DECLARE_CLASS2(hxscript,types,ScriptedTypedef)

namespace hxscript{
namespace types{


class HXCPP_CLASS_ATTRIBUTES ScriptedTypedef_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef ScriptedTypedef_obj OBJ_;
		ScriptedTypedef_obj();

	public:
		enum { _hx_ClassId = 0x2d12e163 };

		void __construct( ::Dynamic decl, ::hxscript::Module module);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="hxscript.types.ScriptedTypedef")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"hxscript.types.ScriptedTypedef"); }
		static ::hx::ObjectPtr< ScriptedTypedef_obj > __new( ::Dynamic decl, ::hxscript::Module module);
		static ::hx::ObjectPtr< ScriptedTypedef_obj > __alloc(::hx::Ctx *_hx_ctx, ::Dynamic decl, ::hxscript::Module module);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~ScriptedTypedef_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		void *_hx_getInterface(int inHash);
		::String __ToString() const { return HX_("ScriptedTypedef",21,81,01,78); }

		::String name;
		 ::hxscript::Module module;
		::Array< ::String > pack;
		::String path;
		 ::Dynamic alias;
		bool structural;
		::Array< ::String > structFields;
		::Array< ::Dynamic> structFieldTypes;
		 ::hxscript::runtime::Interp checker;
		 ::Dynamic decl;
		bool failed;
		bool initialized;
		bool initializing;
		void init( ::hxscript::Environment env, ::hxscript::runtime::Interp baseInterp,::hx::Null< bool >  restore);
		::Dynamic init_dyn();

		bool matchesStructure( ::Dynamic value);
		::Dynamic matchesStructure_dyn();

};

} // end namespace hxscript
} // end namespace types

#endif /* INCLUDED_hxscript_types_ScriptedTypedef */ 
