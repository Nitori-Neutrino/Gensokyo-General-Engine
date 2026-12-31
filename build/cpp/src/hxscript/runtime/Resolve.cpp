// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_hxscript_runtime_Resolve
#include <hxscript/runtime/Resolve.h>
#endif
#ifndef INCLUDED_hxscript_syntax_Expr
#include <hxscript/syntax/Expr.h>
#endif
namespace hxscript{
namespace runtime{

::hxscript::runtime::Resolve Resolve_obj::RExpr( ::hxscript::syntax::Expr e)
{
	return ::hx::CreateEnum< Resolve_obj >(HX_("RExpr",a7,ba,d2,64),2,1)->_hx_init(0,e);
}

::hxscript::runtime::Resolve Resolve_obj::RMaybe(::String f)
{
	return ::hx::CreateEnum< Resolve_obj >(HX_("RMaybe",f6,19,98,5f),1,1)->_hx_init(0,f);
}

::hxscript::runtime::Resolve Resolve_obj::RNormal(::String f)
{
	return ::hx::CreateEnum< Resolve_obj >(HX_("RNormal",19,f0,dd,b6),0,1)->_hx_init(0,f);
}

bool Resolve_obj::__GetStatic(const ::String &inName, ::Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	if (inName==HX_("RExpr",a7,ba,d2,64)) { outValue = Resolve_obj::RExpr_dyn(); return true; }
	if (inName==HX_("RMaybe",f6,19,98,5f)) { outValue = Resolve_obj::RMaybe_dyn(); return true; }
	if (inName==HX_("RNormal",19,f0,dd,b6)) { outValue = Resolve_obj::RNormal_dyn(); return true; }
	return super::__GetStatic(inName, outValue, inCallProp);
}

HX_DEFINE_CREATE_ENUM(Resolve_obj)

int Resolve_obj::__FindIndex(::String inName)
{
	if (inName==HX_("RExpr",a7,ba,d2,64)) return 2;
	if (inName==HX_("RMaybe",f6,19,98,5f)) return 1;
	if (inName==HX_("RNormal",19,f0,dd,b6)) return 0;
	return super::__FindIndex(inName);
}

STATIC_HX_DEFINE_DYNAMIC_FUNC1(Resolve_obj,RExpr,return)

STATIC_HX_DEFINE_DYNAMIC_FUNC1(Resolve_obj,RMaybe,return)

STATIC_HX_DEFINE_DYNAMIC_FUNC1(Resolve_obj,RNormal,return)

int Resolve_obj::__FindArgCount(::String inName)
{
	if (inName==HX_("RExpr",a7,ba,d2,64)) return 1;
	if (inName==HX_("RMaybe",f6,19,98,5f)) return 1;
	if (inName==HX_("RNormal",19,f0,dd,b6)) return 1;
	return super::__FindArgCount(inName);
}

::hx::Val Resolve_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	if (inName==HX_("RExpr",a7,ba,d2,64)) return RExpr_dyn();
	if (inName==HX_("RMaybe",f6,19,98,5f)) return RMaybe_dyn();
	if (inName==HX_("RNormal",19,f0,dd,b6)) return RNormal_dyn();
	return super::__Field(inName,inCallProp);
}

static ::String Resolve_obj_sStaticFields[] = {
	HX_("RNormal",19,f0,dd,b6),
	HX_("RMaybe",f6,19,98,5f),
	HX_("RExpr",a7,ba,d2,64),
	::String(null())
};

::hx::Class Resolve_obj::__mClass;

Dynamic __Create_Resolve_obj() { return new Resolve_obj; }

void Resolve_obj::__register()
{

::hx::Static(__mClass) = ::hx::_hx_RegisterClass(HX_("hxscript.runtime.Resolve",e3,e7,ad,51), ::hx::TCanCast< Resolve_obj >,Resolve_obj_sStaticFields,0,
	&__Create_Resolve_obj, &__Create,
	&super::__SGetClass(), &CreateResolve_obj, 0
#ifdef HXCPP_VISIT_ALLOCS
    , 0
#endif
#ifdef HXCPP_SCRIPTABLE
    , 0
#endif
);
	__mClass->mGetStaticField = &Resolve_obj::__GetStatic;
}

void Resolve_obj::__boot()
{
}


} // end namespace hxscript
} // end namespace runtime
