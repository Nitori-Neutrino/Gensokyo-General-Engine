// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_hxscript_syntax_ImportMode
#include <hxscript/syntax/ImportMode.h>
#endif
#ifndef INCLUDED_hxscript_syntax_ModuleDeclDef
#include <hxscript/syntax/ModuleDeclDef.h>
#endif
namespace hxscript{
namespace syntax{

::hxscript::syntax::ModuleDeclDef ModuleDeclDef_obj::DAbstract( ::Dynamic a)
{
	return ::hx::CreateEnum< ModuleDeclDef_obj >(HX_("DAbstract",46,61,50,8a),8,1)->_hx_init(0,a);
}

::hxscript::syntax::ModuleDeclDef ModuleDeclDef_obj::DClass( ::Dynamic c)
{
	return ::hx::CreateEnum< ModuleDeclDef_obj >(HX_("DClass",54,71,ca,0b),4,1)->_hx_init(0,c);
}

::hxscript::syntax::ModuleDeclDef ModuleDeclDef_obj::DEnum( ::Dynamic c)
{
	return ::hx::CreateEnum< ModuleDeclDef_obj >(HX_("DEnum",65,09,2f,55),6,1)->_hx_init(0,c);
}

::hxscript::syntax::ModuleDeclDef ModuleDeclDef_obj::DField( ::Dynamic c)
{
	return ::hx::CreateEnum< ModuleDeclDef_obj >(HX_("DField",d6,8d,05,c4),3,1)->_hx_init(0,c);
}

::hxscript::syntax::ModuleDeclDef ModuleDeclDef_obj::DImport(::Array< ::String > path, ::hxscript::syntax::ImportMode mode)
{
	return ::hx::CreateEnum< ModuleDeclDef_obj >(HX_("DImport",c9,a0,ca,48),1,2)->_hx_init(0,path)->_hx_init(1,mode);
}

::hxscript::syntax::ModuleDeclDef ModuleDeclDef_obj::DInterface( ::Dynamic c)
{
	return ::hx::CreateEnum< ModuleDeclDef_obj >(HX_("DInterface",d5,e8,74,ef),5,1)->_hx_init(0,c);
}

::hxscript::syntax::ModuleDeclDef ModuleDeclDef_obj::DPackage(::Array< ::String > path)
{
	return ::hx::CreateEnum< ModuleDeclDef_obj >(HX_("DPackage",a2,a3,68,40),0,1)->_hx_init(0,path);
}

::hxscript::syntax::ModuleDeclDef ModuleDeclDef_obj::DTypedef( ::Dynamic c)
{
	return ::hx::CreateEnum< ModuleDeclDef_obj >(HX_("DTypedef",67,af,8f,f7),7,1)->_hx_init(0,c);
}

::hxscript::syntax::ModuleDeclDef ModuleDeclDef_obj::DUsing(::Array< ::String > path)
{
	return ::hx::CreateEnum< ModuleDeclDef_obj >(HX_("DUsing",60,6e,a7,6d),2,1)->_hx_init(0,path);
}

bool ModuleDeclDef_obj::__GetStatic(const ::String &inName, ::Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	if (inName==HX_("DAbstract",46,61,50,8a)) { outValue = ModuleDeclDef_obj::DAbstract_dyn(); return true; }
	if (inName==HX_("DClass",54,71,ca,0b)) { outValue = ModuleDeclDef_obj::DClass_dyn(); return true; }
	if (inName==HX_("DEnum",65,09,2f,55)) { outValue = ModuleDeclDef_obj::DEnum_dyn(); return true; }
	if (inName==HX_("DField",d6,8d,05,c4)) { outValue = ModuleDeclDef_obj::DField_dyn(); return true; }
	if (inName==HX_("DImport",c9,a0,ca,48)) { outValue = ModuleDeclDef_obj::DImport_dyn(); return true; }
	if (inName==HX_("DInterface",d5,e8,74,ef)) { outValue = ModuleDeclDef_obj::DInterface_dyn(); return true; }
	if (inName==HX_("DPackage",a2,a3,68,40)) { outValue = ModuleDeclDef_obj::DPackage_dyn(); return true; }
	if (inName==HX_("DTypedef",67,af,8f,f7)) { outValue = ModuleDeclDef_obj::DTypedef_dyn(); return true; }
	if (inName==HX_("DUsing",60,6e,a7,6d)) { outValue = ModuleDeclDef_obj::DUsing_dyn(); return true; }
	return super::__GetStatic(inName, outValue, inCallProp);
}

HX_DEFINE_CREATE_ENUM(ModuleDeclDef_obj)

int ModuleDeclDef_obj::__FindIndex(::String inName)
{
	if (inName==HX_("DAbstract",46,61,50,8a)) return 8;
	if (inName==HX_("DClass",54,71,ca,0b)) return 4;
	if (inName==HX_("DEnum",65,09,2f,55)) return 6;
	if (inName==HX_("DField",d6,8d,05,c4)) return 3;
	if (inName==HX_("DImport",c9,a0,ca,48)) return 1;
	if (inName==HX_("DInterface",d5,e8,74,ef)) return 5;
	if (inName==HX_("DPackage",a2,a3,68,40)) return 0;
	if (inName==HX_("DTypedef",67,af,8f,f7)) return 7;
	if (inName==HX_("DUsing",60,6e,a7,6d)) return 2;
	return super::__FindIndex(inName);
}

STATIC_HX_DEFINE_DYNAMIC_FUNC1(ModuleDeclDef_obj,DAbstract,return)

STATIC_HX_DEFINE_DYNAMIC_FUNC1(ModuleDeclDef_obj,DClass,return)

STATIC_HX_DEFINE_DYNAMIC_FUNC1(ModuleDeclDef_obj,DEnum,return)

STATIC_HX_DEFINE_DYNAMIC_FUNC1(ModuleDeclDef_obj,DField,return)

STATIC_HX_DEFINE_DYNAMIC_FUNC2(ModuleDeclDef_obj,DImport,return)

STATIC_HX_DEFINE_DYNAMIC_FUNC1(ModuleDeclDef_obj,DInterface,return)

STATIC_HX_DEFINE_DYNAMIC_FUNC1(ModuleDeclDef_obj,DPackage,return)

STATIC_HX_DEFINE_DYNAMIC_FUNC1(ModuleDeclDef_obj,DTypedef,return)

STATIC_HX_DEFINE_DYNAMIC_FUNC1(ModuleDeclDef_obj,DUsing,return)

int ModuleDeclDef_obj::__FindArgCount(::String inName)
{
	if (inName==HX_("DAbstract",46,61,50,8a)) return 1;
	if (inName==HX_("DClass",54,71,ca,0b)) return 1;
	if (inName==HX_("DEnum",65,09,2f,55)) return 1;
	if (inName==HX_("DField",d6,8d,05,c4)) return 1;
	if (inName==HX_("DImport",c9,a0,ca,48)) return 2;
	if (inName==HX_("DInterface",d5,e8,74,ef)) return 1;
	if (inName==HX_("DPackage",a2,a3,68,40)) return 1;
	if (inName==HX_("DTypedef",67,af,8f,f7)) return 1;
	if (inName==HX_("DUsing",60,6e,a7,6d)) return 1;
	return super::__FindArgCount(inName);
}

::hx::Val ModuleDeclDef_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	if (inName==HX_("DAbstract",46,61,50,8a)) return DAbstract_dyn();
	if (inName==HX_("DClass",54,71,ca,0b)) return DClass_dyn();
	if (inName==HX_("DEnum",65,09,2f,55)) return DEnum_dyn();
	if (inName==HX_("DField",d6,8d,05,c4)) return DField_dyn();
	if (inName==HX_("DImport",c9,a0,ca,48)) return DImport_dyn();
	if (inName==HX_("DInterface",d5,e8,74,ef)) return DInterface_dyn();
	if (inName==HX_("DPackage",a2,a3,68,40)) return DPackage_dyn();
	if (inName==HX_("DTypedef",67,af,8f,f7)) return DTypedef_dyn();
	if (inName==HX_("DUsing",60,6e,a7,6d)) return DUsing_dyn();
	return super::__Field(inName,inCallProp);
}

static ::String ModuleDeclDef_obj_sStaticFields[] = {
	HX_("DPackage",a2,a3,68,40),
	HX_("DImport",c9,a0,ca,48),
	HX_("DUsing",60,6e,a7,6d),
	HX_("DField",d6,8d,05,c4),
	HX_("DClass",54,71,ca,0b),
	HX_("DInterface",d5,e8,74,ef),
	HX_("DEnum",65,09,2f,55),
	HX_("DTypedef",67,af,8f,f7),
	HX_("DAbstract",46,61,50,8a),
	::String(null())
};

::hx::Class ModuleDeclDef_obj::__mClass;

Dynamic __Create_ModuleDeclDef_obj() { return new ModuleDeclDef_obj; }

void ModuleDeclDef_obj::__register()
{

::hx::Static(__mClass) = ::hx::_hx_RegisterClass(HX_("hxscript.syntax.ModuleDeclDef",f7,42,cb,87), ::hx::TCanCast< ModuleDeclDef_obj >,ModuleDeclDef_obj_sStaticFields,0,
	&__Create_ModuleDeclDef_obj, &__Create,
	&super::__SGetClass(), &CreateModuleDeclDef_obj, 0
#ifdef HXCPP_VISIT_ALLOCS
    , 0
#endif
#ifdef HXCPP_SCRIPTABLE
    , 0
#endif
);
	__mClass->mGetStaticField = &ModuleDeclDef_obj::__GetStatic;
}

void ModuleDeclDef_obj::__boot()
{
}


} // end namespace hxscript
} // end namespace syntax
