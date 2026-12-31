// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_syntax_Printer
#define INCLUDED_hxscript_syntax_Printer

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS0(StringBuf)
HX_DECLARE_CLASS2(hxscript,syntax,CType)
HX_DECLARE_CLASS2(hxscript,syntax,Const)
HX_DECLARE_CLASS2(hxscript,syntax,Expr)
HX_DECLARE_CLASS2(hxscript,syntax,FieldKind)
HX_DECLARE_CLASS2(hxscript,syntax,Printer)

namespace hxscript{
namespace syntax{


class HXCPP_CLASS_ATTRIBUTES Printer_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Printer_obj OBJ_;
		Printer_obj();

	public:
		enum { _hx_ClassId = 0x7fc1533c };

		void __construct();
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="hxscript.syntax.Printer")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"hxscript.syntax.Printer"); }
		static ::hx::ObjectPtr< Printer_obj > __new();
		static ::hx::ObjectPtr< Printer_obj > __alloc(::hx::Ctx *_hx_ctx);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Printer_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		static bool __GetStatic(const ::String &inString, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Printer",ba,fd,84,51); }

		static ::String toString( ::hxscript::syntax::Expr e);
		static ::Dynamic toString_dyn();

		 ::StringBuf buf;
		::String tabs;
		int level;
		::String exprToString( ::hxscript::syntax::Expr e);
		::Dynamic exprToString_dyn();

		::String typeToString( ::hxscript::syntax::CType t);
		::Dynamic typeToString_dyn();

		void type( ::hxscript::syntax::CType t);
		::Dynamic type_dyn();

		void decl( ::Dynamic d);
		::Dynamic decl_dyn();

		void typeHead(::Array< ::Dynamic> m,bool isPrivate,::String keyword,::String name,::Array< ::String > params);
		::Dynamic typeHead_dyn();

		void meta(::Array< ::Dynamic> m);
		::Dynamic meta_dyn();

		void args(::Array< ::Dynamic> list);
		::Dynamic args_dyn();

		void fieldBody(::String name, ::hxscript::syntax::FieldKind kind);
		::Dynamic fieldBody_dyn();

		void fieldBlock(::Array< ::Dynamic> fields);
		::Dynamic fieldBlock_dyn();

		void addType( ::hxscript::syntax::CType t);
		::Dynamic addType_dyn();

		void addConst( ::hxscript::syntax::Const c);
		::Dynamic addConst_dyn();

		void expr( ::hxscript::syntax::Expr e);
		::Dynamic expr_dyn();

};

} // end namespace hxscript
} // end namespace syntax

#endif /* INCLUDED_hxscript_syntax_Printer */ 
