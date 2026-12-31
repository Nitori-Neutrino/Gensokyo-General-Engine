// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_Module
#define INCLUDED_hxscript_Module

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS1(haxe,Exception)
HX_DECLARE_CLASS1(haxe,IMap)
HX_DECLARE_CLASS2(haxe,ds,StringMap)
HX_DECLARE_CLASS1(hxscript,Environment)
HX_DECLARE_CLASS1(hxscript,Module)
HX_DECLARE_CLASS2(hxscript,proxy,ICustomClassType)
HX_DECLARE_CLASS2(hxscript,proxy,ICustomReflection)
HX_DECLARE_CLASS2(hxscript,proxy,ICustomType)
HX_DECLARE_CLASS2(hxscript,runtime,Interp)
HX_DECLARE_CLASS2(hxscript,syntax,Lexer)
HX_DECLARE_CLASS2(hxscript,syntax,Parser)
HX_DECLARE_CLASS2(hxscript,types,IScriptedType)
HX_DECLARE_CLASS2(hxscript,types,ScriptedClass)

namespace hxscript{


class HXCPP_CLASS_ATTRIBUTES Module_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Module_obj OBJ_;
		Module_obj();

	public:
		enum { _hx_ClassId = 0x33d58667 };

		void __construct(::String string,::String __o_name,::Array< ::String > pack,::String __o_origin);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="hxscript.Module")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"hxscript.Module"); }
		static ::hx::ObjectPtr< Module_obj > __new(::String string,::String __o_name,::Array< ::String > pack,::String __o_origin);
		static ::hx::ObjectPtr< Module_obj > __alloc(::hx::Ctx *_hx_ctx,::String string,::String __o_name,::Array< ::String > pack,::String __o_origin);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		static void __alloc_dynamic_functions(::hx::Ctx *_hx_alloc,Module_obj *_hx_obj);
		//~Module_obj();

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
		::String __ToString() const { return HX_("Module",cc,a8,67,f5); }

		static void __boot();
		static  ::haxe::ds::StringMap snapshots;
		static ::Array< ::String > cleanPack(::Array< ::String > pack);
		static ::Dynamic cleanPack_dyn();

		::String name;
		::String origin;
		::Array< ::String > pack;
		 ::hxscript::syntax::Parser parser;
		 ::hxscript::runtime::Interp interp;
		::Array< ::Dynamic> decls;
		 ::haxe::ds::StringMap types;
		 ::hxscript::types::ScriptedClass moduleFields;
		::Array< ::Dynamic> onInitialized;
		::Array< ::Dynamic> subModules;
		bool starting;
		bool started;
		virtual ::Array< ::Dynamic> parse(::String string);
		::Dynamic parse_dyn();

		::Dynamic loadType( ::Dynamic decl);
		::Dynamic loadType_dyn();

		void init( ::hxscript::Environment environment);
		::Dynamic init_dyn();

		virtual void start( ::hxscript::Environment environment);
		::Dynamic start_dyn();

		::Dynamic startType( ::hxscript::Environment environment,::Dynamic type);
		::Dynamic startType_dyn();

		 ::haxe::ds::StringMap startTypes( ::hxscript::Environment environment);
		::Dynamic startTypes_dyn();

		void setDefaults();
		::Dynamic setDefaults_dyn();

		::Dynamic onParsingError;
		inline ::Dynamic &onParsingError_dyn() {return onParsingError; }

		::Dynamic onProgramError;
		inline ::Dynamic &onProgramError_dyn() {return onProgramError; }

		::Dynamic onTypeError;
		inline ::Dynamic &onTypeError_dyn() {return onTypeError; }

		::String get_path();
		::Dynamic get_path_dyn();

};

} // end namespace hxscript

#endif /* INCLUDED_hxscript_Module */ 
