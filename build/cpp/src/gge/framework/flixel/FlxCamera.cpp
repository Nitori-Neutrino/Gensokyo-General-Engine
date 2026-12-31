// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_gge_engine_graphic_GraphicsBackend
#include <gge/engine/graphic/GraphicsBackend.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_Renderer
#include <gge/engine/graphic/Renderer.h>
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxCamera
#include <gge/framework/flixel/FlxCamera.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxG
#include <gge/framework/flixel/FlxG.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxObject
#include <gge/framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxMatrix
#include <gge/framework/flixel/math/FlxMatrix.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxPoint
#include <gge/framework/flixel/math/FlxPoint.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxRect
#include <gge/framework/flixel/math/FlxRect.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_124183b0518fd5e9_27_new,"gge.framework.flixel.FlxCamera","new",0x3e627b70,"gge.framework.flixel.FlxCamera.new","gge/framework/flixel/FlxCamera.hx",27,0xae4f257f)
HX_LOCAL_STACK_FRAME(_hx_pos_124183b0518fd5e9_199_resize,"gge.framework.flixel.FlxCamera","resize",0x993cf8e4,"gge.framework.flixel.FlxCamera.resize","gge/framework/flixel/FlxCamera.hx",199,0xae4f257f)
HX_LOCAL_STACK_FRAME(_hx_pos_124183b0518fd5e9_268_bindScrollPos,"gge.framework.flixel.FlxCamera","bindScrollPos",0x42cfed1a,"gge.framework.flixel.FlxCamera.bindScrollPos","gge/framework/flixel/FlxCamera.hx",268,0xae4f257f)
HX_LOCAL_STACK_FRAME(_hx_pos_124183b0518fd5e9_322_update,"gge.framework.flixel.FlxCamera","update",0x17c724f9,"gge.framework.flixel.FlxCamera.update","gge/framework/flixel/FlxCamera.hx",322,0xae4f257f)
HX_LOCAL_STACK_FRAME(_hx_pos_124183b0518fd5e9_338_updateFollow,"gge.framework.flixel.FlxCamera","updateFollow",0x4c45ab4a,"gge.framework.flixel.FlxCamera.updateFollow","gge/framework/flixel/FlxCamera.hx",338,0xae4f257f)
HX_LOCAL_STACK_FRAME(_hx_pos_124183b0518fd5e9_354_updateScroll,"gge.framework.flixel.FlxCamera","updateScroll",0x9a13f1e6,"gge.framework.flixel.FlxCamera.updateScroll","gge/framework/flixel/FlxCamera.hx",354,0xae4f257f)
HX_LOCAL_STACK_FRAME(_hx_pos_124183b0518fd5e9_361_updateFlash,"gge.framework.flixel.FlxCamera","updateFlash",0x546cd9f7,"gge.framework.flixel.FlxCamera.updateFlash","gge/framework/flixel/FlxCamera.hx",361,0xae4f257f)
HX_LOCAL_STACK_FRAME(_hx_pos_124183b0518fd5e9_381_updateFade,"gge.framework.flixel.FlxCamera","updateFade",0x017e7715,"gge.framework.flixel.FlxCamera.updateFade","gge/framework/flixel/FlxCamera.hx",381,0xae4f257f)
HX_LOCAL_STACK_FRAME(_hx_pos_124183b0518fd5e9_402_updateShake,"gge.framework.flixel.FlxCamera","updateShake",0xcdfd830d,"gge.framework.flixel.FlxCamera.updateShake","gge/framework/flixel/FlxCamera.hx",402,0xae4f257f)
HX_LOCAL_STACK_FRAME(_hx_pos_124183b0518fd5e9_424_updateFlashSpritePosition,"gge.framework.flixel.FlxCamera","updateFlashSpritePosition",0x87289625,"gge.framework.flixel.FlxCamera.updateFlashSpritePosition","gge/framework/flixel/FlxCamera.hx",424,0xae4f257f)
HX_LOCAL_STACK_FRAME(_hx_pos_124183b0518fd5e9_433_updateOverlay,"gge.framework.flixel.FlxCamera","updateOverlay",0xaf97c797,"gge.framework.flixel.FlxCamera.updateOverlay","gge/framework/flixel/FlxCamera.hx",433,0xae4f257f)
HX_LOCAL_STACK_FRAME(_hx_pos_124183b0518fd5e9_466_fade,"gge.framework.flixel.FlxCamera","fade",0x527cb86c,"gge.framework.flixel.FlxCamera.fade","gge/framework/flixel/FlxCamera.hx",466,0xae4f257f)
HX_LOCAL_STACK_FRAME(_hx_pos_124183b0518fd5e9_506_computeScrollTarget,"gge.framework.flixel.FlxCamera","computeScrollTarget",0x14147c65,"gge.framework.flixel.FlxCamera.computeScrollTarget","gge/framework/flixel/FlxCamera.hx",506,0xae4f257f)
HX_LOCAL_STACK_FRAME(_hx_pos_124183b0518fd5e9_558_applyFollowScroll,"gge.framework.flixel.FlxCamera","applyFollowScroll",0x7e012dfc,"gge.framework.flixel.FlxCamera.applyFollowScroll","gge/framework/flixel/FlxCamera.hx",558,0xae4f257f)
HX_LOCAL_STACK_FRAME(_hx_pos_124183b0518fd5e9_624_getTransformMatrix,"gge.framework.flixel.FlxCamera","getTransformMatrix",0x0a0f97c7,"gge.framework.flixel.FlxCamera.getTransformMatrix","gge/framework/flixel/FlxCamera.hx",624,0xae4f257f)
HX_LOCAL_STACK_FRAME(_hx_pos_124183b0518fd5e9_651_apply,"gge.framework.flixel.FlxCamera","apply",0x0397147e,"gge.framework.flixel.FlxCamera.apply","gge/framework/flixel/FlxCamera.hx",651,0xae4f257f)
HX_LOCAL_STACK_FRAME(_hx_pos_124183b0518fd5e9_672_resetTransform,"gge.framework.flixel.FlxCamera","resetTransform",0x1ae5a08d,"gge.framework.flixel.FlxCamera.resetTransform","gge/framework/flixel/FlxCamera.hx",672,0xae4f257f)
HX_LOCAL_STACK_FRAME(_hx_pos_124183b0518fd5e9_685_composeLocalTransform,"gge.framework.flixel.FlxCamera","composeLocalTransform",0x0fc73643,"gge.framework.flixel.FlxCamera.composeLocalTransform","gge/framework/flixel/FlxCamera.hx",685,0xae4f257f)
HX_LOCAL_STACK_FRAME(_hx_pos_124183b0518fd5e9_753_destroy,"gge.framework.flixel.FlxCamera","destroy",0x3d2fa00a,"gge.framework.flixel.FlxCamera.destroy","gge/framework/flixel/FlxCamera.hx",753,0xae4f257f)
namespace gge{
namespace framework{
namespace flixel{

void FlxCamera_obj::__construct(){
            	HX_GC_STACKFRAME(&_hx_pos_124183b0518fd5e9_27_new)
HXLINE( 188)		this->localComposeMatrix =  ::gge::framework::flixel::math::FlxMatrix_obj::__alloc( HX_CTX ,null(),null(),null(),null(),null(),null());
HXLINE( 187)		this->localCameraMatrix =  ::gge::framework::flixel::math::FlxMatrix_obj::__alloc( HX_CTX ,null(),null(),null(),null(),null(),null());
HXLINE( 185)		this->cachedSin = ((Float)0);
HXLINE( 184)		this->cachedCos = ((Float)1);
HXLINE( 183)		this->cachedTrigAngle = ::Math_obj::NaN;
HXLINE( 182)		this->composedMatrix =  ::gge::framework::flixel::math::FlxMatrix_obj::__alloc( HX_CTX ,null(),null(),null(),null(),null(),null());
HXLINE( 181)		this->letterboxMatrix =  ::gge::framework::flixel::math::FlxMatrix_obj::__alloc( HX_CTX ,null(),null(),null(),null(),null(),null());
HXLINE( 179)		this->transformMatrix =  ::gge::framework::flixel::math::FlxMatrix_obj::__alloc( HX_CTX ,null(),null(),null(),null(),null(),null());
HXLINE( 175)		this->_flashAlpha = ((Float)0);
HXLINE( 174)		this->_flashRunning = false;
HXLINE( 173)		this->_flashElapsed = ((Float)0);
HXLINE( 172)		this->_flashDuration = ((Float)0);
HXLINE( 171)		this->_flashColor = 0;
HXLINE( 168)		this->_fadeAlpha = ((Float)0);
HXLINE( 167)		this->_fadeRunning = false;
HXLINE( 166)		this->_fadeTo = ((Float)0);
HXLINE( 165)		this->_fadeFrom = ((Float)0);
HXLINE( 164)		this->_fadeElapsed = ((Float)0);
HXLINE( 163)		this->_fadeDuration = ((Float)0);
HXLINE( 162)		this->_fadeColor = 0;
HXLINE( 159)		this->_shakeIntensity = ((Float)0);
HXLINE( 158)		this->_shakeElapsed = ((Float)0);
HXLINE( 157)		this->_shakeDuration = ((Float)0);
HXLINE( 154)		this->pendingFollowLerp = ((Float)1);
HXLINE( 153)		this->followScrollPending = false;
HXLINE( 148)		this->_lastTargetPosition = null();
HXLINE( 146)		this->_point =  ::gge::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null());
HXLINE( 143)		this->_scrollTarget =  ::gge::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null());
HXLINE( 140)		this->boundsHeight = ((Float)0);
HXLINE( 139)		this->boundsWidth = ((Float)0);
HXLINE( 138)		this->boundsY = ((Float)0);
HXLINE( 137)		this->boundsX = ((Float)0);
HXLINE( 136)		this->useBounds = false;
HXLINE( 134)		this->overlayAlpha = ((Float)0);
HXLINE( 132)		this->overlayColor = 0;
HXLINE(  97)		this->shakeOffsetY = ((Float)0);
HXLINE(  95)		this->shakeOffsetX = ((Float)0);
HXLINE(  83)		this->filtersEnabled = true;
HXLINE(  64)		this->deadzone = null();
HXLINE(  61)		this->followLead =  ::gge::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null());
HXLINE(  58)		this->targetOffset =  ::gge::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null());
HXLINE(  55)		this->followLerp = ((Float)1);
HXLINE(  43)		this->height = 0;
HXLINE(  41)		this->width = 0;
HXLINE(  38)		this->angle = ((Float)0);
HXLINE(  35)		this->zoom = ((Float)1);
HXLINE(  32)		this->scroll =  ::gge::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null());
HXLINE(  29)		this->destroyed = false;
HXLINE( 191)		{
HXLINE( 191)			 ::gge::framework::flixel::math::FlxPoint _this = this->_scrollTarget;
HXDLIN( 191)			_this->x = ( (Float)(0) );
HXDLIN( 191)			_this->y = ( (Float)(0) );
            		}
HXLINE( 193)		this->flashSprite = null();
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
	return inClassId==(int)0x00000001 || inClassId==(int)0x2001399e;
}

static ::gge::framework::flixel::interfaces::IFlxDestroyable_obj _hx_gge_framework_flixel_FlxCamera__hx_gge_framework_flixel_interfaces_IFlxDestroyable= {
};

void *FlxCamera_obj::_hx_getInterface(int inHash) {
	switch(inHash) {
		case (int)0x2b08723c: return &_hx_gge_framework_flixel_FlxCamera__hx_gge_framework_flixel_interfaces_IFlxDestroyable;
	}
	#ifdef HXCPP_SCRIPTABLE
	return super::_hx_getInterface(inHash);
	#else
	return 0;
	#endif
}

void FlxCamera_obj::resize(int width,int height){
            	HX_STACKFRAME(&_hx_pos_124183b0518fd5e9_199_resize)
HXLINE( 200)		if (this->destroyed) {
HXLINE( 200)			return;
            		}
HXLINE( 201)		if ((width < 0)) {
HXLINE( 201)			width = 0;
            		}
HXLINE( 202)		if ((height < 0)) {
HXLINE( 202)			height = 0;
            		}
HXLINE( 204)		this->width = width;
HXLINE( 205)		this->height = height;
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxCamera_obj,resize,(void))

 ::gge::framework::flixel::math::FlxPoint FlxCamera_obj::bindScrollPos( ::gge::framework::flixel::math::FlxPoint point){
            	HX_STACKFRAME(&_hx_pos_124183b0518fd5e9_268_bindScrollPos)
HXLINE( 269)		bool _hx_tmp;
HXDLIN( 269)		if (::hx::IsNotNull( point )) {
HXLINE( 269)			_hx_tmp = !(this->useBounds);
            		}
            		else {
HXLINE( 269)			_hx_tmp = true;
            		}
HXDLIN( 269)		if (_hx_tmp) {
HXLINE( 269)			return point;
            		}
HXLINE( 271)		Float safeZoom;
HXDLIN( 271)		bool safeZoom1;
HXDLIN( 271)		if (::Math_obj::isFinite(this->zoom)) {
HXLINE( 271)			safeZoom1 = (this->zoom > 0);
            		}
            		else {
HXLINE( 271)			safeZoom1 = false;
            		}
HXDLIN( 271)		if (safeZoom1) {
HXLINE( 271)			safeZoom = this->zoom;
            		}
            		else {
HXLINE( 271)			safeZoom = ( (Float)(1) );
            		}
HXLINE( 275)		if ((this->boundsWidth > 0)) {
HXLINE( 277)			point->x = ::Math_obj::max(this->boundsX,::Math_obj::min(point->x,(this->boundsX + ::Math_obj::max(( (Float)(0) ),(this->boundsWidth - (( (Float)(this->width) ) / safeZoom))))));
            		}
HXLINE( 279)		if ((this->boundsHeight > 0)) {
HXLINE( 281)			point->y = ::Math_obj::max(this->boundsY,::Math_obj::min(point->y,(this->boundsY + ::Math_obj::max(( (Float)(0) ),(this->boundsHeight - (( (Float)(this->height) ) / safeZoom))))));
            		}
HXLINE( 283)		return point;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxCamera_obj,bindScrollPos,return )

void FlxCamera_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_124183b0518fd5e9_322_update)
HXLINE( 323)		if (this->destroyed) {
HXLINE( 323)			return;
            		}
HXLINE( 324)		bool _hx_tmp;
HXDLIN( 324)		if (::Math_obj::isFinite(elapsed)) {
HXLINE( 324)			_hx_tmp = (elapsed < 0);
            		}
            		else {
HXLINE( 324)			_hx_tmp = true;
            		}
HXDLIN( 324)		if (_hx_tmp) {
HXLINE( 324)			elapsed = ( (Float)(0) );
            		}
HXLINE( 325)		if (!(::Math_obj::isFinite(this->scroll->x))) {
HXLINE( 325)			this->scroll->x = ( (Float)(0) );
            		}
HXLINE( 326)		if (!(::Math_obj::isFinite(this->scroll->y))) {
HXLINE( 326)			this->scroll->y = ( (Float)(0) );
            		}
HXLINE( 327)		bool _hx_tmp1;
HXDLIN( 327)		if (::hx::IsNotNull( this->target )) {
HXLINE( 327)			 ::gge::framework::flixel::FlxObject _this = this->target;
HXDLIN( 327)			if (_this->_exists) {
HXLINE( 327)				_hx_tmp1 = !(_this->destroyed);
            			}
            			else {
HXLINE( 327)				_hx_tmp1 = false;
            			}
            		}
            		else {
HXLINE( 327)			_hx_tmp1 = false;
            		}
HXDLIN( 327)		if (_hx_tmp1) {
HXLINE( 327)			this->updateFollow(elapsed);
            		}
            		else {
HXLINE( 328)			this->followScrollPending = false;
            		}
HXLINE( 329)		this->updateScroll();
HXLINE( 330)		this->updateFlash(elapsed);
HXLINE( 331)		this->updateFade(elapsed);
HXLINE( 332)		this->updateShake(elapsed);
HXLINE( 333)		if (::hx::IsNotNull( this->flashSprite )) {
HXLINE( 333)			 ::Dynamic _hx_tmp2;
HXDLIN( 333)			if (this->filtersEnabled) {
HXLINE( 333)				_hx_tmp2 = this->filters;
            			}
            			else {
HXLINE( 333)				_hx_tmp2 = null();
            			}
HXDLIN( 333)			this->flashSprite->__SetField(HX_("filters",bb,a1,46,09),_hx_tmp2,::hx::paccDynamic);
            		}
HXLINE( 334)		this->updateFlashSpritePosition();
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxCamera_obj,update,(void))

void FlxCamera_obj::updateFollow( ::Dynamic __o_elapsed){
            		 ::Dynamic elapsed = __o_elapsed;
            		if (::hx::IsNull(__o_elapsed)) elapsed = 0;
            	HX_STACKFRAME(&_hx_pos_124183b0518fd5e9_338_updateFollow)
HXLINE( 339)		if (::hx::IsNull( this->target )) {
HXLINE( 340)			this->followScrollPending = false;
HXLINE( 341)			return;
            		}
HXLINE( 343)		Float lerp;
HXDLIN( 343)		if (::Math_obj::isFinite(this->followLerp)) {
HXLINE( 343)			lerp = ::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(1) ),this->followLerp));
            		}
            		else {
HXLINE( 343)			lerp = ( (Float)(1) );
            		}
HXLINE( 344)		bool _hx_tmp;
HXDLIN( 344)		bool _hx_tmp1;
HXDLIN( 344)		bool _hx_tmp2;
HXDLIN( 344)		bool _hx_tmp3;
HXDLIN( 344)		if (::hx::IsNotNull( elapsed )) {
HXLINE( 344)			_hx_tmp3 = ::Math_obj::isFinite(( (Float)(elapsed) ));
            		}
            		else {
HXLINE( 344)			_hx_tmp3 = false;
            		}
HXDLIN( 344)		if (_hx_tmp3) {
HXLINE( 344)			_hx_tmp2 = ::hx::IsGreater( elapsed,0 );
            		}
            		else {
HXLINE( 344)			_hx_tmp2 = false;
            		}
HXDLIN( 344)		if (_hx_tmp2) {
HXLINE( 344)			_hx_tmp1 = (lerp > 0);
            		}
            		else {
HXLINE( 344)			_hx_tmp1 = false;
            		}
HXDLIN( 344)		if (_hx_tmp1) {
HXLINE( 344)			_hx_tmp = (lerp < 1);
            		}
            		else {
HXLINE( 344)			_hx_tmp = false;
            		}
HXDLIN( 344)		if (_hx_tmp) {
HXLINE( 346)			lerp = (( (Float)(1) ) - ::Math_obj::pow((( (Float)(1) ) - lerp),(( (Float)(elapsed) ) * ( (Float)(60) ))));
            		}
HXLINE( 348)		this->computeScrollTarget();
HXLINE( 349)		this->pendingFollowLerp = lerp;
HXLINE( 350)		this->followScrollPending = true;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxCamera_obj,updateFollow,(void))

void FlxCamera_obj::updateScroll(){
            	HX_STACKFRAME(&_hx_pos_124183b0518fd5e9_354_updateScroll)
HXLINE( 355)		if (!(this->followScrollPending)) {
HXLINE( 355)			return;
            		}
HXLINE( 356)		this->followScrollPending = false;
HXLINE( 357)		this->applyFollowScroll(this->pendingFollowLerp);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxCamera_obj,updateScroll,(void))

void FlxCamera_obj::updateFlash(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_124183b0518fd5e9_361_updateFlash)
HXLINE( 362)		bool _hx_tmp;
HXDLIN( 362)		if (::Math_obj::isFinite(elapsed)) {
HXLINE( 362)			_hx_tmp = (elapsed < 0);
            		}
            		else {
HXLINE( 362)			_hx_tmp = true;
            		}
HXDLIN( 362)		if (_hx_tmp) {
HXLINE( 362)			elapsed = ( (Float)(0) );
            		}
HXLINE( 363)		if (!(this->_flashRunning)) {
HXLINE( 364)			this->_flashAlpha = ( (Float)(0) );
            		}
            		else {
HXLINE( 366)			this->_flashElapsed = (this->_flashElapsed + elapsed);
HXLINE( 367)			Float progress;
HXDLIN( 367)			if ((this->_flashDuration <= 0)) {
HXLINE( 367)				progress = ( (Float)(1) );
            			}
            			else {
HXLINE( 367)				progress = ::Math_obj::min(( (Float)(1) ),(this->_flashElapsed / this->_flashDuration));
            			}
HXLINE( 368)			this->_flashAlpha = (( (Float)(1) ) - progress);
HXLINE( 369)			if ((progress >= 1)) {
HXLINE( 370)				this->_flashRunning = false;
HXLINE( 371)				this->_flashAlpha = ( (Float)(0) );
HXLINE( 372)				 ::Dynamic callback = this->_flashOnComplete;
HXLINE( 373)				this->_flashOnComplete = null();
HXLINE( 374)				if (::hx::IsNotNull( callback )) {
HXLINE( 374)					callback();
            				}
            			}
            		}
HXLINE( 377)		this->updateOverlay();
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxCamera_obj,updateFlash,(void))

void FlxCamera_obj::updateFade(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_124183b0518fd5e9_381_updateFade)
HXLINE( 382)		bool _hx_tmp;
HXDLIN( 382)		if (::Math_obj::isFinite(elapsed)) {
HXLINE( 382)			_hx_tmp = (elapsed < 0);
            		}
            		else {
HXLINE( 382)			_hx_tmp = true;
            		}
HXDLIN( 382)		if (_hx_tmp) {
HXLINE( 382)			elapsed = ( (Float)(0) );
            		}
HXLINE( 383)		if (!(this->_fadeRunning)) {
HXLINE( 385)			this->_fadeAlpha = this->_fadeTo;
            		}
            		else {
HXLINE( 387)			this->_fadeElapsed = (this->_fadeElapsed + elapsed);
HXLINE( 388)			Float progress;
HXDLIN( 388)			if ((this->_fadeDuration <= 0)) {
HXLINE( 388)				progress = ( (Float)(1) );
            			}
            			else {
HXLINE( 388)				progress = ::Math_obj::min(( (Float)(1) ),(this->_fadeElapsed / this->_fadeDuration));
            			}
HXLINE( 389)			this->_fadeAlpha = (this->_fadeFrom + ((this->_fadeTo - this->_fadeFrom) * progress));
HXLINE( 390)			if ((progress >= 1)) {
HXLINE( 391)				this->_fadeRunning = false;
HXLINE( 392)				this->_fadeAlpha = this->_fadeTo;
HXLINE( 393)				 ::Dynamic callback = this->_fadeOnComplete;
HXLINE( 394)				this->_fadeOnComplete = null();
HXLINE( 395)				if (::hx::IsNotNull( callback )) {
HXLINE( 395)					callback();
            				}
            			}
            		}
HXLINE( 398)		this->updateOverlay();
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxCamera_obj,updateFade,(void))

void FlxCamera_obj::updateShake(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_124183b0518fd5e9_402_updateShake)
HXLINE( 403)		bool _hx_tmp;
HXDLIN( 403)		if (::Math_obj::isFinite(elapsed)) {
HXLINE( 403)			_hx_tmp = (elapsed < 0);
            		}
            		else {
HXLINE( 403)			_hx_tmp = true;
            		}
HXDLIN( 403)		if (_hx_tmp) {
HXLINE( 403)			elapsed = ( (Float)(0) );
            		}
HXLINE( 404)		if ((this->_shakeDuration <= 0)) {
HXLINE( 405)			this->shakeOffsetX = ( (Float)(0) );
HXLINE( 406)			this->shakeOffsetY = ( (Float)(0) );
HXLINE( 407)			return;
            		}
HXLINE( 410)		this->_shakeElapsed = (this->_shakeElapsed + elapsed);
HXLINE( 411)		if ((this->_shakeElapsed >= this->_shakeDuration)) {
HXLINE( 412)			this->_shakeDuration = ( (Float)(0) );
HXLINE( 413)			this->shakeOffsetX = ( (Float)(0) );
HXLINE( 414)			this->shakeOffsetY = ( (Float)(0) );
HXLINE( 415)			return;
            		}
HXLINE( 418)		Float remain = (( (Float)(1) ) - (this->_shakeElapsed / this->_shakeDuration));
HXLINE( 419)		this->shakeOffsetX = (((((::Math_obj::random() * ( (Float)(2) )) - ( (Float)(1) )) * this->_shakeIntensity) * ( (Float)(this->width) )) * remain);
HXLINE( 420)		this->shakeOffsetY = (((((::Math_obj::random() * ( (Float)(2) )) - ( (Float)(1) )) * this->_shakeIntensity) * ( (Float)(this->height) )) * remain);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxCamera_obj,updateShake,(void))

void FlxCamera_obj::updateFlashSpritePosition(){
            	HX_STACKFRAME(&_hx_pos_124183b0518fd5e9_424_updateFlashSpritePosition)
HXLINE( 425)		if (::hx::IsNull( this->flashSprite )) {
HXLINE( 425)			return;
            		}
HXLINE( 427)		 ::Dynamic _hx_tmp;
HXDLIN( 427)		if (::Math_obj::isFinite(this->scroll->x)) {
HXLINE( 427)			_hx_tmp = -(this->scroll->x);
            		}
            		else {
HXLINE( 427)			_hx_tmp = 0;
            		}
HXDLIN( 427)		this->flashSprite->__SetField(HX_("x",78,00,00,00),_hx_tmp,::hx::paccDynamic);
HXLINE( 428)		 ::Dynamic _hx_tmp1;
HXDLIN( 428)		if (::Math_obj::isFinite(this->scroll->y)) {
HXLINE( 428)			_hx_tmp1 = -(this->scroll->y);
            		}
            		else {
HXLINE( 428)			_hx_tmp1 = 0;
            		}
HXDLIN( 428)		this->flashSprite->__SetField(HX_("y",79,00,00,00),_hx_tmp1,::hx::paccDynamic);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxCamera_obj,updateFlashSpritePosition,(void))

void FlxCamera_obj::updateOverlay(){
            	HX_STACKFRAME(&_hx_pos_124183b0518fd5e9_433_updateOverlay)
HXDLIN( 433)		bool _hx_tmp;
HXDLIN( 433)		if ((this->_flashAlpha >= this->_fadeAlpha)) {
HXDLIN( 433)			_hx_tmp = (this->_flashAlpha > 0);
            		}
            		else {
HXDLIN( 433)			_hx_tmp = false;
            		}
HXDLIN( 433)		if (_hx_tmp) {
HXLINE( 434)			this->overlayColor = this->_flashColor;
HXLINE( 435)			this->overlayAlpha = this->_flashAlpha;
            		}
            		else {
HXLINE( 436)			if ((this->_fadeAlpha > 0)) {
HXLINE( 437)				this->overlayColor = this->_fadeColor;
HXLINE( 438)				this->overlayAlpha = this->_fadeAlpha;
            			}
            			else {
HXLINE( 440)				this->overlayColor = 0;
HXLINE( 441)				this->overlayAlpha = ( (Float)(0) );
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxCamera_obj,updateOverlay,(void))

void FlxCamera_obj::fade(::hx::Null< int >  __o_color,::hx::Null< Float >  __o_duration,::hx::Null< bool >  __o_fadeTo, ::Dynamic onComplete,::hx::Null< bool >  __o_force){
            		int color = __o_color.Default(-16777216);
            		Float duration = __o_duration.Default(1);
            		bool fadeTo = __o_fadeTo.Default(true);
            		bool force = __o_force.Default(false);
            	HX_STACKFRAME(&_hx_pos_124183b0518fd5e9_466_fade)
HXLINE( 467)		bool _hx_tmp;
HXDLIN( 467)		if (this->_fadeRunning) {
HXLINE( 467)			_hx_tmp = !(force);
            		}
            		else {
HXLINE( 467)			_hx_tmp = false;
            		}
HXDLIN( 467)		if (_hx_tmp) {
HXLINE( 467)			return;
            		}
HXLINE( 469)		this->_fadeColor = color;
HXLINE( 470)		Float _hx_tmp1;
HXDLIN( 470)		if (::Math_obj::isFinite(duration)) {
HXLINE( 470)			_hx_tmp1 = ::Math_obj::max(( (Float)(0) ),duration);
            		}
            		else {
HXLINE( 470)			_hx_tmp1 = ( (Float)(0) );
            		}
HXDLIN( 470)		this->_fadeDuration = _hx_tmp1;
HXLINE( 471)		this->_fadeElapsed = ( (Float)(0) );
HXLINE( 472)		Float _hx_tmp2;
HXDLIN( 472)		if (fadeTo) {
HXLINE( 472)			_hx_tmp2 = ( (Float)(0) );
            		}
            		else {
HXLINE( 472)			_hx_tmp2 = ( (Float)(1) );
            		}
HXDLIN( 472)		this->_fadeFrom = _hx_tmp2;
HXLINE( 473)		Float _hx_tmp3;
HXDLIN( 473)		if (fadeTo) {
HXLINE( 473)			_hx_tmp3 = ( (Float)(1) );
            		}
            		else {
HXLINE( 473)			_hx_tmp3 = ( (Float)(0) );
            		}
HXDLIN( 473)		this->_fadeTo = _hx_tmp3;
HXLINE( 474)		this->_fadeAlpha = this->_fadeFrom;
HXLINE( 475)		this->_fadeOnComplete = onComplete;
HXLINE( 476)		this->_fadeRunning = true;
HXLINE( 477)		this->updateOverlay();
            	}


HX_DEFINE_DYNAMIC_FUNC5(FlxCamera_obj,fade,(void))

void FlxCamera_obj::computeScrollTarget(){
            	HX_STACKFRAME(&_hx_pos_124183b0518fd5e9_506_computeScrollTarget)
HXLINE( 507)		 ::gge::framework::flixel::FlxObject target = this->target;
HXLINE( 508)		if (::hx::IsNull( target )) {
HXLINE( 508)			return;
            		}
HXLINE( 510)		Float safeZoom;
HXDLIN( 510)		bool safeZoom1;
HXDLIN( 510)		if (::Math_obj::isFinite(this->zoom)) {
HXLINE( 510)			safeZoom1 = (this->zoom > 0);
            		}
            		else {
HXLINE( 510)			safeZoom1 = false;
            		}
HXDLIN( 510)		if (safeZoom1) {
HXLINE( 510)			safeZoom = this->zoom;
            		}
            		else {
HXLINE( 510)			safeZoom = ( (Float)(1) );
            		}
HXLINE( 511)		Float viewWidth = (( (Float)(this->width) ) / safeZoom);
HXLINE( 512)		Float viewHeight = (( (Float)(this->height) ) / safeZoom);
HXLINE( 514)		Float offsetX;
HXDLIN( 514)		if (::Math_obj::isFinite(this->targetOffset->x)) {
HXLINE( 514)			offsetX = this->targetOffset->x;
            		}
            		else {
HXLINE( 514)			offsetX = ( (Float)(0) );
            		}
HXLINE( 515)		Float offsetY;
HXDLIN( 515)		if (::Math_obj::isFinite(this->targetOffset->y)) {
HXLINE( 515)			offsetY = this->targetOffset->y;
            		}
            		else {
HXLINE( 515)			offsetY = ( (Float)(0) );
            		}
HXLINE( 516)		if (::hx::IsNull( this->deadzone )) {
HXLINE( 517)			target->getMidpoint(this->_point);
HXLINE( 518)			 ::gge::framework::flixel::math::FlxPoint fh = this->_point;
HXDLIN( 518)			fh->x = (fh->x + offsetX);
HXLINE( 519)			 ::gge::framework::flixel::math::FlxPoint fh1 = this->_point;
HXDLIN( 519)			fh1->y = (fh1->y + offsetY);
HXLINE( 520)			{
HXLINE( 520)				 ::gge::framework::flixel::math::FlxPoint _this = this->_scrollTarget;
HXDLIN( 520)				_this->x = (this->_point->x - (viewWidth * ((Float)0.5)));
HXDLIN( 520)				_this->y = (this->_point->y - (viewHeight * ((Float)0.5)));
            			}
            		}
            		else {
HXLINE( 524)			Float target1 = target->positionX;
HXDLIN( 524)			Float targetCenterX = ((target1 + (target->get_width() * ((Float)0.5))) + offsetX);
HXLINE( 525)			Float target2 = target->positionY;
HXDLIN( 525)			Float targetCenterY = ((target2 + (target->get_height() * ((Float)0.5))) + offsetY);
HXLINE( 531)			Float minScrollX = (targetCenterX - ((this->deadzone->x + this->deadzone->width) / safeZoom));
HXLINE( 532)			Float maxScrollX = (targetCenterX - (this->deadzone->x / safeZoom));
HXLINE( 533)			if ((this->_scrollTarget->x < minScrollX)) {
HXLINE( 533)				this->_scrollTarget->x = minScrollX;
            			}
            			else {
HXLINE( 534)				if ((this->_scrollTarget->x > maxScrollX)) {
HXLINE( 534)					this->_scrollTarget->x = maxScrollX;
            				}
            			}
HXLINE( 536)			Float minScrollY = (targetCenterY - ((this->deadzone->y + this->deadzone->height) / safeZoom));
HXLINE( 537)			Float maxScrollY = (targetCenterY - (this->deadzone->y / safeZoom));
HXLINE( 538)			if ((this->_scrollTarget->y < minScrollY)) {
HXLINE( 538)				this->_scrollTarget->y = minScrollY;
            			}
            			else {
HXLINE( 539)				if ((this->_scrollTarget->y > maxScrollY)) {
HXLINE( 539)					this->_scrollTarget->y = maxScrollY;
            				}
            			}
HXLINE( 541)			if (::hx::IsNull( this->_lastTargetPosition )) {
HXLINE( 541)				this->_lastTargetPosition = ::gge::framework::flixel::math::FlxPoint_obj::weak(target->positionX,target->positionY);
            			}
HXLINE( 542)			Float leadX;
HXDLIN( 542)			if (::Math_obj::isFinite(this->followLead->x)) {
HXLINE( 542)				leadX = this->followLead->x;
            			}
            			else {
HXLINE( 542)				leadX = ( (Float)(0) );
            			}
HXLINE( 543)			Float leadY;
HXDLIN( 543)			if (::Math_obj::isFinite(this->followLead->y)) {
HXLINE( 543)				leadY = this->followLead->y;
            			}
            			else {
HXLINE( 543)				leadY = ( (Float)(0) );
            			}
HXLINE( 544)			 ::gge::framework::flixel::math::FlxPoint fh2 = this->_scrollTarget;
HXDLIN( 544)			fh2->x = (fh2->x + ((target->positionX - this->_lastTargetPosition->x) * leadX));
HXLINE( 545)			 ::gge::framework::flixel::math::FlxPoint fh3 = this->_scrollTarget;
HXDLIN( 545)			fh3->y = (fh3->y + ((target->positionY - this->_lastTargetPosition->y) * leadY));
HXLINE( 546)			{
HXLINE( 546)				 ::gge::framework::flixel::math::FlxPoint _this1 = this->_lastTargetPosition;
HXDLIN( 546)				_this1->x = target->positionX;
HXDLIN( 546)				_this1->y = target->positionY;
            			}
            		}
HXLINE( 549)		bool _hx_tmp;
HXDLIN( 549)		if (::Math_obj::isFinite(this->_scrollTarget->x)) {
HXLINE( 549)			_hx_tmp = !(::Math_obj::isFinite(this->_scrollTarget->y));
            		}
            		else {
HXLINE( 549)			_hx_tmp = true;
            		}
HXDLIN( 549)		if (_hx_tmp) {
HXLINE( 550)			target->getMidpoint(this->_point);
HXLINE( 551)			{
HXLINE( 551)				 ::gge::framework::flixel::math::FlxPoint _this2 = this->_scrollTarget;
HXDLIN( 551)				_this2->x = ((this->_point->x + offsetX) - (viewWidth * ((Float)0.5)));
HXDLIN( 551)				_this2->y = ((this->_point->y + offsetY) - (viewHeight * ((Float)0.5)));
            			}
            		}
HXLINE( 553)		this->bindScrollPos(this->_scrollTarget);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxCamera_obj,computeScrollTarget,(void))

void FlxCamera_obj::applyFollowScroll(Float lerp){
            	HX_STACKFRAME(&_hx_pos_124183b0518fd5e9_558_applyFollowScroll)
HXDLIN( 558)		if ((lerp >= 1)) {
HXLINE( 559)			 ::gge::framework::flixel::math::FlxPoint _this = this->scroll;
HXDLIN( 559)			 ::gge::framework::flixel::math::FlxPoint point = this->_scrollTarget;
HXDLIN( 559)			if (::hx::IsNotNull( point )) {
HXLINE( 559)				_this->x = point->x;
HXDLIN( 559)				_this->y = point->y;
            			}
            		}
            		else {
HXLINE( 560)			if ((lerp > 0)) {
HXLINE( 561)				 ::gge::framework::flixel::math::FlxPoint fh = this->scroll;
HXDLIN( 561)				fh->x = (fh->x + ((this->_scrollTarget->x - this->scroll->x) * lerp));
HXLINE( 562)				 ::gge::framework::flixel::math::FlxPoint fh1 = this->scroll;
HXDLIN( 562)				fh1->y = (fh1->y + ((this->_scrollTarget->y - this->scroll->y) * lerp));
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxCamera_obj,applyFollowScroll,(void))

 ::gge::framework::flixel::math::FlxMatrix FlxCamera_obj::getTransformMatrix( ::gge::framework::flixel::math::FlxMatrix result){
            	HX_GC_STACKFRAME(&_hx_pos_124183b0518fd5e9_624_getTransformMatrix)
HXLINE( 625)		 ::gge::framework::flixel::math::FlxMatrix matrix;
HXDLIN( 625)		if (::hx::IsNotNull( result )) {
HXLINE( 625)			matrix = result;
            		}
            		else {
HXLINE( 625)			matrix =  ::gge::framework::flixel::math::FlxMatrix_obj::__alloc( HX_CTX ,null(),null(),null(),null(),null(),null());
            		}
HXLINE( 627)		{
HXLINE( 627)			Float safeAngle;
HXDLIN( 627)			if (::Math_obj::isFinite(this->angle)) {
HXLINE( 627)				safeAngle = this->angle;
            			}
            			else {
HXLINE( 627)				safeAngle = ( (Float)(0) );
            			}
HXDLIN( 627)			if ((this->cachedTrigAngle != safeAngle)) {
HXLINE( 627)				this->cachedTrigAngle = safeAngle;
HXDLIN( 627)				Float radians = ((safeAngle * ::Math_obj::PI) / ( (Float)(180) ));
HXDLIN( 627)				this->cachedCos = ::Math_obj::cos(radians);
HXDLIN( 627)				this->cachedSin = ::Math_obj::sin(radians);
            			}
            		}
HXLINE( 628)		Float cos = this->cachedCos;
HXLINE( 629)		Float sin = this->cachedSin;
HXLINE( 630)		Float safeZoom;
HXDLIN( 630)		bool safeZoom1;
HXDLIN( 630)		if (::Math_obj::isFinite(this->zoom)) {
HXLINE( 630)			safeZoom1 = (this->zoom > 0);
            		}
            		else {
HXLINE( 630)			safeZoom1 = false;
            		}
HXDLIN( 630)		if (safeZoom1) {
HXLINE( 630)			safeZoom = this->zoom;
            		}
            		else {
HXLINE( 630)			safeZoom = ( (Float)(1) );
            		}
HXLINE( 631)		Float m11 = (safeZoom * cos);
HXLINE( 632)		Float m12 = (safeZoom * sin);
HXLINE( 633)		Float m21 = (-(safeZoom) * sin);
HXLINE( 634)		Float m22 = (safeZoom * cos);
HXLINE( 635)		Float centerX = (( (Float)(this->width) ) * ((Float)0.5));
HXLINE( 636)		Float centerY = (( (Float)(this->height) ) * ((Float)0.5));
HXLINE( 637)		Float scrollX;
HXDLIN( 637)		if (::Math_obj::isFinite(this->scroll->x)) {
HXLINE( 637)			scrollX = this->scroll->x;
            		}
            		else {
HXLINE( 637)			scrollX = ( (Float)(0) );
            		}
HXLINE( 638)		Float scrollY;
HXDLIN( 638)		if (::Math_obj::isFinite(this->scroll->y)) {
HXLINE( 638)			scrollY = this->scroll->y;
            		}
            		else {
HXLINE( 638)			scrollY = ( (Float)(0) );
            		}
HXLINE( 642)		return matrix->setTo(m11,m12,m21,m22,(((centerX - ((m11 * scrollX) + (m21 * scrollY))) - ((cos * centerX) - (sin * centerY))) + this->shakeOffsetX),(((centerY - ((m12 * scrollX) + (m22 * scrollY))) - ((sin * centerX) + (cos * centerY))) + this->shakeOffsetY));
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxCamera_obj,getTransformMatrix,return )

bool FlxCamera_obj::apply( ::gge::engine::graphic::Renderer renderer){
            	HX_STACKFRAME(&_hx_pos_124183b0518fd5e9_651_apply)
HXLINE( 652)		bool _hx_tmp;
HXDLIN( 652)		if (::hx::IsNotNull( renderer )) {
HXLINE( 652)			_hx_tmp = (( (int)(renderer->get_handle()) ) == 0);
            		}
            		else {
HXLINE( 652)			_hx_tmp = true;
            		}
HXDLIN( 652)		if (_hx_tmp) {
HXLINE( 652)			return false;
            		}
HXLINE( 654)		 ::gge::framework::flixel::math::FlxMatrix matrix = this->getTransformMatrix(this->transformMatrix);
HXLINE( 655)		Float value = ::gge::framework::flixel::FlxG_obj::scale;
HXDLIN( 655)		Float scale;
HXDLIN( 655)		bool scale1;
HXDLIN( 655)		if (::Math_obj::isFinite(value)) {
HXLINE( 655)			scale1 = (value > 0);
            		}
            		else {
HXLINE( 655)			scale1 = false;
            		}
HXDLIN( 655)		if (scale1) {
HXLINE( 655)			scale = value;
            		}
            		else {
HXLINE( 655)			scale = ( (Float)(1) );
            		}
HXLINE( 656)		Float offsetX = ::gge::framework::flixel::FlxG_obj::offsetX;
HXLINE( 657)		Float offsetY = ::gge::framework::flixel::FlxG_obj::offsetY;
HXLINE( 658)		bool _hx_tmp1;
HXDLIN( 658)		bool _hx_tmp2;
HXDLIN( 658)		if ((scale == 1)) {
HXLINE( 658)			_hx_tmp2 = (offsetX != 0);
            		}
            		else {
HXLINE( 658)			_hx_tmp2 = true;
            		}
HXDLIN( 658)		if (!(_hx_tmp2)) {
HXLINE( 658)			_hx_tmp1 = (offsetY != 0);
            		}
            		else {
HXLINE( 658)			_hx_tmp1 = true;
            		}
HXDLIN( 658)		if (_hx_tmp1) {
HXLINE( 660)			this->letterboxMatrix->setTo(scale,( (Float)(0) ),( (Float)(0) ),scale,offsetX,offsetY);
HXLINE( 661)			this->composedMatrix->multiply(matrix,this->letterboxMatrix);
HXLINE( 662)			renderer->setTransform(this->composedMatrix->m11,this->composedMatrix->m12,this->composedMatrix->m21,this->composedMatrix->m22,this->composedMatrix->dx,this->composedMatrix->dy);
            		}
            		else {
HXLINE( 665)			renderer->setTransform(matrix->m11,matrix->m12,matrix->m21,matrix->m22,matrix->dx,matrix->dy);
            		}
HXLINE( 667)		Float _hx_tmp3;
HXDLIN( 667)		if (::Math_obj::isFinite(this->scroll->x)) {
HXLINE( 667)			_hx_tmp3 = this->scroll->x;
            		}
            		else {
HXLINE( 667)			_hx_tmp3 = ( (Float)(0) );
            		}
HXDLIN( 667)		Float _hx_tmp4;
HXDLIN( 667)		if (::Math_obj::isFinite(this->scroll->y)) {
HXLINE( 667)			_hx_tmp4 = this->scroll->y;
            		}
            		else {
HXLINE( 667)			_hx_tmp4 = ( (Float)(0) );
            		}
HXDLIN( 667)		renderer->setSpriteCameraScroll(_hx_tmp3,_hx_tmp4);
HXLINE( 668)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxCamera_obj,apply,return )

void FlxCamera_obj::resetTransform( ::gge::engine::graphic::Renderer renderer){
            	HX_STACKFRAME(&_hx_pos_124183b0518fd5e9_672_resetTransform)
HXLINE( 673)		bool _hx_tmp;
HXDLIN( 673)		if (::hx::IsNotNull( renderer )) {
HXLINE( 673)			_hx_tmp = (( (int)(renderer->get_handle()) ) == 0);
            		}
            		else {
HXLINE( 673)			_hx_tmp = true;
            		}
HXDLIN( 673)		if (_hx_tmp) {
HXLINE( 673)			return;
            		}
HXLINE( 675)		renderer->setSpriteCameraScroll(( (Float)(0) ),( (Float)(0) ));
HXLINE( 676)		renderer->resetTransform();
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxCamera_obj,resetTransform,(void))

void FlxCamera_obj::composeLocalTransform( ::gge::framework::flixel::math::FlxMatrix local, ::gge::framework::flixel::math::FlxMatrix result){
            	HX_STACKFRAME(&_hx_pos_124183b0518fd5e9_685_composeLocalTransform)
HXLINE( 686)		bool _hx_tmp;
HXDLIN( 686)		if (::hx::IsNotNull( local )) {
HXLINE( 686)			_hx_tmp = ::hx::IsNull( result );
            		}
            		else {
HXLINE( 686)			_hx_tmp = true;
            		}
HXDLIN( 686)		if (_hx_tmp) {
HXLINE( 686)			return;
            		}
HXLINE( 688)		 ::gge::framework::flixel::math::FlxMatrix matrix = this->getTransformMatrix(this->localCameraMatrix);
HXLINE( 689)		Float value = ::gge::framework::flixel::FlxG_obj::scale;
HXDLIN( 689)		Float scale;
HXDLIN( 689)		bool scale1;
HXDLIN( 689)		if (::Math_obj::isFinite(value)) {
HXLINE( 689)			scale1 = (value > 0);
            		}
            		else {
HXLINE( 689)			scale1 = false;
            		}
HXDLIN( 689)		if (scale1) {
HXLINE( 689)			scale = value;
            		}
            		else {
HXLINE( 689)			scale = ( (Float)(1) );
            		}
HXLINE( 690)		Float offsetX = ::gge::framework::flixel::FlxG_obj::offsetX;
HXLINE( 691)		Float offsetY = ::gge::framework::flixel::FlxG_obj::offsetY;
HXLINE( 692)		bool _hx_tmp1;
HXDLIN( 692)		bool _hx_tmp2;
HXDLIN( 692)		if ((scale == 1)) {
HXLINE( 692)			_hx_tmp2 = (offsetX != 0);
            		}
            		else {
HXLINE( 692)			_hx_tmp2 = true;
            		}
HXDLIN( 692)		if (!(_hx_tmp2)) {
HXLINE( 692)			_hx_tmp1 = (offsetY != 0);
            		}
            		else {
HXLINE( 692)			_hx_tmp1 = true;
            		}
HXDLIN( 692)		if (_hx_tmp1) {
HXLINE( 693)			this->letterboxMatrix->setTo(scale,( (Float)(0) ),( (Float)(0) ),scale,offsetX,offsetY);
HXLINE( 694)			this->localComposeMatrix->multiply(matrix,this->letterboxMatrix);
            		}
            		else {
HXLINE( 696)			this->localComposeMatrix->copyFrom(matrix);
            		}
HXLINE( 699)		result->multiply(local,this->localComposeMatrix);
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxCamera_obj,composeLocalTransform,(void))

void FlxCamera_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_124183b0518fd5e9_753_destroy)
HXLINE( 754)		if (this->destroyed) {
HXLINE( 754)			return;
            		}
HXLINE( 755)		this->destroyed = true;
HXLINE( 756)		this->target = null();
HXLINE( 757)		this->_lastTargetPosition = null();
HXLINE( 758)		this->deadzone = null();
HXLINE( 759)		this->followScrollPending = false;
HXLINE( 760)		this->pendingFollowLerp = ( (Float)(1) );
HXLINE( 761)		this->filters = null();
HXLINE( 762)		this->flashSprite = null();
HXLINE( 763)		{
HXLINE( 763)			 ::gge::framework::flixel::math::FlxPoint _this = this->scroll;
HXDLIN( 763)			_this->x = ( (Float)(0) );
HXDLIN( 763)			_this->y = ( (Float)(0) );
            		}
HXLINE( 764)		{
HXLINE( 764)			 ::gge::framework::flixel::math::FlxPoint _this1 = this->_scrollTarget;
HXDLIN( 764)			_this1->x = ( (Float)(0) );
HXDLIN( 764)			_this1->y = ( (Float)(0) );
            		}
HXLINE( 765)		this->_shakeDuration = ( (Float)(0) );
HXLINE( 766)		this->_shakeElapsed = ( (Float)(0) );
HXLINE( 767)		this->_shakeIntensity = ( (Float)(0) );
HXLINE( 768)		this->shakeOffsetX = ( (Float)(0) );
HXLINE( 769)		this->shakeOffsetY = ( (Float)(0) );
HXLINE( 770)		this->_fadeOnComplete = null();
HXLINE( 771)		this->_flashOnComplete = null();
HXLINE( 772)		this->_fadeRunning = false;
HXLINE( 773)		this->_flashRunning = false;
HXLINE( 774)		this->_fadeAlpha = ( (Float)(0) );
HXLINE( 775)		this->_flashAlpha = ( (Float)(0) );
HXLINE( 776)		this->overlayColor = 0;
HXLINE( 777)		this->overlayAlpha = ( (Float)(0) );
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxCamera_obj,destroy,(void))


::hx::ObjectPtr< FlxCamera_obj > FlxCamera_obj::__new() {
	::hx::ObjectPtr< FlxCamera_obj > __this = new FlxCamera_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxCamera_obj > FlxCamera_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxCamera_obj *__this = (FlxCamera_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxCamera_obj), true, "gge.framework.flixel.FlxCamera"));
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
	HX_MARK_MEMBER_NAME(destroyed,"destroyed");
	HX_MARK_MEMBER_NAME(scroll,"scroll");
	HX_MARK_MEMBER_NAME(zoom,"zoom");
	HX_MARK_MEMBER_NAME(angle,"angle");
	HX_MARK_MEMBER_NAME(width,"width");
	HX_MARK_MEMBER_NAME(height,"height");
	HX_MARK_MEMBER_NAME(target,"target");
	HX_MARK_MEMBER_NAME(followLerp,"followLerp");
	HX_MARK_MEMBER_NAME(targetOffset,"targetOffset");
	HX_MARK_MEMBER_NAME(followLead,"followLead");
	HX_MARK_MEMBER_NAME(deadzone,"deadzone");
	HX_MARK_MEMBER_NAME(filtersEnabled,"filtersEnabled");
	HX_MARK_MEMBER_NAME(filters,"filters");
	HX_MARK_MEMBER_NAME(flashSprite,"flashSprite");
	HX_MARK_MEMBER_NAME(shakeOffsetX,"shakeOffsetX");
	HX_MARK_MEMBER_NAME(shakeOffsetY,"shakeOffsetY");
	HX_MARK_MEMBER_NAME(overlayColor,"overlayColor");
	HX_MARK_MEMBER_NAME(overlayAlpha,"overlayAlpha");
	HX_MARK_MEMBER_NAME(useBounds,"useBounds");
	HX_MARK_MEMBER_NAME(boundsX,"boundsX");
	HX_MARK_MEMBER_NAME(boundsY,"boundsY");
	HX_MARK_MEMBER_NAME(boundsWidth,"boundsWidth");
	HX_MARK_MEMBER_NAME(boundsHeight,"boundsHeight");
	HX_MARK_MEMBER_NAME(_scrollTarget,"_scrollTarget");
	HX_MARK_MEMBER_NAME(_point,"_point");
	HX_MARK_MEMBER_NAME(_lastTargetPosition,"_lastTargetPosition");
	HX_MARK_MEMBER_NAME(followScrollPending,"followScrollPending");
	HX_MARK_MEMBER_NAME(pendingFollowLerp,"pendingFollowLerp");
	HX_MARK_MEMBER_NAME(_shakeDuration,"_shakeDuration");
	HX_MARK_MEMBER_NAME(_shakeElapsed,"_shakeElapsed");
	HX_MARK_MEMBER_NAME(_shakeIntensity,"_shakeIntensity");
	HX_MARK_MEMBER_NAME(_fadeColor,"_fadeColor");
	HX_MARK_MEMBER_NAME(_fadeDuration,"_fadeDuration");
	HX_MARK_MEMBER_NAME(_fadeElapsed,"_fadeElapsed");
	HX_MARK_MEMBER_NAME(_fadeFrom,"_fadeFrom");
	HX_MARK_MEMBER_NAME(_fadeTo,"_fadeTo");
	HX_MARK_MEMBER_NAME(_fadeRunning,"_fadeRunning");
	HX_MARK_MEMBER_NAME(_fadeAlpha,"_fadeAlpha");
	HX_MARK_MEMBER_NAME(_fadeOnComplete,"_fadeOnComplete");
	HX_MARK_MEMBER_NAME(_flashColor,"_flashColor");
	HX_MARK_MEMBER_NAME(_flashDuration,"_flashDuration");
	HX_MARK_MEMBER_NAME(_flashElapsed,"_flashElapsed");
	HX_MARK_MEMBER_NAME(_flashRunning,"_flashRunning");
	HX_MARK_MEMBER_NAME(_flashAlpha,"_flashAlpha");
	HX_MARK_MEMBER_NAME(_flashOnComplete,"_flashOnComplete");
	HX_MARK_MEMBER_NAME(transformMatrix,"transformMatrix");
	HX_MARK_MEMBER_NAME(letterboxMatrix,"letterboxMatrix");
	HX_MARK_MEMBER_NAME(composedMatrix,"composedMatrix");
	HX_MARK_MEMBER_NAME(cachedTrigAngle,"cachedTrigAngle");
	HX_MARK_MEMBER_NAME(cachedCos,"cachedCos");
	HX_MARK_MEMBER_NAME(cachedSin,"cachedSin");
	HX_MARK_MEMBER_NAME(localCameraMatrix,"localCameraMatrix");
	HX_MARK_MEMBER_NAME(localComposeMatrix,"localComposeMatrix");
	HX_MARK_END_CLASS();
}

void FlxCamera_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(destroyed,"destroyed");
	HX_VISIT_MEMBER_NAME(scroll,"scroll");
	HX_VISIT_MEMBER_NAME(zoom,"zoom");
	HX_VISIT_MEMBER_NAME(angle,"angle");
	HX_VISIT_MEMBER_NAME(width,"width");
	HX_VISIT_MEMBER_NAME(height,"height");
	HX_VISIT_MEMBER_NAME(target,"target");
	HX_VISIT_MEMBER_NAME(followLerp,"followLerp");
	HX_VISIT_MEMBER_NAME(targetOffset,"targetOffset");
	HX_VISIT_MEMBER_NAME(followLead,"followLead");
	HX_VISIT_MEMBER_NAME(deadzone,"deadzone");
	HX_VISIT_MEMBER_NAME(filtersEnabled,"filtersEnabled");
	HX_VISIT_MEMBER_NAME(filters,"filters");
	HX_VISIT_MEMBER_NAME(flashSprite,"flashSprite");
	HX_VISIT_MEMBER_NAME(shakeOffsetX,"shakeOffsetX");
	HX_VISIT_MEMBER_NAME(shakeOffsetY,"shakeOffsetY");
	HX_VISIT_MEMBER_NAME(overlayColor,"overlayColor");
	HX_VISIT_MEMBER_NAME(overlayAlpha,"overlayAlpha");
	HX_VISIT_MEMBER_NAME(useBounds,"useBounds");
	HX_VISIT_MEMBER_NAME(boundsX,"boundsX");
	HX_VISIT_MEMBER_NAME(boundsY,"boundsY");
	HX_VISIT_MEMBER_NAME(boundsWidth,"boundsWidth");
	HX_VISIT_MEMBER_NAME(boundsHeight,"boundsHeight");
	HX_VISIT_MEMBER_NAME(_scrollTarget,"_scrollTarget");
	HX_VISIT_MEMBER_NAME(_point,"_point");
	HX_VISIT_MEMBER_NAME(_lastTargetPosition,"_lastTargetPosition");
	HX_VISIT_MEMBER_NAME(followScrollPending,"followScrollPending");
	HX_VISIT_MEMBER_NAME(pendingFollowLerp,"pendingFollowLerp");
	HX_VISIT_MEMBER_NAME(_shakeDuration,"_shakeDuration");
	HX_VISIT_MEMBER_NAME(_shakeElapsed,"_shakeElapsed");
	HX_VISIT_MEMBER_NAME(_shakeIntensity,"_shakeIntensity");
	HX_VISIT_MEMBER_NAME(_fadeColor,"_fadeColor");
	HX_VISIT_MEMBER_NAME(_fadeDuration,"_fadeDuration");
	HX_VISIT_MEMBER_NAME(_fadeElapsed,"_fadeElapsed");
	HX_VISIT_MEMBER_NAME(_fadeFrom,"_fadeFrom");
	HX_VISIT_MEMBER_NAME(_fadeTo,"_fadeTo");
	HX_VISIT_MEMBER_NAME(_fadeRunning,"_fadeRunning");
	HX_VISIT_MEMBER_NAME(_fadeAlpha,"_fadeAlpha");
	HX_VISIT_MEMBER_NAME(_fadeOnComplete,"_fadeOnComplete");
	HX_VISIT_MEMBER_NAME(_flashColor,"_flashColor");
	HX_VISIT_MEMBER_NAME(_flashDuration,"_flashDuration");
	HX_VISIT_MEMBER_NAME(_flashElapsed,"_flashElapsed");
	HX_VISIT_MEMBER_NAME(_flashRunning,"_flashRunning");
	HX_VISIT_MEMBER_NAME(_flashAlpha,"_flashAlpha");
	HX_VISIT_MEMBER_NAME(_flashOnComplete,"_flashOnComplete");
	HX_VISIT_MEMBER_NAME(transformMatrix,"transformMatrix");
	HX_VISIT_MEMBER_NAME(letterboxMatrix,"letterboxMatrix");
	HX_VISIT_MEMBER_NAME(composedMatrix,"composedMatrix");
	HX_VISIT_MEMBER_NAME(cachedTrigAngle,"cachedTrigAngle");
	HX_VISIT_MEMBER_NAME(cachedCos,"cachedCos");
	HX_VISIT_MEMBER_NAME(cachedSin,"cachedSin");
	HX_VISIT_MEMBER_NAME(localCameraMatrix,"localCameraMatrix");
	HX_VISIT_MEMBER_NAME(localComposeMatrix,"localComposeMatrix");
}

::hx::Val FlxCamera_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"zoom") ) { return ::hx::Val( zoom ); }
		if (HX_FIELD_EQ(inName,"fade") ) { return ::hx::Val( fade_dyn() ); }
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
		if (HX_FIELD_EQ(inName,"_point") ) { return ::hx::Val( _point ); }
		if (HX_FIELD_EQ(inName,"resize") ) { return ::hx::Val( resize_dyn() ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"filters") ) { return ::hx::Val( filters ); }
		if (HX_FIELD_EQ(inName,"boundsX") ) { return ::hx::Val( boundsX ); }
		if (HX_FIELD_EQ(inName,"boundsY") ) { return ::hx::Val( boundsY ); }
		if (HX_FIELD_EQ(inName,"_fadeTo") ) { return ::hx::Val( _fadeTo ); }
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"deadzone") ) { return ::hx::Val( deadzone ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"destroyed") ) { return ::hx::Val( destroyed ); }
		if (HX_FIELD_EQ(inName,"useBounds") ) { return ::hx::Val( useBounds ); }
		if (HX_FIELD_EQ(inName,"_fadeFrom") ) { return ::hx::Val( _fadeFrom ); }
		if (HX_FIELD_EQ(inName,"cachedCos") ) { return ::hx::Val( cachedCos ); }
		if (HX_FIELD_EQ(inName,"cachedSin") ) { return ::hx::Val( cachedSin ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"followLerp") ) { return ::hx::Val( followLerp ); }
		if (HX_FIELD_EQ(inName,"followLead") ) { return ::hx::Val( followLead ); }
		if (HX_FIELD_EQ(inName,"_fadeColor") ) { return ::hx::Val( _fadeColor ); }
		if (HX_FIELD_EQ(inName,"_fadeAlpha") ) { return ::hx::Val( _fadeAlpha ); }
		if (HX_FIELD_EQ(inName,"updateFade") ) { return ::hx::Val( updateFade_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"flashSprite") ) { return ::hx::Val( flashSprite ); }
		if (HX_FIELD_EQ(inName,"boundsWidth") ) { return ::hx::Val( boundsWidth ); }
		if (HX_FIELD_EQ(inName,"_flashColor") ) { return ::hx::Val( _flashColor ); }
		if (HX_FIELD_EQ(inName,"_flashAlpha") ) { return ::hx::Val( _flashAlpha ); }
		if (HX_FIELD_EQ(inName,"updateFlash") ) { return ::hx::Val( updateFlash_dyn() ); }
		if (HX_FIELD_EQ(inName,"updateShake") ) { return ::hx::Val( updateShake_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"targetOffset") ) { return ::hx::Val( targetOffset ); }
		if (HX_FIELD_EQ(inName,"shakeOffsetX") ) { return ::hx::Val( shakeOffsetX ); }
		if (HX_FIELD_EQ(inName,"shakeOffsetY") ) { return ::hx::Val( shakeOffsetY ); }
		if (HX_FIELD_EQ(inName,"overlayColor") ) { return ::hx::Val( overlayColor ); }
		if (HX_FIELD_EQ(inName,"overlayAlpha") ) { return ::hx::Val( overlayAlpha ); }
		if (HX_FIELD_EQ(inName,"boundsHeight") ) { return ::hx::Val( boundsHeight ); }
		if (HX_FIELD_EQ(inName,"_fadeElapsed") ) { return ::hx::Val( _fadeElapsed ); }
		if (HX_FIELD_EQ(inName,"_fadeRunning") ) { return ::hx::Val( _fadeRunning ); }
		if (HX_FIELD_EQ(inName,"updateFollow") ) { return ::hx::Val( updateFollow_dyn() ); }
		if (HX_FIELD_EQ(inName,"updateScroll") ) { return ::hx::Val( updateScroll_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"_scrollTarget") ) { return ::hx::Val( _scrollTarget ); }
		if (HX_FIELD_EQ(inName,"_shakeElapsed") ) { return ::hx::Val( _shakeElapsed ); }
		if (HX_FIELD_EQ(inName,"_fadeDuration") ) { return ::hx::Val( _fadeDuration ); }
		if (HX_FIELD_EQ(inName,"_flashElapsed") ) { return ::hx::Val( _flashElapsed ); }
		if (HX_FIELD_EQ(inName,"_flashRunning") ) { return ::hx::Val( _flashRunning ); }
		if (HX_FIELD_EQ(inName,"bindScrollPos") ) { return ::hx::Val( bindScrollPos_dyn() ); }
		if (HX_FIELD_EQ(inName,"updateOverlay") ) { return ::hx::Val( updateOverlay_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"filtersEnabled") ) { return ::hx::Val( filtersEnabled ); }
		if (HX_FIELD_EQ(inName,"_shakeDuration") ) { return ::hx::Val( _shakeDuration ); }
		if (HX_FIELD_EQ(inName,"_flashDuration") ) { return ::hx::Val( _flashDuration ); }
		if (HX_FIELD_EQ(inName,"composedMatrix") ) { return ::hx::Val( composedMatrix ); }
		if (HX_FIELD_EQ(inName,"resetTransform") ) { return ::hx::Val( resetTransform_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"_shakeIntensity") ) { return ::hx::Val( _shakeIntensity ); }
		if (HX_FIELD_EQ(inName,"_fadeOnComplete") ) { return ::hx::Val( _fadeOnComplete ); }
		if (HX_FIELD_EQ(inName,"transformMatrix") ) { return ::hx::Val( transformMatrix ); }
		if (HX_FIELD_EQ(inName,"letterboxMatrix") ) { return ::hx::Val( letterboxMatrix ); }
		if (HX_FIELD_EQ(inName,"cachedTrigAngle") ) { return ::hx::Val( cachedTrigAngle ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"_flashOnComplete") ) { return ::hx::Val( _flashOnComplete ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"pendingFollowLerp") ) { return ::hx::Val( pendingFollowLerp ); }
		if (HX_FIELD_EQ(inName,"localCameraMatrix") ) { return ::hx::Val( localCameraMatrix ); }
		if (HX_FIELD_EQ(inName,"applyFollowScroll") ) { return ::hx::Val( applyFollowScroll_dyn() ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"localComposeMatrix") ) { return ::hx::Val( localComposeMatrix ); }
		if (HX_FIELD_EQ(inName,"getTransformMatrix") ) { return ::hx::Val( getTransformMatrix_dyn() ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"_lastTargetPosition") ) { return ::hx::Val( _lastTargetPosition ); }
		if (HX_FIELD_EQ(inName,"followScrollPending") ) { return ::hx::Val( followScrollPending ); }
		if (HX_FIELD_EQ(inName,"computeScrollTarget") ) { return ::hx::Val( computeScrollTarget_dyn() ); }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"composeLocalTransform") ) { return ::hx::Val( composeLocalTransform_dyn() ); }
		break;
	case 25:
		if (HX_FIELD_EQ(inName,"updateFlashSpritePosition") ) { return ::hx::Val( updateFlashSpritePosition_dyn() ); }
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
		if (HX_FIELD_EQ(inName,"scroll") ) { scroll=inValue.Cast<  ::gge::framework::flixel::math::FlxPoint >(); return inValue; }
		if (HX_FIELD_EQ(inName,"height") ) { height=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"target") ) { target=inValue.Cast<  ::gge::framework::flixel::FlxObject >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_point") ) { _point=inValue.Cast<  ::gge::framework::flixel::math::FlxPoint >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"filters") ) { filters=inValue.Cast< ::cpp::VirtualArray >(); return inValue; }
		if (HX_FIELD_EQ(inName,"boundsX") ) { boundsX=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"boundsY") ) { boundsY=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_fadeTo") ) { _fadeTo=inValue.Cast< Float >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"deadzone") ) { deadzone=inValue.Cast<  ::gge::framework::flixel::math::FlxRect >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"destroyed") ) { destroyed=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"useBounds") ) { useBounds=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_fadeFrom") ) { _fadeFrom=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cachedCos") ) { cachedCos=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cachedSin") ) { cachedSin=inValue.Cast< Float >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"followLerp") ) { followLerp=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"followLead") ) { followLead=inValue.Cast<  ::gge::framework::flixel::math::FlxPoint >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_fadeColor") ) { _fadeColor=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_fadeAlpha") ) { _fadeAlpha=inValue.Cast< Float >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"flashSprite") ) { flashSprite=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"boundsWidth") ) { boundsWidth=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_flashColor") ) { _flashColor=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_flashAlpha") ) { _flashAlpha=inValue.Cast< Float >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"targetOffset") ) { targetOffset=inValue.Cast<  ::gge::framework::flixel::math::FlxPoint >(); return inValue; }
		if (HX_FIELD_EQ(inName,"shakeOffsetX") ) { shakeOffsetX=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"shakeOffsetY") ) { shakeOffsetY=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"overlayColor") ) { overlayColor=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"overlayAlpha") ) { overlayAlpha=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"boundsHeight") ) { boundsHeight=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_fadeElapsed") ) { _fadeElapsed=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_fadeRunning") ) { _fadeRunning=inValue.Cast< bool >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"_scrollTarget") ) { _scrollTarget=inValue.Cast<  ::gge::framework::flixel::math::FlxPoint >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_shakeElapsed") ) { _shakeElapsed=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_fadeDuration") ) { _fadeDuration=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_flashElapsed") ) { _flashElapsed=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_flashRunning") ) { _flashRunning=inValue.Cast< bool >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"filtersEnabled") ) { filtersEnabled=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_shakeDuration") ) { _shakeDuration=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_flashDuration") ) { _flashDuration=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"composedMatrix") ) { composedMatrix=inValue.Cast<  ::gge::framework::flixel::math::FlxMatrix >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"_shakeIntensity") ) { _shakeIntensity=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_fadeOnComplete") ) { _fadeOnComplete=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"transformMatrix") ) { transformMatrix=inValue.Cast<  ::gge::framework::flixel::math::FlxMatrix >(); return inValue; }
		if (HX_FIELD_EQ(inName,"letterboxMatrix") ) { letterboxMatrix=inValue.Cast<  ::gge::framework::flixel::math::FlxMatrix >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cachedTrigAngle") ) { cachedTrigAngle=inValue.Cast< Float >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"_flashOnComplete") ) { _flashOnComplete=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"pendingFollowLerp") ) { pendingFollowLerp=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"localCameraMatrix") ) { localCameraMatrix=inValue.Cast<  ::gge::framework::flixel::math::FlxMatrix >(); return inValue; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"localComposeMatrix") ) { localComposeMatrix=inValue.Cast<  ::gge::framework::flixel::math::FlxMatrix >(); return inValue; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"_lastTargetPosition") ) { _lastTargetPosition=inValue.Cast<  ::gge::framework::flixel::math::FlxPoint >(); return inValue; }
		if (HX_FIELD_EQ(inName,"followScrollPending") ) { followScrollPending=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxCamera_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("destroyed",d9,37,27,f4));
	outFields->push(HX_("scroll",0d,d8,64,47));
	outFields->push(HX_("zoom",13,a3,f8,50));
	outFields->push(HX_("angle",d3,43,e2,22));
	outFields->push(HX_("width",06,b6,62,ca));
	outFields->push(HX_("height",e7,07,4c,02));
	outFields->push(HX_("target",51,f3,ec,86));
	outFields->push(HX_("followLerp",88,dc,83,d9));
	outFields->push(HX_("targetOffset",c4,d1,c3,1c));
	outFields->push(HX_("followLead",ad,cd,83,d9));
	outFields->push(HX_("deadzone",d0,12,55,6d));
	outFields->push(HX_("filtersEnabled",06,08,9b,18));
	outFields->push(HX_("filters",bb,a1,46,09));
	outFields->push(HX_("flashSprite",d5,e9,0d,f4));
	outFields->push(HX_("shakeOffsetX",3f,57,15,20));
	outFields->push(HX_("shakeOffsetY",40,57,15,20));
	outFields->push(HX_("overlayColor",b3,b3,0a,d7));
	outFields->push(HX_("overlayAlpha",ae,e9,44,ae));
	outFields->push(HX_("useBounds",1c,16,a8,1c));
	outFields->push(HX_("boundsX",43,20,b8,f3));
	outFields->push(HX_("boundsY",44,20,b8,f3));
	outFields->push(HX_("boundsWidth",51,17,6e,48));
	outFields->push(HX_("boundsHeight",3c,c8,35,ce));
	outFields->push(HX_("_scrollTarget",1d,da,1d,c1));
	outFields->push(HX_("_point",91,fb,76,c2));
	outFields->push(HX_("_lastTargetPosition",2f,d6,08,c4));
	outFields->push(HX_("followScrollPending",99,9f,88,41));
	outFields->push(HX_("pendingFollowLerp",bf,eb,65,76));
	outFields->push(HX_("_shakeDuration",7b,d0,73,a4));
	outFields->push(HX_("_shakeElapsed",f5,78,df,e5));
	outFields->push(HX_("_shakeIntensity",ac,07,01,4e));
	outFields->push(HX_("_fadeColor",08,46,e7,91));
	outFields->push(HX_("_fadeDuration",cf,ef,8f,2d));
	outFields->push(HX_("_fadeElapsed",21,a0,25,1a));
	outFields->push(HX_("_fadeFrom",65,ec,15,25));
	outFields->push(HX_("_fadeTo",b6,67,22,53));
	outFields->push(HX_("_fadeRunning",e4,75,ce,4a));
	outFields->push(HX_("_fadeAlpha",03,7c,21,69));
	outFields->push(HX_("_flashColor",b2,da,f6,3a));
	outFields->push(HX_("_flashDuration",65,21,d3,9b));
	outFields->push(HX_("_flashElapsed",4b,33,c3,d5));
	outFields->push(HX_("_flashRunning",0e,09,6c,06));
	outFields->push(HX_("_flashAlpha",ad,10,31,12));
	outFields->push(HX_("transformMatrix",cd,b0,1d,f7));
	outFields->push(HX_("letterboxMatrix",06,89,1f,83));
	outFields->push(HX_("composedMatrix",f3,7a,b0,c9));
	outFields->push(HX_("cachedTrigAngle",15,6d,d4,a7));
	outFields->push(HX_("cachedCos",85,71,28,53));
	outFields->push(HX_("cachedSin",56,90,34,53));
	outFields->push(HX_("localCameraMatrix",d1,04,b8,b7));
	outFields->push(HX_("localComposeMatrix",88,3c,4b,69));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxCamera_obj_sMemberStorageInfo[] = {
	{::hx::fsBool,(int)offsetof(FlxCamera_obj,destroyed),HX_("destroyed",d9,37,27,f4)},
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxPoint */ ,(int)offsetof(FlxCamera_obj,scroll),HX_("scroll",0d,d8,64,47)},
	{::hx::fsFloat,(int)offsetof(FlxCamera_obj,zoom),HX_("zoom",13,a3,f8,50)},
	{::hx::fsFloat,(int)offsetof(FlxCamera_obj,angle),HX_("angle",d3,43,e2,22)},
	{::hx::fsInt,(int)offsetof(FlxCamera_obj,width),HX_("width",06,b6,62,ca)},
	{::hx::fsInt,(int)offsetof(FlxCamera_obj,height),HX_("height",e7,07,4c,02)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxObject */ ,(int)offsetof(FlxCamera_obj,target),HX_("target",51,f3,ec,86)},
	{::hx::fsFloat,(int)offsetof(FlxCamera_obj,followLerp),HX_("followLerp",88,dc,83,d9)},
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxPoint */ ,(int)offsetof(FlxCamera_obj,targetOffset),HX_("targetOffset",c4,d1,c3,1c)},
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxPoint */ ,(int)offsetof(FlxCamera_obj,followLead),HX_("followLead",ad,cd,83,d9)},
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxRect */ ,(int)offsetof(FlxCamera_obj,deadzone),HX_("deadzone",d0,12,55,6d)},
	{::hx::fsBool,(int)offsetof(FlxCamera_obj,filtersEnabled),HX_("filtersEnabled",06,08,9b,18)},
	{::hx::fsObject /* ::cpp::VirtualArray */ ,(int)offsetof(FlxCamera_obj,filters),HX_("filters",bb,a1,46,09)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxCamera_obj,flashSprite),HX_("flashSprite",d5,e9,0d,f4)},
	{::hx::fsFloat,(int)offsetof(FlxCamera_obj,shakeOffsetX),HX_("shakeOffsetX",3f,57,15,20)},
	{::hx::fsFloat,(int)offsetof(FlxCamera_obj,shakeOffsetY),HX_("shakeOffsetY",40,57,15,20)},
	{::hx::fsInt,(int)offsetof(FlxCamera_obj,overlayColor),HX_("overlayColor",b3,b3,0a,d7)},
	{::hx::fsFloat,(int)offsetof(FlxCamera_obj,overlayAlpha),HX_("overlayAlpha",ae,e9,44,ae)},
	{::hx::fsBool,(int)offsetof(FlxCamera_obj,useBounds),HX_("useBounds",1c,16,a8,1c)},
	{::hx::fsFloat,(int)offsetof(FlxCamera_obj,boundsX),HX_("boundsX",43,20,b8,f3)},
	{::hx::fsFloat,(int)offsetof(FlxCamera_obj,boundsY),HX_("boundsY",44,20,b8,f3)},
	{::hx::fsFloat,(int)offsetof(FlxCamera_obj,boundsWidth),HX_("boundsWidth",51,17,6e,48)},
	{::hx::fsFloat,(int)offsetof(FlxCamera_obj,boundsHeight),HX_("boundsHeight",3c,c8,35,ce)},
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxPoint */ ,(int)offsetof(FlxCamera_obj,_scrollTarget),HX_("_scrollTarget",1d,da,1d,c1)},
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxPoint */ ,(int)offsetof(FlxCamera_obj,_point),HX_("_point",91,fb,76,c2)},
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxPoint */ ,(int)offsetof(FlxCamera_obj,_lastTargetPosition),HX_("_lastTargetPosition",2f,d6,08,c4)},
	{::hx::fsBool,(int)offsetof(FlxCamera_obj,followScrollPending),HX_("followScrollPending",99,9f,88,41)},
	{::hx::fsFloat,(int)offsetof(FlxCamera_obj,pendingFollowLerp),HX_("pendingFollowLerp",bf,eb,65,76)},
	{::hx::fsFloat,(int)offsetof(FlxCamera_obj,_shakeDuration),HX_("_shakeDuration",7b,d0,73,a4)},
	{::hx::fsFloat,(int)offsetof(FlxCamera_obj,_shakeElapsed),HX_("_shakeElapsed",f5,78,df,e5)},
	{::hx::fsFloat,(int)offsetof(FlxCamera_obj,_shakeIntensity),HX_("_shakeIntensity",ac,07,01,4e)},
	{::hx::fsInt,(int)offsetof(FlxCamera_obj,_fadeColor),HX_("_fadeColor",08,46,e7,91)},
	{::hx::fsFloat,(int)offsetof(FlxCamera_obj,_fadeDuration),HX_("_fadeDuration",cf,ef,8f,2d)},
	{::hx::fsFloat,(int)offsetof(FlxCamera_obj,_fadeElapsed),HX_("_fadeElapsed",21,a0,25,1a)},
	{::hx::fsFloat,(int)offsetof(FlxCamera_obj,_fadeFrom),HX_("_fadeFrom",65,ec,15,25)},
	{::hx::fsFloat,(int)offsetof(FlxCamera_obj,_fadeTo),HX_("_fadeTo",b6,67,22,53)},
	{::hx::fsBool,(int)offsetof(FlxCamera_obj,_fadeRunning),HX_("_fadeRunning",e4,75,ce,4a)},
	{::hx::fsFloat,(int)offsetof(FlxCamera_obj,_fadeAlpha),HX_("_fadeAlpha",03,7c,21,69)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxCamera_obj,_fadeOnComplete),HX_("_fadeOnComplete",33,0a,16,23)},
	{::hx::fsInt,(int)offsetof(FlxCamera_obj,_flashColor),HX_("_flashColor",b2,da,f6,3a)},
	{::hx::fsFloat,(int)offsetof(FlxCamera_obj,_flashDuration),HX_("_flashDuration",65,21,d3,9b)},
	{::hx::fsFloat,(int)offsetof(FlxCamera_obj,_flashElapsed),HX_("_flashElapsed",4b,33,c3,d5)},
	{::hx::fsBool,(int)offsetof(FlxCamera_obj,_flashRunning),HX_("_flashRunning",0e,09,6c,06)},
	{::hx::fsFloat,(int)offsetof(FlxCamera_obj,_flashAlpha),HX_("_flashAlpha",ad,10,31,12)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxCamera_obj,_flashOnComplete),HX_("_flashOnComplete",49,4d,b9,0d)},
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxMatrix */ ,(int)offsetof(FlxCamera_obj,transformMatrix),HX_("transformMatrix",cd,b0,1d,f7)},
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxMatrix */ ,(int)offsetof(FlxCamera_obj,letterboxMatrix),HX_("letterboxMatrix",06,89,1f,83)},
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxMatrix */ ,(int)offsetof(FlxCamera_obj,composedMatrix),HX_("composedMatrix",f3,7a,b0,c9)},
	{::hx::fsFloat,(int)offsetof(FlxCamera_obj,cachedTrigAngle),HX_("cachedTrigAngle",15,6d,d4,a7)},
	{::hx::fsFloat,(int)offsetof(FlxCamera_obj,cachedCos),HX_("cachedCos",85,71,28,53)},
	{::hx::fsFloat,(int)offsetof(FlxCamera_obj,cachedSin),HX_("cachedSin",56,90,34,53)},
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxMatrix */ ,(int)offsetof(FlxCamera_obj,localCameraMatrix),HX_("localCameraMatrix",d1,04,b8,b7)},
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxMatrix */ ,(int)offsetof(FlxCamera_obj,localComposeMatrix),HX_("localComposeMatrix",88,3c,4b,69)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxCamera_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxCamera_obj_sMemberFields[] = {
	HX_("destroyed",d9,37,27,f4),
	HX_("scroll",0d,d8,64,47),
	HX_("zoom",13,a3,f8,50),
	HX_("angle",d3,43,e2,22),
	HX_("width",06,b6,62,ca),
	HX_("height",e7,07,4c,02),
	HX_("target",51,f3,ec,86),
	HX_("followLerp",88,dc,83,d9),
	HX_("targetOffset",c4,d1,c3,1c),
	HX_("followLead",ad,cd,83,d9),
	HX_("deadzone",d0,12,55,6d),
	HX_("filtersEnabled",06,08,9b,18),
	HX_("filters",bb,a1,46,09),
	HX_("flashSprite",d5,e9,0d,f4),
	HX_("shakeOffsetX",3f,57,15,20),
	HX_("shakeOffsetY",40,57,15,20),
	HX_("overlayColor",b3,b3,0a,d7),
	HX_("overlayAlpha",ae,e9,44,ae),
	HX_("useBounds",1c,16,a8,1c),
	HX_("boundsX",43,20,b8,f3),
	HX_("boundsY",44,20,b8,f3),
	HX_("boundsWidth",51,17,6e,48),
	HX_("boundsHeight",3c,c8,35,ce),
	HX_("_scrollTarget",1d,da,1d,c1),
	HX_("_point",91,fb,76,c2),
	HX_("_lastTargetPosition",2f,d6,08,c4),
	HX_("followScrollPending",99,9f,88,41),
	HX_("pendingFollowLerp",bf,eb,65,76),
	HX_("_shakeDuration",7b,d0,73,a4),
	HX_("_shakeElapsed",f5,78,df,e5),
	HX_("_shakeIntensity",ac,07,01,4e),
	HX_("_fadeColor",08,46,e7,91),
	HX_("_fadeDuration",cf,ef,8f,2d),
	HX_("_fadeElapsed",21,a0,25,1a),
	HX_("_fadeFrom",65,ec,15,25),
	HX_("_fadeTo",b6,67,22,53),
	HX_("_fadeRunning",e4,75,ce,4a),
	HX_("_fadeAlpha",03,7c,21,69),
	HX_("_fadeOnComplete",33,0a,16,23),
	HX_("_flashColor",b2,da,f6,3a),
	HX_("_flashDuration",65,21,d3,9b),
	HX_("_flashElapsed",4b,33,c3,d5),
	HX_("_flashRunning",0e,09,6c,06),
	HX_("_flashAlpha",ad,10,31,12),
	HX_("_flashOnComplete",49,4d,b9,0d),
	HX_("transformMatrix",cd,b0,1d,f7),
	HX_("letterboxMatrix",06,89,1f,83),
	HX_("composedMatrix",f3,7a,b0,c9),
	HX_("cachedTrigAngle",15,6d,d4,a7),
	HX_("cachedCos",85,71,28,53),
	HX_("cachedSin",56,90,34,53),
	HX_("localCameraMatrix",d1,04,b8,b7),
	HX_("localComposeMatrix",88,3c,4b,69),
	HX_("resize",f4,59,7b,08),
	HX_("bindScrollPos",0a,ce,b6,07),
	HX_("update",09,86,05,87),
	HX_("updateFollow",5a,38,5a,f9),
	HX_("updateScroll",f6,7e,28,47),
	HX_("updateFlash",e7,9e,24,e8),
	HX_("updateFade",25,a0,6a,fc),
	HX_("updateShake",fd,47,b5,61),
	HX_("updateFlashSpritePosition",15,1f,55,df),
	HX_("updateOverlay",87,a8,7e,74),
	HX_("fade",7c,b5,b5,43),
	HX_("computeScrollTarget",55,b1,82,4d),
	HX_("applyFollowScroll",ec,46,03,a0),
	HX_("getTransformMatrix",d7,50,e3,a9),
	HX_("apply",6e,85,3b,24),
	HX_("resetTransform",9d,91,03,a0),
	HX_("composeLocalTransform",33,87,e0,28),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

::hx::Class FlxCamera_obj::__mClass;

void FlxCamera_obj::__register()
{
	FlxCamera_obj _hx_dummy;
	FlxCamera_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.FlxCamera",7e,43,4c,a4);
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

} // end namespace gge
} // end namespace framework
} // end namespace flixel
