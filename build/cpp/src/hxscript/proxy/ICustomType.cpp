// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_hxscript_proxy_ICustomType
#include <hxscript/proxy/ICustomType.h>
#endif

namespace hxscript{
namespace proxy{


::hx::Class ICustomType_obj::__mClass;

void ICustomType_obj::__register()
{
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.proxy.ICustomType",a1,9e,24,45);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TIsInterface< (int)0xf2a55e21 >;
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace proxy
