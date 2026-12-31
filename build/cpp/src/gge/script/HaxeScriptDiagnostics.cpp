// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_StringTools
#include <StringTools.h>
#endif
#ifndef INCLUDED_gge_script_HaxeScriptDiagnostic
#include <gge/script/HaxeScriptDiagnostic.h>
#endif
#ifndef INCLUDED_gge_script_HaxeScriptDiagnostics
#include <gge/script/HaxeScriptDiagnostics.h>
#endif
#ifndef INCLUDED_gge_script_HaxeScriptLimitExceeded
#include <gge/script/HaxeScriptLimitExceeded.h>
#endif
#ifndef INCLUDED_gge_script_HaxeScriptPermissionException
#include <gge/script/HaxeScriptPermissionException.h>
#endif
#ifndef INCLUDED_haxe_Exception
#include <haxe/Exception.h>
#endif
#ifndef INCLUDED_hxscript_error_Phase
#include <hxscript/error/Phase.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_7b01eb5678686a74_11_fromCaught,"gge.script.HaxeScriptDiagnostics","fromCaught",0xae8ca8f3,"gge.script.HaxeScriptDiagnostics.fromCaught","gge/script/HaxeScriptDiagnostics.hx",11,0x2638a49d)
HX_LOCAL_STACK_FRAME(_hx_pos_7b01eb5678686a74_32_errorMessage,"gge.script.HaxeScriptDiagnostics","errorMessage",0x59a7fc8c,"gge.script.HaxeScriptDiagnostics.errorMessage","gge/script/HaxeScriptDiagnostics.hx",32,0x2638a49d)
namespace gge{
namespace script{

void HaxeScriptDiagnostics_obj::__construct() { }

Dynamic HaxeScriptDiagnostics_obj::__CreateEmpty() { return new HaxeScriptDiagnostics_obj; }

void *HaxeScriptDiagnostics_obj::_hx_vtable = 0;

Dynamic HaxeScriptDiagnostics_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< HaxeScriptDiagnostics_obj > _hx_result = new HaxeScriptDiagnostics_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool HaxeScriptDiagnostics_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x12489bab;
}

 ::gge::script::HaxeScriptDiagnostic HaxeScriptDiagnostics_obj::fromCaught( ::Dynamic error, ::hxscript::error::Phase phase,::String context,::String scriptId){
            	HX_STACKFRAME(&_hx_pos_7b01eb5678686a74_11_fromCaught)
HXLINE(  12)		if (::Std_obj::isOfType(error,::hx::ClassOf< ::gge::script::HaxeScriptLimitExceeded >())) {
HXLINE(  13)			 ::gge::script::HaxeScriptLimitExceeded limitError = ::hx::TCast<  ::gge::script::HaxeScriptLimitExceeded >::cast(error);
HXLINE(  14)			return ::gge::script::HaxeScriptDiagnostic_obj::fromLimit(limitError->kind,limitError->limit,limitError->actual,scriptId,context);
            		}
HXLINE(  17)		::String message = ::gge::script::HaxeScriptDiagnostics_obj::errorMessage(error);
HXLINE(  18)		if (::StringTools_obj::startsWith(message,HX_("script resource limit exceeded:",45,f4,94,e4))) {
HXLINE(  19)			return ::gge::script::HaxeScriptDiagnostic_obj::fromLimitMessage(message,scriptId,context);
            		}
HXLINE(  21)		if (::Std_obj::isOfType(error,::hx::ClassOf< ::gge::script::HaxeScriptPermissionException >())) {
HXLINE(  22)			 ::gge::script::HaxeScriptPermissionException permissionError = ::hx::TCast<  ::gge::script::HaxeScriptPermissionException >::cast(error);
HXLINE(  23)			return ::gge::script::HaxeScriptDiagnostic_obj::fromPermissionDenied(permissionError->permission,permissionError->action,scriptId,null());
            		}
HXLINE(  26)		if (::StringTools_obj::startsWith(message,HX_("script permission denied:",63,ef,8e,58))) {
HXLINE(  27)			return ::gge::script::HaxeScriptDiagnostic_obj::fromPermissionMessage(message,scriptId);
            		}
HXLINE(  29)		return ::gge::script::HaxeScriptDiagnostic_obj::fromCaught(error,phase,context,scriptId);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC4(HaxeScriptDiagnostics_obj,fromCaught,return )

::String HaxeScriptDiagnostics_obj::errorMessage( ::Dynamic error){
            	HX_STACKFRAME(&_hx_pos_7b01eb5678686a74_32_errorMessage)
HXLINE(  33)		if (::Std_obj::isOfType(error,::hx::ClassOf< ::haxe::Exception >())) {
HXLINE(  34)			 ::haxe::Exception exception = ::hx::TCast<  ::haxe::Exception >::cast(error);
HXLINE(  35)			if (::hx::IsNull( exception->get_message() )) {
HXLINE(  35)				return HX_("",00,00,00,00);
            			}
            			else {
HXLINE(  35)				return exception->get_message();
            			}
            		}
HXLINE(  37)		return ::Std_obj::string(error);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(HaxeScriptDiagnostics_obj,errorMessage,return )


HaxeScriptDiagnostics_obj::HaxeScriptDiagnostics_obj()
{
}

bool HaxeScriptDiagnostics_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 10:
		if (HX_FIELD_EQ(inName,"fromCaught") ) { outValue = fromCaught_dyn(); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"errorMessage") ) { outValue = errorMessage_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *HaxeScriptDiagnostics_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *HaxeScriptDiagnostics_obj_sStaticStorageInfo = 0;
#endif

::hx::Class HaxeScriptDiagnostics_obj::__mClass;

static ::String HaxeScriptDiagnostics_obj_sStaticFields[] = {
	HX_("fromCaught",86,7c,1b,00),
	HX_("errorMessage",df,1a,41,4b),
	::String(null())
};

void HaxeScriptDiagnostics_obj::__register()
{
	HaxeScriptDiagnostics_obj _hx_dummy;
	HaxeScriptDiagnostics_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.script.HaxeScriptDiagnostics",e1,b2,be,59);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &HaxeScriptDiagnostics_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(HaxeScriptDiagnostics_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< HaxeScriptDiagnostics_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = HaxeScriptDiagnostics_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = HaxeScriptDiagnostics_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace script
