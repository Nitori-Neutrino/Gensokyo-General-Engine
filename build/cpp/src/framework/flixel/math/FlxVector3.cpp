// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_framework_flixel_math_FlxVector3
#include <framework/flixel/math/FlxVector3.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_9a566e2d10eb2bd3_10_new,"framework.flixel.math.FlxVector3","new",0xe4e60294,"framework.flixel.math.FlxVector3.new","framework/flixel/math/FlxVector3.hx",10,0xbd0338db)
HX_LOCAL_STACK_FRAME(_hx_pos_9a566e2d10eb2bd3_13_set,"framework.flixel.math.FlxVector3","set",0xe4e9cdd6,"framework.flixel.math.FlxVector3.set","framework/flixel/math/FlxVector3.hx",13,0xbd0338db)
HX_LOCAL_STACK_FRAME(_hx_pos_9a566e2d10eb2bd3_25_clone,"framework.flixel.math.FlxVector3","clone",0x1b8d3a91,"framework.flixel.math.FlxVector3.clone","framework/flixel/math/FlxVector3.hx",25,0xbd0338db)
HX_LOCAL_STACK_FRAME(_hx_pos_9a566e2d10eb2bd3_35_subtract,"framework.flixel.math.FlxVector3","subtract",0xe4d8c660,"framework.flixel.math.FlxVector3.subtract","framework/flixel/math/FlxVector3.hx",35,0xbd0338db)
HX_LOCAL_STACK_FRAME(_hx_pos_9a566e2d10eb2bd3_42_scale,"framework.flixel.math.FlxVector3","scale",0x4bf8f5be,"framework.flixel.math.FlxVector3.scale","framework/flixel/math/FlxVector3.hx",42,0xbd0338db)
HX_LOCAL_STACK_FRAME(_hx_pos_9a566e2d10eb2bd3_50_dot,"framework.flixel.math.FlxVector3","dot",0xe4de74bd,"framework.flixel.math.FlxVector3.dot","framework/flixel/math/FlxVector3.hx",50,0xbd0338db)
HX_LOCAL_STACK_FRAME(_hx_pos_9a566e2d10eb2bd3_54_cross,"framework.flixel.math.FlxVector3","cross",0x1f8486b4,"framework.flixel.math.FlxVector3.cross","framework/flixel/math/FlxVector3.hx",54,0xbd0338db)
HX_LOCAL_STACK_FRAME(_hx_pos_9a566e2d10eb2bd3_63_normalize,"framework.flixel.math.FlxVector3","normalize",0xed4108c1,"framework.flixel.math.FlxVector3.normalize","framework/flixel/math/FlxVector3.hx",63,0xbd0338db)
HX_LOCAL_STACK_FRAME(_hx_pos_9a566e2d10eb2bd3_69_distanceTo,"framework.flixel.math.FlxVector3","distanceTo",0xb624105c,"framework.flixel.math.FlxVector3.distanceTo","framework/flixel/math/FlxVector3.hx",69,0xbd0338db)
HX_LOCAL_STACK_FRAME(_hx_pos_9a566e2d10eb2bd3_77_toString,"framework.flixel.math.FlxVector3","toString",0x253621f8,"framework.flixel.math.FlxVector3.toString","framework/flixel/math/FlxVector3.hx",77,0xbd0338db)
namespace framework{
namespace flixel{
namespace math{

void FlxVector3_obj::__construct(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y,::hx::Null< Float >  __o_z){
            		Float x = __o_x.Default(0);
            		Float y = __o_y.Default(0);
            		Float z = __o_z.Default(0);
            	HX_STACKFRAME(&_hx_pos_9a566e2d10eb2bd3_10_new)
HXDLIN(  10)		this->set(x,y,z);
            	}

Dynamic FlxVector3_obj::__CreateEmpty() { return new FlxVector3_obj; }

void *FlxVector3_obj::_hx_vtable = 0;

Dynamic FlxVector3_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxVector3_obj > _hx_result = new FlxVector3_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2]);
	return _hx_result;
}

bool FlxVector3_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x443f979c;
}

 ::framework::flixel::math::FlxVector3 FlxVector3_obj::set(Float x,Float y,Float z){
            	HX_STACKFRAME(&_hx_pos_9a566e2d10eb2bd3_13_set)
HXLINE(  14)		this->x = x;
HXLINE(  15)		this->y = y;
HXLINE(  16)		this->z = z;
HXLINE(  17)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC3(FlxVector3_obj,set,return )

 ::framework::flixel::math::FlxVector3 FlxVector3_obj::clone(){
            	HX_GC_STACKFRAME(&_hx_pos_9a566e2d10eb2bd3_25_clone)
HXDLIN(  25)		return  ::framework::flixel::math::FlxVector3_obj::__alloc( HX_CTX ,this->x,this->y,this->z);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxVector3_obj,clone,return )

 ::framework::flixel::math::FlxVector3 FlxVector3_obj::subtract( ::framework::flixel::math::FlxVector3 vector){
            	HX_STACKFRAME(&_hx_pos_9a566e2d10eb2bd3_35_subtract)
HXLINE(  36)		this->x = (this->x - vector->x);
HXLINE(  37)		this->y = (this->y - vector->y);
HXLINE(  38)		this->z = (this->z - vector->z);
HXLINE(  39)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxVector3_obj,subtract,return )

 ::framework::flixel::math::FlxVector3 FlxVector3_obj::scale(Float value){
            	HX_STACKFRAME(&_hx_pos_9a566e2d10eb2bd3_42_scale)
HXLINE(  43)		this->x = (this->x * value);
HXLINE(  44)		this->y = (this->y * value);
HXLINE(  45)		this->z = (this->z * value);
HXLINE(  46)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxVector3_obj,scale,return )

Float FlxVector3_obj::dot( ::framework::flixel::math::FlxVector3 vector){
            	HX_STACKFRAME(&_hx_pos_9a566e2d10eb2bd3_50_dot)
HXDLIN(  50)		return (((this->x * vector->x) + (this->y * vector->y)) + (this->z * vector->z));
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxVector3_obj,dot,return )

 ::framework::flixel::math::FlxVector3 FlxVector3_obj::cross( ::framework::flixel::math::FlxVector3 a, ::framework::flixel::math::FlxVector3 b){
            	HX_STACKFRAME(&_hx_pos_9a566e2d10eb2bd3_54_cross)
HXDLIN(  54)		return this->set(((a->y * b->z) - (a->z * b->y)),((a->z * b->x) - (a->x * b->z)),((a->x * b->y) - (a->y * b->x)));
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxVector3_obj,cross,return )

 ::framework::flixel::math::FlxVector3 FlxVector3_obj::normalize(){
            	HX_STACKFRAME(&_hx_pos_9a566e2d10eb2bd3_63_normalize)
HXLINE(  64)		Float magnitude = ::Math_obj::sqrt((((this->x * this->x) + (this->y * this->y)) + (this->z * this->z)));
HXLINE(  65)		bool _hx_tmp;
HXDLIN(  65)		if ((magnitude > ((Float)1e-12))) {
HXLINE(  65)			_hx_tmp = ::Math_obj::isFinite(magnitude);
            		}
            		else {
HXLINE(  65)			_hx_tmp = false;
            		}
HXDLIN(  65)		if (_hx_tmp) {
HXLINE(  65)			this->scale((( (Float)(1) ) / magnitude));
            		}
HXLINE(  66)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxVector3_obj,normalize,return )

Float FlxVector3_obj::distanceTo( ::framework::flixel::math::FlxVector3 vector){
            	HX_STACKFRAME(&_hx_pos_9a566e2d10eb2bd3_69_distanceTo)
HXLINE(  70)		Float dx = (this->x - vector->x);
HXLINE(  71)		Float dy = (this->y - vector->y);
HXLINE(  72)		Float dz = (this->z - vector->z);
HXLINE(  73)		return ::Math_obj::sqrt((((dx * dx) + (dy * dy)) + (dz * dz)));
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxVector3_obj,distanceTo,return )

::String FlxVector3_obj::toString(){
            	HX_STACKFRAME(&_hx_pos_9a566e2d10eb2bd3_77_toString)
HXDLIN(  77)		return ((((((HX_("(",28,00,00,00) + this->x) + HX_(", ",74,26,00,00)) + this->y) + HX_(", ",74,26,00,00)) + this->z) + HX_(")",29,00,00,00));
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxVector3_obj,toString,return )


::hx::ObjectPtr< FlxVector3_obj > FlxVector3_obj::__new(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y,::hx::Null< Float >  __o_z) {
	::hx::ObjectPtr< FlxVector3_obj > __this = new FlxVector3_obj();
	__this->__construct(__o_x,__o_y,__o_z);
	return __this;
}

::hx::ObjectPtr< FlxVector3_obj > FlxVector3_obj::__alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y,::hx::Null< Float >  __o_z) {
	FlxVector3_obj *__this = (FlxVector3_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxVector3_obj), false, "framework.flixel.math.FlxVector3"));
	*(void **)__this = FlxVector3_obj::_hx_vtable;
	__this->__construct(__o_x,__o_y,__o_z);
	return __this;
}

FlxVector3_obj::FlxVector3_obj()
{
}

::hx::Val FlxVector3_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 1:
		if (HX_FIELD_EQ(inName,"x") ) { return ::hx::Val( x ); }
		if (HX_FIELD_EQ(inName,"y") ) { return ::hx::Val( y ); }
		if (HX_FIELD_EQ(inName,"z") ) { return ::hx::Val( z ); }
		break;
	case 3:
		if (HX_FIELD_EQ(inName,"set") ) { return ::hx::Val( set_dyn() ); }
		if (HX_FIELD_EQ(inName,"dot") ) { return ::hx::Val( dot_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"clone") ) { return ::hx::Val( clone_dyn() ); }
		if (HX_FIELD_EQ(inName,"scale") ) { return ::hx::Val( scale_dyn() ); }
		if (HX_FIELD_EQ(inName,"cross") ) { return ::hx::Val( cross_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"subtract") ) { return ::hx::Val( subtract_dyn() ); }
		if (HX_FIELD_EQ(inName,"toString") ) { return ::hx::Val( toString_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"normalize") ) { return ::hx::Val( normalize_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"distanceTo") ) { return ::hx::Val( distanceTo_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxVector3_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 1:
		if (HX_FIELD_EQ(inName,"x") ) { x=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"y") ) { y=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"z") ) { z=inValue.Cast< Float >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxVector3_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("x",78,00,00,00));
	outFields->push(HX_("y",79,00,00,00));
	outFields->push(HX_("z",7a,00,00,00));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxVector3_obj_sMemberStorageInfo[] = {
	{::hx::fsFloat,(int)offsetof(FlxVector3_obj,x),HX_("x",78,00,00,00)},
	{::hx::fsFloat,(int)offsetof(FlxVector3_obj,y),HX_("y",79,00,00,00)},
	{::hx::fsFloat,(int)offsetof(FlxVector3_obj,z),HX_("z",7a,00,00,00)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxVector3_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxVector3_obj_sMemberFields[] = {
	HX_("x",78,00,00,00),
	HX_("y",79,00,00,00),
	HX_("z",7a,00,00,00),
	HX_("set",a2,9b,57,00),
	HX_("clone",5d,13,63,48),
	HX_("subtract",14,75,11,f8),
	HX_("scale",8a,ce,ce,78),
	HX_("dot",89,42,4c,00),
	HX_("cross",80,5f,5a,4c),
	HX_("normalize",8d,37,a1,ab),
	HX_("distanceTo",10,d4,ec,8b),
	HX_("toString",ac,d0,6e,38),
	::String(null()) };

::hx::Class FlxVector3_obj::__mClass;

void FlxVector3_obj::__register()
{
	FlxVector3_obj _hx_dummy;
	FlxVector3_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.math.FlxVector3",a2,68,ec,ec);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxVector3_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxVector3_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxVector3_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxVector3_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace framework
} // end namespace flixel
} // end namespace math
