// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_framework_flixel_FlxBasic
#include <framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_framework_flixel_sound_FlxSound
#include <framework/flixel/sound/FlxSound.h>
#endif
#ifndef INCLUDED_framework_flixel_sound_FlxSoundGroup
#include <framework/flixel/sound/FlxSoundGroup.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_ea698762d07dab0b_14_new,"framework.flixel.sound.FlxSoundGroup","new",0x2858af53,"framework.flixel.sound.FlxSoundGroup.new","framework/flixel/sound/FlxSoundGroup.hx",14,0xf770b79e)
HX_LOCAL_STACK_FRAME(_hx_pos_ea698762d07dab0b_57_getVolume,"framework.flixel.sound.FlxSoundGroup","getVolume",0xf488ca43,"framework.flixel.sound.FlxSoundGroup.getVolume","framework/flixel/sound/FlxSoundGroup.hx",57,0xf770b79e)
HX_LOCAL_STACK_FRAME(_hx_pos_ea698762d07dab0b_61_add,"framework.flixel.sound.FlxSoundGroup","add",0x284ed114,"framework.flixel.sound.FlxSoundGroup.add","framework/flixel/sound/FlxSoundGroup.hx",61,0xf770b79e)
HX_LOCAL_STACK_FRAME(_hx_pos_ea698762d07dab0b_75_remove,"framework.flixel.sound.FlxSoundGroup","remove",0x15015731,"framework.flixel.sound.FlxSoundGroup.remove","framework/flixel/sound/FlxSoundGroup.hx",75,0xf770b79e)
HX_LOCAL_STACK_FRAME(_hx_pos_ea698762d07dab0b_108_onSoundDestroyed,"framework.flixel.sound.FlxSoundGroup","onSoundDestroyed",0x1c178bb6,"framework.flixel.sound.FlxSoundGroup.onSoundDestroyed","framework/flixel/sound/FlxSoundGroup.hx",108,0xf770b79e)
HX_LOCAL_STACK_FRAME(_hx_pos_ea698762d07dab0b_113_clampVolume,"framework.flixel.sound.FlxSoundGroup","clampVolume",0x62e68928,"framework.flixel.sound.FlxSoundGroup.clampVolume","framework/flixel/sound/FlxSoundGroup.hx",113,0xf770b79e)
namespace framework{
namespace flixel{
namespace sound{

void FlxSoundGroup_obj::__construct( ::Dynamic __o_volume){
            		 ::Dynamic volume = __o_volume;
            		if (::hx::IsNull(__o_volume)) volume = 1;
            	HX_STACKFRAME(&_hx_pos_ea698762d07dab0b_14_new)
HXLINE(  25)		this->sounds = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  24)		this->_volume = ((Float)1);
HXLINE(  19)		this->muted = false;
HXLINE(  28)		this->_volume = ::framework::flixel::sound::FlxSoundGroup_obj::clampVolume(( (Float)(volume) ));
            	}

Dynamic FlxSoundGroup_obj::__CreateEmpty() { return new FlxSoundGroup_obj; }

void *FlxSoundGroup_obj::_hx_vtable = 0;

Dynamic FlxSoundGroup_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxSoundGroup_obj > _hx_result = new FlxSoundGroup_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool FlxSoundGroup_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x5b28ef4d;
}

Float FlxSoundGroup_obj::getVolume(){
            	HX_STACKFRAME(&_hx_pos_ea698762d07dab0b_57_getVolume)
HXDLIN(  57)		if (this->muted) {
HXDLIN(  57)			return ( (Float)(0) );
            		}
            		else {
HXDLIN(  57)			return this->_volume;
            		}
HXDLIN(  57)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSoundGroup_obj,getVolume,return )

 ::framework::flixel::sound::FlxSound FlxSoundGroup_obj::add( ::framework::flixel::sound::FlxSound sound){
            	HX_STACKFRAME(&_hx_pos_ea698762d07dab0b_61_add)
HXLINE(  62)		if (::hx::IsNull( sound )) {
HXLINE(  62)			return null();
            		}
HXLINE(  64)		 ::framework::flixel::sound::FlxSoundGroup previous = sound->group;
HXLINE(  65)		if (::hx::IsInstanceEq( previous,::hx::ObjectPtr<OBJ_>(this) )) {
HXLINE(  65)			return sound;
            		}
HXLINE(  66)		if (::hx::IsNotNull( previous )) {
HXLINE(  66)			previous->remove(sound);
            		}
HXLINE(  68)		sound->group = ::hx::ObjectPtr<OBJ_>(this);
HXLINE(  69)		this->sounds->push(sound);
HXLINE(  70)		sound->updateVolume();
HXLINE(  71)		return sound;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSoundGroup_obj,add,return )

 ::framework::flixel::sound::FlxSound FlxSoundGroup_obj::remove( ::framework::flixel::sound::FlxSound sound){
            	HX_STACKFRAME(&_hx_pos_ea698762d07dab0b_75_remove)
HXLINE(  76)		if (::hx::IsNull( sound )) {
HXLINE(  76)			return null();
            		}
HXLINE(  78)		int index = this->sounds->indexOf(sound,null());
HXLINE(  79)		if ((index < 0)) {
HXLINE(  79)			return null();
            		}
HXLINE(  81)		this->sounds->removeRange(index,1);
HXLINE(  82)		if (::hx::IsInstanceEq( sound->group,::hx::ObjectPtr<OBJ_>(this) )) {
HXLINE(  82)			sound->group = null();
            		}
HXLINE(  83)		sound->updateVolume();
HXLINE(  84)		return sound;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSoundGroup_obj,remove,return )

void FlxSoundGroup_obj::onSoundDestroyed( ::framework::flixel::sound::FlxSound sound){
            	HX_STACKFRAME(&_hx_pos_ea698762d07dab0b_108_onSoundDestroyed)
HXLINE( 109)		int index = this->sounds->indexOf(sound,null());
HXLINE( 110)		if ((index >= 0)) {
HXLINE( 110)			this->sounds->removeRange(index,1);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSoundGroup_obj,onSoundDestroyed,(void))

Float FlxSoundGroup_obj::clampVolume(Float value){
            	HX_STACKFRAME(&_hx_pos_ea698762d07dab0b_113_clampVolume)
HXLINE( 114)		if (!(::Math_obj::isFinite(value))) {
HXLINE( 114)			return ( (Float)(1) );
            		}
HXLINE( 115)		return ::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(1) ),value));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxSoundGroup_obj,clampVolume,return )


::hx::ObjectPtr< FlxSoundGroup_obj > FlxSoundGroup_obj::__new( ::Dynamic __o_volume) {
	::hx::ObjectPtr< FlxSoundGroup_obj > __this = new FlxSoundGroup_obj();
	__this->__construct(__o_volume);
	return __this;
}

::hx::ObjectPtr< FlxSoundGroup_obj > FlxSoundGroup_obj::__alloc(::hx::Ctx *_hx_ctx, ::Dynamic __o_volume) {
	FlxSoundGroup_obj *__this = (FlxSoundGroup_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxSoundGroup_obj), true, "framework.flixel.sound.FlxSoundGroup"));
	*(void **)__this = FlxSoundGroup_obj::_hx_vtable;
	__this->__construct(__o_volume);
	return __this;
}

FlxSoundGroup_obj::FlxSoundGroup_obj()
{
}

void FlxSoundGroup_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxSoundGroup);
	HX_MARK_MEMBER_NAME(muted,"muted");
	HX_MARK_MEMBER_NAME(_volume,"_volume");
	HX_MARK_MEMBER_NAME(sounds,"sounds");
	HX_MARK_END_CLASS();
}

void FlxSoundGroup_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(muted,"muted");
	HX_VISIT_MEMBER_NAME(_volume,"_volume");
	HX_VISIT_MEMBER_NAME(sounds,"sounds");
}

::hx::Val FlxSoundGroup_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"add") ) { return ::hx::Val( add_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"muted") ) { return ::hx::Val( muted ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"sounds") ) { return ::hx::Val( sounds ); }
		if (HX_FIELD_EQ(inName,"remove") ) { return ::hx::Val( remove_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"_volume") ) { return ::hx::Val( _volume ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"getVolume") ) { return ::hx::Val( getVolume_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"onSoundDestroyed") ) { return ::hx::Val( onSoundDestroyed_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FlxSoundGroup_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 11:
		if (HX_FIELD_EQ(inName,"clampVolume") ) { outValue = clampVolume_dyn(); return true; }
	}
	return false;
}

::hx::Val FlxSoundGroup_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"muted") ) { muted=inValue.Cast< bool >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"sounds") ) { sounds=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"_volume") ) { _volume=inValue.Cast< Float >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxSoundGroup_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("muted",6b,8f,5b,10));
	outFields->push(HX_("_volume",79,3b,ca,cd));
	outFields->push(HX_("sounds",c4,a8,2e,32));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxSoundGroup_obj_sMemberStorageInfo[] = {
	{::hx::fsBool,(int)offsetof(FlxSoundGroup_obj,muted),HX_("muted",6b,8f,5b,10)},
	{::hx::fsFloat,(int)offsetof(FlxSoundGroup_obj,_volume),HX_("_volume",79,3b,ca,cd)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxSoundGroup_obj,sounds),HX_("sounds",c4,a8,2e,32)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxSoundGroup_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxSoundGroup_obj_sMemberFields[] = {
	HX_("muted",6b,8f,5b,10),
	HX_("_volume",79,3b,ca,cd),
	HX_("sounds",c4,a8,2e,32),
	HX_("getVolume",10,b3,a9,db),
	HX_("add",21,f2,49,00),
	HX_("remove",44,9c,88,04),
	HX_("onSoundDestroyed",89,06,c9,dd),
	::String(null()) };

::hx::Class FlxSoundGroup_obj::__mClass;

static ::String FlxSoundGroup_obj_sStaticFields[] = {
	HX_("clampVolume",35,ff,ac,02),
	::String(null())
};

void FlxSoundGroup_obj::__register()
{
	FlxSoundGroup_obj _hx_dummy;
	FlxSoundGroup_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.sound.FlxSoundGroup",e1,09,3c,93);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxSoundGroup_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxSoundGroup_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxSoundGroup_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxSoundGroup_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxSoundGroup_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxSoundGroup_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace framework
} // end namespace flixel
} // end namespace sound
