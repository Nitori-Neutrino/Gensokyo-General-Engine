// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_hxscript_proxy_ICustomEnumType
#include <hxscript/proxy/ICustomEnumType.h>
#endif
#ifndef INCLUDED_hxscript_proxy_ICustomType
#include <hxscript/proxy/ICustomType.h>
#endif

namespace hxscript{
namespace proxy{


static ::String ICustomEnumType_obj_sMemberFields[] = {
	HX_("typeCreateEnumIndex",1b,0c,b9,91),
	HX_("typeCreateEnum",77,8f,5a,16),
	HX_("typeGetEnumConstructs",f9,21,55,83),
	::String(null()) };

::hx::Class ICustomEnumType_obj::__mClass;

void ICustomEnumType_obj::__register()
{
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.proxy.ICustomEnumType",c2,c9,cd,59);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(ICustomEnumType_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TIsInterface< (int)0x03644942 >;
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace proxy
