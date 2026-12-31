// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_Script
#define INCLUDED_hxscript_Script

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS1(haxe,Exception)
HX_DECLARE_CLASS1(hxscript,Environment)
HX_DECLARE_CLASS1(hxscript,Script)
HX_DECLARE_CLASS2(hxscript,runtime,Interp)
HX_DECLARE_CLASS2(hxscript,syntax,Expr)
HX_DECLARE_CLASS2(hxscript,syntax,Lexer)
HX_DECLARE_CLASS2(hxscript,syntax,Parser)

namespace hxscript{


class HXCPP_CLASS_ATTRIBUTES Script_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Script_obj OBJ_;
		Script_obj();

	public:
		enum { _hx_ClassId = 0x7c5dd44a };

		void __construct(::String string,::String __o_name, ::hxscript::Environment environment);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="hxscript.Script")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"hxscript.Script"); }
		static ::hx::ObjectPtr< Script_obj > __new(::String string,::String __o_name, ::hxscript::Environment environment);
		static ::hx::ObjectPtr< Script_obj > __alloc(::hx::Ctx *_hx_ctx,::String string,::String __o_name, ::hxscript::Environment environment);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		static void __alloc_dynamic_functions(::hx::Ctx *_hx_alloc,Script_obj *_hx_obj);
		//~Script_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Script",2b,c2,f4,7b); }

		::String name;
		 ::hxscript::syntax::Parser parser;
		 ::hxscript::runtime::Interp interp;
		 ::hxscript::syntax::Expr program;
		bool failed;
		 ::hxscript::syntax::Expr parse(::String string);
		::Dynamic parse_dyn();

		 ::Dynamic start( ::hxscript::syntax::Expr expr);
		::Dynamic start_dyn();

		void setDefaults();
		::Dynamic setDefaults_dyn();

		::Dynamic onParsingError;
		inline ::Dynamic &onParsingError_dyn() {return onParsingError; }

		::Dynamic onProgramError;
		inline ::Dynamic &onProgramError_dyn() {return onProgramError; }

};

} // end namespace hxscript

#endif /* INCLUDED_hxscript_Script */ 
