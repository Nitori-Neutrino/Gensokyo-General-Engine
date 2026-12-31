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
#ifndef INCLUDED_gge_framework_flixel_sound__FlxSoundManager_SoundPlaybackRequest
#include <gge/framework/flixel/sound/_FlxSoundManager/SoundPlaybackRequest.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_2715e73b42ec1727_993_new,"gge.framework.flixel.sound._FlxSoundManager.SoundPlaybackRequest","new",0x2ec68a7c,"gge.framework.flixel.sound._FlxSoundManager.SoundPlaybackRequest.new","gge/framework/flixel/sound/FlxSoundManager.hx",993,0x1704fb66)
namespace gge{
namespace framework{
namespace flixel{
namespace sound{
namespace _FlxSoundManager{

void SoundPlaybackRequest_obj::__construct( ::gge::framework::flixel::sound::FlxSound sound,bool forceRestart,Float startTime, ::Dynamic endTime){
            	HX_STACKFRAME(&_hx_pos_2715e73b42ec1727_993_new)
HXLINE( 994)		this->sound = sound;
HXLINE( 995)		this->forceRestart = forceRestart;
HXLINE( 996)		Float _hx_tmp;
HXDLIN( 996)		bool _hx_tmp1;
HXDLIN( 996)		if (::Math_obj::isFinite(startTime)) {
HXLINE( 996)			_hx_tmp1 = (startTime > 0);
            		}
            		else {
HXLINE( 996)			_hx_tmp1 = false;
            		}
HXDLIN( 996)		if (_hx_tmp1) {
HXLINE( 996)			_hx_tmp = startTime;
            		}
            		else {
HXLINE( 996)			_hx_tmp = ( (Float)(0) );
            		}
HXDLIN( 996)		this->startTime = _hx_tmp;
HXLINE( 997)		 ::Dynamic _hx_tmp2;
HXDLIN( 997)		bool _hx_tmp3;
HXDLIN( 997)		bool _hx_tmp4;
HXDLIN( 997)		if (::hx::IsNotNull( endTime )) {
HXLINE( 997)			_hx_tmp4 = ::Math_obj::isFinite(( (Float)(endTime) ));
            		}
            		else {
HXLINE( 997)			_hx_tmp4 = false;
            		}
HXDLIN( 997)		if (_hx_tmp4) {
HXLINE( 997)			_hx_tmp3 = ::hx::IsGreater( endTime,0 );
            		}
            		else {
HXLINE( 997)			_hx_tmp3 = false;
            		}
HXDLIN( 997)		if (_hx_tmp3) {
HXLINE( 997)			_hx_tmp2 = endTime;
            		}
            		else {
HXLINE( 997)			_hx_tmp2 = null();
            		}
HXDLIN( 997)		this->endTime = _hx_tmp2;
            	}

Dynamic SoundPlaybackRequest_obj::__CreateEmpty() { return new SoundPlaybackRequest_obj; }

void *SoundPlaybackRequest_obj::_hx_vtable = 0;

Dynamic SoundPlaybackRequest_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< SoundPlaybackRequest_obj > _hx_result = new SoundPlaybackRequest_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3]);
	return _hx_result;
}

bool SoundPlaybackRequest_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x3b69c86c;
}


::hx::ObjectPtr< SoundPlaybackRequest_obj > SoundPlaybackRequest_obj::__new( ::gge::framework::flixel::sound::FlxSound sound,bool forceRestart,Float startTime, ::Dynamic endTime) {
	::hx::ObjectPtr< SoundPlaybackRequest_obj > __this = new SoundPlaybackRequest_obj();
	__this->__construct(sound,forceRestart,startTime,endTime);
	return __this;
}

::hx::ObjectPtr< SoundPlaybackRequest_obj > SoundPlaybackRequest_obj::__alloc(::hx::Ctx *_hx_ctx, ::gge::framework::flixel::sound::FlxSound sound,bool forceRestart,Float startTime, ::Dynamic endTime) {
	SoundPlaybackRequest_obj *__this = (SoundPlaybackRequest_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(SoundPlaybackRequest_obj), true, "gge.framework.flixel.sound._FlxSoundManager.SoundPlaybackRequest"));
	*(void **)__this = SoundPlaybackRequest_obj::_hx_vtable;
	__this->__construct(sound,forceRestart,startTime,endTime);
	return __this;
}

SoundPlaybackRequest_obj::SoundPlaybackRequest_obj()
{
}

void SoundPlaybackRequest_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(SoundPlaybackRequest);
	HX_MARK_MEMBER_NAME(sound,"sound");
	HX_MARK_MEMBER_NAME(forceRestart,"forceRestart");
	HX_MARK_MEMBER_NAME(startTime,"startTime");
	HX_MARK_MEMBER_NAME(endTime,"endTime");
	HX_MARK_END_CLASS();
}

void SoundPlaybackRequest_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(sound,"sound");
	HX_VISIT_MEMBER_NAME(forceRestart,"forceRestart");
	HX_VISIT_MEMBER_NAME(startTime,"startTime");
	HX_VISIT_MEMBER_NAME(endTime,"endTime");
}

::hx::Val SoundPlaybackRequest_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"sound") ) { return ::hx::Val( sound ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"endTime") ) { return ::hx::Val( endTime ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"startTime") ) { return ::hx::Val( startTime ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"forceRestart") ) { return ::hx::Val( forceRestart ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val SoundPlaybackRequest_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"sound") ) { sound=inValue.Cast<  ::gge::framework::flixel::sound::FlxSound >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"endTime") ) { endTime=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"startTime") ) { startTime=inValue.Cast< Float >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"forceRestart") ) { forceRestart=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void SoundPlaybackRequest_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("sound",cf,8c,cc,80));
	outFields->push(HX_("forceRestart",24,21,19,10));
	outFields->push(HX_("startTime",8f,45,f0,05));
	outFields->push(HX_("endTime",88,85,21,2f));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo SoundPlaybackRequest_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::framework::flixel::sound::FlxSound */ ,(int)offsetof(SoundPlaybackRequest_obj,sound),HX_("sound",cf,8c,cc,80)},
	{::hx::fsBool,(int)offsetof(SoundPlaybackRequest_obj,forceRestart),HX_("forceRestart",24,21,19,10)},
	{::hx::fsFloat,(int)offsetof(SoundPlaybackRequest_obj,startTime),HX_("startTime",8f,45,f0,05)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(SoundPlaybackRequest_obj,endTime),HX_("endTime",88,85,21,2f)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *SoundPlaybackRequest_obj_sStaticStorageInfo = 0;
#endif

static ::String SoundPlaybackRequest_obj_sMemberFields[] = {
	HX_("sound",cf,8c,cc,80),
	HX_("forceRestart",24,21,19,10),
	HX_("startTime",8f,45,f0,05),
	HX_("endTime",88,85,21,2f),
	::String(null()) };

::hx::Class SoundPlaybackRequest_obj::__mClass;

void SoundPlaybackRequest_obj::__register()
{
	SoundPlaybackRequest_obj _hx_dummy;
	SoundPlaybackRequest_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.sound._FlxSoundManager.SoundPlaybackRequest",8a,dc,20,63);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(SoundPlaybackRequest_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< SoundPlaybackRequest_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = SoundPlaybackRequest_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = SoundPlaybackRequest_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace sound
} // end namespace _FlxSoundManager
