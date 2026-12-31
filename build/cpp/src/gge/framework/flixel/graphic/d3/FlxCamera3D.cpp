// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_d3_FlxCamera3D
#include <gge/framework/flixel/graphic/d3/FlxCamera3D.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxMatrix4
#include <gge/framework/flixel/math/FlxMatrix4.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxVector3
#include <gge/framework/flixel/math/FlxVector3.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_ebcaf757cd572ca4_9_new,"gge.framework.flixel.graphic.d3.FlxCamera3D","new",0x69be2a1a,"gge.framework.flixel.graphic.d3.FlxCamera3D.new","gge/framework/flixel/graphic/d3/FlxCamera3D.hx",9,0xcf70be57)
HX_LOCAL_STACK_FRAME(_hx_pos_ebcaf757cd572ca4_49_resize,"gge.framework.flixel.graphic.d3.FlxCamera3D","resize",0x2c40507a,"gge.framework.flixel.graphic.d3.FlxCamera3D.resize","gge/framework/flixel/graphic/d3/FlxCamera3D.hx",49,0xcf70be57)
HX_LOCAL_STACK_FRAME(_hx_pos_ebcaf757cd572ca4_57_updateMatrices,"gge.framework.flixel.graphic.d3.FlxCamera3D","updateMatrices",0x89155149,"gge.framework.flixel.graphic.d3.FlxCamera3D.updateMatrices","gge/framework/flixel/graphic/d3/FlxCamera3D.hx",57,0xcf70be57)
HX_LOCAL_STACK_FRAME(_hx_pos_ebcaf757cd572ca4_69_update,"gge.framework.flixel.graphic.d3.FlxCamera3D","update",0xaaca7c8f,"gge.framework.flixel.graphic.d3.FlxCamera3D.update","gge/framework/flixel/graphic/d3/FlxCamera3D.hx",69,0xcf70be57)
namespace gge{
namespace framework{
namespace flixel{
namespace graphic{
namespace d3{

void FlxCamera3D_obj::__construct(){
            	HX_GC_STACKFRAME(&_hx_pos_ebcaf757cd572ca4_9_new)
HXLINE(  39)		this->cachedHeight = -1;
HXLINE(  38)		this->cachedWidth = -1;
HXLINE(  37)		this->cachedFarPlane = ::Math_obj::NaN;
HXLINE(  36)		this->cachedNearPlane = ::Math_obj::NaN;
HXLINE(  35)		this->cachedFieldOfView = ::Math_obj::NaN;
HXLINE(  34)		this->cachedUpZ = ::Math_obj::NaN;
HXLINE(  33)		this->cachedUpY = ::Math_obj::NaN;
HXLINE(  32)		this->cachedUpX = ::Math_obj::NaN;
HXLINE(  31)		this->cachedTargetZ = ::Math_obj::NaN;
HXLINE(  30)		this->cachedTargetY = ::Math_obj::NaN;
HXLINE(  29)		this->cachedTargetX = ::Math_obj::NaN;
HXLINE(  28)		this->cachedPositionZ = ::Math_obj::NaN;
HXLINE(  27)		this->cachedPositionY = ::Math_obj::NaN;
HXLINE(  26)		this->cachedPositionX = ::Math_obj::NaN;
HXLINE(  22)		this->viewProjectionMatrix =  ::gge::framework::flixel::math::FlxMatrix4_obj::__alloc( HX_CTX );
HXLINE(  21)		this->projectionMatrix =  ::gge::framework::flixel::math::FlxMatrix4_obj::__alloc( HX_CTX );
HXLINE(  20)		this->viewMatrix =  ::gge::framework::flixel::math::FlxMatrix4_obj::__alloc( HX_CTX );
HXLINE(  19)		this->height = 0;
HXLINE(  18)		this->width = 0;
HXLINE(  17)		this->viewportY = ((Float)0);
HXLINE(  16)		this->viewportX = ((Float)0);
HXLINE(  15)		this->farPlane = ((Float)1000);
HXLINE(  14)		this->nearPlane = ((Float)0.1);
HXLINE(  13)		this->fieldOfView = ((Float)60);
HXLINE(  12)		this->up =  ::gge::framework::flixel::math::FlxVector3_obj::__alloc( HX_CTX ,0,1,0);
HXLINE(  11)		this->target =  ::gge::framework::flixel::math::FlxVector3_obj::__alloc( HX_CTX ,null(),null(),null());
HXLINE(  10)		this->position =  ::gge::framework::flixel::math::FlxVector3_obj::__alloc( HX_CTX ,0,0,-10);
HXLINE(  41)		super::__construct();
            	}

Dynamic FlxCamera3D_obj::__CreateEmpty() { return new FlxCamera3D_obj; }

void *FlxCamera3D_obj::_hx_vtable = 0;

Dynamic FlxCamera3D_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxCamera3D_obj > _hx_result = new FlxCamera3D_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxCamera3D_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x2b0e8871) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x2b0e8871;
	} else {
		return inClassId==(int)0x4f1d90d2;
	}
}

void FlxCamera3D_obj::resize(int width,int height,::hx::Null< Float >  __o_viewportX,::hx::Null< Float >  __o_viewportY){
            		Float viewportX = __o_viewportX.Default(0);
            		Float viewportY = __o_viewportY.Default(0);
            	HX_STACKFRAME(&_hx_pos_ebcaf757cd572ca4_49_resize)
HXLINE(  50)		int _hx_tmp;
HXDLIN(  50)		if ((width < 0)) {
HXLINE(  50)			_hx_tmp = 0;
            		}
            		else {
HXLINE(  50)			_hx_tmp = width;
            		}
HXDLIN(  50)		this->width = _hx_tmp;
HXLINE(  51)		int _hx_tmp1;
HXDLIN(  51)		if ((height < 0)) {
HXLINE(  51)			_hx_tmp1 = 0;
            		}
            		else {
HXLINE(  51)			_hx_tmp1 = height;
            		}
HXDLIN(  51)		this->height = _hx_tmp1;
HXLINE(  52)		Float _hx_tmp2;
HXDLIN(  52)		if (::Math_obj::isFinite(viewportX)) {
HXLINE(  52)			_hx_tmp2 = viewportX;
            		}
            		else {
HXLINE(  52)			_hx_tmp2 = ( (Float)(0) );
            		}
HXDLIN(  52)		this->viewportX = _hx_tmp2;
HXLINE(  53)		Float _hx_tmp3;
HXDLIN(  53)		if (::Math_obj::isFinite(viewportY)) {
HXLINE(  53)			_hx_tmp3 = viewportY;
            		}
            		else {
HXLINE(  53)			_hx_tmp3 = ( (Float)(0) );
            		}
HXDLIN(  53)		this->viewportY = _hx_tmp3;
HXLINE(  54)		this->updateMatrices();
            	}


HX_DEFINE_DYNAMIC_FUNC4(FlxCamera3D_obj,resize,(void))

void FlxCamera3D_obj::updateMatrices(){
            	HX_STACKFRAME(&_hx_pos_ebcaf757cd572ca4_57_updateMatrices)
HXLINE(  58)		{
HXLINE(  58)			this->cachedPositionX = this->position->x;
HXDLIN(  58)			this->cachedPositionY = this->position->y;
HXDLIN(  58)			this->cachedPositionZ = this->position->z;
HXDLIN(  58)			this->cachedTargetX = this->target->x;
HXDLIN(  58)			this->cachedTargetY = this->target->y;
HXDLIN(  58)			this->cachedTargetZ = this->target->z;
HXDLIN(  58)			this->cachedUpX = this->up->x;
HXDLIN(  58)			this->cachedUpY = this->up->y;
HXDLIN(  58)			this->cachedUpZ = this->up->z;
HXDLIN(  58)			this->cachedFieldOfView = this->fieldOfView;
HXDLIN(  58)			this->cachedNearPlane = this->nearPlane;
HXDLIN(  58)			this->cachedFarPlane = this->farPlane;
HXDLIN(  58)			this->cachedWidth = this->width;
HXDLIN(  58)			this->cachedHeight = this->height;
            		}
HXLINE(  60)		this->viewMatrix->setLookAtLH(this->position,this->target,this->up);
HXLINE(  61)		Float safeFov;
HXDLIN(  61)		bool safeFov1;
HXDLIN(  61)		bool safeFov2;
HXDLIN(  61)		if (::Math_obj::isFinite(this->fieldOfView)) {
HXLINE(  61)			safeFov2 = (this->fieldOfView > 0);
            		}
            		else {
HXLINE(  61)			safeFov2 = false;
            		}
HXDLIN(  61)		if (safeFov2) {
HXLINE(  61)			safeFov1 = (this->fieldOfView < 180);
            		}
            		else {
HXLINE(  61)			safeFov1 = false;
            		}
HXDLIN(  61)		if (safeFov1) {
HXLINE(  61)			safeFov = this->fieldOfView;
            		}
            		else {
HXLINE(  61)			safeFov = ( (Float)(60) );
            		}
HXLINE(  62)		Float safeNear;
HXDLIN(  62)		bool safeNear1;
HXDLIN(  62)		if (::Math_obj::isFinite(this->nearPlane)) {
HXLINE(  62)			safeNear1 = (this->nearPlane > 0);
            		}
            		else {
HXLINE(  62)			safeNear1 = false;
            		}
HXDLIN(  62)		if (safeNear1) {
HXLINE(  62)			safeNear = this->nearPlane;
            		}
            		else {
HXLINE(  62)			safeNear = ((Float)0.1);
            		}
HXLINE(  63)		Float safeFar;
HXDLIN(  63)		bool safeFar1;
HXDLIN(  63)		if (::Math_obj::isFinite(this->farPlane)) {
HXLINE(  63)			safeFar1 = (this->farPlane > safeNear);
            		}
            		else {
HXLINE(  63)			safeFar1 = false;
            		}
HXDLIN(  63)		if (safeFar1) {
HXLINE(  63)			safeFar = this->farPlane;
            		}
            		else {
HXLINE(  63)			safeFar = (safeNear + 1000);
            		}
HXLINE(  64)		Float _hx_tmp;
HXDLIN(  64)		if ((this->height > 0)) {
HXLINE(  64)			_hx_tmp = (( (Float)(this->width) ) / ( (Float)(this->height) ));
            		}
            		else {
HXLINE(  64)			_hx_tmp = ( (Float)(1) );
            		}
HXDLIN(  64)		this->projectionMatrix->setPerspectiveFovLH(safeFov,_hx_tmp,safeNear,safeFar);
HXLINE(  65)		this->viewProjectionMatrix->multiply(this->viewMatrix,this->projectionMatrix);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxCamera3D_obj,updateMatrices,(void))

void FlxCamera3D_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_ebcaf757cd572ca4_69_update)
HXDLIN(  69)		bool _hx_tmp;
HXDLIN(  69)		bool _hx_tmp1;
HXDLIN(  69)		bool _hx_tmp2;
HXDLIN(  69)		bool _hx_tmp3;
HXDLIN(  69)		bool _hx_tmp4;
HXDLIN(  69)		bool _hx_tmp5;
HXDLIN(  69)		bool _hx_tmp6;
HXDLIN(  69)		bool _hx_tmp7;
HXDLIN(  69)		bool _hx_tmp8;
HXDLIN(  69)		bool _hx_tmp9;
HXDLIN(  69)		bool _hx_tmp10;
HXDLIN(  69)		bool _hx_tmp11;
HXDLIN(  69)		bool _hx_tmp12;
HXDLIN(  69)		if ((this->cachedWidth == this->width)) {
HXDLIN(  69)			_hx_tmp12 = (this->cachedHeight == this->height);
            		}
            		else {
HXDLIN(  69)			_hx_tmp12 = false;
            		}
HXDLIN(  69)		if (_hx_tmp12) {
HXDLIN(  69)			_hx_tmp11 = (this->cachedFieldOfView == this->fieldOfView);
            		}
            		else {
HXDLIN(  69)			_hx_tmp11 = false;
            		}
HXDLIN(  69)		if (_hx_tmp11) {
HXDLIN(  69)			_hx_tmp10 = (this->cachedNearPlane == this->nearPlane);
            		}
            		else {
HXDLIN(  69)			_hx_tmp10 = false;
            		}
HXDLIN(  69)		if (_hx_tmp10) {
HXDLIN(  69)			_hx_tmp9 = (this->cachedFarPlane == this->farPlane);
            		}
            		else {
HXDLIN(  69)			_hx_tmp9 = false;
            		}
HXDLIN(  69)		if (_hx_tmp9) {
HXDLIN(  69)			_hx_tmp8 = (this->cachedPositionX == this->position->x);
            		}
            		else {
HXDLIN(  69)			_hx_tmp8 = false;
            		}
HXDLIN(  69)		if (_hx_tmp8) {
HXDLIN(  69)			_hx_tmp7 = (this->cachedPositionY == this->position->y);
            		}
            		else {
HXDLIN(  69)			_hx_tmp7 = false;
            		}
HXDLIN(  69)		if (_hx_tmp7) {
HXDLIN(  69)			_hx_tmp6 = (this->cachedPositionZ == this->position->z);
            		}
            		else {
HXDLIN(  69)			_hx_tmp6 = false;
            		}
HXDLIN(  69)		if (_hx_tmp6) {
HXDLIN(  69)			_hx_tmp5 = (this->cachedTargetX == this->target->x);
            		}
            		else {
HXDLIN(  69)			_hx_tmp5 = false;
            		}
HXDLIN(  69)		if (_hx_tmp5) {
HXDLIN(  69)			_hx_tmp4 = (this->cachedTargetY == this->target->y);
            		}
            		else {
HXDLIN(  69)			_hx_tmp4 = false;
            		}
HXDLIN(  69)		if (_hx_tmp4) {
HXDLIN(  69)			_hx_tmp3 = (this->cachedTargetZ == this->target->z);
            		}
            		else {
HXDLIN(  69)			_hx_tmp3 = false;
            		}
HXDLIN(  69)		if (_hx_tmp3) {
HXDLIN(  69)			_hx_tmp2 = (this->cachedUpX == this->up->x);
            		}
            		else {
HXDLIN(  69)			_hx_tmp2 = false;
            		}
HXDLIN(  69)		if (_hx_tmp2) {
HXDLIN(  69)			_hx_tmp1 = (this->cachedUpY == this->up->y);
            		}
            		else {
HXDLIN(  69)			_hx_tmp1 = false;
            		}
HXDLIN(  69)		if (_hx_tmp1) {
HXDLIN(  69)			_hx_tmp = (this->cachedUpZ == this->up->z);
            		}
            		else {
HXDLIN(  69)			_hx_tmp = false;
            		}
HXDLIN(  69)		if (!(_hx_tmp)) {
HXDLIN(  69)			this->updateMatrices();
            		}
            	}



::hx::ObjectPtr< FlxCamera3D_obj > FlxCamera3D_obj::__new() {
	::hx::ObjectPtr< FlxCamera3D_obj > __this = new FlxCamera3D_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxCamera3D_obj > FlxCamera3D_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxCamera3D_obj *__this = (FlxCamera3D_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxCamera3D_obj), true, "gge.framework.flixel.graphic.d3.FlxCamera3D"));
	*(void **)__this = FlxCamera3D_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

FlxCamera3D_obj::FlxCamera3D_obj()
{
}

void FlxCamera3D_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxCamera3D);
	HX_MARK_MEMBER_NAME(position,"position");
	HX_MARK_MEMBER_NAME(target,"target");
	HX_MARK_MEMBER_NAME(up,"up");
	HX_MARK_MEMBER_NAME(fieldOfView,"fieldOfView");
	HX_MARK_MEMBER_NAME(nearPlane,"nearPlane");
	HX_MARK_MEMBER_NAME(farPlane,"farPlane");
	HX_MARK_MEMBER_NAME(viewportX,"viewportX");
	HX_MARK_MEMBER_NAME(viewportY,"viewportY");
	HX_MARK_MEMBER_NAME(width,"width");
	HX_MARK_MEMBER_NAME(height,"height");
	HX_MARK_MEMBER_NAME(viewMatrix,"viewMatrix");
	HX_MARK_MEMBER_NAME(projectionMatrix,"projectionMatrix");
	HX_MARK_MEMBER_NAME(viewProjectionMatrix,"viewProjectionMatrix");
	HX_MARK_MEMBER_NAME(cachedPositionX,"cachedPositionX");
	HX_MARK_MEMBER_NAME(cachedPositionY,"cachedPositionY");
	HX_MARK_MEMBER_NAME(cachedPositionZ,"cachedPositionZ");
	HX_MARK_MEMBER_NAME(cachedTargetX,"cachedTargetX");
	HX_MARK_MEMBER_NAME(cachedTargetY,"cachedTargetY");
	HX_MARK_MEMBER_NAME(cachedTargetZ,"cachedTargetZ");
	HX_MARK_MEMBER_NAME(cachedUpX,"cachedUpX");
	HX_MARK_MEMBER_NAME(cachedUpY,"cachedUpY");
	HX_MARK_MEMBER_NAME(cachedUpZ,"cachedUpZ");
	HX_MARK_MEMBER_NAME(cachedFieldOfView,"cachedFieldOfView");
	HX_MARK_MEMBER_NAME(cachedNearPlane,"cachedNearPlane");
	HX_MARK_MEMBER_NAME(cachedFarPlane,"cachedFarPlane");
	HX_MARK_MEMBER_NAME(cachedWidth,"cachedWidth");
	HX_MARK_MEMBER_NAME(cachedHeight,"cachedHeight");
	 ::gge::framework::flixel::FlxBasic_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void FlxCamera3D_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(position,"position");
	HX_VISIT_MEMBER_NAME(target,"target");
	HX_VISIT_MEMBER_NAME(up,"up");
	HX_VISIT_MEMBER_NAME(fieldOfView,"fieldOfView");
	HX_VISIT_MEMBER_NAME(nearPlane,"nearPlane");
	HX_VISIT_MEMBER_NAME(farPlane,"farPlane");
	HX_VISIT_MEMBER_NAME(viewportX,"viewportX");
	HX_VISIT_MEMBER_NAME(viewportY,"viewportY");
	HX_VISIT_MEMBER_NAME(width,"width");
	HX_VISIT_MEMBER_NAME(height,"height");
	HX_VISIT_MEMBER_NAME(viewMatrix,"viewMatrix");
	HX_VISIT_MEMBER_NAME(projectionMatrix,"projectionMatrix");
	HX_VISIT_MEMBER_NAME(viewProjectionMatrix,"viewProjectionMatrix");
	HX_VISIT_MEMBER_NAME(cachedPositionX,"cachedPositionX");
	HX_VISIT_MEMBER_NAME(cachedPositionY,"cachedPositionY");
	HX_VISIT_MEMBER_NAME(cachedPositionZ,"cachedPositionZ");
	HX_VISIT_MEMBER_NAME(cachedTargetX,"cachedTargetX");
	HX_VISIT_MEMBER_NAME(cachedTargetY,"cachedTargetY");
	HX_VISIT_MEMBER_NAME(cachedTargetZ,"cachedTargetZ");
	HX_VISIT_MEMBER_NAME(cachedUpX,"cachedUpX");
	HX_VISIT_MEMBER_NAME(cachedUpY,"cachedUpY");
	HX_VISIT_MEMBER_NAME(cachedUpZ,"cachedUpZ");
	HX_VISIT_MEMBER_NAME(cachedFieldOfView,"cachedFieldOfView");
	HX_VISIT_MEMBER_NAME(cachedNearPlane,"cachedNearPlane");
	HX_VISIT_MEMBER_NAME(cachedFarPlane,"cachedFarPlane");
	HX_VISIT_MEMBER_NAME(cachedWidth,"cachedWidth");
	HX_VISIT_MEMBER_NAME(cachedHeight,"cachedHeight");
	 ::gge::framework::flixel::FlxBasic_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val FlxCamera3D_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"up") ) { return ::hx::Val( up ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"width") ) { return ::hx::Val( width ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"target") ) { return ::hx::Val( target ); }
		if (HX_FIELD_EQ(inName,"height") ) { return ::hx::Val( height ); }
		if (HX_FIELD_EQ(inName,"resize") ) { return ::hx::Val( resize_dyn() ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"position") ) { return ::hx::Val( position ); }
		if (HX_FIELD_EQ(inName,"farPlane") ) { return ::hx::Val( farPlane ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"nearPlane") ) { return ::hx::Val( nearPlane ); }
		if (HX_FIELD_EQ(inName,"viewportX") ) { return ::hx::Val( viewportX ); }
		if (HX_FIELD_EQ(inName,"viewportY") ) { return ::hx::Val( viewportY ); }
		if (HX_FIELD_EQ(inName,"cachedUpX") ) { return ::hx::Val( cachedUpX ); }
		if (HX_FIELD_EQ(inName,"cachedUpY") ) { return ::hx::Val( cachedUpY ); }
		if (HX_FIELD_EQ(inName,"cachedUpZ") ) { return ::hx::Val( cachedUpZ ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"viewMatrix") ) { return ::hx::Val( viewMatrix ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"fieldOfView") ) { return ::hx::Val( fieldOfView ); }
		if (HX_FIELD_EQ(inName,"cachedWidth") ) { return ::hx::Val( cachedWidth ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"cachedHeight") ) { return ::hx::Val( cachedHeight ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"cachedTargetX") ) { return ::hx::Val( cachedTargetX ); }
		if (HX_FIELD_EQ(inName,"cachedTargetY") ) { return ::hx::Val( cachedTargetY ); }
		if (HX_FIELD_EQ(inName,"cachedTargetZ") ) { return ::hx::Val( cachedTargetZ ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"cachedFarPlane") ) { return ::hx::Val( cachedFarPlane ); }
		if (HX_FIELD_EQ(inName,"updateMatrices") ) { return ::hx::Val( updateMatrices_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"cachedPositionX") ) { return ::hx::Val( cachedPositionX ); }
		if (HX_FIELD_EQ(inName,"cachedPositionY") ) { return ::hx::Val( cachedPositionY ); }
		if (HX_FIELD_EQ(inName,"cachedPositionZ") ) { return ::hx::Val( cachedPositionZ ); }
		if (HX_FIELD_EQ(inName,"cachedNearPlane") ) { return ::hx::Val( cachedNearPlane ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"projectionMatrix") ) { return ::hx::Val( projectionMatrix ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"cachedFieldOfView") ) { return ::hx::Val( cachedFieldOfView ); }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"viewProjectionMatrix") ) { return ::hx::Val( viewProjectionMatrix ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxCamera3D_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"up") ) { up=inValue.Cast<  ::gge::framework::flixel::math::FlxVector3 >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"width") ) { width=inValue.Cast< int >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"target") ) { target=inValue.Cast<  ::gge::framework::flixel::math::FlxVector3 >(); return inValue; }
		if (HX_FIELD_EQ(inName,"height") ) { height=inValue.Cast< int >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"position") ) { position=inValue.Cast<  ::gge::framework::flixel::math::FlxVector3 >(); return inValue; }
		if (HX_FIELD_EQ(inName,"farPlane") ) { farPlane=inValue.Cast< Float >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"nearPlane") ) { nearPlane=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"viewportX") ) { viewportX=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"viewportY") ) { viewportY=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cachedUpX") ) { cachedUpX=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cachedUpY") ) { cachedUpY=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cachedUpZ") ) { cachedUpZ=inValue.Cast< Float >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"viewMatrix") ) { viewMatrix=inValue.Cast<  ::gge::framework::flixel::math::FlxMatrix4 >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"fieldOfView") ) { fieldOfView=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cachedWidth") ) { cachedWidth=inValue.Cast< int >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"cachedHeight") ) { cachedHeight=inValue.Cast< int >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"cachedTargetX") ) { cachedTargetX=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cachedTargetY") ) { cachedTargetY=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cachedTargetZ") ) { cachedTargetZ=inValue.Cast< Float >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"cachedFarPlane") ) { cachedFarPlane=inValue.Cast< Float >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"cachedPositionX") ) { cachedPositionX=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cachedPositionY") ) { cachedPositionY=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cachedPositionZ") ) { cachedPositionZ=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cachedNearPlane") ) { cachedNearPlane=inValue.Cast< Float >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"projectionMatrix") ) { projectionMatrix=inValue.Cast<  ::gge::framework::flixel::math::FlxMatrix4 >(); return inValue; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"cachedFieldOfView") ) { cachedFieldOfView=inValue.Cast< Float >(); return inValue; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"viewProjectionMatrix") ) { viewProjectionMatrix=inValue.Cast<  ::gge::framework::flixel::math::FlxMatrix4 >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxCamera3D_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("position",a9,a0,fa,ca));
	outFields->push(HX_("target",51,f3,ec,86));
	outFields->push(HX_("up",5b,66,00,00));
	outFields->push(HX_("fieldOfView",76,e7,4b,5a));
	outFields->push(HX_("nearPlane",54,b4,ae,e2));
	outFields->push(HX_("farPlane",05,08,26,78));
	outFields->push(HX_("viewportX",32,8d,fd,73));
	outFields->push(HX_("viewportY",33,8d,fd,73));
	outFields->push(HX_("width",06,b6,62,ca));
	outFields->push(HX_("height",e7,07,4c,02));
	outFields->push(HX_("viewMatrix",86,36,15,fd));
	outFields->push(HX_("projectionMatrix",30,88,bb,d0));
	outFields->push(HX_("viewProjectionMatrix",b5,70,3b,50));
	outFields->push(HX_("cachedPositionX",4d,67,2c,77));
	outFields->push(HX_("cachedPositionY",4e,67,2c,77));
	outFields->push(HX_("cachedPositionZ",4f,67,2c,77));
	outFields->push(HX_("cachedTargetX",25,5c,e9,bd));
	outFields->push(HX_("cachedTargetY",26,5c,e9,bd));
	outFields->push(HX_("cachedTargetZ",27,5c,e9,bd));
	outFields->push(HX_("cachedUpX",db,1a,36,53));
	outFields->push(HX_("cachedUpY",dc,1a,36,53));
	outFields->push(HX_("cachedUpZ",dd,1a,36,53));
	outFields->push(HX_("cachedFieldOfView",b4,46,79,43));
	outFields->push(HX_("cachedNearPlane",12,28,89,89));
	outFields->push(HX_("cachedFarPlane",07,d6,df,13));
	outFields->push(HX_("cachedWidth",c4,f2,4c,43));
	outFields->push(HX_("cachedHeight",69,f1,56,56));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxCamera3D_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxVector3 */ ,(int)offsetof(FlxCamera3D_obj,position),HX_("position",a9,a0,fa,ca)},
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxVector3 */ ,(int)offsetof(FlxCamera3D_obj,target),HX_("target",51,f3,ec,86)},
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxVector3 */ ,(int)offsetof(FlxCamera3D_obj,up),HX_("up",5b,66,00,00)},
	{::hx::fsFloat,(int)offsetof(FlxCamera3D_obj,fieldOfView),HX_("fieldOfView",76,e7,4b,5a)},
	{::hx::fsFloat,(int)offsetof(FlxCamera3D_obj,nearPlane),HX_("nearPlane",54,b4,ae,e2)},
	{::hx::fsFloat,(int)offsetof(FlxCamera3D_obj,farPlane),HX_("farPlane",05,08,26,78)},
	{::hx::fsFloat,(int)offsetof(FlxCamera3D_obj,viewportX),HX_("viewportX",32,8d,fd,73)},
	{::hx::fsFloat,(int)offsetof(FlxCamera3D_obj,viewportY),HX_("viewportY",33,8d,fd,73)},
	{::hx::fsInt,(int)offsetof(FlxCamera3D_obj,width),HX_("width",06,b6,62,ca)},
	{::hx::fsInt,(int)offsetof(FlxCamera3D_obj,height),HX_("height",e7,07,4c,02)},
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxMatrix4 */ ,(int)offsetof(FlxCamera3D_obj,viewMatrix),HX_("viewMatrix",86,36,15,fd)},
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxMatrix4 */ ,(int)offsetof(FlxCamera3D_obj,projectionMatrix),HX_("projectionMatrix",30,88,bb,d0)},
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxMatrix4 */ ,(int)offsetof(FlxCamera3D_obj,viewProjectionMatrix),HX_("viewProjectionMatrix",b5,70,3b,50)},
	{::hx::fsFloat,(int)offsetof(FlxCamera3D_obj,cachedPositionX),HX_("cachedPositionX",4d,67,2c,77)},
	{::hx::fsFloat,(int)offsetof(FlxCamera3D_obj,cachedPositionY),HX_("cachedPositionY",4e,67,2c,77)},
	{::hx::fsFloat,(int)offsetof(FlxCamera3D_obj,cachedPositionZ),HX_("cachedPositionZ",4f,67,2c,77)},
	{::hx::fsFloat,(int)offsetof(FlxCamera3D_obj,cachedTargetX),HX_("cachedTargetX",25,5c,e9,bd)},
	{::hx::fsFloat,(int)offsetof(FlxCamera3D_obj,cachedTargetY),HX_("cachedTargetY",26,5c,e9,bd)},
	{::hx::fsFloat,(int)offsetof(FlxCamera3D_obj,cachedTargetZ),HX_("cachedTargetZ",27,5c,e9,bd)},
	{::hx::fsFloat,(int)offsetof(FlxCamera3D_obj,cachedUpX),HX_("cachedUpX",db,1a,36,53)},
	{::hx::fsFloat,(int)offsetof(FlxCamera3D_obj,cachedUpY),HX_("cachedUpY",dc,1a,36,53)},
	{::hx::fsFloat,(int)offsetof(FlxCamera3D_obj,cachedUpZ),HX_("cachedUpZ",dd,1a,36,53)},
	{::hx::fsFloat,(int)offsetof(FlxCamera3D_obj,cachedFieldOfView),HX_("cachedFieldOfView",b4,46,79,43)},
	{::hx::fsFloat,(int)offsetof(FlxCamera3D_obj,cachedNearPlane),HX_("cachedNearPlane",12,28,89,89)},
	{::hx::fsFloat,(int)offsetof(FlxCamera3D_obj,cachedFarPlane),HX_("cachedFarPlane",07,d6,df,13)},
	{::hx::fsInt,(int)offsetof(FlxCamera3D_obj,cachedWidth),HX_("cachedWidth",c4,f2,4c,43)},
	{::hx::fsInt,(int)offsetof(FlxCamera3D_obj,cachedHeight),HX_("cachedHeight",69,f1,56,56)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxCamera3D_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxCamera3D_obj_sMemberFields[] = {
	HX_("position",a9,a0,fa,ca),
	HX_("target",51,f3,ec,86),
	HX_("up",5b,66,00,00),
	HX_("fieldOfView",76,e7,4b,5a),
	HX_("nearPlane",54,b4,ae,e2),
	HX_("farPlane",05,08,26,78),
	HX_("viewportX",32,8d,fd,73),
	HX_("viewportY",33,8d,fd,73),
	HX_("width",06,b6,62,ca),
	HX_("height",e7,07,4c,02),
	HX_("viewMatrix",86,36,15,fd),
	HX_("projectionMatrix",30,88,bb,d0),
	HX_("viewProjectionMatrix",b5,70,3b,50),
	HX_("cachedPositionX",4d,67,2c,77),
	HX_("cachedPositionY",4e,67,2c,77),
	HX_("cachedPositionZ",4f,67,2c,77),
	HX_("cachedTargetX",25,5c,e9,bd),
	HX_("cachedTargetY",26,5c,e9,bd),
	HX_("cachedTargetZ",27,5c,e9,bd),
	HX_("cachedUpX",db,1a,36,53),
	HX_("cachedUpY",dc,1a,36,53),
	HX_("cachedUpZ",dd,1a,36,53),
	HX_("cachedFieldOfView",b4,46,79,43),
	HX_("cachedNearPlane",12,28,89,89),
	HX_("cachedFarPlane",07,d6,df,13),
	HX_("cachedWidth",c4,f2,4c,43),
	HX_("cachedHeight",69,f1,56,56),
	HX_("resize",f4,59,7b,08),
	HX_("updateMatrices",c3,64,0d,9c),
	HX_("update",09,86,05,87),
	::String(null()) };

::hx::Class FlxCamera3D_obj::__mClass;

void FlxCamera3D_obj::__register()
{
	FlxCamera3D_obj _hx_dummy;
	FlxCamera3D_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.graphic.d3.FlxCamera3D",28,d5,6c,c3);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxCamera3D_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxCamera3D_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxCamera3D_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxCamera3D_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace graphic
} // end namespace d3
