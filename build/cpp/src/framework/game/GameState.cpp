// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_adf4ed08532329c0
#define INCLUDED_adf4ed08532329c0
#include "abi/game/ABIGameState.h"
#endif
#ifndef INCLUDED_engine_internal_CallbackTable
#include <engine/internal/CallbackTable.h>
#endif
#ifndef INCLUDED_framework_game_GameState
#include <framework/game/GameState.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_62776714d7e40be1_19_new,"framework.game.GameState","new",0x8ecbe985,"framework.game.GameState.new","framework/game/GameState.hx",19,0x8ebcd9eb)
HX_LOCAL_STACK_FRAME(_hx_pos_62776714d7e40be1_83_callUpdate,"framework.game.GameState","callUpdate",0x942ce2c2,"framework.game.GameState.callUpdate","framework/game/GameState.hx",83,0x8ebcd9eb)
HX_LOCAL_STACK_FRAME(_hx_pos_62776714d7e40be1_84_callDraw,"framework.game.GameState","callDraw",0x2100b87d,"framework.game.GameState.callDraw","framework/game/GameState.hx",84,0x8ebcd9eb)
HX_LOCAL_STACK_FRAME(_hx_pos_62776714d7e40be1_86_destroy,"framework.game.GameState","destroy",0xa1523c9f,"framework.game.GameState.destroy","framework/game/GameState.hx",86,0x8ebcd9eb)
HX_LOCAL_STACK_FRAME(_hx_pos_62776714d7e40be1_95_releaseOwnership,"framework.game.GameState","releaseOwnership",0x818e3a63,"framework.game.GameState.releaseOwnership","framework/game/GameState.hx",95,0x8ebcd9eb)
HX_LOCAL_STACK_FRAME(_hx_pos_62776714d7e40be1_32_create,"framework.game.GameState","create",0xe761d2f7,"framework.game.GameState.create","framework/game/GameState.hx",32,0x8ebcd9eb)
HX_LOCAL_STACK_FRAME(_hx_pos_62776714d7e40be1_45_trampolineCreate,"framework.game.GameState","trampolineCreate",0xdc22f974,"framework.game.GameState.trampolineCreate","framework/game/GameState.hx",45,0x8ebcd9eb)
HX_LOCAL_STACK_FRAME(_hx_pos_62776714d7e40be1_49_trampolineEnter,"framework.game.GameState","trampolineEnter",0x5c4ad1a0,"framework.game.GameState.trampolineEnter","framework/game/GameState.hx",49,0x8ebcd9eb)
HX_LOCAL_STACK_FRAME(_hx_pos_62776714d7e40be1_53_trampolineExit,"framework.game.GameState","trampolineExit",0xeced7b96,"framework.game.GameState.trampolineExit","framework/game/GameState.hx",53,0x8ebcd9eb)
HX_LOCAL_STACK_FRAME(_hx_pos_62776714d7e40be1_57_trampolineUpdate,"framework.game.GameState","trampolineUpdate",0xe7191881,"framework.game.GameState.trampolineUpdate","framework/game/GameState.hx",57,0x8ebcd9eb)
HX_LOCAL_STACK_FRAME(_hx_pos_62776714d7e40be1_61_trampolineDraw,"framework.game.GameState","trampolineDraw",0xec3fb07c,"framework.game.GameState.trampolineDraw","framework/game/GameState.hx",61,0x8ebcd9eb)
HX_LOCAL_STACK_FRAME(_hx_pos_62776714d7e40be1_65_trampolineDestroy,"framework.game.GameState","trampolineDestroy",0xd592c382,"framework.game.GameState.trampolineDestroy","framework/game/GameState.hx",65,0x8ebcd9eb)
HX_LOCAL_STACK_FRAME(_hx_pos_62776714d7e40be1_25_boot,"framework.game.GameState","boot",0x5bb96b6d,"framework.game.GameState.boot","framework/game/GameState.hx",25,0x8ebcd9eb)
HX_LOCAL_STACK_FRAME(_hx_pos_62776714d7e40be1_26_boot,"framework.game.GameState","boot",0x5bb96b6d,"framework.game.GameState.boot","framework/game/GameState.hx",26,0x8ebcd9eb)
HX_LOCAL_STACK_FRAME(_hx_pos_62776714d7e40be1_27_boot,"framework.game.GameState","boot",0x5bb96b6d,"framework.game.GameState.boot","framework/game/GameState.hx",27,0x8ebcd9eb)
HX_LOCAL_STACK_FRAME(_hx_pos_62776714d7e40be1_28_boot,"framework.game.GameState","boot",0x5bb96b6d,"framework.game.GameState.boot","framework/game/GameState.hx",28,0x8ebcd9eb)
HX_LOCAL_STACK_FRAME(_hx_pos_62776714d7e40be1_29_boot,"framework.game.GameState","boot",0x5bb96b6d,"framework.game.GameState.boot","framework/game/GameState.hx",29,0x8ebcd9eb)
HX_LOCAL_STACK_FRAME(_hx_pos_62776714d7e40be1_30_boot,"framework.game.GameState","boot",0x5bb96b6d,"framework.game.GameState.boot","framework/game/GameState.hx",30,0x8ebcd9eb)
namespace framework{
namespace game{

void GameState_obj::__construct(::cpp::UInt64 handle,::cpp::UInt64 callbackId,bool owned){
            	HX_STACKFRAME(&_hx_pos_62776714d7e40be1_19_new)
HXLINE(  20)		this->handle = handle;
HXLINE(  21)		this->callbackId = callbackId;
HXLINE(  22)		this->owned = owned;
            	}

Dynamic GameState_obj::__CreateEmpty() { return new GameState_obj; }

void *GameState_obj::_hx_vtable = 0;

Dynamic GameState_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< GameState_obj > _hx_result = new GameState_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2]);
	return _hx_result;
}

bool GameState_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x52724cef;
}

void GameState_obj::callUpdate(Float deltaTime){
            	HX_STACKFRAME(&_hx_pos_62776714d7e40be1_83_callUpdate)
HXDLIN(  83)		abiGameStateCallUpdate(this->handle,( (float)(deltaTime) ));
            	}


HX_DEFINE_DYNAMIC_FUNC1(GameState_obj,callUpdate,(void))

void GameState_obj::callDraw(::cpp::UInt64 renderer){
            	HX_STACKFRAME(&_hx_pos_62776714d7e40be1_84_callDraw)
HXDLIN(  84)		abiGameStateCallDraw(this->handle,renderer);
            	}


HX_DEFINE_DYNAMIC_FUNC1(GameState_obj,callDraw,(void))

void GameState_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_62776714d7e40be1_86_destroy)
HXLINE(  87)		if ((( (int)(this->handle) ) == 0)) {
HXLINE(  87)			return;
            		}
HXLINE(  88)		::cpp::UInt64 oldHandle = this->handle;
HXLINE(  89)		this->handle = ( (::cpp::UInt64)(0) );
HXLINE(  90)		abiGameStateDestroy(oldHandle);
HXLINE(  91)		::engine::internal::CallbackTable_obj::remove(this->callbackId);
HXLINE(  92)		this->owned = false;
            	}


HX_DEFINE_DYNAMIC_FUNC0(GameState_obj,destroy,(void))

void GameState_obj::releaseOwnership(){
            	HX_STACKFRAME(&_hx_pos_62776714d7e40be1_95_releaseOwnership)
HXDLIN(  95)		this->owned = false;
            	}


HX_DEFINE_DYNAMIC_FUNC0(GameState_obj,releaseOwnership,(void))

::cpp::Function< void  (::cpp::UInt64) > GameState_obj::cbCreate;

::cpp::Function< void  (::cpp::UInt64) > GameState_obj::cbEnter;

::cpp::Function< void  (::cpp::UInt64) > GameState_obj::cbExit;

::cpp::Function< void  (::cpp::UInt64,Float) > GameState_obj::cbUpdate;

::cpp::Function< void  (::cpp::UInt64,::cpp::UInt64) > GameState_obj::cbDraw;

::cpp::Function< void  (::cpp::UInt64) > GameState_obj::cbDestroy;

 ::framework::game::GameState GameState_obj::create(){
            	HX_GC_STACKFRAME(&_hx_pos_62776714d7e40be1_32_create)
HXLINE(  33)		::cpp::UInt64 callbackId = ::engine::internal::CallbackTable_obj::add(null());
HXLINE(  34)		::cpp::UInt64 nativeHandle = abiGameStateCreate(::framework::game::GameState_obj::cbCreate,::framework::game::GameState_obj::cbEnter,::framework::game::GameState_obj::cbExit,::framework::game::GameState_obj::cbUpdate,::framework::game::GameState_obj::cbDraw,::framework::game::GameState_obj::cbDestroy,callbackId);
HXLINE(  35)		if ((( (int)(nativeHandle) ) == 0)) {
HXLINE(  36)			::engine::internal::CallbackTable_obj::remove(callbackId);
HXLINE(  37)			HX_STACK_DO_THROW(HX_W(u"GameState: \u521b\u5efa\u72b6\u6001\u5931\u8d25",456c,0f5b));
            		}
HXLINE(  40)		 ::framework::game::GameState state =  ::framework::game::GameState_obj::__alloc( HX_CTX ,nativeHandle,callbackId,true);
HXLINE(  41)		::engine::internal::CallbackTable_obj::set(callbackId,state);
HXLINE(  42)		return state;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(GameState_obj,create,return )

void GameState_obj::trampolineCreate(::cpp::UInt64 userData){
            	HX_STACKFRAME(&_hx_pos_62776714d7e40be1_45_trampolineCreate)
HXLINE(  46)		 ::framework::game::GameState state = ( ( ::framework::game::GameState)(::engine::internal::CallbackTable_obj::get(userData)) );
HXLINE(  47)		bool _hx_tmp;
HXDLIN(  47)		if (::hx::IsNotNull( state )) {
HXLINE(  47)			_hx_tmp = ::hx::IsNotNull( state->onCreate );
            		}
            		else {
HXLINE(  47)			_hx_tmp = false;
            		}
HXDLIN(  47)		if (_hx_tmp) {
HXLINE(  47)			state->onCreate();
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(GameState_obj,trampolineCreate,(void))

void GameState_obj::trampolineEnter(::cpp::UInt64 userData){
            	HX_STACKFRAME(&_hx_pos_62776714d7e40be1_49_trampolineEnter)
HXLINE(  50)		 ::framework::game::GameState state = ( ( ::framework::game::GameState)(::engine::internal::CallbackTable_obj::get(userData)) );
HXLINE(  51)		bool _hx_tmp;
HXDLIN(  51)		if (::hx::IsNotNull( state )) {
HXLINE(  51)			_hx_tmp = ::hx::IsNotNull( state->onEnter );
            		}
            		else {
HXLINE(  51)			_hx_tmp = false;
            		}
HXDLIN(  51)		if (_hx_tmp) {
HXLINE(  51)			state->onEnter();
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(GameState_obj,trampolineEnter,(void))

void GameState_obj::trampolineExit(::cpp::UInt64 userData){
            	HX_STACKFRAME(&_hx_pos_62776714d7e40be1_53_trampolineExit)
HXLINE(  54)		 ::framework::game::GameState state = ( ( ::framework::game::GameState)(::engine::internal::CallbackTable_obj::get(userData)) );
HXLINE(  55)		bool _hx_tmp;
HXDLIN(  55)		if (::hx::IsNotNull( state )) {
HXLINE(  55)			_hx_tmp = ::hx::IsNotNull( state->onExit );
            		}
            		else {
HXLINE(  55)			_hx_tmp = false;
            		}
HXDLIN(  55)		if (_hx_tmp) {
HXLINE(  55)			state->onExit();
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(GameState_obj,trampolineExit,(void))

void GameState_obj::trampolineUpdate(::cpp::UInt64 userData,Float deltaTime){
            	HX_STACKFRAME(&_hx_pos_62776714d7e40be1_57_trampolineUpdate)
HXLINE(  58)		 ::framework::game::GameState state = ( ( ::framework::game::GameState)(::engine::internal::CallbackTable_obj::get(userData)) );
HXLINE(  59)		bool _hx_tmp;
HXDLIN(  59)		if (::hx::IsNotNull( state )) {
HXLINE(  59)			_hx_tmp = ::hx::IsNotNull( state->onUpdate );
            		}
            		else {
HXLINE(  59)			_hx_tmp = false;
            		}
HXDLIN(  59)		if (_hx_tmp) {
HXLINE(  59)			state->onUpdate(deltaTime);
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(GameState_obj,trampolineUpdate,(void))

void GameState_obj::trampolineDraw(::cpp::UInt64 userData,::cpp::UInt64 renderer){
            	HX_STACKFRAME(&_hx_pos_62776714d7e40be1_61_trampolineDraw)
HXLINE(  62)		 ::framework::game::GameState state = ( ( ::framework::game::GameState)(::engine::internal::CallbackTable_obj::get(userData)) );
HXLINE(  63)		bool _hx_tmp;
HXDLIN(  63)		if (::hx::IsNotNull( state )) {
HXLINE(  63)			_hx_tmp = ::hx::IsNotNull( state->onDraw );
            		}
            		else {
HXLINE(  63)			_hx_tmp = false;
            		}
HXDLIN(  63)		if (_hx_tmp) {
HXLINE(  63)			state->onDraw(renderer);
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(GameState_obj,trampolineDraw,(void))

void GameState_obj::trampolineDestroy(::cpp::UInt64 userData){
            	HX_STACKFRAME(&_hx_pos_62776714d7e40be1_65_trampolineDestroy)
HXLINE(  66)		 ::framework::game::GameState state = ( ( ::framework::game::GameState)(::engine::internal::CallbackTable_obj::get(userData)) );
HXLINE(  67)		if (::hx::IsNotNull( state )) {
HXLINE(  68)			if (::hx::IsNotNull( state->onDestroy )) {
HXLINE(  68)				state->onDestroy();
            			}
HXLINE(  69)			state->owned = false;
HXLINE(  70)			state->handle = ( (::cpp::UInt64)(0) );
HXLINE(  71)			::engine::internal::CallbackTable_obj::remove(state->callbackId);
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(GameState_obj,trampolineDestroy,(void))


::hx::ObjectPtr< GameState_obj > GameState_obj::__new(::cpp::UInt64 handle,::cpp::UInt64 callbackId,bool owned) {
	::hx::ObjectPtr< GameState_obj > __this = new GameState_obj();
	__this->__construct(handle,callbackId,owned);
	return __this;
}

::hx::ObjectPtr< GameState_obj > GameState_obj::__alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle,::cpp::UInt64 callbackId,bool owned) {
	GameState_obj *__this = (GameState_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(GameState_obj), true, "framework.game.GameState"));
	*(void **)__this = GameState_obj::_hx_vtable;
	__this->__construct(handle,callbackId,owned);
	return __this;
}

GameState_obj::GameState_obj()
{
}

void GameState_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(GameState);
	HX_MARK_MEMBER_NAME(handle,"handle");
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
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"onCreate") ) { return ::hx::Val( onCreate ); }
		if (HX_FIELD_EQ(inName,"onUpdate") ) { return ::hx::Val( onUpdate ); }
		if (HX_FIELD_EQ(inName,"callDraw") ) { return ::hx::Val( callDraw_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"onDestroy") ) { return ::hx::Val( onDestroy ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"callbackId") ) { return ::hx::Val( callbackId ); }
		if (HX_FIELD_EQ(inName,"callUpdate") ) { return ::hx::Val( callUpdate_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"releaseOwnership") ) { return ::hx::Val( releaseOwnership_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool GameState_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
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
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"trampolineExit") ) { outValue = trampolineExit_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"trampolineDraw") ) { outValue = trampolineDraw_dyn(); return true; }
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
	}
	return false;
}

void GameState_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("handle",a8,83,fd,b7));
	outFields->push(HX_("callbackId",00,95,34,41));
	outFields->push(HX_("owned",25,98,76,38));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo GameState_obj_sMemberStorageInfo[] = {
	{::hx::fsUnknown /* ::cpp::UInt64 */ ,(int)offsetof(GameState_obj,handle),HX_("handle",a8,83,fd,b7)},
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
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String GameState_obj_sMemberFields[] = {
	HX_("handle",a8,83,fd,b7),
	HX_("callbackId",00,95,34,41),
	HX_("owned",25,98,76,38),
	HX_("onCreate",7b,5d,bc,5b),
	HX_("onEnter",79,0b,c4,06),
	HX_("onExit",dd,ff,a7,e5),
	HX_("onUpdate",88,7c,b2,66),
	HX_("onDraw",c3,34,fa,e4),
	HX_("onDestroy",9b,e5,30,fc),
	HX_("callUpdate",47,5d,35,b2),
	HX_("callDraw",c2,17,3f,6b),
	HX_("destroy",fa,2c,86,24),
	HX_("releaseOwnership",a8,e6,d4,aa),
	::String(null()) };

static void GameState_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(GameState_obj::cbCreate,"cbCreate");
	HX_MARK_MEMBER_NAME(GameState_obj::cbEnter,"cbEnter");
	HX_MARK_MEMBER_NAME(GameState_obj::cbExit,"cbExit");
	HX_MARK_MEMBER_NAME(GameState_obj::cbUpdate,"cbUpdate");
	HX_MARK_MEMBER_NAME(GameState_obj::cbDraw,"cbDraw");
	HX_MARK_MEMBER_NAME(GameState_obj::cbDestroy,"cbDestroy");
};

#ifdef HXCPP_VISIT_ALLOCS
static void GameState_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(GameState_obj::cbCreate,"cbCreate");
	HX_VISIT_MEMBER_NAME(GameState_obj::cbEnter,"cbEnter");
	HX_VISIT_MEMBER_NAME(GameState_obj::cbExit,"cbExit");
	HX_VISIT_MEMBER_NAME(GameState_obj::cbUpdate,"cbUpdate");
	HX_VISIT_MEMBER_NAME(GameState_obj::cbDraw,"cbDraw");
	HX_VISIT_MEMBER_NAME(GameState_obj::cbDestroy,"cbDestroy");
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
	::String(null())
};

void GameState_obj::__register()
{
	GameState_obj _hx_dummy;
	GameState_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.game.GameState",13,c3,d5,4d);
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
            	HX_STACKFRAME(&_hx_pos_62776714d7e40be1_25_boot)
HXDLIN(  25)		cbCreate = ::cpp::Function< void (::cpp::UInt64)>(::hx::AnyCast(&::framework::game::GameState_obj::trampolineCreate ));
            	}
{
            	HX_STACKFRAME(&_hx_pos_62776714d7e40be1_26_boot)
HXDLIN(  26)		cbEnter = ::cpp::Function< void (::cpp::UInt64)>(::hx::AnyCast(&::framework::game::GameState_obj::trampolineEnter ));
            	}
{
            	HX_STACKFRAME(&_hx_pos_62776714d7e40be1_27_boot)
HXDLIN(  27)		cbExit = ::cpp::Function< void (::cpp::UInt64)>(::hx::AnyCast(&::framework::game::GameState_obj::trampolineExit ));
            	}
{
            	HX_STACKFRAME(&_hx_pos_62776714d7e40be1_28_boot)
HXDLIN(  28)		cbUpdate = ::cpp::Function< void (::cpp::UInt64,Float)>(::hx::AnyCast(&::framework::game::GameState_obj::trampolineUpdate ));
            	}
{
            	HX_STACKFRAME(&_hx_pos_62776714d7e40be1_29_boot)
HXDLIN(  29)		cbDraw = ::cpp::Function< void (::cpp::UInt64,::cpp::UInt64)>(::hx::AnyCast(&::framework::game::GameState_obj::trampolineDraw ));
            	}
{
            	HX_STACKFRAME(&_hx_pos_62776714d7e40be1_30_boot)
HXDLIN(  30)		cbDestroy = ::cpp::Function< void (::cpp::UInt64)>(::hx::AnyCast(&::framework::game::GameState_obj::trampolineDestroy ));
            	}
}

} // end namespace framework
} // end namespace game
