// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_adf4ed08532329c0
#define INCLUDED_adf4ed08532329c0
#include "abi/game/ABIGameState.h"
#endif
#ifndef INCLUDED_cc38e941682f86eb
#define INCLUDED_cc38e941682f86eb
#include "abi/graphic/ABIRenderer.h"
#endif
#ifndef INCLUDED_a312841b038358f4
#define INCLUDED_a312841b038358f4
#include "abi/win32/ABIWindow.h"
#endif
#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_Sys
#include <Sys.h>
#endif
#ifndef INCLUDED_Type
#include <Type.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_GraphicsBackend
#include <gge/engine/graphic/GraphicsBackend.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_Renderer
#include <gge/engine/graphic/Renderer.h>
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_engine_win32_GameTimer
#include <gge/engine/win32/GameTimer.h>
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
#ifndef INCLUDED_gge_framework_flixel_FlxState
#include <gge/framework/flixel/FlxState.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxSubState
#include <gge/framework/flixel/FlxSubState.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_effect_FlxFlicker
#include <gge/framework/flixel/effect/FlxFlicker.h>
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
#ifndef INCLUDED_gge_framework_flixel_sound_FlxSoundManager
#include <gge/framework/flixel/sound/FlxSoundManager.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_system_frontEnds_CameraFrontEnd
#include <gge/framework/flixel/system/frontEnds/CameraFrontEnd.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tool_FlxTimer
#include <gge/framework/flixel/tool/FlxTimer.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_FlxTween
#include <gge/framework/flixel/tween/FlxTween.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_FlxTweenManager
#include <gge/framework/flixel/tween/FlxTweenManager.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxSave
#include <gge/framework/flixel/util/FlxSave.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxSignals
#include <gge/framework/flixel/util/FlxSignals.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxVoidSignal
#include <gge/framework/flixel/util/FlxVoidSignal.h>
#endif
#ifndef INCLUDED_gge_framework_game_GameState
#include <gge/framework/game/GameState.h>
#endif
#ifndef INCLUDED_gge_framework_game_StateManager
#include <gge/framework/game/StateManager.h>
#endif
#ifndef INCLUDED_haxe_StackItem
#include <haxe/StackItem.h>
#endif
#ifndef INCLUDED_haxe__CallStack_CallStack_Impl_
#include <haxe/_CallStack/CallStack_Impl_.h>
#endif
#ifndef INCLUDED_haxe_io_Output
#include <haxe/io/Output.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_9de6e60ed50f5546_24_new,"gge.framework.flixel.FlxGame","new",0x3a641afd,"gge.framework.flixel.FlxGame.new","gge/framework/flixel/FlxGame.hx",24,0x6d6c48d2)
HX_LOCAL_STACK_FRAME(_hx_pos_9de6e60ed50f5546_199_rollbackConstruction,"gge.framework.flixel.FlxGame","rollbackConstruction",0x89db4d18,"gge.framework.flixel.FlxGame.rollbackConstruction","gge/framework/flixel/FlxGame.hx",199,0x6d6c48d2)
HX_LOCAL_STACK_FRAME(_hx_pos_9de6e60ed50f5546_260_start,"gge.framework.flixel.FlxGame","start",0x9ab9603f,"gge.framework.flixel.FlxGame.start","gge/framework/flixel/FlxGame.hx",260,0x6d6c48d2)
HX_LOCAL_STACK_FRAME(_hx_pos_9de6e60ed50f5546_232_start,"gge.framework.flixel.FlxGame","start",0x9ab9603f,"gge.framework.flixel.FlxGame.start","gge/framework/flixel/FlxGame.hx",232,0x6d6c48d2)
HX_LOCAL_STACK_FRAME(_hx_pos_9de6e60ed50f5546_271_run,"gge.framework.flixel.FlxGame","run",0x3a6731e8,"gge.framework.flixel.FlxGame.run","gge/framework/flixel/FlxGame.hx",271,0x6d6c48d2)
HX_LOCAL_STACK_FRAME(_hx_pos_9de6e60ed50f5546_314_applyFocus,"gge.framework.flixel.FlxGame","applyFocus",0x80b7ce8d,"gge.framework.flixel.FlxGame.applyFocus","gge/framework/flixel/FlxGame.hx",314,0x6d6c48d2)
HX_LOCAL_STACK_FRAME(_hx_pos_9de6e60ed50f5546_335_applyMinimized,"gge.framework.flixel.FlxGame","applyMinimized",0x9f2268bb,"gge.framework.flixel.FlxGame.applyMinimized","gge/framework/flixel/FlxGame.hx",335,0x6d6c48d2)
HX_LOCAL_STACK_FRAME(_hx_pos_9de6e60ed50f5546_352_update,"gge.framework.flixel.FlxGame","update",0x4885fb8c,"gge.framework.flixel.FlxGame.update","gge/framework/flixel/FlxGame.hx",352,0x6d6c48d2)
HX_LOCAL_STACK_FRAME(_hx_pos_9de6e60ed50f5546_400_renderFrame,"gge.framework.flixel.FlxGame","renderFrame",0xc2ac5494,"gge.framework.flixel.FlxGame.renderFrame","gge/framework/flixel/FlxGame.hx",400,0x6d6c48d2)
HX_LOCAL_STACK_FRAME(_hx_pos_9de6e60ed50f5546_481_resolveRenderElapsed,"gge.framework.flixel.FlxGame","resolveRenderElapsed",0xc129d9bd,"gge.framework.flixel.FlxGame.resolveRenderElapsed","gge/framework/flixel/FlxGame.hx",481,0x6d6c48d2)
HX_LOCAL_STACK_FRAME(_hx_pos_9de6e60ed50f5546_501_updateRenderDrivenStates,"gge.framework.flixel.FlxGame","updateRenderDrivenStates",0x3678d3a8,"gge.framework.flixel.FlxGame.updateRenderDrivenStates","gge/framework/flixel/FlxGame.hx",501,0x6d6c48d2)
HX_LOCAL_STACK_FRAME(_hx_pos_9de6e60ed50f5546_536_applyViewport,"gge.framework.flixel.FlxGame","applyViewport",0x9e533cd1,"gge.framework.flixel.FlxGame.applyViewport","gge/framework/flixel/FlxGame.hx",536,0x6d6c48d2)
HX_LOCAL_STACK_FRAME(_hx_pos_9de6e60ed50f5546_572_drawCameraOverlay,"gge.framework.flixel.FlxGame","drawCameraOverlay",0x96262824,"gge.framework.flixel.FlxGame.drawCameraOverlay","gge/framework/flixel/FlxGame.hx",572,0x6d6c48d2)
HX_LOCAL_STACK_FRAME(_hx_pos_9de6e60ed50f5546_590_safeUpdate,"gge.framework.flixel.FlxGame","safeUpdate",0x0d74e239,"gge.framework.flixel.FlxGame.safeUpdate","gge/framework/flixel/FlxGame.hx",590,0x6d6c48d2)
HX_LOCAL_STACK_FRAME(_hx_pos_9de6e60ed50f5546_599_safeRender,"gge.framework.flixel.FlxGame","safeRender",0x8b98c786,"gge.framework.flixel.FlxGame.safeRender","gge/framework/flixel/FlxGame.hx",599,0x6d6c48d2)
HX_LOCAL_STACK_FRAME(_hx_pos_9de6e60ed50f5546_610_safeResize,"gge.framework.flixel.FlxGame","safeResize",0x8eeab624,"gge.framework.flixel.FlxGame.safeResize","gge/framework/flixel/FlxGame.hx",610,0x6d6c48d2)
HX_LOCAL_STACK_FRAME(_hx_pos_9de6e60ed50f5546_634_reportFrameError,"gge.framework.flixel.FlxGame","reportFrameError",0x18614172,"gge.framework.flixel.FlxGame.reportFrameError","gge/framework/flixel/FlxGame.hx",634,0x6d6c48d2)
HX_LOCAL_STACK_FRAME(_hx_pos_9de6e60ed50f5546_658_setFramerate,"gge.framework.flixel.FlxGame","setFramerate",0xeadd9f4e,"gge.framework.flixel.FlxGame.setFramerate","gge/framework/flixel/FlxGame.hx",658,0x6d6c48d2)
HX_LOCAL_STACK_FRAME(_hx_pos_9de6e60ed50f5546_665_shutdown,"gge.framework.flixel.FlxGame","shutdown",0xe5b718d9,"gge.framework.flixel.FlxGame.shutdown","gge/framework/flixel/FlxGame.hx",665,0x6d6c48d2)
HX_LOCAL_STACK_FRAME(_hx_pos_9de6e60ed50f5546_740_syncFramerateGlobals,"gge.framework.flixel.FlxGame","syncFramerateGlobals",0x095df4e1,"gge.framework.flixel.FlxGame.syncFramerateGlobals","gge/framework/flixel/FlxGame.hx",740,0x6d6c48d2)
HX_LOCAL_STACK_FRAME(_hx_pos_9de6e60ed50f5546_748_processRequests,"gge.framework.flixel.FlxGame","processRequests",0x8d3dadf0,"gge.framework.flixel.FlxGame.processRequests","gge/framework/flixel/FlxGame.hx",748,0x6d6c48d2)
HX_LOCAL_STACK_FRAME(_hx_pos_9de6e60ed50f5546_812_notifyOwnerSubStateClosed,"gge.framework.flixel.FlxGame","notifyOwnerSubStateClosed",0x53895ba4,"gge.framework.flixel.FlxGame.notifyOwnerSubStateClosed","gge/framework/flixel/FlxGame.hx",812,0x6d6c48d2)
HX_LOCAL_STACK_FRAME(_hx_pos_9de6e60ed50f5546_225_defaultTitle,"gge.framework.flixel.FlxGame","defaultTitle",0x3dd84ada,"gge.framework.flixel.FlxGame.defaultTitle","gge/framework/flixel/FlxGame.hx",225,0x6d6c48d2)
HX_LOCAL_STACK_FRAME(_hx_pos_9de6e60ed50f5546_723_resolveState,"gge.framework.flixel.FlxGame","resolveState",0x34d2b548,"gge.framework.flixel.FlxGame.resolveState","gge/framework/flixel/FlxGame.hx",723,0x6d6c48d2)
HX_LOCAL_STACK_FRAME(_hx_pos_9de6e60ed50f5546_734_sanitizeRate,"gge.framework.flixel.FlxGame","sanitizeRate",0x1933f56c,"gge.framework.flixel.FlxGame.sanitizeRate","gge/framework/flixel/FlxGame.hx",734,0x6d6c48d2)
namespace gge{
namespace framework{
namespace flixel{

void FlxGame_obj::__construct(int width,int height, ::Dynamic initialStateOrClass,::String title, ::Dynamic __o_targetFPS){
            		 ::Dynamic targetFPS = __o_targetFPS;
            		if (::hx::IsNull(__o_targetFPS)) targetFPS = 60;
            	HX_GC_STACKFRAME(&_hx_pos_9de6e60ed50f5546_24_new)
HXLINE( 145)		this->renderTimestampValid = false;
HXLINE( 144)		this->lastRenderTimestamp = ((Float)0);
HXLINE( 142)		this->lastDeviceGeneration = -1;
HXLINE( 140)		this->appliedClearColor = -1;
HXLINE( 138)		this->frameErrorCount = 0;
HXLINE( 137)		this->lastFrameError = null();
HXLINE( 135)		this->running = false;
HXLINE( 134)		this->started = false;
HXLINE( 122)		this->stageHeight = 0;
HXLINE( 120)		this->stageWidth = 0;
HXLINE( 102)		this->letterbox = false;
HXLINE(  61)		this->_paused = false;
HXLINE(  53)		this->minimized = false;
HXLINE(  50)		this->focusLost = false;
HXLINE(  38)		this->focusLostFramerate = 10;
HXLINE(  35)		this->drawFramerate = ((Float)60);
HXLINE(  32)		this->updateFramerate = ((Float)60);
HXLINE( 153)		bool _hx_tmp;
HXDLIN( 153)		if ((width > 0)) {
HXLINE( 153)			_hx_tmp = (height <= 0);
            		}
            		else {
HXLINE( 153)			_hx_tmp = true;
            		}
HXDLIN( 153)		if (_hx_tmp) {
HXLINE( 153)			HX_STACK_DO_THROW(HX_W(u"FlxGame: \u975e\u6cd5\u7a97\u53e3\u5c3a\u5bf8",e7ec,d9a7));
            		}
HXLINE( 155)		 ::gge::framework::flixel::FlxState initialState = ::gge::framework::flixel::FlxGame_obj::resolveState(initialStateOrClass);
HXLINE( 156)		if (::hx::IsNull( initialState )) {
HXLINE( 156)			HX_STACK_DO_THROW(HX_W(u"FlxGame: \u521d\u59cb\u72b6\u6001\u4e0d\u80fd\u4e3a\u7a7a",9988,470f));
            		}
HXLINE( 158)		this->initialState = initialState;
HXLINE( 159)		::String _hx_tmp1;
HXDLIN( 159)		if (::hx::IsNotNull( title )) {
HXLINE( 159)			_hx_tmp1 = title;
            		}
            		else {
HXLINE( 159)			_hx_tmp1 = ::gge::framework::flixel::FlxGame_obj::defaultTitle();
            		}
HXDLIN( 159)		this->title = _hx_tmp1;
HXLINE( 160)		this->targetFPS = ( (Float)(targetFPS) );
HXLINE( 161)		this->updateFramerate = ( (Float)(targetFPS) );
HXLINE( 162)		this->drawFramerate = ( (Float)(targetFPS) );
HXLINE( 163)		this->syncFramerateGlobals();
HXLINE( 165)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 166)			this->manager =  ::gge::framework::game::StateManager_obj::__alloc( HX_CTX );
HXLINE( 167)			::gge::framework::flixel::FlxG_obj::game = ::hx::ObjectPtr<OBJ_>(this);
HXLINE( 168)			::gge::framework::flixel::FlxG_obj::width = width;
HXLINE( 169)			::gge::framework::flixel::FlxG_obj::height = height;
HXLINE( 171)			this->stageWidth = width;
HXLINE( 172)			this->stageHeight = height;
HXLINE( 173)			::gge::framework::flixel::FlxG_obj::letterbox = this->letterbox;
HXLINE( 175)			 ::gge::framework::flixel::FlxCamera camera =  ::gge::framework::flixel::FlxCamera_obj::__alloc( HX_CTX );
HXLINE( 176)			camera->resize(width,height);
HXLINE( 177)			::gge::framework::flixel::FlxG_obj::cameras->reset(camera);
HXLINE( 179)			 ::gge::framework::flixel::graphic::d3::FlxCamera3D camera3D =  ::gge::framework::flixel::graphic::d3::FlxCamera3D_obj::__alloc( HX_CTX );
HXLINE( 180)			camera3D->resize(width,height,null(),null());
HXLINE( 181)			::gge::framework::flixel::FlxG_obj::camera3D = camera3D;
HXLINE( 184)			bool _hx_tmp2;
HXDLIN( 184)			if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::save )) {
HXLINE( 184)				_hx_tmp2 = !(::gge::framework::flixel::FlxG_obj::save->get_isBound());
            			}
            			else {
HXLINE( 184)				_hx_tmp2 = true;
            			}
HXDLIN( 184)			if (_hx_tmp2) {
HXLINE( 185)				if (!(::gge::framework::flixel::FlxG_obj::initSave(null(),null(),null(),null()))) {
HXLINE( 185)					HX_STACK_DO_THROW(HX_W(u"FlxGame: \u5168\u5c40\u5b58\u6863\u521d\u59cb\u5316\u5931\u8d25",5479,aee3));
            				}
            			}
HXLINE( 188)			if (!(this->manager->switchTo(initialState->nativeState))) {
HXLINE( 189)				HX_STACK_DO_THROW(HX_W(u"FlxGame: \u521d\u59cb\u72b6\u6001\u5207\u6362\u5931\u8d25",db0b,ed13));
            			}
HXLINE( 191)			::gge::framework::flixel::FlxG_obj::state = initialState;
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 193)				this->rollbackConstruction();
HXLINE( 194)				HX_STACK_DO_THROW(_g);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
            	}

Dynamic FlxGame_obj::__CreateEmpty() { return new FlxGame_obj; }

void *FlxGame_obj::_hx_vtable = 0;

Dynamic FlxGame_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxGame_obj > _hx_result = new FlxGame_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3],inArgs[4]);
	return _hx_result;
}

bool FlxGame_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x6d1cbf8f;
}

void FlxGame_obj::rollbackConstruction(){
            	HX_STACKFRAME(&_hx_pos_9de6e60ed50f5546_199_rollbackConstruction)
HXLINE( 200)		if (::hx::IsNotNull( this->manager )) {
HXLINE( 201)			this->manager->destroy();
HXLINE( 202)			this->manager = null();
            		}
HXLINE( 206)		bool _hx_tmp;
HXDLIN( 206)		bool _hx_tmp1;
HXDLIN( 206)		bool _hx_tmp2;
HXDLIN( 206)		if (::hx::IsNotNull( this->initialState )) {
HXLINE( 206)			_hx_tmp2 = !(this->initialState->destroyed);
            		}
            		else {
HXLINE( 206)			_hx_tmp2 = false;
            		}
HXDLIN( 206)		if (_hx_tmp2) {
HXLINE( 206)			_hx_tmp1 = ::hx::IsNotNull( this->initialState->nativeState );
            		}
            		else {
HXLINE( 206)			_hx_tmp1 = false;
            		}
HXDLIN( 206)		if (_hx_tmp1) {
HXLINE( 206)			_hx_tmp = this->initialState->nativeState->get_isOwned();
            		}
            		else {
HXLINE( 206)			_hx_tmp = false;
            		}
HXDLIN( 206)		if (_hx_tmp) {
HXLINE( 208)			this->initialState->destroy();
            		}
HXLINE( 210)		::gge::framework::flixel::FlxG_obj::cameras->destroy();
HXLINE( 211)		::gge::framework::flixel::FlxG_obj::camera = null();
HXLINE( 212)		::gge::framework::flixel::FlxG_obj::lights3D->destroyMembers();
HXLINE( 213)		if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::camera3D )) {
HXLINE( 214)			::gge::framework::flixel::FlxG_obj::camera3D->destroy();
HXLINE( 215)			::gge::framework::flixel::FlxG_obj::camera3D = null();
            		}
HXLINE( 217)		::gge::framework::flixel::FlxG_obj::state = null();
HXLINE( 218)		if (::hx::IsInstanceEq( ::gge::framework::flixel::FlxG_obj::game,::hx::ObjectPtr<OBJ_>(this) )) {
HXLINE( 218)			::gge::framework::flixel::FlxG_obj::game = null();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxGame_obj,rollbackConstruction,(void))

bool FlxGame_obj::start( ::Dynamic __o_nCmdShow){
            		HX_BEGIN_LOCAL_FUNC_S2(::hx::LocalFunc,_hx_Closure_0, ::gge::framework::flixel::FlxGame,_gthis, ::gge::engine::win32::Window,created) HXARGC(2)
            		void _hx_run(int dpi,Float scale){
            			HX_GC_STACKFRAME(&_hx_pos_9de6e60ed50f5546_260_start)
HXLINE( 261)			if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::inputs )) {
HXLINE( 261)				::gge::framework::flixel::FlxG_obj::inputs->setDpiScale(scale);
            			}
HXLINE( 262)			if (::hx::IsInstanceEq( _gthis->window,created )) {
HXLINE( 262)				 ::gge::framework::flixel::FlxGame _gthis1 = _gthis;
HXDLIN( 262)				int _hx_tmp;
HXDLIN( 262)				if ((( (int)(created->get_handle()) ) == 0)) {
HXLINE( 262)					_hx_tmp = 0;
            				}
            				else {
HXLINE( 262)					_hx_tmp = abiWindowGetClientWidth(created->get_handle());
            				}
HXDLIN( 262)				int _hx_tmp1;
HXDLIN( 262)				if ((( (int)(created->get_handle()) ) == 0)) {
HXLINE( 262)					_hx_tmp1 = 0;
            				}
            				else {
HXLINE( 262)					_hx_tmp1 = abiWindowGetClientHeight(created->get_handle());
            				}
HXDLIN( 262)				_gthis1->safeResize(_hx_tmp,_hx_tmp1);
            			}
            		}
            		HX_END_LOCAL_FUNC2((void))

            		 ::Dynamic nCmdShow = __o_nCmdShow;
            		if (::hx::IsNull(__o_nCmdShow)) nCmdShow = 5;
            	HX_GC_STACKFRAME(&_hx_pos_9de6e60ed50f5546_232_start)
HXDLIN( 232)		 ::gge::framework::flixel::FlxGame _gthis = ::hx::ObjectPtr<OBJ_>(this);
HXLINE( 233)		if (this->started) {
HXLINE( 233)			return true;
            		}
HXLINE( 235)		 ::gge::engine::win32::Window created =  ::gge::engine::win32::Window_obj::__alloc( HX_CTX );
HXLINE( 236)		if (!(created->createWindow(this->title,::gge::framework::flixel::FlxG_obj::width,::gge::framework::flixel::FlxG_obj::height,nCmdShow,null()))) {
HXLINE( 237)			created->destroy();
HXLINE( 238)			return false;
            		}
HXLINE( 241)		::cpp::UInt64 rendererHandle;
HXDLIN( 241)		if ((( (int)(created->get_handle()) ) == 0)) {
HXLINE( 241)			rendererHandle = ( (::cpp::UInt64)(0) );
            		}
            		else {
HXLINE( 241)			rendererHandle = abiWindowGetRenderer(created->get_handle());
            		}
HXLINE( 242)		if ((( (int)(rendererHandle) ) == 0)) {
HXLINE( 244)			created->destroy();
HXLINE( 245)			return false;
            		}
HXLINE( 248)		this->window = created;
HXLINE( 249)		this->renderer = ::gge::engine::graphic::Renderer_obj::borrow(rendererHandle,null());
HXLINE( 250)		::gge::framework::flixel::FlxG_obj::renderer = this->renderer;
HXLINE( 251)		this->lastDeviceGeneration = abiRendererGetDeviceGeneration(this->renderer->rawHandle);
HXLINE( 252)		int _hx_tmp;
HXDLIN( 252)		if ((( (int)(created->get_handle()) ) == 0)) {
HXLINE( 252)			_hx_tmp = 0;
            		}
            		else {
HXLINE( 252)			_hx_tmp = abiWindowGetClientWidth(created->get_handle());
            		}
HXDLIN( 252)		int _hx_tmp1;
HXDLIN( 252)		if ((( (int)(created->get_handle()) ) == 0)) {
HXLINE( 252)			_hx_tmp1 = 0;
            		}
            		else {
HXLINE( 252)			_hx_tmp1 = abiWindowGetClientHeight(created->get_handle());
            		}
HXDLIN( 252)		this->applyViewport(_hx_tmp,_hx_tmp1);
HXLINE( 253)		if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::inputs )) {
HXLINE( 253)			 ::gge::framework::flixel::input::FlxInputManager _hx_tmp2 = ::gge::framework::flixel::FlxG_obj::inputs;
HXDLIN( 253)			float _hx_tmp3;
HXDLIN( 253)			if ((( (int)(created->get_handle()) ) == 0)) {
HXLINE( 253)				_hx_tmp3 = ( (float)(0) );
            			}
            			else {
HXLINE( 253)				_hx_tmp3 = abiWindowGetDpiScale(created->get_handle());
            			}
HXDLIN( 253)			_hx_tmp2->setDpiScale(( (Float)(_hx_tmp3) ));
            		}
HXLINE( 255)		created->onUpdate = this->safeUpdate_dyn();
HXLINE( 256)		created->onRender = this->safeRender_dyn();
HXLINE( 257)		created->onResize = this->safeResize_dyn();
HXLINE( 260)		created->onDpiChanged =  ::Dynamic(new _hx_Closure_0(_gthis,created));
HXLINE( 265)		this->syncFramerateGlobals();
HXLINE( 266)		this->started = true;
HXLINE( 267)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxGame_obj,start,return )

int FlxGame_obj::run( ::Dynamic __o_nCmdShow){
            		 ::Dynamic nCmdShow = __o_nCmdShow;
            		if (::hx::IsNull(__o_nCmdShow)) nCmdShow = 5;
            	HX_STACKFRAME(&_hx_pos_9de6e60ed50f5546_271_run)
HXLINE( 272)		if (!(this->start(nCmdShow))) {
HXLINE( 272)			return -1;
            		}
HXLINE( 274)		this->running = true;
HXLINE( 280)		while(true){
HXLINE( 280)			bool _hx_tmp;
HXDLIN( 280)			if (this->running) {
HXLINE( 280)				_hx_tmp = this->window->processMsg();
            			}
            			else {
HXLINE( 280)				_hx_tmp = false;
            			}
HXDLIN( 280)			if (!(_hx_tmp)) {
HXLINE( 280)				goto _hx_goto_4;
            			}
HXLINE( 281)			 ::gge::engine::win32::Window _this = this->window;
HXDLIN( 281)			bool isMinimized;
HXDLIN( 281)			if ((( (int)(_this->get_handle()) ) == 0)) {
HXLINE( 281)				isMinimized = false;
            			}
            			else {
HXLINE( 281)				isMinimized = abiWindowIsMinimized(_this->get_handle());
            			}
HXLINE( 282)			this->applyMinimized(isMinimized);
HXLINE( 283)			 ::gge::engine::win32::Window _this1 = this->window;
HXDLIN( 283)			bool _hx_tmp1;
HXDLIN( 283)			if ((( (int)(_this1->get_handle()) ) == 0)) {
HXLINE( 283)				_hx_tmp1 = false;
            			}
            			else {
HXLINE( 283)				_hx_tmp1 = abiWindowIsActive(_this1->get_handle());
            			}
HXDLIN( 283)			this->applyFocus(_hx_tmp1);
HXLINE( 285)			if (isMinimized) {
HXLINE( 288)				int slowRate;
HXDLIN( 288)				if ((this->focusLostFramerate > 0)) {
HXLINE( 288)					slowRate = this->focusLostFramerate;
            				}
            				else {
HXLINE( 288)					slowRate = 1;
            				}
HXLINE( 289)				this->syncFramerateGlobals();
HXLINE( 290)				if (!(this->window->runFrameWithoutRender(( (Float)(slowRate) )))) {
HXLINE( 290)					goto _hx_goto_4;
            				}
HXLINE( 291)				continue;
            			}
HXLINE( 296)			 ::gge::engine::win32::Window _this2 = this->window;
HXDLIN( 296)			bool lostNow;
HXDLIN( 296)			if ((( (int)(_this2->get_handle()) ) == 0)) {
HXLINE( 296)				lostNow = false;
            			}
            			else {
HXLINE( 296)				lostNow = abiWindowIsActive(_this2->get_handle());
            			}
HXDLIN( 296)			bool lostNow1 = !(lostNow);
HXLINE( 297)			int slowRate1;
HXDLIN( 297)			if ((this->focusLostFramerate > 0)) {
HXLINE( 297)				slowRate1 = this->focusLostFramerate;
            			}
            			else {
HXLINE( 297)				slowRate1 = 1;
            			}
HXLINE( 298)			Float logicRate;
HXDLIN( 298)			if (lostNow1) {
HXLINE( 298)				logicRate = ( (Float)(slowRate1) );
            			}
            			else {
HXLINE( 298)				logicRate = ::gge::framework::flixel::FlxGame_obj::sanitizeRate(this->updateFramerate,this->targetFPS);
            			}
HXLINE( 299)			Float renderRate;
HXDLIN( 299)			if (lostNow1) {
HXLINE( 299)				renderRate = ( (Float)(slowRate1) );
            			}
            			else {
HXLINE( 299)				renderRate = ::gge::framework::flixel::FlxGame_obj::sanitizeRate(this->drawFramerate,this->targetFPS);
            			}
HXLINE( 300)			this->syncFramerateGlobals();
HXLINE( 301)			if (!(this->window->runFrameWithRates(logicRate,renderRate))) {
HXLINE( 301)				goto _hx_goto_4;
            			}
            		}
            		_hx_goto_4:;
HXLINE( 304)		this->shutdown();
HXLINE( 305)		return 0;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxGame_obj,run,return )

void FlxGame_obj::applyFocus(bool focused){
            	HX_STACKFRAME(&_hx_pos_9de6e60ed50f5546_314_applyFocus)
HXLINE( 315)		bool lost = !(focused);
HXLINE( 316)		if ((lost == this->focusLost)) {
HXLINE( 316)			return;
            		}
HXLINE( 317)		this->focusLost = lost;
HXLINE( 318)		if (::hx::IsNotNull( this->window )) {
HXLINE( 318)			this->window->resetFrameScheduler();
            		}
HXLINE( 319)		if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::inputs )) {
HXLINE( 319)			::gge::framework::flixel::FlxG_obj::inputs->clearRenderEdges();
            		}
            		else {
HXLINE( 319)			::gge::framework::flixel::FlxG_obj::keys->clearRenderEdges();
HXDLIN( 319)			::gge::framework::flixel::FlxG_obj::mouse->clearRenderEdges();
HXDLIN( 319)			::gge::framework::flixel::FlxG_obj::gamepads->clearRenderEdges();
            		}
HXLINE( 320)		if (lost) {
HXLINE( 321)			if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::signals )) {
HXLINE( 321)				::gge::framework::flixel::FlxG_obj::signals->focusLost->dispatch();
            			}
HXLINE( 322)			 ::gge::framework::flixel::FlxState state = ::gge::framework::flixel::FlxG_obj::state;
HXLINE( 323)			bool _hx_tmp;
HXDLIN( 323)			if (::hx::IsNotNull( state )) {
HXLINE( 323)				_hx_tmp = !(state->destroyed);
            			}
            			else {
HXLINE( 323)				_hx_tmp = false;
            			}
HXDLIN( 323)			if (_hx_tmp) {
HXLINE( 323)				state->onFocusLost();
            			}
            		}
            		else {
HXLINE( 325)			if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::signals )) {
HXLINE( 325)				::gge::framework::flixel::FlxG_obj::signals->focusGained->dispatch();
            			}
HXLINE( 326)			 ::gge::framework::flixel::FlxState state1 = ::gge::framework::flixel::FlxG_obj::state;
HXLINE( 327)			bool _hx_tmp1;
HXDLIN( 327)			if (::hx::IsNotNull( state1 )) {
HXLINE( 327)				_hx_tmp1 = !(state1->destroyed);
            			}
            			else {
HXLINE( 327)				_hx_tmp1 = false;
            			}
HXDLIN( 327)			if (_hx_tmp1) {
HXLINE( 327)				state1->onFocus();
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxGame_obj,applyFocus,(void))

void FlxGame_obj::applyMinimized(bool value){
            	HX_STACKFRAME(&_hx_pos_9de6e60ed50f5546_335_applyMinimized)
HXLINE( 336)		if ((this->minimized == value)) {
HXLINE( 336)			return;
            		}
HXLINE( 337)		this->minimized = value;
HXLINE( 338)		if (::hx::IsNotNull( this->window )) {
HXLINE( 338)			this->window->resetFrameScheduler();
            		}
HXLINE( 339)		if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::inputs )) {
HXLINE( 339)			::gge::framework::flixel::FlxG_obj::inputs->clearRenderEdges();
            		}
            		else {
HXLINE( 339)			::gge::framework::flixel::FlxG_obj::keys->clearRenderEdges();
HXDLIN( 339)			::gge::framework::flixel::FlxG_obj::mouse->clearRenderEdges();
HXDLIN( 339)			::gge::framework::flixel::FlxG_obj::gamepads->clearRenderEdges();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxGame_obj,applyMinimized,(void))

void FlxGame_obj::update(Float deltaTime){
            	HX_GC_STACKFRAME(&_hx_pos_9de6e60ed50f5546_352_update)
HXLINE( 353)		::gge::framework::flixel::FlxG_obj::elapsed = deltaTime;
HXLINE( 354)		bool _hx_tmp;
HXDLIN( 354)		if (!(this->_paused)) {
HXLINE( 354)			if (::gge::framework::flixel::FlxG_obj::autoPause) {
HXLINE( 354)				if (!(this->focusLost)) {
HXLINE( 354)					_hx_tmp = this->minimized;
            				}
            				else {
HXLINE( 354)					_hx_tmp = true;
            				}
            			}
            			else {
HXLINE( 354)				_hx_tmp = false;
            			}
            		}
            		else {
HXLINE( 354)			_hx_tmp = true;
            		}
HXDLIN( 354)		if (_hx_tmp) {
HXLINE( 357)			if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::inputs )) {
HXLINE( 357)				::gge::framework::flixel::FlxG_obj::inputs->update();
            			}
            			else {
HXLINE( 359)				::gge::framework::flixel::FlxG_obj::keys->beginUpdate();
HXLINE( 360)				::gge::framework::flixel::FlxG_obj::mouse->updateSnapshot();
HXLINE( 361)				::gge::framework::flixel::FlxG_obj::gamepads->update();
            			}
HXLINE( 363)			this->processRequests();
HXLINE( 366)			this->manager->flushPendingChanges();
HXLINE( 367)			return;
            		}
HXLINE( 369)		if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::signals )) {
HXLINE( 369)			::gge::framework::flixel::FlxG_obj::signals->preUpdate->dispatch();
            		}
HXLINE( 370)		if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::inputs )) {
HXLINE( 370)			::gge::framework::flixel::FlxG_obj::inputs->update();
            		}
            		else {
HXLINE( 372)			::gge::framework::flixel::FlxG_obj::keys->beginUpdate();
HXLINE( 373)			::gge::framework::flixel::FlxG_obj::mouse->updateSnapshot();
HXLINE( 374)			::gge::framework::flixel::FlxG_obj::gamepads->update();
            		}
HXLINE( 376)		::gge::framework::flixel::tool::FlxTimer_obj::updateAll(deltaTime);
HXLINE( 377)		::gge::framework::flixel::effect::FlxFlicker_obj::updateAll(deltaTime);
HXLINE( 378)		 ::gge::framework::flixel::tween::FlxTweenManager _hx_tmp1;
HXDLIN( 378)		if (::hx::IsNull( ::gge::framework::flixel::tween::FlxTween_obj::_globalManager )) {
HXLINE( 378)			_hx_tmp1 = (::gge::framework::flixel::tween::FlxTween_obj::_globalManager =  ::gge::framework::flixel::tween::FlxTweenManager_obj::__alloc( HX_CTX ));
            		}
            		else {
HXLINE( 378)			_hx_tmp1 = ::gge::framework::flixel::tween::FlxTween_obj::_globalManager;
            		}
HXDLIN( 378)		_hx_tmp1->update(deltaTime);
HXLINE( 379)		::gge::framework::flixel::FlxG_obj::sound->update(deltaTime);
HXLINE( 380)		this->processRequests();
HXLINE( 381)		this->manager->update(deltaTime);
HXLINE( 383)		 ::gge::framework::flixel::FlxState state = ::gge::framework::flixel::FlxG_obj::state;
HXDLIN( 383)		 ::gge::framework::flixel::FlxCamera camera;
HXDLIN( 383)		bool camera1;
HXDLIN( 383)		if (::hx::IsNotNull( state )) {
HXLINE( 383)			camera1 = ::hx::IsNotNull( state->get_camera() );
            		}
            		else {
HXLINE( 383)			camera1 = false;
            		}
HXDLIN( 383)		if (camera1) {
HXLINE( 383)			camera = state->get_camera();
            		}
            		else {
HXLINE( 383)			camera = ::gge::framework::flixel::FlxG_obj::camera;
            		}
HXLINE( 384)		if (::hx::IsNotNull( camera )) {
HXLINE( 384)			camera->update(deltaTime);
            		}
HXLINE( 385)		if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::camera3D )) {
HXLINE( 385)			::gge::framework::flixel::FlxG_obj::camera3D->update(deltaTime);
            		}
HXLINE( 386)		::gge::framework::flixel::FlxG_obj::lights3D->update(deltaTime);
HXLINE( 387)		if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::signals )) {
HXLINE( 387)			::gge::framework::flixel::FlxG_obj::signals->postUpdate->dispatch();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxGame_obj,update,(void))

void FlxGame_obj::renderFrame( ::Dynamic __o_interpolationAlpha, ::Dynamic __o_elapsedSeconds){
            		 ::Dynamic interpolationAlpha = __o_interpolationAlpha;
            		if (::hx::IsNull(__o_interpolationAlpha)) interpolationAlpha = ((Float)1.0);
            		 ::Dynamic elapsedSeconds = __o_elapsedSeconds;
            		if (::hx::IsNull(__o_elapsedSeconds)) elapsedSeconds = ((Float)-1.0);
            	HX_STACKFRAME(&_hx_pos_9de6e60ed50f5546_400_renderFrame)
HXLINE( 401)		Float _hx_tmp;
HXDLIN( 401)		if (::hx::IsGreaterEq( interpolationAlpha,0 )) {
HXLINE( 402)			if (::hx::IsLessEq( interpolationAlpha,1 )) {
HXLINE( 401)				_hx_tmp = ( (Float)(interpolationAlpha) );
            			}
            			else {
HXLINE( 401)				_hx_tmp = ( (Float)(1) );
            			}
            		}
            		else {
HXLINE( 401)			_hx_tmp = ( (Float)(0) );
            		}
HXDLIN( 401)		::gge::framework::flixel::FlxG_obj::interpolationAlpha = _hx_tmp;
HXLINE( 406)		bool _hx_tmp1;
HXDLIN( 406)		if (!(this->minimized)) {
HXLINE( 406)			if (::hx::IsNotNull( this->window )) {
HXLINE( 406)				 ::gge::engine::win32::Window _this = this->window;
HXDLIN( 406)				if ((( (int)(_this->get_handle()) ) == 0)) {
HXLINE( 406)					_hx_tmp1 = false;
            				}
            				else {
HXLINE( 406)					_hx_tmp1 = abiWindowIsMinimized(_this->get_handle());
            				}
            			}
            			else {
HXLINE( 406)				_hx_tmp1 = false;
            			}
            		}
            		else {
HXLINE( 406)			_hx_tmp1 = true;
            		}
HXDLIN( 406)		if (_hx_tmp1) {
HXLINE( 408)			this->lastRenderTimestamp = ::gge::engine::win32::GameTimer_obj::timestampSeconds();
HXLINE( 409)			this->renderTimestampValid = true;
HXLINE( 411)			if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::inputs )) {
HXLINE( 411)				::gge::framework::flixel::FlxG_obj::inputs->clearRenderEdges();
            			}
            			else {
HXLINE( 411)				::gge::framework::flixel::FlxG_obj::keys->clearRenderEdges();
HXDLIN( 411)				::gge::framework::flixel::FlxG_obj::mouse->clearRenderEdges();
HXDLIN( 411)				::gge::framework::flixel::FlxG_obj::gamepads->clearRenderEdges();
            			}
HXLINE( 412)			return;
            		}
HXLINE( 415)		this->updateRenderDrivenStates(this->resolveRenderElapsed(( (Float)(elapsedSeconds) )));
HXLINE( 417)		if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::signals )) {
HXLINE( 417)			::gge::framework::flixel::FlxG_obj::signals->preDraw->dispatch();
            		}
HXLINE( 419)		 ::gge::engine::graphic::Renderer target = this->renderer;
HXLINE( 420)		if (::hx::IsNull( target )) {
HXLINE( 420)			return;
            		}
HXLINE( 422)		int color = ::gge::framework::flixel::FlxG_obj::backgroundColor;
HXLINE( 423)		if ((color != this->appliedClearColor)) {
HXLINE( 429)			target->setClearColor((( (Float)(((color >> 16) & 255)) ) / ( (Float)(255) )),(( (Float)(((color >> 8) & 255)) ) / ( (Float)(255) )),(( (Float)((color & 255)) ) / ( (Float)(255) )),(( (Float)((::hx::UShr(color,24) & 255)) ) / ( (Float)(255) )));
HXLINE( 430)			this->appliedClearColor = color;
            		}
HXLINE( 432)		if (!(target->beginFrame())) {
HXLINE( 432)			return;
            		}
HXLINE( 437)		int deviceGeneration = abiRendererGetDeviceGeneration(target->rawHandle);
HXLINE( 438)		if ((deviceGeneration != this->lastDeviceGeneration)) {
HXLINE( 439)			this->lastDeviceGeneration = deviceGeneration;
HXLINE( 440)			::gge::framework::flixel::FlxG_obj::releaseTextResources();
            		}
HXLINE( 443)		::gge::framework::flixel::FlxG_obj::rendererHandle = target->get_handle();
HXLINE( 444)		 ::gge::framework::flixel::FlxState state = ::gge::framework::flixel::FlxG_obj::state;
HXDLIN( 444)		 ::gge::framework::flixel::FlxCamera camera;
HXDLIN( 444)		bool camera1;
HXDLIN( 444)		if (::hx::IsNotNull( state )) {
HXLINE( 444)			camera1 = ::hx::IsNotNull( state->get_camera() );
            		}
            		else {
HXLINE( 444)			camera1 = false;
            		}
HXDLIN( 444)		if (camera1) {
HXLINE( 444)			camera = state->get_camera();
            		}
            		else {
HXLINE( 444)			camera = ::gge::framework::flixel::FlxG_obj::camera;
            		}
HXLINE( 445)		bool batchOpen = false;
HXLINE( 446)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 447)			if (::hx::IsNotNull( camera )) {
HXLINE( 447)				camera->apply(target);
            			}
HXLINE( 448)			::gge::framework::flixel::FlxG_obj::beginFrameSpriteBatch();
HXLINE( 449)			batchOpen = true;
HXLINE( 450)			 ::gge::framework::game::StateManager _hx_tmp2 = this->manager;
HXDLIN( 450)			_hx_tmp2->draw(target->get_handle());
HXLINE( 453)			::gge::framework::flixel::FlxG_obj::endFrameSpriteBatch();
HXLINE( 454)			batchOpen = false;
HXLINE( 455)			if (::hx::IsNotNull( camera )) {
HXLINE( 455)				camera->resetTransform(target);
            			}
HXLINE( 456)			if (::hx::IsNotNull( camera )) {
HXLINE( 456)				this->drawCameraOverlay(target,camera);
            			}
HXLINE( 457)			target->endFrame();
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 458)				{
HXLINE( 458)					null();
            				}
HXLINE( 461)				if (batchOpen) {
HXLINE( 462)					try {
            						HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 462)						::gge::framework::flixel::FlxG_obj::endFrameSpriteBatch();
            					} catch( ::Dynamic _hx_e) {
            						if (_hx_e.IsClass<  ::Dynamic >() ){
            							HX_STACK_BEGIN_CATCH
            							 ::Dynamic _g1 = _hx_e;
            						}
            						else {
            							HX_STACK_DO_THROW(_hx_e);
            						}
            					}
            				}
HXLINE( 464)				if (::hx::IsNotNull( camera )) {
HXLINE( 465)					try {
            						HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 465)						camera->resetTransform(target);
            					} catch( ::Dynamic _hx_e) {
            						if (_hx_e.IsClass<  ::Dynamic >() ){
            							HX_STACK_BEGIN_CATCH
            							 ::Dynamic _g2 = _hx_e;
            						}
            						else {
            							HX_STACK_DO_THROW(_hx_e);
            						}
            					}
            				}
HXLINE( 467)				try {
            					HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 467)					target->endFrame();
            				} catch( ::Dynamic _hx_e) {
            					if (_hx_e.IsClass<  ::Dynamic >() ){
            						HX_STACK_BEGIN_CATCH
            						 ::Dynamic _g3 = _hx_e;
            					}
            					else {
            						HX_STACK_DO_THROW(_hx_e);
            					}
            				}
HXLINE( 468)				::gge::framework::flixel::FlxG_obj::rendererHandle = ( (::cpp::UInt64)(0) );
HXLINE( 469)				HX_STACK_DO_THROW(_g);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 471)		if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::signals )) {
HXLINE( 471)			::gge::framework::flixel::FlxG_obj::signals->postDraw->dispatch();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxGame_obj,renderFrame,(void))

Float FlxGame_obj::resolveRenderElapsed(Float _hx_explicit){
            	HX_STACKFRAME(&_hx_pos_9de6e60ed50f5546_481_resolveRenderElapsed)
HXLINE( 482)		if ((_hx_explicit >= 0)) {
HXLINE( 482)			return _hx_explicit;
            		}
HXLINE( 484)		Float now = ::gge::engine::win32::GameTimer_obj::timestampSeconds();
HXLINE( 485)		if (!(this->renderTimestampValid)) {
HXLINE( 486)			this->renderTimestampValid = true;
HXLINE( 487)			this->lastRenderTimestamp = now;
HXLINE( 488)			return ( (Float)(0) );
            		}
HXLINE( 491)		Float elapsed = (now - this->lastRenderTimestamp);
HXLINE( 492)		this->lastRenderTimestamp = now;
HXLINE( 493)		bool _hx_tmp;
HXDLIN( 493)		if (::Math_obj::isFinite(elapsed)) {
HXLINE( 493)			_hx_tmp = (elapsed < 0);
            		}
            		else {
HXLINE( 493)			_hx_tmp = true;
            		}
HXDLIN( 493)		if (_hx_tmp) {
HXLINE( 493)			return ( (Float)(0) );
            		}
HXLINE( 494)		if ((elapsed > ((Float)0.25))) {
HXLINE( 494)			return ((Float)0.25);
            		}
            		else {
HXLINE( 494)			return elapsed;
            		}
HXDLIN( 494)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxGame_obj,resolveRenderElapsed,return )

void FlxGame_obj::updateRenderDrivenStates(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_9de6e60ed50f5546_501_updateRenderDrivenStates)
HXLINE( 502)		 ::gge::framework::flixel::FlxState state = ::gge::framework::flixel::FlxG_obj::state;
HXLINE( 503)		 ::gge::framework::flixel::FlxState parent = null();
HXLINE( 504)		 ::gge::framework::flixel::FlxSubState sub = null();
HXLINE( 506)		bool _hx_tmp;
HXDLIN( 506)		if (::hx::IsNotNull( state )) {
HXLINE( 506)			_hx_tmp = !(state->destroyed);
            		}
            		else {
HXLINE( 506)			_hx_tmp = false;
            		}
HXDLIN( 506)		if (_hx_tmp) {
HXLINE( 507)			 ::gge::framework::flixel::FlxSubState activeSub = state->subState;
HXLINE( 508)			bool _hx_tmp1;
HXDLIN( 508)			if (!(state->tpsAffected)) {
HXLINE( 508)				if (::hx::IsNotNull( activeSub )) {
HXLINE( 508)					if (::hx::IsNotNull( activeSub->nativeState )) {
HXLINE( 508)						::cpp::UInt64 current = activeSub->nativeState->activeHandle();
HXDLIN( 508)						if ((( (int)(current) ) != 0)) {
HXLINE( 508)							_hx_tmp1 = abiGameStateGetPersistentUpdate(current);
            						}
            						else {
HXLINE( 508)							_hx_tmp1 = false;
            						}
            					}
            					else {
HXLINE( 508)						_hx_tmp1 = false;
            					}
            				}
            				else {
HXLINE( 508)					_hx_tmp1 = true;
            				}
            			}
            			else {
HXLINE( 508)				_hx_tmp1 = false;
            			}
HXDLIN( 508)			if (_hx_tmp1) {
HXLINE( 508)				parent = state;
            			}
HXLINE( 509)			bool _hx_tmp2;
HXDLIN( 509)			bool _hx_tmp3;
HXDLIN( 509)			if (::hx::IsNotNull( activeSub )) {
HXLINE( 509)				_hx_tmp3 = !(activeSub->tpsAffected);
            			}
            			else {
HXLINE( 509)				_hx_tmp3 = false;
            			}
HXDLIN( 509)			if (_hx_tmp3) {
HXLINE( 509)				_hx_tmp2 = !(activeSub->destroyed);
            			}
            			else {
HXLINE( 509)				_hx_tmp2 = false;
            			}
HXDLIN( 509)			if (_hx_tmp2) {
HXLINE( 509)				sub = activeSub;
            			}
            		}
HXLINE( 512)		bool _hx_tmp4;
HXDLIN( 512)		if (::hx::IsNull( parent )) {
HXLINE( 512)			_hx_tmp4 = ::hx::IsNull( sub );
            		}
            		else {
HXLINE( 512)			_hx_tmp4 = false;
            		}
HXDLIN( 512)		if (_hx_tmp4) {
HXLINE( 513)			::gge::framework::flixel::FlxG_obj::inputs->clearRenderEdges();
HXLINE( 514)			return;
            		}
HXLINE( 518)		::gge::framework::flixel::FlxG_obj::inputs->beginRenderUpdate();
HXLINE( 519)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 520)			if (::hx::IsNotNull( parent )) {
HXLINE( 520)				parent->renderUpdate(elapsed);
            			}
HXLINE( 521)			bool _hx_tmp5;
HXDLIN( 521)			if (::hx::IsNotNull( sub )) {
HXLINE( 521)				_hx_tmp5 = !(sub->destroyed);
            			}
            			else {
HXLINE( 521)				_hx_tmp5 = false;
            			}
HXDLIN( 521)			if (_hx_tmp5) {
HXLINE( 521)				sub->renderUpdate(elapsed);
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 522)				{
HXLINE( 522)					null();
            				}
HXLINE( 523)				::gge::framework::flixel::FlxG_obj::inputs->endRenderUpdate();
HXLINE( 524)				HX_STACK_DO_THROW(_g);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 526)		::gge::framework::flixel::FlxG_obj::inputs->endRenderUpdate();
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxGame_obj,updateRenderDrivenStates,(void))

void FlxGame_obj::applyViewport(int clientWidth,int clientHeight){
            	HX_STACKFRAME(&_hx_pos_9de6e60ed50f5546_536_applyViewport)
HXLINE( 537)		::gge::framework::flixel::FlxG_obj::clientWidth = clientWidth;
HXLINE( 538)		::gge::framework::flixel::FlxG_obj::clientHeight = clientHeight;
HXLINE( 540)		if (!(this->letterbox)) {
HXLINE( 541)			::gge::framework::flixel::FlxG_obj::width = clientWidth;
HXLINE( 542)			::gge::framework::flixel::FlxG_obj::height = clientHeight;
HXLINE( 543)			::gge::framework::flixel::FlxG_obj::scale = ( (Float)(1) );
HXLINE( 544)			::gge::framework::flixel::FlxG_obj::offsetX = ( (Float)(0) );
HXLINE( 545)			::gge::framework::flixel::FlxG_obj::offsetY = ( (Float)(0) );
            		}
            		else {
HXLINE( 547)			int logicalWidth;
HXDLIN( 547)			if ((this->stageWidth > 0)) {
HXLINE( 547)				logicalWidth = this->stageWidth;
            			}
            			else {
HXLINE( 547)				logicalWidth = ::gge::framework::flixel::FlxG_obj::width;
            			}
HXLINE( 548)			int logicalHeight;
HXDLIN( 548)			if ((this->stageHeight > 0)) {
HXLINE( 548)				logicalHeight = this->stageHeight;
            			}
            			else {
HXLINE( 548)				logicalHeight = ::gge::framework::flixel::FlxG_obj::height;
            			}
HXLINE( 549)			::gge::framework::flixel::FlxG_obj::width = logicalWidth;
HXLINE( 550)			::gge::framework::flixel::FlxG_obj::height = logicalHeight;
HXLINE( 554)			::gge::framework::flixel::FlxG_obj::computeLetterbox(clientWidth,clientHeight,logicalWidth,logicalHeight);
            		}
HXLINE( 559)		{
HXLINE( 559)			int _g = 0;
HXDLIN( 559)			::Array< ::Dynamic> _g1 = ::gge::framework::flixel::FlxG_obj::cameras->_cameras;
HXDLIN( 559)			while((_g < _g1->length)){
HXLINE( 559)				 ::gge::framework::flixel::FlxCamera camera = _g1->__get(_g).StaticCast<  ::gge::framework::flixel::FlxCamera >();
HXDLIN( 559)				_g = (_g + 1);
HXLINE( 560)				if (::hx::IsNotNull( camera )) {
HXLINE( 560)					camera->resize(::gge::framework::flixel::FlxG_obj::width,::gge::framework::flixel::FlxG_obj::height);
            				}
            			}
            		}
HXLINE( 562)		if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::camera3D )) {
HXLINE( 562)			::gge::framework::flixel::FlxG_obj::camera3D->resize(::gge::framework::flixel::FlxG_obj::width,::gge::framework::flixel::FlxG_obj::height,null(),null());
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxGame_obj,applyViewport,(void))

void FlxGame_obj::drawCameraOverlay( ::gge::engine::graphic::Renderer target, ::gge::framework::flixel::FlxCamera camera){
            	HX_STACKFRAME(&_hx_pos_9de6e60ed50f5546_572_drawCameraOverlay)
HXLINE( 573)		Float alpha = camera->overlayAlpha;
HXLINE( 574)		if ((alpha <= 0)) {
HXLINE( 574)			return;
            		}
HXLINE( 576)		int color = (camera->overlayColor & 16777215);
HXLINE( 577)		::cpp::UInt64 brush = ::gge::framework::flixel::FlxG_obj::acquireTextBrush((color | (::Std_obj::_hx_int((::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(1) ),alpha)) * ( (Float)(255) ))) << 24)));
HXLINE( 578)		if ((( (int)(brush) ) == 0)) {
HXLINE( 578)			return;
            		}
HXLINE( 580)		Float scale = ::gge::framework::flixel::FlxG_obj::scale;
HXLINE( 581)		Float left = ::gge::framework::flixel::FlxG_obj::offsetX;
HXLINE( 582)		Float top = ::gge::framework::flixel::FlxG_obj::offsetY;
HXLINE( 585)		target->fillRectangle(brush,left,top,(left + (( (Float)(::gge::framework::flixel::FlxG_obj::width) ) * scale)),(top + (( (Float)(::gge::framework::flixel::FlxG_obj::height) ) * scale)));
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxGame_obj,drawCameraOverlay,(void))

void FlxGame_obj::safeUpdate(Float deltaTime){
            	HX_STACKFRAME(&_hx_pos_9de6e60ed50f5546_590_safeUpdate)
HXDLIN( 590)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 591)			this->update(deltaTime);
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 592)				{
HXLINE( 592)					null();
            				}
HXLINE( 593)				this->reportFrameError(HX_("update",09,86,05,87),_g);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxGame_obj,safeUpdate,(void))

bool FlxGame_obj::safeRender(Float interpolationAlpha){
            	HX_STACKFRAME(&_hx_pos_9de6e60ed50f5546_599_safeRender)
HXDLIN( 599)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 600)			this->renderFrame(interpolationAlpha,null());
HXLINE( 601)			return true;
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 602)				{
HXLINE( 602)					null();
            				}
HXLINE( 603)				this->reportFrameError(HX_("render",56,6b,29,05),_g);
HXLINE( 604)				return true;
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 599)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxGame_obj,safeRender,return )

void FlxGame_obj::safeResize(int clientWidth,int clientHeight){
            	HX_STACKFRAME(&_hx_pos_9de6e60ed50f5546_610_safeResize)
HXDLIN( 610)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 611)			this->applyViewport(clientWidth,clientHeight);
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 612)				{
HXLINE( 612)					null();
            				}
HXLINE( 613)				this->reportFrameError(HX_("resize",f4,59,7b,08),_g);
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxGame_obj,safeResize,(void))

void FlxGame_obj::reportFrameError(::String phase, ::Dynamic error){
            	HX_STACKFRAME(&_hx_pos_9de6e60ed50f5546_634_reportFrameError)
HXLINE( 635)		if ((this->frameErrorCount >= 8)) {
HXLINE( 635)			return;
            		}
HXLINE( 636)		this->frameErrorCount++;
HXLINE( 638)		::String text = ::Std_obj::string(error);
HXLINE( 639)		this->lastFrameError = (((HX_("[",5b,00,00,00) + phase) + HX_("] ",23,51,00,00)) + text);
HXLINE( 640)		::Sys_obj::println((((HX_("FlxGame: ",0a,81,e8,d2) + phase) + HX_W(u" \u9636\u6bb5\u629b\u51fa\u5f02\u5e38 -> ",17d0,b47a)) + text));
HXLINE( 642)		::String stack = ::haxe::_CallStack::CallStack_Impl__obj::toString(::haxe::_CallStack::CallStack_Impl__obj::exceptionStack(null()));
HXLINE( 643)		if ((stack.length > 0)) {
HXLINE( 643)			::Sys_obj::println(stack);
            		}
HXLINE( 644)		::Sys_obj::_hx_stdout()->flush();
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxGame_obj,reportFrameError,(void))

void FlxGame_obj::setFramerate( ::Dynamic tps, ::Dynamic fps){
            	HX_STACKFRAME(&_hx_pos_9de6e60ed50f5546_658_setFramerate)
HXLINE( 659)		bool _hx_tmp;
HXDLIN( 659)		bool _hx_tmp1;
HXDLIN( 659)		if (::hx::IsNotNull( tps )) {
HXLINE( 659)			_hx_tmp1 = ::Math_obj::isFinite(( (Float)(tps) ));
            		}
            		else {
HXLINE( 659)			_hx_tmp1 = false;
            		}
HXDLIN( 659)		if (_hx_tmp1) {
HXLINE( 659)			_hx_tmp = ::hx::IsGreater( tps,0 );
            		}
            		else {
HXLINE( 659)			_hx_tmp = false;
            		}
HXDLIN( 659)		if (_hx_tmp) {
HXLINE( 659)			this->updateFramerate = ( (Float)(tps) );
            		}
HXLINE( 660)		bool _hx_tmp2;
HXDLIN( 660)		bool _hx_tmp3;
HXDLIN( 660)		if (::hx::IsNotNull( fps )) {
HXLINE( 660)			_hx_tmp3 = ::Math_obj::isFinite(( (Float)(fps) ));
            		}
            		else {
HXLINE( 660)			_hx_tmp3 = false;
            		}
HXDLIN( 660)		if (_hx_tmp3) {
HXLINE( 660)			_hx_tmp2 = ::hx::IsGreater( fps,0 );
            		}
            		else {
HXLINE( 660)			_hx_tmp2 = false;
            		}
HXDLIN( 660)		if (_hx_tmp2) {
HXLINE( 660)			this->drawFramerate = ( (Float)(fps) );
            		}
HXLINE( 661)		this->syncFramerateGlobals();
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxGame_obj,setFramerate,(void))

void FlxGame_obj::shutdown(){
            	HX_STACKFRAME(&_hx_pos_9de6e60ed50f5546_665_shutdown)
HXLINE( 666)		this->running = false;
HXLINE( 668)		::gge::framework::flixel::tool::FlxTimer_obj::cancelAll();
HXLINE( 669)		::gge::framework::flixel::effect::FlxFlicker_obj::clearAll();
HXLINE( 670)		::gge::framework::flixel::tween::FlxTween_obj::releaseGlobalManager();
HXLINE( 671)		::gge::framework::flixel::FlxG_obj::sound->destroy(true);
HXLINE( 672)		::gge::framework::flixel::FlxG_obj::releaseTextResources();
HXLINE( 674)		if (::hx::IsNotNull( this->window )) {
HXLINE( 675)			this->window->onUpdate = null();
HXLINE( 676)			this->window->onRender = null();
HXLINE( 677)			this->window->onResize = null();
HXLINE( 678)			this->window->onDpiChanged = null();
HXLINE( 679)			this->window->destroy();
HXLINE( 680)			this->window = null();
            		}
HXLINE( 683)		this->renderer = null();
HXLINE( 684)		this->started = false;
HXLINE( 685)		this->lastDeviceGeneration = -1;
HXLINE( 686)		this->renderTimestampValid = false;
HXLINE( 687)		this->lastRenderTimestamp = ( (Float)(0) );
HXLINE( 688)		this->_paused = false;
HXLINE( 689)		this->focusLost = false;
HXLINE( 690)		this->minimized = false;
HXLINE( 693)		if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::pendingState )) {
HXLINE( 694)			::gge::framework::flixel::FlxG_obj::pendingState->destroy();
HXLINE( 695)			::gge::framework::flixel::FlxG_obj::pendingState = null();
            		}
HXLINE( 697)		if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::pendingSubState )) {
HXLINE( 698)			::gge::framework::flixel::FlxG_obj::pendingSubState->destroy();
HXLINE( 699)			::gge::framework::flixel::FlxG_obj::pendingSubState = null();
            		}
HXLINE( 701)		::gge::framework::flixel::FlxG_obj::closeSubStateRequested = false;
HXLINE( 703)		if (::hx::IsNotNull( this->manager )) {
HXLINE( 703)			this->manager->destroy();
            		}
HXLINE( 706)		bool _hx_tmp;
HXDLIN( 706)		bool _hx_tmp1;
HXDLIN( 706)		if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::save )) {
HXLINE( 706)			_hx_tmp1 = ::gge::framework::flixel::FlxG_obj::save->get_isBound();
            		}
            		else {
HXLINE( 706)			_hx_tmp1 = false;
            		}
HXDLIN( 706)		if (_hx_tmp1) {
HXLINE( 706)			_hx_tmp = !(::gge::framework::flixel::FlxG_obj::save->isEmpty());
            		}
            		else {
HXLINE( 706)			_hx_tmp = false;
            		}
HXDLIN( 706)		if (_hx_tmp) {
HXLINE( 706)			::gge::framework::flixel::FlxG_obj::save->flush();
            		}
HXLINE( 708)		::gge::framework::flixel::FlxG_obj::cameras->destroy();
HXLINE( 709)		::gge::framework::flixel::FlxG_obj::camera = null();
HXLINE( 710)		if (::hx::IsNotNull( ::gge::framework::flixel::FlxG_obj::camera3D )) {
HXLINE( 711)			::gge::framework::flixel::FlxG_obj::camera3D->destroy();
HXLINE( 712)			::gge::framework::flixel::FlxG_obj::camera3D = null();
            		}
HXLINE( 714)		::gge::framework::flixel::FlxG_obj::lights3D->destroyMembers();
HXLINE( 716)		::gge::framework::flixel::FlxG_obj::renderer = null();
HXLINE( 717)		::gge::framework::flixel::FlxG_obj::rendererHandle = ( (::cpp::UInt64)(0) );
HXLINE( 718)		::gge::framework::flixel::FlxG_obj::state = null();
HXLINE( 719)		if (::hx::IsInstanceEq( ::gge::framework::flixel::FlxG_obj::game,::hx::ObjectPtr<OBJ_>(this) )) {
HXLINE( 719)			::gge::framework::flixel::FlxG_obj::game = null();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxGame_obj,shutdown,(void))

void FlxGame_obj::syncFramerateGlobals(){
            	HX_STACKFRAME(&_hx_pos_9de6e60ed50f5546_740_syncFramerateGlobals)
HXLINE( 741)		int tps = ::Std_obj::_hx_int(::gge::framework::flixel::FlxGame_obj::sanitizeRate(this->updateFramerate,this->targetFPS));
HXLINE( 742)		int fps = ::Std_obj::_hx_int(::gge::framework::flixel::FlxGame_obj::sanitizeRate(this->drawFramerate,this->targetFPS));
HXLINE( 743)		bool _hx_tmp;
HXDLIN( 743)		if ((tps == ::gge::framework::flixel::FlxG_obj::_updateFramerate)) {
HXLINE( 743)			_hx_tmp = (fps != ::gge::framework::flixel::FlxG_obj::_drawFramerate);
            		}
            		else {
HXLINE( 743)			_hx_tmp = true;
            		}
HXDLIN( 743)		if (_hx_tmp) {
HXLINE( 744)			::gge::framework::flixel::FlxG_obj::syncFramerates(tps,fps);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxGame_obj,syncFramerateGlobals,(void))

void FlxGame_obj::processRequests(){
            	HX_GC_STACKFRAME(&_hx_pos_9de6e60ed50f5546_748_processRequests)
HXLINE( 749)		 ::gge::framework::flixel::FlxState nextState = ::gge::framework::flixel::FlxG_obj::pendingState;
HXLINE( 750)		if (::hx::IsNotNull( nextState )) {
HXLINE( 751)			::gge::framework::flixel::FlxG_obj::pendingState = null();
HXLINE( 755)			 ::gge::framework::flixel::FlxState staleSubState = ::gge::framework::flixel::FlxG_obj::pendingSubState;
HXLINE( 756)			::gge::framework::flixel::FlxG_obj::pendingSubState = null();
HXLINE( 757)			::gge::framework::flixel::FlxG_obj::closeSubStateRequested = false;
HXLINE( 758)			if (::hx::IsNotNull( staleSubState )) {
HXLINE( 759)				this->notifyOwnerSubStateClosed(staleSubState);
HXLINE( 760)				if (!(staleSubState->destroyed)) {
HXLINE( 760)					staleSubState->destroy();
            				}
            			}
HXLINE( 764)			 ::gge::framework::flixel::tween::FlxTweenManager _hx_tmp;
HXDLIN( 764)			if (::hx::IsNull( ::gge::framework::flixel::tween::FlxTween_obj::_globalManager )) {
HXLINE( 764)				_hx_tmp = (::gge::framework::flixel::tween::FlxTween_obj::_globalManager =  ::gge::framework::flixel::tween::FlxTweenManager_obj::__alloc( HX_CTX ));
            			}
            			else {
HXLINE( 764)				_hx_tmp = ::gge::framework::flixel::tween::FlxTween_obj::_globalManager;
            			}
HXDLIN( 764)			_hx_tmp->clear();
HXLINE( 766)			::gge::framework::flixel::FlxG_obj::inputs->clearRenderEdges();
HXLINE( 768)			if (this->manager->switchTo(nextState->nativeState)) {
HXLINE( 769)				::gge::framework::flixel::FlxG_obj::state = nextState;
            			}
            			else {
HXLINE( 771)				nextState->destroy();
            			}
            		}
HXLINE( 777)		if (::gge::framework::flixel::FlxG_obj::closeSubStateRequested) {
HXLINE( 778)			::gge::framework::flixel::FlxG_obj::closeSubStateRequested = false;
HXLINE( 779)			 ::gge::framework::flixel::FlxState pending = ::gge::framework::flixel::FlxG_obj::pendingSubState;
HXLINE( 780)			if (::hx::IsNotNull( pending )) {
HXLINE( 781)				::gge::framework::flixel::FlxG_obj::pendingSubState = null();
HXLINE( 782)				this->notifyOwnerSubStateClosed(pending);
HXLINE( 783)				if (!(pending->destroyed)) {
HXLINE( 783)					pending->destroy();
            				}
            			}
HXLINE( 785)			 ::gge::framework::flixel::FlxState state = ::gge::framework::flixel::FlxG_obj::state;
HXLINE( 786)			bool _hx_tmp1;
HXDLIN( 786)			bool _hx_tmp2;
HXDLIN( 786)			if (::hx::IsNotNull( state )) {
HXLINE( 786)				_hx_tmp2 = ::hx::IsNotNull( state->subState );
            			}
            			else {
HXLINE( 786)				_hx_tmp2 = false;
            			}
HXDLIN( 786)			if (_hx_tmp2) {
HXLINE( 786)				_hx_tmp1 = ::hx::IsInstanceNotEq( state->subState,pending );
            			}
            			else {
HXLINE( 786)				_hx_tmp1 = false;
            			}
HXDLIN( 786)			if (_hx_tmp1) {
HXLINE( 787)				state->notifySubStateClosed(state->subState);
            			}
HXLINE( 789)			this->manager->closeSubState();
            		}
HXLINE( 792)		 ::gge::framework::flixel::FlxState subState = ::gge::framework::flixel::FlxG_obj::pendingSubState;
HXLINE( 793)		if (::hx::IsNotNull( subState )) {
HXLINE( 794)			::gge::framework::flixel::FlxG_obj::pendingSubState = null();
HXLINE( 795)			 ::gge::framework::flixel::FlxState flxState;
HXDLIN( 795)			if (::Std_obj::isOfType(subState,::hx::ClassOf< ::gge::framework::flixel::FlxState >())) {
HXLINE( 795)				flxState = subState;
            			}
            			else {
HXLINE( 795)				flxState = null();
            			}
HXLINE( 796)			 ::gge::framework::game::GameState native;
HXDLIN( 796)			if (::hx::IsNotNull( flxState )) {
HXLINE( 796)				native = flxState->nativeState;
            			}
            			else {
HXLINE( 796)				native = null();
            			}
HXLINE( 797)			bool opened = false;
HXLINE( 798)			bool _hx_tmp3;
HXDLIN( 798)			if (::hx::IsNotNull( native )) {
HXLINE( 798)				_hx_tmp3 = (( (int)(native->handle) ) != 0);
            			}
            			else {
HXLINE( 798)				_hx_tmp3 = false;
            			}
HXDLIN( 798)			if (_hx_tmp3) {
HXLINE( 799)				opened = this->manager->openSubState(native);
            			}
HXLINE( 801)			if (!(opened)) {
HXLINE( 802)				this->notifyOwnerSubStateClosed(subState);
HXLINE( 804)				bool managed;
HXDLIN( 804)				bool managed1;
HXDLIN( 804)				bool managed2;
HXDLIN( 804)				if (::hx::IsNotNull( flxState )) {
HXLINE( 804)					managed2 = ::hx::IsNotNull( flxState->nativeState );
            				}
            				else {
HXLINE( 804)					managed2 = false;
            				}
HXDLIN( 804)				if (managed2) {
HXLINE( 804)					managed1 = (( (int)(flxState->nativeState->handle) ) != 0);
            				}
            				else {
HXLINE( 804)					managed1 = false;
            				}
HXDLIN( 804)				if (managed1) {
HXLINE( 804)					managed = this->manager->isManaged(flxState->nativeState);
            				}
            				else {
HXLINE( 804)					managed = false;
            				}
HXLINE( 806)				bool _hx_tmp4;
HXDLIN( 806)				if (!(managed)) {
HXLINE( 806)					_hx_tmp4 = !(subState->destroyed);
            				}
            				else {
HXLINE( 806)					_hx_tmp4 = false;
            				}
HXDLIN( 806)				if (_hx_tmp4) {
HXLINE( 806)					subState->destroy();
            				}
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxGame_obj,processRequests,(void))

void FlxGame_obj::notifyOwnerSubStateClosed( ::gge::framework::flixel::FlxState state){
            	HX_STACKFRAME(&_hx_pos_9de6e60ed50f5546_812_notifyOwnerSubStateClosed)
HXLINE( 813)		bool _hx_tmp;
HXDLIN( 813)		if (::hx::IsNotNull( state )) {
HXLINE( 813)			_hx_tmp = !(::Std_obj::isOfType(state,::hx::ClassOf< ::gge::framework::flixel::FlxSubState >()));
            		}
            		else {
HXLINE( 813)			_hx_tmp = true;
            		}
HXDLIN( 813)		if (_hx_tmp) {
HXLINE( 813)			return;
            		}
HXLINE( 814)		 ::gge::framework::flixel::FlxSubState sub = ( ( ::gge::framework::flixel::FlxSubState)(state) );
HXLINE( 815)		 ::gge::framework::flixel::FlxState owner = sub->_parentState;
HXLINE( 816)		if (::hx::IsNotNull( owner )) {
HXLINE( 816)			owner->notifySubStateClosed(sub);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxGame_obj,notifyOwnerSubStateClosed,(void))

::String FlxGame_obj::defaultTitle(){
            	HX_STACKFRAME(&_hx_pos_9de6e60ed50f5546_225_defaultTitle)
HXDLIN( 225)		return HX_("Gensokyo General Engine",45,a4,90,49);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(FlxGame_obj,defaultTitle,return )

 ::gge::framework::flixel::FlxState FlxGame_obj::resolveState( ::Dynamic value){
            	HX_STACKFRAME(&_hx_pos_9de6e60ed50f5546_723_resolveState)
HXLINE( 724)		if (::hx::IsNull( value )) {
HXLINE( 724)			return null();
            		}
HXLINE( 725)		if (::Std_obj::isOfType(value,::hx::ClassOf< ::gge::framework::flixel::FlxState >())) {
HXLINE( 725)			return ( ( ::gge::framework::flixel::FlxState)(value) );
            		}
HXLINE( 726)		if (::Std_obj::isOfType(value,::hx::ClassOf< ::hx::Class >())) {
HXLINE( 727)			 ::Dynamic created = ::Type_obj::createInstance(value,::cpp::VirtualArray_obj::__new(0));
HXLINE( 728)			if (::Std_obj::isOfType(created,::hx::ClassOf< ::gge::framework::flixel::FlxState >())) {
HXLINE( 728)				return ( ( ::gge::framework::flixel::FlxState)(created) );
            			}
            			else {
HXLINE( 728)				return null();
            			}
            		}
HXLINE( 730)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxGame_obj,resolveState,return )

Float FlxGame_obj::sanitizeRate(Float value,Float fallback){
            	HX_STACKFRAME(&_hx_pos_9de6e60ed50f5546_734_sanitizeRate)
HXLINE( 735)		bool _hx_tmp;
HXDLIN( 735)		if (::Math_obj::isFinite(value)) {
HXLINE( 735)			_hx_tmp = (value > 0);
            		}
            		else {
HXLINE( 735)			_hx_tmp = false;
            		}
HXDLIN( 735)		if (_hx_tmp) {
HXLINE( 735)			return value;
            		}
HXLINE( 736)		bool _hx_tmp1;
HXDLIN( 736)		if (::Math_obj::isFinite(fallback)) {
HXLINE( 736)			_hx_tmp1 = (fallback > 0);
            		}
            		else {
HXLINE( 736)			_hx_tmp1 = false;
            		}
HXDLIN( 736)		if (_hx_tmp1) {
HXLINE( 736)			return fallback;
            		}
            		else {
HXLINE( 736)			return ( (Float)(60) );
            		}
HXDLIN( 736)		return ((Float)0.);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxGame_obj,sanitizeRate,return )


::hx::ObjectPtr< FlxGame_obj > FlxGame_obj::__new(int width,int height, ::Dynamic initialStateOrClass,::String title, ::Dynamic __o_targetFPS) {
	::hx::ObjectPtr< FlxGame_obj > __this = new FlxGame_obj();
	__this->__construct(width,height,initialStateOrClass,title,__o_targetFPS);
	return __this;
}

::hx::ObjectPtr< FlxGame_obj > FlxGame_obj::__alloc(::hx::Ctx *_hx_ctx,int width,int height, ::Dynamic initialStateOrClass,::String title, ::Dynamic __o_targetFPS) {
	FlxGame_obj *__this = (FlxGame_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxGame_obj), true, "gge.framework.flixel.FlxGame"));
	*(void **)__this = FlxGame_obj::_hx_vtable;
	__this->__construct(width,height,initialStateOrClass,title,__o_targetFPS);
	return __this;
}

FlxGame_obj::FlxGame_obj()
{
}

void FlxGame_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxGame);
	HX_MARK_MEMBER_NAME(title,"title");
	HX_MARK_MEMBER_NAME(targetFPS,"targetFPS");
	HX_MARK_MEMBER_NAME(updateFramerate,"updateFramerate");
	HX_MARK_MEMBER_NAME(drawFramerate,"drawFramerate");
	HX_MARK_MEMBER_NAME(focusLostFramerate,"focusLostFramerate");
	HX_MARK_MEMBER_NAME(focusLost,"focusLost");
	HX_MARK_MEMBER_NAME(minimized,"minimized");
	HX_MARK_MEMBER_NAME(_paused,"_paused");
	HX_MARK_MEMBER_NAME(letterbox,"letterbox");
	HX_MARK_MEMBER_NAME(stageWidth,"stageWidth");
	HX_MARK_MEMBER_NAME(stageHeight,"stageHeight");
	HX_MARK_MEMBER_NAME(manager,"manager");
	HX_MARK_MEMBER_NAME(window,"window");
	HX_MARK_MEMBER_NAME(renderer,"renderer");
	HX_MARK_MEMBER_NAME(initialState,"initialState");
	HX_MARK_MEMBER_NAME(started,"started");
	HX_MARK_MEMBER_NAME(running,"running");
	HX_MARK_MEMBER_NAME(lastFrameError,"lastFrameError");
	HX_MARK_MEMBER_NAME(frameErrorCount,"frameErrorCount");
	HX_MARK_MEMBER_NAME(appliedClearColor,"appliedClearColor");
	HX_MARK_MEMBER_NAME(lastDeviceGeneration,"lastDeviceGeneration");
	HX_MARK_MEMBER_NAME(lastRenderTimestamp,"lastRenderTimestamp");
	HX_MARK_MEMBER_NAME(renderTimestampValid,"renderTimestampValid");
	HX_MARK_END_CLASS();
}

void FlxGame_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(title,"title");
	HX_VISIT_MEMBER_NAME(targetFPS,"targetFPS");
	HX_VISIT_MEMBER_NAME(updateFramerate,"updateFramerate");
	HX_VISIT_MEMBER_NAME(drawFramerate,"drawFramerate");
	HX_VISIT_MEMBER_NAME(focusLostFramerate,"focusLostFramerate");
	HX_VISIT_MEMBER_NAME(focusLost,"focusLost");
	HX_VISIT_MEMBER_NAME(minimized,"minimized");
	HX_VISIT_MEMBER_NAME(_paused,"_paused");
	HX_VISIT_MEMBER_NAME(letterbox,"letterbox");
	HX_VISIT_MEMBER_NAME(stageWidth,"stageWidth");
	HX_VISIT_MEMBER_NAME(stageHeight,"stageHeight");
	HX_VISIT_MEMBER_NAME(manager,"manager");
	HX_VISIT_MEMBER_NAME(window,"window");
	HX_VISIT_MEMBER_NAME(renderer,"renderer");
	HX_VISIT_MEMBER_NAME(initialState,"initialState");
	HX_VISIT_MEMBER_NAME(started,"started");
	HX_VISIT_MEMBER_NAME(running,"running");
	HX_VISIT_MEMBER_NAME(lastFrameError,"lastFrameError");
	HX_VISIT_MEMBER_NAME(frameErrorCount,"frameErrorCount");
	HX_VISIT_MEMBER_NAME(appliedClearColor,"appliedClearColor");
	HX_VISIT_MEMBER_NAME(lastDeviceGeneration,"lastDeviceGeneration");
	HX_VISIT_MEMBER_NAME(lastRenderTimestamp,"lastRenderTimestamp");
	HX_VISIT_MEMBER_NAME(renderTimestampValid,"renderTimestampValid");
}

::hx::Val FlxGame_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"run") ) { return ::hx::Val( run_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"title") ) { return ::hx::Val( title ); }
		if (HX_FIELD_EQ(inName,"start") ) { return ::hx::Val( start_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"window") ) { return ::hx::Val( window ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"_paused") ) { return ::hx::Val( _paused ); }
		if (HX_FIELD_EQ(inName,"manager") ) { return ::hx::Val( manager ); }
		if (HX_FIELD_EQ(inName,"started") ) { return ::hx::Val( started ); }
		if (HX_FIELD_EQ(inName,"running") ) { return ::hx::Val( running ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"renderer") ) { return ::hx::Val( renderer ); }
		if (HX_FIELD_EQ(inName,"shutdown") ) { return ::hx::Val( shutdown_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"targetFPS") ) { return ::hx::Val( targetFPS ); }
		if (HX_FIELD_EQ(inName,"focusLost") ) { return ::hx::Val( focusLost ); }
		if (HX_FIELD_EQ(inName,"minimized") ) { return ::hx::Val( minimized ); }
		if (HX_FIELD_EQ(inName,"letterbox") ) { return ::hx::Val( letterbox ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"stageWidth") ) { return ::hx::Val( stageWidth ); }
		if (HX_FIELD_EQ(inName,"applyFocus") ) { return ::hx::Val( applyFocus_dyn() ); }
		if (HX_FIELD_EQ(inName,"safeUpdate") ) { return ::hx::Val( safeUpdate_dyn() ); }
		if (HX_FIELD_EQ(inName,"safeRender") ) { return ::hx::Val( safeRender_dyn() ); }
		if (HX_FIELD_EQ(inName,"safeResize") ) { return ::hx::Val( safeResize_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"stageHeight") ) { return ::hx::Val( stageHeight ); }
		if (HX_FIELD_EQ(inName,"renderFrame") ) { return ::hx::Val( renderFrame_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"initialState") ) { return ::hx::Val( initialState ); }
		if (HX_FIELD_EQ(inName,"setFramerate") ) { return ::hx::Val( setFramerate_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"drawFramerate") ) { return ::hx::Val( drawFramerate ); }
		if (HX_FIELD_EQ(inName,"applyViewport") ) { return ::hx::Val( applyViewport_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"lastFrameError") ) { return ::hx::Val( lastFrameError ); }
		if (HX_FIELD_EQ(inName,"applyMinimized") ) { return ::hx::Val( applyMinimized_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"updateFramerate") ) { return ::hx::Val( updateFramerate ); }
		if (HX_FIELD_EQ(inName,"frameErrorCount") ) { return ::hx::Val( frameErrorCount ); }
		if (HX_FIELD_EQ(inName,"processRequests") ) { return ::hx::Val( processRequests_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"reportFrameError") ) { return ::hx::Val( reportFrameError_dyn() ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"appliedClearColor") ) { return ::hx::Val( appliedClearColor ); }
		if (HX_FIELD_EQ(inName,"drawCameraOverlay") ) { return ::hx::Val( drawCameraOverlay_dyn() ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"focusLostFramerate") ) { return ::hx::Val( focusLostFramerate ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"lastRenderTimestamp") ) { return ::hx::Val( lastRenderTimestamp ); }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"lastDeviceGeneration") ) { return ::hx::Val( lastDeviceGeneration ); }
		if (HX_FIELD_EQ(inName,"renderTimestampValid") ) { return ::hx::Val( renderTimestampValid ); }
		if (HX_FIELD_EQ(inName,"rollbackConstruction") ) { return ::hx::Val( rollbackConstruction_dyn() ); }
		if (HX_FIELD_EQ(inName,"resolveRenderElapsed") ) { return ::hx::Val( resolveRenderElapsed_dyn() ); }
		if (HX_FIELD_EQ(inName,"syncFramerateGlobals") ) { return ::hx::Val( syncFramerateGlobals_dyn() ); }
		break;
	case 24:
		if (HX_FIELD_EQ(inName,"updateRenderDrivenStates") ) { return ::hx::Val( updateRenderDrivenStates_dyn() ); }
		break;
	case 25:
		if (HX_FIELD_EQ(inName,"notifyOwnerSubStateClosed") ) { return ::hx::Val( notifyOwnerSubStateClosed_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FlxGame_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 12:
		if (HX_FIELD_EQ(inName,"defaultTitle") ) { outValue = defaultTitle_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"resolveState") ) { outValue = resolveState_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"sanitizeRate") ) { outValue = sanitizeRate_dyn(); return true; }
	}
	return false;
}

::hx::Val FlxGame_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"title") ) { title=inValue.Cast< ::String >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"window") ) { window=inValue.Cast<  ::gge::engine::win32::Window >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"_paused") ) { _paused=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"manager") ) { manager=inValue.Cast<  ::gge::framework::game::StateManager >(); return inValue; }
		if (HX_FIELD_EQ(inName,"started") ) { started=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"running") ) { running=inValue.Cast< bool >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"renderer") ) { renderer=inValue.Cast<  ::gge::engine::graphic::Renderer >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"targetFPS") ) { targetFPS=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"focusLost") ) { focusLost=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"minimized") ) { minimized=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"letterbox") ) { letterbox=inValue.Cast< bool >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"stageWidth") ) { stageWidth=inValue.Cast< int >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"stageHeight") ) { stageHeight=inValue.Cast< int >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"initialState") ) { initialState=inValue.Cast<  ::gge::framework::flixel::FlxState >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"drawFramerate") ) { drawFramerate=inValue.Cast< Float >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"lastFrameError") ) { lastFrameError=inValue.Cast< ::String >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"updateFramerate") ) { updateFramerate=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"frameErrorCount") ) { frameErrorCount=inValue.Cast< int >(); return inValue; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"appliedClearColor") ) { appliedClearColor=inValue.Cast< int >(); return inValue; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"focusLostFramerate") ) { focusLostFramerate=inValue.Cast< int >(); return inValue; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"lastRenderTimestamp") ) { lastRenderTimestamp=inValue.Cast< Float >(); return inValue; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"lastDeviceGeneration") ) { lastDeviceGeneration=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"renderTimestampValid") ) { renderTimestampValid=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxGame_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("title",98,15,3b,10));
	outFields->push(HX_("targetFPS",18,99,2c,69));
	outFields->push(HX_("updateFramerate",44,b6,d6,9d));
	outFields->push(HX_("drawFramerate",e9,f8,72,ad));
	outFields->push(HX_("focusLostFramerate",11,a8,f2,da));
	outFields->push(HX_("focusLost",dc,01,43,1f));
	outFields->push(HX_("minimized",86,fb,9d,28));
	outFields->push(HX_("_paused",4d,52,fb,5d));
	outFields->push(HX_("letterbox",e5,a4,fc,3a));
	outFields->push(HX_("stageWidth",68,0a,b3,1d));
	outFields->push(HX_("stageHeight",45,89,45,95));
	outFields->push(HX_("manager",6d,92,c1,13));
	outFields->push(HX_("window",f0,93,8c,52));
	outFields->push(HX_("renderer",43,c5,db,b2));
	outFields->push(HX_("initialState",ed,76,1b,48));
	outFields->push(HX_("started",41,29,1b,35));
	outFields->push(HX_("running",ff,6d,69,eb));
	outFields->push(HX_("lastFrameError",51,96,d6,c9));
	outFields->push(HX_("frameErrorCount",74,8a,ba,07));
	outFields->push(HX_("appliedClearColor",33,f4,1c,0c));
	outFields->push(HX_("lastDeviceGeneration",44,eb,8e,47));
	outFields->push(HX_("lastRenderTimestamp",ea,3c,bf,1d));
	outFields->push(HX_("renderTimestampValid",3c,b2,c1,ca));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxGame_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(FlxGame_obj,title),HX_("title",98,15,3b,10)},
	{::hx::fsFloat,(int)offsetof(FlxGame_obj,targetFPS),HX_("targetFPS",18,99,2c,69)},
	{::hx::fsFloat,(int)offsetof(FlxGame_obj,updateFramerate),HX_("updateFramerate",44,b6,d6,9d)},
	{::hx::fsFloat,(int)offsetof(FlxGame_obj,drawFramerate),HX_("drawFramerate",e9,f8,72,ad)},
	{::hx::fsInt,(int)offsetof(FlxGame_obj,focusLostFramerate),HX_("focusLostFramerate",11,a8,f2,da)},
	{::hx::fsBool,(int)offsetof(FlxGame_obj,focusLost),HX_("focusLost",dc,01,43,1f)},
	{::hx::fsBool,(int)offsetof(FlxGame_obj,minimized),HX_("minimized",86,fb,9d,28)},
	{::hx::fsBool,(int)offsetof(FlxGame_obj,_paused),HX_("_paused",4d,52,fb,5d)},
	{::hx::fsBool,(int)offsetof(FlxGame_obj,letterbox),HX_("letterbox",e5,a4,fc,3a)},
	{::hx::fsInt,(int)offsetof(FlxGame_obj,stageWidth),HX_("stageWidth",68,0a,b3,1d)},
	{::hx::fsInt,(int)offsetof(FlxGame_obj,stageHeight),HX_("stageHeight",45,89,45,95)},
	{::hx::fsObject /*  ::gge::framework::game::StateManager */ ,(int)offsetof(FlxGame_obj,manager),HX_("manager",6d,92,c1,13)},
	{::hx::fsObject /*  ::gge::engine::win32::Window */ ,(int)offsetof(FlxGame_obj,window),HX_("window",f0,93,8c,52)},
	{::hx::fsObject /*  ::gge::engine::graphic::Renderer */ ,(int)offsetof(FlxGame_obj,renderer),HX_("renderer",43,c5,db,b2)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxState */ ,(int)offsetof(FlxGame_obj,initialState),HX_("initialState",ed,76,1b,48)},
	{::hx::fsBool,(int)offsetof(FlxGame_obj,started),HX_("started",41,29,1b,35)},
	{::hx::fsBool,(int)offsetof(FlxGame_obj,running),HX_("running",ff,6d,69,eb)},
	{::hx::fsString,(int)offsetof(FlxGame_obj,lastFrameError),HX_("lastFrameError",51,96,d6,c9)},
	{::hx::fsInt,(int)offsetof(FlxGame_obj,frameErrorCount),HX_("frameErrorCount",74,8a,ba,07)},
	{::hx::fsInt,(int)offsetof(FlxGame_obj,appliedClearColor),HX_("appliedClearColor",33,f4,1c,0c)},
	{::hx::fsInt,(int)offsetof(FlxGame_obj,lastDeviceGeneration),HX_("lastDeviceGeneration",44,eb,8e,47)},
	{::hx::fsFloat,(int)offsetof(FlxGame_obj,lastRenderTimestamp),HX_("lastRenderTimestamp",ea,3c,bf,1d)},
	{::hx::fsBool,(int)offsetof(FlxGame_obj,renderTimestampValid),HX_("renderTimestampValid",3c,b2,c1,ca)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxGame_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxGame_obj_sMemberFields[] = {
	HX_("title",98,15,3b,10),
	HX_("targetFPS",18,99,2c,69),
	HX_("updateFramerate",44,b6,d6,9d),
	HX_("drawFramerate",e9,f8,72,ad),
	HX_("focusLostFramerate",11,a8,f2,da),
	HX_("focusLost",dc,01,43,1f),
	HX_("minimized",86,fb,9d,28),
	HX_("_paused",4d,52,fb,5d),
	HX_("letterbox",e5,a4,fc,3a),
	HX_("stageWidth",68,0a,b3,1d),
	HX_("stageHeight",45,89,45,95),
	HX_("manager",6d,92,c1,13),
	HX_("window",f0,93,8c,52),
	HX_("renderer",43,c5,db,b2),
	HX_("initialState",ed,76,1b,48),
	HX_("started",41,29,1b,35),
	HX_("running",ff,6d,69,eb),
	HX_("lastFrameError",51,96,d6,c9),
	HX_("frameErrorCount",74,8a,ba,07),
	HX_("appliedClearColor",33,f4,1c,0c),
	HX_("lastDeviceGeneration",44,eb,8e,47),
	HX_("lastRenderTimestamp",ea,3c,bf,1d),
	HX_("renderTimestampValid",3c,b2,c1,ca),
	HX_("rollbackConstruction",55,58,95,eb),
	HX_("start",62,74,0b,84),
	HX_("run",4b,e7,56,00),
	HX_("applyFocus",8a,db,da,af),
	HX_("applyMinimized",38,38,1c,17),
	HX_("update",09,86,05,87),
	HX_("renderFrame",f7,a4,34,d2),
	HX_("resolveRenderElapsed",fa,e4,e3,22),
	HX_("updateRenderDrivenStates",65,c1,05,85),
	HX_("applyViewport",f4,ab,da,dc),
	HX_("drawCameraOverlay",c7,64,97,c5),
	HX_("safeUpdate",36,ef,97,3c),
	HX_("safeRender",83,d4,bb,ba),
	HX_("safeResize",21,c3,0d,be),
	HX_("reportFrameError",2f,aa,0b,de),
	HX_("setFramerate",8b,a5,9b,72),
	HX_("shutdown",96,fc,0b,6b),
	HX_("syncFramerateGlobals",1e,00,18,6b),
	HX_("processRequests",d3,6b,d9,0f),
	HX_("notifyOwnerSubStateClosed",47,73,4c,c0),
	::String(null()) };

::hx::Class FlxGame_obj::__mClass;

static ::String FlxGame_obj_sStaticFields[] = {
	HX_("defaultTitle",17,51,96,c5),
	HX_("resolveState",85,bb,90,bc),
	HX_("sanitizeRate",a9,fb,f1,a0),
	::String(null())
};

void FlxGame_obj::__register()
{
	FlxGame_obj _hx_dummy;
	FlxGame_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.FlxGame",8b,d8,29,3d);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxGame_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxGame_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxGame_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxGame_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxGame_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxGame_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
