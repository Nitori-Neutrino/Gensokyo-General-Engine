// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED__SmokeTest_SmokeFlxState
#include <_SmokeTest/SmokeFlxState.h>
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

HX_DEFINE_STACK_FRAME(_hx_pos_d245311670b8c574_12157_new,"_SmokeTest.SmokeFlxState","new",0x53660e34,"_SmokeTest.SmokeFlxState.new","SmokeTest.hx",12157,0xd6d73a1d)
HX_LOCAL_STACK_FRAME(_hx_pos_d245311670b8c574_12165_create,"_SmokeTest.SmokeFlxState","create",0xbe6285a8,"_SmokeTest.SmokeFlxState.create","SmokeTest.hx",12165,0xd6d73a1d)
HX_LOCAL_STACK_FRAME(_hx_pos_d245311670b8c574_12171_onEnter,"_SmokeTest.SmokeFlxState","onEnter",0xcd2bc34d,"_SmokeTest.SmokeFlxState.onEnter","SmokeTest.hx",12171,0xd6d73a1d)
HX_LOCAL_STACK_FRAME(_hx_pos_d245311670b8c574_12175_onFocus,"_SmokeTest.SmokeFlxState","onFocus",0x612eb60d,"_SmokeTest.SmokeFlxState.onFocus","SmokeTest.hx",12175,0xd6d73a1d)
HX_LOCAL_STACK_FRAME(_hx_pos_d245311670b8c574_12179_onFocusLost,"_SmokeTest.SmokeFlxState","onFocusLost",0x2c881691,"_SmokeTest.SmokeFlxState.onFocusLost","SmokeTest.hx",12179,0xd6d73a1d)
HX_LOCAL_STACK_FRAME(_hx_pos_d245311670b8c574_12182_update,"_SmokeTest.SmokeFlxState","update",0xc958a4b5,"_SmokeTest.SmokeFlxState.update","SmokeTest.hx",12182,0xd6d73a1d)
HX_LOCAL_STACK_FRAME(_hx_pos_d245311670b8c574_12187_draw,"_SmokeTest.SmokeFlxState","draw",0x9f5407b0,"_SmokeTest.SmokeFlxState.draw","SmokeTest.hx",12187,0xd6d73a1d)
namespace _SmokeTest{

void SmokeFlxState_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_d245311670b8c574_12157_new)
HXLINE(12163)		this->focusLostCount = 0;
HXLINE(12162)		this->focusGainedCount = 0;
HXLINE(12161)		this->drawCount = 0;
HXLINE(12160)		this->updateCount = 0;
HXLINE(12159)		this->enterCount = 0;
HXLINE(12158)		this->createCount = 0;
HXLINE(12157)		super::__construct();
            	}

Dynamic SmokeFlxState_obj::__CreateEmpty() { return new SmokeFlxState_obj; }

void *SmokeFlxState_obj::_hx_vtable = 0;

Dynamic SmokeFlxState_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< SmokeFlxState_obj > _hx_result = new SmokeFlxState_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool SmokeFlxState_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x2aad763f) {
		if (inClassId<=(int)0x1335aa88) {
			if (inClassId<=(int)0x015fd3d4) {
				return inClassId==(int)0x00000001 || inClassId==(int)0x015fd3d4;
			} else {
				return inClassId==(int)0x1335aa88;
			}
		} else {
			return inClassId==(int)0x2aad763f;
		}
	} else {
		return inClassId==(int)0x2b0e8871 || inClassId==(int)0x763b3231;
	}
}

void SmokeFlxState_obj::create(){
            	HX_STACKFRAME(&_hx_pos_d245311670b8c574_12165_create)
HXLINE(12166)		this->createCount++;
HXLINE(12167)		this->super::create();
            	}


void SmokeFlxState_obj::onEnter(){
            	HX_STACKFRAME(&_hx_pos_d245311670b8c574_12171_onEnter)
HXDLIN(12171)		this->enterCount++;
            	}


void SmokeFlxState_obj::onFocus(){
            	HX_STACKFRAME(&_hx_pos_d245311670b8c574_12175_onFocus)
HXDLIN(12175)		this->focusGainedCount++;
            	}


void SmokeFlxState_obj::onFocusLost(){
            	HX_STACKFRAME(&_hx_pos_d245311670b8c574_12179_onFocusLost)
HXDLIN(12179)		this->focusLostCount++;
            	}


void SmokeFlxState_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_d245311670b8c574_12182_update)
HXLINE(12183)		this->updateCount++;
HXLINE(12184)		this->super::update(elapsed);
            	}


void SmokeFlxState_obj::draw(){
            	HX_STACKFRAME(&_hx_pos_d245311670b8c574_12187_draw)
HXLINE(12188)		this->drawCount++;
HXLINE(12189)		this->super::draw();
            	}



::hx::ObjectPtr< SmokeFlxState_obj > SmokeFlxState_obj::__new() {
	::hx::ObjectPtr< SmokeFlxState_obj > __this = new SmokeFlxState_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< SmokeFlxState_obj > SmokeFlxState_obj::__alloc(::hx::Ctx *_hx_ctx) {
	SmokeFlxState_obj *__this = (SmokeFlxState_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(SmokeFlxState_obj), true, "_SmokeTest.SmokeFlxState"));
	*(void **)__this = SmokeFlxState_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

SmokeFlxState_obj::SmokeFlxState_obj()
{
}

::hx::Val SmokeFlxState_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"draw") ) { return ::hx::Val( draw_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"create") ) { return ::hx::Val( create_dyn() ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"onEnter") ) { return ::hx::Val( onEnter_dyn() ); }
		if (HX_FIELD_EQ(inName,"onFocus") ) { return ::hx::Val( onFocus_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"drawCount") ) { return ::hx::Val( drawCount ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"enterCount") ) { return ::hx::Val( enterCount ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"createCount") ) { return ::hx::Val( createCount ); }
		if (HX_FIELD_EQ(inName,"updateCount") ) { return ::hx::Val( updateCount ); }
		if (HX_FIELD_EQ(inName,"onFocusLost") ) { return ::hx::Val( onFocusLost_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"focusLostCount") ) { return ::hx::Val( focusLostCount ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"focusGainedCount") ) { return ::hx::Val( focusGainedCount ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val SmokeFlxState_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"drawCount") ) { drawCount=inValue.Cast< int >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"enterCount") ) { enterCount=inValue.Cast< int >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"createCount") ) { createCount=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"updateCount") ) { updateCount=inValue.Cast< int >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"focusLostCount") ) { focusLostCount=inValue.Cast< int >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"focusGainedCount") ) { focusGainedCount=inValue.Cast< int >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void SmokeFlxState_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("createCount",33,7c,de,73));
	outFields->push(HX_("enterCount",97,d0,2f,46));
	outFields->push(HX_("updateCount",06,ae,fb,2f));
	outFields->push(HX_("drawCount",2b,7a,6e,12));
	outFields->push(HX_("focusGainedCount",59,68,1a,9d));
	outFields->push(HX_("focusLostCount",53,75,4d,dd));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo SmokeFlxState_obj_sMemberStorageInfo[] = {
	{::hx::fsInt,(int)offsetof(SmokeFlxState_obj,createCount),HX_("createCount",33,7c,de,73)},
	{::hx::fsInt,(int)offsetof(SmokeFlxState_obj,enterCount),HX_("enterCount",97,d0,2f,46)},
	{::hx::fsInt,(int)offsetof(SmokeFlxState_obj,updateCount),HX_("updateCount",06,ae,fb,2f)},
	{::hx::fsInt,(int)offsetof(SmokeFlxState_obj,drawCount),HX_("drawCount",2b,7a,6e,12)},
	{::hx::fsInt,(int)offsetof(SmokeFlxState_obj,focusGainedCount),HX_("focusGainedCount",59,68,1a,9d)},
	{::hx::fsInt,(int)offsetof(SmokeFlxState_obj,focusLostCount),HX_("focusLostCount",53,75,4d,dd)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *SmokeFlxState_obj_sStaticStorageInfo = 0;
#endif

static ::String SmokeFlxState_obj_sMemberFields[] = {
	HX_("createCount",33,7c,de,73),
	HX_("enterCount",97,d0,2f,46),
	HX_("updateCount",06,ae,fb,2f),
	HX_("drawCount",2b,7a,6e,12),
	HX_("focusGainedCount",59,68,1a,9d),
	HX_("focusLostCount",53,75,4d,dd),
	HX_("create",fc,66,0f,7c),
	HX_("onEnter",79,0b,c4,06),
	HX_("onFocus",39,fe,c6,9a),
	HX_("onFocusLost",bd,e4,85,41),
	HX_("update",09,86,05,87),
	HX_("draw",04,2c,70,42),
	::String(null()) };

::hx::Class SmokeFlxState_obj::__mClass;

void SmokeFlxState_obj::__register()
{
	SmokeFlxState_obj _hx_dummy;
	SmokeFlxState_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("_SmokeTest.SmokeFlxState",42,24,56,e4);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(SmokeFlxState_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< SmokeFlxState_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = SmokeFlxState_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = SmokeFlxState_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace _SmokeTest
