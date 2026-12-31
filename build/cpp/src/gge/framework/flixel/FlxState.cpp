// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_adf4ed08532329c0
#define INCLUDED_adf4ed08532329c0
#include "abi/game/ABIGameState.h"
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
#ifndef INCLUDED_gge_framework_flixel_FlxGame
#include <gge/framework/flixel/FlxGame.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxState
#include <gge/framework/flixel/FlxState.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxSubState
#include <gge/framework/flixel/FlxSubState.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedContainer
#include <gge/framework/flixel/group/FlxTypedContainer.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedGroup
#include <gge/framework/flixel/group/FlxTypedGroup.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_game_GameState
#include <gge/framework/game/GameState.h>
#endif
#ifndef INCLUDED_gge_framework_game_StateManager
#include <gge/framework/game/StateManager.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_3dece784b3cbd1f3_55_new,"gge.framework.flixel.FlxState","new",0x8c5ec44a,"gge.framework.flixel.FlxState.new","gge/framework/flixel/FlxState.hx",55,0x10b1a3c7)
HX_DEFINE_STACK_FRAME(_hx_pos_3dece784b3cbd1f3_56_new,"gge.framework.flixel.FlxState","new",0x8c5ec44a,"gge.framework.flixel.FlxState.new","gge/framework/flixel/FlxState.hx",56,0x10b1a3c7)
HX_DEFINE_STACK_FRAME(_hx_pos_3dece784b3cbd1f3_63_new,"gge.framework.flixel.FlxState","new",0x8c5ec44a,"gge.framework.flixel.FlxState.new","gge/framework/flixel/FlxState.hx",63,0x10b1a3c7)
HX_DEFINE_STACK_FRAME(_hx_pos_3dece784b3cbd1f3_70_new,"gge.framework.flixel.FlxState","new",0x8c5ec44a,"gge.framework.flixel.FlxState.new","gge/framework/flixel/FlxState.hx",70,0x10b1a3c7)
HX_DEFINE_STACK_FRAME(_hx_pos_3dece784b3cbd1f3_76_new,"gge.framework.flixel.FlxState","new",0x8c5ec44a,"gge.framework.flixel.FlxState.new","gge/framework/flixel/FlxState.hx",76,0x10b1a3c7)
HX_DEFINE_STACK_FRAME(_hx_pos_3dece784b3cbd1f3_81_new,"gge.framework.flixel.FlxState","new",0x8c5ec44a,"gge.framework.flixel.FlxState.new","gge/framework/flixel/FlxState.hx",81,0x10b1a3c7)
HX_DEFINE_STACK_FRAME(_hx_pos_3dece784b3cbd1f3_31_new,"gge.framework.flixel.FlxState","new",0x8c5ec44a,"gge.framework.flixel.FlxState.new","gge/framework/flixel/FlxState.hx",31,0x10b1a3c7)
HX_LOCAL_STACK_FRAME(_hx_pos_3dece784b3cbd1f3_86_renderUpdate,"gge.framework.flixel.FlxState","renderUpdate",0x0cebc8d5,"gge.framework.flixel.FlxState.renderUpdate","gge/framework/flixel/FlxState.hx",86,0x10b1a3c7)
HX_LOCAL_STACK_FRAME(_hx_pos_3dece784b3cbd1f3_95_create,"gge.framework.flixel.FlxState","create",0xcbca4152,"gge.framework.flixel.FlxState.create","gge/framework/flixel/FlxState.hx",95,0x10b1a3c7)
HX_LOCAL_STACK_FRAME(_hx_pos_3dece784b3cbd1f3_98_onEnter,"gge.framework.flixel.FlxState","onEnter",0x7a883c63,"gge.framework.flixel.FlxState.onEnter","gge/framework/flixel/FlxState.hx",98,0x10b1a3c7)
HX_LOCAL_STACK_FRAME(_hx_pos_3dece784b3cbd1f3_101_onExit,"gge.framework.flixel.FlxState","onExit",0x3562da33,"gge.framework.flixel.FlxState.onExit","gge/framework/flixel/FlxState.hx",101,0x10b1a3c7)
HX_LOCAL_STACK_FRAME(_hx_pos_3dece784b3cbd1f3_104_onFocus,"gge.framework.flixel.FlxState","onFocus",0x0e8b2f23,"gge.framework.flixel.FlxState.onFocus","gge/framework/flixel/FlxState.hx",104,0x10b1a3c7)
HX_LOCAL_STACK_FRAME(_hx_pos_3dece784b3cbd1f3_107_onFocusLost,"gge.framework.flixel.FlxState","onFocusLost",0xdee5d2a7,"gge.framework.flixel.FlxState.onFocusLost","gge/framework/flixel/FlxState.hx",107,0x10b1a3c7)
HX_LOCAL_STACK_FRAME(_hx_pos_3dece784b3cbd1f3_110_update,"gge.framework.flixel.FlxState","update",0xd6c0605f,"gge.framework.flixel.FlxState.update","gge/framework/flixel/FlxState.hx",110,0x10b1a3c7)
HX_LOCAL_STACK_FRAME(_hx_pos_3dece784b3cbd1f3_114_draw,"gge.framework.flixel.FlxState","draw",0x3ffaa4da,"gge.framework.flixel.FlxState.draw","gge/framework/flixel/FlxState.hx",114,0x10b1a3c7)
HX_LOCAL_STACK_FRAME(_hx_pos_3dece784b3cbd1f3_155_set_updateWhileSubState,"gge.framework.flixel.FlxState","set_updateWhileSubState",0x6d3e9206,"gge.framework.flixel.FlxState.set_updateWhileSubState","gge/framework/flixel/FlxState.hx",155,0x10b1a3c7)
HX_LOCAL_STACK_FRAME(_hx_pos_3dece784b3cbd1f3_171_set_drawWhileSubState,"gge.framework.flixel.FlxState","set_drawWhileSubState",0x6ef75deb,"gge.framework.flixel.FlxState.set_drawWhileSubState","gge/framework/flixel/FlxState.hx",171,0x10b1a3c7)
HX_LOCAL_STACK_FRAME(_hx_pos_3dece784b3cbd1f3_179_openSubState,"gge.framework.flixel.FlxState","openSubState",0x4dd8a531,"gge.framework.flixel.FlxState.openSubState","gge/framework/flixel/FlxState.hx",179,0x10b1a3c7)
HX_LOCAL_STACK_FRAME(_hx_pos_3dece784b3cbd1f3_228_closeSubState,"gge.framework.flixel.FlxState","closeSubState",0xabd8d4b3,"gge.framework.flixel.FlxState.closeSubState","gge/framework/flixel/FlxState.hx",228,0x10b1a3c7)
HX_LOCAL_STACK_FRAME(_hx_pos_3dece784b3cbd1f3_239_notifySubStateClosed,"gge.framework.flixel.FlxState","notifySubStateClosed",0x8e9fb67c,"gge.framework.flixel.FlxState.notifySubStateClosed","gge/framework/flixel/FlxState.hx",239,0x10b1a3c7)
HX_LOCAL_STACK_FRAME(_hx_pos_3dece784b3cbd1f3_249_notifySubStateDetached,"gge.framework.flixel.FlxState","notifySubStateDetached",0xf636d142,"gge.framework.flixel.FlxState.notifySubStateDetached","gge/framework/flixel/FlxState.hx",249,0x10b1a3c7)
HX_LOCAL_STACK_FRAME(_hx_pos_3dece784b3cbd1f3_301_handleNativeDestroy,"gge.framework.flixel.FlxState","handleNativeDestroy",0xd0118745,"gge.framework.flixel.FlxState.handleNativeDestroy","gge/framework/flixel/FlxState.hx",301,0x10b1a3c7)
HX_LOCAL_STACK_FRAME(_hx_pos_3dece784b3cbd1f3_307_destroy,"gge.framework.flixel.FlxState","destroy",0x984a5de4,"gge.framework.flixel.FlxState.destroy","gge/framework/flixel/FlxState.hx",307,0x10b1a3c7)
namespace gge{
namespace framework{
namespace flixel{

void FlxState_obj::__construct(){
            		HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_0, ::gge::framework::flixel::FlxState,_gthis) HXARGC(0)
            		void _hx_run(){
            			HX_STACKFRAME(&_hx_pos_3dece784b3cbd1f3_55_new)
HXLINE(  55)			_gthis->create();
            		}
            		HX_END_LOCAL_FUNC0((void))

            		HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_1, ::gge::framework::flixel::FlxState,_gthis) HXARGC(0)
            		void _hx_run(){
            			HX_STACKFRAME(&_hx_pos_3dece784b3cbd1f3_56_new)
HXLINE(  57)			_gthis->entered = true;
HXLINE(  58)			_gthis->onEnter();
HXLINE(  60)			 ::Dynamic callback = _gthis->openCallback;
HXLINE(  61)			if (::hx::IsNotNull( callback )) {
HXLINE(  61)				callback();
            			}
            		}
            		HX_END_LOCAL_FUNC0((void))

            		HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_2, ::gge::framework::flixel::FlxState,_gthis) HXARGC(0)
            		void _hx_run(){
            			HX_STACKFRAME(&_hx_pos_3dece784b3cbd1f3_63_new)
HXLINE(  64)			_gthis->entered = false;
HXLINE(  65)			_gthis->onExit();
HXLINE(  67)			 ::Dynamic callback = _gthis->closeCallback;
HXLINE(  68)			if (::hx::IsNotNull( callback )) {
HXLINE(  68)				callback();
            			}
            		}
            		HX_END_LOCAL_FUNC0((void))

            		HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_3, ::gge::framework::flixel::FlxState,_gthis) HXARGC(1)
            		void _hx_run(Float deltaTime){
            			HX_STACKFRAME(&_hx_pos_3dece784b3cbd1f3_70_new)
HXLINE(  72)			if (!(_gthis->tpsAffected)) {
HXLINE(  72)				return;
            			}
HXLINE(  73)			::gge::framework::flixel::FlxG_obj::elapsed = deltaTime;
HXLINE(  74)			_gthis->update(deltaTime);
            		}
            		HX_END_LOCAL_FUNC1((void))

            		HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_4, ::gge::framework::flixel::FlxState,_gthis) HXARGC(1)
            		void _hx_run(::cpp::UInt64 renderer){
            			HX_STACKFRAME(&_hx_pos_3dece784b3cbd1f3_76_new)
HXLINE(  77)			::gge::framework::flixel::FlxG_obj::rendererHandle = renderer;
HXLINE(  78)			_gthis->draw();
HXLINE(  79)			if (::gge::framework::flixel::FlxG_obj::shouldFlushSpriteBatch()) {
HXLINE(  79)				::gge::framework::flixel::FlxG_obj::flushSpriteBatch();
            			}
            		}
            		HX_END_LOCAL_FUNC1((void))

            		HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_5, ::gge::framework::flixel::FlxState,_gthis) HXARGC(0)
            		void _hx_run(){
            			HX_STACKFRAME(&_hx_pos_3dece784b3cbd1f3_81_new)
HXLINE(  81)			_gthis->handleNativeDestroy();
            		}
            		HX_END_LOCAL_FUNC0((void))

            	HX_STACKFRAME(&_hx_pos_3dece784b3cbd1f3_31_new)
HXLINE( 165)		this->_drawWhileSubStateExplicit = false;
HXLINE( 164)		this->_drawWhileSubState = true;
HXLINE( 149)		this->_updateWhileSubStateExplicit = false;
HXLINE( 148)		this->_updateWhileSubState = false;
HXLINE( 144)		this->destroySubStates = true;
HXLINE(  48)		this->entered = false;
HXLINE(  45)		this->tpsAffected = true;
HXLINE(  50)		 ::gge::framework::flixel::FlxState _gthis = ::hx::ObjectPtr<OBJ_>(this);
HXLINE(  51)		super::__construct(null());
HXLINE(  53)		 ::gge::framework::game::GameState state = ::gge::framework::game::GameState_obj::create();
HXLINE(  54)		this->nativeState = state;
HXLINE(  55)		state->onCreate =  ::Dynamic(new _hx_Closure_0(_gthis));
HXLINE(  56)		state->onEnter =  ::Dynamic(new _hx_Closure_1(_gthis));
HXLINE(  63)		state->onExit =  ::Dynamic(new _hx_Closure_2(_gthis));
HXLINE(  70)		state->onUpdate =  ::Dynamic(new _hx_Closure_3(_gthis));
HXLINE(  76)		state->onDraw =  ::Dynamic(new _hx_Closure_4(_gthis));
HXLINE(  81)		state->onDestroy =  ::Dynamic(new _hx_Closure_5(_gthis));
            	}

Dynamic FlxState_obj::__CreateEmpty() { return new FlxState_obj; }

void *FlxState_obj::_hx_vtable = 0;

Dynamic FlxState_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxState_obj > _hx_result = new FlxState_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxState_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x2aad763f) {
		if (inClassId<=(int)0x015fd3d4) {
			return inClassId==(int)0x00000001 || inClassId==(int)0x015fd3d4;
		} else {
			return inClassId==(int)0x2aad763f;
		}
	} else {
		return inClassId==(int)0x2b0e8871 || inClassId==(int)0x763b3231;
	}
}

void FlxState_obj::renderUpdate(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_3dece784b3cbd1f3_86_renderUpdate)
HXLINE(  87)		bool _hx_tmp;
HXDLIN(  87)		if (!(this->destroyed)) {
HXLINE(  87)			_hx_tmp = !(this->entered);
            		}
            		else {
HXLINE(  87)			_hx_tmp = true;
            		}
HXDLIN(  87)		if (_hx_tmp) {
HXLINE(  87)			return;
            		}
HXLINE(  88)		Float previousElapsed = ::gge::framework::flixel::FlxG_obj::elapsed;
HXLINE(  89)		::gge::framework::flixel::FlxG_obj::elapsed = elapsed;
HXLINE(  90)		this->update(elapsed);
HXLINE(  91)		::gge::framework::flixel::FlxG_obj::elapsed = previousElapsed;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxState_obj,renderUpdate,(void))

void FlxState_obj::create(){
            	HX_STACKFRAME(&_hx_pos_3dece784b3cbd1f3_95_create)
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxState_obj,create,(void))

void FlxState_obj::onEnter(){
            	HX_STACKFRAME(&_hx_pos_3dece784b3cbd1f3_98_onEnter)
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxState_obj,onEnter,(void))

void FlxState_obj::onExit(){
            	HX_STACKFRAME(&_hx_pos_3dece784b3cbd1f3_101_onExit)
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxState_obj,onExit,(void))

void FlxState_obj::onFocus(){
            	HX_STACKFRAME(&_hx_pos_3dece784b3cbd1f3_104_onFocus)
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxState_obj,onFocus,(void))

void FlxState_obj::onFocusLost(){
            	HX_STACKFRAME(&_hx_pos_3dece784b3cbd1f3_107_onFocusLost)
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxState_obj,onFocusLost,(void))

void FlxState_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_3dece784b3cbd1f3_110_update)
HXDLIN( 110)		this->super::update(elapsed);
            	}


void FlxState_obj::draw(){
            	HX_STACKFRAME(&_hx_pos_3dece784b3cbd1f3_114_draw)
HXDLIN( 114)		this->super::draw();
            	}


bool FlxState_obj::set_updateWhileSubState(bool value){
            	HX_STACKFRAME(&_hx_pos_3dece784b3cbd1f3_155_set_updateWhileSubState)
HXLINE( 156)		this->_updateWhileSubState = value;
HXLINE( 157)		this->_updateWhileSubStateExplicit = true;
HXLINE( 158)		if (::hx::IsNotNull( this->subState )) {
HXLINE( 158)			 ::gge::framework::flixel::FlxSubState _this = this->subState;
HXDLIN( 158)			if (::hx::IsNotNull( _this->nativeState )) {
HXLINE( 158)				::cpp::UInt64 current = _this->nativeState->activeHandle();
HXDLIN( 158)				if ((( (int)(current) ) != 0)) {
HXLINE( 158)					abiGameStateSetPersistentUpdate(current,value);
            				}
            			}
            		}
HXLINE( 159)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxState_obj,set_updateWhileSubState,return )

bool FlxState_obj::set_drawWhileSubState(bool value){
            	HX_STACKFRAME(&_hx_pos_3dece784b3cbd1f3_171_set_drawWhileSubState)
HXLINE( 172)		this->_drawWhileSubState = value;
HXLINE( 173)		this->_drawWhileSubStateExplicit = true;
HXLINE( 174)		if (::hx::IsNotNull( this->subState )) {
HXLINE( 174)			 ::gge::framework::flixel::FlxSubState _this = this->subState;
HXDLIN( 174)			if (::hx::IsNotNull( _this->nativeState )) {
HXLINE( 174)				::cpp::UInt64 current = _this->nativeState->activeHandle();
HXDLIN( 174)				if ((( (int)(current) ) != 0)) {
HXLINE( 174)					abiGameStateSetPersistentDraw(current,value);
            				}
            			}
            		}
HXLINE( 175)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxState_obj,set_drawWhileSubState,return )

void FlxState_obj::openSubState( ::gge::framework::flixel::FlxSubState SubState){
            	HX_STACKFRAME(&_hx_pos_3dece784b3cbd1f3_179_openSubState)
HXLINE( 180)		bool _hx_tmp;
HXDLIN( 180)		bool _hx_tmp1;
HXDLIN( 180)		if (::hx::IsNotNull( SubState )) {
HXLINE( 180)			_hx_tmp1 = SubState->destroyed;
            		}
            		else {
HXLINE( 180)			_hx_tmp1 = true;
            		}
HXDLIN( 180)		if (!(_hx_tmp1)) {
HXLINE( 180)			_hx_tmp = ::hx::IsNull( SubState->nativeState );
            		}
            		else {
HXLINE( 180)			_hx_tmp = true;
            		}
HXDLIN( 180)		if (_hx_tmp) {
HXLINE( 180)			return;
            		}
HXLINE( 183)		if (::hx::IsInstanceEq( this->subState,SubState )) {
HXLINE( 184)			if (SubState->closing) {
HXLINE( 185)				SubState->closing = false;
HXLINE( 186)				::gge::framework::flixel::FlxG_obj::cancelSubStateCloseRequest();
            			}
HXLINE( 188)			return;
            		}
HXLINE( 192)		 ::gge::framework::flixel::FlxState previousParent = SubState->_parentState;
HXLINE( 193)		bool _hx_tmp2;
HXDLIN( 193)		if (::hx::IsNotNull( previousParent )) {
HXLINE( 193)			_hx_tmp2 = ::hx::IsInstanceNotEq( previousParent,::hx::ObjectPtr<OBJ_>(this) );
            		}
            		else {
HXLINE( 193)			_hx_tmp2 = false;
            		}
HXDLIN( 193)		if (_hx_tmp2) {
HXLINE( 194)			if (::hx::IsInstanceEq( previousParent->subState,SubState )) {
HXLINE( 194)				return;
            			}
HXLINE( 195)			SubState->_parentState = null();
            		}
HXLINE( 199)		 ::gge::framework::flixel::FlxGame game = ::gge::framework::flixel::FlxG_obj::game;
HXLINE( 200)		bool _hx_tmp3;
HXDLIN( 200)		if (::hx::IsNotNull( game )) {
HXLINE( 200)			_hx_tmp3 = ::hx::IsNotNull( game->manager );
            		}
            		else {
HXLINE( 200)			_hx_tmp3 = false;
            		}
HXDLIN( 200)		if (_hx_tmp3) {
HXLINE( 201)			 ::gge::framework::game::GameState native = SubState->nativeState;
HXLINE( 202)			bool _hx_tmp4;
HXDLIN( 202)			if (game->manager->isManaged(native)) {
HXLINE( 202)				_hx_tmp4 = !(game->manager->isClosedSubState(native));
            			}
            			else {
HXLINE( 202)				_hx_tmp4 = false;
            			}
HXDLIN( 202)			if (_hx_tmp4) {
HXLINE( 202)				return;
            			}
            		}
HXLINE( 208)		 ::gge::framework::flixel::FlxSubState old = this->subState;
HXLINE( 209)		bool _hx_tmp5;
HXDLIN( 209)		if (::hx::IsNotNull( old )) {
HXLINE( 209)			_hx_tmp5 = ::hx::IsInstanceNotEq( old,SubState );
            		}
            		else {
HXLINE( 209)			_hx_tmp5 = false;
            		}
HXDLIN( 209)		if (_hx_tmp5) {
HXLINE( 210)			old->closing = true;
HXLINE( 211)			if (::hx::IsInstanceEq( old->_parentState,::hx::ObjectPtr<OBJ_>(this) )) {
HXLINE( 211)				old->_parentState = null();
            			}
HXLINE( 212)			if (::hx::IsInstanceEq( this->pendingSubState,old )) {
HXLINE( 212)				this->pendingSubState = null();
            			}
            		}
HXLINE( 215)		this->subState = SubState;
HXLINE( 216)		this->pendingSubState = SubState;
HXLINE( 218)		SubState->closing = false;
HXLINE( 219)		SubState->_parentState = ::hx::ObjectPtr<OBJ_>(this);
HXLINE( 222)		if (this->_updateWhileSubStateExplicit) {
HXLINE( 222)			bool value = this->_updateWhileSubState;
HXDLIN( 222)			if (::hx::IsNotNull( SubState->nativeState )) {
HXLINE( 222)				::cpp::UInt64 current = SubState->nativeState->activeHandle();
HXDLIN( 222)				if ((( (int)(current) ) != 0)) {
HXLINE( 222)					abiGameStateSetPersistentUpdate(current,value);
            				}
            			}
            		}
HXLINE( 223)		if (this->_drawWhileSubStateExplicit) {
HXLINE( 223)			bool value1 = this->_drawWhileSubState;
HXDLIN( 223)			if (::hx::IsNotNull( SubState->nativeState )) {
HXLINE( 223)				::cpp::UInt64 current1 = SubState->nativeState->activeHandle();
HXDLIN( 223)				if ((( (int)(current1) ) != 0)) {
HXLINE( 223)					abiGameStateSetPersistentDraw(current1,value1);
            				}
            			}
            		}
HXLINE( 224)		::gge::framework::flixel::FlxG_obj::openSubState(SubState);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxState_obj,openSubState,(void))

void FlxState_obj::closeSubState(){
            	HX_STACKFRAME(&_hx_pos_3dece784b3cbd1f3_228_closeSubState)
HXLINE( 229)		 ::gge::framework::flixel::FlxSubState sub = this->subState;
HXLINE( 230)		if (::hx::IsNull( sub )) {
HXLINE( 230)			return;
            		}
HXLINE( 231)		if (!(sub->destroyed)) {
HXLINE( 231)			sub->closing = true;
            		}
HXLINE( 232)		::gge::framework::flixel::FlxG_obj::closeSubState();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxState_obj,closeSubState,(void))

void FlxState_obj::notifySubStateClosed( ::gge::framework::flixel::FlxSubState sub){
            	HX_STACKFRAME(&_hx_pos_3dece784b3cbd1f3_239_notifySubStateClosed)
HXLINE( 240)		if (::hx::IsNull( sub )) {
HXLINE( 240)			return;
            		}
HXLINE( 241)		if (::hx::IsInstanceEq( this->pendingSubState,sub )) {
HXLINE( 241)			this->pendingSubState = null();
            		}
HXLINE( 242)		if (::hx::IsInstanceEq( this->subState,sub )) {
HXLINE( 242)			this->subState = null();
            		}
HXLINE( 243)		if (::hx::IsInstanceEq( sub->_parentState,::hx::ObjectPtr<OBJ_>(this) )) {
HXLINE( 243)			sub->_parentState = null();
            		}
HXLINE( 244)		if (!(sub->destroyed)) {
HXLINE( 244)			sub->closing = true;
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxState_obj,notifySubStateClosed,(void))

void FlxState_obj::notifySubStateDetached( ::gge::framework::flixel::FlxSubState sub){
            	HX_STACKFRAME(&_hx_pos_3dece784b3cbd1f3_249_notifySubStateDetached)
HXLINE( 250)		if (::hx::IsNull( sub )) {
HXLINE( 250)			return;
            		}
HXLINE( 251)		if (::hx::IsInstanceEq( this->pendingSubState,sub )) {
HXLINE( 251)			this->pendingSubState = null();
            		}
HXLINE( 252)		if (::hx::IsInstanceEq( this->subState,sub )) {
HXLINE( 253)			this->subState = null();
HXLINE( 254)			 ::gge::framework::flixel::FlxGame game = ::gge::framework::flixel::FlxG_obj::game;
HXLINE( 255)			bool _hx_tmp;
HXDLIN( 255)			bool _hx_tmp1;
HXDLIN( 255)			bool _hx_tmp2;
HXDLIN( 255)			if (::hx::IsNotNull( game )) {
HXLINE( 255)				_hx_tmp2 = ::hx::IsNotNull( game->manager );
            			}
            			else {
HXLINE( 255)				_hx_tmp2 = false;
            			}
HXDLIN( 255)			if (_hx_tmp2) {
HXLINE( 255)				_hx_tmp1 = ::hx::IsNotNull( sub->nativeState );
            			}
            			else {
HXLINE( 255)				_hx_tmp1 = false;
            			}
HXDLIN( 255)			if (_hx_tmp1) {
HXLINE( 255)				_hx_tmp = game->manager->isActive(sub->nativeState);
            			}
            			else {
HXLINE( 255)				_hx_tmp = false;
            			}
HXDLIN( 255)			if (_hx_tmp) {
HXLINE( 257)				::gge::framework::flixel::FlxG_obj::closeSubState();
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxState_obj,notifySubStateDetached,(void))

void FlxState_obj::handleNativeDestroy(){
            	HX_STACKFRAME(&_hx_pos_3dece784b3cbd1f3_301_handleNativeDestroy)
HXLINE( 302)		this->nativeState = null();
HXLINE( 304)		this->destroy();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxState_obj,handleNativeDestroy,(void))

void FlxState_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_3dece784b3cbd1f3_307_destroy)
HXLINE( 308)		if (this->destroyed) {
HXLINE( 308)			return;
            		}
HXLINE( 310)		 ::gge::framework::flixel::FlxSubState sub = this->subState;
HXLINE( 311)		 ::gge::framework::flixel::FlxSubState pending = this->pendingSubState;
HXLINE( 312)		this->subState = null();
HXLINE( 313)		this->pendingSubState = null();
HXLINE( 315)		if (::hx::IsNotNull( sub )) {
HXLINE( 316)			if (::hx::IsInstanceEq( sub->_parentState,::hx::ObjectPtr<OBJ_>(this) )) {
HXLINE( 316)				sub->_parentState = null();
            			}
HXLINE( 317)			::gge::framework::flixel::FlxG_obj::clearPendingSubState(sub);
HXLINE( 318)			bool _hx_tmp;
HXDLIN( 318)			if (this->destroySubStates) {
HXLINE( 318)				_hx_tmp = !(sub->destroyed);
            			}
            			else {
HXLINE( 318)				_hx_tmp = false;
            			}
HXDLIN( 318)			if (_hx_tmp) {
HXLINE( 318)				sub->destroy();
            			}
            		}
HXLINE( 320)		bool _hx_tmp1;
HXDLIN( 320)		bool _hx_tmp2;
HXDLIN( 320)		if (::hx::IsNotNull( pending )) {
HXLINE( 320)			_hx_tmp2 = ::hx::IsInstanceNotEq( pending,sub );
            		}
            		else {
HXLINE( 320)			_hx_tmp2 = false;
            		}
HXDLIN( 320)		if (_hx_tmp2) {
HXLINE( 320)			_hx_tmp1 = !(pending->destroyed);
            		}
            		else {
HXLINE( 320)			_hx_tmp1 = false;
            		}
HXDLIN( 320)		if (_hx_tmp1) {
HXLINE( 321)			if (::hx::IsInstanceEq( pending->_parentState,::hx::ObjectPtr<OBJ_>(this) )) {
HXLINE( 321)				pending->_parentState = null();
            			}
HXLINE( 322)			::gge::framework::flixel::FlxG_obj::clearPendingSubState(pending);
HXLINE( 323)			pending->destroy();
            		}
HXLINE( 326)		 ::gge::framework::game::GameState state = this->nativeState;
HXLINE( 327)		this->nativeState = null();
HXLINE( 328)		if (::hx::IsNotNull( state )) {
HXLINE( 329)			 ::gge::framework::flixel::FlxGame game = ::gge::framework::flixel::FlxG_obj::game;
HXLINE( 330)			bool released = false;
HXLINE( 331)			bool _hx_tmp3;
HXDLIN( 331)			if (::hx::IsNotNull( game )) {
HXLINE( 331)				_hx_tmp3 = ::hx::IsNotNull( game->manager );
            			}
            			else {
HXLINE( 331)				_hx_tmp3 = false;
            			}
HXDLIN( 331)			if (_hx_tmp3) {
HXLINE( 331)				released = game->manager->releaseClosedSubState(state);
            			}
HXLINE( 334)			state->onCreate = null();
HXLINE( 335)			state->onEnter = null();
HXLINE( 336)			state->onExit = null();
HXLINE( 337)			state->onUpdate = null();
HXLINE( 338)			state->onDraw = null();
HXLINE( 339)			state->onDestroy = null();
HXLINE( 340)			bool _hx_tmp4;
HXDLIN( 340)			if (!(released)) {
HXLINE( 340)				_hx_tmp4 = state->get_isOwned();
            			}
            			else {
HXLINE( 340)				_hx_tmp4 = true;
            			}
HXDLIN( 340)			if (_hx_tmp4) {
HXLINE( 340)				state->destroy();
            			}
            		}
HXLINE( 343)		this->super::destroy();
            	}



::hx::ObjectPtr< FlxState_obj > FlxState_obj::__new() {
	::hx::ObjectPtr< FlxState_obj > __this = new FlxState_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxState_obj > FlxState_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxState_obj *__this = (FlxState_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxState_obj), true, "gge.framework.flixel.FlxState"));
	*(void **)__this = FlxState_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

FlxState_obj::FlxState_obj()
{
}

void FlxState_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxState);
	HX_MARK_MEMBER_NAME(nativeState,"nativeState");
	HX_MARK_MEMBER_NAME(tpsAffected,"tpsAffected");
	HX_MARK_MEMBER_NAME(entered,"entered");
	HX_MARK_MEMBER_NAME(subState,"subState");
	HX_MARK_MEMBER_NAME(pendingSubState,"pendingSubState");
	HX_MARK_MEMBER_NAME(openCallback,"openCallback");
	HX_MARK_MEMBER_NAME(closeCallback,"closeCallback");
	HX_MARK_MEMBER_NAME(destroySubStates,"destroySubStates");
	HX_MARK_MEMBER_NAME(_updateWhileSubState,"_updateWhileSubState");
	HX_MARK_MEMBER_NAME(_updateWhileSubStateExplicit,"_updateWhileSubStateExplicit");
	HX_MARK_MEMBER_NAME(_drawWhileSubState,"_drawWhileSubState");
	HX_MARK_MEMBER_NAME(_drawWhileSubStateExplicit,"_drawWhileSubStateExplicit");
	 ::gge::framework::flixel::group::FlxTypedGroup_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void FlxState_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(nativeState,"nativeState");
	HX_VISIT_MEMBER_NAME(tpsAffected,"tpsAffected");
	HX_VISIT_MEMBER_NAME(entered,"entered");
	HX_VISIT_MEMBER_NAME(subState,"subState");
	HX_VISIT_MEMBER_NAME(pendingSubState,"pendingSubState");
	HX_VISIT_MEMBER_NAME(openCallback,"openCallback");
	HX_VISIT_MEMBER_NAME(closeCallback,"closeCallback");
	HX_VISIT_MEMBER_NAME(destroySubStates,"destroySubStates");
	HX_VISIT_MEMBER_NAME(_updateWhileSubState,"_updateWhileSubState");
	HX_VISIT_MEMBER_NAME(_updateWhileSubStateExplicit,"_updateWhileSubStateExplicit");
	HX_VISIT_MEMBER_NAME(_drawWhileSubState,"_drawWhileSubState");
	HX_VISIT_MEMBER_NAME(_drawWhileSubStateExplicit,"_drawWhileSubStateExplicit");
	 ::gge::framework::flixel::group::FlxTypedGroup_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val FlxState_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"draw") ) { return ::hx::Val( draw_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"create") ) { return ::hx::Val( create_dyn() ); }
		if (HX_FIELD_EQ(inName,"onExit") ) { return ::hx::Val( onExit_dyn() ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"entered") ) { return ::hx::Val( entered ); }
		if (HX_FIELD_EQ(inName,"onEnter") ) { return ::hx::Val( onEnter_dyn() ); }
		if (HX_FIELD_EQ(inName,"onFocus") ) { return ::hx::Val( onFocus_dyn() ); }
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"subState") ) { return ::hx::Val( subState ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"nativeState") ) { return ::hx::Val( nativeState ); }
		if (HX_FIELD_EQ(inName,"tpsAffected") ) { return ::hx::Val( tpsAffected ); }
		if (HX_FIELD_EQ(inName,"onFocusLost") ) { return ::hx::Val( onFocusLost_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"renderUpdate") ) { return ::hx::Val( renderUpdate_dyn() ); }
		if (HX_FIELD_EQ(inName,"openCallback") ) { return ::hx::Val( openCallback ); }
		if (HX_FIELD_EQ(inName,"openSubState") ) { return ::hx::Val( openSubState_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"closeCallback") ) { return ::hx::Val( closeCallback ); }
		if (HX_FIELD_EQ(inName,"closeSubState") ) { return ::hx::Val( closeSubState_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"pendingSubState") ) { return ::hx::Val( pendingSubState ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"destroySubStates") ) { return ::hx::Val( destroySubStates ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"_drawWhileSubState") ) { return ::hx::Val( _drawWhileSubState ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"handleNativeDestroy") ) { return ::hx::Val( handleNativeDestroy_dyn() ); }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"_updateWhileSubState") ) { return ::hx::Val( _updateWhileSubState ); }
		if (HX_FIELD_EQ(inName,"notifySubStateClosed") ) { return ::hx::Val( notifySubStateClosed_dyn() ); }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"set_drawWhileSubState") ) { return ::hx::Val( set_drawWhileSubState_dyn() ); }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"notifySubStateDetached") ) { return ::hx::Val( notifySubStateDetached_dyn() ); }
		break;
	case 23:
		if (HX_FIELD_EQ(inName,"set_updateWhileSubState") ) { return ::hx::Val( set_updateWhileSubState_dyn() ); }
		break;
	case 26:
		if (HX_FIELD_EQ(inName,"_drawWhileSubStateExplicit") ) { return ::hx::Val( _drawWhileSubStateExplicit ); }
		break;
	case 28:
		if (HX_FIELD_EQ(inName,"_updateWhileSubStateExplicit") ) { return ::hx::Val( _updateWhileSubStateExplicit ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxState_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"entered") ) { entered=inValue.Cast< bool >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"subState") ) { subState=inValue.Cast<  ::gge::framework::flixel::FlxSubState >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"nativeState") ) { nativeState=inValue.Cast<  ::gge::framework::game::GameState >(); return inValue; }
		if (HX_FIELD_EQ(inName,"tpsAffected") ) { tpsAffected=inValue.Cast< bool >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"openCallback") ) { openCallback=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"closeCallback") ) { closeCallback=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"pendingSubState") ) { pendingSubState=inValue.Cast<  ::gge::framework::flixel::FlxSubState >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"destroySubStates") ) { destroySubStates=inValue.Cast< bool >(); return inValue; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"_drawWhileSubState") ) { _drawWhileSubState=inValue.Cast< bool >(); return inValue; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"_updateWhileSubState") ) { _updateWhileSubState=inValue.Cast< bool >(); return inValue; }
		break;
	case 26:
		if (HX_FIELD_EQ(inName,"_drawWhileSubStateExplicit") ) { _drawWhileSubStateExplicit=inValue.Cast< bool >(); return inValue; }
		break;
	case 28:
		if (HX_FIELD_EQ(inName,"_updateWhileSubStateExplicit") ) { _updateWhileSubStateExplicit=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxState_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("nativeState",fa,f8,06,eb));
	outFields->push(HX_("tpsAffected",4b,63,d3,90));
	outFields->push(HX_("entered",77,3b,ce,70));
	outFields->push(HX_("subState",71,cc,2a,f9));
	outFields->push(HX_("pendingSubState",e8,cf,2b,d1));
	outFields->push(HX_("destroySubStates",88,5a,28,5e));
	outFields->push(HX_("_updateWhileSubState",7a,74,de,bb));
	outFields->push(HX_("_updateWhileSubStateExplicit",8e,dd,18,da));
	outFields->push(HX_("_drawWhileSubState",5f,fb,9d,10));
	outFields->push(HX_("_drawWhileSubStateExplicit",73,51,c1,94));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxState_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::framework::game::GameState */ ,(int)offsetof(FlxState_obj,nativeState),HX_("nativeState",fa,f8,06,eb)},
	{::hx::fsBool,(int)offsetof(FlxState_obj,tpsAffected),HX_("tpsAffected",4b,63,d3,90)},
	{::hx::fsBool,(int)offsetof(FlxState_obj,entered),HX_("entered",77,3b,ce,70)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSubState */ ,(int)offsetof(FlxState_obj,subState),HX_("subState",71,cc,2a,f9)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSubState */ ,(int)offsetof(FlxState_obj,pendingSubState),HX_("pendingSubState",e8,cf,2b,d1)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxState_obj,openCallback),HX_("openCallback",af,33,24,bd)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxState_obj,closeCallback),HX_("closeCallback",9d,e5,0d,8a)},
	{::hx::fsBool,(int)offsetof(FlxState_obj,destroySubStates),HX_("destroySubStates",88,5a,28,5e)},
	{::hx::fsBool,(int)offsetof(FlxState_obj,_updateWhileSubState),HX_("_updateWhileSubState",7a,74,de,bb)},
	{::hx::fsBool,(int)offsetof(FlxState_obj,_updateWhileSubStateExplicit),HX_("_updateWhileSubStateExplicit",8e,dd,18,da)},
	{::hx::fsBool,(int)offsetof(FlxState_obj,_drawWhileSubState),HX_("_drawWhileSubState",5f,fb,9d,10)},
	{::hx::fsBool,(int)offsetof(FlxState_obj,_drawWhileSubStateExplicit),HX_("_drawWhileSubStateExplicit",73,51,c1,94)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxState_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxState_obj_sMemberFields[] = {
	HX_("nativeState",fa,f8,06,eb),
	HX_("tpsAffected",4b,63,d3,90),
	HX_("entered",77,3b,ce,70),
	HX_("renderUpdate",ff,89,5b,f6),
	HX_("create",fc,66,0f,7c),
	HX_("onEnter",79,0b,c4,06),
	HX_("onExit",dd,ff,a7,e5),
	HX_("onFocus",39,fe,c6,9a),
	HX_("onFocusLost",bd,e4,85,41),
	HX_("update",09,86,05,87),
	HX_("draw",04,2c,70,42),
	HX_("subState",71,cc,2a,f9),
	HX_("pendingSubState",e8,cf,2b,d1),
	HX_("openCallback",af,33,24,bd),
	HX_("closeCallback",9d,e5,0d,8a),
	HX_("destroySubStates",88,5a,28,5e),
	HX_("_updateWhileSubState",7a,74,de,bb),
	HX_("_updateWhileSubStateExplicit",8e,dd,18,da),
	HX_("set_updateWhileSubState",1c,6d,3c,c7),
	HX_("_drawWhileSubState",5f,fb,9d,10),
	HX_("_drawWhileSubStateExplicit",73,51,c1,94),
	HX_("set_drawWhileSubState",81,27,3f,10),
	HX_("openSubState",5b,66,48,37),
	HX_("closeSubState",49,18,32,04),
	HX_("notifySubStateClosed",a6,b1,d3,9a),
	HX_("notifySubStateDetached",ec,6a,bf,73),
	HX_("handleNativeDestroy",5b,9f,d2,ec),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

::hx::Class FlxState_obj::__mClass;

void FlxState_obj::__register()
{
	FlxState_obj _hx_dummy;
	FlxState_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.FlxState",58,97,c8,3c);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxState_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxState_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxState_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxState_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
