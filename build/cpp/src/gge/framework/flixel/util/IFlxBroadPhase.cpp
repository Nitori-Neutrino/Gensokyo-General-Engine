// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxCamera
#include <gge/framework/flixel/FlxCamera.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxObject
#include <gge/framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_IFlxBroadPhase
#include <gge/framework/flixel/util/IFlxBroadPhase.h>
#endif

namespace gge{
namespace framework{
namespace flixel{
namespace util{


static ::String IFlxBroadPhase_obj_sMemberFields[] = {
	HX_("get_kind",dd,9c,c4,c6),
	HX_("get_memberCount",ac,c3,47,0d),
	HX_("clear",8d,71,5b,48),
	HX_("remove",44,9c,88,04),
	HX_("update",09,86,05,87),
	HX_("contains",1f,5a,7b,2c),
	HX_("rebuild",9b,2e,85,a1),
	HX_("queryRect",4c,28,41,1f),
	HX_("queryCircle",38,67,32,a8),
	HX_("queryCamera",cd,3b,b1,09),
	HX_("forEachPair",e4,4e,d0,80),
	::String(null()) };

::hx::Class IFlxBroadPhase_obj::__mClass;

void IFlxBroadPhase_obj::__register()
{
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.util.IFlxBroadPhase",35,67,75,c4);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(IFlxBroadPhase_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TIsInterface< (int)0x0fc0c999 >;
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util
