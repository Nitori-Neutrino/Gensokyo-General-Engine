// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_framework_flixel_FlxBasic
#include <framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_framework_flixel_graphic_d3_FlxCamera3D
#include <framework/flixel/graphic/d3/FlxCamera3D.h>
#endif
#ifndef INCLUDED_framework_flixel_math_FlxMatrix4
#include <framework/flixel/math/FlxMatrix4.h>
#endif
#ifndef INCLUDED_framework_flixel_math_FlxVector3
#include <framework/flixel/math/FlxVector3.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_401032dee9e0f5c8_8_new,"framework.flixel.graphic.d3.FlxCamera3D","new",0x8d7865c3,"framework.flixel.graphic.d3.FlxCamera3D.new","framework/flixel/graphic/d3/FlxCamera3D.hx",8,0x7d4e5b8d)
HX_LOCAL_STACK_FRAME(_hx_pos_401032dee9e0f5c8_42_lookAt,"framework.flixel.graphic.d3.FlxCamera3D","lookAt",0x614c1faf,"framework.flixel.graphic.d3.FlxCamera3D.lookAt","framework/flixel/graphic/d3/FlxCamera3D.hx",42,0x7d4e5b8d)
HX_LOCAL_STACK_FRAME(_hx_pos_401032dee9e0f5c8_47_resize,"framework.flixel.graphic.d3.FlxCamera3D","resize",0x08120471,"framework.flixel.graphic.d3.FlxCamera3D.resize","framework/flixel/graphic/d3/FlxCamera3D.hx",47,0x7d4e5b8d)
HX_LOCAL_STACK_FRAME(_hx_pos_401032dee9e0f5c8_55_updateMatrices,"framework.flixel.graphic.d3.FlxCamera3D","updateMatrices",0x713e5440,"framework.flixel.graphic.d3.FlxCamera3D.updateMatrices","framework/flixel/graphic/d3/FlxCamera3D.hx",55,0x7d4e5b8d)
HX_LOCAL_STACK_FRAME(_hx_pos_401032dee9e0f5c8_64_update,"framework.flixel.graphic.d3.FlxCamera3D","update",0x869c3086,"framework.flixel.graphic.d3.FlxCamera3D.update","framework/flixel/graphic/d3/FlxCamera3D.hx",64,0x7d4e5b8d)
HX_LOCAL_STACK_FRAME(_hx_pos_401032dee9e0f5c8_67_project,"framework.flixel.graphic.d3.FlxCamera3D","project",0x9a2995bc,"framework.flixel.graphic.d3.FlxCamera3D.project","framework/flixel/graphic/d3/FlxCamera3D.hx",67,0x7d4e5b8d)
namespace framework{
namespace flixel{
namespace graphic{
namespace d3{

void FlxCamera3D_obj::__construct(){
            	HX_GC_STACKFRAME(&_hx_pos_401032dee9e0f5c8_8_new)
HXLINE(  38)		this->cachedHeight = -1;
HXLINE(  37)		this->cachedWidth = -1;
HXLINE(  36)		this->cachedFarPlane = ::Math_obj::NaN;
HXLINE(  35)		this->cachedNearPlane = ::Math_obj::NaN;
HXLINE(  34)		this->cachedFieldOfView = ::Math_obj::NaN;
HXLINE(  33)		this->cachedUpZ = ::Math_obj::NaN;
HXLINE(  32)		this->cachedUpY = ::Math_obj::NaN;
HXLINE(  31)		this->cachedUpX = ::Math_obj::NaN;
HXLINE(  30)		this->cachedTargetZ = ::Math_obj::NaN;
HXLINE(  29)		this->cachedTargetY = ::Math_obj::NaN;
HXLINE(  28)		this->cachedTargetX = ::Math_obj::NaN;
HXLINE(  27)		this->cachedPositionZ = ::Math_obj::NaN;
HXLINE(  26)		this->cachedPositionY = ::Math_obj::NaN;
HXLINE(  25)		this->cachedPositionX = ::Math_obj::NaN;
HXLINE(  21)		this->viewProjectionMatrix =  ::framework::flixel::math::FlxMatrix4_obj::__alloc( HX_CTX );
HXLINE(  20)		this->projectionMatrix =  ::framework::flixel::math::FlxMatrix4_obj::__alloc( HX_CTX );
HXLINE(  19)		this->viewMatrix =  ::framework::flixel::math::FlxMatrix4_obj::__alloc( HX_CTX );
HXLINE(  18)		this->height = 0;
HXLINE(  17)		this->width = 0;
HXLINE(  16)		this->viewportY = ((Float)0);
HXLINE(  15)		this->viewportX = ((Float)0);
HXLINE(  14)		this->farPlane = ((Float)1000);
HXLINE(  13)		this->nearPlane = ((Float)0.1);
HXLINE(  12)		this->fieldOfView = ((Float)60);
HXLINE(  11)		this->up =  ::framework::flixel::math::FlxVector3_obj::__alloc( HX_CTX ,0,1,0);
HXLINE(  10)		this->target =  ::framework::flixel::math::FlxVector3_obj::__alloc( HX_CTX ,null(),null(),null());
HXLINE(   9)		this->position =  ::framework::flixel::math::FlxVector3_obj::__alloc( HX_CTX ,0,0,-10);
HXLINE(  40)		super::__construct();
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
	if (inClassId<=(int)0x1e8f7067) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x1e8f7067;
	} else {
		return inClassId==(int)0x515f7916;
	}
}

void FlxCamera3D_obj::lookAt(Float x,Float y,Float z){
            	HX_STACKFRAME(&_hx_pos_401032dee9e0f5c8_42_lookAt)
HXLINE(  43)		this->target->set(x,y,z);
HXLINE(  44)		this->updateMatrices();
            	}


HX_DEFINE_DYNAMIC_FUNC3(FlxCamera3D_obj,lookAt,(void))

void FlxCamera3D_obj::resize(int width,int height,::hx::Null< Float >  __o_viewportX,::hx::Null< Float >  __o_viewportY){
            		Float viewportX = __o_viewportX.Default(0);
            		Float viewportY = __o_viewportY.Default(0);
            	HX_STACKFRAME(&_hx_pos_401032dee9e0f5c8_47_resize)
HXLINE(  48)		int _hx_tmp;
HXDLIN(  48)		if ((width < 0)) {
HXLINE(  48)			_hx_tmp = 0;
            		}
            		else {
HXLINE(  48)			_hx_tmp = width;
            		}
HXDLIN(  48)		this->width = _hx_tmp;
HXLINE(  49)		int _hx_tmp1;
HXDLIN(  49)		if ((height < 0)) {
HXLINE(  49)			_hx_tmp1 = 0;
            		}
            		else {
HXLINE(  49)			_hx_tmp1 = height;
            		}
HXDLIN(  49)		this->height = _hx_tmp1;
HXLINE(  50)		this->viewportX = viewportX;
HXLINE(  51)		this->viewportY = viewportY;
HXLINE(  52)		this->updateMatrices();
            	}


HX_DEFINE_DYNAMIC_FUNC4(FlxCamera3D_obj,resize,(void))

void FlxCamera3D_obj::updateMatrices(){
            	HX_STACKFRAME(&_hx_pos_401032dee9e0f5c8_55_updateMatrices)
HXLINE(  56)		{
HXLINE(  56)			this->cachedPositionX = this->position->x;
HXDLIN(  56)			this->cachedPositionY = this->position->y;
HXDLIN(  56)			this->cachedPositionZ = this->position->z;
HXDLIN(  56)			this->cachedTargetX = this->target->x;
HXDLIN(  56)			this->cachedTargetY = this->target->y;
HXDLIN(  56)			this->cachedTargetZ = this->target->z;
HXDLIN(  56)			this->cachedUpX = this->up->x;
HXDLIN(  56)			this->cachedUpY = this->up->y;
HXDLIN(  56)			this->cachedUpZ = this->up->z;
HXDLIN(  56)			this->cachedFieldOfView = this->fieldOfView;
HXDLIN(  56)			this->cachedNearPlane = this->nearPlane;
HXDLIN(  56)			this->cachedFarPlane = this->farPlane;
HXDLIN(  56)			this->cachedWidth = this->width;
HXDLIN(  56)			this->cachedHeight = this->height;
            		}
HXLINE(  58)		this->viewMatrix->setLookAtLH(this->position,this->target,this->up);
HXLINE(  59)		Float _hx_tmp;
HXDLIN(  59)		if ((this->height > 0)) {
HXLINE(  59)			_hx_tmp = (( (Float)(this->width) ) / ( (Float)(this->height) ));
            		}
            		else {
HXLINE(  59)			_hx_tmp = ( (Float)(1) );
            		}
HXDLIN(  59)		this->projectionMatrix->setPerspectiveFovLH(this->fieldOfView,_hx_tmp,this->nearPlane,this->farPlane);
HXLINE(  60)		this->viewProjectionMatrix->multiply(this->viewMatrix,this->projectionMatrix);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxCamera3D_obj,updateMatrices,(void))

void FlxCamera3D_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_401032dee9e0f5c8_64_update)
HXDLIN(  64)		bool _hx_tmp;
HXDLIN(  64)		bool _hx_tmp1;
HXDLIN(  64)		bool _hx_tmp2;
HXDLIN(  64)		bool _hx_tmp3;
HXDLIN(  64)		bool _hx_tmp4;
HXDLIN(  64)		bool _hx_tmp5;
HXDLIN(  64)		bool _hx_tmp6;
HXDLIN(  64)		bool _hx_tmp7;
HXDLIN(  64)		bool _hx_tmp8;
HXDLIN(  64)		bool _hx_tmp9;
HXDLIN(  64)		bool _hx_tmp10;
HXDLIN(  64)		bool _hx_tmp11;
HXDLIN(  64)		bool _hx_tmp12;
HXDLIN(  64)		if ((this->cachedWidth == this->width)) {
HXDLIN(  64)			_hx_tmp12 = (this->cachedHeight == this->height);
            		}
            		else {
HXDLIN(  64)			_hx_tmp12 = false;
            		}
HXDLIN(  64)		if (_hx_tmp12) {
HXDLIN(  64)			_hx_tmp11 = (this->cachedFieldOfView == this->fieldOfView);
            		}
            		else {
HXDLIN(  64)			_hx_tmp11 = false;
            		}
HXDLIN(  64)		if (_hx_tmp11) {
HXDLIN(  64)			_hx_tmp10 = (this->cachedNearPlane == this->nearPlane);
            		}
            		else {
HXDLIN(  64)			_hx_tmp10 = false;
            		}
HXDLIN(  64)		if (_hx_tmp10) {
HXDLIN(  64)			_hx_tmp9 = (this->cachedFarPlane == this->farPlane);
            		}
            		else {
HXDLIN(  64)			_hx_tmp9 = false;
            		}
HXDLIN(  64)		if (_hx_tmp9) {
HXDLIN(  64)			_hx_tmp8 = (this->cachedPositionX == this->position->x);
            		}
            		else {
HXDLIN(  64)			_hx_tmp8 = false;
            		}
HXDLIN(  64)		if (_hx_tmp8) {
HXDLIN(  64)			_hx_tmp7 = (this->cachedPositionY == this->position->y);
            		}
            		else {
HXDLIN(  64)			_hx_tmp7 = false;
            		}
HXDLIN(  64)		if (_hx_tmp7) {
HXDLIN(  64)			_hx_tmp6 = (this->cachedPositionZ == this->position->z);
            		}
            		else {
HXDLIN(  64)			_hx_tmp6 = false;
            		}
HXDLIN(  64)		if (_hx_tmp6) {
HXDLIN(  64)			_hx_tmp5 = (this->cachedTargetX == this->target->x);
            		}
            		else {
HXDLIN(  64)			_hx_tmp5 = false;
            		}
HXDLIN(  64)		if (_hx_tmp5) {
HXDLIN(  64)			_hx_tmp4 = (this->cachedTargetY == this->target->y);
            		}
            		else {
HXDLIN(  64)			_hx_tmp4 = false;
            		}
HXDLIN(  64)		if (_hx_tmp4) {
HXDLIN(  64)			_hx_tmp3 = (this->cachedTargetZ == this->target->z);
            		}
            		else {
HXDLIN(  64)			_hx_tmp3 = false;
            		}
HXDLIN(  64)		if (_hx_tmp3) {
HXDLIN(  64)			_hx_tmp2 = (this->cachedUpX == this->up->x);
            		}
            		else {
HXDLIN(  64)			_hx_tmp2 = false;
            		}
HXDLIN(  64)		if (_hx_tmp2) {
HXDLIN(  64)			_hx_tmp1 = (this->cachedUpY == this->up->y);
            		}
            		else {
HXDLIN(  64)			_hx_tmp1 = false;
            		}
HXDLIN(  64)		if (_hx_tmp1) {
HXDLIN(  64)			_hx_tmp = (this->cachedUpZ == this->up->z);
            		}
            		else {
HXDLIN(  64)			_hx_tmp = false;
            		}
HXDLIN(  64)		if (!(_hx_tmp)) {
HXDLIN(  64)			this->updateMatrices();
            		}
            	}


 ::framework::flixel::math::FlxVector3 FlxCamera3D_obj::project( ::framework::flixel::math::FlxVector3 world){
            	HX_GC_STACKFRAME(&_hx_pos_401032dee9e0f5c8_67_project)
HXLINE(  68)		bool _hx_tmp;
HXDLIN(  68)		if ((this->width > 0)) {
HXLINE(  68)			_hx_tmp = (this->height <= 0);
            		}
            		else {
HXLINE(  68)			_hx_tmp = true;
            		}
HXDLIN(  68)		if (_hx_tmp) {
HXLINE(  68)			return null();
            		}
HXLINE(  69)		bool _hx_tmp1;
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
HXDLIN(  69)		bool _hx_tmp13;
HXDLIN(  69)		if ((this->cachedWidth == this->width)) {
HXLINE(  69)			_hx_tmp13 = (this->cachedHeight == this->height);
            		}
            		else {
HXLINE(  69)			_hx_tmp13 = false;
            		}
HXDLIN(  69)		if (_hx_tmp13) {
HXLINE(  69)			_hx_tmp12 = (this->cachedFieldOfView == this->fieldOfView);
            		}
            		else {
HXLINE(  69)			_hx_tmp12 = false;
            		}
HXDLIN(  69)		if (_hx_tmp12) {
HXLINE(  69)			_hx_tmp11 = (this->cachedNearPlane == this->nearPlane);
            		}
            		else {
HXLINE(  69)			_hx_tmp11 = false;
            		}
HXDLIN(  69)		if (_hx_tmp11) {
HXLINE(  69)			_hx_tmp10 = (this->cachedFarPlane == this->farPlane);
            		}
            		else {
HXLINE(  69)			_hx_tmp10 = false;
            		}
HXDLIN(  69)		if (_hx_tmp10) {
HXLINE(  69)			_hx_tmp9 = (this->cachedPositionX == this->position->x);
            		}
            		else {
HXLINE(  69)			_hx_tmp9 = false;
            		}
HXDLIN(  69)		if (_hx_tmp9) {
HXLINE(  69)			_hx_tmp8 = (this->cachedPositionY == this->position->y);
            		}
            		else {
HXLINE(  69)			_hx_tmp8 = false;
            		}
HXDLIN(  69)		if (_hx_tmp8) {
HXLINE(  69)			_hx_tmp7 = (this->cachedPositionZ == this->position->z);
            		}
            		else {
HXLINE(  69)			_hx_tmp7 = false;
            		}
HXDLIN(  69)		if (_hx_tmp7) {
HXLINE(  69)			_hx_tmp6 = (this->cachedTargetX == this->target->x);
            		}
            		else {
HXLINE(  69)			_hx_tmp6 = false;
            		}
HXDLIN(  69)		if (_hx_tmp6) {
HXLINE(  69)			_hx_tmp5 = (this->cachedTargetY == this->target->y);
            		}
            		else {
HXLINE(  69)			_hx_tmp5 = false;
            		}
HXDLIN(  69)		if (_hx_tmp5) {
HXLINE(  69)			_hx_tmp4 = (this->cachedTargetZ == this->target->z);
            		}
            		else {
HXLINE(  69)			_hx_tmp4 = false;
            		}
HXDLIN(  69)		if (_hx_tmp4) {
HXLINE(  69)			_hx_tmp3 = (this->cachedUpX == this->up->x);
            		}
            		else {
HXLINE(  69)			_hx_tmp3 = false;
            		}
HXDLIN(  69)		if (_hx_tmp3) {
HXLINE(  69)			_hx_tmp2 = (this->cachedUpY == this->up->y);
            		}
            		else {
HXLINE(  69)			_hx_tmp2 = false;
            		}
HXDLIN(  69)		if (_hx_tmp2) {
HXLINE(  69)			_hx_tmp1 = (this->cachedUpZ == this->up->z);
            		}
            		else {
HXLINE(  69)			_hx_tmp1 = false;
            		}
HXDLIN(  69)		if (!(_hx_tmp1)) {
HXLINE(  69)			this->updateMatrices();
            		}
HXLINE(  72)		if ((((((world->x * this->viewProjectionMatrix->m03) + (world->y * this->viewProjectionMatrix->m13)) + (world->z * this->viewProjectionMatrix->m23)) + this->viewProjectionMatrix->m33) <= ((Float)1e-12))) {
HXLINE(  72)			return null();
            		}
HXLINE(  73)		 ::framework::flixel::math::FlxVector3 ndc = this->viewProjectionMatrix->transformPoint(world,null());
HXLINE(  74)		return  ::framework::flixel::math::FlxVector3_obj::__alloc( HX_CTX ,(this->viewportX + (((ndc->x + 1) * ( (Float)(this->width) )) * ((Float)0.5))),(this->viewportY + (((( (Float)(1) ) - ndc->y) * ( (Float)(this->height) )) * ((Float)0.5))),ndc->z);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxCamera3D_obj,project,return )


::hx::ObjectPtr< FlxCamera3D_obj > FlxCamera3D_obj::__new() {
	::hx::ObjectPtr< FlxCamera3D_obj > __this = new FlxCamera3D_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxCamera3D_obj > FlxCamera3D_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxCamera3D_obj *__this = (FlxCamera3D_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxCamera3D_obj), true, "framework.flixel.graphic.d3.FlxCamera3D"));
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
	 ::framework::flixel::FlxBasic_obj::__Mark(HX_MARK_ARG);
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
	 ::framework::flixel::FlxBasic_obj::__Visit(HX_VISIT_ARG);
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
		if (HX_FIELD_EQ(inName,"lookAt") ) { return ::hx::Val( lookAt_dyn() ); }
		if (HX_FIELD_EQ(inName,"resize") ) { return ::hx::Val( resize_dyn() ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"project") ) { return ::hx::Val( project_dyn() ); }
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
		if (HX_FIELD_EQ(inName,"up") ) { up=inValue.Cast<  ::framework::flixel::math::FlxVector3 >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"width") ) { width=inValue.Cast< int >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"target") ) { target=inValue.Cast<  ::framework::flixel::math::FlxVector3 >(); return inValue; }
		if (HX_FIELD_EQ(inName,"height") ) { height=inValue.Cast< int >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"position") ) { position=inValue.Cast<  ::framework::flixel::math::FlxVector3 >(); return inValue; }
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
		if (HX_FIELD_EQ(inName,"viewMatrix") ) { viewMatrix=inValue.Cast<  ::framework::flixel::math::FlxMatrix4 >(); return inValue; }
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
		if (HX_FIELD_EQ(inName,"projectionMatrix") ) { projectionMatrix=inValue.Cast<  ::framework::flixel::math::FlxMatrix4 >(); return inValue; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"cachedFieldOfView") ) { cachedFieldOfView=inValue.Cast< Float >(); return inValue; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"viewProjectionMatrix") ) { viewProjectionMatrix=inValue.Cast<  ::framework::flixel::math::FlxMatrix4 >(); return inValue; }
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
	{::hx::fsObject /*  ::framework::flixel::math::FlxVector3 */ ,(int)offsetof(FlxCamera3D_obj,position),HX_("position",a9,a0,fa,ca)},
	{::hx::fsObject /*  ::framework::flixel::math::FlxVector3 */ ,(int)offsetof(FlxCamera3D_obj,target),HX_("target",51,f3,ec,86)},
	{::hx::fsObject /*  ::framework::flixel::math::FlxVector3 */ ,(int)offsetof(FlxCamera3D_obj,up),HX_("up",5b,66,00,00)},
	{::hx::fsFloat,(int)offsetof(FlxCamera3D_obj,fieldOfView),HX_("fieldOfView",76,e7,4b,5a)},
	{::hx::fsFloat,(int)offsetof(FlxCamera3D_obj,nearPlane),HX_("nearPlane",54,b4,ae,e2)},
	{::hx::fsFloat,(int)offsetof(FlxCamera3D_obj,farPlane),HX_("farPlane",05,08,26,78)},
	{::hx::fsFloat,(int)offsetof(FlxCamera3D_obj,viewportX),HX_("viewportX",32,8d,fd,73)},
	{::hx::fsFloat,(int)offsetof(FlxCamera3D_obj,viewportY),HX_("viewportY",33,8d,fd,73)},
	{::hx::fsInt,(int)offsetof(FlxCamera3D_obj,width),HX_("width",06,b6,62,ca)},
	{::hx::fsInt,(int)offsetof(FlxCamera3D_obj,height),HX_("height",e7,07,4c,02)},
	{::hx::fsObject /*  ::framework::flixel::math::FlxMatrix4 */ ,(int)offsetof(FlxCamera3D_obj,viewMatrix),HX_("viewMatrix",86,36,15,fd)},
	{::hx::fsObject /*  ::framework::flixel::math::FlxMatrix4 */ ,(int)offsetof(FlxCamera3D_obj,projectionMatrix),HX_("projectionMatrix",30,88,bb,d0)},
	{::hx::fsObject /*  ::framework::flixel::math::FlxMatrix4 */ ,(int)offsetof(FlxCamera3D_obj,viewProjectionMatrix),HX_("viewProjectionMatrix",b5,70,3b,50)},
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
	HX_("lookAt",32,75,b5,61),
	HX_("resize",f4,59,7b,08),
	HX_("updateMatrices",c3,64,0d,9c),
	HX_("update",09,86,05,87),
	HX_("project",d9,12,eb,f5),
	::String(null()) };

::hx::Class FlxCamera3D_obj::__mClass;

void FlxCamera3D_obj::__register()
{
	FlxCamera3D_obj _hx_dummy;
	FlxCamera3D_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.graphic.d3.FlxCamera3D",51,c8,c3,09);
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

} // end namespace framework
} // end namespace flixel
} // end namespace graphic
} // end namespace d3
