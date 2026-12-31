// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_d91d3ec0631dbf6a
#define INCLUDED_d91d3ec0631dbf6a
#include "abi/MathTypes.h"
#endif
#ifndef INCLUDED_4bd620d19b52241d
#define INCLUDED_4bd620d19b52241d
#include "abi/object/ABICamera2D.h"
#endif
#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_framework_object_Camera2D
#include <gge/framework/object/Camera2D.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_e6b8eff57d489d5c_17_new,"gge.framework.object.Camera2D","new",0x148ec37f,"gge.framework.object.Camera2D.new","gge/framework/object/Camera2D.hx",17,0xbfcc4232)
HX_LOCAL_STACK_FRAME(_hx_pos_e6b8eff57d489d5c_31_isNativeHandleValid,"gge.framework.object.Camera2D","isNativeHandleValid",0xe372f5b2,"gge.framework.object.Camera2D.isNativeHandleValid","gge/framework/object/Camera2D.hx",31,0xbfcc4232)
HX_LOCAL_STACK_FRAME(_hx_pos_e6b8eff57d489d5c_35_releaseNative,"gge.framework.object.Camera2D","releaseNative",0xb4b7829d,"gge.framework.object.Camera2D.releaseNative","gge/framework/object/Camera2D.hx",35,0xbfcc4232)
HX_LOCAL_STACK_FRAME(_hx_pos_e6b8eff57d489d5c_47_get_zoom,"gge.framework.object.Camera2D","get_zoom",0x47f7bb1d,"gge.framework.object.Camera2D.get_zoom","gge/framework/object/Camera2D.hx",47,0xbfcc4232)
HX_LOCAL_STACK_FRAME(_hx_pos_e6b8eff57d489d5c_51_set_zoom,"gge.framework.object.Camera2D","set_zoom",0xf6551491,"gge.framework.object.Camera2D.set_zoom","gge/framework/object/Camera2D.hx",51,0xbfcc4232)
HX_LOCAL_STACK_FRAME(_hx_pos_e6b8eff57d489d5c_60_get_rotation,"gge.framework.object.Camera2D","get_rotation",0x4af32248,"gge.framework.object.Camera2D.get_rotation","gge/framework/object/Camera2D.hx",60,0xbfcc4232)
HX_LOCAL_STACK_FRAME(_hx_pos_e6b8eff57d489d5c_96_setPosition,"gge.framework.object.Camera2D","setPosition",0x8b7d148a,"gge.framework.object.Camera2D.setPosition","gge/framework/object/Camera2D.hx",96,0xbfcc4232)
HX_LOCAL_STACK_FRAME(_hx_pos_e6b8eff57d489d5c_99_setViewport,"gge.framework.object.Camera2D","setViewport",0x5d27c047,"gge.framework.object.Camera2D.setViewport","gge/framework/object/Camera2D.hx",99,0xbfcc4232)
HX_LOCAL_STACK_FRAME(_hx_pos_e6b8eff57d489d5c_110_setClipPlane,"gge.framework.object.Camera2D","setClipPlane",0x94483e6b,"gge.framework.object.Camera2D.setClipPlane","gge/framework/object/Camera2D.hx",110,0xbfcc4232)
HX_LOCAL_STACK_FRAME(_hx_pos_e6b8eff57d489d5c_114_screenToWorld,"gge.framework.object.Camera2D","screenToWorld",0x538a04aa,"gge.framework.object.Camera2D.screenToWorld","gge/framework/object/Camera2D.hx",114,0xbfcc4232)
HX_LOCAL_STACK_FRAME(_hx_pos_e6b8eff57d489d5c_119_worldToScreen,"gge.framework.object.Camera2D","worldToScreen",0x3b038798,"gge.framework.object.Camera2D.worldToScreen","gge/framework/object/Camera2D.hx",119,0xbfcc4232)
HX_LOCAL_STACK_FRAME(_hx_pos_e6b8eff57d489d5c_124_update,"gge.framework.object.Camera2D","update",0x0662104a,"gge.framework.object.Camera2D.update","gge/framework/object/Camera2D.hx",124,0xbfcc4232)
HX_LOCAL_STACK_FRAME(_hx_pos_e6b8eff57d489d5c_132_updateMatrices,"gge.framework.object.Camera2D","updateMatrices",0x894f9804,"gge.framework.object.Camera2D.updateMatrices","gge/framework/object/Camera2D.hx",132,0xbfcc4232)
HX_LOCAL_STACK_FRAME(_hx_pos_e6b8eff57d489d5c_146_getViewMatrix,"gge.framework.object.Camera2D","getViewMatrix",0x74ff429b,"gge.framework.object.Camera2D.getViewMatrix","gge/framework/object/Camera2D.hx",146,0xbfcc4232)
HX_LOCAL_STACK_FRAME(_hx_pos_e6b8eff57d489d5c_149_getProjectionMatrix,"gge.framework.object.Camera2D","getProjectionMatrix",0x7ef95205,"gge.framework.object.Camera2D.getProjectionMatrix","gge/framework/object/Camera2D.hx",149,0xbfcc4232)
HX_LOCAL_STACK_FRAME(_hx_pos_e6b8eff57d489d5c_195_startShake,"gge.framework.object.Camera2D","startShake",0xaea8f5c5,"gge.framework.object.Camera2D.startShake","gge/framework/object/Camera2D.hx",195,0xbfcc4232)
HX_LOCAL_STACK_FRAME(_hx_pos_e6b8eff57d489d5c_38_create,"gge.framework.object.Camera2D","create",0xfb6bf13d,"gge.framework.object.Camera2D.create","gge/framework/object/Camera2D.hx",38,0xbfcc4232)
HX_LOCAL_STACK_FRAME(_hx_pos_e6b8eff57d489d5c_41_fromHandle,"gge.framework.object.Camera2D","fromHandle",0x11b6c773,"gge.framework.object.Camera2D.fromHandle","gge/framework/object/Camera2D.hx",41,0xbfcc4232)
namespace gge{
namespace framework{
namespace object{

void Camera2D_obj::__construct( ::Dynamic __o_handle,::hx::Null< bool >  __o_owned){
            		 ::Dynamic handle = __o_handle;
            		if (::hx::IsNull(__o_handle)) handle = 0;
            		bool owned = __o_owned.Default(false);
            	HX_STACKFRAME(&_hx_pos_e6b8eff57d489d5c_17_new)
HXLINE(  18)		 ::Dynamic requested;
HXDLIN(  18)		if (::hx::IsNull( handle )) {
HXLINE(  18)			requested = 0;
            		}
            		else {
HXLINE(  18)			requested = handle;
            		}
HXLINE(  19)		bool creating = (( (int)(( (::cpp::UInt64)(requested) )) ) == 0);
HXLINE(  20)		::cpp::UInt64 _hx_tmp;
HXDLIN(  20)		if (creating) {
HXLINE(  20)			_hx_tmp = abiCamera2DCreate();
            		}
            		else {
HXLINE(  20)			_hx_tmp = ( (::cpp::UInt64)(requested) );
            		}
HXDLIN(  20)		bool _hx_tmp1;
HXDLIN(  20)		if (creating) {
HXLINE(  20)			_hx_tmp1 = true;
            		}
            		else {
HXLINE(  20)			_hx_tmp1 = owned;
            		}
HXDLIN(  20)		super::__construct(_hx_tmp,_hx_tmp1,null());
HXLINE(  21)		bool _hx_tmp2;
HXDLIN(  21)		if ((( (int)(this->rawHandle) ) != 0)) {
HXLINE(  21)			_hx_tmp2 = !(abiCamera2DIsValid(this->rawHandle));
            		}
            		else {
HXLINE(  21)			_hx_tmp2 = true;
            		}
HXDLIN(  21)		if (_hx_tmp2) {
HXLINE(  22)			::cpp::UInt64 bad = this->rawHandle;
HXLINE(  23)			this->rawHandle = ( (::cpp::UInt64)(0) );
HXLINE(  24)			bool _hx_tmp3;
HXDLIN(  24)			bool _hx_tmp4;
HXDLIN(  24)			if (!(creating)) {
HXLINE(  24)				_hx_tmp4 = owned;
            			}
            			else {
HXLINE(  24)				_hx_tmp4 = true;
            			}
HXDLIN(  24)			if (_hx_tmp4) {
HXLINE(  24)				_hx_tmp3 = (( (int)(bad) ) != 0);
            			}
            			else {
HXLINE(  24)				_hx_tmp3 = false;
            			}
HXDLIN(  24)			if (_hx_tmp3) {
HXLINE(  24)				abiCamera2DDestroy(bad);
            			}
HXLINE(  25)			this->invalidateExternal();
HXLINE(  26)			HX_STACK_DO_THROW(::gge::engine::internal::NativeHandle_obj::formatLastError(HX_W(u"Camera2D: \u521b\u5efa\u76f8\u673a\u5931\u8d25",ca10,4e3b)));
            		}
            	}

Dynamic Camera2D_obj::__CreateEmpty() { return new Camera2D_obj; }

void *Camera2D_obj::_hx_vtable = 0;

Dynamic Camera2D_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Camera2D_obj > _hx_result = new Camera2D_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool Camera2D_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x262dec7b) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x262dec7b;
	} else {
		return inClassId==(int)0x2b00ce37;
	}
}

bool Camera2D_obj::isNativeHandleValid(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_e6b8eff57d489d5c_31_isNativeHandleValid)
HXDLIN(  31)		return abiCamera2DIsValid(handle);
            	}


void Camera2D_obj::releaseNative(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_e6b8eff57d489d5c_35_releaseNative)
HXDLIN(  35)		abiCamera2DDestroy(handle);
            	}


Float Camera2D_obj::get_zoom(){
            	HX_STACKFRAME(&_hx_pos_e6b8eff57d489d5c_47_get_zoom)
HXLINE(  48)		::cpp::UInt64 current = this->get_handle();
HXLINE(  49)		if ((( (int)(current) ) == 0)) {
HXLINE(  49)			return ( (Float)(1) );
            		}
            		else {
HXLINE(  49)			return ( (Float)(abiCamera2DGetZoom(current)) );
            		}
HXDLIN(  49)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC0(Camera2D_obj,get_zoom,return )

Float Camera2D_obj::set_zoom(Float value){
            	HX_STACKFRAME(&_hx_pos_e6b8eff57d489d5c_51_set_zoom)
HXLINE(  52)		::cpp::UInt64 current = this->get_handle();
HXLINE(  53)		bool _hx_tmp;
HXDLIN(  53)		bool _hx_tmp1;
HXDLIN(  53)		if ((( (int)(current) ) != 0)) {
HXLINE(  53)			_hx_tmp1 = ::Math_obj::isFinite(value);
            		}
            		else {
HXLINE(  53)			_hx_tmp1 = false;
            		}
HXDLIN(  53)		if (_hx_tmp1) {
HXLINE(  53)			_hx_tmp = (value > 0);
            		}
            		else {
HXLINE(  53)			_hx_tmp = false;
            		}
HXDLIN(  53)		if (_hx_tmp) {
HXLINE(  54)			abiCamera2DSetZoom(current,( (float)(value) ));
            		}
HXLINE(  56)		return this->get_zoom();
            	}


HX_DEFINE_DYNAMIC_FUNC1(Camera2D_obj,set_zoom,return )

Float Camera2D_obj::get_rotation(){
            	HX_STACKFRAME(&_hx_pos_e6b8eff57d489d5c_60_get_rotation)
HXLINE(  61)		::cpp::UInt64 current = this->get_handle();
HXLINE(  62)		if ((( (int)(current) ) == 0)) {
HXLINE(  62)			return ( (Float)(0) );
            		}
            		else {
HXLINE(  62)			return ( (Float)(abiCamera2DGetRotation(current)) );
            		}
HXDLIN(  62)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC0(Camera2D_obj,get_rotation,return )

void Camera2D_obj::setPosition(Float x,Float y){
            	HX_STACKFRAME(&_hx_pos_e6b8eff57d489d5c_96_setPosition)
HXDLIN(  96)		bool _hx_tmp;
HXDLIN(  96)		bool _hx_tmp1;
HXDLIN(  96)		if ((( (int)(this->get_handle()) ) != 0)) {
HXDLIN(  96)			_hx_tmp1 = ::Math_obj::isFinite(x);
            		}
            		else {
HXDLIN(  96)			_hx_tmp1 = false;
            		}
HXDLIN(  96)		if (_hx_tmp1) {
HXDLIN(  96)			_hx_tmp = ::Math_obj::isFinite(y);
            		}
            		else {
HXDLIN(  96)			_hx_tmp = false;
            		}
HXDLIN(  96)		if (_hx_tmp) {
HXDLIN(  96)			abiCamera2DSetPosition(this->get_handle(),( (float)(x) ),( (float)(y) ));
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC2(Camera2D_obj,setPosition,(void))

void Camera2D_obj::setViewport(Float x,Float y,Float width,Float height){
            	HX_STACKFRAME(&_hx_pos_e6b8eff57d489d5c_99_setViewport)
HXDLIN(  99)		bool _hx_tmp;
HXDLIN(  99)		bool _hx_tmp1;
HXDLIN(  99)		bool _hx_tmp2;
HXDLIN(  99)		bool _hx_tmp3;
HXDLIN(  99)		bool _hx_tmp4;
HXDLIN(  99)		bool _hx_tmp5;
HXDLIN(  99)		if ((( (int)(this->get_handle()) ) != 0)) {
HXDLIN(  99)			_hx_tmp5 = ::Math_obj::isFinite(x);
            		}
            		else {
HXDLIN(  99)			_hx_tmp5 = false;
            		}
HXDLIN(  99)		if (_hx_tmp5) {
HXDLIN(  99)			_hx_tmp4 = ::Math_obj::isFinite(y);
            		}
            		else {
HXDLIN(  99)			_hx_tmp4 = false;
            		}
HXDLIN(  99)		if (_hx_tmp4) {
HXDLIN(  99)			_hx_tmp3 = ::Math_obj::isFinite(width);
            		}
            		else {
HXDLIN(  99)			_hx_tmp3 = false;
            		}
HXDLIN(  99)		if (_hx_tmp3) {
HXDLIN(  99)			_hx_tmp2 = ::Math_obj::isFinite(height);
            		}
            		else {
HXDLIN(  99)			_hx_tmp2 = false;
            		}
HXDLIN(  99)		if (_hx_tmp2) {
HXDLIN(  99)			_hx_tmp1 = (width >= 0);
            		}
            		else {
HXDLIN(  99)			_hx_tmp1 = false;
            		}
HXDLIN(  99)		if (_hx_tmp1) {
HXDLIN(  99)			_hx_tmp = (height >= 0);
            		}
            		else {
HXDLIN(  99)			_hx_tmp = false;
            		}
HXDLIN(  99)		if (_hx_tmp) {
HXLINE( 101)			abiCamera2DSetViewport(this->get_handle(),( (float)(x) ),( (float)(y) ),( (float)(width) ),( (float)(height) ));
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC4(Camera2D_obj,setViewport,(void))

void Camera2D_obj::setClipPlane(Float nearZ,Float farZ){
            	HX_STACKFRAME(&_hx_pos_e6b8eff57d489d5c_110_setClipPlane)
HXDLIN( 110)		bool _hx_tmp;
HXDLIN( 110)		bool _hx_tmp1;
HXDLIN( 110)		bool _hx_tmp2;
HXDLIN( 110)		if ((( (int)(this->get_handle()) ) != 0)) {
HXDLIN( 110)			_hx_tmp2 = ::Math_obj::isFinite(nearZ);
            		}
            		else {
HXDLIN( 110)			_hx_tmp2 = false;
            		}
HXDLIN( 110)		if (_hx_tmp2) {
HXDLIN( 110)			_hx_tmp1 = ::Math_obj::isFinite(farZ);
            		}
            		else {
HXDLIN( 110)			_hx_tmp1 = false;
            		}
HXDLIN( 110)		if (_hx_tmp1) {
HXDLIN( 110)			_hx_tmp = (farZ > nearZ);
            		}
            		else {
HXDLIN( 110)			_hx_tmp = false;
            		}
HXDLIN( 110)		if (_hx_tmp) {
HXLINE( 111)			abiCamera2DSetClipPlane(this->get_handle(),( (float)(nearZ) ),( (float)(farZ) ));
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC2(Camera2D_obj,setClipPlane,(void))

 ::Dynamic Camera2D_obj::screenToWorld(Float x,Float y){
            	HX_STACKFRAME(&_hx_pos_e6b8eff57d489d5c_114_screenToWorld)
HXLINE( 115)		bool _hx_tmp;
HXDLIN( 115)		bool _hx_tmp1;
HXDLIN( 115)		if ((( (int)(this->get_handle()) ) != 0)) {
HXLINE( 115)			_hx_tmp1 = !(::Math_obj::isFinite(x));
            		}
            		else {
HXLINE( 115)			_hx_tmp1 = true;
            		}
HXDLIN( 115)		if (!(_hx_tmp1)) {
HXLINE( 115)			_hx_tmp = !(::Math_obj::isFinite(y));
            		}
            		else {
HXLINE( 115)			_hx_tmp = true;
            		}
HXDLIN( 115)		if (_hx_tmp) {
HXLINE( 115)			return  ::Dynamic(::hx::Anon_obj::Create(2)
            				->setFixed(0,HX_("x",78,00,00,00),( (Float)(0) ))
            				->setFixed(1,HX_("y",79,00,00,00),( (Float)(0) )));
            		}
HXLINE( 116)		 ABIPoint2F p = abiCamera2DScreenToWorld(this->get_handle(),( (float)(x) ),( (float)(y) ));
HXLINE( 117)		return  ::Dynamic(::hx::Anon_obj::Create(2)
            			->setFixed(0,HX_("x",78,00,00,00),( (Float)(p.x) ))
            			->setFixed(1,HX_("y",79,00,00,00),( (Float)(p.y) )));
            	}


HX_DEFINE_DYNAMIC_FUNC2(Camera2D_obj,screenToWorld,return )

 ::Dynamic Camera2D_obj::worldToScreen(Float x,Float y){
            	HX_STACKFRAME(&_hx_pos_e6b8eff57d489d5c_119_worldToScreen)
HXLINE( 120)		bool _hx_tmp;
HXDLIN( 120)		bool _hx_tmp1;
HXDLIN( 120)		if ((( (int)(this->get_handle()) ) != 0)) {
HXLINE( 120)			_hx_tmp1 = !(::Math_obj::isFinite(x));
            		}
            		else {
HXLINE( 120)			_hx_tmp1 = true;
            		}
HXDLIN( 120)		if (!(_hx_tmp1)) {
HXLINE( 120)			_hx_tmp = !(::Math_obj::isFinite(y));
            		}
            		else {
HXLINE( 120)			_hx_tmp = true;
            		}
HXDLIN( 120)		if (_hx_tmp) {
HXLINE( 120)			return  ::Dynamic(::hx::Anon_obj::Create(2)
            				->setFixed(0,HX_("x",78,00,00,00),( (Float)(0) ))
            				->setFixed(1,HX_("y",79,00,00,00),( (Float)(0) )));
            		}
HXLINE( 121)		 ABIPoint2F p = abiCamera2DWorldToScreen(this->get_handle(),( (float)(x) ),( (float)(y) ));
HXLINE( 122)		return  ::Dynamic(::hx::Anon_obj::Create(2)
            			->setFixed(0,HX_("x",78,00,00,00),( (Float)(p.x) ))
            			->setFixed(1,HX_("y",79,00,00,00),( (Float)(p.y) )));
            	}


HX_DEFINE_DYNAMIC_FUNC2(Camera2D_obj,worldToScreen,return )

void Camera2D_obj::update(Float deltaTime){
            	HX_STACKFRAME(&_hx_pos_e6b8eff57d489d5c_124_update)
HXLINE( 125)		::cpp::UInt64 current = this->get_handle();
HXLINE( 126)		bool _hx_tmp;
HXDLIN( 126)		bool _hx_tmp1;
HXDLIN( 126)		if ((( (int)(current) ) != 0)) {
HXLINE( 126)			_hx_tmp1 = ::Math_obj::isFinite(deltaTime);
            		}
            		else {
HXLINE( 126)			_hx_tmp1 = false;
            		}
HXDLIN( 126)		if (_hx_tmp1) {
HXLINE( 126)			_hx_tmp = (deltaTime >= 0);
            		}
            		else {
HXLINE( 126)			_hx_tmp = false;
            		}
HXDLIN( 126)		if (_hx_tmp) {
HXLINE( 127)			abiCamera2DCallUpdate(current,( (float)(deltaTime) ));
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(Camera2D_obj,update,(void))

void Camera2D_obj::updateMatrices(){
            	HX_STACKFRAME(&_hx_pos_e6b8eff57d489d5c_132_updateMatrices)
HXLINE( 133)		::cpp::UInt64 current = this->get_handle();
HXLINE( 134)		if ((( (int)(current) ) != 0)) {
HXLINE( 134)			abiCamera2DUpdateMatrices(current);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(Camera2D_obj,updateMatrices,(void))

 ABIMatrix4x4 Camera2D_obj::getViewMatrix(){
            	HX_STACKFRAME(&_hx_pos_e6b8eff57d489d5c_146_getViewMatrix)
HXDLIN( 146)		return abiCamera2DGetViewMatrix(this->get_handle());
            	}


static ::Dynamic _hx_wrapCamera2D_obj_getViewMatrix( ::hx::Object *obj) {
	return (cpp::Struct<  ABIMatrix4x4 >) reinterpret_cast< Camera2D_obj *>(obj)->getViewMatrix();
}
::Dynamic Camera2D_obj::getViewMatrix_dyn() {
	return ::hx::CreateMemberFunction0("getViewMatrix",this,_hx_wrapCamera2D_obj_getViewMatrix);}
 ABIMatrix4x4 Camera2D_obj::getProjectionMatrix(){
            	HX_STACKFRAME(&_hx_pos_e6b8eff57d489d5c_149_getProjectionMatrix)
HXDLIN( 149)		return abiCamera2DGetProjectionMatrix(this->get_handle());
            	}


static ::Dynamic _hx_wrapCamera2D_obj_getProjectionMatrix( ::hx::Object *obj) {
	return (cpp::Struct<  ABIMatrix4x4 >) reinterpret_cast< Camera2D_obj *>(obj)->getProjectionMatrix();
}
::Dynamic Camera2D_obj::getProjectionMatrix_dyn() {
	return ::hx::CreateMemberFunction0("getProjectionMatrix",this,_hx_wrapCamera2D_obj_getProjectionMatrix);}
void Camera2D_obj::startShake(Float intensity,Float durationSeconds){
            	HX_STACKFRAME(&_hx_pos_e6b8eff57d489d5c_195_startShake)
HXLINE( 196)		::cpp::UInt64 current = this->get_handle();
HXLINE( 197)		bool _hx_tmp;
HXDLIN( 197)		bool _hx_tmp1;
HXDLIN( 197)		bool _hx_tmp2;
HXDLIN( 197)		bool _hx_tmp3;
HXDLIN( 197)		if ((( (int)(current) ) != 0)) {
HXLINE( 197)			_hx_tmp3 = ::Math_obj::isFinite(intensity);
            		}
            		else {
HXLINE( 197)			_hx_tmp3 = false;
            		}
HXDLIN( 197)		if (_hx_tmp3) {
HXLINE( 197)			_hx_tmp2 = (intensity > 0);
            		}
            		else {
HXLINE( 197)			_hx_tmp2 = false;
            		}
HXDLIN( 197)		if (_hx_tmp2) {
HXLINE( 197)			_hx_tmp1 = ::Math_obj::isFinite(durationSeconds);
            		}
            		else {
HXLINE( 197)			_hx_tmp1 = false;
            		}
HXDLIN( 197)		if (_hx_tmp1) {
HXLINE( 197)			_hx_tmp = (durationSeconds > 0);
            		}
            		else {
HXLINE( 197)			_hx_tmp = false;
            		}
HXDLIN( 197)		if (_hx_tmp) {
HXLINE( 199)			abiCamera2DStartShake(current,( (float)(intensity) ),( (float)(durationSeconds) ));
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC2(Camera2D_obj,startShake,(void))

 ::gge::framework::object::Camera2D Camera2D_obj::create(){
            	HX_GC_STACKFRAME(&_hx_pos_e6b8eff57d489d5c_38_create)
HXDLIN(  38)		return  ::gge::framework::object::Camera2D_obj::__alloc( HX_CTX ,null(),null());
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Camera2D_obj,create,return )

 ::gge::framework::object::Camera2D Camera2D_obj::fromHandle(::cpp::UInt64 handle,::hx::Null< bool >  __o_owned){
            		bool owned = __o_owned.Default(false);
            	HX_GC_STACKFRAME(&_hx_pos_e6b8eff57d489d5c_41_fromHandle)
HXLINE(  42)		bool _hx_tmp;
HXDLIN(  42)		if ((( (int)(handle) ) != 0)) {
HXLINE(  42)			_hx_tmp = !(abiCamera2DIsValid(handle));
            		}
            		else {
HXLINE(  42)			_hx_tmp = true;
            		}
HXDLIN(  42)		if (_hx_tmp) {
HXLINE(  42)			HX_STACK_DO_THROW(HX_W(u"Camera2D: \u53e5\u67c4\u65e0\u6548",d037,f0b4));
            		}
HXLINE(  43)		return  ::gge::framework::object::Camera2D_obj::__alloc( HX_CTX ,handle,owned);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Camera2D_obj,fromHandle,return )


::hx::ObjectPtr< Camera2D_obj > Camera2D_obj::__new( ::Dynamic __o_handle,::hx::Null< bool >  __o_owned) {
	::hx::ObjectPtr< Camera2D_obj > __this = new Camera2D_obj();
	__this->__construct(__o_handle,__o_owned);
	return __this;
}

::hx::ObjectPtr< Camera2D_obj > Camera2D_obj::__alloc(::hx::Ctx *_hx_ctx, ::Dynamic __o_handle,::hx::Null< bool >  __o_owned) {
	Camera2D_obj *__this = (Camera2D_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Camera2D_obj), false, "gge.framework.object.Camera2D"));
	*(void **)__this = Camera2D_obj::_hx_vtable;
	__this->__construct(__o_handle,__o_owned);
	return __this;
}

Camera2D_obj::Camera2D_obj()
{
}

::hx::Val Camera2D_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"zoom") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_zoom() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"get_zoom") ) { return ::hx::Val( get_zoom_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_zoom") ) { return ::hx::Val( set_zoom_dyn() ); }
		if (HX_FIELD_EQ(inName,"rotation") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( get_rotation() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"startShake") ) { return ::hx::Val( startShake_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"setPosition") ) { return ::hx::Val( setPosition_dyn() ); }
		if (HX_FIELD_EQ(inName,"setViewport") ) { return ::hx::Val( setViewport_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"get_rotation") ) { return ::hx::Val( get_rotation_dyn() ); }
		if (HX_FIELD_EQ(inName,"setClipPlane") ) { return ::hx::Val( setClipPlane_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"releaseNative") ) { return ::hx::Val( releaseNative_dyn() ); }
		if (HX_FIELD_EQ(inName,"screenToWorld") ) { return ::hx::Val( screenToWorld_dyn() ); }
		if (HX_FIELD_EQ(inName,"worldToScreen") ) { return ::hx::Val( worldToScreen_dyn() ); }
		if (HX_FIELD_EQ(inName,"getViewMatrix") ) { return ::hx::Val( getViewMatrix_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"updateMatrices") ) { return ::hx::Val( updateMatrices_dyn() ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"isNativeHandleValid") ) { return ::hx::Val( isNativeHandleValid_dyn() ); }
		if (HX_FIELD_EQ(inName,"getProjectionMatrix") ) { return ::hx::Val( getProjectionMatrix_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool Camera2D_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"create") ) { outValue = create_dyn(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"fromHandle") ) { outValue = fromHandle_dyn(); return true; }
	}
	return false;
}

::hx::Val Camera2D_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"zoom") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_zoom(inValue.Cast< Float >()) ); }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void Camera2D_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("zoom",13,a3,f8,50));
	outFields->push(HX_("rotation",3e,3d,86,08));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *Camera2D_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *Camera2D_obj_sStaticStorageInfo = 0;
#endif

static ::String Camera2D_obj_sMemberFields[] = {
	HX_("isNativeHandleValid",93,94,5b,ef),
	HX_("releaseNative",be,d2,3f,99),
	HX_("get_zoom",9c,5e,b3,d0),
	HX_("set_zoom",10,b8,10,7f),
	HX_("get_rotation",47,f1,9f,bd),
	HX_("setPosition",6b,6a,5b,fb),
	HX_("setViewport",28,16,06,cd),
	HX_("setClipPlane",6a,0d,f5,06),
	HX_("screenToWorld",cb,54,12,38),
	HX_("worldToScreen",b9,d7,8b,1f),
	HX_("update",09,86,05,87),
	HX_("updateMatrices",c3,64,0d,9c),
	HX_("getViewMatrix",bc,92,87,59),
	HX_("getProjectionMatrix",e6,f0,e1,8a),
	HX_("startShake",04,b7,33,98),
	::String(null()) };

::hx::Class Camera2D_obj::__mClass;

static ::String Camera2D_obj_sStaticFields[] = {
	HX_("create",fc,66,0f,7c),
	HX_("fromHandle",b2,88,41,fb),
	::String(null())
};

void Camera2D_obj::__register()
{
	Camera2D_obj _hx_dummy;
	Camera2D_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.object.Camera2D",0d,98,f1,c4);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Camera2D_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Camera2D_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(Camera2D_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< Camera2D_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Camera2D_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Camera2D_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace object
