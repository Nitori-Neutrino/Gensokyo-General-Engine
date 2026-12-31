// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_syntax_Expr
#define INCLUDED_hxscript_syntax_Expr

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(hxscript,syntax,Expr)
HX_DECLARE_CLASS2(hxscript,syntax,ExprDef)
HX_DECLARE_CLASS2(hxscript,syntax,Position)

namespace hxscript{
namespace syntax{


class HXCPP_CLASS_ATTRIBUTES Expr_obj : public ::hx::Object
{
	public:
		typedef ::hx::Object super;
		typedef Expr_obj OBJ_;
		Expr_obj();

	public:
		enum { _hx_ClassId = 0x18c72e93 };

		void __construct( ::hxscript::syntax::ExprDef e, ::hxscript::syntax::Position pos);
		inline void *operator new(size_t inSize, bool inContainer=true,const char *inName="hxscript.syntax.Expr")
			{ return ::hx::Object::operator new(inSize,inContainer,inName); }
		inline void *operator new(size_t inSize, int extra)
			{ return ::hx::Object::operator new(inSize+extra,true,"hxscript.syntax.Expr"); }
		static ::hx::ObjectPtr< Expr_obj > __new( ::hxscript::syntax::ExprDef e, ::hxscript::syntax::Position pos);
		static ::hx::ObjectPtr< Expr_obj > __alloc(::hx::Ctx *_hx_ctx, ::hxscript::syntax::ExprDef e, ::hxscript::syntax::Position pos);
		static void * _hx_vtable;
		static Dynamic __CreateEmpty();
		static Dynamic __Create(::hx::DynamicArray inArgs);
		//~Expr_obj();

		HX_DO_RTTI_ALL;
		::hx::Val __Field(const ::String &inString, ::hx::PropertyAccess inCallProp);
		::hx::Val __SetField(const ::String &inString,const ::hx::Val &inValue, ::hx::PropertyAccess inCallProp);
		void __GetFields(Array< ::String> &outFields);
		static void __register();
		void __Mark(HX_MARK_PARAMS);
		void __Visit(HX_VISIT_PARAMS);
		bool _hx_isInstanceOf(int inClassId);
		::String __ToString() const { return HX_("Expr",55,29,f7,2d); }

		 ::hxscript::syntax::ExprDef e;
		 ::hxscript::syntax::Position pos;
};

} // end namespace hxscript
} // end namespace syntax

#endif /* INCLUDED_hxscript_syntax_Expr */ 
