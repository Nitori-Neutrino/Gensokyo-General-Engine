// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_hxscript_proxy_ICustomReflection
#include <hxscript/proxy/ICustomReflection.h>
#endif

namespace hxscript{
namespace proxy{


static ::String ICustomReflection_obj_sMemberFields[] = {
	HX_("reflectHasField",5d,24,71,de),
	HX_("reflectGetField",a1,e9,ef,b1),
	HX_("reflectSetField",15,43,4d,60),
	HX_("reflectGetProperty",ce,bd,f8,5a),
	HX_("reflectSetProperty",da,c4,65,65),
	HX_("reflectListFields",14,d0,5b,94),
	::String(null()) };

::hx::Class ICustomReflection_obj::__mClass;

void ICustomReflection_obj::__register()
{
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("hxscript.proxy.ICustomReflection",d2,20,cf,b9);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(ICustomReflection_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TIsInterface< (int)0xd5a48052 >;
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace hxscript
} // end namespace proxy
