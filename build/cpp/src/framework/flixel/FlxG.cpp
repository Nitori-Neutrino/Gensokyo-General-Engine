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
#ifndef INCLUDED_Type
#include <Type.h>
#endif
#ifndef INCLUDED_engine_graphic_Renderer
#include <engine/graphic/Renderer.h>
#endif
#ifndef INCLUDED_engine_graphic_TextFormat
#include <engine/graphic/TextFormat.h>
#endif
#ifndef INCLUDED_engine_graphic_TextLayout
#include <engine/graphic/TextLayout.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxBasic
#include <framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxCamera
#include <framework/flixel/FlxCamera.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxG
#include <framework/flixel/FlxG.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxGame
#include <framework/flixel/FlxGame.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxObject
#include <framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxSprite
#include <framework/flixel/FlxSprite.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxState
#include <framework/flixel/FlxState.h>
#endif
#ifndef INCLUDED_framework_flixel_graphic_d3_FlxCamera3D
#include <framework/flixel/graphic/d3/FlxCamera3D.h>
#endif
#ifndef INCLUDED_framework_flixel_group_FlxTypedContainer
#include <framework/flixel/group/FlxTypedContainer.h>
#endif
#ifndef INCLUDED_framework_flixel_group_FlxTypedGroup
#include <framework/flixel/group/FlxTypedGroup.h>
#endif
#ifndef INCLUDED_framework_flixel_group_FlxTypedSpriteGroup
#include <framework/flixel/group/FlxTypedSpriteGroup.h>
#endif
#ifndef INCLUDED_framework_flixel_input_FlxKeys
#include <framework/flixel/input/FlxKeys.h>
#endif
#ifndef INCLUDED_framework_flixel_input_FlxMouse
#include <framework/flixel/input/FlxMouse.h>
#endif
#ifndef INCLUDED_framework_flixel_math_FlxPoint
#include <framework/flixel/math/FlxPoint.h>
#endif
#ifndef INCLUDED_framework_flixel_sound_FlxSoundManager
#include <framework/flixel/sound/FlxSoundManager.h>
#endif
#ifndef INCLUDED_framework_object_Object
#include <framework/object/Object.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_IntMap
#include <haxe/ds/IntMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_87_switchState,"framework.flixel.FlxG","switchState",0x6f0437a6,"framework.flixel.FlxG.switchState","framework/flixel/FlxG.hx",87,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_94_resetState,"framework.flixel.FlxG","resetState",0x983d75b9,"framework.flixel.FlxG.resetState","framework/flixel/FlxG.hx",94,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_116_drawSprite,"framework.flixel.FlxG","drawSprite",0x30ef1f20,"framework.flixel.FlxG.drawSprite","framework/flixel/FlxG.hx",116,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_124_flushSpriteBatch,"framework.flixel.FlxG","flushSpriteBatch",0xdc36c848,"framework.flixel.FlxG.flushSpriteBatch","framework/flixel/FlxG.hx",124,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_160_shouldFlushSpriteBatch,"framework.flixel.FlxG","shouldFlushSpriteBatch",0x3e85e5db,"framework.flixel.FlxG.shouldFlushSpriteBatch","framework/flixel/FlxG.hx",160,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_197_queueTextLayout,"framework.flixel.FlxG","queueTextLayout",0x2b10b8d1,"framework.flixel.FlxG.queueTextLayout","framework/flixel/FlxG.hx",197,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_206_flushTextQueue,"framework.flixel.FlxG","flushTextQueue",0xb515b1b7,"framework.flixel.FlxG.flushTextQueue","framework/flixel/FlxG.hx",206,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_245_registerTextLayout,"framework.flixel.FlxG","registerTextLayout",0x7b69ea71,"framework.flixel.FlxG.registerTextLayout","framework/flixel/FlxG.hx",245,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_248_unregisterTextLayout,"framework.flixel.FlxG","unregisterTextLayout",0x8eb4c6ca,"framework.flixel.FlxG.unregisterTextLayout","framework/flixel/FlxG.hx",248,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_261_acquireTextFormat,"framework.flixel.FlxG","acquireTextFormat",0x4fdafc23,"framework.flixel.FlxG.acquireTextFormat","framework/flixel/FlxG.hx",261,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_280_acquireTextBrush,"framework.flixel.FlxG","acquireTextBrush",0xe98ded0e,"framework.flixel.FlxG.acquireTextBrush","framework/flixel/FlxG.hx",280,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_309_releaseTextResources,"framework.flixel.FlxG","releaseTextResources",0x0500e9e8,"framework.flixel.FlxG.releaseTextResources","framework/flixel/FlxG.hx",309,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_344_overlap,"framework.flixel.FlxG","overlap",0xa271eb30,"framework.flixel.FlxG.overlap","framework/flixel/FlxG.hx",344,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_403_collide,"framework.flixel.FlxG","collide",0xe6c55727,"framework.flixel.FlxG.collide","framework/flixel/FlxG.hx",403,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_463_forEachGridPair,"framework.flixel.FlxG","forEachGridPair",0x16605273,"framework.flixel.FlxG.forEachGridPair","framework/flixel/FlxG.hx",463,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_557_separate,"framework.flixel.FlxG","separate",0x432d2b9a,"framework.flixel.FlxG.separate","framework/flixel/FlxG.hx",557,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_604_collectObjects,"framework.flixel.FlxG","collectObjects",0x5ccce3c1,"framework.flixel.FlxG.collectObjects","framework/flixel/FlxG.hx",604,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_38_boot,"framework.flixel.FlxG","boot",0xfd9668e9,"framework.flixel.FlxG.boot","framework/flixel/FlxG.hx",38,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_41_boot,"framework.flixel.FlxG","boot",0xfd9668e9,"framework.flixel.FlxG.boot","framework/flixel/FlxG.hx",41,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_44_boot,"framework.flixel.FlxG","boot",0xfd9668e9,"framework.flixel.FlxG.boot","framework/flixel/FlxG.hx",44,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_47_boot,"framework.flixel.FlxG","boot",0xfd9668e9,"framework.flixel.FlxG.boot","framework/flixel/FlxG.hx",47,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_50_boot,"framework.flixel.FlxG","boot",0xfd9668e9,"framework.flixel.FlxG.boot","framework/flixel/FlxG.hx",50,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_53_boot,"framework.flixel.FlxG","boot",0xfd9668e9,"framework.flixel.FlxG.boot","framework/flixel/FlxG.hx",53,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_55_boot,"framework.flixel.FlxG","boot",0xfd9668e9,"framework.flixel.FlxG.boot","framework/flixel/FlxG.hx",55,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_64_boot,"framework.flixel.FlxG","boot",0xfd9668e9,"framework.flixel.FlxG.boot","framework/flixel/FlxG.hx",64,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_66_boot,"framework.flixel.FlxG","boot",0xfd9668e9,"framework.flixel.FlxG.boot","framework/flixel/FlxG.hx",66,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_67_boot,"framework.flixel.FlxG","boot",0xfd9668e9,"framework.flixel.FlxG.boot","framework/flixel/FlxG.hx",67,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_83_boot,"framework.flixel.FlxG","boot",0xfd9668e9,"framework.flixel.FlxG.boot","framework/flixel/FlxG.hx",83,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_182_boot,"framework.flixel.FlxG","boot",0xfd9668e9,"framework.flixel.FlxG.boot","framework/flixel/FlxG.hx",182,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_185_boot,"framework.flixel.FlxG","boot",0xfd9668e9,"framework.flixel.FlxG.boot","framework/flixel/FlxG.hx",185,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_186_boot,"framework.flixel.FlxG","boot",0xfd9668e9,"framework.flixel.FlxG.boot","framework/flixel/FlxG.hx",186,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_187_boot,"framework.flixel.FlxG","boot",0xfd9668e9,"framework.flixel.FlxG.boot","framework/flixel/FlxG.hx",187,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_188_boot,"framework.flixel.FlxG","boot",0xfd9668e9,"framework.flixel.FlxG.boot","framework/flixel/FlxG.hx",188,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_189_boot,"framework.flixel.FlxG","boot",0xfd9668e9,"framework.flixel.FlxG.boot","framework/flixel/FlxG.hx",189,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_191_boot,"framework.flixel.FlxG","boot",0xfd9668e9,"framework.flixel.FlxG.boot","framework/flixel/FlxG.hx",191,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_253_boot,"framework.flixel.FlxG","boot",0xfd9668e9,"framework.flixel.FlxG.boot","framework/flixel/FlxG.hx",253,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_254_boot,"framework.flixel.FlxG","boot",0xfd9668e9,"framework.flixel.FlxG.boot","framework/flixel/FlxG.hx",254,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_255_boot,"framework.flixel.FlxG","boot",0xfd9668e9,"framework.flixel.FlxG.boot","framework/flixel/FlxG.hx",255,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_453_boot,"framework.flixel.FlxG","boot",0xfd9668e9,"framework.flixel.FlxG.boot","framework/flixel/FlxG.hx",453,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_454_boot,"framework.flixel.FlxG","boot",0xfd9668e9,"framework.flixel.FlxG.boot","framework/flixel/FlxG.hx",454,0xf09fe5e7)
HX_LOCAL_STACK_FRAME(_hx_pos_5b9fdd43f561f8a4_456_boot,"framework.flixel.FlxG","boot",0xfd9668e9,"framework.flixel.FlxG.boot","framework/flixel/FlxG.hx",456,0xf09fe5e7)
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
	return inClassId==(int)0x00000001 || inClassId==(int)0x5f73facf;
}

 ::framework::flixel::FlxGame FlxG_obj::game;

 ::framework::flixel::FlxState FlxG_obj::state;

 ::framework::flixel::FlxCamera FlxG_obj::camera;

 ::framework::flixel::graphic::d3::FlxCamera3D FlxG_obj::camera3D;

 ::framework::flixel::group::FlxTypedGroup FlxG_obj::lights3D;

 ::framework::flixel::input::FlxKeys FlxG_obj::keys;

 ::framework::flixel::input::FlxMouse FlxG_obj::mouse;

 ::framework::flixel::sound::FlxSoundManager FlxG_obj::sound;

Float FlxG_obj::elapsed;

int FlxG_obj::width;

int FlxG_obj::height;

 ::engine::graphic::Renderer FlxG_obj::renderer;

::cpp::UInt64 FlxG_obj::rendererHandle;

::Array< ::cpp::UInt64 > FlxG_obj::spriteBatch;

bool FlxG_obj::collectingFrameSprites;

 ::framework::flixel::FlxState FlxG_obj::pendingState;

 ::framework::flixel::FlxState FlxG_obj::pendingSubState;

bool FlxG_obj::closeSubStateRequested;

void FlxG_obj::switchState( ::framework::flixel::FlxState next){
            	HX_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_87_switchState)
HXDLIN(  87)		if (::hx::IsNotNull( next )) {
HXDLIN(  87)			::framework::flixel::FlxG_obj::pendingState = next;
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxG_obj,switchState,(void))

void FlxG_obj::resetState(){
            	HX_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_94_resetState)
HXLINE(  95)		 ::framework::flixel::FlxState current = ::framework::flixel::FlxG_obj::state;
HXLINE(  96)		if (::hx::IsNull( current )) {
HXLINE(  96)			return;
            		}
HXLINE(  98)		::hx::Class stateType = ::Type_obj::getClass(current);
HXLINE(  99)		if (::hx::IsNull( stateType )) {
HXLINE(  99)			return;
            		}
HXLINE( 101)		 ::framework::flixel::FlxState next = ( ( ::framework::flixel::FlxState)(::Type_obj::createInstance(stateType,::cpp::VirtualArray_obj::__new(0))) );
HXLINE( 102)		if (::hx::IsNotNull( next )) {
HXLINE( 102)			::framework::flixel::FlxG_obj::switchState(next);
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(FlxG_obj,resetState,(void))

bool FlxG_obj::drawSprite(::cpp::UInt64 sprite){
            	HX_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_116_drawSprite)
HXLINE( 117)		bool _hx_tmp;
HXDLIN( 117)		if ((( (int)(::framework::flixel::FlxG_obj::rendererHandle) ) != 0)) {
HXLINE( 117)			_hx_tmp = (( (int)(sprite) ) == 0);
            		}
            		else {
HXLINE( 117)			_hx_tmp = true;
            		}
HXDLIN( 117)		if (_hx_tmp) {
HXLINE( 117)			return false;
            		}
HXLINE( 119)		::framework::flixel::FlxG_obj::spriteBatch->push(sprite);
HXLINE( 120)		return true;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxG_obj,drawSprite,return )

bool FlxG_obj::flushSpriteBatch(){
            	HX_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_124_flushSpriteBatch)
HXLINE( 125)		bool result = true;
HXLINE( 127)		if ((::framework::flixel::FlxG_obj::spriteBatch->length > 0)) {
HXLINE( 128)			::cpp::UInt64 target = ::framework::flixel::FlxG_obj::rendererHandle;
HXLINE( 129)			if ((( (int)(target) ) == 0)) {
HXLINE( 130)				::framework::flixel::FlxG_obj::spriteBatch->resize(0);
HXLINE( 131)				result = false;
            			}
            			else {
HXLINE( 133)				::framework::flixel::FlxObject_obj::syncPendingPositions();
HXLINE( 134)				::framework::flixel::FlxSprite_obj::syncPendingProperties();
HXLINE( 135)				::cpp::Pointer< ::cpp::UInt64 > tmp = ( (::cpp::Pointer< ::cpp::UInt64 >)(::cpp::Pointer_obj::arrayElem(::framework::flixel::FlxG_obj::spriteBatch,0)) );
HXDLIN( 135)				result = (abiRender2DDrawSprites(target,tmp,( (unsigned int)(::framework::flixel::FlxG_obj::spriteBatch->length) )) >= 0);
HXLINE( 136)				::framework::flixel::FlxG_obj::spriteBatch->resize(0);
            			}
            		}
HXLINE( 142)		::framework::flixel::FlxG_obj::flushTextQueue();
HXLINE( 143)		return result;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(FlxG_obj,flushSpriteBatch,return )

bool FlxG_obj::shouldFlushSpriteBatch(){
            	HX_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_160_shouldFlushSpriteBatch)
HXDLIN( 160)		return !(::framework::flixel::FlxG_obj::collectingFrameSprites);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(FlxG_obj,shouldFlushSpriteBatch,return )

 ::haxe::ds::StringMap FlxG_obj::textFormats;

::Array< int > FlxG_obj::textBrushColors;

::Array< ::cpp::UInt64 > FlxG_obj::textBrushHandles;

int FlxG_obj::textResourceGeneration;

::Array< ::Dynamic> FlxG_obj::textQueueLayouts;

::Array< ::cpp::UInt64 > FlxG_obj::textQueueHandles;

::Array< ::cpp::UInt64 > FlxG_obj::textQueueBrushes;

::Array< float > FlxG_obj::textQueueX;

::Array< float > FlxG_obj::textQueueY;

::Array< ::Dynamic> FlxG_obj::liveTextLayouts;

void FlxG_obj::queueTextLayout( ::engine::graphic::TextLayout layout,::cpp::UInt64 brush,Float x,Float y){
            	HX_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_197_queueTextLayout)
HXLINE( 198)		bool _hx_tmp;
HXDLIN( 198)		bool _hx_tmp1;
HXDLIN( 198)		if (::hx::IsNotNull( layout )) {
HXLINE( 198)			_hx_tmp1 = (( (int)(layout->handle) ) == 0);
            		}
            		else {
HXLINE( 198)			_hx_tmp1 = true;
            		}
HXDLIN( 198)		if (!(_hx_tmp1)) {
HXLINE( 198)			_hx_tmp = (( (int)(brush) ) == 0);
            		}
            		else {
HXLINE( 198)			_hx_tmp = true;
            		}
HXDLIN( 198)		if (_hx_tmp) {
HXLINE( 198)			return;
            		}
HXLINE( 200)		::framework::flixel::FlxG_obj::textQueueLayouts->push(layout);
HXLINE( 201)		::framework::flixel::FlxG_obj::textQueueBrushes->push(brush);
HXLINE( 202)		::framework::flixel::FlxG_obj::textQueueX->push(x);
HXLINE( 203)		::framework::flixel::FlxG_obj::textQueueY->push(y);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC4(FlxG_obj,queueTextLayout,(void))

void FlxG_obj::flushTextQueue(){
            	HX_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_206_flushTextQueue)
HXLINE( 207)		int count = ::framework::flixel::FlxG_obj::textQueueLayouts->length;
HXLINE( 208)		if ((count == 0)) {
HXLINE( 208)			return;
            		}
HXLINE( 210)		::cpp::UInt64 target = ::framework::flixel::FlxG_obj::rendererHandle;
HXLINE( 211)		if ((( (int)(target) ) != 0)) {
HXLINE( 213)			::framework::flixel::FlxG_obj::textQueueHandles->resize(0);
HXLINE( 214)			int write = 0;
HXLINE( 215)			{
HXLINE( 215)				int _g = 0;
HXDLIN( 215)				while((_g < count)){
HXLINE( 215)					_g = (_g + 1);
HXDLIN( 215)					int index = (_g - 1);
HXLINE( 216)					 ::engine::graphic::TextLayout layout = ::framework::flixel::FlxG_obj::textQueueLayouts->__get(index).StaticCast<  ::engine::graphic::TextLayout >();
HXLINE( 217)					bool _hx_tmp;
HXDLIN( 217)					if (::hx::IsNotNull( layout )) {
HXLINE( 217)						_hx_tmp = (( (int)(layout->handle) ) == 0);
            					}
            					else {
HXLINE( 217)						_hx_tmp = true;
            					}
HXDLIN( 217)					if (_hx_tmp) {
HXLINE( 217)						continue;
            					}
HXLINE( 219)					::framework::flixel::FlxG_obj::textQueueHandles->push(layout->handle);
HXLINE( 220)					::framework::flixel::FlxG_obj::textQueueBrushes[write] = ::framework::flixel::FlxG_obj::textQueueBrushes->__get(index);
HXLINE( 221)					::framework::flixel::FlxG_obj::textQueueX[write] = ::framework::flixel::FlxG_obj::textQueueX->__get(index);
HXLINE( 222)					::framework::flixel::FlxG_obj::textQueueY[write] = ::framework::flixel::FlxG_obj::textQueueY->__get(index);
HXLINE( 223)					write = (write + 1);
            				}
            			}
HXLINE( 226)			if ((write > 0)) {
HXLINE( 228)				::cpp::Pointer< ::cpp::UInt64 > tmp = ( (::cpp::Pointer< ::cpp::UInt64 >)(::cpp::Pointer_obj::arrayElem(::framework::flixel::FlxG_obj::textQueueHandles,0)) );
HXLINE( 229)				::cpp::Pointer< ::cpp::UInt64 > tmp1 = ( (::cpp::Pointer< ::cpp::UInt64 >)(::cpp::Pointer_obj::arrayElem(::framework::flixel::FlxG_obj::textQueueBrushes,0)) );
HXLINE( 230)				::cpp::Pointer< float > tmp2 = ( (::cpp::Pointer< float >)(::cpp::Pointer_obj::arrayElem(::framework::flixel::FlxG_obj::textQueueX,0)) );
HXLINE( 231)				::cpp::Pointer< float > tmp3 = ( (::cpp::Pointer< float >)(::cpp::Pointer_obj::arrayElem(::framework::flixel::FlxG_obj::textQueueY,0)) );
HXLINE( 227)				abiRender2DDrawTextLayouts(target,tmp,tmp1,tmp2,tmp3,( (unsigned int)(write) ),0);
            			}
            		}
HXLINE( 236)		::framework::flixel::FlxG_obj::textQueueLayouts->resize(0);
HXLINE( 237)		::framework::flixel::FlxG_obj::textQueueHandles->resize(0);
HXLINE( 238)		::framework::flixel::FlxG_obj::textQueueBrushes->resize(0);
HXLINE( 239)		::framework::flixel::FlxG_obj::textQueueX->resize(0);
HXLINE( 240)		::framework::flixel::FlxG_obj::textQueueY->resize(0);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(FlxG_obj,flushTextQueue,(void))

void FlxG_obj::registerTextLayout( ::engine::graphic::TextLayout layout){
            	HX_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_245_registerTextLayout)
HXDLIN( 245)		if (::hx::IsNotNull( layout )) {
HXDLIN( 245)			::framework::flixel::FlxG_obj::liveTextLayouts->push(layout);
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxG_obj,registerTextLayout,(void))

void FlxG_obj::unregisterTextLayout( ::engine::graphic::TextLayout layout){
            	HX_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_248_unregisterTextLayout)
HXLINE( 249)		if (::hx::IsNull( layout )) {
HXLINE( 249)			return;
            		}
HXLINE( 250)		int index = ::framework::flixel::FlxG_obj::liveTextLayouts->indexOf(layout,null());
HXLINE( 251)		if ((index >= 0)) {
HXLINE( 251)			::framework::flixel::FlxG_obj::liveTextLayouts->removeRange(index,1);
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxG_obj,unregisterTextLayout,(void))

::Array< ::Dynamic> FlxG_obj::overlapScratchA;

::Array< ::Dynamic> FlxG_obj::overlapScratchB;

bool FlxG_obj::overlapScratchInUse;

 ::engine::graphic::TextFormat FlxG_obj::acquireTextFormat(::String font,Float size,int alignment){
            	HX_GC_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_261_acquireTextFormat)
HXLINE( 262)		 ::engine::graphic::Renderer target = ::framework::flixel::FlxG_obj::renderer;
HXLINE( 263)		if (::hx::IsNull( target )) {
HXLINE( 263)			return null();
            		}
HXLINE( 265)		if (::hx::IsNull( ::framework::flixel::FlxG_obj::textFormats )) {
HXLINE( 265)			::framework::flixel::FlxG_obj::textFormats =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            		}
HXLINE( 266)		::String key = ((((font + HX_("|",7c,00,00,00)) + size) + HX_("|",7c,00,00,00)) + alignment);
HXLINE( 267)		 ::engine::graphic::TextFormat format = ( ( ::engine::graphic::TextFormat)(::framework::flixel::FlxG_obj::textFormats->get(key)) );
HXLINE( 268)		if (::hx::IsNull( format )) {
HXLINE( 269)			format = target->createTextFormat(font,size,null(),null(),null(),null());
HXLINE( 270)			if (::hx::IsNull( format )) {
HXLINE( 270)				return null();
            			}
HXLINE( 272)			format->setAlignment(alignment);
HXLINE( 273)			::framework::flixel::FlxG_obj::textFormats->set(key,format);
            		}
HXLINE( 276)		return format;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(FlxG_obj,acquireTextFormat,return )

::cpp::UInt64 FlxG_obj::acquireTextBrush(int color){
            	HX_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_280_acquireTextBrush)
HXLINE( 281)		 ::engine::graphic::Renderer target = ::framework::flixel::FlxG_obj::renderer;
HXLINE( 282)		if (::hx::IsNull( target )) {
HXLINE( 282)			return ( (::cpp::UInt64)(0) );
            		}
HXLINE( 285)		if (::hx::IsNull( ::framework::flixel::FlxG_obj::textBrushColors )) {
HXLINE( 286)			::framework::flixel::FlxG_obj::textBrushColors = ::Array_obj< int >::__new(0);
HXLINE( 287)			::framework::flixel::FlxG_obj::textBrushHandles = ::Array_obj< ::cpp::UInt64 >::__new(0);
            		}
HXLINE( 289)		{
HXLINE( 289)			int _g = 0;
HXDLIN( 289)			int _g1 = ::framework::flixel::FlxG_obj::textBrushColors->length;
HXDLIN( 289)			while((_g < _g1)){
HXLINE( 289)				_g = (_g + 1);
HXDLIN( 289)				int index = (_g - 1);
HXLINE( 290)				bool _hx_tmp;
HXDLIN( 290)				if ((::framework::flixel::FlxG_obj::textBrushColors->__get(index) == color)) {
HXLINE( 290)					_hx_tmp = (( (int)(::framework::flixel::FlxG_obj::textBrushHandles->__get(index)) ) != 0);
            				}
            				else {
HXLINE( 290)					_hx_tmp = false;
            				}
HXDLIN( 290)				if (_hx_tmp) {
HXLINE( 291)					return ::framework::flixel::FlxG_obj::textBrushHandles->__get(index);
            				}
            			}
            		}
HXLINE( 299)		::cpp::UInt64 brush = target->createSolidColorBrush((( (Float)(((color >> 16) & 255)) ) / ( (Float)(255) )),(( (Float)(((color >> 8) & 255)) ) / ( (Float)(255) )),(( (Float)((color & 255)) ) / ( (Float)(255) )),(( (Float)((::hx::UShr(color,24) & 255)) ) / ( (Float)(255) )));
HXLINE( 300)		if ((( (int)(brush) ) != 0)) {
HXLINE( 301)			::framework::flixel::FlxG_obj::textBrushColors->push(color);
HXLINE( 302)			::framework::flixel::FlxG_obj::textBrushHandles->push(brush);
            		}
HXLINE( 305)		return brush;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxG_obj,acquireTextBrush,return )

void FlxG_obj::releaseTextResources(){
            	HX_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_309_releaseTextResources)
HXLINE( 310)		::framework::flixel::FlxG_obj::textResourceGeneration++;
HXLINE( 312)		{
HXLINE( 312)			int _g = 0;
HXDLIN( 312)			::Array< ::Dynamic> _g1 = ::framework::flixel::FlxG_obj::liveTextLayouts;
HXDLIN( 312)			while((_g < _g1->length)){
HXLINE( 312)				 ::engine::graphic::TextLayout layout = _g1->__get(_g).StaticCast<  ::engine::graphic::TextLayout >();
HXDLIN( 312)				_g = (_g + 1);
HXLINE( 313)				if (::hx::IsNotNull( layout )) {
HXLINE( 313)					layout->destroy();
            				}
            			}
            		}
HXLINE( 315)		::framework::flixel::FlxG_obj::liveTextLayouts->resize(0);
HXLINE( 316)		::framework::flixel::FlxG_obj::textQueueLayouts->resize(0);
HXLINE( 317)		::framework::flixel::FlxG_obj::textQueueBrushes->resize(0);
HXLINE( 318)		::framework::flixel::FlxG_obj::textQueueX->resize(0);
HXLINE( 319)		::framework::flixel::FlxG_obj::textQueueY->resize(0);
HXLINE( 321)		if (::hx::IsNotNull( ::framework::flixel::FlxG_obj::textFormats )) {
HXLINE( 322)			{
HXLINE( 322)				 ::Dynamic format = ::framework::flixel::FlxG_obj::textFormats->iterator();
HXDLIN( 322)				while(( (bool)(format->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE( 322)					 ::engine::graphic::TextFormat format1 = ( ( ::engine::graphic::TextFormat)(format->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) );
HXLINE( 323)					if (::hx::IsNotNull( format1 )) {
HXLINE( 323)						format1->destroy();
            					}
            				}
            			}
HXLINE( 325)			::framework::flixel::FlxG_obj::textFormats = null();
            		}
HXLINE( 328)		if (::hx::IsNotNull( ::framework::flixel::FlxG_obj::textBrushHandles )) {
HXLINE( 329)			{
HXLINE( 329)				int _g2 = 0;
HXDLIN( 329)				::Array< ::cpp::UInt64 > _g3 = ::framework::flixel::FlxG_obj::textBrushHandles;
HXDLIN( 329)				while((_g2 < _g3->length)){
HXLINE( 329)					::cpp::UInt64 brush = _g3->__get(_g2);
HXDLIN( 329)					_g2 = (_g2 + 1);
HXLINE( 330)					if ((( (int)(brush) ) != 0)) {
HXLINE( 330)						::engine::graphic::Renderer_obj::releaseCom(brush);
            					}
            				}
            			}
HXLINE( 332)			::framework::flixel::FlxG_obj::textBrushColors = null();
HXLINE( 333)			::framework::flixel::FlxG_obj::textBrushHandles = null();
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(FlxG_obj,releaseTextResources,(void))

bool FlxG_obj::overlap( ::framework::flixel::FlxBasic objectA, ::framework::flixel::FlxBasic objectB, ::Dynamic notifyCallback){
            	HX_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_344_overlap)
HXLINE( 345)		bool _hx_tmp;
HXDLIN( 345)		if (::hx::IsNotNull( objectA )) {
HXLINE( 345)			_hx_tmp = ::hx::IsNull( objectB );
            		}
            		else {
HXLINE( 345)			_hx_tmp = true;
            		}
HXDLIN( 345)		if (_hx_tmp) {
HXLINE( 345)			return false;
            		}
HXLINE( 347)		bool useScratch = !(::framework::flixel::FlxG_obj::overlapScratchInUse);
HXLINE( 348)		if (useScratch) {
HXLINE( 348)			::framework::flixel::FlxG_obj::overlapScratchInUse = true;
            		}
HXLINE( 349)		::Array< ::Dynamic> listA;
HXDLIN( 349)		if (useScratch) {
HXLINE( 349)			listA = ::framework::flixel::FlxG_obj::overlapScratchA;
            		}
            		else {
HXLINE( 349)			listA = ::Array_obj< ::Dynamic>::__new(0);
            		}
HXLINE( 350)		::Array< ::Dynamic> listB;
HXDLIN( 350)		if (useScratch) {
HXLINE( 350)			listB = ::framework::flixel::FlxG_obj::overlapScratchB;
            		}
            		else {
HXLINE( 350)			listB = ::Array_obj< ::Dynamic>::__new(0);
            		}
HXLINE( 351)		listA->resize(0);
HXLINE( 352)		listB->resize(0);
HXLINE( 354)		bool hit = false;
HXLINE( 355)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 356)			::framework::flixel::FlxG_obj::collectObjects(objectA,listA);
HXLINE( 357)			::framework::flixel::FlxG_obj::collectObjects(objectB,listB);
HXLINE( 361)			if (((( (Float)(listA->length) ) * ( (Float)(listB->length) )) >= 4096)) {
HXLINE( 362)				hit = ::framework::flixel::FlxG_obj::forEachGridPair(listA,listB,notifyCallback);
            			}
            			else {
HXLINE( 364)				int _g = 0;
HXDLIN( 364)				while((_g < listA->length)){
HXLINE( 364)					 ::framework::flixel::FlxObject a = listA->__get(_g).StaticCast<  ::framework::flixel::FlxObject >();
HXDLIN( 364)					_g = (_g + 1);
HXLINE( 365)					{
HXLINE( 365)						int _g1 = 0;
HXDLIN( 365)						while((_g1 < listB->length)){
HXLINE( 365)							 ::framework::flixel::FlxObject b = listB->__get(_g1).StaticCast<  ::framework::flixel::FlxObject >();
HXDLIN( 365)							_g1 = (_g1 + 1);
HXLINE( 366)							bool _hx_tmp1;
HXDLIN( 366)							bool _hx_tmp2;
HXDLIN( 366)							if (a->_exists) {
HXLINE( 366)								_hx_tmp2 = !(a->destroyed);
            							}
            							else {
HXLINE( 366)								_hx_tmp2 = false;
            							}
HXDLIN( 366)							if (_hx_tmp2) {
HXLINE( 366)								bool _hx_tmp3;
HXDLIN( 366)								if (b->_exists) {
HXLINE( 366)									_hx_tmp3 = !(b->destroyed);
            								}
            								else {
HXLINE( 366)									_hx_tmp3 = false;
            								}
HXDLIN( 366)								_hx_tmp1 = !(_hx_tmp3);
            							}
            							else {
HXLINE( 366)								_hx_tmp1 = true;
            							}
HXDLIN( 366)							if (_hx_tmp1) {
HXLINE( 366)								continue;
            							}
HXLINE( 367)							bool _hx_tmp4;
HXDLIN( 367)							bool _hx_tmp5;
HXDLIN( 367)							if (::hx::IsInstanceNotEq( a,b )) {
HXLINE( 367)								Float _hx_tmp6;
HXDLIN( 367)								if (::hx::IsNull( a->nativeObject )) {
HXLINE( 367)									_hx_tmp6 = ( (Float)(0) );
            								}
            								else {
HXLINE( 367)									_hx_tmp6 = a->positionX;
            								}
HXDLIN( 367)								Float _hx_tmp7;
HXDLIN( 367)								if (::hx::IsNull( b->nativeObject )) {
HXLINE( 367)									_hx_tmp7 = ( (Float)(0) );
            								}
            								else {
HXLINE( 367)									_hx_tmp7 = b->positionX;
            								}
HXDLIN( 367)								_hx_tmp5 = (_hx_tmp6 >= (_hx_tmp7 + b->get_width()));
            							}
            							else {
HXLINE( 367)								_hx_tmp5 = true;
            							}
HXDLIN( 367)							if (!(_hx_tmp5)) {
HXLINE( 367)								Float _hx_tmp8;
HXDLIN( 367)								if (::hx::IsNull( a->nativeObject )) {
HXLINE( 367)									_hx_tmp8 = ( (Float)(0) );
            								}
            								else {
HXLINE( 367)									_hx_tmp8 = a->positionX;
            								}
HXDLIN( 367)								Float _hx_tmp9 = (_hx_tmp8 + a->get_width());
HXDLIN( 367)								Float _hx_tmp10;
HXDLIN( 367)								if (::hx::IsNull( b->nativeObject )) {
HXLINE( 367)									_hx_tmp10 = ( (Float)(0) );
            								}
            								else {
HXLINE( 367)									_hx_tmp10 = b->positionX;
            								}
HXDLIN( 367)								_hx_tmp4 = (_hx_tmp9 <= _hx_tmp10);
            							}
            							else {
HXLINE( 367)								_hx_tmp4 = true;
            							}
HXDLIN( 367)							if (_hx_tmp4) {
HXLINE( 367)								continue;
            							}
HXLINE( 368)							bool _hx_tmp11;
HXDLIN( 368)							Float _hx_tmp12;
HXDLIN( 368)							if (::hx::IsNull( a->nativeObject )) {
HXLINE( 368)								_hx_tmp12 = ( (Float)(0) );
            							}
            							else {
HXLINE( 368)								_hx_tmp12 = a->positionY;
            							}
HXDLIN( 368)							Float _hx_tmp13;
HXDLIN( 368)							if (::hx::IsNull( b->nativeObject )) {
HXLINE( 368)								_hx_tmp13 = ( (Float)(0) );
            							}
            							else {
HXLINE( 368)								_hx_tmp13 = b->positionY;
            							}
HXDLIN( 368)							if (!((_hx_tmp12 >= (_hx_tmp13 + b->get_height())))) {
HXLINE( 368)								Float _hx_tmp14;
HXDLIN( 368)								if (::hx::IsNull( a->nativeObject )) {
HXLINE( 368)									_hx_tmp14 = ( (Float)(0) );
            								}
            								else {
HXLINE( 368)									_hx_tmp14 = a->positionY;
            								}
HXDLIN( 368)								Float _hx_tmp15 = (_hx_tmp14 + a->get_height());
HXDLIN( 368)								Float _hx_tmp16;
HXDLIN( 368)								if (::hx::IsNull( b->nativeObject )) {
HXLINE( 368)									_hx_tmp16 = ( (Float)(0) );
            								}
            								else {
HXLINE( 368)									_hx_tmp16 = b->positionY;
            								}
HXDLIN( 368)								_hx_tmp11 = (_hx_tmp15 <= _hx_tmp16);
            							}
            							else {
HXLINE( 368)								_hx_tmp11 = true;
            							}
HXDLIN( 368)							if (_hx_tmp11) {
HXLINE( 368)								continue;
            							}
HXLINE( 370)							hit = true;
HXLINE( 371)							if (::hx::IsNotNull( notifyCallback )) {
HXLINE( 371)								notifyCallback(a,b);
            							}
            						}
            					}
            				}
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g2 = _hx_e;
HXLINE( 375)				{
HXLINE( 375)					null();
            				}
HXLINE( 376)				if (useScratch) {
HXLINE( 377)					listA->resize(0);
HXLINE( 378)					listB->resize(0);
HXLINE( 379)					::framework::flixel::FlxG_obj::overlapScratchInUse = false;
            				}
HXLINE( 381)				HX_STACK_DO_THROW(_g2);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 384)		if (useScratch) {
HXLINE( 385)			listA->resize(0);
HXLINE( 386)			listB->resize(0);
HXLINE( 387)			::framework::flixel::FlxG_obj::overlapScratchInUse = false;
            		}
HXLINE( 389)		return hit;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(FlxG_obj,overlap,return )

bool FlxG_obj::collide( ::framework::flixel::FlxBasic objectA, ::framework::flixel::FlxBasic objectB, ::Dynamic notifyCallback){
            	HX_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_403_collide)
HXLINE( 404)		bool _hx_tmp;
HXDLIN( 404)		if (::hx::IsNotNull( objectA )) {
HXLINE( 404)			_hx_tmp = ::hx::IsNull( objectB );
            		}
            		else {
HXLINE( 404)			_hx_tmp = true;
            		}
HXDLIN( 404)		if (_hx_tmp) {
HXLINE( 404)			return false;
            		}
HXLINE( 406)		bool useScratch = !(::framework::flixel::FlxG_obj::overlapScratchInUse);
HXLINE( 407)		if (useScratch) {
HXLINE( 407)			::framework::flixel::FlxG_obj::overlapScratchInUse = true;
            		}
HXLINE( 408)		::Array< ::Dynamic> listA;
HXDLIN( 408)		if (useScratch) {
HXLINE( 408)			listA = ::framework::flixel::FlxG_obj::overlapScratchA;
            		}
            		else {
HXLINE( 408)			listA = ::Array_obj< ::Dynamic>::__new(0);
            		}
HXLINE( 409)		::Array< ::Dynamic> listB;
HXDLIN( 409)		if (useScratch) {
HXLINE( 409)			listB = ::framework::flixel::FlxG_obj::overlapScratchB;
            		}
            		else {
HXLINE( 409)			listB = ::Array_obj< ::Dynamic>::__new(0);
            		}
HXLINE( 410)		listA->resize(0);
HXLINE( 411)		listB->resize(0);
HXLINE( 413)		bool hit = false;
HXLINE( 414)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 415)			::framework::flixel::FlxG_obj::collectObjects(objectA,listA);
HXLINE( 416)			::framework::flixel::FlxG_obj::collectObjects(objectB,listB);
HXLINE( 418)			{
HXLINE( 418)				int _g = 0;
HXDLIN( 418)				while((_g < listA->length)){
HXLINE( 418)					 ::framework::flixel::FlxObject a = listA->__get(_g).StaticCast<  ::framework::flixel::FlxObject >();
HXDLIN( 418)					_g = (_g + 1);
HXLINE( 419)					{
HXLINE( 419)						int _g1 = 0;
HXDLIN( 419)						while((_g1 < listB->length)){
HXLINE( 419)							 ::framework::flixel::FlxObject b = listB->__get(_g1).StaticCast<  ::framework::flixel::FlxObject >();
HXDLIN( 419)							_g1 = (_g1 + 1);
HXLINE( 420)							bool _hx_tmp1;
HXDLIN( 420)							bool _hx_tmp2;
HXDLIN( 420)							if (a->_exists) {
HXLINE( 420)								_hx_tmp2 = !(a->destroyed);
            							}
            							else {
HXLINE( 420)								_hx_tmp2 = false;
            							}
HXDLIN( 420)							if (_hx_tmp2) {
HXLINE( 420)								bool _hx_tmp3;
HXDLIN( 420)								if (b->_exists) {
HXLINE( 420)									_hx_tmp3 = !(b->destroyed);
            								}
            								else {
HXLINE( 420)									_hx_tmp3 = false;
            								}
HXDLIN( 420)								_hx_tmp1 = !(_hx_tmp3);
            							}
            							else {
HXLINE( 420)								_hx_tmp1 = true;
            							}
HXDLIN( 420)							if (_hx_tmp1) {
HXLINE( 420)								continue;
            							}
HXLINE( 421)							bool _hx_tmp4;
HXDLIN( 421)							bool _hx_tmp5;
HXDLIN( 421)							if (::hx::IsInstanceNotEq( a,b )) {
HXLINE( 421)								Float _hx_tmp6;
HXDLIN( 421)								if (::hx::IsNull( a->nativeObject )) {
HXLINE( 421)									_hx_tmp6 = ( (Float)(0) );
            								}
            								else {
HXLINE( 421)									_hx_tmp6 = a->positionX;
            								}
HXDLIN( 421)								Float _hx_tmp7;
HXDLIN( 421)								if (::hx::IsNull( b->nativeObject )) {
HXLINE( 421)									_hx_tmp7 = ( (Float)(0) );
            								}
            								else {
HXLINE( 421)									_hx_tmp7 = b->positionX;
            								}
HXDLIN( 421)								_hx_tmp5 = (_hx_tmp6 >= (_hx_tmp7 + b->get_width()));
            							}
            							else {
HXLINE( 421)								_hx_tmp5 = true;
            							}
HXDLIN( 421)							if (!(_hx_tmp5)) {
HXLINE( 421)								Float _hx_tmp8;
HXDLIN( 421)								if (::hx::IsNull( a->nativeObject )) {
HXLINE( 421)									_hx_tmp8 = ( (Float)(0) );
            								}
            								else {
HXLINE( 421)									_hx_tmp8 = a->positionX;
            								}
HXDLIN( 421)								Float _hx_tmp9 = (_hx_tmp8 + a->get_width());
HXDLIN( 421)								Float _hx_tmp10;
HXDLIN( 421)								if (::hx::IsNull( b->nativeObject )) {
HXLINE( 421)									_hx_tmp10 = ( (Float)(0) );
            								}
            								else {
HXLINE( 421)									_hx_tmp10 = b->positionX;
            								}
HXDLIN( 421)								_hx_tmp4 = (_hx_tmp9 <= _hx_tmp10);
            							}
            							else {
HXLINE( 421)								_hx_tmp4 = true;
            							}
HXDLIN( 421)							if (_hx_tmp4) {
HXLINE( 421)								continue;
            							}
HXLINE( 422)							bool _hx_tmp11;
HXDLIN( 422)							Float _hx_tmp12;
HXDLIN( 422)							if (::hx::IsNull( a->nativeObject )) {
HXLINE( 422)								_hx_tmp12 = ( (Float)(0) );
            							}
            							else {
HXLINE( 422)								_hx_tmp12 = a->positionY;
            							}
HXDLIN( 422)							Float _hx_tmp13;
HXDLIN( 422)							if (::hx::IsNull( b->nativeObject )) {
HXLINE( 422)								_hx_tmp13 = ( (Float)(0) );
            							}
            							else {
HXLINE( 422)								_hx_tmp13 = b->positionY;
            							}
HXDLIN( 422)							if (!((_hx_tmp12 >= (_hx_tmp13 + b->get_height())))) {
HXLINE( 422)								Float _hx_tmp14;
HXDLIN( 422)								if (::hx::IsNull( a->nativeObject )) {
HXLINE( 422)									_hx_tmp14 = ( (Float)(0) );
            								}
            								else {
HXLINE( 422)									_hx_tmp14 = a->positionY;
            								}
HXDLIN( 422)								Float _hx_tmp15 = (_hx_tmp14 + a->get_height());
HXDLIN( 422)								Float _hx_tmp16;
HXDLIN( 422)								if (::hx::IsNull( b->nativeObject )) {
HXLINE( 422)									_hx_tmp16 = ( (Float)(0) );
            								}
            								else {
HXLINE( 422)									_hx_tmp16 = b->positionY;
            								}
HXDLIN( 422)								_hx_tmp11 = (_hx_tmp15 <= _hx_tmp16);
            							}
            							else {
HXLINE( 422)								_hx_tmp11 = true;
            							}
HXDLIN( 422)							if (_hx_tmp11) {
HXLINE( 422)								continue;
            							}
HXLINE( 424)							hit = true;
HXLINE( 425)							::framework::flixel::FlxG_obj::separate(a,b);
HXLINE( 426)							if (::hx::IsNotNull( notifyCallback )) {
HXLINE( 426)								notifyCallback(a,b);
            							}
            						}
            					}
            				}
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g2 = _hx_e;
HXLINE( 429)				{
HXLINE( 429)					null();
            				}
HXLINE( 430)				if (useScratch) {
HXLINE( 431)					listA->resize(0);
HXLINE( 432)					listB->resize(0);
HXLINE( 433)					::framework::flixel::FlxG_obj::overlapScratchInUse = false;
            				}
HXLINE( 435)				HX_STACK_DO_THROW(_g2);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 438)		if (useScratch) {
HXLINE( 439)			listA->resize(0);
HXLINE( 440)			listB->resize(0);
HXLINE( 441)			::framework::flixel::FlxG_obj::overlapScratchInUse = false;
            		}
HXLINE( 443)		return hit;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(FlxG_obj,collide,return )

 ::haxe::ds::IntMap FlxG_obj::gridBuckets;

int FlxG_obj::gridBucketCount;

int FlxG_obj::gridStamp;

::Array< int > FlxG_obj::gridUsedKeys;

bool FlxG_obj::forEachGridPair(::Array< ::Dynamic> listA,::Array< ::Dynamic> listB, ::Dynamic callback){
            	HX_GC_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_463_forEachGridPair)
HXLINE( 464)		bool _hx_tmp;
HXDLIN( 464)		if (::hx::IsNotNull( ::framework::flixel::FlxG_obj::gridBuckets )) {
HXLINE( 464)			_hx_tmp = (::framework::flixel::FlxG_obj::gridBucketCount > 8192);
            		}
            		else {
HXLINE( 464)			_hx_tmp = true;
            		}
HXDLIN( 464)		if (_hx_tmp) {
HXLINE( 465)			::framework::flixel::FlxG_obj::gridBuckets =  ::haxe::ds::IntMap_obj::__alloc( HX_CTX );
HXLINE( 466)			::framework::flixel::FlxG_obj::gridBucketCount = 0;
HXLINE( 467)			::framework::flixel::FlxG_obj::gridUsedKeys->resize(0);
            		}
HXLINE( 471)		Float totalSize = ((Float)0.0);
HXLINE( 472)		int sampled = 0;
HXLINE( 473)		{
HXLINE( 473)			int _g = 0;
HXDLIN( 473)			while((_g < listB->length)){
HXLINE( 473)				 ::framework::flixel::FlxObject b = listB->__get(_g).StaticCast<  ::framework::flixel::FlxObject >();
HXDLIN( 473)				_g = (_g + 1);
HXLINE( 474)				bool _hx_tmp1;
HXDLIN( 474)				if (::hx::IsNotNull( b )) {
HXLINE( 474)					bool _hx_tmp2;
HXDLIN( 474)					if (b->_exists) {
HXLINE( 474)						_hx_tmp2 = !(b->destroyed);
            					}
            					else {
HXLINE( 474)						_hx_tmp2 = false;
            					}
HXDLIN( 474)					_hx_tmp1 = !(_hx_tmp2);
            				}
            				else {
HXLINE( 474)					_hx_tmp1 = true;
            				}
HXDLIN( 474)				if (_hx_tmp1) {
HXLINE( 474)					continue;
            				}
HXLINE( 475)				Float totalSize1 = b->get_width();
HXDLIN( 475)				totalSize = (totalSize + ::Math_obj::max(totalSize1,b->get_height()));
HXLINE( 476)				sampled = (sampled + 1);
            			}
            		}
HXLINE( 478)		if ((sampled == 0)) {
HXLINE( 478)			return false;
            		}
HXLINE( 479)		Float cellSize = ::Math_obj::max(((Float)16.0),(totalSize / ( (Float)(sampled) )));
HXLINE( 482)		{
HXLINE( 482)			int _g1 = 0;
HXDLIN( 482)			::Array< int > _g2 = ::framework::flixel::FlxG_obj::gridUsedKeys;
HXDLIN( 482)			while((_g1 < _g2->length)){
HXLINE( 482)				int key = _g2->__get(_g1);
HXDLIN( 482)				_g1 = (_g1 + 1);
HXLINE( 483)				::Array< ::Dynamic> bucket = ( (::Array< ::Dynamic>)(::framework::flixel::FlxG_obj::gridBuckets->get(key)) );
HXLINE( 484)				if (::hx::IsNotNull( bucket )) {
HXLINE( 484)					bucket->resize(0);
            				}
            			}
            		}
HXLINE( 486)		::framework::flixel::FlxG_obj::gridUsedKeys->resize(0);
HXLINE( 489)		{
HXLINE( 489)			int _g3 = 0;
HXDLIN( 489)			while((_g3 < listB->length)){
HXLINE( 489)				 ::framework::flixel::FlxObject b1 = listB->__get(_g3).StaticCast<  ::framework::flixel::FlxObject >();
HXDLIN( 489)				_g3 = (_g3 + 1);
HXLINE( 490)				bool _hx_tmp3;
HXDLIN( 490)				if (::hx::IsNotNull( b1 )) {
HXLINE( 490)					bool _hx_tmp4;
HXDLIN( 490)					if (b1->_exists) {
HXLINE( 490)						_hx_tmp4 = !(b1->destroyed);
            					}
            					else {
HXLINE( 490)						_hx_tmp4 = false;
            					}
HXDLIN( 490)					_hx_tmp3 = !(_hx_tmp4);
            				}
            				else {
HXLINE( 490)					_hx_tmp3 = true;
            				}
HXDLIN( 490)				if (_hx_tmp3) {
HXLINE( 490)					continue;
            				}
HXLINE( 492)				Float cellX0;
HXDLIN( 492)				if (::hx::IsNull( b1->nativeObject )) {
HXLINE( 492)					cellX0 = ( (Float)(0) );
            				}
            				else {
HXLINE( 492)					cellX0 = b1->positionX;
            				}
HXDLIN( 492)				int cellX01 = ::Std_obj::_hx_int(( (Float)(::Math_obj::floor((cellX0 / cellSize))) ));
HXLINE( 493)				Float cellX1;
HXDLIN( 493)				if (::hx::IsNull( b1->nativeObject )) {
HXLINE( 493)					cellX1 = ( (Float)(0) );
            				}
            				else {
HXLINE( 493)					cellX1 = b1->positionX;
            				}
HXDLIN( 493)				int cellX11 = ::Std_obj::_hx_int(( (Float)(::Math_obj::floor(((cellX1 + ::Math_obj::max(( (Float)(0) ),b1->get_width())) / cellSize))) ));
HXLINE( 494)				Float cellY0;
HXDLIN( 494)				if (::hx::IsNull( b1->nativeObject )) {
HXLINE( 494)					cellY0 = ( (Float)(0) );
            				}
            				else {
HXLINE( 494)					cellY0 = b1->positionY;
            				}
HXDLIN( 494)				int cellY01 = ::Std_obj::_hx_int(( (Float)(::Math_obj::floor((cellY0 / cellSize))) ));
HXLINE( 495)				Float cellY1;
HXDLIN( 495)				if (::hx::IsNull( b1->nativeObject )) {
HXLINE( 495)					cellY1 = ( (Float)(0) );
            				}
            				else {
HXLINE( 495)					cellY1 = b1->positionY;
            				}
HXDLIN( 495)				int cellY11 = ::Std_obj::_hx_int(( (Float)(::Math_obj::floor(((cellY1 + ::Math_obj::max(( (Float)(0) ),b1->get_height())) / cellSize))) ));
HXLINE( 498)				if (((((cellX11 - cellX01) + 1) * ((cellY11 - cellY01) + 1)) > 1024)) {
HXLINE( 499)					{
HXLINE( 499)						int key1 = ((cellX01 & 65535) | ((cellY01 & 65535) << 16));
HXDLIN( 499)						::Array< ::Dynamic> bucket1 = ( (::Array< ::Dynamic>)(::framework::flixel::FlxG_obj::gridBuckets->get(key1)) );
HXDLIN( 499)						if (::hx::IsNull( bucket1 )) {
HXLINE( 499)							bucket1 = ::Array_obj< ::Dynamic>::__new(0);
HXDLIN( 499)							::framework::flixel::FlxG_obj::gridBuckets->set(key1,bucket1);
HXDLIN( 499)							::framework::flixel::FlxG_obj::gridBucketCount++;
            						}
HXDLIN( 499)						if ((bucket1->length == 0)) {
HXLINE( 499)							::framework::flixel::FlxG_obj::gridUsedKeys->push(key1);
            						}
HXDLIN( 499)						bucket1->push(b1);
            					}
HXLINE( 500)					continue;
            				}
HXLINE( 503)				{
HXLINE( 503)					int _g4 = cellY01;
HXDLIN( 503)					int _g5 = (cellY11 + 1);
HXDLIN( 503)					while((_g4 < _g5)){
HXLINE( 503)						_g4 = (_g4 + 1);
HXDLIN( 503)						int cellY = (_g4 - 1);
HXLINE( 504)						{
HXLINE( 504)							int _g6 = cellX01;
HXDLIN( 504)							int _g7 = (cellX11 + 1);
HXDLIN( 504)							while((_g6 < _g7)){
HXLINE( 504)								_g6 = (_g6 + 1);
HXLINE( 505)								{
HXLINE( 505)									int key2 = (((_g6 - 1) & 65535) | ((cellY & 65535) << 16));
HXDLIN( 505)									::Array< ::Dynamic> bucket2 = ( (::Array< ::Dynamic>)(::framework::flixel::FlxG_obj::gridBuckets->get(key2)) );
HXDLIN( 505)									if (::hx::IsNull( bucket2 )) {
HXLINE( 505)										bucket2 = ::Array_obj< ::Dynamic>::__new(0);
HXDLIN( 505)										::framework::flixel::FlxG_obj::gridBuckets->set(key2,bucket2);
HXDLIN( 505)										::framework::flixel::FlxG_obj::gridBucketCount++;
            									}
HXDLIN( 505)									if ((bucket2->length == 0)) {
HXLINE( 505)										::framework::flixel::FlxG_obj::gridUsedKeys->push(key2);
            									}
HXDLIN( 505)									bucket2->push(b1);
            								}
            							}
            						}
            					}
            				}
            			}
            		}
HXLINE( 510)		bool hit = false;
HXLINE( 511)		{
HXLINE( 511)			int _g8 = 0;
HXDLIN( 511)			while((_g8 < listA->length)){
HXLINE( 511)				 ::framework::flixel::FlxObject a = listA->__get(_g8).StaticCast<  ::framework::flixel::FlxObject >();
HXDLIN( 511)				_g8 = (_g8 + 1);
HXLINE( 512)				bool _hx_tmp5;
HXDLIN( 512)				if (::hx::IsNotNull( a )) {
HXLINE( 512)					bool _hx_tmp6;
HXDLIN( 512)					if (a->_exists) {
HXLINE( 512)						_hx_tmp6 = !(a->destroyed);
            					}
            					else {
HXLINE( 512)						_hx_tmp6 = false;
            					}
HXDLIN( 512)					_hx_tmp5 = !(_hx_tmp6);
            				}
            				else {
HXLINE( 512)					_hx_tmp5 = true;
            				}
HXDLIN( 512)				if (_hx_tmp5) {
HXLINE( 512)					continue;
            				}
HXLINE( 515)				::framework::flixel::FlxG_obj::gridStamp++;
HXLINE( 516)				int stamp = ::framework::flixel::FlxG_obj::gridStamp;
HXLINE( 518)				Float cellX02;
HXDLIN( 518)				if (::hx::IsNull( a->nativeObject )) {
HXLINE( 518)					cellX02 = ( (Float)(0) );
            				}
            				else {
HXLINE( 518)					cellX02 = a->positionX;
            				}
HXDLIN( 518)				int cellX03 = ::Std_obj::_hx_int(( (Float)(::Math_obj::floor((cellX02 / cellSize))) ));
HXLINE( 519)				Float cellX12;
HXDLIN( 519)				if (::hx::IsNull( a->nativeObject )) {
HXLINE( 519)					cellX12 = ( (Float)(0) );
            				}
            				else {
HXLINE( 519)					cellX12 = a->positionX;
            				}
HXDLIN( 519)				int cellX13 = ::Std_obj::_hx_int(( (Float)(::Math_obj::floor(((cellX12 + ::Math_obj::max(( (Float)(0) ),a->get_width())) / cellSize))) ));
HXLINE( 520)				Float cellY02;
HXDLIN( 520)				if (::hx::IsNull( a->nativeObject )) {
HXLINE( 520)					cellY02 = ( (Float)(0) );
            				}
            				else {
HXLINE( 520)					cellY02 = a->positionY;
            				}
HXDLIN( 520)				int cellY03 = ::Std_obj::_hx_int(( (Float)(::Math_obj::floor((cellY02 / cellSize))) ));
HXLINE( 521)				Float cellY12;
HXDLIN( 521)				if (::hx::IsNull( a->nativeObject )) {
HXLINE( 521)					cellY12 = ( (Float)(0) );
            				}
            				else {
HXLINE( 521)					cellY12 = a->positionY;
            				}
HXLINE( 523)				{
HXLINE( 523)					int _g9 = cellY03;
HXDLIN( 523)					int _g10 = (::Std_obj::_hx_int(( (Float)(::Math_obj::floor(((cellY12 + ::Math_obj::max(( (Float)(0) ),a->get_height())) / cellSize))) )) + 1);
HXDLIN( 523)					while((_g9 < _g10)){
HXLINE( 523)						_g9 = (_g9 + 1);
HXDLIN( 523)						int cellY2 = (_g9 - 1);
HXLINE( 524)						{
HXLINE( 524)							int _g11 = cellX03;
HXDLIN( 524)							int _g12 = (cellX13 + 1);
HXDLIN( 524)							while((_g11 < _g12)){
HXLINE( 524)								_g11 = (_g11 + 1);
HXLINE( 525)								::Array< ::Dynamic> bucket3 = ( (::Array< ::Dynamic>)(::framework::flixel::FlxG_obj::gridBuckets->get((((_g11 - 1) & 65535) | ((cellY2 & 65535) << 16)))) );
HXLINE( 526)								if (::hx::IsNull( bucket3 )) {
HXLINE( 526)									continue;
            								}
HXLINE( 528)								{
HXLINE( 528)									int _g13 = 0;
HXDLIN( 528)									while((_g13 < bucket3->length)){
HXLINE( 528)										 ::framework::flixel::FlxObject b2 = bucket3->__get(_g13).StaticCast<  ::framework::flixel::FlxObject >();
HXDLIN( 528)										_g13 = (_g13 + 1);
HXLINE( 529)										if ((b2->gridQueryStamp == stamp)) {
HXLINE( 529)											continue;
            										}
HXLINE( 530)										b2->gridQueryStamp = stamp;
HXLINE( 532)										bool _hx_tmp7;
HXDLIN( 532)										bool _hx_tmp8;
HXDLIN( 532)										if (b2->_exists) {
HXLINE( 532)											_hx_tmp8 = !(b2->destroyed);
            										}
            										else {
HXLINE( 532)											_hx_tmp8 = false;
            										}
HXDLIN( 532)										if (_hx_tmp8) {
HXLINE( 532)											_hx_tmp7 = ::hx::IsInstanceEq( a,b2 );
            										}
            										else {
HXLINE( 532)											_hx_tmp7 = true;
            										}
HXDLIN( 532)										if (_hx_tmp7) {
HXLINE( 532)											continue;
            										}
HXLINE( 533)										bool _hx_tmp9;
HXDLIN( 533)										Float _hx_tmp10;
HXDLIN( 533)										if (::hx::IsNull( a->nativeObject )) {
HXLINE( 533)											_hx_tmp10 = ( (Float)(0) );
            										}
            										else {
HXLINE( 533)											_hx_tmp10 = a->positionX;
            										}
HXDLIN( 533)										Float _hx_tmp11;
HXDLIN( 533)										if (::hx::IsNull( b2->nativeObject )) {
HXLINE( 533)											_hx_tmp11 = ( (Float)(0) );
            										}
            										else {
HXLINE( 533)											_hx_tmp11 = b2->positionX;
            										}
HXDLIN( 533)										if (!((_hx_tmp10 >= (_hx_tmp11 + b2->get_width())))) {
HXLINE( 533)											Float _hx_tmp12;
HXDLIN( 533)											if (::hx::IsNull( a->nativeObject )) {
HXLINE( 533)												_hx_tmp12 = ( (Float)(0) );
            											}
            											else {
HXLINE( 533)												_hx_tmp12 = a->positionX;
            											}
HXDLIN( 533)											Float _hx_tmp13 = (_hx_tmp12 + a->get_width());
HXDLIN( 533)											Float _hx_tmp14;
HXDLIN( 533)											if (::hx::IsNull( b2->nativeObject )) {
HXLINE( 533)												_hx_tmp14 = ( (Float)(0) );
            											}
            											else {
HXLINE( 533)												_hx_tmp14 = b2->positionX;
            											}
HXDLIN( 533)											_hx_tmp9 = (_hx_tmp13 <= _hx_tmp14);
            										}
            										else {
HXLINE( 533)											_hx_tmp9 = true;
            										}
HXDLIN( 533)										if (_hx_tmp9) {
HXLINE( 533)											continue;
            										}
HXLINE( 534)										bool _hx_tmp15;
HXDLIN( 534)										Float _hx_tmp16;
HXDLIN( 534)										if (::hx::IsNull( a->nativeObject )) {
HXLINE( 534)											_hx_tmp16 = ( (Float)(0) );
            										}
            										else {
HXLINE( 534)											_hx_tmp16 = a->positionY;
            										}
HXDLIN( 534)										Float _hx_tmp17;
HXDLIN( 534)										if (::hx::IsNull( b2->nativeObject )) {
HXLINE( 534)											_hx_tmp17 = ( (Float)(0) );
            										}
            										else {
HXLINE( 534)											_hx_tmp17 = b2->positionY;
            										}
HXDLIN( 534)										if (!((_hx_tmp16 >= (_hx_tmp17 + b2->get_height())))) {
HXLINE( 534)											Float _hx_tmp18;
HXDLIN( 534)											if (::hx::IsNull( a->nativeObject )) {
HXLINE( 534)												_hx_tmp18 = ( (Float)(0) );
            											}
            											else {
HXLINE( 534)												_hx_tmp18 = a->positionY;
            											}
HXDLIN( 534)											Float _hx_tmp19 = (_hx_tmp18 + a->get_height());
HXDLIN( 534)											Float _hx_tmp20;
HXDLIN( 534)											if (::hx::IsNull( b2->nativeObject )) {
HXLINE( 534)												_hx_tmp20 = ( (Float)(0) );
            											}
            											else {
HXLINE( 534)												_hx_tmp20 = b2->positionY;
            											}
HXDLIN( 534)											_hx_tmp15 = (_hx_tmp19 <= _hx_tmp20);
            										}
            										else {
HXLINE( 534)											_hx_tmp15 = true;
            										}
HXDLIN( 534)										if (_hx_tmp15) {
HXLINE( 534)											continue;
            										}
HXLINE( 536)										hit = true;
HXLINE( 537)										if (::hx::IsNotNull( callback )) {
HXLINE( 537)											callback(a,b2);
            										}
            									}
            								}
            							}
            						}
            					}
            				}
            			}
            		}
HXLINE( 542)		return hit;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(FlxG_obj,forEachGridPair,return )

void FlxG_obj::separate( ::framework::flixel::FlxObject a, ::framework::flixel::FlxObject b){
            	HX_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_557_separate)
HXLINE( 558)		bool _hx_tmp;
HXDLIN( 558)		if (a->immovable) {
HXLINE( 558)			_hx_tmp = b->immovable;
            		}
            		else {
HXLINE( 558)			_hx_tmp = false;
            		}
HXDLIN( 558)		if (_hx_tmp) {
HXLINE( 558)			return;
            		}
HXLINE( 560)		Float overlapX;
HXDLIN( 560)		if (::hx::IsNull( a->nativeObject )) {
HXLINE( 560)			overlapX = ( (Float)(0) );
            		}
            		else {
HXLINE( 560)			overlapX = a->positionX;
            		}
HXDLIN( 560)		Float overlapX1 = (overlapX + a->get_width());
HXDLIN( 560)		Float overlapX2;
HXDLIN( 560)		if (::hx::IsNull( b->nativeObject )) {
HXLINE( 560)			overlapX2 = ( (Float)(0) );
            		}
            		else {
HXLINE( 560)			overlapX2 = b->positionX;
            		}
HXDLIN( 560)		Float overlapX3 = ::Math_obj::min(overlapX1,(overlapX2 + b->get_width()));
HXDLIN( 560)		Float overlapX4;
HXDLIN( 560)		if (::hx::IsNull( a->nativeObject )) {
HXLINE( 560)			overlapX4 = ( (Float)(0) );
            		}
            		else {
HXLINE( 560)			overlapX4 = a->positionX;
            		}
HXDLIN( 560)		Float overlapX5;
HXDLIN( 560)		if (::hx::IsNull( b->nativeObject )) {
HXLINE( 560)			overlapX5 = ( (Float)(0) );
            		}
            		else {
HXLINE( 560)			overlapX5 = b->positionX;
            		}
HXDLIN( 560)		Float overlapX6 = (overlapX3 - ::Math_obj::max(overlapX4,overlapX5));
HXLINE( 561)		Float overlapY;
HXDLIN( 561)		if (::hx::IsNull( a->nativeObject )) {
HXLINE( 561)			overlapY = ( (Float)(0) );
            		}
            		else {
HXLINE( 561)			overlapY = a->positionY;
            		}
HXDLIN( 561)		Float overlapY1 = (overlapY + a->get_height());
HXDLIN( 561)		Float overlapY2;
HXDLIN( 561)		if (::hx::IsNull( b->nativeObject )) {
HXLINE( 561)			overlapY2 = ( (Float)(0) );
            		}
            		else {
HXLINE( 561)			overlapY2 = b->positionY;
            		}
HXDLIN( 561)		Float overlapY3 = ::Math_obj::min(overlapY1,(overlapY2 + b->get_height()));
HXDLIN( 561)		Float overlapY4;
HXDLIN( 561)		if (::hx::IsNull( a->nativeObject )) {
HXLINE( 561)			overlapY4 = ( (Float)(0) );
            		}
            		else {
HXLINE( 561)			overlapY4 = a->positionY;
            		}
HXDLIN( 561)		Float overlapY5;
HXDLIN( 561)		if (::hx::IsNull( b->nativeObject )) {
HXLINE( 561)			overlapY5 = ( (Float)(0) );
            		}
            		else {
HXLINE( 561)			overlapY5 = b->positionY;
            		}
HXDLIN( 561)		Float overlapY6 = (overlapY3 - ::Math_obj::max(overlapY4,overlapY5));
HXLINE( 562)		bool _hx_tmp1;
HXDLIN( 562)		if ((overlapX6 > 0)) {
HXLINE( 562)			_hx_tmp1 = !((overlapY6 > 0));
            		}
            		else {
HXLINE( 562)			_hx_tmp1 = true;
            		}
HXDLIN( 562)		if (_hx_tmp1) {
HXLINE( 562)			return;
            		}
HXLINE( 564)		if ((overlapX6 < overlapY6)) {
HXLINE( 566)			Float aLeftOfB;
HXDLIN( 566)			if (::hx::IsNull( a->nativeObject )) {
HXLINE( 566)				aLeftOfB = ( (Float)(0) );
            			}
            			else {
HXLINE( 566)				aLeftOfB = a->positionX;
            			}
HXDLIN( 566)			Float aLeftOfB1 = (aLeftOfB + (a->get_width() * ((Float)0.5)));
HXDLIN( 566)			Float aLeftOfB2;
HXDLIN( 566)			if (::hx::IsNull( b->nativeObject )) {
HXLINE( 566)				aLeftOfB2 = ( (Float)(0) );
            			}
            			else {
HXLINE( 566)				aLeftOfB2 = b->positionX;
            			}
HXDLIN( 566)			bool aLeftOfB3 = (aLeftOfB1 <= (aLeftOfB2 + (b->get_width() * ((Float)0.5))));
HXLINE( 569)			if (a->immovable) {
HXLINE( 570)				Float _hx_tmp2;
HXDLIN( 570)				if (::hx::IsNull( b->nativeObject )) {
HXLINE( 570)					_hx_tmp2 = ( (Float)(0) );
            				}
            				else {
HXLINE( 570)					_hx_tmp2 = b->positionX;
            				}
HXDLIN( 570)				Float _hx_tmp3;
HXDLIN( 570)				if (aLeftOfB3) {
HXLINE( 570)					_hx_tmp3 = overlapX6;
            				}
            				else {
HXLINE( 570)					_hx_tmp3 = -(overlapX6);
            				}
HXDLIN( 570)				b->set_x((_hx_tmp2 + _hx_tmp3));
HXLINE( 571)				b->velocity->x = ( (Float)(0) );
            			}
            			else {
HXLINE( 572)				if (b->immovable) {
HXLINE( 573)					Float _hx_tmp4;
HXDLIN( 573)					if (::hx::IsNull( a->nativeObject )) {
HXLINE( 573)						_hx_tmp4 = ( (Float)(0) );
            					}
            					else {
HXLINE( 573)						_hx_tmp4 = a->positionX;
            					}
HXDLIN( 573)					Float _hx_tmp5;
HXDLIN( 573)					if (aLeftOfB3) {
HXLINE( 573)						_hx_tmp5 = -(overlapX6);
            					}
            					else {
HXLINE( 573)						_hx_tmp5 = overlapX6;
            					}
HXDLIN( 573)					a->set_x((_hx_tmp4 + _hx_tmp5));
HXLINE( 574)					a->velocity->x = ( (Float)(0) );
            				}
            				else {
HXLINE( 576)					Float half = (overlapX6 * ((Float)0.5));
HXLINE( 577)					Float _hx_tmp6;
HXDLIN( 577)					if (::hx::IsNull( a->nativeObject )) {
HXLINE( 577)						_hx_tmp6 = ( (Float)(0) );
            					}
            					else {
HXLINE( 577)						_hx_tmp6 = a->positionX;
            					}
HXDLIN( 577)					Float _hx_tmp7;
HXDLIN( 577)					if (aLeftOfB3) {
HXLINE( 577)						_hx_tmp7 = -(half);
            					}
            					else {
HXLINE( 577)						_hx_tmp7 = half;
            					}
HXDLIN( 577)					a->set_x((_hx_tmp6 + _hx_tmp7));
HXLINE( 578)					Float _hx_tmp8;
HXDLIN( 578)					if (::hx::IsNull( b->nativeObject )) {
HXLINE( 578)						_hx_tmp8 = ( (Float)(0) );
            					}
            					else {
HXLINE( 578)						_hx_tmp8 = b->positionX;
            					}
HXDLIN( 578)					Float _hx_tmp9;
HXDLIN( 578)					if (aLeftOfB3) {
HXLINE( 578)						_hx_tmp9 = half;
            					}
            					else {
HXLINE( 578)						_hx_tmp9 = -(half);
            					}
HXDLIN( 578)					b->set_x((_hx_tmp8 + _hx_tmp9));
HXLINE( 579)					a->velocity->x = ( (Float)(0) );
HXLINE( 580)					b->velocity->x = ( (Float)(0) );
            				}
            			}
            		}
            		else {
HXLINE( 584)			Float aAboveB;
HXDLIN( 584)			if (::hx::IsNull( a->nativeObject )) {
HXLINE( 584)				aAboveB = ( (Float)(0) );
            			}
            			else {
HXLINE( 584)				aAboveB = a->positionY;
            			}
HXDLIN( 584)			Float aAboveB1 = (aAboveB + (a->get_height() * ((Float)0.5)));
HXDLIN( 584)			Float aAboveB2;
HXDLIN( 584)			if (::hx::IsNull( b->nativeObject )) {
HXLINE( 584)				aAboveB2 = ( (Float)(0) );
            			}
            			else {
HXLINE( 584)				aAboveB2 = b->positionY;
            			}
HXDLIN( 584)			bool aAboveB3 = (aAboveB1 <= (aAboveB2 + (b->get_height() * ((Float)0.5))));
HXLINE( 587)			if (a->immovable) {
HXLINE( 588)				Float _hx_tmp10;
HXDLIN( 588)				if (::hx::IsNull( b->nativeObject )) {
HXLINE( 588)					_hx_tmp10 = ( (Float)(0) );
            				}
            				else {
HXLINE( 588)					_hx_tmp10 = b->positionY;
            				}
HXDLIN( 588)				Float _hx_tmp11;
HXDLIN( 588)				if (aAboveB3) {
HXLINE( 588)					_hx_tmp11 = overlapY6;
            				}
            				else {
HXLINE( 588)					_hx_tmp11 = -(overlapY6);
            				}
HXDLIN( 588)				b->set_y((_hx_tmp10 + _hx_tmp11));
HXLINE( 589)				b->velocity->y = ( (Float)(0) );
            			}
            			else {
HXLINE( 590)				if (b->immovable) {
HXLINE( 591)					Float _hx_tmp12;
HXDLIN( 591)					if (::hx::IsNull( a->nativeObject )) {
HXLINE( 591)						_hx_tmp12 = ( (Float)(0) );
            					}
            					else {
HXLINE( 591)						_hx_tmp12 = a->positionY;
            					}
HXDLIN( 591)					Float _hx_tmp13;
HXDLIN( 591)					if (aAboveB3) {
HXLINE( 591)						_hx_tmp13 = -(overlapY6);
            					}
            					else {
HXLINE( 591)						_hx_tmp13 = overlapY6;
            					}
HXDLIN( 591)					a->set_y((_hx_tmp12 + _hx_tmp13));
HXLINE( 592)					a->velocity->y = ( (Float)(0) );
            				}
            				else {
HXLINE( 594)					Float half1 = (overlapY6 * ((Float)0.5));
HXLINE( 595)					Float _hx_tmp14;
HXDLIN( 595)					if (::hx::IsNull( a->nativeObject )) {
HXLINE( 595)						_hx_tmp14 = ( (Float)(0) );
            					}
            					else {
HXLINE( 595)						_hx_tmp14 = a->positionY;
            					}
HXDLIN( 595)					Float _hx_tmp15;
HXDLIN( 595)					if (aAboveB3) {
HXLINE( 595)						_hx_tmp15 = -(half1);
            					}
            					else {
HXLINE( 595)						_hx_tmp15 = half1;
            					}
HXDLIN( 595)					a->set_y((_hx_tmp14 + _hx_tmp15));
HXLINE( 596)					Float _hx_tmp16;
HXDLIN( 596)					if (::hx::IsNull( b->nativeObject )) {
HXLINE( 596)						_hx_tmp16 = ( (Float)(0) );
            					}
            					else {
HXLINE( 596)						_hx_tmp16 = b->positionY;
            					}
HXDLIN( 596)					Float _hx_tmp17;
HXDLIN( 596)					if (aAboveB3) {
HXLINE( 596)						_hx_tmp17 = half1;
            					}
            					else {
HXLINE( 596)						_hx_tmp17 = -(half1);
            					}
HXDLIN( 596)					b->set_y((_hx_tmp16 + _hx_tmp17));
HXLINE( 597)					a->velocity->y = ( (Float)(0) );
HXLINE( 598)					b->velocity->y = ( (Float)(0) );
            				}
            			}
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxG_obj,separate,(void))

void FlxG_obj::collectObjects( ::framework::flixel::FlxBasic source,::Array< ::Dynamic> out){
            	HX_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_604_collectObjects)
HXDLIN( 604)		if (::Std_obj::isOfType(source,::hx::ClassOf< ::framework::flixel::group::FlxTypedGroup >())) {
HXLINE( 606)			int _g = 0;
HXDLIN( 606)			::Array< ::Dynamic> _g1 = ( ( ::framework::flixel::group::FlxTypedGroup)(source) )->members;
HXDLIN( 606)			while((_g < _g1->length)){
HXLINE( 606)				 ::framework::flixel::FlxBasic member = _g1->__get(_g).StaticCast<  ::framework::flixel::FlxBasic >();
HXDLIN( 606)				_g = (_g + 1);
HXLINE( 607)				bool _hx_tmp;
HXDLIN( 607)				if (::hx::IsNotNull( member )) {
HXLINE( 607)					if (member->_exists) {
HXLINE( 607)						_hx_tmp = !(member->destroyed);
            					}
            					else {
HXLINE( 607)						_hx_tmp = false;
            					}
            				}
            				else {
HXLINE( 607)					_hx_tmp = false;
            				}
HXDLIN( 607)				if (_hx_tmp) {
HXLINE( 607)					::framework::flixel::FlxG_obj::collectObjects(member,out);
            				}
            			}
            		}
            		else {
HXLINE( 609)			if (::Std_obj::isOfType(source,::hx::ClassOf< ::framework::flixel::group::FlxTypedSpriteGroup >())) {
HXLINE( 610)				 ::framework::flixel::group::FlxTypedSpriteGroup spriteGroup = ( ( ::framework::flixel::group::FlxTypedSpriteGroup)(source) );
HXLINE( 611)				{
HXLINE( 611)					int _g2 = 0;
HXDLIN( 611)					::Array< ::Dynamic> _g3;
HXDLIN( 611)					if (::hx::IsNull( spriteGroup->group )) {
HXLINE( 611)						_g3 = ::Array_obj< ::Dynamic>::__new(0);
            					}
            					else {
HXLINE( 611)						_g3 = spriteGroup->group->members;
            					}
HXDLIN( 611)					while((_g2 < _g3->length)){
HXLINE( 611)						 ::framework::flixel::FlxSprite member1 = _g3->__get(_g2).StaticCast<  ::framework::flixel::FlxSprite >();
HXDLIN( 611)						_g2 = (_g2 + 1);
HXLINE( 612)						bool _hx_tmp1;
HXDLIN( 612)						if (::hx::IsNotNull( member1 )) {
HXLINE( 612)							if (member1->_exists) {
HXLINE( 612)								_hx_tmp1 = !(member1->destroyed);
            							}
            							else {
HXLINE( 612)								_hx_tmp1 = false;
            							}
            						}
            						else {
HXLINE( 612)							_hx_tmp1 = false;
            						}
HXDLIN( 612)						if (_hx_tmp1) {
HXLINE( 612)							::framework::flixel::FlxG_obj::collectObjects(member1,out);
            						}
            					}
            				}
            			}
            			else {
HXLINE( 614)				if (::Std_obj::isOfType(source,::hx::ClassOf< ::framework::flixel::FlxObject >())) {
HXLINE( 615)					 ::framework::flixel::FlxObject object = ( ( ::framework::flixel::FlxObject)(source) );
HXLINE( 616)					bool _hx_tmp2;
HXDLIN( 616)					if (object->_exists) {
HXLINE( 616)						_hx_tmp2 = !(object->destroyed);
            					}
            					else {
HXLINE( 616)						_hx_tmp2 = false;
            					}
HXDLIN( 616)					if (_hx_tmp2) {
HXLINE( 616)						out->push(object);
            					}
            				}
            			}
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxG_obj,collectObjects,(void))


FlxG_obj::FlxG_obj()
{
}

bool FlxG_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"game") ) { outValue = ( game ); return true; }
		if (HX_FIELD_EQ(inName,"keys") ) { outValue = ( keys ); return true; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"state") ) { outValue = ( state ); return true; }
		if (HX_FIELD_EQ(inName,"mouse") ) { outValue = ( mouse ); return true; }
		if (HX_FIELD_EQ(inName,"sound") ) { outValue = ( sound ); return true; }
		if (HX_FIELD_EQ(inName,"width") ) { outValue = ( width ); return true; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"camera") ) { outValue = ( camera ); return true; }
		if (HX_FIELD_EQ(inName,"height") ) { outValue = ( height ); return true; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"elapsed") ) { outValue = ( elapsed ); return true; }
		if (HX_FIELD_EQ(inName,"overlap") ) { outValue = overlap_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"collide") ) { outValue = collide_dyn(); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"camera3D") ) { outValue = ( camera3D ); return true; }
		if (HX_FIELD_EQ(inName,"lights3D") ) { outValue = ( lights3D ); return true; }
		if (HX_FIELD_EQ(inName,"renderer") ) { outValue = ( renderer ); return true; }
		if (HX_FIELD_EQ(inName,"separate") ) { outValue = separate_dyn(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"gridStamp") ) { outValue = ( gridStamp ); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"resetState") ) { outValue = resetState_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"drawSprite") ) { outValue = drawSprite_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"textQueueX") ) { outValue = ( textQueueX ); return true; }
		if (HX_FIELD_EQ(inName,"textQueueY") ) { outValue = ( textQueueY ); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"spriteBatch") ) { outValue = ( spriteBatch ); return true; }
		if (HX_FIELD_EQ(inName,"switchState") ) { outValue = switchState_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"textFormats") ) { outValue = ( textFormats ); return true; }
		if (HX_FIELD_EQ(inName,"gridBuckets") ) { outValue = ( gridBuckets ); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"pendingState") ) { outValue = ( pendingState ); return true; }
		if (HX_FIELD_EQ(inName,"gridUsedKeys") ) { outValue = ( gridUsedKeys ); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"rendererHandle") ) { outValue = ( rendererHandle ); return true; }
		if (HX_FIELD_EQ(inName,"flushTextQueue") ) { outValue = flushTextQueue_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"collectObjects") ) { outValue = collectObjects_dyn(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"pendingSubState") ) { outValue = ( pendingSubState ); return true; }
		if (HX_FIELD_EQ(inName,"textBrushColors") ) { outValue = ( textBrushColors ); return true; }
		if (HX_FIELD_EQ(inName,"liveTextLayouts") ) { outValue = ( liveTextLayouts ); return true; }
		if (HX_FIELD_EQ(inName,"queueTextLayout") ) { outValue = queueTextLayout_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"overlapScratchA") ) { outValue = ( overlapScratchA ); return true; }
		if (HX_FIELD_EQ(inName,"overlapScratchB") ) { outValue = ( overlapScratchB ); return true; }
		if (HX_FIELD_EQ(inName,"gridBucketCount") ) { outValue = ( gridBucketCount ); return true; }
		if (HX_FIELD_EQ(inName,"forEachGridPair") ) { outValue = forEachGridPair_dyn(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"flushSpriteBatch") ) { outValue = flushSpriteBatch_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"textBrushHandles") ) { outValue = ( textBrushHandles ); return true; }
		if (HX_FIELD_EQ(inName,"textQueueLayouts") ) { outValue = ( textQueueLayouts ); return true; }
		if (HX_FIELD_EQ(inName,"textQueueHandles") ) { outValue = ( textQueueHandles ); return true; }
		if (HX_FIELD_EQ(inName,"textQueueBrushes") ) { outValue = ( textQueueBrushes ); return true; }
		if (HX_FIELD_EQ(inName,"acquireTextBrush") ) { outValue = acquireTextBrush_dyn(); return true; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"acquireTextFormat") ) { outValue = acquireTextFormat_dyn(); return true; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"registerTextLayout") ) { outValue = registerTextLayout_dyn(); return true; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"overlapScratchInUse") ) { outValue = ( overlapScratchInUse ); return true; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"unregisterTextLayout") ) { outValue = unregisterTextLayout_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"releaseTextResources") ) { outValue = releaseTextResources_dyn(); return true; }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"collectingFrameSprites") ) { outValue = ( collectingFrameSprites ); return true; }
		if (HX_FIELD_EQ(inName,"closeSubStateRequested") ) { outValue = ( closeSubStateRequested ); return true; }
		if (HX_FIELD_EQ(inName,"shouldFlushSpriteBatch") ) { outValue = shouldFlushSpriteBatch_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"textResourceGeneration") ) { outValue = ( textResourceGeneration ); return true; }
	}
	return false;
}

bool FlxG_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"game") ) { game=ioValue.Cast<  ::framework::flixel::FlxGame >(); return true; }
		if (HX_FIELD_EQ(inName,"keys") ) { keys=ioValue.Cast<  ::framework::flixel::input::FlxKeys >(); return true; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"state") ) { state=ioValue.Cast<  ::framework::flixel::FlxState >(); return true; }
		if (HX_FIELD_EQ(inName,"mouse") ) { mouse=ioValue.Cast<  ::framework::flixel::input::FlxMouse >(); return true; }
		if (HX_FIELD_EQ(inName,"sound") ) { sound=ioValue.Cast<  ::framework::flixel::sound::FlxSoundManager >(); return true; }
		if (HX_FIELD_EQ(inName,"width") ) { width=ioValue.Cast< int >(); return true; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"camera") ) { camera=ioValue.Cast<  ::framework::flixel::FlxCamera >(); return true; }
		if (HX_FIELD_EQ(inName,"height") ) { height=ioValue.Cast< int >(); return true; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"elapsed") ) { elapsed=ioValue.Cast< Float >(); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"camera3D") ) { camera3D=ioValue.Cast<  ::framework::flixel::graphic::d3::FlxCamera3D >(); return true; }
		if (HX_FIELD_EQ(inName,"lights3D") ) { lights3D=ioValue.Cast<  ::framework::flixel::group::FlxTypedGroup >(); return true; }
		if (HX_FIELD_EQ(inName,"renderer") ) { renderer=ioValue.Cast<  ::engine::graphic::Renderer >(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"gridStamp") ) { gridStamp=ioValue.Cast< int >(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"textQueueX") ) { textQueueX=ioValue.Cast< ::Array< float > >(); return true; }
		if (HX_FIELD_EQ(inName,"textQueueY") ) { textQueueY=ioValue.Cast< ::Array< float > >(); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"spriteBatch") ) { spriteBatch=ioValue.Cast< ::Array< ::cpp::UInt64 > >(); return true; }
		if (HX_FIELD_EQ(inName,"textFormats") ) { textFormats=ioValue.Cast<  ::haxe::ds::StringMap >(); return true; }
		if (HX_FIELD_EQ(inName,"gridBuckets") ) { gridBuckets=ioValue.Cast<  ::haxe::ds::IntMap >(); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"pendingState") ) { pendingState=ioValue.Cast<  ::framework::flixel::FlxState >(); return true; }
		if (HX_FIELD_EQ(inName,"gridUsedKeys") ) { gridUsedKeys=ioValue.Cast< ::Array< int > >(); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"rendererHandle") ) { rendererHandle=ioValue.Cast< ::cpp::UInt64 >(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"pendingSubState") ) { pendingSubState=ioValue.Cast<  ::framework::flixel::FlxState >(); return true; }
		if (HX_FIELD_EQ(inName,"textBrushColors") ) { textBrushColors=ioValue.Cast< ::Array< int > >(); return true; }
		if (HX_FIELD_EQ(inName,"liveTextLayouts") ) { liveTextLayouts=ioValue.Cast< ::Array< ::Dynamic> >(); return true; }
		if (HX_FIELD_EQ(inName,"overlapScratchA") ) { overlapScratchA=ioValue.Cast< ::Array< ::Dynamic> >(); return true; }
		if (HX_FIELD_EQ(inName,"overlapScratchB") ) { overlapScratchB=ioValue.Cast< ::Array< ::Dynamic> >(); return true; }
		if (HX_FIELD_EQ(inName,"gridBucketCount") ) { gridBucketCount=ioValue.Cast< int >(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"textBrushHandles") ) { textBrushHandles=ioValue.Cast< ::Array< ::cpp::UInt64 > >(); return true; }
		if (HX_FIELD_EQ(inName,"textQueueLayouts") ) { textQueueLayouts=ioValue.Cast< ::Array< ::Dynamic> >(); return true; }
		if (HX_FIELD_EQ(inName,"textQueueHandles") ) { textQueueHandles=ioValue.Cast< ::Array< ::cpp::UInt64 > >(); return true; }
		if (HX_FIELD_EQ(inName,"textQueueBrushes") ) { textQueueBrushes=ioValue.Cast< ::Array< ::cpp::UInt64 > >(); return true; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"overlapScratchInUse") ) { overlapScratchInUse=ioValue.Cast< bool >(); return true; }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"collectingFrameSprites") ) { collectingFrameSprites=ioValue.Cast< bool >(); return true; }
		if (HX_FIELD_EQ(inName,"closeSubStateRequested") ) { closeSubStateRequested=ioValue.Cast< bool >(); return true; }
		if (HX_FIELD_EQ(inName,"textResourceGeneration") ) { textResourceGeneration=ioValue.Cast< int >(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *FlxG_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo FlxG_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /*  ::framework::flixel::FlxGame */ ,(void *) &FlxG_obj::game,HX_("game",f2,f3,5e,44)},
	{::hx::fsObject /*  ::framework::flixel::FlxState */ ,(void *) &FlxG_obj::state,HX_("state",11,76,0b,84)},
	{::hx::fsObject /*  ::framework::flixel::FlxCamera */ ,(void *) &FlxG_obj::camera,HX_("camera",a5,46,8c,b7)},
	{::hx::fsObject /*  ::framework::flixel::graphic::d3::FlxCamera3D */ ,(void *) &FlxG_obj::camera3D,HX_("camera3D",96,26,27,e8)},
	{::hx::fsObject /*  ::framework::flixel::group::FlxTypedGroup */ ,(void *) &FlxG_obj::lights3D,HX_("lights3D",ce,88,08,8d)},
	{::hx::fsObject /*  ::framework::flixel::input::FlxKeys */ ,(void *) &FlxG_obj::keys,HX_("keys",f4,e1,06,47)},
	{::hx::fsObject /*  ::framework::flixel::input::FlxMouse */ ,(void *) &FlxG_obj::mouse,HX_("mouse",25,16,65,0c)},
	{::hx::fsObject /*  ::framework::flixel::sound::FlxSoundManager */ ,(void *) &FlxG_obj::sound,HX_("sound",cf,8c,cc,80)},
	{::hx::fsFloat,(void *) &FlxG_obj::elapsed,HX_("elapsed",3c,98,c0,ba)},
	{::hx::fsInt,(void *) &FlxG_obj::width,HX_("width",06,b6,62,ca)},
	{::hx::fsInt,(void *) &FlxG_obj::height,HX_("height",e7,07,4c,02)},
	{::hx::fsObject /*  ::engine::graphic::Renderer */ ,(void *) &FlxG_obj::renderer,HX_("renderer",43,c5,db,b2)},
	{::hx::fsUnknown /* ::cpp::UInt64 */ ,(void *) &FlxG_obj::rendererHandle,HX_("rendererHandle",4b,91,2d,9c)},
	{::hx::fsObject /* ::Array< ::cpp::UInt64 > */ ,(void *) &FlxG_obj::spriteBatch,HX_("spriteBatch",75,c9,5d,e4)},
	{::hx::fsBool,(void *) &FlxG_obj::collectingFrameSprites,HX_("collectingFrameSprites",b9,d5,64,09)},
	{::hx::fsObject /*  ::framework::flixel::FlxState */ ,(void *) &FlxG_obj::pendingState,HX_("pendingState",3a,b2,b1,3b)},
	{::hx::fsObject /*  ::framework::flixel::FlxState */ ,(void *) &FlxG_obj::pendingSubState,HX_("pendingSubState",e8,cf,2b,d1)},
	{::hx::fsBool,(void *) &FlxG_obj::closeSubStateRequested,HX_("closeSubStateRequested",e5,df,d0,6e)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(void *) &FlxG_obj::textFormats,HX_("textFormats",2f,bc,ae,ba)},
	{::hx::fsObject /* ::Array< int > */ ,(void *) &FlxG_obj::textBrushColors,HX_("textBrushColors",1d,8a,b1,a1)},
	{::hx::fsObject /* ::Array< ::cpp::UInt64 > */ ,(void *) &FlxG_obj::textBrushHandles,HX_("textBrushHandles",be,ca,16,30)},
	{::hx::fsInt,(void *) &FlxG_obj::textResourceGeneration,HX_("textResourceGeneration",13,0f,f0,09)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(void *) &FlxG_obj::textQueueLayouts,HX_("textQueueLayouts",45,ed,97,85)},
	{::hx::fsObject /* ::Array< ::cpp::UInt64 > */ ,(void *) &FlxG_obj::textQueueHandles,HX_("textQueueHandles",87,76,8d,82)},
	{::hx::fsObject /* ::Array< ::cpp::UInt64 > */ ,(void *) &FlxG_obj::textQueueBrushes,HX_("textQueueBrushes",24,0a,d3,66)},
	{::hx::fsObject /* ::Array< float > */ ,(void *) &FlxG_obj::textQueueX,HX_("textQueueX",34,d2,41,06)},
	{::hx::fsObject /* ::Array< float > */ ,(void *) &FlxG_obj::textQueueY,HX_("textQueueY",35,d2,41,06)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(void *) &FlxG_obj::liveTextLayouts,HX_("liveTextLayouts",d0,69,11,d3)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(void *) &FlxG_obj::overlapScratchA,HX_("overlapScratchA",6e,30,87,00)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(void *) &FlxG_obj::overlapScratchB,HX_("overlapScratchB",6f,30,87,00)},
	{::hx::fsBool,(void *) &FlxG_obj::overlapScratchInUse,HX_("overlapScratchInUse",ef,ff,1d,c6)},
	{::hx::fsObject /*  ::haxe::ds::IntMap */ ,(void *) &FlxG_obj::gridBuckets,HX_("gridBuckets",a3,4e,5b,1f)},
	{::hx::fsInt,(void *) &FlxG_obj::gridBucketCount,HX_("gridBucketCount",df,da,e6,2a)},
	{::hx::fsInt,(void *) &FlxG_obj::gridStamp,HX_("gridStamp",5d,bb,ce,78)},
	{::hx::fsObject /* ::Array< int > */ ,(void *) &FlxG_obj::gridUsedKeys,HX_("gridUsedKeys",b7,cb,ca,ef)},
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
	HX_MARK_MEMBER_NAME(FlxG_obj::elapsed,"elapsed");
	HX_MARK_MEMBER_NAME(FlxG_obj::width,"width");
	HX_MARK_MEMBER_NAME(FlxG_obj::height,"height");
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
	HX_MARK_MEMBER_NAME(FlxG_obj::textResourceGeneration,"textResourceGeneration");
	HX_MARK_MEMBER_NAME(FlxG_obj::textQueueLayouts,"textQueueLayouts");
	HX_MARK_MEMBER_NAME(FlxG_obj::textQueueHandles,"textQueueHandles");
	HX_MARK_MEMBER_NAME(FlxG_obj::textQueueBrushes,"textQueueBrushes");
	HX_MARK_MEMBER_NAME(FlxG_obj::textQueueX,"textQueueX");
	HX_MARK_MEMBER_NAME(FlxG_obj::textQueueY,"textQueueY");
	HX_MARK_MEMBER_NAME(FlxG_obj::liveTextLayouts,"liveTextLayouts");
	HX_MARK_MEMBER_NAME(FlxG_obj::overlapScratchA,"overlapScratchA");
	HX_MARK_MEMBER_NAME(FlxG_obj::overlapScratchB,"overlapScratchB");
	HX_MARK_MEMBER_NAME(FlxG_obj::overlapScratchInUse,"overlapScratchInUse");
	HX_MARK_MEMBER_NAME(FlxG_obj::gridBuckets,"gridBuckets");
	HX_MARK_MEMBER_NAME(FlxG_obj::gridBucketCount,"gridBucketCount");
	HX_MARK_MEMBER_NAME(FlxG_obj::gridStamp,"gridStamp");
	HX_MARK_MEMBER_NAME(FlxG_obj::gridUsedKeys,"gridUsedKeys");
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
	HX_VISIT_MEMBER_NAME(FlxG_obj::elapsed,"elapsed");
	HX_VISIT_MEMBER_NAME(FlxG_obj::width,"width");
	HX_VISIT_MEMBER_NAME(FlxG_obj::height,"height");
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
	HX_VISIT_MEMBER_NAME(FlxG_obj::textResourceGeneration,"textResourceGeneration");
	HX_VISIT_MEMBER_NAME(FlxG_obj::textQueueLayouts,"textQueueLayouts");
	HX_VISIT_MEMBER_NAME(FlxG_obj::textQueueHandles,"textQueueHandles");
	HX_VISIT_MEMBER_NAME(FlxG_obj::textQueueBrushes,"textQueueBrushes");
	HX_VISIT_MEMBER_NAME(FlxG_obj::textQueueX,"textQueueX");
	HX_VISIT_MEMBER_NAME(FlxG_obj::textQueueY,"textQueueY");
	HX_VISIT_MEMBER_NAME(FlxG_obj::liveTextLayouts,"liveTextLayouts");
	HX_VISIT_MEMBER_NAME(FlxG_obj::overlapScratchA,"overlapScratchA");
	HX_VISIT_MEMBER_NAME(FlxG_obj::overlapScratchB,"overlapScratchB");
	HX_VISIT_MEMBER_NAME(FlxG_obj::overlapScratchInUse,"overlapScratchInUse");
	HX_VISIT_MEMBER_NAME(FlxG_obj::gridBuckets,"gridBuckets");
	HX_VISIT_MEMBER_NAME(FlxG_obj::gridBucketCount,"gridBucketCount");
	HX_VISIT_MEMBER_NAME(FlxG_obj::gridStamp,"gridStamp");
	HX_VISIT_MEMBER_NAME(FlxG_obj::gridUsedKeys,"gridUsedKeys");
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
	HX_("elapsed",3c,98,c0,ba),
	HX_("width",06,b6,62,ca),
	HX_("height",e7,07,4c,02),
	HX_("renderer",43,c5,db,b2),
	HX_("rendererHandle",4b,91,2d,9c),
	HX_("spriteBatch",75,c9,5d,e4),
	HX_("collectingFrameSprites",b9,d5,64,09),
	HX_("pendingState",3a,b2,b1,3b),
	HX_("pendingSubState",e8,cf,2b,d1),
	HX_("closeSubStateRequested",e5,df,d0,6e),
	HX_("switchState",7d,07,8b,77),
	HX_("resetState",c2,ad,a7,6c),
	HX_("drawSprite",29,57,59,05),
	HX_("flushSpriteBatch",11,2d,5c,04),
	HX_("shouldFlushSpriteBatch",64,87,28,99),
	HX_("textFormats",2f,bc,ae,ba),
	HX_("textBrushColors",1d,8a,b1,a1),
	HX_("textBrushHandles",be,ca,16,30),
	HX_("textResourceGeneration",13,0f,f0,09),
	HX_("textQueueLayouts",45,ed,97,85),
	HX_("textQueueHandles",87,76,8d,82),
	HX_("textQueueBrushes",24,0a,d3,66),
	HX_("textQueueX",34,d2,41,06),
	HX_("textQueueY",35,d2,41,06),
	HX_("liveTextLayouts",d0,69,11,d3),
	HX_("queueTextLayout",28,c0,d1,ab),
	HX_("flushTextQueue",40,22,97,a5),
	HX_("registerTextLayout",7a,d3,48,03),
	HX_("unregisterTextLayout",13,c4,e6,fa),
	HX_("overlapScratchA",6e,30,87,00),
	HX_("overlapScratchB",6f,30,87,00),
	HX_("overlapScratchInUse",ef,ff,1d,c6),
	HX_("acquireTextFormat",3a,c7,6d,48),
	HX_("acquireTextBrush",d7,51,b3,11),
	HX_("releaseTextResources",31,e7,32,71),
	HX_("overlap",87,43,10,a9),
	HX_("collide",7e,af,63,ed),
	HX_("gridBuckets",a3,4e,5b,1f),
	HX_("gridBucketCount",df,da,e6,2a),
	HX_("gridStamp",5d,bb,ce,78),
	HX_("gridUsedKeys",b7,cb,ca,ef),
	HX_("forEachGridPair",ca,59,21,97),
	HX_("separate",63,1f,1c,07),
	HX_("collectObjects",4a,54,4e,4d),
	::String(null())
};

void FlxG_obj::__register()
{
	FlxG_obj _hx_dummy;
	FlxG_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.FlxG",17,b7,91,b3);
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
            	HX_GC_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_38_boot)
HXDLIN(  38)		lights3D =  ::framework::flixel::group::FlxTypedGroup_obj::__alloc( HX_CTX ,null());
            	}
{
            	HX_GC_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_41_boot)
HXDLIN(  41)		keys =  ::framework::flixel::input::FlxKeys_obj::__alloc( HX_CTX );
            	}
{
            	HX_GC_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_44_boot)
HXDLIN(  44)		mouse =  ::framework::flixel::input::FlxMouse_obj::__alloc( HX_CTX );
            	}
{
            	HX_GC_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_47_boot)
HXDLIN(  47)		sound =  ::framework::flixel::sound::FlxSoundManager_obj::__alloc( HX_CTX );
            	}
{
            	HX_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_50_boot)
HXDLIN(  50)		elapsed = ((Float)0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_53_boot)
HXDLIN(  53)		width = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_55_boot)
HXDLIN(  55)		height = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_64_boot)
HXDLIN(  64)		rendererHandle = ( (::cpp::UInt64)(0) );
            	}
{
            	HX_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_66_boot)
HXDLIN(  66)		spriteBatch = ::Array_obj< ::cpp::UInt64 >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_67_boot)
HXDLIN(  67)		collectingFrameSprites = false;
            	}
{
            	HX_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_83_boot)
HXDLIN(  83)		closeSubStateRequested = false;
            	}
{
            	HX_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_182_boot)
HXDLIN( 182)		textResourceGeneration = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_185_boot)
HXDLIN( 185)		textQueueLayouts = ::Array_obj< ::Dynamic>::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_186_boot)
HXDLIN( 186)		textQueueHandles = ::Array_obj< ::cpp::UInt64 >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_187_boot)
HXDLIN( 187)		textQueueBrushes = ::Array_obj< ::cpp::UInt64 >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_188_boot)
HXDLIN( 188)		textQueueX = ::Array_obj< float >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_189_boot)
HXDLIN( 189)		textQueueY = ::Array_obj< float >::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_191_boot)
HXDLIN( 191)		liveTextLayouts = ::Array_obj< ::Dynamic>::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_253_boot)
HXDLIN( 253)		overlapScratchA = ::Array_obj< ::Dynamic>::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_254_boot)
HXDLIN( 254)		overlapScratchB = ::Array_obj< ::Dynamic>::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_255_boot)
HXDLIN( 255)		overlapScratchInUse = false;
            	}
{
            	HX_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_453_boot)
HXDLIN( 453)		gridBucketCount = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_454_boot)
HXDLIN( 454)		gridStamp = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_5b9fdd43f561f8a4_456_boot)
HXDLIN( 456)		gridUsedKeys = ::Array_obj< int >::__new(0);
            	}
}

} // end namespace framework
} // end namespace flixel
