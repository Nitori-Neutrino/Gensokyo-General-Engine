// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_3afad07d617a4567
#define INCLUDED_3afad07d617a4567
#include "abi/graphic/ABIBitmapData.h"
#endif
#ifndef INCLUDED_gge_engine_graphic_BitmapData
#include <gge/engine/graphic/BitmapData.h>
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxObject
#include <gge/framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxSprite
#include <gge/framework/flixel/FlxSprite.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_haxe_io_Bytes
#include <haxe/io/Bytes.h>
#endif
#ifndef INCLUDED_soku_object__FrameAnimation_FrameTexture
#include <soku/object/_FrameAnimation/FrameTexture.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_113c7af5702a05e4_54_new,"soku.object._FrameAnimation.FrameTexture","new",0x3ec4f73f,"soku.object._FrameAnimation.FrameTexture.new","soku/object/FrameAnimation.hx",54,0xf36b8680)
namespace soku{
namespace object{
namespace _FrameAnimation{

void FrameTexture_obj::__construct( ::gge::framework::flixel::FlxSprite sprite, ::gge::engine::graphic::BitmapData bitmap, ::Dynamic indexed, ::haxe::io::Bytes basePixels, ::haxe::io::Bytes scratch){
            	HX_STACKFRAME(&_hx_pos_113c7af5702a05e4_54_new)
HXLINE(  64)		this->appliedPalette = -1;
HXLINE(  68)		this->sprite = sprite;
HXLINE(  69)		this->bitmap = bitmap;
HXLINE(  70)		this->indexed = indexed;
HXLINE(  71)		this->basePixels = basePixels;
HXLINE(  72)		this->scratch = scratch;
HXLINE(  73)		int _hx_tmp;
HXDLIN(  73)		if ((( (int)(bitmap->get_handle()) ) == 0)) {
HXLINE(  73)			_hx_tmp = 0;
            		}
            		else {
HXLINE(  73)			_hx_tmp = abiBitmapDataGetWidth(bitmap->get_handle());
            		}
HXDLIN(  73)		this->width = _hx_tmp;
HXLINE(  74)		int _hx_tmp1;
HXDLIN(  74)		if ((( (int)(bitmap->get_handle()) ) == 0)) {
HXLINE(  74)			_hx_tmp1 = 0;
            		}
            		else {
HXLINE(  74)			_hx_tmp1 = abiBitmapDataGetHeight(bitmap->get_handle());
            		}
HXDLIN(  74)		this->height = _hx_tmp1;
HXLINE(  75)		::cpp::UInt64 this1;
HXDLIN(  75)		if ((( (int)(bitmap->get_handle()) ) == 0)) {
HXLINE(  75)			this1 = ( (::cpp::UInt64)(0) );
            		}
            		else {
HXLINE(  75)			this1 = abiBitmapDataGetRowPitch(bitmap->get_handle());
            		}
HXDLIN(  75)		this->pitch = ( (int)(this1) );
            	}

Dynamic FrameTexture_obj::__CreateEmpty() { return new FrameTexture_obj; }

void *FrameTexture_obj::_hx_vtable = 0;

Dynamic FrameTexture_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FrameTexture_obj > _hx_result = new FrameTexture_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3],inArgs[4]);
	return _hx_result;
}

bool FrameTexture_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x35fd45db;
}


::hx::ObjectPtr< FrameTexture_obj > FrameTexture_obj::__new( ::gge::framework::flixel::FlxSprite sprite, ::gge::engine::graphic::BitmapData bitmap, ::Dynamic indexed, ::haxe::io::Bytes basePixels, ::haxe::io::Bytes scratch) {
	::hx::ObjectPtr< FrameTexture_obj > __this = new FrameTexture_obj();
	__this->__construct(sprite,bitmap,indexed,basePixels,scratch);
	return __this;
}

::hx::ObjectPtr< FrameTexture_obj > FrameTexture_obj::__alloc(::hx::Ctx *_hx_ctx, ::gge::framework::flixel::FlxSprite sprite, ::gge::engine::graphic::BitmapData bitmap, ::Dynamic indexed, ::haxe::io::Bytes basePixels, ::haxe::io::Bytes scratch) {
	FrameTexture_obj *__this = (FrameTexture_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FrameTexture_obj), true, "soku.object._FrameAnimation.FrameTexture"));
	*(void **)__this = FrameTexture_obj::_hx_vtable;
	__this->__construct(sprite,bitmap,indexed,basePixels,scratch);
	return __this;
}

FrameTexture_obj::FrameTexture_obj()
{
}

void FrameTexture_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FrameTexture);
	HX_MARK_MEMBER_NAME(sprite,"sprite");
	HX_MARK_MEMBER_NAME(bitmap,"bitmap");
	HX_MARK_MEMBER_NAME(indexed,"indexed");
	HX_MARK_MEMBER_NAME(basePixels,"basePixels");
	HX_MARK_MEMBER_NAME(scratch,"scratch");
	HX_MARK_MEMBER_NAME(width,"width");
	HX_MARK_MEMBER_NAME(height,"height");
	HX_MARK_MEMBER_NAME(pitch,"pitch");
	HX_MARK_MEMBER_NAME(appliedPalette,"appliedPalette");
	HX_MARK_END_CLASS();
}

void FrameTexture_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(sprite,"sprite");
	HX_VISIT_MEMBER_NAME(bitmap,"bitmap");
	HX_VISIT_MEMBER_NAME(indexed,"indexed");
	HX_VISIT_MEMBER_NAME(basePixels,"basePixels");
	HX_VISIT_MEMBER_NAME(scratch,"scratch");
	HX_VISIT_MEMBER_NAME(width,"width");
	HX_VISIT_MEMBER_NAME(height,"height");
	HX_VISIT_MEMBER_NAME(pitch,"pitch");
	HX_VISIT_MEMBER_NAME(appliedPalette,"appliedPalette");
}

::hx::Val FrameTexture_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"width") ) { return ::hx::Val( width ); }
		if (HX_FIELD_EQ(inName,"pitch") ) { return ::hx::Val( pitch ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"sprite") ) { return ::hx::Val( sprite ); }
		if (HX_FIELD_EQ(inName,"bitmap") ) { return ::hx::Val( bitmap ); }
		if (HX_FIELD_EQ(inName,"height") ) { return ::hx::Val( height ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"indexed") ) { return ::hx::Val( indexed ); }
		if (HX_FIELD_EQ(inName,"scratch") ) { return ::hx::Val( scratch ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"basePixels") ) { return ::hx::Val( basePixels ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"appliedPalette") ) { return ::hx::Val( appliedPalette ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FrameTexture_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"width") ) { width=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"pitch") ) { pitch=inValue.Cast< int >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"sprite") ) { sprite=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"bitmap") ) { bitmap=inValue.Cast<  ::gge::engine::graphic::BitmapData >(); return inValue; }
		if (HX_FIELD_EQ(inName,"height") ) { height=inValue.Cast< int >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"indexed") ) { indexed=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"scratch") ) { scratch=inValue.Cast<  ::haxe::io::Bytes >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"basePixels") ) { basePixels=inValue.Cast<  ::haxe::io::Bytes >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"appliedPalette") ) { appliedPalette=inValue.Cast< int >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FrameTexture_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("sprite",05,dc,95,c3));
	outFields->push(HX_("bitmap",ef,0f,0c,f1));
	outFields->push(HX_("indexed",f1,5b,bf,e0));
	outFields->push(HX_("basePixels",1e,2e,da,64));
	outFields->push(HX_("scratch",3a,41,9d,27));
	outFields->push(HX_("width",06,b6,62,ca));
	outFields->push(HX_("height",e7,07,4c,02));
	outFields->push(HX_("pitch",c0,bb,a0,c2));
	outFields->push(HX_("appliedPalette",be,9a,ab,12));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FrameTexture_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(FrameTexture_obj,sprite),HX_("sprite",05,dc,95,c3)},
	{::hx::fsObject /*  ::gge::engine::graphic::BitmapData */ ,(int)offsetof(FrameTexture_obj,bitmap),HX_("bitmap",ef,0f,0c,f1)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FrameTexture_obj,indexed),HX_("indexed",f1,5b,bf,e0)},
	{::hx::fsObject /*  ::haxe::io::Bytes */ ,(int)offsetof(FrameTexture_obj,basePixels),HX_("basePixels",1e,2e,da,64)},
	{::hx::fsObject /*  ::haxe::io::Bytes */ ,(int)offsetof(FrameTexture_obj,scratch),HX_("scratch",3a,41,9d,27)},
	{::hx::fsInt,(int)offsetof(FrameTexture_obj,width),HX_("width",06,b6,62,ca)},
	{::hx::fsInt,(int)offsetof(FrameTexture_obj,height),HX_("height",e7,07,4c,02)},
	{::hx::fsInt,(int)offsetof(FrameTexture_obj,pitch),HX_("pitch",c0,bb,a0,c2)},
	{::hx::fsInt,(int)offsetof(FrameTexture_obj,appliedPalette),HX_("appliedPalette",be,9a,ab,12)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FrameTexture_obj_sStaticStorageInfo = 0;
#endif

static ::String FrameTexture_obj_sMemberFields[] = {
	HX_("sprite",05,dc,95,c3),
	HX_("bitmap",ef,0f,0c,f1),
	HX_("indexed",f1,5b,bf,e0),
	HX_("basePixels",1e,2e,da,64),
	HX_("scratch",3a,41,9d,27),
	HX_("width",06,b6,62,ca),
	HX_("height",e7,07,4c,02),
	HX_("pitch",c0,bb,a0,c2),
	HX_("appliedPalette",be,9a,ab,12),
	::String(null()) };

::hx::Class FrameTexture_obj::__mClass;

void FrameTexture_obj::__register()
{
	FrameTexture_obj _hx_dummy;
	FrameTexture_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("soku.object._FrameAnimation.FrameTexture",cd,eb,92,bb);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FrameTexture_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FrameTexture_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FrameTexture_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FrameTexture_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace soku
} // end namespace object
} // end namespace _FrameAnimation
