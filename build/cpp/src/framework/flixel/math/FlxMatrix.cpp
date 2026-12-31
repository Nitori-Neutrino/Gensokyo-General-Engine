// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_framework_flixel_math_FlxMatrix
#include <framework/flixel/math/FlxMatrix.h>
#endif
#ifndef INCLUDED_framework_flixel_math_FlxPoint
#include <framework/flixel/math/FlxPoint.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_378a8d6f7f8fbf87_28_new,"framework.flixel.math.FlxMatrix","new",0x8ded0461,"framework.flixel.math.FlxMatrix.new","framework/flixel/math/FlxMatrix.hx",28,0xe6f90990)
HX_LOCAL_STACK_FRAME(_hx_pos_378a8d6f7f8fbf87_32_setTo,"framework.flixel.math.FlxMatrix","setTo",0x877e87fe,"framework.flixel.math.FlxMatrix.setTo","framework/flixel/math/FlxMatrix.hx",32,0xe6f90990)
HX_LOCAL_STACK_FRAME(_hx_pos_378a8d6f7f8fbf87_44_identity,"framework.flixel.math.FlxMatrix","identity",0x3614ed9d,"framework.flixel.math.FlxMatrix.identity","framework/flixel/math/FlxMatrix.hx",44,0xe6f90990)
HX_LOCAL_STACK_FRAME(_hx_pos_378a8d6f7f8fbf87_56_setRotation,"framework.flixel.math.FlxMatrix","setRotation",0x63c5a401,"framework.flixel.math.FlxMatrix.setRotation","framework/flixel/math/FlxMatrix.hx",56,0xe6f90990)
HX_LOCAL_STACK_FRAME(_hx_pos_378a8d6f7f8fbf87_122_multiply,"framework.flixel.math.FlxMatrix","multiply",0x17728a83,"framework.flixel.math.FlxMatrix.multiply","framework/flixel/math/FlxMatrix.hx",122,0xe6f90990)
HX_LOCAL_STACK_FRAME(_hx_pos_378a8d6f7f8fbf87_127_transformPoint,"framework.flixel.math.FlxMatrix","transformPoint",0x781c88e3,"framework.flixel.math.FlxMatrix.transformPoint","framework/flixel/math/FlxMatrix.hx",127,0xe6f90990)
namespace framework{
namespace flixel{
namespace math{

void FlxMatrix_obj::__construct(::hx::Null< Float >  __o_m11,::hx::Null< Float >  __o_m12,::hx::Null< Float >  __o_m21,::hx::Null< Float >  __o_m22,::hx::Null< Float >  __o_dx,::hx::Null< Float >  __o_dy){
            		Float m11 = __o_m11.Default(1);
            		Float m12 = __o_m12.Default(0);
            		Float m21 = __o_m21.Default(0);
            		Float m22 = __o_m22.Default(1);
            		Float dx = __o_dx.Default(0);
            		Float dy = __o_dy.Default(0);
            	HX_STACKFRAME(&_hx_pos_378a8d6f7f8fbf87_28_new)
HXDLIN(  28)		this->setTo(m11,m12,m21,m22,dx,dy);
            	}

Dynamic FlxMatrix_obj::__CreateEmpty() { return new FlxMatrix_obj; }

void *FlxMatrix_obj::_hx_vtable = 0;

Dynamic FlxMatrix_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxMatrix_obj > _hx_result = new FlxMatrix_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3],inArgs[4],inArgs[5]);
	return _hx_result;
}

bool FlxMatrix_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x12cc7bd1;
}

 ::framework::flixel::math::FlxMatrix FlxMatrix_obj::setTo(Float m11,Float m12,Float m21,Float m22,Float dx,Float dy){
            	HX_STACKFRAME(&_hx_pos_378a8d6f7f8fbf87_32_setTo)
HXLINE(  33)		this->m11 = m11;
HXLINE(  34)		this->m12 = m12;
HXLINE(  35)		this->m21 = m21;
HXLINE(  36)		this->m22 = m22;
HXLINE(  37)		this->dx = dx;
HXLINE(  38)		this->dy = dy;
HXLINE(  39)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC6(FlxMatrix_obj,setTo,return )

 ::framework::flixel::math::FlxMatrix FlxMatrix_obj::identity(){
            	HX_STACKFRAME(&_hx_pos_378a8d6f7f8fbf87_44_identity)
HXDLIN(  44)		return this->setTo(( (Float)(1) ),( (Float)(0) ),( (Float)(0) ),( (Float)(1) ),( (Float)(0) ),( (Float)(0) ));
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxMatrix_obj,identity,return )

 ::framework::flixel::math::FlxMatrix FlxMatrix_obj::setRotation(Float radians){
            	HX_STACKFRAME(&_hx_pos_378a8d6f7f8fbf87_56_setRotation)
HXLINE(  57)		Float cos = ::Math_obj::cos(radians);
HXLINE(  58)		Float sin = ::Math_obj::sin(radians);
HXLINE(  59)		return this->setTo(cos,sin,-(sin),cos,( (Float)(0) ),( (Float)(0) ));
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxMatrix_obj,setRotation,return )

 ::framework::flixel::math::FlxMatrix FlxMatrix_obj::multiply( ::framework::flixel::math::FlxMatrix left, ::framework::flixel::math::FlxMatrix right){
            	HX_STACKFRAME(&_hx_pos_378a8d6f7f8fbf87_122_multiply)
HXDLIN( 122)		return this->setTo(((left->m11 * right->m11) + (left->m21 * right->m12)),((left->m12 * right->m11) + (left->m22 * right->m12)),((left->m11 * right->m21) + (left->m21 * right->m22)),((left->m12 * right->m21) + (left->m22 * right->m22)),(((left->m11 * right->dx) + (left->m21 * right->dy)) + left->dx),(((left->m12 * right->dx) + (left->m22 * right->dy)) + left->dy));
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxMatrix_obj,multiply,return )

 ::framework::flixel::math::FlxPoint FlxMatrix_obj::transformPoint( ::framework::flixel::math::FlxPoint point){
            	HX_GC_STACKFRAME(&_hx_pos_378a8d6f7f8fbf87_127_transformPoint)
HXDLIN( 127)		return  ::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,(((point->x * this->m11) + (point->y * this->m21)) + this->dx),(((point->x * this->m12) + (point->y * this->m22)) + this->dy));
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxMatrix_obj,transformPoint,return )


::hx::ObjectPtr< FlxMatrix_obj > FlxMatrix_obj::__new(::hx::Null< Float >  __o_m11,::hx::Null< Float >  __o_m12,::hx::Null< Float >  __o_m21,::hx::Null< Float >  __o_m22,::hx::Null< Float >  __o_dx,::hx::Null< Float >  __o_dy) {
	::hx::ObjectPtr< FlxMatrix_obj > __this = new FlxMatrix_obj();
	__this->__construct(__o_m11,__o_m12,__o_m21,__o_m22,__o_dx,__o_dy);
	return __this;
}

::hx::ObjectPtr< FlxMatrix_obj > FlxMatrix_obj::__alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_m11,::hx::Null< Float >  __o_m12,::hx::Null< Float >  __o_m21,::hx::Null< Float >  __o_m22,::hx::Null< Float >  __o_dx,::hx::Null< Float >  __o_dy) {
	FlxMatrix_obj *__this = (FlxMatrix_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxMatrix_obj), false, "framework.flixel.math.FlxMatrix"));
	*(void **)__this = FlxMatrix_obj::_hx_vtable;
	__this->__construct(__o_m11,__o_m12,__o_m21,__o_m22,__o_dx,__o_dy);
	return __this;
}

FlxMatrix_obj::FlxMatrix_obj()
{
}

::hx::Val FlxMatrix_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"dx") ) { return ::hx::Val( dx ); }
		if (HX_FIELD_EQ(inName,"dy") ) { return ::hx::Val( dy ); }
		break;
	case 3:
		if (HX_FIELD_EQ(inName,"m11") ) { return ::hx::Val( m11 ); }
		if (HX_FIELD_EQ(inName,"m12") ) { return ::hx::Val( m12 ); }
		if (HX_FIELD_EQ(inName,"m21") ) { return ::hx::Val( m21 ); }
		if (HX_FIELD_EQ(inName,"m22") ) { return ::hx::Val( m22 ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"setTo") ) { return ::hx::Val( setTo_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"identity") ) { return ::hx::Val( identity_dyn() ); }
		if (HX_FIELD_EQ(inName,"multiply") ) { return ::hx::Val( multiply_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"setRotation") ) { return ::hx::Val( setRotation_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"transformPoint") ) { return ::hx::Val( transformPoint_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxMatrix_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"dx") ) { dx=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"dy") ) { dy=inValue.Cast< Float >(); return inValue; }
		break;
	case 3:
		if (HX_FIELD_EQ(inName,"m11") ) { m11=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"m12") ) { m12=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"m21") ) { m21=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"m22") ) { m22=inValue.Cast< Float >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxMatrix_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("m11",8d,e0,52,00));
	outFields->push(HX_("m12",8e,e0,52,00));
	outFields->push(HX_("m21",6c,e1,52,00));
	outFields->push(HX_("m22",6d,e1,52,00));
	outFields->push(HX_("dx",94,57,00,00));
	outFields->push(HX_("dy",95,57,00,00));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxMatrix_obj_sMemberStorageInfo[] = {
	{::hx::fsFloat,(int)offsetof(FlxMatrix_obj,m11),HX_("m11",8d,e0,52,00)},
	{::hx::fsFloat,(int)offsetof(FlxMatrix_obj,m12),HX_("m12",8e,e0,52,00)},
	{::hx::fsFloat,(int)offsetof(FlxMatrix_obj,m21),HX_("m21",6c,e1,52,00)},
	{::hx::fsFloat,(int)offsetof(FlxMatrix_obj,m22),HX_("m22",6d,e1,52,00)},
	{::hx::fsFloat,(int)offsetof(FlxMatrix_obj,dx),HX_("dx",94,57,00,00)},
	{::hx::fsFloat,(int)offsetof(FlxMatrix_obj,dy),HX_("dy",95,57,00,00)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxMatrix_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxMatrix_obj_sMemberFields[] = {
	HX_("m11",8d,e0,52,00),
	HX_("m12",8e,e0,52,00),
	HX_("m21",6c,e1,52,00),
	HX_("m22",6d,e1,52,00),
	HX_("dx",94,57,00,00),
	HX_("dy",95,57,00,00),
	HX_("setTo",bd,91,2f,7a),
	HX_("identity",3e,45,2f,b9),
	HX_("setRotation",00,07,e7,38),
	HX_("multiply",24,e2,8c,9a),
	HX_("transformPoint",44,cf,11,3d),
	::String(null()) };

::hx::Class FlxMatrix_obj::__mClass;

void FlxMatrix_obj::__register()
{
	FlxMatrix_obj _hx_dummy;
	FlxMatrix_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.math.FlxMatrix",ef,3f,61,cf);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxMatrix_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxMatrix_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxMatrix_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxMatrix_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace framework
} // end namespace flixel
} // end namespace math
