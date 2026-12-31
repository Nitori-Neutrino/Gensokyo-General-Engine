// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

namespace hx {
extern unsigned char __res_0[];
extern unsigned char __res_1[];
extern unsigned char __res_2[];
}

::hx::Resource __Resources[] = {
	{ HX_("INTRO_SND",96,9c,36,be),183854,::hx::__res_0 + 4 },
	{ HX_("COM_ICON",97,17,53,7a),194400,::hx::__res_1 + 4 },
	{ HX_("COM_TEXT",cb,fc,99,81),29855,::hx::__res_2 + 4 },
	{ ::String(null()),0,0 }
};

namespace hx { Resource *GetResources() { return __Resources; } }
