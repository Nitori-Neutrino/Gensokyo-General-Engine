// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_3afad07d617a4567
#define INCLUDED_3afad07d617a4567
#include "abi/graphic/ABIBitmapData.h"
#endif
#ifndef INCLUDED_7c9598d9d425eb8a
#define INCLUDED_7c9598d9d425eb8a
#include "abi/object/ABIObject.h"
#endif
#ifndef INCLUDED_7b16ecd40aa4dcb0
#define INCLUDED_7b16ecd40aa4dcb0
#include "abi/object/ABISprite.h"
#endif
#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_BitmapData
#include <gge/engine/graphic/BitmapData.h>
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxG
#include <gge/framework/flixel/FlxG.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxObject
#include <gge/framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxSprite
#include <gge/framework/flixel/FlxSprite.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_animation_FlxAnimationController
#include <gge/framework/flixel/animation/FlxAnimationController.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_animation_FlxFrame
#include <gge/framework/flixel/animation/FlxFrame.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_display_FlxBlackBackgroundShader
#include <gge/framework/flixel/display/FlxBlackBackgroundShader.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_display_FlxGradientShader
#include <gge/framework/flixel/display/FlxGradientShader.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_FlxGraphic
#include <gge/framework/flixel/graphic/FlxGraphic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic__FlxGraphicAsset_FlxGraphicAsset_Impl_
#include <gge/framework/flixel/graphic/_FlxGraphicAsset/FlxGraphicAsset_Impl_.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_frame_FlxFramesCollection
#include <gge/framework/flixel/graphic/frame/FlxFramesCollection.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxPoint
#include <gge/framework/flixel/math/FlxPoint.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxRect
#include <gge/framework/flixel/math/FlxRect.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_system_frontEnds_BitmapFrontEnd
#include <gge/framework/flixel/system/frontEnds/BitmapFrontEnd.h>
#endif
#ifndef INCLUDED_gge_framework_object_Object
#include <gge/framework/object/Object.h>
#endif
#ifndef INCLUDED_gge_framework_object_Sprite
#include <gge/framework/object/Sprite.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_97503b9cd620bb95_42_new,"gge.framework.flixel.FlxSprite","new",0x7dd240d0,"gge.framework.flixel.FlxSprite.new","gge/framework/flixel/FlxSprite.hx",42,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_101_set_shader,"gge.framework.flixel.FlxSprite","set_shader",0x77674af2,"gge.framework.flixel.FlxSprite.set_shader","gge/framework/flixel/FlxSprite.hx",101,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_107_syncShader,"gge.framework.flixel.FlxSprite","syncShader",0x75ff2170,"gge.framework.flixel.FlxSprite.syncShader","gge/framework/flixel/FlxSprite.hx",107,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_178_set_blend,"gge.framework.flixel.FlxSprite","set_blend",0x21459524,"gge.framework.flixel.FlxSprite.set_blend","gge/framework/flixel/FlxSprite.hx",178,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_202_setBlendModeValue,"gge.framework.flixel.FlxSprite","setBlendModeValue",0xbd67b62f,"gge.framework.flixel.FlxSprite.setBlendModeValue","gge/framework/flixel/FlxSprite.hx",202,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_297_setGraphic,"gge.framework.flixel.FlxSprite","setGraphic",0x2d27fcb6,"gge.framework.flixel.FlxSprite.setGraphic","gge/framework/flixel/FlxSprite.hx",297,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_362_loadGraphic,"gge.framework.flixel.FlxSprite","loadGraphic",0x57b17992,"gge.framework.flixel.FlxSprite.loadGraphic","gge/framework/flixel/FlxSprite.hx",362,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_406_clearGraphic,"gge.framework.flixel.FlxSprite","clearGraphic",0xe74e0e2b,"gge.framework.flixel.FlxSprite.clearGraphic","gge/framework/flixel/FlxSprite.hx",406,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_414_makeGraphic,"gge.framework.flixel.FlxSprite","makeGraphic",0xcb1de2ca,"gge.framework.flixel.FlxSprite.makeGraphic","gge/framework/flixel/FlxSprite.hx",414,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_439_setFrames,"gge.framework.flixel.FlxSprite","setFrames",0x51838958,"gge.framework.flixel.FlxSprite.setFrames","gge/framework/flixel/FlxSprite.hx",439,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_474_set_frame,"gge.framework.flixel.FlxSprite","set_frame",0x72d42500,"gge.framework.flixel.FlxSprite.set_frame","gge/framework/flixel/FlxSprite.hx",474,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_492_set_frameIndex,"gge.framework.flixel.FlxSprite","set_frameIndex",0x5247c5f2,"gge.framework.flixel.FlxSprite.set_frameIndex","gge/framework/flixel/FlxSprite.hx",492,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_509_get_frameWidth,"gge.framework.flixel.FlxSprite","get_frameWidth",0x3e75f872,"gge.framework.flixel.FlxSprite.get_frameWidth","gge/framework/flixel/FlxSprite.hx",509,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_522_get_frameHeight,"gge.framework.flixel.FlxSprite","get_frameHeight",0x1f12e3fb,"gge.framework.flixel.FlxSprite.get_frameHeight","gge/framework/flixel/FlxSprite.hx",522,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_539_setFrame,"gge.framework.flixel.FlxSprite","setFrame",0xaedbdabb,"gge.framework.flixel.FlxSprite.setFrame","gge/framework/flixel/FlxSprite.hx",539,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_556_applyFrameRect,"gge.framework.flixel.FlxSprite","applyFrameRect",0x429dce33,"gge.framework.flixel.FlxSprite.applyFrameRect","gge/framework/flixel/FlxSprite.hx",556,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_564_resetHelpers,"gge.framework.flixel.FlxSprite","resetHelpers",0xca058ac6,"gge.framework.flixel.FlxSprite.resetHelpers","gge/framework/flixel/FlxSprite.hx",564,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_571_resetSizeFromFrame,"gge.framework.flixel.FlxSprite","resetSizeFromFrame",0x23a25fa3,"gge.framework.flixel.FlxSprite.resetSizeFromFrame","gge/framework/flixel/FlxSprite.hx",571,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_587_centerOrigin,"gge.framework.flixel.FlxSprite","centerOrigin",0xa6fe432b,"gge.framework.flixel.FlxSprite.centerOrigin","gge/framework/flixel/FlxSprite.hx",587,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_610_set_width,"gge.framework.flixel.FlxSprite","set_width",0x36b362d9,"gge.framework.flixel.FlxSprite.set_width","gge/framework/flixel/FlxSprite.hx",610,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_615_set_height,"gge.framework.flixel.FlxSprite","set_height",0x5c9293b4,"gge.framework.flixel.FlxSprite.set_height","gge/framework/flixel/FlxSprite.hx",615,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_620_setSize,"gge.framework.flixel.FlxSprite","setSize",0x842f49f3,"gge.framework.flixel.FlxSprite.setSize","gge/framework/flixel/FlxSprite.hx",620,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_629_getRenderOffsetX,"gge.framework.flixel.FlxSprite","getRenderOffsetX",0xa9832fc9,"gge.framework.flixel.FlxSprite.getRenderOffsetX","gge/framework/flixel/FlxSprite.hx",629,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_635_getRenderOffsetY,"gge.framework.flixel.FlxSprite","getRenderOffsetY",0xa9832fca,"gge.framework.flixel.FlxSprite.getRenderOffsetY","gge/framework/flixel/FlxSprite.hx",635,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_749_set_alpha,"gge.framework.flixel.FlxSprite","set_alpha",0x8de75431,"gge.framework.flixel.FlxSprite.set_alpha","gge/framework/flixel/FlxSprite.hx",749,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_760_set_clipRect,"gge.framework.flixel.FlxSprite","set_clipRect",0xba456921,"gge.framework.flixel.FlxSprite.set_clipRect","gge/framework/flixel/FlxSprite.hx",760,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_772_syncVisuals,"gge.framework.flixel.FlxSprite","syncVisuals",0x14c9e508,"gge.framework.flixel.FlxSprite.syncVisuals","gge/framework/flixel/FlxSprite.hx",772,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_856_applyFlip,"gge.framework.flixel.FlxSprite","applyFlip",0x72e377ab,"gge.framework.flixel.FlxSprite.applyFlip","gge/framework/flixel/FlxSprite.hx",856,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_879_queueSpriteProperties,"gge.framework.flixel.FlxSprite","queueSpriteProperties",0x76559c79,"gge.framework.flixel.FlxSprite.queueSpriteProperties","gge/framework/flixel/FlxSprite.hx",879,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_925_queueSpriteFrame,"gge.framework.flixel.FlxSprite","queueSpriteFrame",0x308ca567,"gge.framework.flixel.FlxSprite.queueSpriteFrame","gge/framework/flixel/FlxSprite.hx",925,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_949_queueSpriteShader,"gge.framework.flixel.FlxSprite","queueSpriteShader",0xbb1f24ab,"gge.framework.flixel.FlxSprite.queueSpriteShader","gge/framework/flixel/FlxSprite.hx",949,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_976_queueSpriteTexture,"gge.framework.flixel.FlxSprite","queueSpriteTexture",0x3f7b3895,"gge.framework.flixel.FlxSprite.queueSpriteTexture","gge/framework/flixel/FlxSprite.hx",976,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_1129_set_originX,"gge.framework.flixel.FlxSprite","set_originX",0xf9695745,"gge.framework.flixel.FlxSprite.set_originX","gge/framework/flixel/FlxSprite.hx",1129,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_1146_set_originY,"gge.framework.flixel.FlxSprite","set_originY",0xf9695746,"gge.framework.flixel.FlxSprite.set_originY","gge/framework/flixel/FlxSprite.hx",1146,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_1168_set_flipX,"gge.framework.flixel.FlxSprite","set_flipX",0x6ee2f1de,"gge.framework.flixel.FlxSprite.set_flipX","gge/framework/flixel/FlxSprite.hx",1168,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_1182_set_flipY,"gge.framework.flixel.FlxSprite","set_flipY",0x6ee2f1df,"gge.framework.flixel.FlxSprite.set_flipY","gge/framework/flixel/FlxSprite.hx",1182,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_1196_set_color,"gge.framework.flixel.FlxSprite","set_color",0xb6ad1e36,"gge.framework.flixel.FlxSprite.set_color","gge/framework/flixel/FlxSprite.hx",1196,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_1213_refreshTexture,"gge.framework.flixel.FlxSprite","refreshTexture",0x2eed5dd0,"gge.framework.flixel.FlxSprite.refreshTexture","gge/framework/flixel/FlxSprite.hx",1213,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_1250_getTweenProperty,"gge.framework.flixel.FlxSprite","getTweenProperty",0xe02c44fa,"gge.framework.flixel.FlxSprite.getTweenProperty","gge/framework/flixel/FlxSprite.hx",1250,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_1262_setTweenProperty,"gge.framework.flixel.FlxSprite","setTweenProperty",0x366e326e,"gge.framework.flixel.FlxSprite.setTweenProperty","gge/framework/flixel/FlxSprite.hx",1262,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_1277_update,"gge.framework.flixel.FlxSprite","update",0x5e34fb99,"gge.framework.flixel.FlxSprite.update","gge/framework/flixel/FlxSprite.hx",1277,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_1284_draw,"gge.framework.flixel.FlxSprite","draw",0x93941d94,"gge.framework.flixel.FlxSprite.draw","gge/framework/flixel/FlxSprite.hx",1284,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_1305_drawClipped,"gge.framework.flixel.FlxSprite","drawClipped",0x5f1caccb,"gge.framework.flixel.FlxSprite.drawClipped","gge/framework/flixel/FlxSprite.hx",1305,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_1359_destroy,"gge.framework.flixel.FlxSprite","destroy",0x96dd956a,"gge.framework.flixel.FlxSprite.destroy","gge/framework/flixel/FlxSprite.hx",1359,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_993_syncPendingTextures,"gge.framework.flixel.FlxSprite","syncPendingTextures",0xb0e67704,"gge.framework.flixel.FlxSprite.syncPendingTextures","gge/framework/flixel/FlxSprite.hx",993,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_1014_syncPendingFrames,"gge.framework.flixel.FlxSprite","syncPendingFrames",0x56ad6472,"gge.framework.flixel.FlxSprite.syncPendingFrames","gge/framework/flixel/FlxSprite.hx",1014,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_1041_syncPendingShaders,"gge.framework.flixel.FlxSprite","syncPendingShaders",0x981cff62,"gge.framework.flixel.FlxSprite.syncPendingShaders","gge/framework/flixel/FlxSprite.hx",1041,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_1070_syncPendingProperties,"gge.framework.flixel.FlxSprite","syncPendingProperties",0x40df06bf,"gge.framework.flixel.FlxSprite.syncPendingProperties","gge/framework/flixel/FlxSprite.hx",1070,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_662_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",662,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_663_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",663,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_664_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",664,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_665_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",665,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_666_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",666,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_667_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",667,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_668_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",668,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_669_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",669,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_670_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",670,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_671_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",671,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_672_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",672,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_673_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",673,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_674_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",674,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_675_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",675,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_676_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",676,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_677_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",677,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_682_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",682,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_683_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",683,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_684_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",684,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_685_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",685,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_686_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",686,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_687_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",687,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_688_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",688,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_693_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",693,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_694_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",694,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_695_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",695,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_696_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",696,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_697_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",697,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_698_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",698,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_699_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",699,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_700_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",700,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_701_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",701,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_706_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",706,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_707_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",707,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_708_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",708,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_711_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",711,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_712_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",712,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_713_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",713,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_714_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",714,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_715_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",715,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_716_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",716,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_717_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",717,0xca252c1f)
HX_LOCAL_STACK_FRAME(_hx_pos_97503b9cd620bb95_718_boot,"gge.framework.flixel.FlxSprite","boot",0x923f75c2,"gge.framework.flixel.FlxSprite.boot","gge/framework/flixel/FlxSprite.hx",718,0xca252c1f)
namespace gge{
namespace framework{
namespace flixel{

void FlxSprite_obj::__construct(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::Dynamic simpleGraphic){
            		Float x = __o_x.Default(0);
            		Float y = __o_y.Default(0);
            	HX_GC_STACKFRAME(&_hx_pos_97503b9cd620bb95_42_new)
HXLINE( 705)		this->textureQueueIndex = -1;
HXLINE( 704)		this->textureQueued = false;
HXLINE( 692)		this->shaderQueueIndex = -1;
HXLINE( 691)		this->shaderQueued = false;
HXLINE( 681)		this->frameQueueIndex = -1;
HXLINE( 680)		this->frameQueued = false;
HXLINE( 645)		this->propertiesQueueIndex = -1;
HXLINE( 644)		this->propertiesQueued = false;
HXLINE( 504)		this->_frameIndex = 0;
HXLINE( 269)		this->_hasFrameState = false;
HXLINE( 267)		this->contentHeight = ((Float)0);
HXLINE( 266)		this->contentWidth = ((Float)0);
HXLINE( 263)		this->appliedAntialiasing = false;
HXLINE( 262)		this->appliedFlipY = false;
HXLINE( 261)		this->appliedFlipX = false;
HXLINE( 260)		this->appliedScrollFactorY = ((Float)1);
HXLINE( 259)		this->appliedScrollFactorX = ((Float)1);
HXLINE( 258)		this->appliedAlpha = ((Float)1);
HXLINE( 257)		this->appliedScaleY = ((Float)1);
HXLINE( 256)		this->appliedScaleX = ((Float)1);
HXLINE( 255)		this->cachedTrimmedHeight = ((Float)0);
HXLINE( 254)		this->cachedTrimmedWidth = ((Float)0);
HXLINE( 253)		this->cachedFrameOffsetY = ((Float)0);
HXLINE( 252)		this->cachedFrameOffsetX = ((Float)0);
HXLINE( 251)		this->cachedOriginPixelY = ((Float)0);
HXLINE( 250)		this->cachedOriginPixelX = ((Float)0);
HXLINE( 249)		this->originInputsCached = false;
HXLINE( 248)		this->appliedOriginY = ((Float)0.5);
HXLINE( 247)		this->appliedOriginX = ((Float)0.5);
HXLINE( 246)		this->appliedOffsetY = ((Float)0);
HXLINE( 245)		this->appliedOffsetX = ((Float)0);
HXLINE( 242)		this->_flipY = false;
HXLINE( 241)		this->_flipX = false;
HXLINE( 238)		this->_color = -1;
HXLINE( 211)		this->_emission = ((Float)1);
HXLINE( 166)		this->_blendMode = 0;
HXLINE( 161)		this->clipRect = null();
HXLINE(  97)		this->appliedShaderFloatD = ((Float)0);
HXLINE(  96)		this->appliedShaderFloatC = ((Float)0);
HXLINE(  95)		this->appliedShaderFloatB = ((Float)0);
HXLINE(  94)		this->appliedShaderFloatA = ((Float)0);
HXLINE(  93)		this->appliedShaderColorB = 0;
HXLINE(  92)		this->appliedShaderColorA = 0;
HXLINE(  91)		this->appliedShaderKind = 0;
HXLINE(  70)		this->_antialiasing = false;
HXLINE(  62)		this->origin =  ::gge::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null());
HXLINE(  59)		this->offset =  ::gge::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null());
HXLINE(  56)		this->scale =  ::gge::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,1,1);
HXLINE( 275)		 ::gge::framework::object::Sprite native = ::gge::framework::object::Sprite_obj::create();
HXLINE( 276)		super::__construct(x,y,0,0,native);
HXLINE( 277)		this->nativeSprite = native;
HXLINE( 278)		this->animation =  ::gge::framework::flixel::animation::FlxAnimationController_obj::__alloc( HX_CTX ,::hx::ObjectPtr<OBJ_>(this));
HXLINE( 279)		if (::hx::IsNotNull( simpleGraphic )) {
HXLINE( 279)			this->loadGraphic(simpleGraphic,null(),null(),null(),null(),null());
            		}
            	}

Dynamic FlxSprite_obj::__CreateEmpty() { return new FlxSprite_obj; }

void *FlxSprite_obj::_hx_vtable = 0;

Dynamic FlxSprite_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxSprite_obj > _hx_result = new FlxSprite_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2]);
	return _hx_result;
}

bool FlxSprite_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x2c0acefe) {
		if (inClassId<=(int)0x2b0e8871) {
			return inClassId==(int)0x00000001 || inClassId==(int)0x2b0e8871;
		} else {
			return inClassId==(int)0x2c0acefe;
		}
	} else {
		return inClassId==(int)0x41bd2b9c;
	}
}

 ::Dynamic FlxSprite_obj::set_shader( ::Dynamic value){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_101_set_shader)
HXLINE( 102)		this->_shader = value;
HXLINE( 103)		this->syncShader();
HXLINE( 104)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSprite_obj,set_shader,return )

void FlxSprite_obj::syncShader(){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_107_syncShader)
HXLINE( 108)		if (::hx::IsNull( this->nativeSprite )) {
HXLINE( 108)			return;
            		}
HXLINE( 110)		 ::Dynamic current = this->_shader;
HXLINE( 111)		if (::hx::IsNull( current )) {
HXLINE( 112)			if ((this->appliedShaderKind != 0)) {
HXLINE( 113)				this->appliedShaderKind = 0;
HXLINE( 114)				this->queueSpriteShader(0,0,0,( (Float)(0) ),( (Float)(0) ),( (Float)(0) ),( (Float)(0) ));
            			}
HXLINE( 116)			return;
            		}
HXLINE( 119)		if (::Std_obj::isOfType(current,::hx::ClassOf< ::gge::framework::flixel::display::FlxGradientShader >())) {
HXLINE( 120)			 ::gge::framework::flixel::display::FlxGradientShader gradient = ( ( ::gge::framework::flixel::display::FlxGradientShader)(current) );
HXLINE( 121)			bool _hx_tmp;
HXDLIN( 121)			bool _hx_tmp1;
HXDLIN( 121)			if ((this->appliedShaderKind == 1)) {
HXLINE( 121)				_hx_tmp1 = (this->appliedShaderColorA == gradient->bottomColor);
            			}
            			else {
HXLINE( 121)				_hx_tmp1 = false;
            			}
HXDLIN( 121)			if (_hx_tmp1) {
HXLINE( 121)				_hx_tmp = (this->appliedShaderColorB == gradient->topColor);
            			}
            			else {
HXLINE( 121)				_hx_tmp = false;
            			}
HXDLIN( 121)			if (_hx_tmp) {
HXLINE( 122)				return;
            			}
HXLINE( 123)			this->appliedShaderKind = 1;
HXLINE( 124)			this->appliedShaderColorA = gradient->bottomColor;
HXLINE( 125)			this->appliedShaderColorB = gradient->topColor;
HXLINE( 126)			this->queueSpriteShader(1,gradient->bottomColor,gradient->topColor,( (Float)(0) ),( (Float)(0) ),( (Float)(0) ),( (Float)(0) ));
HXLINE( 127)			return;
            		}
HXLINE( 130)		if (::Std_obj::isOfType(current,::hx::ClassOf< ::gge::framework::flixel::display::FlxBlackBackgroundShader >())) {
HXLINE( 131)			 ::gge::framework::flixel::display::FlxBlackBackgroundShader blackBackground = ( ( ::gge::framework::flixel::display::FlxBlackBackgroundShader)(current) );
HXLINE( 132)			bool _hx_tmp2;
HXDLIN( 132)			bool _hx_tmp3;
HXDLIN( 132)			bool _hx_tmp4;
HXDLIN( 132)			bool _hx_tmp5;
HXDLIN( 132)			bool _hx_tmp6;
HXDLIN( 132)			if ((this->appliedShaderKind == 2)) {
HXLINE( 132)				_hx_tmp6 = (this->appliedShaderColorA == blackBackground->glowColor);
            			}
            			else {
HXLINE( 132)				_hx_tmp6 = false;
            			}
HXDLIN( 132)			if (_hx_tmp6) {
HXLINE( 132)				_hx_tmp5 = (this->appliedShaderFloatA == blackBackground->threshold);
            			}
            			else {
HXLINE( 132)				_hx_tmp5 = false;
            			}
HXDLIN( 132)			if (_hx_tmp5) {
HXLINE( 132)				_hx_tmp4 = (this->appliedShaderFloatB == blackBackground->softness);
            			}
            			else {
HXLINE( 132)				_hx_tmp4 = false;
            			}
HXDLIN( 132)			if (_hx_tmp4) {
HXLINE( 132)				_hx_tmp3 = (this->appliedShaderFloatC == blackBackground->glowStrength);
            			}
            			else {
HXLINE( 132)				_hx_tmp3 = false;
            			}
HXDLIN( 132)			if (_hx_tmp3) {
HXLINE( 132)				_hx_tmp2 = (this->appliedShaderFloatD == blackBackground->glowRadius);
            			}
            			else {
HXLINE( 132)				_hx_tmp2 = false;
            			}
HXDLIN( 132)			if (_hx_tmp2) {
HXLINE( 136)				return;
            			}
HXLINE( 137)			this->appliedShaderKind = 2;
HXLINE( 138)			this->appliedShaderColorA = blackBackground->glowColor;
HXLINE( 139)			this->appliedShaderColorB = 0;
HXLINE( 140)			this->appliedShaderFloatA = blackBackground->threshold;
HXLINE( 141)			this->appliedShaderFloatB = blackBackground->softness;
HXLINE( 142)			this->appliedShaderFloatC = blackBackground->glowStrength;
HXLINE( 143)			this->appliedShaderFloatD = blackBackground->glowRadius;
HXLINE( 144)			this->queueSpriteShader(2,blackBackground->glowColor,0,blackBackground->threshold,blackBackground->softness,blackBackground->glowStrength,blackBackground->glowRadius);
HXLINE( 146)			return;
            		}
HXLINE( 149)		if ((this->appliedShaderKind != 0)) {
HXLINE( 150)			this->appliedShaderKind = 0;
HXLINE( 151)			this->queueSpriteShader(0,0,0,( (Float)(0) ),( (Float)(0) ),( (Float)(0) ),( (Float)(0) ));
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSprite_obj,syncShader,(void))

::String FlxSprite_obj::set_blend(::String value){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_178_set_blend)
HXLINE( 179)		int mode;
HXDLIN( 179)		::String _g;
HXDLIN( 179)		if (::hx::IsNull( value )) {
HXLINE( 179)			_g = HX_("normal",27,72,69,30);
            		}
            		else {
HXLINE( 179)			_g = value.toLowerCase();
            		}
HXDLIN( 179)		::String _hx_switch_0 = _g;
            		if (  (_hx_switch_0==HX_("add",21,f2,49,00)) ||  (_hx_switch_0==HX_("additive",0c,73,3f,a8)) ){
HXLINE( 179)			mode = 1;
HXDLIN( 179)			goto _hx_goto_3;
            		}
            		if (  (_hx_switch_0==HX_("emissive",97,cc,6b,c4)) ){
HXLINE( 179)			mode = 4;
HXDLIN( 179)			goto _hx_goto_3;
            		}
            		if (  (_hx_switch_0==HX_("multiply",24,e2,8c,9a)) ){
HXLINE( 179)			mode = 2;
HXDLIN( 179)			goto _hx_goto_3;
            		}
            		if (  (_hx_switch_0==HX_("screen",6c,3b,5d,47)) ){
HXLINE( 179)			mode = 3;
HXDLIN( 179)			goto _hx_goto_3;
            		}
            		/* default */{
HXLINE( 179)			mode = 0;
            		}
            		_hx_goto_3:;
HXLINE( 186)		this->setBlendModeValue(mode);
HXLINE( 187)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSprite_obj,set_blend,return )

void FlxSprite_obj::setBlendModeValue(int mode){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_202_setBlendModeValue)
HXLINE( 203)		if ((this->_blendMode == mode)) {
HXLINE( 203)			return;
            		}
HXLINE( 204)		this->_blendMode = mode;
HXLINE( 205)		this->queueSpriteProperties(512);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSprite_obj,setBlendModeValue,(void))

void FlxSprite_obj::setGraphic( ::gge::framework::flixel::graphic::FlxGraphic value){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_297_setGraphic)
HXLINE( 298)		bool _hx_tmp;
HXDLIN( 298)		if (::hx::IsNotNull( value )) {
HXLINE( 298)			_hx_tmp = ::hx::IsNull( value->bitmap );
            		}
            		else {
HXLINE( 298)			_hx_tmp = false;
            		}
HXDLIN( 298)		if (_hx_tmp) {
HXLINE( 298)			value = null();
            		}
HXLINE( 299)		if (::hx::IsInstanceEq( this->_graphic,value )) {
HXLINE( 299)			return;
            		}
HXLINE( 301)		if (::hx::IsNotNull( this->_graphic )) {
HXLINE( 302)			if ((this->_graphic->useCount > 0)) {
HXLINE( 302)				this->_graphic->useCount--;
            			}
HXLINE( 304)			bool _hx_tmp1;
HXDLIN( 304)			bool _hx_tmp2;
HXDLIN( 304)			bool _hx_tmp3;
HXDLIN( 304)			if ((this->_graphic->useCount <= 0)) {
HXLINE( 304)				_hx_tmp3 = this->_graphic->destroyOnNoUse;
            			}
            			else {
HXLINE( 304)				_hx_tmp3 = false;
            			}
HXDLIN( 304)			if (_hx_tmp3) {
HXLINE( 304)				_hx_tmp2 = !(this->_graphic->persist);
            			}
            			else {
HXLINE( 304)				_hx_tmp2 = false;
            			}
HXDLIN( 304)			if (_hx_tmp2) {
HXLINE( 304)				_hx_tmp1 = ::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::bitmap );
            			}
            			else {
HXLINE( 304)				_hx_tmp1 = false;
            			}
HXDLIN( 304)			if (_hx_tmp1) {
HXLINE( 305)				::gge::framework::flixel::FlxG_obj::bitmap->remove(this->_graphic);
            			}
            		}
HXLINE( 309)		if (::hx::IsNotNull( this->animation )) {
HXLINE( 309)			this->animation->destroyAnimations();
            		}
HXLINE( 310)		this->_graphic = value;
HXLINE( 311)		this->_frame = null();
HXLINE( 312)		this->_frames = null();
HXLINE( 314)		if (::hx::IsNull( value )) {
HXLINE( 315)			this->queueSpriteTexture(( (::cpp::UInt64)(0) ));
HXLINE( 316)			this->_hasFrameState = false;
HXLINE( 317)			this->queueSpriteFrame(( (Float)(0) ),( (Float)(0) ),( (Float)(0) ),( (Float)(0) ),false);
HXLINE( 318)			this->contentWidth = ( (Float)(0) );
HXLINE( 319)			this->contentHeight = ( (Float)(0) );
HXLINE( 320)			this->setSize(( (Float)(0) ),( (Float)(0) ));
HXLINE( 321)			return;
            		}
HXLINE( 324)		value->useCount++;
HXLINE( 325)		int _hx_tmp4;
HXDLIN( 325)		if (::hx::IsNull( value->bitmap )) {
HXLINE( 325)			_hx_tmp4 = 0;
            		}
            		else {
HXLINE( 325)			 ::gge::engine::graphic::BitmapData _this = value->bitmap;
HXDLIN( 325)			if ((( (int)(_this->get_handle()) ) == 0)) {
HXLINE( 325)				_hx_tmp4 = 0;
            			}
            			else {
HXLINE( 325)				_hx_tmp4 = abiBitmapDataGetWidth(_this->get_handle());
            			}
            		}
HXDLIN( 325)		this->contentWidth = ( (Float)(_hx_tmp4) );
HXLINE( 326)		int _hx_tmp5;
HXDLIN( 326)		if (::hx::IsNull( value->bitmap )) {
HXLINE( 326)			_hx_tmp5 = 0;
            		}
            		else {
HXLINE( 326)			 ::gge::engine::graphic::BitmapData _this1 = value->bitmap;
HXDLIN( 326)			if ((( (int)(_this1->get_handle()) ) == 0)) {
HXLINE( 326)				_hx_tmp5 = 0;
            			}
            			else {
HXLINE( 326)				_hx_tmp5 = abiBitmapDataGetHeight(_this1->get_handle());
            			}
            		}
HXDLIN( 326)		this->contentHeight = ( (Float)(_hx_tmp5) );
HXLINE( 328)		::cpp::UInt64 _hx_tmp6;
HXDLIN( 328)		if (::hx::IsNull( value->bitmap )) {
HXLINE( 328)			_hx_tmp6 = ( (::cpp::UInt64)(0) );
            		}
            		else {
HXLINE( 328)			_hx_tmp6 = value->bitmap->get_handle();
            		}
HXDLIN( 328)		this->queueSpriteTexture(_hx_tmp6);
HXLINE( 329)		this->_hasFrameState = false;
HXLINE( 330)		this->queueSpriteFrame(( (Float)(0) ),( (Float)(0) ),( (Float)(0) ),( (Float)(0) ),false);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSprite_obj,setGraphic,(void))

 ::gge::framework::flixel::FlxSprite FlxSprite_obj::loadGraphic( ::Dynamic asset,::hx::Null< bool >  __o_animated,::hx::Null< int >  __o_frameWidth,::hx::Null< int >  __o_frameHeight,::hx::Null< bool >  __o_unique,::String key){
            		bool animated = __o_animated.Default(false);
            		int frameWidth = __o_frameWidth.Default(0);
            		int frameHeight = __o_frameHeight.Default(0);
            		bool unique = __o_unique.Default(false);
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_362_loadGraphic)
HXLINE( 363)		 ::gge::framework::flixel::graphic::FlxGraphic resolved = ::gge::framework::flixel::graphic::_FlxGraphicAsset::FlxGraphicAsset_Impl__obj::resolve(asset);
HXLINE( 364)		if (::hx::IsNull( resolved )) {
HXLINE( 364)			return ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE( 367)		this->animation->destroyAnimations();
HXLINE( 369)		bool _hx_tmp;
HXDLIN( 369)		bool _hx_tmp1;
HXDLIN( 369)		if (animated) {
HXLINE( 369)			_hx_tmp1 = (frameWidth > 0);
            		}
            		else {
HXLINE( 369)			_hx_tmp1 = false;
            		}
HXDLIN( 369)		if (_hx_tmp1) {
HXLINE( 369)			_hx_tmp = (frameHeight > 0);
            		}
            		else {
HXLINE( 369)			_hx_tmp = false;
            		}
HXDLIN( 369)		if (_hx_tmp) {
HXLINE( 371)			bool _hx_tmp2;
HXDLIN( 371)			bool _hx_tmp3;
HXDLIN( 371)			if (::hx::IsNotNull( resolved->frames )) {
HXLINE( 371)				_hx_tmp3 = (resolved->frames->frameWidth != frameWidth);
            			}
            			else {
HXLINE( 371)				_hx_tmp3 = true;
            			}
HXDLIN( 371)			if (!(_hx_tmp3)) {
HXLINE( 371)				_hx_tmp2 = (resolved->frames->frameHeight != frameHeight);
            			}
            			else {
HXLINE( 371)				_hx_tmp2 = true;
            			}
HXDLIN( 371)			if (_hx_tmp2) {
HXLINE( 373)				::gge::framework::flixel::graphic::frame::FlxFramesCollection_obj::fromSpriteSheet(resolved,frameWidth,frameHeight,null(),null());
            			}
HXLINE( 375)			this->setGraphic(resolved);
HXLINE( 376)			this->setFrames(resolved->frames);
            		}
            		else {
HXLINE( 378)			this->setGraphic(resolved);
HXLINE( 379)			 ::gge::framework::flixel::graphic::frame::FlxFramesCollection _hx_tmp4;
HXDLIN( 379)			bool _hx_tmp5;
HXDLIN( 379)			if (::hx::IsNotNull( resolved->frames )) {
HXLINE( 379)				_hx_tmp5 = (resolved->frames->frames->length > 0);
            			}
            			else {
HXLINE( 379)				_hx_tmp5 = false;
            			}
HXDLIN( 379)			if (_hx_tmp5) {
HXLINE( 379)				_hx_tmp4 = resolved->frames;
            			}
            			else {
HXLINE( 379)				_hx_tmp4 = ::gge::framework::flixel::graphic::frame::FlxFramesCollection_obj::fromRectangle(resolved,null(),null(),null());
            			}
HXDLIN( 379)			this->setFrames(_hx_tmp4);
            		}
HXLINE( 384)		this->resetHelpers();
HXLINE( 385)		this->set_frameIndex(0);
HXLINE( 386)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC6(FlxSprite_obj,loadGraphic,return )

void FlxSprite_obj::clearGraphic(){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_406_clearGraphic)
HXDLIN( 406)		this->setGraphic(null());
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSprite_obj,clearGraphic,(void))

 ::gge::framework::flixel::FlxSprite FlxSprite_obj::makeGraphic(int width,int height,::hx::Null< int >  __o_color,::hx::Null< bool >  __o_unique,::String key){
            		int color = __o_color.Default(-1);
            		bool unique = __o_unique.Default(false);
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_414_makeGraphic)
HXLINE( 415)		bool _hx_tmp;
HXDLIN( 415)		if ((width > 0)) {
HXLINE( 415)			_hx_tmp = (height <= 0);
            		}
            		else {
HXLINE( 415)			_hx_tmp = true;
            		}
HXDLIN( 415)		if (_hx_tmp) {
HXLINE( 415)			return ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE( 417)		 ::gge::engine::graphic::BitmapData bitmap = ::gge::engine::graphic::BitmapData_obj::create(width,height,null());
HXLINE( 418)		bitmap->fillRect(0,0,width,height,(color & 255),(::hx::UShr(color,8) & 255),(::hx::UShr(color,16) & 255),(::hx::UShr(color,24) & 255));
HXLINE( 420)		this->loadGraphic(::gge::framework::flixel::graphic::FlxGraphic_obj::fromBitmapData(bitmap,true,key,null(),null()),false,0,0,unique,null());
HXLINE( 421)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC5(FlxSprite_obj,makeGraphic,return )

void FlxSprite_obj::setFrames( ::gge::framework::flixel::graphic::frame::FlxFramesCollection value){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_439_setFrames)
HXLINE( 440)		bool _hx_tmp;
HXDLIN( 440)		bool _hx_tmp1;
HXDLIN( 440)		if (::hx::IsNotNull( value )) {
HXLINE( 440)			_hx_tmp1 = ::hx::IsNotNull( value->parent );
            		}
            		else {
HXLINE( 440)			_hx_tmp1 = false;
            		}
HXDLIN( 440)		if (_hx_tmp1) {
HXLINE( 440)			_hx_tmp = ::hx::IsInstanceNotEq( value->parent,this->_graphic );
            		}
            		else {
HXLINE( 440)			_hx_tmp = false;
            		}
HXDLIN( 440)		if (_hx_tmp) {
HXLINE( 442)			this->setGraphic(value->parent);
            		}
HXLINE( 444)		if (::hx::IsNotNull( this->animation )) {
HXLINE( 444)			this->animation->destroyAnimations();
            		}
HXLINE( 445)		this->_frames = value;
HXLINE( 446)		if (::hx::IsNotNull( value )) {
HXLINE( 447)			this->set_frameIndex(0);
HXLINE( 449)			this->resetHelpers();
            		}
            		else {
HXLINE( 451)			this->_frame = null();
HXLINE( 452)			this->_frameIndex = 0;
HXLINE( 453)			this->_hasFrameState = false;
HXLINE( 454)			this->contentWidth = ( (Float)(0) );
HXLINE( 455)			this->contentHeight = ( (Float)(0) );
HXLINE( 456)			this->queueSpriteFrame(( (Float)(0) ),( (Float)(0) ),( (Float)(0) ),( (Float)(0) ),false);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSprite_obj,setFrames,(void))

 ::gge::framework::flixel::animation::FlxFrame FlxSprite_obj::set_frame( ::gge::framework::flixel::animation::FlxFrame value){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_474_set_frame)
HXLINE( 475)		if (::hx::IsNull( value )) {
HXLINE( 476)			this->_frame = null();
HXLINE( 477)			return null();
            		}
HXLINE( 480)		this->_frame = value;
HXLINE( 481)		this->applyFrameRect(value);
HXLINE( 482)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSprite_obj,set_frame,return )

int FlxSprite_obj::set_frameIndex(int value){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_492_set_frameIndex)
HXLINE( 493)		this->_frameIndex = value;
HXLINE( 494)		bool _hx_tmp;
HXDLIN( 494)		if (::hx::IsNotNull( this->_frames )) {
HXLINE( 494)			_hx_tmp = (this->_frames->frames->length == 0);
            		}
            		else {
HXLINE( 494)			_hx_tmp = true;
            		}
HXDLIN( 494)		if (_hx_tmp) {
HXLINE( 495)			this->_frame = null();
HXLINE( 496)			return value;
            		}
HXLINE( 499)		this->_frameIndex = ::Std_obj::_hx_int(::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)((this->_frames->frames->length - 1)) ),( (Float)(value) ))));
HXLINE( 500)		this->set_frame(this->_frames->frames->__get(this->_frameIndex).StaticCast<  ::gge::framework::flixel::animation::FlxFrame >());
HXLINE( 501)		return this->_frameIndex;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSprite_obj,set_frameIndex,return )

int FlxSprite_obj::get_frameWidth(){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_509_get_frameWidth)
HXLINE( 510)		 ::gge::framework::flixel::animation::FlxFrame current = this->_frame;
HXLINE( 511)		if (::hx::IsNotNull( current )) {
HXLINE( 513)			if ((current->sourceSize->x > 0)) {
HXLINE( 513)				return ::Std_obj::_hx_int(current->sourceSize->x);
            			}
HXLINE( 514)			if ((current->width > 0)) {
HXLINE( 514)				return ::Std_obj::_hx_int(current->width);
            			}
            		}
HXLINE( 516)		if (::hx::IsNotNull( this->_graphic )) {
HXLINE( 516)			 ::gge::framework::flixel::graphic::FlxGraphic _this = this->_graphic;
HXDLIN( 516)			if (::hx::IsNull( _this->bitmap )) {
HXLINE( 516)				return 0;
            			}
            			else {
HXLINE( 516)				 ::gge::engine::graphic::BitmapData _this1 = _this->bitmap;
HXDLIN( 516)				if ((( (int)(_this1->get_handle()) ) == 0)) {
HXLINE( 516)					return 0;
            				}
            				else {
HXLINE( 516)					return abiBitmapDataGetWidth(_this1->get_handle());
            				}
            			}
            		}
HXLINE( 517)		if (::hx::IsNull( this->nativeSprite )) {
HXLINE( 517)			return 0;
            		}
            		else {
HXLINE( 517)			return ::Std_obj::_hx_int(this->contentWidth);
            		}
HXDLIN( 517)		return 0;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSprite_obj,get_frameWidth,return )

int FlxSprite_obj::get_frameHeight(){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_522_get_frameHeight)
HXLINE( 523)		 ::gge::framework::flixel::animation::FlxFrame current = this->_frame;
HXLINE( 524)		if (::hx::IsNotNull( current )) {
HXLINE( 525)			if ((current->sourceSize->y > 0)) {
HXLINE( 525)				return ::Std_obj::_hx_int(current->sourceSize->y);
            			}
HXLINE( 526)			if ((current->height > 0)) {
HXLINE( 526)				return ::Std_obj::_hx_int(current->height);
            			}
            		}
HXLINE( 528)		if (::hx::IsNotNull( this->_graphic )) {
HXLINE( 528)			 ::gge::framework::flixel::graphic::FlxGraphic _this = this->_graphic;
HXDLIN( 528)			if (::hx::IsNull( _this->bitmap )) {
HXLINE( 528)				return 0;
            			}
            			else {
HXLINE( 528)				 ::gge::engine::graphic::BitmapData _this1 = _this->bitmap;
HXDLIN( 528)				if ((( (int)(_this1->get_handle()) ) == 0)) {
HXLINE( 528)					return 0;
            				}
            				else {
HXLINE( 528)					return abiBitmapDataGetHeight(_this1->get_handle());
            				}
            			}
            		}
HXLINE( 529)		if (::hx::IsNull( this->nativeSprite )) {
HXLINE( 529)			return 0;
            		}
            		else {
HXLINE( 529)			return ::Std_obj::_hx_int(this->contentHeight);
            		}
HXDLIN( 529)		return 0;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSprite_obj,get_frameHeight,return )

void FlxSprite_obj::setFrame(Float x,Float y,Float width,Float height){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_539_setFrame)
HXLINE( 540)		if (::hx::IsNull( this->nativeSprite )) {
HXLINE( 540)			return;
            		}
HXLINE( 541)		bool _hx_tmp;
HXDLIN( 541)		bool _hx_tmp1;
HXDLIN( 541)		bool _hx_tmp2;
HXDLIN( 541)		bool _hx_tmp3;
HXDLIN( 541)		bool _hx_tmp4;
HXDLIN( 541)		if (::Math_obj::isFinite(x)) {
HXLINE( 541)			_hx_tmp4 = !(::Math_obj::isFinite(y));
            		}
            		else {
HXLINE( 541)			_hx_tmp4 = true;
            		}
HXDLIN( 541)		if (!(_hx_tmp4)) {
HXLINE( 541)			_hx_tmp3 = !(::Math_obj::isFinite(width));
            		}
            		else {
HXLINE( 541)			_hx_tmp3 = true;
            		}
HXDLIN( 541)		if (!(_hx_tmp3)) {
HXLINE( 541)			_hx_tmp2 = !(::Math_obj::isFinite(height));
            		}
            		else {
HXLINE( 541)			_hx_tmp2 = true;
            		}
HXDLIN( 541)		if (!(_hx_tmp2)) {
HXLINE( 541)			_hx_tmp1 = (width < 0);
            		}
            		else {
HXLINE( 541)			_hx_tmp1 = true;
            		}
HXDLIN( 541)		if (!(_hx_tmp1)) {
HXLINE( 541)			_hx_tmp = (height < 0);
            		}
            		else {
HXLINE( 541)			_hx_tmp = true;
            		}
HXDLIN( 541)		if (_hx_tmp) {
HXLINE( 542)			return;
            		}
HXLINE( 543)		this->contentWidth = width;
HXLINE( 544)		this->contentHeight = height;
HXLINE( 545)		bool _hx_tmp5;
HXDLIN( 545)		if ((width > 0)) {
HXLINE( 545)			_hx_tmp5 = (height > 0);
            		}
            		else {
HXLINE( 545)			_hx_tmp5 = false;
            		}
HXDLIN( 545)		this->_hasFrameState = _hx_tmp5;
HXLINE( 546)		this->queueSpriteFrame(x,y,width,height,this->_hasFrameState);
HXLINE( 547)		this->queueNativeSizeValues(width,height);
            	}


HX_DEFINE_DYNAMIC_FUNC4(FlxSprite_obj,setFrame,(void))

void FlxSprite_obj::applyFrameRect( ::gge::framework::flixel::animation::FlxFrame value){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_556_applyFrameRect)
HXLINE( 557)		bool _hx_tmp;
HXDLIN( 557)		if (::hx::IsNotNull( this->nativeSprite )) {
HXLINE( 557)			_hx_tmp = ::hx::IsNull( value );
            		}
            		else {
HXLINE( 557)			_hx_tmp = true;
            		}
HXDLIN( 557)		if (_hx_tmp) {
HXLINE( 557)			return;
            		}
HXLINE( 558)		this->setFrame(value->x,value->y,value->width,value->height);
HXLINE( 560)		this->syncVisuals(true);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSprite_obj,applyFrameRect,(void))

void FlxSprite_obj::resetHelpers(){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_564_resetHelpers)
HXLINE( 565)		if (::hx::IsNull( this->_graphic )) {
HXLINE( 565)			return;
            		}
HXLINE( 566)		this->resetSizeFromFrame();
HXLINE( 567)		this->syncVisuals(true);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSprite_obj,resetHelpers,(void))

void FlxSprite_obj::resetSizeFromFrame(){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_571_resetSizeFromFrame)
HXLINE( 572)		this->set_width(( (Float)(this->get_frameWidth()) ));
HXLINE( 573)		this->set_height(( (Float)(this->get_frameHeight()) ));
HXLINE( 574)		this->centerOrigin();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSprite_obj,resetSizeFromFrame,(void))

void FlxSprite_obj::centerOrigin(){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_587_centerOrigin)
HXLINE( 588)		{
HXLINE( 588)			 ::gge::framework::flixel::math::FlxPoint _this = this->origin;
HXDLIN( 588)			Float x = (( (Float)(this->get_frameWidth()) ) * ((Float)0.5));
HXDLIN( 588)			Float y = (( (Float)(this->get_frameHeight()) ) * ((Float)0.5));
HXDLIN( 588)			_this->x = x;
HXDLIN( 588)			_this->y = y;
            		}
HXLINE( 589)		this->syncVisuals(true);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSprite_obj,centerOrigin,(void))

Float FlxSprite_obj::set_width(Float value){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_610_set_width)
HXLINE( 611)		bool _hx_tmp;
HXDLIN( 611)		bool _hx_tmp1;
HXDLIN( 611)		if (::hx::IsNotNull( this->nativeObject )) {
HXLINE( 611)			_hx_tmp1 = ::Math_obj::isFinite(value);
            		}
            		else {
HXLINE( 611)			_hx_tmp1 = false;
            		}
HXDLIN( 611)		if (_hx_tmp1) {
HXLINE( 611)			_hx_tmp = (value >= 0);
            		}
            		else {
HXLINE( 611)			_hx_tmp = false;
            		}
HXDLIN( 611)		if (_hx_tmp) {
HXLINE( 611)			this->sizeWidth = value;
            		}
HXLINE( 612)		return value;
            	}


Float FlxSprite_obj::set_height(Float value){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_615_set_height)
HXLINE( 616)		bool _hx_tmp;
HXDLIN( 616)		bool _hx_tmp1;
HXDLIN( 616)		if (::hx::IsNotNull( this->nativeObject )) {
HXLINE( 616)			_hx_tmp1 = ::Math_obj::isFinite(value);
            		}
            		else {
HXLINE( 616)			_hx_tmp1 = false;
            		}
HXDLIN( 616)		if (_hx_tmp1) {
HXLINE( 616)			_hx_tmp = (value >= 0);
            		}
            		else {
HXLINE( 616)			_hx_tmp = false;
            		}
HXDLIN( 616)		if (_hx_tmp) {
HXLINE( 616)			this->sizeHeight = value;
            		}
HXLINE( 617)		return value;
            	}


void FlxSprite_obj::setSize(Float width,Float height){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_620_setSize)
HXLINE( 621)		bool _hx_tmp;
HXDLIN( 621)		bool _hx_tmp1;
HXDLIN( 621)		if (::hx::IsNotNull( this->nativeObject )) {
HXLINE( 621)			_hx_tmp1 = !(::Math_obj::isFinite(width));
            		}
            		else {
HXLINE( 621)			_hx_tmp1 = true;
            		}
HXDLIN( 621)		if (!(_hx_tmp1)) {
HXLINE( 621)			_hx_tmp = !(::Math_obj::isFinite(height));
            		}
            		else {
HXLINE( 621)			_hx_tmp = true;
            		}
HXDLIN( 621)		if (_hx_tmp) {
HXLINE( 621)			return;
            		}
HXLINE( 622)		bool _hx_tmp2;
HXDLIN( 622)		if (!((width < 0))) {
HXLINE( 622)			_hx_tmp2 = (height < 0);
            		}
            		else {
HXLINE( 622)			_hx_tmp2 = true;
            		}
HXDLIN( 622)		if (_hx_tmp2) {
HXLINE( 622)			return;
            		}
HXLINE( 623)		this->sizeWidth = width;
HXLINE( 624)		this->sizeHeight = height;
            	}


Float FlxSprite_obj::getRenderOffsetX(){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_629_getRenderOffsetX)
HXLINE( 631)		Float frameOffset;
HXDLIN( 631)		if (::hx::IsNull( this->_frame )) {
HXLINE( 631)			frameOffset = ( (Float)(0) );
            		}
            		else {
HXLINE( 631)			frameOffset = this->_frame->offset->x;
            		}
HXLINE( 632)		Float _hx_tmp;
HXDLIN( 632)		if (::hx::IsNull( this->offset )) {
HXLINE( 632)			_hx_tmp = ( (Float)(0) );
            		}
            		else {
HXLINE( 632)			_hx_tmp = this->offset->x;
            		}
HXDLIN( 632)		return (_hx_tmp - frameOffset);
            	}


Float FlxSprite_obj::getRenderOffsetY(){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_635_getRenderOffsetY)
HXLINE( 636)		Float frameOffset;
HXDLIN( 636)		if (::hx::IsNull( this->_frame )) {
HXLINE( 636)			frameOffset = ( (Float)(0) );
            		}
            		else {
HXLINE( 636)			frameOffset = this->_frame->offset->y;
            		}
HXLINE( 637)		Float _hx_tmp;
HXDLIN( 637)		if (::hx::IsNull( this->offset )) {
HXLINE( 637)			_hx_tmp = ( (Float)(0) );
            		}
            		else {
HXLINE( 637)			_hx_tmp = this->offset->y;
            		}
HXDLIN( 637)		return (_hx_tmp - frameOffset);
            	}


Float FlxSprite_obj::set_alpha(Float value){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_749_set_alpha)
HXLINE( 750)		if (!(::Math_obj::isFinite(value))) {
HXLINE( 750)			value = ( (Float)(1) );
            		}
HXLINE( 751)		value = ::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(1) ),value));
HXLINE( 752)		if ((this->appliedAlpha == value)) {
HXLINE( 752)			return value;
            		}
HXLINE( 754)		this->appliedAlpha = value;
HXLINE( 755)		if (::hx::IsNotNull( this->nativeSprite )) {
HXLINE( 755)			this->queueSpriteProperties(1);
            		}
HXLINE( 756)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSprite_obj,set_alpha,return )

 ::gge::framework::flixel::math::FlxRect FlxSprite_obj::set_clipRect( ::gge::framework::flixel::math::FlxRect rect){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_760_set_clipRect)
HXLINE( 761)		if (::hx::IsNotNull( rect )) {
HXLINE( 761)			rect->round();
            		}
HXLINE( 762)		return (this->clipRect = rect);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSprite_obj,set_clipRect,return )

void FlxSprite_obj::syncVisuals(::hx::Null< bool >  __o_force){
            		bool force = __o_force.Default(false);
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_772_syncVisuals)
HXLINE( 773)		if (::hx::IsNull( this->nativeSprite )) {
HXLINE( 773)			return;
            		}
HXLINE( 776)		int mask = 0;
HXLINE( 778)		if ((this->_antialiasing != this->appliedAntialiasing)) {
HXLINE( 779)			this->appliedAntialiasing = this->_antialiasing;
HXLINE( 780)			mask = 4096;
            		}
HXLINE( 782)		if ((this->scrollFactor->x != this->appliedScrollFactorX)) {
HXLINE( 783)			this->appliedScrollFactorX = this->scrollFactor->x;
HXLINE( 784)			mask = (mask | 8);
            		}
HXLINE( 786)		if ((this->scrollFactor->y != this->appliedScrollFactorY)) {
HXLINE( 787)			this->appliedScrollFactorY = this->scrollFactor->y;
HXLINE( 788)			mask = (mask | 16);
            		}
HXLINE( 791)		Float offsetX = this->offset->x;
HXLINE( 792)		Float offsetY = this->offset->y;
HXLINE( 793)		Float originPixelX = this->origin->x;
HXLINE( 794)		Float originPixelY = this->origin->y;
HXLINE( 796)		bool _hx_tmp;
HXDLIN( 796)		bool _hx_tmp1;
HXDLIN( 796)		if (!(force)) {
HXLINE( 796)			_hx_tmp1 = (offsetX != this->appliedOffsetX);
            		}
            		else {
HXLINE( 796)			_hx_tmp1 = true;
            		}
HXDLIN( 796)		if (!(_hx_tmp1)) {
HXLINE( 796)			_hx_tmp = (offsetY != this->appliedOffsetY);
            		}
            		else {
HXLINE( 796)			_hx_tmp = true;
            		}
HXDLIN( 796)		if (_hx_tmp) {
HXLINE( 797)			this->appliedOffsetX = offsetX;
HXLINE( 798)			this->appliedOffsetY = offsetY;
HXLINE( 799)			this->queuePosition();
            		}
HXLINE( 802)		Float frameOffsetX;
HXDLIN( 802)		if (::hx::IsNull( this->_frame )) {
HXLINE( 802)			frameOffsetX = ( (Float)(0) );
            		}
            		else {
HXLINE( 802)			frameOffsetX = this->_frame->offset->x;
            		}
HXLINE( 803)		Float frameOffsetY;
HXDLIN( 803)		if (::hx::IsNull( this->_frame )) {
HXLINE( 803)			frameOffsetY = ( (Float)(0) );
            		}
            		else {
HXLINE( 803)			frameOffsetY = this->_frame->offset->y;
            		}
HXLINE( 805)		Float trimmedW;
HXDLIN( 805)		bool trimmedW1;
HXDLIN( 805)		if (::hx::IsNotNull( this->_frame )) {
HXLINE( 805)			trimmedW1 = (this->_frame->width > 0);
            		}
            		else {
HXLINE( 805)			trimmedW1 = false;
            		}
HXDLIN( 805)		if (trimmedW1) {
HXLINE( 805)			trimmedW = this->_frame->width;
            		}
            		else {
HXLINE( 805)			trimmedW = ( (Float)(this->get_frameWidth()) );
            		}
HXLINE( 806)		Float trimmedH;
HXDLIN( 806)		bool trimmedH1;
HXDLIN( 806)		if (::hx::IsNotNull( this->_frame )) {
HXLINE( 806)			trimmedH1 = (this->_frame->height > 0);
            		}
            		else {
HXLINE( 806)			trimmedH1 = false;
            		}
HXDLIN( 806)		if (trimmedH1) {
HXLINE( 806)			trimmedH = this->_frame->height;
            		}
            		else {
HXLINE( 806)			trimmedH = ( (Float)(this->get_frameHeight()) );
            		}
HXLINE( 807)		Float frameW;
HXDLIN( 807)		if ((trimmedW > 0)) {
HXLINE( 807)			frameW = trimmedW;
            		}
            		else {
HXLINE( 807)			frameW = ( (Float)(1) );
            		}
HXLINE( 808)		Float frameH;
HXDLIN( 808)		if ((trimmedH > 0)) {
HXLINE( 808)			frameH = trimmedH;
            		}
            		else {
HXLINE( 808)			frameH = ( (Float)(1) );
            		}
HXLINE( 809)		bool _hx_tmp2;
HXDLIN( 809)		bool _hx_tmp3;
HXDLIN( 809)		bool _hx_tmp4;
HXDLIN( 809)		bool _hx_tmp5;
HXDLIN( 809)		bool _hx_tmp6;
HXDLIN( 809)		bool _hx_tmp7;
HXDLIN( 809)		if (this->originInputsCached) {
HXLINE( 809)			_hx_tmp7 = (originPixelX != this->cachedOriginPixelX);
            		}
            		else {
HXLINE( 809)			_hx_tmp7 = true;
            		}
HXDLIN( 809)		if (!(_hx_tmp7)) {
HXLINE( 809)			_hx_tmp6 = (originPixelY != this->cachedOriginPixelY);
            		}
            		else {
HXLINE( 809)			_hx_tmp6 = true;
            		}
HXDLIN( 809)		if (!(_hx_tmp6)) {
HXLINE( 809)			_hx_tmp5 = (frameOffsetX != this->cachedFrameOffsetX);
            		}
            		else {
HXLINE( 809)			_hx_tmp5 = true;
            		}
HXDLIN( 809)		if (!(_hx_tmp5)) {
HXLINE( 809)			_hx_tmp4 = (frameOffsetY != this->cachedFrameOffsetY);
            		}
            		else {
HXLINE( 809)			_hx_tmp4 = true;
            		}
HXDLIN( 809)		if (!(_hx_tmp4)) {
HXLINE( 809)			_hx_tmp3 = (frameW != this->cachedTrimmedWidth);
            		}
            		else {
HXLINE( 809)			_hx_tmp3 = true;
            		}
HXDLIN( 809)		if (!(_hx_tmp3)) {
HXLINE( 809)			_hx_tmp2 = (frameH != this->cachedTrimmedHeight);
            		}
            		else {
HXLINE( 809)			_hx_tmp2 = true;
            		}
HXDLIN( 809)		if (_hx_tmp2) {
HXLINE( 812)			this->cachedOriginPixelX = originPixelX;
HXLINE( 813)			this->cachedOriginPixelY = originPixelY;
HXLINE( 814)			this->cachedFrameOffsetX = frameOffsetX;
HXLINE( 815)			this->cachedFrameOffsetY = frameOffsetY;
HXLINE( 816)			this->cachedTrimmedWidth = frameW;
HXLINE( 817)			this->cachedTrimmedHeight = frameH;
HXLINE( 818)			this->originInputsCached = true;
HXLINE( 820)			Float normalizedX = ::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(1) ),((originPixelX - frameOffsetX) / frameW)));
HXLINE( 821)			Float normalizedY = ::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(1) ),((originPixelY - frameOffsetY) / frameH)));
HXLINE( 822)			if ((normalizedX != this->appliedOriginX)) {
HXLINE( 823)				this->appliedOriginX = normalizedX;
HXLINE( 824)				mask = (mask | 32);
            			}
HXLINE( 826)			if ((normalizedY != this->appliedOriginY)) {
HXLINE( 827)				this->appliedOriginY = normalizedY;
HXLINE( 828)				mask = (mask | 64);
            			}
            		}
HXLINE( 833)		if ((this->scale->x != this->appliedScaleX)) {
HXLINE( 834)			this->appliedScaleX = this->scale->x;
HXLINE( 835)			mask = (mask | 2);
            		}
HXLINE( 837)		if ((this->scale->y != this->appliedScaleY)) {
HXLINE( 838)			this->appliedScaleY = this->scale->y;
HXLINE( 839)			mask = (mask | 4);
            		}
HXLINE( 841)		bool flipXValue = (this->_flipX != (this->scale->x < 0));
HXLINE( 842)		bool flipYValue = (this->_flipY != (this->scale->y < 0));
HXLINE( 843)		if ((flipXValue != this->appliedFlipX)) {
HXLINE( 844)			this->appliedFlipX = flipXValue;
HXLINE( 845)			mask = (mask | 1024);
            		}
HXLINE( 847)		if ((flipYValue != this->appliedFlipY)) {
HXLINE( 848)			this->appliedFlipY = flipYValue;
HXLINE( 849)			mask = (mask | 2048);
            		}
HXLINE( 852)		if ((mask != 0)) {
HXLINE( 852)			this->queueSpriteProperties(mask);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSprite_obj,syncVisuals,(void))

void FlxSprite_obj::applyFlip(){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_856_applyFlip)
HXLINE( 857)		if (::hx::IsNull( this->nativeSprite )) {
HXLINE( 857)			return;
            		}
HXLINE( 858)		bool flipXValue = (this->_flipX != (this->scale->x < 0));
HXLINE( 859)		bool flipYValue = (this->_flipY != (this->scale->y < 0));
HXLINE( 860)		int mask = 0;
HXLINE( 861)		if ((flipXValue != this->appliedFlipX)) {
HXLINE( 862)			this->appliedFlipX = flipXValue;
HXLINE( 863)			mask = 1024;
            		}
HXLINE( 865)		if ((flipYValue != this->appliedFlipY)) {
HXLINE( 866)			this->appliedFlipY = flipYValue;
HXLINE( 867)			mask = (mask | 2048);
            		}
HXLINE( 869)		if ((mask != 0)) {
HXLINE( 869)			this->queueSpriteProperties(mask);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSprite_obj,applyFlip,(void))

void FlxSprite_obj::queueSpriteProperties(int mask){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_879_queueSpriteProperties)
HXLINE( 880)		bool _hx_tmp;
HXDLIN( 880)		if (::hx::IsNotNull( this->nativeSprite )) {
HXLINE( 880)			_hx_tmp = (mask == 0);
            		}
            		else {
HXLINE( 880)			_hx_tmp = true;
            		}
HXDLIN( 880)		if (_hx_tmp) {
HXLINE( 880)			return;
            		}
HXLINE( 882)		int index = this->propertiesQueueIndex;
HXLINE( 883)		if (!(this->propertiesQueued)) {
HXLINE( 884)			this->propertiesQueued = true;
HXLINE( 885)			index = ::gge::framework::flixel::FlxSprite_obj::pendingPropertyHandles->length;
HXLINE( 886)			this->propertiesQueueIndex = index;
HXLINE( 887)			::gge::framework::flixel::FlxSprite_obj::pendingPropertyObjects->push(::hx::ObjectPtr<OBJ_>(this));
HXLINE( 888)			::gge::framework::flixel::FlxSprite_obj::pendingPropertyHandles->push(this->nativeSprite->get_handle());
HXLINE( 889)			::gge::framework::flixel::FlxSprite_obj::pendingPropertyOpacity->push(0);
HXLINE( 890)			::gge::framework::flixel::FlxSprite_obj::pendingPropertyScaleX->push(0);
HXLINE( 891)			::gge::framework::flixel::FlxSprite_obj::pendingPropertyScaleY->push(0);
HXLINE( 892)			::gge::framework::flixel::FlxSprite_obj::pendingPropertyScrollX->push(0);
HXLINE( 893)			::gge::framework::flixel::FlxSprite_obj::pendingPropertyScrollY->push(0);
HXLINE( 894)			::gge::framework::flixel::FlxSprite_obj::pendingPropertyOriginX->push(0);
HXLINE( 895)			::gge::framework::flixel::FlxSprite_obj::pendingPropertyOriginY->push(0);
HXLINE( 896)			::gge::framework::flixel::FlxSprite_obj::pendingPropertyEmission->push(0);
HXLINE( 897)			::gge::framework::flixel::FlxSprite_obj::pendingPropertyColor->push(0);
HXLINE( 898)			::gge::framework::flixel::FlxSprite_obj::pendingPropertyBlend->push(0);
HXLINE( 899)			::gge::framework::flixel::FlxSprite_obj::pendingPropertyFlipX->push(0);
HXLINE( 900)			::gge::framework::flixel::FlxSprite_obj::pendingPropertyFlipY->push(0);
HXLINE( 901)			::gge::framework::flixel::FlxSprite_obj::pendingPropertyAntialias->push(0);
HXLINE( 902)			::gge::framework::flixel::FlxSprite_obj::pendingPropertyMasks->push(0);
            		}
HXLINE( 905)		::gge::framework::flixel::FlxSprite_obj::pendingPropertyMasks[index] = ( (unsigned int)((( (int)(::gge::framework::flixel::FlxSprite_obj::pendingPropertyMasks->__get(index)) ) | mask)) );
HXLINE( 906)		if (((mask & 1) != 0)) {
HXLINE( 906)			::gge::framework::flixel::FlxSprite_obj::pendingPropertyOpacity[index] = ( (float)(this->appliedAlpha) );
            		}
HXLINE( 907)		if (((mask & 6) != 0)) {
HXLINE( 908)			Float absolute = ::Math_obj::abs(this->scale->x);
HXDLIN( 908)			Float _hx_tmp1;
HXDLIN( 908)			bool _hx_tmp2;
HXDLIN( 908)			if (::Math_obj::isFinite(absolute)) {
HXLINE( 908)				_hx_tmp2 = (absolute < ((Float)1e-4));
            			}
            			else {
HXLINE( 908)				_hx_tmp2 = true;
            			}
HXDLIN( 908)			if (_hx_tmp2) {
HXLINE( 908)				_hx_tmp1 = ((Float)1e-4);
            			}
            			else {
HXLINE( 908)				_hx_tmp1 = absolute;
            			}
HXDLIN( 908)			::gge::framework::flixel::FlxSprite_obj::pendingPropertyScaleX[index] = ( (float)(_hx_tmp1) );
HXLINE( 909)			Float absolute1 = ::Math_obj::abs(this->scale->y);
HXDLIN( 909)			Float _hx_tmp3;
HXDLIN( 909)			bool _hx_tmp4;
HXDLIN( 909)			if (::Math_obj::isFinite(absolute1)) {
HXLINE( 909)				_hx_tmp4 = (absolute1 < ((Float)1e-4));
            			}
            			else {
HXLINE( 909)				_hx_tmp4 = true;
            			}
HXDLIN( 909)			if (_hx_tmp4) {
HXLINE( 909)				_hx_tmp3 = ((Float)1e-4);
            			}
            			else {
HXLINE( 909)				_hx_tmp3 = absolute1;
            			}
HXDLIN( 909)			::gge::framework::flixel::FlxSprite_obj::pendingPropertyScaleY[index] = ( (float)(_hx_tmp3) );
            		}
HXLINE( 911)		if (((mask & 8) != 0)) {
HXLINE( 911)			::gge::framework::flixel::FlxSprite_obj::pendingPropertyScrollX[index] = ( (float)(this->appliedScrollFactorX) );
            		}
HXLINE( 912)		if (((mask & 16) != 0)) {
HXLINE( 912)			::gge::framework::flixel::FlxSprite_obj::pendingPropertyScrollY[index] = ( (float)(this->appliedScrollFactorY) );
            		}
HXLINE( 913)		if (((mask & 32) != 0)) {
HXLINE( 913)			::gge::framework::flixel::FlxSprite_obj::pendingPropertyOriginX[index] = ( (float)(this->appliedOriginX) );
            		}
HXLINE( 914)		if (((mask & 64) != 0)) {
HXLINE( 914)			::gge::framework::flixel::FlxSprite_obj::pendingPropertyOriginY[index] = ( (float)(this->appliedOriginY) );
            		}
HXLINE( 915)		if (((mask & 128) != 0)) {
HXLINE( 915)			::gge::framework::flixel::FlxSprite_obj::pendingPropertyEmission[index] = ( (float)(this->_emission) );
            		}
HXLINE( 916)		if (((mask & 256) != 0)) {
HXLINE( 916)			::gge::framework::flixel::FlxSprite_obj::pendingPropertyColor[index] = ( (unsigned int)(this->_color) );
            		}
HXLINE( 917)		if (((mask & 512) != 0)) {
HXLINE( 917)			::gge::framework::flixel::FlxSprite_obj::pendingPropertyBlend[index] = this->_blendMode;
            		}
HXLINE( 918)		if (((mask & 3072) != 0)) {
HXLINE( 919)			unsigned char _hx_tmp5;
HXDLIN( 919)			if ((this->_flipX != (this->scale->x < 0))) {
HXLINE( 919)				_hx_tmp5 = ( (unsigned char)(1) );
            			}
            			else {
HXLINE( 919)				_hx_tmp5 = ( (unsigned char)(0) );
            			}
HXDLIN( 919)			::gge::framework::flixel::FlxSprite_obj::pendingPropertyFlipX[index] = _hx_tmp5;
HXLINE( 920)			unsigned char _hx_tmp6;
HXDLIN( 920)			if ((this->_flipY != (this->scale->y < 0))) {
HXLINE( 920)				_hx_tmp6 = ( (unsigned char)(1) );
            			}
            			else {
HXLINE( 920)				_hx_tmp6 = ( (unsigned char)(0) );
            			}
HXDLIN( 920)			::gge::framework::flixel::FlxSprite_obj::pendingPropertyFlipY[index] = _hx_tmp6;
            		}
HXLINE( 922)		if (((mask & 4096) != 0)) {
HXLINE( 922)			unsigned char _hx_tmp7;
HXDLIN( 922)			if (this->_antialiasing) {
HXLINE( 922)				_hx_tmp7 = ( (unsigned char)(1) );
            			}
            			else {
HXLINE( 922)				_hx_tmp7 = ( (unsigned char)(0) );
            			}
HXDLIN( 922)			::gge::framework::flixel::FlxSprite_obj::pendingPropertyAntialias[index] = _hx_tmp7;
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSprite_obj,queueSpriteProperties,(void))

void FlxSprite_obj::queueSpriteFrame(Float x,Float y,Float width,Float height,bool hasFrame){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_925_queueSpriteFrame)
HXLINE( 926)		if (::hx::IsNull( this->nativeSprite )) {
HXLINE( 926)			return;
            		}
HXLINE( 927)		int index = this->frameQueueIndex;
HXLINE( 928)		if (!(this->frameQueued)) {
HXLINE( 929)			this->frameQueued = true;
HXLINE( 930)			index = ::gge::framework::flixel::FlxSprite_obj::pendingFrameHandles->length;
HXLINE( 931)			this->frameQueueIndex = index;
HXLINE( 932)			::gge::framework::flixel::FlxSprite_obj::pendingFrameObjects->push(::hx::ObjectPtr<OBJ_>(this));
HXLINE( 933)			::gge::framework::flixel::FlxSprite_obj::pendingFrameHandles->push(this->nativeSprite->get_handle());
HXLINE( 934)			::gge::framework::flixel::FlxSprite_obj::pendingFrameX->push(x);
HXLINE( 935)			::gge::framework::flixel::FlxSprite_obj::pendingFrameY->push(y);
HXLINE( 936)			::gge::framework::flixel::FlxSprite_obj::pendingFrameWidth->push(width);
HXLINE( 937)			::gge::framework::flixel::FlxSprite_obj::pendingFrameHeight->push(height);
HXLINE( 938)			unsigned char _hx_tmp;
HXDLIN( 938)			if (hasFrame) {
HXLINE( 938)				_hx_tmp = ( (unsigned char)(1) );
            			}
            			else {
HXLINE( 938)				_hx_tmp = ( (unsigned char)(0) );
            			}
HXDLIN( 938)			::gge::framework::flixel::FlxSprite_obj::pendingFrameHas->push(_hx_tmp);
            		}
            		else {
HXLINE( 940)			::gge::framework::flixel::FlxSprite_obj::pendingFrameX[index] = ( (float)(x) );
HXLINE( 941)			::gge::framework::flixel::FlxSprite_obj::pendingFrameY[index] = ( (float)(y) );
HXLINE( 942)			::gge::framework::flixel::FlxSprite_obj::pendingFrameWidth[index] = ( (float)(width) );
HXLINE( 943)			::gge::framework::flixel::FlxSprite_obj::pendingFrameHeight[index] = ( (float)(height) );
HXLINE( 944)			unsigned char _hx_tmp1;
HXDLIN( 944)			if (hasFrame) {
HXLINE( 944)				_hx_tmp1 = ( (unsigned char)(1) );
            			}
            			else {
HXLINE( 944)				_hx_tmp1 = ( (unsigned char)(0) );
            			}
HXDLIN( 944)			::gge::framework::flixel::FlxSprite_obj::pendingFrameHas[index] = _hx_tmp1;
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC5(FlxSprite_obj,queueSpriteFrame,(void))

void FlxSprite_obj::queueSpriteShader(int kind,int colorA,int colorB,Float floatA,Float floatB,Float floatC,Float floatD){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_949_queueSpriteShader)
HXLINE( 950)		if (::hx::IsNull( this->nativeSprite )) {
HXLINE( 950)			return;
            		}
HXLINE( 951)		int index = this->shaderQueueIndex;
HXLINE( 952)		if (!(this->shaderQueued)) {
HXLINE( 953)			this->shaderQueued = true;
HXLINE( 954)			index = ::gge::framework::flixel::FlxSprite_obj::pendingShaderHandles->length;
HXLINE( 955)			this->shaderQueueIndex = index;
HXLINE( 956)			::gge::framework::flixel::FlxSprite_obj::pendingShaderObjects->push(::hx::ObjectPtr<OBJ_>(this));
HXLINE( 957)			::gge::framework::flixel::FlxSprite_obj::pendingShaderHandles->push(this->nativeSprite->get_handle());
HXLINE( 958)			::gge::framework::flixel::FlxSprite_obj::pendingShaderKinds->push(kind);
HXLINE( 959)			::gge::framework::flixel::FlxSprite_obj::pendingShaderColorA->push(colorA);
HXLINE( 960)			::gge::framework::flixel::FlxSprite_obj::pendingShaderColorB->push(colorB);
HXLINE( 961)			::gge::framework::flixel::FlxSprite_obj::pendingShaderFloatA->push(floatA);
HXLINE( 962)			::gge::framework::flixel::FlxSprite_obj::pendingShaderFloatB->push(floatB);
HXLINE( 963)			::gge::framework::flixel::FlxSprite_obj::pendingShaderFloatC->push(floatC);
HXLINE( 964)			::gge::framework::flixel::FlxSprite_obj::pendingShaderFloatD->push(floatD);
            		}
            		else {
HXLINE( 966)			::gge::framework::flixel::FlxSprite_obj::pendingShaderKinds[index] = ( (unsigned char)(kind) );
HXLINE( 967)			::gge::framework::flixel::FlxSprite_obj::pendingShaderColorA[index] = ( (unsigned int)(colorA) );
HXLINE( 968)			::gge::framework::flixel::FlxSprite_obj::pendingShaderColorB[index] = ( (unsigned int)(colorB) );
HXLINE( 969)			::gge::framework::flixel::FlxSprite_obj::pendingShaderFloatA[index] = ( (float)(floatA) );
HXLINE( 970)			::gge::framework::flixel::FlxSprite_obj::pendingShaderFloatB[index] = ( (float)(floatB) );
HXLINE( 971)			::gge::framework::flixel::FlxSprite_obj::pendingShaderFloatC[index] = ( (float)(floatC) );
HXLINE( 972)			::gge::framework::flixel::FlxSprite_obj::pendingShaderFloatD[index] = ( (float)(floatD) );
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC7(FlxSprite_obj,queueSpriteShader,(void))

void FlxSprite_obj::queueSpriteTexture(::cpp::UInt64 bitmapHandle){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_976_queueSpriteTexture)
HXLINE( 977)		if (::hx::IsNull( this->nativeSprite )) {
HXLINE( 977)			return;
            		}
HXLINE( 978)		int index = this->textureQueueIndex;
HXLINE( 979)		if (!(this->textureQueued)) {
HXLINE( 980)			this->textureQueued = true;
HXLINE( 981)			index = ::gge::framework::flixel::FlxSprite_obj::pendingTextureHandles->length;
HXLINE( 982)			this->textureQueueIndex = index;
HXLINE( 983)			::gge::framework::flixel::FlxSprite_obj::pendingTextureObjects->push(::hx::ObjectPtr<OBJ_>(this));
HXLINE( 984)			::gge::framework::flixel::FlxSprite_obj::pendingTextureHandles->push(this->nativeSprite->get_handle());
HXLINE( 985)			::gge::framework::flixel::FlxSprite_obj::pendingTextureBitmaps->push(bitmapHandle);
            		}
            		else {
HXLINE( 987)			::gge::framework::flixel::FlxSprite_obj::pendingTextureBitmaps[index] = bitmapHandle;
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSprite_obj,queueSpriteTexture,(void))

Float FlxSprite_obj::set_originX(Float value){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_1129_set_originX)
HXLINE(1130)		if (::hx::IsNull( this->nativeSprite )) {
HXLINE(1130)			return value;
            		}
HXLINE(1131)		Float normalized;
HXDLIN(1131)		if (::Math_obj::isFinite(value)) {
HXLINE(1131)			normalized = ::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(1) ),value));
            		}
            		else {
HXLINE(1131)			normalized = this->appliedOriginX;
            		}
HXLINE(1132)		if ((this->appliedOriginX != normalized)) {
HXLINE(1133)			this->appliedOriginX = normalized;
HXLINE(1134)			int _hx_tmp = this->get_frameWidth();
HXDLIN(1134)			this->origin->x = (normalized * ( (Float)(_hx_tmp) ));
HXLINE(1135)			this->queueSpriteProperties(32);
            		}
HXLINE(1137)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSprite_obj,set_originX,return )

Float FlxSprite_obj::set_originY(Float value){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_1146_set_originY)
HXLINE(1147)		if (::hx::IsNull( this->nativeSprite )) {
HXLINE(1147)			return value;
            		}
HXLINE(1148)		Float normalized;
HXDLIN(1148)		if (::Math_obj::isFinite(value)) {
HXLINE(1148)			normalized = ::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(1) ),value));
            		}
            		else {
HXLINE(1148)			normalized = this->appliedOriginY;
            		}
HXLINE(1149)		if ((this->appliedOriginY != normalized)) {
HXLINE(1150)			this->appliedOriginY = normalized;
HXLINE(1151)			int _hx_tmp = this->get_frameHeight();
HXDLIN(1151)			this->origin->y = (normalized * ( (Float)(_hx_tmp) ));
HXLINE(1152)			this->queueSpriteProperties(64);
            		}
HXLINE(1154)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSprite_obj,set_originY,return )

bool FlxSprite_obj::set_flipX(bool value){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_1168_set_flipX)
HXLINE(1169)		if ((this->_flipX != value)) {
HXLINE(1170)			this->_flipX = value;
HXLINE(1171)			this->applyFlip();
            		}
HXLINE(1173)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSprite_obj,set_flipX,return )

bool FlxSprite_obj::set_flipY(bool value){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_1182_set_flipY)
HXLINE(1183)		if ((this->_flipY != value)) {
HXLINE(1184)			this->_flipY = value;
HXLINE(1185)			this->applyFlip();
            		}
HXLINE(1187)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSprite_obj,set_flipY,return )

int FlxSprite_obj::set_color(int value){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_1196_set_color)
HXLINE(1197)		int intValue = value;
HXLINE(1198)		if ((this->_color != intValue)) {
HXLINE(1199)			this->_color = intValue;
HXLINE(1200)			this->queueSpriteProperties(256);
            		}
HXLINE(1202)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSprite_obj,set_color,return )

void FlxSprite_obj::refreshTexture(){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_1213_refreshTexture)
HXLINE(1214)		bool _hx_tmp;
HXDLIN(1214)		bool _hx_tmp1;
HXDLIN(1214)		if (::hx::IsNotNull( this->nativeSprite )) {
HXLINE(1214)			_hx_tmp1 = ::hx::IsNull( this->_graphic );
            		}
            		else {
HXLINE(1214)			_hx_tmp1 = true;
            		}
HXDLIN(1214)		if (!(_hx_tmp1)) {
HXLINE(1214)			_hx_tmp = ::hx::IsNull( this->_graphic->bitmap );
            		}
            		else {
HXLINE(1214)			_hx_tmp = true;
            		}
HXDLIN(1214)		if (_hx_tmp) {
HXLINE(1214)			return;
            		}
HXLINE(1216)		 ::gge::framework::flixel::graphic::FlxGraphic _this = this->_graphic;
HXDLIN(1216)		::cpp::UInt64 _hx_tmp2;
HXDLIN(1216)		if (::hx::IsNull( _this->bitmap )) {
HXLINE(1216)			_hx_tmp2 = ( (::cpp::UInt64)(0) );
            		}
            		else {
HXLINE(1216)			_hx_tmp2 = _this->bitmap->get_handle();
            		}
HXDLIN(1216)		this->queueSpriteTexture(_hx_tmp2);
HXLINE(1217)		this->_hasFrameState = false;
HXLINE(1218)		this->queueSpriteFrame(( (Float)(0) ),( (Float)(0) ),( (Float)(0) ),( (Float)(0) ),false);
HXLINE(1219)		 ::gge::framework::flixel::animation::FlxFrame current = this->_frame;
HXLINE(1220)		if (::hx::IsNotNull( current )) {
HXLINE(1220)			this->applyFrameRect(current);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSprite_obj,refreshTexture,(void))

 ::Dynamic FlxSprite_obj::getTweenProperty(::String name){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_1250_getTweenProperty)
HXDLIN(1250)		::String _hx_switch_0 = name;
            		if (  (_hx_switch_0==HX_("alpha",5e,a7,96,21)) ){
HXLINE(1251)			if (::hx::IsNull( this->nativeSprite )) {
HXLINE(1251)				return 1;
            			}
            			else {
HXLINE(1251)				return this->appliedAlpha;
            			}
HXDLIN(1251)			goto _hx_goto_39;
            		}
            		if (  (_hx_switch_0==HX_("offsetX",65,09,65,d7)) ){
HXLINE(1254)			return this->offset->x;
HXDLIN(1254)			goto _hx_goto_39;
            		}
            		if (  (_hx_switch_0==HX_("offsetY",66,09,65,d7)) ){
HXLINE(1255)			return this->offset->y;
HXDLIN(1255)			goto _hx_goto_39;
            		}
            		if (  (_hx_switch_0==HX_("originX",b2,8f,f5,55)) ){
HXLINE(1256)			if (::hx::IsNull( this->nativeSprite )) {
HXLINE(1256)				return 0;
            			}
            			else {
HXLINE(1256)				return this->appliedOriginX;
            			}
HXDLIN(1256)			goto _hx_goto_39;
            		}
            		if (  (_hx_switch_0==HX_("originY",b3,8f,f5,55)) ){
HXLINE(1257)			if (::hx::IsNull( this->nativeSprite )) {
HXLINE(1257)				return 0;
            			}
            			else {
HXLINE(1257)				return this->appliedOriginY;
            			}
HXDLIN(1257)			goto _hx_goto_39;
            		}
            		if (  (_hx_switch_0==HX_("scaleX",8e,ea,25,3c)) ){
HXLINE(1252)			return this->scale->x;
HXDLIN(1252)			goto _hx_goto_39;
            		}
            		if (  (_hx_switch_0==HX_("scaleY",8f,ea,25,3c)) ){
HXLINE(1253)			return this->scale->y;
HXDLIN(1253)			goto _hx_goto_39;
            		}
            		/* default */{
HXLINE(1258)			return this->super::getTweenProperty(name);
            		}
            		_hx_goto_39:;
HXLINE(1250)		return ((Float)0.);
            	}


bool FlxSprite_obj::setTweenProperty(::String name,Float value){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_1262_setTweenProperty)
HXLINE(1263)		::String _hx_switch_0 = name;
            		if (  (_hx_switch_0==HX_("alpha",5e,a7,96,21)) ){
HXLINE(1264)			this->set_alpha(value);
HXDLIN(1264)			goto _hx_goto_41;
            		}
            		if (  (_hx_switch_0==HX_("offsetX",65,09,65,d7)) ){
HXLINE(1267)			this->offset->x = value;
HXDLIN(1267)			goto _hx_goto_41;
            		}
            		if (  (_hx_switch_0==HX_("offsetY",66,09,65,d7)) ){
HXLINE(1268)			this->offset->y = value;
HXDLIN(1268)			goto _hx_goto_41;
            		}
            		if (  (_hx_switch_0==HX_("originX",b2,8f,f5,55)) ){
HXLINE(1269)			this->set_originX(value);
HXDLIN(1269)			goto _hx_goto_41;
            		}
            		if (  (_hx_switch_0==HX_("originY",b3,8f,f5,55)) ){
HXLINE(1270)			this->set_originY(value);
HXDLIN(1270)			goto _hx_goto_41;
            		}
            		if (  (_hx_switch_0==HX_("scaleX",8e,ea,25,3c)) ){
HXLINE(1265)			this->scale->x = value;
HXDLIN(1265)			goto _hx_goto_41;
            		}
            		if (  (_hx_switch_0==HX_("scaleY",8f,ea,25,3c)) ){
HXLINE(1266)			this->scale->y = value;
HXDLIN(1266)			goto _hx_goto_41;
            		}
            		/* default */{
HXLINE(1271)			return this->super::setTweenProperty(name,value);
            		}
            		_hx_goto_41:;
HXLINE(1273)		return true;
            	}


void FlxSprite_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_1277_update)
HXLINE(1278)		this->super::update(elapsed);
HXLINE(1279)		this->animation->update(elapsed);
HXLINE(1280)		this->syncVisuals(false);
            	}


void FlxSprite_obj::draw(){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_1284_draw)
HXLINE(1285)		bool _hx_tmp;
HXDLIN(1285)		if (this->_visible) {
HXLINE(1285)			if (this->_exists) {
HXLINE(1285)				_hx_tmp = !(this->destroyed);
            			}
            			else {
HXLINE(1285)				_hx_tmp = false;
            			}
            		}
            		else {
HXLINE(1285)			_hx_tmp = false;
            		}
HXDLIN(1285)		if (!(_hx_tmp)) {
HXLINE(1285)			return;
            		}
HXLINE(1287)		this->syncVisuals(false);
HXLINE(1288)		bool _hx_tmp1;
HXDLIN(1288)		if (::hx::IsNotNull( this->nativeSprite )) {
HXLINE(1288)			bool _hx_tmp2;
HXDLIN(1288)			bool _hx_tmp3;
HXDLIN(1288)			if (::hx::IsNotNull( this->nativeSprite )) {
HXLINE(1288)				_hx_tmp3 = ::hx::IsNotNull( this->_graphic );
            			}
            			else {
HXLINE(1288)				_hx_tmp3 = false;
            			}
HXDLIN(1288)			if (_hx_tmp3) {
HXLINE(1288)				_hx_tmp2 = ::hx::IsNotNull( this->_graphic->bitmap );
            			}
            			else {
HXLINE(1288)				_hx_tmp2 = false;
            			}
HXDLIN(1288)			_hx_tmp1 = !(_hx_tmp2);
            		}
            		else {
HXLINE(1288)			_hx_tmp1 = true;
            		}
HXDLIN(1288)		if (_hx_tmp1) {
HXLINE(1288)			return;
            		}
HXLINE(1289)		this->syncShader();
HXLINE(1291)		bool _hx_tmp4;
HXDLIN(1291)		bool _hx_tmp5;
HXDLIN(1291)		if (::hx::IsNotNull( this->clipRect )) {
HXLINE(1291)			_hx_tmp5 = (this->clipRect->width > 0);
            		}
            		else {
HXLINE(1291)			_hx_tmp5 = false;
            		}
HXDLIN(1291)		if (_hx_tmp5) {
HXLINE(1291)			_hx_tmp4 = (this->clipRect->height > 0);
            		}
            		else {
HXLINE(1291)			_hx_tmp4 = false;
            		}
HXDLIN(1291)		if (_hx_tmp4) {
HXLINE(1292)			this->drawClipped();
HXLINE(1293)			return;
            		}
HXLINE(1296)		::gge::framework::flixel::FlxG_obj::drawSprite(this->nativeSprite->get_handle());
            	}


void FlxSprite_obj::drawClipped(){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_1305_drawClipped)
HXLINE(1306)		bool _hx_tmp;
HXDLIN(1306)		if (::hx::IsNotNull( this->nativeSprite )) {
HXLINE(1306)			_hx_tmp = ::hx::IsNull( this->_graphic );
            		}
            		else {
HXLINE(1306)			_hx_tmp = true;
            		}
HXDLIN(1306)		if (_hx_tmp) {
HXLINE(1306)			return;
            		}
HXLINE(1309)		::gge::framework::flixel::FlxG_obj::flushSpriteBatch();
HXLINE(1311)		Float frameX;
HXDLIN(1311)		if (::hx::IsNotNull( this->_frame )) {
HXLINE(1311)			frameX = this->_frame->x;
            		}
            		else {
HXLINE(1311)			frameX = ((Float)0.0);
            		}
HXLINE(1312)		Float frameY;
HXDLIN(1312)		if (::hx::IsNotNull( this->_frame )) {
HXLINE(1312)			frameY = this->_frame->y;
            		}
            		else {
HXLINE(1312)			frameY = ((Float)0.0);
            		}
HXLINE(1313)		Float frameOffsetX;
HXDLIN(1313)		if (::hx::IsNotNull( this->_frame )) {
HXLINE(1313)			frameOffsetX = this->_frame->offset->x;
            		}
            		else {
HXLINE(1313)			frameOffsetX = ((Float)0.0);
            		}
HXLINE(1314)		Float frameOffsetY;
HXDLIN(1314)		if (::hx::IsNotNull( this->_frame )) {
HXLINE(1314)			frameOffsetY = this->_frame->offset->y;
            		}
            		else {
HXLINE(1314)			frameOffsetY = ((Float)0.0);
            		}
HXLINE(1315)		Float nativeW = ( (Float)(abiObjectGetWidth(this->nativeSprite->get_handle())) );
HXLINE(1316)		Float nativeH = ( (Float)(abiObjectGetHeight(this->nativeSprite->get_handle())) );
HXLINE(1317)		bool _hx_tmp1;
HXDLIN(1317)		if ((nativeW > 0)) {
HXLINE(1317)			_hx_tmp1 = !((nativeH > 0));
            		}
            		else {
HXLINE(1317)			_hx_tmp1 = true;
            		}
HXDLIN(1317)		if (_hx_tmp1) {
HXLINE(1317)			return;
            		}
HXLINE(1319)		Float clipLeft = ::Math_obj::max(this->clipRect->x,frameOffsetX);
HXLINE(1320)		Float clipTop = ::Math_obj::max(this->clipRect->y,frameOffsetY);
HXLINE(1321)		Float clipRight = ::Math_obj::min((this->clipRect->x + this->clipRect->width),(frameOffsetX + nativeW));
HXLINE(1322)		Float clipBottom = ::Math_obj::min((this->clipRect->y + this->clipRect->height),(frameOffsetY + nativeH));
HXLINE(1323)		bool _hx_tmp2;
HXDLIN(1323)		if ((clipRight > clipLeft)) {
HXLINE(1323)			_hx_tmp2 = !((clipBottom > clipTop));
            		}
            		else {
HXLINE(1323)			_hx_tmp2 = true;
            		}
HXDLIN(1323)		if (_hx_tmp2) {
HXLINE(1323)			return;
            		}
HXLINE(1325)		Float cutLeft = (clipLeft - frameOffsetX);
HXLINE(1326)		Float cutTop = (clipTop - frameOffsetY);
HXLINE(1327)		Float cropW = (clipRight - clipLeft);
HXLINE(1328)		Float cropH = (clipBottom - clipTop);
HXLINE(1330)		Float originNormX = ( (Float)(abiSpriteGetOriginX(this->nativeSprite->get_handle())) );
HXLINE(1331)		Float originNormY = ( (Float)(abiSpriteGetOriginY(this->nativeSprite->get_handle())) );
HXLINE(1332)		Float originalX = ( (Float)(abiObjectGetX(this->nativeSprite->get_handle())) );
HXLINE(1333)		Float originalY = ( (Float)(abiObjectGetY(this->nativeSprite->get_handle())) );
HXLINE(1336)		Float newOriginX = ::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(1) ),(((originNormX * nativeW) - cutLeft) / cropW)));
HXLINE(1337)		Float newOriginY = ::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(1) ),(((originNormY * nativeH) - cutTop) / cropH)));
HXLINE(1341)		this->nativeSprite->setFrame((frameX + cutLeft),(frameY + cutTop),cropW,cropH);
HXLINE(1342)		abiObjectSetWidth(this->nativeSprite->get_handle(),( (float)(cropW) ));
HXLINE(1343)		abiObjectSetHeight(this->nativeSprite->get_handle(),( (float)(cropH) ));
HXLINE(1344)		this->nativeSprite->setOrigin(newOriginX,newOriginY);
HXLINE(1345)		this->nativeSprite->setPosition(((originalX + (originNormX * nativeW)) - (newOriginX * cropW)),((originalY + (originNormY * nativeH)) - (newOriginY * cropH)));
HXLINE(1347)		::gge::framework::flixel::FlxG_obj::drawSprite(this->nativeSprite->get_handle());
HXLINE(1348)		::gge::framework::flixel::FlxG_obj::flushSpriteBatch();
HXLINE(1351)		if (::hx::IsNotNull( this->_frame )) {
HXLINE(1351)			this->nativeSprite->setFrame(frameX,frameY,nativeW,nativeH);
            		}
            		else {
HXLINE(1352)			this->nativeSprite->resetFrame();
            		}
HXLINE(1353)		abiObjectSetWidth(this->nativeSprite->get_handle(),( (float)(nativeW) ));
HXLINE(1354)		abiObjectSetHeight(this->nativeSprite->get_handle(),( (float)(nativeH) ));
HXLINE(1355)		this->nativeSprite->setOrigin(originNormX,originNormY);
HXLINE(1356)		this->nativeSprite->setPosition(originalX,originalY);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSprite_obj,drawClipped,(void))

void FlxSprite_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_1359_destroy)
HXLINE(1360)		if (this->destroyed) {
HXLINE(1360)			return;
            		}
HXLINE(1363)		::gge::framework::flixel::FlxSprite_obj::syncPendingTextures();
HXLINE(1364)		::gge::framework::flixel::FlxSprite_obj::syncPendingProperties();
HXLINE(1366)		this->animation->destroy();
HXLINE(1368)		if (::hx::IsNotNull( this->_graphic )) {
HXLINE(1369)			if ((this->_graphic->useCount > 0)) {
HXLINE(1369)				this->_graphic->useCount--;
            			}
HXLINE(1370)			bool _hx_tmp;
HXDLIN(1370)			bool _hx_tmp1;
HXDLIN(1370)			bool _hx_tmp2;
HXDLIN(1370)			if ((this->_graphic->useCount <= 0)) {
HXLINE(1370)				_hx_tmp2 = this->_graphic->destroyOnNoUse;
            			}
            			else {
HXLINE(1370)				_hx_tmp2 = false;
            			}
HXDLIN(1370)			if (_hx_tmp2) {
HXLINE(1370)				_hx_tmp1 = !(this->_graphic->persist);
            			}
            			else {
HXLINE(1370)				_hx_tmp1 = false;
            			}
HXDLIN(1370)			if (_hx_tmp1) {
HXLINE(1370)				_hx_tmp = ::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::bitmap );
            			}
            			else {
HXLINE(1370)				_hx_tmp = false;
            			}
HXDLIN(1370)			if (_hx_tmp) {
HXLINE(1371)				::gge::framework::flixel::FlxG_obj::bitmap->remove(this->_graphic);
            			}
HXLINE(1373)			this->_graphic = null();
            		}
HXLINE(1376)		this->_frames = null();
HXLINE(1377)		this->_frame = null();
HXLINE(1378)		this->_shader = null();
HXLINE(1379)		this->set_clipRect(null());
HXLINE(1381)		this->super::destroy();
            	}


::Array< ::cpp::UInt64 > FlxSprite_obj::pendingPropertyHandles;

::Array< float > FlxSprite_obj::pendingPropertyOpacity;

::Array< float > FlxSprite_obj::pendingPropertyScaleX;

::Array< float > FlxSprite_obj::pendingPropertyScaleY;

::Array< float > FlxSprite_obj::pendingPropertyScrollX;

::Array< float > FlxSprite_obj::pendingPropertyScrollY;

::Array< float > FlxSprite_obj::pendingPropertyOriginX;

::Array< float > FlxSprite_obj::pendingPropertyOriginY;

::Array< float > FlxSprite_obj::pendingPropertyEmission;

::Array< unsigned int > FlxSprite_obj::pendingPropertyColor;

::Array< int > FlxSprite_obj::pendingPropertyBlend;

::Array< unsigned char > FlxSprite_obj::pendingPropertyFlipX;

::Array< unsigned char > FlxSprite_obj::pendingPropertyFlipY;

::Array< unsigned char > FlxSprite_obj::pendingPropertyAntialias;

::Array< unsigned int > FlxSprite_obj::pendingPropertyMasks;

::Array< ::Dynamic> FlxSprite_obj::pendingPropertyObjects;

::Array< ::cpp::UInt64 > FlxSprite_obj::pendingFrameHandles;

::Array< float > FlxSprite_obj::pendingFrameX;

::Array< float > FlxSprite_obj::pendingFrameY;

::Array< float > FlxSprite_obj::pendingFrameWidth;

::Array< float > FlxSprite_obj::pendingFrameHeight;

::Array< unsigned char > FlxSprite_obj::pendingFrameHas;

::Array< ::Dynamic> FlxSprite_obj::pendingFrameObjects;

::Array< ::cpp::UInt64 > FlxSprite_obj::pendingShaderHandles;

::Array< unsigned char > FlxSprite_obj::pendingShaderKinds;

::Array< unsigned int > FlxSprite_obj::pendingShaderColorA;

::Array< unsigned int > FlxSprite_obj::pendingShaderColorB;

::Array< float > FlxSprite_obj::pendingShaderFloatA;

::Array< float > FlxSprite_obj::pendingShaderFloatB;

::Array< float > FlxSprite_obj::pendingShaderFloatC;

::Array< float > FlxSprite_obj::pendingShaderFloatD;

::Array< ::Dynamic> FlxSprite_obj::pendingShaderObjects;

::Array< ::cpp::UInt64 > FlxSprite_obj::pendingTextureHandles;

::Array< ::cpp::UInt64 > FlxSprite_obj::pendingTextureBitmaps;

::Array< ::Dynamic> FlxSprite_obj::pendingTextureObjects;

int FlxSprite_obj::propertySyncCount;

int FlxSprite_obj::propertyEntryCount;

int FlxSprite_obj::frameSyncCount;

int FlxSprite_obj::frameEntryCount;

int FlxSprite_obj::shaderSyncCount;

int FlxSprite_obj::shaderEntryCount;

int FlxSprite_obj::textureSyncCount;

int FlxSprite_obj::textureEntryCount;

void FlxSprite_obj::syncPendingTextures(){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_993_syncPendingTextures)
HXLINE( 994)		int count = ::gge::framework::flixel::FlxSprite_obj::pendingTextureHandles->length;
HXLINE( 995)		if ((count == 0)) {
HXLINE( 995)			return;
            		}
HXLINE( 997)		::cpp::Pointer< ::cpp::UInt64 > tmp = ( (::cpp::Pointer< ::cpp::UInt64 >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxSprite_obj::pendingTextureHandles,0)) );
HXDLIN( 997)		::cpp::Pointer< ::cpp::UInt64 > tmp1 = ( (::cpp::Pointer< ::cpp::UInt64 >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxSprite_obj::pendingTextureBitmaps,0)) );
HXDLIN( 997)		abiSpriteSetTexturesMany(tmp,tmp1,( (unsigned int)(count) ));
HXLINE( 998)		::gge::framework::flixel::FlxSprite_obj::textureSyncCount++;
HXLINE( 999)		::gge::framework::flixel::FlxSprite_obj::textureEntryCount = (::gge::framework::flixel::FlxSprite_obj::textureEntryCount + count);
HXLINE(1000)		{
HXLINE(1000)			int _g = 0;
HXDLIN(1000)			while((_g < count)){
HXLINE(1000)				_g = (_g + 1);
HXLINE(1001)				 ::gge::framework::flixel::FlxSprite sprite = ::gge::framework::flixel::FlxSprite_obj::pendingTextureObjects->__get((_g - 1)).StaticCast<  ::gge::framework::flixel::FlxSprite >();
HXLINE(1002)				if (::hx::IsNotNull( sprite )) {
HXLINE(1003)					sprite->textureQueued = false;
HXLINE(1004)					sprite->textureQueueIndex = -1;
            				}
            			}
            		}
HXLINE(1007)		::gge::framework::flixel::FlxSprite_obj::pendingTextureObjects->resize(0);
HXLINE(1008)		::gge::framework::flixel::FlxSprite_obj::pendingTextureHandles->resize(0);
HXLINE(1009)		::gge::framework::flixel::FlxSprite_obj::pendingTextureBitmaps->resize(0);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(FlxSprite_obj,syncPendingTextures,(void))

void FlxSprite_obj::syncPendingFrames(){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_1014_syncPendingFrames)
HXLINE(1015)		int count = ::gge::framework::flixel::FlxSprite_obj::pendingFrameHandles->length;
HXLINE(1016)		if ((count == 0)) {
HXLINE(1016)			return;
            		}
HXLINE(1018)		::cpp::Pointer< ::cpp::UInt64 > tmp = ( (::cpp::Pointer< ::cpp::UInt64 >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxSprite_obj::pendingFrameHandles,0)) );
HXDLIN(1018)		::cpp::Pointer< float > tmp1 = ( (::cpp::Pointer< float >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxSprite_obj::pendingFrameX,0)) );
HXLINE(1019)		::cpp::Pointer< float > tmp2 = ( (::cpp::Pointer< float >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxSprite_obj::pendingFrameY,0)) );
HXDLIN(1019)		::cpp::Pointer< float > tmp3 = ( (::cpp::Pointer< float >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxSprite_obj::pendingFrameWidth,0)) );
HXDLIN(1019)		::cpp::Pointer< float > tmp4 = ( (::cpp::Pointer< float >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxSprite_obj::pendingFrameHeight,0)) );
HXLINE(1020)		::cpp::Pointer< unsigned char > tmp5 = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxSprite_obj::pendingFrameHas,0)) );
HXLINE(1018)		abiSpriteSetFramesMany(tmp,tmp1,tmp2,tmp3,tmp4,tmp5,( (unsigned int)(count) ));
HXLINE(1021)		::gge::framework::flixel::FlxSprite_obj::frameSyncCount++;
HXLINE(1022)		::gge::framework::flixel::FlxSprite_obj::frameEntryCount = (::gge::framework::flixel::FlxSprite_obj::frameEntryCount + count);
HXLINE(1023)		{
HXLINE(1023)			int _g = 0;
HXDLIN(1023)			while((_g < count)){
HXLINE(1023)				_g = (_g + 1);
HXLINE(1024)				 ::gge::framework::flixel::FlxSprite sprite = ::gge::framework::flixel::FlxSprite_obj::pendingFrameObjects->__get((_g - 1)).StaticCast<  ::gge::framework::flixel::FlxSprite >();
HXLINE(1025)				if (::hx::IsNotNull( sprite )) {
HXLINE(1026)					sprite->frameQueued = false;
HXLINE(1027)					sprite->frameQueueIndex = -1;
            				}
            			}
            		}
HXLINE(1030)		::gge::framework::flixel::FlxSprite_obj::pendingFrameObjects->resize(0);
HXLINE(1031)		::gge::framework::flixel::FlxSprite_obj::pendingFrameHandles->resize(0);
HXLINE(1032)		::gge::framework::flixel::FlxSprite_obj::pendingFrameX->resize(0);
HXLINE(1033)		::gge::framework::flixel::FlxSprite_obj::pendingFrameY->resize(0);
HXLINE(1034)		::gge::framework::flixel::FlxSprite_obj::pendingFrameWidth->resize(0);
HXLINE(1035)		::gge::framework::flixel::FlxSprite_obj::pendingFrameHeight->resize(0);
HXLINE(1036)		::gge::framework::flixel::FlxSprite_obj::pendingFrameHas->resize(0);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(FlxSprite_obj,syncPendingFrames,(void))

void FlxSprite_obj::syncPendingShaders(){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_1041_syncPendingShaders)
HXLINE(1042)		int count = ::gge::framework::flixel::FlxSprite_obj::pendingShaderHandles->length;
HXLINE(1043)		if ((count == 0)) {
HXLINE(1043)			return;
            		}
HXLINE(1045)		::cpp::Pointer< ::cpp::UInt64 > tmp = ( (::cpp::Pointer< ::cpp::UInt64 >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxSprite_obj::pendingShaderHandles,0)) );
HXDLIN(1045)		::cpp::Pointer< unsigned char > tmp1 = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxSprite_obj::pendingShaderKinds,0)) );
HXLINE(1046)		::cpp::Pointer< unsigned int > tmp2 = ( (::cpp::Pointer< unsigned int >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxSprite_obj::pendingShaderColorA,0)) );
HXDLIN(1046)		::cpp::Pointer< unsigned int > tmp3 = ( (::cpp::Pointer< unsigned int >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxSprite_obj::pendingShaderColorB,0)) );
HXDLIN(1046)		::cpp::Pointer< float > tmp4 = ( (::cpp::Pointer< float >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxSprite_obj::pendingShaderFloatA,0)) );
HXLINE(1047)		::cpp::Pointer< float > tmp5 = ( (::cpp::Pointer< float >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxSprite_obj::pendingShaderFloatB,0)) );
HXDLIN(1047)		::cpp::Pointer< float > tmp6 = ( (::cpp::Pointer< float >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxSprite_obj::pendingShaderFloatC,0)) );
HXDLIN(1047)		::cpp::Pointer< float > tmp7 = ( (::cpp::Pointer< float >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxSprite_obj::pendingShaderFloatD,0)) );
HXLINE(1045)		abiSpriteSetShadersMany(tmp,tmp1,tmp2,tmp3,tmp4,tmp5,tmp6,tmp7,( (unsigned int)(count) ));
HXLINE(1048)		::gge::framework::flixel::FlxSprite_obj::shaderSyncCount++;
HXLINE(1049)		::gge::framework::flixel::FlxSprite_obj::shaderEntryCount = (::gge::framework::flixel::FlxSprite_obj::shaderEntryCount + count);
HXLINE(1050)		{
HXLINE(1050)			int _g = 0;
HXDLIN(1050)			while((_g < count)){
HXLINE(1050)				_g = (_g + 1);
HXLINE(1051)				 ::gge::framework::flixel::FlxSprite sprite = ::gge::framework::flixel::FlxSprite_obj::pendingShaderObjects->__get((_g - 1)).StaticCast<  ::gge::framework::flixel::FlxSprite >();
HXLINE(1052)				if (::hx::IsNotNull( sprite )) {
HXLINE(1053)					sprite->shaderQueued = false;
HXLINE(1054)					sprite->shaderQueueIndex = -1;
            				}
            			}
            		}
HXLINE(1057)		::gge::framework::flixel::FlxSprite_obj::pendingShaderObjects->resize(0);
HXLINE(1058)		::gge::framework::flixel::FlxSprite_obj::pendingShaderHandles->resize(0);
HXLINE(1059)		::gge::framework::flixel::FlxSprite_obj::pendingShaderKinds->resize(0);
HXLINE(1060)		::gge::framework::flixel::FlxSprite_obj::pendingShaderColorA->resize(0);
HXLINE(1061)		::gge::framework::flixel::FlxSprite_obj::pendingShaderColorB->resize(0);
HXLINE(1062)		::gge::framework::flixel::FlxSprite_obj::pendingShaderFloatA->resize(0);
HXLINE(1063)		::gge::framework::flixel::FlxSprite_obj::pendingShaderFloatB->resize(0);
HXLINE(1064)		::gge::framework::flixel::FlxSprite_obj::pendingShaderFloatC->resize(0);
HXLINE(1065)		::gge::framework::flixel::FlxSprite_obj::pendingShaderFloatD->resize(0);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(FlxSprite_obj,syncPendingShaders,(void))

void FlxSprite_obj::syncPendingProperties(){
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_1070_syncPendingProperties)
HXLINE(1071)		::gge::framework::flixel::FlxSprite_obj::syncPendingFrames();
HXLINE(1072)		::gge::framework::flixel::FlxSprite_obj::syncPendingShaders();
HXLINE(1074)		int count = ::gge::framework::flixel::FlxSprite_obj::pendingPropertyHandles->length;
HXLINE(1075)		if ((count == 0)) {
HXLINE(1075)			return;
            		}
HXLINE(1078)		::cpp::Pointer< ::cpp::UInt64 > tmp = ( (::cpp::Pointer< ::cpp::UInt64 >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxSprite_obj::pendingPropertyHandles,0)) );
HXLINE(1079)		::cpp::Pointer< float > tmp1 = ( (::cpp::Pointer< float >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxSprite_obj::pendingPropertyOpacity,0)) );
HXLINE(1080)		::cpp::Pointer< float > tmp2 = ( (::cpp::Pointer< float >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxSprite_obj::pendingPropertyScaleX,0)) );
HXLINE(1081)		::cpp::Pointer< float > tmp3 = ( (::cpp::Pointer< float >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxSprite_obj::pendingPropertyScaleY,0)) );
HXLINE(1082)		::cpp::Pointer< float > tmp4 = ( (::cpp::Pointer< float >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxSprite_obj::pendingPropertyScrollX,0)) );
HXLINE(1083)		::cpp::Pointer< float > tmp5 = ( (::cpp::Pointer< float >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxSprite_obj::pendingPropertyScrollY,0)) );
HXLINE(1084)		::cpp::Pointer< float > tmp6 = ( (::cpp::Pointer< float >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxSprite_obj::pendingPropertyOriginX,0)) );
HXLINE(1085)		::cpp::Pointer< float > tmp7 = ( (::cpp::Pointer< float >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxSprite_obj::pendingPropertyOriginY,0)) );
HXLINE(1086)		::cpp::Pointer< float > tmp8 = ( (::cpp::Pointer< float >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxSprite_obj::pendingPropertyEmission,0)) );
HXLINE(1087)		::cpp::Pointer< unsigned int > tmp9 = ( (::cpp::Pointer< unsigned int >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxSprite_obj::pendingPropertyColor,0)) );
HXLINE(1088)		::cpp::Pointer< int > tmp10 = ( (::cpp::Pointer< int >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxSprite_obj::pendingPropertyBlend,0)) );
HXLINE(1089)		::cpp::Pointer< unsigned char > tmp11 = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxSprite_obj::pendingPropertyFlipX,0)) );
HXLINE(1090)		::cpp::Pointer< unsigned char > tmp12 = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxSprite_obj::pendingPropertyFlipY,0)) );
HXLINE(1091)		::cpp::Pointer< unsigned char > tmp13 = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxSprite_obj::pendingPropertyAntialias,0)) );
HXLINE(1092)		::cpp::Pointer< unsigned int > tmp14 = ( (::cpp::Pointer< unsigned int >)(::cpp::Pointer_obj::arrayElem(::gge::framework::flixel::FlxSprite_obj::pendingPropertyMasks,0)) );
HXLINE(1077)		abiSpriteSetVisualPropertiesManyMasked(tmp,tmp1,tmp2,tmp3,tmp4,tmp5,tmp6,tmp7,tmp8,tmp9,tmp10,tmp11,tmp12,tmp13,tmp14,( (unsigned int)(count) ));
HXLINE(1094)		::gge::framework::flixel::FlxSprite_obj::propertySyncCount++;
HXLINE(1095)		::gge::framework::flixel::FlxSprite_obj::propertyEntryCount = (::gge::framework::flixel::FlxSprite_obj::propertyEntryCount + count);
HXLINE(1097)		{
HXLINE(1097)			int _g = 0;
HXDLIN(1097)			while((_g < count)){
HXLINE(1097)				_g = (_g + 1);
HXLINE(1098)				 ::gge::framework::flixel::FlxSprite sprite = ::gge::framework::flixel::FlxSprite_obj::pendingPropertyObjects->__get((_g - 1)).StaticCast<  ::gge::framework::flixel::FlxSprite >();
HXLINE(1099)				if (::hx::IsNotNull( sprite )) {
HXLINE(1100)					sprite->propertiesQueued = false;
HXLINE(1101)					sprite->propertiesQueueIndex = -1;
            				}
            			}
            		}
HXLINE(1104)		::gge::framework::flixel::FlxSprite_obj::pendingPropertyObjects->resize(0);
HXLINE(1105)		::gge::framework::flixel::FlxSprite_obj::pendingPropertyHandles->resize(0);
HXLINE(1106)		::gge::framework::flixel::FlxSprite_obj::pendingPropertyOpacity->resize(0);
HXLINE(1107)		::gge::framework::flixel::FlxSprite_obj::pendingPropertyScaleX->resize(0);
HXLINE(1108)		::gge::framework::flixel::FlxSprite_obj::pendingPropertyScaleY->resize(0);
HXLINE(1109)		::gge::framework::flixel::FlxSprite_obj::pendingPropertyScrollX->resize(0);
HXLINE(1110)		::gge::framework::flixel::FlxSprite_obj::pendingPropertyScrollY->resize(0);
HXLINE(1111)		::gge::framework::flixel::FlxSprite_obj::pendingPropertyOriginX->resize(0);
HXLINE(1112)		::gge::framework::flixel::FlxSprite_obj::pendingPropertyOriginY->resize(0);
HXLINE(1113)		::gge::framework::flixel::FlxSprite_obj::pendingPropertyEmission->resize(0);
HXLINE(1114)		::gge::framework::flixel::FlxSprite_obj::pendingPropertyColor->resize(0);
HXLINE(1115)		::gge::framework::flixel::FlxSprite_obj::pendingPropertyBlend->resize(0);
HXLINE(1116)		::gge::framework::flixel::FlxSprite_obj::pendingPropertyFlipX->resize(0);
HXLINE(1117)		::gge::framework::flixel::FlxSprite_obj::pendingPropertyFlipY->resize(0);
HXLINE(1118)		::gge::framework::flixel::FlxSprite_obj::pendingPropertyAntialias->resize(0);
HXLINE(1119)		::gge::framework::flixel::FlxSprite_obj::pendingPropertyMasks->resize(0);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(FlxSprite_obj,syncPendingProperties,(void))


::hx::ObjectPtr< FlxSprite_obj > FlxSprite_obj::__new(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::Dynamic simpleGraphic) {
	::hx::ObjectPtr< FlxSprite_obj > __this = new FlxSprite_obj();
	__this->__construct(__o_x,__o_y,simpleGraphic);
	return __this;
}

::hx::ObjectPtr< FlxSprite_obj > FlxSprite_obj::__alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::Dynamic simpleGraphic) {
	FlxSprite_obj *__this = (FlxSprite_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxSprite_obj), true, "gge.framework.flixel.FlxSprite"));
	*(void **)__this = FlxSprite_obj::_hx_vtable;
	__this->__construct(__o_x,__o_y,simpleGraphic);
	return __this;
}

FlxSprite_obj::FlxSprite_obj()
{
}

void FlxSprite_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxSprite);
	HX_MARK_MEMBER_NAME(nativeSprite,"nativeSprite");
	HX_MARK_MEMBER_NAME(_graphic,"_graphic");
	HX_MARK_MEMBER_NAME(_frames,"_frames");
	HX_MARK_MEMBER_NAME(_frame,"_frame");
	HX_MARK_MEMBER_NAME(scale,"scale");
	HX_MARK_MEMBER_NAME(offset,"offset");
	HX_MARK_MEMBER_NAME(origin,"origin");
	HX_MARK_MEMBER_NAME(animation,"animation");
	HX_MARK_MEMBER_NAME(_antialiasing,"_antialiasing");
	HX_MARK_MEMBER_NAME(_shader,"_shader");
	HX_MARK_MEMBER_NAME(appliedShaderKind,"appliedShaderKind");
	HX_MARK_MEMBER_NAME(appliedShaderColorA,"appliedShaderColorA");
	HX_MARK_MEMBER_NAME(appliedShaderColorB,"appliedShaderColorB");
	HX_MARK_MEMBER_NAME(appliedShaderFloatA,"appliedShaderFloatA");
	HX_MARK_MEMBER_NAME(appliedShaderFloatB,"appliedShaderFloatB");
	HX_MARK_MEMBER_NAME(appliedShaderFloatC,"appliedShaderFloatC");
	HX_MARK_MEMBER_NAME(appliedShaderFloatD,"appliedShaderFloatD");
	HX_MARK_MEMBER_NAME(clipRect,"clipRect");
	HX_MARK_MEMBER_NAME(_blendMode,"_blendMode");
	HX_MARK_MEMBER_NAME(_emission,"_emission");
	HX_MARK_MEMBER_NAME(_color,"_color");
	HX_MARK_MEMBER_NAME(_flipX,"_flipX");
	HX_MARK_MEMBER_NAME(_flipY,"_flipY");
	HX_MARK_MEMBER_NAME(appliedOffsetX,"appliedOffsetX");
	HX_MARK_MEMBER_NAME(appliedOffsetY,"appliedOffsetY");
	HX_MARK_MEMBER_NAME(appliedOriginX,"appliedOriginX");
	HX_MARK_MEMBER_NAME(appliedOriginY,"appliedOriginY");
	HX_MARK_MEMBER_NAME(originInputsCached,"originInputsCached");
	HX_MARK_MEMBER_NAME(cachedOriginPixelX,"cachedOriginPixelX");
	HX_MARK_MEMBER_NAME(cachedOriginPixelY,"cachedOriginPixelY");
	HX_MARK_MEMBER_NAME(cachedFrameOffsetX,"cachedFrameOffsetX");
	HX_MARK_MEMBER_NAME(cachedFrameOffsetY,"cachedFrameOffsetY");
	HX_MARK_MEMBER_NAME(cachedTrimmedWidth,"cachedTrimmedWidth");
	HX_MARK_MEMBER_NAME(cachedTrimmedHeight,"cachedTrimmedHeight");
	HX_MARK_MEMBER_NAME(appliedScaleX,"appliedScaleX");
	HX_MARK_MEMBER_NAME(appliedScaleY,"appliedScaleY");
	HX_MARK_MEMBER_NAME(appliedAlpha,"appliedAlpha");
	HX_MARK_MEMBER_NAME(appliedScrollFactorX,"appliedScrollFactorX");
	HX_MARK_MEMBER_NAME(appliedScrollFactorY,"appliedScrollFactorY");
	HX_MARK_MEMBER_NAME(appliedFlipX,"appliedFlipX");
	HX_MARK_MEMBER_NAME(appliedFlipY,"appliedFlipY");
	HX_MARK_MEMBER_NAME(appliedAntialiasing,"appliedAntialiasing");
	HX_MARK_MEMBER_NAME(contentWidth,"contentWidth");
	HX_MARK_MEMBER_NAME(contentHeight,"contentHeight");
	HX_MARK_MEMBER_NAME(_hasFrameState,"_hasFrameState");
	HX_MARK_MEMBER_NAME(_frameIndex,"_frameIndex");
	HX_MARK_MEMBER_NAME(propertiesQueued,"propertiesQueued");
	HX_MARK_MEMBER_NAME(propertiesQueueIndex,"propertiesQueueIndex");
	HX_MARK_MEMBER_NAME(frameQueued,"frameQueued");
	HX_MARK_MEMBER_NAME(frameQueueIndex,"frameQueueIndex");
	HX_MARK_MEMBER_NAME(shaderQueued,"shaderQueued");
	HX_MARK_MEMBER_NAME(shaderQueueIndex,"shaderQueueIndex");
	HX_MARK_MEMBER_NAME(textureQueued,"textureQueued");
	HX_MARK_MEMBER_NAME(textureQueueIndex,"textureQueueIndex");
	 ::gge::framework::flixel::FlxObject_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void FlxSprite_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(nativeSprite,"nativeSprite");
	HX_VISIT_MEMBER_NAME(_graphic,"_graphic");
	HX_VISIT_MEMBER_NAME(_frames,"_frames");
	HX_VISIT_MEMBER_NAME(_frame,"_frame");
	HX_VISIT_MEMBER_NAME(scale,"scale");
	HX_VISIT_MEMBER_NAME(offset,"offset");
	HX_VISIT_MEMBER_NAME(origin,"origin");
	HX_VISIT_MEMBER_NAME(animation,"animation");
	HX_VISIT_MEMBER_NAME(_antialiasing,"_antialiasing");
	HX_VISIT_MEMBER_NAME(_shader,"_shader");
	HX_VISIT_MEMBER_NAME(appliedShaderKind,"appliedShaderKind");
	HX_VISIT_MEMBER_NAME(appliedShaderColorA,"appliedShaderColorA");
	HX_VISIT_MEMBER_NAME(appliedShaderColorB,"appliedShaderColorB");
	HX_VISIT_MEMBER_NAME(appliedShaderFloatA,"appliedShaderFloatA");
	HX_VISIT_MEMBER_NAME(appliedShaderFloatB,"appliedShaderFloatB");
	HX_VISIT_MEMBER_NAME(appliedShaderFloatC,"appliedShaderFloatC");
	HX_VISIT_MEMBER_NAME(appliedShaderFloatD,"appliedShaderFloatD");
	HX_VISIT_MEMBER_NAME(clipRect,"clipRect");
	HX_VISIT_MEMBER_NAME(_blendMode,"_blendMode");
	HX_VISIT_MEMBER_NAME(_emission,"_emission");
	HX_VISIT_MEMBER_NAME(_color,"_color");
	HX_VISIT_MEMBER_NAME(_flipX,"_flipX");
	HX_VISIT_MEMBER_NAME(_flipY,"_flipY");
	HX_VISIT_MEMBER_NAME(appliedOffsetX,"appliedOffsetX");
	HX_VISIT_MEMBER_NAME(appliedOffsetY,"appliedOffsetY");
	HX_VISIT_MEMBER_NAME(appliedOriginX,"appliedOriginX");
	HX_VISIT_MEMBER_NAME(appliedOriginY,"appliedOriginY");
	HX_VISIT_MEMBER_NAME(originInputsCached,"originInputsCached");
	HX_VISIT_MEMBER_NAME(cachedOriginPixelX,"cachedOriginPixelX");
	HX_VISIT_MEMBER_NAME(cachedOriginPixelY,"cachedOriginPixelY");
	HX_VISIT_MEMBER_NAME(cachedFrameOffsetX,"cachedFrameOffsetX");
	HX_VISIT_MEMBER_NAME(cachedFrameOffsetY,"cachedFrameOffsetY");
	HX_VISIT_MEMBER_NAME(cachedTrimmedWidth,"cachedTrimmedWidth");
	HX_VISIT_MEMBER_NAME(cachedTrimmedHeight,"cachedTrimmedHeight");
	HX_VISIT_MEMBER_NAME(appliedScaleX,"appliedScaleX");
	HX_VISIT_MEMBER_NAME(appliedScaleY,"appliedScaleY");
	HX_VISIT_MEMBER_NAME(appliedAlpha,"appliedAlpha");
	HX_VISIT_MEMBER_NAME(appliedScrollFactorX,"appliedScrollFactorX");
	HX_VISIT_MEMBER_NAME(appliedScrollFactorY,"appliedScrollFactorY");
	HX_VISIT_MEMBER_NAME(appliedFlipX,"appliedFlipX");
	HX_VISIT_MEMBER_NAME(appliedFlipY,"appliedFlipY");
	HX_VISIT_MEMBER_NAME(appliedAntialiasing,"appliedAntialiasing");
	HX_VISIT_MEMBER_NAME(contentWidth,"contentWidth");
	HX_VISIT_MEMBER_NAME(contentHeight,"contentHeight");
	HX_VISIT_MEMBER_NAME(_hasFrameState,"_hasFrameState");
	HX_VISIT_MEMBER_NAME(_frameIndex,"_frameIndex");
	HX_VISIT_MEMBER_NAME(propertiesQueued,"propertiesQueued");
	HX_VISIT_MEMBER_NAME(propertiesQueueIndex,"propertiesQueueIndex");
	HX_VISIT_MEMBER_NAME(frameQueued,"frameQueued");
	HX_VISIT_MEMBER_NAME(frameQueueIndex,"frameQueueIndex");
	HX_VISIT_MEMBER_NAME(shaderQueued,"shaderQueued");
	HX_VISIT_MEMBER_NAME(shaderQueueIndex,"shaderQueueIndex");
	HX_VISIT_MEMBER_NAME(textureQueued,"textureQueued");
	HX_VISIT_MEMBER_NAME(textureQueueIndex,"textureQueueIndex");
	 ::gge::framework::flixel::FlxObject_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val FlxSprite_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"draw") ) { return ::hx::Val( draw_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"scale") ) { return ::hx::Val( scale ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"_frame") ) { return ::hx::Val( _frame ); }
		if (HX_FIELD_EQ(inName,"offset") ) { return ::hx::Val( offset ); }
		if (HX_FIELD_EQ(inName,"origin") ) { return ::hx::Val( origin ); }
		if (HX_FIELD_EQ(inName,"_color") ) { return ::hx::Val( _color ); }
		if (HX_FIELD_EQ(inName,"_flipX") ) { return ::hx::Val( _flipX ); }
		if (HX_FIELD_EQ(inName,"_flipY") ) { return ::hx::Val( _flipY ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"_frames") ) { return ::hx::Val( _frames ); }
		if (HX_FIELD_EQ(inName,"_shader") ) { return ::hx::Val( _shader ); }
		if (HX_FIELD_EQ(inName,"setSize") ) { return ::hx::Val( setSize_dyn() ); }
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"_graphic") ) { return ::hx::Val( _graphic ); }
		if (HX_FIELD_EQ(inName,"clipRect") ) { return ::hx::Val( clipRect ); }
		if (HX_FIELD_EQ(inName,"setFrame") ) { return ::hx::Val( setFrame_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"animation") ) { return ::hx::Val( animation ); }
		if (HX_FIELD_EQ(inName,"set_blend") ) { return ::hx::Val( set_blend_dyn() ); }
		if (HX_FIELD_EQ(inName,"_emission") ) { return ::hx::Val( _emission ); }
		if (HX_FIELD_EQ(inName,"setFrames") ) { return ::hx::Val( setFrames_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_frame") ) { return ::hx::Val( set_frame_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_width") ) { return ::hx::Val( set_width_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_alpha") ) { return ::hx::Val( set_alpha_dyn() ); }
		if (HX_FIELD_EQ(inName,"applyFlip") ) { return ::hx::Val( applyFlip_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_flipX") ) { return ::hx::Val( set_flipX_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_flipY") ) { return ::hx::Val( set_flipY_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_color") ) { return ::hx::Val( set_color_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"set_shader") ) { return ::hx::Val( set_shader_dyn() ); }
		if (HX_FIELD_EQ(inName,"syncShader") ) { return ::hx::Val( syncShader_dyn() ); }
		if (HX_FIELD_EQ(inName,"_blendMode") ) { return ::hx::Val( _blendMode ); }
		if (HX_FIELD_EQ(inName,"setGraphic") ) { return ::hx::Val( setGraphic_dyn() ); }
		if (HX_FIELD_EQ(inName,"frameWidth") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_frameWidth() ); }
		if (HX_FIELD_EQ(inName,"set_height") ) { return ::hx::Val( set_height_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"loadGraphic") ) { return ::hx::Val( loadGraphic_dyn() ); }
		if (HX_FIELD_EQ(inName,"makeGraphic") ) { return ::hx::Val( makeGraphic_dyn() ); }
		if (HX_FIELD_EQ(inName,"_frameIndex") ) { return ::hx::Val( _frameIndex ); }
		if (HX_FIELD_EQ(inName,"frameHeight") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_frameHeight() ); }
		if (HX_FIELD_EQ(inName,"frameQueued") ) { return ::hx::Val( frameQueued ); }
		if (HX_FIELD_EQ(inName,"syncVisuals") ) { return ::hx::Val( syncVisuals_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_originX") ) { return ::hx::Val( set_originX_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_originY") ) { return ::hx::Val( set_originY_dyn() ); }
		if (HX_FIELD_EQ(inName,"drawClipped") ) { return ::hx::Val( drawClipped_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"nativeSprite") ) { return ::hx::Val( nativeSprite ); }
		if (HX_FIELD_EQ(inName,"appliedAlpha") ) { return ::hx::Val( appliedAlpha ); }
		if (HX_FIELD_EQ(inName,"appliedFlipX") ) { return ::hx::Val( appliedFlipX ); }
		if (HX_FIELD_EQ(inName,"appliedFlipY") ) { return ::hx::Val( appliedFlipY ); }
		if (HX_FIELD_EQ(inName,"contentWidth") ) { return ::hx::Val( contentWidth ); }
		if (HX_FIELD_EQ(inName,"clearGraphic") ) { return ::hx::Val( clearGraphic_dyn() ); }
		if (HX_FIELD_EQ(inName,"resetHelpers") ) { return ::hx::Val( resetHelpers_dyn() ); }
		if (HX_FIELD_EQ(inName,"centerOrigin") ) { return ::hx::Val( centerOrigin_dyn() ); }
		if (HX_FIELD_EQ(inName,"shaderQueued") ) { return ::hx::Val( shaderQueued ); }
		if (HX_FIELD_EQ(inName,"set_clipRect") ) { return ::hx::Val( set_clipRect_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"_antialiasing") ) { return ::hx::Val( _antialiasing ); }
		if (HX_FIELD_EQ(inName,"appliedScaleX") ) { return ::hx::Val( appliedScaleX ); }
		if (HX_FIELD_EQ(inName,"appliedScaleY") ) { return ::hx::Val( appliedScaleY ); }
		if (HX_FIELD_EQ(inName,"contentHeight") ) { return ::hx::Val( contentHeight ); }
		if (HX_FIELD_EQ(inName,"textureQueued") ) { return ::hx::Val( textureQueued ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"appliedOffsetX") ) { return ::hx::Val( appliedOffsetX ); }
		if (HX_FIELD_EQ(inName,"appliedOffsetY") ) { return ::hx::Val( appliedOffsetY ); }
		if (HX_FIELD_EQ(inName,"appliedOriginX") ) { return ::hx::Val( appliedOriginX ); }
		if (HX_FIELD_EQ(inName,"appliedOriginY") ) { return ::hx::Val( appliedOriginY ); }
		if (HX_FIELD_EQ(inName,"_hasFrameState") ) { return ::hx::Val( _hasFrameState ); }
		if (HX_FIELD_EQ(inName,"set_frameIndex") ) { return ::hx::Val( set_frameIndex_dyn() ); }
		if (HX_FIELD_EQ(inName,"get_frameWidth") ) { return ::hx::Val( get_frameWidth_dyn() ); }
		if (HX_FIELD_EQ(inName,"applyFrameRect") ) { return ::hx::Val( applyFrameRect_dyn() ); }
		if (HX_FIELD_EQ(inName,"refreshTexture") ) { return ::hx::Val( refreshTexture_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"get_frameHeight") ) { return ::hx::Val( get_frameHeight_dyn() ); }
		if (HX_FIELD_EQ(inName,"frameQueueIndex") ) { return ::hx::Val( frameQueueIndex ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"getRenderOffsetX") ) { return ::hx::Val( getRenderOffsetX_dyn() ); }
		if (HX_FIELD_EQ(inName,"getRenderOffsetY") ) { return ::hx::Val( getRenderOffsetY_dyn() ); }
		if (HX_FIELD_EQ(inName,"propertiesQueued") ) { return ::hx::Val( propertiesQueued ); }
		if (HX_FIELD_EQ(inName,"shaderQueueIndex") ) { return ::hx::Val( shaderQueueIndex ); }
		if (HX_FIELD_EQ(inName,"queueSpriteFrame") ) { return ::hx::Val( queueSpriteFrame_dyn() ); }
		if (HX_FIELD_EQ(inName,"getTweenProperty") ) { return ::hx::Val( getTweenProperty_dyn() ); }
		if (HX_FIELD_EQ(inName,"setTweenProperty") ) { return ::hx::Val( setTweenProperty_dyn() ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"appliedShaderKind") ) { return ::hx::Val( appliedShaderKind ); }
		if (HX_FIELD_EQ(inName,"setBlendModeValue") ) { return ::hx::Val( setBlendModeValue_dyn() ); }
		if (HX_FIELD_EQ(inName,"textureQueueIndex") ) { return ::hx::Val( textureQueueIndex ); }
		if (HX_FIELD_EQ(inName,"queueSpriteShader") ) { return ::hx::Val( queueSpriteShader_dyn() ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"originInputsCached") ) { return ::hx::Val( originInputsCached ); }
		if (HX_FIELD_EQ(inName,"cachedOriginPixelX") ) { return ::hx::Val( cachedOriginPixelX ); }
		if (HX_FIELD_EQ(inName,"cachedOriginPixelY") ) { return ::hx::Val( cachedOriginPixelY ); }
		if (HX_FIELD_EQ(inName,"cachedFrameOffsetX") ) { return ::hx::Val( cachedFrameOffsetX ); }
		if (HX_FIELD_EQ(inName,"cachedFrameOffsetY") ) { return ::hx::Val( cachedFrameOffsetY ); }
		if (HX_FIELD_EQ(inName,"cachedTrimmedWidth") ) { return ::hx::Val( cachedTrimmedWidth ); }
		if (HX_FIELD_EQ(inName,"resetSizeFromFrame") ) { return ::hx::Val( resetSizeFromFrame_dyn() ); }
		if (HX_FIELD_EQ(inName,"queueSpriteTexture") ) { return ::hx::Val( queueSpriteTexture_dyn() ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"appliedShaderColorA") ) { return ::hx::Val( appliedShaderColorA ); }
		if (HX_FIELD_EQ(inName,"appliedShaderColorB") ) { return ::hx::Val( appliedShaderColorB ); }
		if (HX_FIELD_EQ(inName,"appliedShaderFloatA") ) { return ::hx::Val( appliedShaderFloatA ); }
		if (HX_FIELD_EQ(inName,"appliedShaderFloatB") ) { return ::hx::Val( appliedShaderFloatB ); }
		if (HX_FIELD_EQ(inName,"appliedShaderFloatC") ) { return ::hx::Val( appliedShaderFloatC ); }
		if (HX_FIELD_EQ(inName,"appliedShaderFloatD") ) { return ::hx::Val( appliedShaderFloatD ); }
		if (HX_FIELD_EQ(inName,"cachedTrimmedHeight") ) { return ::hx::Val( cachedTrimmedHeight ); }
		if (HX_FIELD_EQ(inName,"appliedAntialiasing") ) { return ::hx::Val( appliedAntialiasing ); }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"appliedScrollFactorX") ) { return ::hx::Val( appliedScrollFactorX ); }
		if (HX_FIELD_EQ(inName,"appliedScrollFactorY") ) { return ::hx::Val( appliedScrollFactorY ); }
		if (HX_FIELD_EQ(inName,"propertiesQueueIndex") ) { return ::hx::Val( propertiesQueueIndex ); }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"queueSpriteProperties") ) { return ::hx::Val( queueSpriteProperties_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FlxSprite_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 13:
		if (HX_FIELD_EQ(inName,"pendingFrameX") ) { outValue = ( pendingFrameX ); return true; }
		if (HX_FIELD_EQ(inName,"pendingFrameY") ) { outValue = ( pendingFrameY ); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"frameSyncCount") ) { outValue = ( frameSyncCount ); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"pendingFrameHas") ) { outValue = ( pendingFrameHas ); return true; }
		if (HX_FIELD_EQ(inName,"frameEntryCount") ) { outValue = ( frameEntryCount ); return true; }
		if (HX_FIELD_EQ(inName,"shaderSyncCount") ) { outValue = ( shaderSyncCount ); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"shaderEntryCount") ) { outValue = ( shaderEntryCount ); return true; }
		if (HX_FIELD_EQ(inName,"textureSyncCount") ) { outValue = ( textureSyncCount ); return true; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"pendingFrameWidth") ) { outValue = ( pendingFrameWidth ); return true; }
		if (HX_FIELD_EQ(inName,"propertySyncCount") ) { outValue = ( propertySyncCount ); return true; }
		if (HX_FIELD_EQ(inName,"textureEntryCount") ) { outValue = ( textureEntryCount ); return true; }
		if (HX_FIELD_EQ(inName,"syncPendingFrames") ) { outValue = syncPendingFrames_dyn(); return true; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"pendingFrameHeight") ) { outValue = ( pendingFrameHeight ); return true; }
		if (HX_FIELD_EQ(inName,"pendingShaderKinds") ) { outValue = ( pendingShaderKinds ); return true; }
		if (HX_FIELD_EQ(inName,"propertyEntryCount") ) { outValue = ( propertyEntryCount ); return true; }
		if (HX_FIELD_EQ(inName,"syncPendingShaders") ) { outValue = syncPendingShaders_dyn(); return true; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"pendingFrameHandles") ) { outValue = ( pendingFrameHandles ); return true; }
		if (HX_FIELD_EQ(inName,"pendingFrameObjects") ) { outValue = ( pendingFrameObjects ); return true; }
		if (HX_FIELD_EQ(inName,"pendingShaderColorA") ) { outValue = ( pendingShaderColorA ); return true; }
		if (HX_FIELD_EQ(inName,"pendingShaderColorB") ) { outValue = ( pendingShaderColorB ); return true; }
		if (HX_FIELD_EQ(inName,"pendingShaderFloatA") ) { outValue = ( pendingShaderFloatA ); return true; }
		if (HX_FIELD_EQ(inName,"pendingShaderFloatB") ) { outValue = ( pendingShaderFloatB ); return true; }
		if (HX_FIELD_EQ(inName,"pendingShaderFloatC") ) { outValue = ( pendingShaderFloatC ); return true; }
		if (HX_FIELD_EQ(inName,"pendingShaderFloatD") ) { outValue = ( pendingShaderFloatD ); return true; }
		if (HX_FIELD_EQ(inName,"syncPendingTextures") ) { outValue = syncPendingTextures_dyn(); return true; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"pendingPropertyColor") ) { outValue = ( pendingPropertyColor ); return true; }
		if (HX_FIELD_EQ(inName,"pendingPropertyBlend") ) { outValue = ( pendingPropertyBlend ); return true; }
		if (HX_FIELD_EQ(inName,"pendingPropertyFlipX") ) { outValue = ( pendingPropertyFlipX ); return true; }
		if (HX_FIELD_EQ(inName,"pendingPropertyFlipY") ) { outValue = ( pendingPropertyFlipY ); return true; }
		if (HX_FIELD_EQ(inName,"pendingPropertyMasks") ) { outValue = ( pendingPropertyMasks ); return true; }
		if (HX_FIELD_EQ(inName,"pendingShaderHandles") ) { outValue = ( pendingShaderHandles ); return true; }
		if (HX_FIELD_EQ(inName,"pendingShaderObjects") ) { outValue = ( pendingShaderObjects ); return true; }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"pendingPropertyScaleX") ) { outValue = ( pendingPropertyScaleX ); return true; }
		if (HX_FIELD_EQ(inName,"pendingPropertyScaleY") ) { outValue = ( pendingPropertyScaleY ); return true; }
		if (HX_FIELD_EQ(inName,"pendingTextureHandles") ) { outValue = ( pendingTextureHandles ); return true; }
		if (HX_FIELD_EQ(inName,"pendingTextureBitmaps") ) { outValue = ( pendingTextureBitmaps ); return true; }
		if (HX_FIELD_EQ(inName,"pendingTextureObjects") ) { outValue = ( pendingTextureObjects ); return true; }
		if (HX_FIELD_EQ(inName,"syncPendingProperties") ) { outValue = syncPendingProperties_dyn(); return true; }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"pendingPropertyHandles") ) { outValue = ( pendingPropertyHandles ); return true; }
		if (HX_FIELD_EQ(inName,"pendingPropertyOpacity") ) { outValue = ( pendingPropertyOpacity ); return true; }
		if (HX_FIELD_EQ(inName,"pendingPropertyScrollX") ) { outValue = ( pendingPropertyScrollX ); return true; }
		if (HX_FIELD_EQ(inName,"pendingPropertyScrollY") ) { outValue = ( pendingPropertyScrollY ); return true; }
		if (HX_FIELD_EQ(inName,"pendingPropertyOriginX") ) { outValue = ( pendingPropertyOriginX ); return true; }
		if (HX_FIELD_EQ(inName,"pendingPropertyOriginY") ) { outValue = ( pendingPropertyOriginY ); return true; }
		if (HX_FIELD_EQ(inName,"pendingPropertyObjects") ) { outValue = ( pendingPropertyObjects ); return true; }
		break;
	case 23:
		if (HX_FIELD_EQ(inName,"pendingPropertyEmission") ) { outValue = ( pendingPropertyEmission ); return true; }
		break;
	case 24:
		if (HX_FIELD_EQ(inName,"pendingPropertyAntialias") ) { outValue = ( pendingPropertyAntialias ); return true; }
	}
	return false;
}

::hx::Val FlxSprite_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"scale") ) { scale=inValue.Cast<  ::gge::framework::flixel::math::FlxPoint >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"_frame") ) { _frame=inValue.Cast<  ::gge::framework::flixel::animation::FlxFrame >(); return inValue; }
		if (HX_FIELD_EQ(inName,"offset") ) { offset=inValue.Cast<  ::gge::framework::flixel::math::FlxPoint >(); return inValue; }
		if (HX_FIELD_EQ(inName,"origin") ) { origin=inValue.Cast<  ::gge::framework::flixel::math::FlxPoint >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_color") ) { _color=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_flipX") ) { _flipX=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_flipY") ) { _flipY=inValue.Cast< bool >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"_frames") ) { _frames=inValue.Cast<  ::gge::framework::flixel::graphic::frame::FlxFramesCollection >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_shader") ) { _shader=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"_graphic") ) { _graphic=inValue.Cast<  ::gge::framework::flixel::graphic::FlxGraphic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"clipRect") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_clipRect(inValue.Cast<  ::gge::framework::flixel::math::FlxRect >()) );clipRect=inValue.Cast<  ::gge::framework::flixel::math::FlxRect >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"animation") ) { animation=inValue.Cast<  ::gge::framework::flixel::animation::FlxAnimationController >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_emission") ) { _emission=inValue.Cast< Float >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"_blendMode") ) { _blendMode=inValue.Cast< int >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"_frameIndex") ) { _frameIndex=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"frameQueued") ) { frameQueued=inValue.Cast< bool >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"nativeSprite") ) { nativeSprite=inValue.Cast<  ::gge::framework::object::Sprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"appliedAlpha") ) { appliedAlpha=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"appliedFlipX") ) { appliedFlipX=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"appliedFlipY") ) { appliedFlipY=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"contentWidth") ) { contentWidth=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"shaderQueued") ) { shaderQueued=inValue.Cast< bool >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"_antialiasing") ) { _antialiasing=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"appliedScaleX") ) { appliedScaleX=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"appliedScaleY") ) { appliedScaleY=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"contentHeight") ) { contentHeight=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"textureQueued") ) { textureQueued=inValue.Cast< bool >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"appliedOffsetX") ) { appliedOffsetX=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"appliedOffsetY") ) { appliedOffsetY=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"appliedOriginX") ) { appliedOriginX=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"appliedOriginY") ) { appliedOriginY=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_hasFrameState") ) { _hasFrameState=inValue.Cast< bool >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"frameQueueIndex") ) { frameQueueIndex=inValue.Cast< int >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"propertiesQueued") ) { propertiesQueued=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"shaderQueueIndex") ) { shaderQueueIndex=inValue.Cast< int >(); return inValue; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"appliedShaderKind") ) { appliedShaderKind=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"textureQueueIndex") ) { textureQueueIndex=inValue.Cast< int >(); return inValue; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"originInputsCached") ) { originInputsCached=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cachedOriginPixelX") ) { cachedOriginPixelX=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cachedOriginPixelY") ) { cachedOriginPixelY=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cachedFrameOffsetX") ) { cachedFrameOffsetX=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cachedFrameOffsetY") ) { cachedFrameOffsetY=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cachedTrimmedWidth") ) { cachedTrimmedWidth=inValue.Cast< Float >(); return inValue; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"appliedShaderColorA") ) { appliedShaderColorA=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"appliedShaderColorB") ) { appliedShaderColorB=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"appliedShaderFloatA") ) { appliedShaderFloatA=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"appliedShaderFloatB") ) { appliedShaderFloatB=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"appliedShaderFloatC") ) { appliedShaderFloatC=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"appliedShaderFloatD") ) { appliedShaderFloatD=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cachedTrimmedHeight") ) { cachedTrimmedHeight=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"appliedAntialiasing") ) { appliedAntialiasing=inValue.Cast< bool >(); return inValue; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"appliedScrollFactorX") ) { appliedScrollFactorX=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"appliedScrollFactorY") ) { appliedScrollFactorY=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"propertiesQueueIndex") ) { propertiesQueueIndex=inValue.Cast< int >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool FlxSprite_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 13:
		if (HX_FIELD_EQ(inName,"pendingFrameX") ) { pendingFrameX=ioValue.Cast< ::Array< float > >(); return true; }
		if (HX_FIELD_EQ(inName,"pendingFrameY") ) { pendingFrameY=ioValue.Cast< ::Array< float > >(); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"frameSyncCount") ) { frameSyncCount=ioValue.Cast< int >(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"pendingFrameHas") ) { pendingFrameHas=ioValue.Cast< ::Array< unsigned char > >(); return true; }
		if (HX_FIELD_EQ(inName,"frameEntryCount") ) { frameEntryCount=ioValue.Cast< int >(); return true; }
		if (HX_FIELD_EQ(inName,"shaderSyncCount") ) { shaderSyncCount=ioValue.Cast< int >(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"shaderEntryCount") ) { shaderEntryCount=ioValue.Cast< int >(); return true; }
		if (HX_FIELD_EQ(inName,"textureSyncCount") ) { textureSyncCount=ioValue.Cast< int >(); return true; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"pendingFrameWidth") ) { pendingFrameWidth=ioValue.Cast< ::Array< float > >(); return true; }
		if (HX_FIELD_EQ(inName,"propertySyncCount") ) { propertySyncCount=ioValue.Cast< int >(); return true; }
		if (HX_FIELD_EQ(inName,"textureEntryCount") ) { textureEntryCount=ioValue.Cast< int >(); return true; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"pendingFrameHeight") ) { pendingFrameHeight=ioValue.Cast< ::Array< float > >(); return true; }
		if (HX_FIELD_EQ(inName,"pendingShaderKinds") ) { pendingShaderKinds=ioValue.Cast< ::Array< unsigned char > >(); return true; }
		if (HX_FIELD_EQ(inName,"propertyEntryCount") ) { propertyEntryCount=ioValue.Cast< int >(); return true; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"pendingFrameHandles") ) { pendingFrameHandles=ioValue.Cast< ::Array< ::cpp::UInt64 > >(); return true; }
		if (HX_FIELD_EQ(inName,"pendingFrameObjects") ) { pendingFrameObjects=ioValue.Cast< ::Array< ::Dynamic> >(); return true; }
		if (HX_FIELD_EQ(inName,"pendingShaderColorA") ) { pendingShaderColorA=ioValue.Cast< ::Array< unsigned int > >(); return true; }
		if (HX_FIELD_EQ(inName,"pendingShaderColorB") ) { pendingShaderColorB=ioValue.Cast< ::Array< unsigned int > >(); return true; }
		if (HX_FIELD_EQ(inName,"pendingShaderFloatA") ) { pendingShaderFloatA=ioValue.Cast< ::Array< float > >(); return true; }
		if (HX_FIELD_EQ(inName,"pendingShaderFloatB") ) { pendingShaderFloatB=ioValue.Cast< ::Array< float > >(); return true; }
		if (HX_FIELD_EQ(inName,"pendingShaderFloatC") ) { pendingShaderFloatC=ioValue.Cast< ::Array< float > >(); return true; }
		if (HX_FIELD_EQ(inName,"pendingShaderFloatD") ) { pendingShaderFloatD=ioValue.Cast< ::Array< float > >(); return true; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"pendingPropertyColor") ) { pendingPropertyColor=ioValue.Cast< ::Array< unsigned int > >(); return true; }
		if (HX_FIELD_EQ(inName,"pendingPropertyBlend") ) { pendingPropertyBlend=ioValue.Cast< ::Array< int > >(); return true; }
		if (HX_FIELD_EQ(inName,"pendingPropertyFlipX") ) { pendingPropertyFlipX=ioValue.Cast< ::Array< unsigned char > >(); return true; }
		if (HX_FIELD_EQ(inName,"pendingPropertyFlipY") ) { pendingPropertyFlipY=ioValue.Cast< ::Array< unsigned char > >(); return true; }
		if (HX_FIELD_EQ(inName,"pendingPropertyMasks") ) { pendingPropertyMasks=ioValue.Cast< ::Array< unsigned int > >(); return true; }
		if (HX_FIELD_EQ(inName,"pendingShaderHandles") ) { pendingShaderHandles=ioValue.Cast< ::Array< ::cpp::UInt64 > >(); return true; }
		if (HX_FIELD_EQ(inName,"pendingShaderObjects") ) { pendingShaderObjects=ioValue.Cast< ::Array< ::Dynamic> >(); return true; }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"pendingPropertyScaleX") ) { pendingPropertyScaleX=ioValue.Cast< ::Array< float > >(); return true; }
		if (HX_FIELD_EQ(inName,"pendingPropertyScaleY") ) { pendingPropertyScaleY=ioValue.Cast< ::Array< float > >(); return true; }
		if (HX_FIELD_EQ(inName,"pendingTextureHandles") ) { pendingTextureHandles=ioValue.Cast< ::Array< ::cpp::UInt64 > >(); return true; }
		if (HX_FIELD_EQ(inName,"pendingTextureBitmaps") ) { pendingTextureBitmaps=ioValue.Cast< ::Array< ::cpp::UInt64 > >(); return true; }
		if (HX_FIELD_EQ(inName,"pendingTextureObjects") ) { pendingTextureObjects=ioValue.Cast< ::Array< ::Dynamic> >(); return true; }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"pendingPropertyHandles") ) { pendingPropertyHandles=ioValue.Cast< ::Array< ::cpp::UInt64 > >(); return true; }
		if (HX_FIELD_EQ(inName,"pendingPropertyOpacity") ) { pendingPropertyOpacity=ioValue.Cast< ::Array< float > >(); return true; }
		if (HX_FIELD_EQ(inName,"pendingPropertyScrollX") ) { pendingPropertyScrollX=ioValue.Cast< ::Array< float > >(); return true; }
		if (HX_FIELD_EQ(inName,"pendingPropertyScrollY") ) { pendingPropertyScrollY=ioValue.Cast< ::Array< float > >(); return true; }
		if (HX_FIELD_EQ(inName,"pendingPropertyOriginX") ) { pendingPropertyOriginX=ioValue.Cast< ::Array< float > >(); return true; }
		if (HX_FIELD_EQ(inName,"pendingPropertyOriginY") ) { pendingPropertyOriginY=ioValue.Cast< ::Array< float > >(); return true; }
		if (HX_FIELD_EQ(inName,"pendingPropertyObjects") ) { pendingPropertyObjects=ioValue.Cast< ::Array< ::Dynamic> >(); return true; }
		break;
	case 23:
		if (HX_FIELD_EQ(inName,"pendingPropertyEmission") ) { pendingPropertyEmission=ioValue.Cast< ::Array< float > >(); return true; }
		break;
	case 24:
		if (HX_FIELD_EQ(inName,"pendingPropertyAntialias") ) { pendingPropertyAntialias=ioValue.Cast< ::Array< unsigned char > >(); return true; }
	}
	return false;
}

void FlxSprite_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("nativeSprite",fc,e4,ac,78));
	outFields->push(HX_("_graphic",29,b4,bf,ad));
	outFields->push(HX_("_frames",45,c1,fc,1a));
	outFields->push(HX_("_frame",6e,bf,6a,02));
	outFields->push(HX_("scale",8a,ce,ce,78));
	outFields->push(HX_("offset",93,97,3f,60));
	outFields->push(HX_("origin",e6,19,01,4b));
	outFields->push(HX_("animation",04,ef,34,4b));
	outFields->push(HX_("_antialiasing",d3,a9,21,2b));
	outFields->push(HX_("_shader",c4,d0,97,8b));
	outFields->push(HX_("appliedShaderKind",b6,06,59,22));
	outFields->push(HX_("appliedShaderColorA",60,87,f3,6f));
	outFields->push(HX_("appliedShaderColorB",61,87,f3,6f));
	outFields->push(HX_("appliedShaderFloatA",07,e5,c2,ea));
	outFields->push(HX_("appliedShaderFloatB",08,e5,c2,ea));
	outFields->push(HX_("appliedShaderFloatC",09,e5,c2,ea));
	outFields->push(HX_("appliedShaderFloatD",0a,e5,c2,ea));
	outFields->push(HX_("clipRect",14,90,6a,58));
	outFields->push(HX_("_blendMode",15,60,da,67));
	outFields->push(HX_("_emission",e6,bd,01,0c));
	outFields->push(HX_("_color",a4,b8,43,46));
	outFields->push(HX_("_flipX",4c,8c,79,fe));
	outFields->push(HX_("_flipY",4d,8c,79,fe));
	outFields->push(HX_("appliedOffsetX",a8,11,ad,7d));
	outFields->push(HX_("appliedOffsetY",a9,11,ad,7d));
	outFields->push(HX_("appliedOriginX",f5,97,3d,fc));
	outFields->push(HX_("appliedOriginY",f6,97,3d,fc));
	outFields->push(HX_("originInputsCached",f1,04,4c,e6));
	outFields->push(HX_("cachedOriginPixelX",9a,e4,66,d6));
	outFields->push(HX_("cachedOriginPixelY",9b,e4,66,d6));
	outFields->push(HX_("cachedFrameOffsetX",ba,bf,75,96));
	outFields->push(HX_("cachedFrameOffsetY",bb,bf,75,96));
	outFields->push(HX_("cachedTrimmedWidth",3e,f2,56,17));
	outFields->push(HX_("cachedTrimmedHeight",af,7c,0c,0b));
	outFields->push(HX_("appliedScaleX",ab,db,70,77));
	outFields->push(HX_("appliedScaleY",ac,db,70,77));
	outFields->push(HX_("appliedAlpha",e1,08,61,f7));
	outFields->push(HX_("appliedScrollFactorX",9f,54,3b,34));
	outFields->push(HX_("appliedScrollFactorY",a0,54,3b,34));
	outFields->push(HX_("appliedFlipX",8e,a6,5c,d8));
	outFields->push(HX_("appliedFlipY",8f,a6,5c,d8));
	outFields->push(HX_("appliedAntialiasing",d1,3b,37,82));
	outFields->push(HX_("contentWidth",0d,0a,f1,b0));
	outFields->push(HX_("contentHeight",00,3a,47,d8));
	outFields->push(HX_("_hasFrameState",df,52,da,bf));
	outFields->push(HX_("_frameIndex",c4,9c,c4,73));
	outFields->push(HX_("frameWidth",99,ea,88,ad));
	outFields->push(HX_("frameHeight",f4,d3,93,e0));
	outFields->push(HX_("propertiesQueued",06,ba,c2,a7));
	outFields->push(HX_("propertiesQueueIndex",94,3d,3f,6a));
	outFields->push(HX_("frameQueued",c0,1d,99,ad));
	outFields->push(HX_("frameQueueIndex",4e,06,0b,d7));
	outFields->push(HX_("shaderQueued",b8,ee,39,3f));
	outFields->push(HX_("shaderQueueIndex",46,b3,b3,dc));
	outFields->push(HX_("textureQueued",ee,24,69,62));
	outFields->push(HX_("textureQueueIndex",7c,3c,59,7e));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxSprite_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::framework::object::Sprite */ ,(int)offsetof(FlxSprite_obj,nativeSprite),HX_("nativeSprite",fc,e4,ac,78)},
	{::hx::fsObject /*  ::gge::framework::flixel::graphic::FlxGraphic */ ,(int)offsetof(FlxSprite_obj,_graphic),HX_("_graphic",29,b4,bf,ad)},
	{::hx::fsObject /*  ::gge::framework::flixel::graphic::frame::FlxFramesCollection */ ,(int)offsetof(FlxSprite_obj,_frames),HX_("_frames",45,c1,fc,1a)},
	{::hx::fsObject /*  ::gge::framework::flixel::animation::FlxFrame */ ,(int)offsetof(FlxSprite_obj,_frame),HX_("_frame",6e,bf,6a,02)},
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxPoint */ ,(int)offsetof(FlxSprite_obj,scale),HX_("scale",8a,ce,ce,78)},
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxPoint */ ,(int)offsetof(FlxSprite_obj,offset),HX_("offset",93,97,3f,60)},
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxPoint */ ,(int)offsetof(FlxSprite_obj,origin),HX_("origin",e6,19,01,4b)},
	{::hx::fsObject /*  ::gge::framework::flixel::animation::FlxAnimationController */ ,(int)offsetof(FlxSprite_obj,animation),HX_("animation",04,ef,34,4b)},
	{::hx::fsBool,(int)offsetof(FlxSprite_obj,_antialiasing),HX_("_antialiasing",d3,a9,21,2b)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxSprite_obj,_shader),HX_("_shader",c4,d0,97,8b)},
	{::hx::fsInt,(int)offsetof(FlxSprite_obj,appliedShaderKind),HX_("appliedShaderKind",b6,06,59,22)},
	{::hx::fsInt,(int)offsetof(FlxSprite_obj,appliedShaderColorA),HX_("appliedShaderColorA",60,87,f3,6f)},
	{::hx::fsInt,(int)offsetof(FlxSprite_obj,appliedShaderColorB),HX_("appliedShaderColorB",61,87,f3,6f)},
	{::hx::fsFloat,(int)offsetof(FlxSprite_obj,appliedShaderFloatA),HX_("appliedShaderFloatA",07,e5,c2,ea)},
	{::hx::fsFloat,(int)offsetof(FlxSprite_obj,appliedShaderFloatB),HX_("appliedShaderFloatB",08,e5,c2,ea)},
	{::hx::fsFloat,(int)offsetof(FlxSprite_obj,appliedShaderFloatC),HX_("appliedShaderFloatC",09,e5,c2,ea)},
	{::hx::fsFloat,(int)offsetof(FlxSprite_obj,appliedShaderFloatD),HX_("appliedShaderFloatD",0a,e5,c2,ea)},
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxRect */ ,(int)offsetof(FlxSprite_obj,clipRect),HX_("clipRect",14,90,6a,58)},
	{::hx::fsInt,(int)offsetof(FlxSprite_obj,_blendMode),HX_("_blendMode",15,60,da,67)},
	{::hx::fsFloat,(int)offsetof(FlxSprite_obj,_emission),HX_("_emission",e6,bd,01,0c)},
	{::hx::fsInt,(int)offsetof(FlxSprite_obj,_color),HX_("_color",a4,b8,43,46)},
	{::hx::fsBool,(int)offsetof(FlxSprite_obj,_flipX),HX_("_flipX",4c,8c,79,fe)},
	{::hx::fsBool,(int)offsetof(FlxSprite_obj,_flipY),HX_("_flipY",4d,8c,79,fe)},
	{::hx::fsFloat,(int)offsetof(FlxSprite_obj,appliedOffsetX),HX_("appliedOffsetX",a8,11,ad,7d)},
	{::hx::fsFloat,(int)offsetof(FlxSprite_obj,appliedOffsetY),HX_("appliedOffsetY",a9,11,ad,7d)},
	{::hx::fsFloat,(int)offsetof(FlxSprite_obj,appliedOriginX),HX_("appliedOriginX",f5,97,3d,fc)},
	{::hx::fsFloat,(int)offsetof(FlxSprite_obj,appliedOriginY),HX_("appliedOriginY",f6,97,3d,fc)},
	{::hx::fsBool,(int)offsetof(FlxSprite_obj,originInputsCached),HX_("originInputsCached",f1,04,4c,e6)},
	{::hx::fsFloat,(int)offsetof(FlxSprite_obj,cachedOriginPixelX),HX_("cachedOriginPixelX",9a,e4,66,d6)},
	{::hx::fsFloat,(int)offsetof(FlxSprite_obj,cachedOriginPixelY),HX_("cachedOriginPixelY",9b,e4,66,d6)},
	{::hx::fsFloat,(int)offsetof(FlxSprite_obj,cachedFrameOffsetX),HX_("cachedFrameOffsetX",ba,bf,75,96)},
	{::hx::fsFloat,(int)offsetof(FlxSprite_obj,cachedFrameOffsetY),HX_("cachedFrameOffsetY",bb,bf,75,96)},
	{::hx::fsFloat,(int)offsetof(FlxSprite_obj,cachedTrimmedWidth),HX_("cachedTrimmedWidth",3e,f2,56,17)},
	{::hx::fsFloat,(int)offsetof(FlxSprite_obj,cachedTrimmedHeight),HX_("cachedTrimmedHeight",af,7c,0c,0b)},
	{::hx::fsFloat,(int)offsetof(FlxSprite_obj,appliedScaleX),HX_("appliedScaleX",ab,db,70,77)},
	{::hx::fsFloat,(int)offsetof(FlxSprite_obj,appliedScaleY),HX_("appliedScaleY",ac,db,70,77)},
	{::hx::fsFloat,(int)offsetof(FlxSprite_obj,appliedAlpha),HX_("appliedAlpha",e1,08,61,f7)},
	{::hx::fsFloat,(int)offsetof(FlxSprite_obj,appliedScrollFactorX),HX_("appliedScrollFactorX",9f,54,3b,34)},
	{::hx::fsFloat,(int)offsetof(FlxSprite_obj,appliedScrollFactorY),HX_("appliedScrollFactorY",a0,54,3b,34)},
	{::hx::fsBool,(int)offsetof(FlxSprite_obj,appliedFlipX),HX_("appliedFlipX",8e,a6,5c,d8)},
	{::hx::fsBool,(int)offsetof(FlxSprite_obj,appliedFlipY),HX_("appliedFlipY",8f,a6,5c,d8)},
	{::hx::fsBool,(int)offsetof(FlxSprite_obj,appliedAntialiasing),HX_("appliedAntialiasing",d1,3b,37,82)},
	{::hx::fsFloat,(int)offsetof(FlxSprite_obj,contentWidth),HX_("contentWidth",0d,0a,f1,b0)},
	{::hx::fsFloat,(int)offsetof(FlxSprite_obj,contentHeight),HX_("contentHeight",00,3a,47,d8)},
	{::hx::fsBool,(int)offsetof(FlxSprite_obj,_hasFrameState),HX_("_hasFrameState",df,52,da,bf)},
	{::hx::fsInt,(int)offsetof(FlxSprite_obj,_frameIndex),HX_("_frameIndex",c4,9c,c4,73)},
	{::hx::fsBool,(int)offsetof(FlxSprite_obj,propertiesQueued),HX_("propertiesQueued",06,ba,c2,a7)},
	{::hx::fsInt,(int)offsetof(FlxSprite_obj,propertiesQueueIndex),HX_("propertiesQueueIndex",94,3d,3f,6a)},
	{::hx::fsBool,(int)offsetof(FlxSprite_obj,frameQueued),HX_("frameQueued",c0,1d,99,ad)},
	{::hx::fsInt,(int)offsetof(FlxSprite_obj,frameQueueIndex),HX_("frameQueueIndex",4e,06,0b,d7)},
	{::hx::fsBool,(int)offsetof(FlxSprite_obj,shaderQueued),HX_("shaderQueued",b8,ee,39,3f)},
	{::hx::fsInt,(int)offsetof(FlxSprite_obj,shaderQueueIndex),HX_("shaderQueueIndex",46,b3,b3,dc)},
	{::hx::fsBool,(int)offsetof(FlxSprite_obj,textureQueued),HX_("textureQueued",ee,24,69,62)},
	{::hx::fsInt,(int)offsetof(FlxSprite_obj,textureQueueIndex),HX_("textureQueueIndex",7c,3c,59,7e)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo FlxSprite_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /* ::Array< ::cpp::UInt64 > */ ,(void *) &FlxSprite_obj::pendingPropertyHandles,HX_("pendingPropertyHandles",5f,dd,af,d3)},
	{::hx::fsObject /* ::Array< float > */ ,(void *) &FlxSprite_obj::pendingPropertyOpacity,HX_("pendingPropertyOpacity",5f,8b,3f,79)},
	{::hx::fsObject /* ::Array< float > */ ,(void *) &FlxSprite_obj::pendingPropertyScaleX,HX_("pendingPropertyScaleX",7a,8b,98,52)},
	{::hx::fsObject /* ::Array< float > */ ,(void *) &FlxSprite_obj::pendingPropertyScaleY,HX_("pendingPropertyScaleY",7b,8b,98,52)},
	{::hx::fsObject /* ::Array< float > */ ,(void *) &FlxSprite_obj::pendingPropertyScrollX,HX_("pendingPropertyScrollX",3f,61,b2,be)},
	{::hx::fsObject /* ::Array< float > */ ,(void *) &FlxSprite_obj::pendingPropertyScrollY,HX_("pendingPropertyScrollY",40,61,b2,be)},
	{::hx::fsObject /* ::Array< float > */ ,(void *) &FlxSprite_obj::pendingPropertyOriginX,HX_("pendingPropertyOriginX",46,bd,cf,e3)},
	{::hx::fsObject /* ::Array< float > */ ,(void *) &FlxSprite_obj::pendingPropertyOriginY,HX_("pendingPropertyOriginY",47,bd,cf,e3)},
	{::hx::fsObject /* ::Array< float > */ ,(void *) &FlxSprite_obj::pendingPropertyEmission,HX_("pendingPropertyEmission",73,7a,79,55)},
	{::hx::fsObject /* ::Array< unsigned int > */ ,(void *) &FlxSprite_obj::pendingPropertyColor,HX_("pendingPropertyColor",f7,51,8e,bf)},
	{::hx::fsObject /* ::Array< int > */ ,(void *) &FlxSprite_obj::pendingPropertyBlend,HX_("pendingPropertyBlend",e5,c8,26,2a)},
	{::hx::fsObject /* ::Array< unsigned char > */ ,(void *) &FlxSprite_obj::pendingPropertyFlipX,HX_("pendingPropertyFlipX",9f,25,c4,77)},
	{::hx::fsObject /* ::Array< unsigned char > */ ,(void *) &FlxSprite_obj::pendingPropertyFlipY,HX_("pendingPropertyFlipY",a0,25,c4,77)},
	{::hx::fsObject /* ::Array< unsigned char > */ ,(void *) &FlxSprite_obj::pendingPropertyAntialias,HX_("pendingPropertyAntialias",42,91,d9,d0)},
	{::hx::fsObject /* ::Array< unsigned int > */ ,(void *) &FlxSprite_obj::pendingPropertyMasks,HX_("pendingPropertyMasks",9b,6e,54,78)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(void *) &FlxSprite_obj::pendingPropertyObjects,HX_("pendingPropertyObjects",68,96,29,10)},
	{::hx::fsObject /* ::Array< ::cpp::UInt64 > */ ,(void *) &FlxSprite_obj::pendingFrameHandles,HX_("pendingFrameHandles",15,fa,4d,0b)},
	{::hx::fsObject /* ::Array< float > */ ,(void *) &FlxSprite_obj::pendingFrameX,HX_("pendingFrameX",42,17,54,a6)},
	{::hx::fsObject /* ::Array< float > */ ,(void *) &FlxSprite_obj::pendingFrameY,HX_("pendingFrameY",43,17,54,a6)},
	{::hx::fsObject /* ::Array< float > */ ,(void *) &FlxSprite_obj::pendingFrameWidth,HX_("pendingFrameWidth",d0,f9,6a,4a)},
	{::hx::fsObject /* ::Array< float > */ ,(void *) &FlxSprite_obj::pendingFrameHeight,HX_("pendingFrameHeight",dd,14,7f,89)},
	{::hx::fsObject /* ::Array< unsigned char > */ ,(void *) &FlxSprite_obj::pendingFrameHas,HX_("pendingFrameHas",a4,1c,ee,f4)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(void *) &FlxSprite_obj::pendingFrameObjects,HX_("pendingFrameObjects",1e,b3,c7,47)},
	{::hx::fsObject /* ::Array< ::cpp::UInt64 > */ ,(void *) &FlxSprite_obj::pendingShaderHandles,HX_("pendingShaderHandles",4f,84,62,ec)},
	{::hx::fsObject /* ::Array< unsigned char > */ ,(void *) &FlxSprite_obj::pendingShaderKinds,HX_("pendingShaderKinds",23,34,b3,61)},
	{::hx::fsObject /* ::Array< unsigned int > */ ,(void *) &FlxSprite_obj::pendingShaderColorA,HX_("pendingShaderColorA",7a,ed,5c,5b)},
	{::hx::fsObject /* ::Array< unsigned int > */ ,(void *) &FlxSprite_obj::pendingShaderColorB,HX_("pendingShaderColorB",7b,ed,5c,5b)},
	{::hx::fsObject /* ::Array< float > */ ,(void *) &FlxSprite_obj::pendingShaderFloatA,HX_("pendingShaderFloatA",21,4b,2c,d6)},
	{::hx::fsObject /* ::Array< float > */ ,(void *) &FlxSprite_obj::pendingShaderFloatB,HX_("pendingShaderFloatB",22,4b,2c,d6)},
	{::hx::fsObject /* ::Array< float > */ ,(void *) &FlxSprite_obj::pendingShaderFloatC,HX_("pendingShaderFloatC",23,4b,2c,d6)},
	{::hx::fsObject /* ::Array< float > */ ,(void *) &FlxSprite_obj::pendingShaderFloatD,HX_("pendingShaderFloatD",24,4b,2c,d6)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(void *) &FlxSprite_obj::pendingShaderObjects,HX_("pendingShaderObjects",58,3d,dc,28)},
	{::hx::fsObject /* ::Array< ::cpp::UInt64 > */ ,(void *) &FlxSprite_obj::pendingTextureHandles,HX_("pendingTextureHandles",e7,26,36,cb)},
	{::hx::fsObject /* ::Array< ::cpp::UInt64 > */ ,(void *) &FlxSprite_obj::pendingTextureBitmaps,HX_("pendingTextureBitmaps",c0,58,e2,7e)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(void *) &FlxSprite_obj::pendingTextureObjects,HX_("pendingTextureObjects",f0,df,af,07)},
	{::hx::fsInt,(void *) &FlxSprite_obj::propertySyncCount,HX_("propertySyncCount",5f,f5,73,95)},
	{::hx::fsInt,(void *) &FlxSprite_obj::propertyEntryCount,HX_("propertyEntryCount",b2,47,33,a0)},
	{::hx::fsInt,(void *) &FlxSprite_obj::frameSyncCount,HX_("frameSyncCount",87,0a,a0,04)},
	{::hx::fsInt,(void *) &FlxSprite_obj::frameEntryCount,HX_("frameEntryCount",8a,b5,99,77)},
	{::hx::fsInt,(void *) &FlxSprite_obj::shaderSyncCount,HX_("shaderSyncCount",8f,24,4e,57)},
	{::hx::fsInt,(void *) &FlxSprite_obj::shaderEntryCount,HX_("shaderEntryCount",82,62,42,7d)},
	{::hx::fsInt,(void *) &FlxSprite_obj::textureSyncCount,HX_("textureSyncCount",19,34,b6,f0)},
	{::hx::fsInt,(void *) &FlxSprite_obj::textureEntryCount,HX_("textureEntryCount",b8,eb,e7,1e)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String FlxSprite_obj_sMemberFields[] = {
	HX_("nativeSprite",fc,e4,ac,78),
	HX_("_graphic",29,b4,bf,ad),
	HX_("_frames",45,c1,fc,1a),
	HX_("_frame",6e,bf,6a,02),
	HX_("scale",8a,ce,ce,78),
	HX_("offset",93,97,3f,60),
	HX_("origin",e6,19,01,4b),
	HX_("animation",04,ef,34,4b),
	HX_("_antialiasing",d3,a9,21,2b),
	HX_("_shader",c4,d0,97,8b),
	HX_("appliedShaderKind",b6,06,59,22),
	HX_("appliedShaderColorA",60,87,f3,6f),
	HX_("appliedShaderColorB",61,87,f3,6f),
	HX_("appliedShaderFloatA",07,e5,c2,ea),
	HX_("appliedShaderFloatB",08,e5,c2,ea),
	HX_("appliedShaderFloatC",09,e5,c2,ea),
	HX_("appliedShaderFloatD",0a,e5,c2,ea),
	HX_("set_shader",62,cd,25,11),
	HX_("syncShader",e0,a3,bd,0f),
	HX_("clipRect",14,90,6a,58),
	HX_("_blendMode",15,60,da,67),
	HX_("set_blend",b4,30,ef,db),
	HX_("setBlendModeValue",bf,61,6f,9b),
	HX_("_emission",e6,bd,01,0c),
	HX_("_color",a4,b8,43,46),
	HX_("_flipX",4c,8c,79,fe),
	HX_("_flipY",4d,8c,79,fe),
	HX_("appliedOffsetX",a8,11,ad,7d),
	HX_("appliedOffsetY",a9,11,ad,7d),
	HX_("appliedOriginX",f5,97,3d,fc),
	HX_("appliedOriginY",f6,97,3d,fc),
	HX_("originInputsCached",f1,04,4c,e6),
	HX_("cachedOriginPixelX",9a,e4,66,d6),
	HX_("cachedOriginPixelY",9b,e4,66,d6),
	HX_("cachedFrameOffsetX",ba,bf,75,96),
	HX_("cachedFrameOffsetY",bb,bf,75,96),
	HX_("cachedTrimmedWidth",3e,f2,56,17),
	HX_("cachedTrimmedHeight",af,7c,0c,0b),
	HX_("appliedScaleX",ab,db,70,77),
	HX_("appliedScaleY",ac,db,70,77),
	HX_("appliedAlpha",e1,08,61,f7),
	HX_("appliedScrollFactorX",9f,54,3b,34),
	HX_("appliedScrollFactorY",a0,54,3b,34),
	HX_("appliedFlipX",8e,a6,5c,d8),
	HX_("appliedFlipY",8f,a6,5c,d8),
	HX_("appliedAntialiasing",d1,3b,37,82),
	HX_("contentWidth",0d,0a,f1,b0),
	HX_("contentHeight",00,3a,47,d8),
	HX_("_hasFrameState",df,52,da,bf),
	HX_("setGraphic",26,7f,e6,c6),
	HX_("loadGraphic",22,19,a5,44),
	HX_("clearGraphic",9b,0c,86,4f),
	HX_("makeGraphic",5a,82,11,b8),
	HX_("setFrames",e8,24,2d,0c),
	HX_("set_frame",90,c0,7d,2d),
	HX_("set_frameIndex",62,40,50,37),
	HX_("_frameIndex",c4,9c,c4,73),
	HX_("get_frameWidth",e2,72,7e,23),
	HX_("get_frameHeight",8b,8b,75,a1),
	HX_("setFrame",2b,e1,b7,14),
	HX_("applyFrameRect",a3,48,a6,27),
	HX_("resetHelpers",36,89,3d,32),
	HX_("resetSizeFromFrame",13,d2,50,8c),
	HX_("centerOrigin",9b,41,36,0f),
	HX_("set_width",69,fe,5c,f1),
	HX_("set_height",24,16,51,f6),
	HX_("setSize",83,e1,d7,11),
	HX_("getRenderOffsetX",39,26,73,3d),
	HX_("getRenderOffsetY",3a,26,73,3d),
	HX_("propertiesQueued",06,ba,c2,a7),
	HX_("propertiesQueueIndex",94,3d,3f,6a),
	HX_("frameQueued",c0,1d,99,ad),
	HX_("frameQueueIndex",4e,06,0b,d7),
	HX_("shaderQueued",b8,ee,39,3f),
	HX_("shaderQueueIndex",46,b3,b3,dc),
	HX_("textureQueued",ee,24,69,62),
	HX_("textureQueueIndex",7c,3c,59,7e),
	HX_("set_alpha",c1,ef,90,48),
	HX_("set_clipRect",91,67,7d,22),
	HX_("syncVisuals",98,84,bd,01),
	HX_("applyFlip",3b,13,8d,2d),
	HX_("queueSpriteProperties",09,50,c2,d2),
	HX_("queueSpriteFrame",d7,9b,7c,c4),
	HX_("queueSpriteShader",3b,d0,26,99),
	HX_("queueSpriteTexture",05,ab,29,a8),
	HX_("set_originX",d5,f6,5c,e6),
	HX_("set_originY",d6,f6,5c,e6),
	HX_("set_flipX",6e,8d,8c,29),
	HX_("set_flipY",6f,8d,8c,29),
	HX_("set_color",c6,b9,56,71),
	HX_("refreshTexture",40,d8,f5,13),
	HX_("getTweenProperty",6a,3b,1c,74),
	HX_("setTweenProperty",de,28,5e,ca),
	HX_("update",09,86,05,87),
	HX_("draw",04,2c,70,42),
	HX_("drawClipped",5b,4c,10,4c),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

static void FlxSprite_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingPropertyHandles,"pendingPropertyHandles");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingPropertyOpacity,"pendingPropertyOpacity");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingPropertyScaleX,"pendingPropertyScaleX");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingPropertyScaleY,"pendingPropertyScaleY");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingPropertyScrollX,"pendingPropertyScrollX");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingPropertyScrollY,"pendingPropertyScrollY");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingPropertyOriginX,"pendingPropertyOriginX");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingPropertyOriginY,"pendingPropertyOriginY");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingPropertyEmission,"pendingPropertyEmission");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingPropertyColor,"pendingPropertyColor");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingPropertyBlend,"pendingPropertyBlend");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingPropertyFlipX,"pendingPropertyFlipX");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingPropertyFlipY,"pendingPropertyFlipY");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingPropertyAntialias,"pendingPropertyAntialias");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingPropertyMasks,"pendingPropertyMasks");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingPropertyObjects,"pendingPropertyObjects");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingFrameHandles,"pendingFrameHandles");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingFrameX,"pendingFrameX");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingFrameY,"pendingFrameY");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingFrameWidth,"pendingFrameWidth");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingFrameHeight,"pendingFrameHeight");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingFrameHas,"pendingFrameHas");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingFrameObjects,"pendingFrameObjects");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingShaderHandles,"pendingShaderHandles");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingShaderKinds,"pendingShaderKinds");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingShaderColorA,"pendingShaderColorA");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingShaderColorB,"pendingShaderColorB");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingShaderFloatA,"pendingShaderFloatA");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingShaderFloatB,"pendingShaderFloatB");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingShaderFloatC,"pendingShaderFloatC");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingShaderFloatD,"pendingShaderFloatD");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingShaderObjects,"pendingShaderObjects");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingTextureHandles,"pendingTextureHandles");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingTextureBitmaps,"pendingTextureBitmaps");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::pendingTextureObjects,"pendingTextureObjects");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::propertySyncCount,"propertySyncCount");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::propertyEntryCount,"propertyEntryCount");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::frameSyncCount,"frameSyncCount");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::frameEntryCount,"frameEntryCount");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::shaderSyncCount,"shaderSyncCount");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::shaderEntryCount,"shaderEntryCount");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::textureSyncCount,"textureSyncCount");
	HX_MARK_MEMBER_NAME(FlxSprite_obj::textureEntryCount,"textureEntryCount");
};

#ifdef HXCPP_VISIT_ALLOCS
static void FlxSprite_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingPropertyHandles,"pendingPropertyHandles");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingPropertyOpacity,"pendingPropertyOpacity");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingPropertyScaleX,"pendingPropertyScaleX");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingPropertyScaleY,"pendingPropertyScaleY");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingPropertyScrollX,"pendingPropertyScrollX");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingPropertyScrollY,"pendingPropertyScrollY");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingPropertyOriginX,"pendingPropertyOriginX");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingPropertyOriginY,"pendingPropertyOriginY");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingPropertyEmission,"pendingPropertyEmission");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingPropertyColor,"pendingPropertyColor");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingPropertyBlend,"pendingPropertyBlend");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingPropertyFlipX,"pendingPropertyFlipX");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingPropertyFlipY,"pendingPropertyFlipY");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingPropertyAntialias,"pendingPropertyAntialias");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingPropertyMasks,"pendingPropertyMasks");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingPropertyObjects,"pendingPropertyObjects");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingFrameHandles,"pendingFrameHandles");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingFrameX,"pendingFrameX");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingFrameY,"pendingFrameY");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingFrameWidth,"pendingFrameWidth");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingFrameHeight,"pendingFrameHeight");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingFrameHas,"pendingFrameHas");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingFrameObjects,"pendingFrameObjects");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingShaderHandles,"pendingShaderHandles");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingShaderKinds,"pendingShaderKinds");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingShaderColorA,"pendingShaderColorA");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingShaderColorB,"pendingShaderColorB");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingShaderFloatA,"pendingShaderFloatA");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingShaderFloatB,"pendingShaderFloatB");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingShaderFloatC,"pendingShaderFloatC");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingShaderFloatD,"pendingShaderFloatD");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingShaderObjects,"pendingShaderObjects");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingTextureHandles,"pendingTextureHandles");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingTextureBitmaps,"pendingTextureBitmaps");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::pendingTextureObjects,"pendingTextureObjects");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::propertySyncCount,"propertySyncCount");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::propertyEntryCount,"propertyEntryCount");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::frameSyncCount,"frameSyncCount");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::frameEntryCount,"frameEntryCount");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::shaderSyncCount,"shaderSyncCount");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::shaderEntryCount,"shaderEntryCount");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::textureSyncCount,"textureSyncCount");
	HX_VISIT_MEMBER_NAME(FlxSprite_obj::textureEntryCount,"textureEntryCount");
};

#endif

::hx::Class FlxSprite_obj::__mClass;

static ::String FlxSprite_obj_sStaticFields[] = {
	HX_("pendingPropertyHandles",5f,dd,af,d3),
	HX_("pendingPropertyOpacity",5f,8b,3f,79),
	HX_("pendingPropertyScaleX",7a,8b,98,52),
	HX_("pendingPropertyScaleY",7b,8b,98,52),
	HX_("pendingPropertyScrollX",3f,61,b2,be),
	HX_("pendingPropertyScrollY",40,61,b2,be),
	HX_("pendingPropertyOriginX",46,bd,cf,e3),
	HX_("pendingPropertyOriginY",47,bd,cf,e3),
	HX_("pendingPropertyEmission",73,7a,79,55),
	HX_("pendingPropertyColor",f7,51,8e,bf),
	HX_("pendingPropertyBlend",e5,c8,26,2a),
	HX_("pendingPropertyFlipX",9f,25,c4,77),
	HX_("pendingPropertyFlipY",a0,25,c4,77),
	HX_("pendingPropertyAntialias",42,91,d9,d0),
	HX_("pendingPropertyMasks",9b,6e,54,78),
	HX_("pendingPropertyObjects",68,96,29,10),
	HX_("pendingFrameHandles",15,fa,4d,0b),
	HX_("pendingFrameX",42,17,54,a6),
	HX_("pendingFrameY",43,17,54,a6),
	HX_("pendingFrameWidth",d0,f9,6a,4a),
	HX_("pendingFrameHeight",dd,14,7f,89),
	HX_("pendingFrameHas",a4,1c,ee,f4),
	HX_("pendingFrameObjects",1e,b3,c7,47),
	HX_("pendingShaderHandles",4f,84,62,ec),
	HX_("pendingShaderKinds",23,34,b3,61),
	HX_("pendingShaderColorA",7a,ed,5c,5b),
	HX_("pendingShaderColorB",7b,ed,5c,5b),
	HX_("pendingShaderFloatA",21,4b,2c,d6),
	HX_("pendingShaderFloatB",22,4b,2c,d6),
	HX_("pendingShaderFloatC",23,4b,2c,d6),
	HX_("pendingShaderFloatD",24,4b,2c,d6),
	HX_("pendingShaderObjects",58,3d,dc,28),
	HX_("pendingTextureHandles",e7,26,36,cb),
	HX_("pendingTextureBitmaps",c0,58,e2,7e),
	HX_("pendingTextureObjects",f0,df,af,07),
	HX_("propertySyncCount",5f,f5,73,95),
	HX_("propertyEntryCount",b2,47,33,a0),
	HX_("frameSyncCount",87,0a,a0,04),
	HX_("frameEntryCount",8a,b5,99,77),
	HX_("shaderSyncCount",8f,24,4e,57),
	HX_("shaderEntryCount",82,62,42,7d),
	HX_("textureSyncCount",19,34,b6,f0),
	HX_("textureEntryCount",b8,eb,e7,1e),
	HX_("syncPendingTextures",94,26,dc,e0),
	HX_("syncPendingFrames",02,10,b5,34),
	HX_("syncPendingShaders",d2,71,cb,00),
	HX_("syncPendingProperties",4f,ba,4b,9d),
	::String(null())
};

void FlxSprite_obj::__register()
{
	FlxSprite_obj _hx_dummy;
	FlxSprite_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.FlxSprite",de,d8,55,b0);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxSprite_obj::__GetStatic;
	__mClass->mSetStaticField = &FlxSprite_obj::__SetStatic;
	__mClass->mMarkFunc = FlxSprite_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxSprite_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxSprite_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxSprite_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = FlxSprite_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxSprite_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxSprite_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void FlxSprite_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_662_boot)
HXDLIN( 662)		pendingPropertyHandles = ::Array_obj< ::cpp::UInt64 >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_663_boot)
HXDLIN( 663)		pendingPropertyOpacity = ::Array_obj< float >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_664_boot)
HXDLIN( 664)		pendingPropertyScaleX = ::Array_obj< float >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_665_boot)
HXDLIN( 665)		pendingPropertyScaleY = ::Array_obj< float >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_666_boot)
HXDLIN( 666)		pendingPropertyScrollX = ::Array_obj< float >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_667_boot)
HXDLIN( 667)		pendingPropertyScrollY = ::Array_obj< float >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_668_boot)
HXDLIN( 668)		pendingPropertyOriginX = ::Array_obj< float >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_669_boot)
HXDLIN( 669)		pendingPropertyOriginY = ::Array_obj< float >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_670_boot)
HXDLIN( 670)		pendingPropertyEmission = ::Array_obj< float >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_671_boot)
HXDLIN( 671)		pendingPropertyColor = ::Array_obj< unsigned int >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_672_boot)
HXDLIN( 672)		pendingPropertyBlend = ::Array_obj< int >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_673_boot)
HXDLIN( 673)		pendingPropertyFlipX = ::Array_obj< unsigned char >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_674_boot)
HXDLIN( 674)		pendingPropertyFlipY = ::Array_obj< unsigned char >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_675_boot)
HXDLIN( 675)		pendingPropertyAntialias = ::Array_obj< unsigned char >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_676_boot)
HXDLIN( 676)		pendingPropertyMasks = ::Array_obj< unsigned int >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_677_boot)
HXDLIN( 677)		pendingPropertyObjects = ::Array_obj< ::Dynamic>::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_682_boot)
HXDLIN( 682)		pendingFrameHandles = ::Array_obj< ::cpp::UInt64 >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_683_boot)
HXDLIN( 683)		pendingFrameX = ::Array_obj< float >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_684_boot)
HXDLIN( 684)		pendingFrameY = ::Array_obj< float >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_685_boot)
HXDLIN( 685)		pendingFrameWidth = ::Array_obj< float >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_686_boot)
HXDLIN( 686)		pendingFrameHeight = ::Array_obj< float >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_687_boot)
HXDLIN( 687)		pendingFrameHas = ::Array_obj< unsigned char >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_688_boot)
HXDLIN( 688)		pendingFrameObjects = ::Array_obj< ::Dynamic>::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_693_boot)
HXDLIN( 693)		pendingShaderHandles = ::Array_obj< ::cpp::UInt64 >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_694_boot)
HXDLIN( 694)		pendingShaderKinds = ::Array_obj< unsigned char >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_695_boot)
HXDLIN( 695)		pendingShaderColorA = ::Array_obj< unsigned int >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_696_boot)
HXDLIN( 696)		pendingShaderColorB = ::Array_obj< unsigned int >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_697_boot)
HXDLIN( 697)		pendingShaderFloatA = ::Array_obj< float >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_698_boot)
HXDLIN( 698)		pendingShaderFloatB = ::Array_obj< float >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_699_boot)
HXDLIN( 699)		pendingShaderFloatC = ::Array_obj< float >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_700_boot)
HXDLIN( 700)		pendingShaderFloatD = ::Array_obj< float >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_701_boot)
HXDLIN( 701)		pendingShaderObjects = ::Array_obj< ::Dynamic>::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_706_boot)
HXDLIN( 706)		pendingTextureHandles = ::Array_obj< ::cpp::UInt64 >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_707_boot)
HXDLIN( 707)		pendingTextureBitmaps = ::Array_obj< ::cpp::UInt64 >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_708_boot)
HXDLIN( 708)		pendingTextureObjects = ::Array_obj< ::Dynamic>::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_711_boot)
HXDLIN( 711)		propertySyncCount = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_712_boot)
HXDLIN( 712)		propertyEntryCount = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_713_boot)
HXDLIN( 713)		frameSyncCount = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_714_boot)
HXDLIN( 714)		frameEntryCount = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_715_boot)
HXDLIN( 715)		shaderSyncCount = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_716_boot)
HXDLIN( 716)		shaderEntryCount = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_717_boot)
HXDLIN( 717)		textureSyncCount = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_97503b9cd620bb95_718_boot)
HXDLIN( 718)		textureEntryCount = 0;
            	}
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
