// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_script_api_G2EGameplayModAdapter
#include <gge/script/api/G2EGameplayModAdapter.h>
#endif

namespace gge{
namespace script{
namespace api{


static ::String G2EGameplayModAdapter_obj_sMemberFields[] = {
	HX_("dispose",9f,80,4c,bb),
	::String(null()) };

::hx::Class G2EGameplayModAdapter_obj::__mClass;

void G2EGameplayModAdapter_obj::__register()
{
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.script.api.G2EGameplayModAdapter",3f,94,07,4b);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(G2EGameplayModAdapter_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TIsInterface< (int)0x622e21a3 >;
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace script
} // end namespace api
