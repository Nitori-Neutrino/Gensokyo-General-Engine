// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_f84a68571c9ed674
#define INCLUDED_f84a68571c9ed674
#include "abi/win32/ABIGameTimer.h"
#endif
#ifndef INCLUDED_engine_win32_GameTimer
#include <engine/win32/GameTimer.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_d2e83361f36dc819_23_new,"engine.win32.GameTimer","new",0xd9a35e26,"engine.win32.GameTimer.new","engine/win32/GameTimer.hx",23,0x34d1b9cc)
HX_LOCAL_STACK_FRAME(_hx_pos_d2e83361f36dc819_35_reset,"engine.win32.GameTimer","reset",0x5d6b5515,"engine.win32.GameTimer.reset","engine/win32/GameTimer.hx",35,0x34d1b9cc)
HX_LOCAL_STACK_FRAME(_hx_pos_d2e83361f36dc819_40_tick,"engine.win32.GameTimer","tick",0x994942d7,"engine.win32.GameTimer.tick","engine/win32/GameTimer.hx",40,0x34d1b9cc)
HX_LOCAL_STACK_FRAME(_hx_pos_d2e83361f36dc819_50_sleepSeconds,"engine.win32.GameTimer","sleepSeconds",0xedd38ba2,"engine.win32.GameTimer.sleepSeconds","engine/win32/GameTimer.hx",50,0x34d1b9cc)
HX_LOCAL_STACK_FRAME(_hx_pos_d2e83361f36dc819_102_destroy,"engine.win32.GameTimer","destroy",0xd27715c0,"engine.win32.GameTimer.destroy","engine/win32/GameTimer.hx",102,0x34d1b9cc)
namespace engine{
namespace win32{

void GameTimer_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_d2e83361f36dc819_23_new)
HXLINE(  24)		this->handle = abiGameTimerCreate();
HXLINE(  25)		if (!(abiGameTimerIsValid(this->handle))) {
HXLINE(  25)			HX_STACK_DO_THROW(HX_W(u"GameTimer: \u521b\u5efa\u8ba1\u65f6\u5668\u5931\u8d25",9aec,221c));
            		}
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
	return inClassId==(int)0x00000001 || inClassId==(int)0x280231a6;
}

void GameTimer_obj::reset(){
            	HX_STACKFRAME(&_hx_pos_d2e83361f36dc819_35_reset)
HXDLIN(  35)		abiGameTimerReset(this->handle);
            	}


HX_DEFINE_DYNAMIC_FUNC0(GameTimer_obj,reset,(void))

void GameTimer_obj::tick(){
            	HX_STACKFRAME(&_hx_pos_d2e83361f36dc819_40_tick)
HXDLIN(  40)		abiGameTimerTick(this->handle);
            	}


HX_DEFINE_DYNAMIC_FUNC0(GameTimer_obj,tick,(void))

void GameTimer_obj::sleepSeconds(Float seconds){
            	HX_STACKFRAME(&_hx_pos_d2e83361f36dc819_50_sleepSeconds)
HXDLIN(  50)		abiGameTimerSleepSeconds(this->handle,seconds);
            	}


HX_DEFINE_DYNAMIC_FUNC1(GameTimer_obj,sleepSeconds,(void))

void GameTimer_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_d2e83361f36dc819_102_destroy)
HXLINE( 103)		if (!(abiGameTimerIsValid(this->handle))) {
HXLINE( 103)			return;
            		}
HXLINE( 105)		abiGameTimerDestroy(this->handle);
HXLINE( 106)		this->handle = ( (::cpp::UInt64)(0) );
            	}


HX_DEFINE_DYNAMIC_FUNC0(GameTimer_obj,destroy,(void))


::hx::ObjectPtr< GameTimer_obj > GameTimer_obj::__new() {
	::hx::ObjectPtr< GameTimer_obj > __this = new GameTimer_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< GameTimer_obj > GameTimer_obj::__alloc(::hx::Ctx *_hx_ctx) {
	GameTimer_obj *__this = (GameTimer_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(GameTimer_obj), false, "engine.win32.GameTimer"));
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
	case 4:
		if (HX_FIELD_EQ(inName,"tick") ) { return ::hx::Val( tick_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"reset") ) { return ::hx::Val( reset_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"handle") ) { return ::hx::Val( handle ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"sleepSeconds") ) { return ::hx::Val( sleepSeconds_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val GameTimer_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"handle") ) { handle=inValue.Cast< ::cpp::UInt64 >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void GameTimer_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("handle",a8,83,fd,b7));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo GameTimer_obj_sMemberStorageInfo[] = {
	{::hx::fsUnknown /* ::cpp::UInt64 */ ,(int)offsetof(GameTimer_obj,handle),HX_("handle",a8,83,fd,b7)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *GameTimer_obj_sStaticStorageInfo = 0;
#endif

static ::String GameTimer_obj_sMemberFields[] = {
	HX_("handle",a8,83,fd,b7),
	HX_("reset",cf,49,c8,e6),
	HX_("tick",5d,c3,fc,4c),
	HX_("sleepSeconds",28,02,64,2b),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

::hx::Class GameTimer_obj::__mClass;

void GameTimer_obj::__register()
{
	GameTimer_obj _hx_dummy;
	GameTimer_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("engine.win32.GameTimer",34,13,0c,b7);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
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

} // end namespace engine
} // end namespace win32
