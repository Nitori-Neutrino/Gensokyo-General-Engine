// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#ifndef INCLUDED_hxscript_syntax_Const
#define INCLUDED_hxscript_syntax_Const

#ifndef HXCPP_H
#include <hxcpp.h>
#endif

HX_DECLARE_CLASS2(hxscript,syntax,Const)
namespace hxscript{
namespace syntax{


class Const_obj : public ::hx::EnumBase_obj
{
	typedef ::hx::EnumBase_obj super;
		typedef Const_obj OBJ_;

	public:
		Const_obj() {};
		HX_DO_ENUM_RTTI;
		static void __boot();
		static void __register();
		static bool __GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp);
		::String GetEnumName( ) const { return HX_("hxscript.syntax.Const",2b,d4,83,92); }
		::String __ToString() const { return HX_("Const.",8b,b1,70,fc) + _hx_tag; }

		static ::hxscript::syntax::Const CFloat(Float f);
		static ::Dynamic CFloat_dyn();
		static ::hxscript::syntax::Const CInt(int v);
		static ::Dynamic CInt_dyn();
		static ::hxscript::syntax::Const CReg(::String pattern,::String modifiers);
		static ::Dynamic CReg_dyn();
		static ::hxscript::syntax::Const CString(::String s, ::Dynamic interp);
		static ::Dynamic CString_dyn();
};

} // end namespace hxscript
} // end namespace syntax

#endif /* INCLUDED_hxscript_syntax_Const */ 
