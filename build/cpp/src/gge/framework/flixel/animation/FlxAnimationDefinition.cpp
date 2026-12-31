// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_StringBuf
#include <StringBuf.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_animation_FlxAnimationDefinition
#include <gge/framework/flixel/animation/FlxAnimationDefinition.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_0a7653da5a01ed0d_18_new,"gge.framework.flixel.animation.FlxAnimationDefinition","new",0x0ef47f9a,"gge.framework.flixel.animation.FlxAnimationDefinition.new","gge/framework/flixel/animation/FlxAnimationDefinition.hx",18,0xe7cb8356)
HX_LOCAL_STACK_FRAME(_hx_pos_0a7653da5a01ed0d_165_retain,"gge.framework.flixel.animation.FlxAnimationDefinition","retain",0xb12b80cb,"gge.framework.flixel.animation.FlxAnimationDefinition.retain","gge/framework/flixel/animation/FlxAnimationDefinition.hx",165,0xe7cb8356)
HX_LOCAL_STACK_FRAME(_hx_pos_0a7653da5a01ed0d_170_release,"gge.framework.flixel.animation.FlxAnimationDefinition","release",0xbc4f5a01,"gge.framework.flixel.animation.FlxAnimationDefinition.release","gge/framework/flixel/animation/FlxAnimationDefinition.hx",170,0xe7cb8356)
HX_LOCAL_STACK_FRAME(_hx_pos_0a7653da5a01ed0d_98_intern,"gge.framework.flixel.animation.FlxAnimationDefinition","intern",0x46938ad8,"gge.framework.flixel.animation.FlxAnimationDefinition.intern","gge/framework/flixel/animation/FlxAnimationDefinition.hx",98,0xe7cb8356)
HX_LOCAL_STACK_FRAME(_hx_pos_0a7653da5a01ed0d_124_clearRegistry,"gge.framework.flixel.animation.FlxAnimationDefinition","clearRegistry",0xd8527024,"gge.framework.flixel.animation.FlxAnimationDefinition.clearRegistry","gge/framework/flixel/animation/FlxAnimationDefinition.hx",124,0xe7cb8356)
HX_LOCAL_STACK_FRAME(_hx_pos_0a7653da5a01ed0d_231_buildKey,"gge.framework.flixel.animation.FlxAnimationDefinition","buildKey",0xe5e8f597,"gge.framework.flixel.animation.FlxAnimationDefinition.buildKey","gge/framework/flixel/animation/FlxAnimationDefinition.hx",231,0xe7cb8356)
static const ::String _hx_array_data_3e6a6aa8_7[] = {
	HX_("|",7c,00,00,00),
};
static const ::String _hx_array_data_3e6a6aa8_8[] = {
	HX_("|",7c,00,00,00),
};
static const ::String _hx_array_data_3e6a6aa8_9[] = {
	HX_(",",2c,00,00,00),
};
HX_LOCAL_STACK_FRAME(_hx_pos_0a7653da5a01ed0d_19_boot,"gge.framework.flixel.animation.FlxAnimationDefinition","boot",0xff1427b8,"gge.framework.flixel.animation.FlxAnimationDefinition.boot","gge/framework/flixel/animation/FlxAnimationDefinition.hx",19,0xe7cb8356)
HX_LOCAL_STACK_FRAME(_hx_pos_0a7653da5a01ed0d_20_boot,"gge.framework.flixel.animation.FlxAnimationDefinition","boot",0xff1427b8,"gge.framework.flixel.animation.FlxAnimationDefinition.boot","gge/framework/flixel/animation/FlxAnimationDefinition.hx",20,0xe7cb8356)
HX_LOCAL_STACK_FRAME(_hx_pos_0a7653da5a01ed0d_26_boot,"gge.framework.flixel.animation.FlxAnimationDefinition","boot",0xff1427b8,"gge.framework.flixel.animation.FlxAnimationDefinition.boot","gge/framework/flixel/animation/FlxAnimationDefinition.hx",26,0xe7cb8356)
HX_LOCAL_STACK_FRAME(_hx_pos_0a7653da5a01ed0d_28_boot,"gge.framework.flixel.animation.FlxAnimationDefinition","boot",0xff1427b8,"gge.framework.flixel.animation.FlxAnimationDefinition.boot","gge/framework/flixel/animation/FlxAnimationDefinition.hx",28,0xe7cb8356)
HX_LOCAL_STACK_FRAME(_hx_pos_0a7653da5a01ed0d_30_boot,"gge.framework.flixel.animation.FlxAnimationDefinition","boot",0xff1427b8,"gge.framework.flixel.animation.FlxAnimationDefinition.boot","gge/framework/flixel/animation/FlxAnimationDefinition.hx",30,0xe7cb8356)
namespace gge{
namespace framework{
namespace flixel{
namespace animation{

void FlxAnimationDefinition_obj::__construct(::Array< int > frames,::hx::Null< Float >  __o_frameRate,::hx::Null< bool >  __o_looped,::hx::Null< bool >  __o_flipX,::hx::Null< bool >  __o_flipY,::hx::Null< int >  __o_loopPoint){
            		Float frameRate = __o_frameRate.Default(0);
            		bool looped = __o_looped.Default(true);
            		bool flipX = __o_flipX.Default(false);
            		bool flipY = __o_flipY.Default(false);
            		int loopPoint = __o_loopPoint.Default(0);
            	HX_STACKFRAME(&_hx_pos_0a7653da5a01ed0d_18_new)
HXLINE(  55)		this->refCount = 0;
HXLINE(  82)		::Array< int > _hx_tmp;
HXDLIN(  82)		if (::hx::IsNull( frames )) {
HXLINE(  82)			_hx_tmp = ::Array_obj< int >::__new(0);
            		}
            		else {
HXLINE(  82)			_hx_tmp = frames;
            		}
HXDLIN(  82)		this->frames = _hx_tmp;
HXLINE(  83)		Float _hx_tmp1;
HXDLIN(  83)		bool _hx_tmp2;
HXDLIN(  83)		if (::Math_obj::isFinite(frameRate)) {
HXLINE(  83)			_hx_tmp2 = (frameRate > 0);
            		}
            		else {
HXLINE(  83)			_hx_tmp2 = false;
            		}
HXDLIN(  83)		if (_hx_tmp2) {
HXLINE(  83)			_hx_tmp1 = frameRate;
            		}
            		else {
HXLINE(  83)			_hx_tmp1 = ( (Float)(0) );
            		}
HXDLIN(  83)		this->frameRate = _hx_tmp1;
HXLINE(  84)		Float _hx_tmp3;
HXDLIN(  84)		if ((this->frameRate > 0)) {
HXLINE(  84)			_hx_tmp3 = (((Float)1.0) / this->frameRate);
            		}
            		else {
HXLINE(  84)			_hx_tmp3 = ( (Float)(0) );
            		}
HXDLIN(  84)		this->frameDuration = _hx_tmp3;
HXLINE(  85)		this->looped = looped;
HXLINE(  86)		this->flipX = flipX;
HXLINE(  87)		this->flipY = flipY;
HXLINE(  88)		int _hx_tmp4;
HXDLIN(  88)		if ((loopPoint < 0)) {
HXLINE(  88)			_hx_tmp4 = 0;
            		}
            		else {
HXLINE(  88)			_hx_tmp4 = loopPoint;
            		}
HXDLIN(  88)		this->loopPoint = _hx_tmp4;
HXLINE(  89)		this->key = ::gge::framework::flixel::animation::FlxAnimationDefinition_obj::buildKey(this->frames,this->frameRate,this->looped,this->flipX,this->flipY,this->loopPoint);
HXLINE(  90)		this->shared = false;
            	}

Dynamic FlxAnimationDefinition_obj::__CreateEmpty() { return new FlxAnimationDefinition_obj; }

void *FlxAnimationDefinition_obj::_hx_vtable = 0;

Dynamic FlxAnimationDefinition_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxAnimationDefinition_obj > _hx_result = new FlxAnimationDefinition_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3],inArgs[4],inArgs[5]);
	return _hx_result;
}

bool FlxAnimationDefinition_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x51bb6634;
}

void FlxAnimationDefinition_obj::retain(){
            	HX_STACKFRAME(&_hx_pos_0a7653da5a01ed0d_165_retain)
HXDLIN( 165)		this->refCount++;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxAnimationDefinition_obj,retain,(void))

void FlxAnimationDefinition_obj::release(){
            	HX_STACKFRAME(&_hx_pos_0a7653da5a01ed0d_170_release)
HXLINE( 171)		if ((this->refCount > 0)) {
HXLINE( 171)			this->refCount--;
            		}
HXLINE( 172)		bool _hx_tmp;
HXDLIN( 172)		if ((this->refCount == 0)) {
HXLINE( 172)			_hx_tmp = this->shared;
            		}
            		else {
HXLINE( 172)			_hx_tmp = false;
            		}
HXDLIN( 172)		if (_hx_tmp) {
HXLINE( 173)			if (::hx::IsInstanceEq( ::gge::framework::flixel::animation::FlxAnimationDefinition_obj::registry->get(this->key),::hx::ObjectPtr<OBJ_>(this) )) {
HXLINE( 174)				::gge::framework::flixel::animation::FlxAnimationDefinition_obj::registry->remove(this->key);
HXLINE( 175)				if ((::gge::framework::flixel::animation::FlxAnimationDefinition_obj::registryCount > 0)) {
HXLINE( 175)					::gge::framework::flixel::animation::FlxAnimationDefinition_obj::registryCount--;
            				}
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxAnimationDefinition_obj,release,(void))

 ::haxe::ds::StringMap FlxAnimationDefinition_obj::registry;

int FlxAnimationDefinition_obj::registryCount;

int FlxAnimationDefinition_obj::cacheHits;

int FlxAnimationDefinition_obj::cacheMisses;

int FlxAnimationDefinition_obj::cacheClears;

 ::gge::framework::flixel::animation::FlxAnimationDefinition FlxAnimationDefinition_obj::intern(::Array< int > frames,::hx::Null< Float >  __o_frameRate,::hx::Null< bool >  __o_looped,::hx::Null< bool >  __o_flipX,::hx::Null< bool >  __o_flipY,::hx::Null< int >  __o_loopPoint){
            		Float frameRate = __o_frameRate.Default(0);
            		bool looped = __o_looped.Default(true);
            		bool flipX = __o_flipX.Default(false);
            		bool flipY = __o_flipY.Default(false);
            		int loopPoint = __o_loopPoint.Default(0);
            	HX_GC_STACKFRAME(&_hx_pos_0a7653da5a01ed0d_98_intern)
HXLINE(  99)		::Array< int > safeFrames;
HXDLIN(  99)		if (::hx::IsNull( frames )) {
HXLINE(  99)			safeFrames = ::Array_obj< int >::__new(0);
            		}
            		else {
HXLINE(  99)			safeFrames = frames;
            		}
HXLINE( 100)		Float rate;
HXDLIN( 100)		bool rate1;
HXDLIN( 100)		if (::Math_obj::isFinite(frameRate)) {
HXLINE( 100)			rate1 = (frameRate > 0);
            		}
            		else {
HXLINE( 100)			rate1 = false;
            		}
HXDLIN( 100)		if (rate1) {
HXLINE( 100)			rate = frameRate;
            		}
            		else {
HXLINE( 100)			rate = ( (Float)(0) );
            		}
HXLINE( 101)		int jump;
HXDLIN( 101)		if ((loopPoint < 0)) {
HXLINE( 101)			jump = 0;
            		}
            		else {
HXLINE( 101)			jump = loopPoint;
            		}
HXLINE( 102)		::String key = ::gge::framework::flixel::animation::FlxAnimationDefinition_obj::buildKey(safeFrames,rate,looped,flipX,flipY,jump);
HXLINE( 104)		 ::gge::framework::flixel::animation::FlxAnimationDefinition existing = ( ( ::gge::framework::flixel::animation::FlxAnimationDefinition)(::gge::framework::flixel::animation::FlxAnimationDefinition_obj::registry->get(key)) );
HXLINE( 105)		if (::hx::IsNotNull( existing )) {
HXLINE( 106)			::gge::framework::flixel::animation::FlxAnimationDefinition_obj::cacheHits++;
HXLINE( 107)			return existing;
            		}
HXLINE( 110)		if ((::gge::framework::flixel::animation::FlxAnimationDefinition_obj::registryCount >= 4096)) {
HXLINE( 110)			::gge::framework::flixel::animation::FlxAnimationDefinition_obj::clearRegistry();
            		}
HXLINE( 111)		::gge::framework::flixel::animation::FlxAnimationDefinition_obj::cacheMisses++;
HXLINE( 114)		::Array< int > storedFrames = safeFrames->copy();
HXLINE( 115)		 ::gge::framework::flixel::animation::FlxAnimationDefinition created =  ::gge::framework::flixel::animation::FlxAnimationDefinition_obj::__alloc( HX_CTX ,storedFrames,rate,looped,flipX,flipY,jump);
HXLINE( 116)		created->key = key;
HXLINE( 117)		created->shared = true;
HXLINE( 118)		::gge::framework::flixel::animation::FlxAnimationDefinition_obj::registry->set(key,created);
HXLINE( 119)		::gge::framework::flixel::animation::FlxAnimationDefinition_obj::registryCount++;
HXLINE( 120)		return created;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC6(FlxAnimationDefinition_obj,intern,return )

void FlxAnimationDefinition_obj::clearRegistry(){
            	HX_STACKFRAME(&_hx_pos_0a7653da5a01ed0d_124_clearRegistry)
HXLINE( 125)		::gge::framework::flixel::animation::FlxAnimationDefinition_obj::cacheClears++;
HXLINE( 126)		::gge::framework::flixel::animation::FlxAnimationDefinition_obj::registry->clear();
HXLINE( 127)		::gge::framework::flixel::animation::FlxAnimationDefinition_obj::registryCount = 0;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(FlxAnimationDefinition_obj,clearRegistry,(void))

::String FlxAnimationDefinition_obj::buildKey(::Array< int > frames,Float frameRate,bool looped,bool flipX,bool flipY,int loopPoint){
            	HX_GC_STACKFRAME(&_hx_pos_0a7653da5a01ed0d_231_buildKey)
HXLINE( 232)		 ::StringBuf buffer =  ::StringBuf_obj::__alloc( HX_CTX );
HXLINE( 233)		{
HXLINE( 233)			::String x = ::Std_obj::string(frameRate);
HXDLIN( 233)			if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 233)				buffer->flush();
            			}
HXDLIN( 233)			if (::hx::IsNull( buffer->b )) {
HXLINE( 233)				buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x));
            			}
            			else {
HXLINE( 233)				::Array< ::String > buffer1 = buffer->b;
HXDLIN( 233)				buffer1->push(::Std_obj::string(x));
            			}
            		}
HXLINE( 234)		{
HXLINE( 234)			::String x1;
HXDLIN( 234)			if (looped) {
HXLINE( 234)				x1 = HX_("L",4c,00,00,00);
            			}
            			else {
HXLINE( 234)				x1 = HX_("O",4f,00,00,00);
            			}
HXDLIN( 234)			if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 234)				buffer->flush();
            			}
HXDLIN( 234)			if (::hx::IsNull( buffer->b )) {
HXLINE( 234)				buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x1));
            			}
            			else {
HXLINE( 234)				::Array< ::String > buffer2 = buffer->b;
HXDLIN( 234)				buffer2->push(::Std_obj::string(x1));
            			}
            		}
HXLINE( 235)		{
HXLINE( 235)			::String x2;
HXDLIN( 235)			if (flipX) {
HXLINE( 235)				x2 = HX_("1",31,00,00,00);
            			}
            			else {
HXLINE( 235)				x2 = HX_("0",30,00,00,00);
            			}
HXDLIN( 235)			if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 235)				buffer->flush();
            			}
HXDLIN( 235)			if (::hx::IsNull( buffer->b )) {
HXLINE( 235)				buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x2));
            			}
            			else {
HXLINE( 235)				::Array< ::String > buffer3 = buffer->b;
HXDLIN( 235)				buffer3->push(::Std_obj::string(x2));
            			}
            		}
HXLINE( 236)		{
HXLINE( 236)			::String x3;
HXDLIN( 236)			if (flipY) {
HXLINE( 236)				x3 = HX_("1",31,00,00,00);
            			}
            			else {
HXLINE( 236)				x3 = HX_("0",30,00,00,00);
            			}
HXDLIN( 236)			if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 236)				buffer->flush();
            			}
HXDLIN( 236)			if (::hx::IsNull( buffer->b )) {
HXLINE( 236)				buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x3));
            			}
            			else {
HXLINE( 236)				::Array< ::String > buffer4 = buffer->b;
HXDLIN( 236)				buffer4->push(::Std_obj::string(x3));
            			}
            		}
HXLINE( 237)		{
HXLINE( 237)			if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 237)				buffer->flush();
            			}
HXDLIN( 237)			if (::hx::IsNull( buffer->b )) {
HXLINE( 237)				buffer->b = ::Array_obj< ::String >::fromData( _hx_array_data_3e6a6aa8_7,1);
            			}
            			else {
HXLINE( 237)				buffer->b->push(HX_("|",7c,00,00,00));
            			}
            		}
HXLINE( 238)		{
HXLINE( 238)			::String x4 = ::Std_obj::string(loopPoint);
HXDLIN( 238)			if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 238)				buffer->flush();
            			}
HXDLIN( 238)			if (::hx::IsNull( buffer->b )) {
HXLINE( 238)				buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x4));
            			}
            			else {
HXLINE( 238)				::Array< ::String > buffer5 = buffer->b;
HXDLIN( 238)				buffer5->push(::Std_obj::string(x4));
            			}
            		}
HXLINE( 239)		{
HXLINE( 239)			if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 239)				buffer->flush();
            			}
HXDLIN( 239)			if (::hx::IsNull( buffer->b )) {
HXLINE( 239)				buffer->b = ::Array_obj< ::String >::fromData( _hx_array_data_3e6a6aa8_8,1);
            			}
            			else {
HXLINE( 239)				buffer->b->push(HX_("|",7c,00,00,00));
            			}
            		}
HXLINE( 240)		if (::hx::IsNotNull( frames )) {
HXLINE( 241)			int _g = 0;
HXDLIN( 241)			int _g1 = frames->length;
HXDLIN( 241)			while((_g < _g1)){
HXLINE( 241)				_g = (_g + 1);
HXDLIN( 241)				int index = (_g - 1);
HXLINE( 242)				if ((index > 0)) {
HXLINE( 242)					if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 242)						buffer->flush();
            					}
HXDLIN( 242)					if (::hx::IsNull( buffer->b )) {
HXLINE( 242)						buffer->b = ::Array_obj< ::String >::fromData( _hx_array_data_3e6a6aa8_9,1);
            					}
            					else {
HXLINE( 242)						buffer->b->push(HX_(",",2c,00,00,00));
            					}
            				}
HXLINE( 243)				{
HXLINE( 243)					::String x5 = ::Std_obj::string(frames->__get(index));
HXDLIN( 243)					if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 243)						buffer->flush();
            					}
HXDLIN( 243)					if (::hx::IsNull( buffer->b )) {
HXLINE( 243)						buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x5));
            					}
            					else {
HXLINE( 243)						::Array< ::String > buffer6 = buffer->b;
HXDLIN( 243)						buffer6->push(::Std_obj::string(x5));
            					}
            				}
            			}
            		}
HXLINE( 246)		return buffer->toString();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC6(FlxAnimationDefinition_obj,buildKey,return )


::hx::ObjectPtr< FlxAnimationDefinition_obj > FlxAnimationDefinition_obj::__new(::Array< int > frames,::hx::Null< Float >  __o_frameRate,::hx::Null< bool >  __o_looped,::hx::Null< bool >  __o_flipX,::hx::Null< bool >  __o_flipY,::hx::Null< int >  __o_loopPoint) {
	::hx::ObjectPtr< FlxAnimationDefinition_obj > __this = new FlxAnimationDefinition_obj();
	__this->__construct(frames,__o_frameRate,__o_looped,__o_flipX,__o_flipY,__o_loopPoint);
	return __this;
}

::hx::ObjectPtr< FlxAnimationDefinition_obj > FlxAnimationDefinition_obj::__alloc(::hx::Ctx *_hx_ctx,::Array< int > frames,::hx::Null< Float >  __o_frameRate,::hx::Null< bool >  __o_looped,::hx::Null< bool >  __o_flipX,::hx::Null< bool >  __o_flipY,::hx::Null< int >  __o_loopPoint) {
	FlxAnimationDefinition_obj *__this = (FlxAnimationDefinition_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxAnimationDefinition_obj), true, "gge.framework.flixel.animation.FlxAnimationDefinition"));
	*(void **)__this = FlxAnimationDefinition_obj::_hx_vtable;
	__this->__construct(frames,__o_frameRate,__o_looped,__o_flipX,__o_flipY,__o_loopPoint);
	return __this;
}

FlxAnimationDefinition_obj::FlxAnimationDefinition_obj()
{
}

void FlxAnimationDefinition_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxAnimationDefinition);
	HX_MARK_MEMBER_NAME(frames,"frames");
	HX_MARK_MEMBER_NAME(frameRate,"frameRate");
	HX_MARK_MEMBER_NAME(frameDuration,"frameDuration");
	HX_MARK_MEMBER_NAME(looped,"looped");
	HX_MARK_MEMBER_NAME(flipX,"flipX");
	HX_MARK_MEMBER_NAME(flipY,"flipY");
	HX_MARK_MEMBER_NAME(loopPoint,"loopPoint");
	HX_MARK_MEMBER_NAME(shared,"shared");
	HX_MARK_MEMBER_NAME(refCount,"refCount");
	HX_MARK_MEMBER_NAME(key,"key");
	HX_MARK_END_CLASS();
}

void FlxAnimationDefinition_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(frames,"frames");
	HX_VISIT_MEMBER_NAME(frameRate,"frameRate");
	HX_VISIT_MEMBER_NAME(frameDuration,"frameDuration");
	HX_VISIT_MEMBER_NAME(looped,"looped");
	HX_VISIT_MEMBER_NAME(flipX,"flipX");
	HX_VISIT_MEMBER_NAME(flipY,"flipY");
	HX_VISIT_MEMBER_NAME(loopPoint,"loopPoint");
	HX_VISIT_MEMBER_NAME(shared,"shared");
	HX_VISIT_MEMBER_NAME(refCount,"refCount");
	HX_VISIT_MEMBER_NAME(key,"key");
}

::hx::Val FlxAnimationDefinition_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"key") ) { return ::hx::Val( key ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"flipX") ) { return ::hx::Val( flipX ); }
		if (HX_FIELD_EQ(inName,"flipY") ) { return ::hx::Val( flipY ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"frames") ) { return ::hx::Val( frames ); }
		if (HX_FIELD_EQ(inName,"looped") ) { return ::hx::Val( looped ); }
		if (HX_FIELD_EQ(inName,"shared") ) { return ::hx::Val( shared ); }
		if (HX_FIELD_EQ(inName,"retain") ) { return ::hx::Val( retain_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"release") ) { return ::hx::Val( release_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"refCount") ) { return ::hx::Val( refCount ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"frameRate") ) { return ::hx::Val( frameRate ); }
		if (HX_FIELD_EQ(inName,"loopPoint") ) { return ::hx::Val( loopPoint ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"frameDuration") ) { return ::hx::Val( frameDuration ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FlxAnimationDefinition_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"intern") ) { outValue = intern_dyn(); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"registry") ) { outValue = ( registry ); return true; }
		if (HX_FIELD_EQ(inName,"buildKey") ) { outValue = buildKey_dyn(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"cacheHits") ) { outValue = ( cacheHits ); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"cacheMisses") ) { outValue = ( cacheMisses ); return true; }
		if (HX_FIELD_EQ(inName,"cacheClears") ) { outValue = ( cacheClears ); return true; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"registryCount") ) { outValue = ( registryCount ); return true; }
		if (HX_FIELD_EQ(inName,"clearRegistry") ) { outValue = clearRegistry_dyn(); return true; }
	}
	return false;
}

::hx::Val FlxAnimationDefinition_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"key") ) { key=inValue.Cast< ::String >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"flipX") ) { flipX=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"flipY") ) { flipY=inValue.Cast< bool >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"frames") ) { frames=inValue.Cast< ::Array< int > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"looped") ) { looped=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"shared") ) { shared=inValue.Cast< bool >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"refCount") ) { refCount=inValue.Cast< int >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"frameRate") ) { frameRate=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"loopPoint") ) { loopPoint=inValue.Cast< int >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"frameDuration") ) { frameDuration=inValue.Cast< Float >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool FlxAnimationDefinition_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"registry") ) { registry=ioValue.Cast<  ::haxe::ds::StringMap >(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"cacheHits") ) { cacheHits=ioValue.Cast< int >(); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"cacheMisses") ) { cacheMisses=ioValue.Cast< int >(); return true; }
		if (HX_FIELD_EQ(inName,"cacheClears") ) { cacheClears=ioValue.Cast< int >(); return true; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"registryCount") ) { registryCount=ioValue.Cast< int >(); return true; }
	}
	return false;
}

void FlxAnimationDefinition_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("frames",a6,af,85,ac));
	outFields->push(HX_("frameRate",ad,11,25,39));
	outFields->push(HX_("frameDuration",a1,b8,6a,ed));
	outFields->push(HX_("looped",c3,5f,b9,61));
	outFields->push(HX_("flipX",0b,45,92,02));
	outFields->push(HX_("flipY",0c,45,92,02));
	outFields->push(HX_("loopPoint",4c,d3,3b,f4));
	outFields->push(HX_("shared",a5,5e,2b,1d));
	outFields->push(HX_("refCount",7c,2e,66,86));
	outFields->push(HX_("key",9f,89,51,00));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxAnimationDefinition_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /* ::Array< int > */ ,(int)offsetof(FlxAnimationDefinition_obj,frames),HX_("frames",a6,af,85,ac)},
	{::hx::fsFloat,(int)offsetof(FlxAnimationDefinition_obj,frameRate),HX_("frameRate",ad,11,25,39)},
	{::hx::fsFloat,(int)offsetof(FlxAnimationDefinition_obj,frameDuration),HX_("frameDuration",a1,b8,6a,ed)},
	{::hx::fsBool,(int)offsetof(FlxAnimationDefinition_obj,looped),HX_("looped",c3,5f,b9,61)},
	{::hx::fsBool,(int)offsetof(FlxAnimationDefinition_obj,flipX),HX_("flipX",0b,45,92,02)},
	{::hx::fsBool,(int)offsetof(FlxAnimationDefinition_obj,flipY),HX_("flipY",0c,45,92,02)},
	{::hx::fsInt,(int)offsetof(FlxAnimationDefinition_obj,loopPoint),HX_("loopPoint",4c,d3,3b,f4)},
	{::hx::fsBool,(int)offsetof(FlxAnimationDefinition_obj,shared),HX_("shared",a5,5e,2b,1d)},
	{::hx::fsInt,(int)offsetof(FlxAnimationDefinition_obj,refCount),HX_("refCount",7c,2e,66,86)},
	{::hx::fsString,(int)offsetof(FlxAnimationDefinition_obj,key),HX_("key",9f,89,51,00)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo FlxAnimationDefinition_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(void *) &FlxAnimationDefinition_obj::registry,HX_("registry",bd,b1,9f,d0)},
	{::hx::fsInt,(void *) &FlxAnimationDefinition_obj::registryCount,HX_("registryCount",d2,95,e2,28)},
	{::hx::fsInt,(void *) &FlxAnimationDefinition_obj::cacheHits,HX_("cacheHits",22,52,c3,40)},
	{::hx::fsInt,(void *) &FlxAnimationDefinition_obj::cacheMisses,HX_("cacheMisses",4c,8e,f5,74)},
	{::hx::fsInt,(void *) &FlxAnimationDefinition_obj::cacheClears,HX_("cacheClears",28,16,49,26)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String FlxAnimationDefinition_obj_sMemberFields[] = {
	HX_("frames",a6,af,85,ac),
	HX_("frameRate",ad,11,25,39),
	HX_("frameDuration",a1,b8,6a,ed),
	HX_("looped",c3,5f,b9,61),
	HX_("flipX",0b,45,92,02),
	HX_("flipY",0c,45,92,02),
	HX_("loopPoint",4c,d3,3b,f4),
	HX_("shared",a5,5e,2b,1d),
	HX_("refCount",7c,2e,66,86),
	HX_("key",9f,89,51,00),
	HX_("retain",c5,6f,1e,09),
	HX_("release",c7,85,ed,58),
	::String(null()) };

static void FlxAnimationDefinition_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(FlxAnimationDefinition_obj::registry,"registry");
	HX_MARK_MEMBER_NAME(FlxAnimationDefinition_obj::registryCount,"registryCount");
	HX_MARK_MEMBER_NAME(FlxAnimationDefinition_obj::cacheHits,"cacheHits");
	HX_MARK_MEMBER_NAME(FlxAnimationDefinition_obj::cacheMisses,"cacheMisses");
	HX_MARK_MEMBER_NAME(FlxAnimationDefinition_obj::cacheClears,"cacheClears");
};

#ifdef HXCPP_VISIT_ALLOCS
static void FlxAnimationDefinition_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(FlxAnimationDefinition_obj::registry,"registry");
	HX_VISIT_MEMBER_NAME(FlxAnimationDefinition_obj::registryCount,"registryCount");
	HX_VISIT_MEMBER_NAME(FlxAnimationDefinition_obj::cacheHits,"cacheHits");
	HX_VISIT_MEMBER_NAME(FlxAnimationDefinition_obj::cacheMisses,"cacheMisses");
	HX_VISIT_MEMBER_NAME(FlxAnimationDefinition_obj::cacheClears,"cacheClears");
};

#endif

::hx::Class FlxAnimationDefinition_obj::__mClass;

static ::String FlxAnimationDefinition_obj_sStaticFields[] = {
	HX_("registry",bd,b1,9f,d0),
	HX_("registryCount",d2,95,e2,28),
	HX_("cacheHits",22,52,c3,40),
	HX_("cacheMisses",4c,8e,f5,74),
	HX_("cacheClears",28,16,49,26),
	HX_("intern",d2,79,86,9e),
	HX_("clearRegistry",6a,b4,fc,03),
	HX_("buildKey",11,17,b1,53),
	::String(null())
};

void FlxAnimationDefinition_obj::__register()
{
	FlxAnimationDefinition_obj _hx_dummy;
	FlxAnimationDefinition_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.animation.FlxAnimationDefinition",a8,6a,6a,3e);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxAnimationDefinition_obj::__GetStatic;
	__mClass->mSetStaticField = &FlxAnimationDefinition_obj::__SetStatic;
	__mClass->mMarkFunc = FlxAnimationDefinition_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxAnimationDefinition_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxAnimationDefinition_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxAnimationDefinition_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = FlxAnimationDefinition_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxAnimationDefinition_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxAnimationDefinition_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void FlxAnimationDefinition_obj::__boot()
{
{
            	HX_GC_STACKFRAME(&_hx_pos_0a7653da5a01ed0d_19_boot)
HXDLIN(  19)		registry =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            	}
{
            	HX_STACKFRAME(&_hx_pos_0a7653da5a01ed0d_20_boot)
HXDLIN(  20)		registryCount = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_0a7653da5a01ed0d_26_boot)
HXDLIN(  26)		cacheHits = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_0a7653da5a01ed0d_28_boot)
HXDLIN(  28)		cacheMisses = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_0a7653da5a01ed0d_30_boot)
HXDLIN(  30)		cacheClears = 0;
            	}
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace animation
