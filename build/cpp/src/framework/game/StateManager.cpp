// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_42b0325d220a5b68
#define INCLUDED_42b0325d220a5b68
#include "abi/game/ABIStateManager.h"
#endif
#ifndef INCLUDED_framework_game_GameState
#include <framework/game/GameState.h>
#endif
#ifndef INCLUDED_framework_game_StateManager
#include <framework/game/StateManager.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_1f3d7344c5809039_9_new,"framework.game.StateManager","new",0x54466b7a,"framework.game.StateManager.new","framework/game/StateManager.hx",9,0x3056b0d6)
HX_LOCAL_STACK_FRAME(_hx_pos_1f3d7344c5809039_14_switchTo,"framework.game.StateManager","switchTo",0xe2d9df35,"framework.game.StateManager.switchTo","framework/game/StateManager.hx",14,0x3056b0d6)
HX_LOCAL_STACK_FRAME(_hx_pos_1f3d7344c5809039_21_openSubState,"framework.game.StateManager","openSubState",0x733a9801,"framework.game.StateManager.openSubState","framework/game/StateManager.hx",21,0x3056b0d6)
HX_LOCAL_STACK_FRAME(_hx_pos_1f3d7344c5809039_29_closeSubState,"framework.game.StateManager","closeSubState",0x3c2b57e3,"framework.game.StateManager.closeSubState","framework/game/StateManager.hx",29,0x3056b0d6)
HX_LOCAL_STACK_FRAME(_hx_pos_1f3d7344c5809039_33_update,"framework.game.StateManager","update",0x3b95572f,"framework.game.StateManager.update","framework/game/StateManager.hx",33,0x3056b0d6)
HX_LOCAL_STACK_FRAME(_hx_pos_1f3d7344c5809039_37_draw,"framework.game.StateManager","draw",0x62c547aa,"framework.game.StateManager.draw","framework/game/StateManager.hx",37,0x3056b0d6)
HX_LOCAL_STACK_FRAME(_hx_pos_1f3d7344c5809039_40_destroy,"framework.game.StateManager","destroy",0x6dcd5d14,"framework.game.StateManager.destroy","framework/game/StateManager.hx",40,0x3056b0d6)
namespace framework{
namespace game{

void StateManager_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_1f3d7344c5809039_9_new)
HXLINE(  10)		this->handle = abiStateManagerCreate();
HXLINE(  11)		if ((( (int)(this->handle) ) == 0)) {
HXLINE(  11)			HX_STACK_DO_THROW(HX_W(u"StateManager: \u521b\u5efa\u5931\u8d25",3995,4cac));
            		}
            	}

Dynamic StateManager_obj::__CreateEmpty() { return new StateManager_obj; }

void *StateManager_obj::_hx_vtable = 0;

Dynamic StateManager_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< StateManager_obj > _hx_result = new StateManager_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool StateManager_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x522aee2c;
}

bool StateManager_obj::switchTo( ::framework::game::GameState state){
            	HX_STACKFRAME(&_hx_pos_1f3d7344c5809039_14_switchTo)
HXLINE(  15)		bool _hx_tmp;
HXDLIN(  15)		if ((( (int)(this->handle) ) != 0)) {
HXLINE(  15)			_hx_tmp = ::hx::IsNull( state );
            		}
            		else {
HXLINE(  15)			_hx_tmp = true;
            		}
HXDLIN(  15)		if (_hx_tmp) {
HXLINE(  15)			return false;
            		}
HXLINE(  16)		if ((abiStateManagerSwitchTo(this->handle,state->handle) != 0)) {
HXLINE(  16)			return false;
            		}
HXLINE(  17)		state->releaseOwnership();
HXLINE(  18)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC1(StateManager_obj,switchTo,return )

bool StateManager_obj::openSubState( ::framework::game::GameState state){
            	HX_STACKFRAME(&_hx_pos_1f3d7344c5809039_21_openSubState)
HXLINE(  22)		bool _hx_tmp;
HXDLIN(  22)		if ((( (int)(this->handle) ) != 0)) {
HXLINE(  22)			_hx_tmp = ::hx::IsNull( state );
            		}
            		else {
HXLINE(  22)			_hx_tmp = true;
            		}
HXDLIN(  22)		if (_hx_tmp) {
HXLINE(  22)			return false;
            		}
HXLINE(  23)		if ((abiStateManagerOpenSubState(this->handle,state->handle) != 0)) {
HXLINE(  23)			return false;
            		}
HXLINE(  24)		state->releaseOwnership();
HXLINE(  25)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC1(StateManager_obj,openSubState,return )

void StateManager_obj::closeSubState(){
            	HX_STACKFRAME(&_hx_pos_1f3d7344c5809039_29_closeSubState)
HXDLIN(  29)		if ((( (int)(this->handle) ) != 0)) {
HXDLIN(  29)			abiStateManagerCloseSubState(this->handle);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(StateManager_obj,closeSubState,(void))

void StateManager_obj::update(Float deltaTime){
            	HX_STACKFRAME(&_hx_pos_1f3d7344c5809039_33_update)
HXDLIN(  33)		if ((( (int)(this->handle) ) != 0)) {
HXDLIN(  33)			abiStateManagerUpdate(this->handle,( (float)(deltaTime) ));
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(StateManager_obj,update,(void))

void StateManager_obj::draw(::cpp::UInt64 renderer){
            	HX_STACKFRAME(&_hx_pos_1f3d7344c5809039_37_draw)
HXDLIN(  37)		if ((( (int)(this->handle) ) != 0)) {
HXDLIN(  37)			abiStateManagerDraw(this->handle,renderer);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(StateManager_obj,draw,(void))

void StateManager_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_1f3d7344c5809039_40_destroy)
HXLINE(  41)		if ((( (int)(this->handle) ) == 0)) {
HXLINE(  41)			return;
            		}
HXLINE(  42)		abiStateManagerDestroy(this->handle);
HXLINE(  43)		this->handle = ( (::cpp::UInt64)(0) );
            	}


HX_DEFINE_DYNAMIC_FUNC0(StateManager_obj,destroy,(void))


::hx::ObjectPtr< StateManager_obj > StateManager_obj::__new() {
	::hx::ObjectPtr< StateManager_obj > __this = new StateManager_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< StateManager_obj > StateManager_obj::__alloc(::hx::Ctx *_hx_ctx) {
	StateManager_obj *__this = (StateManager_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(StateManager_obj), false, "framework.game.StateManager"));
	*(void **)__this = StateManager_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

StateManager_obj::StateManager_obj()
{
}

::hx::Val StateManager_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"draw") ) { return ::hx::Val( draw_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"handle") ) { return ::hx::Val( handle ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"switchTo") ) { return ::hx::Val( switchTo_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"openSubState") ) { return ::hx::Val( openSubState_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"closeSubState") ) { return ::hx::Val( closeSubState_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val StateManager_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"handle") ) { handle=inValue.Cast< ::cpp::UInt64 >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void StateManager_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("handle",a8,83,fd,b7));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo StateManager_obj_sMemberStorageInfo[] = {
	{::hx::fsUnknown /* ::cpp::UInt64 */ ,(int)offsetof(StateManager_obj,handle),HX_("handle",a8,83,fd,b7)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *StateManager_obj_sStaticStorageInfo = 0;
#endif

static ::String StateManager_obj_sMemberFields[] = {
	HX_("handle",a8,83,fd,b7),
	HX_("switchTo",8f,f8,d6,0d),
	HX_("openSubState",5b,66,48,37),
	HX_("closeSubState",49,18,32,04),
	HX_("update",09,86,05,87),
	HX_("draw",04,2c,70,42),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

::hx::Class StateManager_obj::__mClass;

void StateManager_obj::__register()
{
	StateManager_obj _hx_dummy;
	StateManager_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.game.StateManager",88,e6,a0,6d);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(StateManager_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< StateManager_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = StateManager_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = StateManager_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace framework
} // end namespace game
