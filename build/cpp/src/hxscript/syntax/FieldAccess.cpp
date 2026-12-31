// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_hxscript_syntax_FieldAccess
#include <hxscript/syntax/FieldAccess.h>
#endif
namespace hxscript{
namespace syntax{

::hxscript::syntax::FieldAccess FieldAccess_obj::AAbstract;

::hxscript::syntax::FieldAccess FieldAccess_obj::ADynamic;

::hxscript::syntax::FieldAccess FieldAccess_obj::AExtern;

::hxscript::syntax::FieldAccess FieldAccess_obj::AInline;

::hxscript::syntax::FieldAccess FieldAccess_obj::AMacro;

::hxscript::syntax::FieldAccess FieldAccess_obj::AOverride;

::hxscript::syntax::FieldAccess FieldAccess_obj::APrivate;

::hxscript::syntax::FieldAccess FieldAccess_obj::APublic;

::hxscript::syntax::FieldAccess FieldAccess_obj::AStatic;

bool FieldAccess_obj::__GetStatic(const ::String &inName, ::Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	if (inName==HX_("AAbstract",43,26,7c,11)) { outValue = FieldAccess_obj::AAbstract; return true; }
	if (inName==HX_("ADynamic",3e,c1,35,89)) { outValue = FieldAccess_obj::ADynamic; return true; }
	if (inName==HX_("AExtern",81,70,a2,8a)) { outValue = FieldAccess_obj::AExtern; return true; }
	if (inName==HX_("AInline",7a,65,c7,5c)) { outValue = FieldAccess_obj::AInline; return true; }
	if (inName==HX_("AMacro",0b,54,76,93)) { outValue = FieldAccess_obj::AMacro; return true; }
	if (inName==HX_("AOverride",ad,87,25,b2)) { outValue = FieldAccess_obj::AOverride; return true; }
	if (inName==HX_("APrivate",c2,4e,8f,dc)) { outValue = FieldAccess_obj::APrivate; return true; }
	if (inName==HX_("APublic",ca,1b,7b,2a)) { outValue = FieldAccess_obj::APublic; return true; }
	if (inName==HX_("AStatic",cf,77,83,c9)) { outValue = FieldAccess_obj::AStatic; return true; }
	return super::__GetStatic(inName, outValue, inCallProp);
}

HX_DEFINE_CREATE_ENUM(FieldAccess_obj)

int FieldAccess_obj::__FindIndex(::String inName)
{
	if (inName==HX_("AAbstract",43,26,7c,11)) return 8;
	if (inName==HX_("ADynamic",3e,c1,35,89)) return 3;
	if (inName==HX_("AExtern",81,70,a2,8a)) return 7;
	if (inName==HX_("AInline",7a,65,c7,5c)) return 2;
	if (inName==HX_("AMacro",0b,54,76,93)) return 6;
	if (inName==HX_("AOverride",ad,87,25,b2)) return 4;
	if (inName==HX_("APrivate",c2,4e,8f,dc)) return 1;
	if (inName==HX_("APublic",ca,1b,7b,2a)) return 0;
	if (inName==HX_("AStatic",cf,77,83,c9)) return 5;
	return super::__FindIndex(inName);
}

int FieldAccess_obj::__FindArgCount(::String inName)
{
	if (inName==HX_("AAbstract",43,26,7c,11)) return 0;
	if (inName==HX_("ADynamic",3e,c1,35,89)) return 0;
	if (inName==HX_("AExtern",81,70,a2,8a)) return 0;
	if (inName==HX_("AInline",7a,65,c7,5c)) return 0;
	if (inName==HX_("AMacro",0b,54,76,93)) return 0;
	if (inName==HX_("AOverride",ad,87,25,b2)) return 0;
	if (inName==HX_("APrivate",c2,4e,8f,dc)) return 0;
	if (inName==HX_("APublic",ca,1b,7b,2a)) return 0;
	if (inName==HX_("AStatic",cf,77,83,c9)) return 0;
	return super::__FindArgCount(inName);
}

::hx::Val FieldAccess_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	if (inName==HX_("AAbstract",43,26,7c,11)) return AAbstract;
	if (inName==HX_("ADynamic",3e,c1,35,89)) return ADynamic;
	if (inName==HX_("AExtern",81,70,a2,8a)) return AExtern;
	if (inName==HX_("AInline",7a,65,c7,5c)) return AInline;
	if (inName==HX_("AMacro",0b,54,76,93)) return AMacro;
	if (inName==HX_("AOverride",ad,87,25,b2)) return AOverride;
	if (inName==HX_("APrivate",c2,4e,8f,dc)) return APrivate;
	if (inName==HX_("APublic",ca,1b,7b,2a)) return APublic;
	if (inName==HX_("AStatic",cf,77,83,c9)) return AStatic;
	return super::__Field(inName,inCallProp);
}

static ::String FieldAccess_obj_sStaticFields[] = {
	HX_("APublic",ca,1b,7b,2a),
	HX_("APrivate",c2,4e,8f,dc),
	HX_("AInline",7a,65,c7,5c),
	HX_("ADynamic",3e,c1,35,89),
	HX_("AOverride",ad,87,25,b2),
	HX_("AStatic",cf,77,83,c9),
	HX_("AMacro",0b,54,76,93),
	HX_("AExtern",81,70,a2,8a),
	HX_("AAbstract",43,26,7c,11),
	::String(null())
};

::hx::Class FieldAccess_obj::__mClass;

Dynamic __Create_FieldAccess_obj() { return new FieldAccess_obj; }

void FieldAccess_obj::__register()
{

::hx::Static(__mClass) = ::hx::_hx_RegisterClass(HX_("hxscript.syntax.FieldAccess",c6,06,78,45), ::hx::TCanCast< FieldAccess_obj >,FieldAccess_obj_sStaticFields,0,
	&__Create_FieldAccess_obj, &__Create,
	&super::__SGetClass(), &CreateFieldAccess_obj, 0
#ifdef HXCPP_VISIT_ALLOCS
    , 0
#endif
#ifdef HXCPP_SCRIPTABLE
    , 0
#endif
);
	__mClass->mGetStaticField = &FieldAccess_obj::__GetStatic;
}

void FieldAccess_obj::__boot()
{
AAbstract = ::hx::CreateConstEnum< FieldAccess_obj >(HX_("AAbstract",43,26,7c,11),8);
ADynamic = ::hx::CreateConstEnum< FieldAccess_obj >(HX_("ADynamic",3e,c1,35,89),3);
AExtern = ::hx::CreateConstEnum< FieldAccess_obj >(HX_("AExtern",81,70,a2,8a),7);
AInline = ::hx::CreateConstEnum< FieldAccess_obj >(HX_("AInline",7a,65,c7,5c),2);
AMacro = ::hx::CreateConstEnum< FieldAccess_obj >(HX_("AMacro",0b,54,76,93),6);
AOverride = ::hx::CreateConstEnum< FieldAccess_obj >(HX_("AOverride",ad,87,25,b2),4);
APrivate = ::hx::CreateConstEnum< FieldAccess_obj >(HX_("APrivate",c2,4e,8f,dc),1);
APublic = ::hx::CreateConstEnum< FieldAccess_obj >(HX_("APublic",ca,1b,7b,2a),0);
AStatic = ::hx::CreateConstEnum< FieldAccess_obj >(HX_("AStatic",cf,77,83,c9),5);
}


} // end namespace hxscript
} // end namespace syntax
