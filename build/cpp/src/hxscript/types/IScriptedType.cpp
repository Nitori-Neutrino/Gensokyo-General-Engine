// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_hxscript_Environment
#include <hxscript/Environment.h>
#endif
#ifndef INCLUDED_hxscript_runtime_Interp
#include <hxscript/runtime/Interp.h>
#endif
#ifndef INCLUDED_hxscript_types_IScriptedType
#include <hxscript/types/IScriptedType.h>
#endif

namespace hxscript{
namespace types{


static ::String IScriptedType_obj_sMemberFields[] = {
	HX_("name",4b,72,ff,48),
	HX_("pack",d9,d6,51,4a),
	HX_("failed",bd,c5,fe,e7),
	HX_("initialized",14,f5,0f,37),
	HX_("initializing",8d,8e,e9,f6),
	HX_("init",10,3b,bb,45),
	::String(null()) };

::hx::Class IScriptedType_obj::__mClass;

void IScriptedType_obj::__register()
{
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.types.IScriptedType",65,b7,13,5a);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(IScriptedType_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TIsInterface< (int)0x9390f9ef >;
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace types
