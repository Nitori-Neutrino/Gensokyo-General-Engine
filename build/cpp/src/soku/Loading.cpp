// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_engine_graphic_BitmapData
#include <gge/engine/graphic/BitmapData.h>
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_framework_backend_Path
#include <gge/framework/backend/Path.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxCamera
#include <gge/framework/flixel/FlxCamera.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxG
#include <gge/framework/flixel/FlxG.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxObject
#include <gge/framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxSprite
#include <gge/framework/flixel/FlxSprite.h>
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
#ifndef INCLUDED_gge_framework_flixel_math_FlxPoint
#include <gge/framework/flixel/math/FlxPoint.h>
#endif
#ifndef INCLUDED_soku_Loading
#include <soku/Loading.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_3e232034145edeeb_8_new,"soku.Loading","new",0x819d9a26,"soku.Loading.new","soku/Loading.hx",8,0x4003d74b)
HX_LOCAL_STACK_FRAME(_hx_pos_3e232034145edeeb_29_create,"soku.Loading","create",0x8d297cf6,"soku.Loading.create","soku/Loading.hx",29,0x4003d74b)
HX_LOCAL_STACK_FRAME(_hx_pos_3e232034145edeeb_9_boot,"soku.Loading","boot",0xe06247ac,"soku.Loading.boot","soku/Loading.hx",9,0x4003d74b)
HX_LOCAL_STACK_FRAME(_hx_pos_3e232034145edeeb_10_boot,"soku.Loading","boot",0xe06247ac,"soku.Loading.boot","soku/Loading.hx",10,0x4003d74b)
namespace soku{

void Loading_obj::__construct(){
            	HX_GC_STACKFRAME(&_hx_pos_3e232034145edeeb_8_new)
HXLINE(  14)		this->Spr_Loading_GearDn = null();
HXLINE(  13)		this->Spr_Loading_GearUp = null();
HXLINE(  12)		this->Spr_Background = null();
HXLINE(  17)		super::__construct();
HXLINE(  19)		this->Spr_Background =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,0,0,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/loading/kitou.png",a5,f4,0a,af),null()));
HXLINE(  20)		{
HXLINE(  20)			 ::gge::framework::flixel::math::FlxPoint _this = this->Spr_Background->origin;
HXDLIN(  20)			_this->x = ( (Float)(0) );
HXDLIN(  20)			_this->y = ( (Float)(0) );
            		}
HXLINE(  21)		{
HXLINE(  21)			 ::gge::framework::flixel::math::FlxPoint _this1 = this->Spr_Background->scale;
HXDLIN(  21)			_this1->x = ( (Float)(2) );
HXDLIN(  21)			_this1->y = ( (Float)(2) );
            		}
HXLINE(  23)		this->Spr_Loading_GearUp =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,1200,800,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/loading/gear.png",5c,09,87,90),null()));
HXLINE(  24)		{
HXLINE(  24)			 ::gge::framework::flixel::math::FlxPoint _this2 = this->Spr_Loading_GearUp->scale;
HXDLIN(  24)			_this2->x = ( (Float)(4) );
HXDLIN(  24)			_this2->y = ( (Float)(4) );
            		}
HXLINE(  25)		this->Spr_Loading_GearDn =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,540,0,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/loading/gear.png",5c,09,87,90),null()));
HXLINE(  26)		{
HXLINE(  26)			 ::gge::framework::flixel::math::FlxPoint _this3 = this->Spr_Loading_GearDn->scale;
HXDLIN(  26)			_this3->x = ( (Float)(4) );
HXDLIN(  26)			_this3->y = ( (Float)(4) );
            		}
            	}

Dynamic Loading_obj::__CreateEmpty() { return new Loading_obj; }

void *Loading_obj::_hx_vtable = 0;

Dynamic Loading_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Loading_obj > _hx_result = new Loading_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Loading_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x2aad763f) {
		if (inClassId<=(int)0x092336d6) {
			if (inClassId<=(int)0x015fd3d4) {
				return inClassId==(int)0x00000001 || inClassId==(int)0x015fd3d4;
			} else {
				return inClassId==(int)0x092336d6;
			}
		} else {
			return inClassId==(int)0x2aad763f;
		}
	} else {
		return inClassId==(int)0x2b0e8871 || inClassId==(int)0x763b3231;
	}
}

void Loading_obj::create(){
            	HX_STACKFRAME(&_hx_pos_3e232034145edeeb_29_create)
HXLINE(  30)		this->super::create();
HXLINE(  32)		this->add(this->Spr_Background);
HXLINE(  33)		this->add(this->Spr_Loading_GearUp);
HXLINE(  34)		this->add(this->Spr_Loading_GearDn);
HXLINE(  36)		::gge::framework::flixel::FlxG_obj::camera->fade(-16777216,((Float)0.5),false,null(),null());
            	}


::String Loading_obj::Selected_Character;

::String Loading_obj::Selected_Difficulty;


::hx::ObjectPtr< Loading_obj > Loading_obj::__new() {
	::hx::ObjectPtr< Loading_obj > __this = new Loading_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< Loading_obj > Loading_obj::__alloc(::hx::Ctx *_hx_ctx) {
	Loading_obj *__this = (Loading_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Loading_obj), true, "soku.Loading"));
	*(void **)__this = Loading_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

Loading_obj::Loading_obj()
{
}

void Loading_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(Loading);
	HX_MARK_MEMBER_NAME(Spr_Background,"Spr_Background");
	HX_MARK_MEMBER_NAME(Spr_Loading_GearUp,"Spr_Loading_GearUp");
	HX_MARK_MEMBER_NAME(Spr_Loading_GearDn,"Spr_Loading_GearDn");
	 ::gge::framework::flixel::FlxState_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void Loading_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(Spr_Background,"Spr_Background");
	HX_VISIT_MEMBER_NAME(Spr_Loading_GearUp,"Spr_Loading_GearUp");
	HX_VISIT_MEMBER_NAME(Spr_Loading_GearDn,"Spr_Loading_GearDn");
	 ::gge::framework::flixel::FlxState_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val Loading_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"create") ) { return ::hx::Val( create_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"Spr_Background") ) { return ::hx::Val( Spr_Background ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"Spr_Loading_GearUp") ) { return ::hx::Val( Spr_Loading_GearUp ); }
		if (HX_FIELD_EQ(inName,"Spr_Loading_GearDn") ) { return ::hx::Val( Spr_Loading_GearDn ); }
	}
	return super::__Field(inName,inCallProp);
}

bool Loading_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 18:
		if (HX_FIELD_EQ(inName,"Selected_Character") ) { outValue = ( Selected_Character ); return true; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"Selected_Difficulty") ) { outValue = ( Selected_Difficulty ); return true; }
	}
	return false;
}

::hx::Val Loading_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 14:
		if (HX_FIELD_EQ(inName,"Spr_Background") ) { Spr_Background=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"Spr_Loading_GearUp") ) { Spr_Loading_GearUp=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Spr_Loading_GearDn") ) { Spr_Loading_GearDn=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool Loading_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 18:
		if (HX_FIELD_EQ(inName,"Selected_Character") ) { Selected_Character=ioValue.Cast< ::String >(); return true; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"Selected_Difficulty") ) { Selected_Difficulty=ioValue.Cast< ::String >(); return true; }
	}
	return false;
}

void Loading_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("Spr_Background",38,26,00,d9));
	outFields->push(HX_("Spr_Loading_GearUp",d7,7c,87,47));
	outFields->push(HX_("Spr_Loading_GearDn",06,6e,87,47));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo Loading_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Loading_obj,Spr_Background),HX_("Spr_Background",38,26,00,d9)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Loading_obj,Spr_Loading_GearUp),HX_("Spr_Loading_GearUp",d7,7c,87,47)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Loading_obj,Spr_Loading_GearDn),HX_("Spr_Loading_GearDn",06,6e,87,47)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo Loading_obj_sStaticStorageInfo[] = {
	{::hx::fsString,(void *) &Loading_obj::Selected_Character,HX_("Selected_Character",85,25,1f,db)},
	{::hx::fsString,(void *) &Loading_obj::Selected_Difficulty,HX_("Selected_Difficulty",df,a4,e1,d1)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String Loading_obj_sMemberFields[] = {
	HX_("Spr_Background",38,26,00,d9),
	HX_("Spr_Loading_GearUp",d7,7c,87,47),
	HX_("Spr_Loading_GearDn",06,6e,87,47),
	HX_("create",fc,66,0f,7c),
	::String(null()) };

static void Loading_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(Loading_obj::Selected_Character,"Selected_Character");
	HX_MARK_MEMBER_NAME(Loading_obj::Selected_Difficulty,"Selected_Difficulty");
};

#ifdef HXCPP_VISIT_ALLOCS
static void Loading_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(Loading_obj::Selected_Character,"Selected_Character");
	HX_VISIT_MEMBER_NAME(Loading_obj::Selected_Difficulty,"Selected_Difficulty");
};

#endif

::hx::Class Loading_obj::__mClass;

static ::String Loading_obj_sStaticFields[] = {
	HX_("Selected_Character",85,25,1f,db),
	HX_("Selected_Difficulty",df,a4,e1,d1),
	::String(null())
};

void Loading_obj::__register()
{
	Loading_obj _hx_dummy;
	Loading_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("soku.Loading",34,4f,38,4e);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Loading_obj::__GetStatic;
	__mClass->mSetStaticField = &Loading_obj::__SetStatic;
	__mClass->mMarkFunc = Loading_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Loading_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(Loading_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< Loading_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = Loading_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Loading_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Loading_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void Loading_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_3e232034145edeeb_9_boot)
HXDLIN(   9)		Selected_Character = HX_("MISSING NO",db,c8,62,4c);
            	}
{
            	HX_STACKFRAME(&_hx_pos_3e232034145edeeb_10_boot)
HXDLIN(  10)		Selected_Difficulty = HX_("LUNATIC",b2,07,2d,69);
            	}
}

} // end namespace soku
