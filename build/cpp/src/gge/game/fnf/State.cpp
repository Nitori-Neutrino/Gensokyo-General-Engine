// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_gge_engine_graphic_BitmapData
#include <gge/engine/graphic/BitmapData.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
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
#ifndef INCLUDED_gge_framework_object_Object
#include <gge/framework/object/Object.h>
#endif
#ifndef INCLUDED_gge_game_fnf_State
#include <gge/game/fnf/State.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_b8eaf7ffc10d7ddf_13_new,"gge.game.fnf.State","new",0x05592820,"gge.game.fnf.State.new","gge/game/fnf/State.hx",13,0xe51510b1)
HX_LOCAL_STACK_FRAME(_hx_pos_b8eaf7ffc10d7ddf_21_create,"gge.game.fnf.State","create",0xa8a3673c,"gge.game.fnf.State.create","gge/game/fnf/State.hx",21,0xe51510b1)
HX_LOCAL_STACK_FRAME(_hx_pos_b8eaf7ffc10d7ddf_31_update,"gge.game.fnf.State","update",0xb3998649,"gge.game.fnf.State.update","gge/game/fnf/State.hx",31,0xe51510b1)
namespace gge{
namespace game{
namespace fnf{

void State_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_b8eaf7ffc10d7ddf_13_new)
HXLINE(  19)		this->velocityX = ((Float)240);
HXLINE(  13)		super::__construct();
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
		return inClassId==(int)0x5f3fce0a || inClassId==(int)0x763b3231;
	}
}

void State_obj::create(){
            	HX_GC_STACKFRAME(&_hx_pos_b8eaf7ffc10d7ddf_21_create)
HXLINE(  22)		this->super::create();
HXLINE(  24)		this->box =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,0,0,null());
HXLINE(  25)		this->box->makeGraphic(96,96,-11549705);
HXLINE(  26)		this->box->set_x((( (Float)((::gge::framework::flixel::FlxG_obj::width - 96)) ) * ((Float)0.5)));
HXLINE(  27)		this->box->set_y((( (Float)((::gge::framework::flixel::FlxG_obj::height - 96)) ) * ((Float)0.5)));
HXLINE(  28)		this->add(this->box);
            	}


void State_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_b8eaf7ffc10d7ddf_31_update)
HXLINE(  32)		this->super::update(elapsed);
HXLINE(  34)		int maxX = (::gge::framework::flixel::FlxG_obj::width - 96);
HXLINE(  35)		if ((maxX <= 0)) {
HXLINE(  35)			return;
            		}
HXLINE(  37)		 ::gge::framework::flixel::FlxSprite _this = this->box;
HXDLIN(  37)		Float next;
HXDLIN(  37)		if (::hx::IsNull( _this->nativeObject )) {
HXLINE(  37)			next = ( (Float)(0) );
            		}
            		else {
HXLINE(  37)			next = _this->positionX;
            		}
HXDLIN(  37)		Float next1 = (next + (this->velocityX * elapsed));
HXLINE(  38)		if ((next1 < 0)) {
HXLINE(  39)			next1 = ( (Float)(0) );
HXLINE(  40)			this->velocityX = ((Float)240);
            		}
            		else {
HXLINE(  41)			if ((next1 > maxX)) {
HXLINE(  42)				next1 = ( (Float)(maxX) );
HXLINE(  43)				this->velocityX = ((Float)-240.);
            			}
            		}
HXLINE(  45)		this->box->set_x(next1);
            	}



::hx::ObjectPtr< State_obj > State_obj::__new() {
	::hx::ObjectPtr< State_obj > __this = new State_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< State_obj > State_obj::__alloc(::hx::Ctx *_hx_ctx) {
	State_obj *__this = (State_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(State_obj), true, "gge.game.fnf.State"));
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
	HX_MARK_MEMBER_NAME(box,"box");
	HX_MARK_MEMBER_NAME(velocityX,"velocityX");
	 ::gge::framework::flixel::FlxState_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void State_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(box,"box");
	HX_VISIT_MEMBER_NAME(velocityX,"velocityX");
	 ::gge::framework::flixel::FlxState_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val State_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"box") ) { return ::hx::Val( box ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"create") ) { return ::hx::Val( create_dyn() ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"velocityX") ) { return ::hx::Val( velocityX ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val State_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"box") ) { box=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"velocityX") ) { velocityX=inValue.Cast< Float >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void State_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("box",0b,be,4a,00));
	outFields->push(HX_("velocityX",9b,d7,43,ff));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo State_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(State_obj,box),HX_("box",0b,be,4a,00)},
	{::hx::fsFloat,(int)offsetof(State_obj,velocityX),HX_("velocityX",9b,d7,43,ff)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *State_obj_sStaticStorageInfo = 0;
#endif

static ::String State_obj_sMemberFields[] = {
	HX_("box",0b,be,4a,00),
	HX_("velocityX",9b,d7,43,ff),
	HX_("create",fc,66,0f,7c),
	HX_("update",09,86,05,87),
	::String(null()) };

::hx::Class State_obj::__mClass;

void State_obj::__register()
{
	State_obj _hx_dummy;
	State_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.game.fnf.State",2e,d8,e2,43);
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

} // end namespace gge
} // end namespace game
} // end namespace fnf
