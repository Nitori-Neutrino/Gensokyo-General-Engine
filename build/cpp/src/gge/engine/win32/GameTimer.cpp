// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_f84a68571c9ed674
#define INCLUDED_f84a68571c9ed674
#include "abi/win32/ABIGameTimer.h"
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_engine_win32_GameTimer
#include <gge/engine/win32/GameTimer.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_c07d65ea8ef74816_21_new,"gge.engine.win32.GameTimer","new",0xb5194faf,"gge.engine.win32.GameTimer.new","gge/engine/win32/GameTimer.hx",21,0x36b07242)
HX_LOCAL_STACK_FRAME(_hx_pos_c07d65ea8ef74816_33_isNativeHandleValid,"gge.engine.win32.GameTimer","isNativeHandleValid",0x9c8ce1e2,"gge.engine.win32.GameTimer.isNativeHandleValid","gge/engine/win32/GameTimer.hx",33,0x36b07242)
HX_LOCAL_STACK_FRAME(_hx_pos_c07d65ea8ef74816_37_releaseNative,"gge.engine.win32.GameTimer","releaseNative",0xf21d2acd,"gge.engine.win32.GameTimer.releaseNative","gge/engine/win32/GameTimer.hx",37,0x36b07242)
HX_LOCAL_STACK_FRAME(_hx_pos_c07d65ea8ef74816_42_timestampSeconds,"gge.engine.win32.GameTimer","timestampSeconds",0x9271cb9a,"gge.engine.win32.GameTimer.timestampSeconds","gge/engine/win32/GameTimer.hx",42,0x36b07242)
namespace gge{
namespace engine{
namespace win32{

void GameTimer_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_c07d65ea8ef74816_21_new)
HXLINE(  22)		super::__construct(0,true,null());
HXLINE(  23)		::cpp::UInt64 created = abiGameTimerCreate();
HXLINE(  24)		bool _hx_tmp;
HXDLIN(  24)		if ((( (int)(created) ) != 0)) {
HXLINE(  24)			_hx_tmp = !(abiGameTimerIsValid(created));
            		}
            		else {
HXLINE(  24)			_hx_tmp = true;
            		}
HXDLIN(  24)		if (_hx_tmp) {
HXLINE(  25)			if ((( (int)(created) ) != 0)) {
HXLINE(  25)				abiGameTimerDestroy(created);
            			}
HXLINE(  26)			this->recordLastAbiError();
HXLINE(  27)			HX_STACK_DO_THROW(::gge::engine::internal::NativeHandle_obj::formatLastError(HX_W(u"GameTimer: \u521b\u5efa\u8ba1\u65f6\u5668\u5931\u8d25",9aec,221c)));
            		}
HXLINE(  29)		this->initializeHandle(created);
            	}

Dynamic GameTimer_obj::__CreateEmpty() { return new GameTimer_obj; }

void *GameTimer_obj::_hx_vtable = 0;

Dynamic GameTimer_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< GameTimer_obj > _hx_result = new GameTimer_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool GameTimer_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x262dec7b) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x262dec7b;
	} else {
		return inClassId==(int)0x7f2b32cb;
	}
}

bool GameTimer_obj::isNativeHandleValid(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_c07d65ea8ef74816_33_isNativeHandleValid)
HXDLIN(  33)		return abiGameTimerIsValid(handle);
            	}


void GameTimer_obj::releaseNative(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_c07d65ea8ef74816_37_releaseNative)
HXDLIN(  37)		abiGameTimerDestroy(handle);
            	}


Float GameTimer_obj::timestampSeconds(){
            	HX_STACKFRAME(&_hx_pos_c07d65ea8ef74816_42_timestampSeconds)
HXDLIN(  42)		return abiGameTimerGetTimestampSeconds();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(GameTimer_obj,timestampSeconds,return )


::hx::ObjectPtr< GameTimer_obj > GameTimer_obj::__new() {
	::hx::ObjectPtr< GameTimer_obj > __this = new GameTimer_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< GameTimer_obj > GameTimer_obj::__alloc(::hx::Ctx *_hx_ctx) {
	GameTimer_obj *__this = (GameTimer_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(GameTimer_obj), false, "gge.engine.win32.GameTimer"));
	*(void **)__this = GameTimer_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

GameTimer_obj::GameTimer_obj()
{
}

::hx::Val GameTimer_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 13:
		if (HX_FIELD_EQ(inName,"releaseNative") ) { return ::hx::Val( releaseNative_dyn() ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"isNativeHandleValid") ) { return ::hx::Val( isNativeHandleValid_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool GameTimer_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 16:
		if (HX_FIELD_EQ(inName,"timestampSeconds") ) { outValue = timestampSeconds_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *GameTimer_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *GameTimer_obj_sStaticStorageInfo = 0;
#endif

static ::String GameTimer_obj_sMemberFields[] = {
	HX_("isNativeHandleValid",93,94,5b,ef),
	HX_("releaseNative",be,d2,3f,99),
	::String(null()) };

::hx::Class GameTimer_obj::__mClass;

static ::String GameTimer_obj_sStaticFields[] = {
	HX_("timestampSeconds",49,f0,7d,8e),
	::String(null())
};

void GameTimer_obj::__register()
{
	GameTimer_obj _hx_dummy;
	GameTimer_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.engine.win32.GameTimer",3d,4c,d6,5f);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &GameTimer_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(GameTimer_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(GameTimer_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< GameTimer_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = GameTimer_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = GameTimer_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace engine
} // end namespace win32
