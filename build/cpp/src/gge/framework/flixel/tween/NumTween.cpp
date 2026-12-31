// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_FlxTween
#include <gge/framework/flixel/tween/FlxTween.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_FlxTweenManager
#include <gge/framework/flixel/tween/FlxTweenManager.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_NumTween
#include <gge/framework/flixel/tween/NumTween.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_e883f4b22b128f02_12_new,"gge.framework.flixel.tween.NumTween","new",0xe65215f3,"gge.framework.flixel.tween.NumTween.new","gge/framework/flixel/tween/NumTween.hx",12,0xe59e269d)
HX_LOCAL_STACK_FRAME(_hx_pos_e883f4b22b128f02_31_tween,"gge.framework.flixel.tween.NumTween","tween",0x2fb9babe,"gge.framework.flixel.tween.NumTween.tween","gge/framework/flixel/tween/NumTween.hx",31,0xe59e269d)
HX_LOCAL_STACK_FRAME(_hx_pos_e883f4b22b128f02_41_applyValues,"gge.framework.flixel.tween.NumTween","applyValues",0xd19c5483,"gge.framework.flixel.tween.NumTween.applyValues","gge/framework/flixel/tween/NumTween.hx",41,0xe59e269d)
HX_LOCAL_STACK_FRAME(_hx_pos_e883f4b22b128f02_51_isTweenOf,"gge.framework.flixel.tween.NumTween","isTweenOf",0x7d12536b,"gge.framework.flixel.tween.NumTween.isTweenOf","gge/framework/flixel/tween/NumTween.hx",51,0xe59e269d)
HX_LOCAL_STACK_FRAME(_hx_pos_e883f4b22b128f02_54_clearTargetState,"gge.framework.flixel.tween.NumTween","clearTargetState",0x922eef00,"gge.framework.flixel.tween.NumTween.clearTargetState","gge/framework/flixel/tween/NumTween.hx",54,0xe59e269d)
namespace gge{
namespace framework{
namespace flixel{
namespace tween{

void NumTween_obj::__construct( ::Dynamic options, ::gge::framework::flixel::tween::FlxTweenManager manager){
            	HX_STACKFRAME(&_hx_pos_e883f4b22b128f02_12_new)
HXLINE(  17)		this->_toValue = ((Float)0);
HXLINE(  16)		this->_fromValue = ((Float)0);
HXLINE(  14)		this->value = ((Float)0);
HXLINE(  21)		super::__construct(options,manager);
            	}

Dynamic NumTween_obj::__CreateEmpty() { return new NumTween_obj; }

void *NumTween_obj::_hx_vtable = 0;

Dynamic NumTween_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< NumTween_obj > _hx_result = new NumTween_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool NumTween_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x0337a07b) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x0337a07b;
	} else {
		return inClassId==(int)0x294fdacf;
	}
}

 ::gge::framework::flixel::tween::NumTween NumTween_obj::tween(Float fromValue,Float toValue,Float duration, ::Dynamic tweenFunction){
            	HX_STACKFRAME(&_hx_pos_e883f4b22b128f02_31_tween)
HXLINE(  32)		Float _hx_tmp;
HXDLIN(  32)		if (::Math_obj::isFinite(fromValue)) {
HXLINE(  32)			_hx_tmp = fromValue;
            		}
            		else {
HXLINE(  32)			_hx_tmp = ( (Float)(0) );
            		}
HXDLIN(  32)		this->_fromValue = _hx_tmp;
HXLINE(  33)		Float _hx_tmp1;
HXDLIN(  33)		if (::Math_obj::isFinite(toValue)) {
HXLINE(  33)			_hx_tmp1 = toValue;
            		}
            		else {
HXLINE(  33)			_hx_tmp1 = this->_fromValue;
            		}
HXDLIN(  33)		this->_toValue = _hx_tmp1;
HXLINE(  34)		Float _hx_tmp2;
HXDLIN(  34)		bool _hx_tmp3;
HXDLIN(  34)		if (::Math_obj::isFinite(duration)) {
HXLINE(  34)			_hx_tmp3 = (duration > 0);
            		}
            		else {
HXLINE(  34)			_hx_tmp3 = false;
            		}
HXDLIN(  34)		if (_hx_tmp3) {
HXLINE(  34)			_hx_tmp2 = duration;
            		}
            		else {
HXLINE(  34)			_hx_tmp2 = ( (Float)(0) );
            		}
HXDLIN(  34)		this->duration = _hx_tmp2;
HXLINE(  35)		this->_tweenFunction = tweenFunction;
HXLINE(  36)		this->value = this->_fromValue;
HXLINE(  37)		this->start();
HXLINE(  38)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC4(NumTween_obj,tween,return )

void NumTween_obj::applyValues(){
            	HX_STACKFRAME(&_hx_pos_e883f4b22b128f02_41_applyValues)
HXLINE(  42)		if (!(this->_running)) {
HXLINE(  42)			return;
            		}
HXLINE(  44)		Float s;
HXDLIN(  44)		if (::Math_obj::isFinite(this->scale)) {
HXLINE(  44)			s = this->scale;
            		}
            		else {
HXLINE(  44)			s = ( (Float)(0) );
            		}
HXLINE(  45)		Float raw = (this->_fromValue + ((this->_toValue - this->_fromValue) * s));
HXLINE(  46)		Float _hx_tmp;
HXDLIN(  46)		if (::Math_obj::isFinite(raw)) {
HXLINE(  46)			_hx_tmp = raw;
            		}
            		else {
HXLINE(  46)			_hx_tmp = this->_toValue;
            		}
HXDLIN(  46)		this->value = _hx_tmp;
HXLINE(  47)		if (::hx::IsNotNull( this->_tweenFunction )) {
HXLINE(  47)			this->_tweenFunction(this->value);
            		}
            	}


bool NumTween_obj::isTweenOf( ::Dynamic object,::String field){
            	HX_STACKFRAME(&_hx_pos_e883f4b22b128f02_51_isTweenOf)
HXDLIN(  51)		return false;
            	}


void NumTween_obj::clearTargetState(){
            	HX_STACKFRAME(&_hx_pos_e883f4b22b128f02_54_clearTargetState)
HXLINE(  55)		this->_fromValue = ( (Float)(0) );
HXLINE(  56)		this->_toValue = ( (Float)(0) );
HXLINE(  57)		this->_tweenFunction = null();
            	}



::hx::ObjectPtr< NumTween_obj > NumTween_obj::__new( ::Dynamic options, ::gge::framework::flixel::tween::FlxTweenManager manager) {
	::hx::ObjectPtr< NumTween_obj > __this = new NumTween_obj();
	__this->__construct(options,manager);
	return __this;
}

::hx::ObjectPtr< NumTween_obj > NumTween_obj::__alloc(::hx::Ctx *_hx_ctx, ::Dynamic options, ::gge::framework::flixel::tween::FlxTweenManager manager) {
	NumTween_obj *__this = (NumTween_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(NumTween_obj), true, "gge.framework.flixel.tween.NumTween"));
	*(void **)__this = NumTween_obj::_hx_vtable;
	__this->__construct(options,manager);
	return __this;
}

NumTween_obj::NumTween_obj()
{
}

void NumTween_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(NumTween);
	HX_MARK_MEMBER_NAME(value,"value");
	HX_MARK_MEMBER_NAME(_fromValue,"_fromValue");
	HX_MARK_MEMBER_NAME(_toValue,"_toValue");
	HX_MARK_MEMBER_NAME(_tweenFunction,"_tweenFunction");
	 ::gge::framework::flixel::tween::FlxTween_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void NumTween_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(value,"value");
	HX_VISIT_MEMBER_NAME(_fromValue,"_fromValue");
	HX_VISIT_MEMBER_NAME(_toValue,"_toValue");
	HX_VISIT_MEMBER_NAME(_tweenFunction,"_tweenFunction");
	 ::gge::framework::flixel::tween::FlxTween_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val NumTween_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"value") ) { return ::hx::Val( value ); }
		if (HX_FIELD_EQ(inName,"tween") ) { return ::hx::Val( tween_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"_toValue") ) { return ::hx::Val( _toValue ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"isTweenOf") ) { return ::hx::Val( isTweenOf_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"_fromValue") ) { return ::hx::Val( _fromValue ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"applyValues") ) { return ::hx::Val( applyValues_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"_tweenFunction") ) { return ::hx::Val( _tweenFunction ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"clearTargetState") ) { return ::hx::Val( clearTargetState_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val NumTween_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"value") ) { value=inValue.Cast< Float >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"_toValue") ) { _toValue=inValue.Cast< Float >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"_fromValue") ) { _fromValue=inValue.Cast< Float >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"_tweenFunction") ) { _tweenFunction=inValue.Cast<  ::Dynamic >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void NumTween_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("value",71,7f,b8,31));
	outFields->push(HX_("_fromValue",68,e5,e3,41));
	outFields->push(HX_("_toValue",77,25,f5,37));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo NumTween_obj_sMemberStorageInfo[] = {
	{::hx::fsFloat,(int)offsetof(NumTween_obj,value),HX_("value",71,7f,b8,31)},
	{::hx::fsFloat,(int)offsetof(NumTween_obj,_fromValue),HX_("_fromValue",68,e5,e3,41)},
	{::hx::fsFloat,(int)offsetof(NumTween_obj,_toValue),HX_("_toValue",77,25,f5,37)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(NumTween_obj,_tweenFunction),HX_("_tweenFunction",e4,e4,67,b0)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *NumTween_obj_sStaticStorageInfo = 0;
#endif

static ::String NumTween_obj_sMemberFields[] = {
	HX_("value",71,7f,b8,31),
	HX_("_fromValue",68,e5,e3,41),
	HX_("_toValue",77,25,f5,37),
	HX_("_tweenFunction",e4,e4,67,b0),
	HX_("tween",6b,aa,70,19),
	HX_("applyValues",f0,c3,b1,8b),
	HX_("isTweenOf",98,1d,bf,da),
	HX_("clearTargetState",73,74,ed,5d),
	::String(null()) };

::hx::Class NumTween_obj::__mClass;

void NumTween_obj::__register()
{
	NumTween_obj _hx_dummy;
	NumTween_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.tween.NumTween",81,a0,95,75);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(NumTween_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< NumTween_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = NumTween_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = NumTween_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace tween
