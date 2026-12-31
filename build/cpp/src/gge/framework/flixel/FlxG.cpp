// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_cc38e941682f86eb
#define INCLUDED_cc38e941682f86eb
#include "abi/graphic/ABIRenderer.h"
#endif
#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_GraphicsBackend
#include <gge/engine/graphic/GraphicsBackend.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_Renderer
#include <gge/engine/graphic/Renderer.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_TextFormat
#include <gge/engine/graphic/TextFormat.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_TextLayout
#include <gge/engine/graphic/TextLayout.h>
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_engine_win32_Window
#include <gge/engine/win32/Window.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxCamera
#include <gge/framework/flixel/FlxCamera.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxG
#include <gge/framework/flixel/FlxG.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxGame
#include <gge/framework/flixel/FlxGame.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxObject
#include <gge/framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxSprite
#include <gge/framework/flixel/FlxSprite.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxState
#include <gge/framework/flixel/FlxState.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxSubState
#include <gge/framework/flixel/FlxSubState.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_d3_FlxCamera3D
#include <gge/framework/flixel/graphic/d3/FlxCamera3D.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedContainer
#include <gge/framework/flixel/group/FlxTypedContainer.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedGroup
#include <gge/framework/flixel/group/FlxTypedGroup.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_FlxInputManager
#include <gge/framework/flixel/input/FlxInputManager.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_FlxKeys
#include <gge/framework/flixel/input/FlxKeys.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_FlxMouse
#include <gge/framework/flixel/input/FlxMouse.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_gamepad_FlxGamepadManager
#include <gge/framework/flixel/input/gamepad/FlxGamepadManager.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxMatrix
#include <gge/framework/flixel/math/FlxMatrix.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_sound_FlxSoundManager
#include <gge/framework/flixel/sound/FlxSoundManager.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_system_frontEnds_BitmapFrontEnd
#include <gge/framework/flixel/system/frontEnds/BitmapFrontEnd.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_system_frontEnds_CameraFrontEnd
#include <gge/framework/flixel/system/frontEnds/CameraFrontEnd.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxSave
#include <gge/framework/flixel/util/FlxSave.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxSignals
#include <gge/framework/flixel/util/FlxSignals.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_104_initSave,"gge.framework.flixel.FlxG","initSave",0x3abdb0ad,"gge.framework.flixel.FlxG.initSave","gge/framework/flixel/FlxG.hx",104,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_156_set_drawFramerate,"gge.framework.flixel.FlxG","set_drawFramerate",0x98671e0c,"gge.framework.flixel.FlxG.set_drawFramerate","gge/framework/flixel/FlxG.hx",156,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_170_syncFramerates,"gge.framework.flixel.FlxG","syncFramerates",0xb61d7ac1,"gge.framework.flixel.FlxG.syncFramerates","gge/framework/flixel/FlxG.hx",170,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_187_set_fullscreen,"gge.framework.flixel.FlxG","set_fullscreen",0x98fcd138,"gge.framework.flixel.FlxG.set_fullscreen","gge/framework/flixel/FlxG.hx",187,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_267_computeLetterbox,"gge.framework.flixel.FlxG","computeLetterbox",0x4d2d4cae,"gge.framework.flixel.FlxG.computeLetterbox","gge/framework/flixel/FlxG.hx",267,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_332_switchState,"gge.framework.flixel.FlxG","switchState",0x359d793d,"gge.framework.flixel.FlxG.switchState","gge/framework/flixel/FlxG.hx",332,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_360_openSubState,"gge.framework.flixel.FlxG","openSubState",0xc9597c9b,"gge.framework.flixel.FlxG.openSubState","gge/framework/flixel/FlxG.hx",360,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_383_closeSubState,"gge.framework.flixel.FlxG","closeSubState",0x41147a09,"gge.framework.flixel.FlxG.closeSubState","gge/framework/flixel/FlxG.hx",383,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_389_cancelSubStateCloseRequest,"gge.framework.flixel.FlxG","cancelSubStateCloseRequest",0xd3b28d62,"gge.framework.flixel.FlxG.cancelSubStateCloseRequest","gge/framework/flixel/FlxG.hx",389,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_395_clearPendingSubState,"gge.framework.flixel.FlxG","clearPendingSubState",0x85db831b,"gge.framework.flixel.FlxG.clearPendingSubState","gge/framework/flixel/FlxG.hx",395,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_399_drawSprite,"gge.framework.flixel.FlxG","drawSprite",0x87ec5d69,"gge.framework.flixel.FlxG.drawSprite","gge/framework/flixel/FlxG.hx",399,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_407_flushSpriteBatch,"gge.framework.flixel.FlxG","flushSpriteBatch",0x1d556351,"gge.framework.flixel.FlxG.flushSpriteBatch","gge/framework/flixel/FlxG.hx",407,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_435_beginFrameSpriteBatch,"gge.framework.flixel.FlxG","beginFrameSpriteBatch",0xdd01b851,"gge.framework.flixel.FlxG.beginFrameSpriteBatch","gge/framework/flixel/FlxG.hx",435,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_441_endFrameSpriteBatch,"gge.framework.flixel.FlxG","endFrameSpriteBatch",0xefc2e603,"gge.framework.flixel.FlxG.endFrameSpriteBatch","gge/framework/flixel/FlxG.hx",441,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_448_shouldFlushSpriteBatch,"gge.framework.flixel.FlxG","shouldFlushSpriteBatch",0x1f4beda4,"gge.framework.flixel.FlxG.shouldFlushSpriteBatch","gge/framework/flixel/FlxG.hx",448,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_522_queueTextLayout,"gge.framework.flixel.FlxG","queueTextLayout",0xaf6011e8,"gge.framework.flixel.FlxG.queueTextLayout","gge/framework/flixel/FlxG.hx",522,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_547_queueTextLayoutOffsets,"gge.framework.flixel.FlxG","queueTextLayoutOffsets",0xd0a1ac78,"gge.framework.flixel.FlxG.queueTextLayoutOffsets","gge/framework/flixel/FlxG.hx",547,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_607_flushTextQueue,"gge.framework.flixel.FlxG","flushTextQueue",0xaeca4880,"gge.framework.flixel.FlxG.flushTextQueue","gge/framework/flixel/FlxG.hx",607,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_677_registerTextLayout,"gge.framework.flixel.FlxG","registerTextLayout",0x35ac19ba,"gge.framework.flixel.FlxG.registerTextLayout","gge/framework/flixel/FlxG.hx",677,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_680_unregisterTextLayout,"gge.framework.flixel.FlxG","unregisterTextLayout",0x01581a53,"gge.framework.flixel.FlxG.unregisterTextLayout","gge/framework/flixel/FlxG.hx",680,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_694_acquireTextFormat,"gge.framework.flixel.FlxG","acquireTextFormat",0x098408fa,"gge.framework.flixel.FlxG.acquireTextFormat","gge/framework/flixel/FlxG.hx",694,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_724_rebuildTextBrushTable,"gge.framework.flixel.FlxG","rebuildTextBrushTable",0x8c773dfc,"gge.framework.flixel.FlxG.rebuildTextBrushTable","gge/framework/flixel/FlxG.hx",724,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_738_acquireTextBrush,"gge.framework.flixel.FlxG","acquireTextBrush",0x2aac8817,"gge.framework.flixel.FlxG.acquireTextBrush","gge/framework/flixel/FlxG.hx",738,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_781_releaseTextResources,"gge.framework.flixel.FlxG","releaseTextResources",0x77a43d71,"gge.framework.flixel.FlxG.releaseTextResources","gge/framework/flixel/FlxG.hx",781,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_52_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",52,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_55_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",55,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_58_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",58,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_61_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",61,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_64_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",64,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_67_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",67,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_70_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",70,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_88_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",88,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_96_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",96,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_99_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",99,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_119_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",119,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_128_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",128,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_136_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",136,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_137_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",137,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_181_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",181,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_212_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",212,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_218_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",218,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_221_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",221,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_223_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",223,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_233_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",233,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_235_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",235,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_243_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",243,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_246_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",246,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_248_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",248,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_255_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",255,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_304_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",304,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_310_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",310,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_312_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",312,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_313_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",313,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_329_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",329,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_470_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",470,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_472_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",472,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_474_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",474,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_476_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",476,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_479_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",479,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_480_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",480,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_481_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",481,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_482_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",482,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_483_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",483,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_484_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",484,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_485_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",485,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_486_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",486,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_491_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",491,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_492_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",492,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_494_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",494,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_496_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",496,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_497_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",497,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_498_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",498,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_499_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",499,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_508_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",508,0x14386e31)
HX_LOCAL_STACK_FRAME(_hx_pos_63807ca87e4868ab_511_boot,"gge.framework.flixel.FlxG","boot",0xd90c5a72,"gge.framework.flixel.FlxG.boot","gge/framework/flixel/FlxG.hx",511,0x14386e31)
namespace gge{
namespace framework{
namespace flixel{

void FlxG_obj::__construct() { }

Dynamic FlxG_obj::__CreateEmpty() { return new FlxG_obj; }

void *FlxG_obj::_hx_vtable = 0;

Dynamic FlxG_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxG_obj > _hx_result = new FlxG_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxG_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x1aceced6;
}

 ::gge::framework::flixel::FlxGame FlxG_obj::game;

 ::gge::framework::flixel::FlxState FlxG_obj::state;

 ::gge::framework::flixel::FlxCamera FlxG_obj::camera;

 ::gge::framework::flixel::graphic::d3::FlxCamera3D FlxG_obj::camera3D;

 ::gge::framework::flixel::group::FlxTypedGroup FlxG_obj::lights3D;

 ::gge::framework::flixel::input::FlxKeys FlxG_obj::keys;

 ::gge::framework::flixel::input::FlxMouse FlxG_obj::mouse;

 ::gge::framework::flixel::sound::FlxSoundManager FlxG_obj::sound;

 ::gge::framework::flixel::_hx_system::frontEnds::BitmapFrontEnd FlxG_obj::bitmap;

 ::gge::framework::flixel::_hx_system::frontEnds::CameraFrontEnd FlxG_obj::cameras;

 ::gge::framework::flixel::input::gamepad::FlxGamepadManager FlxG_obj::gamepads;

 ::gge::framework::flixel::input::FlxInputManager FlxG_obj::inputs;

Float FlxG_obj::animationTimeScale;

 ::gge::framework::flixel::util::FlxSave FlxG_obj::save;

bool FlxG_obj::initSave(::String __o_Name,::String Dir, ::Dynamic OnComplete, ::Dynamic OnFlush){
            		::String Name = __o_Name;
            		if (::hx::IsNull(__o_Name)) Name = HX_("config",c2,56,d2,c7);
            	HX_GC_STACKFRAME(&_hx_pos_63807ca87e4868ab_104_initSave)
HXLINE( 105)		if (::hx::IsNull( ::gge::framework::flixel::FlxG_obj::save )) {
HXLINE( 105)			::gge::framework::flixel::FlxG_obj::save =  ::gge::framework::flixel::util::FlxSave_obj::__alloc( HX_CTX );
            		}
HXLINE( 106)		return ::gge::framework::flixel::FlxG_obj::save->bind(Name,Dir,OnComplete,OnFlush);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC4(FlxG_obj,initSave,return )

 ::gge::framework::flixel::util::FlxSignals FlxG_obj::signals;

bool FlxG_obj::autoPause;

int FlxG_obj::_updateFramerate;

int FlxG_obj::_drawFramerate;

int FlxG_obj::set_drawFramerate(int value){
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_156_set_drawFramerate)
HXLINE( 157)		bool _hx_tmp;
HXDLIN( 157)		if (::Math_obj::isFinite(( (Float)(value) ))) {
HXLINE( 157)			_hx_tmp = (value > 0);
            		}
            		else {
HXLINE( 157)			_hx_tmp = false;
            		}
HXDLIN( 157)		if (_hx_tmp) {
HXLINE( 158)			::gge::framework::flixel::FlxG_obj::_drawFramerate = value;
HXLINE( 159)			 ::gge::framework::flixel::FlxGame instance = ::gge::framework::flixel::FlxG_obj::game;
HXLINE( 160)			if (::hx::IsNotNull( instance )) {
HXLINE( 160)				instance->drawFramerate = ( (Float)(value) );
            			}
            		}
HXLINE( 162)		return ::gge::framework::flixel::FlxG_obj::_drawFramerate;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxG_obj,set_drawFramerate,return )

void FlxG_obj::syncFramerates(int tps,int fps){
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_170_syncFramerates)
HXLINE( 171)		if ((tps > 0)) {
HXLINE( 171)			::gge::framework::flixel::FlxG_obj::_updateFramerate = tps;
            		}
HXLINE( 172)		if ((fps > 0)) {
HXLINE( 172)			::gge::framework::flixel::FlxG_obj::_drawFramerate = fps;
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxG_obj,syncFramerates,(void))

bool FlxG_obj::_fullscreen;

bool FlxG_obj::set_fullscreen(bool value){
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_187_set_fullscreen)
HXLINE( 188)		::gge::framework::flixel::FlxG_obj::_fullscreen = value;
HXLINE( 190)		 ::gge::framework::flixel::FlxGame instance = ::gge::framework::flixel::FlxG_obj::game;
HXLINE( 191)		bool _hx_tmp;
HXDLIN( 191)		if (::hx::IsNotNull( instance )) {
HXLINE( 191)			_hx_tmp = ::hx::IsNotNull( instance->window );
            		}
            		else {
HXLINE( 191)			_hx_tmp = false;
            		}
HXDLIN( 191)		if (_hx_tmp) {
HXLINE( 192)			int _hx_tmp1;
HXDLIN( 192)			if (value) {
HXLINE( 192)				_hx_tmp1 = 2;
            			}
            			else {
HXLINE( 192)				_hx_tmp1 = 0;
            			}
HXDLIN( 192)			instance->window->setWindowMode(_hx_tmp1);
            		}
HXLINE( 196)		return value;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxG_obj,set_fullscreen,return )

Float FlxG_obj::elapsed;

Float FlxG_obj::interpolationAlpha;

int FlxG_obj::width;

int FlxG_obj::height;

int FlxG_obj::clientWidth;

int FlxG_obj::clientHeight;

Float FlxG_obj::scale;

Float FlxG_obj::offsetX;

Float FlxG_obj::offsetY;

bool FlxG_obj::letterbox;

void FlxG_obj::computeLetterbox(int clientWidth,int clientHeight,int logicalWidth,int logicalHeight){
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_267_computeLetterbox)
HXLINE( 268)		bool _hx_tmp;
HXDLIN( 268)		bool _hx_tmp1;
HXDLIN( 268)		bool _hx_tmp2;
HXDLIN( 268)		if ((clientWidth > 0)) {
HXLINE( 268)			_hx_tmp2 = (clientHeight <= 0);
            		}
            		else {
HXLINE( 268)			_hx_tmp2 = true;
            		}
HXDLIN( 268)		if (!(_hx_tmp2)) {
HXLINE( 268)			_hx_tmp1 = (logicalWidth <= 0);
            		}
            		else {
HXLINE( 268)			_hx_tmp1 = true;
            		}
HXDLIN( 268)		if (!(_hx_tmp1)) {
HXLINE( 268)			_hx_tmp = (logicalHeight <= 0);
            		}
            		else {
HXLINE( 268)			_hx_tmp = true;
            		}
HXDLIN( 268)		if (_hx_tmp) {
HXLINE( 269)			::gge::framework::flixel::FlxG_obj::scale = ( (Float)(1) );
HXLINE( 270)			::gge::framework::flixel::FlxG_obj::offsetX = ( (Float)(0) );
HXLINE( 271)			::gge::framework::flixel::FlxG_obj::offsetY = ( (Float)(0) );
HXLINE( 272)			return;
            		}
HXLINE( 276)		Float value = ::Math_obj::min((( (Float)(clientWidth) ) / ( (Float)(logicalWidth) )),(( (Float)(clientHeight) ) / ( (Float)(logicalHeight) )));
HXLINE( 277)		Float _hx_tmp3;
HXDLIN( 277)		bool _hx_tmp4;
HXDLIN( 277)		if (::Math_obj::isFinite(value)) {
HXLINE( 277)			_hx_tmp4 = (value > 0);
            		}
            		else {
HXLINE( 277)			_hx_tmp4 = false;
            		}
HXDLIN( 277)		if (_hx_tmp4) {
HXLINE( 277)			_hx_tmp3 = value;
            		}
            		else {
HXLINE( 277)			_hx_tmp3 = ( (Float)(1) );
            		}
HXDLIN( 277)		::gge::framework::flixel::FlxG_obj::scale = _hx_tmp3;
HXLINE( 278)		::gge::framework::flixel::FlxG_obj::offsetX = ((( (Float)(clientWidth) ) - (( (Float)(logicalWidth) ) * ::gge::framework::flixel::FlxG_obj::scale)) * ((Float)0.5));
HXLINE( 279)		::gge::framework::flixel::FlxG_obj::offsetY = ((( (Float)(clientHeight) ) - (( (Float)(logicalHeight) ) * ::gge::framework::flixel::FlxG_obj::scale)) * ((Float)0.5));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC4(FlxG_obj,computeLetterbox,(void))

int FlxG_obj::backgroundColor;

 ::gge::engine::graphic::Renderer FlxG_obj::renderer;

::cpp::UInt64 FlxG_obj::rendererHandle;

::Array< ::cpp::UInt64 > FlxG_obj::spriteBatch;

bool FlxG_obj::collectingFrameSprites;

 ::gge::framework::flixel::FlxState FlxG_obj::pendingState;

 ::gge::framework::flixel::FlxState FlxG_obj::pendingSubState;

bool FlxG_obj::closeSubStateRequested;

void FlxG_obj::switchState( ::gge::framework::flixel::FlxState next){
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_332_switchState)
HXLINE( 333)		bool _hx_tmp;
HXDLIN( 333)		if (::hx::IsNotNull( next )) {
HXLINE( 333)			_hx_tmp = next->destroyed;
            		}
            		else {
HXLINE( 333)			_hx_tmp = true;
            		}
HXDLIN( 333)		if (_hx_tmp) {
HXLINE( 333)			return;
            		}
HXLINE( 336)		if (::hx::IsInstanceEq( next,::gge::framework::flixel::FlxG_obj::state )) {
HXLINE( 336)			return;
            		}
HXLINE( 339)		 ::gge::framework::flixel::FlxState previous = ::gge::framework::flixel::FlxG_obj::pendingState;
HXLINE( 340)		bool _hx_tmp1;
HXDLIN( 340)		bool _hx_tmp2;
HXDLIN( 340)		if (::hx::IsNotNull( previous )) {
HXLINE( 340)			_hx_tmp2 = ::hx::IsInstanceNotEq( previous,next );
            		}
            		else {
HXLINE( 340)			_hx_tmp2 = false;
            		}
HXDLIN( 340)		if (_hx_tmp2) {
HXLINE( 340)			_hx_tmp1 = !(previous->destroyed);
            		}
            		else {
HXLINE( 340)			_hx_tmp1 = false;
            		}
HXDLIN( 340)		if (_hx_tmp1) {
HXLINE( 340)			previous->destroy();
            		}
HXLINE( 341)		::gge::framework::flixel::FlxG_obj::pendingState = next;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxG_obj,switchState,(void))

void FlxG_obj::openSubState( ::gge::framework::flixel::FlxState subState){
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_360_openSubState)
HXLINE( 361)		bool _hx_tmp;
HXDLIN( 361)		if (::hx::IsNotNull( subState )) {
HXLINE( 361)			_hx_tmp = subState->destroyed;
            		}
            		else {
HXLINE( 361)			_hx_tmp = true;
            		}
HXDLIN( 361)		if (_hx_tmp) {
HXLINE( 361)			return;
            		}
HXLINE( 362)		if (::hx::IsInstanceEq( ::gge::framework::flixel::FlxG_obj::pendingSubState,subState )) {
HXLINE( 362)			return;
            		}
HXLINE( 366)		 ::gge::framework::flixel::FlxState previous = ::gge::framework::flixel::FlxG_obj::pendingSubState;
HXLINE( 367)		bool _hx_tmp1;
HXDLIN( 367)		bool _hx_tmp2;
HXDLIN( 367)		if (::hx::IsNotNull( previous )) {
HXLINE( 367)			_hx_tmp2 = ::hx::IsInstanceNotEq( previous,subState );
            		}
            		else {
HXLINE( 367)			_hx_tmp2 = false;
            		}
HXDLIN( 367)		if (_hx_tmp2) {
HXLINE( 367)			_hx_tmp1 = !(previous->destroyed);
            		}
            		else {
HXLINE( 367)			_hx_tmp1 = false;
            		}
HXDLIN( 367)		if (_hx_tmp1) {
HXLINE( 368)			if (::Std_obj::isOfType(previous,::hx::ClassOf< ::gge::framework::flixel::FlxSubState >())) {
HXLINE( 369)				 ::gge::framework::flixel::FlxSubState prevSub = ( ( ::gge::framework::flixel::FlxSubState)(previous) );
HXLINE( 370)				 ::gge::framework::flixel::FlxState owner = prevSub->_parentState;
HXLINE( 371)				if (::hx::IsNotNull( owner )) {
HXLINE( 371)					owner->notifySubStateClosed(prevSub);
            				}
            			}
HXLINE( 373)			previous->destroy();
            		}
HXLINE( 375)		::gge::framework::flixel::FlxG_obj::pendingSubState = subState;
HXLINE( 378)		::gge::framework::flixel::FlxG_obj::closeSubStateRequested = false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxG_obj,openSubState,(void))

void FlxG_obj::closeSubState(){
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_383_closeSubState)
HXDLIN( 383)		::gge::framework::flixel::FlxG_obj::closeSubStateRequested = true;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(FlxG_obj,closeSubState,(void))

void FlxG_obj::cancelSubStateCloseRequest(){
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_389_cancelSubStateCloseRequest)
HXDLIN( 389)		::gge::framework::flixel::FlxG_obj::closeSubStateRequested = false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(FlxG_obj,cancelSubStateCloseRequest,(void))

void FlxG_obj::clearPendingSubState( ::gge::framework::flixel::FlxState subState){
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_395_clearPendingSubState)
HXDLIN( 395)		if (::hx::IsInstanceEq( ::gge::framework::flixel::FlxG_obj::pendingSubState,subState )) {
HXDLIN( 395)			::gge::framework::flixel::FlxG_obj::pendingSubState = null();
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxG_obj,clearPendingSubState,(void))

bool FlxG_obj::drawSprite(::cpp::UInt64 sprite){
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_399_drawSprite)
HXLINE( 400)		bool _hx_tmp;
HXDLIN( 400)		if ((( (int)(::gge::framework::flixel::FlxG_obj::rendererHandle) ) != 0)) {
HXLINE( 400)			_hx_tmp = (( (int)(sprite) ) == 0);
            		}
            		else {
HXLINE( 400)			_hx_tmp = true;
            		}
HXDLIN( 400)		if (_hx_tmp) {
HXLINE( 400)			return false;
            		}
HXLINE( 402)		::gge::framework::flixel::FlxG_obj::spriteBatch->push(sprite);
HXLINE( 403)		return true;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxG_obj,drawSprite,return )

bool FlxG_obj::flushSpriteBatch(){
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_407_flushSpriteBatch)
HXLINE( 408)		bool result = true;
HXLINE( 413)		::gge::framework::flixel::FlxSprite_obj::syncPendingTextures();
HXLINE( 414)		::gge::framework::flixel::FlxObject_obj::syncPendingPositions();
HXLINE( 415)		::gge::framework::flixel::FlxSprite_obj::syncPendingProperties();
HXLINE( 417)		if ((::gge::framework::flixel::FlxG_obj::spriteBatch->length > 0)) {
HXLINE( 418)			::cpp::UInt64 target = ::gge::framework::flixel::FlxG_obj::rendererHandle;
HXLINE( 419)			if ((( (int)(target) ) == 0)) {
HXLINE( 420)				::gge::framework::flixel::FlxG_obj::spriteBatch->resize(0);
HXLINE( 421)				result = false;
            			}
            			else {
HXLINE( 423)				::cpp::Pointer< ::cpp::UInt64 > tmp = ( (::cpp::Pointer< ::cpp::UInt64 >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxG_obj::spriteBatch,0)) );
HXDLIN( 423)				result = (abiRender2DDrawSprites(target,tmp,( (unsigned int)(::gge::framework::flixel::FlxG_obj::spriteBatch->length) )) >= 0);
HXLINE( 424)				::gge::framework::flixel::FlxG_obj::spriteBatch->resize(0);
            			}
            		}
HXLINE( 430)		::gge::framework::flixel::FlxG_obj::flushTextQueue();
HXLINE( 431)		return result;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(FlxG_obj,flushSpriteBatch,return )

void FlxG_obj::beginFrameSpriteBatch(){
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_435_beginFrameSpriteBatch)
HXLINE( 436)		::gge::framework::flixel::FlxG_obj::flushSpriteBatch();
HXLINE( 437)		::gge::framework::flixel::FlxG_obj::collectingFrameSprites = true;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(FlxG_obj,beginFrameSpriteBatch,(void))

bool FlxG_obj::endFrameSpriteBatch(){
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_441_endFrameSpriteBatch)
HXLINE( 442)		::gge::framework::flixel::FlxG_obj::collectingFrameSprites = false;
HXLINE( 443)		return ::gge::framework::flixel::FlxG_obj::flushSpriteBatch();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(FlxG_obj,endFrameSpriteBatch,return )

bool FlxG_obj::shouldFlushSpriteBatch(){
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_448_shouldFlushSpriteBatch)
HXDLIN( 448)		return !(::gge::framework::flixel::FlxG_obj::collectingFrameSprites);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(FlxG_obj,shouldFlushSpriteBatch,return )

 ::haxe::ds::StringMap FlxG_obj::textFormats;

::Array< int > FlxG_obj::textBrushColors;

::Array< ::cpp::UInt64 > FlxG_obj::textBrushHandles;

::Array< int > FlxG_obj::textBrushTable;

int FlxG_obj::textBrushMask;

int FlxG_obj::textFormatCacheHits;

int FlxG_obj::textFormatCacheMisses;

int FlxG_obj::textResourceGeneration;

::Array< ::Dynamic> FlxG_obj::textQueueLayouts;

::Array< ::cpp::UInt64 > FlxG_obj::textQueueHandles;

::Array< ::cpp::UInt64 > FlxG_obj::textQueueBrushes;

::Array< float > FlxG_obj::textQueueX;

::Array< float > FlxG_obj::textQueueY;

::Array< unsigned char > FlxG_obj::textQueueGradientFlags;

::Array< unsigned int > FlxG_obj::textQueueGradientBottom;

::Array< unsigned int > FlxG_obj::textQueueGradientTop;

::Array< int > FlxG_obj::textQueueTransformOffsets;

::Array< float > FlxG_obj::textQueueTransforms;

::Array< ::Dynamic> FlxG_obj::liveTextLayouts;

::Array< ::cpp::UInt64 > FlxG_obj::textBatchLayouts;

::Array< ::cpp::UInt64 > FlxG_obj::textBatchBrushes;

::Array< float > FlxG_obj::textBatchX;

::Array< float > FlxG_obj::textBatchY;

int FlxG_obj::textQueueFlushCount;

int FlxG_obj::textQueueTransformedItemCount;

void FlxG_obj::queueTextLayout( ::gge::engine::graphic::TextLayout layout,::cpp::UInt64 brush,Float x,Float y,::hx::Null< int >  __o_gradientBottom,::hx::Null< int >  __o_gradientTop,::hx::Null< bool >  __o_hasGradient, ::gge::framework::flixel::math::FlxMatrix transform){
            		int gradientBottom = __o_gradientBottom.Default(0);
            		int gradientTop = __o_gradientTop.Default(0);
            		bool hasGradient = __o_hasGradient.Default(false);
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_522_queueTextLayout)
HXLINE( 523)		bool _hx_tmp;
HXDLIN( 523)		bool _hx_tmp1;
HXDLIN( 523)		if (::hx::IsNotNull( layout )) {
HXLINE( 523)			_hx_tmp1 = (( (int)(layout->get_handle()) ) == 0);
            		}
            		else {
HXLINE( 523)			_hx_tmp1 = true;
            		}
HXDLIN( 523)		if (!(_hx_tmp1)) {
HXLINE( 523)			_hx_tmp = (( (int)(brush) ) == 0);
            		}
            		else {
HXLINE( 523)			_hx_tmp = true;
            		}
HXDLIN( 523)		if (_hx_tmp) {
HXLINE( 523)			return;
            		}
HXLINE( 525)		::gge::framework::flixel::FlxG_obj::textQueueLayouts->push(layout);
HXLINE( 526)		::gge::framework::flixel::FlxG_obj::textQueueBrushes->push(brush);
HXLINE( 527)		::gge::framework::flixel::FlxG_obj::textQueueX->push(x);
HXLINE( 528)		::gge::framework::flixel::FlxG_obj::textQueueY->push(y);
HXLINE( 529)		unsigned char _hx_tmp2;
HXDLIN( 529)		if (hasGradient) {
HXLINE( 529)			_hx_tmp2 = ( (unsigned char)(1) );
            		}
            		else {
HXLINE( 529)			_hx_tmp2 = ( (unsigned char)(0) );
            		}
HXDLIN( 529)		::gge::framework::flixel::FlxG_obj::textQueueGradientFlags->push(_hx_tmp2);
HXLINE( 530)		::gge::framework::flixel::FlxG_obj::textQueueGradientBottom->push(gradientBottom);
HXLINE( 531)		::gge::framework::flixel::FlxG_obj::textQueueGradientTop->push(gradientTop);
HXLINE( 532)		if (::hx::IsNotNull( transform )) {
HXLINE( 533)			::gge::framework::flixel::FlxG_obj::textQueueTransformOffsets->push(::gge::framework::flixel::FlxG_obj::textQueueTransforms->length);
HXLINE( 534)			::gge::framework::flixel::FlxG_obj::textQueueTransforms->push(transform->m11);
HXLINE( 535)			::gge::framework::flixel::FlxG_obj::textQueueTransforms->push(transform->m12);
HXLINE( 536)			::gge::framework::flixel::FlxG_obj::textQueueTransforms->push(transform->m21);
HXLINE( 537)			::gge::framework::flixel::FlxG_obj::textQueueTransforms->push(transform->m22);
HXLINE( 538)			::gge::framework::flixel::FlxG_obj::textQueueTransforms->push(transform->dx);
HXLINE( 539)			::gge::framework::flixel::FlxG_obj::textQueueTransforms->push(transform->dy);
            		}
            		else {
HXLINE( 541)			::gge::framework::flixel::FlxG_obj::textQueueTransformOffsets->push(-1);
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC8(FlxG_obj,queueTextLayout,(void))

void FlxG_obj::queueTextLayoutOffsets( ::gge::engine::graphic::TextLayout layout,::cpp::UInt64 brush,Float x,Float y,::Array< Float > offsets, ::gge::framework::flixel::math::FlxMatrix transform){
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_547_queueTextLayoutOffsets)
HXLINE( 548)		bool _hx_tmp;
HXDLIN( 548)		bool _hx_tmp1;
HXDLIN( 548)		bool _hx_tmp2;
HXDLIN( 548)		if (::hx::IsNotNull( layout )) {
HXLINE( 548)			_hx_tmp2 = (( (int)(layout->get_handle()) ) == 0);
            		}
            		else {
HXLINE( 548)			_hx_tmp2 = true;
            		}
HXDLIN( 548)		if (!(_hx_tmp2)) {
HXLINE( 548)			_hx_tmp1 = (( (int)(brush) ) == 0);
            		}
            		else {
HXLINE( 548)			_hx_tmp1 = true;
            		}
HXDLIN( 548)		if (!(_hx_tmp1)) {
HXLINE( 548)			_hx_tmp = ::hx::IsNull( offsets );
            		}
            		else {
HXLINE( 548)			_hx_tmp = true;
            		}
HXDLIN( 548)		if (_hx_tmp) {
HXLINE( 548)			return;
            		}
HXLINE( 549)		if (!(::Math_obj::isFinite(x))) {
HXLINE( 549)			x = ( (Float)(0) );
            		}
HXLINE( 550)		if (!(::Math_obj::isFinite(y))) {
HXLINE( 550)			y = ( (Float)(0) );
            		}
HXLINE( 552)		int index = 0;
HXLINE( 553)		while(((index + 1) < offsets->length)){
HXLINE( 554)			Float dx = offsets->__get(index);
HXLINE( 555)			Float dy = offsets->__get((index + 1));
HXLINE( 556)			index = (index + 2);
HXLINE( 557)			bool _hx_tmp3;
HXDLIN( 557)			if (::Math_obj::isFinite(dx)) {
HXLINE( 557)				_hx_tmp3 = !(::Math_obj::isFinite(dy));
            			}
            			else {
HXLINE( 557)				_hx_tmp3 = true;
            			}
HXDLIN( 557)			if (_hx_tmp3) {
HXLINE( 557)				continue;
            			}
HXLINE( 558)			::gge::framework::flixel::FlxG_obj::queueTextLayout(layout,brush,(x + dx),(y + dy),0,0,false,transform);
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC6(FlxG_obj,queueTextLayoutOffsets,(void))

void FlxG_obj::flushTextQueue(){
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_607_flushTextQueue)
HXLINE( 608)		int count = ::gge::framework::flixel::FlxG_obj::textQueueLayouts->length;
HXLINE( 609)		if ((count == 0)) {
HXLINE( 609)			return;
            		}
HXLINE( 611)		::cpp::UInt64 target = ::gge::framework::flixel::FlxG_obj::rendererHandle;
HXLINE( 612)		if ((( (int)(target) ) != 0)) {
HXLINE( 614)			::gge::framework::flixel::FlxG_obj::textQueueHandles->resize(0);
HXLINE( 615)			int write = 0;
HXLINE( 616)			int transformedCount = 0;
HXLINE( 617)			{
HXLINE( 617)				int _g = 0;
HXDLIN( 617)				while((_g < count)){
HXLINE( 617)					_g = (_g + 1);
HXDLIN( 617)					int index = (_g - 1);
HXLINE( 618)					 ::gge::engine::graphic::TextLayout layout = ::gge::framework::flixel::FlxG_obj::textQueueLayouts->__get(index).StaticCast<  ::gge::engine::graphic::TextLayout >();
HXLINE( 619)					bool _hx_tmp;
HXDLIN( 619)					if (::hx::IsNotNull( layout )) {
HXLINE( 619)						_hx_tmp = (( (int)(layout->get_handle()) ) == 0);
            					}
            					else {
HXLINE( 619)						_hx_tmp = true;
            					}
HXDLIN( 619)					if (_hx_tmp) {
HXLINE( 619)						continue;
            					}
HXLINE( 621)					::gge::framework::flixel::FlxG_obj::textQueueHandles->push(layout->get_handle());
HXLINE( 622)					::gge::framework::flixel::FlxG_obj::textQueueBrushes[write] = ::gge::framework::flixel::FlxG_obj::textQueueBrushes->__get(index);
HXLINE( 623)					::gge::framework::flixel::FlxG_obj::textQueueX[write] = ::gge::framework::flixel::FlxG_obj::textQueueX->__get(index);
HXLINE( 624)					::gge::framework::flixel::FlxG_obj::textQueueY[write] = ::gge::framework::flixel::FlxG_obj::textQueueY->__get(index);
HXLINE( 625)					::gge::framework::flixel::FlxG_obj::textQueueGradientFlags[write] = ::gge::framework::flixel::FlxG_obj::textQueueGradientFlags->__get(index);
HXLINE( 626)					::gge::framework::flixel::FlxG_obj::textQueueGradientBottom[write] = ::gge::framework::flixel::FlxG_obj::textQueueGradientBottom->__get(index);
HXLINE( 627)					::gge::framework::flixel::FlxG_obj::textQueueGradientTop[write] = ::gge::framework::flixel::FlxG_obj::textQueueGradientTop->__get(index);
HXLINE( 628)					int transformOffset = ::gge::framework::flixel::FlxG_obj::textQueueTransformOffsets->__get(index);
HXLINE( 629)					::gge::framework::flixel::FlxG_obj::textQueueTransformOffsets[write] = transformOffset;
HXLINE( 630)					if ((transformOffset >= 0)) {
HXLINE( 630)						transformedCount = (transformedCount + 1);
            					}
HXLINE( 631)					write = (write + 1);
            				}
            			}
HXLINE( 634)			if ((write > 0)) {
HXLINE( 635)				::gge::framework::flixel::FlxG_obj::textQueueFlushCount++;
HXLINE( 636)				::gge::framework::flixel::FlxG_obj::textQueueTransformedItemCount = (::gge::framework::flixel::FlxG_obj::textQueueTransformedItemCount + transformedCount);
HXLINE( 637)				if ((transformedCount > 0)) {
HXLINE( 639)					::cpp::Pointer< ::cpp::UInt64 > tmp = ( (::cpp::Pointer< ::cpp::UInt64 >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxG_obj::textQueueHandles,0)) );
HXLINE( 640)					::cpp::Pointer< ::cpp::UInt64 > tmp1 = ( (::cpp::Pointer< ::cpp::UInt64 >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxG_obj::textQueueBrushes,0)) );
HXLINE( 641)					::cpp::Pointer< float > tmp2 = ( (::cpp::Pointer< float >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxG_obj::textQueueX,0)) );
HXLINE( 642)					::cpp::Pointer< float > tmp3 = ( (::cpp::Pointer< float >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxG_obj::textQueueY,0)) );
HXLINE( 643)					::cpp::Pointer< unsigned char > tmp4 = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxG_obj::textQueueGradientFlags,0)) );
HXLINE( 644)					::cpp::Pointer< unsigned int > tmp5 = ( (::cpp::Pointer< unsigned int >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxG_obj::textQueueGradientBottom,0)) );
HXLINE( 645)					::cpp::Pointer< unsigned int > tmp6 = ( (::cpp::Pointer< unsigned int >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxG_obj::textQueueGradientTop,0)) );
HXLINE( 646)					::cpp::Pointer< int > tmp7 = ( (::cpp::Pointer< int >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxG_obj::textQueueTransformOffsets,0)) );
HXLINE( 647)					::cpp::Pointer< float > tmp8 = ( (::cpp::Pointer< float >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxG_obj::textQueueTransforms,0)) );
HXLINE( 638)					abiRender2DDrawTextLayoutsGradientTransformed(target,tmp,tmp1,tmp2,tmp3,tmp4,tmp5,tmp6,tmp7,tmp8,( (unsigned int)(write) ),0);
            				}
            				else {
HXLINE( 651)					::cpp::Pointer< ::cpp::UInt64 > tmp9 = ( (::cpp::Pointer< ::cpp::UInt64 >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxG_obj::textQueueHandles,0)) );
HXLINE( 652)					::cpp::Pointer< ::cpp::UInt64 > tmp10 = ( (::cpp::Pointer< ::cpp::UInt64 >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxG_obj::textQueueBrushes,0)) );
HXLINE( 653)					::cpp::Pointer< float > tmp11 = ( (::cpp::Pointer< float >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxG_obj::textQueueX,0)) );
HXLINE( 654)					::cpp::Pointer< float > tmp12 = ( (::cpp::Pointer< float >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxG_obj::textQueueY,0)) );
HXLINE( 655)					::cpp::Pointer< unsigned char > tmp13 = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxG_obj::textQueueGradientFlags,0)) );
HXLINE( 656)					::cpp::Pointer< unsigned int > tmp14 = ( (::cpp::Pointer< unsigned int >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxG_obj::textQueueGradientBottom,0)) );
HXLINE( 657)					::cpp::Pointer< unsigned int > tmp15 = ( (::cpp::Pointer< unsigned int >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxG_obj::textQueueGradientTop,0)) );
HXLINE( 650)					abiRender2DDrawTextLayoutsGradient(target,tmp9,tmp10,tmp11,tmp12,tmp13,tmp14,tmp15,( (unsigned int)(write) ),0);
            				}
            			}
            		}
HXLINE( 663)		::gge::framework::flixel::FlxG_obj::textQueueLayouts->resize(0);
HXLINE( 664)		::gge::framework::flixel::FlxG_obj::textQueueHandles->resize(0);
HXLINE( 665)		::gge::framework::flixel::FlxG_obj::textQueueBrushes->resize(0);
HXLINE( 666)		::gge::framework::flixel::FlxG_obj::textQueueX->resize(0);
HXLINE( 667)		::gge::framework::flixel::FlxG_obj::textQueueY->resize(0);
HXLINE( 668)		::gge::framework::flixel::FlxG_obj::textQueueGradientFlags->resize(0);
HXLINE( 669)		::gge::framework::flixel::FlxG_obj::textQueueGradientBottom->resize(0);
HXLINE( 670)		::gge::framework::flixel::FlxG_obj::textQueueGradientTop->resize(0);
HXLINE( 671)		::gge::framework::flixel::FlxG_obj::textQueueTransformOffsets->resize(0);
HXLINE( 672)		::gge::framework::flixel::FlxG_obj::textQueueTransforms->resize(0);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(FlxG_obj,flushTextQueue,(void))

void FlxG_obj::registerTextLayout( ::gge::engine::graphic::TextLayout layout){
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_677_registerTextLayout)
HXDLIN( 677)		if (::hx::IsNotNull( layout )) {
HXDLIN( 677)			::gge::framework::flixel::FlxG_obj::liveTextLayouts->push(layout);
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxG_obj,registerTextLayout,(void))

void FlxG_obj::unregisterTextLayout( ::gge::engine::graphic::TextLayout layout){
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_680_unregisterTextLayout)
HXLINE( 681)		if (::hx::IsNull( layout )) {
HXLINE( 681)			return;
            		}
HXLINE( 682)		int index = ::gge::framework::flixel::FlxG_obj::liveTextLayouts->indexOf(layout,null());
HXLINE( 683)		if ((index >= 0)) {
HXLINE( 683)			::gge::framework::flixel::FlxG_obj::liveTextLayouts->removeRange(index,1);
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxG_obj,unregisterTextLayout,(void))

 ::gge::engine::graphic::TextFormat FlxG_obj::acquireTextFormat(::String font,Float size,int alignment,::hx::Null< bool >  __o_wordWrap,::hx::Null< int >  __o_weight,::hx::Null< int >  __o_style){
            		bool wordWrap = __o_wordWrap.Default(true);
            		int weight = __o_weight.Default(400);
            		int style = __o_style.Default(0);
            	HX_GC_STACKFRAME(&_hx_pos_63807ca87e4868ab_694_acquireTextFormat)
HXLINE( 695)		 ::gge::engine::graphic::Renderer target = ::gge::framework::flixel::FlxG_obj::renderer;
HXLINE( 696)		if (::hx::IsNull( target )) {
HXLINE( 696)			return null();
            		}
HXLINE( 697)		bool _hx_tmp;
HXDLIN( 697)		bool _hx_tmp1;
HXDLIN( 697)		if (::hx::IsNotNull( font )) {
HXLINE( 697)			_hx_tmp1 = (font.length == 0);
            		}
            		else {
HXLINE( 697)			_hx_tmp1 = true;
            		}
HXDLIN( 697)		if (!(_hx_tmp1)) {
HXLINE( 697)			_hx_tmp = !(target->hasFontFamily(font));
            		}
            		else {
HXLINE( 697)			_hx_tmp = true;
            		}
HXDLIN( 697)		if (_hx_tmp) {
HXLINE( 697)			return null();
            		}
HXLINE( 699)		if (::hx::IsNull( ::gge::framework::flixel::FlxG_obj::textFormats )) {
HXLINE( 699)			::gge::framework::flixel::FlxG_obj::textFormats =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            		}
HXLINE( 700)		int key;
HXDLIN( 700)		if (wordWrap) {
HXLINE( 700)			key = 1;
            		}
            		else {
HXLINE( 700)			key = 0;
            		}
HXDLIN( 700)		::String key1 = ((((((((((font + HX_("|",7c,00,00,00)) + size) + HX_("|",7c,00,00,00)) + alignment) + HX_("|",7c,00,00,00)) + key) + HX_("|",7c,00,00,00)) + weight) + HX_("|",7c,00,00,00)) + style);
HXLINE( 701)		 ::gge::engine::graphic::TextFormat format = ( ( ::gge::engine::graphic::TextFormat)(::gge::framework::flixel::FlxG_obj::textFormats->get(key1)) );
HXLINE( 702)		bool _hx_tmp2;
HXDLIN( 702)		if (::hx::IsNotNull( format )) {
HXLINE( 702)			if (format->get_isValid()) {
HXLINE( 702)				_hx_tmp2 = (( (int)(format->get_handle()) ) == 0);
            			}
            			else {
HXLINE( 702)				_hx_tmp2 = true;
            			}
            		}
            		else {
HXLINE( 702)			_hx_tmp2 = false;
            		}
HXDLIN( 702)		if (_hx_tmp2) {
HXLINE( 704)			format->destroy();
HXLINE( 705)			::gge::framework::flixel::FlxG_obj::textFormats->remove(key1);
HXLINE( 706)			format = null();
            		}
HXLINE( 708)		if (::hx::IsNotNull( format )) {
HXLINE( 709)			::gge::framework::flixel::FlxG_obj::textFormatCacheHits++;
HXLINE( 710)			return format;
            		}
HXLINE( 713)		::gge::framework::flixel::FlxG_obj::textFormatCacheMisses++;
HXLINE( 714)		format = target->createTextFormat(font,size,weight,style,null(),null());
HXLINE( 715)		if (::hx::IsNull( format )) {
HXLINE( 715)			return null();
            		}
HXLINE( 717)		format->setAlignment(alignment);
HXLINE( 719)		int _hx_tmp3;
HXDLIN( 719)		if (wordWrap) {
HXLINE( 719)			_hx_tmp3 = 0;
            		}
            		else {
HXLINE( 719)			_hx_tmp3 = 1;
            		}
HXDLIN( 719)		format->setWordWrapping(_hx_tmp3);
HXLINE( 720)		::gge::framework::flixel::FlxG_obj::textFormats->set(key1,format);
HXLINE( 721)		return format;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC6(FlxG_obj,acquireTextFormat,return )

void FlxG_obj::rebuildTextBrushTable(int minCapacity){
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_724_rebuildTextBrushTable)
HXLINE( 725)		int size = 1024;
HXLINE( 726)		while((size < minCapacity)){
HXLINE( 726)			size = (size << 1);
            		}
HXLINE( 727)		::gge::framework::flixel::FlxG_obj::textBrushTable = ::Array_obj< int >::__new(0);
HXLINE( 728)		::gge::framework::flixel::FlxG_obj::textBrushTable->resize(size);
HXLINE( 729)		::gge::framework::flixel::FlxG_obj::textBrushMask = (size - 1);
HXLINE( 730)		{
HXLINE( 730)			int _g = 0;
HXDLIN( 730)			int _g1 = ::gge::framework::flixel::FlxG_obj::textBrushColors->length;
HXDLIN( 730)			while((_g < _g1)){
HXLINE( 730)				_g = (_g + 1);
HXDLIN( 730)				int index = (_g - 1);
HXLINE( 731)				int slot = (::hx::UShr((::gge::framework::flixel::FlxG_obj::textBrushColors->__get(index) * (int)2135587861),16) & ::gge::framework::flixel::FlxG_obj::textBrushMask);
HXLINE( 732)				while((::gge::framework::flixel::FlxG_obj::textBrushTable->__get(slot) != 0)){
HXLINE( 732)					slot = ((slot + 1) & ::gge::framework::flixel::FlxG_obj::textBrushMask);
            				}
HXLINE( 733)				::gge::framework::flixel::FlxG_obj::textBrushTable[slot] = (index + 1);
            			}
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxG_obj,rebuildTextBrushTable,(void))

::cpp::UInt64 FlxG_obj::acquireTextBrush(int color){
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_738_acquireTextBrush)
HXLINE( 739)		 ::gge::engine::graphic::Renderer target = ::gge::framework::flixel::FlxG_obj::renderer;
HXLINE( 740)		if (::hx::IsNull( target )) {
HXLINE( 740)			return ( (::cpp::UInt64)(0) );
            		}
HXLINE( 744)		if (::hx::IsNull( ::gge::framework::flixel::FlxG_obj::textBrushColors )) {
HXLINE( 745)			::gge::framework::flixel::FlxG_obj::textBrushColors = ::Array_obj< int >::__new(0);
HXLINE( 746)			::gge::framework::flixel::FlxG_obj::textBrushHandles = ::Array_obj< ::cpp::UInt64 >::__new(0);
HXLINE( 747)			::gge::framework::flixel::FlxG_obj::rebuildTextBrushTable(1024);
            		}
HXLINE( 749)		int slot = (::hx::UShr((color * (int)2135587861),16) & ::gge::framework::flixel::FlxG_obj::textBrushMask);
HXLINE( 750)		while(true){
HXLINE( 751)			int entry = ::gge::framework::flixel::FlxG_obj::textBrushTable->__get(slot);
HXLINE( 752)			if ((entry == 0)) {
HXLINE( 752)				goto _hx_goto_27;
            			}
HXLINE( 753)			int index = (entry - 1);
HXLINE( 754)			bool _hx_tmp;
HXDLIN( 754)			if ((::gge::framework::flixel::FlxG_obj::textBrushColors->__get(index) == color)) {
HXLINE( 754)				_hx_tmp = (( (int)(::gge::framework::flixel::FlxG_obj::textBrushHandles->__get(index)) ) != 0);
            			}
            			else {
HXLINE( 754)				_hx_tmp = false;
            			}
HXDLIN( 754)			if (_hx_tmp) {
HXLINE( 755)				return ::gge::framework::flixel::FlxG_obj::textBrushHandles->__get(index);
            			}
HXLINE( 757)			slot = ((slot + 1) & ::gge::framework::flixel::FlxG_obj::textBrushMask);
            		}
            		_hx_goto_27:;
HXLINE( 764)		::cpp::UInt64 brush = target->createSolidColorBrush((( (Float)(((color >> 16) & 255)) ) / ( (Float)(255) )),(( (Float)(((color >> 8) & 255)) ) / ( (Float)(255) )),(( (Float)((color & 255)) ) / ( (Float)(255) )),(( (Float)((::hx::UShr(color,24) & 255)) ) / ( (Float)(255) )));
HXLINE( 765)		if ((( (int)(brush) ) != 0)) {
HXLINE( 766)			if ((((::gge::framework::flixel::FlxG_obj::textBrushColors->length + 1) * 2) >= ::gge::framework::flixel::FlxG_obj::textBrushTable->length)) {
HXLINE( 767)				::gge::framework::flixel::FlxG_obj::rebuildTextBrushTable((::gge::framework::flixel::FlxG_obj::textBrushTable->length * 2));
            			}
HXLINE( 769)			::gge::framework::flixel::FlxG_obj::textBrushColors->push(color);
HXLINE( 770)			::gge::framework::flixel::FlxG_obj::textBrushHandles->push(brush);
HXLINE( 771)			int newIndex = (::gge::framework::flixel::FlxG_obj::textBrushColors->length - 1);
HXLINE( 772)			int insertSlot = (::hx::UShr((color * (int)2135587861),16) & ::gge::framework::flixel::FlxG_obj::textBrushMask);
HXLINE( 773)			while((::gge::framework::flixel::FlxG_obj::textBrushTable->__get(insertSlot) != 0)){
HXLINE( 773)				insertSlot = ((insertSlot + 1) & ::gge::framework::flixel::FlxG_obj::textBrushMask);
            			}
HXLINE( 774)			::gge::framework::flixel::FlxG_obj::textBrushTable[insertSlot] = (newIndex + 1);
            		}
HXLINE( 777)		return brush;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxG_obj,acquireTextBrush,return )

void FlxG_obj::releaseTextResources(){
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_781_releaseTextResources)
HXLINE( 782)		::gge::framework::flixel::FlxG_obj::textResourceGeneration++;
HXLINE( 784)		{
HXLINE( 784)			int _g = 0;
HXDLIN( 784)			::Array< ::Dynamic> _g1 = ::gge::framework::flixel::FlxG_obj::liveTextLayouts;
HXDLIN( 784)			while((_g < _g1->length)){
HXLINE( 784)				 ::gge::engine::graphic::TextLayout layout = _g1->__get(_g).StaticCast<  ::gge::engine::graphic::TextLayout >();
HXDLIN( 784)				_g = (_g + 1);
HXLINE( 785)				if (::hx::IsNotNull( layout )) {
HXLINE( 785)					layout->destroy();
            				}
            			}
            		}
HXLINE( 787)		::gge::framework::flixel::FlxG_obj::liveTextLayouts->resize(0);
HXLINE( 788)		::gge::framework::flixel::FlxG_obj::textQueueLayouts->resize(0);
HXLINE( 789)		::gge::framework::flixel::FlxG_obj::textQueueHandles->resize(0);
HXLINE( 790)		::gge::framework::flixel::FlxG_obj::textQueueBrushes->resize(0);
HXLINE( 791)		::gge::framework::flixel::FlxG_obj::textQueueX->resize(0);
HXLINE( 792)		::gge::framework::flixel::FlxG_obj::textQueueY->resize(0);
HXLINE( 793)		::gge::framework::flixel::FlxG_obj::textQueueGradientFlags->resize(0);
HXLINE( 794)		::gge::framework::flixel::FlxG_obj::textQueueGradientBottom->resize(0);
HXLINE( 795)		::gge::framework::flixel::FlxG_obj::textQueueGradientTop->resize(0);
HXLINE( 796)		::gge::framework::flixel::FlxG_obj::textQueueTransformOffsets->resize(0);
HXLINE( 797)		::gge::framework::flixel::FlxG_obj::textQueueTransforms->resize(0);
HXLINE( 798)		::gge::framework::flixel::FlxG_obj::textBatchLayouts->resize(0);
HXLINE( 799)		::gge::framework::flixel::FlxG_obj::textBatchBrushes->resize(0);
HXLINE( 800)		::gge::framework::flixel::FlxG_obj::textBatchX->resize(0);
HXLINE( 801)		::gge::framework::flixel::FlxG_obj::textBatchY->resize(0);
HXLINE( 803)		if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::textFormats )) {
HXLINE( 804)			{
HXLINE( 804)				 ::Dynamic format = ::gge::framework::flixel::FlxG_obj::textFormats->iterator();
HXDLIN( 804)				while(( (bool)(format->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE( 804)					 ::gge::engine::graphic::TextFormat format1 = ( ( ::gge::engine::graphic::TextFormat)(format->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) );
HXLINE( 805)					if (::hx::IsNotNull( format1 )) {
HXLINE( 805)						format1->destroy();
            					}
            				}
            			}
HXLINE( 807)			::gge::framework::flixel::FlxG_obj::textFormats = null();
            		}
HXLINE( 810)		if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::textBrushHandles )) {
HXLINE( 811)			{
HXLINE( 811)				int _g2 = 0;
HXDLIN( 811)				::Array< ::cpp::UInt64 > _g3 = ::gge::framework::flixel::FlxG_obj::textBrushHandles;
HXDLIN( 811)				while((_g2 < _g3->length)){
HXLINE( 811)					::cpp::UInt64 brush = _g3->__get(_g2);
HXDLIN( 811)					_g2 = (_g2 + 1);
HXLINE( 812)					if ((( (int)(brush) ) != 0)) {
HXLINE( 812)						::gge::engine::graphic::Renderer_obj::releaseCom(brush);
            					}
            				}
            			}
HXLINE( 814)			::gge::framework::flixel::FlxG_obj::textBrushColors = null();
HXLINE( 815)			::gge::framework::flixel::FlxG_obj::textBrushHandles = null();
HXLINE( 816)			::gge::framework::flixel::FlxG_obj::textBrushTable = null();
HXLINE( 817)			::gge::framework::flixel::FlxG_obj::textBrushMask = 0;
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(FlxG_obj,releaseTextResources,(void))


FlxG_obj::FlxG_obj()
{
}

bool FlxG_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"game") ) { outValue = ( game ); return true; }
		if (HX_FIELD_EQ(inName,"keys") ) { outValue = ( keys ); return true; }
		if (HX_FIELD_EQ(inName,"save") ) { outValue = ( save ); return true; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"state") ) { outValue = ( state ); return true; }
		if (HX_FIELD_EQ(inName,"mouse") ) { outValue = ( mouse ); return true; }
		if (HX_FIELD_EQ(inName,"sound") ) { outValue = ( sound ); return true; }
		if (HX_FIELD_EQ(inName,"width") ) { outValue = ( width ); return true; }
		if (HX_FIELD_EQ(inName,"scale") ) { outValue = ( scale ); return true; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"camera") ) { outValue = ( camera ); return true; }
		if (HX_FIELD_EQ(inName,"bitmap") ) { outValue = ( bitmap ); return true; }
		if (HX_FIELD_EQ(inName,"inputs") ) { outValue = ( inputs ); return true; }
		if (HX_FIELD_EQ(inName,"height") ) { outValue = ( height ); return true; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"cameras") ) { outValue = ( cameras ); return true; }
		if (HX_FIELD_EQ(inName,"signals") ) { outValue = ( signals ); return true; }
		if (HX_FIELD_EQ(inName,"elapsed") ) { outValue = ( elapsed ); return true; }
		if (HX_FIELD_EQ(inName,"offsetX") ) { outValue = ( offsetX ); return true; }
		if (HX_FIELD_EQ(inName,"offsetY") ) { outValue = ( offsetY ); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"camera3D") ) { outValue = ( camera3D ); return true; }
		if (HX_FIELD_EQ(inName,"lights3D") ) { outValue = ( lights3D ); return true; }
		if (HX_FIELD_EQ(inName,"gamepads") ) { outValue = ( gamepads ); return true; }
		if (HX_FIELD_EQ(inName,"initSave") ) { outValue = initSave_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"renderer") ) { outValue = ( renderer ); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"autoPause") ) { outValue = ( autoPause ); return true; }
		if (HX_FIELD_EQ(inName,"letterbox") ) { outValue = ( letterbox ); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"drawSprite") ) { outValue = drawSprite_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"textQueueX") ) { outValue = ( textQueueX ); return true; }
		if (HX_FIELD_EQ(inName,"textQueueY") ) { outValue = ( textQueueY ); return true; }
		if (HX_FIELD_EQ(inName,"textBatchX") ) { outValue = ( textBatchX ); return true; }
		if (HX_FIELD_EQ(inName,"textBatchY") ) { outValue = ( textBatchY ); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"_fullscreen") ) { outValue = ( _fullscreen ); return true; }
		if (HX_FIELD_EQ(inName,"clientWidth") ) { outValue = ( clientWidth ); return true; }
		if (HX_FIELD_EQ(inName,"spriteBatch") ) { outValue = ( spriteBatch ); return true; }
		if (HX_FIELD_EQ(inName,"switchState") ) { outValue = switchState_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"textFormats") ) { outValue = ( textFormats ); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"clientHeight") ) { outValue = ( clientHeight ); return true; }
		if (HX_FIELD_EQ(inName,"pendingState") ) { outValue = ( pendingState ); return true; }
		if (HX_FIELD_EQ(inName,"openSubState") ) { outValue = openSubState_dyn(); return true; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"closeSubState") ) { outValue = closeSubState_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"textBrushMask") ) { outValue = ( textBrushMask ); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"_drawFramerate") ) { outValue = ( _drawFramerate ); return true; }
		if (HX_FIELD_EQ(inName,"syncFramerates") ) { outValue = syncFramerates_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"set_fullscreen") ) { outValue = set_fullscreen_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"rendererHandle") ) { outValue = ( rendererHandle ); return true; }
		if (HX_FIELD_EQ(inName,"textBrushTable") ) { outValue = ( textBrushTable ); return true; }
		if (HX_FIELD_EQ(inName,"flushTextQueue") ) { outValue = flushTextQueue_dyn(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"backgroundColor") ) { outValue = ( backgroundColor ); return true; }
		if (HX_FIELD_EQ(inName,"pendingSubState") ) { outValue = ( pendingSubState ); return true; }
		if (HX_FIELD_EQ(inName,"textBrushColors") ) { outValue = ( textBrushColors ); return true; }
		if (HX_FIELD_EQ(inName,"liveTextLayouts") ) { outValue = ( liveTextLayouts ); return true; }
		if (HX_FIELD_EQ(inName,"queueTextLayout") ) { outValue = queueTextLayout_dyn(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"_updateFramerate") ) { outValue = ( _updateFramerate ); return true; }
		if (HX_FIELD_EQ(inName,"computeLetterbox") ) { outValue = computeLetterbox_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"flushSpriteBatch") ) { outValue = flushSpriteBatch_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"textBrushHandles") ) { outValue = ( textBrushHandles ); return true; }
		if (HX_FIELD_EQ(inName,"textQueueLayouts") ) { outValue = ( textQueueLayouts ); return true; }
		if (HX_FIELD_EQ(inName,"textQueueHandles") ) { outValue = ( textQueueHandles ); return true; }
		if (HX_FIELD_EQ(inName,"textQueueBrushes") ) { outValue = ( textQueueBrushes ); return true; }
		if (HX_FIELD_EQ(inName,"textBatchLayouts") ) { outValue = ( textBatchLayouts ); return true; }
		if (HX_FIELD_EQ(inName,"textBatchBrushes") ) { outValue = ( textBatchBrushes ); return true; }
		if (HX_FIELD_EQ(inName,"acquireTextBrush") ) { outValue = acquireTextBrush_dyn(); return true; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"set_drawFramerate") ) { outValue = set_drawFramerate_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"acquireTextFormat") ) { outValue = acquireTextFormat_dyn(); return true; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"animationTimeScale") ) { outValue = ( animationTimeScale ); return true; }
		if (HX_FIELD_EQ(inName,"interpolationAlpha") ) { outValue = ( interpolationAlpha ); return true; }
		if (HX_FIELD_EQ(inName,"registerTextLayout") ) { outValue = registerTextLayout_dyn(); return true; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"endFrameSpriteBatch") ) { outValue = endFrameSpriteBatch_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"textFormatCacheHits") ) { outValue = ( textFormatCacheHits ); return true; }
		if (HX_FIELD_EQ(inName,"textQueueTransforms") ) { outValue = ( textQueueTransforms ); return true; }
		if (HX_FIELD_EQ(inName,"textQueueFlushCount") ) { outValue = ( textQueueFlushCount ); return true; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"clearPendingSubState") ) { outValue = clearPendingSubState_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"textQueueGradientTop") ) { outValue = ( textQueueGradientTop ); return true; }
		if (HX_FIELD_EQ(inName,"unregisterTextLayout") ) { outValue = unregisterTextLayout_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"releaseTextResources") ) { outValue = releaseTextResources_dyn(); return true; }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"beginFrameSpriteBatch") ) { outValue = beginFrameSpriteBatch_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"textFormatCacheMisses") ) { outValue = ( textFormatCacheMisses ); return true; }
		if (HX_FIELD_EQ(inName,"rebuildTextBrushTable") ) { outValue = rebuildTextBrushTable_dyn(); return true; }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"collectingFrameSprites") ) { outValue = ( collectingFrameSprites ); return true; }
		if (HX_FIELD_EQ(inName,"closeSubStateRequested") ) { outValue = ( closeSubStateRequested ); return true; }
		if (HX_FIELD_EQ(inName,"shouldFlushSpriteBatch") ) { outValue = shouldFlushSpriteBatch_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"textResourceGeneration") ) { outValue = ( textResourceGeneration ); return true; }
		if (HX_FIELD_EQ(inName,"textQueueGradientFlags") ) { outValue = ( textQueueGradientFlags ); return true; }
		if (HX_FIELD_EQ(inName,"queueTextLayoutOffsets") ) { outValue = queueTextLayoutOffsets_dyn(); return true; }
		break;
	case 23:
		if (HX_FIELD_EQ(inName,"textQueueGradientBottom") ) { outValue = ( textQueueGradientBottom ); return true; }
		break;
	case 25:
		if (HX_FIELD_EQ(inName,"textQueueTransformOffsets") ) { outValue = ( textQueueTransformOffsets ); return true; }
		break;
	case 26:
		if (HX_FIELD_EQ(inName,"cancelSubStateCloseRequest") ) { outValue = cancelSubStateCloseRequest_dyn(); return true; }
		break;
	case 29:
		if (HX_FIELD_EQ(inName,"textQueueTransformedItemCount") ) { outValue = ( textQueueTransformedItemCount ); return true; }
	}
	return false;
}

bool FlxG_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"game") ) { game=ioValue.Cast<  ::gge::framework::flixel::FlxGame >(); return true; }
		if (HX_FIELD_EQ(inName,"keys") ) { keys=ioValue.Cast<  ::gge::framework::flixel::input::FlxKeys >(); return true; }
		if (HX_FIELD_EQ(inName,"save") ) { save=ioValue.Cast<  ::gge::framework::flixel::util::FlxSave >(); return true; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"state") ) { state=ioValue.Cast<  ::gge::framework::flixel::FlxState >(); return true; }
		if (HX_FIELD_EQ(inName,"mouse") ) { mouse=ioValue.Cast<  ::gge::framework::flixel::input::FlxMouse >(); return true; }
		if (HX_FIELD_EQ(inName,"sound") ) { sound=ioValue.Cast<  ::gge::framework::flixel::sound::FlxSoundManager >(); return true; }
		if (HX_FIELD_EQ(inName,"width") ) { width=ioValue.Cast< int >(); return true; }
		if (HX_FIELD_EQ(inName,"scale") ) { scale=ioValue.Cast< Float >(); return true; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"camera") ) { camera=ioValue.Cast<  ::gge::framework::flixel::FlxCamera >(); return true; }
		if (HX_FIELD_EQ(inName,"bitmap") ) { bitmap=ioValue.Cast<  ::gge::framework::flixel::_hx_system::frontEnds::BitmapFrontEnd >(); return true; }
		if (HX_FIELD_EQ(inName,"inputs") ) { inputs=ioValue.Cast<  ::gge::framework::flixel::input::FlxInputManager >(); return true; }
		if (HX_FIELD_EQ(inName,"height") ) { height=ioValue.Cast< int >(); return true; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"cameras") ) { cameras=ioValue.Cast<  ::gge::framework::flixel::_hx_system::frontEnds::CameraFrontEnd >(); return true; }
		if (HX_FIELD_EQ(inName,"signals") ) { signals=ioValue.Cast<  ::gge::framework::flixel::util::FlxSignals >(); return true; }
		if (HX_FIELD_EQ(inName,"elapsed") ) { elapsed=ioValue.Cast< Float >(); return true; }
		if (HX_FIELD_EQ(inName,"offsetX") ) { offsetX=ioValue.Cast< Float >(); return true; }
		if (HX_FIELD_EQ(inName,"offsetY") ) { offsetY=ioValue.Cast< Float >(); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"camera3D") ) { camera3D=ioValue.Cast<  ::gge::framework::flixel::graphic::d3::FlxCamera3D >(); return true; }
		if (HX_FIELD_EQ(inName,"lights3D") ) { lights3D=ioValue.Cast<  ::gge::framework::flixel::group::FlxTypedGroup >(); return true; }
		if (HX_FIELD_EQ(inName,"gamepads") ) { gamepads=ioValue.Cast<  ::gge::framework::flixel::input::gamepad::FlxGamepadManager >(); return true; }
		if (HX_FIELD_EQ(inName,"renderer") ) { renderer=ioValue.Cast<  ::gge::engine::graphic::Renderer >(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"autoPause") ) { autoPause=ioValue.Cast< bool >(); return true; }
		if (HX_FIELD_EQ(inName,"letterbox") ) { letterbox=ioValue.Cast< bool >(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"textQueueX") ) { textQueueX=ioValue.Cast< ::Array< float > >(); return true; }
		if (HX_FIELD_EQ(inName,"textQueueY") ) { textQueueY=ioValue.Cast< ::Array< float > >(); return true; }
		if (HX_FIELD_EQ(inName,"textBatchX") ) { textBatchX=ioValue.Cast< ::Array< float > >(); return true; }
		if (HX_FIELD_EQ(inName,"textBatchY") ) { textBatchY=ioValue.Cast< ::Array< float > >(); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"_fullscreen") ) { _fullscreen=ioValue.Cast< bool >(); return true; }
		if (HX_FIELD_EQ(inName,"clientWidth") ) { clientWidth=ioValue.Cast< int >(); return true; }
		if (HX_FIELD_EQ(inName,"spriteBatch") ) { spriteBatch=ioValue.Cast< ::Array< ::cpp::UInt64 > >(); return true; }
		if (HX_FIELD_EQ(inName,"textFormats") ) { textFormats=ioValue.Cast<  ::haxe::ds::StringMap >(); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"clientHeight") ) { clientHeight=ioValue.Cast< int >(); return true; }
		if (HX_FIELD_EQ(inName,"pendingState") ) { pendingState=ioValue.Cast<  ::gge::framework::flixel::FlxState >(); return true; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"textBrushMask") ) { textBrushMask=ioValue.Cast< int >(); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"_drawFramerate") ) { _drawFramerate=ioValue.Cast< int >(); return true; }
		if (HX_FIELD_EQ(inName,"rendererHandle") ) { rendererHandle=ioValue.Cast< ::cpp::UInt64 >(); return true; }
		if (HX_FIELD_EQ(inName,"textBrushTable") ) { textBrushTable=ioValue.Cast< ::Array< int > >(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"backgroundColor") ) { backgroundColor=ioValue.Cast< int >(); return true; }
		if (HX_FIELD_EQ(inName,"pendingSubState") ) { pendingSubState=ioValue.Cast<  ::gge::framework::flixel::FlxState >(); return true; }
		if (HX_FIELD_EQ(inName,"textBrushColors") ) { textBrushColors=ioValue.Cast< ::Array< int > >(); return true; }
		if (HX_FIELD_EQ(inName,"liveTextLayouts") ) { liveTextLayouts=ioValue.Cast< ::Array< ::Dynamic> >(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"_updateFramerate") ) { _updateFramerate=ioValue.Cast< int >(); return true; }
		if (HX_FIELD_EQ(inName,"textBrushHandles") ) { textBrushHandles=ioValue.Cast< ::Array< ::cpp::UInt64 > >(); return true; }
		if (HX_FIELD_EQ(inName,"textQueueLayouts") ) { textQueueLayouts=ioValue.Cast< ::Array< ::Dynamic> >(); return true; }
		if (HX_FIELD_EQ(inName,"textQueueHandles") ) { textQueueHandles=ioValue.Cast< ::Array< ::cpp::UInt64 > >(); return true; }
		if (HX_FIELD_EQ(inName,"textQueueBrushes") ) { textQueueBrushes=ioValue.Cast< ::Array< ::cpp::UInt64 > >(); return true; }
		if (HX_FIELD_EQ(inName,"textBatchLayouts") ) { textBatchLayouts=ioValue.Cast< ::Array< ::cpp::UInt64 > >(); return true; }
		if (HX_FIELD_EQ(inName,"textBatchBrushes") ) { textBatchBrushes=ioValue.Cast< ::Array< ::cpp::UInt64 > >(); return true; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"animationTimeScale") ) { animationTimeScale=ioValue.Cast< Float >(); return true; }
		if (HX_FIELD_EQ(inName,"interpolationAlpha") ) { interpolationAlpha=ioValue.Cast< Float >(); return true; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"textFormatCacheHits") ) { textFormatCacheHits=ioValue.Cast< int >(); return true; }
		if (HX_FIELD_EQ(inName,"textQueueTransforms") ) { textQueueTransforms=ioValue.Cast< ::Array< float > >(); return true; }
		if (HX_FIELD_EQ(inName,"textQueueFlushCount") ) { textQueueFlushCount=ioValue.Cast< int >(); return true; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"textQueueGradientTop") ) { textQueueGradientTop=ioValue.Cast< ::Array< unsigned int > >(); return true; }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"textFormatCacheMisses") ) { textFormatCacheMisses=ioValue.Cast< int >(); return true; }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"collectingFrameSprites") ) { collectingFrameSprites=ioValue.Cast< bool >(); return true; }
		if (HX_FIELD_EQ(inName,"closeSubStateRequested") ) { closeSubStateRequested=ioValue.Cast< bool >(); return true; }
		if (HX_FIELD_EQ(inName,"textResourceGeneration") ) { textResourceGeneration=ioValue.Cast< int >(); return true; }
		if (HX_FIELD_EQ(inName,"textQueueGradientFlags") ) { textQueueGradientFlags=ioValue.Cast< ::Array< unsigned char > >(); return true; }
		break;
	case 23:
		if (HX_FIELD_EQ(inName,"textQueueGradientBottom") ) { textQueueGradientBottom=ioValue.Cast< ::Array< unsigned int > >(); return true; }
		break;
	case 25:
		if (HX_FIELD_EQ(inName,"textQueueTransformOffsets") ) { textQueueTransformOffsets=ioValue.Cast< ::Array< int > >(); return true; }
		break;
	case 29:
		if (HX_FIELD_EQ(inName,"textQueueTransformedItemCount") ) { textQueueTransformedItemCount=ioValue.Cast< int >(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *FlxG_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo FlxG_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /*  ::gge::framework::flixel::FlxGame */ ,(void *) &FlxG_obj::game,HX_("game",f2,f3,5e,44)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxState */ ,(void *) &FlxG_obj::state,HX_("state",11,76,0b,84)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxCamera */ ,(void *) &FlxG_obj::camera,HX_("camera",a5,46,8c,b7)},
	{::hx::fsObject /*  ::gge::framework::flixel::graphic::d3::FlxCamera3D */ ,(void *) &FlxG_obj::camera3D,HX_("camera3D",96,26,27,e8)},
	{::hx::fsObject /*  ::gge::framework::flixel::group::FlxTypedGroup */ ,(void *) &FlxG_obj::lights3D,HX_("lights3D",ce,88,08,8d)},
	{::hx::fsObject /*  ::gge::framework::flixel::input::FlxKeys */ ,(void *) &FlxG_obj::keys,HX_("keys",f4,e1,06,47)},
	{::hx::fsObject /*  ::gge::framework::flixel::input::FlxMouse */ ,(void *) &FlxG_obj::mouse,HX_("mouse",25,16,65,0c)},
	{::hx::fsObject /*  ::gge::framework::flixel::sound::FlxSoundManager */ ,(void *) &FlxG_obj::sound,HX_("sound",cf,8c,cc,80)},
	{::hx::fsObject /*  ::gge::framework::flixel::_hx_system::frontEnds::BitmapFrontEnd */ ,(void *) &FlxG_obj::bitmap,HX_("bitmap",ef,0f,0c,f1)},
	{::hx::fsObject /*  ::gge::framework::flixel::_hx_system::frontEnds::CameraFrontEnd */ ,(void *) &FlxG_obj::cameras,HX_("cameras",2e,8a,31,e3)},
	{::hx::fsObject /*  ::gge::framework::flixel::input::gamepad::FlxGamepadManager */ ,(void *) &FlxG_obj::gamepads,HX_("gamepads",b2,ac,9e,cb)},
	{::hx::fsObject /*  ::gge::framework::flixel::input::FlxInputManager */ ,(void *) &FlxG_obj::inputs,HX_("inputs",29,c5,ed,9b)},
	{::hx::fsFloat,(void *) &FlxG_obj::animationTimeScale,HX_("animationTimeScale",99,93,f1,04)},
	{::hx::fsObject /*  ::gge::framework::flixel::util::FlxSave */ ,(void *) &FlxG_obj::save,HX_("save",3d,8b,4d,4c)},
	{::hx::fsObject /*  ::gge::framework::flixel::util::FlxSignals */ ,(void *) &FlxG_obj::signals,HX_("signals",0b,6d,e2,40)},
	{::hx::fsBool,(void *) &FlxG_obj::autoPause,HX_("autoPause",07,15,63,9b)},
	{::hx::fsInt,(void *) &FlxG_obj::_updateFramerate,HX_("_updateFramerate",c5,f8,b5,88)},
	{::hx::fsInt,(void *) &FlxG_obj::_drawFramerate,HX_("_drawFramerate",2a,e9,c4,eb)},
	{::hx::fsBool,(void *) &FlxG_obj::_fullscreen,HX_("_fullscreen",5a,07,3e,cc)},
	{::hx::fsFloat,(void *) &FlxG_obj::elapsed,HX_("elapsed",3c,98,c0,ba)},
	{::hx::fsFloat,(void *) &FlxG_obj::interpolationAlpha,HX_("interpolationAlpha",9a,c3,35,8d)},
	{::hx::fsInt,(void *) &FlxG_obj::width,HX_("width",06,b6,62,ca)},
	{::hx::fsInt,(void *) &FlxG_obj::height,HX_("height",e7,07,4c,02)},
	{::hx::fsInt,(void *) &FlxG_obj::clientWidth,HX_("clientWidth",bb,2b,88,a8)},
	{::hx::fsInt,(void *) &FlxG_obj::clientHeight,HX_("clientHeight",92,90,ed,84)},
	{::hx::fsFloat,(void *) &FlxG_obj::scale,HX_("scale",8a,ce,ce,78)},
	{::hx::fsFloat,(void *) &FlxG_obj::offsetX,HX_("offsetX",65,09,65,d7)},
	{::hx::fsFloat,(void *) &FlxG_obj::offsetY,HX_("offsetY",66,09,65,d7)},
	{::hx::fsBool,(void *) &FlxG_obj::letterbox,HX_("letterbox",e5,a4,fc,3a)},
	{::hx::fsInt,(void *) &FlxG_obj::backgroundColor,HX_("backgroundColor",95,4e,47,0d)},
	{::hx::fsObject /*  ::gge::engine::graphic::Renderer */ ,(void *) &FlxG_obj::renderer,HX_("renderer",43,c5,db,b2)},
	{::hx::fsUnknown /* ::cpp::UInt64 */ ,(void *) &FlxG_obj::rendererHandle,HX_("rendererHandle",4b,91,2d,9c)},
	{::hx::fsObject /* ::Array< ::cpp::UInt64 > */ ,(void *) &FlxG_obj::spriteBatch,HX_("spriteBatch",75,c9,5d,e4)},
	{::hx::fsBool,(void *) &FlxG_obj::collectingFrameSprites,HX_("collectingFrameSprites",b9,d5,64,09)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxState */ ,(void *) &FlxG_obj::pendingState,HX_("pendingState",3a,b2,b1,3b)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxState */ ,(void *) &FlxG_obj::pendingSubState,HX_("pendingSubState",e8,cf,2b,d1)},
	{::hx::fsBool,(void *) &FlxG_obj::closeSubStateRequested,HX_("closeSubStateRequested",e5,df,d0,6e)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(void *) &FlxG_obj::textFormats,HX_("textFormats",2f,bc,ae,ba)},
	{::hx::fsObject /* ::Array< int > */ ,(void *) &FlxG_obj::textBrushColors,HX_("textBrushColors",1d,8a,b1,a1)},
	{::hx::fsObject /* ::Array< ::cpp::UInt64 > */ ,(void *) &FlxG_obj::textBrushHandles,HX_("textBrushHandles",be,ca,16,30)},
	{::hx::fsObject /* ::Array< int > */ ,(void *) &FlxG_obj::textBrushTable,HX_("textBrushTable",41,20,14,7a)},
	{::hx::fsInt,(void *) &FlxG_obj::textBrushMask,HX_("textBrushMask",19,20,a9,01)},
	{::hx::fsInt,(void *) &FlxG_obj::textFormatCacheHits,HX_("textFormatCacheHits",be,09,41,3c)},
	{::hx::fsInt,(void *) &FlxG_obj::textFormatCacheMisses,HX_("textFormatCacheMisses",e8,64,05,95)},
	{::hx::fsInt,(void *) &FlxG_obj::textResourceGeneration,HX_("textResourceGeneration",13,0f,f0,09)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(void *) &FlxG_obj::textQueueLayouts,HX_("textQueueLayouts",45,ed,97,85)},
	{::hx::fsObject /* ::Array< ::cpp::UInt64 > */ ,(void *) &FlxG_obj::textQueueHandles,HX_("textQueueHandles",87,76,8d,82)},
	{::hx::fsObject /* ::Array< ::cpp::UInt64 > */ ,(void *) &FlxG_obj::textQueueBrushes,HX_("textQueueBrushes",24,0a,d3,66)},
	{::hx::fsObject /* ::Array< float > */ ,(void *) &FlxG_obj::textQueueX,HX_("textQueueX",34,d2,41,06)},
	{::hx::fsObject /* ::Array< float > */ ,(void *) &FlxG_obj::textQueueY,HX_("textQueueY",35,d2,41,06)},
	{::hx::fsObject /* ::Array< unsigned char > */ ,(void *) &FlxG_obj::textQueueGradientFlags,HX_("textQueueGradientFlags",f3,d6,e5,77)},
	{::hx::fsObject /* ::Array< unsigned int > */ ,(void *) &FlxG_obj::textQueueGradientBottom,HX_("textQueueGradientBottom",bf,71,95,9e)},
	{::hx::fsObject /* ::Array< unsigned int > */ ,(void *) &FlxG_obj::textQueueGradientTop,HX_("textQueueGradientTop",41,8f,95,cd)},
	{::hx::fsObject /* ::Array< int > */ ,(void *) &FlxG_obj::textQueueTransformOffsets,HX_("textQueueTransformOffsets",38,4b,aa,4a)},
	{::hx::fsObject /* ::Array< float > */ ,(void *) &FlxG_obj::textQueueTransforms,HX_("textQueueTransforms",4b,a8,60,47)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(void *) &FlxG_obj::liveTextLayouts,HX_("liveTextLayouts",d0,69,11,d3)},
	{::hx::fsObject /* ::Array< ::cpp::UInt64 > */ ,(void *) &FlxG_obj::textBatchLayouts,HX_("textBatchLayouts",3c,1a,fb,b4)},
	{::hx::fsObject /* ::Array< ::cpp::UInt64 > */ ,(void *) &FlxG_obj::textBatchBrushes,HX_("textBatchBrushes",1b,37,36,96)},
	{::hx::fsObject /* ::Array< float > */ ,(void *) &FlxG_obj::textBatchX,HX_("textBatchX",eb,5b,c0,8c)},
	{::hx::fsObject /* ::Array< float > */ ,(void *) &FlxG_obj::textBatchY,HX_("textBatchY",ec,5b,c0,8c)},
	{::hx::fsInt,(void *) &FlxG_obj::textQueueFlushCount,HX_("textQueueFlushCount",2f,e2,90,8c)},
	{::hx::fsInt,(void *) &FlxG_obj::textQueueTransformedItemCount,HX_("textQueueTransformedItemCount",35,94,fa,f3)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static void FlxG_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(FlxG_obj::game,"game");
	HX_MARK_MEMBER_NAME(FlxG_obj::state,"state");
	HX_MARK_MEMBER_NAME(FlxG_obj::camera,"camera");
	HX_MARK_MEMBER_NAME(FlxG_obj::camera3D,"camera3D");
	HX_MARK_MEMBER_NAME(FlxG_obj::lights3D,"lights3D");
	HX_MARK_MEMBER_NAME(FlxG_obj::keys,"keys");
	HX_MARK_MEMBER_NAME(FlxG_obj::mouse,"mouse");
	HX_MARK_MEMBER_NAME(FlxG_obj::sound,"sound");
	HX_MARK_MEMBER_NAME(FlxG_obj::bitmap,"bitmap");
	HX_MARK_MEMBER_NAME(FlxG_obj::cameras,"cameras");
	HX_MARK_MEMBER_NAME(FlxG_obj::gamepads,"gamepads");
	HX_MARK_MEMBER_NAME(FlxG_obj::inputs,"inputs");
	HX_MARK_MEMBER_NAME(FlxG_obj::animationTimeScale,"animationTimeScale");
	HX_MARK_MEMBER_NAME(FlxG_obj::save,"save");
	HX_MARK_MEMBER_NAME(FlxG_obj::signals,"signals");
	HX_MARK_MEMBER_NAME(FlxG_obj::autoPause,"autoPause");
	HX_MARK_MEMBER_NAME(FlxG_obj::_updateFramerate,"_updateFramerate");
	HX_MARK_MEMBER_NAME(FlxG_obj::_drawFramerate,"_drawFramerate");
	HX_MARK_MEMBER_NAME(FlxG_obj::_fullscreen,"_fullscreen");
	HX_MARK_MEMBER_NAME(FlxG_obj::elapsed,"elapsed");
	HX_MARK_MEMBER_NAME(FlxG_obj::interpolationAlpha,"interpolationAlpha");
	HX_MARK_MEMBER_NAME(FlxG_obj::width,"width");
	HX_MARK_MEMBER_NAME(FlxG_obj::height,"height");
	HX_MARK_MEMBER_NAME(FlxG_obj::clientWidth,"clientWidth");
	HX_MARK_MEMBER_NAME(FlxG_obj::clientHeight,"clientHeight");
	HX_MARK_MEMBER_NAME(FlxG_obj::scale,"scale");
	HX_MARK_MEMBER_NAME(FlxG_obj::offsetX,"offsetX");
	HX_MARK_MEMBER_NAME(FlxG_obj::offsetY,"offsetY");
	HX_MARK_MEMBER_NAME(FlxG_obj::letterbox,"letterbox");
	HX_MARK_MEMBER_NAME(FlxG_obj::backgroundColor,"backgroundColor");
	HX_MARK_MEMBER_NAME(FlxG_obj::renderer,"renderer");
	HX_MARK_MEMBER_NAME(FlxG_obj::rendererHandle,"rendererHandle");
	HX_MARK_MEMBER_NAME(FlxG_obj::spriteBatch,"spriteBatch");
	HX_MARK_MEMBER_NAME(FlxG_obj::collectingFrameSprites,"collectingFrameSprites");
	HX_MARK_MEMBER_NAME(FlxG_obj::pendingState,"pendingState");
	HX_MARK_MEMBER_NAME(FlxG_obj::pendingSubState,"pendingSubState");
	HX_MARK_MEMBER_NAME(FlxG_obj::closeSubStateRequested,"closeSubStateRequested");
	HX_MARK_MEMBER_NAME(FlxG_obj::textFormats,"textFormats");
	HX_MARK_MEMBER_NAME(FlxG_obj::textBrushColors,"textBrushColors");
	HX_MARK_MEMBER_NAME(FlxG_obj::textBrushHandles,"textBrushHandles");
	HX_MARK_MEMBER_NAME(FlxG_obj::textBrushTable,"textBrushTable");
	HX_MARK_MEMBER_NAME(FlxG_obj::textBrushMask,"textBrushMask");
	HX_MARK_MEMBER_NAME(FlxG_obj::textFormatCacheHits,"textFormatCacheHits");
	HX_MARK_MEMBER_NAME(FlxG_obj::textFormatCacheMisses,"textFormatCacheMisses");
	HX_MARK_MEMBER_NAME(FlxG_obj::textResourceGeneration,"textResourceGeneration");
	HX_MARK_MEMBER_NAME(FlxG_obj::textQueueLayouts,"textQueueLayouts");
	HX_MARK_MEMBER_NAME(FlxG_obj::textQueueHandles,"textQueueHandles");
	HX_MARK_MEMBER_NAME(FlxG_obj::textQueueBrushes,"textQueueBrushes");
	HX_MARK_MEMBER_NAME(FlxG_obj::textQueueX,"textQueueX");
	HX_MARK_MEMBER_NAME(FlxG_obj::textQueueY,"textQueueY");
	HX_MARK_MEMBER_NAME(FlxG_obj::textQueueGradientFlags,"textQueueGradientFlags");
	HX_MARK_MEMBER_NAME(FlxG_obj::textQueueGradientBottom,"textQueueGradientBottom");
	HX_MARK_MEMBER_NAME(FlxG_obj::textQueueGradientTop,"textQueueGradientTop");
	HX_MARK_MEMBER_NAME(FlxG_obj::textQueueTransformOffsets,"textQueueTransformOffsets");
	HX_MARK_MEMBER_NAME(FlxG_obj::textQueueTransforms,"textQueueTransforms");
	HX_MARK_MEMBER_NAME(FlxG_obj::liveTextLayouts,"liveTextLayouts");
	HX_MARK_MEMBER_NAME(FlxG_obj::textBatchLayouts,"textBatchLayouts");
	HX_MARK_MEMBER_NAME(FlxG_obj::textBatchBrushes,"textBatchBrushes");
	HX_MARK_MEMBER_NAME(FlxG_obj::textBatchX,"textBatchX");
	HX_MARK_MEMBER_NAME(FlxG_obj::textBatchY,"textBatchY");
	HX_MARK_MEMBER_NAME(FlxG_obj::textQueueFlushCount,"textQueueFlushCount");
	HX_MARK_MEMBER_NAME(FlxG_obj::textQueueTransformedItemCount,"textQueueTransformedItemCount");
};

#ifdef HXCPP_VISIT_ALLOCS
static void FlxG_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(FlxG_obj::game,"game");
	HX_VISIT_MEMBER_NAME(FlxG_obj::state,"state");
	HX_VISIT_MEMBER_NAME(FlxG_obj::camera,"camera");
	HX_VISIT_MEMBER_NAME(FlxG_obj::camera3D,"camera3D");
	HX_VISIT_MEMBER_NAME(FlxG_obj::lights3D,"lights3D");
	HX_VISIT_MEMBER_NAME(FlxG_obj::keys,"keys");
	HX_VISIT_MEMBER_NAME(FlxG_obj::mouse,"mouse");
	HX_VISIT_MEMBER_NAME(FlxG_obj::sound,"sound");
	HX_VISIT_MEMBER_NAME(FlxG_obj::bitmap,"bitmap");
	HX_VISIT_MEMBER_NAME(FlxG_obj::cameras,"cameras");
	HX_VISIT_MEMBER_NAME(FlxG_obj::gamepads,"gamepads");
	HX_VISIT_MEMBER_NAME(FlxG_obj::inputs,"inputs");
	HX_VISIT_MEMBER_NAME(FlxG_obj::animationTimeScale,"animationTimeScale");
	HX_VISIT_MEMBER_NAME(FlxG_obj::save,"save");
	HX_VISIT_MEMBER_NAME(FlxG_obj::signals,"signals");
	HX_VISIT_MEMBER_NAME(FlxG_obj::autoPause,"autoPause");
	HX_VISIT_MEMBER_NAME(FlxG_obj::_updateFramerate,"_updateFramerate");
	HX_VISIT_MEMBER_NAME(FlxG_obj::_drawFramerate,"_drawFramerate");
	HX_VISIT_MEMBER_NAME(FlxG_obj::_fullscreen,"_fullscreen");
	HX_VISIT_MEMBER_NAME(FlxG_obj::elapsed,"elapsed");
	HX_VISIT_MEMBER_NAME(FlxG_obj::interpolationAlpha,"interpolationAlpha");
	HX_VISIT_MEMBER_NAME(FlxG_obj::width,"width");
	HX_VISIT_MEMBER_NAME(FlxG_obj::height,"height");
	HX_VISIT_MEMBER_NAME(FlxG_obj::clientWidth,"clientWidth");
	HX_VISIT_MEMBER_NAME(FlxG_obj::clientHeight,"clientHeight");
	HX_VISIT_MEMBER_NAME(FlxG_obj::scale,"scale");
	HX_VISIT_MEMBER_NAME(FlxG_obj::offsetX,"offsetX");
	HX_VISIT_MEMBER_NAME(FlxG_obj::offsetY,"offsetY");
	HX_VISIT_MEMBER_NAME(FlxG_obj::letterbox,"letterbox");
	HX_VISIT_MEMBER_NAME(FlxG_obj::backgroundColor,"backgroundColor");
	HX_VISIT_MEMBER_NAME(FlxG_obj::renderer,"renderer");
	HX_VISIT_MEMBER_NAME(FlxG_obj::rendererHandle,"rendererHandle");
	HX_VISIT_MEMBER_NAME(FlxG_obj::spriteBatch,"spriteBatch");
	HX_VISIT_MEMBER_NAME(FlxG_obj::collectingFrameSprites,"collectingFrameSprites");
	HX_VISIT_MEMBER_NAME(FlxG_obj::pendingState,"pendingState");
	HX_VISIT_MEMBER_NAME(FlxG_obj::pendingSubState,"pendingSubState");
	HX_VISIT_MEMBER_NAME(FlxG_obj::closeSubStateRequested,"closeSubStateRequested");
	HX_VISIT_MEMBER_NAME(FlxG_obj::textFormats,"textFormats");
	HX_VISIT_MEMBER_NAME(FlxG_obj::textBrushColors,"textBrushColors");
	HX_VISIT_MEMBER_NAME(FlxG_obj::textBrushHandles,"textBrushHandles");
	HX_VISIT_MEMBER_NAME(FlxG_obj::textBrushTable,"textBrushTable");
	HX_VISIT_MEMBER_NAME(FlxG_obj::textBrushMask,"textBrushMask");
	HX_VISIT_MEMBER_NAME(FlxG_obj::textFormatCacheHits,"textFormatCacheHits");
	HX_VISIT_MEMBER_NAME(FlxG_obj::textFormatCacheMisses,"textFormatCacheMisses");
	HX_VISIT_MEMBER_NAME(FlxG_obj::textResourceGeneration,"textResourceGeneration");
	HX_VISIT_MEMBER_NAME(FlxG_obj::textQueueLayouts,"textQueueLayouts");
	HX_VISIT_MEMBER_NAME(FlxG_obj::textQueueHandles,"textQueueHandles");
	HX_VISIT_MEMBER_NAME(FlxG_obj::textQueueBrushes,"textQueueBrushes");
	HX_VISIT_MEMBER_NAME(FlxG_obj::textQueueX,"textQueueX");
	HX_VISIT_MEMBER_NAME(FlxG_obj::textQueueY,"textQueueY");
	HX_VISIT_MEMBER_NAME(FlxG_obj::textQueueGradientFlags,"textQueueGradientFlags");
	HX_VISIT_MEMBER_NAME(FlxG_obj::textQueueGradientBottom,"textQueueGradientBottom");
	HX_VISIT_MEMBER_NAME(FlxG_obj::textQueueGradientTop,"textQueueGradientTop");
	HX_VISIT_MEMBER_NAME(FlxG_obj::textQueueTransformOffsets,"textQueueTransformOffsets");
	HX_VISIT_MEMBER_NAME(FlxG_obj::textQueueTransforms,"textQueueTransforms");
	HX_VISIT_MEMBER_NAME(FlxG_obj::liveTextLayouts,"liveTextLayouts");
	HX_VISIT_MEMBER_NAME(FlxG_obj::textBatchLayouts,"textBatchLayouts");
	HX_VISIT_MEMBER_NAME(FlxG_obj::textBatchBrushes,"textBatchBrushes");
	HX_VISIT_MEMBER_NAME(FlxG_obj::textBatchX,"textBatchX");
	HX_VISIT_MEMBER_NAME(FlxG_obj::textBatchY,"textBatchY");
	HX_VISIT_MEMBER_NAME(FlxG_obj::textQueueFlushCount,"textQueueFlushCount");
	HX_VISIT_MEMBER_NAME(FlxG_obj::textQueueTransformedItemCount,"textQueueTransformedItemCount");
};

#endif

::hx::Class FlxG_obj::__mClass;

static ::String FlxG_obj_sStaticFields[] = {
	HX_("game",f2,f3,5e,44),
	HX_("state",11,76,0b,84),
	HX_("camera",a5,46,8c,b7),
	HX_("camera3D",96,26,27,e8),
	HX_("lights3D",ce,88,08,8d),
	HX_("keys",f4,e1,06,47),
	HX_("mouse",25,16,65,0c),
	HX_("sound",cf,8c,cc,80),
	HX_("bitmap",ef,0f,0c,f1),
	HX_("cameras",2e,8a,31,e3),
	HX_("gamepads",b2,ac,9e,cb),
	HX_("inputs",29,c5,ed,9b),
	HX_("animationTimeScale",99,93,f1,04),
	HX_("save",3d,8b,4d,4c),
	HX_("initSave",6d,ba,04,51),
	HX_("signals",0b,6d,e2,40),
	HX_("autoPause",07,15,63,9b),
	HX_("_updateFramerate",c5,f8,b5,88),
	HX_("_drawFramerate",2a,e9,c4,eb),
	HX_("set_drawFramerate",4c,dc,50,d7),
	HX_("syncFramerates",81,54,ea,ac),
	HX_("_fullscreen",5a,07,3e,cc),
	HX_("set_fullscreen",f8,aa,c9,8f),
	HX_("elapsed",3c,98,c0,ba),
	HX_("interpolationAlpha",9a,c3,35,8d),
	HX_("width",06,b6,62,ca),
	HX_("height",e7,07,4c,02),
	HX_("clientWidth",bb,2b,88,a8),
	HX_("clientHeight",92,90,ed,84),
	HX_("scale",8a,ce,ce,78),
	HX_("offsetX",65,09,65,d7),
	HX_("offsetY",66,09,65,d7),
	HX_("letterbox",e5,a4,fc,3a),
	HX_("computeLetterbox",6e,16,34,34),
	HX_("backgroundColor",95,4e,47,0d),
	HX_("renderer",43,c5,db,b2),
	HX_("rendererHandle",4b,91,2d,9c),
	HX_("spriteBatch",75,c9,5d,e4),
	HX_("collectingFrameSprites",b9,d5,64,09),
	HX_("pendingState",3a,b2,b1,3b),
	HX_("pendingSubState",e8,cf,2b,d1),
	HX_("closeSubStateRequested",e5,df,d0,6e),
	HX_("switchState",7d,07,8b,77),
	HX_("openSubState",5b,66,48,37),
	HX_("closeSubState",49,18,32,04),
	HX_("cancelSubStateCloseRequest",22,07,3f,47),
	HX_("clearPendingSubState",db,2c,6a,7f),
	HX_("drawSprite",29,57,59,05),
	HX_("flushSpriteBatch",11,2d,5c,04),
	HX_("beginFrameSpriteBatch",91,96,47,40),
	HX_("endFrameSpriteBatch",43,b4,48,0b),
	HX_("shouldFlushSpriteBatch",64,87,28,99),
	HX_("textFormats",2f,bc,ae,ba),
	HX_("textBrushColors",1d,8a,b1,a1),
	HX_("textBrushHandles",be,ca,16,30),
	HX_("textBrushTable",41,20,14,7a),
	HX_("textBrushMask",19,20,a9,01),
	HX_("textFormatCacheHits",be,09,41,3c),
	HX_("textFormatCacheMisses",e8,64,05,95),
	HX_("textResourceGeneration",13,0f,f0,09),
	HX_("textQueueLayouts",45,ed,97,85),
	HX_("textQueueHandles",87,76,8d,82),
	HX_("textQueueBrushes",24,0a,d3,66),
	HX_("textQueueX",34,d2,41,06),
	HX_("textQueueY",35,d2,41,06),
	HX_("textQueueGradientFlags",f3,d6,e5,77),
	HX_("textQueueGradientBottom",bf,71,95,9e),
	HX_("textQueueGradientTop",41,8f,95,cd),
	HX_("textQueueTransformOffsets",38,4b,aa,4a),
	HX_("textQueueTransforms",4b,a8,60,47),
	HX_("liveTextLayouts",d0,69,11,d3),
	HX_("textBatchLayouts",3c,1a,fb,b4),
	HX_("textBatchBrushes",1b,37,36,96),
	HX_("textBatchX",eb,5b,c0,8c),
	HX_("textBatchY",ec,5b,c0,8c),
	HX_("textQueueFlushCount",2f,e2,90,8c),
	HX_("textQueueTransformedItemCount",35,94,fa,f3),
	HX_("queueTextLayout",28,c0,d1,ab),
	HX_("queueTextLayoutOffsets",38,46,7e,4a),
	HX_("flushTextQueue",40,22,97,a5),
	HX_("registerTextLayout",7a,d3,48,03),
	HX_("unregisterTextLayout",13,c4,e6,fa),
	HX_("acquireTextFormat",3a,c7,6d,48),
	HX_("rebuildTextBrushTable",3c,1c,bd,ef),
	HX_("acquireTextBrush",d7,51,b3,11),
	HX_("releaseTextResources",31,e7,32,71),
	::String(null())
};

void FlxG_obj::__register()
{
	FlxG_obj _hx_dummy;
	FlxG_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.FlxG",2e,32,13,7c);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxG_obj::__GetStatic;
	__mClass->mSetStaticField = &FlxG_obj::__SetStatic;
	__mClass->mMarkFunc = FlxG_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxG_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< FlxG_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = FlxG_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxG_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxG_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void FlxG_obj::__boot()
{
{
            	HX_GC_STACKFRAME(&_hx_pos_63807ca87e4868ab_52_boot)
HXDLIN(  52)		lights3D =  ::gge::framework::flixel::group::FlxTypedGroup_obj::__alloc( HX_CTX ,null());
            	}
{
            	HX_GC_STACKFRAME(&_hx_pos_63807ca87e4868ab_55_boot)
HXDLIN(  55)		keys =  ::gge::framework::flixel::input::FlxKeys_obj::__alloc( HX_CTX );
            	}
{
            	HX_GC_STACKFRAME(&_hx_pos_63807ca87e4868ab_58_boot)
HXDLIN(  58)		mouse =  ::gge::framework::flixel::input::FlxMouse_obj::__alloc( HX_CTX );
            	}
{
            	HX_GC_STACKFRAME(&_hx_pos_63807ca87e4868ab_61_boot)
HXDLIN(  61)		sound =  ::gge::framework::flixel::sound::FlxSoundManager_obj::__alloc( HX_CTX );
            	}
{
            	HX_GC_STACKFRAME(&_hx_pos_63807ca87e4868ab_64_boot)
HXDLIN(  64)		bitmap =  ::gge::framework::flixel::_hx_system::frontEnds::BitmapFrontEnd_obj::__alloc( HX_CTX );
            	}
{
            	HX_GC_STACKFRAME(&_hx_pos_63807ca87e4868ab_67_boot)
HXDLIN(  67)		cameras =  ::gge::framework::flixel::_hx_system::frontEnds::CameraFrontEnd_obj::__alloc( HX_CTX );
            	}
{
            	HX_GC_STACKFRAME(&_hx_pos_63807ca87e4868ab_70_boot)
HXDLIN(  70)		gamepads =  ::gge::framework::flixel::input::gamepad::FlxGamepadManager_obj::__alloc( HX_CTX );
            	}
{
            	HX_GC_STACKFRAME(&_hx_pos_63807ca87e4868ab_88_boot)
HXDLIN(  88)		inputs =  ::gge::framework::flixel::input::FlxInputManager_obj::__alloc( HX_CTX );
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_96_boot)
HXDLIN(  96)		animationTimeScale = ((Float)1.0);
            	}
{
            	HX_GC_STACKFRAME(&_hx_pos_63807ca87e4868ab_99_boot)
HXDLIN(  99)		save =  ::gge::framework::flixel::util::FlxSave_obj::__alloc( HX_CTX );
            	}
{
            	HX_GC_STACKFRAME(&_hx_pos_63807ca87e4868ab_119_boot)
HXDLIN( 119)		signals =  ::gge::framework::flixel::util::FlxSignals_obj::__alloc( HX_CTX );
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_128_boot)
HXDLIN( 128)		autoPause = true;
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_136_boot)
HXDLIN( 136)		_updateFramerate = 60;
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_137_boot)
HXDLIN( 137)		_drawFramerate = 60;
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_181_boot)
HXDLIN( 181)		_fullscreen = false;
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_212_boot)
HXDLIN( 212)		elapsed = ((Float)0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_218_boot)
HXDLIN( 218)		interpolationAlpha = ((Float)0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_221_boot)
HXDLIN( 221)		width = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_223_boot)
HXDLIN( 223)		height = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_233_boot)
HXDLIN( 233)		clientWidth = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_235_boot)
HXDLIN( 235)		clientHeight = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_243_boot)
HXDLIN( 243)		scale = ((Float)1);
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_246_boot)
HXDLIN( 246)		offsetX = ((Float)0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_248_boot)
HXDLIN( 248)		offsetY = ((Float)0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_255_boot)
HXDLIN( 255)		letterbox = false;
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_304_boot)
HXDLIN( 304)		backgroundColor = -16777216;
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_310_boot)
HXDLIN( 310)		rendererHandle = ( (::cpp::UInt64)(0) );
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_312_boot)
HXDLIN( 312)		spriteBatch = ::Array_obj< ::cpp::UInt64 >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_313_boot)
HXDLIN( 313)		collectingFrameSprites = false;
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_329_boot)
HXDLIN( 329)		closeSubStateRequested = false;
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_470_boot)
HXDLIN( 470)		textBrushMask = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_472_boot)
HXDLIN( 472)		textFormatCacheHits = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_474_boot)
HXDLIN( 474)		textFormatCacheMisses = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_476_boot)
HXDLIN( 476)		textResourceGeneration = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_479_boot)
HXDLIN( 479)		textQueueLayouts = ::Array_obj< ::Dynamic>::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_480_boot)
HXDLIN( 480)		textQueueHandles = ::Array_obj< ::cpp::UInt64 >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_481_boot)
HXDLIN( 481)		textQueueBrushes = ::Array_obj< ::cpp::UInt64 >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_482_boot)
HXDLIN( 482)		textQueueX = ::Array_obj< float >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_483_boot)
HXDLIN( 483)		textQueueY = ::Array_obj< float >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_484_boot)
HXDLIN( 484)		textQueueGradientFlags = ::Array_obj< unsigned char >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_485_boot)
HXDLIN( 485)		textQueueGradientBottom = ::Array_obj< unsigned int >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_486_boot)
HXDLIN( 486)		textQueueGradientTop = ::Array_obj< unsigned int >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_491_boot)
HXDLIN( 491)		textQueueTransformOffsets = ::Array_obj< int >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_492_boot)
HXDLIN( 492)		textQueueTransforms = ::Array_obj< float >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_494_boot)
HXDLIN( 494)		liveTextLayouts = ::Array_obj< ::Dynamic>::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_496_boot)
HXDLIN( 496)		textBatchLayouts = ::Array_obj< ::cpp::UInt64 >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_497_boot)
HXDLIN( 497)		textBatchBrushes = ::Array_obj< ::cpp::UInt64 >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_498_boot)
HXDLIN( 498)		textBatchX = ::Array_obj< float >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_499_boot)
HXDLIN( 499)		textBatchY = ::Array_obj< float >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_508_boot)
HXDLIN( 508)		textQueueFlushCount = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_63807ca87e4868ab_511_boot)
HXDLIN( 511)		textQueueTransformedItemCount = 0;
            	}
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
