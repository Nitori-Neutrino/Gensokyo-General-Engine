// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxMatrix4
#include <gge/framework/flixel/math/FlxMatrix4.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxVector3
#include <gge/framework/flixel/math/FlxVector3.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_e9174751429ed5a7_27_new,"gge.framework.flixel.math.FlxMatrix4","new",0xe54bffa0,"gge.framework.flixel.math.FlxMatrix4.new","gge/framework/flixel/math/FlxMatrix4.hx",27,0xbdb4b3ee)
HX_LOCAL_STACK_FRAME(_hx_pos_e9174751429ed5a7_31_identity,"gge.framework.flixel.math.FlxMatrix4","identity",0x2e03cdfe,"gge.framework.flixel.math.FlxMatrix4.identity","gge/framework/flixel/math/FlxMatrix4.hx",31,0xbdb4b3ee)
HX_LOCAL_STACK_FRAME(_hx_pos_e9174751429ed5a7_36_setTo,"gge.framework.flixel.math.FlxMatrix4","setTo",0xb10210fd,"gge.framework.flixel.math.FlxMatrix4.setTo","gge/framework/flixel/math/FlxMatrix4.hx",36,0xbdb4b3ee)
HX_LOCAL_STACK_FRAME(_hx_pos_e9174751429ed5a7_148_multiply,"gge.framework.flixel.math.FlxMatrix4","multiply",0x0f616ae4,"gge.framework.flixel.math.FlxMatrix4.multiply","gge/framework/flixel/math/FlxMatrix4.hx",148,0xbdb4b3ee)
HX_LOCAL_STACK_FRAME(_hx_pos_e9174751429ed5a7_183_setLookAtLH,"gge.framework.flixel.math.FlxMatrix4","setLookAtLH",0x2ddd2130,"gge.framework.flixel.math.FlxMatrix4.setLookAtLH","gge/framework/flixel/math/FlxMatrix4.hx",183,0xbdb4b3ee)
HX_LOCAL_STACK_FRAME(_hx_pos_e9174751429ed5a7_246_setPerspectiveFovLH,"gge.framework.flixel.math.FlxMatrix4","setPerspectiveFovLH",0xe753daaf,"gge.framework.flixel.math.FlxMatrix4.setPerspectiveFovLH","gge/framework/flixel/math/FlxMatrix4.hx",246,0xbdb4b3ee)
namespace gge{
namespace framework{
namespace flixel{
namespace math{

void FlxMatrix4_obj::__construct(){
            	HX_STACKFRAME(&_hx_pos_e9174751429ed5a7_27_new)
HXDLIN(  27)		this->identity();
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
	return inClassId==(int)0x00000001 || inClassId==(int)0x21c63d9e;
}

 ::gge::framework::flixel::math::FlxMatrix4 FlxMatrix4_obj::identity(){
            	HX_STACKFRAME(&_hx_pos_e9174751429ed5a7_31_identity)
HXDLIN(  31)		return this->setTo(( (Float)(1) ),( (Float)(0) ),( (Float)(0) ),( (Float)(0) ),( (Float)(0) ),( (Float)(1) ),( (Float)(0) ),( (Float)(0) ),( (Float)(0) ),( (Float)(0) ),( (Float)(1) ),( (Float)(0) ),( (Float)(0) ),( (Float)(0) ),( (Float)(0) ),( (Float)(1) ));
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxMatrix4_obj,identity,return )

 ::gge::framework::flixel::math::FlxMatrix4 FlxMatrix4_obj::setTo(Float m00,Float m01,Float m02,Float m03,Float m10,Float m11,Float m12,Float m13,Float m20,Float m21,Float m22,Float m23,Float m30,Float m31,Float m32,Float m33){
            	HX_STACKFRAME(&_hx_pos_e9174751429ed5a7_36_setTo)
HXLINE(  37)		this->m00 = m00;
HXDLIN(  37)		this->m01 = m01;
HXDLIN(  37)		this->m02 = m02;
HXDLIN(  37)		this->m03 = m03;
HXLINE(  38)		this->m10 = m10;
HXDLIN(  38)		this->m11 = m11;
HXDLIN(  38)		this->m12 = m12;
HXDLIN(  38)		this->m13 = m13;
HXLINE(  39)		this->m20 = m20;
HXDLIN(  39)		this->m21 = m21;
HXDLIN(  39)		this->m22 = m22;
HXDLIN(  39)		this->m23 = m23;
HXLINE(  40)		this->m30 = m30;
HXDLIN(  40)		this->m31 = m31;
HXDLIN(  40)		this->m32 = m32;
HXDLIN(  40)		this->m33 = m33;
HXLINE(  41)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC16(FlxMatrix4_obj,setTo,return )

 ::gge::framework::flixel::math::FlxMatrix4 FlxMatrix4_obj::multiply( ::gge::framework::flixel::math::FlxMatrix4 left, ::gge::framework::flixel::math::FlxMatrix4 right){
            	HX_STACKFRAME(&_hx_pos_e9174751429ed5a7_148_multiply)
HXLINE( 149)		bool _hx_tmp;
HXDLIN( 149)		if (::hx::IsNotNull( left )) {
HXLINE( 149)			_hx_tmp = ::hx::IsNull( right );
            		}
            		else {
HXLINE( 149)			_hx_tmp = true;
            		}
HXDLIN( 149)		if (_hx_tmp) {
HXLINE( 149)			return ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE( 151)		Float a00 = left->m00;
HXDLIN( 151)		Float a01 = left->m01;
HXDLIN( 151)		Float a02 = left->m02;
HXDLIN( 151)		Float a03 = left->m03;
HXLINE( 152)		Float a10 = left->m10;
HXDLIN( 152)		Float a11 = left->m11;
HXDLIN( 152)		Float a12 = left->m12;
HXDLIN( 152)		Float a13 = left->m13;
HXLINE( 153)		Float a20 = left->m20;
HXDLIN( 153)		Float a21 = left->m21;
HXDLIN( 153)		Float a22 = left->m22;
HXDLIN( 153)		Float a23 = left->m23;
HXLINE( 154)		Float a30 = left->m30;
HXDLIN( 154)		Float a31 = left->m31;
HXDLIN( 154)		Float a32 = left->m32;
HXDLIN( 154)		Float a33 = left->m33;
HXLINE( 155)		Float b00 = right->m00;
HXDLIN( 155)		Float b01 = right->m01;
HXDLIN( 155)		Float b02 = right->m02;
HXDLIN( 155)		Float b03 = right->m03;
HXLINE( 156)		Float b10 = right->m10;
HXDLIN( 156)		Float b11 = right->m11;
HXDLIN( 156)		Float b12 = right->m12;
HXDLIN( 156)		Float b13 = right->m13;
HXLINE( 157)		Float b20 = right->m20;
HXDLIN( 157)		Float b21 = right->m21;
HXDLIN( 157)		Float b22 = right->m22;
HXDLIN( 157)		Float b23 = right->m23;
HXLINE( 158)		Float b30 = right->m30;
HXDLIN( 158)		Float b31 = right->m31;
HXDLIN( 158)		Float b32 = right->m32;
HXDLIN( 158)		Float b33 = right->m33;
HXLINE( 160)		return this->setTo(((((a00 * b00) + (a01 * b10)) + (a02 * b20)) + (a03 * b30)),((((a00 * b01) + (a01 * b11)) + (a02 * b21)) + (a03 * b31)),((((a00 * b02) + (a01 * b12)) + (a02 * b22)) + (a03 * b32)),((((a00 * b03) + (a01 * b13)) + (a02 * b23)) + (a03 * b33)),((((a10 * b00) + (a11 * b10)) + (a12 * b20)) + (a13 * b30)),((((a10 * b01) + (a11 * b11)) + (a12 * b21)) + (a13 * b31)),((((a10 * b02) + (a11 * b12)) + (a12 * b22)) + (a13 * b32)),((((a10 * b03) + (a11 * b13)) + (a12 * b23)) + (a13 * b33)),((((a20 * b00) + (a21 * b10)) + (a22 * b20)) + (a23 * b30)),((((a20 * b01) + (a21 * b11)) + (a22 * b21)) + (a23 * b31)),((((a20 * b02) + (a21 * b12)) + (a22 * b22)) + (a23 * b32)),((((a20 * b03) + (a21 * b13)) + (a22 * b23)) + (a23 * b33)),((((a30 * b00) + (a31 * b10)) + (a32 * b20)) + (a33 * b30)),((((a30 * b01) + (a31 * b11)) + (a32 * b21)) + (a33 * b31)),((((a30 * b02) + (a31 * b12)) + (a32 * b22)) + (a33 * b32)),((((a30 * b03) + (a31 * b13)) + (a32 * b23)) + (a33 * b33)));
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxMatrix4_obj,multiply,return )

 ::gge::framework::flixel::math::FlxMatrix4 FlxMatrix4_obj::setLookAtLH( ::gge::framework::flixel::math::FlxVector3 eye, ::gge::framework::flixel::math::FlxVector3 target, ::gge::framework::flixel::math::FlxVector3 up){
            	HX_STACKFRAME(&_hx_pos_e9174751429ed5a7_183_setLookAtLH)
HXLINE( 184)		bool _hx_tmp;
HXDLIN( 184)		bool _hx_tmp1;
HXDLIN( 184)		bool _hx_tmp2;
HXDLIN( 184)		bool _hx_tmp3;
HXDLIN( 184)		bool _hx_tmp4;
HXDLIN( 184)		if (::hx::IsNotNull( eye )) {
HXLINE( 184)			_hx_tmp4 = ::hx::IsNull( target );
            		}
            		else {
HXLINE( 184)			_hx_tmp4 = true;
            		}
HXDLIN( 184)		if (!(_hx_tmp4)) {
HXLINE( 184)			_hx_tmp3 = ::hx::IsNull( up );
            		}
            		else {
HXLINE( 184)			_hx_tmp3 = true;
            		}
HXDLIN( 184)		if (!(_hx_tmp3)) {
HXLINE( 185)			bool _hx_tmp5;
HXDLIN( 185)			bool _hx_tmp6;
HXDLIN( 185)			if (::Math_obj::isFinite(eye->x)) {
HXLINE( 185)				_hx_tmp6 = ::Math_obj::isFinite(eye->y);
            			}
            			else {
HXLINE( 185)				_hx_tmp6 = false;
            			}
HXDLIN( 185)			if (_hx_tmp6) {
HXLINE( 185)				_hx_tmp5 = ::Math_obj::isFinite(eye->z);
            			}
            			else {
HXLINE( 185)				_hx_tmp5 = false;
            			}
HXLINE( 184)			_hx_tmp2 = !(_hx_tmp5);
            		}
            		else {
HXLINE( 184)			_hx_tmp2 = true;
            		}
HXDLIN( 184)		if (!(_hx_tmp2)) {
HXLINE( 185)			bool _hx_tmp7;
HXDLIN( 185)			bool _hx_tmp8;
HXDLIN( 185)			if (::Math_obj::isFinite(target->x)) {
HXLINE( 185)				_hx_tmp8 = ::Math_obj::isFinite(target->y);
            			}
            			else {
HXLINE( 185)				_hx_tmp8 = false;
            			}
HXDLIN( 185)			if (_hx_tmp8) {
HXLINE( 185)				_hx_tmp7 = ::Math_obj::isFinite(target->z);
            			}
            			else {
HXLINE( 185)				_hx_tmp7 = false;
            			}
HXLINE( 184)			_hx_tmp1 = !(_hx_tmp7);
            		}
            		else {
HXLINE( 184)			_hx_tmp1 = true;
            		}
HXDLIN( 184)		if (!(_hx_tmp1)) {
HXLINE( 185)			bool _hx_tmp9;
HXDLIN( 185)			bool _hx_tmp10;
HXDLIN( 185)			if (::Math_obj::isFinite(up->x)) {
HXLINE( 185)				_hx_tmp10 = ::Math_obj::isFinite(up->y);
            			}
            			else {
HXLINE( 185)				_hx_tmp10 = false;
            			}
HXDLIN( 185)			if (_hx_tmp10) {
HXLINE( 185)				_hx_tmp9 = ::Math_obj::isFinite(up->z);
            			}
            			else {
HXLINE( 185)				_hx_tmp9 = false;
            			}
HXLINE( 184)			_hx_tmp = !(_hx_tmp9);
            		}
            		else {
HXLINE( 184)			_hx_tmp = true;
            		}
HXDLIN( 184)		if (_hx_tmp) {
HXLINE( 185)			return this->identity();
            		}
HXLINE( 187)		Float fx = (target->x - eye->x);
HXLINE( 188)		Float fy = (target->y - eye->y);
HXLINE( 189)		Float fz = (target->z - eye->z);
HXLINE( 190)		Float length;
HXDLIN( 190)		bool length1;
HXDLIN( 190)		bool length2;
HXDLIN( 190)		if (::Math_obj::isFinite(fx)) {
HXLINE( 190)			length2 = !(::Math_obj::isFinite(fy));
            		}
            		else {
HXLINE( 190)			length2 = true;
            		}
HXDLIN( 190)		if (!(length2)) {
HXLINE( 190)			length1 = !(::Math_obj::isFinite(fz));
            		}
            		else {
HXLINE( 190)			length1 = true;
            		}
HXDLIN( 190)		if (length1) {
HXLINE( 190)			length = ( (Float)(0) );
            		}
            		else {
HXLINE( 190)			Float result = ::Math_obj::sqrt((((fx * fx) + (fy * fy)) + (fz * fz)));
HXDLIN( 190)			bool length3;
HXDLIN( 190)			if (::Math_obj::isFinite(result)) {
HXLINE( 190)				if ((result == 0)) {
HXLINE( 190)					bool length4;
HXDLIN( 190)					if ((fx == 0)) {
HXLINE( 190)						length4 = (fy == 0);
            					}
            					else {
HXLINE( 190)						length4 = false;
            					}
HXDLIN( 190)					if (length4) {
HXLINE( 190)						length3 = (fz == 0);
            					}
            					else {
HXLINE( 190)						length3 = false;
            					}
            				}
            				else {
HXLINE( 190)					length3 = true;
            				}
            			}
            			else {
HXLINE( 190)				length3 = false;
            			}
HXDLIN( 190)			if (length3) {
HXLINE( 190)				length = result;
            			}
            			else {
HXLINE( 190)				Float max = ::Math_obj::max(::Math_obj::abs(fx),::Math_obj::max(::Math_obj::abs(fy),::Math_obj::abs(fz)));
HXDLIN( 190)				bool length5;
HXDLIN( 190)				if ((max > 0)) {
HXLINE( 190)					length5 = !(::Math_obj::isFinite(max));
            				}
            				else {
HXLINE( 190)					length5 = true;
            				}
HXDLIN( 190)				if (length5) {
HXLINE( 190)					length = ( (Float)(0) );
            				}
            				else {
HXLINE( 190)					Float sx = (fx / max);
HXDLIN( 190)					Float sy = (fy / max);
HXDLIN( 190)					Float sz = (fz / max);
HXDLIN( 190)					Float scaled = (max * ::Math_obj::sqrt((((sx * sx) + (sy * sy)) + (sz * sz))));
HXDLIN( 190)					if (::Math_obj::isFinite(scaled)) {
HXLINE( 190)						length = scaled;
            					}
            					else {
HXLINE( 190)						length = ( (Float)(0) );
            					}
            				}
            			}
            		}
HXLINE( 191)		bool _hx_tmp11;
HXDLIN( 191)		if (::Math_obj::isFinite(length)) {
HXLINE( 191)			_hx_tmp11 = (length <= ((Float)1e-12));
            		}
            		else {
HXLINE( 191)			_hx_tmp11 = true;
            		}
HXDLIN( 191)		if (_hx_tmp11) {
HXLINE( 192)			fx = ( (Float)(0) );
HXLINE( 193)			fy = ( (Float)(0) );
HXLINE( 194)			fz = ( (Float)(1) );
HXLINE( 195)			length = ( (Float)(1) );
            		}
HXLINE( 197)		fx = (fx / length);
HXLINE( 198)		fy = (fy / length);
HXLINE( 199)		fz = (fz / length);
HXLINE( 202)		Float rx = ((up->y * fz) - (up->z * fy));
HXLINE( 203)		Float ry = ((up->z * fx) - (up->x * fz));
HXLINE( 204)		Float rz = ((up->x * fy) - (up->y * fx));
HXLINE( 205)		Float rLength;
HXDLIN( 205)		bool rLength1;
HXDLIN( 205)		bool rLength2;
HXDLIN( 205)		if (::Math_obj::isFinite(rx)) {
HXLINE( 205)			rLength2 = !(::Math_obj::isFinite(ry));
            		}
            		else {
HXLINE( 205)			rLength2 = true;
            		}
HXDLIN( 205)		if (!(rLength2)) {
HXLINE( 205)			rLength1 = !(::Math_obj::isFinite(rz));
            		}
            		else {
HXLINE( 205)			rLength1 = true;
            		}
HXDLIN( 205)		if (rLength1) {
HXLINE( 205)			rLength = ( (Float)(0) );
            		}
            		else {
HXLINE( 205)			Float result1 = ::Math_obj::sqrt((((rx * rx) + (ry * ry)) + (rz * rz)));
HXDLIN( 205)			bool rLength3;
HXDLIN( 205)			if (::Math_obj::isFinite(result1)) {
HXLINE( 205)				if ((result1 == 0)) {
HXLINE( 205)					bool rLength4;
HXDLIN( 205)					if ((rx == 0)) {
HXLINE( 205)						rLength4 = (ry == 0);
            					}
            					else {
HXLINE( 205)						rLength4 = false;
            					}
HXDLIN( 205)					if (rLength4) {
HXLINE( 205)						rLength3 = (rz == 0);
            					}
            					else {
HXLINE( 205)						rLength3 = false;
            					}
            				}
            				else {
HXLINE( 205)					rLength3 = true;
            				}
            			}
            			else {
HXLINE( 205)				rLength3 = false;
            			}
HXDLIN( 205)			if (rLength3) {
HXLINE( 205)				rLength = result1;
            			}
            			else {
HXLINE( 205)				Float max1 = ::Math_obj::max(::Math_obj::abs(rx),::Math_obj::max(::Math_obj::abs(ry),::Math_obj::abs(rz)));
HXDLIN( 205)				bool rLength5;
HXDLIN( 205)				if ((max1 > 0)) {
HXLINE( 205)					rLength5 = !(::Math_obj::isFinite(max1));
            				}
            				else {
HXLINE( 205)					rLength5 = true;
            				}
HXDLIN( 205)				if (rLength5) {
HXLINE( 205)					rLength = ( (Float)(0) );
            				}
            				else {
HXLINE( 205)					Float sx1 = (rx / max1);
HXDLIN( 205)					Float sy1 = (ry / max1);
HXDLIN( 205)					Float sz1 = (rz / max1);
HXDLIN( 205)					Float scaled1 = (max1 * ::Math_obj::sqrt((((sx1 * sx1) + (sy1 * sy1)) + (sz1 * sz1))));
HXDLIN( 205)					if (::Math_obj::isFinite(scaled1)) {
HXLINE( 205)						rLength = scaled1;
            					}
            					else {
HXLINE( 205)						rLength = ( (Float)(0) );
            					}
            				}
            			}
            		}
HXLINE( 206)		bool _hx_tmp12;
HXDLIN( 206)		if (::Math_obj::isFinite(rLength)) {
HXLINE( 206)			_hx_tmp12 = (rLength <= ((Float)1e-12));
            		}
            		else {
HXLINE( 206)			_hx_tmp12 = true;
            		}
HXDLIN( 206)		if (_hx_tmp12) {
HXLINE( 208)			if ((::Math_obj::abs(fy) > ((Float)0.99))) {
HXLINE( 209)				rx = -(fy);
HXLINE( 210)				ry = fx;
HXLINE( 211)				rz = ( (Float)(0) );
            			}
            			else {
HXLINE( 213)				rx = fz;
HXLINE( 214)				ry = ( (Float)(0) );
HXLINE( 215)				rz = -(fx);
            			}
HXLINE( 217)			bool rLength6;
HXDLIN( 217)			bool rLength7;
HXDLIN( 217)			if (::Math_obj::isFinite(rx)) {
HXLINE( 217)				rLength7 = !(::Math_obj::isFinite(ry));
            			}
            			else {
HXLINE( 217)				rLength7 = true;
            			}
HXDLIN( 217)			if (!(rLength7)) {
HXLINE( 217)				rLength6 = !(::Math_obj::isFinite(rz));
            			}
            			else {
HXLINE( 217)				rLength6 = true;
            			}
HXDLIN( 217)			if (rLength6) {
HXLINE( 217)				rLength = ( (Float)(0) );
            			}
            			else {
HXLINE( 217)				Float result2 = ::Math_obj::sqrt((((rx * rx) + (ry * ry)) + (rz * rz)));
HXDLIN( 217)				bool rLength8;
HXDLIN( 217)				if (::Math_obj::isFinite(result2)) {
HXLINE( 217)					if ((result2 == 0)) {
HXLINE( 217)						bool rLength9;
HXDLIN( 217)						if ((rx == 0)) {
HXLINE( 217)							rLength9 = (ry == 0);
            						}
            						else {
HXLINE( 217)							rLength9 = false;
            						}
HXDLIN( 217)						if (rLength9) {
HXLINE( 217)							rLength8 = (rz == 0);
            						}
            						else {
HXLINE( 217)							rLength8 = false;
            						}
            					}
            					else {
HXLINE( 217)						rLength8 = true;
            					}
            				}
            				else {
HXLINE( 217)					rLength8 = false;
            				}
HXDLIN( 217)				if (rLength8) {
HXLINE( 217)					rLength = result2;
            				}
            				else {
HXLINE( 217)					Float max2 = ::Math_obj::max(::Math_obj::abs(rx),::Math_obj::max(::Math_obj::abs(ry),::Math_obj::abs(rz)));
HXDLIN( 217)					bool rLength10;
HXDLIN( 217)					if ((max2 > 0)) {
HXLINE( 217)						rLength10 = !(::Math_obj::isFinite(max2));
            					}
            					else {
HXLINE( 217)						rLength10 = true;
            					}
HXDLIN( 217)					if (rLength10) {
HXLINE( 217)						rLength = ( (Float)(0) );
            					}
            					else {
HXLINE( 217)						Float sx2 = (rx / max2);
HXDLIN( 217)						Float sy2 = (ry / max2);
HXDLIN( 217)						Float sz2 = (rz / max2);
HXDLIN( 217)						Float scaled2 = (max2 * ::Math_obj::sqrt((((sx2 * sx2) + (sy2 * sy2)) + (sz2 * sz2))));
HXDLIN( 217)						if (::Math_obj::isFinite(scaled2)) {
HXLINE( 217)							rLength = scaled2;
            						}
            						else {
HXLINE( 217)							rLength = ( (Float)(0) );
            						}
            					}
            				}
            			}
HXLINE( 218)			bool _hx_tmp13;
HXDLIN( 218)			if (::Math_obj::isFinite(rLength)) {
HXLINE( 218)				_hx_tmp13 = (rLength <= ((Float)1e-12));
            			}
            			else {
HXLINE( 218)				_hx_tmp13 = true;
            			}
HXDLIN( 218)			if (_hx_tmp13) {
HXLINE( 218)				return this->identity();
            			}
            		}
HXLINE( 220)		rx = (rx / rLength);
HXLINE( 221)		ry = (ry / rLength);
HXLINE( 222)		rz = (rz / rLength);
HXLINE( 225)		Float ux = ((fy * rz) - (fz * ry));
HXLINE( 226)		Float uy = ((fz * rx) - (fx * rz));
HXLINE( 227)		Float uz = ((fx * ry) - (fy * rx));
HXLINE( 228)		Float uLength;
HXDLIN( 228)		bool uLength1;
HXDLIN( 228)		bool uLength2;
HXDLIN( 228)		if (::Math_obj::isFinite(ux)) {
HXLINE( 228)			uLength2 = !(::Math_obj::isFinite(uy));
            		}
            		else {
HXLINE( 228)			uLength2 = true;
            		}
HXDLIN( 228)		if (!(uLength2)) {
HXLINE( 228)			uLength1 = !(::Math_obj::isFinite(uz));
            		}
            		else {
HXLINE( 228)			uLength1 = true;
            		}
HXDLIN( 228)		if (uLength1) {
HXLINE( 228)			uLength = ( (Float)(0) );
            		}
            		else {
HXLINE( 228)			Float result3 = ::Math_obj::sqrt((((ux * ux) + (uy * uy)) + (uz * uz)));
HXDLIN( 228)			bool uLength3;
HXDLIN( 228)			if (::Math_obj::isFinite(result3)) {
HXLINE( 228)				if ((result3 == 0)) {
HXLINE( 228)					bool uLength4;
HXDLIN( 228)					if ((ux == 0)) {
HXLINE( 228)						uLength4 = (uy == 0);
            					}
            					else {
HXLINE( 228)						uLength4 = false;
            					}
HXDLIN( 228)					if (uLength4) {
HXLINE( 228)						uLength3 = (uz == 0);
            					}
            					else {
HXLINE( 228)						uLength3 = false;
            					}
            				}
            				else {
HXLINE( 228)					uLength3 = true;
            				}
            			}
            			else {
HXLINE( 228)				uLength3 = false;
            			}
HXDLIN( 228)			if (uLength3) {
HXLINE( 228)				uLength = result3;
            			}
            			else {
HXLINE( 228)				Float max3 = ::Math_obj::max(::Math_obj::abs(ux),::Math_obj::max(::Math_obj::abs(uy),::Math_obj::abs(uz)));
HXDLIN( 228)				bool uLength5;
HXDLIN( 228)				if ((max3 > 0)) {
HXLINE( 228)					uLength5 = !(::Math_obj::isFinite(max3));
            				}
            				else {
HXLINE( 228)					uLength5 = true;
            				}
HXDLIN( 228)				if (uLength5) {
HXLINE( 228)					uLength = ( (Float)(0) );
            				}
            				else {
HXLINE( 228)					Float sx3 = (ux / max3);
HXDLIN( 228)					Float sy3 = (uy / max3);
HXDLIN( 228)					Float sz3 = (uz / max3);
HXDLIN( 228)					Float scaled3 = (max3 * ::Math_obj::sqrt((((sx3 * sx3) + (sy3 * sy3)) + (sz3 * sz3))));
HXDLIN( 228)					if (::Math_obj::isFinite(scaled3)) {
HXLINE( 228)						uLength = scaled3;
            					}
            					else {
HXLINE( 228)						uLength = ( (Float)(0) );
            					}
            				}
            			}
            		}
HXLINE( 229)		bool _hx_tmp14;
HXDLIN( 229)		if (::Math_obj::isFinite(uLength)) {
HXLINE( 229)			_hx_tmp14 = (uLength <= ((Float)1e-12));
            		}
            		else {
HXLINE( 229)			_hx_tmp14 = true;
            		}
HXDLIN( 229)		if (_hx_tmp14) {
HXLINE( 229)			return this->identity();
            		}
HXLINE( 230)		ux = (ux / uLength);
HXLINE( 231)		uy = (uy / uLength);
HXLINE( 232)		uz = (uz / uLength);
HXLINE( 234)		Float tx = -((((rx * eye->x) + (ry * eye->y)) + (rz * eye->z)));
HXLINE( 235)		Float ty = -((((ux * eye->x) + (uy * eye->y)) + (uz * eye->z)));
HXLINE( 236)		Float tz = -((((fx * eye->x) + (fy * eye->y)) + (fz * eye->z)));
HXLINE( 237)		bool _hx_tmp15;
HXDLIN( 237)		bool _hx_tmp16;
HXDLIN( 237)		if (::Math_obj::isFinite(tx)) {
HXLINE( 237)			_hx_tmp16 = !(::Math_obj::isFinite(ty));
            		}
            		else {
HXLINE( 237)			_hx_tmp16 = true;
            		}
HXDLIN( 237)		if (!(_hx_tmp16)) {
HXLINE( 237)			_hx_tmp15 = !(::Math_obj::isFinite(tz));
            		}
            		else {
HXLINE( 237)			_hx_tmp15 = true;
            		}
HXDLIN( 237)		if (_hx_tmp15) {
HXLINE( 237)			return this->identity();
            		}
HXLINE( 238)		return this->setTo(rx,ux,fx,( (Float)(0) ),ry,uy,fy,( (Float)(0) ),rz,uz,fz,( (Float)(0) ),tx,ty,tz,( (Float)(1) ));
            	}


HX_DEFINE_DYNAMIC_FUNC3(FlxMatrix4_obj,setLookAtLH,return )

 ::gge::framework::flixel::math::FlxMatrix4 FlxMatrix4_obj::setPerspectiveFovLH(Float fovDegrees,Float aspect,Float _hx_near,Float _hx_far){
            	HX_STACKFRAME(&_hx_pos_e9174751429ed5a7_246_setPerspectiveFovLH)
HXLINE( 247)		bool _hx_tmp;
HXDLIN( 247)		bool _hx_tmp1;
HXDLIN( 247)		bool _hx_tmp2;
HXDLIN( 247)		bool _hx_tmp3;
HXDLIN( 247)		bool _hx_tmp4;
HXDLIN( 247)		bool _hx_tmp5;
HXDLIN( 247)		bool _hx_tmp6;
HXDLIN( 247)		bool _hx_tmp7;
HXDLIN( 247)		if (::Math_obj::isFinite(fovDegrees)) {
HXLINE( 247)			_hx_tmp7 = (fovDegrees <= 0);
            		}
            		else {
HXLINE( 247)			_hx_tmp7 = true;
            		}
HXDLIN( 247)		if (!(_hx_tmp7)) {
HXLINE( 247)			_hx_tmp6 = (fovDegrees >= 180);
            		}
            		else {
HXLINE( 247)			_hx_tmp6 = true;
            		}
HXDLIN( 247)		if (!(_hx_tmp6)) {
HXLINE( 247)			_hx_tmp5 = !(::Math_obj::isFinite(aspect));
            		}
            		else {
HXLINE( 247)			_hx_tmp5 = true;
            		}
HXDLIN( 247)		if (!(_hx_tmp5)) {
HXLINE( 247)			_hx_tmp4 = (aspect <= 0);
            		}
            		else {
HXLINE( 247)			_hx_tmp4 = true;
            		}
HXDLIN( 247)		if (!(_hx_tmp4)) {
HXLINE( 247)			_hx_tmp3 = !(::Math_obj::isFinite(_hx_near));
            		}
            		else {
HXLINE( 247)			_hx_tmp3 = true;
            		}
HXDLIN( 247)		if (!(_hx_tmp3)) {
HXLINE( 247)			_hx_tmp2 = (_hx_near <= 0);
            		}
            		else {
HXLINE( 247)			_hx_tmp2 = true;
            		}
HXDLIN( 247)		if (!(_hx_tmp2)) {
HXLINE( 247)			_hx_tmp1 = !(::Math_obj::isFinite(_hx_far));
            		}
            		else {
HXLINE( 247)			_hx_tmp1 = true;
            		}
HXDLIN( 247)		if (!(_hx_tmp1)) {
HXLINE( 247)			_hx_tmp = (_hx_far <= _hx_near);
            		}
            		else {
HXLINE( 247)			_hx_tmp = true;
            		}
HXDLIN( 247)		if (_hx_tmp) {
HXLINE( 249)			return this->identity();
            		}
HXLINE( 251)		Float yScale = (( (Float)(1) ) / ::Math_obj::tan(((fovDegrees * ::Math_obj::PI) / ( (Float)(360) ))));
HXLINE( 252)		Float xScale = (yScale / aspect);
HXLINE( 253)		Float range = (_hx_far / (_hx_far - _hx_near));
HXLINE( 254)		Float zOffset = (-(_hx_near) * range);
HXLINE( 255)		bool _hx_tmp8;
HXDLIN( 255)		bool _hx_tmp9;
HXDLIN( 255)		bool _hx_tmp10;
HXDLIN( 255)		if (::Math_obj::isFinite(xScale)) {
HXLINE( 255)			_hx_tmp10 = !(::Math_obj::isFinite(yScale));
            		}
            		else {
HXLINE( 255)			_hx_tmp10 = true;
            		}
HXDLIN( 255)		if (!(_hx_tmp10)) {
HXLINE( 255)			_hx_tmp9 = !(::Math_obj::isFinite(range));
            		}
            		else {
HXLINE( 255)			_hx_tmp9 = true;
            		}
HXDLIN( 255)		if (!(_hx_tmp9)) {
HXLINE( 255)			_hx_tmp8 = !(::Math_obj::isFinite(zOffset));
            		}
            		else {
HXLINE( 255)			_hx_tmp8 = true;
            		}
HXDLIN( 255)		if (_hx_tmp8) {
HXLINE( 256)			return this->identity();
            		}
HXLINE( 258)		return this->setTo(xScale,( (Float)(0) ),( (Float)(0) ),( (Float)(0) ),( (Float)(0) ),yScale,( (Float)(0) ),( (Float)(0) ),( (Float)(0) ),( (Float)(0) ),range,( (Float)(1) ),( (Float)(0) ),( (Float)(0) ),zOffset,( (Float)(0) ));
            	}


HX_DEFINE_DYNAMIC_FUNC4(FlxMatrix4_obj,setPerspectiveFovLH,return )


::hx::ObjectPtr< FlxMatrix4_obj > FlxMatrix4_obj::__new() {
	::hx::ObjectPtr< FlxMatrix4_obj > __this = new FlxMatrix4_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxMatrix4_obj > FlxMatrix4_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxMatrix4_obj *__this = (FlxMatrix4_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxMatrix4_obj), false, "gge.framework.flixel.math.FlxMatrix4"));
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
	::String(null()) };

::hx::Class FlxMatrix4_obj::__mClass;

void FlxMatrix4_obj::__register()
{
	FlxMatrix4_obj _hx_dummy;
	FlxMatrix4_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.math.FlxMatrix4",ae,ef,b3,fc);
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

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace math
