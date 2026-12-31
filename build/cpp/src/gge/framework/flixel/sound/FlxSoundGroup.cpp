// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_sound_FlxSound
#include <gge/framework/flixel/sound/FlxSound.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_sound_FlxSoundGroup
#include <gge/framework/flixel/sound/FlxSoundGroup.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_sound_FlxSoundManager
#include <gge/framework/flixel/sound/FlxSoundManager.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_FlxTween
#include <gge/framework/flixel/tween/FlxTween.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_0fa285a1edb3df1e_18_new,"gge.framework.flixel.sound.FlxSoundGroup","new",0xe29ade9c,"gge.framework.flixel.sound.FlxSoundGroup.new","gge/framework/flixel/sound/FlxSoundGroup.hx",18,0xc89d1294)
HX_LOCAL_STACK_FRAME(_hx_pos_0fa285a1edb3df1e_56_set_volume,"gge.framework.flixel.sound.FlxSoundGroup","set_volume",0x8201a95b,"gge.framework.flixel.sound.FlxSoundGroup.set_volume","gge/framework/flixel/sound/FlxSoundGroup.hx",56,0xc89d1294)
HX_LOCAL_STACK_FRAME(_hx_pos_0fa285a1edb3df1e_82_getVolume,"gge.framework.flixel.sound.FlxSoundGroup","getVolume",0x18b7164c,"gge.framework.flixel.sound.FlxSoundGroup.getVolume","gge/framework/flixel/sound/FlxSoundGroup.hx",82,0xc89d1294)
HX_LOCAL_STACK_FRAME(_hx_pos_0fa285a1edb3df1e_130_clear,"gge.framework.flixel.sound.FlxSoundGroup","clear",0x952f86c9,"gge.framework.flixel.sound.FlxSoundGroup.clear","gge/framework/flixel/sound/FlxSoundGroup.hx",130,0xc89d1294)
HX_LOCAL_STACK_FRAME(_hx_pos_0fa285a1edb3df1e_185_updateSounds,"gge.framework.flixel.sound.FlxSoundGroup","updateSounds",0x72cd99f1,"gge.framework.flixel.sound.FlxSoundGroup.updateSounds","gge/framework/flixel/sound/FlxSoundGroup.hx",185,0xc89d1294)
HX_LOCAL_STACK_FRAME(_hx_pos_0fa285a1edb3df1e_215_stopFade,"gge.framework.flixel.sound.FlxSoundGroup","stopFade",0x0f3fd2e2,"gge.framework.flixel.sound.FlxSoundGroup.stopFade","gge/framework/flixel/sound/FlxSoundGroup.hx",215,0xc89d1294)
HX_LOCAL_STACK_FRAME(_hx_pos_0fa285a1edb3df1e_240_attach,"gge.framework.flixel.sound.FlxSoundGroup","attach",0xccce7b09,"gge.framework.flixel.sound.FlxSoundGroup.attach","gge/framework/flixel/sound/FlxSoundGroup.hx",240,0xc89d1294)
HX_LOCAL_STACK_FRAME(_hx_pos_0fa285a1edb3df1e_247_detach,"gge.framework.flixel.sound.FlxSoundGroup","detach",0x5cdddc97,"gge.framework.flixel.sound.FlxSoundGroup.detach","gge/framework/flixel/sound/FlxSoundGroup.hx",247,0xc89d1294)
HX_LOCAL_STACK_FRAME(_hx_pos_0fa285a1edb3df1e_251_onSoundDestroyed,"gge.framework.flixel.sound.FlxSoundGroup","onSoundDestroyed",0xf650c2cd,"gge.framework.flixel.sound.FlxSoundGroup.onSoundDestroyed","gge/framework/flixel/sound/FlxSoundGroup.hx",251,0xc89d1294)
HX_LOCAL_STACK_FRAME(_hx_pos_0fa285a1edb3df1e_256_clampVolume,"gge.framework.flixel.sound.FlxSoundGroup","clampVolume",0xa846a971,"gge.framework.flixel.sound.FlxSoundGroup.clampVolume","gge/framework/flixel/sound/FlxSoundGroup.hx",256,0xc89d1294)
namespace gge{
namespace framework{
namespace flixel{
namespace sound{

void FlxSoundGroup_obj::__construct( ::Dynamic __o_volume){
            		 ::Dynamic volume = __o_volume;
            		if (::hx::IsNull(__o_volume)) volume = 1;
            	HX_STACKFRAME(&_hx_pos_0fa285a1edb3df1e_18_new)
HXLINE(  39)		this->_destroyed = false;
HXLINE(  38)		this->sounds = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  37)		this->_volume = ((Float)1);
HXLINE(  29)		this->muted = false;
HXLINE(  49)		this->_volume = ::gge::framework::flixel::sound::FlxSoundGroup_obj::clampVolume(( (Float)(volume) ));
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
	return inClassId==(int)0x00000001 || inClassId==(int)0x76c409f0;
}

Float FlxSoundGroup_obj::set_volume(Float value){
            	HX_STACKFRAME(&_hx_pos_0fa285a1edb3df1e_56_set_volume)
HXLINE(  57)		if (this->_destroyed) {
HXLINE(  57)			return this->_volume;
            		}
HXLINE(  58)		this->_volume = ::gge::framework::flixel::sound::FlxSoundGroup_obj::clampVolume(value);
HXLINE(  59)		this->updateSounds();
HXLINE(  60)		return this->_volume;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSoundGroup_obj,set_volume,return )

Float FlxSoundGroup_obj::getVolume(){
            	HX_STACKFRAME(&_hx_pos_0fa285a1edb3df1e_82_getVolume)
HXDLIN(  82)		if (this->muted) {
HXDLIN(  82)			return ( (Float)(0) );
            		}
            		else {
HXDLIN(  82)			return this->_volume;
            		}
HXDLIN(  82)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSoundGroup_obj,getVolume,return )

void FlxSoundGroup_obj::clear(){
            	HX_STACKFRAME(&_hx_pos_0fa285a1edb3df1e_130_clear)
HXLINE( 131)		int count = this->sounds->length;
HXLINE( 132)		{
HXLINE( 132)			int _g = 0;
HXDLIN( 132)			while((_g < count)){
HXLINE( 132)				_g = (_g + 1);
HXLINE( 133)				 ::gge::framework::flixel::sound::FlxSound sound = this->sounds->__get((_g - 1)).StaticCast<  ::gge::framework::flixel::sound::FlxSound >();
HXLINE( 134)				bool _hx_tmp;
HXDLIN( 134)				if (::hx::IsNotNull( sound )) {
HXLINE( 134)					_hx_tmp = ::hx::IsInstanceEq( sound->group,::hx::ObjectPtr<OBJ_>(this) );
            				}
            				else {
HXLINE( 134)					_hx_tmp = false;
            				}
HXDLIN( 134)				if (_hx_tmp) {
HXLINE( 135)					sound->group = null();
HXLINE( 136)					if (!(sound->destroyed)) {
HXLINE( 136)						sound->updateVolume();
            					}
            				}
            			}
            		}
HXLINE( 139)		this->sounds->resize(0);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSoundGroup_obj,clear,(void))

void FlxSoundGroup_obj::updateSounds(){
            	HX_STACKFRAME(&_hx_pos_0fa285a1edb3df1e_185_updateSounds)
HXDLIN( 185)		int _g = 0;
HXDLIN( 185)		::Array< ::Dynamic> _g1 = this->sounds;
HXDLIN( 185)		while((_g < _g1->length)){
HXDLIN( 185)			 ::gge::framework::flixel::sound::FlxSound sound = _g1->__get(_g).StaticCast<  ::gge::framework::flixel::sound::FlxSound >();
HXDLIN( 185)			_g = (_g + 1);
HXLINE( 186)			bool _hx_tmp;
HXDLIN( 186)			if (::hx::IsNotNull( sound )) {
HXLINE( 186)				_hx_tmp = !(sound->destroyed);
            			}
            			else {
HXLINE( 186)				_hx_tmp = false;
            			}
HXDLIN( 186)			if (_hx_tmp) {
HXLINE( 186)				sound->updateVolume();
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSoundGroup_obj,updateSounds,(void))

 ::gge::framework::flixel::sound::FlxSoundGroup FlxSoundGroup_obj::stopFade(){
            	HX_STACKFRAME(&_hx_pos_0fa285a1edb3df1e_215_stopFade)
HXLINE( 216)		 ::gge::framework::flixel::tween::FlxTween tween = this->fadeTween;
HXLINE( 217)		if (::hx::IsNotNull( tween )) {
HXLINE( 218)			this->fadeTween = null();
HXLINE( 219)			tween->cancel();
            		}
HXLINE( 221)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSoundGroup_obj,stopFade,return )

void FlxSoundGroup_obj::attach( ::gge::framework::flixel::sound::FlxSoundManager owner,::String groupName){
            	HX_STACKFRAME(&_hx_pos_0fa285a1edb3df1e_240_attach)
HXLINE( 241)		this->manager = owner;
HXLINE( 242)		this->name = groupName;
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxSoundGroup_obj,attach,(void))

void FlxSoundGroup_obj::detach(){
            	HX_STACKFRAME(&_hx_pos_0fa285a1edb3df1e_247_detach)
HXDLIN( 247)		this->manager = null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxSoundGroup_obj,detach,(void))

void FlxSoundGroup_obj::onSoundDestroyed( ::gge::framework::flixel::sound::FlxSound sound){
            	HX_STACKFRAME(&_hx_pos_0fa285a1edb3df1e_251_onSoundDestroyed)
HXLINE( 252)		int index = this->sounds->indexOf(sound,null());
HXLINE( 253)		if ((index >= 0)) {
HXLINE( 253)			this->sounds->removeRange(index,1);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxSoundGroup_obj,onSoundDestroyed,(void))

Float FlxSoundGroup_obj::clampVolume(Float value){
            	HX_STACKFRAME(&_hx_pos_0fa285a1edb3df1e_256_clampVolume)
HXLINE( 257)		if (!(::Math_obj::isFinite(value))) {
HXLINE( 257)			return ( (Float)(1) );
            		}
HXLINE( 258)		return ::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(1) ),value));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxSoundGroup_obj,clampVolume,return )


::hx::ObjectPtr< FlxSoundGroup_obj > FlxSoundGroup_obj::__new( ::Dynamic __o_volume) {
	::hx::ObjectPtr< FlxSoundGroup_obj > __this = new FlxSoundGroup_obj();
	__this->__construct(__o_volume);
	return __this;
}

::hx::ObjectPtr< FlxSoundGroup_obj > FlxSoundGroup_obj::__alloc(::hx::Ctx *_hx_ctx, ::Dynamic __o_volume) {
	FlxSoundGroup_obj *__this = (FlxSoundGroup_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxSoundGroup_obj), true, "gge.framework.flixel.sound.FlxSoundGroup"));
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
	HX_MARK_MEMBER_NAME(name,"name");
	HX_MARK_MEMBER_NAME(manager,"manager");
	HX_MARK_MEMBER_NAME(muted,"muted");
	HX_MARK_MEMBER_NAME(fadeTween,"fadeTween");
	HX_MARK_MEMBER_NAME(_volume,"_volume");
	HX_MARK_MEMBER_NAME(sounds,"sounds");
	HX_MARK_MEMBER_NAME(_destroyed,"_destroyed");
	HX_MARK_END_CLASS();
}

void FlxSoundGroup_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(name,"name");
	HX_VISIT_MEMBER_NAME(manager,"manager");
	HX_VISIT_MEMBER_NAME(muted,"muted");
	HX_VISIT_MEMBER_NAME(fadeTween,"fadeTween");
	HX_VISIT_MEMBER_NAME(_volume,"_volume");
	HX_VISIT_MEMBER_NAME(sounds,"sounds");
	HX_VISIT_MEMBER_NAME(_destroyed,"_destroyed");
}

::hx::Val FlxSoundGroup_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"name") ) { return ::hx::Val( name ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"muted") ) { return ::hx::Val( muted ); }
		if (HX_FIELD_EQ(inName,"clear") ) { return ::hx::Val( clear_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"sounds") ) { return ::hx::Val( sounds ); }
		if (HX_FIELD_EQ(inName,"attach") ) { return ::hx::Val( attach_dyn() ); }
		if (HX_FIELD_EQ(inName,"detach") ) { return ::hx::Val( detach_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"manager") ) { return ::hx::Val( manager ); }
		if (HX_FIELD_EQ(inName,"_volume") ) { return ::hx::Val( _volume ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"stopFade") ) { return ::hx::Val( stopFade_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"fadeTween") ) { return ::hx::Val( fadeTween ); }
		if (HX_FIELD_EQ(inName,"getVolume") ) { return ::hx::Val( getVolume_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"_destroyed") ) { return ::hx::Val( _destroyed ); }
		if (HX_FIELD_EQ(inName,"set_volume") ) { return ::hx::Val( set_volume_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"updateSounds") ) { return ::hx::Val( updateSounds_dyn() ); }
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
	case 4:
		if (HX_FIELD_EQ(inName,"name") ) { name=inValue.Cast< ::String >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"muted") ) { muted=inValue.Cast< bool >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"sounds") ) { sounds=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"manager") ) { manager=inValue.Cast<  ::gge::framework::flixel::sound::FlxSoundManager >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_volume") ) { _volume=inValue.Cast< Float >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"fadeTween") ) { fadeTween=inValue.Cast<  ::gge::framework::flixel::tween::FlxTween >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"_destroyed") ) { _destroyed=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxSoundGroup_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("name",4b,72,ff,48));
	outFields->push(HX_("manager",6d,92,c1,13));
	outFields->push(HX_("muted",6b,8f,5b,10));
	outFields->push(HX_("fadeTween",4f,03,59,05));
	outFields->push(HX_("_volume",79,3b,ca,cd));
	outFields->push(HX_("sounds",c4,a8,2e,32));
	outFields->push(HX_("_destroyed",9a,b3,c9,4f));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxSoundGroup_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(FlxSoundGroup_obj,name),HX_("name",4b,72,ff,48)},
	{::hx::fsObject /*  ::gge::framework::flixel::sound::FlxSoundManager */ ,(int)offsetof(FlxSoundGroup_obj,manager),HX_("manager",6d,92,c1,13)},
	{::hx::fsBool,(int)offsetof(FlxSoundGroup_obj,muted),HX_("muted",6b,8f,5b,10)},
	{::hx::fsObject /*  ::gge::framework::flixel::tween::FlxTween */ ,(int)offsetof(FlxSoundGroup_obj,fadeTween),HX_("fadeTween",4f,03,59,05)},
	{::hx::fsFloat,(int)offsetof(FlxSoundGroup_obj,_volume),HX_("_volume",79,3b,ca,cd)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxSoundGroup_obj,sounds),HX_("sounds",c4,a8,2e,32)},
	{::hx::fsBool,(int)offsetof(FlxSoundGroup_obj,_destroyed),HX_("_destroyed",9a,b3,c9,4f)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxSoundGroup_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxSoundGroup_obj_sMemberFields[] = {
	HX_("name",4b,72,ff,48),
	HX_("manager",6d,92,c1,13),
	HX_("muted",6b,8f,5b,10),
	HX_("fadeTween",4f,03,59,05),
	HX_("_volume",79,3b,ca,cd),
	HX_("sounds",c4,a8,2e,32),
	HX_("_destroyed",9a,b3,c9,4f),
	HX_("set_volume",17,38,58,53),
	HX_("getVolume",10,b3,a9,db),
	HX_("clear",8d,71,5b,48),
	HX_("updateSounds",ad,4f,f2,31),
	HX_("stopFade",9e,fa,6f,96),
	HX_("attach",c5,fb,0f,e0),
	HX_("detach",53,5d,1f,70),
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
	__mClass->mName = HX_("gge.framework.flixel.sound.FlxSoundGroup",aa,a0,f0,8c);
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

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace sound
