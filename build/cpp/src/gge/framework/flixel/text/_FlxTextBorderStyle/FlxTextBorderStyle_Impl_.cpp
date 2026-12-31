// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_gge_framework_flixel_text__FlxTextBorderStyle_FlxTextBorderStyle_Impl_
#include <gge/framework/flixel/text/_FlxTextBorderStyle/FlxTextBorderStyle_Impl_.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_6332a9d569269fd8_36_normalize,"gge.framework.flixel.text._FlxTextBorderStyle.FlxTextBorderStyle_Impl_","normalize",0x38109b36,"gge.framework.flixel.text._FlxTextBorderStyle.FlxTextBorderStyle_Impl_.normalize","gge/framework/flixel/text/FlxTextBorderStyle.hx",36,0x355dc48e)
HX_LOCAL_STACK_FRAME(_hx_pos_6332a9d569269fd8_58_fillOffsets,"gge.framework.flixel.text._FlxTextBorderStyle.FlxTextBorderStyle_Impl_","fillOffsets",0x0ccee926,"gge.framework.flixel.text._FlxTextBorderStyle.FlxTextBorderStyle_Impl_.fillOffsets","gge/framework/flixel/text/FlxTextBorderStyle.hx",58,0x355dc48e)
HX_LOCAL_STACK_FRAME(_hx_pos_6332a9d569269fd8_111_offsetCount,"gge.framework.flixel.text._FlxTextBorderStyle.FlxTextBorderStyle_Impl_","offsetCount",0xf4b22825,"gge.framework.flixel.text._FlxTextBorderStyle.FlxTextBorderStyle_Impl_.offsetCount","gge/framework/flixel/text/FlxTextBorderStyle.hx",111,0x355dc48e)
namespace gge{
namespace framework{
namespace flixel{
namespace text{
namespace _FlxTextBorderStyle{

void FlxTextBorderStyle_Impl__obj::__construct() { }

Dynamic FlxTextBorderStyle_Impl__obj::__CreateEmpty() { return new FlxTextBorderStyle_Impl__obj; }

void *FlxTextBorderStyle_Impl__obj::_hx_vtable = 0;

Dynamic FlxTextBorderStyle_Impl__obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxTextBorderStyle_Impl__obj > _hx_result = new FlxTextBorderStyle_Impl__obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxTextBorderStyle_Impl__obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x3a60d9a9;
}

int FlxTextBorderStyle_Impl__obj::normalize(int value){
            	HX_STACKFRAME(&_hx_pos_6332a9d569269fd8_36_normalize)
HXDLIN(  36)		bool _hx_tmp;
HXDLIN(  36)		if ((value >= 0)) {
HXDLIN(  36)			_hx_tmp = (value < 4);
            		}
            		else {
HXDLIN(  36)			_hx_tmp = false;
            		}
HXDLIN(  36)		if (_hx_tmp) {
HXDLIN(  36)			return value;
            		}
            		else {
HXDLIN(  36)			return 0;
            		}
HXDLIN(  36)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxTextBorderStyle_Impl__obj,normalize,return )

int FlxTextBorderStyle_Impl__obj::fillOffsets(int this1,Float borderSize,::hx::Null< Float >  __o_shadowOffsetX,::hx::Null< Float >  __o_shadowOffsetY,::Array< Float > out){
            		Float shadowOffsetX = __o_shadowOffsetX.Default(1);
            		Float shadowOffsetY = __o_shadowOffsetY.Default(1);
            	HX_STACKFRAME(&_hx_pos_6332a9d569269fd8_58_fillOffsets)
HXLINE(  59)		if (::hx::IsNull( out )) {
HXLINE(  59)			return ::gge::framework::flixel::text::_FlxTextBorderStyle::FlxTextBorderStyle_Impl__obj::offsetCount(this1,borderSize);
            		}
HXLINE(  60)		out->resize(0);
HXLINE(  63)		if ((this1 == 0)) {
HXLINE(  63)			return 0;
            		}
HXLINE(  65)		if ((this1 == 1)) {
HXLINE(  66)			Float _hx_tmp;
HXDLIN(  66)			if (::Math_obj::isFinite(shadowOffsetX)) {
HXLINE(  66)				_hx_tmp = shadowOffsetX;
            			}
            			else {
HXLINE(  66)				_hx_tmp = ( (Float)(0) );
            			}
HXDLIN(  66)			out->push(_hx_tmp);
HXLINE(  67)			Float _hx_tmp1;
HXDLIN(  67)			if (::Math_obj::isFinite(shadowOffsetY)) {
HXLINE(  67)				_hx_tmp1 = shadowOffsetY;
            			}
            			else {
HXLINE(  67)				_hx_tmp1 = ( (Float)(0) );
            			}
HXDLIN(  67)			out->push(_hx_tmp1);
HXLINE(  68)			return 1;
            		}
HXLINE(  71)		bool _hx_tmp2;
HXDLIN(  71)		if ((this1 != 2)) {
HXLINE(  71)			_hx_tmp2 = (this1 != 3);
            		}
            		else {
HXLINE(  71)			_hx_tmp2 = false;
            		}
HXDLIN(  71)		if (_hx_tmp2) {
HXLINE(  71)			return 0;
            		}
HXLINE(  72)		bool _hx_tmp3;
HXDLIN(  72)		if (::Math_obj::isFinite(borderSize)) {
HXLINE(  72)			_hx_tmp3 = (borderSize <= 0);
            		}
            		else {
HXLINE(  72)			_hx_tmp3 = true;
            		}
HXDLIN(  72)		if (_hx_tmp3) {
HXLINE(  72)			return 0;
            		}
HXLINE(  74)		if ((this1 == 3)) {
HXLINE(  75)			out->push(0);
HXLINE(  76)			out->push(-(borderSize));
HXLINE(  77)			out->push(-(borderSize));
HXLINE(  78)			out->push(0);
HXLINE(  79)			out->push(borderSize);
HXLINE(  80)			out->push(0);
HXLINE(  81)			out->push(0);
HXLINE(  82)			out->push(borderSize);
HXLINE(  83)			return 4;
            		}
HXLINE(  87)		int dy = -1;
HXLINE(  88)		while((dy <= 1)){
HXLINE(  89)			int dx = -1;
HXLINE(  90)			while((dx <= 1)){
HXLINE(  91)				bool _hx_tmp4;
HXDLIN(  91)				if ((dx == 0)) {
HXLINE(  91)					_hx_tmp4 = (dy != 0);
            				}
            				else {
HXLINE(  91)					_hx_tmp4 = true;
            				}
HXDLIN(  91)				if (_hx_tmp4) {
HXLINE(  92)					out->push((( (Float)(dx) ) * borderSize));
HXLINE(  93)					out->push((( (Float)(dy) ) * borderSize));
            				}
HXLINE(  95)				dx = (dx + 1);
            			}
HXLINE(  97)			dy = (dy + 1);
            		}
HXLINE(  99)		return 8;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC5(FlxTextBorderStyle_Impl__obj,fillOffsets,return )

int FlxTextBorderStyle_Impl__obj::offsetCount(int this1,Float borderSize){
            	HX_STACKFRAME(&_hx_pos_6332a9d569269fd8_111_offsetCount)
HXLINE( 113)		if ((this1 == 0)) {
HXLINE( 113)			return 0;
            		}
HXLINE( 114)		if ((this1 == 1)) {
HXLINE( 114)			return 1;
            		}
HXLINE( 115)		bool _hx_tmp;
HXDLIN( 115)		if (::Math_obj::isFinite(borderSize)) {
HXLINE( 115)			_hx_tmp = (borderSize <= 0);
            		}
            		else {
HXLINE( 115)			_hx_tmp = true;
            		}
HXDLIN( 115)		if (_hx_tmp) {
HXLINE( 115)			return 0;
            		}
HXLINE( 116)		if ((this1 == 3)) {
HXLINE( 116)			return 4;
            		}
HXLINE( 117)		if ((this1 == 2)) {
HXLINE( 117)			return 8;
            		}
HXLINE( 118)		return 0;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxTextBorderStyle_Impl__obj,offsetCount,return )


FlxTextBorderStyle_Impl__obj::FlxTextBorderStyle_Impl__obj()
{
}

bool FlxTextBorderStyle_Impl__obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"normalize") ) { outValue = normalize_dyn(); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"fillOffsets") ) { outValue = fillOffsets_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"offsetCount") ) { outValue = offsetCount_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *FlxTextBorderStyle_Impl__obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *FlxTextBorderStyle_Impl__obj_sStaticStorageInfo = 0;
#endif

::hx::Class FlxTextBorderStyle_Impl__obj::__mClass;

static ::String FlxTextBorderStyle_Impl__obj_sStaticFields[] = {
	HX_("normalize",8d,37,a1,ab),
	HX_("fillOffsets",3d,89,00,fb),
	HX_("offsetCount",3c,c8,e3,e2),
	::String(null())
};

void FlxTextBorderStyle_Impl__obj::__register()
{
	FlxTextBorderStyle_Impl__obj _hx_dummy;
	FlxTextBorderStyle_Impl__obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.text._FlxTextBorderStyle.FlxTextBorderStyle_Impl_",d7,46,6e,9d);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxTextBorderStyle_Impl__obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxTextBorderStyle_Impl__obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< FlxTextBorderStyle_Impl__obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxTextBorderStyle_Impl__obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxTextBorderStyle_Impl__obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace text
} // end namespace _FlxTextBorderStyle
