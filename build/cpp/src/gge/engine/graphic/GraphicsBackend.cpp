// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_engine_graphic_GraphicsBackend
#include <gge/engine/graphic/GraphicsBackend.h>
#endif

namespace gge{
namespace engine{
namespace graphic{


::hx::Class GraphicsBackend_obj::__mClass;

void GraphicsBackend_obj::__register()
{
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.engine.graphic.GraphicsBackend",00,2e,e5,01);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TIsInterface< (int)0x09812948 >;
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace engine
} // end namespace graphic
