// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_Std
#include <Std.h>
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
#ifndef INCLUDED_gge_framework_flixel_display_FlxBackdrop
#include <gge/framework/flixel/display/FlxBackdrop.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_display_FlxTiledSprite
#include <gge/framework/flixel/display/FlxTiledSprite.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxPoint
#include <gge/framework/flixel/math/FlxPoint.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_5c0b4d2f1488f55d_15_new,"gge.framework.flixel.display.FlxBackdrop","new",0x73184c35,"gge.framework.flixel.display.FlxBackdrop.new","gge/framework/flixel/display/FlxBackdrop.hx",15,0x8aeee8db)
HX_LOCAL_STACK_FRAME(_hx_pos_5c0b4d2f1488f55d_31_updateMotion,"gge.framework.flixel.display.FlxBackdrop","updateMotion",0xa56b0eaa,"gge.framework.flixel.display.FlxBackdrop.updateMotion","gge/framework/flixel/display/FlxBackdrop.hx",31,0x8aeee8db)
HX_LOCAL_STACK_FRAME(_hx_pos_5c0b4d2f1488f55d_33_update,"gge.framework.flixel.display.FlxBackdrop","update",0x00ca5d54,"gge.framework.flixel.display.FlxBackdrop.update","gge/framework/flixel/display/FlxBackdrop.hx",33,0x8aeee8db)
HX_LOCAL_STACK_FRAME(_hx_pos_5c0b4d2f1488f55d_19_axisEnabled,"gge.framework.flixel.display.FlxBackdrop","axisEnabled",0xd0722eb5,"gge.framework.flixel.display.FlxBackdrop.axisEnabled","gge/framework/flixel/display/FlxBackdrop.hx",19,0x8aeee8db)
namespace gge{
namespace framework{
namespace flixel{
namespace display{

void FlxBackdrop_obj::__construct( ::Dynamic Graphic, ::Dynamic Axes){
            	HX_STACKFRAME(&_hx_pos_5c0b4d2f1488f55d_15_new)
HXDLIN(  15)		int _hx_tmp = ::gge::framework::flixel::FlxG_obj::width;
HXDLIN(  15)		int _hx_tmp1 = ::gge::framework::flixel::FlxG_obj::height;
HXDLIN(  15)		bool _hx_tmp2 = ::gge::framework::flixel::display::FlxBackdrop_obj::axisEnabled(Axes,1);
HXDLIN(  15)		super::__construct(Graphic,_hx_tmp,_hx_tmp1,_hx_tmp2,::gge::framework::flixel::display::FlxBackdrop_obj::axisEnabled(Axes,2));
            	}

Dynamic FlxBackdrop_obj::__CreateEmpty() { return new FlxBackdrop_obj; }

void *FlxBackdrop_obj::_hx_vtable = 0;

Dynamic FlxBackdrop_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxBackdrop_obj > _hx_result = new FlxBackdrop_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool FlxBackdrop_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x41bd2b9c) {
		if (inClassId<=(int)0x2c0acefe) {
			if (inClassId<=(int)0x2b0e8871) {
				return inClassId==(int)0x00000001 || inClassId==(int)0x2b0e8871;
			} else {
				return inClassId==(int)0x2c0acefe;
			}
		} else {
			return inClassId==(int)0x41bd2b9c;
		}
	} else {
		return inClassId==(int)0x69a1aa4e || inClassId==(int)0x7ce158b7;
	}
}

void FlxBackdrop_obj::updateMotion(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_5c0b4d2f1488f55d_31_updateMotion)
            	}


void FlxBackdrop_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_5c0b4d2f1488f55d_33_update)
HXLINE(  35)		bool _hx_tmp;
HXDLIN(  35)		bool _hx_tmp1;
HXDLIN(  35)		if ((::gge::framework::flixel::FlxG_obj::width > 0)) {
HXLINE(  35)			_hx_tmp1 = (::gge::framework::flixel::FlxG_obj::height > 0);
            		}
            		else {
HXLINE(  35)			_hx_tmp1 = false;
            		}
HXDLIN(  35)		if (_hx_tmp1) {
HXLINE(  35)			if ((this->viewWidth == ::gge::framework::flixel::FlxG_obj::width)) {
HXLINE(  35)				_hx_tmp = (this->viewHeight != ::gge::framework::flixel::FlxG_obj::height);
            			}
            			else {
HXLINE(  35)				_hx_tmp = true;
            			}
            		}
            		else {
HXLINE(  35)			_hx_tmp = false;
            		}
HXDLIN(  35)		if (_hx_tmp) {
HXLINE(  36)			this->resizeViewport(( (Float)(::gge::framework::flixel::FlxG_obj::width) ),( (Float)(::gge::framework::flixel::FlxG_obj::height) ));
            		}
HXLINE(  38)		this->super::update(elapsed);
HXLINE(  39)		bool _hx_tmp2;
HXDLIN(  39)		if (::Math_obj::isFinite(elapsed)) {
HXLINE(  39)			_hx_tmp2 = (elapsed <= 0);
            		}
            		else {
HXLINE(  39)			_hx_tmp2 = true;
            		}
HXDLIN(  39)		if (_hx_tmp2) {
HXLINE(  39)			return;
            		}
HXLINE(  41)		bool _hx_tmp3;
HXDLIN(  41)		if (::Math_obj::isFinite(this->velocity->x)) {
HXLINE(  41)			_hx_tmp3 = (this->velocity->x != 0);
            		}
            		else {
HXLINE(  41)			_hx_tmp3 = false;
            		}
HXDLIN(  41)		if (_hx_tmp3) {
HXLINE(  41)			this->set_scrollX((this->scrollXValue + (this->velocity->x * elapsed)));
            		}
HXLINE(  42)		bool _hx_tmp4;
HXDLIN(  42)		if (::Math_obj::isFinite(this->velocity->y)) {
HXLINE(  42)			_hx_tmp4 = (this->velocity->y != 0);
            		}
            		else {
HXLINE(  42)			_hx_tmp4 = false;
            		}
HXDLIN(  42)		if (_hx_tmp4) {
HXLINE(  42)			this->set_scrollY((this->scrollYValue + (this->velocity->y * elapsed)));
            		}
            	}


bool FlxBackdrop_obj::axisEnabled( ::Dynamic axes,int flag){
            	HX_STACKFRAME(&_hx_pos_5c0b4d2f1488f55d_19_axisEnabled)
HXLINE(  20)		if (::hx::IsNull( axes )) {
HXLINE(  20)			return true;
            		}
HXLINE(  21)		if (::Std_obj::isOfType(axes,::hx::ClassOf< ::String >())) {
HXLINE(  22)			::String text = ( (::String)(axes) );
HXLINE(  23)			if ((flag == 1)) {
HXLINE(  23)				if ((text.indexOf(HX_("x",78,00,00,00),null()) < 0)) {
HXLINE(  23)					return (text.indexOf(HX_("X",58,00,00,00),null()) >= 0);
            				}
            				else {
HXLINE(  23)					return true;
            				}
            			}
            			else {
HXLINE(  24)				if ((text.indexOf(HX_("y",79,00,00,00),null()) < 0)) {
HXLINE(  24)					return (text.indexOf(HX_("Y",59,00,00,00),null()) >= 0);
            				}
            				else {
HXLINE(  24)					return true;
            				}
            			}
            		}
HXLINE(  27)		return ((( (int)(axes) ) & flag) != 0);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxBackdrop_obj,axisEnabled,return )


::hx::ObjectPtr< FlxBackdrop_obj > FlxBackdrop_obj::__new( ::Dynamic Graphic, ::Dynamic Axes) {
	::hx::ObjectPtr< FlxBackdrop_obj > __this = new FlxBackdrop_obj();
	__this->__construct(Graphic,Axes);
	return __this;
}

::hx::ObjectPtr< FlxBackdrop_obj > FlxBackdrop_obj::__alloc(::hx::Ctx *_hx_ctx, ::Dynamic Graphic, ::Dynamic Axes) {
	FlxBackdrop_obj *__this = (FlxBackdrop_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxBackdrop_obj), true, "gge.framework.flixel.display.FlxBackdrop"));
	*(void **)__this = FlxBackdrop_obj::_hx_vtable;
	__this->__construct(Graphic,Axes);
	return __this;
}

FlxBackdrop_obj::FlxBackdrop_obj()
{
}

::hx::Val FlxBackdrop_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"updateMotion") ) { return ::hx::Val( updateMotion_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FlxBackdrop_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 11:
		if (HX_FIELD_EQ(inName,"axisEnabled") ) { outValue = axisEnabled_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *FlxBackdrop_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *FlxBackdrop_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxBackdrop_obj_sMemberFields[] = {
	HX_("updateMotion",1f,2d,21,cb),
	HX_("update",09,86,05,87),
	::String(null()) };

::hx::Class FlxBackdrop_obj::__mClass;

static ::String FlxBackdrop_obj_sStaticFields[] = {
	HX_("axisEnabled",e0,55,5e,79),
	::String(null())
};

void FlxBackdrop_obj::__register()
{
	FlxBackdrop_obj _hx_dummy;
	FlxBackdrop_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.display.FlxBackdrop",c3,0d,2f,94);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxBackdrop_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxBackdrop_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxBackdrop_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxBackdrop_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxBackdrop_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxBackdrop_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace display
