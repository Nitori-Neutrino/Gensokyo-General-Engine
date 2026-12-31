// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED__SmokeTest_SmokeSubState
#include <_SmokeTest/SmokeSubState.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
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

HX_DEFINE_STACK_FRAME(_hx_pos_6c903aafcb022d66_12130_new,"_SmokeTest.SmokeSubState","new",0xab8a1766,"_SmokeTest.SmokeSubState.new","SmokeTest.hx",12130,0xd6d73a1d)
HX_LOCAL_STACK_FRAME(_hx_pos_6c903aafcb022d66_12133_update,"_SmokeTest.SmokeSubState","update",0x33ace6c3,"_SmokeTest.SmokeSubState.update","SmokeTest.hx",12133,0xd6d73a1d)
namespace _SmokeTest{

void SmokeSubState_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_6c903aafcb022d66_12130_new)
HXLINE(12131)		this->updateCount = 0;
HXLINE(12130)		super::__construct();
            	}

Dynamic SmokeSubState_obj::__CreateEmpty() { return new SmokeSubState_obj; }

void *SmokeSubState_obj::_hx_vtable = 0;

Dynamic SmokeSubState_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< SmokeSubState_obj > _hx_result = new SmokeSubState_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool SmokeSubState_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x2aad763f) {
		if (inClassId<=(int)0x1efd2faa) {
			if (inClassId<=(int)0x015fd3d4) {
				return inClassId==(int)0x00000001 || inClassId==(int)0x015fd3d4;
			} else {
				return inClassId==(int)0x1efd2faa;
			}
		} else {
			return inClassId==(int)0x2aad763f;
		}
	} else {
		if (inClassId<=(int)0x3576e89e) {
			return inClassId==(int)0x2b0e8871 || inClassId==(int)0x3576e89e;
		} else {
			return inClassId==(int)0x763b3231;
		}
	}
}

void SmokeSubState_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_6c903aafcb022d66_12133_update)
HXLINE(12134)		this->updateCount++;
HXLINE(12135)		this->super::update(elapsed);
            	}



::hx::ObjectPtr< SmokeSubState_obj > SmokeSubState_obj::__new() {
	::hx::ObjectPtr< SmokeSubState_obj > __this = new SmokeSubState_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< SmokeSubState_obj > SmokeSubState_obj::__alloc(::hx::Ctx *_hx_ctx) {
	SmokeSubState_obj *__this = (SmokeSubState_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(SmokeSubState_obj), true, "_SmokeTest.SmokeSubState"));
	*(void **)__this = SmokeSubState_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

SmokeSubState_obj::SmokeSubState_obj()
{
}

::hx::Val SmokeSubState_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"updateCount") ) { return ::hx::Val( updateCount ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val SmokeSubState_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 11:
		if (HX_FIELD_EQ(inName,"updateCount") ) { updateCount=inValue.Cast< int >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void SmokeSubState_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("updateCount",06,ae,fb,2f));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo SmokeSubState_obj_sMemberStorageInfo[] = {
	{::hx::fsInt,(int)offsetof(SmokeSubState_obj,updateCount),HX_("updateCount",06,ae,fb,2f)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *SmokeSubState_obj_sStaticStorageInfo = 0;
#endif

static ::String SmokeSubState_obj_sMemberFields[] = {
	HX_("updateCount",06,ae,fb,2f),
	HX_("update",09,86,05,87),
	::String(null()) };

::hx::Class SmokeSubState_obj::__mClass;

void SmokeSubState_obj::__register()
{
	SmokeSubState_obj _hx_dummy;
	SmokeSubState_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("_SmokeTest.SmokeSubState",74,2c,4d,76);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(SmokeSubState_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< SmokeSubState_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = SmokeSubState_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = SmokeSubState_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace _SmokeTest
