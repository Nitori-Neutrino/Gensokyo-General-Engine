// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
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
#ifndef INCLUDED_gge_framework_flixel_tween_AngleTween
#include <gge/framework/flixel/tween/AngleTween.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_FlxTween
#include <gge/framework/flixel/tween/FlxTween.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_FlxTweenManager
#include <gge/framework/flixel/tween/FlxTweenManager.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_25c6b72573fcbf16_13_new,"gge.framework.flixel.tween.AngleTween","new",0x500c9dc6,"gge.framework.flixel.tween.AngleTween.new","gge/framework/flixel/tween/AngleTween.hx",13,0x31efaa2a)
HX_LOCAL_STACK_FRAME(_hx_pos_25c6b72573fcbf16_31_tween,"gge.framework.flixel.tween.AngleTween","tween",0x63041d51,"gge.framework.flixel.tween.AngleTween.tween","gge/framework/flixel/tween/AngleTween.hx",31,0x31efaa2a)
HX_LOCAL_STACK_FRAME(_hx_pos_25c6b72573fcbf16_47_applyValues,"gge.framework.flixel.tween.AngleTween","applyValues",0xb0af6756,"gge.framework.flixel.tween.AngleTween.applyValues","gge/framework/flixel/tween/AngleTween.hx",47,0x31efaa2a)
HX_LOCAL_STACK_FRAME(_hx_pos_25c6b72573fcbf16_74_isTweenOf,"gge.framework.flixel.tween.AngleTween","isTweenOf",0x061cfb7e,"gge.framework.flixel.tween.AngleTween.isTweenOf","gge/framework/flixel/tween/AngleTween.hx",74,0x31efaa2a)
HX_LOCAL_STACK_FRAME(_hx_pos_25c6b72573fcbf16_79_clearTargetState,"gge.framework.flixel.tween.AngleTween","clearTargetState",0xf807bf4d,"gge.framework.flixel.tween.AngleTween.clearTargetState","gge/framework/flixel/tween/AngleTween.hx",79,0x31efaa2a)
namespace gge{
namespace framework{
namespace flixel{
namespace tween{

void AngleTween_obj::__construct( ::Dynamic options, ::gge::framework::flixel::tween::FlxTweenManager manager){
            	HX_STACKFRAME(&_hx_pos_25c6b72573fcbf16_13_new)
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
	if (inClassId<=(int)0x0ed2754e) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x0ed2754e;
	} else {
		return inClassId==(int)0x294fdacf;
	}
}

 ::gge::framework::flixel::tween::AngleTween AngleTween_obj::tween(Float fromAngle,Float toAngle,Float duration, ::gge::framework::flixel::FlxSprite sprite){
            	HX_STACKFRAME(&_hx_pos_25c6b72573fcbf16_31_tween)
HXLINE(  32)		Float _hx_tmp;
HXDLIN(  32)		if (::Math_obj::isFinite(fromAngle)) {
HXLINE(  32)			_hx_tmp = fromAngle;
            		}
            		else {
HXLINE(  32)			_hx_tmp = ( (Float)(0) );
            		}
HXDLIN(  32)		this->_fromAngle = _hx_tmp;
HXLINE(  33)		Float _hx_tmp1;
HXDLIN(  33)		if (::Math_obj::isFinite(toAngle)) {
HXLINE(  33)			_hx_tmp1 = toAngle;
            		}
            		else {
HXLINE(  33)			_hx_tmp1 = ( (Float)(0) );
            		}
HXDLIN(  33)		this->_toAngle = _hx_tmp1;
HXLINE(  34)		this->duration = duration;
HXLINE(  35)		this->_sprite = sprite;
HXLINE(  36)		this->angle = this->_fromAngle;
HXLINE(  37)		bool _hx_tmp2;
HXDLIN(  37)		if (::hx::IsNotNull( this->_sprite )) {
HXLINE(  37)			_hx_tmp2 = !(this->_sprite->destroyed);
            		}
            		else {
HXLINE(  37)			_hx_tmp2 = false;
            		}
HXDLIN(  37)		if (_hx_tmp2) {
HXLINE(  37)			this->_sprite->set_angle(this->_fromAngle);
            		}
HXLINE(  38)		this->start();
HXLINE(  39)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC4(AngleTween_obj,tween,return )

void AngleTween_obj::applyValues(){
            	HX_STACKFRAME(&_hx_pos_25c6b72573fcbf16_47_applyValues)
HXLINE(  48)		if (!(this->_running)) {
HXLINE(  48)			return;
            		}
HXLINE(  50)		Float s;
HXDLIN(  50)		if (::Math_obj::isFinite(this->scale)) {
HXLINE(  50)			s = this->scale;
            		}
            		else {
HXLINE(  50)			s = ( (Float)(0) );
            		}
HXLINE(  51)		Float delta = (this->_toAngle - this->_fromAngle);
HXLINE(  52)		bool wrappedDirection = false;
HXLINE(  53)		if (this->shortestAngle) {
HXLINE(  54)			Float remainder = ::hx::Mod(delta,360);
HXLINE(  55)			Float shortest = remainder;
HXLINE(  56)			if ((remainder > 180)) {
HXLINE(  56)				shortest = (remainder - ( (Float)(360) ));
            			}
            			else {
HXLINE(  57)				if ((remainder < -180)) {
HXLINE(  57)					shortest = (remainder + 360);
            				}
            			}
HXLINE(  59)			bool _hx_tmp;
HXDLIN(  59)			bool _hx_tmp1;
HXDLIN(  59)			if ((::Math_obj::abs(delta) <= 360)) {
HXLINE(  59)				bool _hx_tmp2;
HXDLIN(  59)				if ((shortest == 0)) {
HXLINE(  59)					_hx_tmp2 = (delta != 0);
            				}
            				else {
HXLINE(  59)					_hx_tmp2 = false;
            				}
HXDLIN(  59)				_hx_tmp1 = !(_hx_tmp2);
            			}
            			else {
HXLINE(  59)				_hx_tmp1 = false;
            			}
HXDLIN(  59)			if (_hx_tmp1) {
HXLINE(  59)				_hx_tmp = (shortest != delta);
            			}
            			else {
HXLINE(  59)				_hx_tmp = false;
            			}
HXDLIN(  59)			if (_hx_tmp) {
HXLINE(  60)				delta = shortest;
HXLINE(  61)				wrappedDirection = true;
            			}
            		}
HXLINE(  64)		Float value = (this->_fromAngle + (delta * s));
HXLINE(  65)		if (!(::Math_obj::isFinite(value))) {
HXLINE(  65)			value = this->_fromAngle;
            		}
HXLINE(  67)		if ((s >= 1)) {
HXLINE(  67)			value = this->_toAngle;
            		}
HXLINE(  68)		this->angle = value;
HXLINE(  69)		bool _hx_tmp3;
HXDLIN(  69)		if (::hx::IsNotNull( this->_sprite )) {
HXLINE(  69)			_hx_tmp3 = !(this->_sprite->destroyed);
            		}
            		else {
HXLINE(  69)			_hx_tmp3 = false;
            		}
HXDLIN(  69)		if (_hx_tmp3) {
HXLINE(  70)			Float _hx_tmp4;
HXDLIN(  70)			if (wrappedDirection) {
HXLINE(  70)				Float wrapped = ::hx::Mod(value,360);
HXDLIN(  70)				if (::Math_obj::isFinite(wrapped)) {
HXLINE(  70)					_hx_tmp4 = wrapped;
            				}
            				else {
HXLINE(  70)					_hx_tmp4 = ( (Float)(0) );
            				}
            			}
            			else {
HXLINE(  70)				_hx_tmp4 = value;
            			}
HXDLIN(  70)			this->_sprite->set_angle(_hx_tmp4);
            		}
            	}


bool AngleTween_obj::isTweenOf( ::Dynamic object,::String field){
            	HX_STACKFRAME(&_hx_pos_25c6b72573fcbf16_74_isTweenOf)
HXLINE(  75)		bool _hx_tmp;
HXDLIN(  75)		if (::hx::IsNotNull( object )) {
HXLINE(  75)			_hx_tmp = ::hx::IsInstanceNotEq( this->_sprite,object );
            		}
            		else {
HXLINE(  75)			_hx_tmp = true;
            		}
HXDLIN(  75)		if (_hx_tmp) {
HXLINE(  75)			return false;
            		}
HXLINE(  76)		bool _hx_tmp1;
HXDLIN(  76)		if (::hx::IsNotNull( field )) {
HXLINE(  76)			_hx_tmp1 = (field.length == 0);
            		}
            		else {
HXLINE(  76)			_hx_tmp1 = true;
            		}
HXDLIN(  76)		if (!(_hx_tmp1)) {
HXLINE(  76)			return (field == HX_("angle",d3,43,e2,22));
            		}
            		else {
HXLINE(  76)			return true;
            		}
HXDLIN(  76)		return false;
            	}


void AngleTween_obj::clearTargetState(){
            	HX_STACKFRAME(&_hx_pos_25c6b72573fcbf16_79_clearTargetState)
HXLINE(  80)		this->_sprite = null();
HXLINE(  81)		this->_fromAngle = ( (Float)(0) );
HXLINE(  82)		this->_toAngle = ( (Float)(0) );
            	}



::hx::ObjectPtr< AngleTween_obj > AngleTween_obj::__new( ::Dynamic options, ::gge::framework::flixel::tween::FlxTweenManager manager) {
	::hx::ObjectPtr< AngleTween_obj > __this = new AngleTween_obj();
	__this->__construct(options,manager);
	return __this;
}

::hx::ObjectPtr< AngleTween_obj > AngleTween_obj::__alloc(::hx::Ctx *_hx_ctx, ::Dynamic options, ::gge::framework::flixel::tween::FlxTweenManager manager) {
	AngleTween_obj *__this = (AngleTween_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(AngleTween_obj), true, "gge.framework.flixel.tween.AngleTween"));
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
	 ::gge::framework::flixel::tween::FlxTween_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void AngleTween_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(angle,"angle");
	HX_VISIT_MEMBER_NAME(_sprite,"_sprite");
	HX_VISIT_MEMBER_NAME(_fromAngle,"_fromAngle");
	HX_VISIT_MEMBER_NAME(_toAngle,"_toAngle");
	 ::gge::framework::flixel::tween::FlxTween_obj::__Visit(HX_VISIT_ARG);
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
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"_toAngle") ) { return ::hx::Val( _toAngle ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"isTweenOf") ) { return ::hx::Val( isTweenOf_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"_fromAngle") ) { return ::hx::Val( _fromAngle ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"applyValues") ) { return ::hx::Val( applyValues_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"clearTargetState") ) { return ::hx::Val( clearTargetState_dyn() ); }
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
		if (HX_FIELD_EQ(inName,"_sprite") ) { _sprite=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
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
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(AngleTween_obj,_sprite),HX_("_sprite",a4,ed,0c,32)},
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
	HX_("isTweenOf",98,1d,bf,da),
	HX_("clearTargetState",73,74,ed,5d),
	::String(null()) };

::hx::Class AngleTween_obj::__mClass;

void AngleTween_obj::__register()
{
	AngleTween_obj _hx_dummy;
	AngleTween_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.tween.AngleTween",d4,02,b5,54);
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

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace tween
