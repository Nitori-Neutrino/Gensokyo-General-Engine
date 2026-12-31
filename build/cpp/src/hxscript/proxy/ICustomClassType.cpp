// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_hxscript_proxy_ICustomClassType
#include <hxscript/proxy/ICustomClassType.h>
#endif
#ifndef INCLUDED_hxscript_proxy_ICustomType
#include <hxscript/proxy/ICustomType.h>
#endif

namespace hxscript{
namespace proxy{


static ::String ICustomClassType_obj_sMemberFields[] = {
	HX_("typeCreateInstance",0b,b7,4f,7d),
	HX_("typeGetInstanceFields",0a,4b,7f,ed),
	HX_("typeGetClassFields",35,e0,a9,50),
	HX_("typeGetClass",9c,80,92,8f),
	::String(null()) };

::hx::Class ICustomClassType_obj::__mClass;

void ICustomClassType_obj::__register()
{
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.proxy.ICustomClassType",cb,e1,6f,09);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(ICustomClassType_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TIsInterface< (int)0xc388f24b >;
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace proxy
