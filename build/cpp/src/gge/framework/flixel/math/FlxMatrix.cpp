// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxMatrix
#include <gge/framework/flixel/math/FlxMatrix.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_cb46fbbffc74eb34_43_new,"gge.framework.flixel.math.FlxMatrix","new",0x1e8b19b8,"gge.framework.flixel.math.FlxMatrix.new","gge/framework/flixel/math/FlxMatrix.hx",43,0xe1d6925a)
HX_LOCAL_STACK_FRAME(_hx_pos_cb46fbbffc74eb34_52_setTo,"gge.framework.flixel.math.FlxMatrix","setTo",0x0bcde115,"gge.framework.flixel.math.FlxMatrix.setTo","gge/framework/flixel/math/FlxMatrix.hx",52,0xe1d6925a)
HX_LOCAL_STACK_FRAME(_hx_pos_cb46fbbffc74eb34_64_identity,"gge.framework.flixel.math.FlxMatrix","identity",0xf0571ce6,"gge.framework.flixel.math.FlxMatrix.identity","gge/framework/flixel/math/FlxMatrix.hx",64,0xe1d6925a)
HX_LOCAL_STACK_FRAME(_hx_pos_cb46fbbffc74eb34_67_copyFrom,"gge.framework.flixel.math.FlxMatrix","copyFrom",0xff88e367,"gge.framework.flixel.math.FlxMatrix.copyFrom","gge/framework/flixel/math/FlxMatrix.hx",67,0xe1d6925a)
HX_LOCAL_STACK_FRAME(_hx_pos_cb46fbbffc74eb34_103_translate,"gge.framework.flixel.math.FlxMatrix","translate",0x5534b2a6,"gge.framework.flixel.math.FlxMatrix.translate","gge/framework/flixel/math/FlxMatrix.hx",103,0xe1d6925a)
HX_LOCAL_STACK_FRAME(_hx_pos_cb46fbbffc74eb34_114_scale,"gge.framework.flixel.math.FlxMatrix","scale",0x0a6d1de2,"gge.framework.flixel.math.FlxMatrix.scale","gge/framework/flixel/math/FlxMatrix.hx",114,0xe1d6925a)
HX_LOCAL_STACK_FRAME(_hx_pos_cb46fbbffc74eb34_125_rotate,"gge.framework.flixel.math.FlxMatrix","rotate",0xa4076403,"gge.framework.flixel.math.FlxMatrix.rotate","gge/framework/flixel/math/FlxMatrix.hx",125,0xe1d6925a)
HX_LOCAL_STACK_FRAME(_hx_pos_cb46fbbffc74eb34_147_multiply,"gge.framework.flixel.math.FlxMatrix","multiply",0xd1b4b9cc,"gge.framework.flixel.math.FlxMatrix.multiply","gge/framework/flixel/math/FlxMatrix.hx",147,0xe1d6925a)
namespace gge{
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
            	HX_STACKFRAME(&_hx_pos_cb46fbbffc74eb34_43_new)
HXDLIN(  43)		this->setTo(m11,m12,m21,m22,dx,dy);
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
	return inClassId==(int)0x00000001 || inClassId==(int)0x20a4a0f2;
}

 ::gge::framework::flixel::math::FlxMatrix FlxMatrix_obj::setTo(Float m11,Float m12,Float m21,Float m22,Float dx,Float dy){
            	HX_STACKFRAME(&_hx_pos_cb46fbbffc74eb34_52_setTo)
HXLINE(  53)		this->m11 = m11;
HXLINE(  54)		this->m12 = m12;
HXLINE(  55)		this->m21 = m21;
HXLINE(  56)		this->m22 = m22;
HXLINE(  57)		this->dx = dx;
HXLINE(  58)		this->dy = dy;
HXLINE(  59)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC6(FlxMatrix_obj,setTo,return )

 ::gge::framework::flixel::math::FlxMatrix FlxMatrix_obj::identity(){
            	HX_STACKFRAME(&_hx_pos_cb46fbbffc74eb34_64_identity)
HXDLIN(  64)		return this->setTo(( (Float)(1) ),( (Float)(0) ),( (Float)(0) ),( (Float)(1) ),( (Float)(0) ),( (Float)(0) ));
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxMatrix_obj,identity,return )

 ::gge::framework::flixel::math::FlxMatrix FlxMatrix_obj::copyFrom( ::gge::framework::flixel::math::FlxMatrix matrix){
            	HX_STACKFRAME(&_hx_pos_cb46fbbffc74eb34_67_copyFrom)
HXLINE(  68)		if (::hx::IsNull( matrix )) {
HXLINE(  68)			return ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE(  69)		return this->setTo(matrix->m11,matrix->m12,matrix->m21,matrix->m22,matrix->dx,matrix->dy);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxMatrix_obj,copyFrom,return )

 ::gge::framework::flixel::math::FlxMatrix FlxMatrix_obj::translate(Float x,Float y){
            	HX_STACKFRAME(&_hx_pos_cb46fbbffc74eb34_103_translate)
HXLINE( 104)		this->dx = (this->dx + x);
HXLINE( 105)		this->dy = (this->dy + y);
HXLINE( 106)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxMatrix_obj,translate,return )

 ::gge::framework::flixel::math::FlxMatrix FlxMatrix_obj::scale(Float scaleX,Float scaleY){
            	HX_STACKFRAME(&_hx_pos_cb46fbbffc74eb34_114_scale)
HXLINE( 115)		this->m11 = (this->m11 * scaleX);
HXLINE( 116)		this->m21 = (this->m21 * scaleX);
HXLINE( 117)		this->dx = (this->dx * scaleX);
HXLINE( 118)		this->m12 = (this->m12 * scaleY);
HXLINE( 119)		this->m22 = (this->m22 * scaleY);
HXLINE( 120)		this->dy = (this->dy * scaleY);
HXLINE( 121)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxMatrix_obj,scale,return )

 ::gge::framework::flixel::math::FlxMatrix FlxMatrix_obj::rotate(Float radians){
            	HX_STACKFRAME(&_hx_pos_cb46fbbffc74eb34_125_rotate)
HXLINE( 126)		Float cos = ::Math_obj::cos(radians);
HXLINE( 127)		Float sin = ::Math_obj::sin(radians);
HXLINE( 128)		Float a = this->m11;
HXLINE( 129)		Float b = this->m12;
HXLINE( 130)		Float c = this->m21;
HXLINE( 131)		Float d = this->m22;
HXLINE( 132)		Float tx = this->dx;
HXLINE( 133)		Float ty = this->dy;
HXLINE( 134)		this->m11 = ((a * cos) - (b * sin));
HXLINE( 135)		this->m12 = ((a * sin) + (b * cos));
HXLINE( 136)		this->m21 = ((c * cos) - (d * sin));
HXLINE( 137)		this->m22 = ((c * sin) + (d * cos));
HXLINE( 138)		this->dx = ((tx * cos) - (ty * sin));
HXLINE( 139)		this->dy = ((tx * sin) + (ty * cos));
HXLINE( 140)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxMatrix_obj,rotate,return )

 ::gge::framework::flixel::math::FlxMatrix FlxMatrix_obj::multiply( ::gge::framework::flixel::math::FlxMatrix left, ::gge::framework::flixel::math::FlxMatrix right){
            	HX_STACKFRAME(&_hx_pos_cb46fbbffc74eb34_147_multiply)
HXLINE( 148)		bool _hx_tmp;
HXDLIN( 148)		if (::hx::IsNotNull( left )) {
HXLINE( 148)			_hx_tmp = ::hx::IsNull( right );
            		}
            		else {
HXLINE( 148)			_hx_tmp = true;
            		}
HXDLIN( 148)		if (_hx_tmp) {
HXLINE( 148)			return ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE( 150)		Float l11 = left->m11;
HXLINE( 151)		Float l12 = left->m12;
HXLINE( 152)		Float l21 = left->m21;
HXLINE( 153)		Float l22 = left->m22;
HXLINE( 154)		Float ldx = left->dx;
HXLINE( 155)		Float ldy = left->dy;
HXLINE( 156)		Float r11 = right->m11;
HXLINE( 157)		Float r12 = right->m12;
HXLINE( 158)		Float r21 = right->m21;
HXLINE( 159)		Float r22 = right->m22;
HXLINE( 170)		return this->setTo(((l11 * r11) + (l12 * r21)),((l11 * r12) + (l12 * r22)),((l21 * r11) + (l22 * r21)),((l21 * r12) + (l22 * r22)),(((ldx * r11) + (ldy * r21)) + right->dx),(((ldx * r12) + (ldy * r22)) + right->dy));
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxMatrix_obj,multiply,return )


::hx::ObjectPtr< FlxMatrix_obj > FlxMatrix_obj::__new(::hx::Null< Float >  __o_m11,::hx::Null< Float >  __o_m12,::hx::Null< Float >  __o_m21,::hx::Null< Float >  __o_m22,::hx::Null< Float >  __o_dx,::hx::Null< Float >  __o_dy) {
	::hx::ObjectPtr< FlxMatrix_obj > __this = new FlxMatrix_obj();
	__this->__construct(__o_m11,__o_m12,__o_m21,__o_m22,__o_dx,__o_dy);
	return __this;
}

::hx::ObjectPtr< FlxMatrix_obj > FlxMatrix_obj::__alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_m11,::hx::Null< Float >  __o_m12,::hx::Null< Float >  __o_m21,::hx::Null< Float >  __o_m22,::hx::Null< Float >  __o_dx,::hx::Null< Float >  __o_dy) {
	FlxMatrix_obj *__this = (FlxMatrix_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxMatrix_obj), false, "gge.framework.flixel.math.FlxMatrix"));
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
		if (HX_FIELD_EQ(inName,"scale") ) { return ::hx::Val( scale_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"rotate") ) { return ::hx::Val( rotate_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"identity") ) { return ::hx::Val( identity_dyn() ); }
		if (HX_FIELD_EQ(inName,"copyFrom") ) { return ::hx::Val( copyFrom_dyn() ); }
		if (HX_FIELD_EQ(inName,"multiply") ) { return ::hx::Val( multiply_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"translate") ) { return ::hx::Val( translate_dyn() ); }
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
	HX_("copyFrom",bf,0b,61,c8),
	HX_("translate",4e,d7,7f,49),
	HX_("scale",8a,ce,ce,78),
	HX_("rotate",5b,46,20,cb),
	HX_("multiply",24,e2,8c,9a),
	::String(null()) };

::hx::Class FlxMatrix_obj::__mClass;

void FlxMatrix_obj::__register()
{
	FlxMatrix_obj _hx_dummy;
	FlxMatrix_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.math.FlxMatrix",c6,1d,a6,14);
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

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace math
