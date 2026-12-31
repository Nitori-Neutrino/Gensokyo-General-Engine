// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_framework_flixel_FlxBasic
#include <framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxObject
#include <framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxSprite
#include <framework/flixel/FlxSprite.h>
#endif
#ifndef INCLUDED_framework_flixel_tween_AngleTween
#include <framework/flixel/tween/AngleTween.h>
#endif
#ifndef INCLUDED_framework_flixel_tween_FlxTween
#include <framework/flixel/tween/FlxTween.h>
#endif
#ifndef INCLUDED_framework_flixel_tween_FlxTweenManager
#include <framework/flixel/tween/FlxTweenManager.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_ef0fdfe24523b2c9_13_new,"framework.flixel.tween.AngleTween","new",0xcbbd44af,"framework.flixel.tween.AngleTween.new","framework/flixel/tween/AngleTween.hx",13,0x9e06dae0)
HX_LOCAL_STACK_FRAME(_hx_pos_ef0fdfe24523b2c9_31_tween,"framework.flixel.tween.AngleTween","tween",0xa95b107a,"framework.flixel.tween.AngleTween.tween","framework/flixel/tween/AngleTween.hx",31,0x9e06dae0)
HX_LOCAL_STACK_FRAME(_hx_pos_ef0fdfe24523b2c9_41_applyValues,"framework.flixel.tween.AngleTween","applyValues",0xe42e9f3f,"framework.flixel.tween.AngleTween.applyValues","framework/flixel/tween/AngleTween.hx",41,0x9e06dae0)
HX_LOCAL_STACK_FRAME(_hx_pos_ef0fdfe24523b2c9_53_destroy,"framework.flixel.tween.AngleTween","destroy",0x506174c9,"framework.flixel.tween.AngleTween.destroy","framework/flixel/tween/AngleTween.hx",53,0x9e06dae0)
namespace framework{
namespace flixel{
namespace tween{

void AngleTween_obj::__construct( ::Dynamic options, ::framework::flixel::tween::FlxTweenManager manager){
            	HX_STACKFRAME(&_hx_pos_ef0fdfe24523b2c9_13_new)
HXLINE(  19)		this->_toAngle = ((Float)0);
HXLINE(  18)		this->_fromAngle = ((Float)0);
HXLINE(  15)		this->angle = ((Float)0);
HXLINE(  22)		super::__construct(options,manager);
            	}

Dynamic AngleTween_obj::__CreateEmpty() { return new AngleTween_obj; }

void *AngleTween_obj::_hx_vtable = 0;

Dynamic AngleTween_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< AngleTween_obj > _hx_result = new AngleTween_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool AngleTween_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x0e4c9d92) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x0e4c9d92;
	} else {
		return inClassId==(int)0x5ee2c809;
	}
}

 ::framework::flixel::tween::AngleTween AngleTween_obj::tween(Float fromAngle,Float toAngle,Float duration, ::framework::flixel::FlxSprite sprite){
            	HX_STACKFRAME(&_hx_pos_ef0fdfe24523b2c9_31_tween)
HXLINE(  32)		this->_fromAngle = fromAngle;
HXLINE(  33)		this->_toAngle = toAngle;
HXLINE(  34)		this->duration = duration;
HXLINE(  35)		this->_sprite = sprite;
HXLINE(  36)		this->angle = fromAngle;
HXLINE(  37)		this->start();
HXLINE(  38)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC4(AngleTween_obj,tween,return )

void AngleTween_obj::applyValues(){
            	HX_STACKFRAME(&_hx_pos_ef0fdfe24523b2c9_41_applyValues)
HXLINE(  42)		if (!(this->_running)) {
HXLINE(  42)			return;
            		}
HXLINE(  44)		this->angle = (this->_fromAngle + ((this->_toAngle - this->_fromAngle) * this->scale));
HXLINE(  45)		bool _hx_tmp;
HXDLIN(  45)		if (::hx::IsNotNull( this->_sprite )) {
HXLINE(  45)			_hx_tmp = !(this->_sprite->destroyed);
            		}
            		else {
HXLINE(  45)			_hx_tmp = false;
            		}
HXDLIN(  45)		if (_hx_tmp) {
HXLINE(  45)			this->_sprite->set_angle(this->angle);
            		}
            	}


void AngleTween_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_ef0fdfe24523b2c9_53_destroy)
HXLINE(  54)		this->_sprite = null();
HXLINE(  55)		this->super::destroy();
            	}



::hx::ObjectPtr< AngleTween_obj > AngleTween_obj::__new( ::Dynamic options, ::framework::flixel::tween::FlxTweenManager manager) {
	::hx::ObjectPtr< AngleTween_obj > __this = new AngleTween_obj();
	__this->__construct(options,manager);
	return __this;
}

::hx::ObjectPtr< AngleTween_obj > AngleTween_obj::__alloc(::hx::Ctx *_hx_ctx, ::Dynamic options, ::framework::flixel::tween::FlxTweenManager manager) {
	AngleTween_obj *__this = (AngleTween_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(AngleTween_obj), true, "framework.flixel.tween.AngleTween"));
	*(void **)__this = AngleTween_obj::_hx_vtable;
	__this->__construct(options,manager);
	return __this;
}

AngleTween_obj::AngleTween_obj()
{
}

void AngleTween_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(AngleTween);
	HX_MARK_MEMBER_NAME(angle,"angle");
	HX_MARK_MEMBER_NAME(_sprite,"_sprite");
	HX_MARK_MEMBER_NAME(_fromAngle,"_fromAngle");
	HX_MARK_MEMBER_NAME(_toAngle,"_toAngle");
	 ::framework::flixel::tween::FlxTween_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void AngleTween_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(angle,"angle");
	HX_VISIT_MEMBER_NAME(_sprite,"_sprite");
	HX_VISIT_MEMBER_NAME(_fromAngle,"_fromAngle");
	HX_VISIT_MEMBER_NAME(_toAngle,"_toAngle");
	 ::framework::flixel::tween::FlxTween_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val AngleTween_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"angle") ) { return ::hx::Val( angle ); }
		if (HX_FIELD_EQ(inName,"tween") ) { return ::hx::Val( tween_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"_sprite") ) { return ::hx::Val( _sprite ); }
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"_toAngle") ) { return ::hx::Val( _toAngle ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"_fromAngle") ) { return ::hx::Val( _fromAngle ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"applyValues") ) { return ::hx::Val( applyValues_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val AngleTween_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"angle") ) { angle=inValue.Cast< Float >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"_sprite") ) { _sprite=inValue.Cast<  ::framework::flixel::FlxSprite >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"_toAngle") ) { _toAngle=inValue.Cast< Float >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"_fromAngle") ) { _fromAngle=inValue.Cast< Float >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void AngleTween_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("angle",d3,43,e2,22));
	outFields->push(HX_("_sprite",a4,ed,0c,32));
	outFields->push(HX_("_fromAngle",ca,a9,0d,33));
	outFields->push(HX_("_toAngle",d9,e9,1e,29));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo AngleTween_obj_sMemberStorageInfo[] = {
	{::hx::fsFloat,(int)offsetof(AngleTween_obj,angle),HX_("angle",d3,43,e2,22)},
	{::hx::fsObject /*  ::framework::flixel::FlxSprite */ ,(int)offsetof(AngleTween_obj,_sprite),HX_("_sprite",a4,ed,0c,32)},
	{::hx::fsFloat,(int)offsetof(AngleTween_obj,_fromAngle),HX_("_fromAngle",ca,a9,0d,33)},
	{::hx::fsFloat,(int)offsetof(AngleTween_obj,_toAngle),HX_("_toAngle",d9,e9,1e,29)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *AngleTween_obj_sStaticStorageInfo = 0;
#endif

static ::String AngleTween_obj_sMemberFields[] = {
	HX_("angle",d3,43,e2,22),
	HX_("_sprite",a4,ed,0c,32),
	HX_("_fromAngle",ca,a9,0d,33),
	HX_("_toAngle",d9,e9,1e,29),
	HX_("tween",6b,aa,70,19),
	HX_("applyValues",f0,c3,b1,8b),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

::hx::Class AngleTween_obj::__mClass;

void AngleTween_obj::__register()
{
	AngleTween_obj _hx_dummy;
	AngleTween_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.tween.AngleTween",3d,c1,1b,8e);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(AngleTween_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< AngleTween_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = AngleTween_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = AngleTween_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace framework
} // end namespace flixel
} // end namespace tween
