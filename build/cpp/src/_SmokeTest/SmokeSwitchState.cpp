// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED__SmokeTest_SmokeSubState
#include <_SmokeTest/SmokeSubState.h>
#endif
#ifndef INCLUDED__SmokeTest_SmokeSwitchState
#include <_SmokeTest/SmokeSwitchState.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxG
#include <gge/framework/flixel/FlxG.h>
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

HX_DEFINE_STACK_FRAME(_hx_pos_0bc5f534a069d5f8_12118_new,"_SmokeTest.SmokeSwitchState","new",0x606da14c,"_SmokeTest.SmokeSwitchState.new","SmokeTest.hx",12118,0xd6d73a1d)
HX_LOCAL_STACK_FRAME(_hx_pos_0bc5f534a069d5f8_12122_create,"_SmokeTest.SmokeSwitchState","create",0x89f5f190,"_SmokeTest.SmokeSwitchState.create","SmokeTest.hx",12122,0xd6d73a1d)
namespace _SmokeTest{

void SmokeSwitchState_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_0bc5f534a069d5f8_12118_new)
HXDLIN(12118)		super::__construct();
            	}

Dynamic SmokeSwitchState_obj::__CreateEmpty() { return new SmokeSwitchState_obj; }

void *SmokeSwitchState_obj::_hx_vtable = 0;

Dynamic SmokeSwitchState_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< SmokeSwitchState_obj > _hx_result = new SmokeSwitchState_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool SmokeSwitchState_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x2aad763f) {
		if (inClassId<=(int)0x078a539c) {
			if (inClassId<=(int)0x015fd3d4) {
				return inClassId==(int)0x00000001 || inClassId==(int)0x015fd3d4;
			} else {
				return inClassId==(int)0x078a539c;
			}
		} else {
			return inClassId==(int)0x2aad763f;
		}
	} else {
		return inClassId==(int)0x2b0e8871 || inClassId==(int)0x763b3231;
	}
}

void SmokeSwitchState_obj::create(){
            	HX_GC_STACKFRAME(&_hx_pos_0bc5f534a069d5f8_12122_create)
HXLINE(12123)		this->super::create();
HXLINE(12124)		this->openedSubState =  ::_SmokeTest::SmokeSubState_obj::__alloc( HX_CTX );
HXLINE(12125)		this->openSubState(this->openedSubState);
HXLINE(12126)		::gge::framework::flixel::FlxG_obj::switchState(this->nextState);
            	}



::hx::ObjectPtr< SmokeSwitchState_obj > SmokeSwitchState_obj::__new() {
	::hx::ObjectPtr< SmokeSwitchState_obj > __this = new SmokeSwitchState_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< SmokeSwitchState_obj > SmokeSwitchState_obj::__alloc(::hx::Ctx *_hx_ctx) {
	SmokeSwitchState_obj *__this = (SmokeSwitchState_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(SmokeSwitchState_obj), true, "_SmokeTest.SmokeSwitchState"));
	*(void **)__this = SmokeSwitchState_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

SmokeSwitchState_obj::SmokeSwitchState_obj()
{
}

void SmokeSwitchState_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(SmokeSwitchState);
	HX_MARK_MEMBER_NAME(openedSubState,"openedSubState");
	HX_MARK_MEMBER_NAME(nextState,"nextState");
	 ::gge::framework::flixel::FlxState_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void SmokeSwitchState_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(openedSubState,"openedSubState");
	HX_VISIT_MEMBER_NAME(nextState,"nextState");
	 ::gge::framework::flixel::FlxState_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val SmokeSwitchState_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"create") ) { return ::hx::Val( create_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"nextState") ) { return ::hx::Val( nextState ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"openedSubState") ) { return ::hx::Val( openedSubState ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val SmokeSwitchState_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"nextState") ) { nextState=inValue.Cast<  ::gge::framework::flixel::FlxState >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"openedSubState") ) { openedSubState=inValue.Cast<  ::_SmokeTest::SmokeSubState >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void SmokeSwitchState_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("openedSubState",3a,3c,01,54));
	outFields->push(HX_("nextState",1e,90,50,2b));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo SmokeSwitchState_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::_SmokeTest::SmokeSubState */ ,(int)offsetof(SmokeSwitchState_obj,openedSubState),HX_("openedSubState",3a,3c,01,54)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxState */ ,(int)offsetof(SmokeSwitchState_obj,nextState),HX_("nextState",1e,90,50,2b)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *SmokeSwitchState_obj_sStaticStorageInfo = 0;
#endif

static ::String SmokeSwitchState_obj_sMemberFields[] = {
	HX_("openedSubState",3a,3c,01,54),
	HX_("nextState",1e,90,50,2b),
	HX_("create",fc,66,0f,7c),
	::String(null()) };

::hx::Class SmokeSwitchState_obj::__mClass;

void SmokeSwitchState_obj::__register()
{
	SmokeSwitchState_obj _hx_dummy;
	SmokeSwitchState_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("_SmokeTest.SmokeSwitchState",5a,4b,20,d2);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(SmokeSwitchState_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< SmokeSwitchState_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = SmokeSwitchState_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = SmokeSwitchState_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace _SmokeTest
