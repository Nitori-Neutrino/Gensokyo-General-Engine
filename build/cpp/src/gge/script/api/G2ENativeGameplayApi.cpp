// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_script_api_G2ENativeGameplayApi
#include <gge/script/api/G2ENativeGameplayApi.h>
#endif

namespace gge{
namespace script{
namespace api{


static ::String G2ENativeGameplayApi_obj_sMemberFields[] = {
	HX_("getEngineName",63,4b,bb,45),
	HX_("getEngineVersion",00,cd,40,66),
	HX_("objectExists",fb,29,ea,99),
	HX_("objectGetX",61,79,9a,c6),
	HX_("objectGetY",62,79,9a,c6),
	HX_("objectGetWidth",6f,57,f6,23),
	HX_("objectGetHeight",5e,a2,e5,09),
	HX_("objectSetPosition",ec,0d,76,2a),
	HX_("objectSetSize",84,70,98,00),
	HX_("objectSetActive",49,c8,30,01),
	HX_("objectSetVisible",8f,a4,6f,45),
	HX_("objectDestroy",fb,bb,46,13),
	HX_("resourceExists",4a,7d,07,ec),
	HX_("resourceAcquire",a8,6c,30,2b),
	HX_("resourceRelease",99,a6,39,cf),
	HX_("resourceLoadTexture",27,79,80,b8),
	HX_("getCurrentSceneId",44,28,fc,33),
	HX_("requestSceneSwitch",51,85,66,20),
	HX_("isKeyDown",d7,e6,45,a0),
	HX_("isKeyPressed",4d,9b,8d,7a),
	HX_("isKeyReleased",b2,55,30,c8),
	HX_("isMouseDown",dd,67,43,cd),
	HX_("isMousePressed",07,02,2e,12),
	HX_("isMouseReleased",b8,d1,e9,dc),
	HX_("getMouseX",c9,d3,64,48),
	HX_("getMouseY",ca,d3,64,48),
	HX_("isActionPressed",42,8b,dd,06),
	::String(null()) };

::hx::Class G2ENativeGameplayApi_obj::__mClass;

void G2ENativeGameplayApi_obj::__register()
{
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.script.api.G2ENativeGameplayApi",b1,52,93,b3);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(G2ENativeGameplayApi_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TIsInterface< (int)0x37b27dcd >;
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace script
} // end namespace api
