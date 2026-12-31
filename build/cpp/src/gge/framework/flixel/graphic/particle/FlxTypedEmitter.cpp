// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_Type
#include <Type.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_BitmapData
#include <gge/engine/graphic/BitmapData.h>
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
#ifndef INCLUDED_gge_framework_flixel_graphic_FlxGraphic
#include <gge/framework/flixel/graphic/FlxGraphic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_particle_FlxParticle
#include <gge/framework/flixel/graphic/particle/FlxParticle.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_particle_FlxTypedEmitter
#include <gge/framework/flixel/graphic/particle/FlxTypedEmitter.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedGroup
#include <gge/framework/flixel/group/FlxTypedGroup.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxPoint
#include <gge/framework/flixel/math/FlxPoint.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxPointRange
#include <gge/framework/flixel/math/FlxPointRange.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxRandom
#include <gge/framework/flixel/math/FlxRandom.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_helpers_FlxBounds
#include <gge/framework/flixel/util/helpers/FlxBounds.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_a5a6a433b2d1a70f_29_new,"gge.framework.flixel.graphic.particle.FlxTypedEmitter","new",0x96d2275f,"gge.framework.flixel.graphic.particle.FlxTypedEmitter.new","gge/framework/flixel/graphic/particle/FlxEmitter.hx",29,0xa7131af8)
HX_LOCAL_STACK_FRAME(_hx_pos_a5a6a433b2d1a70f_110_makeParticles,"gge.framework.flixel.graphic.particle.FlxTypedEmitter","makeParticles",0x80c0e35e,"gge.framework.flixel.graphic.particle.FlxTypedEmitter.makeParticles","gge/framework/flixel/graphic/particle/FlxEmitter.hx",110,0xa7131af8)
HX_LOCAL_STACK_FRAME(_hx_pos_a5a6a433b2d1a70f_186_createParticle,"gge.framework.flixel.graphic.particle.FlxTypedEmitter","createParticle",0xa98f58c3,"gge.framework.flixel.graphic.particle.FlxTypedEmitter.createParticle","gge/framework/flixel/graphic/particle/FlxEmitter.hx",186,0xa7131af8)
HX_LOCAL_STACK_FRAME(_hx_pos_a5a6a433b2d1a70f_206_start,"gge.framework.flixel.graphic.particle.FlxTypedEmitter","start",0x780cc921,"gge.framework.flixel.graphic.particle.FlxTypedEmitter.start","gge/framework/flixel/graphic/particle/FlxEmitter.hx",206,0xa7131af8)
HX_LOCAL_STACK_FRAME(_hx_pos_a5a6a433b2d1a70f_226_stop,"gge.framework.flixel.graphic.particle.FlxTypedEmitter","stop",0x6469b823,"gge.framework.flixel.graphic.particle.FlxTypedEmitter.stop","gge/framework/flixel/graphic/particle/FlxEmitter.hx",226,0xa7131af8)
HX_LOCAL_STACK_FRAME(_hx_pos_a5a6a433b2d1a70f_231_kill,"gge.framework.flixel.graphic.particle.FlxTypedEmitter","kill",0x5f17a7bf,"gge.framework.flixel.graphic.particle.FlxTypedEmitter.kill","gge/framework/flixel/graphic/particle/FlxEmitter.hx",231,0xa7131af8)
HX_LOCAL_STACK_FRAME(_hx_pos_a5a6a433b2d1a70f_237_update,"gge.framework.flixel.graphic.particle.FlxTypedEmitter","update",0x142e586a,"gge.framework.flixel.graphic.particle.FlxTypedEmitter.update","gge/framework/flixel/graphic/particle/FlxEmitter.hx",237,0xa7131af8)
HX_LOCAL_STACK_FRAME(_hx_pos_a5a6a433b2d1a70f_257_explode,"gge.framework.flixel.graphic.particle.FlxTypedEmitter","explode",0x1df2fe60,"gge.framework.flixel.graphic.particle.FlxTypedEmitter.explode","gge/framework/flixel/graphic/particle/FlxEmitter.hx",257,0xa7131af8)
HX_LOCAL_STACK_FRAME(_hx_pos_a5a6a433b2d1a70f_265_emitContinuously,"gge.framework.flixel.graphic.particle.FlxTypedEmitter","emitContinuously",0xee9d95f0,"gge.framework.flixel.graphic.particle.FlxTypedEmitter.emitContinuously","gge/framework/flixel/graphic/particle/FlxEmitter.hx",265,0xa7131af8)
HX_LOCAL_STACK_FRAME(_hx_pos_a5a6a433b2d1a70f_286_emitParticleContinuously,"gge.framework.flixel.graphic.particle.FlxTypedEmitter","emitParticleContinuously",0xaf692556,"gge.framework.flixel.graphic.particle.FlxTypedEmitter.emitParticleContinuously","gge/framework/flixel/graphic/particle/FlxEmitter.hx",286,0xa7131af8)
HX_LOCAL_STACK_FRAME(_hx_pos_a5a6a433b2d1a70f_293_onFinished,"gge.framework.flixel.graphic.particle.FlxTypedEmitter","onFinished",0xb39d7e92,"gge.framework.flixel.graphic.particle.FlxTypedEmitter.onFinished","gge/framework/flixel/graphic/particle/FlxEmitter.hx",293,0xa7131af8)
HX_LOCAL_STACK_FRAME(_hx_pos_a5a6a433b2d1a70f_300_emitParticle,"gge.framework.flixel.graphic.particle.FlxTypedEmitter","emitParticle",0xc19ff4da,"gge.framework.flixel.graphic.particle.FlxTypedEmitter.emitParticle","gge/framework/flixel/graphic/particle/FlxEmitter.hx",300,0xa7131af8)
HX_LOCAL_STACK_FRAME(_hx_pos_a5a6a433b2d1a70f_338_setPosition,"gge.framework.flixel.graphic.particle.FlxTypedEmitter","setPosition",0x7797586a,"gge.framework.flixel.graphic.particle.FlxTypedEmitter.setPosition","gge/framework/flixel/graphic/particle/FlxEmitter.hx",338,0xa7131af8)
HX_LOCAL_STACK_FRAME(_hx_pos_a5a6a433b2d1a70f_357_setXSpeed,"gge.framework.flixel.graphic.particle.FlxTypedEmitter","setXSpeed",0x99d5e970,"gge.framework.flixel.graphic.particle.FlxTypedEmitter.setXSpeed","gge/framework/flixel/graphic/particle/FlxEmitter.hx",357,0xa7131af8)
HX_LOCAL_STACK_FRAME(_hx_pos_a5a6a433b2d1a70f_364_setYSpeed,"gge.framework.flixel.graphic.particle.FlxTypedEmitter","setYSpeed",0x003145cf,"gge.framework.flixel.graphic.particle.FlxTypedEmitter.setYSpeed","gge/framework/flixel/graphic/particle/FlxEmitter.hx",364,0xa7131af8)
HX_LOCAL_STACK_FRAME(_hx_pos_a5a6a433b2d1a70f_430_destroy,"gge.framework.flixel.graphic.particle.FlxTypedEmitter","destroy",0x1b156f79,"gge.framework.flixel.graphic.particle.FlxTypedEmitter.destroy","gge/framework/flixel/graphic/particle/FlxEmitter.hx",430,0xa7131af8)
HX_LOCAL_STACK_FRAME(_hx_pos_a5a6a433b2d1a70f_418_randomBounds,"gge.framework.flixel.graphic.particle.FlxTypedEmitter","randomBounds",0x763b51f9,"gge.framework.flixel.graphic.particle.FlxTypedEmitter.randomBounds","gge/framework/flixel/graphic/particle/FlxEmitter.hx",418,0xa7131af8)
namespace gge{
namespace framework{
namespace flixel{
namespace graphic{
namespace particle{

void FlxTypedEmitter_obj::__construct(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::Dynamic __o_size){
            		Float x = __o_x.Default(0);
            		Float y = __o_y.Default(0);
            		 ::Dynamic size = __o_size;
            		if (::hx::IsNull(__o_size)) size = 0;
            	HX_GC_STACKFRAME(&_hx_pos_a5a6a433b2d1a70f_29_new)
HXLINE(  95)		this->_waitForKill = false;
HXLINE(  94)		this->_counter = 0;
HXLINE(  93)		this->_timer = ((Float)0);
HXLINE(  92)		this->_explode = true;
HXLINE(  91)		this->_quantity = 0;
HXLINE(  86)		this->immovable = false;
HXLINE(  83)		this->acceleration =  ::gge::framework::flixel::math::FlxPointRange_obj::__alloc( HX_CTX ,0,0,0,0);
HXLINE(  80)		this->drag =  ::gge::framework::flixel::math::FlxPointRange_obj::__alloc( HX_CTX ,0,0,0,0);
HXLINE(  77)		this->angularVelocity =  ::gge::framework::flixel::util::helpers::FlxBounds_obj::__alloc( HX_CTX ,0,null());
HXLINE(  74)		this->angle =  ::gge::framework::flixel::util::helpers::FlxBounds_obj::__alloc( HX_CTX ,0,null());
HXLINE(  71)		this->alpha =  ::gge::framework::flixel::util::helpers::FlxBounds_obj::__alloc( HX_CTX ,1,null());
HXLINE(  68)		this->scale =  ::gge::framework::flixel::math::FlxPointRange_obj::__alloc( HX_CTX ,1,1,1,1);
HXLINE(  65)		this->lifespan =  ::gge::framework::flixel::util::helpers::FlxBounds_obj::__alloc( HX_CTX ,3,null());
HXLINE(  62)		this->launchAngle =  ::gge::framework::flixel::util::helpers::FlxBounds_obj::__alloc( HX_CTX ,-180,180);
HXLINE(  59)		this->speed =  ::gge::framework::flixel::util::helpers::FlxBounds_obj::__alloc( HX_CTX ,0,100);
HXLINE(  56)		this->velocity =  ::gge::framework::flixel::math::FlxPointRange_obj::__alloc( HX_CTX ,-100,-100,100,100);
HXLINE(  53)		this->launchMode = 0;
HXLINE(  50)		this->height = ((Float)0);
HXLINE(  48)		this->width = ((Float)0);
HXLINE(  45)		this->y = ((Float)0);
HXLINE(  43)		this->x = ((Float)0);
HXLINE(  40)		this->frequency = ((Float)0.1);
HXLINE(  37)		this->emitting = false;
HXLINE(  31)		this->particleClass = ::hx::ClassOf< ::gge::framework::flixel::graphic::particle::FlxParticle >();
HXLINE(  98)		super::__construct(size);
HXLINE(  99)		this->setPosition(x,y);
HXLINE( 100)		this->set_exists(false);
            	}

Dynamic FlxTypedEmitter_obj::__CreateEmpty() { return new FlxTypedEmitter_obj; }

void *FlxTypedEmitter_obj::_hx_vtable = 0;

Dynamic FlxTypedEmitter_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxTypedEmitter_obj > _hx_result = new FlxTypedEmitter_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2]);
	return _hx_result;
}

bool FlxTypedEmitter_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x6943ef1d) {
		if (inClassId<=(int)0x2b0e8871) {
			return inClassId==(int)0x00000001 || inClassId==(int)0x2b0e8871;
		} else {
			return inClassId==(int)0x6943ef1d;
		}
	} else {
		return inClassId==(int)0x763b3231;
	}
}

 ::gge::framework::flixel::graphic::particle::FlxTypedEmitter FlxTypedEmitter_obj::makeParticles(::hx::Null< int >  __o_width,::hx::Null< int >  __o_height,::hx::Null< int >  __o_color,::hx::Null< int >  __o_quantity){
            		int width = __o_width.Default(2);
            		int height = __o_height.Default(2);
            		int color = __o_color.Default(-1);
            		int quantity = __o_quantity.Default(50);
            	HX_STACKFRAME(&_hx_pos_a5a6a433b2d1a70f_110_makeParticles)
HXLINE( 112)		this->destroyMembers();
HXLINE( 113)		int count;
HXDLIN( 113)		if ((quantity < 0)) {
HXLINE( 113)			count = 0;
            		}
            		else {
HXLINE( 113)			count = quantity;
            		}
HXLINE( 114)		this->set_maxSize(count);
HXLINE( 115)		if ((count == 0)) {
HXLINE( 115)			return ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE( 117)		 ::gge::framework::flixel::graphic::FlxGraphic graphic = null();
HXLINE( 118)		bool _hx_tmp;
HXDLIN( 118)		if ((width > 0)) {
HXLINE( 118)			_hx_tmp = (height > 0);
            		}
            		else {
HXLINE( 118)			_hx_tmp = false;
            		}
HXDLIN( 118)		if (_hx_tmp) {
HXLINE( 119)			int alpha = (::hx::UShr(color,24) & 255);
HXLINE( 123)			 ::gge::engine::graphic::BitmapData bitmap = ::gge::engine::graphic::BitmapData_obj::create(width,height,2);
HXLINE( 125)			int _hx_tmp1 = ::Std_obj::_hx_int((( (Float)(((color & 255) * alpha)) ) / ( (Float)(255) )));
HXDLIN( 125)			int _hx_tmp2 = ::Std_obj::_hx_int((( (Float)((((color >> 8) & 255) * alpha)) ) / ( (Float)(255) )));
HXLINE( 124)			bitmap->fillRect(0,0,width,height,_hx_tmp1,_hx_tmp2,::Std_obj::_hx_int((( (Float)((((color >> 16) & 255) * alpha)) ) / ( (Float)(255) ))),alpha);
HXLINE( 127)			::String key = null();
HXDLIN( 127)			graphic = ::gge::framework::flixel::graphic::FlxGraphic_obj::fromBitmapData(bitmap,true,key,false,false);
            		}
HXLINE( 130)		int created = 0;
HXLINE( 131)		{
HXLINE( 131)			int _g = 0;
HXDLIN( 131)			int _g1 = count;
HXDLIN( 131)			while((_g < _g1)){
HXLINE( 131)				_g = (_g + 1);
HXLINE( 132)				 ::Dynamic particle = this->createParticle();
HXLINE( 133)				if (::hx::IsNotNull( particle )) {
HXLINE( 134)					created = (created + 1);
HXLINE( 135)					if (::hx::IsNotNull( graphic )) {
HXLINE( 135)						( ( ::gge::framework::flixel::graphic::particle::FlxParticle)(particle) )->loadGraphic(graphic,null(),null(),null(),null(),null());
            					}
            				}
            			}
            		}
HXLINE( 138)		bool _hx_tmp3;
HXDLIN( 138)		if ((created == 0)) {
HXLINE( 138)			_hx_tmp3 = ::hx::IsNotNull( graphic );
            		}
            		else {
HXLINE( 138)			_hx_tmp3 = false;
            		}
HXDLIN( 138)		if (_hx_tmp3) {
HXLINE( 138)			graphic->destroy();
            		}
HXLINE( 140)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC4(FlxTypedEmitter_obj,makeParticles,return )

 ::Dynamic FlxTypedEmitter_obj::createParticle(){
            	HX_STACKFRAME(&_hx_pos_a5a6a433b2d1a70f_186_createParticle)
HXLINE( 187)		bool _hx_tmp;
HXDLIN( 187)		if (::hx::IsNull( this->particleFactory )) {
HXLINE( 187)			_hx_tmp = ::hx::IsNull( this->particleClass );
            		}
            		else {
HXLINE( 187)			_hx_tmp = false;
            		}
HXDLIN( 187)		if (_hx_tmp) {
HXLINE( 187)			return null();
            		}
HXLINE( 189)		 ::Dynamic particle;
HXDLIN( 189)		if (::hx::IsNotNull( this->particleFactory )) {
HXLINE( 189)			particle = this->particleFactory();
            		}
            		else {
HXLINE( 189)			particle = ::Type_obj::createInstance(this->particleClass,::cpp::VirtualArray_obj::__new(0));
            		}
HXLINE( 190)		if (::hx::IsNull( particle )) {
HXLINE( 190)			return null();
            		}
HXLINE( 191)		this->add(particle);
HXLINE( 192)		return particle;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedEmitter_obj,createParticle,return )

 ::gge::framework::flixel::graphic::particle::FlxTypedEmitter FlxTypedEmitter_obj::start(::hx::Null< bool >  __o_explode,::hx::Null< Float >  __o_frequency,::hx::Null< int >  __o_quantity,::hx::Null< Float >  __o_lifeSpan){
            		bool explode = __o_explode.Default(true);
            		Float frequency = __o_frequency.Default(((Float)0.1));
            		int quantity = __o_quantity.Default(0);
            		Float lifeSpan = __o_lifeSpan.Default(0);
            	HX_STACKFRAME(&_hx_pos_a5a6a433b2d1a70f_206_start)
HXLINE( 207)		if (this->destroyed) {
HXLINE( 207)			return ::hx::ObjectPtr<OBJ_>(this);
            		}
HXLINE( 208)		this->set_exists(true);
HXLINE( 209)		this->set_visible(true);
HXLINE( 210)		this->emitting = true;
HXLINE( 212)		this->_explode = explode;
HXLINE( 213)		Float _hx_tmp;
HXDLIN( 213)		if (::Math_obj::isFinite(frequency)) {
HXLINE( 213)			_hx_tmp = frequency;
            		}
            		else {
HXLINE( 213)			_hx_tmp = ((Float)0.1);
            		}
HXDLIN( 213)		this->frequency = _hx_tmp;
HXLINE( 215)		int _hx_tmp1;
HXDLIN( 215)		if ((quantity > 0)) {
HXLINE( 215)			_hx_tmp1 = quantity;
            		}
            		else {
HXLINE( 215)			_hx_tmp1 = 0;
            		}
HXDLIN( 215)		this->_quantity = _hx_tmp1;
HXLINE( 216)		this->_counter = 0;
HXLINE( 217)		this->_timer = ( (Float)(0) );
HXLINE( 218)		this->_waitForKill = false;
HXLINE( 220)		bool _hx_tmp2;
HXDLIN( 220)		if (::Math_obj::isFinite(lifeSpan)) {
HXLINE( 220)			_hx_tmp2 = (lifeSpan > 0);
            		}
            		else {
HXLINE( 220)			_hx_tmp2 = false;
            		}
HXDLIN( 220)		if (_hx_tmp2) {
HXLINE( 220)			this->lifespan->set(lifeSpan,lifeSpan);
            		}
HXLINE( 222)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC4(FlxTypedEmitter_obj,start,return )

 ::gge::framework::flixel::graphic::particle::FlxTypedEmitter FlxTypedEmitter_obj::stop(){
            	HX_STACKFRAME(&_hx_pos_a5a6a433b2d1a70f_226_stop)
HXLINE( 227)		this->emitting = false;
HXLINE( 228)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedEmitter_obj,stop,return )

void FlxTypedEmitter_obj::kill(){
            	HX_STACKFRAME(&_hx_pos_a5a6a433b2d1a70f_231_kill)
HXLINE( 232)		this->emitting = false;
HXLINE( 233)		this->_waitForKill = false;
HXLINE( 234)		this->super::kill();
            	}


void FlxTypedEmitter_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_a5a6a433b2d1a70f_237_update)
HXLINE( 238)		bool _hx_tmp;
HXDLIN( 238)		if (::Math_obj::isFinite(elapsed)) {
HXLINE( 238)			_hx_tmp = (elapsed < 0);
            		}
            		else {
HXLINE( 238)			_hx_tmp = true;
            		}
HXDLIN( 238)		if (_hx_tmp) {
HXLINE( 238)			elapsed = ( (Float)(0) );
            		}
HXLINE( 239)		if (this->emitting) {
HXLINE( 240)			if (this->_explode) {
HXLINE( 241)				this->explode();
            			}
            			else {
HXLINE( 243)				this->emitContinuously(elapsed);
            			}
            		}
            		else {
HXLINE( 245)			if (this->_waitForKill) {
HXLINE( 246)				this->_timer = (this->_timer + elapsed);
HXLINE( 247)				bool _hx_tmp1;
HXDLIN( 247)				bool _hx_tmp2;
HXDLIN( 247)				if (::hx::IsGreater( this->lifespan->max,0 )) {
HXLINE( 247)					_hx_tmp2 = ::Math_obj::isFinite(( (Float)(this->lifespan->max) ));
            				}
            				else {
HXLINE( 247)					_hx_tmp2 = false;
            				}
HXDLIN( 247)				if (_hx_tmp2) {
HXLINE( 247)					_hx_tmp1 = (this->_timer >= (( (Float)(this->lifespan->max) ) - (( (Float)(this->lifespan->max) ) * ((Float)1e-9))));
            				}
            				else {
HXLINE( 247)					_hx_tmp1 = false;
            				}
HXDLIN( 247)				if (_hx_tmp1) {
HXLINE( 249)					this->kill();
HXLINE( 250)					return;
            				}
            			}
            		}
HXLINE( 254)		this->super::update(elapsed);
            	}


void FlxTypedEmitter_obj::explode(){
            	HX_STACKFRAME(&_hx_pos_a5a6a433b2d1a70f_257_explode)
HXLINE( 258)		int amount = this->_quantity;
HXLINE( 259)		bool _hx_tmp;
HXDLIN( 259)		if ((amount > 0)) {
HXLINE( 259)			_hx_tmp = (amount > this->get_length());
            		}
            		else {
HXLINE( 259)			_hx_tmp = true;
            		}
HXDLIN( 259)		if (_hx_tmp) {
HXLINE( 259)			amount = this->get_length();
            		}
HXLINE( 261)		{
HXLINE( 261)			int _g = 0;
HXDLIN( 261)			int _g1 = amount;
HXDLIN( 261)			while((_g < _g1)){
HXLINE( 261)				_g = (_g + 1);
HXDLIN( 261)				this->emitParticle();
            			}
            		}
HXLINE( 262)		this->onFinished();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedEmitter_obj,explode,(void))

void FlxTypedEmitter_obj::emitContinuously(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_a5a6a433b2d1a70f_265_emitContinuously)
HXLINE( 266)		bool _hx_tmp;
HXDLIN( 266)		if (::Math_obj::isFinite(this->frequency)) {
HXLINE( 266)			_hx_tmp = (this->frequency <= 0);
            		}
            		else {
HXLINE( 266)			_hx_tmp = true;
            		}
HXDLIN( 266)		if (_hx_tmp) {
HXLINE( 267)			this->emitParticleContinuously();
HXLINE( 268)			return;
            		}
HXLINE( 271)		Float _hx_tmp1;
HXDLIN( 271)		bool _hx_tmp2;
HXDLIN( 271)		if (::Math_obj::isFinite(elapsed)) {
HXLINE( 271)			_hx_tmp2 = (elapsed > 0);
            		}
            		else {
HXLINE( 271)			_hx_tmp2 = false;
            		}
HXDLIN( 271)		if (_hx_tmp2) {
HXLINE( 271)			_hx_tmp1 = elapsed;
            		}
            		else {
HXLINE( 271)			_hx_tmp1 = ( (Float)(0) );
            		}
HXDLIN( 271)		this->_timer = (this->_timer + _hx_tmp1);
HXLINE( 272)		Float tolerance = (this->frequency * ((Float)1e-9));
HXLINE( 273)		int guard = 0;
HXLINE( 274)		while(true){
HXLINE( 274)			bool _hx_tmp3;
HXDLIN( 274)			bool _hx_tmp4;
HXDLIN( 274)			if (this->emitting) {
HXLINE( 274)				_hx_tmp4 = ((this->_timer + tolerance) >= this->frequency);
            			}
            			else {
HXLINE( 274)				_hx_tmp4 = false;
            			}
HXDLIN( 274)			if (_hx_tmp4) {
HXLINE( 274)				guard = (guard + 1);
HXDLIN( 274)				_hx_tmp3 = ((guard - 1) < 4096);
            			}
            			else {
HXLINE( 274)				_hx_tmp3 = false;
            			}
HXDLIN( 274)			if (!(_hx_tmp3)) {
HXLINE( 274)				goto _hx_goto_10;
            			}
HXLINE( 275)			this->_timer = (this->_timer - this->frequency);
HXLINE( 276)			if ((this->_timer < 0)) {
HXLINE( 276)				this->_timer = ( (Float)(0) );
            			}
HXLINE( 277)			this->emitParticleContinuously();
            		}
            		_hx_goto_10:;
HXLINE( 279)		bool _hx_tmp5;
HXDLIN( 279)		bool _hx_tmp6;
HXDLIN( 279)		if (this->emitting) {
HXLINE( 279)			_hx_tmp6 = (guard >= 4096);
            		}
            		else {
HXLINE( 279)			_hx_tmp6 = false;
            		}
HXDLIN( 279)		if (_hx_tmp6) {
HXLINE( 279)			_hx_tmp5 = (this->_timer > this->frequency);
            		}
            		else {
HXLINE( 279)			_hx_tmp5 = false;
            		}
HXDLIN( 279)		if (_hx_tmp5) {
HXLINE( 280)			int periods = ::Math_obj::floor((this->_timer / this->frequency));
HXLINE( 281)			bool _hx_tmp7;
HXDLIN( 281)			if ((periods > 0)) {
HXLINE( 281)				_hx_tmp7 = ::Math_obj::isFinite(( (Float)(periods) ));
            			}
            			else {
HXLINE( 281)				_hx_tmp7 = false;
            			}
HXDLIN( 281)			if (_hx_tmp7) {
HXLINE( 281)				this->_timer = (this->_timer - (( (Float)(periods) ) * this->frequency));
            			}
HXLINE( 282)			bool _hx_tmp8;
HXDLIN( 282)			if (::Math_obj::isFinite(this->_timer)) {
HXLINE( 282)				_hx_tmp8 = (this->_timer < 0);
            			}
            			else {
HXLINE( 282)				_hx_tmp8 = true;
            			}
HXDLIN( 282)			if (_hx_tmp8) {
HXLINE( 282)				this->_timer = ( (Float)(0) );
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTypedEmitter_obj,emitContinuously,(void))

void FlxTypedEmitter_obj::emitParticleContinuously(){
            	HX_STACKFRAME(&_hx_pos_a5a6a433b2d1a70f_286_emitParticleContinuously)
HXLINE( 287)		this->emitParticle();
HXLINE( 288)		this->_counter++;
HXLINE( 290)		bool _hx_tmp;
HXDLIN( 290)		if ((this->_quantity > 0)) {
HXLINE( 290)			_hx_tmp = (this->_counter >= this->_quantity);
            		}
            		else {
HXLINE( 290)			_hx_tmp = false;
            		}
HXDLIN( 290)		if (_hx_tmp) {
HXLINE( 290)			this->onFinished();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedEmitter_obj,emitParticleContinuously,(void))

void FlxTypedEmitter_obj::onFinished(){
            	HX_STACKFRAME(&_hx_pos_a5a6a433b2d1a70f_293_onFinished)
HXLINE( 294)		this->emitting = false;
HXLINE( 295)		this->_waitForKill = true;
HXLINE( 296)		this->_quantity = 0;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedEmitter_obj,onFinished,(void))

 ::Dynamic FlxTypedEmitter_obj::emitParticle(){
            	HX_STACKFRAME(&_hx_pos_a5a6a433b2d1a70f_300_emitParticle)
HXLINE( 301)		if (this->destroyed) {
HXLINE( 301)			return null();
            		}
HXLINE( 302)		 ::Dynamic particle = this->recycle(this->particleClass,this->particleFactory,null(),null());
HXLINE( 303)		if (::hx::IsNull( particle )) {
HXLINE( 303)			return null();
            		}
HXLINE( 305)		( ( ::gge::framework::flixel::graphic::particle::FlxParticle)(particle) )->reset(( (Float)(0) ),( (Float)(0) ));
HXLINE( 306)		( ( ::gge::framework::flixel::graphic::particle::FlxParticle)(particle) )->lifespan = ::gge::framework::flixel::graphic::particle::FlxTypedEmitter_obj::randomBounds(this->lifespan);
HXLINE( 307)		( ( ::gge::framework::flixel::FlxObject)(particle) )->set_angle(::gge::framework::flixel::graphic::particle::FlxTypedEmitter_obj::randomBounds(this->angle));
HXLINE( 308)		( ( ::gge::framework::flixel::FlxObject)(particle) )->angularVelocity = ::gge::framework::flixel::graphic::particle::FlxTypedEmitter_obj::randomBounds(this->angularVelocity);
HXLINE( 309)		( ( ::gge::framework::flixel::FlxObject)(particle) )->immovable = this->immovable;
HXLINE( 311)		if ((this->launchMode == 0)) {
HXLINE( 312)			Float radians = ((::gge::framework::flixel::graphic::particle::FlxTypedEmitter_obj::randomBounds(this->launchAngle) * ::Math_obj::PI) / ( (Float)(180) ));
HXLINE( 313)			Float magnitude = ::gge::framework::flixel::graphic::particle::FlxTypedEmitter_obj::randomBounds(this->speed);
HXLINE( 314)			{
HXLINE( 314)				 ::gge::framework::flixel::math::FlxPoint _this = ( ( ::gge::framework::flixel::FlxObject)(particle) )->velocity;
HXDLIN( 314)				Float y = (::Math_obj::sin(radians) * magnitude);
HXDLIN( 314)				_this->x = (::Math_obj::cos(radians) * magnitude);
HXDLIN( 314)				_this->y = y;
            			}
            		}
            		else {
HXLINE( 316)			 ::gge::framework::flixel::math::FlxPoint _this1 = ( ( ::gge::framework::flixel::FlxObject)(particle) )->velocity;
HXDLIN( 316)			Float x = this->velocity->randomX(null());
HXDLIN( 316)			Float y1 = this->velocity->randomY(null());
HXDLIN( 316)			_this1->x = x;
HXDLIN( 316)			_this1->y = y1;
            		}
HXLINE( 319)		{
HXLINE( 319)			 ::gge::framework::flixel::math::FlxPoint _this2 = ( ( ::gge::framework::flixel::FlxObject)(particle) )->acceleration;
HXDLIN( 319)			Float x1 = this->acceleration->randomX(null());
HXDLIN( 319)			Float y2 = this->acceleration->randomY(null());
HXDLIN( 319)			_this2->x = x1;
HXDLIN( 319)			_this2->y = y2;
            		}
HXLINE( 320)		{
HXLINE( 320)			 ::gge::framework::flixel::math::FlxPoint _this3 = ( ( ::gge::framework::flixel::FlxObject)(particle) )->drag;
HXDLIN( 320)			Float x2 = this->drag->randomX(null());
HXDLIN( 320)			Float y3 = this->drag->randomY(null());
HXDLIN( 320)			_this3->x = x2;
HXDLIN( 320)			_this3->y = y3;
            		}
HXLINE( 321)		{
HXLINE( 321)			 ::gge::framework::flixel::math::FlxPoint _this4 = ( ( ::gge::framework::flixel::FlxSprite)(particle) )->scale;
HXDLIN( 321)			Float min = this->scale->xMin;
HXDLIN( 321)			Float max = this->scale->xMax;
HXDLIN( 321)			Float a;
HXDLIN( 321)			if (::Math_obj::isFinite(min)) {
HXLINE( 321)				a = min;
            			}
            			else {
HXLINE( 321)				a = ( (Float)(0) );
            			}
HXDLIN( 321)			Float b;
HXDLIN( 321)			if (::Math_obj::isFinite(max)) {
HXLINE( 321)				b = max;
            			}
            			else {
HXLINE( 321)				b = a;
            			}
HXDLIN( 321)			Float x3;
HXDLIN( 321)			if ((a == b)) {
HXLINE( 321)				x3 = a;
            			}
            			else {
HXLINE( 321)				Float low;
HXDLIN( 321)				if ((a < b)) {
HXLINE( 321)					low = a;
            				}
            				else {
HXLINE( 321)					low = b;
            				}
HXDLIN( 321)				Float high;
HXDLIN( 321)				if ((a < b)) {
HXLINE( 321)					high = b;
            				}
            				else {
HXLINE( 321)					high = a;
            				}
HXDLIN( 321)				x3 = (low + (::Math_obj::random() * (high - low)));
            			}
HXDLIN( 321)			Float min1 = this->scale->yMin;
HXDLIN( 321)			Float max1 = this->scale->yMax;
HXDLIN( 321)			Float a1;
HXDLIN( 321)			if (::Math_obj::isFinite(min1)) {
HXLINE( 321)				a1 = min1;
            			}
            			else {
HXLINE( 321)				a1 = ( (Float)(0) );
            			}
HXDLIN( 321)			Float b1;
HXDLIN( 321)			if (::Math_obj::isFinite(max1)) {
HXLINE( 321)				b1 = max1;
            			}
            			else {
HXLINE( 321)				b1 = a1;
            			}
HXDLIN( 321)			Float y4;
HXDLIN( 321)			if ((a1 == b1)) {
HXLINE( 321)				y4 = a1;
            			}
            			else {
HXLINE( 321)				Float low1;
HXDLIN( 321)				if ((a1 < b1)) {
HXLINE( 321)					low1 = a1;
            				}
            				else {
HXLINE( 321)					low1 = b1;
            				}
HXDLIN( 321)				Float high1;
HXDLIN( 321)				if ((a1 < b1)) {
HXLINE( 321)					high1 = b1;
            				}
            				else {
HXLINE( 321)					high1 = a1;
            				}
HXDLIN( 321)				y4 = (low1 + (::Math_obj::random() * (high1 - low1)));
            			}
HXDLIN( 321)			_this4->x = x3;
HXDLIN( 321)			_this4->y = y4;
            		}
HXLINE( 322)		( ( ::gge::framework::flixel::FlxSprite)(particle) )->set_alpha(::gge::framework::flixel::graphic::particle::FlxTypedEmitter_obj::randomBounds(this->alpha));
HXLINE( 324)		Float safeX;
HXDLIN( 324)		if (::Math_obj::isFinite(this->x)) {
HXLINE( 324)			safeX = this->x;
            		}
            		else {
HXLINE( 324)			safeX = ( (Float)(0) );
            		}
HXLINE( 325)		Float safeY;
HXDLIN( 325)		if (::Math_obj::isFinite(this->y)) {
HXLINE( 325)			safeY = this->y;
            		}
            		else {
HXLINE( 325)			safeY = ( (Float)(0) );
            		}
HXLINE( 326)		Float safeWidth;
HXDLIN( 326)		if (::Math_obj::isFinite(this->width)) {
HXLINE( 326)			safeWidth = this->width;
            		}
            		else {
HXLINE( 326)			safeWidth = ( (Float)(0) );
            		}
HXLINE( 327)		Float safeHeight;
HXDLIN( 327)		if (::Math_obj::isFinite(this->height)) {
HXLINE( 327)			safeHeight = this->height;
            		}
            		else {
HXLINE( 327)			safeHeight = ( (Float)(0) );
            		}
HXLINE( 328)		Float _hx_tmp = (safeX + (::Math_obj::random() * safeWidth));
HXDLIN( 328)		( ( ::gge::framework::flixel::FlxObject)(particle) )->set_x((_hx_tmp - (( ( ::gge::framework::flixel::FlxObject)(particle) )->get_width() / ( (Float)(2) ))));
HXLINE( 329)		Float _hx_tmp1 = (safeY + (::Math_obj::random() * safeHeight));
HXDLIN( 329)		( ( ::gge::framework::flixel::FlxObject)(particle) )->set_y((_hx_tmp1 - (( ( ::gge::framework::flixel::FlxObject)(particle) )->get_height() / ( (Float)(2) ))));
HXLINE( 331)		( ( ::gge::framework::flixel::graphic::particle::FlxParticle)(particle) )->onEmit();
HXLINE( 332)		return particle;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedEmitter_obj,emitParticle,return )

void FlxTypedEmitter_obj::setPosition(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y){
            		Float x = __o_x.Default(0);
            		Float y = __o_y.Default(0);
            	HX_STACKFRAME(&_hx_pos_a5a6a433b2d1a70f_338_setPosition)
HXLINE( 339)		Float _hx_tmp;
HXDLIN( 339)		if (::Math_obj::isFinite(x)) {
HXLINE( 339)			_hx_tmp = x;
            		}
            		else {
HXLINE( 339)			_hx_tmp = ( (Float)(0) );
            		}
HXDLIN( 339)		this->x = _hx_tmp;
HXLINE( 340)		Float _hx_tmp1;
HXDLIN( 340)		if (::Math_obj::isFinite(y)) {
HXLINE( 340)			_hx_tmp1 = y;
            		}
            		else {
HXLINE( 340)			_hx_tmp1 = ( (Float)(0) );
            		}
HXDLIN( 340)		this->y = _hx_tmp1;
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTypedEmitter_obj,setPosition,(void))

 ::gge::framework::flixel::graphic::particle::FlxTypedEmitter FlxTypedEmitter_obj::setXSpeed(Float min,Float max){
            	HX_STACKFRAME(&_hx_pos_a5a6a433b2d1a70f_357_setXSpeed)
HXLINE( 358)		this->launchMode = 1;
HXLINE( 359)		this->velocity->setX(min,max);
HXLINE( 360)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTypedEmitter_obj,setXSpeed,return )

 ::gge::framework::flixel::graphic::particle::FlxTypedEmitter FlxTypedEmitter_obj::setYSpeed(Float min,Float max){
            	HX_STACKFRAME(&_hx_pos_a5a6a433b2d1a70f_364_setYSpeed)
HXLINE( 365)		this->launchMode = 1;
HXLINE( 366)		this->velocity->setY(min,max);
HXLINE( 367)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTypedEmitter_obj,setYSpeed,return )

void FlxTypedEmitter_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_a5a6a433b2d1a70f_430_destroy)
HXLINE( 431)		this->emitting = false;
HXLINE( 432)		this->_waitForKill = false;
HXLINE( 433)		this->_quantity = 0;
HXLINE( 434)		this->super::destroy();
            	}


Float FlxTypedEmitter_obj::randomBounds( ::gge::framework::flixel::util::helpers::FlxBounds bounds){
            	HX_STACKFRAME(&_hx_pos_a5a6a433b2d1a70f_418_randomBounds)
HXDLIN( 418)		Float min = ( (Float)(bounds->min) );
HXDLIN( 418)		Float max = ( (Float)(bounds->max) );
HXDLIN( 418)		Float a;
HXDLIN( 418)		if (::Math_obj::isFinite(min)) {
HXDLIN( 418)			a = min;
            		}
            		else {
HXDLIN( 418)			a = ( (Float)(0) );
            		}
HXDLIN( 418)		Float b;
HXDLIN( 418)		if (::Math_obj::isFinite(max)) {
HXDLIN( 418)			b = max;
            		}
            		else {
HXDLIN( 418)			b = a;
            		}
HXDLIN( 418)		if ((a == b)) {
HXDLIN( 418)			return a;
            		}
            		else {
HXDLIN( 418)			Float low;
HXDLIN( 418)			if ((a < b)) {
HXDLIN( 418)				low = a;
            			}
            			else {
HXDLIN( 418)				low = b;
            			}
HXDLIN( 418)			Float high;
HXDLIN( 418)			if ((a < b)) {
HXDLIN( 418)				high = b;
            			}
            			else {
HXDLIN( 418)				high = a;
            			}
HXDLIN( 418)			return (low + (::Math_obj::random() * (high - low)));
            		}
HXDLIN( 418)		return ((Float)0.);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxTypedEmitter_obj,randomBounds,return )


::hx::ObjectPtr< FlxTypedEmitter_obj > FlxTypedEmitter_obj::__new(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::Dynamic __o_size) {
	::hx::ObjectPtr< FlxTypedEmitter_obj > __this = new FlxTypedEmitter_obj();
	__this->__construct(__o_x,__o_y,__o_size);
	return __this;
}

::hx::ObjectPtr< FlxTypedEmitter_obj > FlxTypedEmitter_obj::__alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::Dynamic __o_size) {
	FlxTypedEmitter_obj *__this = (FlxTypedEmitter_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxTypedEmitter_obj), true, "gge.framework.flixel.graphic.particle.FlxTypedEmitter"));
	*(void **)__this = FlxTypedEmitter_obj::_hx_vtable;
	__this->__construct(__o_x,__o_y,__o_size);
	return __this;
}

FlxTypedEmitter_obj::FlxTypedEmitter_obj()
{
}

void FlxTypedEmitter_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxTypedEmitter);
	HX_MARK_MEMBER_NAME(particleClass,"particleClass");
	HX_MARK_MEMBER_NAME(particleFactory,"particleFactory");
	HX_MARK_MEMBER_NAME(emitting,"emitting");
	HX_MARK_MEMBER_NAME(frequency,"frequency");
	HX_MARK_MEMBER_NAME(x,"x");
	HX_MARK_MEMBER_NAME(y,"y");
	HX_MARK_MEMBER_NAME(width,"width");
	HX_MARK_MEMBER_NAME(height,"height");
	HX_MARK_MEMBER_NAME(launchMode,"launchMode");
	HX_MARK_MEMBER_NAME(velocity,"velocity");
	HX_MARK_MEMBER_NAME(speed,"speed");
	HX_MARK_MEMBER_NAME(launchAngle,"launchAngle");
	HX_MARK_MEMBER_NAME(lifespan,"lifespan");
	HX_MARK_MEMBER_NAME(scale,"scale");
	HX_MARK_MEMBER_NAME(alpha,"alpha");
	HX_MARK_MEMBER_NAME(angle,"angle");
	HX_MARK_MEMBER_NAME(angularVelocity,"angularVelocity");
	HX_MARK_MEMBER_NAME(drag,"drag");
	HX_MARK_MEMBER_NAME(acceleration,"acceleration");
	HX_MARK_MEMBER_NAME(immovable,"immovable");
	HX_MARK_MEMBER_NAME(_quantity,"_quantity");
	HX_MARK_MEMBER_NAME(_explode,"_explode");
	HX_MARK_MEMBER_NAME(_timer,"_timer");
	HX_MARK_MEMBER_NAME(_counter,"_counter");
	HX_MARK_MEMBER_NAME(_waitForKill,"_waitForKill");
	 ::gge::framework::flixel::group::FlxTypedGroup_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void FlxTypedEmitter_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(particleClass,"particleClass");
	HX_VISIT_MEMBER_NAME(particleFactory,"particleFactory");
	HX_VISIT_MEMBER_NAME(emitting,"emitting");
	HX_VISIT_MEMBER_NAME(frequency,"frequency");
	HX_VISIT_MEMBER_NAME(x,"x");
	HX_VISIT_MEMBER_NAME(y,"y");
	HX_VISIT_MEMBER_NAME(width,"width");
	HX_VISIT_MEMBER_NAME(height,"height");
	HX_VISIT_MEMBER_NAME(launchMode,"launchMode");
	HX_VISIT_MEMBER_NAME(velocity,"velocity");
	HX_VISIT_MEMBER_NAME(speed,"speed");
	HX_VISIT_MEMBER_NAME(launchAngle,"launchAngle");
	HX_VISIT_MEMBER_NAME(lifespan,"lifespan");
	HX_VISIT_MEMBER_NAME(scale,"scale");
	HX_VISIT_MEMBER_NAME(alpha,"alpha");
	HX_VISIT_MEMBER_NAME(angle,"angle");
	HX_VISIT_MEMBER_NAME(angularVelocity,"angularVelocity");
	HX_VISIT_MEMBER_NAME(drag,"drag");
	HX_VISIT_MEMBER_NAME(acceleration,"acceleration");
	HX_VISIT_MEMBER_NAME(immovable,"immovable");
	HX_VISIT_MEMBER_NAME(_quantity,"_quantity");
	HX_VISIT_MEMBER_NAME(_explode,"_explode");
	HX_VISIT_MEMBER_NAME(_timer,"_timer");
	HX_VISIT_MEMBER_NAME(_counter,"_counter");
	HX_VISIT_MEMBER_NAME(_waitForKill,"_waitForKill");
	 ::gge::framework::flixel::group::FlxTypedGroup_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val FlxTypedEmitter_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 1:
		if (HX_FIELD_EQ(inName,"x") ) { return ::hx::Val( x ); }
		if (HX_FIELD_EQ(inName,"y") ) { return ::hx::Val( y ); }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"drag") ) { return ::hx::Val( drag ); }
		if (HX_FIELD_EQ(inName,"stop") ) { return ::hx::Val( stop_dyn() ); }
		if (HX_FIELD_EQ(inName,"kill") ) { return ::hx::Val( kill_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"width") ) { return ::hx::Val( width ); }
		if (HX_FIELD_EQ(inName,"speed") ) { return ::hx::Val( speed ); }
		if (HX_FIELD_EQ(inName,"scale") ) { return ::hx::Val( scale ); }
		if (HX_FIELD_EQ(inName,"alpha") ) { return ::hx::Val( alpha ); }
		if (HX_FIELD_EQ(inName,"angle") ) { return ::hx::Val( angle ); }
		if (HX_FIELD_EQ(inName,"start") ) { return ::hx::Val( start_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"height") ) { return ::hx::Val( height ); }
		if (HX_FIELD_EQ(inName,"_timer") ) { return ::hx::Val( _timer ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"explode") ) { return ::hx::Val( explode_dyn() ); }
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"emitting") ) { return ::hx::Val( emitting ); }
		if (HX_FIELD_EQ(inName,"velocity") ) { return ::hx::Val( velocity ); }
		if (HX_FIELD_EQ(inName,"lifespan") ) { return ::hx::Val( lifespan ); }
		if (HX_FIELD_EQ(inName,"_explode") ) { return ::hx::Val( _explode ); }
		if (HX_FIELD_EQ(inName,"_counter") ) { return ::hx::Val( _counter ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"frequency") ) { return ::hx::Val( frequency ); }
		if (HX_FIELD_EQ(inName,"immovable") ) { return ::hx::Val( immovable ); }
		if (HX_FIELD_EQ(inName,"_quantity") ) { return ::hx::Val( _quantity ); }
		if (HX_FIELD_EQ(inName,"setXSpeed") ) { return ::hx::Val( setXSpeed_dyn() ); }
		if (HX_FIELD_EQ(inName,"setYSpeed") ) { return ::hx::Val( setYSpeed_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"launchMode") ) { return ::hx::Val( launchMode ); }
		if (HX_FIELD_EQ(inName,"onFinished") ) { return ::hx::Val( onFinished_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"launchAngle") ) { return ::hx::Val( launchAngle ); }
		if (HX_FIELD_EQ(inName,"setPosition") ) { return ::hx::Val( setPosition_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"acceleration") ) { return ::hx::Val( acceleration ); }
		if (HX_FIELD_EQ(inName,"_waitForKill") ) { return ::hx::Val( _waitForKill ); }
		if (HX_FIELD_EQ(inName,"emitParticle") ) { return ::hx::Val( emitParticle_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"particleClass") ) { return ::hx::Val( particleClass ); }
		if (HX_FIELD_EQ(inName,"makeParticles") ) { return ::hx::Val( makeParticles_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"createParticle") ) { return ::hx::Val( createParticle_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"particleFactory") ) { return ::hx::Val( particleFactory ); }
		if (HX_FIELD_EQ(inName,"angularVelocity") ) { return ::hx::Val( angularVelocity ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"emitContinuously") ) { return ::hx::Val( emitContinuously_dyn() ); }
		break;
	case 24:
		if (HX_FIELD_EQ(inName,"emitParticleContinuously") ) { return ::hx::Val( emitParticleContinuously_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FlxTypedEmitter_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 12:
		if (HX_FIELD_EQ(inName,"randomBounds") ) { outValue = randomBounds_dyn(); return true; }
	}
	return false;
}

::hx::Val FlxTypedEmitter_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 1:
		if (HX_FIELD_EQ(inName,"x") ) { x=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"y") ) { y=inValue.Cast< Float >(); return inValue; }
		break;
	case 4:
		if (HX_FIELD_EQ(inName,"drag") ) { drag=inValue.Cast<  ::gge::framework::flixel::math::FlxPointRange >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"width") ) { width=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"speed") ) { speed=inValue.Cast<  ::gge::framework::flixel::util::helpers::FlxBounds >(); return inValue; }
		if (HX_FIELD_EQ(inName,"scale") ) { scale=inValue.Cast<  ::gge::framework::flixel::math::FlxPointRange >(); return inValue; }
		if (HX_FIELD_EQ(inName,"alpha") ) { alpha=inValue.Cast<  ::gge::framework::flixel::util::helpers::FlxBounds >(); return inValue; }
		if (HX_FIELD_EQ(inName,"angle") ) { angle=inValue.Cast<  ::gge::framework::flixel::util::helpers::FlxBounds >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"height") ) { height=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_timer") ) { _timer=inValue.Cast< Float >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"emitting") ) { emitting=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"velocity") ) { velocity=inValue.Cast<  ::gge::framework::flixel::math::FlxPointRange >(); return inValue; }
		if (HX_FIELD_EQ(inName,"lifespan") ) { lifespan=inValue.Cast<  ::gge::framework::flixel::util::helpers::FlxBounds >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_explode") ) { _explode=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_counter") ) { _counter=inValue.Cast< int >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"frequency") ) { frequency=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"immovable") ) { immovable=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_quantity") ) { _quantity=inValue.Cast< int >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"launchMode") ) { launchMode=inValue.Cast< int >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"launchAngle") ) { launchAngle=inValue.Cast<  ::gge::framework::flixel::util::helpers::FlxBounds >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"acceleration") ) { acceleration=inValue.Cast<  ::gge::framework::flixel::math::FlxPointRange >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_waitForKill") ) { _waitForKill=inValue.Cast< bool >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"particleClass") ) { particleClass=inValue.Cast< ::hx::Class >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"particleFactory") ) { particleFactory=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"angularVelocity") ) { angularVelocity=inValue.Cast<  ::gge::framework::flixel::util::helpers::FlxBounds >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxTypedEmitter_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("particleClass",12,2c,af,5e));
	outFields->push(HX_("emitting",c1,90,7b,58));
	outFields->push(HX_("frequency",9c,82,ea,bb));
	outFields->push(HX_("x",78,00,00,00));
	outFields->push(HX_("y",79,00,00,00));
	outFields->push(HX_("width",06,b6,62,ca));
	outFields->push(HX_("height",e7,07,4c,02));
	outFields->push(HX_("launchMode",36,97,65,b9));
	outFields->push(HX_("velocity",1d,02,fe,1e));
	outFields->push(HX_("speed",87,97,69,81));
	outFields->push(HX_("launchAngle",a0,d8,08,96));
	outFields->push(HX_("lifespan",c6,19,ce,6b));
	outFields->push(HX_("scale",8a,ce,ce,78));
	outFields->push(HX_("alpha",5e,a7,96,21));
	outFields->push(HX_("angle",d3,43,e2,22));
	outFields->push(HX_("angularVelocity",1f,1f,fe,58));
	outFields->push(HX_("drag",f4,2b,70,42));
	outFields->push(HX_("acceleration",40,00,61,9a));
	outFields->push(HX_("immovable",0a,27,70,27));
	outFields->push(HX_("_quantity",ea,3e,d8,f3));
	outFields->push(HX_("_explode",62,15,1c,61));
	outFields->push(HX_("_timer",06,07,1d,0c));
	outFields->push(HX_("_counter",7d,08,12,57));
	outFields->push(HX_("_waitForKill",53,6f,91,2f));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxTypedEmitter_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /* ::hx::Class */ ,(int)offsetof(FlxTypedEmitter_obj,particleClass),HX_("particleClass",12,2c,af,5e)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxTypedEmitter_obj,particleFactory),HX_("particleFactory",24,fb,26,08)},
	{::hx::fsBool,(int)offsetof(FlxTypedEmitter_obj,emitting),HX_("emitting",c1,90,7b,58)},
	{::hx::fsFloat,(int)offsetof(FlxTypedEmitter_obj,frequency),HX_("frequency",9c,82,ea,bb)},
	{::hx::fsFloat,(int)offsetof(FlxTypedEmitter_obj,x),HX_("x",78,00,00,00)},
	{::hx::fsFloat,(int)offsetof(FlxTypedEmitter_obj,y),HX_("y",79,00,00,00)},
	{::hx::fsFloat,(int)offsetof(FlxTypedEmitter_obj,width),HX_("width",06,b6,62,ca)},
	{::hx::fsFloat,(int)offsetof(FlxTypedEmitter_obj,height),HX_("height",e7,07,4c,02)},
	{::hx::fsInt,(int)offsetof(FlxTypedEmitter_obj,launchMode),HX_("launchMode",36,97,65,b9)},
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxPointRange */ ,(int)offsetof(FlxTypedEmitter_obj,velocity),HX_("velocity",1d,02,fe,1e)},
	{::hx::fsObject /*  ::gge::framework::flixel::util::helpers::FlxBounds */ ,(int)offsetof(FlxTypedEmitter_obj,speed),HX_("speed",87,97,69,81)},
	{::hx::fsObject /*  ::gge::framework::flixel::util::helpers::FlxBounds */ ,(int)offsetof(FlxTypedEmitter_obj,launchAngle),HX_("launchAngle",a0,d8,08,96)},
	{::hx::fsObject /*  ::gge::framework::flixel::util::helpers::FlxBounds */ ,(int)offsetof(FlxTypedEmitter_obj,lifespan),HX_("lifespan",c6,19,ce,6b)},
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxPointRange */ ,(int)offsetof(FlxTypedEmitter_obj,scale),HX_("scale",8a,ce,ce,78)},
	{::hx::fsObject /*  ::gge::framework::flixel::util::helpers::FlxBounds */ ,(int)offsetof(FlxTypedEmitter_obj,alpha),HX_("alpha",5e,a7,96,21)},
	{::hx::fsObject /*  ::gge::framework::flixel::util::helpers::FlxBounds */ ,(int)offsetof(FlxTypedEmitter_obj,angle),HX_("angle",d3,43,e2,22)},
	{::hx::fsObject /*  ::gge::framework::flixel::util::helpers::FlxBounds */ ,(int)offsetof(FlxTypedEmitter_obj,angularVelocity),HX_("angularVelocity",1f,1f,fe,58)},
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxPointRange */ ,(int)offsetof(FlxTypedEmitter_obj,drag),HX_("drag",f4,2b,70,42)},
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxPointRange */ ,(int)offsetof(FlxTypedEmitter_obj,acceleration),HX_("acceleration",40,00,61,9a)},
	{::hx::fsBool,(int)offsetof(FlxTypedEmitter_obj,immovable),HX_("immovable",0a,27,70,27)},
	{::hx::fsInt,(int)offsetof(FlxTypedEmitter_obj,_quantity),HX_("_quantity",ea,3e,d8,f3)},
	{::hx::fsBool,(int)offsetof(FlxTypedEmitter_obj,_explode),HX_("_explode",62,15,1c,61)},
	{::hx::fsFloat,(int)offsetof(FlxTypedEmitter_obj,_timer),HX_("_timer",06,07,1d,0c)},
	{::hx::fsInt,(int)offsetof(FlxTypedEmitter_obj,_counter),HX_("_counter",7d,08,12,57)},
	{::hx::fsBool,(int)offsetof(FlxTypedEmitter_obj,_waitForKill),HX_("_waitForKill",53,6f,91,2f)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxTypedEmitter_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxTypedEmitter_obj_sMemberFields[] = {
	HX_("particleClass",12,2c,af,5e),
	HX_("particleFactory",24,fb,26,08),
	HX_("emitting",c1,90,7b,58),
	HX_("frequency",9c,82,ea,bb),
	HX_("x",78,00,00,00),
	HX_("y",79,00,00,00),
	HX_("width",06,b6,62,ca),
	HX_("height",e7,07,4c,02),
	HX_("launchMode",36,97,65,b9),
	HX_("velocity",1d,02,fe,1e),
	HX_("speed",87,97,69,81),
	HX_("launchAngle",a0,d8,08,96),
	HX_("lifespan",c6,19,ce,6b),
	HX_("scale",8a,ce,ce,78),
	HX_("alpha",5e,a7,96,21),
	HX_("angle",d3,43,e2,22),
	HX_("angularVelocity",1f,1f,fe,58),
	HX_("drag",f4,2b,70,42),
	HX_("acceleration",40,00,61,9a),
	HX_("immovable",0a,27,70,27),
	HX_("_quantity",ea,3e,d8,f3),
	HX_("_explode",62,15,1c,61),
	HX_("_timer",06,07,1d,0c),
	HX_("_counter",7d,08,12,57),
	HX_("_waitForKill",53,6f,91,2f),
	HX_("makeParticles",9f,37,2e,8b),
	HX_("createParticle",62,bd,cb,be),
	HX_("start",62,74,0b,84),
	HX_("stop",02,f0,5b,4c),
	HX_("kill",9e,df,09,47),
	HX_("update",09,86,05,87),
	HX_("explode",e1,bb,63,27),
	HX_("emitContinuously",4f,a0,33,17),
	HX_("emitParticleContinuously",b5,26,af,13),
	HX_("onFinished",b1,67,c5,72),
	HX_("emitParticle",b9,a3,6b,89),
	HX_("setPosition",6b,6a,5b,fb),
	HX_("setXSpeed",31,c9,11,6f),
	HX_("setYSpeed",90,25,6d,d5),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

::hx::Class FlxTypedEmitter_obj::__mClass;

static ::String FlxTypedEmitter_obj_sStaticFields[] = {
	HX_("randomBounds",d8,00,07,3e),
	::String(null())
};

void FlxTypedEmitter_obj::__register()
{
	FlxTypedEmitter_obj _hx_dummy;
	FlxTypedEmitter_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.graphic.particle.FlxTypedEmitter",ed,8b,fd,8c);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxTypedEmitter_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxTypedEmitter_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxTypedEmitter_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxTypedEmitter_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxTypedEmitter_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxTypedEmitter_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace graphic
} // end namespace particle
