// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_framework_flixel_sound_SoundClipEntry
#include <gge/framework/flixel/sound/SoundClipEntry.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_c677fb3a8ca88421_969_new,"gge.framework.flixel.sound.SoundClipEntry","new",0x67d1307d,"gge.framework.flixel.sound.SoundClipEntry.new","gge/framework/flixel/sound/FlxSoundManager.hx",969,0x1704fb66)
namespace gge{
namespace framework{
namespace flixel{
namespace sound{

void SoundClipEntry_obj::__construct(::String path,::cpp::UInt64 handle,Float duration){
            	HX_STACKFRAME(&_hx_pos_c677fb3a8ca88421_969_new)
HXLINE( 977)		this->pins = 0;
HXLINE( 975)		this->refs = 1;
HXLINE( 980)		this->path = path;
HXLINE( 981)		this->handle = handle;
HXLINE( 982)		this->duration = duration;
            	}

Dynamic SoundClipEntry_obj::__CreateEmpty() { return new SoundClipEntry_obj; }

void *SoundClipEntry_obj::_hx_vtable = 0;

Dynamic SoundClipEntry_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< SoundClipEntry_obj > _hx_result = new SoundClipEntry_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2]);
	return _hx_result;
}

bool SoundClipEntry_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x317ae1cd;
}


SoundClipEntry_obj::SoundClipEntry_obj()
{
}

void SoundClipEntry_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(SoundClipEntry);
	HX_MARK_MEMBER_NAME(path,"path");
	HX_MARK_MEMBER_NAME(handle,"handle");
	HX_MARK_MEMBER_NAME(duration,"duration");
	HX_MARK_MEMBER_NAME(refs,"refs");
	HX_MARK_MEMBER_NAME(pins,"pins");
	HX_MARK_END_CLASS();
}

void SoundClipEntry_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(path,"path");
	HX_VISIT_MEMBER_NAME(handle,"handle");
	HX_VISIT_MEMBER_NAME(duration,"duration");
	HX_VISIT_MEMBER_NAME(refs,"refs");
	HX_VISIT_MEMBER_NAME(pins,"pins");
}

::hx::Val SoundClipEntry_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"path") ) { return ::hx::Val( path ); }
		if (HX_FIELD_EQ(inName,"refs") ) { return ::hx::Val( refs ); }
		if (HX_FIELD_EQ(inName,"pins") ) { return ::hx::Val( pins ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"handle") ) { return ::hx::Val( handle ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"duration") ) { return ::hx::Val( duration ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val SoundClipEntry_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"path") ) { path=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"refs") ) { refs=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"pins") ) { pins=inValue.Cast< int >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"handle") ) { handle=inValue.Cast< ::cpp::UInt64 >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"duration") ) { duration=inValue.Cast< Float >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void SoundClipEntry_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("path",a5,e5,51,4a));
	outFields->push(HX_("handle",a8,83,fd,b7));
	outFields->push(HX_("duration",54,0f,8e,14));
	outFields->push(HX_("refs",c0,4f,a7,4b));
	outFields->push(HX_("pins",7e,f2,57,4a));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo SoundClipEntry_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(SoundClipEntry_obj,path),HX_("path",a5,e5,51,4a)},
	{::hx::fsUnknown /* ::cpp::UInt64 */ ,(int)offsetof(SoundClipEntry_obj,handle),HX_("handle",a8,83,fd,b7)},
	{::hx::fsFloat,(int)offsetof(SoundClipEntry_obj,duration),HX_("duration",54,0f,8e,14)},
	{::hx::fsInt,(int)offsetof(SoundClipEntry_obj,refs),HX_("refs",c0,4f,a7,4b)},
	{::hx::fsInt,(int)offsetof(SoundClipEntry_obj,pins),HX_("pins",7e,f2,57,4a)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *SoundClipEntry_obj_sStaticStorageInfo = 0;
#endif

static ::String SoundClipEntry_obj_sMemberFields[] = {
	HX_("path",a5,e5,51,4a),
	HX_("handle",a8,83,fd,b7),
	HX_("duration",54,0f,8e,14),
	HX_("refs",c0,4f,a7,4b),
	HX_("pins",7e,f2,57,4a),
	::String(null()) };

::hx::Class SoundClipEntry_obj::__mClass;

void SoundClipEntry_obj::__register()
{
	SoundClipEntry_obj _hx_dummy;
	SoundClipEntry_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.sound.SoundClipEntry",0b,2e,fe,ad);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(SoundClipEntry_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< SoundClipEntry_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = SoundClipEntry_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = SoundClipEntry_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace sound
