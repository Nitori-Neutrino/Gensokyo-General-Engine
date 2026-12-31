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
#ifndef INCLUDED_gge_framework_flixel_FlxObject
#include <gge/framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxSprite
#include <gge/framework/flixel/FlxSprite.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_particle_FlxParticle
#include <gge/framework/flixel/graphic/particle/FlxParticle.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxPoint
#include <gge/framework/flixel/math/FlxPoint.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_helpers_FlxRange
#include <gge/framework/flixel/util/helpers/FlxRange.h>
#endif
#ifndef INCLUDED_gge_framework_object_Object
#include <gge/framework/object/Object.h>
#endif
#ifndef INCLUDED_gge_framework_object_Sprite
#include <gge/framework/object/Sprite.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_ae5d37c9ded5806c_14_new,"gge.framework.flixel.graphic.particle.FlxParticle","new",0x6920d801,"gge.framework.flixel.graphic.particle.FlxParticle.new","gge/framework/flixel/graphic/particle/FlxParticle.hx",14,0x93d68a50)
HX_LOCAL_STACK_FRAME(_hx_pos_ae5d37c9ded5806c_66_update,"gge.framework.flixel.graphic.particle.FlxParticle","update",0xe7423908,"gge.framework.flixel.graphic.particle.FlxParticle.update","gge/framework/flixel/graphic/particle/FlxParticle.hx",66,0x93d68a50)
HX_LOCAL_STACK_FRAME(_hx_pos_ae5d37c9ded5806c_115_updateHitbox,"gge.framework.flixel.graphic.particle.FlxParticle","updateHitbox",0xe49b10c0,"gge.framework.flixel.graphic.particle.FlxParticle.updateHitbox","gge/framework/flixel/graphic/particle/FlxParticle.hx",115,0x93d68a50)
HX_LOCAL_STACK_FRAME(_hx_pos_ae5d37c9ded5806c_124_loadGraphic,"gge.framework.flixel.graphic.particle.FlxParticle","loadGraphic",0x062429c3,"gge.framework.flixel.graphic.particle.FlxParticle.loadGraphic","gge/framework/flixel/graphic/particle/FlxParticle.hx",124,0x93d68a50)
HX_LOCAL_STACK_FRAME(_hx_pos_ae5d37c9ded5806c_132_reset,"gge.framework.flixel.graphic.particle.FlxParticle","reset",0xe29f3bb0,"gge.framework.flixel.graphic.particle.FlxParticle.reset","gge/framework/flixel/graphic/particle/FlxParticle.hx",132,0x93d68a50)
HX_LOCAL_STACK_FRAME(_hx_pos_ae5d37c9ded5806c_149_onEmit,"gge.framework.flixel.graphic.particle.FlxParticle","onEmit",0x45dc5a11,"gge.framework.flixel.graphic.particle.FlxParticle.onEmit","gge/framework/flixel/graphic/particle/FlxParticle.hx",149,0x93d68a50)
namespace gge{
namespace framework{
namespace flixel{
namespace graphic{
namespace particle{

void FlxParticle_obj::__construct(){
            	HX_GC_STACKFRAME(&_hx_pos_ae5d37c9ded5806c_14_new)
HXLINE(  50)		this->_baseHeight = ((Float)0);
HXLINE(  49)		this->_baseWidth = ((Float)0);
HXLINE(  48)		this->_delta = ((Float)0);
HXLINE(  25)		this->autoUpdateHitbox = false;
HXLINE(  22)		this->percent = ((Float)0);
HXLINE(  19)		this->age = ((Float)0);
HXLINE(  16)		this->lifespan = ((Float)0);
HXLINE(  53)		super::__construct(null(),null(),null());
HXLINE(  55)		this->velocityRange =  ::gge::framework::flixel::util::helpers::FlxRange_obj::__alloc( HX_CTX , ::gge::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null()), ::gge::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null()));
HXLINE(  56)		this->angularVelocityRange =  ::gge::framework::flixel::util::helpers::FlxRange_obj::__alloc( HX_CTX ,0,0);
HXLINE(  57)		this->scaleRange =  ::gge::framework::flixel::util::helpers::FlxRange_obj::__alloc( HX_CTX , ::gge::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,1,1), ::gge::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,1,1));
HXLINE(  58)		this->alphaRange =  ::gge::framework::flixel::util::helpers::FlxRange_obj::__alloc( HX_CTX ,1,1);
HXLINE(  59)		this->dragRange =  ::gge::framework::flixel::util::helpers::FlxRange_obj::__alloc( HX_CTX , ::gge::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null()), ::gge::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null()));
HXLINE(  60)		this->accelerationRange =  ::gge::framework::flixel::util::helpers::FlxRange_obj::__alloc( HX_CTX , ::gge::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null()), ::gge::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null()));
HXLINE(  61)		this->elasticityRange =  ::gge::framework::flixel::util::helpers::FlxRange_obj::__alloc( HX_CTX ,0,0);
HXLINE(  63)		this->set_exists(false);
            	}

Dynamic FlxParticle_obj::__CreateEmpty() { return new FlxParticle_obj; }

void *FlxParticle_obj::_hx_vtable = 0;

Dynamic FlxParticle_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxParticle_obj > _hx_result = new FlxParticle_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxParticle_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x2c0acefe) {
		if (inClassId<=(int)0x2b0e8871) {
			return inClassId==(int)0x00000001 || inClassId==(int)0x2b0e8871;
		} else {
			return inClassId==(int)0x2c0acefe;
		}
	} else {
		return inClassId==(int)0x41bd2b9c || inClassId==(int)0x5423cebf;
	}
}

void FlxParticle_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_ae5d37c9ded5806c_66_update)
HXLINE(  67)		bool _hx_tmp;
HXDLIN(  67)		if (::Math_obj::isFinite(elapsed)) {
HXLINE(  67)			_hx_tmp = (elapsed < 0);
            		}
            		else {
HXLINE(  67)			_hx_tmp = true;
            		}
HXDLIN(  67)		if (_hx_tmp) {
HXLINE(  67)			elapsed = ( (Float)(0) );
            		}
HXLINE(  68)		if ((this->lifespan > 0)) {
HXLINE(  69)			if ((this->age < this->lifespan)) {
HXLINE(  69)				this->age = (this->age + elapsed);
            			}
HXLINE(  70)			if ((this->age >= this->lifespan)) {
HXLINE(  71)				this->age = this->lifespan;
HXLINE(  72)				this->percent = ( (Float)(1) );
HXLINE(  73)				this->kill();
HXLINE(  74)				return;
            			}
HXLINE(  77)			this->_delta = (elapsed / this->lifespan);
HXLINE(  78)			this->percent = (this->age / this->lifespan);
HXLINE(  80)			if (this->velocityRange->active) {
HXLINE(  81)				 ::gge::framework::flixel::math::FlxPoint fh = this->velocity;
HXDLIN(  81)				fh->x = (fh->x + ((( ( ::gge::framework::flixel::math::FlxPoint)(this->velocityRange->end) )->x - ( ( ::gge::framework::flixel::math::FlxPoint)(this->velocityRange->start) )->x) * this->_delta));
HXLINE(  82)				 ::gge::framework::flixel::math::FlxPoint fh1 = this->velocity;
HXDLIN(  82)				fh1->y = (fh1->y + ((( ( ::gge::framework::flixel::math::FlxPoint)(this->velocityRange->end) )->y - ( ( ::gge::framework::flixel::math::FlxPoint)(this->velocityRange->start) )->y) * this->_delta));
            			}
HXLINE(  85)			if (this->angularVelocityRange->active) {
HXLINE(  86)				this->angularVelocity = (this->angularVelocity + ((( (Float)(this->angularVelocityRange->end) ) - ( (Float)(this->angularVelocityRange->start) )) * this->_delta));
            			}
HXLINE(  89)			if (this->scaleRange->active) {
HXLINE(  90)				 ::gge::framework::flixel::math::FlxPoint fh2 = this->scale;
HXDLIN(  90)				fh2->x = (fh2->x + ((( ( ::gge::framework::flixel::math::FlxPoint)(this->scaleRange->end) )->x - ( ( ::gge::framework::flixel::math::FlxPoint)(this->scaleRange->start) )->x) * this->_delta));
HXLINE(  91)				 ::gge::framework::flixel::math::FlxPoint fh3 = this->scale;
HXDLIN(  91)				fh3->y = (fh3->y + ((( ( ::gge::framework::flixel::math::FlxPoint)(this->scaleRange->end) )->y - ( ( ::gge::framework::flixel::math::FlxPoint)(this->scaleRange->start) )->y) * this->_delta));
HXLINE(  92)				if (this->autoUpdateHitbox) {
HXLINE(  92)					this->updateHitbox();
            				}
            			}
HXLINE(  95)			if (this->alphaRange->active) {
HXLINE(  96)				Float _hx_tmp1;
HXDLIN(  96)				if (::hx::IsNull( this->nativeSprite )) {
HXLINE(  96)					_hx_tmp1 = ( (Float)(1) );
            				}
            				else {
HXLINE(  96)					_hx_tmp1 = this->appliedAlpha;
            				}
HXDLIN(  96)				this->set_alpha((_hx_tmp1 + ((( (Float)(this->alphaRange->end) ) - ( (Float)(this->alphaRange->start) )) * this->_delta)));
            			}
HXLINE(  99)			if (this->dragRange->active) {
HXLINE( 100)				 ::gge::framework::flixel::math::FlxPoint fh4 = this->drag;
HXDLIN( 100)				fh4->x = (fh4->x + ((( ( ::gge::framework::flixel::math::FlxPoint)(this->dragRange->end) )->x - ( ( ::gge::framework::flixel::math::FlxPoint)(this->dragRange->start) )->x) * this->_delta));
HXLINE( 101)				 ::gge::framework::flixel::math::FlxPoint fh5 = this->drag;
HXDLIN( 101)				fh5->y = (fh5->y + ((( ( ::gge::framework::flixel::math::FlxPoint)(this->dragRange->end) )->y - ( ( ::gge::framework::flixel::math::FlxPoint)(this->dragRange->start) )->y) * this->_delta));
            			}
HXLINE( 104)			if (this->accelerationRange->active) {
HXLINE( 105)				 ::gge::framework::flixel::math::FlxPoint fh6 = this->acceleration;
HXDLIN( 105)				fh6->x = (fh6->x + ((( ( ::gge::framework::flixel::math::FlxPoint)(this->accelerationRange->end) )->x - ( ( ::gge::framework::flixel::math::FlxPoint)(this->accelerationRange->start) )->x) * this->_delta));
HXLINE( 106)				 ::gge::framework::flixel::math::FlxPoint fh7 = this->acceleration;
HXDLIN( 106)				fh7->y = (fh7->y + ((( ( ::gge::framework::flixel::math::FlxPoint)(this->accelerationRange->end) )->y - ( ( ::gge::framework::flixel::math::FlxPoint)(this->accelerationRange->start) )->y) * this->_delta));
            			}
            		}
HXLINE( 111)		this->super::update(elapsed);
            	}


void FlxParticle_obj::updateHitbox(){
            	HX_STACKFRAME(&_hx_pos_ae5d37c9ded5806c_115_updateHitbox)
HXLINE( 116)		Float baseWidth;
HXDLIN( 116)		if ((this->_baseWidth > 0)) {
HXLINE( 116)			baseWidth = this->_baseWidth;
            		}
            		else {
HXLINE( 116)			baseWidth = ( (Float)(this->get_frameWidth()) );
            		}
HXLINE( 117)		Float baseHeight;
HXDLIN( 117)		if ((this->_baseHeight > 0)) {
HXLINE( 117)			baseHeight = this->_baseHeight;
            		}
            		else {
HXLINE( 117)			baseHeight = ( (Float)(this->get_frameHeight()) );
            		}
HXLINE( 118)		bool _hx_tmp;
HXDLIN( 118)		if (!((baseWidth <= 0))) {
HXLINE( 118)			_hx_tmp = (baseHeight <= 0);
            		}
            		else {
HXLINE( 118)			_hx_tmp = true;
            		}
HXDLIN( 118)		if (_hx_tmp) {
HXLINE( 118)			return;
            		}
HXLINE( 120)		this->setSize((baseWidth * ::Math_obj::abs(this->scale->x)),(baseHeight * ::Math_obj::abs(this->scale->y)));
            	}


 ::gge::framework::flixel::FlxSprite FlxParticle_obj::loadGraphic( ::Dynamic asset,::hx::Null< bool >  __o_animated,::hx::Null< int >  __o_frameWidth,::hx::Null< int >  __o_frameHeight,::hx::Null< bool >  __o_unique,::String key){
            		bool animated = __o_animated.Default(false);
            		int frameWidth = __o_frameWidth.Default(0);
            		int frameHeight = __o_frameHeight.Default(0);
            		bool unique = __o_unique.Default(false);
            	HX_STACKFRAME(&_hx_pos_ae5d37c9ded5806c_124_loadGraphic)
HXLINE( 125)		if (::hx::IsNull( asset )) {
HXLINE( 125)			return ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE( 126)		this->super::loadGraphic(asset,animated,frameWidth,frameHeight,unique,key);
HXLINE( 127)		this->_baseWidth = ( (Float)(this->get_frameWidth()) );
HXLINE( 128)		this->_baseHeight = ( (Float)(this->get_frameHeight()) );
HXLINE( 129)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


void FlxParticle_obj::reset(Float x,Float y){
            	HX_STACKFRAME(&_hx_pos_ae5d37c9ded5806c_132_reset)
HXLINE( 133)		this->super::reset(x,y);
HXLINE( 134)		bool _hx_tmp;
HXDLIN( 134)		if ((this->_baseWidth > 0)) {
HXLINE( 134)			_hx_tmp = (this->_baseHeight > 0);
            		}
            		else {
HXLINE( 134)			_hx_tmp = false;
            		}
HXDLIN( 134)		if (_hx_tmp) {
HXLINE( 134)			this->setSize(this->_baseWidth,this->_baseHeight);
            		}
HXLINE( 135)		this->age = ( (Float)(0) );
HXLINE( 136)		this->percent = ( (Float)(0) );
HXLINE( 137)		this->angularVelocity = ( (Float)(0) );
HXLINE( 138)		this->velocityRange->active = false;
HXLINE( 139)		this->angularVelocityRange->active = false;
HXLINE( 140)		this->scaleRange->active = false;
HXLINE( 141)		this->alphaRange->active = false;
HXLINE( 142)		this->dragRange->active = false;
HXLINE( 143)		this->accelerationRange->active = false;
HXLINE( 144)		this->elasticityRange->active = false;
HXLINE( 145)		this->set_visible(true);
            	}


void FlxParticle_obj::onEmit(){
            	HX_STACKFRAME(&_hx_pos_ae5d37c9ded5806c_149_onEmit)
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxParticle_obj,onEmit,(void))


::hx::ObjectPtr< FlxParticle_obj > FlxParticle_obj::__new() {
	::hx::ObjectPtr< FlxParticle_obj > __this = new FlxParticle_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxParticle_obj > FlxParticle_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxParticle_obj *__this = (FlxParticle_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxParticle_obj), true, "gge.framework.flixel.graphic.particle.FlxParticle"));
	*(void **)__this = FlxParticle_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

FlxParticle_obj::FlxParticle_obj()
{
}

void FlxParticle_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxParticle);
	HX_MARK_MEMBER_NAME(lifespan,"lifespan");
	HX_MARK_MEMBER_NAME(age,"age");
	HX_MARK_MEMBER_NAME(percent,"percent");
	HX_MARK_MEMBER_NAME(autoUpdateHitbox,"autoUpdateHitbox");
	HX_MARK_MEMBER_NAME(velocityRange,"velocityRange");
	HX_MARK_MEMBER_NAME(angularVelocityRange,"angularVelocityRange");
	HX_MARK_MEMBER_NAME(scaleRange,"scaleRange");
	HX_MARK_MEMBER_NAME(alphaRange,"alphaRange");
	HX_MARK_MEMBER_NAME(dragRange,"dragRange");
	HX_MARK_MEMBER_NAME(accelerationRange,"accelerationRange");
	HX_MARK_MEMBER_NAME(elasticityRange,"elasticityRange");
	HX_MARK_MEMBER_NAME(_delta,"_delta");
	HX_MARK_MEMBER_NAME(_baseWidth,"_baseWidth");
	HX_MARK_MEMBER_NAME(_baseHeight,"_baseHeight");
	 ::gge::framework::flixel::FlxSprite_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void FlxParticle_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(lifespan,"lifespan");
	HX_VISIT_MEMBER_NAME(age,"age");
	HX_VISIT_MEMBER_NAME(percent,"percent");
	HX_VISIT_MEMBER_NAME(autoUpdateHitbox,"autoUpdateHitbox");
	HX_VISIT_MEMBER_NAME(velocityRange,"velocityRange");
	HX_VISIT_MEMBER_NAME(angularVelocityRange,"angularVelocityRange");
	HX_VISIT_MEMBER_NAME(scaleRange,"scaleRange");
	HX_VISIT_MEMBER_NAME(alphaRange,"alphaRange");
	HX_VISIT_MEMBER_NAME(dragRange,"dragRange");
	HX_VISIT_MEMBER_NAME(accelerationRange,"accelerationRange");
	HX_VISIT_MEMBER_NAME(elasticityRange,"elasticityRange");
	HX_VISIT_MEMBER_NAME(_delta,"_delta");
	HX_VISIT_MEMBER_NAME(_baseWidth,"_baseWidth");
	HX_VISIT_MEMBER_NAME(_baseHeight,"_baseHeight");
	 ::gge::framework::flixel::FlxSprite_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val FlxParticle_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"age") ) { return ::hx::Val( age ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"reset") ) { return ::hx::Val( reset_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"_delta") ) { return ::hx::Val( _delta ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		if (HX_FIELD_EQ(inName,"onEmit") ) { return ::hx::Val( onEmit_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"percent") ) { return ::hx::Val( percent ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"lifespan") ) { return ::hx::Val( lifespan ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"dragRange") ) { return ::hx::Val( dragRange ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"scaleRange") ) { return ::hx::Val( scaleRange ); }
		if (HX_FIELD_EQ(inName,"alphaRange") ) { return ::hx::Val( alphaRange ); }
		if (HX_FIELD_EQ(inName,"_baseWidth") ) { return ::hx::Val( _baseWidth ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"_baseHeight") ) { return ::hx::Val( _baseHeight ); }
		if (HX_FIELD_EQ(inName,"loadGraphic") ) { return ::hx::Val( loadGraphic_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"updateHitbox") ) { return ::hx::Val( updateHitbox_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"velocityRange") ) { return ::hx::Val( velocityRange ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"elasticityRange") ) { return ::hx::Val( elasticityRange ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"autoUpdateHitbox") ) { return ::hx::Val( autoUpdateHitbox ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"accelerationRange") ) { return ::hx::Val( accelerationRange ); }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"angularVelocityRange") ) { return ::hx::Val( angularVelocityRange ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxParticle_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"age") ) { age=inValue.Cast< Float >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"_delta") ) { _delta=inValue.Cast< Float >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"percent") ) { percent=inValue.Cast< Float >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"lifespan") ) { lifespan=inValue.Cast< Float >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"dragRange") ) { dragRange=inValue.Cast<  ::gge::framework::flixel::util::helpers::FlxRange >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"scaleRange") ) { scaleRange=inValue.Cast<  ::gge::framework::flixel::util::helpers::FlxRange >(); return inValue; }
		if (HX_FIELD_EQ(inName,"alphaRange") ) { alphaRange=inValue.Cast<  ::gge::framework::flixel::util::helpers::FlxRange >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_baseWidth") ) { _baseWidth=inValue.Cast< Float >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"_baseHeight") ) { _baseHeight=inValue.Cast< Float >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"velocityRange") ) { velocityRange=inValue.Cast<  ::gge::framework::flixel::util::helpers::FlxRange >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"elasticityRange") ) { elasticityRange=inValue.Cast<  ::gge::framework::flixel::util::helpers::FlxRange >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"autoUpdateHitbox") ) { autoUpdateHitbox=inValue.Cast< bool >(); return inValue; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"accelerationRange") ) { accelerationRange=inValue.Cast<  ::gge::framework::flixel::util::helpers::FlxRange >(); return inValue; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"angularVelocityRange") ) { angularVelocityRange=inValue.Cast<  ::gge::framework::flixel::util::helpers::FlxRange >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxParticle_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("lifespan",c6,19,ce,6b));
	outFields->push(HX_("age",bf,f4,49,00));
	outFields->push(HX_("percent",c5,aa,da,78));
	outFields->push(HX_("autoUpdateHitbox",90,aa,3d,24));
	outFields->push(HX_("velocityRange",60,4a,a1,8e));
	outFields->push(HX_("angularVelocityRange",1e,c6,ce,3a));
	outFields->push(HX_("scaleRange",d3,52,53,05));
	outFields->push(HX_("alphaRange",7f,f9,c4,04));
	outFields->push(HX_("dragRange",29,15,75,46));
	outFields->push(HX_("accelerationRange",5d,2d,23,34));
	outFields->push(HX_("elasticityRange",84,bb,e8,db));
	outFields->push(HX_("_delta",39,2f,0e,d3));
	outFields->push(HX_("_baseWidth",f6,db,e9,35));
	outFields->push(HX_("_baseHeight",f7,13,06,ad));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxParticle_obj_sMemberStorageInfo[] = {
	{::hx::fsFloat,(int)offsetof(FlxParticle_obj,lifespan),HX_("lifespan",c6,19,ce,6b)},
	{::hx::fsFloat,(int)offsetof(FlxParticle_obj,age),HX_("age",bf,f4,49,00)},
	{::hx::fsFloat,(int)offsetof(FlxParticle_obj,percent),HX_("percent",c5,aa,da,78)},
	{::hx::fsBool,(int)offsetof(FlxParticle_obj,autoUpdateHitbox),HX_("autoUpdateHitbox",90,aa,3d,24)},
	{::hx::fsObject /*  ::gge::framework::flixel::util::helpers::FlxRange */ ,(int)offsetof(FlxParticle_obj,velocityRange),HX_("velocityRange",60,4a,a1,8e)},
	{::hx::fsObject /*  ::gge::framework::flixel::util::helpers::FlxRange */ ,(int)offsetof(FlxParticle_obj,angularVelocityRange),HX_("angularVelocityRange",1e,c6,ce,3a)},
	{::hx::fsObject /*  ::gge::framework::flixel::util::helpers::FlxRange */ ,(int)offsetof(FlxParticle_obj,scaleRange),HX_("scaleRange",d3,52,53,05)},
	{::hx::fsObject /*  ::gge::framework::flixel::util::helpers::FlxRange */ ,(int)offsetof(FlxParticle_obj,alphaRange),HX_("alphaRange",7f,f9,c4,04)},
	{::hx::fsObject /*  ::gge::framework::flixel::util::helpers::FlxRange */ ,(int)offsetof(FlxParticle_obj,dragRange),HX_("dragRange",29,15,75,46)},
	{::hx::fsObject /*  ::gge::framework::flixel::util::helpers::FlxRange */ ,(int)offsetof(FlxParticle_obj,accelerationRange),HX_("accelerationRange",5d,2d,23,34)},
	{::hx::fsObject /*  ::gge::framework::flixel::util::helpers::FlxRange */ ,(int)offsetof(FlxParticle_obj,elasticityRange),HX_("elasticityRange",84,bb,e8,db)},
	{::hx::fsFloat,(int)offsetof(FlxParticle_obj,_delta),HX_("_delta",39,2f,0e,d3)},
	{::hx::fsFloat,(int)offsetof(FlxParticle_obj,_baseWidth),HX_("_baseWidth",f6,db,e9,35)},
	{::hx::fsFloat,(int)offsetof(FlxParticle_obj,_baseHeight),HX_("_baseHeight",f7,13,06,ad)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxParticle_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxParticle_obj_sMemberFields[] = {
	HX_("lifespan",c6,19,ce,6b),
	HX_("age",bf,f4,49,00),
	HX_("percent",c5,aa,da,78),
	HX_("autoUpdateHitbox",90,aa,3d,24),
	HX_("velocityRange",60,4a,a1,8e),
	HX_("angularVelocityRange",1e,c6,ce,3a),
	HX_("scaleRange",d3,52,53,05),
	HX_("alphaRange",7f,f9,c4,04),
	HX_("dragRange",29,15,75,46),
	HX_("accelerationRange",5d,2d,23,34),
	HX_("elasticityRange",84,bb,e8,db),
	HX_("_delta",39,2f,0e,d3),
	HX_("_baseWidth",f6,db,e9,35),
	HX_("_baseHeight",f7,13,06,ad),
	HX_("update",09,86,05,87),
	HX_("updateHitbox",81,94,eb,56),
	HX_("loadGraphic",22,19,a5,44),
	HX_("reset",cf,49,c8,e6),
	HX_("onEmit",12,a7,9f,e5),
	::String(null()) };

::hx::Class FlxParticle_obj::__mClass;

void FlxParticle_obj::__register()
{
	FlxParticle_obj _hx_dummy;
	FlxParticle_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.graphic.particle.FlxParticle",8f,c3,fa,4b);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxParticle_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxParticle_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxParticle_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxParticle_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace graphic
} // end namespace particle
