// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_script_HaxeScriptBudgetInterp
#include <gge/script/HaxeScriptBudgetInterp.h>
#endif
#ifndef INCLUDED_gge_script_HaxeScriptDiagnostic
#include <gge/script/HaxeScriptDiagnostic.h>
#endif
#ifndef INCLUDED_gge_script_HaxeScriptExecution
#include <gge/script/HaxeScriptExecution.h>
#endif
#ifndef INCLUDED_hxscript_Config
#include <hxscript/Config.h>
#endif
#ifndef INCLUDED_hxscript_runtime_Interp
#include <hxscript/runtime/Interp.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_75c466d0f2ca6922_155_ensureInterpreterInstalled,"gge.script.HaxeScriptExecution","ensureInterpreterInstalled",0x5ea1e8bf,"gge.script.HaxeScriptExecution.ensureInterpreterInstalled","gge/script/HaxeScriptExecution.hx",155,0x069a8cf1)
HX_LOCAL_STACK_FRAME(_hx_pos_75c466d0f2ca6922_153_boot,"gge.script.HaxeScriptExecution","boot",0xafaede33,"gge.script.HaxeScriptExecution.boot","gge/script/HaxeScriptExecution.hx",153,0x069a8cf1)
namespace gge{
namespace script{

void HaxeScriptExecution_obj::__construct() { }

Dynamic HaxeScriptExecution_obj::__CreateEmpty() { return new HaxeScriptExecution_obj; }

void *HaxeScriptExecution_obj::_hx_vtable = 0;

Dynamic HaxeScriptExecution_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< HaxeScriptExecution_obj > _hx_result = new HaxeScriptExecution_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool HaxeScriptExecution_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x311e8857;
}

bool HaxeScriptExecution_obj::interpInstalled;

void HaxeScriptExecution_obj::ensureInterpreterInstalled(){
            	HX_STACKFRAME(&_hx_pos_75c466d0f2ca6922_155_ensureInterpreterInstalled)
HXLINE( 156)		if (::gge::script::HaxeScriptExecution_obj::interpInstalled) {
HXLINE( 156)			return;
            		}
HXLINE( 157)		::gge::script::HaxeScriptExecution_obj::interpInstalled = true;
HXLINE( 158)		::gge::script::HaxeScriptDiagnostic_obj::ensureSinkCaptured();
HXLINE( 159)		if (::hx::IsPointerEq( ::hxscript::Config_obj::interpClass,::hx::ClassOf< ::hxscript::runtime::Interp >() )) {
HXLINE( 159)			::hxscript::Config_obj::interpClass = ::hx::ClassOf< ::gge::script::HaxeScriptBudgetInterp >();
            		}
HXLINE( 160)		::hxscript::runtime::Interp_obj::clearImportCache();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(HaxeScriptExecution_obj,ensureInterpreterInstalled,(void))


HaxeScriptExecution_obj::HaxeScriptExecution_obj()
{
}

bool HaxeScriptExecution_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 15:
		if (HX_FIELD_EQ(inName,"interpInstalled") ) { outValue = ( interpInstalled ); return true; }
		break;
	case 26:
		if (HX_FIELD_EQ(inName,"ensureInterpreterInstalled") ) { outValue = ensureInterpreterInstalled_dyn(); return true; }
	}
	return false;
}

bool HaxeScriptExecution_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 15:
		if (HX_FIELD_EQ(inName,"interpInstalled") ) { interpInstalled=ioValue.Cast< bool >(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *HaxeScriptExecution_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo HaxeScriptExecution_obj_sStaticStorageInfo[] = {
	{::hx::fsBool,(void *) &HaxeScriptExecution_obj::interpInstalled,HX_("interpInstalled",c6,75,af,bc)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static void HaxeScriptExecution_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(HaxeScriptExecution_obj::interpInstalled,"interpInstalled");
};

#ifdef HXCPP_VISIT_ALLOCS
static void HaxeScriptExecution_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(HaxeScriptExecution_obj::interpInstalled,"interpInstalled");
};

#endif

::hx::Class HaxeScriptExecution_obj::__mClass;

static ::String HaxeScriptExecution_obj_sStaticFields[] = {
	HX_("interpInstalled",c6,75,af,bc),
	HX_("ensureInterpreterInstalled",fe,45,08,cf),
	::String(null())
};

void HaxeScriptExecution_obj::__register()
{
	HaxeScriptExecution_obj _hx_dummy;
	HaxeScriptExecution_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.script.HaxeScriptExecution",0d,46,21,a4);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &HaxeScriptExecution_obj::__GetStatic;
	__mClass->mSetStaticField = &HaxeScriptExecution_obj::__SetStatic;
	__mClass->mMarkFunc = HaxeScriptExecution_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(HaxeScriptExecution_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< HaxeScriptExecution_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = HaxeScriptExecution_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = HaxeScriptExecution_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = HaxeScriptExecution_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void HaxeScriptExecution_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_75c466d0f2ca6922_153_boot)
HXDLIN( 153)		interpInstalled = false;
            	}
}

} // end namespace gge
} // end namespace script
