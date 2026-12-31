// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_error_ErrorKind
#define INCLUDED_hxscript_error_ErrorKind

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(hxscript,error,ErrorKind)
HX_DECLARE_CLASS2(hxscript,syntax,Expr)
namespace hxscript{
namespace error{


class ErrorKind_obj : public ::hx::EnumBase_obj
{
	typedef ::hx::EnumBase_obj super;
		typedef ErrorKind_obj OBJ_;

	public:
		ErrorKind_obj() {};
		HX_DO_ENUM_RTTI;
		static void __boot();
		static void __register();
		static bool __GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::String GetEnumName( ) const { return HX_("hxscript.error.ErrorKind",a3,fb,e6,d6); }
		::String __ToString() const { return HX_("ErrorKind.",92,3b,50,4d) + _hx_tag; }

		static ::hxscript::error::ErrorKind ECustom(::String msg);
		static ::Dynamic ECustom_dyn();
		static ::hxscript::error::ErrorKind EHasNoSuper;
		static inline ::hxscript::error::ErrorKind EHasNoSuper_dyn() { return EHasNoSuper; }
		static ::hxscript::error::ErrorKind EImportHx;
		static inline ::hxscript::error::ErrorKind EImportHx_dyn() { return EImportHx; }
		static ::hxscript::error::ErrorKind EInvalidAccess(::String f);
		static ::Dynamic EInvalidAccess_dyn();
		static ::hxscript::error::ErrorKind EInvalidChar(int c);
		static ::Dynamic EInvalidChar_dyn();
		static ::hxscript::error::ErrorKind EInvalidIterator(::String v);
		static ::Dynamic EInvalidIterator_dyn();
		static ::hxscript::error::ErrorKind EInvalidOp(::String op);
		static ::Dynamic EInvalidOp_dyn();
		static ::hxscript::error::ErrorKind EInvalidPreprocessor(::String msg);
		static ::Dynamic EInvalidPreprocessor_dyn();
		static ::hxscript::error::ErrorKind ENullAccess(::String f);
		static ::Dynamic ENullAccess_dyn();
		static ::hxscript::error::ErrorKind EUnexpected(::String s);
		static ::Dynamic EUnexpected_dyn();
		static ::hxscript::error::ErrorKind EUnknownField( ::Dynamic o,::String f);
		static ::Dynamic EUnknownField_dyn();
		static ::hxscript::error::ErrorKind EUnknownType(::String t);
		static ::Dynamic EUnknownType_dyn();
		static ::hxscript::error::ErrorKind EUnknownVariable(::String v);
		static ::Dynamic EUnknownVariable_dyn();
		static ::hxscript::error::ErrorKind EUnrecognizedPattern( ::hxscript::syntax::Expr e);
		static ::Dynamic EUnrecognizedPattern_dyn();
		static ::hxscript::error::ErrorKind EUnterminatedComment;
		static inline ::hxscript::error::ErrorKind EUnterminatedComment_dyn() { return EUnterminatedComment; }
		static ::hxscript::error::ErrorKind EUnterminatedRegex;
		static inline ::hxscript::error::ErrorKind EUnterminatedRegex_dyn() { return EUnterminatedRegex; }
		static ::hxscript::error::ErrorKind EUnterminatedString;
		static inline ::hxscript::error::ErrorKind EUnterminatedString_dyn() { return EUnterminatedString; }
};

} // end namespace hxscript
} // end namespace error

#endif /* INCLUDED_hxscript_error_ErrorKind */ 
