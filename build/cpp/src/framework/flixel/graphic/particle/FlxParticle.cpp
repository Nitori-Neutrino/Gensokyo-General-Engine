// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_engine_graphic_BitmapData
#include <engine/graphic/BitmapData.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxBasic
#include <framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxObject
#include <framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxSprite
#include <framework/flixel/FlxSprite.h>
#endif
#ifndef INCLUDED_framework_flixel_graphic_particle_FlxParticle
#include <framework/flixel/graphic/particle/FlxParticle.h>
#endif
#ifndef INCLUDED_framework_flixel_math_FlxPoint
#include <framework/flixel/math/FlxPoint.h>
#endif
#ifndef INCLUDED_framework_flixel_util_helpers_FlxRange
#include <framework/flixel/util/helpers/FlxRange.h>
#endif
#ifndef INCLUDED_framework_object_Object
#include <framework/object/Object.h>
#endif
#ifndef INCLUDED_framework_object_Sprite
#include <framework/object/Sprite.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_5f8d2232994a14cd_14_new,"framework.flixel.graphic.particle.FlxParticle","new",0xfa64b86a,"framework.flixel.graphic.particle.FlxParticle.new","framework/flixel/graphic/particle/FlxParticle.hx",14,0xf4cef406)
HX_LOCAL_STACK_FRAME(_hx_pos_5f8d2232994a14cd_69_update,"framework.flixel.graphic.particle.FlxParticle","update",0x9711c03f,"framework.flixel.graphic.particle.FlxParticle.update","framework/flixel/graphic/particle/FlxParticle.hx",69,0xf4cef406)
HX_LOCAL_STACK_FRAME(_hx_pos_5f8d2232994a14cd_118_updateHitbox,"framework.flixel.graphic.particle.FlxParticle","updateHitbox",0x9a665b37,"framework.flixel.graphic.particle.FlxParticle.updateHitbox","framework/flixel/graphic/particle/FlxParticle.hx",118,0xf4cef406)
HX_LOCAL_STACK_FRAME(_hx_pos_5f8d2232994a14cd_127_loadGraphic,"framework.flixel.graphic.particle.FlxParticle","loadGraphic",0xd34c1b2c,"framework.flixel.graphic.particle.FlxParticle.loadGraphic","framework/flixel/graphic/particle/FlxParticle.hx",127,0xf4cef406)
HX_LOCAL_STACK_FRAME(_hx_pos_5f8d2232994a14cd_136_reset,"framework.flixel.graphic.particle.FlxParticle","reset",0x34eac859,"framework.flixel.graphic.particle.FlxParticle.reset","framework/flixel/graphic/particle/FlxParticle.hx",136,0xf4cef406)
HX_LOCAL_STACK_FRAME(_hx_pos_5f8d2232994a14cd_153_onEmit,"framework.flixel.graphic.particle.FlxParticle","onEmit",0xf5abe148,"framework.flixel.graphic.particle.FlxParticle.onEmit","framework/flixel/graphic/particle/FlxParticle.hx",153,0xf4cef406)
namespace framework{
namespace flixel{
namespace graphic{
namespace particle{

void FlxParticle_obj::__construct(){
            	HX_GC_STACKFRAME(&_hx_pos_5f8d2232994a14cd_14_new)
HXLINE(  53)		this->_baseHeight = ((Float)0);
HXLINE(  52)		this->_baseWidth = ((Float)0);
HXLINE(  51)		this->_delta = ((Float)0);
HXLINE(  28)		this->autoUpdateHitbox = false;
HXLINE(  25)		this->angularVelocity = ((Float)0);
HXLINE(  22)		this->percent = ((Float)0);
HXLINE(  19)		this->age = ((Float)0);
HXLINE(  16)		this->lifespan = ((Float)0);
HXLINE(  56)		super::__construct(null(),null(),null());
HXLINE(  58)		this->velocityRange =  ::framework::flixel::util::helpers::FlxRange_obj::__alloc( HX_CTX , ::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null()), ::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null()));
HXLINE(  59)		this->angularVelocityRange =  ::framework::flixel::util::helpers::FlxRange_obj::__alloc( HX_CTX ,0,0);
HXLINE(  60)		this->scaleRange =  ::framework::flixel::util::helpers::FlxRange_obj::__alloc( HX_CTX , ::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,1,1), ::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,1,1));
HXLINE(  61)		this->alphaRange =  ::framework::flixel::util::helpers::FlxRange_obj::__alloc( HX_CTX ,1,1);
HXLINE(  62)		this->dragRange =  ::framework::flixel::util::helpers::FlxRange_obj::__alloc( HX_CTX , ::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null()), ::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null()));
HXLINE(  63)		this->accelerationRange =  ::framework::flixel::util::helpers::FlxRange_obj::__alloc( HX_CTX , ::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null()), ::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,null(),null()));
HXLINE(  64)		this->elasticityRange =  ::framework::flixel::util::helpers::FlxRange_obj::__alloc( HX_CTX ,0,0);
HXLINE(  66)		this->set_exists(false);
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
	if (inClassId<=(int)0x5095289d) {
		if (inClassId<=(int)0x17521983) {
			return inClassId==(int)0x00000001 || inClassId==(int)0x17521983;
		} else {
			return inClassId==(int)0x5095289d;
		}
	} else {
		return inClassId==(int)0x515f7916 || inClassId==(int)0x7b8edd78;
	}
}

void FlxParticle_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_5f8d2232994a14cd_69_update)
HXLINE(  70)		if ((this->lifespan > 0)) {
HXLINE(  71)			if ((this->age < this->lifespan)) {
HXLINE(  71)				this->age = (this->age + elapsed);
            			}
HXLINE(  72)			if ((this->age >= this->lifespan)) {
HXLINE(  73)				this->age = this->lifespan;
HXLINE(  74)				this->percent = ( (Float)(1) );
HXLINE(  75)				this->kill();
HXLINE(  76)				return;
            			}
HXLINE(  79)			this->_delta = (elapsed / this->lifespan);
HXLINE(  80)			this->percent = (this->age / this->lifespan);
HXLINE(  82)			if (this->velocityRange->active) {
HXLINE(  83)				 ::framework::flixel::math::FlxPoint fh = this->velocity;
HXDLIN(  83)				fh->x = (fh->x + ((( ( ::framework::flixel::math::FlxPoint)(this->velocityRange->end) )->x - ( ( ::framework::flixel::math::FlxPoint)(this->velocityRange->start) )->x) * this->_delta));
HXLINE(  84)				 ::framework::flixel::math::FlxPoint fh1 = this->velocity;
HXDLIN(  84)				fh1->y = (fh1->y + ((( ( ::framework::flixel::math::FlxPoint)(this->velocityRange->end) )->y - ( ( ::framework::flixel::math::FlxPoint)(this->velocityRange->start) )->y) * this->_delta));
            			}
HXLINE(  87)			if (this->angularVelocityRange->active) {
HXLINE(  88)				this->angularVelocity = (this->angularVelocity + ((( (Float)(this->angularVelocityRange->end) ) - ( (Float)(this->angularVelocityRange->start) )) * this->_delta));
            			}
HXLINE(  91)			if (this->scaleRange->active) {
HXLINE(  92)				Float _hx_tmp;
HXDLIN(  92)				if (::hx::IsNull( this->graphic )) {
HXLINE(  92)					_hx_tmp = ( (Float)(1) );
            				}
            				else {
HXLINE(  92)					_hx_tmp = this->cachedScaleX;
            				}
HXDLIN(  92)				this->set_scaleX((_hx_tmp + ((( ( ::framework::flixel::math::FlxPoint)(this->scaleRange->end) )->x - ( ( ::framework::flixel::math::FlxPoint)(this->scaleRange->start) )->x) * this->_delta)));
HXLINE(  93)				Float _hx_tmp1;
HXDLIN(  93)				if (::hx::IsNull( this->graphic )) {
HXLINE(  93)					_hx_tmp1 = ( (Float)(1) );
            				}
            				else {
HXLINE(  93)					_hx_tmp1 = this->cachedScaleY;
            				}
HXDLIN(  93)				this->set_scaleY((_hx_tmp1 + ((( ( ::framework::flixel::math::FlxPoint)(this->scaleRange->end) )->y - ( ( ::framework::flixel::math::FlxPoint)(this->scaleRange->start) )->y) * this->_delta)));
HXLINE(  94)				if (this->autoUpdateHitbox) {
HXLINE(  94)					this->updateHitbox();
            				}
            			}
HXLINE(  97)			if (this->alphaRange->active) {
HXLINE(  98)				Float _hx_tmp2;
HXDLIN(  98)				if (::hx::IsNull( this->graphic )) {
HXLINE(  98)					_hx_tmp2 = ( (Float)(1) );
            				}
            				else {
HXLINE(  98)					_hx_tmp2 = this->cachedAlpha;
            				}
HXDLIN(  98)				this->set_alpha((_hx_tmp2 + ((( (Float)(this->alphaRange->end) ) - ( (Float)(this->alphaRange->start) )) * this->_delta)));
            			}
HXLINE( 101)			if (this->dragRange->active) {
HXLINE( 102)				 ::framework::flixel::math::FlxPoint fh2 = this->drag;
HXDLIN( 102)				fh2->x = (fh2->x + ((( ( ::framework::flixel::math::FlxPoint)(this->dragRange->end) )->x - ( ( ::framework::flixel::math::FlxPoint)(this->dragRange->start) )->x) * this->_delta));
HXLINE( 103)				 ::framework::flixel::math::FlxPoint fh3 = this->drag;
HXDLIN( 103)				fh3->y = (fh3->y + ((( ( ::framework::flixel::math::FlxPoint)(this->dragRange->end) )->y - ( ( ::framework::flixel::math::FlxPoint)(this->dragRange->start) )->y) * this->_delta));
            			}
HXLINE( 106)			if (this->accelerationRange->active) {
HXLINE( 107)				 ::framework::flixel::math::FlxPoint fh4 = this->acceleration;
HXDLIN( 107)				fh4->x = (fh4->x + ((( ( ::framework::flixel::math::FlxPoint)(this->accelerationRange->end) )->x - ( ( ::framework::flixel::math::FlxPoint)(this->accelerationRange->start) )->x) * this->_delta));
HXLINE( 108)				 ::framework::flixel::math::FlxPoint fh5 = this->acceleration;
HXDLIN( 108)				fh5->y = (fh5->y + ((( ( ::framework::flixel::math::FlxPoint)(this->accelerationRange->end) )->y - ( ( ::framework::flixel::math::FlxPoint)(this->accelerationRange->start) )->y) * this->_delta));
            			}
            		}
HXLINE( 112)		if ((this->angularVelocity != 0)) {
HXLINE( 112)			Float _hx_tmp3;
HXDLIN( 112)			if (::hx::IsNull( this->nativeObject )) {
HXLINE( 112)				_hx_tmp3 = ( (Float)(0) );
            			}
            			else {
HXLINE( 112)				_hx_tmp3 = this->angleDegrees;
            			}
HXDLIN( 112)			this->set_angle((_hx_tmp3 + (this->angularVelocity * elapsed)));
            		}
HXLINE( 114)		this->super::update(elapsed);
            	}


void FlxParticle_obj::updateHitbox(){
            	HX_STACKFRAME(&_hx_pos_5f8d2232994a14cd_118_updateHitbox)
HXLINE( 119)		Float baseWidth;
HXDLIN( 119)		if ((this->_baseWidth > 0)) {
HXLINE( 119)			baseWidth = this->_baseWidth;
            		}
            		else {
HXLINE( 119)			baseWidth = this->get_width();
            		}
HXLINE( 120)		Float baseHeight;
HXDLIN( 120)		if ((this->_baseHeight > 0)) {
HXLINE( 120)			baseHeight = this->_baseHeight;
            		}
            		else {
HXLINE( 120)			baseHeight = this->get_height();
            		}
HXLINE( 121)		bool _hx_tmp;
HXDLIN( 121)		if (!((baseWidth <= 0))) {
HXLINE( 121)			_hx_tmp = (baseHeight <= 0);
            		}
            		else {
HXLINE( 121)			_hx_tmp = true;
            		}
HXDLIN( 121)		if (_hx_tmp) {
HXLINE( 121)			return;
            		}
HXLINE( 123)		Float _hx_tmp1;
HXDLIN( 123)		if (::hx::IsNull( this->graphic )) {
HXLINE( 123)			_hx_tmp1 = ( (Float)(1) );
            		}
            		else {
HXLINE( 123)			_hx_tmp1 = this->cachedScaleX;
            		}
HXDLIN( 123)		Float _hx_tmp2;
HXDLIN( 123)		if (::hx::IsNull( this->graphic )) {
HXLINE( 123)			_hx_tmp2 = ( (Float)(1) );
            		}
            		else {
HXLINE( 123)			_hx_tmp2 = this->cachedScaleY;
            		}
HXDLIN( 123)		this->setSize((baseWidth * ::Math_obj::abs(_hx_tmp1)),(baseHeight * ::Math_obj::abs(_hx_tmp2)));
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxParticle_obj,updateHitbox,(void))

bool FlxParticle_obj::loadGraphic( ::engine::graphic::BitmapData bitmap,::hx::Null< bool >  __o_animated,::hx::Null< int >  __o_frameWidth,::hx::Null< int >  __o_frameHeight){
            		bool animated = __o_animated.Default(false);
            		int frameWidth = __o_frameWidth.Default(0);
            		int frameHeight = __o_frameHeight.Default(0);
            	HX_STACKFRAME(&_hx_pos_5f8d2232994a14cd_127_loadGraphic)
HXLINE( 128)		bool loaded = this->super::loadGraphic(bitmap,animated,frameWidth,frameHeight);
HXLINE( 129)		if (loaded) {
HXLINE( 130)			this->_baseWidth = this->get_width();
HXLINE( 131)			this->_baseHeight = this->get_height();
            		}
HXLINE( 133)		return loaded;
            	}


void FlxParticle_obj::reset(Float x,Float y){
            	HX_STACKFRAME(&_hx_pos_5f8d2232994a14cd_136_reset)
HXLINE( 137)		this->super::reset(x,y);
HXLINE( 138)		bool _hx_tmp;
HXDLIN( 138)		if ((this->_baseWidth > 0)) {
HXLINE( 138)			_hx_tmp = (this->_baseHeight > 0);
            		}
            		else {
HXLINE( 138)			_hx_tmp = false;
            		}
HXDLIN( 138)		if (_hx_tmp) {
HXLINE( 138)			this->setSize(this->_baseWidth,this->_baseHeight);
            		}
HXLINE( 139)		this->age = ( (Float)(0) );
HXLINE( 140)		this->percent = ( (Float)(0) );
HXLINE( 141)		this->angularVelocity = ( (Float)(0) );
HXLINE( 142)		this->velocityRange->active = false;
HXLINE( 143)		this->angularVelocityRange->active = false;
HXLINE( 144)		this->scaleRange->active = false;
HXLINE( 145)		this->alphaRange->active = false;
HXLINE( 146)		this->dragRange->active = false;
HXLINE( 147)		this->accelerationRange->active = false;
HXLINE( 148)		this->elasticityRange->active = false;
HXLINE( 149)		this->set_visible(true);
            	}


void FlxParticle_obj::onEmit(){
            	HX_STACKFRAME(&_hx_pos_5f8d2232994a14cd_153_onEmit)
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxParticle_obj,onEmit,(void))


::hx::ObjectPtr< FlxParticle_obj > FlxParticle_obj::__new() {
	::hx::ObjectPtr< FlxParticle_obj > __this = new FlxParticle_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< FlxParticle_obj > FlxParticle_obj::__alloc(::hx::Ctx *_hx_ctx) {
	FlxParticle_obj *__this = (FlxParticle_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxParticle_obj), true, "framework.flixel.graphic.particle.FlxParticle"));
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
	HX_MARK_MEMBER_NAME(angularVelocity,"angularVelocity");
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
	 ::framework::flixel::FlxSprite_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void FlxParticle_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(lifespan,"lifespan");
	HX_VISIT_MEMBER_NAME(age,"age");
	HX_VISIT_MEMBER_NAME(percent,"percent");
	HX_VISIT_MEMBER_NAME(angularVelocity,"angularVelocity");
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
	 ::framework::flixel::FlxSprite_obj::__Visit(HX_VISIT_ARG);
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
		if (HX_FIELD_EQ(inName,"angularVelocity") ) { return ::hx::Val( angularVelocity ); }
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
		if (HX_FIELD_EQ(inName,"dragRange") ) { dragRange=inValue.Cast<  ::framework::flixel::util::helpers::FlxRange >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"scaleRange") ) { scaleRange=inValue.Cast<  ::framework::flixel::util::helpers::FlxRange >(); return inValue; }
		if (HX_FIELD_EQ(inName,"alphaRange") ) { alphaRange=inValue.Cast<  ::framework::flixel::util::helpers::FlxRange >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_baseWidth") ) { _baseWidth=inValue.Cast< Float >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"_baseHeight") ) { _baseHeight=inValue.Cast< Float >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"velocityRange") ) { velocityRange=inValue.Cast<  ::framework::flixel::util::helpers::FlxRange >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"angularVelocity") ) { angularVelocity=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"elasticityRange") ) { elasticityRange=inValue.Cast<  ::framework::flixel::util::helpers::FlxRange >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"autoUpdateHitbox") ) { autoUpdateHitbox=inValue.Cast< bool >(); return inValue; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"accelerationRange") ) { accelerationRange=inValue.Cast<  ::framework::flixel::util::helpers::FlxRange >(); return inValue; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"angularVelocityRange") ) { angularVelocityRange=inValue.Cast<  ::framework::flixel::util::helpers::FlxRange >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxParticle_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("lifespan",c6,19,ce,6b));
	outFields->push(HX_("age",bf,f4,49,00));
	outFields->push(HX_("percent",c5,aa,da,78));
	outFields->push(HX_("angularVelocity",1f,1f,fe,58));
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
	{::hx::fsFloat,(int)offsetof(FlxParticle_obj,angularVelocity),HX_("angularVelocity",1f,1f,fe,58)},
	{::hx::fsBool,(int)offsetof(FlxParticle_obj,autoUpdateHitbox),HX_("autoUpdateHitbox",90,aa,3d,24)},
	{::hx::fsObject /*  ::framework::flixel::util::helpers::FlxRange */ ,(int)offsetof(FlxParticle_obj,velocityRange),HX_("velocityRange",60,4a,a1,8e)},
	{::hx::fsObject /*  ::framework::flixel::util::helpers::FlxRange */ ,(int)offsetof(FlxParticle_obj,angularVelocityRange),HX_("angularVelocityRange",1e,c6,ce,3a)},
	{::hx::fsObject /*  ::framework::flixel::util::helpers::FlxRange */ ,(int)offsetof(FlxParticle_obj,scaleRange),HX_("scaleRange",d3,52,53,05)},
	{::hx::fsObject /*  ::framework::flixel::util::helpers::FlxRange */ ,(int)offsetof(FlxParticle_obj,alphaRange),HX_("alphaRange",7f,f9,c4,04)},
	{::hx::fsObject /*  ::framework::flixel::util::helpers::FlxRange */ ,(int)offsetof(FlxParticle_obj,dragRange),HX_("dragRange",29,15,75,46)},
	{::hx::fsObject /*  ::framework::flixel::util::helpers::FlxRange */ ,(int)offsetof(FlxParticle_obj,accelerationRange),HX_("accelerationRange",5d,2d,23,34)},
	{::hx::fsObject /*  ::framework::flixel::util::helpers::FlxRange */ ,(int)offsetof(FlxParticle_obj,elasticityRange),HX_("elasticityRange",84,bb,e8,db)},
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
	HX_("angularVelocity",1f,1f,fe,58),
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
	__mClass->mName = HX_("framework.flixel.graphic.particle.FlxParticle",78,fb,79,7f);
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

} // end namespace framework
} // end namespace flixel
} // end namespace graphic
} // end namespace particle
