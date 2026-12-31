// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED__SmokeTest_SmokeRenderState
#include <_SmokeTest/SmokeRenderState.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxState
#include <gge/framework/flixel/FlxState.h>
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

HX_DEFINE_STACK_FRAME(_hx_pos_d62f1a6b2a729cd2_12139_new,"_SmokeTest.SmokeRenderState","new",0xe0b343aa,"_SmokeTest.SmokeRenderState.new","SmokeTest.hx",12139,0xd6d73a1d)
HX_LOCAL_STACK_FRAME(_hx_pos_d62f1a6b2a729cd2_12149_update,"_SmokeTest.SmokeRenderState","update",0x2079bcff,"_SmokeTest.SmokeRenderState.update","SmokeTest.hx",12149,0xd6d73a1d)
namespace _SmokeTest{

void SmokeRenderState_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_d62f1a6b2a729cd2_12139_new)
HXLINE(12142)		this->totalElapsed = ((Float)0);
HXLINE(12141)		this->lastElapsed = ((Float)0);
HXLINE(12140)		this->updateCount = 0;
HXLINE(12145)		super::__construct();
HXLINE(12146)		this->tpsAffected = false;
            	}

Dynamic SmokeRenderState_obj::__CreateEmpty() { return new SmokeRenderState_obj; }

void *SmokeRenderState_obj::_hx_vtable = 0;

Dynamic SmokeRenderState_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< SmokeRenderState_obj > _hx_result = new SmokeRenderState_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool SmokeRenderState_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x2b0e8871) {
		if (inClassId<=(int)0x2aad763f) {
			if (inClassId<=(int)0x015fd3d4) {
				return inClassId==(int)0x00000001 || inClassId==(int)0x015fd3d4;
			} else {
				return inClassId==(int)0x2aad763f;
			}
		} else {
			return inClassId==(int)0x2b0e8871;
		}
	} else {
		return inClassId==(int)0x6aa8a0ce || inClassId==(int)0x763b3231;
	}
}

void SmokeRenderState_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_d62f1a6b2a729cd2_12149_update)
HXLINE(12150)		this->updateCount++;
HXLINE(12151)		this->lastElapsed = elapsed;
HXLINE(12152)		this->totalElapsed = (this->totalElapsed + elapsed);
HXLINE(12153)		this->super::update(elapsed);
            	}



::hx::ObjectPtr< SmokeRenderState_obj > SmokeRenderState_obj::__new() {
	::hx::ObjectPtr< SmokeRenderState_obj > __this = new SmokeRenderState_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< SmokeRenderState_obj > SmokeRenderState_obj::__alloc(::hx::Ctx *_hx_ctx) {
	SmokeRenderState_obj *__this = (SmokeRenderState_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(SmokeRenderState_obj), true, "_SmokeTest.SmokeRenderState"));
	*(void **)__this = SmokeRenderState_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

SmokeRenderState_obj::SmokeRenderState_obj()
{
}

::hx::Val SmokeRenderState_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"updateCount") ) { return ::hx::Val( updateCount ); }
		if (HX_FIELD_EQ(inName,"lastElapsed") ) { return ::hx::Val( lastElapsed ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"totalElapsed") ) { return ::hx::Val( totalElapsed ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val SmokeRenderState_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 11:
		if (HX_FIELD_EQ(inName,"updateCount") ) { updateCount=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"lastElapsed") ) { lastElapsed=inValue.Cast< Float >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"totalElapsed") ) { totalElapsed=inValue.Cast< Float >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void SmokeRenderState_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("updateCount",06,ae,fb,2f));
	outFields->push(HX_("lastElapsed",86,4c,6c,6f));
	outFields->push(HX_("totalElapsed",d8,2c,bf,63));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo SmokeRenderState_obj_sMemberStorageInfo[] = {
	{::hx::fsInt,(int)offsetof(SmokeRenderState_obj,updateCount),HX_("updateCount",06,ae,fb,2f)},
	{::hx::fsFloat,(int)offsetof(SmokeRenderState_obj,lastElapsed),HX_("lastElapsed",86,4c,6c,6f)},
	{::hx::fsFloat,(int)offsetof(SmokeRenderState_obj,totalElapsed),HX_("totalElapsed",d8,2c,bf,63)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *SmokeRenderState_obj_sStaticStorageInfo = 0;
#endif

static ::String SmokeRenderState_obj_sMemberFields[] = {
	HX_("updateCount",06,ae,fb,2f),
	HX_("lastElapsed",86,4c,6c,6f),
	HX_("totalElapsed",d8,2c,bf,63),
	HX_("update",09,86,05,87),
	::String(null()) };

::hx::Class SmokeRenderState_obj::__mClass;

void SmokeRenderState_obj::__register()
{
	SmokeRenderState_obj _hx_dummy;
	SmokeRenderState_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("_SmokeTest.SmokeRenderState",b8,e6,51,aa);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(SmokeRenderState_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< SmokeRenderState_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = SmokeRenderState_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = SmokeRenderState_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace _SmokeTest
