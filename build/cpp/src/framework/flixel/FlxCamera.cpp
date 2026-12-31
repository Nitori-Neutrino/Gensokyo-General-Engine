// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_engine_graphic_Renderer
#include <engine/graphic/Renderer.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxBasic
#include <framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxCamera
#include <framework/flixel/FlxCamera.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxObject
#include <framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_framework_flixel_math_FlxMatrix
#include <framework/flixel/math/FlxMatrix.h>
#endif
#ifndef INCLUDED_framework_flixel_math_FlxPoint
#include <framework/flixel/math/FlxPoint.h>
#endif
#ifndef INCLUDED_framework_object_Object
#include <framework/object/Object.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_cf302f3dc4f6922a_24_new,"framework.flixel.FlxCamera","new",0x90ba9167,"framework.flixel.FlxCamera.new","framework/flixel/FlxCamera.hx",24,0xb96bfa09)
HX_LOCAL_STACK_FRAME(_hx_pos_cf302f3dc4f6922a_67_resize,"framework.flixel.FlxCamera","resize",0xd2a3b74d,"framework.flixel.FlxCamera.resize","framework/flixel/FlxCamera.hx",67,0xb96bfa09)
HX_LOCAL_STACK_FRAME(_hx_pos_cf302f3dc4f6922a_76_follow,"framework.flixel.FlxCamera","follow",0xc3beeeca,"framework.flixel.FlxCamera.follow","framework/flixel/FlxCamera.hx",76,0xb96bfa09)
HX_LOCAL_STACK_FRAME(_hx_pos_cf302f3dc4f6922a_82_unfollow,"framework.flixel.FlxCamera","unfollow",0xe6dae623,"framework.flixel.FlxCamera.unfollow","framework/flixel/FlxCamera.hx",82,0xb96bfa09)
HX_LOCAL_STACK_FRAME(_hx_pos_cf302f3dc4f6922a_91_setBounds,"framework.flixel.FlxCamera","setBounds",0x7848bbfe,"framework.flixel.FlxCamera.setBounds","framework/flixel/FlxCamera.hx",91,0xb96bfa09)
HX_LOCAL_STACK_FRAME(_hx_pos_cf302f3dc4f6922a_100_clearBounds,"framework.flixel.FlxCamera","clearBounds",0x253433e9,"framework.flixel.FlxCamera.clearBounds","framework/flixel/FlxCamera.hx",100,0xb96bfa09)
HX_LOCAL_STACK_FRAME(_hx_pos_cf302f3dc4f6922a_107_update,"framework.flixel.FlxCamera","update",0x512de362,"framework.flixel.FlxCamera.update","framework/flixel/FlxCamera.hx",107,0xb96bfa09)
HX_LOCAL_STACK_FRAME(_hx_pos_cf302f3dc4f6922a_110_moveTowardsTarget,"framework.flixel.FlxCamera","moveTowardsTarget",0x70e7b943,"framework.flixel.FlxCamera.moveTowardsTarget","framework/flixel/FlxCamera.hx",110,0xb96bfa09)
HX_LOCAL_STACK_FRAME(_hx_pos_cf302f3dc4f6922a_154_worldToScreen,"framework.flixel.FlxCamera","worldToScreen",0xa062c780,"framework.flixel.FlxCamera.worldToScreen","framework/flixel/FlxCamera.hx",154,0xb96bfa09)
HX_LOCAL_STACK_FRAME(_hx_pos_cf302f3dc4f6922a_172_screenToWorld,"framework.flixel.FlxCamera","screenToWorld",0xb8e94492,"framework.flixel.FlxCamera.screenToWorld","framework/flixel/FlxCamera.hx",172,0xb96bfa09)
HX_LOCAL_STACK_FRAME(_hx_pos_cf302f3dc4f6922a_204_getTransformMatrix,"framework.flixel.FlxCamera","getTransformMatrix",0x3d8ecfb0,"framework.flixel.FlxCamera.getTransformMatrix","framework/flixel/FlxCamera.hx",204,0xb96bfa09)
HX_LOCAL_STACK_FRAME(_hx_pos_cf302f3dc4f6922a_226_apply,"framework.flixel.FlxCamera","apply",0xac99d635,"framework.flixel.FlxCamera.apply","framework/flixel/FlxCamera.hx",226,0xb96bfa09)
HX_LOCAL_STACK_FRAME(_hx_pos_cf302f3dc4f6922a_235_resetTransform,"framework.flixel.FlxCamera","resetTransform",0xdb3e6ff6,"framework.flixel.FlxCamera.resetTransform","framework/flixel/FlxCamera.hx",235,0xb96bfa09)
HX_LOCAL_STACK_FRAME(_hx_pos_cf302f3dc4f6922a_248_destroy,"framework.flixel.FlxCamera","destroy",0x3daf7d81,"framework.flixel.FlxCamera.destroy","framework/flixel/FlxCamera.hx",248,0xb96bfa09)
namespace framework{
namespace flixel{

void FlxCamera_obj::__construct(){
            	HX_GC_STACKFRAME(&_hx_pos_cf302f3dc4f6922a_24_new)
HXLINE(  60)		this->cachedSin = ((Float)0);
HXLINE(  59)		this->cachedCos = ((Float)1);
HXLINE(  58)		this->cachedTrigAngle = ::Math_obj::NaN;
HXLINE(  57)		this->transformMatrix =  ::framework::flixel::math::FlxMatrix_obj::__alloc( HX_CTX ,null(),null(),null(),null(),null(),null());
HXLINE(  54)		this->boundsHeight = ((Float)0);
HXLINE(  53)		this->boundsWidth = ((Float)0);
HXLINE(  52)		this->boundsY = ((Float)0);
HXLINE(  51)		this->boundsX = ((Float)0);
HXLINE(  50)		this->useBounds = false;
HXLINE(  48)		this->deadzoneHeight = ((Float)0);
HXLINE(  46)		this->deadzoneWidth = ((Float)0);
HXLINE(  43)		this->followLerp = ((Float)1);
HXLINE(  37)		this->height = 0;
HXLINE(  35)		this->width = 0;
HXLINE(  32)		this->angle = ((Float)0);
HXLINE(  29)		this->zoom = ((Float)1);
HXLINE(  26)		this->scroll =  ::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null());
            	}

Dynamic FlxCamera_obj::__CreateEmpty() { return new FlxCamera_obj; }

void *FlxCamera_obj::_hx_vtable = 0;

Dynamic FlxCamera_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxCamera_obj > _hx_result = new FlxCamera_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxCamera_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x448b933d;
}

void FlxCamera_obj::resize(int width,int height){
            	HX_STACKFRAME(&_hx_pos_cf302f3dc4f6922a_67_resize)
HXLINE(  68)		if ((width < 0)) {
HXLINE(  68)			width = 0;
            		}
HXLINE(  69)		if ((height < 0)) {
HXLINE(  69)			height = 0;
            		}
HXLINE(  71)		this->width = width;
HXLINE(  72)		this->height = height;
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxCamera_obj,resize,(void))

void FlxCamera_obj::follow( ::framework::flixel::FlxObject target, ::Dynamic __o_lerp){
            		 ::Dynamic lerp = __o_lerp;
            		if (::hx::IsNull(__o_lerp)) lerp = 1;
            	HX_STACKFRAME(&_hx_pos_cf302f3dc4f6922a_76_follow)
HXLINE(  77)		this->target = target;
HXLINE(  78)		this->followLerp = ::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(1) ),( (Float)(lerp) )));
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxCamera_obj,follow,(void))

void FlxCamera_obj::unfollow(){
            	HX_STACKFRAME(&_hx_pos_cf302f3dc4f6922a_82_unfollow)
HXDLIN(  82)		this->target = null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxCamera_obj,unfollow,(void))

void FlxCamera_obj::setBounds(Float x,Float y,Float width,Float height){
            	HX_STACKFRAME(&_hx_pos_cf302f3dc4f6922a_91_setBounds)
HXLINE(  92)		this->boundsX = x;
HXLINE(  93)		this->boundsY = y;
HXLINE(  94)		this->boundsWidth = ::Math_obj::max(( (Float)(0) ),width);
HXLINE(  95)		this->boundsHeight = ::Math_obj::max(( (Float)(0) ),height);
HXLINE(  96)		this->useBounds = true;
            	}


HX_DEFINE_DYNAMIC_FUNC4(FlxCamera_obj,setBounds,(void))

void FlxCamera_obj::clearBounds(){
            	HX_STACKFRAME(&_hx_pos_cf302f3dc4f6922a_100_clearBounds)
HXDLIN( 100)		this->useBounds = false;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxCamera_obj,clearBounds,(void))

void FlxCamera_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_cf302f3dc4f6922a_107_update)
HXDLIN( 107)		bool _hx_tmp;
HXDLIN( 107)		if (::hx::IsNotNull( this->target )) {
HXDLIN( 107)			 ::framework::flixel::FlxObject _this = this->target;
HXDLIN( 107)			if (_this->_exists) {
HXDLIN( 107)				_hx_tmp = !(_this->destroyed);
            			}
            			else {
HXDLIN( 107)				_hx_tmp = false;
            			}
            		}
            		else {
HXDLIN( 107)			_hx_tmp = false;
            		}
HXDLIN( 107)		if (_hx_tmp) {
HXDLIN( 107)			this->moveTowardsTarget(this->followLerp);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxCamera_obj,update,(void))

void FlxCamera_obj::moveTowardsTarget(Float lerp){
            	HX_STACKFRAME(&_hx_pos_cf302f3dc4f6922a_110_moveTowardsTarget)
HXLINE( 111)		 ::framework::flixel::FlxObject target = this->target;
HXLINE( 112)		if (::hx::IsNull( target )) {
HXLINE( 112)			return;
            		}
HXLINE( 114)		Float safeZoom;
HXDLIN( 114)		bool safeZoom1;
HXDLIN( 114)		if (::Math_obj::isFinite(this->zoom)) {
HXLINE( 114)			safeZoom1 = (this->zoom > 0);
            		}
            		else {
HXLINE( 114)			safeZoom1 = false;
            		}
HXDLIN( 114)		if (safeZoom1) {
HXLINE( 114)			safeZoom = this->zoom;
            		}
            		else {
HXLINE( 114)			safeZoom = ( (Float)(1) );
            		}
HXLINE( 115)		Float viewWidth = (( (Float)(this->width) ) / safeZoom);
HXLINE( 116)		Float viewHeight = (( (Float)(this->height) ) / safeZoom);
HXLINE( 117)		Float targetCenterX;
HXDLIN( 117)		if (::hx::IsNull( target->nativeObject )) {
HXLINE( 117)			targetCenterX = ( (Float)(0) );
            		}
            		else {
HXLINE( 117)			targetCenterX = target->positionX;
            		}
HXDLIN( 117)		Float targetCenterX1 = (targetCenterX + (target->get_width() * ((Float)0.5)));
HXLINE( 118)		Float targetCenterY;
HXDLIN( 118)		if (::hx::IsNull( target->nativeObject )) {
HXLINE( 118)			targetCenterY = ( (Float)(0) );
            		}
            		else {
HXLINE( 118)			targetCenterY = target->positionY;
            		}
HXDLIN( 118)		Float targetCenterY1 = (targetCenterY + (target->get_height() * ((Float)0.5)));
HXLINE( 126)		bool keepX;
HXDLIN( 126)		if ((this->deadzoneWidth > 0)) {
HXLINE( 126)			keepX = (::Math_obj::abs((((targetCenterX1 - this->scroll->x) * safeZoom) - (( (Float)(this->width) ) * ((Float)0.5)))) <= (this->deadzoneWidth * ((Float)0.5)));
            		}
            		else {
HXLINE( 126)			keepX = false;
            		}
HXLINE( 127)		bool keepY;
HXDLIN( 127)		if ((this->deadzoneHeight > 0)) {
HXLINE( 127)			keepY = (::Math_obj::abs((((targetCenterY1 - this->scroll->y) * safeZoom) - (( (Float)(this->height) ) * ((Float)0.5)))) <= (this->deadzoneHeight * ((Float)0.5)));
            		}
            		else {
HXLINE( 127)			keepY = false;
            		}
HXLINE( 129)		Float desiredX;
HXDLIN( 129)		if (keepX) {
HXLINE( 129)			desiredX = this->scroll->x;
            		}
            		else {
HXLINE( 129)			desiredX = (targetCenterX1 - (viewWidth * ((Float)0.5)));
            		}
HXLINE( 130)		Float desiredY;
HXDLIN( 130)		if (keepY) {
HXLINE( 130)			desiredY = this->scroll->y;
            		}
            		else {
HXLINE( 130)			desiredY = (targetCenterY1 - (viewHeight * ((Float)0.5)));
            		}
HXLINE( 132)		if (this->useBounds) {
HXLINE( 133)			if ((this->boundsWidth > 0)) {
HXLINE( 135)				desiredX = ::Math_obj::max(this->boundsX,::Math_obj::min(desiredX,(this->boundsX + ::Math_obj::max(( (Float)(0) ),(this->boundsWidth - viewWidth)))));
            			}
HXLINE( 137)			if ((this->boundsHeight > 0)) {
HXLINE( 139)				desiredY = ::Math_obj::max(this->boundsY,::Math_obj::min(desiredY,(this->boundsY + ::Math_obj::max(( (Float)(0) ),(this->boundsHeight - viewHeight)))));
            			}
            		}
HXLINE( 143)		if ((lerp >= 1)) {
HXLINE( 144)			this->scroll->set(desiredX,desiredY);
            		}
            		else {
HXLINE( 145)			if ((lerp > 0)) {
HXLINE( 146)				 ::framework::flixel::math::FlxPoint fh = this->scroll;
HXDLIN( 146)				fh->x = (fh->x + ((desiredX - this->scroll->x) * lerp));
HXLINE( 147)				 ::framework::flixel::math::FlxPoint fh1 = this->scroll;
HXDLIN( 147)				fh1->y = (fh1->y + ((desiredY - this->scroll->y) * lerp));
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxCamera_obj,moveTowardsTarget,(void))

 ::framework::flixel::math::FlxPoint FlxCamera_obj::worldToScreen(Float worldX,Float worldY, ::framework::flixel::math::FlxPoint result){
            	HX_GC_STACKFRAME(&_hx_pos_cf302f3dc4f6922a_154_worldToScreen)
HXLINE( 155)		if ((this->cachedTrigAngle != this->angle)) {
HXLINE( 155)			this->cachedTrigAngle = this->angle;
HXDLIN( 155)			Float radians = ((this->angle * ::Math_obj::PI) / ( (Float)(180) ));
HXDLIN( 155)			this->cachedCos = ::Math_obj::cos(radians);
HXDLIN( 155)			this->cachedSin = ::Math_obj::sin(radians);
            		}
HXLINE( 156)		Float cos = this->cachedCos;
HXLINE( 157)		Float sin = this->cachedSin;
HXLINE( 158)		Float safeZoom;
HXDLIN( 158)		bool safeZoom1;
HXDLIN( 158)		if (::Math_obj::isFinite(this->zoom)) {
HXLINE( 158)			safeZoom1 = (this->zoom > 0);
            		}
            		else {
HXLINE( 158)			safeZoom1 = false;
            		}
HXDLIN( 158)		if (safeZoom1) {
HXLINE( 158)			safeZoom = this->zoom;
            		}
            		else {
HXLINE( 158)			safeZoom = ( (Float)(1) );
            		}
HXLINE( 159)		Float centerX = (( (Float)(this->width) ) * ((Float)0.5));
HXLINE( 160)		Float centerY = (( (Float)(this->height) ) * ((Float)0.5));
HXLINE( 161)		Float localX = (((worldX - this->scroll->x) * safeZoom) - centerX);
HXLINE( 162)		Float localY = (((worldY - this->scroll->y) * safeZoom) - centerY);
HXLINE( 164)		 ::framework::flixel::math::FlxPoint point;
HXDLIN( 164)		if (::hx::IsNotNull( result )) {
HXLINE( 164)			point = result;
            		}
            		else {
HXLINE( 164)			point =  ::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null());
            		}
HXLINE( 165)		return point->set(((centerX + (localX * cos)) - (localY * sin)),((centerY + (localX * sin)) + (localY * cos)));
            	}


HX_DEFINE_DYNAMIC_FUNC3(FlxCamera_obj,worldToScreen,return )

 ::framework::flixel::math::FlxPoint FlxCamera_obj::screenToWorld(Float screenX,Float screenY, ::framework::flixel::math::FlxPoint result){
            	HX_GC_STACKFRAME(&_hx_pos_cf302f3dc4f6922a_172_screenToWorld)
HXLINE( 173)		if ((this->cachedTrigAngle != this->angle)) {
HXLINE( 173)			this->cachedTrigAngle = this->angle;
HXDLIN( 173)			Float radians = ((this->angle * ::Math_obj::PI) / ( (Float)(180) ));
HXDLIN( 173)			this->cachedCos = ::Math_obj::cos(radians);
HXDLIN( 173)			this->cachedSin = ::Math_obj::sin(radians);
            		}
HXLINE( 174)		Float cos = this->cachedCos;
HXLINE( 175)		Float sin = this->cachedSin;
HXLINE( 176)		Float centerX = (( (Float)(this->width) ) * ((Float)0.5));
HXLINE( 177)		Float centerY = (( (Float)(this->height) ) * ((Float)0.5));
HXLINE( 178)		Float dx = (screenX - centerX);
HXLINE( 179)		Float dy = (screenY - centerY);
HXLINE( 183)		 ::framework::flixel::math::FlxPoint point;
HXDLIN( 183)		if (::hx::IsNotNull( result )) {
HXLINE( 183)			point = result;
            		}
            		else {
HXLINE( 183)			point =  ::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null());
            		}
HXLINE( 184)		Float _hx_tmp;
HXDLIN( 184)		bool _hx_tmp1;
HXDLIN( 184)		if (::Math_obj::isFinite(this->zoom)) {
HXLINE( 184)			_hx_tmp1 = (this->zoom > 0);
            		}
            		else {
HXLINE( 184)			_hx_tmp1 = false;
            		}
HXDLIN( 184)		if (_hx_tmp1) {
HXLINE( 184)			_hx_tmp = this->zoom;
            		}
            		else {
HXLINE( 184)			_hx_tmp = ( (Float)(1) );
            		}
HXDLIN( 184)		Float _hx_tmp2;
HXDLIN( 184)		bool _hx_tmp3;
HXDLIN( 184)		if (::Math_obj::isFinite(this->zoom)) {
HXLINE( 184)			_hx_tmp3 = (this->zoom > 0);
            		}
            		else {
HXLINE( 184)			_hx_tmp3 = false;
            		}
HXDLIN( 184)		if (_hx_tmp3) {
HXLINE( 184)			_hx_tmp2 = this->zoom;
            		}
            		else {
HXLINE( 184)			_hx_tmp2 = ( (Float)(1) );
            		}
HXDLIN( 184)		return point->set((this->scroll->x + ((((dx * cos) + (dy * sin)) + centerX) / _hx_tmp)),(this->scroll->y + ((((-(dx) * sin) + (dy * cos)) + centerY) / _hx_tmp2)));
            	}


HX_DEFINE_DYNAMIC_FUNC3(FlxCamera_obj,screenToWorld,return )

 ::framework::flixel::math::FlxMatrix FlxCamera_obj::getTransformMatrix( ::framework::flixel::math::FlxMatrix result){
            	HX_GC_STACKFRAME(&_hx_pos_cf302f3dc4f6922a_204_getTransformMatrix)
HXLINE( 205)		 ::framework::flixel::math::FlxMatrix matrix;
HXDLIN( 205)		if (::hx::IsNotNull( result )) {
HXLINE( 205)			matrix = result;
            		}
            		else {
HXLINE( 205)			matrix =  ::framework::flixel::math::FlxMatrix_obj::__alloc( HX_CTX ,null(),null(),null(),null(),null(),null());
            		}
HXLINE( 207)		if ((this->cachedTrigAngle != this->angle)) {
HXLINE( 207)			this->cachedTrigAngle = this->angle;
HXDLIN( 207)			Float radians = ((this->angle * ::Math_obj::PI) / ( (Float)(180) ));
HXDLIN( 207)			this->cachedCos = ::Math_obj::cos(radians);
HXDLIN( 207)			this->cachedSin = ::Math_obj::sin(radians);
            		}
HXLINE( 208)		Float cos = this->cachedCos;
HXLINE( 209)		Float sin = this->cachedSin;
HXLINE( 210)		Float safeZoom;
HXDLIN( 210)		bool safeZoom1;
HXDLIN( 210)		if (::Math_obj::isFinite(this->zoom)) {
HXLINE( 210)			safeZoom1 = (this->zoom > 0);
            		}
            		else {
HXLINE( 210)			safeZoom1 = false;
            		}
HXDLIN( 210)		if (safeZoom1) {
HXLINE( 210)			safeZoom = this->zoom;
            		}
            		else {
HXLINE( 210)			safeZoom = ( (Float)(1) );
            		}
HXLINE( 211)		Float m11 = (safeZoom * cos);
HXLINE( 212)		Float m12 = (safeZoom * sin);
HXLINE( 213)		Float m21 = (-(safeZoom) * sin);
HXLINE( 214)		Float m22 = (safeZoom * cos);
HXLINE( 215)		Float centerX = (( (Float)(this->width) ) * ((Float)0.5));
HXLINE( 216)		Float centerY = (( (Float)(this->height) ) * ((Float)0.5));
HXLINE( 220)		return matrix->setTo(m11,m12,m21,m22,((centerX - ((m11 * this->scroll->x) + (m21 * this->scroll->y))) - ((cos * centerX) - (sin * centerY))),((centerY - ((m12 * this->scroll->x) + (m22 * this->scroll->y))) - ((sin * centerX) + (cos * centerY))));
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxCamera_obj,getTransformMatrix,return )

bool FlxCamera_obj::apply( ::engine::graphic::Renderer renderer){
            	HX_STACKFRAME(&_hx_pos_cf302f3dc4f6922a_226_apply)
HXLINE( 227)		bool _hx_tmp;
HXDLIN( 227)		if (::hx::IsNotNull( renderer )) {
HXLINE( 227)			_hx_tmp = (( (int)(renderer->rawHandle) ) == 0);
            		}
            		else {
HXLINE( 227)			_hx_tmp = true;
            		}
HXDLIN( 227)		if (_hx_tmp) {
HXLINE( 227)			return false;
            		}
HXLINE( 229)		 ::framework::flixel::math::FlxMatrix matrix = this->getTransformMatrix(this->transformMatrix);
HXLINE( 230)		renderer->setTransform(matrix->m11,matrix->m12,matrix->m21,matrix->m22,matrix->dx,matrix->dy);
HXLINE( 231)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxCamera_obj,apply,return )

void FlxCamera_obj::resetTransform( ::engine::graphic::Renderer renderer){
            	HX_STACKFRAME(&_hx_pos_cf302f3dc4f6922a_235_resetTransform)
HXLINE( 236)		bool _hx_tmp;
HXDLIN( 236)		if (::hx::IsNotNull( renderer )) {
HXLINE( 236)			_hx_tmp = (( (int)(renderer->rawHandle) ) == 0);
            		}
            		else {
HXLINE( 236)			_hx_tmp = true;
            		}
HXDLIN( 236)		if (_hx_tmp) {
HXLINE( 236)			return;
            		}
HXLINE( 238)		renderer->resetTransform();
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxCamera_obj,resetTransform,(void))

void FlxCamera_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_cf302f3dc4f6922a_248_destroy)
HXLINE( 249)		this->target = null();
HXLINE( 250)		this->scroll->zero();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxCamera_obj,destroy,(void))


::hx::ObjectPtr< FlxCamera_obj > FlxCamera_obj::__new() {
	::hx::ObjectPtr< FlxCamera_obj > __this = new FlxCamera_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxCamera_obj > FlxCamera_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxCamera_obj *__this = (FlxCamera_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxCamera_obj), true, "framework.flixel.FlxCamera"));
	*(void **)__this = FlxCamera_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

FlxCamera_obj::FlxCamera_obj()
{
}

void FlxCamera_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxCamera);
	HX_MARK_MEMBER_NAME(scroll,"scroll");
	HX_MARK_MEMBER_NAME(zoom,"zoom");
	HX_MARK_MEMBER_NAME(angle,"angle");
	HX_MARK_MEMBER_NAME(width,"width");
	HX_MARK_MEMBER_NAME(height,"height");
	HX_MARK_MEMBER_NAME(target,"target");
	HX_MARK_MEMBER_NAME(followLerp,"followLerp");
	HX_MARK_MEMBER_NAME(deadzoneWidth,"deadzoneWidth");
	HX_MARK_MEMBER_NAME(deadzoneHeight,"deadzoneHeight");
	HX_MARK_MEMBER_NAME(useBounds,"useBounds");
	HX_MARK_MEMBER_NAME(boundsX,"boundsX");
	HX_MARK_MEMBER_NAME(boundsY,"boundsY");
	HX_MARK_MEMBER_NAME(boundsWidth,"boundsWidth");
	HX_MARK_MEMBER_NAME(boundsHeight,"boundsHeight");
	HX_MARK_MEMBER_NAME(transformMatrix,"transformMatrix");
	HX_MARK_MEMBER_NAME(cachedTrigAngle,"cachedTrigAngle");
	HX_MARK_MEMBER_NAME(cachedCos,"cachedCos");
	HX_MARK_MEMBER_NAME(cachedSin,"cachedSin");
	HX_MARK_END_CLASS();
}

void FlxCamera_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(scroll,"scroll");
	HX_VISIT_MEMBER_NAME(zoom,"zoom");
	HX_VISIT_MEMBER_NAME(angle,"angle");
	HX_VISIT_MEMBER_NAME(width,"width");
	HX_VISIT_MEMBER_NAME(height,"height");
	HX_VISIT_MEMBER_NAME(target,"target");
	HX_VISIT_MEMBER_NAME(followLerp,"followLerp");
	HX_VISIT_MEMBER_NAME(deadzoneWidth,"deadzoneWidth");
	HX_VISIT_MEMBER_NAME(deadzoneHeight,"deadzoneHeight");
	HX_VISIT_MEMBER_NAME(useBounds,"useBounds");
	HX_VISIT_MEMBER_NAME(boundsX,"boundsX");
	HX_VISIT_MEMBER_NAME(boundsY,"boundsY");
	HX_VISIT_MEMBER_NAME(boundsWidth,"boundsWidth");
	HX_VISIT_MEMBER_NAME(boundsHeight,"boundsHeight");
	HX_VISIT_MEMBER_NAME(transformMatrix,"transformMatrix");
	HX_VISIT_MEMBER_NAME(cachedTrigAngle,"cachedTrigAngle");
	HX_VISIT_MEMBER_NAME(cachedCos,"cachedCos");
	HX_VISIT_MEMBER_NAME(cachedSin,"cachedSin");
}

::hx::Val FlxCamera_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"zoom") ) { return ::hx::Val( zoom ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"angle") ) { return ::hx::Val( angle ); }
		if (HX_FIELD_EQ(inName,"width") ) { return ::hx::Val( width ); }
		if (HX_FIELD_EQ(inName,"apply") ) { return ::hx::Val( apply_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"scroll") ) { return ::hx::Val( scroll ); }
		if (HX_FIELD_EQ(inName,"height") ) { return ::hx::Val( height ); }
		if (HX_FIELD_EQ(inName,"target") ) { return ::hx::Val( target ); }
		if (HX_FIELD_EQ(inName,"resize") ) { return ::hx::Val( resize_dyn() ); }
		if (HX_FIELD_EQ(inName,"follow") ) { return ::hx::Val( follow_dyn() ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"boundsX") ) { return ::hx::Val( boundsX ); }
		if (HX_FIELD_EQ(inName,"boundsY") ) { return ::hx::Val( boundsY ); }
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"unfollow") ) { return ::hx::Val( unfollow_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"useBounds") ) { return ::hx::Val( useBounds ); }
		if (HX_FIELD_EQ(inName,"cachedCos") ) { return ::hx::Val( cachedCos ); }
		if (HX_FIELD_EQ(inName,"cachedSin") ) { return ::hx::Val( cachedSin ); }
		if (HX_FIELD_EQ(inName,"setBounds") ) { return ::hx::Val( setBounds_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"followLerp") ) { return ::hx::Val( followLerp ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"boundsWidth") ) { return ::hx::Val( boundsWidth ); }
		if (HX_FIELD_EQ(inName,"clearBounds") ) { return ::hx::Val( clearBounds_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"boundsHeight") ) { return ::hx::Val( boundsHeight ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"deadzoneWidth") ) { return ::hx::Val( deadzoneWidth ); }
		if (HX_FIELD_EQ(inName,"worldToScreen") ) { return ::hx::Val( worldToScreen_dyn() ); }
		if (HX_FIELD_EQ(inName,"screenToWorld") ) { return ::hx::Val( screenToWorld_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"deadzoneHeight") ) { return ::hx::Val( deadzoneHeight ); }
		if (HX_FIELD_EQ(inName,"resetTransform") ) { return ::hx::Val( resetTransform_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"transformMatrix") ) { return ::hx::Val( transformMatrix ); }
		if (HX_FIELD_EQ(inName,"cachedTrigAngle") ) { return ::hx::Val( cachedTrigAngle ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"moveTowardsTarget") ) { return ::hx::Val( moveTowardsTarget_dyn() ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"getTransformMatrix") ) { return ::hx::Val( getTransformMatrix_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxCamera_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"zoom") ) { zoom=inValue.Cast< Float >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"angle") ) { angle=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"width") ) { width=inValue.Cast< int >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"scroll") ) { scroll=inValue.Cast<  ::framework::flixel::math::FlxPoint >(); return inValue; }
		if (HX_FIELD_EQ(inName,"height") ) { height=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"target") ) { target=inValue.Cast<  ::framework::flixel::FlxObject >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"boundsX") ) { boundsX=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"boundsY") ) { boundsY=inValue.Cast< Float >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"useBounds") ) { useBounds=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cachedCos") ) { cachedCos=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cachedSin") ) { cachedSin=inValue.Cast< Float >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"followLerp") ) { followLerp=inValue.Cast< Float >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"boundsWidth") ) { boundsWidth=inValue.Cast< Float >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"boundsHeight") ) { boundsHeight=inValue.Cast< Float >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"deadzoneWidth") ) { deadzoneWidth=inValue.Cast< Float >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"deadzoneHeight") ) { deadzoneHeight=inValue.Cast< Float >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"transformMatrix") ) { transformMatrix=inValue.Cast<  ::framework::flixel::math::FlxMatrix >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cachedTrigAngle") ) { cachedTrigAngle=inValue.Cast< Float >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxCamera_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("scroll",0d,d8,64,47));
	outFields->push(HX_("zoom",13,a3,f8,50));
	outFields->push(HX_("angle",d3,43,e2,22));
	outFields->push(HX_("width",06,b6,62,ca));
	outFields->push(HX_("height",e7,07,4c,02));
	outFields->push(HX_("target",51,f3,ec,86));
	outFields->push(HX_("followLerp",88,dc,83,d9));
	outFields->push(HX_("deadzoneWidth",16,e1,d4,12));
	outFields->push(HX_("deadzoneHeight",d7,8a,bf,1d));
	outFields->push(HX_("useBounds",1c,16,a8,1c));
	outFields->push(HX_("boundsX",43,20,b8,f3));
	outFields->push(HX_("boundsY",44,20,b8,f3));
	outFields->push(HX_("boundsWidth",51,17,6e,48));
	outFields->push(HX_("boundsHeight",3c,c8,35,ce));
	outFields->push(HX_("transformMatrix",cd,b0,1d,f7));
	outFields->push(HX_("cachedTrigAngle",15,6d,d4,a7));
	outFields->push(HX_("cachedCos",85,71,28,53));
	outFields->push(HX_("cachedSin",56,90,34,53));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxCamera_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::framework::flixel::math::FlxPoint */ ,(int)offsetof(FlxCamera_obj,scroll),HX_("scroll",0d,d8,64,47)},
	{::hx::fsFloat,(int)offsetof(FlxCamera_obj,zoom),HX_("zoom",13,a3,f8,50)},
	{::hx::fsFloat,(int)offsetof(FlxCamera_obj,angle),HX_("angle",d3,43,e2,22)},
	{::hx::fsInt,(int)offsetof(FlxCamera_obj,width),HX_("width",06,b6,62,ca)},
	{::hx::fsInt,(int)offsetof(FlxCamera_obj,height),HX_("height",e7,07,4c,02)},
	{::hx::fsObject /*  ::framework::flixel::FlxObject */ ,(int)offsetof(FlxCamera_obj,target),HX_("target",51,f3,ec,86)},
	{::hx::fsFloat,(int)offsetof(FlxCamera_obj,followLerp),HX_("followLerp",88,dc,83,d9)},
	{::hx::fsFloat,(int)offsetof(FlxCamera_obj,deadzoneWidth),HX_("deadzoneWidth",16,e1,d4,12)},
	{::hx::fsFloat,(int)offsetof(FlxCamera_obj,deadzoneHeight),HX_("deadzoneHeight",d7,8a,bf,1d)},
	{::hx::fsBool,(int)offsetof(FlxCamera_obj,useBounds),HX_("useBounds",1c,16,a8,1c)},
	{::hx::fsFloat,(int)offsetof(FlxCamera_obj,boundsX),HX_("boundsX",43,20,b8,f3)},
	{::hx::fsFloat,(int)offsetof(FlxCamera_obj,boundsY),HX_("boundsY",44,20,b8,f3)},
	{::hx::fsFloat,(int)offsetof(FlxCamera_obj,boundsWidth),HX_("boundsWidth",51,17,6e,48)},
	{::hx::fsFloat,(int)offsetof(FlxCamera_obj,boundsHeight),HX_("boundsHeight",3c,c8,35,ce)},
	{::hx::fsObject /*  ::framework::flixel::math::FlxMatrix */ ,(int)offsetof(FlxCamera_obj,transformMatrix),HX_("transformMatrix",cd,b0,1d,f7)},
	{::hx::fsFloat,(int)offsetof(FlxCamera_obj,cachedTrigAngle),HX_("cachedTrigAngle",15,6d,d4,a7)},
	{::hx::fsFloat,(int)offsetof(FlxCamera_obj,cachedCos),HX_("cachedCos",85,71,28,53)},
	{::hx::fsFloat,(int)offsetof(FlxCamera_obj,cachedSin),HX_("cachedSin",56,90,34,53)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxCamera_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxCamera_obj_sMemberFields[] = {
	HX_("scroll",0d,d8,64,47),
	HX_("zoom",13,a3,f8,50),
	HX_("angle",d3,43,e2,22),
	HX_("width",06,b6,62,ca),
	HX_("height",e7,07,4c,02),
	HX_("target",51,f3,ec,86),
	HX_("followLerp",88,dc,83,d9),
	HX_("deadzoneWidth",16,e1,d4,12),
	HX_("deadzoneHeight",d7,8a,bf,1d),
	HX_("useBounds",1c,16,a8,1c),
	HX_("boundsX",43,20,b8,f3),
	HX_("boundsY",44,20,b8,f3),
	HX_("boundsWidth",51,17,6e,48),
	HX_("boundsHeight",3c,c8,35,ce),
	HX_("transformMatrix",cd,b0,1d,f7),
	HX_("cachedTrigAngle",15,6d,d4,a7),
	HX_("cachedCos",85,71,28,53),
	HX_("cachedSin",56,90,34,53),
	HX_("resize",f4,59,7b,08),
	HX_("follow",71,91,96,f9),
	HX_("unfollow",8a,c0,dd,fb),
	HX_("setBounds",b7,fb,c4,c5),
	HX_("clearBounds",e2,93,0a,fa),
	HX_("update",09,86,05,87),
	HX_("moveTowardsTarget",fc,d9,af,73),
	HX_("worldToScreen",b9,d7,8b,1f),
	HX_("screenToWorld",cb,54,12,38),
	HX_("getTransformMatrix",d7,50,e3,a9),
	HX_("apply",6e,85,3b,24),
	HX_("resetTransform",9d,91,03,a0),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

::hx::Class FlxCamera_obj::__mClass;

void FlxCamera_obj::__register()
{
	FlxCamera_obj _hx_dummy;
	FlxCamera_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.FlxCamera",f5,51,d6,c8);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxCamera_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxCamera_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxCamera_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxCamera_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace framework
} // end namespace flixel
