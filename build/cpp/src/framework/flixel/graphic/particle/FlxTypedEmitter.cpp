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
#ifndef INCLUDED_framework_flixel_graphic_particle_FlxTypedEmitter
#include <framework/flixel/graphic/particle/FlxTypedEmitter.h>
#endif
#ifndef INCLUDED_framework_flixel_group_FlxTypedGroup
#include <framework/flixel/group/FlxTypedGroup.h>
#endif
#ifndef INCLUDED_framework_flixel_math_FlxPoint
#include <framework/flixel/math/FlxPoint.h>
#endif
#ifndef INCLUDED_framework_flixel_math_FlxPointRange
#include <framework/flixel/math/FlxPointRange.h>
#endif
#ifndef INCLUDED_framework_flixel_util_helpers_FlxBounds
#include <framework/flixel/util/helpers/FlxBounds.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_a5c001c0c6891e5c_28_new,"framework.flixel.graphic.particle.FlxTypedEmitter","new",0xbc98f048,"framework.flixel.graphic.particle.FlxTypedEmitter.new","framework/flixel/graphic/particle/FlxEmitter.hx",28,0x3701da02)
HX_LOCAL_STACK_FRAME(_hx_pos_a5c001c0c6891e5c_109_makeParticles,"framework.flixel.graphic.particle.FlxTypedEmitter","makeParticles",0xe8414987,"framework.flixel.graphic.particle.FlxTypedEmitter.makeParticles","framework/flixel/graphic/particle/FlxEmitter.hx",109,0x3701da02)
HX_LOCAL_STACK_FRAME(_hx_pos_a5c001c0c6891e5c_162_createParticle,"framework.flixel.graphic.particle.FlxTypedEmitter","createParticle",0xd268567a,"framework.flixel.graphic.particle.FlxTypedEmitter.createParticle","framework/flixel/graphic/particle/FlxEmitter.hx",162,0x3701da02)
HX_LOCAL_STACK_FRAME(_hx_pos_a5c001c0c6891e5c_181_start,"framework.flixel.graphic.particle.FlxTypedEmitter","start",0xb3c65e4a,"framework.flixel.graphic.particle.FlxTypedEmitter.start","framework/flixel/graphic/particle/FlxEmitter.hx",181,0x3701da02)
HX_LOCAL_STACK_FRAME(_hx_pos_a5c001c0c6891e5c_204_kill,"framework.flixel.graphic.particle.FlxTypedEmitter","kill",0x4740aab6,"framework.flixel.graphic.particle.FlxTypedEmitter.kill","framework/flixel/graphic/particle/FlxEmitter.hx",204,0x3701da02)
HX_LOCAL_STACK_FRAME(_hx_pos_a5c001c0c6891e5c_210_update,"framework.flixel.graphic.particle.FlxTypedEmitter","update",0x1ad74721,"framework.flixel.graphic.particle.FlxTypedEmitter.update","framework/flixel/graphic/particle/FlxEmitter.hx",210,0x3701da02)
HX_LOCAL_STACK_FRAME(_hx_pos_a5c001c0c6891e5c_228_explode,"framework.flixel.graphic.particle.FlxTypedEmitter","explode",0xeb1aefc9,"framework.flixel.graphic.particle.FlxTypedEmitter.explode","framework/flixel/graphic/particle/FlxEmitter.hx",228,0x3701da02)
HX_LOCAL_STACK_FRAME(_hx_pos_a5c001c0c6891e5c_236_emitContinuously,"framework.flixel.graphic.particle.FlxTypedEmitter","emitContinuously",0xbdfaaf67,"framework.flixel.graphic.particle.FlxTypedEmitter.emitContinuously","framework/flixel/graphic/particle/FlxEmitter.hx",236,0x3701da02)
HX_LOCAL_STACK_FRAME(_hx_pos_a5c001c0c6891e5c_249_emitParticleContinuously,"framework.flixel.graphic.particle.FlxTypedEmitter","emitParticleContinuously",0x453f0dcd,"framework.flixel.graphic.particle.FlxTypedEmitter.emitParticleContinuously","framework/flixel/graphic/particle/FlxEmitter.hx",249,0x3701da02)
HX_LOCAL_STACK_FRAME(_hx_pos_a5c001c0c6891e5c_256_onFinished,"framework.flixel.graphic.particle.FlxTypedEmitter","onFinished",0xeaa994c9,"framework.flixel.graphic.particle.FlxTypedEmitter.onFinished","framework/flixel/graphic/particle/FlxEmitter.hx",256,0x3701da02)
HX_LOCAL_STACK_FRAME(_hx_pos_a5c001c0c6891e5c_263_emitParticle,"framework.flixel.graphic.particle.FlxTypedEmitter","emitParticle",0xe48746d1,"framework.flixel.graphic.particle.FlxTypedEmitter.emitParticle","framework/flixel/graphic/particle/FlxEmitter.hx",263,0x3701da02)
HX_LOCAL_STACK_FRAME(_hx_pos_a5c001c0c6891e5c_297_setPosition,"framework.flixel.graphic.particle.FlxTypedEmitter","setPosition",0x6b1eb253,"framework.flixel.graphic.particle.FlxTypedEmitter.setPosition","framework/flixel/graphic/particle/FlxEmitter.hx",297,0x3701da02)
HX_LOCAL_STACK_FRAME(_hx_pos_a5c001c0c6891e5c_316_setXSpeed,"framework.flixel.graphic.particle.FlxTypedEmitter","setXSpeed",0xf5ebc719,"framework.flixel.graphic.particle.FlxTypedEmitter.setXSpeed","framework/flixel/graphic/particle/FlxEmitter.hx",316,0x3701da02)
HX_LOCAL_STACK_FRAME(_hx_pos_a5c001c0c6891e5c_323_setYSpeed,"framework.flixel.graphic.particle.FlxTypedEmitter","setYSpeed",0x5c472378,"framework.flixel.graphic.particle.FlxTypedEmitter.setYSpeed","framework/flixel/graphic/particle/FlxEmitter.hx",323,0x3701da02)
HX_LOCAL_STACK_FRAME(_hx_pos_a5c001c0c6891e5c_377_randomBounds,"framework.flixel.graphic.particle.FlxTypedEmitter","randomBounds",0x9922a3f0,"framework.flixel.graphic.particle.FlxTypedEmitter.randomBounds","framework/flixel/graphic/particle/FlxEmitter.hx",377,0x3701da02)
namespace framework{
namespace flixel{
namespace graphic{
namespace particle{

void FlxTypedEmitter_obj::__construct(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::Dynamic __o_size){
            		Float x = __o_x.Default(0);
            		Float y = __o_y.Default(0);
            		 ::Dynamic size = __o_size;
            		if (::hx::IsNull(__o_size)) size = 0;
            	HX_GC_STACKFRAME(&_hx_pos_a5c001c0c6891e5c_28_new)
HXLINE(  94)		this->_waitForKill = false;
HXLINE(  93)		this->_counter = 0;
HXLINE(  92)		this->_timer = ((Float)0);
HXLINE(  91)		this->_explode = true;
HXLINE(  90)		this->_quantity = 0;
HXLINE(  85)		this->immovable = false;
HXLINE(  82)		this->acceleration =  ::framework::flixel::math::FlxPointRange_obj::__alloc( HX_CTX ,0,0,0,0);
HXLINE(  79)		this->drag =  ::framework::flixel::math::FlxPointRange_obj::__alloc( HX_CTX ,0,0,0,0);
HXLINE(  76)		this->angularVelocity =  ::framework::flixel::util::helpers::FlxBounds_obj::__alloc( HX_CTX ,0,null());
HXLINE(  73)		this->angle =  ::framework::flixel::util::helpers::FlxBounds_obj::__alloc( HX_CTX ,0,null());
HXLINE(  70)		this->alpha =  ::framework::flixel::util::helpers::FlxBounds_obj::__alloc( HX_CTX ,1,null());
HXLINE(  67)		this->scale =  ::framework::flixel::math::FlxPointRange_obj::__alloc( HX_CTX ,1,1,1,1);
HXLINE(  64)		this->lifespan =  ::framework::flixel::util::helpers::FlxBounds_obj::__alloc( HX_CTX ,3,null());
HXLINE(  61)		this->launchAngle =  ::framework::flixel::util::helpers::FlxBounds_obj::__alloc( HX_CTX ,-180,180);
HXLINE(  58)		this->speed =  ::framework::flixel::util::helpers::FlxBounds_obj::__alloc( HX_CTX ,0,100);
HXLINE(  55)		this->velocity =  ::framework::flixel::math::FlxPointRange_obj::__alloc( HX_CTX ,-100,-100,100,100);
HXLINE(  52)		this->launchMode = 0;
HXLINE(  49)		this->height = ((Float)0);
HXLINE(  47)		this->width = ((Float)0);
HXLINE(  44)		this->y = ((Float)0);
HXLINE(  42)		this->x = ((Float)0);
HXLINE(  39)		this->frequency = ((Float)0.1);
HXLINE(  36)		this->emitting = false;
HXLINE(  30)		this->particleClass = ::hx::ClassOf< ::framework::flixel::graphic::particle::FlxParticle >();
HXLINE(  97)		super::__construct(size);
HXLINE(  98)		this->setPosition(x,y);
HXLINE(  99)		this->set_exists(false);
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
	if (inClassId<=(int)0x77ba379a) {
		if (inClassId<=(int)0x515f7916) {
			return inClassId==(int)0x00000001 || inClassId==(int)0x515f7916;
		} else {
			return inClassId==(int)0x77ba379a;
		}
	} else {
		return inClassId==(int)0x78b6da02;
	}
}

 ::framework::flixel::graphic::particle::FlxTypedEmitter FlxTypedEmitter_obj::makeParticles(::hx::Null< int >  __o_width,::hx::Null< int >  __o_height,::hx::Null< int >  __o_color,::hx::Null< int >  __o_quantity){
            		int width = __o_width.Default(2);
            		int height = __o_height.Default(2);
            		int color = __o_color.Default(-1);
            		int quantity = __o_quantity.Default(50);
            	HX_STACKFRAME(&_hx_pos_a5c001c0c6891e5c_109_makeParticles)
HXLINE( 110)		this->set_maxSize(quantity);
HXLINE( 112)		 ::engine::graphic::BitmapData bitmap = null();
HXLINE( 113)		bool _hx_tmp;
HXDLIN( 113)		if ((width > 0)) {
HXLINE( 113)			_hx_tmp = (height > 0);
            		}
            		else {
HXLINE( 113)			_hx_tmp = false;
            		}
HXDLIN( 113)		if (_hx_tmp) {
HXLINE( 114)			int alpha = (::hx::UShr(color,24) & 255);
HXLINE( 118)			bitmap = ::engine::graphic::BitmapData_obj::create(width,height,2);
HXLINE( 120)			int _hx_tmp1 = ::Std_obj::_hx_int((( (Float)(((color & 255) * alpha)) ) / ( (Float)(255) )));
HXDLIN( 120)			int _hx_tmp2 = ::Std_obj::_hx_int((( (Float)((((color >> 8) & 255) * alpha)) ) / ( (Float)(255) )));
HXLINE( 119)			bitmap->fillRect(0,0,width,height,_hx_tmp1,_hx_tmp2,::Std_obj::_hx_int((( (Float)((((color >> 16) & 255) * alpha)) ) / ( (Float)(255) ))),alpha);
            		}
HXLINE( 123)		{
HXLINE( 123)			int _g = 0;
HXDLIN( 123)			while((_g < quantity)){
HXLINE( 123)				_g = (_g + 1);
HXLINE( 124)				 ::Dynamic particle = this->createParticle();
HXLINE( 125)				if (::hx::IsNotNull( bitmap )) {
HXLINE( 125)					( ( ::framework::flixel::graphic::particle::FlxParticle)(particle) )->loadGraphic(bitmap,null(),null(),null());
            				}
            			}
            		}
HXLINE( 128)		if (::hx::IsNotNull( bitmap )) {
HXLINE( 128)			bitmap->destroy();
            		}
HXLINE( 130)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC4(FlxTypedEmitter_obj,makeParticles,return )

 ::Dynamic FlxTypedEmitter_obj::createParticle(){
            	HX_STACKFRAME(&_hx_pos_a5c001c0c6891e5c_162_createParticle)
HXLINE( 163)		bool _hx_tmp;
HXDLIN( 163)		if (::hx::IsNull( this->particleFactory )) {
HXLINE( 163)			_hx_tmp = ::hx::IsNull( this->particleClass );
            		}
            		else {
HXLINE( 163)			_hx_tmp = false;
            		}
HXDLIN( 163)		if (_hx_tmp) {
HXLINE( 163)			return null();
            		}
HXLINE( 165)		 ::Dynamic particle;
HXDLIN( 165)		if (::hx::IsNotNull( this->particleFactory )) {
HXLINE( 165)			particle = this->particleFactory();
            		}
            		else {
HXLINE( 165)			particle = ::Type_obj::createInstance(this->particleClass,::cpp::VirtualArray_obj::__new(0));
            		}
HXLINE( 166)		this->add(particle);
HXLINE( 167)		return particle;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedEmitter_obj,createParticle,return )

 ::framework::flixel::graphic::particle::FlxTypedEmitter FlxTypedEmitter_obj::start(::hx::Null< bool >  __o_explode,::hx::Null< Float >  __o_frequency,::hx::Null< int >  __o_quantity,::hx::Null< Float >  __o_lifeSpan){
            		bool explode = __o_explode.Default(true);
            		Float frequency = __o_frequency.Default(((Float)0.1));
            		int quantity = __o_quantity.Default(0);
            		Float lifeSpan = __o_lifeSpan.Default(0);
            	HX_STACKFRAME(&_hx_pos_a5c001c0c6891e5c_181_start)
HXLINE( 182)		this->set_exists(true);
HXLINE( 183)		this->set_visible(true);
HXLINE( 184)		this->emitting = true;
HXLINE( 186)		this->_explode = explode;
HXLINE( 187)		this->frequency = frequency;
HXLINE( 188)		this->_quantity = (this->_quantity + quantity);
HXLINE( 189)		this->_counter = 0;
HXLINE( 190)		this->_timer = ( (Float)(0) );
HXLINE( 191)		this->_waitForKill = false;
HXLINE( 193)		if ((lifeSpan > 0)) {
HXLINE( 193)			this->lifespan->set(lifeSpan,lifeSpan);
            		}
HXLINE( 195)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC4(FlxTypedEmitter_obj,start,return )

void FlxTypedEmitter_obj::kill(){
            	HX_STACKFRAME(&_hx_pos_a5c001c0c6891e5c_204_kill)
HXLINE( 205)		this->emitting = false;
HXLINE( 206)		this->_waitForKill = false;
HXLINE( 207)		this->super::kill();
            	}


void FlxTypedEmitter_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_a5c001c0c6891e5c_210_update)
HXLINE( 211)		if (this->emitting) {
HXLINE( 212)			if (this->_explode) {
HXLINE( 213)				this->explode();
            			}
            			else {
HXLINE( 215)				this->emitContinuously(elapsed);
            			}
            		}
            		else {
HXLINE( 217)			if (this->_waitForKill) {
HXLINE( 218)				this->_timer = (this->_timer + elapsed);
HXLINE( 219)				bool _hx_tmp;
HXDLIN( 219)				if (::hx::IsGreater( this->lifespan->max,0 )) {
HXLINE( 219)					_hx_tmp = ::hx::IsGreater( this->_timer,this->lifespan->max );
            				}
            				else {
HXLINE( 219)					_hx_tmp = false;
            				}
HXDLIN( 219)				if (_hx_tmp) {
HXLINE( 220)					this->kill();
HXLINE( 221)					return;
            				}
            			}
            		}
HXLINE( 225)		this->super::update(elapsed);
            	}


void FlxTypedEmitter_obj::explode(){
            	HX_STACKFRAME(&_hx_pos_a5c001c0c6891e5c_228_explode)
HXLINE( 229)		int amount = this->_quantity;
HXLINE( 230)		bool _hx_tmp;
HXDLIN( 230)		if ((amount > 0)) {
HXLINE( 230)			_hx_tmp = (amount > this->get_length());
            		}
            		else {
HXLINE( 230)			_hx_tmp = true;
            		}
HXDLIN( 230)		if (_hx_tmp) {
HXLINE( 230)			amount = this->get_length();
            		}
HXLINE( 232)		{
HXLINE( 232)			int _g = 0;
HXDLIN( 232)			int _g1 = amount;
HXDLIN( 232)			while((_g < _g1)){
HXLINE( 232)				_g = (_g + 1);
HXDLIN( 232)				this->emitParticle();
            			}
            		}
HXLINE( 233)		this->onFinished();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedEmitter_obj,explode,(void))

void FlxTypedEmitter_obj::emitContinuously(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_a5c001c0c6891e5c_236_emitContinuously)
HXLINE( 237)		if ((this->frequency <= 0)) {
HXLINE( 238)			this->emitParticleContinuously();
HXLINE( 239)			return;
            		}
HXLINE( 242)		this->_timer = (this->_timer + elapsed);
HXLINE( 243)		while((this->_timer > this->frequency)){
HXLINE( 244)			this->_timer = (this->_timer - this->frequency);
HXLINE( 245)			this->emitParticleContinuously();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxTypedEmitter_obj,emitContinuously,(void))

void FlxTypedEmitter_obj::emitParticleContinuously(){
            	HX_STACKFRAME(&_hx_pos_a5c001c0c6891e5c_249_emitParticleContinuously)
HXLINE( 250)		this->emitParticle();
HXLINE( 251)		this->_counter++;
HXLINE( 253)		bool _hx_tmp;
HXDLIN( 253)		if ((this->_quantity > 0)) {
HXLINE( 253)			_hx_tmp = (this->_counter >= this->_quantity);
            		}
            		else {
HXLINE( 253)			_hx_tmp = false;
            		}
HXDLIN( 253)		if (_hx_tmp) {
HXLINE( 253)			this->onFinished();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedEmitter_obj,emitParticleContinuously,(void))

void FlxTypedEmitter_obj::onFinished(){
            	HX_STACKFRAME(&_hx_pos_a5c001c0c6891e5c_256_onFinished)
HXLINE( 257)		this->emitting = false;
HXLINE( 258)		this->_waitForKill = true;
HXLINE( 259)		this->_quantity = 0;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedEmitter_obj,onFinished,(void))

 ::Dynamic FlxTypedEmitter_obj::emitParticle(){
            	HX_STACKFRAME(&_hx_pos_a5c001c0c6891e5c_263_emitParticle)
HXLINE( 264)		 ::Dynamic particle = this->recycle(this->particleClass,this->particleFactory,null(),null());
HXLINE( 265)		if (::hx::IsNull( particle )) {
HXLINE( 265)			return null();
            		}
HXLINE( 267)		( ( ::framework::flixel::graphic::particle::FlxParticle)(particle) )->reset(( (Float)(0) ),( (Float)(0) ));
HXLINE( 268)		( ( ::framework::flixel::graphic::particle::FlxParticle)(particle) )->lifespan = ::framework::flixel::graphic::particle::FlxTypedEmitter_obj::randomBounds(this->lifespan);
HXLINE( 269)		( ( ::framework::flixel::FlxObject)(particle) )->set_angle(::framework::flixel::graphic::particle::FlxTypedEmitter_obj::randomBounds(this->angle));
HXLINE( 270)		( ( ::framework::flixel::graphic::particle::FlxParticle)(particle) )->angularVelocity = ::framework::flixel::graphic::particle::FlxTypedEmitter_obj::randomBounds(this->angularVelocity);
HXLINE( 271)		( ( ::framework::flixel::FlxObject)(particle) )->immovable = this->immovable;
HXLINE( 273)		if ((this->launchMode == 0)) {
HXLINE( 274)			Float radians = ((::framework::flixel::graphic::particle::FlxTypedEmitter_obj::randomBounds(this->launchAngle) * ::Math_obj::PI) / ( (Float)(180) ));
HXLINE( 275)			Float magnitude = ::framework::flixel::graphic::particle::FlxTypedEmitter_obj::randomBounds(this->speed);
HXLINE( 276)			( ( ::framework::flixel::FlxObject)(particle) )->velocity->set((::Math_obj::cos(radians) * magnitude),(::Math_obj::sin(radians) * magnitude));
            		}
            		else {
HXLINE( 278)			 ::framework::flixel::math::FlxPoint particle1 = ( ( ::framework::flixel::FlxObject)(particle) )->velocity;
HXDLIN( 278)			Float _hx_tmp = this->velocity->randomX();
HXDLIN( 278)			particle1->set(_hx_tmp,this->velocity->randomY());
            		}
HXLINE( 281)		 ::framework::flixel::math::FlxPoint particle2 = ( ( ::framework::flixel::FlxObject)(particle) )->acceleration;
HXDLIN( 281)		Float _hx_tmp1 = this->acceleration->randomX();
HXDLIN( 281)		particle2->set(_hx_tmp1,this->acceleration->randomY());
HXLINE( 282)		 ::framework::flixel::math::FlxPoint particle3 = ( ( ::framework::flixel::FlxObject)(particle) )->drag;
HXDLIN( 282)		Float _hx_tmp2 = this->drag->randomX();
HXDLIN( 282)		particle3->set(_hx_tmp2,this->drag->randomY());
HXLINE( 283)		Float min = this->scale->xMin;
HXDLIN( 283)		Float max = this->scale->xMax;
HXDLIN( 283)		Float _hx_tmp3;
HXDLIN( 283)		if ((min == max)) {
HXLINE( 283)			_hx_tmp3 = min;
            		}
            		else {
HXLINE( 283)			Float low;
HXDLIN( 283)			if ((min < max)) {
HXLINE( 283)				low = min;
            			}
            			else {
HXLINE( 283)				low = max;
            			}
HXDLIN( 283)			Float high;
HXDLIN( 283)			if ((min < max)) {
HXLINE( 283)				high = max;
            			}
            			else {
HXLINE( 283)				high = min;
            			}
HXDLIN( 283)			_hx_tmp3 = (low + (::Math_obj::random() * (high - low)));
            		}
HXDLIN( 283)		( ( ::framework::flixel::FlxSprite)(particle) )->set_scaleX(_hx_tmp3);
HXLINE( 284)		Float min1 = this->scale->yMin;
HXDLIN( 284)		Float max1 = this->scale->yMax;
HXDLIN( 284)		Float _hx_tmp4;
HXDLIN( 284)		if ((min1 == max1)) {
HXLINE( 284)			_hx_tmp4 = min1;
            		}
            		else {
HXLINE( 284)			Float low1;
HXDLIN( 284)			if ((min1 < max1)) {
HXLINE( 284)				low1 = min1;
            			}
            			else {
HXLINE( 284)				low1 = max1;
            			}
HXDLIN( 284)			Float high1;
HXDLIN( 284)			if ((min1 < max1)) {
HXLINE( 284)				high1 = max1;
            			}
            			else {
HXLINE( 284)				high1 = min1;
            			}
HXDLIN( 284)			_hx_tmp4 = (low1 + (::Math_obj::random() * (high1 - low1)));
            		}
HXDLIN( 284)		( ( ::framework::flixel::FlxSprite)(particle) )->set_scaleY(_hx_tmp4);
HXLINE( 285)		( ( ::framework::flixel::FlxSprite)(particle) )->set_alpha(::framework::flixel::graphic::particle::FlxTypedEmitter_obj::randomBounds(this->alpha));
HXLINE( 287)		Float _hx_tmp5 = (this->x + (::Math_obj::random() * this->width));
HXDLIN( 287)		( ( ::framework::flixel::FlxObject)(particle) )->set_x((_hx_tmp5 - (( ( ::framework::flixel::FlxObject)(particle) )->get_width() / ( (Float)(2) ))));
HXLINE( 288)		Float _hx_tmp6 = (this->y + (::Math_obj::random() * this->height));
HXDLIN( 288)		( ( ::framework::flixel::FlxObject)(particle) )->set_y((_hx_tmp6 - (( ( ::framework::flixel::FlxObject)(particle) )->get_height() / ( (Float)(2) ))));
HXLINE( 290)		( ( ::framework::flixel::graphic::particle::FlxParticle)(particle) )->onEmit();
HXLINE( 291)		return particle;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxTypedEmitter_obj,emitParticle,return )

void FlxTypedEmitter_obj::setPosition(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y){
            		Float x = __o_x.Default(0);
            		Float y = __o_y.Default(0);
            	HX_STACKFRAME(&_hx_pos_a5c001c0c6891e5c_297_setPosition)
HXLINE( 298)		this->x = x;
HXLINE( 299)		this->y = y;
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTypedEmitter_obj,setPosition,(void))

 ::framework::flixel::graphic::particle::FlxTypedEmitter FlxTypedEmitter_obj::setXSpeed(Float min,Float max){
            	HX_STACKFRAME(&_hx_pos_a5c001c0c6891e5c_316_setXSpeed)
HXLINE( 317)		this->launchMode = 1;
HXLINE( 318)		this->velocity->setX(min,max);
HXLINE( 319)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTypedEmitter_obj,setXSpeed,return )

 ::framework::flixel::graphic::particle::FlxTypedEmitter FlxTypedEmitter_obj::setYSpeed(Float min,Float max){
            	HX_STACKFRAME(&_hx_pos_a5c001c0c6891e5c_323_setYSpeed)
HXLINE( 324)		this->launchMode = 1;
HXLINE( 325)		this->velocity->setY(min,max);
HXLINE( 326)		return ::hx::ObjectPtr<OBJ_>(this);
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxTypedEmitter_obj,setYSpeed,return )

Float FlxTypedEmitter_obj::randomBounds( ::framework::flixel::util::helpers::FlxBounds bounds){
            	HX_STACKFRAME(&_hx_pos_a5c001c0c6891e5c_377_randomBounds)
HXDLIN( 377)		Float min = ( (Float)(bounds->min) );
HXDLIN( 377)		Float max = ( (Float)(bounds->max) );
HXDLIN( 377)		if ((min == max)) {
HXDLIN( 377)			return min;
            		}
            		else {
HXDLIN( 377)			Float low;
HXDLIN( 377)			if ((min < max)) {
HXDLIN( 377)				low = min;
            			}
            			else {
HXDLIN( 377)				low = max;
            			}
HXDLIN( 377)			Float high;
HXDLIN( 377)			if ((min < max)) {
HXDLIN( 377)				high = max;
            			}
            			else {
HXDLIN( 377)				high = min;
            			}
HXDLIN( 377)			return (low + (::Math_obj::random() * (high - low)));
            		}
HXDLIN( 377)		return ((Float)0.);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxTypedEmitter_obj,randomBounds,return )


::hx::ObjectPtr< FlxTypedEmitter_obj > FlxTypedEmitter_obj::__new(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::Dynamic __o_size) {
	::hx::ObjectPtr< FlxTypedEmitter_obj > __this = new FlxTypedEmitter_obj();
	__this->__construct(__o_x,__o_y,__o_size);
	return __this;
}

::hx::ObjectPtr< FlxTypedEmitter_obj > FlxTypedEmitter_obj::__alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::Dynamic __o_size) {
	FlxTypedEmitter_obj *__this = (FlxTypedEmitter_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxTypedEmitter_obj), true, "framework.flixel.graphic.particle.FlxTypedEmitter"));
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
	 ::framework::flixel::group::FlxTypedGroup_obj::__Mark(HX_MARK_ARG);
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
	 ::framework::flixel::group::FlxTypedGroup_obj::__Visit(HX_VISIT_ARG);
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
		if (HX_FIELD_EQ(inName,"drag") ) { drag=inValue.Cast<  ::framework::flixel::math::FlxPointRange >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"width") ) { width=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"speed") ) { speed=inValue.Cast<  ::framework::flixel::util::helpers::FlxBounds >(); return inValue; }
		if (HX_FIELD_EQ(inName,"scale") ) { scale=inValue.Cast<  ::framework::flixel::math::FlxPointRange >(); return inValue; }
		if (HX_FIELD_EQ(inName,"alpha") ) { alpha=inValue.Cast<  ::framework::flixel::util::helpers::FlxBounds >(); return inValue; }
		if (HX_FIELD_EQ(inName,"angle") ) { angle=inValue.Cast<  ::framework::flixel::util::helpers::FlxBounds >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"height") ) { height=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_timer") ) { _timer=inValue.Cast< Float >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"emitting") ) { emitting=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"velocity") ) { velocity=inValue.Cast<  ::framework::flixel::math::FlxPointRange >(); return inValue; }
		if (HX_FIELD_EQ(inName,"lifespan") ) { lifespan=inValue.Cast<  ::framework::flixel::util::helpers::FlxBounds >(); return inValue; }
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
		if (HX_FIELD_EQ(inName,"launchAngle") ) { launchAngle=inValue.Cast<  ::framework::flixel::util::helpers::FlxBounds >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"acceleration") ) { acceleration=inValue.Cast<  ::framework::flixel::math::FlxPointRange >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_waitForKill") ) { _waitForKill=inValue.Cast< bool >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"particleClass") ) { particleClass=inValue.Cast< ::hx::Class >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"particleFactory") ) { particleFactory=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"angularVelocity") ) { angularVelocity=inValue.Cast<  ::framework::flixel::util::helpers::FlxBounds >(); return inValue; }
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
	{::hx::fsObject /*  ::framework::flixel::math::FlxPointRange */ ,(int)offsetof(FlxTypedEmitter_obj,velocity),HX_("velocity",1d,02,fe,1e)},
	{::hx::fsObject /*  ::framework::flixel::util::helpers::FlxBounds */ ,(int)offsetof(FlxTypedEmitter_obj,speed),HX_("speed",87,97,69,81)},
	{::hx::fsObject /*  ::framework::flixel::util::helpers::FlxBounds */ ,(int)offsetof(FlxTypedEmitter_obj,launchAngle),HX_("launchAngle",a0,d8,08,96)},
	{::hx::fsObject /*  ::framework::flixel::util::helpers::FlxBounds */ ,(int)offsetof(FlxTypedEmitter_obj,lifespan),HX_("lifespan",c6,19,ce,6b)},
	{::hx::fsObject /*  ::framework::flixel::math::FlxPointRange */ ,(int)offsetof(FlxTypedEmitter_obj,scale),HX_("scale",8a,ce,ce,78)},
	{::hx::fsObject /*  ::framework::flixel::util::helpers::FlxBounds */ ,(int)offsetof(FlxTypedEmitter_obj,alpha),HX_("alpha",5e,a7,96,21)},
	{::hx::fsObject /*  ::framework::flixel::util::helpers::FlxBounds */ ,(int)offsetof(FlxTypedEmitter_obj,angle),HX_("angle",d3,43,e2,22)},
	{::hx::fsObject /*  ::framework::flixel::util::helpers::FlxBounds */ ,(int)offsetof(FlxTypedEmitter_obj,angularVelocity),HX_("angularVelocity",1f,1f,fe,58)},
	{::hx::fsObject /*  ::framework::flixel::math::FlxPointRange */ ,(int)offsetof(FlxTypedEmitter_obj,drag),HX_("drag",f4,2b,70,42)},
	{::hx::fsObject /*  ::framework::flixel::math::FlxPointRange */ ,(int)offsetof(FlxTypedEmitter_obj,acceleration),HX_("acceleration",40,00,61,9a)},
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
	__mClass->mName = HX_("framework.flixel.graphic.particle.FlxTypedEmitter",56,6c,41,1e);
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

} // end namespace framework
} // end namespace flixel
} // end namespace graphic
} // end namespace particle
