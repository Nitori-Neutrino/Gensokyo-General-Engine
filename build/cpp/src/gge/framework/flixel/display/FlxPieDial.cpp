// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_3afad07d617a4567
#define INCLUDED_3afad07d617a4567
#include "abi/graphic/ABIBitmapData.h"
#endif
#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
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
#ifndef INCLUDED_gge_framework_flixel_display_FlxPieDial
#include <gge/framework/flixel/display/FlxPieDial.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_FlxGraphic
#include <gge/framework/flixel/graphic/FlxGraphic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_haxe_io_Bytes
#include <haxe/io/Bytes.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_bdd5663bb0e34dd3_11_new,"gge.framework.flixel.display.FlxPieDial","new",0x27e6e741,"gge.framework.flixel.display.FlxPieDial.new","gge/framework/flixel/display/FlxPieDial.hx",11,0x45a0834f)
HX_LOCAL_STACK_FRAME(_hx_pos_bdd5663bb0e34dd3_56_set_amount,"gge.framework.flixel.display.FlxPieDial","set_amount",0xa4fa1754,"gge.framework.flixel.display.FlxPieDial.set_amount","gge/framework/flixel/display/FlxPieDial.hx",56,0x45a0834f)
HX_LOCAL_STACK_FRAME(_hx_pos_bdd5663bb0e34dd3_115_redraw,"gge.framework.flixel.display.FlxPieDial","redraw",0xb44f90f6,"gge.framework.flixel.display.FlxPieDial.redraw","gge/framework/flixel/display/FlxPieDial.hx",115,0x45a0834f)
namespace gge{
namespace framework{
namespace flixel{
namespace display{

void FlxPieDial_obj::__construct(::hx::Null< Float >  __o_X,::hx::Null< Float >  __o_Y,::hx::Null< int >  __o_Radius,::hx::Null< int >  __o_Color, ::Dynamic __o_Amount,::hx::Null< bool >  __o_Clockwise, ::Dynamic __o_Slices, ::Dynamic __o_DynamicGradient){
            		Float X = __o_X.Default(0);
            		Float Y = __o_Y.Default(0);
            		int Radius = __o_Radius.Default(100);
            		int Color = __o_Color.Default(-1);
            		 ::Dynamic Amount = __o_Amount;
            		if (::hx::IsNull(__o_Amount)) Amount = ((Float)1.0);
            		bool Clockwise = __o_Clockwise.Default(true);
            		 ::Dynamic Slices = __o_Slices;
            		if (::hx::IsNull(__o_Slices)) Slices = 24;
            		 ::Dynamic DynamicGradient = __o_DynamicGradient;
            		if (::hx::IsNull(__o_DynamicGradient)) DynamicGradient = true;
            	HX_STACKFRAME(&_hx_pos_bdd5663bb0e34dd3_11_new)
HXLINE(  33)		this->_ready = false;
HXLINE(  32)		this->_dirty = true;
HXLINE(  31)		this->_clockwise = true;
HXLINE(  30)		this->_backgroundColor = -16777216;
HXLINE(  28)		this->_amount = ((Float)1);
HXLINE(  37)		super::__construct(X,Y,null());
HXLINE(  39)		int _hx_tmp;
HXDLIN(  39)		if ((Radius < 1)) {
HXLINE(  39)			_hx_tmp = 1;
            		}
            		else {
HXLINE(  39)			_hx_tmp = Radius;
            		}
HXDLIN(  39)		this->radius = _hx_tmp;
HXLINE(  40)		this->_dialColor = Color;
HXLINE(  41)		Float value = ( (Float)(Amount) );
HXDLIN(  41)		Float _hx_tmp1;
HXDLIN(  41)		bool _hx_tmp2;
HXDLIN(  41)		if (::Math_obj::isFinite(value)) {
HXLINE(  41)			_hx_tmp2 = (value <= 0);
            		}
            		else {
HXLINE(  41)			_hx_tmp2 = true;
            		}
HXDLIN(  41)		if (_hx_tmp2) {
HXLINE(  41)			_hx_tmp1 = ( (Float)(0) );
            		}
            		else {
HXLINE(  41)			if ((value >= 1)) {
HXLINE(  41)				_hx_tmp1 = ( (Float)(1) );
            			}
            			else {
HXLINE(  41)				_hx_tmp1 = value;
            			}
            		}
HXDLIN(  41)		this->_amount = _hx_tmp1;
HXLINE(  42)		this->_clockwise = Clockwise;
HXLINE(  43)		int _hx_tmp3;
HXDLIN(  43)		if (::hx::IsLess( Slices,1 )) {
HXLINE(  43)			_hx_tmp3 = 1;
            		}
            		else {
HXLINE(  43)			_hx_tmp3 = ( (int)(Slices) );
            		}
HXDLIN(  43)		this->slices = _hx_tmp3;
HXLINE(  44)		this->_ready = true;
HXLINE(  45)		this->redraw();
            	}

Dynamic FlxPieDial_obj::__CreateEmpty() { return new FlxPieDial_obj; }

void *FlxPieDial_obj::_hx_vtable = 0;

Dynamic FlxPieDial_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxPieDial_obj > _hx_result = new FlxPieDial_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3],inArgs[4],inArgs[5],inArgs[6],inArgs[7]);
	return _hx_result;
}

bool FlxPieDial_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x2c0acefe) {
		if (inClassId<=(int)0x2b0e8871) {
			return inClassId==(int)0x00000001 || inClassId==(int)0x2b0e8871;
		} else {
			return inClassId==(int)0x2c0acefe;
		}
	} else {
		return inClassId==(int)0x41bd2b9c || inClassId==(int)0x75d5fa97;
	}
}

Float FlxPieDial_obj::set_amount(Float value){
            	HX_STACKFRAME(&_hx_pos_bdd5663bb0e34dd3_56_set_amount)
HXLINE(  57)		Float clamped;
HXDLIN(  57)		bool clamped1;
HXDLIN(  57)		if (::Math_obj::isFinite(value)) {
HXLINE(  57)			clamped1 = (value <= 0);
            		}
            		else {
HXLINE(  57)			clamped1 = true;
            		}
HXDLIN(  57)		if (clamped1) {
HXLINE(  57)			clamped = ( (Float)(0) );
            		}
            		else {
HXLINE(  57)			if ((value >= 1)) {
HXLINE(  57)				clamped = ( (Float)(1) );
            			}
            			else {
HXLINE(  57)				clamped = value;
            			}
            		}
HXLINE(  58)		bool _hx_tmp;
HXDLIN(  58)		if ((clamped == this->_amount)) {
HXLINE(  58)			_hx_tmp = !(this->_dirty);
            		}
            		else {
HXLINE(  58)			_hx_tmp = false;
            		}
HXDLIN(  58)		if (_hx_tmp) {
HXLINE(  58)			return this->_amount;
            		}
HXLINE(  60)		this->_amount = clamped;
HXLINE(  61)		this->_dirty = true;
HXLINE(  62)		if (this->_ready) {
HXLINE(  62)			this->redraw();
            		}
HXLINE(  63)		return this->_amount;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxPieDial_obj,set_amount,return )

void FlxPieDial_obj::redraw(){
            	HX_STACKFRAME(&_hx_pos_bdd5663bb0e34dd3_115_redraw)
HXLINE( 116)		int size = ((this->radius * 2) + 2);
HXLINE( 118)		bool _hx_tmp;
HXDLIN( 118)		bool _hx_tmp1;
HXDLIN( 118)		 ::gge::engine::graphic::BitmapData _hx_tmp2;
HXDLIN( 118)		if (::hx::IsNull( this->_graphic )) {
HXLINE( 118)			_hx_tmp2 = null();
            		}
            		else {
HXLINE( 118)			_hx_tmp2 = this->_graphic->bitmap;
            		}
HXDLIN( 118)		if (::hx::IsNotNull( _hx_tmp2 )) {
HXLINE( 118)			 ::gge::engine::graphic::BitmapData _this;
HXDLIN( 118)			if (::hx::IsNull( this->_graphic )) {
HXLINE( 118)				_this = null();
            			}
            			else {
HXLINE( 118)				_this = this->_graphic->bitmap;
            			}
HXDLIN( 118)			int _hx_tmp3;
HXDLIN( 118)			if ((( (int)(_this->get_handle()) ) == 0)) {
HXLINE( 118)				_hx_tmp3 = 0;
            			}
            			else {
HXLINE( 118)				_hx_tmp3 = abiBitmapDataGetWidth(_this->get_handle());
            			}
HXDLIN( 118)			_hx_tmp1 = (_hx_tmp3 != size);
            		}
            		else {
HXLINE( 118)			_hx_tmp1 = true;
            		}
HXDLIN( 118)		if (!(_hx_tmp1)) {
HXLINE( 118)			 ::gge::engine::graphic::BitmapData _this1;
HXDLIN( 118)			if (::hx::IsNull( this->_graphic )) {
HXLINE( 118)				_this1 = null();
            			}
            			else {
HXLINE( 118)				_this1 = this->_graphic->bitmap;
            			}
HXDLIN( 118)			int _hx_tmp4;
HXDLIN( 118)			if ((( (int)(_this1->get_handle()) ) == 0)) {
HXLINE( 118)				_hx_tmp4 = 0;
            			}
            			else {
HXLINE( 118)				_hx_tmp4 = abiBitmapDataGetHeight(_this1->get_handle());
            			}
HXDLIN( 118)			_hx_tmp = (_hx_tmp4 != size);
            		}
            		else {
HXLINE( 118)			_hx_tmp = true;
            		}
HXDLIN( 118)		if (_hx_tmp) {
HXLINE( 119)			this->makeGraphic(size,size,0,null(),null());
            		}
HXLINE( 122)		 ::gge::engine::graphic::BitmapData pixels;
HXDLIN( 122)		if (::hx::IsNull( this->_graphic )) {
HXLINE( 122)			pixels = null();
            		}
            		else {
HXLINE( 122)			pixels = this->_graphic->bitmap;
            		}
HXLINE( 123)		if (::hx::IsNull( pixels )) {
HXLINE( 123)			return;
            		}
HXLINE( 125)		 ::haxe::io::Bytes bytes = ::haxe::io::Bytes_obj::alloc(((size * size) * 4));
HXLINE( 126)		bytes->fill(0,bytes->length,0);
HXLINE( 127)		Float center = (this->radius + ((Float)1.0));
HXLINE( 128)		int radiusSquared = (this->radius * this->radius);
HXLINE( 129)		Float sweep = ((this->_amount * ::Math_obj::PI) * ( (Float)(2) ));
HXLINE( 131)		{
HXLINE( 131)			int _g = 0;
HXDLIN( 131)			while((_g < size)){
HXLINE( 131)				_g = (_g + 1);
HXDLIN( 131)				int py = (_g - 1);
HXLINE( 132)				Float dy = ((py + ((Float)0.5)) - center);
HXLINE( 133)				int rowOffset = ((py * size) * 4);
HXLINE( 134)				{
HXLINE( 134)					int _g1 = 0;
HXDLIN( 134)					while((_g1 < size)){
HXLINE( 134)						_g1 = (_g1 + 1);
HXDLIN( 134)						int px = (_g1 - 1);
HXLINE( 135)						Float dx = ((px + ((Float)0.5)) - center);
HXLINE( 136)						if ((((dx * dx) + (dy * dy)) > radiusSquared)) {
HXLINE( 136)							continue;
            						}
HXLINE( 138)						int color;
HXLINE( 139)						if ((this->_amount <= 0)) {
HXLINE( 140)							color = this->_backgroundColor;
            						}
            						else {
HXLINE( 141)							if ((this->_amount >= 1)) {
HXLINE( 142)								color = this->_dialColor;
            							}
            							else {
HXLINE( 144)								Float angle = (::Math_obj::atan2(dy,dx) + (::Math_obj::PI / ( (Float)(2) )));
HXLINE( 145)								while((angle < 0)){
HXLINE( 145)									angle = (angle + (::Math_obj::PI * ( (Float)(2) )));
            								}
HXLINE( 146)								while((angle >= (::Math_obj::PI * ( (Float)(2) )))){
HXLINE( 146)									angle = (angle - (::Math_obj::PI * ( (Float)(2) )));
            								}
HXLINE( 147)								if (!(this->_clockwise)) {
HXLINE( 147)									angle = ((::Math_obj::PI * ( (Float)(2) )) - angle);
            								}
HXLINE( 148)								if ((angle <= sweep)) {
HXLINE( 148)									color = this->_dialColor;
            								}
            								else {
HXLINE( 148)									color = this->_backgroundColor;
            								}
            							}
            						}
HXLINE( 151)						int offset = (rowOffset + (px * 4));
HXLINE( 152)						bytes->b[offset] = ( (unsigned char)((color & 255)) );
HXLINE( 153)						bytes->b[(offset + 1)] = ( (unsigned char)((::hx::UShr(color,8) & 255)) );
HXLINE( 154)						bytes->b[(offset + 2)] = ( (unsigned char)((::hx::UShr(color,16) & 255)) );
HXLINE( 155)						bytes->b[(offset + 3)] = ( (unsigned char)((::hx::UShr(color,24) & 255)) );
            					}
            				}
            			}
            		}
HXLINE( 159)		pixels->writePixels(0,0,size,size,bytes,null());
HXLINE( 160)		this->refreshTexture();
HXLINE( 161)		this->_dirty = false;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxPieDial_obj,redraw,(void))


::hx::ObjectPtr< FlxPieDial_obj > FlxPieDial_obj::__new(::hx::Null< Float >  __o_X,::hx::Null< Float >  __o_Y,::hx::Null< int >  __o_Radius,::hx::Null< int >  __o_Color, ::Dynamic __o_Amount,::hx::Null< bool >  __o_Clockwise, ::Dynamic __o_Slices, ::Dynamic __o_DynamicGradient) {
	::hx::ObjectPtr< FlxPieDial_obj > __this = new FlxPieDial_obj();
	__this->__construct(__o_X,__o_Y,__o_Radius,__o_Color,__o_Amount,__o_Clockwise,__o_Slices,__o_DynamicGradient);
	return __this;
}

::hx::ObjectPtr< FlxPieDial_obj > FlxPieDial_obj::__alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_X,::hx::Null< Float >  __o_Y,::hx::Null< int >  __o_Radius,::hx::Null< int >  __o_Color, ::Dynamic __o_Amount,::hx::Null< bool >  __o_Clockwise, ::Dynamic __o_Slices, ::Dynamic __o_DynamicGradient) {
	FlxPieDial_obj *__this = (FlxPieDial_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxPieDial_obj), true, "gge.framework.flixel.display.FlxPieDial"));
	*(void **)__this = FlxPieDial_obj::_hx_vtable;
	__this->__construct(__o_X,__o_Y,__o_Radius,__o_Color,__o_Amount,__o_Clockwise,__o_Slices,__o_DynamicGradient);
	return __this;
}

FlxPieDial_obj::FlxPieDial_obj()
{
}

::hx::Val FlxPieDial_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"radius") ) { return ::hx::Val( radius ); }
		if (HX_FIELD_EQ(inName,"slices") ) { return ::hx::Val( slices ); }
		if (HX_FIELD_EQ(inName,"_dirty") ) { return ::hx::Val( _dirty ); }
		if (HX_FIELD_EQ(inName,"_ready") ) { return ::hx::Val( _ready ); }
		if (HX_FIELD_EQ(inName,"redraw") ) { return ::hx::Val( redraw_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"_amount") ) { return ::hx::Val( _amount ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"_dialColor") ) { return ::hx::Val( _dialColor ); }
		if (HX_FIELD_EQ(inName,"_clockwise") ) { return ::hx::Val( _clockwise ); }
		if (HX_FIELD_EQ(inName,"set_amount") ) { return ::hx::Val( set_amount_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"_backgroundColor") ) { return ::hx::Val( _backgroundColor ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxPieDial_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"radius") ) { radius=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"slices") ) { slices=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_dirty") ) { _dirty=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_ready") ) { _ready=inValue.Cast< bool >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"_amount") ) { _amount=inValue.Cast< Float >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"_dialColor") ) { _dialColor=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_clockwise") ) { _clockwise=inValue.Cast< bool >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"_backgroundColor") ) { _backgroundColor=inValue.Cast< int >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxPieDial_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("radius",52,d0,f6,b0));
	outFields->push(HX_("slices",e1,03,04,70));
	outFields->push(HX_("_amount",77,23,7a,43));
	outFields->push(HX_("_dialColor",54,27,57,05));
	outFields->push(HX_("_backgroundColor",16,91,26,f8));
	outFields->push(HX_("_clockwise",b3,f9,41,98));
	outFields->push(HX_("_dirty",53,97,b7,d5));
	outFields->push(HX_("_ready",a4,e7,a1,e2));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxPieDial_obj_sMemberStorageInfo[] = {
	{::hx::fsInt,(int)offsetof(FlxPieDial_obj,radius),HX_("radius",52,d0,f6,b0)},
	{::hx::fsInt,(int)offsetof(FlxPieDial_obj,slices),HX_("slices",e1,03,04,70)},
	{::hx::fsFloat,(int)offsetof(FlxPieDial_obj,_amount),HX_("_amount",77,23,7a,43)},
	{::hx::fsInt,(int)offsetof(FlxPieDial_obj,_dialColor),HX_("_dialColor",54,27,57,05)},
	{::hx::fsInt,(int)offsetof(FlxPieDial_obj,_backgroundColor),HX_("_backgroundColor",16,91,26,f8)},
	{::hx::fsBool,(int)offsetof(FlxPieDial_obj,_clockwise),HX_("_clockwise",b3,f9,41,98)},
	{::hx::fsBool,(int)offsetof(FlxPieDial_obj,_dirty),HX_("_dirty",53,97,b7,d5)},
	{::hx::fsBool,(int)offsetof(FlxPieDial_obj,_ready),HX_("_ready",a4,e7,a1,e2)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxPieDial_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxPieDial_obj_sMemberFields[] = {
	HX_("radius",52,d0,f6,b0),
	HX_("slices",e1,03,04,70),
	HX_("_amount",77,23,7a,43),
	HX_("_dialColor",54,27,57,05),
	HX_("_backgroundColor",16,91,26,f8),
	HX_("_clockwise",b3,f9,41,98),
	HX_("_dirty",53,97,b7,d5),
	HX_("_ready",a4,e7,a1,e2),
	HX_("set_amount",15,20,08,c9),
	HX_("redraw",37,e5,97,fe),
	::String(null()) };

::hx::Class FlxPieDial_obj::__mClass;

void FlxPieDial_obj::__register()
{
	FlxPieDial_obj _hx_dummy;
	FlxPieDial_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.display.FlxPieDial",cf,32,38,54);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxPieDial_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxPieDial_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxPieDial_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxPieDial_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace display
