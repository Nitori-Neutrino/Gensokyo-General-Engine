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
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxVector3
#include <gge/framework/flixel/math/FlxVector3.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_075db72f19769e95_6_new,"gge.framework.flixel.graphic.d3.FlxPointLight","new",0x9cec5e6a,"gge.framework.flixel.graphic.d3.FlxPointLight.new","gge/framework/flixel/graphic/d3/FlxPointLight.hx",6,0x23f9b647)
HX_LOCAL_STACK_FRAME(_hx_pos_075db72f19769e95_14_getIntensityAt,"gge.framework.flixel.graphic.d3.FlxPointLight","getIntensityAt",0x7f321fc6,"gge.framework.flixel.graphic.d3.FlxPointLight.getIntensityAt","gge/framework/flixel/graphic/d3/FlxPointLight.hx",14,0x23f9b647)
namespace gge{
namespace framework{
namespace flixel{
namespace graphic{
namespace d3{

void FlxPointLight_obj::__construct(){
            	HX_GC_STACKFRAME(&_hx_pos_075db72f19769e95_6_new)
HXLINE(  11)		this->quadratic = ((Float)0);
HXLINE(  10)		this->linear = ((Float)0);
HXLINE(   9)		this->constant = ((Float)1);
HXLINE(   8)		this->range = ((Float)0);
HXLINE(   7)		this->position =  ::gge::framework::flixel::math::FlxVector3_obj::__alloc( HX_CTX ,null(),null(),null());
HXLINE(  12)		super::__construct();
            	}

Dynamic FlxPointLight_obj::__CreateEmpty() { return new FlxPointLight_obj; }

void *FlxPointLight_obj::_hx_vtable = 0;

Dynamic FlxPointLight_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxPointLight_obj > _hx_result = new FlxPointLight_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxPointLight_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x2b0e8871) {
		if (inClassId<=(int)0x0165013e) {
			return inClassId==(int)0x00000001 || inClassId==(int)0x0165013e;
		} else {
			return inClassId==(int)0x2b0e8871;
		}
	} else {
		return inClassId==(int)0x44315213;
	}
}

Float FlxPointLight_obj::getIntensityAt( ::gge::framework::flixel::math::FlxVector3 target){
            	HX_STACKFRAME(&_hx_pos_075db72f19769e95_14_getIntensityAt)
HXLINE(  15)		bool _hx_tmp;
HXDLIN(  15)		if (::hx::IsNotNull( target )) {
HXLINE(  15)			_hx_tmp = ::hx::IsNull( this->position );
            		}
            		else {
HXLINE(  15)			_hx_tmp = true;
            		}
HXDLIN(  15)		if (_hx_tmp) {
HXLINE(  15)			return ( (Float)(0) );
            		}
HXLINE(  16)		Float base = this->super::getIntensityAt(target);
HXLINE(  17)		bool _hx_tmp1;
HXDLIN(  17)		if (!((base <= 0))) {
HXLINE(  17)			 ::gge::framework::flixel::math::FlxVector3 _this = this->position;
HXDLIN(  17)			bool _hx_tmp2;
HXDLIN(  17)			bool _hx_tmp3;
HXDLIN(  17)			if (::Math_obj::isFinite(_this->x)) {
HXLINE(  17)				_hx_tmp3 = ::Math_obj::isFinite(_this->y);
            			}
            			else {
HXLINE(  17)				_hx_tmp3 = false;
            			}
HXDLIN(  17)			if (_hx_tmp3) {
HXLINE(  17)				_hx_tmp2 = ::Math_obj::isFinite(_this->z);
            			}
            			else {
HXLINE(  17)				_hx_tmp2 = false;
            			}
HXDLIN(  17)			_hx_tmp1 = !(_hx_tmp2);
            		}
            		else {
HXLINE(  17)			_hx_tmp1 = true;
            		}
HXDLIN(  17)		if (_hx_tmp1) {
HXLINE(  17)			return ( (Float)(0) );
            		}
HXLINE(  18)		 ::gge::framework::flixel::math::FlxVector3 _this1 = this->position;
HXDLIN(  18)		Float distance;
HXDLIN(  18)		if (::hx::IsNull( target )) {
HXLINE(  18)			distance = ( (Float)(0) );
            		}
            		else {
HXLINE(  18)			Float dx = (_this1->x - target->x);
HXDLIN(  18)			Float dy = (_this1->y - target->y);
HXDLIN(  18)			Float dz = (_this1->z - target->z);
HXDLIN(  18)			bool distance1;
HXDLIN(  18)			bool distance2;
HXDLIN(  18)			if (::Math_obj::isFinite(dx)) {
HXLINE(  18)				distance2 = !(::Math_obj::isFinite(dy));
            			}
            			else {
HXLINE(  18)				distance2 = true;
            			}
HXDLIN(  18)			if (!(distance2)) {
HXLINE(  18)				distance1 = !(::Math_obj::isFinite(dz));
            			}
            			else {
HXLINE(  18)				distance1 = true;
            			}
HXDLIN(  18)			if (distance1) {
HXLINE(  18)				distance = ( (Float)(0) );
            			}
            			else {
HXLINE(  18)				Float result = ::Math_obj::sqrt((((dx * dx) + (dy * dy)) + (dz * dz)));
HXDLIN(  18)				bool distance3;
HXDLIN(  18)				if (::Math_obj::isFinite(result)) {
HXLINE(  18)					if ((result == 0)) {
HXLINE(  18)						bool distance4;
HXDLIN(  18)						if ((dx == 0)) {
HXLINE(  18)							distance4 = (dy == 0);
            						}
            						else {
HXLINE(  18)							distance4 = false;
            						}
HXDLIN(  18)						if (distance4) {
HXLINE(  18)							distance3 = (dz == 0);
            						}
            						else {
HXLINE(  18)							distance3 = false;
            						}
            					}
            					else {
HXLINE(  18)						distance3 = true;
            					}
            				}
            				else {
HXLINE(  18)					distance3 = false;
            				}
HXDLIN(  18)				if (distance3) {
HXLINE(  18)					distance = result;
            				}
            				else {
HXLINE(  18)					Float max = ::Math_obj::max(::Math_obj::abs(dx),::Math_obj::max(::Math_obj::abs(dy),::Math_obj::abs(dz)));
HXDLIN(  18)					bool distance5;
HXDLIN(  18)					if ((max > 0)) {
HXLINE(  18)						distance5 = !(::Math_obj::isFinite(max));
            					}
            					else {
HXLINE(  18)						distance5 = true;
            					}
HXDLIN(  18)					if (distance5) {
HXLINE(  18)						distance = ( (Float)(0) );
            					}
            					else {
HXLINE(  18)						Float sx = (dx / max);
HXDLIN(  18)						Float sy = (dy / max);
HXDLIN(  18)						Float sz = (dz / max);
HXDLIN(  18)						Float scaled = (max * ::Math_obj::sqrt((((sx * sx) + (sy * sy)) + (sz * sz))));
HXDLIN(  18)						if (::Math_obj::isFinite(scaled)) {
HXLINE(  18)							distance = scaled;
            						}
            						else {
HXLINE(  18)							distance = ( (Float)(0) );
            						}
            					}
            				}
            			}
            		}
HXLINE(  19)		bool _hx_tmp4;
HXDLIN(  19)		if (::Math_obj::isFinite(distance)) {
HXLINE(  19)			_hx_tmp4 = (distance < 0);
            		}
            		else {
HXLINE(  19)			_hx_tmp4 = true;
            		}
HXDLIN(  19)		if (_hx_tmp4) {
HXLINE(  19)			return ( (Float)(0) );
            		}
HXLINE(  20)		bool _hx_tmp5;
HXDLIN(  20)		if ((this->range > 0)) {
HXLINE(  20)			_hx_tmp5 = (distance >= this->range);
            		}
            		else {
HXLINE(  20)			_hx_tmp5 = false;
            		}
HXDLIN(  20)		if (_hx_tmp5) {
HXLINE(  20)			return ( (Float)(0) );
            		}
HXLINE(  21)		Float attenuation = ((this->constant + (this->linear * distance)) + ((this->quadratic * distance) * distance));
HXLINE(  22)		if (!(::Math_obj::isFinite(attenuation))) {
HXLINE(  22)			return ( (Float)(0) );
            		}
HXLINE(  23)		Float result1 = (base / ::Math_obj::max(((Float)1e-6),attenuation));
HXLINE(  24)		if (::Math_obj::isFinite(result1)) {
HXLINE(  24)			return result1;
            		}
            		else {
HXLINE(  24)			return ( (Float)(0) );
            		}
HXDLIN(  24)		return ((Float)0.);
            	}



::hx::ObjectPtr< FlxPointLight_obj > FlxPointLight_obj::__new() {
	::hx::ObjectPtr< FlxPointLight_obj > __this = new FlxPointLight_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxPointLight_obj > FlxPointLight_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxPointLight_obj *__this = (FlxPointLight_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxPointLight_obj), true, "gge.framework.flixel.graphic.d3.FlxPointLight"));
	*(void **)__this = FlxPointLight_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

FlxPointLight_obj::FlxPointLight_obj()
{
}

void FlxPointLight_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxPointLight);
	HX_MARK_MEMBER_NAME(position,"position");
	HX_MARK_MEMBER_NAME(range,"range");
	HX_MARK_MEMBER_NAME(constant,"constant");
	HX_MARK_MEMBER_NAME(linear,"linear");
	HX_MARK_MEMBER_NAME(quadratic,"quadratic");
	 ::gge::framework::flixel::FlxBasic_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void FlxPointLight_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(position,"position");
	HX_VISIT_MEMBER_NAME(range,"range");
	HX_VISIT_MEMBER_NAME(constant,"constant");
	HX_VISIT_MEMBER_NAME(linear,"linear");
	HX_VISIT_MEMBER_NAME(quadratic,"quadratic");
	 ::gge::framework::flixel::FlxBasic_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val FlxPointLight_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"range") ) { return ::hx::Val( range ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"linear") ) { return ::hx::Val( linear ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"position") ) { return ::hx::Val( position ); }
		if (HX_FIELD_EQ(inName,"constant") ) { return ::hx::Val( constant ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"quadratic") ) { return ::hx::Val( quadratic ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"getIntensityAt") ) { return ::hx::Val( getIntensityAt_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxPointLight_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"range") ) { range=inValue.Cast< Float >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"linear") ) { linear=inValue.Cast< Float >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"position") ) { position=inValue.Cast<  ::gge::framework::flixel::math::FlxVector3 >(); return inValue; }
		if (HX_FIELD_EQ(inName,"constant") ) { constant=inValue.Cast< Float >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"quadratic") ) { quadratic=inValue.Cast< Float >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxPointLight_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("position",a9,a0,fa,ca));
	outFields->push(HX_("range",bd,a5,1f,e4));
	outFields->push(HX_("constant",64,c1,9d,a5));
	outFields->push(HX_("linear",e5,51,a0,ec));
	outFields->push(HX_("quadratic",d8,ca,13,e2));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxPointLight_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxVector3 */ ,(int)offsetof(FlxPointLight_obj,position),HX_("position",a9,a0,fa,ca)},
	{::hx::fsFloat,(int)offsetof(FlxPointLight_obj,range),HX_("range",bd,a5,1f,e4)},
	{::hx::fsFloat,(int)offsetof(FlxPointLight_obj,constant),HX_("constant",64,c1,9d,a5)},
	{::hx::fsFloat,(int)offsetof(FlxPointLight_obj,linear),HX_("linear",e5,51,a0,ec)},
	{::hx::fsFloat,(int)offsetof(FlxPointLight_obj,quadratic),HX_("quadratic",d8,ca,13,e2)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxPointLight_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxPointLight_obj_sMemberFields[] = {
	HX_("position",a9,a0,fa,ca),
	HX_("range",bd,a5,1f,e4),
	HX_("constant",64,c1,9d,a5),
	HX_("linear",e5,51,a0,ec),
	HX_("quadratic",d8,ca,13,e2),
	HX_("getIntensityAt",90,a5,81,c4),
	::String(null()) };

::hx::Class FlxPointLight_obj::__mClass;

void FlxPointLight_obj::__register()
{
	FlxPointLight_obj _hx_dummy;
	FlxPointLight_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.graphic.d3.FlxPointLight",78,a1,b6,cf);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxPointLight_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxPointLight_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxPointLight_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxPointLight_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace graphic
} // end namespace d3
