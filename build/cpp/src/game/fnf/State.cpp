// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_engine_graphic_BitmapData
#include <engine/graphic/BitmapData.h>
#endif
#ifndef INCLUDED_framework_backend_Path
#include <framework/backend/Path.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxBasic
#include <framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxObject
#include <framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxSprite
#include <framework/flixel/FlxSprite.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxState
#include <framework/flixel/FlxState.h>
#endif
#ifndef INCLUDED_framework_flixel_group_FlxTypedContainer
#include <framework/flixel/group/FlxTypedContainer.h>
#endif
#ifndef INCLUDED_framework_flixel_group_FlxTypedGroup
#include <framework/flixel/group/FlxTypedGroup.h>
#endif
#ifndef INCLUDED_framework_object_Object
#include <framework/object/Object.h>
#endif
#ifndef INCLUDED_framework_object_Sprite
#include <framework/object/Sprite.h>
#endif
#ifndef INCLUDED_game_fnf_State
#include <game/fnf/State.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_6d588895b643f7eb_6_new,"game.fnf.State","new",0x3fd46797,"game.fnf.State.new","game/fnf/State.hx",6,0x581ebe3b)
HX_LOCAL_STACK_FRAME(_hx_pos_6d588895b643f7eb_10_create,"game.fnf.State","create",0xe021ec25,"game.fnf.State.create","game/fnf/State.hx",10,0x581ebe3b)
HX_LOCAL_STACK_FRAME(_hx_pos_6d588895b643f7eb_18_update,"game.fnf.State","update",0xeb180b32,"game.fnf.State.update","game/fnf/State.hx",18,0x581ebe3b)
namespace game{
namespace fnf{

void State_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_6d588895b643f7eb_6_new)
HXLINE(   8)		this->obj_image = null();
HXLINE(   7)		this->path = HX_("assets/sig1280.png",19,7d,d9,84);
HXLINE(   6)		super::__construct();
            	}

Dynamic State_obj::__CreateEmpty() { return new State_obj; }

void *State_obj::_hx_vtable = 0;

Dynamic State_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< State_obj > _hx_result = new State_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool State_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x515f7916) {
		if (inClassId<=(int)0x4d634200) {
			if (inClassId<=(int)0x27b0c479) {
				return inClassId==(int)0x00000001 || inClassId==(int)0x27b0c479;
			} else {
				return inClassId==(int)0x4d634200;
			}
		} else {
			return inClassId==(int)0x515f7916;
		}
	} else {
		return inClassId==(int)0x77ba379a || inClassId==(int)0x7d276301;
	}
}

void State_obj::create(){
            	HX_GC_STACKFRAME(&_hx_pos_6d588895b643f7eb_10_create)
HXLINE(  11)		this->super::create();
HXLINE(  13)		this->obj_image =  ::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,0,0,::framework::backend::Path_obj::loadBitmap(this->path));
HXLINE(  14)		this->obj_image->set_alpha(( (Float)(0) ));
HXLINE(  15)		this->add(this->obj_image);
            	}


void State_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_6d588895b643f7eb_18_update)
HXLINE(  19)		this->super::update(elapsed);
HXLINE(  21)		if (::hx::IsNotNull( this->obj_image )) {
HXLINE(  22)			 ::framework::flixel::FlxSprite _this = this->obj_image;
HXDLIN(  22)			Float _hx_tmp;
HXDLIN(  22)			if (::hx::IsNull( _this->graphic )) {
HXLINE(  22)				_hx_tmp = ( (Float)(1) );
            			}
            			else {
HXLINE(  22)				_hx_tmp = _this->cachedAlpha;
            			}
HXDLIN(  22)			if ((_hx_tmp < 1)) {
HXLINE(  22)				 ::framework::flixel::FlxSprite fh = this->obj_image;
HXDLIN(  22)				Float _hx_tmp1;
HXDLIN(  22)				if (::hx::IsNull( fh->graphic )) {
HXLINE(  22)					_hx_tmp1 = ( (Float)(1) );
            				}
            				else {
HXLINE(  22)					_hx_tmp1 = fh->cachedAlpha;
            				}
HXDLIN(  22)				fh->set_alpha((_hx_tmp1 + ((Float)0.01)));
            			}
            		}
            	}



::hx::ObjectPtr< State_obj > State_obj::__new() {
	::hx::ObjectPtr< State_obj > __this = new State_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< State_obj > State_obj::__alloc(::hx::Ctx *_hx_ctx) {
	State_obj *__this = (State_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(State_obj), true, "game.fnf.State"));
	*(void **)__this = State_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

State_obj::State_obj()
{
}

void State_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(State);
	HX_MARK_MEMBER_NAME(path,"path");
	HX_MARK_MEMBER_NAME(obj_image,"obj_image");
	 ::framework::flixel::FlxState_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void State_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(path,"path");
	HX_VISIT_MEMBER_NAME(obj_image,"obj_image");
	 ::framework::flixel::FlxState_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val State_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"path") ) { return ::hx::Val( path ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"create") ) { return ::hx::Val( create_dyn() ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"obj_image") ) { return ::hx::Val( obj_image ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val State_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"path") ) { path=inValue.Cast< ::String >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"obj_image") ) { obj_image=inValue.Cast<  ::framework::flixel::FlxSprite >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void State_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("path",a5,e5,51,4a));
	outFields->push(HX_("obj_image",d3,c9,2f,4d));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo State_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(State_obj,path),HX_("path",a5,e5,51,4a)},
	{::hx::fsObject /*  ::framework::flixel::FlxSprite */ ,(int)offsetof(State_obj,obj_image),HX_("obj_image",d3,c9,2f,4d)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *State_obj_sStaticStorageInfo = 0;
#endif

static ::String State_obj_sMemberFields[] = {
	HX_("path",a5,e5,51,4a),
	HX_("obj_image",d3,c9,2f,4d),
	HX_("create",fc,66,0f,7c),
	HX_("update",09,86,05,87),
	::String(null()) };

::hx::Class State_obj::__mClass;

void State_obj::__register()
{
	State_obj _hx_dummy;
	State_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("game.fnf.State",25,50,5d,d2);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(State_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< State_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = State_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = State_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace game
} // end namespace fnf
