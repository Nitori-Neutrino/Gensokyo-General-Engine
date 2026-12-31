// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxRandom
#include <gge/framework/flixel/math/FlxRandom.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_45f44b3e6213887b_7_new,"gge.framework.flixel.math.FlxRandom","new",0x53600e7a,"gge.framework.flixel.math.FlxRandom.new","gge/framework/flixel/math/FlxRandom.hx",7,0xdb2febd8)
HX_LOCAL_STACK_FRAME(_hx_pos_45f44b3e6213887b_15_reset,"gge.framework.flixel.math.FlxRandom","reset",0x43f3c269,"gge.framework.flixel.math.FlxRandom.reset","gge/framework/flixel/math/FlxRandom.hx",15,0xdb2febd8)
HX_LOCAL_STACK_FRAME(_hx_pos_45f44b3e6213887b_23_getState,"gge.framework.flixel.math.FlxRandom","getState",0x8afce941,"gge.framework.flixel.math.FlxRandom.getState","gge/framework/flixel/math/FlxRandom.hx",23,0xdb2febd8)
HX_LOCAL_STACK_FRAME(_hx_pos_45f44b3e6213887b_28_setState,"gge.framework.flixel.math.FlxRandom","setState",0x395a42b5,"gge.framework.flixel.math.FlxRandom.setState","gge/framework/flixel/math/FlxRandom.hx",28,0xdb2febd8)
HX_LOCAL_STACK_FRAME(_hx_pos_45f44b3e6213887b_37_randomIntValue,"gge.framework.flixel.math.FlxRandom","randomIntValue",0xf5ae5d4b,"gge.framework.flixel.math.FlxRandom.randomIntValue","gge/framework/flixel/math/FlxRandom.hx",37,0xdb2febd8)
HX_LOCAL_STACK_FRAME(_hx_pos_45f44b3e6213887b_42_int,"gge.framework.flixel.math.FlxRandom","int",0x535c4b09,"gge.framework.flixel.math.FlxRandom.int","gge/framework/flixel/math/FlxRandom.hx",42,0xdb2febd8)
HX_LOCAL_STACK_FRAME(_hx_pos_45f44b3e6213887b_83_randomFloatValue,"gge.framework.flixel.math.FlxRandom","randomFloatValue",0x296ab5be,"gge.framework.flixel.math.FlxRandom.randomFloatValue","gge/framework/flixel/math/FlxRandom.hx",83,0xdb2febd8)
HX_LOCAL_STACK_FRAME(_hx_pos_45f44b3e6213887b_95_float,"gge.framework.flixel.math.FlxRandom","float",0x5fc23e36,"gge.framework.flixel.math.FlxRandom.float","gge/framework/flixel/math/FlxRandom.hx",95,0xdb2febd8)
HX_LOCAL_STACK_FRAME(_hx_pos_45f44b3e6213887b_115_bool,"gge.framework.flixel.math.FlxRandom","bool",0x98c59cd0,"gge.framework.flixel.math.FlxRandom.bool","gge/framework/flixel/math/FlxRandom.hx",115,0xdb2febd8)
HX_LOCAL_STACK_FRAME(_hx_pos_45f44b3e6213887b_124_sign,"gge.framework.flixel.math.FlxRandom","sign",0xa3fda8e3,"gge.framework.flixel.math.FlxRandom.sign","gge/framework/flixel/math/FlxRandom.hx",124,0xdb2febd8)
HX_LOCAL_STACK_FRAME(_hx_pos_45f44b3e6213887b_70_fallbackAllowedInt,"gge.framework.flixel.math.FlxRandom","fallbackAllowedInt",0xea5ade8f,"gge.framework.flixel.math.FlxRandom.fallbackAllowedInt","gge/framework/flixel/math/FlxRandom.hx",70,0xdb2febd8)
namespace gge{
namespace framework{
namespace flixel{
namespace math{

void FlxRandom_obj::__construct( ::Dynamic seed){
            	HX_STACKFRAME(&_hx_pos_45f44b3e6213887b_7_new)
HXLINE(   8)		this->initialSeed = 0;
HXLINE(  12)		this->reset(seed);
            	}

Dynamic FlxRandom_obj::__CreateEmpty() { return new FlxRandom_obj; }

void *FlxRandom_obj::_hx_vtable = 0;

Dynamic FlxRandom_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxRandom_obj > _hx_result = new FlxRandom_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool FlxRandom_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x1c6b8cb4;
}

int FlxRandom_obj::reset( ::Dynamic seed){
            	HX_STACKFRAME(&_hx_pos_45f44b3e6213887b_15_reset)
HXLINE(  16)		int _hx_tmp;
HXDLIN(  16)		if (::hx::IsNotNull( seed )) {
HXLINE(  16)			_hx_tmp = (( (int)(seed) ) & (int)2147483647);
            		}
            		else {
HXLINE(  16)			_hx_tmp = (::Std_obj::_hx_int((::Math_obj::random() * ((Float)2147483647.0))) & (int)2147483647);
            		}
HXDLIN(  16)		this->initialSeed = _hx_tmp;
HXLINE(  17)		int _hx_tmp1;
HXDLIN(  17)		if ((this->initialSeed == 0)) {
HXLINE(  17)			_hx_tmp1 = 1;
            		}
            		else {
HXLINE(  17)			_hx_tmp1 = this->initialSeed;
            		}
HXDLIN(  17)		this->state = _hx_tmp1;
HXLINE(  18)		return this->initialSeed;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxRandom_obj,reset,return )

int FlxRandom_obj::getState(){
            	HX_STACKFRAME(&_hx_pos_45f44b3e6213887b_23_getState)
HXDLIN(  23)		return this->state;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxRandom_obj,getState,return )

void FlxRandom_obj::setState(int value){
            	HX_STACKFRAME(&_hx_pos_45f44b3e6213887b_28_setState)
HXDLIN(  28)		this->state = (value & (int)2147483647);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxRandom_obj,setState,(void))

int FlxRandom_obj::randomIntValue(int Min,int Max,Float span){
            	HX_STACKFRAME(&_hx_pos_45f44b3e6213887b_37_randomIntValue)
HXLINE(  38)		this->state = ((((int)1103515245 * this->state) + 12345) & (int)2147483647);
HXDLIN(  38)		Float raw = ((( (Float)(Min) ) * ((Float)1.0)) + ::Math_obj::floor(((( (Float)(this->state) ) / ((Float)2147483648.0)) * span)));
HXLINE(  39)		if ((raw <= Min)) {
HXLINE(  39)			return Min;
            		}
            		else {
HXLINE(  39)			if ((raw >= Max)) {
HXLINE(  39)				return Max;
            			}
            			else {
HXLINE(  39)				return ::Std_obj::_hx_int(raw);
            			}
            		}
HXDLIN(  39)		return 0;
            	}


HX_DEFINE_DYNAMIC_FUNC3(FlxRandom_obj,randomIntValue,return )

int FlxRandom_obj::_hx_int(::hx::Null< int >  __o_Min,::hx::Null< int >  __o_Max,::Array< int > Exclusions){
            		int Min = __o_Min.Default(0);
            		int Max = __o_Max.Default(2147483647);
            	HX_STACKFRAME(&_hx_pos_45f44b3e6213887b_42_int)
HXLINE(  43)		if ((Max < Min)) {
HXLINE(  44)			int temp = Min;
HXLINE(  45)			Min = Max;
HXLINE(  46)			Max = temp;
            		}
HXLINE(  48)		if ((Min == Max)) {
HXLINE(  48)			return Min;
            		}
HXLINE(  51)		Float span = (((( (Float)(Max) ) * ((Float)1.0)) - (( (Float)(Min) ) * ((Float)1.0))) + ((Float)1.0));
HXLINE(  52)		bool _hx_tmp;
HXDLIN(  52)		if (::Math_obj::isFinite(span)) {
HXLINE(  52)			_hx_tmp = (span <= 0);
            		}
            		else {
HXLINE(  52)			_hx_tmp = true;
            		}
HXDLIN(  52)		if (_hx_tmp) {
HXLINE(  52)			return Min;
            		}
HXLINE(  54)		bool _hx_tmp1;
HXDLIN(  54)		if (::hx::IsNotNull( Exclusions )) {
HXLINE(  54)			_hx_tmp1 = (Exclusions->length == 0);
            		}
            		else {
HXLINE(  54)			_hx_tmp1 = true;
            		}
HXDLIN(  54)		if (_hx_tmp1) {
HXLINE(  55)			return this->randomIntValue(Min,Max,span);
            		}
HXLINE(  57)		if ((Exclusions->length >= span)) {
HXLINE(  57)			return Min;
            		}
HXLINE(  59)		int value = Min;
HXLINE(  60)		int attempts = 0;
HXLINE(  61)		do {
HXLINE(  62)			value = this->randomIntValue(Min,Max,span);
HXLINE(  63)			attempts = (attempts + 1);
HXLINE(  64)			if ((attempts > 1024)) {
HXLINE(  64)				return ::gge::framework::flixel::math::FlxRandom_obj::fallbackAllowedInt(Min,Max,Exclusions);
            			}
            		} while((Exclusions->indexOf(value,null()) >= 0));
;
HXLINE(  66)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC3(FlxRandom_obj,_hx_int,return )

Float FlxRandom_obj::randomFloatValue(Float Min,Float Max){
            	HX_STACKFRAME(&_hx_pos_45f44b3e6213887b_83_randomFloatValue)
HXLINE(  84)		this->state = ((((int)1103515245 * this->state) + 12345) & (int)2147483647);
HXDLIN(  84)		Float t = (( (Float)(this->state) ) / ((Float)2147483648.0));
HXLINE(  85)		Float range = (Max - Min);
HXLINE(  86)		Float result = (Min + (t * range));
HXLINE(  87)		bool _hx_tmp;
HXDLIN(  87)		if (::Math_obj::isFinite(range)) {
HXLINE(  87)			_hx_tmp = !(::Math_obj::isFinite(result));
            		}
            		else {
HXLINE(  87)			_hx_tmp = true;
            		}
HXDLIN(  87)		if (_hx_tmp) {
HXLINE(  89)			result = ((Min * (((Float)1.0) - t)) + (Max * t));
HXLINE(  90)			if (!(::Math_obj::isFinite(result))) {
HXLINE(  90)				result = Min;
            			}
            		}
HXLINE(  92)		return result;
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxRandom_obj,randomFloatValue,return )

Float FlxRandom_obj::_hx_float(::hx::Null< Float >  __o_Min,::hx::Null< Float >  __o_Max,::Array< Float > Exclusions){
            		Float Min = __o_Min.Default(0);
            		Float Max = __o_Max.Default(1);
            	HX_STACKFRAME(&_hx_pos_45f44b3e6213887b_95_float)
HXLINE(  96)		bool _hx_tmp;
HXDLIN(  96)		if (::Math_obj::isFinite(Min)) {
HXLINE(  96)			_hx_tmp = !(::Math_obj::isFinite(Max));
            		}
            		else {
HXLINE(  96)			_hx_tmp = true;
            		}
HXDLIN(  96)		if (_hx_tmp) {
HXLINE(  96)			return ( (Float)(0) );
            		}
HXLINE(  97)		if ((Max < Min)) {
HXLINE(  98)			Float temp = Min;
HXLINE(  99)			Min = Max;
HXLINE( 100)			Max = temp;
            		}
HXLINE( 102)		if ((Min == Max)) {
HXLINE( 102)			return Min;
            		}
HXLINE( 103)		bool _hx_tmp1;
HXDLIN( 103)		if (::hx::IsNotNull( Exclusions )) {
HXLINE( 103)			_hx_tmp1 = (Exclusions->length == 0);
            		}
            		else {
HXLINE( 103)			_hx_tmp1 = true;
            		}
HXDLIN( 103)		if (_hx_tmp1) {
HXLINE( 103)			return this->randomFloatValue(Min,Max);
            		}
HXLINE( 105)		Float value = Min;
HXLINE( 106)		int attempts = 0;
HXLINE( 107)		do {
HXLINE( 108)			value = this->randomFloatValue(Min,Max);
HXLINE( 109)			attempts = (attempts + 1);
HXLINE( 110)			if ((attempts > 1024)) {
HXLINE( 110)				return Min;
            			}
            		} while((Exclusions->indexOf(value,null()) >= 0));
;
HXLINE( 112)		return value;
            	}


HX_DEFINE_DYNAMIC_FUNC3(FlxRandom_obj,_hx_float,return )

bool FlxRandom_obj::_hx_bool( ::Dynamic __o_Chance){
            		 ::Dynamic Chance = __o_Chance;
            		if (::hx::IsNull(__o_Chance)) Chance = ((Float)0.5);
            	HX_STACKFRAME(&_hx_pos_45f44b3e6213887b_115_bool)
HXLINE( 116)		Float chance;
HXDLIN( 116)		if (::Math_obj::isFinite(( (Float)(Chance) ))) {
HXLINE( 116)			chance = ::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(1) ),( (Float)(Chance) )));
            		}
            		else {
HXLINE( 116)			chance = ((Float)0.5);
            		}
HXLINE( 117)		this->state = ((((int)1103515245 * this->state) + 12345) & (int)2147483647);
HXDLIN( 117)		return ((( (Float)(this->state) ) / ((Float)2147483648.0)) < chance);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxRandom_obj,_hx_bool,return )

int FlxRandom_obj::sign( ::Dynamic __o_chanceOfNegative){
            		 ::Dynamic chanceOfNegative = __o_chanceOfNegative;
            		if (::hx::IsNull(__o_chanceOfNegative)) chanceOfNegative = ((Float)0.5);
            	HX_STACKFRAME(&_hx_pos_45f44b3e6213887b_124_sign)
HXLINE( 126)		Float chance;
HXDLIN( 126)		if (::Std_obj::isOfType(chanceOfNegative,::hx::ClassOf< bool >())) {
HXLINE( 127)			if (( (bool)(chanceOfNegative) )) {
HXLINE( 126)				chance = ((Float)1.0);
            			}
            			else {
HXLINE( 126)				chance = ((Float)0.0);
            			}
            		}
            		else {
HXLINE( 128)			if (::hx::IsNull( chanceOfNegative )) {
HXLINE( 126)				chance = ((Float)0.5);
            			}
            			else {
HXLINE( 126)				chance = ( (Float)(chanceOfNegative) );
            			}
            		}
HXLINE( 129)		if (this->_hx_bool(chance)) {
HXLINE( 129)			return -1;
            		}
            		else {
HXLINE( 129)			return 1;
            		}
HXDLIN( 129)		return 0;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxRandom_obj,sign,return )

int FlxRandom_obj::fallbackAllowedInt(int Min,int Max,::Array< int > Exclusions){
            	HX_STACKFRAME(&_hx_pos_45f44b3e6213887b_70_fallbackAllowedInt)
HXLINE(  71)		bool _hx_tmp;
HXDLIN(  71)		if (::hx::IsNotNull( Exclusions )) {
HXLINE(  71)			_hx_tmp = (Exclusions->indexOf(Min,null()) < 0);
            		}
            		else {
HXLINE(  71)			_hx_tmp = true;
            		}
HXDLIN(  71)		if (_hx_tmp) {
HXLINE(  71)			return Min;
            		}
HXLINE(  72)		int offset = 1;
HXLINE(  73)		while((offset <= 1024)){
HXLINE(  74)			Float candidate = ((( (Float)(Min) ) * ((Float)1.0)) + offset);
HXLINE(  75)			if ((candidate > Max)) {
HXLINE(  75)				goto _hx_goto_12;
            			}
HXLINE(  76)			int value = ::Std_obj::_hx_int(candidate);
HXLINE(  77)			if ((Exclusions->indexOf(value,null()) < 0)) {
HXLINE(  77)				return value;
            			}
HXLINE(  78)			offset = (offset + 1);
            		}
            		_hx_goto_12:;
HXLINE(  80)		return Min;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(FlxRandom_obj,fallbackAllowedInt,return )


::hx::ObjectPtr< FlxRandom_obj > FlxRandom_obj::__new( ::Dynamic seed) {
	::hx::ObjectPtr< FlxRandom_obj > __this = new FlxRandom_obj();
	__this->__construct(seed);
	return __this;
}

::hx::ObjectPtr< FlxRandom_obj > FlxRandom_obj::__alloc(::hx::Ctx *_hx_ctx, ::Dynamic seed) {
	FlxRandom_obj *__this = (FlxRandom_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxRandom_obj), false, "gge.framework.flixel.math.FlxRandom"));
	*(void **)__this = FlxRandom_obj::_hx_vtable;
	__this->__construct(seed);
	return __this;
}

FlxRandom_obj::FlxRandom_obj()
{
}

::hx::Val FlxRandom_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"int") ) { return ::hx::Val( _hx_int_dyn() ); }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"bool") ) { return ::hx::Val( _hx_bool_dyn() ); }
		if (HX_FIELD_EQ(inName,"sign") ) { return ::hx::Val( sign_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"state") ) { return ::hx::Val( state ); }
		if (HX_FIELD_EQ(inName,"reset") ) { return ::hx::Val( reset_dyn() ); }
		if (HX_FIELD_EQ(inName,"float") ) { return ::hx::Val( _hx_float_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"getState") ) { return ::hx::Val( getState_dyn() ); }
		if (HX_FIELD_EQ(inName,"setState") ) { return ::hx::Val( setState_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"initialSeed") ) { return ::hx::Val( initialSeed ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"randomIntValue") ) { return ::hx::Val( randomIntValue_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"randomFloatValue") ) { return ::hx::Val( randomFloatValue_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FlxRandom_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 18:
		if (HX_FIELD_EQ(inName,"fallbackAllowedInt") ) { outValue = fallbackAllowedInt_dyn(); return true; }
	}
	return false;
}

::hx::Val FlxRandom_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"state") ) { state=inValue.Cast< int >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"initialSeed") ) { initialSeed=inValue.Cast< int >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxRandom_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("initialSeed",15,54,75,28));
	outFields->push(HX_("state",11,76,0b,84));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxRandom_obj_sMemberStorageInfo[] = {
	{::hx::fsInt,(int)offsetof(FlxRandom_obj,initialSeed),HX_("initialSeed",15,54,75,28)},
	{::hx::fsInt,(int)offsetof(FlxRandom_obj,state),HX_("state",11,76,0b,84)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxRandom_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxRandom_obj_sMemberFields[] = {
	HX_("initialSeed",15,54,75,28),
	HX_("state",11,76,0b,84),
	HX_("reset",cf,49,c8,e6),
	HX_("getState",9b,85,e2,e3),
	HX_("setState",0f,df,3f,92),
	HX_("randomIntValue",25,b9,3c,3b),
	HX_("int",ef,0c,50,00),
	HX_("randomFloatValue",18,3c,2b,b4),
	HX_("float",9c,c5,96,02),
	HX_("bool",2a,84,1b,41),
	HX_("sign",3d,90,53,4c),
	::String(null()) };

::hx::Class FlxRandom_obj::__mClass;

static ::String FlxRandom_obj_sStaticFields[] = {
	HX_("fallbackAllowedInt",69,2f,0d,0b),
	::String(null())
};

void FlxRandom_obj::__register()
{
	FlxRandom_obj _hx_dummy;
	FlxRandom_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.math.FlxRandom",88,09,6d,10);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxRandom_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxRandom_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxRandom_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxRandom_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxRandom_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxRandom_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace math
