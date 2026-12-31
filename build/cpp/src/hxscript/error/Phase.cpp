// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_hxscript_error_Phase
#include <hxscript/error/Phase.h>
#endif
namespace hxscript{
namespace error{

::hxscript::error::Phase Phase_obj::PEmit;

::hxscript::error::Phase Phase_obj::PJit;

::hxscript::error::Phase Phase_obj::PLoad;

::hxscript::error::Phase Phase_obj::PParse;

::hxscript::error::Phase Phase_obj::PRun;

::hxscript::error::Phase Phase_obj::PSetup;

::hxscript::error::Phase Phase_obj::PType;

bool Phase_obj::__GetStatic(const ::String &inName, ::Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	if (inName==HX_("PEmit",c3,32,fd,3d)) { outValue = Phase_obj::PEmit; return true; }
	if (inName==HX_("PJit",65,94,19,35)) { outValue = Phase_obj::PJit; return true; }
	if (inName==HX_("PLoad",96,2e,9f,42)) { outValue = Phase_obj::PLoad; return true; }
	if (inName==HX_("PParse",c3,dd,0f,4d)) { outValue = Phase_obj::PParse; return true; }
	if (inName==HX_("PRun",db,b0,1f,35)) { outValue = Phase_obj::PRun; return true; }
	if (inName==HX_("PSetup",0d,fc,e9,09)) { outValue = Phase_obj::PSetup; return true; }
	if (inName==HX_("PType",2a,87,f0,47)) { outValue = Phase_obj::PType; return true; }
	return super::__GetStatic(inName, outValue, inCallProp);
}

HX_DEFINE_CREATE_ENUM(Phase_obj)

int Phase_obj::__FindIndex(::String inName)
{
	if (inName==HX_("PEmit",c3,32,fd,3d)) return 3;
	if (inName==HX_("PJit",65,94,19,35)) return 5;
	if (inName==HX_("PLoad",96,2e,9f,42)) return 4;
	if (inName==HX_("PParse",c3,dd,0f,4d)) return 0;
	if (inName==HX_("PRun",db,b0,1f,35)) return 2;
	if (inName==HX_("PSetup",0d,fc,e9,09)) return 6;
	if (inName==HX_("PType",2a,87,f0,47)) return 1;
	return super::__FindIndex(inName);
}

int Phase_obj::__FindArgCount(::String inName)
{
	if (inName==HX_("PEmit",c3,32,fd,3d)) return 0;
	if (inName==HX_("PJit",65,94,19,35)) return 0;
	if (inName==HX_("PLoad",96,2e,9f,42)) return 0;
	if (inName==HX_("PParse",c3,dd,0f,4d)) return 0;
	if (inName==HX_("PRun",db,b0,1f,35)) return 0;
	if (inName==HX_("PSetup",0d,fc,e9,09)) return 0;
	if (inName==HX_("PType",2a,87,f0,47)) return 0;
	return super::__FindArgCount(inName);
}

::hx::Val Phase_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	if (inName==HX_("PEmit",c3,32,fd,3d)) return PEmit;
	if (inName==HX_("PJit",65,94,19,35)) return PJit;
	if (inName==HX_("PLoad",96,2e,9f,42)) return PLoad;
	if (inName==HX_("PParse",c3,dd,0f,4d)) return PParse;
	if (inName==HX_("PRun",db,b0,1f,35)) return PRun;
	if (inName==HX_("PSetup",0d,fc,e9,09)) return PSetup;
	if (inName==HX_("PType",2a,87,f0,47)) return PType;
	return super::__Field(inName,inCallProp);
}

static ::String Phase_obj_sStaticFields[] = {
	HX_("PParse",c3,dd,0f,4d),
	HX_("PType",2a,87,f0,47),
	HX_("PRun",db,b0,1f,35),
	HX_("PEmit",c3,32,fd,3d),
	HX_("PLoad",96,2e,9f,42),
	HX_("PJit",65,94,19,35),
	HX_("PSetup",0d,fc,e9,09),
	::String(null())
};

::hx::Class Phase_obj::__mClass;

Dynamic __Create_Phase_obj() { return new Phase_obj; }

void Phase_obj::__register()
{

::hx::Static(__mClass) = ::hx::_hx_RegisterClass(HX_("hxscript.error.Phase",22,c7,a6,b7), ::hx::TCanCast< Phase_obj >,Phase_obj_sStaticFields,0,
	&__Create_Phase_obj, &__Create,
	&super::__SGetClass(), &CreatePhase_obj, 0
#ifdef HXCPP_VISIT_ALLOCS
    , 0
#endif
#ifdef HXCPP_SCRIPTABLE
    , 0
#endif
);
	__mClass->mGetStaticField = &Phase_obj::__GetStatic;
}

void Phase_obj::__boot()
{
PEmit = ::hx::CreateConstEnum< Phase_obj >(HX_("PEmit",c3,32,fd,3d),3);
PJit = ::hx::CreateConstEnum< Phase_obj >(HX_("PJit",65,94,19,35),5);
PLoad = ::hx::CreateConstEnum< Phase_obj >(HX_("PLoad",96,2e,9f,42),4);
PParse = ::hx::CreateConstEnum< Phase_obj >(HX_("PParse",c3,dd,0f,4d),0);
PRun = ::hx::CreateConstEnum< Phase_obj >(HX_("PRun",db,b0,1f,35),2);
PSetup = ::hx::CreateConstEnum< Phase_obj >(HX_("PSetup",0d,fc,e9,09),6);
PType = ::hx::CreateConstEnum< Phase_obj >(HX_("PType",2a,87,f0,47),1);
}


} // end namespace hxscript
} // end namespace error
