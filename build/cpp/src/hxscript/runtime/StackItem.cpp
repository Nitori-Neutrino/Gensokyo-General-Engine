// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_hxscript_runtime_StackItem
#include <hxscript/runtime/StackItem.h>
#endif
namespace hxscript{
namespace runtime{

::hxscript::runtime::StackItem StackItem_obj::SFilePos( ::hxscript::runtime::StackItem s,::String file,int line, ::Dynamic column)
{
	return ::hx::CreateEnum< StackItem_obj >(HX_("SFilePos",65,a4,f8,57),2,4)->_hx_init(0,s)->_hx_init(1,file)->_hx_init(2,line)->_hx_init(3,column);
}

::hxscript::runtime::StackItem StackItem_obj::SLocalFunction( ::Dynamic v)
{
	return ::hx::CreateEnum< StackItem_obj >(HX_("SLocalFunction",50,6b,6f,f3),4,1)->_hx_init(0,v);
}

::hxscript::runtime::StackItem StackItem_obj::SMethod(::String classname,::String method)
{
	return ::hx::CreateEnum< StackItem_obj >(HX_("SMethod",94,eb,64,b9),3,2)->_hx_init(0,classname)->_hx_init(1,method);
}

::hxscript::runtime::StackItem StackItem_obj::SModule(::String m)
{
	return ::hx::CreateEnum< StackItem_obj >(HX_("SModule",5f,29,dd,70),1,1)->_hx_init(0,m);
}

::hxscript::runtime::StackItem StackItem_obj::SScript(::String s)
{
	return ::hx::CreateEnum< StackItem_obj >(HX_("SScript",be,42,6a,f7),0,1)->_hx_init(0,s);
}

bool StackItem_obj::__GetStatic(const ::String &inName, ::Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	if (inName==HX_("SFilePos",65,a4,f8,57)) { outValue = StackItem_obj::SFilePos_dyn(); return true; }
	if (inName==HX_("SLocalFunction",50,6b,6f,f3)) { outValue = StackItem_obj::SLocalFunction_dyn(); return true; }
	if (inName==HX_("SMethod",94,eb,64,b9)) { outValue = StackItem_obj::SMethod_dyn(); return true; }
	if (inName==HX_("SModule",5f,29,dd,70)) { outValue = StackItem_obj::SModule_dyn(); return true; }
	if (inName==HX_("SScript",be,42,6a,f7)) { outValue = StackItem_obj::SScript_dyn(); return true; }
	return super::__GetStatic(inName, outValue, inCallProp);
}

HX_DEFINE_CREATE_ENUM(StackItem_obj)

int StackItem_obj::__FindIndex(::String inName)
{
	if (inName==HX_("SFilePos",65,a4,f8,57)) return 2;
	if (inName==HX_("SLocalFunction",50,6b,6f,f3)) return 4;
	if (inName==HX_("SMethod",94,eb,64,b9)) return 3;
	if (inName==HX_("SModule",5f,29,dd,70)) return 1;
	if (inName==HX_("SScript",be,42,6a,f7)) return 0;
	return super::__FindIndex(inName);
}

STATIC_HX_DEFINE_DYNAMIC_FUNC4(StackItem_obj,SFilePos,return)

STATIC_HX_DEFINE_DYNAMIC_FUNC1(StackItem_obj,SLocalFunction,return)

STATIC_HX_DEFINE_DYNAMIC_FUNC2(StackItem_obj,SMethod,return)

STATIC_HX_DEFINE_DYNAMIC_FUNC1(StackItem_obj,SModule,return)

STATIC_HX_DEFINE_DYNAMIC_FUNC1(StackItem_obj,SScript,return)

int StackItem_obj::__FindArgCount(::String inName)
{
	if (inName==HX_("SFilePos",65,a4,f8,57)) return 4;
	if (inName==HX_("SLocalFunction",50,6b,6f,f3)) return 1;
	if (inName==HX_("SMethod",94,eb,64,b9)) return 2;
	if (inName==HX_("SModule",5f,29,dd,70)) return 1;
	if (inName==HX_("SScript",be,42,6a,f7)) return 1;
	return super::__FindArgCount(inName);
}

::hx::Val StackItem_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	if (inName==HX_("SFilePos",65,a4,f8,57)) return SFilePos_dyn();
	if (inName==HX_("SLocalFunction",50,6b,6f,f3)) return SLocalFunction_dyn();
	if (inName==HX_("SMethod",94,eb,64,b9)) return SMethod_dyn();
	if (inName==HX_("SModule",5f,29,dd,70)) return SModule_dyn();
	if (inName==HX_("SScript",be,42,6a,f7)) return SScript_dyn();
	return super::__Field(inName,inCallProp);
}

static ::String StackItem_obj_sStaticFields[] = {
	HX_("SScript",be,42,6a,f7),
	HX_("SModule",5f,29,dd,70),
	HX_("SFilePos",65,a4,f8,57),
	HX_("SMethod",94,eb,64,b9),
	HX_("SLocalFunction",50,6b,6f,f3),
	::String(null())
};

::hx::Class StackItem_obj::__mClass;

Dynamic __Create_StackItem_obj() { return new StackItem_obj; }

void StackItem_obj::__register()
{

::hx::Static(__mClass) = ::hx::_hx_RegisterClass(HX_("hxscript.runtime.StackItem",32,dd,e3,49), ::hx::TCanCast< StackItem_obj >,StackItem_obj_sStaticFields,0,
	&__Create_StackItem_obj, &__Create,
	&super::__SGetClass(), &CreateStackItem_obj, 0
#ifdef HXCPP_VISIT_ALLOCS
    , 0
#endif
#ifdef HXCPP_SCRIPTABLE
    , 0
#endif
);
	__mClass->mGetStaticField = &StackItem_obj::__GetStatic;
}

void StackItem_obj::__boot()
{
}


} // end namespace hxscript
} // end namespace runtime
