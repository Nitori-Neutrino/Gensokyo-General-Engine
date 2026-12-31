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
#ifndef INCLUDED_Reflect
#include <Reflect.h>
#endif
#ifndef INCLUDED_Std
#include <Std.h>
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
#ifndef INCLUDED_gge_framework_flixel_display_shape_FlxShapeCircle
#include <gge/framework/flixel/display/shape/FlxShapeCircle.h>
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

HX_DEFINE_STACK_FRAME(_hx_pos_5b32b0a134aeefa5_11_new,"gge.framework.flixel.display.shape.FlxShapeCircle","new",0x8c8ed423,"gge.framework.flixel.display.shape.FlxShapeCircle.new","gge/framework/flixel/display/shape/FlxShapeCircle.hx",11,0xc5a3378c)
HX_LOCAL_STACK_FRAME(_hx_pos_5b32b0a134aeefa5_35_set_radius,"gge.framework.flixel.display.shape.FlxShapeCircle","set_radius",0x0ee4292c,"gge.framework.flixel.display.shape.FlxShapeCircle.set_radius","gge/framework/flixel/display/shape/FlxShapeCircle.hx",35,0xc5a3378c)
HX_LOCAL_STACK_FRAME(_hx_pos_5b32b0a134aeefa5_43_set_thickness,"gge.framework.flixel.display.shape.FlxShapeCircle","set_thickness",0x69791cda,"gge.framework.flixel.display.shape.FlxShapeCircle.set_thickness","gge/framework/flixel/display/shape/FlxShapeCircle.hx",43,0xc5a3378c)
HX_LOCAL_STACK_FRAME(_hx_pos_5b32b0a134aeefa5_51_set_fillColor,"gge.framework.flixel.display.shape.FlxShapeCircle","set_fillColor",0x2815c346,"gge.framework.flixel.display.shape.FlxShapeCircle.set_fillColor","gge/framework/flixel/display/shape/FlxShapeCircle.hx",51,0xc5a3378c)
HX_LOCAL_STACK_FRAME(_hx_pos_5b32b0a134aeefa5_60_redraw,"gge.framework.flixel.display.shape.FlxShapeCircle","redraw",0x05c55d54,"gge.framework.flixel.display.shape.FlxShapeCircle.redraw","gge/framework/flixel/display/shape/FlxShapeCircle.hx",60,0xc5a3378c)
namespace gge{
namespace framework{
namespace flixel{
namespace display{
namespace shape{

void FlxShapeCircle_obj::__construct(::hx::Null< Float >  __o_X,::hx::Null< Float >  __o_Y,::hx::Null< Float >  __o_Radius, ::Dynamic Options, ::Dynamic __o_Color){
            		Float X = __o_X.Default(0);
            		Float Y = __o_Y.Default(0);
            		Float Radius = __o_Radius.Default(100);
            		 ::Dynamic Color = __o_Color;
            		if (::hx::IsNull(__o_Color)) Color = -1;
            	HX_STACKFRAME(&_hx_pos_5b32b0a134aeefa5_11_new)
HXLINE(  20)		this->_ready = false;
HXLINE(  18)		this->fillColor = -1;
HXLINE(  15)		this->thickness = ((Float)0);
HXLINE(  23)		super::__construct(X,Y,null());
HXLINE(  25)		if (::hx::IsNotNull( Options )) {
HXLINE(  26)			 ::Dynamic value = ::Reflect_obj::field(Options,HX_("thickness",74,f1,66,5a));
HXLINE(  27)			if (::hx::IsNotNull( value )) {
HXLINE(  27)				this->set_thickness(( (Float)(value) ));
            			}
            		}
HXLINE(  29)		Float _hx_tmp;
HXDLIN(  29)		if (::Math_obj::isFinite(Radius)) {
HXLINE(  29)			_hx_tmp = Radius;
            		}
            		else {
HXLINE(  29)			_hx_tmp = ( (Float)(1) );
            		}
HXDLIN(  29)		this->set_radius(::Std_obj::_hx_int(::Math_obj::max(( (Float)(1) ),_hx_tmp)));
HXLINE(  30)		this->set_fillColor(( (int)(Color) ));
HXLINE(  31)		this->_ready = true;
HXLINE(  32)		this->redraw();
            	}

Dynamic FlxShapeCircle_obj::__CreateEmpty() { return new FlxShapeCircle_obj; }

void *FlxShapeCircle_obj::_hx_vtable = 0;

Dynamic FlxShapeCircle_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxShapeCircle_obj > _hx_result = new FlxShapeCircle_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3],inArgs[4]);
	return _hx_result;
}

bool FlxShapeCircle_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x2b0e8871) {
		if (inClassId<=(int)0x0b042b97) {
			return inClassId==(int)0x00000001 || inClassId==(int)0x0b042b97;
		} else {
			return inClassId==(int)0x2b0e8871;
		}
	} else {
		return inClassId==(int)0x2c0acefe || inClassId==(int)0x41bd2b9c;
	}
}

int FlxShapeCircle_obj::set_radius(int value){
            	HX_STACKFRAME(&_hx_pos_5b32b0a134aeefa5_35_set_radius)
HXLINE(  36)		int next;
HXDLIN(  36)		if ((value < 1)) {
HXLINE(  36)			next = 1;
            		}
            		else {
HXLINE(  36)			next = value;
            		}
HXLINE(  37)		if ((next == this->radius)) {
HXLINE(  37)			return this->radius;
            		}
HXLINE(  38)		this->radius = next;
HXLINE(  39)		if (this->_ready) {
HXLINE(  39)			this->redraw();
            		}
HXLINE(  40)		return this->radius;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxShapeCircle_obj,set_radius,return )

Float FlxShapeCircle_obj::set_thickness(Float value){
            	HX_STACKFRAME(&_hx_pos_5b32b0a134aeefa5_43_set_thickness)
HXLINE(  44)		Float next;
HXDLIN(  44)		bool next1;
HXDLIN(  44)		if (::Math_obj::isFinite(value)) {
HXLINE(  44)			next1 = (value > 0);
            		}
            		else {
HXLINE(  44)			next1 = false;
            		}
HXDLIN(  44)		if (next1) {
HXLINE(  44)			next = value;
            		}
            		else {
HXLINE(  44)			next = ( (Float)(0) );
            		}
HXLINE(  45)		if ((next == this->thickness)) {
HXLINE(  45)			return this->thickness;
            		}
HXLINE(  46)		this->thickness = next;
HXLINE(  47)		if (this->_ready) {
HXLINE(  47)			this->redraw();
            		}
HXLINE(  48)		return this->thickness;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxShapeCircle_obj,set_thickness,return )

int FlxShapeCircle_obj::set_fillColor(int value){
            	HX_STACKFRAME(&_hx_pos_5b32b0a134aeefa5_51_set_fillColor)
HXLINE(  52)		if ((this->fillColor == value)) {
HXLINE(  52)			return this->fillColor;
            		}
HXLINE(  53)		this->fillColor = value;
HXLINE(  54)		this->set_color(value);
HXLINE(  55)		if (this->_ready) {
HXLINE(  55)			this->redraw();
            		}
HXLINE(  56)		return this->fillColor;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxShapeCircle_obj,set_fillColor,return )

void FlxShapeCircle_obj::redraw(){
            	HX_STACKFRAME(&_hx_pos_5b32b0a134aeefa5_60_redraw)
HXLINE(  61)		int size = ((this->radius * 2) + 2);
HXLINE(  63)		bool _hx_tmp;
HXDLIN(  63)		bool _hx_tmp1;
HXDLIN(  63)		 ::gge::engine::graphic::BitmapData _hx_tmp2;
HXDLIN(  63)		if (::hx::IsNull( this->_graphic )) {
HXLINE(  63)			_hx_tmp2 = null();
            		}
            		else {
HXLINE(  63)			_hx_tmp2 = this->_graphic->bitmap;
            		}
HXDLIN(  63)		if (::hx::IsNotNull( _hx_tmp2 )) {
HXLINE(  63)			 ::gge::engine::graphic::BitmapData _this;
HXDLIN(  63)			if (::hx::IsNull( this->_graphic )) {
HXLINE(  63)				_this = null();
            			}
            			else {
HXLINE(  63)				_this = this->_graphic->bitmap;
            			}
HXDLIN(  63)			int _hx_tmp3;
HXDLIN(  63)			if ((( (int)(_this->get_handle()) ) == 0)) {
HXLINE(  63)				_hx_tmp3 = 0;
            			}
            			else {
HXLINE(  63)				_hx_tmp3 = abiBitmapDataGetWidth(_this->get_handle());
            			}
HXDLIN(  63)			_hx_tmp1 = (_hx_tmp3 != size);
            		}
            		else {
HXLINE(  63)			_hx_tmp1 = true;
            		}
HXDLIN(  63)		if (!(_hx_tmp1)) {
HXLINE(  63)			 ::gge::engine::graphic::BitmapData _this1;
HXDLIN(  63)			if (::hx::IsNull( this->_graphic )) {
HXLINE(  63)				_this1 = null();
            			}
            			else {
HXLINE(  63)				_this1 = this->_graphic->bitmap;
            			}
HXDLIN(  63)			int _hx_tmp4;
HXDLIN(  63)			if ((( (int)(_this1->get_handle()) ) == 0)) {
HXLINE(  63)				_hx_tmp4 = 0;
            			}
            			else {
HXLINE(  63)				_hx_tmp4 = abiBitmapDataGetHeight(_this1->get_handle());
            			}
HXDLIN(  63)			_hx_tmp = (_hx_tmp4 != size);
            		}
            		else {
HXLINE(  63)			_hx_tmp = true;
            		}
HXDLIN(  63)		if (_hx_tmp) {
HXLINE(  64)			this->makeGraphic(size,size,0,null(),null());
            		}
HXLINE(  67)		 ::gge::engine::graphic::BitmapData pixels;
HXDLIN(  67)		if (::hx::IsNull( this->_graphic )) {
HXLINE(  67)			pixels = null();
            		}
            		else {
HXLINE(  67)			pixels = this->_graphic->bitmap;
            		}
HXLINE(  68)		if (::hx::IsNull( pixels )) {
HXLINE(  68)			return;
            		}
HXLINE(  70)		 ::haxe::io::Bytes bytes = ::haxe::io::Bytes_obj::alloc(((size * size) * 4));
HXLINE(  71)		bytes->fill(0,bytes->length,0);
HXLINE(  72)		Float center = (this->radius + ((Float)1.0));
HXLINE(  73)		int outer = (this->radius * this->radius);
HXLINE(  74)		Float innerRadius;
HXDLIN(  74)		if ((this->thickness > 0)) {
HXLINE(  74)			innerRadius = ::Math_obj::max(( (Float)(0) ),(( (Float)(this->radius) ) - this->thickness));
            		}
            		else {
HXLINE(  74)			innerRadius = ( (Float)(0) );
            		}
HXLINE(  75)		Float inner = (innerRadius * innerRadius);
HXLINE(  76)		int blue = (this->fillColor & 255);
HXLINE(  77)		int green = (::hx::UShr(this->fillColor,8) & 255);
HXLINE(  78)		int red = (::hx::UShr(this->fillColor,16) & 255);
HXLINE(  79)		int alpha = (::hx::UShr(this->fillColor,24) & 255);
HXLINE(  81)		{
HXLINE(  81)			int _g = 0;
HXDLIN(  81)			while((_g < size)){
HXLINE(  81)				_g = (_g + 1);
HXDLIN(  81)				int py = (_g - 1);
HXLINE(  82)				Float dy = ((py + ((Float)0.5)) - center);
HXLINE(  83)				int rowOffset = ((py * size) * 4);
HXLINE(  84)				{
HXLINE(  84)					int _g1 = 0;
HXDLIN(  84)					while((_g1 < size)){
HXLINE(  84)						_g1 = (_g1 + 1);
HXDLIN(  84)						int px = (_g1 - 1);
HXLINE(  85)						Float dx = ((px + ((Float)0.5)) - center);
HXLINE(  86)						Float distance = ((dx * dx) + (dy * dy));
HXLINE(  87)						if ((distance > outer)) {
HXLINE(  87)							continue;
            						}
HXLINE(  88)						bool _hx_tmp5;
HXDLIN(  88)						if ((inner > 0)) {
HXLINE(  88)							_hx_tmp5 = (distance < inner);
            						}
            						else {
HXLINE(  88)							_hx_tmp5 = false;
            						}
HXDLIN(  88)						if (_hx_tmp5) {
HXLINE(  88)							continue;
            						}
HXLINE(  90)						int offset = (rowOffset + (px * 4));
HXLINE(  91)						bytes->b[offset] = ( (unsigned char)(blue) );
HXLINE(  92)						bytes->b[(offset + 1)] = ( (unsigned char)(green) );
HXLINE(  93)						bytes->b[(offset + 2)] = ( (unsigned char)(red) );
HXLINE(  94)						bytes->b[(offset + 3)] = ( (unsigned char)(alpha) );
            					}
            				}
            			}
            		}
HXLINE(  98)		pixels->writePixels(0,0,size,size,bytes,null());
HXLINE(  99)		this->refreshTexture();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxShapeCircle_obj,redraw,(void))


::hx::ObjectPtr< FlxShapeCircle_obj > FlxShapeCircle_obj::__new(::hx::Null< Float >  __o_X,::hx::Null< Float >  __o_Y,::hx::Null< Float >  __o_Radius, ::Dynamic Options, ::Dynamic __o_Color) {
	::hx::ObjectPtr< FlxShapeCircle_obj > __this = new FlxShapeCircle_obj();
	__this->__construct(__o_X,__o_Y,__o_Radius,Options,__o_Color);
	return __this;
}

::hx::ObjectPtr< FlxShapeCircle_obj > FlxShapeCircle_obj::__alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_X,::hx::Null< Float >  __o_Y,::hx::Null< Float >  __o_Radius, ::Dynamic Options, ::Dynamic __o_Color) {
	FlxShapeCircle_obj *__this = (FlxShapeCircle_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxShapeCircle_obj), true, "gge.framework.flixel.display.shape.FlxShapeCircle"));
	*(void **)__this = FlxShapeCircle_obj::_hx_vtable;
	__this->__construct(__o_X,__o_Y,__o_Radius,Options,__o_Color);
	return __this;
}

FlxShapeCircle_obj::FlxShapeCircle_obj()
{
}

::hx::Val FlxShapeCircle_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"radius") ) { return ::hx::Val( radius ); }
		if (HX_FIELD_EQ(inName,"_ready") ) { return ::hx::Val( _ready ); }
		if (HX_FIELD_EQ(inName,"redraw") ) { return ::hx::Val( redraw_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"thickness") ) { return ::hx::Val( thickness ); }
		if (HX_FIELD_EQ(inName,"fillColor") ) { return ::hx::Val( fillColor ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"set_radius") ) { return ::hx::Val( set_radius_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"set_thickness") ) { return ::hx::Val( set_thickness_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_fillColor") ) { return ::hx::Val( set_fillColor_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxShapeCircle_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"radius") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_radius(inValue.Cast< int >()) );radius=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_ready") ) { _ready=inValue.Cast< bool >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"thickness") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_thickness(inValue.Cast< Float >()) );thickness=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"fillColor") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_fillColor(inValue.Cast< int >()) );fillColor=inValue.Cast< int >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxShapeCircle_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("radius",52,d0,f6,b0));
	outFields->push(HX_("thickness",74,f1,66,5a));
	outFields->push(HX_("fillColor",e0,97,03,19));
	outFields->push(HX_("_ready",a4,e7,a1,e2));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxShapeCircle_obj_sMemberStorageInfo[] = {
	{::hx::fsInt,(int)offsetof(FlxShapeCircle_obj,radius),HX_("radius",52,d0,f6,b0)},
	{::hx::fsFloat,(int)offsetof(FlxShapeCircle_obj,thickness),HX_("thickness",74,f1,66,5a)},
	{::hx::fsInt,(int)offsetof(FlxShapeCircle_obj,fillColor),HX_("fillColor",e0,97,03,19)},
	{::hx::fsBool,(int)offsetof(FlxShapeCircle_obj,_ready),HX_("_ready",a4,e7,a1,e2)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxShapeCircle_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxShapeCircle_obj_sMemberFields[] = {
	HX_("radius",52,d0,f6,b0),
	HX_("thickness",74,f1,66,5a),
	HX_("fillColor",e0,97,03,19),
	HX_("_ready",a4,e7,a1,e2),
	HX_("set_radius",8f,de,fb,a4),
	HX_("set_thickness",57,a7,d0,60),
	HX_("set_fillColor",c3,4d,6d,1f),
	HX_("redraw",37,e5,97,fe),
	::String(null()) };

::hx::Class FlxShapeCircle_obj::__mClass;

void FlxShapeCircle_obj::__register()
{
	FlxShapeCircle_obj _hx_dummy;
	FlxShapeCircle_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.display.shape.FlxShapeCircle",b1,86,ab,a0);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxShapeCircle_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxShapeCircle_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxShapeCircle_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxShapeCircle_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace display
} // end namespace shape
