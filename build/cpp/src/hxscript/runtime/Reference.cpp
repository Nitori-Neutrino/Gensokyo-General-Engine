// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif
#ifndef INCLUDED_hxscript_runtime_Reference
#include <hxscript/runtime/Reference.h>
#endif
namespace hxscript{
namespace runtime{

::hxscript::runtime::Reference Reference_obj::RAbstractEnumValue( ::Dynamic t,int i)
{
	return ::hx::CreateEnum< Reference_obj >(HX_("RAbstractEnumValue",bc,36,c9,42),3,2)->_hx_init(0,t)->_hx_init(1,i);
}

::hxscript::runtime::Reference Reference_obj::REnumValue( ::Dynamic t,int i)
{
	return ::hx::CreateEnum< Reference_obj >(HX_("REnumValue",fe,45,b4,61),2,2)->_hx_init(0,t)->_hx_init(1,i);
}

::hxscript::runtime::Reference Reference_obj::RProperty( ::Dynamic t,::String f)
{
	return ::hx::CreateEnum< Reference_obj >(HX_("RProperty",c7,a6,3d,17),1,2)->_hx_init(0,t)->_hx_init(1,f);
}

::hxscript::runtime::Reference Reference_obj::RSuper( ::haxe::ds::StringMap locals, ::Dynamic constructor, ::Dynamic rebuilt)
{
	return ::hx::CreateEnum< Reference_obj >(HX_("RSuper",c9,07,31,e1),0,3)->_hx_init(0,locals)->_hx_init(1,constructor)->_hx_init(2,rebuilt);
}

bool Reference_obj::__GetStatic(const ::String &inName, ::Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	if (inName==HX_("RAbstractEnumValue",bc,36,c9,42)) { outValue = Reference_obj::RAbstractEnumValue_dyn(); return true; }
	if (inName==HX_("REnumValue",fe,45,b4,61)) { outValue = Reference_obj::REnumValue_dyn(); return true; }
	if (inName==HX_("RProperty",c7,a6,3d,17)) { outValue = Reference_obj::RProperty_dyn(); return true; }
	if (inName==HX_("RSuper",c9,07,31,e1)) { outValue = Reference_obj::RSuper_dyn(); return true; }
	return super::__GetStatic(inName, outValue, inCallProp);
}

HX_DEFINE_CREATE_ENUM(Reference_obj)

int Reference_obj::__FindIndex(::String inName)
{
	if (inName==HX_("RAbstractEnumValue",bc,36,c9,42)) return 3;
	if (inName==HX_("REnumValue",fe,45,b4,61)) return 2;
	if (inName==HX_("RProperty",c7,a6,3d,17)) return 1;
	if (inName==HX_("RSuper",c9,07,31,e1)) return 0;
	return super::__FindIndex(inName);
}

STATIC_HX_DEFINE_DYNAMIC_FUNC2(Reference_obj,RAbstractEnumValue,return)

STATIC_HX_DEFINE_DYNAMIC_FUNC2(Reference_obj,REnumValue,return)

STATIC_HX_DEFINE_DYNAMIC_FUNC2(Reference_obj,RProperty,return)

STATIC_HX_DEFINE_DYNAMIC_FUNC3(Reference_obj,RSuper,return)

int Reference_obj::__FindArgCount(::String inName)
{
	if (inName==HX_("RAbstractEnumValue",bc,36,c9,42)) return 2;
	if (inName==HX_("REnumValue",fe,45,b4,61)) return 2;
	if (inName==HX_("RProperty",c7,a6,3d,17)) return 2;
	if (inName==HX_("RSuper",c9,07,31,e1)) return 3;
	return super::__FindArgCount(inName);
}

::hx::Val Reference_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	if (inName==HX_("RAbstractEnumValue",bc,36,c9,42)) return RAbstractEnumValue_dyn();
	if (inName==HX_("REnumValue",fe,45,b4,61)) return REnumValue_dyn();
	if (inName==HX_("RProperty",c7,a6,3d,17)) return RProperty_dyn();
	if (inName==HX_("RSuper",c9,07,31,e1)) return RSuper_dyn();
	return super::__Field(inName,inCallProp);
}

static ::String Reference_obj_sStaticFields[] = {
	HX_("RSuper",c9,07,31,e1),
	HX_("RProperty",c7,a6,3d,17),
	HX_("REnumValue",fe,45,b4,61),
	HX_("RAbstractEnumValue",bc,36,c9,42),
	::String(null())
};

::hx::Class Reference_obj::__mClass;

Dynamic __Create_Reference_obj() { return new Reference_obj; }

void Reference_obj::__register()
{

::hx::Static(__mClass) = ::hx::_hx_RegisterClass(HX_("hxscript.runtime.Reference",82,48,eb,d3), ::hx::TCanCast< Reference_obj >,Reference_obj_sStaticFields,0,
	&__Create_Reference_obj, &__Create,
	&super::__SGetClass(), &CreateReference_obj, 0
#ifdef HXCPP_VISIT_ALLOCS
    , 0
#endif
#ifdef HXCPP_SCRIPTABLE
    , 0
#endif
);
	__mClass->mGetStaticField = &Reference_obj::__GetStatic;
}

void Reference_obj::__boot()
{
}


} // end namespace hxscript
} // end namespace runtime
