// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_d031395a1c7669ec
#define INCLUDED_d031395a1c7669ec
#include "abi/HandleLifecycle.h"
#endif
#ifndef INCLUDED_adf4ed08532329c0
#define INCLUDED_adf4ed08532329c0
#include "abi/game/ABIGameState.h"
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_Sys
#include <Sys.h>
#endif
#ifndef INCLUDED_gge_engine_internal_CallbackTable
#include <gge/engine/internal/CallbackTable.h>
#endif
#ifndef INCLUDED_gge_framework_game_GameState
#include <gge/framework/game/GameState.h>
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

HX_DEFINE_STACK_FRAME(_hx_pos_c79a209d7608f0ba_10_new,"gge.framework.game.GameState","new",0xa8c80f4e,"gge.framework.game.GameState.new","gge/framework/game/GameState.hx",10,0xd0131be1)
HX_LOCAL_STACK_FRAME(_hx_pos_c79a209d7608f0ba_35_activeHandle,"gge.framework.game.GameState","activeHandle",0x8f684560,"gge.framework.game.GameState.activeHandle","gge/framework/game/GameState.hx",35,0xd0131be1)
HX_LOCAL_STACK_FRAME(_hx_pos_c79a209d7608f0ba_45_clearCallbackFields,"gge.framework.game.GameState","clearCallbackFields",0x08affb79,"gge.framework.game.GameState.clearCallbackFields","gge/framework/game/GameState.hx",45,0xd0131be1)
HX_LOCAL_STACK_FRAME(_hx_pos_c79a209d7608f0ba_55_invalidateExternal,"gge.framework.game.GameState","invalidateExternal",0x3e6547b8,"gge.framework.game.GameState.invalidateExternal","gge/framework/game/GameState.hx",55,0xd0131be1)
HX_LOCAL_STACK_FRAME(_hx_pos_c79a209d7608f0ba_71_destroy,"gge.framework.game.GameState","destroy",0xf84f7ae8,"gge.framework.game.GameState.destroy","gge/framework/game/GameState.hx",71,0xd0131be1)
HX_LOCAL_STACK_FRAME(_hx_pos_c79a209d7608f0ba_249_releaseOwnership,"gge.framework.game.GameState","releaseOwnership",0xc1356afa,"gge.framework.game.GameState.releaseOwnership","gge/framework/game/GameState.hx",249,0xd0131be1)
HX_LOCAL_STACK_FRAME(_hx_pos_c79a209d7608f0ba_254_reclaimOwnership,"gge.framework.game.GameState","reclaimOwnership",0xcb047998,"gge.framework.game.GameState.reclaimOwnership","gge/framework/game/GameState.hx",254,0xd0131be1)
HX_LOCAL_STACK_FRAME(_hx_pos_c79a209d7608f0ba_259_get_isOwned,"gge.framework.game.GameState","get_isOwned",0x2b4878e0,"gge.framework.game.GameState.get_isOwned","gge/framework/game/GameState.hx",259,0xd0131be1)
HX_LOCAL_STACK_FRAME(_hx_pos_c79a209d7608f0ba_113_create,"gge.framework.game.GameState","create",0x2ca6b0ce,"gge.framework.game.GameState.create","gge/framework/game/GameState.hx",113,0xd0131be1)
HX_LOCAL_STACK_FRAME(_hx_pos_c79a209d7608f0ba_132_trampolineCreate,"gge.framework.game.GameState","trampolineCreate",0x1bca2a0b,"gge.framework.game.GameState.trampolineCreate","gge/framework/game/GameState.hx",132,0xd0131be1)
HX_LOCAL_STACK_FRAME(_hx_pos_c79a209d7608f0ba_136_trampolineEnter,"gge.framework.game.GameState","trampolineEnter",0x168d00e9,"gge.framework.game.GameState.trampolineEnter","gge/framework/game/GameState.hx",136,0xd0131be1)
HX_LOCAL_STACK_FRAME(_hx_pos_c79a209d7608f0ba_140_trampolineExit,"gge.framework.game.GameState","trampolineExit",0xa696886d,"gge.framework.game.GameState.trampolineExit","gge/framework/game/GameState.hx",140,0xd0131be1)
HX_LOCAL_STACK_FRAME(_hx_pos_c79a209d7608f0ba_144_trampolineUpdate,"gge.framework.game.GameState","trampolineUpdate",0x26c04918,"gge.framework.game.GameState.trampolineUpdate","gge/framework/game/GameState.hx",144,0xd0131be1)
HX_LOCAL_STACK_FRAME(_hx_pos_c79a209d7608f0ba_146_trampolineUpdate,"gge.framework.game.GameState","trampolineUpdate",0x26c04918,"gge.framework.game.GameState.trampolineUpdate","gge/framework/game/GameState.hx",146,0xd0131be1)
HX_LOCAL_STACK_FRAME(_hx_pos_c79a209d7608f0ba_148_trampolineDraw,"gge.framework.game.GameState","trampolineDraw",0xa5e8bd53,"gge.framework.game.GameState.trampolineDraw","gge/framework/game/GameState.hx",148,0xd0131be1)
HX_LOCAL_STACK_FRAME(_hx_pos_c79a209d7608f0ba_150_trampolineDraw,"gge.framework.game.GameState","trampolineDraw",0xa5e8bd53,"gge.framework.game.GameState.trampolineDraw","gge/framework/game/GameState.hx",150,0xd0131be1)
HX_LOCAL_STACK_FRAME(_hx_pos_c79a209d7608f0ba_152_trampolineDestroy,"gge.framework.game.GameState","trampolineDestroy",0x4836170b,"gge.framework.game.GameState.trampolineDestroy","gge/framework/game/GameState.hx",152,0xd0131be1)
HX_LOCAL_STACK_FRAME(_hx_pos_c79a209d7608f0ba_172_guard,"gge.framework.game.GameState","guard",0x791a0b53,"gge.framework.game.GameState.guard","gge/framework/game/GameState.hx",172,0xd0131be1)
HX_LOCAL_STACK_FRAME(_hx_pos_c79a209d7608f0ba_106_boot,"gge.framework.game.GameState","boot",0xfe5e5584,"gge.framework.game.GameState.boot","gge/framework/game/GameState.hx",106,0xd0131be1)
HX_LOCAL_STACK_FRAME(_hx_pos_c79a209d7608f0ba_107_boot,"gge.framework.game.GameState","boot",0xfe5e5584,"gge.framework.game.GameState.boot","gge/framework/game/GameState.hx",107,0xd0131be1)
HX_LOCAL_STACK_FRAME(_hx_pos_c79a209d7608f0ba_108_boot,"gge.framework.game.GameState","boot",0xfe5e5584,"gge.framework.game.GameState.boot","gge/framework/game/GameState.hx",108,0xd0131be1)
HX_LOCAL_STACK_FRAME(_hx_pos_c79a209d7608f0ba_109_boot,"gge.framework.game.GameState","boot",0xfe5e5584,"gge.framework.game.GameState.boot","gge/framework/game/GameState.hx",109,0xd0131be1)
HX_LOCAL_STACK_FRAME(_hx_pos_c79a209d7608f0ba_110_boot,"gge.framework.game.GameState","boot",0xfe5e5584,"gge.framework.game.GameState.boot","gge/framework/game/GameState.hx",110,0xd0131be1)
HX_LOCAL_STACK_FRAME(_hx_pos_c79a209d7608f0ba_111_boot,"gge.framework.game.GameState","boot",0xfe5e5584,"gge.framework.game.GameState.boot","gge/framework/game/GameState.hx",111,0xd0131be1)
HX_LOCAL_STACK_FRAME(_hx_pos_c79a209d7608f0ba_189_boot,"gge.framework.game.GameState","boot",0xfe5e5584,"gge.framework.game.GameState.boot","gge/framework/game/GameState.hx",189,0xd0131be1)
HX_LOCAL_STACK_FRAME(_hx_pos_c79a209d7608f0ba_191_boot,"gge.framework.game.GameState","boot",0xfe5e5584,"gge.framework.game.GameState.boot","gge/framework/game/GameState.hx",191,0xd0131be1)
namespace gge{
namespace framework{
namespace game{

void GameState_obj::__construct(::cpp::UInt64 handle,::cpp::UInt64 callbackId){
            	HX_STACKFRAME(&_hx_pos_c79a209d7608f0ba_10_new)
HXLINE(  12)		this->disposed = false;
HXLINE(  24)		this->handle = handle;
HXLINE(  25)		this->callbackId = callbackId;
HXLINE(  26)		this->owned = true;
            	}

Dynamic GameState_obj::__CreateEmpty() { return new GameState_obj; }

void *GameState_obj::_hx_vtable = 0;

Dynamic GameState_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< GameState_obj > _hx_result = new GameState_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool GameState_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x6cada1f4;
}

::cpp::UInt64 GameState_obj::activeHandle(){
            	HX_STACKFRAME(&_hx_pos_c79a209d7608f0ba_35_activeHandle)
HXLINE(  36)		bool _hx_tmp;
HXDLIN(  36)		if (!(this->disposed)) {
HXLINE(  36)			_hx_tmp = (( (int)(this->handle) ) == 0);
            		}
            		else {
HXLINE(  36)			_hx_tmp = true;
            		}
HXDLIN(  36)		if (_hx_tmp) {
HXLINE(  36)			return ( (::cpp::UInt64)(0) );
            		}
HXLINE(  37)		::cpp::UInt64 current = this->handle;
HXLINE(  38)		if (!(abiGameStateIsValid(current))) {
HXLINE(  39)			this->invalidateExternal();
HXLINE(  40)			return ( (::cpp::UInt64)(0) );
            		}
HXLINE(  42)		return current;
            	}


HX_DEFINE_DYNAMIC_FUNC0(GameState_obj,activeHandle,return )

void GameState_obj::clearCallbackFields(){
            	HX_STACKFRAME(&_hx_pos_c79a209d7608f0ba_45_clearCallbackFields)
HXLINE(  46)		this->onCreate = null();
HXLINE(  47)		this->onEnter = null();
HXLINE(  48)		this->onExit = null();
HXLINE(  49)		this->onUpdate = null();
HXLINE(  50)		this->onDraw = null();
HXLINE(  51)		this->onDestroy = null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(GameState_obj,clearCallbackFields,(void))

void GameState_obj::invalidateExternal(){
            	HX_STACKFRAME(&_hx_pos_c79a209d7608f0ba_55_invalidateExternal)
HXLINE(  56)		if (this->disposed) {
HXLINE(  56)			return;
            		}
HXLINE(  57)		::cpp::UInt64 id = this->callbackId;
HXLINE(  58)		this->callbackId = ( (::cpp::UInt64)(0) );
HXLINE(  59)		this->disposed = true;
HXLINE(  60)		this->owned = false;
HXLINE(  61)		this->handle = ( (::cpp::UInt64)(0) );
HXLINE(  62)		this->clearCallbackFields();
HXLINE(  63)		bool _hx_tmp;
HXDLIN(  63)		if ((( (int)(id) ) != 0)) {
HXLINE(  63)			_hx_tmp = ::gge::engine::internal::CallbackTable_obj::isAlive(id);
            		}
            		else {
HXLINE(  63)			_hx_tmp = false;
            		}
HXDLIN(  63)		if (_hx_tmp) {
HXLINE(  63)			::gge::engine::internal::CallbackTable_obj::remove(id);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(GameState_obj,invalidateExternal,(void))

void GameState_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_c79a209d7608f0ba_71_destroy)
HXLINE(  74)		bool _hx_tmp;
HXDLIN(  74)		bool _hx_tmp1;
HXDLIN(  74)		if (!(this->disposed)) {
HXLINE(  74)			_hx_tmp1 = (( (int)(this->handle) ) == 0);
            		}
            		else {
HXLINE(  74)			_hx_tmp1 = true;
            		}
HXDLIN(  74)		if (!(_hx_tmp1)) {
HXLINE(  74)			_hx_tmp = !(this->owned);
            		}
            		else {
HXLINE(  74)			_hx_tmp = true;
            		}
HXDLIN(  74)		if (_hx_tmp) {
HXLINE(  74)			return;
            		}
HXLINE(  75)		::cpp::UInt64 oldHandle = this->handle;
HXLINE(  76)		::cpp::UInt64 id = this->callbackId;
HXLINE(  77)		this->handle = ( (::cpp::UInt64)(0) );
HXLINE(  78)		this->owned = false;
HXLINE(  81)		 ABIHandleLifecycleInfo lifecycle = abiHandleGetLifecycle(oldHandle);
HXLINE(  82)		int phase = ( (int)(lifecycle.phase) );
HXLINE(  83)		int ownership = ( (int)(lifecycle.ownership) );
HXLINE(  84)		bool canDestroy;
HXDLIN(  84)		bool canDestroy1;
HXDLIN(  84)		bool canDestroy2;
HXDLIN(  84)		bool canDestroy3;
HXDLIN(  84)		if ((lifecycle.result >= 0)) {
HXLINE(  84)			canDestroy3 = (ownership == 1);
            		}
            		else {
HXLINE(  84)			canDestroy3 = false;
            		}
HXDLIN(  84)		if (canDestroy3) {
HXLINE(  84)			canDestroy2 = (phase != 3);
            		}
            		else {
HXLINE(  84)			canDestroy2 = false;
            		}
HXDLIN(  84)		if (canDestroy2) {
HXLINE(  84)			canDestroy1 = (phase != 4);
            		}
            		else {
HXLINE(  84)			canDestroy1 = false;
            		}
HXDLIN(  84)		if (canDestroy1) {
HXLINE(  84)			canDestroy = (phase != 0);
            		}
            		else {
HXLINE(  84)			canDestroy = false;
            		}
HXLINE(  89)		if (canDestroy) {
HXLINE(  90)			try {
            				HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE(  92)				abiGameStateDestroy(oldHandle);
            			} catch( ::Dynamic _hx_e) {
            				if (_hx_e.IsClass<  ::Dynamic >() ){
            					HX_STACK_BEGIN_CATCH
            					 ::Dynamic _g = _hx_e;
HXLINE(  93)					{
HXLINE(  93)						null();
            					}
            				}
            				else {
            					HX_STACK_DO_THROW(_hx_e);
            				}
            			}
            		}
HXLINE(  98)		::cpp::UInt64 pendingId;
HXDLIN(  98)		if ((( (int)(this->callbackId) ) != 0)) {
HXLINE(  98)			pendingId = this->callbackId;
            		}
            		else {
HXLINE(  98)			pendingId = id;
            		}
HXLINE(  99)		this->callbackId = ( (::cpp::UInt64)(0) );
HXLINE( 100)		this->clearCallbackFields();
HXLINE( 101)		this->disposed = true;
HXLINE( 102)		bool _hx_tmp2;
HXDLIN( 102)		if ((( (int)(pendingId) ) != 0)) {
HXLINE( 102)			_hx_tmp2 = ::gge::engine::internal::CallbackTable_obj::isAlive(pendingId);
            		}
            		else {
HXLINE( 102)			_hx_tmp2 = false;
            		}
HXDLIN( 102)		if (_hx_tmp2) {
HXLINE( 102)			::gge::engine::internal::CallbackTable_obj::remove(pendingId);
            		}
HXLINE( 103)		bool _hx_tmp3;
HXDLIN( 103)		if ((( (int)(id) ) != 0)) {
HXLINE( 103)			_hx_tmp3 = ::gge::engine::internal::CallbackTable_obj::isAlive(id);
            		}
            		else {
HXLINE( 103)			_hx_tmp3 = false;
            		}
HXDLIN( 103)		if (_hx_tmp3) {
HXLINE( 103)			::gge::engine::internal::CallbackTable_obj::remove(id);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(GameState_obj,destroy,(void))

void GameState_obj::releaseOwnership(){
            	HX_STACKFRAME(&_hx_pos_c79a209d7608f0ba_249_releaseOwnership)
HXDLIN( 249)		if (!(this->disposed)) {
HXDLIN( 249)			this->owned = false;
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(GameState_obj,releaseOwnership,(void))

void GameState_obj::reclaimOwnership(){
            	HX_STACKFRAME(&_hx_pos_c79a209d7608f0ba_254_reclaimOwnership)
HXDLIN( 254)		if ((( (int)(this->activeHandle()) ) != 0)) {
HXDLIN( 254)			this->owned = true;
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(GameState_obj,reclaimOwnership,(void))

bool GameState_obj::get_isOwned(){
            	HX_STACKFRAME(&_hx_pos_c79a209d7608f0ba_259_get_isOwned)
HXLINE( 260)		bool _hx_tmp;
HXDLIN( 260)		bool _hx_tmp1;
HXDLIN( 260)		if (!(this->disposed)) {
HXLINE( 260)			_hx_tmp1 = !(this->owned);
            		}
            		else {
HXLINE( 260)			_hx_tmp1 = true;
            		}
HXDLIN( 260)		if (!(_hx_tmp1)) {
HXLINE( 260)			_hx_tmp = (( (int)(this->handle) ) == 0);
            		}
            		else {
HXLINE( 260)			_hx_tmp = true;
            		}
HXDLIN( 260)		if (_hx_tmp) {
HXLINE( 260)			return false;
            		}
HXLINE( 261)		::cpp::UInt64 current = this->activeHandle();
HXLINE( 262)		if ((( (int)(current) ) == 0)) {
HXLINE( 262)			return false;
            		}
HXLINE( 263)		 ABIHandleLifecycleInfo lifecycle = abiHandleGetLifecycle(current);
HXLINE( 264)		int phase = ( (int)(lifecycle.phase) );
HXLINE( 265)		int ownership = ( (int)(lifecycle.ownership) );
HXLINE( 266)		bool _hx_tmp2;
HXDLIN( 266)		bool _hx_tmp3;
HXDLIN( 266)		bool _hx_tmp4;
HXDLIN( 266)		if ((lifecycle.result >= 0)) {
HXLINE( 266)			_hx_tmp4 = (phase == 0);
            		}
            		else {
HXLINE( 266)			_hx_tmp4 = true;
            		}
HXDLIN( 266)		if (!(_hx_tmp4)) {
HXLINE( 266)			_hx_tmp3 = (phase == 4);
            		}
            		else {
HXLINE( 266)			_hx_tmp3 = true;
            		}
HXDLIN( 266)		if (!(_hx_tmp3)) {
HXLINE( 266)			_hx_tmp2 = (phase == 3);
            		}
            		else {
HXLINE( 266)			_hx_tmp2 = true;
            		}
HXDLIN( 266)		if (_hx_tmp2) {
HXLINE( 269)			this->invalidateExternal();
HXLINE( 270)			return false;
            		}
HXLINE( 272)		if ((ownership != 1)) {
HXLINE( 273)			this->owned = false;
HXLINE( 274)			return false;
            		}
HXLINE( 276)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC0(GameState_obj,get_isOwned,return )

::cpp::Function< void  (::cpp::UInt64) > GameState_obj::cbCreate;

::cpp::Function< void  (::cpp::UInt64) > GameState_obj::cbEnter;

::cpp::Function< void  (::cpp::UInt64) > GameState_obj::cbExit;

::cpp::Function< void  (::cpp::UInt64,Float) > GameState_obj::cbUpdate;

::cpp::Function< void  (::cpp::UInt64,::cpp::UInt64) > GameState_obj::cbDraw;

::cpp::Function< void  (::cpp::UInt64) > GameState_obj::cbDestroy;

 ::gge::framework::game::GameState GameState_obj::create(){
            	HX_GC_STACKFRAME(&_hx_pos_c79a209d7608f0ba_113_create)
HXLINE( 114)		::cpp::UInt64 callbackId = ::gge::engine::internal::CallbackTable_obj::add(null());
HXLINE( 115)		if ((( (int)(callbackId) ) == 0)) {
HXLINE( 115)			HX_STACK_DO_THROW(HX_W(u"GameState: \u56de\u8c03\u8868\u5df2\u6ee1\uff0c\u65e0\u6cd5\u521b\u5efa\u72b6\u6001",3b55,69d2));
            		}
HXLINE( 117)		::cpp::UInt64 nativeHandle = abiGameStateCreate(::gge::framework::game::GameState_obj::cbCreate,::gge::framework::game::GameState_obj::cbEnter,::gge::framework::game::GameState_obj::cbExit,::gge::framework::game::GameState_obj::cbUpdate,::gge::framework::game::GameState_obj::cbDraw,::gge::framework::game::GameState_obj::cbDestroy,callbackId);
HXLINE( 118)		if ((( (int)(nativeHandle) ) == 0)) {
HXLINE( 119)			::gge::engine::internal::CallbackTable_obj::remove(callbackId);
HXLINE( 120)			HX_STACK_DO_THROW(HX_W(u"GameState: \u521b\u5efa\u72b6\u6001\u5931\u8d25",456c,0f5b));
            		}
HXLINE( 123)		 ::gge::framework::game::GameState state =  ::gge::framework::game::GameState_obj::__alloc( HX_CTX ,nativeHandle,callbackId);
HXLINE( 124)		if (!(::gge::engine::internal::CallbackTable_obj::set(callbackId,state))) {
HXLINE( 125)			::gge::engine::internal::CallbackTable_obj::remove(callbackId);
HXLINE( 126)			abiGameStateDestroy(nativeHandle);
HXLINE( 127)			HX_STACK_DO_THROW(HX_W(u"GameState: \u56de\u8c03\u8868\u767b\u8bb0\u5931\u8d25",af5f,e752));
            		}
HXLINE( 129)		return state;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(GameState_obj,create,return )

void GameState_obj::trampolineCreate(::cpp::UInt64 userData){
            	HX_STACKFRAME(&_hx_pos_c79a209d7608f0ba_132_trampolineCreate)
HXLINE( 133)		 ::gge::framework::game::GameState state = ( ( ::gge::framework::game::GameState)(::gge::engine::internal::CallbackTable_obj::get(userData)) );
HXLINE( 134)		bool _hx_tmp;
HXDLIN( 134)		if (::hx::IsNotNull( state )) {
HXLINE( 134)			_hx_tmp = ::hx::IsNotNull( state->onCreate );
            		}
            		else {
HXLINE( 134)			_hx_tmp = false;
            		}
HXDLIN( 134)		if (_hx_tmp) {
HXLINE( 134)			::gge::framework::game::GameState_obj::guard(HX_("create",fc,66,0f,7c),state->onCreate);
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(GameState_obj,trampolineCreate,(void))

void GameState_obj::trampolineEnter(::cpp::UInt64 userData){
            	HX_STACKFRAME(&_hx_pos_c79a209d7608f0ba_136_trampolineEnter)
HXLINE( 137)		 ::gge::framework::game::GameState state = ( ( ::gge::framework::game::GameState)(::gge::engine::internal::CallbackTable_obj::get(userData)) );
HXLINE( 138)		bool _hx_tmp;
HXDLIN( 138)		if (::hx::IsNotNull( state )) {
HXLINE( 138)			_hx_tmp = ::hx::IsNotNull( state->onEnter );
            		}
            		else {
HXLINE( 138)			_hx_tmp = false;
            		}
HXDLIN( 138)		if (_hx_tmp) {
HXLINE( 138)			::gge::framework::game::GameState_obj::guard(HX_("enter",18,6d,86,70),state->onEnter);
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(GameState_obj,trampolineEnter,(void))

void GameState_obj::trampolineExit(::cpp::UInt64 userData){
            	HX_STACKFRAME(&_hx_pos_c79a209d7608f0ba_140_trampolineExit)
HXLINE( 141)		 ::gge::framework::game::GameState state = ( ( ::gge::framework::game::GameState)(::gge::engine::internal::CallbackTable_obj::get(userData)) );
HXLINE( 142)		bool _hx_tmp;
HXDLIN( 142)		if (::hx::IsNotNull( state )) {
HXLINE( 142)			_hx_tmp = ::hx::IsNotNull( state->onExit );
            		}
            		else {
HXLINE( 142)			_hx_tmp = false;
            		}
HXDLIN( 142)		if (_hx_tmp) {
HXLINE( 142)			::gge::framework::game::GameState_obj::guard(HX_("exit",1e,f7,1d,43),state->onExit);
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(GameState_obj,trampolineExit,(void))

void GameState_obj::trampolineUpdate(::cpp::UInt64 userData,Float deltaTime){
            	HX_STACKFRAME(&_hx_pos_c79a209d7608f0ba_144_trampolineUpdate)
HXLINE( 145)		 ::gge::framework::game::GameState state = ( ( ::gge::framework::game::GameState)(::gge::engine::internal::CallbackTable_obj::get(userData)) );
HXLINE( 146)		bool _hx_tmp;
HXDLIN( 146)		if (::hx::IsNotNull( state )) {
HXLINE( 146)			_hx_tmp = ::hx::IsNotNull( state->onUpdate );
            		}
            		else {
HXLINE( 146)			_hx_tmp = false;
            		}
HXDLIN( 146)		if (_hx_tmp) {
            			HX_BEGIN_LOCAL_FUNC_S2(::hx::LocalFunc,_hx_Closure_0, ::gge::framework::game::GameState,state,Float,deltaTime) HXARGC(0)
            			void _hx_run(){
            				HX_STACKFRAME(&_hx_pos_c79a209d7608f0ba_146_trampolineUpdate)
HXLINE( 146)				state->onUpdate(deltaTime);
            			}
            			HX_END_LOCAL_FUNC0((void))

HXLINE( 146)			::gge::framework::game::GameState_obj::guard(HX_("update",09,86,05,87), ::Dynamic(new _hx_Closure_0(state,deltaTime)));
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(GameState_obj,trampolineUpdate,(void))

void GameState_obj::trampolineDraw(::cpp::UInt64 userData,::cpp::UInt64 renderer){
            	HX_STACKFRAME(&_hx_pos_c79a209d7608f0ba_148_trampolineDraw)
HXLINE( 149)		 ::gge::framework::game::GameState state = ( ( ::gge::framework::game::GameState)(::gge::engine::internal::CallbackTable_obj::get(userData)) );
HXLINE( 150)		bool _hx_tmp;
HXDLIN( 150)		if (::hx::IsNotNull( state )) {
HXLINE( 150)			_hx_tmp = ::hx::IsNotNull( state->onDraw );
            		}
            		else {
HXLINE( 150)			_hx_tmp = false;
            		}
HXDLIN( 150)		if (_hx_tmp) {
            			HX_BEGIN_LOCAL_FUNC_S2(::hx::LocalFunc,_hx_Closure_0, ::gge::framework::game::GameState,state,::cpp::UInt64,renderer) HXARGC(0)
            			void _hx_run(){
            				HX_STACKFRAME(&_hx_pos_c79a209d7608f0ba_150_trampolineDraw)
HXLINE( 150)				state->onDraw(renderer);
            			}
            			HX_END_LOCAL_FUNC0((void))

HXLINE( 150)			::gge::framework::game::GameState_obj::guard(HX_("draw",04,2c,70,42), ::Dynamic(new _hx_Closure_0(state,renderer)));
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(GameState_obj,trampolineDraw,(void))

void GameState_obj::trampolineDestroy(::cpp::UInt64 userData){
            	HX_STACKFRAME(&_hx_pos_c79a209d7608f0ba_152_trampolineDestroy)
HXLINE( 153)		 ::gge::framework::game::GameState state = ( ( ::gge::framework::game::GameState)(::gge::engine::internal::CallbackTable_obj::get(userData)) );
HXLINE( 154)		if (::hx::IsNull( state )) {
HXLINE( 154)			return;
            		}
HXLINE( 158)		 ::Dynamic destroyCallback = state->onDestroy;
HXLINE( 159)		::cpp::UInt64 id = state->callbackId;
HXLINE( 160)		state->onDestroy = null();
HXLINE( 161)		state->callbackId = ( (::cpp::UInt64)(0) );
HXLINE( 162)		state->invalidateExternal();
HXLINE( 163)		bool _hx_tmp;
HXDLIN( 163)		if ((( (int)(id) ) != 0)) {
HXLINE( 163)			_hx_tmp = ::gge::engine::internal::CallbackTable_obj::isAlive(id);
            		}
            		else {
HXLINE( 163)			_hx_tmp = false;
            		}
HXDLIN( 163)		if (_hx_tmp) {
HXLINE( 163)			::gge::engine::internal::CallbackTable_obj::remove(id);
            		}
HXLINE( 164)		if (::hx::IsNotNull( destroyCallback )) {
HXLINE( 164)			::gge::framework::game::GameState_obj::guard(HX_("destroy",fa,2c,86,24),destroyCallback);
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(GameState_obj,trampolineDestroy,(void))

void GameState_obj::guard(::String phase, ::Dynamic body){
            	HX_STACKFRAME(&_hx_pos_c79a209d7608f0ba_172_guard)
HXDLIN( 172)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 173)			body();
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 174)				{
HXLINE( 174)					null();
            				}
HXLINE( 175)				if ((::gge::framework::game::GameState_obj::reportedErrors >= 8)) {
HXLINE( 175)					return;
            				}
HXLINE( 176)				::gge::framework::game::GameState_obj::reportedErrors++;
HXLINE( 178)				::String text = ::Std_obj::string(_g);
HXLINE( 179)				::gge::framework::game::GameState_obj::lastError = (((HX_("[",5b,00,00,00) + phase) + HX_("] ",23,51,00,00)) + text);
HXLINE( 180)				::Sys_obj::println((((HX_("GameState: ",05,1d,4b,ff) + phase) + HX_W(u" \u9636\u6bb5\u629b\u51fa\u5f02\u5e38 -> ",17d0,b47a)) + text));
HXLINE( 182)				::String stack = ::haxe::_CallStack::CallStack_Impl__obj::toString(::haxe::_CallStack::CallStack_Impl__obj::exceptionStack(null()));
HXLINE( 183)				if ((stack.length > 0)) {
HXLINE( 183)					::Sys_obj::println(stack);
            				}
HXLINE( 184)				::Sys_obj::_hx_stdout()->flush();
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(GameState_obj,guard,(void))

::String GameState_obj::lastError;

int GameState_obj::reportedErrors;


::hx::ObjectPtr< GameState_obj > GameState_obj::__new(::cpp::UInt64 handle,::cpp::UInt64 callbackId) {
	::hx::ObjectPtr< GameState_obj > __this = new GameState_obj();
	__this->__construct(handle,callbackId);
	return __this;
}

::hx::ObjectPtr< GameState_obj > GameState_obj::__alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle,::cpp::UInt64 callbackId) {
	GameState_obj *__this = (GameState_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(GameState_obj), true, "gge.framework.game.GameState"));
	*(void **)__this = GameState_obj::_hx_vtable;
	__this->__construct(handle,callbackId);
	return __this;
}

GameState_obj::GameState_obj()
{
}

void GameState_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(GameState);
	HX_MARK_MEMBER_NAME(handle,"handle");
	HX_MARK_MEMBER_NAME(disposed,"disposed");
	HX_MARK_MEMBER_NAME(callbackId,"callbackId");
	HX_MARK_MEMBER_NAME(owned,"owned");
	HX_MARK_MEMBER_NAME(onCreate,"onCreate");
	HX_MARK_MEMBER_NAME(onEnter,"onEnter");
	HX_MARK_MEMBER_NAME(onExit,"onExit");
	HX_MARK_MEMBER_NAME(onUpdate,"onUpdate");
	HX_MARK_MEMBER_NAME(onDraw,"onDraw");
	HX_MARK_MEMBER_NAME(onDestroy,"onDestroy");
	HX_MARK_END_CLASS();
}

void GameState_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(handle,"handle");
	HX_VISIT_MEMBER_NAME(disposed,"disposed");
	HX_VISIT_MEMBER_NAME(callbackId,"callbackId");
	HX_VISIT_MEMBER_NAME(owned,"owned");
	HX_VISIT_MEMBER_NAME(onCreate,"onCreate");
	HX_VISIT_MEMBER_NAME(onEnter,"onEnter");
	HX_VISIT_MEMBER_NAME(onExit,"onExit");
	HX_VISIT_MEMBER_NAME(onUpdate,"onUpdate");
	HX_VISIT_MEMBER_NAME(onDraw,"onDraw");
	HX_VISIT_MEMBER_NAME(onDestroy,"onDestroy");
}

::hx::Val GameState_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"owned") ) { return ::hx::Val( owned ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"handle") ) { return ::hx::Val( handle ); }
		if (HX_FIELD_EQ(inName,"onExit") ) { return ::hx::Val( onExit ); }
		if (HX_FIELD_EQ(inName,"onDraw") ) { return ::hx::Val( onDraw ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"onEnter") ) { return ::hx::Val( onEnter ); }
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		if (HX_FIELD_EQ(inName,"isOwned") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_isOwned() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"disposed") ) { return ::hx::Val( disposed ); }
		if (HX_FIELD_EQ(inName,"onCreate") ) { return ::hx::Val( onCreate ); }
		if (HX_FIELD_EQ(inName,"onUpdate") ) { return ::hx::Val( onUpdate ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"onDestroy") ) { return ::hx::Val( onDestroy ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"callbackId") ) { return ::hx::Val( callbackId ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"get_isOwned") ) { return ::hx::Val( get_isOwned_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"activeHandle") ) { return ::hx::Val( activeHandle_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"releaseOwnership") ) { return ::hx::Val( releaseOwnership_dyn() ); }
		if (HX_FIELD_EQ(inName,"reclaimOwnership") ) { return ::hx::Val( reclaimOwnership_dyn() ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"invalidateExternal") ) { return ::hx::Val( invalidateExternal_dyn() ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"clearCallbackFields") ) { return ::hx::Val( clearCallbackFields_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool GameState_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"guard") ) { outValue = guard_dyn(); return true; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"cbExit") ) { outValue = ( cbExit ); return true; }
		if (HX_FIELD_EQ(inName,"cbDraw") ) { outValue = ( cbDraw ); return true; }
		if (HX_FIELD_EQ(inName,"create") ) { outValue = create_dyn(); return true; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"cbEnter") ) { outValue = ( cbEnter ); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"cbCreate") ) { outValue = ( cbCreate ); return true; }
		if (HX_FIELD_EQ(inName,"cbUpdate") ) { outValue = ( cbUpdate ); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"cbDestroy") ) { outValue = ( cbDestroy ); return true; }
		if (HX_FIELD_EQ(inName,"lastError") ) { outValue = ( lastError ); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"trampolineExit") ) { outValue = trampolineExit_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"trampolineDraw") ) { outValue = trampolineDraw_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"reportedErrors") ) { outValue = ( reportedErrors ); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"trampolineEnter") ) { outValue = trampolineEnter_dyn(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"trampolineCreate") ) { outValue = trampolineCreate_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"trampolineUpdate") ) { outValue = trampolineUpdate_dyn(); return true; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"trampolineDestroy") ) { outValue = trampolineDestroy_dyn(); return true; }
	}
	return false;
}

::hx::Val GameState_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"owned") ) { owned=inValue.Cast< bool >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"handle") ) { handle=inValue.Cast< ::cpp::UInt64 >(); return inValue; }
		if (HX_FIELD_EQ(inName,"onExit") ) { onExit=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"onDraw") ) { onDraw=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"onEnter") ) { onEnter=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"disposed") ) { disposed=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"onCreate") ) { onCreate=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"onUpdate") ) { onUpdate=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"onDestroy") ) { onDestroy=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"callbackId") ) { callbackId=inValue.Cast< ::cpp::UInt64 >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool GameState_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"cbExit") ) { cbExit=ioValue.Cast< ::cpp::Function< void  (::cpp::UInt64) > >(); return true; }
		if (HX_FIELD_EQ(inName,"cbDraw") ) { cbDraw=ioValue.Cast< ::cpp::Function< void  (::cpp::UInt64,::cpp::UInt64) > >(); return true; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"cbEnter") ) { cbEnter=ioValue.Cast< ::cpp::Function< void  (::cpp::UInt64) > >(); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"cbCreate") ) { cbCreate=ioValue.Cast< ::cpp::Function< void  (::cpp::UInt64) > >(); return true; }
		if (HX_FIELD_EQ(inName,"cbUpdate") ) { cbUpdate=ioValue.Cast< ::cpp::Function< void  (::cpp::UInt64,Float) > >(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"cbDestroy") ) { cbDestroy=ioValue.Cast< ::cpp::Function< void  (::cpp::UInt64) > >(); return true; }
		if (HX_FIELD_EQ(inName,"lastError") ) { lastError=ioValue.Cast< ::String >(); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"reportedErrors") ) { reportedErrors=ioValue.Cast< int >(); return true; }
	}
	return false;
}

void GameState_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("handle",a8,83,fd,b7));
	outFields->push(HX_("disposed",e5,0a,a4,27));
	outFields->push(HX_("callbackId",00,95,34,41));
	outFields->push(HX_("owned",25,98,76,38));
	outFields->push(HX_("isOwned",db,3b,fc,d4));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo GameState_obj_sMemberStorageInfo[] = {
	{::hx::fsUnknown /* ::cpp::UInt64 */ ,(int)offsetof(GameState_obj,handle),HX_("handle",a8,83,fd,b7)},
	{::hx::fsBool,(int)offsetof(GameState_obj,disposed),HX_("disposed",e5,0a,a4,27)},
	{::hx::fsUnknown /* ::cpp::UInt64 */ ,(int)offsetof(GameState_obj,callbackId),HX_("callbackId",00,95,34,41)},
	{::hx::fsBool,(int)offsetof(GameState_obj,owned),HX_("owned",25,98,76,38)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(GameState_obj,onCreate),HX_("onCreate",7b,5d,bc,5b)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(GameState_obj,onEnter),HX_("onEnter",79,0b,c4,06)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(GameState_obj,onExit),HX_("onExit",dd,ff,a7,e5)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(GameState_obj,onUpdate),HX_("onUpdate",88,7c,b2,66)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(GameState_obj,onDraw),HX_("onDraw",c3,34,fa,e4)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(GameState_obj,onDestroy),HX_("onDestroy",9b,e5,30,fc)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo GameState_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /* ::cpp::Function< void  (::cpp::UInt64) > */ ,(void *) &GameState_obj::cbCreate,HX_("cbCreate",fb,72,5d,ba)},
	{::hx::fsObject /* ::cpp::Function< void  (::cpp::UInt64) > */ ,(void *) &GameState_obj::cbEnter,HX_("cbEnter",f9,25,7a,47)},
	{::hx::fsObject /* ::cpp::Function< void  (::cpp::UInt64) > */ ,(void *) &GameState_obj::cbExit,HX_("cbExit",5d,b5,90,30)},
	{::hx::fsObject /* ::cpp::Function< void  (::cpp::UInt64,Float) > */ ,(void *) &GameState_obj::cbUpdate,HX_("cbUpdate",08,92,53,c5)},
	{::hx::fsObject /* ::cpp::Function< void  (::cpp::UInt64,::cpp::UInt64) > */ ,(void *) &GameState_obj::cbDraw,HX_("cbDraw",43,ea,e2,2f)},
	{::hx::fsObject /* ::cpp::Function< void  (::cpp::UInt64) > */ ,(void *) &GameState_obj::cbDestroy,HX_("cbDestroy",1b,a0,82,6a)},
	{::hx::fsString,(void *) &GameState_obj::lastError,HX_("lastError",92,f9,d6,bf)},
	{::hx::fsInt,(void *) &GameState_obj::reportedErrors,HX_("reportedErrors",1e,72,24,66)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String GameState_obj_sMemberFields[] = {
	HX_("handle",a8,83,fd,b7),
	HX_("disposed",e5,0a,a4,27),
	HX_("callbackId",00,95,34,41),
	HX_("owned",25,98,76,38),
	HX_("onCreate",7b,5d,bc,5b),
	HX_("onEnter",79,0b,c4,06),
	HX_("onExit",dd,ff,a7,e5),
	HX_("onUpdate",88,7c,b2,66),
	HX_("onDraw",c3,34,fa,e4),
	HX_("onDestroy",9b,e5,30,fc),
	HX_("activeHandle",0e,d2,18,18),
	HX_("clearCallbackFields",8b,80,b2,6c),
	HX_("invalidateExternal",e6,8a,9d,6b),
	HX_("destroy",fa,2c,86,24),
	HX_("releaseOwnership",a8,e6,d4,aa),
	HX_("reclaimOwnership",46,f5,a3,b4),
	HX_("get_isOwned",f2,9b,f6,5a),
	::String(null()) };

static void GameState_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(GameState_obj::cbCreate,"cbCreate");
	HX_MARK_MEMBER_NAME(GameState_obj::cbEnter,"cbEnter");
	HX_MARK_MEMBER_NAME(GameState_obj::cbExit,"cbExit");
	HX_MARK_MEMBER_NAME(GameState_obj::cbUpdate,"cbUpdate");
	HX_MARK_MEMBER_NAME(GameState_obj::cbDraw,"cbDraw");
	HX_MARK_MEMBER_NAME(GameState_obj::cbDestroy,"cbDestroy");
	HX_MARK_MEMBER_NAME(GameState_obj::lastError,"lastError");
	HX_MARK_MEMBER_NAME(GameState_obj::reportedErrors,"reportedErrors");
};

#ifdef HXCPP_VISIT_ALLOCS
static void GameState_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(GameState_obj::cbCreate,"cbCreate");
	HX_VISIT_MEMBER_NAME(GameState_obj::cbEnter,"cbEnter");
	HX_VISIT_MEMBER_NAME(GameState_obj::cbExit,"cbExit");
	HX_VISIT_MEMBER_NAME(GameState_obj::cbUpdate,"cbUpdate");
	HX_VISIT_MEMBER_NAME(GameState_obj::cbDraw,"cbDraw");
	HX_VISIT_MEMBER_NAME(GameState_obj::cbDestroy,"cbDestroy");
	HX_VISIT_MEMBER_NAME(GameState_obj::lastError,"lastError");
	HX_VISIT_MEMBER_NAME(GameState_obj::reportedErrors,"reportedErrors");
};

#endif

::hx::Class GameState_obj::__mClass;

static ::String GameState_obj_sStaticFields[] = {
	HX_("cbCreate",fb,72,5d,ba),
	HX_("cbEnter",f9,25,7a,47),
	HX_("cbExit",5d,b5,90,30),
	HX_("cbUpdate",08,92,53,c5),
	HX_("cbDraw",43,ea,e2,2f),
	HX_("cbDestroy",1b,a0,82,6a),
	HX_("create",fc,66,0f,7c),
	HX_("trampolineCreate",b9,a5,69,05),
	HX_("trampolineEnter",fb,14,bf,18),
	HX_("trampolineExit",9b,1c,06,26),
	HX_("trampolineUpdate",c6,c4,5f,10),
	HX_("trampolineDraw",81,51,58,25),
	HX_("trampolineDestroy",9d,d3,22,ca),
	HX_("guard",e5,b4,e5,9b),
	HX_("lastError",92,f9,d6,bf),
	HX_("reportedErrors",1e,72,24,66),
	::String(null())
};

void GameState_obj::__register()
{
	GameState_obj _hx_dummy;
	GameState_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.game.GameState",5c,10,67,68);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &GameState_obj::__GetStatic;
	__mClass->mSetStaticField = &GameState_obj::__SetStatic;
	__mClass->mMarkFunc = GameState_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(GameState_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(GameState_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< GameState_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = GameState_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = GameState_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = GameState_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void GameState_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_c79a209d7608f0ba_106_boot)
HXDLIN( 106)		cbCreate = ::cpp::Function< void (::cpp::UInt64)>(::hx::AnyCast(&::gge::framework::game::GameState_obj::trampolineCreate ));
            	}
{
            	HX_STACKFRAME(&_hx_pos_c79a209d7608f0ba_107_boot)
HXDLIN( 107)		cbEnter = ::cpp::Function< void (::cpp::UInt64)>(::hx::AnyCast(&::gge::framework::game::GameState_obj::trampolineEnter ));
            	}
{
            	HX_STACKFRAME(&_hx_pos_c79a209d7608f0ba_108_boot)
HXDLIN( 108)		cbExit = ::cpp::Function< void (::cpp::UInt64)>(::hx::AnyCast(&::gge::framework::game::GameState_obj::trampolineExit ));
            	}
{
            	HX_STACKFRAME(&_hx_pos_c79a209d7608f0ba_109_boot)
HXDLIN( 109)		cbUpdate = ::cpp::Function< void (::cpp::UInt64,Float)>(::hx::AnyCast(&::gge::framework::game::GameState_obj::trampolineUpdate ));
            	}
{
            	HX_STACKFRAME(&_hx_pos_c79a209d7608f0ba_110_boot)
HXDLIN( 110)		cbDraw = ::cpp::Function< void (::cpp::UInt64,::cpp::UInt64)>(::hx::AnyCast(&::gge::framework::game::GameState_obj::trampolineDraw ));
            	}
{
            	HX_STACKFRAME(&_hx_pos_c79a209d7608f0ba_111_boot)
HXDLIN( 111)		cbDestroy = ::cpp::Function< void (::cpp::UInt64)>(::hx::AnyCast(&::gge::framework::game::GameState_obj::trampolineDestroy ));
            	}
{
            	HX_STACKFRAME(&_hx_pos_c79a209d7608f0ba_189_boot)
HXDLIN( 189)		lastError = null();
            	}
{
            	HX_STACKFRAME(&_hx_pos_c79a209d7608f0ba_191_boot)
HXDLIN( 191)		reportedErrors = 0;
            	}
}

} // end namespace gge
} // end namespace framework
} // end namespace game
