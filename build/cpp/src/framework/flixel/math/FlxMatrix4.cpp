// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_framework_flixel_math_FlxMatrix4
#include <framework/flixel/math/FlxMatrix4.h>
#endif
#ifndef INCLUDED_framework_flixel_math_FlxVector3
#include <framework/flixel/math/FlxVector3.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_57327cbcb6ab34cc_14_new,"framework.flixel.math.FlxMatrix4","new",0xeb9768d7,"framework.flixel.math.FlxMatrix4.new","framework/flixel/math/FlxMatrix4.hx",14,0x36ba8bf8)
HX_LOCAL_STACK_FRAME(_hx_pos_57327cbcb6ab34cc_18_identity,"framework.flixel.math.FlxMatrix4","identity",0xee5c9d67,"framework.flixel.math.FlxMatrix4.identity","framework/flixel/math/FlxMatrix4.hx",18,0x36ba8bf8)
HX_LOCAL_STACK_FRAME(_hx_pos_57327cbcb6ab34cc_23_setTo,"framework.flixel.math.FlxMatrix4","setTo",0x6fe375f4,"framework.flixel.math.FlxMatrix4.setTo","framework/flixel/math/FlxMatrix4.hx",23,0x36ba8bf8)
HX_LOCAL_STACK_FRAME(_hx_pos_57327cbcb6ab34cc_40_multiply,"framework.flixel.math.FlxMatrix4","multiply",0xcfba3a4d,"framework.flixel.math.FlxMatrix4.multiply","framework/flixel/math/FlxMatrix4.hx",40,0x36ba8bf8)
HX_LOCAL_STACK_FRAME(_hx_pos_57327cbcb6ab34cc_60_setLookAtLH,"framework.flixel.math.FlxMatrix4","setLookAtLH",0x4d171967,"framework.flixel.math.FlxMatrix4.setLookAtLH","framework/flixel/math/FlxMatrix4.hx",60,0x36ba8bf8)
HX_LOCAL_STACK_FRAME(_hx_pos_57327cbcb6ab34cc_79_setPerspectiveFovLH,"framework.flixel.math.FlxMatrix4","setPerspectiveFovLH",0x972361e6,"framework.flixel.math.FlxMatrix4.setPerspectiveFovLH","framework/flixel/math/FlxMatrix4.hx",79,0x36ba8bf8)
HX_LOCAL_STACK_FRAME(_hx_pos_57327cbcb6ab34cc_91_transformPoint,"framework.flixel.math.FlxMatrix4","transformPoint",0x1bc12c2d,"framework.flixel.math.FlxMatrix4.transformPoint","framework/flixel/math/FlxMatrix4.hx",91,0x36ba8bf8)
namespace framework{
namespace flixel{
namespace math{

void FlxMatrix4_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_57327cbcb6ab34cc_14_new)
HXDLIN(  14)		this->identity();
            	}

Dynamic FlxMatrix4_obj::__CreateEmpty() { return new FlxMatrix4_obj; }

void *FlxMatrix4_obj::_hx_vtable = 0;

Dynamic FlxMatrix4_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxMatrix4_obj > _hx_result = new FlxMatrix4_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxMatrix4_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x601fdb43;
}

 ::framework::flixel::math::FlxMatrix4 FlxMatrix4_obj::identity(){
            	HX_STACKFRAME(&_hx_pos_57327cbcb6ab34cc_18_identity)
HXDLIN(  18)		return this->setTo(( (Float)(1) ),( (Float)(0) ),( (Float)(0) ),( (Float)(0) ),( (Float)(0) ),( (Float)(1) ),( (Float)(0) ),( (Float)(0) ),( (Float)(0) ),( (Float)(0) ),( (Float)(1) ),( (Float)(0) ),( (Float)(0) ),( (Float)(0) ),( (Float)(0) ),( (Float)(1) ));
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxMatrix4_obj,identity,return )

 ::framework::flixel::math::FlxMatrix4 FlxMatrix4_obj::setTo(Float m00,Float m01,Float m02,Float m03,Float m10,Float m11,Float m12,Float m13,Float m20,Float m21,Float m22,Float m23,Float m30,Float m31,Float m32,Float m33){
            	HX_STACKFRAME(&_hx_pos_57327cbcb6ab34cc_23_setTo)
HXLINE(  24)		this->m00 = m00;
HXDLIN(  24)		this->m01 = m01;
HXDLIN(  24)		this->m02 = m02;
HXDLIN(  24)		this->m03 = m03;
HXLINE(  25)		this->m10 = m10;
HXDLIN(  25)		this->m11 = m11;
HXDLIN(  25)		this->m12 = m12;
HXDLIN(  25)		this->m13 = m13;
HXLINE(  26)		this->m20 = m20;
HXDLIN(  26)		this->m21 = m21;
HXDLIN(  26)		this->m22 = m22;
HXDLIN(  26)		this->m23 = m23;
HXLINE(  27)		this->m30 = m30;
HXDLIN(  27)		this->m31 = m31;
HXDLIN(  27)		this->m32 = m32;
HXDLIN(  27)		this->m33 = m33;
HXLINE(  28)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC16(FlxMatrix4_obj,setTo,return )

 ::framework::flixel::math::FlxMatrix4 FlxMatrix4_obj::multiply( ::framework::flixel::math::FlxMatrix4 left, ::framework::flixel::math::FlxMatrix4 right){
            	HX_STACKFRAME(&_hx_pos_57327cbcb6ab34cc_40_multiply)
HXDLIN(  40)		return this->setTo(((((left->m00 * right->m00) + (left->m01 * right->m10)) + (left->m02 * right->m20)) + (left->m03 * right->m30)),((((left->m00 * right->m01) + (left->m01 * right->m11)) + (left->m02 * right->m21)) + (left->m03 * right->m31)),((((left->m00 * right->m02) + (left->m01 * right->m12)) + (left->m02 * right->m22)) + (left->m03 * right->m32)),((((left->m00 * right->m03) + (left->m01 * right->m13)) + (left->m02 * right->m23)) + (left->m03 * right->m33)),((((left->m10 * right->m00) + (left->m11 * right->m10)) + (left->m12 * right->m20)) + (left->m13 * right->m30)),((((left->m10 * right->m01) + (left->m11 * right->m11)) + (left->m12 * right->m21)) + (left->m13 * right->m31)),((((left->m10 * right->m02) + (left->m11 * right->m12)) + (left->m12 * right->m22)) + (left->m13 * right->m32)),((((left->m10 * right->m03) + (left->m11 * right->m13)) + (left->m12 * right->m23)) + (left->m13 * right->m33)),((((left->m20 * right->m00) + (left->m21 * right->m10)) + (left->m22 * right->m20)) + (left->m23 * right->m30)),((((left->m20 * right->m01) + (left->m21 * right->m11)) + (left->m22 * right->m21)) + (left->m23 * right->m31)),((((left->m20 * right->m02) + (left->m21 * right->m12)) + (left->m22 * right->m22)) + (left->m23 * right->m32)),((((left->m20 * right->m03) + (left->m21 * right->m13)) + (left->m22 * right->m23)) + (left->m23 * right->m33)),((((left->m30 * right->m00) + (left->m31 * right->m10)) + (left->m32 * right->m20)) + (left->m33 * right->m30)),((((left->m30 * right->m01) + (left->m31 * right->m11)) + (left->m32 * right->m21)) + (left->m33 * right->m31)),((((left->m30 * right->m02) + (left->m31 * right->m12)) + (left->m32 * right->m22)) + (left->m33 * right->m32)),((((left->m30 * right->m03) + (left->m31 * right->m13)) + (left->m32 * right->m23)) + (left->m33 * right->m33)));
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxMatrix4_obj,multiply,return )

 ::framework::flixel::math::FlxMatrix4 FlxMatrix4_obj::setLookAtLH( ::framework::flixel::math::FlxVector3 eye, ::framework::flixel::math::FlxVector3 target, ::framework::flixel::math::FlxVector3 up){
            	HX_GC_STACKFRAME(&_hx_pos_57327cbcb6ab34cc_60_setLookAtLH)
HXLINE(  61)		 ::framework::flixel::math::FlxVector3 forward = target->clone()->subtract(eye)->normalize();
HXLINE(  62)		if ((::Math_obj::sqrt((((forward->x * forward->x) + (forward->y * forward->y)) + (forward->z * forward->z))) < ((Float)1e-12))) {
HXLINE(  62)			forward->set(( (Float)(0) ),( (Float)(0) ),( (Float)(1) ));
            		}
HXLINE(  64)		 ::framework::flixel::math::FlxVector3 right =  ::framework::flixel::math::FlxVector3_obj::__alloc( HX_CTX ,null(),null(),null())->cross(up,forward)->normalize();
HXLINE(  65)		if ((::Math_obj::sqrt((((right->x * right->x) + (right->y * right->y)) + (right->z * right->z))) < ((Float)1e-12))) {
HXLINE(  66)			 ::framework::flixel::math::FlxVector3 fallbackUp;
HXDLIN(  66)			if ((::Math_obj::abs(forward->y) > ((Float)0.99))) {
HXLINE(  66)				fallbackUp =  ::framework::flixel::math::FlxVector3_obj::__alloc( HX_CTX ,0,0,1);
            			}
            			else {
HXLINE(  66)				fallbackUp =  ::framework::flixel::math::FlxVector3_obj::__alloc( HX_CTX ,0,1,0);
            			}
HXLINE(  67)			right->cross(fallbackUp,forward)->normalize();
            		}
HXLINE(  69)		 ::framework::flixel::math::FlxVector3 correctedUp =  ::framework::flixel::math::FlxVector3_obj::__alloc( HX_CTX ,null(),null(),null())->cross(forward,right)->normalize();
HXLINE(  72)		Float right1 = right->x;
HXDLIN(  72)		Float correctedUp1 = correctedUp->x;
HXDLIN(  72)		Float forward1 = forward->x;
HXLINE(  73)		Float right2 = right->y;
HXDLIN(  73)		Float correctedUp2 = correctedUp->y;
HXDLIN(  73)		Float forward2 = forward->y;
HXLINE(  74)		Float right3 = right->z;
HXDLIN(  74)		Float correctedUp3 = correctedUp->z;
HXDLIN(  74)		Float forward3 = forward->z;
HXLINE(  75)		Float _hx_tmp = -(right->dot(eye));
HXDLIN(  75)		Float _hx_tmp1 = -(correctedUp->dot(eye));
HXLINE(  71)		return this->setTo(right1,correctedUp1,forward1,( (Float)(0) ),right2,correctedUp2,forward2,( (Float)(0) ),right3,correctedUp3,forward3,( (Float)(0) ),_hx_tmp,_hx_tmp1,-(forward->dot(eye)),( (Float)(1) ));
            	}


HX_DEFINE_DYNAMIC_FUNC3(FlxMatrix4_obj,setLookAtLH,return )

 ::framework::flixel::math::FlxMatrix4 FlxMatrix4_obj::setPerspectiveFovLH(Float fovDegrees,Float aspect,Float _hx_near,Float _hx_far){
            	HX_STACKFRAME(&_hx_pos_57327cbcb6ab34cc_79_setPerspectiveFovLH)
HXLINE(  80)		bool _hx_tmp;
HXDLIN(  80)		bool _hx_tmp1;
HXDLIN(  80)		bool _hx_tmp2;
HXDLIN(  80)		bool _hx_tmp3;
HXDLIN(  80)		bool _hx_tmp4;
HXDLIN(  80)		bool _hx_tmp5;
HXDLIN(  80)		bool _hx_tmp6;
HXDLIN(  80)		bool _hx_tmp7;
HXDLIN(  80)		if (::Math_obj::isFinite(fovDegrees)) {
HXLINE(  80)			_hx_tmp7 = (fovDegrees <= 0);
            		}
            		else {
HXLINE(  80)			_hx_tmp7 = true;
            		}
HXDLIN(  80)		if (!(_hx_tmp7)) {
HXLINE(  80)			_hx_tmp6 = (fovDegrees >= 180);
            		}
            		else {
HXLINE(  80)			_hx_tmp6 = true;
            		}
HXDLIN(  80)		if (!(_hx_tmp6)) {
HXLINE(  80)			_hx_tmp5 = !(::Math_obj::isFinite(aspect));
            		}
            		else {
HXLINE(  80)			_hx_tmp5 = true;
            		}
HXDLIN(  80)		if (!(_hx_tmp5)) {
HXLINE(  80)			_hx_tmp4 = (aspect <= 0);
            		}
            		else {
HXLINE(  80)			_hx_tmp4 = true;
            		}
HXDLIN(  80)		if (!(_hx_tmp4)) {
HXLINE(  80)			_hx_tmp3 = !(::Math_obj::isFinite(_hx_near));
            		}
            		else {
HXLINE(  80)			_hx_tmp3 = true;
            		}
HXDLIN(  80)		if (!(_hx_tmp3)) {
HXLINE(  80)			_hx_tmp2 = (_hx_near <= 0);
            		}
            		else {
HXLINE(  80)			_hx_tmp2 = true;
            		}
HXDLIN(  80)		if (!(_hx_tmp2)) {
HXLINE(  80)			_hx_tmp1 = !(::Math_obj::isFinite(_hx_far));
            		}
            		else {
HXLINE(  80)			_hx_tmp1 = true;
            		}
HXDLIN(  80)		if (!(_hx_tmp1)) {
HXLINE(  80)			_hx_tmp = (_hx_far <= _hx_near);
            		}
            		else {
HXLINE(  80)			_hx_tmp = true;
            		}
HXDLIN(  80)		if (_hx_tmp) {
HXLINE(  82)			return this->identity();
            		}
HXLINE(  84)		Float yScale = (( (Float)(1) ) / ::Math_obj::tan(((fovDegrees * ::Math_obj::PI) / ( (Float)(360) ))));
HXLINE(  86)		Float range = (_hx_far / (_hx_far - _hx_near));
HXLINE(  87)		return this->setTo((yScale / aspect),( (Float)(0) ),( (Float)(0) ),( (Float)(0) ),( (Float)(0) ),yScale,( (Float)(0) ),( (Float)(0) ),( (Float)(0) ),( (Float)(0) ),range,( (Float)(1) ),( (Float)(0) ),( (Float)(0) ),(-(_hx_near) * range),( (Float)(0) ));
            	}


HX_DEFINE_DYNAMIC_FUNC4(FlxMatrix4_obj,setPerspectiveFovLH,return )

 ::framework::flixel::math::FlxVector3 FlxMatrix4_obj::transformPoint( ::framework::flixel::math::FlxVector3 point, ::framework::flixel::math::FlxVector3 result){
            	HX_GC_STACKFRAME(&_hx_pos_57327cbcb6ab34cc_91_transformPoint)
HXLINE(  92)		 ::framework::flixel::math::FlxVector3 output;
HXDLIN(  92)		if (::hx::IsNull( result )) {
HXLINE(  92)			output =  ::framework::flixel::math::FlxVector3_obj::__alloc( HX_CTX ,null(),null(),null());
            		}
            		else {
HXLINE(  92)			output = result;
            		}
HXLINE(  93)		Float x = ((((point->x * this->m00) + (point->y * this->m10)) + (point->z * this->m20)) + this->m30);
HXLINE(  94)		Float y = ((((point->x * this->m01) + (point->y * this->m11)) + (point->z * this->m21)) + this->m31);
HXLINE(  95)		Float z = ((((point->x * this->m02) + (point->y * this->m12)) + (point->z * this->m22)) + this->m32);
HXLINE(  96)		Float w = ((((point->x * this->m03) + (point->y * this->m13)) + (point->z * this->m23)) + this->m33);
HXLINE(  97)		if ((::Math_obj::abs(w) > ((Float)1e-12))) {
HXLINE(  97)			return output->set((x / w),(y / w),(z / w));
            		}
HXLINE(  98)		return output->set(x,y,z);
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxMatrix4_obj,transformPoint,return )


::hx::ObjectPtr< FlxMatrix4_obj > FlxMatrix4_obj::__new() {
	::hx::ObjectPtr< FlxMatrix4_obj > __this = new FlxMatrix4_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxMatrix4_obj > FlxMatrix4_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxMatrix4_obj *__this = (FlxMatrix4_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxMatrix4_obj), false, "framework.flixel.math.FlxMatrix4"));
	*(void **)__this = FlxMatrix4_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

FlxMatrix4_obj::FlxMatrix4_obj()
{
}

::hx::Val FlxMatrix4_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"m00") ) { return ::hx::Val( m00 ); }
		if (HX_FIELD_EQ(inName,"m01") ) { return ::hx::Val( m01 ); }
		if (HX_FIELD_EQ(inName,"m02") ) { return ::hx::Val( m02 ); }
		if (HX_FIELD_EQ(inName,"m03") ) { return ::hx::Val( m03 ); }
		if (HX_FIELD_EQ(inName,"m10") ) { return ::hx::Val( m10 ); }
		if (HX_FIELD_EQ(inName,"m11") ) { return ::hx::Val( m11 ); }
		if (HX_FIELD_EQ(inName,"m12") ) { return ::hx::Val( m12 ); }
		if (HX_FIELD_EQ(inName,"m13") ) { return ::hx::Val( m13 ); }
		if (HX_FIELD_EQ(inName,"m20") ) { return ::hx::Val( m20 ); }
		if (HX_FIELD_EQ(inName,"m21") ) { return ::hx::Val( m21 ); }
		if (HX_FIELD_EQ(inName,"m22") ) { return ::hx::Val( m22 ); }
		if (HX_FIELD_EQ(inName,"m23") ) { return ::hx::Val( m23 ); }
		if (HX_FIELD_EQ(inName,"m30") ) { return ::hx::Val( m30 ); }
		if (HX_FIELD_EQ(inName,"m31") ) { return ::hx::Val( m31 ); }
		if (HX_FIELD_EQ(inName,"m32") ) { return ::hx::Val( m32 ); }
		if (HX_FIELD_EQ(inName,"m33") ) { return ::hx::Val( m33 ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"setTo") ) { return ::hx::Val( setTo_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"identity") ) { return ::hx::Val( identity_dyn() ); }
		if (HX_FIELD_EQ(inName,"multiply") ) { return ::hx::Val( multiply_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"setLookAtLH") ) { return ::hx::Val( setLookAtLH_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"transformPoint") ) { return ::hx::Val( transformPoint_dyn() ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"setPerspectiveFovLH") ) { return ::hx::Val( setPerspectiveFovLH_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxMatrix4_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"m00") ) { m00=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"m01") ) { m01=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"m02") ) { m02=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"m03") ) { m03=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"m10") ) { m10=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"m11") ) { m11=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"m12") ) { m12=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"m13") ) { m13=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"m20") ) { m20=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"m21") ) { m21=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"m22") ) { m22=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"m23") ) { m23=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"m30") ) { m30=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"m31") ) { m31=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"m32") ) { m32=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"m33") ) { m33=inValue.Cast< Float >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxMatrix4_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("m00",ad,df,52,00));
	outFields->push(HX_("m01",ae,df,52,00));
	outFields->push(HX_("m02",af,df,52,00));
	outFields->push(HX_("m03",b0,df,52,00));
	outFields->push(HX_("m10",8c,e0,52,00));
	outFields->push(HX_("m11",8d,e0,52,00));
	outFields->push(HX_("m12",8e,e0,52,00));
	outFields->push(HX_("m13",8f,e0,52,00));
	outFields->push(HX_("m20",6b,e1,52,00));
	outFields->push(HX_("m21",6c,e1,52,00));
	outFields->push(HX_("m22",6d,e1,52,00));
	outFields->push(HX_("m23",6e,e1,52,00));
	outFields->push(HX_("m30",4a,e2,52,00));
	outFields->push(HX_("m31",4b,e2,52,00));
	outFields->push(HX_("m32",4c,e2,52,00));
	outFields->push(HX_("m33",4d,e2,52,00));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxMatrix4_obj_sMemberStorageInfo[] = {
	{::hx::fsFloat,(int)offsetof(FlxMatrix4_obj,m00),HX_("m00",ad,df,52,00)},
	{::hx::fsFloat,(int)offsetof(FlxMatrix4_obj,m01),HX_("m01",ae,df,52,00)},
	{::hx::fsFloat,(int)offsetof(FlxMatrix4_obj,m02),HX_("m02",af,df,52,00)},
	{::hx::fsFloat,(int)offsetof(FlxMatrix4_obj,m03),HX_("m03",b0,df,52,00)},
	{::hx::fsFloat,(int)offsetof(FlxMatrix4_obj,m10),HX_("m10",8c,e0,52,00)},
	{::hx::fsFloat,(int)offsetof(FlxMatrix4_obj,m11),HX_("m11",8d,e0,52,00)},
	{::hx::fsFloat,(int)offsetof(FlxMatrix4_obj,m12),HX_("m12",8e,e0,52,00)},
	{::hx::fsFloat,(int)offsetof(FlxMatrix4_obj,m13),HX_("m13",8f,e0,52,00)},
	{::hx::fsFloat,(int)offsetof(FlxMatrix4_obj,m20),HX_("m20",6b,e1,52,00)},
	{::hx::fsFloat,(int)offsetof(FlxMatrix4_obj,m21),HX_("m21",6c,e1,52,00)},
	{::hx::fsFloat,(int)offsetof(FlxMatrix4_obj,m22),HX_("m22",6d,e1,52,00)},
	{::hx::fsFloat,(int)offsetof(FlxMatrix4_obj,m23),HX_("m23",6e,e1,52,00)},
	{::hx::fsFloat,(int)offsetof(FlxMatrix4_obj,m30),HX_("m30",4a,e2,52,00)},
	{::hx::fsFloat,(int)offsetof(FlxMatrix4_obj,m31),HX_("m31",4b,e2,52,00)},
	{::hx::fsFloat,(int)offsetof(FlxMatrix4_obj,m32),HX_("m32",4c,e2,52,00)},
	{::hx::fsFloat,(int)offsetof(FlxMatrix4_obj,m33),HX_("m33",4d,e2,52,00)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxMatrix4_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxMatrix4_obj_sMemberFields[] = {
	HX_("m00",ad,df,52,00),
	HX_("m01",ae,df,52,00),
	HX_("m02",af,df,52,00),
	HX_("m03",b0,df,52,00),
	HX_("m10",8c,e0,52,00),
	HX_("m11",8d,e0,52,00),
	HX_("m12",8e,e0,52,00),
	HX_("m13",8f,e0,52,00),
	HX_("m20",6b,e1,52,00),
	HX_("m21",6c,e1,52,00),
	HX_("m22",6d,e1,52,00),
	HX_("m23",6e,e1,52,00),
	HX_("m30",4a,e2,52,00),
	HX_("m31",4b,e2,52,00),
	HX_("m32",4c,e2,52,00),
	HX_("m33",4d,e2,52,00),
	HX_("identity",3e,45,2f,b9),
	HX_("setTo",bd,91,2f,7a),
	HX_("multiply",24,e2,8c,9a),
	HX_("setLookAtLH",f0,b1,43,82),
	HX_("setPerspectiveFovLH",6f,2b,d9,11),
	HX_("transformPoint",44,cf,11,3d),
	::String(null()) };

::hx::Class FlxMatrix4_obj::__mClass;

void FlxMatrix4_obj::__register()
{
	FlxMatrix4_obj _hx_dummy;
	FlxMatrix4_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.math.FlxMatrix4",65,b1,b6,a5);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxMatrix4_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxMatrix4_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxMatrix4_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxMatrix4_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace framework
} // end namespace flixel
} // end namespace math
