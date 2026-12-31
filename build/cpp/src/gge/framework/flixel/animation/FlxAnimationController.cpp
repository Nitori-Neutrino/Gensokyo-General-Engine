// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxG
#include <gge/framework/flixel/FlxG.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxObject
#include <gge/framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxSprite
#include <gge/framework/flixel/FlxSprite.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_animation_FlxAnimation
#include <gge/framework/flixel/animation/FlxAnimation.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_animation_FlxAnimationController
#include <gge/framework/flixel/animation/FlxAnimationController.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_animation_FlxAnimationSignal
#include <gge/framework/flixel/animation/FlxAnimationSignal.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_animation_FlxFrame
#include <gge/framework/flixel/animation/FlxFrame.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_frame_FlxFramesCollection
#include <gge/framework/flixel/graphic/frame/FlxFramesCollection.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_object_Object
#include <gge/framework/object/Object.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_a666db3d428b438f_53_new,"gge.framework.flixel.animation.FlxAnimationController","new",0x915dfb23,"gge.framework.flixel.animation.FlxAnimationController.new","gge/framework/flixel/animation/FlxAnimationController.hx",53,0x47a98bed)
HX_LOCAL_STACK_FRAME(_hx_pos_a666db3d428b438f_167_update,"gge.framework.flixel.animation.FlxAnimationController","update",0xfc163726,"gge.framework.flixel.animation.FlxAnimationController.update","gge/framework/flixel/animation/FlxAnimationController.hx",167,0x47a98bed)
HX_LOCAL_STACK_FRAME(_hx_pos_a666db3d428b438f_656_clearAnimations,"gge.framework.flixel.animation.FlxAnimationController","clearAnimations",0xb801c01f,"gge.framework.flixel.animation.FlxAnimationController.clearAnimations","gge/framework/flixel/animation/FlxAnimationController.hx",656,0x47a98bed)
HX_LOCAL_STACK_FRAME(_hx_pos_a666db3d428b438f_667_destroyAnimations,"gge.framework.flixel.animation.FlxAnimationController","destroyAnimations",0x27e17c8c,"gge.framework.flixel.animation.FlxAnimationController.destroyAnimations","gge/framework/flixel/animation/FlxAnimationController.hx",667,0x47a98bed)
HX_LOCAL_STACK_FRAME(_hx_pos_a666db3d428b438f_672_destroy,"gge.framework.flixel.animation.FlxAnimationController","destroy",0x1e10753d,"gge.framework.flixel.animation.FlxAnimationController.destroy","gge/framework/flixel/animation/FlxAnimationController.hx",672,0x47a98bed)
HX_LOCAL_STACK_FRAME(_hx_pos_a666db3d428b438f_874_getFrameDuration,"gge.framework.flixel.animation.FlxAnimationController","getFrameDuration",0x21f57988,"gge.framework.flixel.animation.FlxAnimationController.getFrameDuration","gge/framework/flixel/animation/FlxAnimationController.hx",874,0x47a98bed)
HX_LOCAL_STACK_FRAME(_hx_pos_a666db3d428b438f_890_fireCallback,"gge.framework.flixel.animation.FlxAnimationController","fireCallback",0xeeb9b478,"gge.framework.flixel.animation.FlxAnimationController.fireCallback","gge/framework/flixel/animation/FlxAnimationController.hx",890,0x47a98bed)
HX_LOCAL_STACK_FRAME(_hx_pos_a666db3d428b438f_898_fireFinishCallback,"gge.framework.flixel.animation.FlxAnimationController","fireFinishCallback",0xae41442b,"gge.framework.flixel.animation.FlxAnimationController.fireFinishCallback","gge/framework/flixel/animation/FlxAnimationController.hx",898,0x47a98bed)
HX_LOCAL_STACK_FRAME(_hx_pos_a666db3d428b438f_906_fireLoopCallback,"gge.framework.flixel.animation.FlxAnimationController","fireLoopCallback",0xe0d4f07c,"gge.framework.flixel.animation.FlxAnimationController.fireLoopCallback","gge/framework/flixel/animation/FlxAnimationController.hx",906,0x47a98bed)
HX_LOCAL_STACK_FRAME(_hx_pos_a666db3d428b438f_975_set_frameIndex,"gge.framework.flixel.animation.FlxAnimationController","set_frameIndex",0x0b52d67f,"gge.framework.flixel.animation.FlxAnimationController.set_frameIndex","gge/framework/flixel/animation/FlxAnimationController.hx",975,0x47a98bed)
namespace gge{
namespace framework{
namespace flixel{
namespace animation{

void FlxAnimationController_obj::__construct( ::gge::framework::flixel::FlxSprite sprite){
            	HX_GC_STACKFRAME(&_hx_pos_a666db3d428b438f_53_new)
HXLINE( 154)		this->_symbols =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE( 151)		this->_animSymbols =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE( 148)		this->_timeScale = ((Float)1.0);
HXLINE( 147)		this->_paused = false;
HXLINE( 146)		this->_animations =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE( 144)		this->_prerotated = null();
HXLINE( 134)		this->symbolDictionary = null();
HXLINE( 131)		this->metadata = null();
HXLINE( 128)		this->stageInstance = null();
HXLINE( 125)		this->curSymbol = null();
HXLINE( 122)		this->curInstance = null();
HXLINE( 107)		this->finishEventCount = 0;
HXLINE( 101)		this->onComplete =  ::gge::framework::flixel::animation::FlxAnimationSignal_obj::__alloc( HX_CTX );
HXLINE(  55)		this->destroyed = false;
HXLINE( 163)		this->_sprite = sprite;
            	}

Dynamic FlxAnimationController_obj::__CreateEmpty() { return new FlxAnimationController_obj; }

void *FlxAnimationController_obj::_hx_vtable = 0;

Dynamic FlxAnimationController_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxAnimationController_obj > _hx_result = new FlxAnimationController_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool FlxAnimationController_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x6a6c293d;
}

static ::gge::framework::flixel::interfaces::IFlxDestroyable_obj _hx_gge_framework_flixel_animation_FlxAnimationController__hx_gge_framework_flixel_interfaces_IFlxDestroyable= {
};

void *FlxAnimationController_obj::_hx_getInterface(int inHash) {
	switch(inHash) {
		case (int)0x2b08723c: return &_hx_gge_framework_flixel_animation_FlxAnimationController__hx_gge_framework_flixel_interfaces_IFlxDestroyable;
	}
	#ifdef HXCPP_SCRIPTABLE
	return super::_hx_getInterface(inHash);
	#else
	return 0;
	#endif
}

void FlxAnimationController_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_a666db3d428b438f_167_update)
HXDLIN( 167)		if (::hx::IsNotNull( this->_curAnim )) {
HXLINE( 168)			if (this->_paused) {
HXLINE( 168)				return;
            			}
HXLINE( 170)			Float value = ::gge::framework::flixel::FlxG_obj::animationTimeScale;
HXDLIN( 170)			Float globalScale;
HXDLIN( 170)			bool globalScale1;
HXDLIN( 170)			if (::Math_obj::isFinite(value)) {
HXLINE( 170)				globalScale1 = (value > 0);
            			}
            			else {
HXLINE( 170)				globalScale1 = false;
            			}
HXDLIN( 170)			if (globalScale1) {
HXLINE( 170)				globalScale = value;
            			}
            			else {
HXLINE( 170)				globalScale = ( (Float)(0) );
            			}
HXLINE( 171)			Float value1 = this->_timeScale;
HXDLIN( 171)			Float controllerScale;
HXDLIN( 171)			bool controllerScale1;
HXDLIN( 171)			if (::Math_obj::isFinite(value1)) {
HXLINE( 171)				controllerScale1 = (value1 > 0);
            			}
            			else {
HXLINE( 171)				controllerScale1 = false;
            			}
HXDLIN( 171)			if (controllerScale1) {
HXLINE( 171)				controllerScale = value1;
            			}
            			else {
HXLINE( 171)				controllerScale = ( (Float)(0) );
            			}
HXLINE( 172)			Float scale = (globalScale * controllerScale);
HXLINE( 173)			bool _hx_tmp;
HXDLIN( 173)			if ((elapsed > 0)) {
HXLINE( 173)				_hx_tmp = !((scale > 0));
            			}
            			else {
HXLINE( 173)				_hx_tmp = true;
            			}
HXDLIN( 173)			if (_hx_tmp) {
HXLINE( 173)				return;
            			}
HXLINE( 174)			this->_curAnim->update((elapsed * scale));
            		}
            		else {
HXLINE( 175)			if (::hx::IsNotNull( this->_prerotated )) {
HXLINE( 176)				 ::gge::framework::flixel::FlxSprite _this = this->_sprite;
HXDLIN( 176)				Float _hx_tmp1;
HXDLIN( 176)				if (::hx::IsNull( _this->nativeObject )) {
HXLINE( 176)					_hx_tmp1 = ( (Float)(0) );
            				}
            				else {
HXLINE( 176)					_hx_tmp1 = _this->angleDegrees;
            				}
HXDLIN( 176)				this->_prerotated->__SetField(HX_("angle",d3,43,e2,22),_hx_tmp1,::hx::paccDynamic);
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxAnimationController_obj,update,(void))

void FlxAnimationController_obj::clearAnimations(){
            	HX_STACKFRAME(&_hx_pos_a666db3d428b438f_656_clearAnimations)
HXLINE( 657)		if (::hx::IsNotNull( this->_animations )) {
HXLINE( 658)			{
HXLINE( 658)				 ::Dynamic anim = this->_animations->iterator();
HXDLIN( 658)				while(( (bool)(anim->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE( 658)					 ::gge::framework::flixel::animation::FlxAnimation anim1 = ( ( ::gge::framework::flixel::animation::FlxAnimation)(anim->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) );
HXLINE( 659)					if (::hx::IsNotNull( anim1 )) {
HXLINE( 659)						anim1->destroy();
            					}
            				}
            			}
HXLINE( 661)			this->_animations->clear();
            		}
HXLINE( 663)		if (::hx::IsNotNull( this->_animSymbols )) {
HXLINE( 663)			this->_animSymbols->clear();
            		}
HXLINE( 664)		this->_curAnim = null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxAnimationController_obj,clearAnimations,(void))

void FlxAnimationController_obj::destroyAnimations(){
            	HX_STACKFRAME(&_hx_pos_a666db3d428b438f_667_destroyAnimations)
HXLINE( 668)		this->clearAnimations();
HXLINE( 669)		this->_prerotated = null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxAnimationController_obj,destroyAnimations,(void))

void FlxAnimationController_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_a666db3d428b438f_672_destroy)
HXLINE( 673)		if (this->destroyed) {
HXLINE( 673)			return;
            		}
HXLINE( 674)		this->destroyed = true;
HXLINE( 676)		this->destroyAnimations();
HXLINE( 677)		if (::hx::IsNotNull( this->_animations )) {
HXLINE( 677)			this->_animations->clear();
            		}
HXLINE( 678)		if (::hx::IsNotNull( this->_animSymbols )) {
HXLINE( 678)			this->_animSymbols->clear();
            		}
HXLINE( 679)		if (::hx::IsNotNull( this->_symbols )) {
HXLINE( 679)			this->_symbols->clear();
            		}
HXLINE( 680)		this->curInstance = null();
HXLINE( 681)		this->curSymbol = null();
HXLINE( 682)		this->stageInstance = null();
HXLINE( 683)		this->metadata = null();
HXLINE( 684)		this->symbolDictionary = null();
HXLINE( 685)		this->onComplete->removeAll();
HXLINE( 686)		this->callback = null();
HXLINE( 687)		this->finishCallback = null();
HXLINE( 688)		this->loopCallback = null();
HXLINE( 689)		this->_sprite = null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxAnimationController_obj,destroy,(void))

Float FlxAnimationController_obj::getFrameDuration(int index){
            	HX_STACKFRAME(&_hx_pos_a666db3d428b438f_874_getFrameDuration)
HXLINE( 875)		 ::gge::framework::flixel::graphic::frame::FlxFramesCollection collection;
HXDLIN( 875)		if (::hx::IsNull( this->_sprite )) {
HXLINE( 875)			collection = null();
            		}
            		else {
HXLINE( 875)			collection = this->_sprite->_frames;
            		}
HXLINE( 876)		bool _hx_tmp;
HXDLIN( 876)		bool _hx_tmp1;
HXDLIN( 876)		if (::hx::IsNotNull( collection )) {
HXLINE( 876)			_hx_tmp1 = (index < 0);
            		}
            		else {
HXLINE( 876)			_hx_tmp1 = true;
            		}
HXDLIN( 876)		if (!(_hx_tmp1)) {
HXLINE( 876)			_hx_tmp = (index >= collection->frames->length);
            		}
            		else {
HXLINE( 876)			_hx_tmp = true;
            		}
HXDLIN( 876)		if (_hx_tmp) {
HXLINE( 876)			return ( (Float)(0) );
            		}
HXLINE( 877)		 ::gge::framework::flixel::animation::FlxFrame frame = collection->frames->__get(index).StaticCast<  ::gge::framework::flixel::animation::FlxFrame >();
HXLINE( 878)		if (::hx::IsNull( frame )) {
HXLINE( 878)			return ( (Float)(0) );
            		}
            		else {
HXLINE( 878)			return frame->duration;
            		}
HXDLIN( 878)		return ((Float)0.);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxAnimationController_obj,getFrameDuration,return )

void FlxAnimationController_obj::fireCallback(){
            	HX_STACKFRAME(&_hx_pos_a666db3d428b438f_890_fireCallback)
HXLINE( 891)		if (::hx::IsNull( this->callback )) {
HXLINE( 891)			return;
            		}
HXLINE( 892)		 ::gge::framework::flixel::animation::FlxAnimation anim = this->_curAnim;
HXLINE( 893)		int index;
HXDLIN( 893)		if (::hx::IsNull( this->_sprite )) {
HXLINE( 893)			index = 0;
            		}
            		else {
HXLINE( 893)			index = this->_sprite->_frameIndex;
            		}
HXLINE( 894)		::String _hx_tmp;
HXDLIN( 894)		if (::hx::IsNull( anim )) {
HXLINE( 894)			_hx_tmp = null();
            		}
            		else {
HXLINE( 894)			_hx_tmp = anim->name;
            		}
HXDLIN( 894)		int _hx_tmp1;
HXDLIN( 894)		if (::hx::IsNull( anim )) {
HXLINE( 894)			_hx_tmp1 = index;
            		}
            		else {
HXLINE( 894)			_hx_tmp1 = anim->_curFrame;
            		}
HXDLIN( 894)		this->callback(_hx_tmp,_hx_tmp1,index);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxAnimationController_obj,fireCallback,(void))

void FlxAnimationController_obj::fireFinishCallback(::String name){
            	HX_STACKFRAME(&_hx_pos_a666db3d428b438f_898_fireFinishCallback)
HXLINE( 899)		this->finishEventCount++;
HXLINE( 900)		if (::hx::IsNotNull( this->finishCallback )) {
HXLINE( 900)			this->finishCallback(name);
            		}
HXLINE( 901)		this->onComplete->dispatch();
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxAnimationController_obj,fireFinishCallback,(void))

void FlxAnimationController_obj::fireLoopCallback(::String name){
            	HX_STACKFRAME(&_hx_pos_a666db3d428b438f_906_fireLoopCallback)
HXDLIN( 906)		if (::hx::IsNotNull( this->loopCallback )) {
HXDLIN( 906)			this->loopCallback(name);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxAnimationController_obj,fireLoopCallback,(void))

int FlxAnimationController_obj::set_frameIndex(int value){
            	HX_STACKFRAME(&_hx_pos_a666db3d428b438f_975_set_frameIndex)
HXLINE( 976)		if (::hx::IsNull( this->_sprite )) {
HXLINE( 976)			return value;
            		}
HXLINE( 977)		this->_sprite->set_frameIndex(value);
HXLINE( 978)		this->fireCallback();
HXLINE( 979)		return this->_sprite->_frameIndex;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxAnimationController_obj,set_frameIndex,return )


::hx::ObjectPtr< FlxAnimationController_obj > FlxAnimationController_obj::__new( ::gge::framework::flixel::FlxSprite sprite) {
	::hx::ObjectPtr< FlxAnimationController_obj > __this = new FlxAnimationController_obj();
	__this->__construct(sprite);
	return __this;
}

::hx::ObjectPtr< FlxAnimationController_obj > FlxAnimationController_obj::__alloc(::hx::Ctx *_hx_ctx, ::gge::framework::flixel::FlxSprite sprite) {
	FlxAnimationController_obj *__this = (FlxAnimationController_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxAnimationController_obj), true, "gge.framework.flixel.animation.FlxAnimationController"));
	*(void **)__this = FlxAnimationController_obj::_hx_vtable;
	__this->__construct(sprite);
	return __this;
}

FlxAnimationController_obj::FlxAnimationController_obj()
{
}

void FlxAnimationController_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxAnimationController);
	HX_MARK_MEMBER_NAME(destroyed,"destroyed");
	HX_MARK_MEMBER_NAME(callback,"callback");
	HX_MARK_MEMBER_NAME(finishCallback,"finishCallback");
	HX_MARK_MEMBER_NAME(loopCallback,"loopCallback");
	HX_MARK_MEMBER_NAME(onComplete,"onComplete");
	HX_MARK_MEMBER_NAME(finishEventCount,"finishEventCount");
	HX_MARK_MEMBER_NAME(curInstance,"curInstance");
	HX_MARK_MEMBER_NAME(curSymbol,"curSymbol");
	HX_MARK_MEMBER_NAME(stageInstance,"stageInstance");
	HX_MARK_MEMBER_NAME(metadata,"metadata");
	HX_MARK_MEMBER_NAME(symbolDictionary,"symbolDictionary");
	HX_MARK_MEMBER_NAME(_sprite,"_sprite");
	HX_MARK_MEMBER_NAME(_curAnim,"_curAnim");
	HX_MARK_MEMBER_NAME(_prerotated,"_prerotated");
	HX_MARK_MEMBER_NAME(_animations,"_animations");
	HX_MARK_MEMBER_NAME(_paused,"_paused");
	HX_MARK_MEMBER_NAME(_timeScale,"_timeScale");
	HX_MARK_MEMBER_NAME(_animSymbols,"_animSymbols");
	HX_MARK_MEMBER_NAME(_symbols,"_symbols");
	HX_MARK_END_CLASS();
}

void FlxAnimationController_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(destroyed,"destroyed");
	HX_VISIT_MEMBER_NAME(callback,"callback");
	HX_VISIT_MEMBER_NAME(finishCallback,"finishCallback");
	HX_VISIT_MEMBER_NAME(loopCallback,"loopCallback");
	HX_VISIT_MEMBER_NAME(onComplete,"onComplete");
	HX_VISIT_MEMBER_NAME(finishEventCount,"finishEventCount");
	HX_VISIT_MEMBER_NAME(curInstance,"curInstance");
	HX_VISIT_MEMBER_NAME(curSymbol,"curSymbol");
	HX_VISIT_MEMBER_NAME(stageInstance,"stageInstance");
	HX_VISIT_MEMBER_NAME(metadata,"metadata");
	HX_VISIT_MEMBER_NAME(symbolDictionary,"symbolDictionary");
	HX_VISIT_MEMBER_NAME(_sprite,"_sprite");
	HX_VISIT_MEMBER_NAME(_curAnim,"_curAnim");
	HX_VISIT_MEMBER_NAME(_prerotated,"_prerotated");
	HX_VISIT_MEMBER_NAME(_animations,"_animations");
	HX_VISIT_MEMBER_NAME(_paused,"_paused");
	HX_VISIT_MEMBER_NAME(_timeScale,"_timeScale");
	HX_VISIT_MEMBER_NAME(_animSymbols,"_animSymbols");
	HX_VISIT_MEMBER_NAME(_symbols,"_symbols");
}

::hx::Val FlxAnimationController_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"_sprite") ) { return ::hx::Val( _sprite ); }
		if (HX_FIELD_EQ(inName,"_paused") ) { return ::hx::Val( _paused ); }
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"callback") ) { return ::hx::Val( callback ); }
		if (HX_FIELD_EQ(inName,"metadata") ) { return ::hx::Val( metadata ); }
		if (HX_FIELD_EQ(inName,"_curAnim") ) { return ::hx::Val( _curAnim ); }
		if (HX_FIELD_EQ(inName,"_symbols") ) { return ::hx::Val( _symbols ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"destroyed") ) { return ::hx::Val( destroyed ); }
		if (HX_FIELD_EQ(inName,"curSymbol") ) { return ::hx::Val( curSymbol ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"onComplete") ) { return ::hx::Val( onComplete ); }
		if (HX_FIELD_EQ(inName,"_timeScale") ) { return ::hx::Val( _timeScale ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"curInstance") ) { return ::hx::Val( curInstance ); }
		if (HX_FIELD_EQ(inName,"_prerotated") ) { return ::hx::Val( _prerotated ); }
		if (HX_FIELD_EQ(inName,"_animations") ) { return ::hx::Val( _animations ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"loopCallback") ) { return ::hx::Val( loopCallback ); }
		if (HX_FIELD_EQ(inName,"_animSymbols") ) { return ::hx::Val( _animSymbols ); }
		if (HX_FIELD_EQ(inName,"fireCallback") ) { return ::hx::Val( fireCallback_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"stageInstance") ) { return ::hx::Val( stageInstance ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"finishCallback") ) { return ::hx::Val( finishCallback ); }
		if (HX_FIELD_EQ(inName,"set_frameIndex") ) { return ::hx::Val( set_frameIndex_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"clearAnimations") ) { return ::hx::Val( clearAnimations_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"finishEventCount") ) { return ::hx::Val( finishEventCount ); }
		if (HX_FIELD_EQ(inName,"symbolDictionary") ) { return ::hx::Val( symbolDictionary ); }
		if (HX_FIELD_EQ(inName,"getFrameDuration") ) { return ::hx::Val( getFrameDuration_dyn() ); }
		if (HX_FIELD_EQ(inName,"fireLoopCallback") ) { return ::hx::Val( fireLoopCallback_dyn() ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"destroyAnimations") ) { return ::hx::Val( destroyAnimations_dyn() ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"fireFinishCallback") ) { return ::hx::Val( fireFinishCallback_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxAnimationController_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"_sprite") ) { _sprite=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_paused") ) { _paused=inValue.Cast< bool >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"callback") ) { callback=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"metadata") ) { metadata=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_curAnim") ) { _curAnim=inValue.Cast<  ::gge::framework::flixel::animation::FlxAnimation >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_symbols") ) { _symbols=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"destroyed") ) { destroyed=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"curSymbol") ) { curSymbol=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"onComplete") ) { onComplete=inValue.Cast<  ::gge::framework::flixel::animation::FlxAnimationSignal >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_timeScale") ) { _timeScale=inValue.Cast< Float >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"curInstance") ) { curInstance=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_prerotated") ) { _prerotated=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_animations") ) { _animations=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"loopCallback") ) { loopCallback=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_animSymbols") ) { _animSymbols=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"stageInstance") ) { stageInstance=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"finishCallback") ) { finishCallback=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"finishEventCount") ) { finishEventCount=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"symbolDictionary") ) { symbolDictionary=inValue.Cast<  ::Dynamic >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxAnimationController_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("destroyed",d9,37,27,f4));
	outFields->push(HX_("onComplete",f8,d4,7e,5d));
	outFields->push(HX_("finishEventCount",88,58,9b,5b));
	outFields->push(HX_("curInstance",35,e1,1f,db));
	outFields->push(HX_("curSymbol",f8,c8,6a,5f));
	outFields->push(HX_("stageInstance",73,34,44,bf));
	outFields->push(HX_("metadata",6f,e7,19,40));
	outFields->push(HX_("symbolDictionary",0e,e5,dd,19));
	outFields->push(HX_("_sprite",a4,ed,0c,32));
	outFields->push(HX_("_curAnim",32,51,3f,e5));
	outFields->push(HX_("_prerotated",05,51,a3,64));
	outFields->push(HX_("_animations",0e,02,a6,55));
	outFields->push(HX_("_paused",4d,52,fb,5d));
	outFields->push(HX_("_timeScale",fe,1e,62,89));
	outFields->push(HX_("_animSymbols",0b,62,3b,9a));
	outFields->push(HX_("_symbols",9c,17,d4,4c));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxAnimationController_obj_sMemberStorageInfo[] = {
	{::hx::fsBool,(int)offsetof(FlxAnimationController_obj,destroyed),HX_("destroyed",d9,37,27,f4)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxAnimationController_obj,callback),HX_("callback",c5,99,06,7f)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxAnimationController_obj,finishCallback),HX_("finishCallback",38,a1,bc,b4)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxAnimationController_obj,loopCallback),HX_("loopCallback",49,00,d3,9f)},
	{::hx::fsObject /*  ::gge::framework::flixel::animation::FlxAnimationSignal */ ,(int)offsetof(FlxAnimationController_obj,onComplete),HX_("onComplete",f8,d4,7e,5d)},
	{::hx::fsInt,(int)offsetof(FlxAnimationController_obj,finishEventCount),HX_("finishEventCount",88,58,9b,5b)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxAnimationController_obj,curInstance),HX_("curInstance",35,e1,1f,db)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxAnimationController_obj,curSymbol),HX_("curSymbol",f8,c8,6a,5f)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxAnimationController_obj,stageInstance),HX_("stageInstance",73,34,44,bf)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxAnimationController_obj,metadata),HX_("metadata",6f,e7,19,40)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxAnimationController_obj,symbolDictionary),HX_("symbolDictionary",0e,e5,dd,19)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(FlxAnimationController_obj,_sprite),HX_("_sprite",a4,ed,0c,32)},
	{::hx::fsObject /*  ::gge::framework::flixel::animation::FlxAnimation */ ,(int)offsetof(FlxAnimationController_obj,_curAnim),HX_("_curAnim",32,51,3f,e5)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxAnimationController_obj,_prerotated),HX_("_prerotated",05,51,a3,64)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(FlxAnimationController_obj,_animations),HX_("_animations",0e,02,a6,55)},
	{::hx::fsBool,(int)offsetof(FlxAnimationController_obj,_paused),HX_("_paused",4d,52,fb,5d)},
	{::hx::fsFloat,(int)offsetof(FlxAnimationController_obj,_timeScale),HX_("_timeScale",fe,1e,62,89)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(FlxAnimationController_obj,_animSymbols),HX_("_animSymbols",0b,62,3b,9a)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(FlxAnimationController_obj,_symbols),HX_("_symbols",9c,17,d4,4c)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxAnimationController_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxAnimationController_obj_sMemberFields[] = {
	HX_("destroyed",d9,37,27,f4),
	HX_("callback",c5,99,06,7f),
	HX_("finishCallback",38,a1,bc,b4),
	HX_("loopCallback",49,00,d3,9f),
	HX_("onComplete",f8,d4,7e,5d),
	HX_("finishEventCount",88,58,9b,5b),
	HX_("curInstance",35,e1,1f,db),
	HX_("curSymbol",f8,c8,6a,5f),
	HX_("stageInstance",73,34,44,bf),
	HX_("metadata",6f,e7,19,40),
	HX_("symbolDictionary",0e,e5,dd,19),
	HX_("_sprite",a4,ed,0c,32),
	HX_("_curAnim",32,51,3f,e5),
	HX_("_prerotated",05,51,a3,64),
	HX_("_animations",0e,02,a6,55),
	HX_("_paused",4d,52,fb,5d),
	HX_("_timeScale",fe,1e,62,89),
	HX_("_animSymbols",0b,62,3b,9a),
	HX_("_symbols",9c,17,d4,4c),
	HX_("update",09,86,05,87),
	HX_("clearAnimations",dc,fc,c0,09),
	HX_("destroyAnimations",89,22,77,d5),
	HX_("destroy",fa,2c,86,24),
	HX_("getFrameDuration",2b,62,8b,57),
	HX_("fireCallback",9b,cf,9f,40),
	HX_("fireFinishCallback",8e,db,9c,e3),
	HX_("fireLoopCallback",1f,d9,6a,16),
	HX_("set_frameIndex",62,40,50,37),
	::String(null()) };

::hx::Class FlxAnimationController_obj::__mClass;

void FlxAnimationController_obj::__register()
{
	FlxAnimationController_obj _hx_dummy;
	FlxAnimationController_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.animation.FlxAnimationController",b1,2d,1b,57);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxAnimationController_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxAnimationController_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxAnimationController_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxAnimationController_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace animation
