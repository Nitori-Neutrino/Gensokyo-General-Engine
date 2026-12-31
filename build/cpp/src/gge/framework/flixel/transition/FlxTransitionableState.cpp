// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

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
#ifndef INCLUDED_gge_framework_flixel_transition_FlxTransitionableState
#include <gge/framework/flixel/transition/FlxTransitionableState.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_8fa0b1e7070ba422_14_new,"gge.framework.flixel.transition.FlxTransitionableState","new",0x80fb9942,"gge.framework.flixel.transition.FlxTransitionableState.new","gge/framework/flixel/transition/FlxTransitionableState.hx",14,0x004bd2cc)
HX_LOCAL_STACK_FRAME(_hx_pos_8fa0b1e7070ba422_59_create,"gge.framework.flixel.transition.FlxTransitionableState","create",0x65d6d75a,"gge.framework.flixel.transition.FlxTransitionableState.create","gge/framework/flixel/transition/FlxTransitionableState.hx",59,0x004bd2cc)
HX_LOCAL_STACK_FRAME(_hx_pos_8fa0b1e7070ba422_65_onEnter,"gge.framework.flixel.transition.FlxTransitionableState","onEnter",0xab7eed5b,"gge.framework.flixel.transition.FlxTransitionableState.onEnter","gge/framework/flixel/transition/FlxTransitionableState.hx",65,0x004bd2cc)
HX_LOCAL_STACK_FRAME(_hx_pos_8fa0b1e7070ba422_75_onExit,"gge.framework.flixel.transition.FlxTransitionableState","onExit",0xcf6f703b,"gge.framework.flixel.transition.FlxTransitionableState.onExit","gge/framework/flixel/transition/FlxTransitionableState.hx",75,0x004bd2cc)
HX_LOCAL_STACK_FRAME(_hx_pos_8fa0b1e7070ba422_87_transitionOut,"gge.framework.flixel.transition.FlxTransitionableState","transitionOut",0x940c2d5b,"gge.framework.flixel.transition.FlxTransitionableState.transitionOut","gge/framework/flixel/transition/FlxTransitionableState.hx",87,0x004bd2cc)
HX_LOCAL_STACK_FRAME(_hx_pos_8fa0b1e7070ba422_92_beginTransitionIn,"gge.framework.flixel.transition.FlxTransitionableState","beginTransitionIn",0xa22a3d05,"gge.framework.flixel.transition.FlxTransitionableState.beginTransitionIn","gge/framework/flixel/transition/FlxTransitionableState.hx",92,0x004bd2cc)
HX_LOCAL_STACK_FRAME(_hx_pos_8fa0b1e7070ba422_103_beginTransitionOut,"gge.framework.flixel.transition.FlxTransitionableState","beginTransitionOut",0x42cfbb6e,"gge.framework.flixel.transition.FlxTransitionableState.beginTransitionOut","gge/framework/flixel/transition/FlxTransitionableState.hx",103,0x004bd2cc)
HX_LOCAL_STACK_FRAME(_hx_pos_8fa0b1e7070ba422_112_invokeFinishCallback,"gge.framework.flixel.transition.FlxTransitionableState","invokeFinishCallback",0x7677e7ae,"gge.framework.flixel.transition.FlxTransitionableState.invokeFinishCallback","gge/framework/flixel/transition/FlxTransitionableState.hx",112,0x004bd2cc)
HX_LOCAL_STACK_FRAME(_hx_pos_8fa0b1e7070ba422_119_destroy,"gge.framework.flixel.transition.FlxTransitionableState","destroy",0xc9410edc,"gge.framework.flixel.transition.FlxTransitionableState.destroy","gge/framework/flixel/transition/FlxTransitionableState.hx",119,0x004bd2cc)
HX_LOCAL_STACK_FRAME(_hx_pos_8fa0b1e7070ba422_46_consumeSkipNextTransIn,"gge.framework.flixel.transition.FlxTransitionableState","consumeSkipNextTransIn",0x35ecbb3d,"gge.framework.flixel.transition.FlxTransitionableState.consumeSkipNextTransIn","gge/framework/flixel/transition/FlxTransitionableState.hx",46,0x004bd2cc)
HX_LOCAL_STACK_FRAME(_hx_pos_8fa0b1e7070ba422_53_consumeSkipNextTransOut,"gge.framework.flixel.transition.FlxTransitionableState","consumeSkipNextTransOut",0xf93bae36,"gge.framework.flixel.transition.FlxTransitionableState.consumeSkipNextTransOut","gge/framework/flixel/transition/FlxTransitionableState.hx",53,0x004bd2cc)
HX_LOCAL_STACK_FRAME(_hx_pos_8fa0b1e7070ba422_16_boot,"gge.framework.flixel.transition.FlxTransitionableState","boot",0x53438110,"gge.framework.flixel.transition.FlxTransitionableState.boot","gge/framework/flixel/transition/FlxTransitionableState.hx",16,0x004bd2cc)
HX_LOCAL_STACK_FRAME(_hx_pos_8fa0b1e7070ba422_19_boot,"gge.framework.flixel.transition.FlxTransitionableState","boot",0x53438110,"gge.framework.flixel.transition.FlxTransitionableState.boot","gge/framework/flixel/transition/FlxTransitionableState.hx",19,0x004bd2cc)
namespace gge{
namespace framework{
namespace flixel{
namespace transition{

void FlxTransitionableState_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_8fa0b1e7070ba422_14_new)
HXLINE(  34)		this->_transitioningOut = false;
HXLINE(  33)		this->_transitioningIn = false;
HXLINE(  32)		this->_transitionOutDone = false;
HXLINE(  31)		this->_transitionInDone = false;
HXLINE(  29)		this->lastTransitionSkippedOut = false;
HXLINE(  28)		this->lastTransitionSkippedIn = false;
HXLINE(  37)		super::__construct();
            	}

Dynamic FlxTransitionableState_obj::__CreateEmpty() { return new FlxTransitionableState_obj; }

void *FlxTransitionableState_obj::_hx_vtable = 0;

Dynamic FlxTransitionableState_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxTransitionableState_obj > _hx_result = new FlxTransitionableState_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxTransitionableState_obj::_hx_isInstanceOf(int inClassId) {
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
		return inClassId==(int)0x368471ba || inClassId==(int)0x763b3231;
	}
}

void FlxTransitionableState_obj::create(){
            	HX_STACKFRAME(&_hx_pos_8fa0b1e7070ba422_59_create)
HXLINE(  60)		this->super::create();
HXLINE(  61)		this->_transitionInDone = false;
HXLINE(  62)		this->beginTransitionIn();
            	}


void FlxTransitionableState_obj::onEnter(){
            	HX_STACKFRAME(&_hx_pos_8fa0b1e7070ba422_65_onEnter)
HXLINE(  66)		this->super::onEnter();
HXLINE(  69)		bool _hx_tmp;
HXDLIN(  69)		if (this->_transitionInDone) {
HXLINE(  69)			_hx_tmp = !(this->_transitionOutDone);
            		}
            		else {
HXLINE(  69)			_hx_tmp = false;
            		}
HXDLIN(  69)		if (_hx_tmp) {
HXLINE(  69)			return;
            		}
HXLINE(  70)		this->_transitionInDone = false;
HXLINE(  71)		this->_transitioningIn = false;
HXLINE(  72)		this->beginTransitionIn();
            	}


void FlxTransitionableState_obj::onExit(){
            	HX_STACKFRAME(&_hx_pos_8fa0b1e7070ba422_75_onExit)
HXLINE(  76)		this->transitionOut(null());
HXLINE(  77)		this->super::onExit();
            	}


void FlxTransitionableState_obj::transitionOut( ::Dynamic onComplete){
            	HX_STACKFRAME(&_hx_pos_8fa0b1e7070ba422_87_transitionOut)
HXLINE(  88)		this->beginTransitionOut();
HXLINE(  89)		if (::hx::IsNotNull( onComplete )) {
HXLINE(  89)			onComplete();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTransitionableState_obj,transitionOut,(void))

void FlxTransitionableState_obj::beginTransitionIn(){
            	HX_STACKFRAME(&_hx_pos_8fa0b1e7070ba422_92_beginTransitionIn)
HXLINE(  93)		bool _hx_tmp;
HXDLIN(  93)		if (!(this->_transitioningIn)) {
HXLINE(  93)			_hx_tmp = this->_transitionInDone;
            		}
            		else {
HXLINE(  93)			_hx_tmp = true;
            		}
HXDLIN(  93)		if (_hx_tmp) {
HXLINE(  93)			return;
            		}
HXLINE(  94)		this->_transitioningIn = true;
HXLINE(  95)		this->_transitionOutDone = false;
HXLINE(  96)		this->_transitioningOut = false;
HXLINE(  97)		this->lastTransitionSkippedIn = ::gge::framework::flixel::transition::FlxTransitionableState_obj::consumeSkipNextTransIn();
HXLINE(  98)		this->_transitioningIn = false;
HXLINE(  99)		this->_transitionInDone = true;
HXLINE( 100)		this->invokeFinishCallback();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTransitionableState_obj,beginTransitionIn,(void))

void FlxTransitionableState_obj::beginTransitionOut(){
            	HX_STACKFRAME(&_hx_pos_8fa0b1e7070ba422_103_beginTransitionOut)
HXLINE( 104)		bool _hx_tmp;
HXDLIN( 104)		if (!(this->_transitioningOut)) {
HXLINE( 104)			_hx_tmp = this->_transitionOutDone;
            		}
            		else {
HXLINE( 104)			_hx_tmp = true;
            		}
HXDLIN( 104)		if (_hx_tmp) {
HXLINE( 104)			return;
            		}
HXLINE( 105)		this->_transitioningOut = true;
HXLINE( 106)		this->lastTransitionSkippedOut = ::gge::framework::flixel::transition::FlxTransitionableState_obj::consumeSkipNextTransOut();
HXLINE( 107)		this->_transitioningOut = false;
HXLINE( 108)		this->_transitionOutDone = true;
HXLINE( 109)		this->invokeFinishCallback();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTransitionableState_obj,beginTransitionOut,(void))

void FlxTransitionableState_obj::invokeFinishCallback(){
            	HX_STACKFRAME(&_hx_pos_8fa0b1e7070ba422_112_invokeFinishCallback)
HXLINE( 113)		 ::Dynamic callback = this->finishCallback;
HXLINE( 115)		this->finishCallback = null();
HXLINE( 116)		if (::hx::IsNotNull( callback )) {
HXLINE( 116)			callback();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTransitionableState_obj,invokeFinishCallback,(void))

void FlxTransitionableState_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_8fa0b1e7070ba422_119_destroy)
HXLINE( 120)		this->finishCallback = null();
HXLINE( 121)		this->_transitionInDone = false;
HXLINE( 122)		this->_transitionOutDone = false;
HXLINE( 123)		this->_transitioningIn = false;
HXLINE( 124)		this->_transitioningOut = false;
HXLINE( 125)		this->super::destroy();
            	}


bool FlxTransitionableState_obj::skipNextTransIn;

bool FlxTransitionableState_obj::skipNextTransOut;

bool FlxTransitionableState_obj::consumeSkipNextTransIn(){
            	HX_STACKFRAME(&_hx_pos_8fa0b1e7070ba422_46_consumeSkipNextTransIn)
HXLINE(  47)		bool skipped = ::gge::framework::flixel::transition::FlxTransitionableState_obj::skipNextTransIn;
HXLINE(  48)		::gge::framework::flixel::transition::FlxTransitionableState_obj::skipNextTransIn = false;
HXLINE(  49)		return skipped;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(FlxTransitionableState_obj,consumeSkipNextTransIn,return )

bool FlxTransitionableState_obj::consumeSkipNextTransOut(){
            	HX_STACKFRAME(&_hx_pos_8fa0b1e7070ba422_53_consumeSkipNextTransOut)
HXLINE(  54)		bool skipped = ::gge::framework::flixel::transition::FlxTransitionableState_obj::skipNextTransOut;
HXLINE(  55)		::gge::framework::flixel::transition::FlxTransitionableState_obj::skipNextTransOut = false;
HXLINE(  56)		return skipped;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(FlxTransitionableState_obj,consumeSkipNextTransOut,return )


::hx::ObjectPtr< FlxTransitionableState_obj > FlxTransitionableState_obj::__new() {
	::hx::ObjectPtr< FlxTransitionableState_obj > __this = new FlxTransitionableState_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxTransitionableState_obj > FlxTransitionableState_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxTransitionableState_obj *__this = (FlxTransitionableState_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxTransitionableState_obj), true, "gge.framework.flixel.transition.FlxTransitionableState"));
	*(void **)__this = FlxTransitionableState_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

FlxTransitionableState_obj::FlxTransitionableState_obj()
{
}

void FlxTransitionableState_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxTransitionableState);
	HX_MARK_MEMBER_NAME(finishCallback,"finishCallback");
	HX_MARK_MEMBER_NAME(lastTransitionSkippedIn,"lastTransitionSkippedIn");
	HX_MARK_MEMBER_NAME(lastTransitionSkippedOut,"lastTransitionSkippedOut");
	HX_MARK_MEMBER_NAME(_transitionInDone,"_transitionInDone");
	HX_MARK_MEMBER_NAME(_transitionOutDone,"_transitionOutDone");
	HX_MARK_MEMBER_NAME(_transitioningIn,"_transitioningIn");
	HX_MARK_MEMBER_NAME(_transitioningOut,"_transitioningOut");
	 ::gge::framework::flixel::FlxState_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void FlxTransitionableState_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(finishCallback,"finishCallback");
	HX_VISIT_MEMBER_NAME(lastTransitionSkippedIn,"lastTransitionSkippedIn");
	HX_VISIT_MEMBER_NAME(lastTransitionSkippedOut,"lastTransitionSkippedOut");
	HX_VISIT_MEMBER_NAME(_transitionInDone,"_transitionInDone");
	HX_VISIT_MEMBER_NAME(_transitionOutDone,"_transitionOutDone");
	HX_VISIT_MEMBER_NAME(_transitioningIn,"_transitioningIn");
	HX_VISIT_MEMBER_NAME(_transitioningOut,"_transitioningOut");
	 ::gge::framework::flixel::FlxState_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val FlxTransitionableState_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"create") ) { return ::hx::Val( create_dyn() ); }
		if (HX_FIELD_EQ(inName,"onExit") ) { return ::hx::Val( onExit_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"onEnter") ) { return ::hx::Val( onEnter_dyn() ); }
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"transitionOut") ) { return ::hx::Val( transitionOut_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"finishCallback") ) { return ::hx::Val( finishCallback ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"_transitioningIn") ) { return ::hx::Val( _transitioningIn ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"_transitionInDone") ) { return ::hx::Val( _transitionInDone ); }
		if (HX_FIELD_EQ(inName,"_transitioningOut") ) { return ::hx::Val( _transitioningOut ); }
		if (HX_FIELD_EQ(inName,"beginTransitionIn") ) { return ::hx::Val( beginTransitionIn_dyn() ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"_transitionOutDone") ) { return ::hx::Val( _transitionOutDone ); }
		if (HX_FIELD_EQ(inName,"beginTransitionOut") ) { return ::hx::Val( beginTransitionOut_dyn() ); }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"invokeFinishCallback") ) { return ::hx::Val( invokeFinishCallback_dyn() ); }
		break;
	case 23:
		if (HX_FIELD_EQ(inName,"lastTransitionSkippedIn") ) { return ::hx::Val( lastTransitionSkippedIn ); }
		break;
	case 24:
		if (HX_FIELD_EQ(inName,"lastTransitionSkippedOut") ) { return ::hx::Val( lastTransitionSkippedOut ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FlxTransitionableState_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 15:
		if (HX_FIELD_EQ(inName,"skipNextTransIn") ) { outValue = ( skipNextTransIn ); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"skipNextTransOut") ) { outValue = ( skipNextTransOut ); return true; }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"consumeSkipNextTransIn") ) { outValue = consumeSkipNextTransIn_dyn(); return true; }
		break;
	case 23:
		if (HX_FIELD_EQ(inName,"consumeSkipNextTransOut") ) { outValue = consumeSkipNextTransOut_dyn(); return true; }
	}
	return false;
}

::hx::Val FlxTransitionableState_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 14:
		if (HX_FIELD_EQ(inName,"finishCallback") ) { finishCallback=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"_transitioningIn") ) { _transitioningIn=inValue.Cast< bool >(); return inValue; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"_transitionInDone") ) { _transitionInDone=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_transitioningOut") ) { _transitioningOut=inValue.Cast< bool >(); return inValue; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"_transitionOutDone") ) { _transitionOutDone=inValue.Cast< bool >(); return inValue; }
		break;
	case 23:
		if (HX_FIELD_EQ(inName,"lastTransitionSkippedIn") ) { lastTransitionSkippedIn=inValue.Cast< bool >(); return inValue; }
		break;
	case 24:
		if (HX_FIELD_EQ(inName,"lastTransitionSkippedOut") ) { lastTransitionSkippedOut=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool FlxTransitionableState_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 15:
		if (HX_FIELD_EQ(inName,"skipNextTransIn") ) { skipNextTransIn=ioValue.Cast< bool >(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"skipNextTransOut") ) { skipNextTransOut=ioValue.Cast< bool >(); return true; }
	}
	return false;
}

void FlxTransitionableState_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("lastTransitionSkippedIn",aa,16,6d,76));
	outFields->push(HX_("lastTransitionSkippedOut",29,52,0b,29));
	outFields->push(HX_("_transitionInDone",db,9c,38,58));
	outFields->push(HX_("_transitionOutDone",dc,67,21,26));
	outFields->push(HX_("_transitioningIn",33,22,f4,5a));
	outFields->push(HX_("_transitioningOut",80,5e,ae,3a));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxTransitionableState_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxTransitionableState_obj,finishCallback),HX_("finishCallback",38,a1,bc,b4)},
	{::hx::fsBool,(int)offsetof(FlxTransitionableState_obj,lastTransitionSkippedIn),HX_("lastTransitionSkippedIn",aa,16,6d,76)},
	{::hx::fsBool,(int)offsetof(FlxTransitionableState_obj,lastTransitionSkippedOut),HX_("lastTransitionSkippedOut",29,52,0b,29)},
	{::hx::fsBool,(int)offsetof(FlxTransitionableState_obj,_transitionInDone),HX_("_transitionInDone",db,9c,38,58)},
	{::hx::fsBool,(int)offsetof(FlxTransitionableState_obj,_transitionOutDone),HX_("_transitionOutDone",dc,67,21,26)},
	{::hx::fsBool,(int)offsetof(FlxTransitionableState_obj,_transitioningIn),HX_("_transitioningIn",33,22,f4,5a)},
	{::hx::fsBool,(int)offsetof(FlxTransitionableState_obj,_transitioningOut),HX_("_transitioningOut",80,5e,ae,3a)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo FlxTransitionableState_obj_sStaticStorageInfo[] = {
	{::hx::fsBool,(void *) &FlxTransitionableState_obj::skipNextTransIn,HX_("skipNextTransIn",3b,4d,fe,f4)},
	{::hx::fsBool,(void *) &FlxTransitionableState_obj::skipNextTransOut,HX_("skipNextTransOut",78,da,89,69)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String FlxTransitionableState_obj_sMemberFields[] = {
	HX_("finishCallback",38,a1,bc,b4),
	HX_("lastTransitionSkippedIn",aa,16,6d,76),
	HX_("lastTransitionSkippedOut",29,52,0b,29),
	HX_("_transitionInDone",db,9c,38,58),
	HX_("_transitionOutDone",dc,67,21,26),
	HX_("_transitioningIn",33,22,f4,5a),
	HX_("_transitioningOut",80,5e,ae,3a),
	HX_("create",fc,66,0f,7c),
	HX_("onEnter",79,0b,c4,06),
	HX_("onExit",dd,ff,a7,e5),
	HX_("transitionOut",f9,b5,7f,94),
	HX_("beginTransitionIn",a3,6c,51,d0),
	HX_("beginTransitionOut",10,36,f2,76),
	HX_("invokeFinishCallback",d0,ce,27,d4),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

static void FlxTransitionableState_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(FlxTransitionableState_obj::skipNextTransIn,"skipNextTransIn");
	HX_MARK_MEMBER_NAME(FlxTransitionableState_obj::skipNextTransOut,"skipNextTransOut");
};

#ifdef HXCPP_VISIT_ALLOCS
static void FlxTransitionableState_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(FlxTransitionableState_obj::skipNextTransIn,"skipNextTransIn");
	HX_VISIT_MEMBER_NAME(FlxTransitionableState_obj::skipNextTransOut,"skipNextTransOut");
};

#endif

::hx::Class FlxTransitionableState_obj::__mClass;

static ::String FlxTransitionableState_obj_sStaticFields[] = {
	HX_("skipNextTransIn",3b,4d,fe,f4),
	HX_("skipNextTransOut",78,da,89,69),
	HX_("consumeSkipNextTransIn",df,2e,be,4c),
	HX_("consumeSkipNextTransOut",54,68,af,d9),
	::String(null())
};

void FlxTransitionableState_obj::__register()
{
	FlxTransitionableState_obj _hx_dummy;
	FlxTransitionableState_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.transition.FlxTransitionableState",50,90,29,d6);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxTransitionableState_obj::__GetStatic;
	__mClass->mSetStaticField = &FlxTransitionableState_obj::__SetStatic;
	__mClass->mMarkFunc = FlxTransitionableState_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxTransitionableState_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxTransitionableState_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxTransitionableState_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = FlxTransitionableState_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxTransitionableState_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxTransitionableState_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void FlxTransitionableState_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_8fa0b1e7070ba422_16_boot)
HXDLIN(  16)		skipNextTransIn = false;
            	}
{
            	HX_STACKFRAME(&_hx_pos_8fa0b1e7070ba422_19_boot)
HXDLIN(  19)		skipNextTransOut = false;
            	}
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace transition
