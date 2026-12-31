// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_d3_FlxLight3D
#include <gge/framework/flixel/graphic/d3/FlxLight3D.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_d3_FlxPointLight
#include <gge/framework/flixel/graphic/d3/FlxPointLight.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_d3_FlxSpotLight
#include <gge/framework/flixel/graphic/d3/FlxSpotLight.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxVector3
#include <gge/framework/flixel/math/FlxVector3.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_3135629cb890dea8_7_new,"gge.framework.flixel.graphic.d3.FlxSpotLight","new",0x0db89d94,"gge.framework.flixel.graphic.d3.FlxSpotLight.new","gge/framework/flixel/graphic/d3/FlxSpotLight.hx",7,0xbb32517b)
HX_LOCAL_STACK_FRAME(_hx_pos_3135629cb890dea8_13_getIntensityAt,"gge.framework.flixel.graphic.d3.FlxSpotLight","getIntensityAt",0x4f483cdc,"gge.framework.flixel.graphic.d3.FlxSpotLight.getIntensityAt","gge/framework/flixel/graphic/d3/FlxSpotLight.hx",13,0xbb32517b)
namespace gge{
namespace framework{
namespace flixel{
namespace graphic{
namespace d3{

void FlxSpotLight_obj::__construct(){
            	HX_GC_STACKFRAME(&_hx_pos_3135629cb890dea8_7_new)
HXLINE(  10)		this->outerAngle = ((Float)25);
HXLINE(   9)		this->innerAngle = ((Float)15);
HXLINE(   8)		this->direction =  ::gge::framework::flixel::math::FlxVector3_obj::__alloc( HX_CTX ,0,0,1);
HXLINE(  11)		super::__construct();
            	}

Dynamic FlxSpotLight_obj::__CreateEmpty() { return new FlxSpotLight_obj; }

void *FlxSpotLight_obj::_hx_vtable = 0;

Dynamic FlxSpotLight_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxSpotLight_obj > _hx_result = new FlxSpotLight_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxSpotLight_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x2b0e8871) {
		if (inClassId<=(int)0x0165013e) {
			return inClassId==(int)0x00000001 || inClassId==(int)0x0165013e;
		} else {
			return inClassId==(int)0x2b0e8871;
		}
	} else {
		return inClassId==(int)0x44315213 || inClassId==(int)0x625e4264;
	}
}

Float FlxSpotLight_obj::getIntensityAt( ::gge::framework::flixel::math::FlxVector3 target){
            	HX_STACKFRAME(&_hx_pos_3135629cb890dea8_13_getIntensityAt)
HXLINE(  14)		bool _hx_tmp;
HXDLIN(  14)		bool _hx_tmp1;
HXDLIN(  14)		if (::hx::IsNotNull( target )) {
HXLINE(  14)			_hx_tmp1 = ::hx::IsNull( this->direction );
            		}
            		else {
HXLINE(  14)			_hx_tmp1 = true;
            		}
HXDLIN(  14)		if (!(_hx_tmp1)) {
HXLINE(  14)			_hx_tmp = ::hx::IsNull( this->position );
            		}
            		else {
HXLINE(  14)			_hx_tmp = true;
            		}
HXDLIN(  14)		if (_hx_tmp) {
HXLINE(  14)			return ( (Float)(0) );
            		}
HXLINE(  15)		Float pointIntensity = this->super::getIntensityAt(target);
HXLINE(  16)		if ((pointIntensity <= 0)) {
HXLINE(  16)			return ( (Float)(0) );
            		}
HXLINE(  19)		bool _hx_tmp2;
HXDLIN(  19)		bool _hx_tmp3;
HXDLIN(  19)		if (::Math_obj::isFinite(this->direction->x)) {
HXLINE(  19)			_hx_tmp3 = !(::Math_obj::isFinite(this->direction->y));
            		}
            		else {
HXLINE(  19)			_hx_tmp3 = true;
            		}
HXDLIN(  19)		if (!(_hx_tmp3)) {
HXLINE(  19)			_hx_tmp2 = !(::Math_obj::isFinite(this->direction->z));
            		}
            		else {
HXLINE(  19)			_hx_tmp2 = true;
            		}
HXDLIN(  19)		if (_hx_tmp2) {
HXLINE(  20)			return pointIntensity;
            		}
HXLINE(  22)		Float dx = this->direction->x;
HXDLIN(  22)		Float dy = this->direction->y;
HXDLIN(  22)		Float dz = this->direction->z;
HXDLIN(  22)		Float axisLength;
HXDLIN(  22)		bool axisLength1;
HXDLIN(  22)		bool axisLength2;
HXDLIN(  22)		if (::Math_obj::isFinite(dx)) {
HXLINE(  22)			axisLength2 = !(::Math_obj::isFinite(dy));
            		}
            		else {
HXLINE(  22)			axisLength2 = true;
            		}
HXDLIN(  22)		if (!(axisLength2)) {
HXLINE(  22)			axisLength1 = !(::Math_obj::isFinite(dz));
            		}
            		else {
HXLINE(  22)			axisLength1 = true;
            		}
HXDLIN(  22)		if (axisLength1) {
HXLINE(  22)			axisLength = ( (Float)(0) );
            		}
            		else {
HXLINE(  22)			Float result = ::Math_obj::sqrt((((dx * dx) + (dy * dy)) + (dz * dz)));
HXDLIN(  22)			bool axisLength3;
HXDLIN(  22)			if (::Math_obj::isFinite(result)) {
HXLINE(  22)				if ((result == 0)) {
HXLINE(  22)					bool axisLength4;
HXDLIN(  22)					if ((dx == 0)) {
HXLINE(  22)						axisLength4 = (dy == 0);
            					}
            					else {
HXLINE(  22)						axisLength4 = false;
            					}
HXDLIN(  22)					if (axisLength4) {
HXLINE(  22)						axisLength3 = (dz == 0);
            					}
            					else {
HXLINE(  22)						axisLength3 = false;
            					}
            				}
            				else {
HXLINE(  22)					axisLength3 = true;
            				}
            			}
            			else {
HXLINE(  22)				axisLength3 = false;
            			}
HXDLIN(  22)			if (axisLength3) {
HXLINE(  22)				axisLength = result;
            			}
            			else {
HXLINE(  22)				Float max = ::Math_obj::max(::Math_obj::abs(dx),::Math_obj::max(::Math_obj::abs(dy),::Math_obj::abs(dz)));
HXDLIN(  22)				bool axisLength5;
HXDLIN(  22)				if ((max > 0)) {
HXLINE(  22)					axisLength5 = !(::Math_obj::isFinite(max));
            				}
            				else {
HXLINE(  22)					axisLength5 = true;
            				}
HXDLIN(  22)				if (axisLength5) {
HXLINE(  22)					axisLength = ( (Float)(0) );
            				}
            				else {
HXLINE(  22)					Float sx = (dx / max);
HXDLIN(  22)					Float sy = (dy / max);
HXDLIN(  22)					Float sz = (dz / max);
HXDLIN(  22)					Float scaled = (max * ::Math_obj::sqrt((((sx * sx) + (sy * sy)) + (sz * sz))));
HXDLIN(  22)					if (::Math_obj::isFinite(scaled)) {
HXLINE(  22)						axisLength = scaled;
            					}
            					else {
HXLINE(  22)						axisLength = ( (Float)(0) );
            					}
            				}
            			}
            		}
HXLINE(  23)		Float dx1 = (target->x - this->position->x);
HXLINE(  24)		Float dy1 = (target->y - this->position->y);
HXLINE(  25)		Float dz1 = (target->z - this->position->z);
HXLINE(  26)		Float fromLength;
HXDLIN(  26)		bool fromLength1;
HXDLIN(  26)		bool fromLength2;
HXDLIN(  26)		if (::Math_obj::isFinite(dx1)) {
HXLINE(  26)			fromLength2 = !(::Math_obj::isFinite(dy1));
            		}
            		else {
HXLINE(  26)			fromLength2 = true;
            		}
HXDLIN(  26)		if (!(fromLength2)) {
HXLINE(  26)			fromLength1 = !(::Math_obj::isFinite(dz1));
            		}
            		else {
HXLINE(  26)			fromLength1 = true;
            		}
HXDLIN(  26)		if (fromLength1) {
HXLINE(  26)			fromLength = ( (Float)(0) );
            		}
            		else {
HXLINE(  26)			Float result1 = ::Math_obj::sqrt((((dx1 * dx1) + (dy1 * dy1)) + (dz1 * dz1)));
HXDLIN(  26)			bool fromLength3;
HXDLIN(  26)			if (::Math_obj::isFinite(result1)) {
HXLINE(  26)				if ((result1 == 0)) {
HXLINE(  26)					bool fromLength4;
HXDLIN(  26)					if ((dx1 == 0)) {
HXLINE(  26)						fromLength4 = (dy1 == 0);
            					}
            					else {
HXLINE(  26)						fromLength4 = false;
            					}
HXDLIN(  26)					if (fromLength4) {
HXLINE(  26)						fromLength3 = (dz1 == 0);
            					}
            					else {
HXLINE(  26)						fromLength3 = false;
            					}
            				}
            				else {
HXLINE(  26)					fromLength3 = true;
            				}
            			}
            			else {
HXLINE(  26)				fromLength3 = false;
            			}
HXDLIN(  26)			if (fromLength3) {
HXLINE(  26)				fromLength = result1;
            			}
            			else {
HXLINE(  26)				Float max1 = ::Math_obj::max(::Math_obj::abs(dx1),::Math_obj::max(::Math_obj::abs(dy1),::Math_obj::abs(dz1)));
HXDLIN(  26)				bool fromLength5;
HXDLIN(  26)				if ((max1 > 0)) {
HXLINE(  26)					fromLength5 = !(::Math_obj::isFinite(max1));
            				}
            				else {
HXLINE(  26)					fromLength5 = true;
            				}
HXDLIN(  26)				if (fromLength5) {
HXLINE(  26)					fromLength = ( (Float)(0) );
            				}
            				else {
HXLINE(  26)					Float sx1 = (dx1 / max1);
HXDLIN(  26)					Float sy1 = (dy1 / max1);
HXDLIN(  26)					Float sz1 = (dz1 / max1);
HXDLIN(  26)					Float scaled1 = (max1 * ::Math_obj::sqrt((((sx1 * sx1) + (sy1 * sy1)) + (sz1 * sz1))));
HXDLIN(  26)					if (::Math_obj::isFinite(scaled1)) {
HXLINE(  26)						fromLength = scaled1;
            					}
            					else {
HXLINE(  26)						fromLength = ( (Float)(0) );
            					}
            				}
            			}
            		}
HXLINE(  27)		bool _hx_tmp4;
HXDLIN(  27)		if ((axisLength > ((Float)1e-12))) {
HXLINE(  27)			_hx_tmp4 = !((fromLength > ((Float)1e-12)));
            		}
            		else {
HXLINE(  27)			_hx_tmp4 = true;
            		}
HXDLIN(  27)		if (_hx_tmp4) {
HXLINE(  27)			return pointIntensity;
            		}
HXLINE(  29)		Float cosine = ((((this->direction->x * dx1) + (this->direction->y * dy1)) + (this->direction->z * dz1)) / (axisLength * fromLength));
HXLINE(  30)		if (!(::Math_obj::isFinite(cosine))) {
HXLINE(  30)			return ( (Float)(0) );
            		}
HXLINE(  31)		Float outer;
HXDLIN(  31)		if (::Math_obj::isFinite(this->outerAngle)) {
HXLINE(  31)			outer = ::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(179) ),this->outerAngle));
            		}
            		else {
HXLINE(  31)			outer = ( (Float)(179) );
            		}
HXLINE(  32)		Float inner;
HXDLIN(  32)		if (::Math_obj::isFinite(this->innerAngle)) {
HXLINE(  32)			inner = ::Math_obj::max(( (Float)(0) ),::Math_obj::min(outer,this->innerAngle));
            		}
            		else {
HXLINE(  32)			inner = outer;
            		}
HXLINE(  33)		Float outerCos = ::Math_obj::cos(((outer * ::Math_obj::PI) / ( (Float)(180) )));
HXLINE(  34)		Float innerCos = ::Math_obj::cos(((inner * ::Math_obj::PI) / ( (Float)(180) )));
HXLINE(  35)		if ((cosine <= outerCos)) {
HXLINE(  35)			return ( (Float)(0) );
            		}
HXLINE(  36)		bool _hx_tmp5;
HXDLIN(  36)		if (!((cosine >= innerCos))) {
HXLINE(  36)			_hx_tmp5 = (inner == outer);
            		}
            		else {
HXLINE(  36)			_hx_tmp5 = true;
            		}
HXDLIN(  36)		if (_hx_tmp5) {
HXLINE(  36)			return pointIntensity;
            		}
HXLINE(  37)		Float amount = ::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(1) ),((cosine - outerCos) / (innerCos - outerCos))));
HXLINE(  38)		Float result2 = (((pointIntensity * amount) * amount) * (( (Float)(3) ) - (( (Float)(2) ) * amount)));
HXLINE(  39)		if (::Math_obj::isFinite(result2)) {
HXLINE(  39)			return result2;
            		}
            		else {
HXLINE(  39)			return ( (Float)(0) );
            		}
HXDLIN(  39)		return ((Float)0.);
            	}



::hx::ObjectPtr< FlxSpotLight_obj > FlxSpotLight_obj::__new() {
	::hx::ObjectPtr< FlxSpotLight_obj > __this = new FlxSpotLight_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxSpotLight_obj > FlxSpotLight_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxSpotLight_obj *__this = (FlxSpotLight_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxSpotLight_obj), true, "gge.framework.flixel.graphic.d3.FlxSpotLight"));
	*(void **)__this = FlxSpotLight_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

FlxSpotLight_obj::FlxSpotLight_obj()
{
}

void FlxSpotLight_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxSpotLight);
	HX_MARK_MEMBER_NAME(direction,"direction");
	HX_MARK_MEMBER_NAME(innerAngle,"innerAngle");
	HX_MARK_MEMBER_NAME(outerAngle,"outerAngle");
	 ::gge::framework::flixel::graphic::d3::FlxPointLight_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void FlxSpotLight_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(direction,"direction");
	HX_VISIT_MEMBER_NAME(innerAngle,"innerAngle");
	HX_VISIT_MEMBER_NAME(outerAngle,"outerAngle");
	 ::gge::framework::flixel::graphic::d3::FlxPointLight_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val FlxSpotLight_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"direction") ) { return ::hx::Val( direction ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"innerAngle") ) { return ::hx::Val( innerAngle ); }
		if (HX_FIELD_EQ(inName,"outerAngle") ) { return ::hx::Val( outerAngle ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"getIntensityAt") ) { return ::hx::Val( getIntensityAt_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxSpotLight_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"direction") ) { direction=inValue.Cast<  ::gge::framework::flixel::math::FlxVector3 >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"innerAngle") ) { innerAngle=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"outerAngle") ) { outerAngle=inValue.Cast< Float >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxSpotLight_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("direction",3f,62,40,10));
	outFields->push(HX_("innerAngle",5d,02,aa,c8));
	outFields->push(HX_("outerAngle",58,5d,31,66));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxSpotLight_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxVector3 */ ,(int)offsetof(FlxSpotLight_obj,direction),HX_("direction",3f,62,40,10)},
	{::hx::fsFloat,(int)offsetof(FlxSpotLight_obj,innerAngle),HX_("innerAngle",5d,02,aa,c8)},
	{::hx::fsFloat,(int)offsetof(FlxSpotLight_obj,outerAngle),HX_("outerAngle",58,5d,31,66)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxSpotLight_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxSpotLight_obj_sMemberFields[] = {
	HX_("direction",3f,62,40,10),
	HX_("innerAngle",5d,02,aa,c8),
	HX_("outerAngle",58,5d,31,66),
	HX_("getIntensityAt",90,a5,81,c4),
	::String(null()) };

::hx::Class FlxSpotLight_obj::__mClass;

void FlxSpotLight_obj::__register()
{
	FlxSpotLight_obj _hx_dummy;
	FlxSpotLight_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.graphic.d3.FlxSpotLight",a2,83,95,3b);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxSpotLight_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxSpotLight_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxSpotLight_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxSpotLight_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace graphic
} // end namespace d3
