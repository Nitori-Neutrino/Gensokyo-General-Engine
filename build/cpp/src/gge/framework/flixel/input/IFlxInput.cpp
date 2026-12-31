// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_framework_flixel_input_IFlxInput
#include <gge/framework/flixel/input/IFlxInput.h>
#endif

namespace gge{
namespace framework{
namespace flixel{
namespace input{


static ::String IFlxInput_obj_sMemberFields[] = {
	HX_("get_state",68,d2,b4,c7),
	HX_("isPressed",d8,4f,e5,3d),
	HX_("isJustPressed",0c,5e,cb,fb),
	HX_("isJustReleased",13,fa,fc,5c),
	HX_("isReleased",c7,9a,96,f1),
	HX_("hasState",57,c0,63,10),
	::String(null()) };

::hx::Class IFlxInput_obj::__mClass;

void IFlxInput_obj::__register()
{
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.input.IFlxInput",64,e8,b7,74);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(IFlxInput_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TIsInterface< (int)0xee0396cc >;
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace input
