// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_hxscript_proxy_ICustomClassType
#include <hxscript/proxy/ICustomClassType.h>
#endif
#ifndef INCLUDED_hxscript_proxy_ICustomReflection
#include <hxscript/proxy/ICustomReflection.h>
#endif
#ifndef INCLUDED_hxscript_proxy_ICustomType
#include <hxscript/proxy/ICustomType.h>
#endif
#ifndef INCLUDED_hxscript_types_IScriptedInstance
#include <hxscript/types/IScriptedInstance.h>
#endif
#ifndef INCLUDED_hxscript_types_IScriptedType
#include <hxscript/types/IScriptedType.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedAccess
#include <hxscript/types/ScriptedAccess.h>
#endif
#ifndef INCLUDED_hxscript_types_ScriptedClass
#include <hxscript/types/ScriptedClass.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_8d17743a98ae744e_15_declaringClass,"hxscript.types.ScriptedAccess","declaringClass",0x3f8f1129,"hxscript.types.ScriptedAccess.declaringClass","hxscript/types/ScriptedAccess.hx",15,0x94e34866)
namespace hxscript{
namespace types{

void ScriptedAccess_obj::__construct() { }

Dynamic ScriptedAccess_obj::__CreateEmpty() { return new ScriptedAccess_obj; }

void *ScriptedAccess_obj::_hx_vtable = 0;

Dynamic ScriptedAccess_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< ScriptedAccess_obj > _hx_result = new ScriptedAccess_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool ScriptedAccess_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x44a8b68c;
}

 ::hxscript::types::ScriptedClass ScriptedAccess_obj::declaringClass( ::Dynamic o){
            	HX_STACKFRAME(&_hx_pos_8d17743a98ae744e_15_declaringClass)
HXLINE(  16)		if (::Std_obj::isOfType(o,::hx::ClassOf< ::hxscript::types::IScriptedInstance >())) {
HXLINE(  17)			return ( ( ::hxscript::types::ScriptedClass)(o->__Field(HX_("__base",31,4b,09,f0),::hx::paccDynamic)) );
            		}
HXLINE(  18)		if (::Std_obj::isOfType(o,::hx::ClassOf< ::hxscript::types::ScriptedClass >())) {
HXLINE(  19)			return ( ( ::hxscript::types::ScriptedClass)(o) );
            		}
HXLINE(  21)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(ScriptedAccess_obj,declaringClass,return )


ScriptedAccess_obj::ScriptedAccess_obj()
{
}

bool ScriptedAccess_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 14:
		if (HX_FIELD_EQ(inName,"declaringClass") ) { outValue = declaringClass_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *ScriptedAccess_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *ScriptedAccess_obj_sStaticStorageInfo = 0;
#endif

::hx::Class ScriptedAccess_obj::__mClass;

static ::String ScriptedAccess_obj_sStaticFields[] = {
	HX_("declaringClass",d1,ce,6c,85),
	::String(null())
};

void ScriptedAccess_obj::__register()
{
	ScriptedAccess_obj _hx_dummy;
	ScriptedAccess_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.types.ScriptedAccess",16,5b,96,60);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &ScriptedAccess_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(ScriptedAccess_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< ScriptedAccess_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = ScriptedAccess_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = ScriptedAccess_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace types
