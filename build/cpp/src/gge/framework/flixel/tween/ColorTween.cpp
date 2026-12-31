// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_Reflect
#include <Reflect.h>
#endif
#ifndef INCLUDED_Std
#include <Std.h>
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
#ifndef INCLUDED_gge_framework_flixel_tween_ColorTween
#include <gge/framework/flixel/tween/ColorTween.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_FlxTween
#include <gge/framework/flixel/tween/FlxTween.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_FlxTweenManager
#include <gge/framework/flixel/tween/FlxTweenManager.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util__FlxColor_FlxColor_Impl_
#include <gge/framework/flixel/util/_FlxColor/FlxColor_Impl_.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_05af2a2d94bbc0f4_18_new,"gge.framework.flixel.tween.ColorTween","new",0xaa483e36,"gge.framework.flixel.tween.ColorTween.new","gge/framework/flixel/tween/ColorTween.hx",18,0x7aa9e7ba)
HX_LOCAL_STACK_FRAME(_hx_pos_05af2a2d94bbc0f4_67_interpolateColor,"gge.framework.flixel.tween.ColorTween","interpolateColor",0xf366554c,"gge.framework.flixel.tween.ColorTween.interpolateColor","gge/framework/flixel/tween/ColorTween.hx",67,0x7aa9e7ba)
HX_LOCAL_STACK_FRAME(_hx_pos_05af2a2d94bbc0f4_89_applyValues,"gge.framework.flixel.tween.ColorTween","applyValues",0x6928f7c6,"gge.framework.flixel.tween.ColorTween.applyValues","gge/framework/flixel/tween/ColorTween.hx",89,0x7aa9e7ba)
HX_LOCAL_STACK_FRAME(_hx_pos_05af2a2d94bbc0f4_108_isTweenOf,"gge.framework.flixel.tween.ColorTween","isTweenOf",0xda348fee,"gge.framework.flixel.tween.ColorTween.isTweenOf","gge/framework/flixel/tween/ColorTween.hx",108,0x7aa9e7ba)
HX_LOCAL_STACK_FRAME(_hx_pos_05af2a2d94bbc0f4_113_clearTargetState,"gge.framework.flixel.tween.ColorTween","clearTargetState",0x14dc98dd,"gge.framework.flixel.tween.ColorTween.clearTargetState","gge/framework/flixel/tween/ColorTween.hx",113,0x7aa9e7ba)
HX_LOCAL_STACK_FRAME(_hx_pos_05af2a2d94bbc0f4_60_lerpLinearChannel,"gge.framework.flixel.tween.ColorTween","lerpLinearChannel",0x9cbe84bd,"gge.framework.flixel.tween.ColorTween.lerpLinearChannel","gge/framework/flixel/tween/ColorTween.hx",60,0x7aa9e7ba)
namespace gge{
namespace framework{
namespace flixel{
namespace tween{

void ColorTween_obj::__construct( ::Dynamic options, ::gge::framework::flixel::tween::FlxTweenManager manager){
            	HX_STACKFRAME(&_hx_pos_05af2a2d94bbc0f4_18_new)
HXLINE(  24)		this->color = -16777216;
HXLINE(  23)		this->toColor = -16777216;
HXLINE(  22)		this->fromColor = -16777216;
HXLINE(  29)		super::__construct(options,manager);
            	}

Dynamic ColorTween_obj::__CreateEmpty() { return new ColorTween_obj; }

void *ColorTween_obj::_hx_vtable = 0;

Dynamic ColorTween_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< ColorTween_obj > _hx_result = new ColorTween_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool ColorTween_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x294fdacf) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x294fdacf;
	} else {
		return inClassId==(int)0x2fb91dbe;
	}
}

int ColorTween_obj::interpolateColor(int from,int to,Float factor){
            	HX_STACKFRAME(&_hx_pos_05af2a2d94bbc0f4_67_interpolateColor)
HXLINE(  68)		Float t;
HXDLIN(  68)		if (::Math_obj::isFinite(factor)) {
HXLINE(  68)			t = factor;
            		}
            		else {
HXLINE(  68)			t = ( (Float)(0) );
            		}
HXLINE(  69)		if ((t <= 0)) {
HXLINE(  69)			return from;
            		}
HXLINE(  70)		if ((t >= 1)) {
HXLINE(  70)			return to;
            		}
HXLINE(  72)		int from1 = ((from >> 24) & 255);
HXDLIN(  72)		Float value = (from1 + (( (Float)((((to >> 24) & 255) - from1)) ) * t));
HXDLIN(  72)		int a;
HXDLIN(  72)		if (!(::Math_obj::isFinite(value))) {
HXLINE(  72)			a = from1;
            		}
            		else {
HXLINE(  72)			if ((value <= 0)) {
HXLINE(  72)				a = 0;
            			}
            			else {
HXLINE(  72)				if ((value >= 255)) {
HXLINE(  72)					a = 255;
            				}
            				else {
HXLINE(  72)					a = ::Math_obj::round(value);
            				}
            			}
            		}
HXLINE(  73)		if ((this->colorSpace == 1)) {
HXLINE(  74)			int Red = ::gge::framework::flixel::tween::ColorTween_obj::lerpLinearChannel(((from >> 16) & 255),((to >> 16) & 255),t);
HXDLIN(  74)			int Green = ::gge::framework::flixel::tween::ColorTween_obj::lerpLinearChannel(((from >> 8) & 255),((to >> 8) & 255),t);
HXDLIN(  74)			int Blue = ::gge::framework::flixel::tween::ColorTween_obj::lerpLinearChannel((from & 255),(to & 255),t);
HXDLIN(  74)			int color = ::gge::framework::flixel::util::_FlxColor::FlxColor_Impl__obj::_new(null());
HXDLIN(  74)			{
HXLINE(  74)				color = (color & -16711681);
HXDLIN(  74)				int color1;
HXDLIN(  74)				if ((Red > 255)) {
HXLINE(  74)					color1 = 255;
            				}
            				else {
HXLINE(  74)					if ((Red < 0)) {
HXLINE(  74)						color1 = 0;
            					}
            					else {
HXLINE(  74)						color1 = Red;
            					}
            				}
HXDLIN(  74)				color = (color | (color1 << 16));
            			}
HXDLIN(  74)			{
HXLINE(  74)				color = (color & -65281);
HXDLIN(  74)				int color2;
HXDLIN(  74)				if ((Green > 255)) {
HXLINE(  74)					color2 = 255;
            				}
            				else {
HXLINE(  74)					if ((Green < 0)) {
HXLINE(  74)						color2 = 0;
            					}
            					else {
HXLINE(  74)						color2 = Green;
            					}
            				}
HXDLIN(  74)				color = (color | (color2 << 8));
            			}
HXDLIN(  74)			{
HXLINE(  74)				color = (color & -256);
HXDLIN(  74)				int color3;
HXDLIN(  74)				if ((Blue > 255)) {
HXLINE(  74)					color3 = 255;
            				}
            				else {
HXLINE(  74)					if ((Blue < 0)) {
HXLINE(  74)						color3 = 0;
            					}
            					else {
HXLINE(  74)						color3 = Blue;
            					}
            				}
HXDLIN(  74)				color = (color | color3);
            			}
HXDLIN(  74)			{
HXLINE(  74)				color = (color & 16777215);
HXDLIN(  74)				int color4;
HXDLIN(  74)				if ((a > 255)) {
HXLINE(  74)					color4 = 255;
            				}
            				else {
HXLINE(  74)					if ((a < 0)) {
HXLINE(  74)						color4 = 0;
            					}
            					else {
HXLINE(  74)						color4 = a;
            					}
            				}
HXDLIN(  74)				color = (color | (color4 << 24));
            			}
HXDLIN(  74)			return color;
            		}
HXLINE(  82)		int from2 = ((from >> 16) & 255);
HXDLIN(  82)		Float value1 = (from2 + (( (Float)((((to >> 16) & 255) - from2)) ) * t));
HXLINE(  81)		int Red1;
HXLINE(  82)		if (!(::Math_obj::isFinite(value1))) {
HXLINE(  81)			Red1 = from2;
            		}
            		else {
HXLINE(  82)			if ((value1 <= 0)) {
HXLINE(  81)				Red1 = 0;
            			}
            			else {
HXLINE(  82)				if ((value1 >= 255)) {
HXLINE(  81)					Red1 = 255;
            				}
            				else {
HXLINE(  81)					Red1 = ::Math_obj::round(value1);
            				}
            			}
            		}
HXLINE(  83)		int from3 = ((from >> 8) & 255);
HXDLIN(  83)		Float value2 = (from3 + (( (Float)((((to >> 8) & 255) - from3)) ) * t));
HXLINE(  81)		int Green1;
HXLINE(  83)		if (!(::Math_obj::isFinite(value2))) {
HXLINE(  81)			Green1 = from3;
            		}
            		else {
HXLINE(  83)			if ((value2 <= 0)) {
HXLINE(  81)				Green1 = 0;
            			}
            			else {
HXLINE(  83)				if ((value2 >= 255)) {
HXLINE(  81)					Green1 = 255;
            				}
            				else {
HXLINE(  81)					Green1 = ::Math_obj::round(value2);
            				}
            			}
            		}
HXLINE(  84)		int from4 = (from & 255);
HXDLIN(  84)		Float value3 = (from4 + (( (Float)(((to & 255) - from4)) ) * t));
HXLINE(  81)		int Blue1;
HXLINE(  84)		if (!(::Math_obj::isFinite(value3))) {
HXLINE(  81)			Blue1 = from4;
            		}
            		else {
HXLINE(  84)			if ((value3 <= 0)) {
HXLINE(  81)				Blue1 = 0;
            			}
            			else {
HXLINE(  84)				if ((value3 >= 255)) {
HXLINE(  81)					Blue1 = 255;
            				}
            				else {
HXLINE(  81)					Blue1 = ::Math_obj::round(value3);
            				}
            			}
            		}
HXDLIN(  81)		int color5 = ::gge::framework::flixel::util::_FlxColor::FlxColor_Impl__obj::_new(null());
HXDLIN(  81)		{
HXLINE(  81)			color5 = (color5 & -16711681);
HXDLIN(  81)			int color6;
HXDLIN(  81)			if ((Red1 > 255)) {
HXLINE(  81)				color6 = 255;
            			}
            			else {
HXLINE(  81)				if ((Red1 < 0)) {
HXLINE(  81)					color6 = 0;
            				}
            				else {
HXLINE(  81)					color6 = Red1;
            				}
            			}
HXDLIN(  81)			color5 = (color5 | (color6 << 16));
            		}
HXDLIN(  81)		{
HXLINE(  81)			color5 = (color5 & -65281);
HXDLIN(  81)			int color7;
HXDLIN(  81)			if ((Green1 > 255)) {
HXLINE(  81)				color7 = 255;
            			}
            			else {
HXLINE(  81)				if ((Green1 < 0)) {
HXLINE(  81)					color7 = 0;
            				}
            				else {
HXLINE(  81)					color7 = Green1;
            				}
            			}
HXDLIN(  81)			color5 = (color5 | (color7 << 8));
            		}
HXDLIN(  81)		{
HXLINE(  81)			color5 = (color5 & -256);
HXDLIN(  81)			int color8;
HXDLIN(  81)			if ((Blue1 > 255)) {
HXLINE(  81)				color8 = 255;
            			}
            			else {
HXLINE(  81)				if ((Blue1 < 0)) {
HXLINE(  81)					color8 = 0;
            				}
            				else {
HXLINE(  81)					color8 = Blue1;
            				}
            			}
HXDLIN(  81)			color5 = (color5 | color8);
            		}
HXDLIN(  81)		{
HXLINE(  81)			color5 = (color5 & 16777215);
HXDLIN(  81)			int color9;
HXDLIN(  81)			if ((a > 255)) {
HXLINE(  81)				color9 = 255;
            			}
            			else {
HXLINE(  81)				if ((a < 0)) {
HXLINE(  81)					color9 = 0;
            				}
            				else {
HXLINE(  81)					color9 = a;
            				}
            			}
HXDLIN(  81)			color5 = (color5 | (color9 << 24));
            		}
HXDLIN(  81)		return color5;
            	}


HX_DEFINE_DYNAMIC_FUNC3(ColorTween_obj,interpolateColor,return )

void ColorTween_obj::applyValues(){
            	HX_STACKFRAME(&_hx_pos_05af2a2d94bbc0f4_89_applyValues)
HXLINE(  90)		if (!(this->_running)) {
HXLINE(  90)			return;
            		}
HXLINE(  92)		this->color = this->interpolateColor(this->fromColor,this->toColor,this->scale);
HXLINE(  93)		if (::hx::IsNotNull( this->object )) {
HXLINE(  94)			if (::Std_obj::isOfType(this->object,::hx::ClassOf< ::gge::framework::flixel::FlxSprite >())) {
HXLINE(  95)				 ::gge::framework::flixel::FlxSprite sprite = ( ( ::gge::framework::flixel::FlxSprite)(this->object) );
HXLINE(  96)				if (!(sprite->destroyed)) {
HXLINE(  97)					sprite->set_color(this->color);
HXLINE(  98)					sprite->set_alpha((( (Float)(((this->color >> 24) & 255)) ) / ( (Float)(255) )));
            				}
            			}
            			else {
HXLINE( 101)				::Reflect_obj::setProperty(this->object,HX_("color",63,71,5c,4a),this->color);
HXLINE( 102)				if (::Reflect_obj::hasField(this->object,HX_("alpha",5e,a7,96,21))) {
HXLINE( 102)					::Reflect_obj::setProperty(this->object,HX_("alpha",5e,a7,96,21),(( (Float)(((this->color >> 24) & 255)) ) / ( (Float)(255) )));
            				}
            			}
            		}
HXLINE( 105)		if (::hx::IsNotNull( this->_tweenFunction )) {
HXLINE( 105)			this->_tweenFunction(this->color);
            		}
            	}


bool ColorTween_obj::isTweenOf( ::Dynamic object,::String field){
            	HX_STACKFRAME(&_hx_pos_05af2a2d94bbc0f4_108_isTweenOf)
HXLINE( 109)		bool _hx_tmp;
HXDLIN( 109)		if (::hx::IsNotNull( object )) {
HXLINE( 109)			_hx_tmp = ::hx::IsNotEq( this->object,object );
            		}
            		else {
HXLINE( 109)			_hx_tmp = true;
            		}
HXDLIN( 109)		if (_hx_tmp) {
HXLINE( 109)			return false;
            		}
HXLINE( 110)		bool _hx_tmp1;
HXDLIN( 110)		if (::hx::IsNotNull( field )) {
HXLINE( 110)			_hx_tmp1 = (field.length == 0);
            		}
            		else {
HXLINE( 110)			_hx_tmp1 = true;
            		}
HXDLIN( 110)		if (!(_hx_tmp1)) {
HXLINE( 110)			return (field == HX_("color",63,71,5c,4a));
            		}
            		else {
HXLINE( 110)			return true;
            		}
HXDLIN( 110)		return false;
            	}


void ColorTween_obj::clearTargetState(){
            	HX_STACKFRAME(&_hx_pos_05af2a2d94bbc0f4_113_clearTargetState)
HXLINE( 114)		this->object = null();
HXLINE( 115)		this->_tweenFunction = null();
            	}


int ColorTween_obj::lerpLinearChannel(int from,int to,Float t){
            	HX_STACKFRAME(&_hx_pos_05af2a2d94bbc0f4_60_lerpLinearChannel)
HXLINE(  61)		Float channel = (( (Float)(from) ) / ( (Float)(255) ));
HXDLIN(  61)		Float a;
HXDLIN(  61)		if ((channel <= ((Float)0.04045))) {
HXLINE(  61)			a = (channel / ((Float)12.92));
            		}
            		else {
HXLINE(  61)			a = ::Math_obj::pow(((channel + ((Float)0.055)) / ((Float)1.055)),((Float)2.4));
            		}
HXLINE(  62)		Float channel1 = (( (Float)(to) ) / ( (Float)(255) ));
HXDLIN(  62)		Float b;
HXDLIN(  62)		if ((channel1 <= ((Float)0.04045))) {
HXLINE(  62)			b = (channel1 / ((Float)12.92));
            		}
            		else {
HXLINE(  62)			b = ::Math_obj::pow(((channel1 + ((Float)0.055)) / ((Float)1.055)),((Float)2.4));
            		}
HXLINE(  63)		Float mixed = (a + ((b - a) * t));
HXLINE(  64)		Float t1;
HXDLIN(  64)		if ((mixed <= ((Float)0.0031308))) {
HXLINE(  64)			t1 = (mixed * ((Float)12.92));
            		}
            		else {
HXLINE(  64)			t1 = ((((Float)1.055) * ::Math_obj::pow(mixed,((Float)0.41666666666666669))) - ((Float)0.055));
            		}
HXDLIN(  64)		Float value = (( (Float)(255) ) * t1);
HXDLIN(  64)		if (!(::Math_obj::isFinite(value))) {
HXLINE(  64)			return 0;
            		}
            		else {
HXLINE(  64)			if ((value <= 0)) {
HXLINE(  64)				return 0;
            			}
            			else {
HXLINE(  64)				if ((value >= 255)) {
HXLINE(  64)					return 255;
            				}
            				else {
HXLINE(  64)					return ::Math_obj::round(value);
            				}
            			}
            		}
HXDLIN(  64)		return 0;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(ColorTween_obj,lerpLinearChannel,return )


::hx::ObjectPtr< ColorTween_obj > ColorTween_obj::__new( ::Dynamic options, ::gge::framework::flixel::tween::FlxTweenManager manager) {
	::hx::ObjectPtr< ColorTween_obj > __this = new ColorTween_obj();
	__this->__construct(options,manager);
	return __this;
}

::hx::ObjectPtr< ColorTween_obj > ColorTween_obj::__alloc(::hx::Ctx *_hx_ctx, ::Dynamic options, ::gge::framework::flixel::tween::FlxTweenManager manager) {
	ColorTween_obj *__this = (ColorTween_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(ColorTween_obj), true, "gge.framework.flixel.tween.ColorTween"));
	*(void **)__this = ColorTween_obj::_hx_vtable;
	__this->__construct(options,manager);
	return __this;
}

ColorTween_obj::ColorTween_obj()
{
}

void ColorTween_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(ColorTween);
	HX_MARK_MEMBER_NAME(object,"object");
	HX_MARK_MEMBER_NAME(fromColor,"fromColor");
	HX_MARK_MEMBER_NAME(toColor,"toColor");
	HX_MARK_MEMBER_NAME(color,"color");
	HX_MARK_MEMBER_NAME(_tweenFunction,"_tweenFunction");
	 ::gge::framework::flixel::tween::FlxTween_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void ColorTween_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(object,"object");
	HX_VISIT_MEMBER_NAME(fromColor,"fromColor");
	HX_VISIT_MEMBER_NAME(toColor,"toColor");
	HX_VISIT_MEMBER_NAME(color,"color");
	HX_VISIT_MEMBER_NAME(_tweenFunction,"_tweenFunction");
	 ::gge::framework::flixel::tween::FlxTween_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val ColorTween_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"color") ) { return ::hx::Val( color ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"object") ) { return ::hx::Val( object ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"toColor") ) { return ::hx::Val( toColor ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"fromColor") ) { return ::hx::Val( fromColor ); }
		if (HX_FIELD_EQ(inName,"isTweenOf") ) { return ::hx::Val( isTweenOf_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"applyValues") ) { return ::hx::Val( applyValues_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"_tweenFunction") ) { return ::hx::Val( _tweenFunction ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"interpolateColor") ) { return ::hx::Val( interpolateColor_dyn() ); }
		if (HX_FIELD_EQ(inName,"clearTargetState") ) { return ::hx::Val( clearTargetState_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool ColorTween_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 17:
		if (HX_FIELD_EQ(inName,"lerpLinearChannel") ) { outValue = lerpLinearChannel_dyn(); return true; }
	}
	return false;
}

::hx::Val ColorTween_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"color") ) { color=inValue.Cast< int >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"object") ) { object=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"toColor") ) { toColor=inValue.Cast< int >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"fromColor") ) { fromColor=inValue.Cast< int >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"_tweenFunction") ) { _tweenFunction=inValue.Cast<  ::Dynamic >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void ColorTween_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("object",bf,7e,3f,15));
	outFields->push(HX_("fromColor",99,5b,e5,fe));
	outFields->push(HX_("toColor",e8,bd,e0,16));
	outFields->push(HX_("color",63,71,5c,4a));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo ColorTween_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(ColorTween_obj,object),HX_("object",bf,7e,3f,15)},
	{::hx::fsInt,(int)offsetof(ColorTween_obj,fromColor),HX_("fromColor",99,5b,e5,fe)},
	{::hx::fsInt,(int)offsetof(ColorTween_obj,toColor),HX_("toColor",e8,bd,e0,16)},
	{::hx::fsInt,(int)offsetof(ColorTween_obj,color),HX_("color",63,71,5c,4a)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(ColorTween_obj,_tweenFunction),HX_("_tweenFunction",e4,e4,67,b0)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *ColorTween_obj_sStaticStorageInfo = 0;
#endif

static ::String ColorTween_obj_sMemberFields[] = {
	HX_("object",bf,7e,3f,15),
	HX_("fromColor",99,5b,e5,fe),
	HX_("toColor",e8,bd,e0,16),
	HX_("color",63,71,5c,4a),
	HX_("_tweenFunction",e4,e4,67,b0),
	HX_("interpolateColor",e2,30,77,3c),
	HX_("applyValues",f0,c3,b1,8b),
	HX_("isTweenOf",98,1d,bf,da),
	HX_("clearTargetState",73,74,ed,5d),
	::String(null()) };

::hx::Class ColorTween_obj::__mClass;

static ::String ColorTween_obj_sStaticFields[] = {
	HX_("lerpLinearChannel",67,cc,6d,42),
	::String(null())
};

void ColorTween_obj::__register()
{
	ColorTween_obj _hx_dummy;
	ColorTween_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.tween.ColorTween",44,ab,9b,75);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &ColorTween_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(ColorTween_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(ColorTween_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< ColorTween_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = ColorTween_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = ColorTween_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace tween
