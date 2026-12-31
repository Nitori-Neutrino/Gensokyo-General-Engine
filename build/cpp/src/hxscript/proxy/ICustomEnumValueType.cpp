// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_hxscript_proxy_ICustomEnumValueType
#include <hxscript/proxy/ICustomEnumValueType.h>
#endif
#ifndef INCLUDED_hxscript_proxy_ICustomType
#include <hxscript/proxy/ICustomType.h>
#endif

namespace hxscript{
namespace proxy{


static ::String ICustomEnumValueType_obj_sMemberFields[] = {
	HX_("constructor",fa,2c,c5,97),
	HX_("arguments",56,3f,97,ee),
	HX_("typeGetEnum",1d,7b,6a,05),
	HX_("eq",6c,58,00,00),
	::String(null()) };

::hx::Class ICustomEnumValueType_obj::__mClass;

void ICustomEnumValueType_obj::__register()
{
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.proxy.ICustomEnumValueType",c3,56,b8,b3);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(ICustomEnumValueType_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TIsInterface< (int)0x0ae3a743 >;
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace proxy
