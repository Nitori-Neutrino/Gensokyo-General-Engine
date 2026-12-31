// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_42b0325d220a5b68
#define INCLUDED_42b0325d220a5b68
#include "abi/game/ABIStateManager.h"
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_framework_game_GameState
#include <gge/framework/game/GameState.h>
#endif
#ifndef INCLUDED_gge_framework_game_StateManager
#include <gge/framework/game/StateManager.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_36c97b87b4bd5225_17_new,"gge.framework.game.StateManager","new",0x998b4951,"gge.framework.game.StateManager.new","gge/framework/game/StateManager.hx",17,0x82398ca0)
HX_LOCAL_STACK_FRAME(_hx_pos_36c97b87b4bd5225_29_isNativeHandleValid,"gge.framework.game.StateManager","isNativeHandleValid",0x388bbf84,"gge.framework.game.StateManager.isNativeHandleValid","gge/framework/game/StateManager.hx",29,0x82398ca0)
HX_LOCAL_STACK_FRAME(_hx_pos_36c97b87b4bd5225_33_releaseNative,"gge.framework.game.StateManager","releaseNative",0x10e042ef,"gge.framework.game.StateManager.releaseNative","gge/framework/game/StateManager.hx",33,0x82398ca0)
HX_LOCAL_STACK_FRAME(_hx_pos_36c97b87b4bd5225_50_switchTo,"gge.framework.game.StateManager","switchTo",0xdc8e75fe,"gge.framework.game.StateManager.switchTo","gge/framework/game/StateManager.hx",50,0x82398ca0)
HX_LOCAL_STACK_FRAME(_hx_pos_36c97b87b4bd5225_60_openSubState,"gge.framework.game.StateManager","openSubState",0x2d7cc74a,"gge.framework.game.StateManager.openSubState","gge/framework/game/StateManager.hx",60,0x82398ca0)
HX_LOCAL_STACK_FRAME(_hx_pos_36c97b87b4bd5225_82_closeSubState,"gge.framework.game.StateManager","closeSubState",0x7bd2887a,"gge.framework.game.StateManager.closeSubState","gge/framework/game/StateManager.hx",82,0x82398ca0)
HX_LOCAL_STACK_FRAME(_hx_pos_36c97b87b4bd5225_95_releaseClosedSubState,"gge.framework.game.StateManager","releaseClosedSubState",0xba124f95,"gge.framework.game.StateManager.releaseClosedSubState","gge/framework/game/StateManager.hx",95,0x82398ca0)
HX_LOCAL_STACK_FRAME(_hx_pos_36c97b87b4bd5225_106_isManaged,"gge.framework.game.StateManager","isManaged",0x29965346,"gge.framework.game.StateManager.isManaged","gge/framework/game/StateManager.hx",106,0x82398ca0)
HX_LOCAL_STACK_FRAME(_hx_pos_36c97b87b4bd5225_113_isActive,"gge.framework.game.StateManager","isActive",0x3d675abf,"gge.framework.game.StateManager.isActive","gge/framework/game/StateManager.hx",113,0x82398ca0)
HX_LOCAL_STACK_FRAME(_hx_pos_36c97b87b4bd5225_120_isClosedSubState,"gge.framework.game.StateManager","isClosedSubState",0xb179f836,"gge.framework.game.StateManager.isClosedSubState","gge/framework/game/StateManager.hx",120,0x82398ca0)
HX_LOCAL_STACK_FRAME(_hx_pos_36c97b87b4bd5225_126_update,"gge.framework.game.StateManager","update",0x3b1579b8,"gge.framework.game.StateManager.update","gge/framework/game/StateManager.hx",126,0x82398ca0)
HX_LOCAL_STACK_FRAME(_hx_pos_36c97b87b4bd5225_132_flushPendingChanges,"gge.framework.game.StateManager","flushPendingChanges",0xfac7fa41,"gge.framework.game.StateManager.flushPendingChanges","gge/framework/game/StateManager.hx",132,0x82398ca0)
HX_LOCAL_STACK_FRAME(_hx_pos_36c97b87b4bd5225_145_draw,"gge.framework.game.StateManager","draw",0xb9c285f3,"gge.framework.game.StateManager.draw","gge/framework/game/StateManager.hx",145,0x82398ca0)
namespace gge{
namespace framework{
namespace game{

void StateManager_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_36c97b87b4bd5225_17_new)
HXLINE(  18)		super::__construct(0,true,null());
HXLINE(  19)		::cpp::UInt64 created = abiStateManagerCreate();
HXLINE(  20)		bool _hx_tmp;
HXDLIN(  20)		if ((( (int)(created) ) != 0)) {
HXLINE(  20)			_hx_tmp = !(abiStateManagerIsValid(created));
            		}
            		else {
HXLINE(  20)			_hx_tmp = true;
            		}
HXDLIN(  20)		if (_hx_tmp) {
HXLINE(  21)			if ((( (int)(created) ) != 0)) {
HXLINE(  21)				abiStateManagerDestroy(created);
            			}
HXLINE(  22)			this->recordLastAbiError();
HXLINE(  23)			HX_STACK_DO_THROW(::gge::engine::internal::NativeHandle_obj::formatLastError(HX_W(u"StateManager: \u521b\u5efa\u5931\u8d25",3995,4cac)));
            		}
HXLINE(  25)		this->initializeHandle(created);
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
	if (inClassId<=(int)0x262dec7b) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x262dec7b;
	} else {
		return inClassId==(int)0x4140ca47;
	}
}

bool StateManager_obj::isNativeHandleValid(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_36c97b87b4bd5225_29_isNativeHandleValid)
HXDLIN(  29)		return abiStateManagerIsValid(handle);
            	}


void StateManager_obj::releaseNative(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_36c97b87b4bd5225_33_releaseNative)
HXDLIN(  33)		abiStateManagerDestroy(handle);
            	}


bool StateManager_obj::switchTo( ::gge::framework::game::GameState state){
            	HX_STACKFRAME(&_hx_pos_36c97b87b4bd5225_50_switchTo)
HXLINE(  51)		::cpp::UInt64 manager = this->get_handle();
HXLINE(  53)		bool _hx_tmp;
HXDLIN(  53)		bool _hx_tmp1;
HXDLIN(  53)		bool _hx_tmp2;
HXDLIN(  53)		if ((( (int)(manager) ) != 0)) {
HXLINE(  53)			_hx_tmp2 = ::hx::IsNull( state );
            		}
            		else {
HXLINE(  53)			_hx_tmp2 = true;
            		}
HXDLIN(  53)		if (!(_hx_tmp2)) {
HXLINE(  53)			_hx_tmp1 = (( (int)(state->activeHandle()) ) == 0);
            		}
            		else {
HXLINE(  53)			_hx_tmp1 = true;
            		}
HXDLIN(  53)		if (!(_hx_tmp1)) {
HXLINE(  53)			_hx_tmp = !(state->get_isOwned());
            		}
            		else {
HXLINE(  53)			_hx_tmp = true;
            		}
HXDLIN(  53)		if (_hx_tmp) {
HXLINE(  53)			return false;
            		}
HXLINE(  54)		int result = abiStateManagerSwitchTo(manager,state->handle);
HXLINE(  55)		if ((result < 0)) {
HXLINE(  55)			return false;
            		}
HXLINE(  56)		state->releaseOwnership();
HXLINE(  57)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC1(StateManager_obj,switchTo,return )

bool StateManager_obj::openSubState( ::gge::framework::game::GameState state){
            	HX_STACKFRAME(&_hx_pos_36c97b87b4bd5225_60_openSubState)
HXLINE(  63)		::cpp::UInt64 manager = this->get_handle();
HXLINE(  64)		bool _hx_tmp;
HXDLIN(  64)		bool _hx_tmp1;
HXDLIN(  64)		if ((( (int)(manager) ) != 0)) {
HXLINE(  64)			_hx_tmp1 = ::hx::IsNull( state );
            		}
            		else {
HXLINE(  64)			_hx_tmp1 = true;
            		}
HXDLIN(  64)		if (!(_hx_tmp1)) {
HXLINE(  64)			_hx_tmp = (( (int)(state->activeHandle()) ) == 0);
            		}
            		else {
HXLINE(  64)			_hx_tmp = true;
            		}
HXDLIN(  64)		if (_hx_tmp) {
HXLINE(  64)			return false;
            		}
HXLINE(  65)		int result = abiStateManagerOpenSubState(manager,state->handle);
HXLINE(  66)		if ((result < 0)) {
HXLINE(  66)			return false;
            		}
HXLINE(  67)		state->releaseOwnership();
HXLINE(  68)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC1(StateManager_obj,openSubState,return )

void StateManager_obj::closeSubState(){
            	HX_STACKFRAME(&_hx_pos_36c97b87b4bd5225_82_closeSubState)
HXLINE(  83)		::cpp::UInt64 manager = this->get_handle();
HXLINE(  84)		if ((( (int)(manager) ) != 0)) {
HXLINE(  84)			abiStateManagerCloseSubState(manager);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(StateManager_obj,closeSubState,(void))

bool StateManager_obj::releaseClosedSubState( ::gge::framework::game::GameState state){
            	HX_STACKFRAME(&_hx_pos_36c97b87b4bd5225_95_releaseClosedSubState)
HXLINE(  96)		::cpp::UInt64 manager = this->get_handle();
HXLINE(  97)		bool _hx_tmp;
HXDLIN(  97)		bool _hx_tmp1;
HXDLIN(  97)		if ((( (int)(manager) ) != 0)) {
HXLINE(  97)			_hx_tmp1 = ::hx::IsNull( state );
            		}
            		else {
HXLINE(  97)			_hx_tmp1 = true;
            		}
HXDLIN(  97)		if (!(_hx_tmp1)) {
HXLINE(  97)			_hx_tmp = (( (int)(state->activeHandle()) ) == 0);
            		}
            		else {
HXLINE(  97)			_hx_tmp = true;
            		}
HXDLIN(  97)		if (_hx_tmp) {
HXLINE(  97)			return false;
            		}
HXLINE(  98)		int result = abiStateManagerReleaseClosedSubState(manager,state->handle);
HXLINE(  99)		bool released = (result >= 0);
HXLINE( 101)		if (released) {
HXLINE( 101)			state->reclaimOwnership();
            		}
HXLINE( 102)		return released;
            	}


HX_DEFINE_DYNAMIC_FUNC1(StateManager_obj,releaseClosedSubState,return )

bool StateManager_obj::isManaged( ::gge::framework::game::GameState state){
            	HX_STACKFRAME(&_hx_pos_36c97b87b4bd5225_106_isManaged)
HXLINE( 107)		::cpp::UInt64 manager = this->get_handle();
HXLINE( 108)		bool _hx_tmp;
HXDLIN( 108)		bool _hx_tmp1;
HXDLIN( 108)		if ((( (int)(manager) ) != 0)) {
HXLINE( 108)			_hx_tmp1 = ::hx::IsNotNull( state );
            		}
            		else {
HXLINE( 108)			_hx_tmp1 = false;
            		}
HXDLIN( 108)		if (_hx_tmp1) {
HXLINE( 108)			_hx_tmp = (( (int)(state->activeHandle()) ) != 0);
            		}
            		else {
HXLINE( 108)			_hx_tmp = false;
            		}
HXDLIN( 108)		if (_hx_tmp) {
HXLINE( 109)			return abiStateManagerIsManaged(manager,state->handle);
            		}
            		else {
HXLINE( 108)			return false;
            		}
HXDLIN( 108)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(StateManager_obj,isManaged,return )

bool StateManager_obj::isActive( ::gge::framework::game::GameState state){
            	HX_STACKFRAME(&_hx_pos_36c97b87b4bd5225_113_isActive)
HXLINE( 114)		::cpp::UInt64 manager = this->get_handle();
HXLINE( 115)		bool _hx_tmp;
HXDLIN( 115)		bool _hx_tmp1;
HXDLIN( 115)		if ((( (int)(manager) ) != 0)) {
HXLINE( 115)			_hx_tmp1 = ::hx::IsNotNull( state );
            		}
            		else {
HXLINE( 115)			_hx_tmp1 = false;
            		}
HXDLIN( 115)		if (_hx_tmp1) {
HXLINE( 115)			_hx_tmp = (( (int)(state->activeHandle()) ) != 0);
            		}
            		else {
HXLINE( 115)			_hx_tmp = false;
            		}
HXDLIN( 115)		if (_hx_tmp) {
HXLINE( 116)			return abiStateManagerIsActive(manager,state->handle);
            		}
            		else {
HXLINE( 115)			return false;
            		}
HXDLIN( 115)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(StateManager_obj,isActive,return )

bool StateManager_obj::isClosedSubState( ::gge::framework::game::GameState state){
            	HX_STACKFRAME(&_hx_pos_36c97b87b4bd5225_120_isClosedSubState)
HXLINE( 121)		::cpp::UInt64 manager = this->get_handle();
HXLINE( 122)		bool _hx_tmp;
HXDLIN( 122)		bool _hx_tmp1;
HXDLIN( 122)		if ((( (int)(manager) ) != 0)) {
HXLINE( 122)			_hx_tmp1 = ::hx::IsNotNull( state );
            		}
            		else {
HXLINE( 122)			_hx_tmp1 = false;
            		}
HXDLIN( 122)		if (_hx_tmp1) {
HXLINE( 122)			_hx_tmp = (( (int)(state->activeHandle()) ) != 0);
            		}
            		else {
HXLINE( 122)			_hx_tmp = false;
            		}
HXDLIN( 122)		if (_hx_tmp) {
HXLINE( 123)			return abiStateManagerIsClosedSubState(manager,state->handle);
            		}
            		else {
HXLINE( 122)			return false;
            		}
HXDLIN( 122)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC1(StateManager_obj,isClosedSubState,return )

void StateManager_obj::update(Float deltaTime){
            	HX_STACKFRAME(&_hx_pos_36c97b87b4bd5225_126_update)
HXLINE( 127)		::cpp::UInt64 manager = this->get_handle();
HXLINE( 128)		if ((( (int)(manager) ) != 0)) {
HXLINE( 128)			abiStateManagerUpdate(manager,( (float)(deltaTime) ));
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(StateManager_obj,update,(void))

void StateManager_obj::flushPendingChanges(){
            	HX_STACKFRAME(&_hx_pos_36c97b87b4bd5225_132_flushPendingChanges)
HXLINE( 133)		::cpp::UInt64 manager = this->get_handle();
HXLINE( 134)		if ((( (int)(manager) ) != 0)) {
HXLINE( 134)			abiStateManagerFlushPendingChanges(manager);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(StateManager_obj,flushPendingChanges,(void))

void StateManager_obj::draw(::cpp::UInt64 renderer){
            	HX_STACKFRAME(&_hx_pos_36c97b87b4bd5225_145_draw)
HXLINE( 146)		::cpp::UInt64 manager = this->get_handle();
HXLINE( 147)		if ((( (int)(manager) ) != 0)) {
HXLINE( 147)			abiStateManagerDraw(manager,renderer);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(StateManager_obj,draw,(void))


::hx::ObjectPtr< StateManager_obj > StateManager_obj::__new() {
	::hx::ObjectPtr< StateManager_obj > __this = new StateManager_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< StateManager_obj > StateManager_obj::__alloc(::hx::Ctx *_hx_ctx) {
	StateManager_obj *__this = (StateManager_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(StateManager_obj), false, "gge.framework.game.StateManager"));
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
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"switchTo") ) { return ::hx::Val( switchTo_dyn() ); }
		if (HX_FIELD_EQ(inName,"isActive") ) { return ::hx::Val( isActive_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"isManaged") ) { return ::hx::Val( isManaged_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"openSubState") ) { return ::hx::Val( openSubState_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"releaseNative") ) { return ::hx::Val( releaseNative_dyn() ); }
		if (HX_FIELD_EQ(inName,"closeSubState") ) { return ::hx::Val( closeSubState_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"isClosedSubState") ) { return ::hx::Val( isClosedSubState_dyn() ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"isNativeHandleValid") ) { return ::hx::Val( isNativeHandleValid_dyn() ); }
		if (HX_FIELD_EQ(inName,"flushPendingChanges") ) { return ::hx::Val( flushPendingChanges_dyn() ); }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"releaseClosedSubState") ) { return ::hx::Val( releaseClosedSubState_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *StateManager_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *StateManager_obj_sStaticStorageInfo = 0;
#endif

static ::String StateManager_obj_sMemberFields[] = {
	HX_("isNativeHandleValid",93,94,5b,ef),
	HX_("releaseNative",be,d2,3f,99),
	HX_("switchTo",8f,f8,d6,0d),
	HX_("openSubState",5b,66,48,37),
	HX_("closeSubState",49,18,32,04),
	HX_("releaseClosedSubState",64,c6,4c,a4),
	HX_("isManaged",95,0f,c0,17),
	HX_("isActive",50,dd,af,6e),
	HX_("isClosedSubState",c7,f3,d0,7c),
	HX_("update",09,86,05,87),
	HX_("flushPendingChanges",50,cf,97,b1),
	HX_("draw",04,2c,70,42),
	::String(null()) };

::hx::Class StateManager_obj::__mClass;

void StateManager_obj::__register()
{
	StateManager_obj _hx_dummy;
	StateManager_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.game.StateManager",df,4c,5e,99);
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

} // end namespace gge
} // end namespace framework
} // end namespace game
