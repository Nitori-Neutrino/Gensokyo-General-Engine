// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_hxscript_syntax_Const
#include <hxscript/syntax/Const.h>
#endif
namespace hxscript{
namespace syntax{

::hxscript::syntax::Const Const_obj::CFloat(Float f)
{
	return ::hx::CreateEnum< Const_obj >(HX_("CFloat",59,62,ad,5f),1,1)->_hx_init(0,f);
}

::hxscript::syntax::Const Const_obj::CInt(int v)
{
	return ::hx::CreateEnum< Const_obj >(HX_("CInt",6c,10,81,2c),0,1)->_hx_init(0,v);
}

::hxscript::syntax::Const Const_obj::CReg(::String pattern,::String modifiers)
{
	return ::hx::CreateEnum< Const_obj >(HX_("CReg",d1,dc,87,2c),3,2)->_hx_init(0,pattern)->_hx_init(1,modifiers);
}

::hxscript::syntax::Const Const_obj::CString(::String s, ::Dynamic interp)
{
	return ::hx::CreateEnum< Const_obj >(HX_("CString",74,b1,e2,27),2,2)->_hx_init(0,s)->_hx_init(1,interp);
}

bool Const_obj::__GetStatic(const ::String &inName, ::Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	if (inName==HX_("CFloat",59,62,ad,5f)) { outValue = Const_obj::CFloat_dyn(); return true; }
	if (inName==HX_("CInt",6c,10,81,2c)) { outValue = Const_obj::CInt_dyn(); return true; }
	if (inName==HX_("CReg",d1,dc,87,2c)) { outValue = Const_obj::CReg_dyn(); return true; }
	if (inName==HX_("CString",74,b1,e2,27)) { outValue = Const_obj::CString_dyn(); return true; }
	return super::__GetStatic(inName, outValue, inCallProp);
}

HX_DEFINE_CREATE_ENUM(Const_obj)

int Const_obj::__FindIndex(::String inName)
{
	if (inName==HX_("CFloat",59,62,ad,5f)) return 1;
	if (inName==HX_("CInt",6c,10,81,2c)) return 0;
	if (inName==HX_("CReg",d1,dc,87,2c)) return 3;
	if (inName==HX_("CString",74,b1,e2,27)) return 2;
	return super::__FindIndex(inName);
}

STATIC_HX_DEFINE_DYNAMIC_FUNC1(Const_obj,CFloat,return)

STATIC_HX_DEFINE_DYNAMIC_FUNC1(Const_obj,CInt,return)

STATIC_HX_DEFINE_DYNAMIC_FUNC2(Const_obj,CReg,return)

STATIC_HX_DEFINE_DYNAMIC_FUNC2(Const_obj,CString,return)

int Const_obj::__FindArgCount(::String inName)
{
	if (inName==HX_("CFloat",59,62,ad,5f)) return 1;
	if (inName==HX_("CInt",6c,10,81,2c)) return 1;
	if (inName==HX_("CReg",d1,dc,87,2c)) return 2;
	if (inName==HX_("CString",74,b1,e2,27)) return 2;
	return super::__FindArgCount(inName);
}

::hx::Val Const_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	if (inName==HX_("CFloat",59,62,ad,5f)) return CFloat_dyn();
	if (inName==HX_("CInt",6c,10,81,2c)) return CInt_dyn();
	if (inName==HX_("CReg",d1,dc,87,2c)) return CReg_dyn();
	if (inName==HX_("CString",74,b1,e2,27)) return CString_dyn();
	return super::__Field(inName,inCallProp);
}

static ::String Const_obj_sStaticFields[] = {
	HX_("CInt",6c,10,81,2c),
	HX_("CFloat",59,62,ad,5f),
	HX_("CString",74,b1,e2,27),
	HX_("CReg",d1,dc,87,2c),
	::String(null())
};

::hx::Class Const_obj::__mClass;

Dynamic __Create_Const_obj() { return new Const_obj; }

void Const_obj::__register()
{

::hx::Static(__mClass) = ::hx::_hx_RegisterClass(HX_("hxscript.syntax.Const",2b,d4,83,92), ::hx::TCanCast< Const_obj >,Const_obj_sStaticFields,0,
	&__Create_Const_obj, &__Create,
	&super::__SGetClass(), &CreateConst_obj, 0
#ifdef HXCPP_VISIT_ALLOCS
    , 0
#endif
#ifdef HXCPP_SCRIPTABLE
    , 0
#endif
);
	__mClass->mGetStaticField = &Const_obj::__GetStatic;
}

void Const_obj::__boot()
{
}


} // end namespace hxscript
} // end namespace syntax
