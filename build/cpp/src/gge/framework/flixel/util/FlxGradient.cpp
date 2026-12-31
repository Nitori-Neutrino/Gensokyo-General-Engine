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
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxGradient
#include <gge/framework/flixel/util/FlxGradient.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_a5a15594f77b5abf_34_createGradientFlxSprite,"gge.framework.flixel.util.FlxGradient","createGradientFlxSprite",0x332c47ec,"gge.framework.flixel.util.FlxGradient.createGradientFlxSprite","gge/framework/flixel/util/FlxGradient.hx",34,0x341fca51)
HX_LOCAL_STACK_FRAME(_hx_pos_a5a15594f77b5abf_48_clearCache,"gge.framework.flixel.util.FlxGradient","clearCache",0xa315c594,"gge.framework.flixel.util.FlxGradient.clearCache","gge/framework/flixel/util/FlxGradient.hx",48,0x341fca51)
HX_LOCAL_STACK_FRAME(_hx_pos_a5a15594f77b5abf_63_resetCacheStats,"gge.framework.flixel.util.FlxGradient","resetCacheStats",0xe42ce6ad,"gge.framework.flixel.util.FlxGradient.resetCacheStats","gge/framework/flixel/util/FlxGradient.hx",63,0x341fca51)
HX_LOCAL_STACK_FRAME(_hx_pos_a5a15594f77b5abf_70_acquireGraphic,"gge.framework.flixel.util.FlxGradient","acquireGraphic",0xf2d7e511,"gge.framework.flixel.util.FlxGradient.acquireGraphic","gge/framework/flixel/util/FlxGradient.hx",70,0x341fca51)
HX_LOCAL_STACK_FRAME(_hx_pos_a5a15594f77b5abf_104_touchCacheKey,"gge.framework.flixel.util.FlxGradient","touchCacheKey",0x0934589d,"gge.framework.flixel.util.FlxGradient.touchCacheKey","gge/framework/flixel/util/FlxGradient.hx",104,0x341fca51)
HX_LOCAL_STACK_FRAME(_hx_pos_a5a15594f77b5abf_113_evictOldest,"gge.framework.flixel.util.FlxGradient","evictOldest",0xc849c969,"gge.framework.flixel.util.FlxGradient.evictOldest","gge/framework/flixel/util/FlxGradient.hx",113,0x341fca51)
HX_LOCAL_STACK_FRAME(_hx_pos_a5a15594f77b5abf_123_releaseCachedGraphic,"gge.framework.flixel.util.FlxGradient","releaseCachedGraphic",0x6bbd257e,"gge.framework.flixel.util.FlxGradient.releaseCachedGraphic","gge/framework/flixel/util/FlxGradient.hx",123,0x341fca51)
HX_LOCAL_STACK_FRAME(_hx_pos_a5a15594f77b5abf_132_isValidRequest,"gge.framework.flixel.util.FlxGradient","isValidRequest",0xd167305c,"gge.framework.flixel.util.FlxGradient.isValidRequest","gge/framework/flixel/util/FlxGradient.hx",132,0x341fca51)
HX_LOCAL_STACK_FRAME(_hx_pos_a5a15594f77b5abf_136_buildKey,"gge.framework.flixel.util.FlxGradient","buildKey",0xf9de6d70,"gge.framework.flixel.util.FlxGradient.buildKey","gge/framework/flixel/util/FlxGradient.hx",136,0x341fca51)
static const ::String _hx_array_data_e5c751ef_12[] = {
	HX_("x",78,00,00,00),
};
static const ::String _hx_array_data_e5c751ef_13[] = {
	HX_("|c",67,6c,00,00),
};
static const ::String _hx_array_data_e5c751ef_14[] = {
	HX_("|r",76,6c,00,00),
};
static const ::String _hx_array_data_e5c751ef_15[] = {
	HX_("|s",77,6c,00,00),
};
static const ::String _hx_array_data_e5c751ef_16[] = {
	HX_("|",7c,00,00,00),
};
static const ::String _hx_array_data_e5c751ef_17[] = {
	HX_(",",2c,00,00,00),
};
HX_LOCAL_STACK_FRAME(_hx_pos_a5a15594f77b5abf_157_generateGradientBitmap,"gge.framework.flixel.util.FlxGradient","generateGradientBitmap",0xec8036b3,"gge.framework.flixel.util.FlxGradient.generateGradientBitmap","gge/framework/flixel/util/FlxGradient.hx",157,0x341fca51)
HX_LOCAL_STACK_FRAME(_hx_pos_a5a15594f77b5abf_179_sample,"gge.framework.flixel.util.FlxGradient","sample",0x637310c9,"gge.framework.flixel.util.FlxGradient.sample","gge/framework/flixel/util/FlxGradient.hx",179,0x341fca51)
HX_LOCAL_STACK_FRAME(_hx_pos_a5a15594f77b5abf_188_lerpColor,"gge.framework.flixel.util.FlxGradient","lerpColor",0x7a4ebc2d,"gge.framework.flixel.util.FlxGradient.lerpColor","gge/framework/flixel/util/FlxGradient.hx",188,0x341fca51)
HX_LOCAL_STACK_FRAME(_hx_pos_a5a15594f77b5abf_21_boot,"gge.framework.flixel.util.FlxGradient","boot",0xfde87f11,"gge.framework.flixel.util.FlxGradient.boot","gge/framework/flixel/util/FlxGradient.hx",21,0x341fca51)
HX_LOCAL_STACK_FRAME(_hx_pos_a5a15594f77b5abf_22_boot,"gge.framework.flixel.util.FlxGradient","boot",0xfde87f11,"gge.framework.flixel.util.FlxGradient.boot","gge/framework/flixel/util/FlxGradient.hx",22,0x341fca51)
HX_LOCAL_STACK_FRAME(_hx_pos_a5a15594f77b5abf_23_boot,"gge.framework.flixel.util.FlxGradient","boot",0xfde87f11,"gge.framework.flixel.util.FlxGradient.boot","gge/framework/flixel/util/FlxGradient.hx",23,0x341fca51)
HX_LOCAL_STACK_FRAME(_hx_pos_a5a15594f77b5abf_26_boot,"gge.framework.flixel.util.FlxGradient","boot",0xfde87f11,"gge.framework.flixel.util.FlxGradient.boot","gge/framework/flixel/util/FlxGradient.hx",26,0x341fca51)
HX_LOCAL_STACK_FRAME(_hx_pos_a5a15594f77b5abf_27_boot,"gge.framework.flixel.util.FlxGradient","boot",0xfde87f11,"gge.framework.flixel.util.FlxGradient.boot","gge/framework/flixel/util/FlxGradient.hx",27,0x341fca51)
namespace gge{
namespace framework{
namespace flixel{
namespace util{

void FlxGradient_obj::__construct() { }

Dynamic FlxGradient_obj::__CreateEmpty() { return new FlxGradient_obj; }

void *FlxGradient_obj::_hx_vtable = 0;

Dynamic FlxGradient_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxGradient_obj > _hx_result = new FlxGradient_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxGradient_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x53278067;
}

int FlxGradient_obj::cacheHits;

int FlxGradient_obj::cacheMisses;

int FlxGradient_obj::cacheEvictions;

 ::haxe::ds::StringMap FlxGradient_obj::cache;

::Array< ::String > FlxGradient_obj::cacheOrder;

 ::gge::framework::flixel::FlxSprite FlxGradient_obj::createGradientFlxSprite(int width,int height,::Array< int > colors, ::Dynamic __o_chunkSize, ::Dynamic __o_rotation, ::Dynamic __o_smooth){
            		 ::Dynamic chunkSize = __o_chunkSize;
            		if (::hx::IsNull(__o_chunkSize)) chunkSize = 1;
            		 ::Dynamic rotation = __o_rotation;
            		if (::hx::IsNull(__o_rotation)) rotation = 90;
            		 ::Dynamic smooth = __o_smooth;
            		if (::hx::IsNull(__o_smooth)) smooth = true;
            	HX_GC_STACKFRAME(&_hx_pos_a5a15594f77b5abf_34_createGradientFlxSprite)
HXLINE(  35)		 ::gge::framework::flixel::FlxSprite sprite =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,null(),null(),null());
HXLINE(  36)		 ::gge::framework::flixel::graphic::FlxGraphic graphic = ::gge::framework::flixel::util::FlxGradient_obj::acquireGraphic(width,height,colors,( (int)(chunkSize) ),( (int)(rotation) ),( (bool)(smooth) ));
HXLINE(  37)		if (::hx::IsNotNull( graphic )) {
HXLINE(  37)			sprite->loadGraphic(graphic,false,0,0,null(),null());
            		}
HXLINE(  38)		return sprite;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC6(FlxGradient_obj,createGradientFlxSprite,return )

void FlxGradient_obj::clearCache(){
            	HX_STACKFRAME(&_hx_pos_a5a15594f77b5abf_48_clearCache)
HXLINE(  49)		{
HXLINE(  49)			int _g = 0;
HXDLIN(  49)			::Array< ::String > _g1 = ::gge::framework::flixel::util::FlxGradient_obj::cacheOrder;
HXDLIN(  49)			while((_g < _g1->length)){
HXLINE(  49)				::String key = _g1->__get(_g);
HXDLIN(  49)				_g = (_g + 1);
HXLINE(  50)				 ::gge::framework::flixel::graphic::FlxGraphic graphic = ( ( ::gge::framework::flixel::graphic::FlxGraphic)(::gge::framework::flixel::util::FlxGradient_obj::cache->get(key)) );
HXLINE(  51)				if (::hx::IsNotNull( graphic )) {
HXLINE(  51)					::gge::framework::flixel::util::FlxGradient_obj::releaseCachedGraphic(graphic);
            				}
            			}
            		}
HXLINE(  53)		::gge::framework::flixel::util::FlxGradient_obj::cache->clear();
HXLINE(  54)		::gge::framework::flixel::util::FlxGradient_obj::cacheOrder->resize(0);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(FlxGradient_obj,clearCache,(void))

void FlxGradient_obj::resetCacheStats(){
            	HX_STACKFRAME(&_hx_pos_a5a15594f77b5abf_63_resetCacheStats)
HXLINE(  64)		::gge::framework::flixel::util::FlxGradient_obj::cacheHits = 0;
HXLINE(  65)		::gge::framework::flixel::util::FlxGradient_obj::cacheMisses = 0;
HXLINE(  66)		::gge::framework::flixel::util::FlxGradient_obj::cacheEvictions = 0;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(FlxGradient_obj,resetCacheStats,(void))

 ::gge::framework::flixel::graphic::FlxGraphic FlxGradient_obj::acquireGraphic(int width,int height,::Array< int > colors,int chunkSize,int rotation,bool smooth){
            	HX_STACKFRAME(&_hx_pos_a5a15594f77b5abf_70_acquireGraphic)
HXLINE(  71)		if (!(::gge::framework::flixel::util::FlxGradient_obj::isValidRequest(width,height,colors))) {
HXLINE(  71)			return null();
            		}
HXLINE(  73)		int safeChunk;
HXDLIN(  73)		if ((chunkSize < 1)) {
HXLINE(  73)			safeChunk = 1;
            		}
            		else {
HXLINE(  73)			safeChunk = chunkSize;
            		}
HXLINE(  74)		int safeRotation;
HXDLIN(  74)		if ((rotation == 0)) {
HXLINE(  74)			safeRotation = 0;
            		}
            		else {
HXLINE(  74)			safeRotation = 90;
            		}
HXLINE(  76)		::String key = ::gge::framework::flixel::util::FlxGradient_obj::buildKey(width,height,colors,safeChunk,safeRotation,smooth);
HXLINE(  77)		 ::gge::framework::flixel::graphic::FlxGraphic cached = ( ( ::gge::framework::flixel::graphic::FlxGraphic)(::gge::framework::flixel::util::FlxGradient_obj::cache->get(key)) );
HXLINE(  78)		bool _hx_tmp;
HXDLIN(  78)		bool _hx_tmp1;
HXDLIN(  78)		bool _hx_tmp2;
HXDLIN(  78)		if (::hx::IsNotNull( cached )) {
HXLINE(  78)			_hx_tmp2 = ::hx::IsNotNull( cached->bitmap );
            		}
            		else {
HXLINE(  78)			_hx_tmp2 = false;
            		}
HXDLIN(  78)		if (_hx_tmp2) {
HXLINE(  78)			_hx_tmp1 = ::hx::IsNotNull( cached->bitmap );
            		}
            		else {
HXLINE(  78)			_hx_tmp1 = false;
            		}
HXDLIN(  78)		if (_hx_tmp1) {
HXLINE(  78)			_hx_tmp = cached->bitmap->get_isValid();
            		}
            		else {
HXLINE(  78)			_hx_tmp = false;
            		}
HXDLIN(  78)		if (_hx_tmp) {
HXLINE(  79)			::gge::framework::flixel::util::FlxGradient_obj::cacheHits++;
HXLINE(  80)			::gge::framework::flixel::util::FlxGradient_obj::touchCacheKey(key);
HXLINE(  81)			return cached;
            		}
HXLINE(  83)		if (::hx::IsNotNull( cached )) {
HXLINE(  84)			::gge::framework::flixel::util::FlxGradient_obj::cache->remove(key);
HXLINE(  85)			::gge::framework::flixel::util::FlxGradient_obj::cacheOrder->remove(key);
HXLINE(  86)			::gge::framework::flixel::util::FlxGradient_obj::releaseCachedGraphic(cached);
            		}
HXLINE(  89)		::gge::framework::flixel::util::FlxGradient_obj::cacheMisses++;
HXLINE(  90)		 ::gge::engine::graphic::BitmapData bitmap = ::gge::framework::flixel::util::FlxGradient_obj::generateGradientBitmap(width,height,colors,safeChunk,safeRotation);
HXLINE(  91)		if (::hx::IsNull( bitmap )) {
HXLINE(  91)			return null();
            		}
HXLINE(  93)		 ::gge::framework::flixel::graphic::FlxGraphic graphic = ::gge::framework::flixel::graphic::FlxGraphic_obj::fromBitmapData(bitmap,false,(HX_("gradient:",4a,78,13,cd) + key),true,null());
HXLINE(  94)		if (::hx::IsNull( graphic )) {
HXLINE(  95)			bitmap->destroy();
HXLINE(  96)			return null();
            		}
HXLINE(  98)		::gge::framework::flixel::util::FlxGradient_obj::cache->set(key,graphic);
HXLINE(  99)		::gge::framework::flixel::util::FlxGradient_obj::cacheOrder->push(key);
HXLINE( 100)		::gge::framework::flixel::util::FlxGradient_obj::evictOldest();
HXLINE( 101)		return graphic;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC6(FlxGradient_obj,acquireGraphic,return )

void FlxGradient_obj::touchCacheKey(::String key){
            	HX_STACKFRAME(&_hx_pos_a5a15594f77b5abf_104_touchCacheKey)
HXLINE( 105)		int index = ::gge::framework::flixel::util::FlxGradient_obj::cacheOrder->indexOf(key,null());
HXLINE( 106)		bool _hx_tmp;
HXDLIN( 106)		if ((index >= 0)) {
HXLINE( 106)			_hx_tmp = (index != (::gge::framework::flixel::util::FlxGradient_obj::cacheOrder->length - 1));
            		}
            		else {
HXLINE( 106)			_hx_tmp = false;
            		}
HXDLIN( 106)		if (_hx_tmp) {
HXLINE( 107)			::gge::framework::flixel::util::FlxGradient_obj::cacheOrder->removeRange(index,1);
HXLINE( 108)			::gge::framework::flixel::util::FlxGradient_obj::cacheOrder->push(key);
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxGradient_obj,touchCacheKey,(void))

void FlxGradient_obj::evictOldest(){
            	HX_STACKFRAME(&_hx_pos_a5a15594f77b5abf_113_evictOldest)
HXDLIN( 113)		while((::gge::framework::flixel::util::FlxGradient_obj::cacheOrder->length > 64)){
HXLINE( 114)			::String victim = ( (::String)(::gge::framework::flixel::util::FlxGradient_obj::cacheOrder->shift()) );
HXLINE( 115)			if (::hx::IsNull( victim )) {
HXLINE( 115)				continue;
            			}
HXLINE( 116)			 ::gge::framework::flixel::graphic::FlxGraphic graphic = ( ( ::gge::framework::flixel::graphic::FlxGraphic)(::gge::framework::flixel::util::FlxGradient_obj::cache->get(victim)) );
HXLINE( 117)			::gge::framework::flixel::util::FlxGradient_obj::cache->remove(victim);
HXLINE( 118)			::gge::framework::flixel::util::FlxGradient_obj::cacheEvictions++;
HXLINE( 119)			if (::hx::IsNotNull( graphic )) {
HXLINE( 119)				::gge::framework::flixel::util::FlxGradient_obj::releaseCachedGraphic(graphic);
            			}
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(FlxGradient_obj,evictOldest,(void))

void FlxGradient_obj::releaseCachedGraphic( ::gge::framework::flixel::graphic::FlxGraphic graphic){
            	HX_STACKFRAME(&_hx_pos_a5a15594f77b5abf_123_releaseCachedGraphic)
HXLINE( 124)		bool _hx_tmp;
HXDLIN( 124)		if (::hx::IsNotNull( graphic )) {
HXLINE( 124)			_hx_tmp = ::hx::IsNull( graphic->bitmap );
            		}
            		else {
HXLINE( 124)			_hx_tmp = true;
            		}
HXDLIN( 124)		if (_hx_tmp) {
HXLINE( 124)			return;
            		}
HXLINE( 126)		graphic->persist = false;
HXLINE( 127)		graphic->destroyOnNoUse = true;
HXLINE( 128)		if ((graphic->useCount <= 0)) {
HXLINE( 128)			graphic->destroy();
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxGradient_obj,releaseCachedGraphic,(void))

bool FlxGradient_obj::isValidRequest(int width,int height,::Array< int > colors){
            	HX_STACKFRAME(&_hx_pos_a5a15594f77b5abf_132_isValidRequest)
HXDLIN( 132)		bool _hx_tmp;
HXDLIN( 132)		bool _hx_tmp1;
HXDLIN( 132)		if ((width > 0)) {
HXDLIN( 132)			_hx_tmp1 = (height > 0);
            		}
            		else {
HXDLIN( 132)			_hx_tmp1 = false;
            		}
HXDLIN( 132)		if (_hx_tmp1) {
HXDLIN( 132)			_hx_tmp = ::hx::IsNotNull( colors );
            		}
            		else {
HXDLIN( 132)			_hx_tmp = false;
            		}
HXDLIN( 132)		if (_hx_tmp) {
HXDLIN( 132)			return (colors->length > 0);
            		}
            		else {
HXDLIN( 132)			return false;
            		}
HXDLIN( 132)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(FlxGradient_obj,isValidRequest,return )

::String FlxGradient_obj::buildKey(int width,int height,::Array< int > colors,int chunkSize,int rotation,bool smooth){
            	HX_GC_STACKFRAME(&_hx_pos_a5a15594f77b5abf_136_buildKey)
HXLINE( 137)		 ::StringBuf buffer =  ::StringBuf_obj::__alloc( HX_CTX );
HXLINE( 138)		{
HXLINE( 138)			if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 138)				buffer->flush();
            			}
HXDLIN( 138)			if (::hx::IsNull( buffer->b )) {
HXLINE( 138)				buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(width));
            			}
            			else {
HXLINE( 138)				::Array< ::String > buffer1 = buffer->b;
HXDLIN( 138)				buffer1->push(::Std_obj::string(width));
            			}
            		}
HXLINE( 139)		{
HXLINE( 139)			if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 139)				buffer->flush();
            			}
HXDLIN( 139)			if (::hx::IsNull( buffer->b )) {
HXLINE( 139)				buffer->b = ::Array_obj< ::String >::fromData( _hx_array_data_e5c751ef_12,1);
            			}
            			else {
HXLINE( 139)				buffer->b->push(HX_("x",78,00,00,00));
            			}
            		}
HXLINE( 140)		{
HXLINE( 140)			if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 140)				buffer->flush();
            			}
HXDLIN( 140)			if (::hx::IsNull( buffer->b )) {
HXLINE( 140)				buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(height));
            			}
            			else {
HXLINE( 140)				::Array< ::String > buffer2 = buffer->b;
HXDLIN( 140)				buffer2->push(::Std_obj::string(height));
            			}
            		}
HXLINE( 141)		{
HXLINE( 141)			if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 141)				buffer->flush();
            			}
HXDLIN( 141)			if (::hx::IsNull( buffer->b )) {
HXLINE( 141)				buffer->b = ::Array_obj< ::String >::fromData( _hx_array_data_e5c751ef_13,1);
            			}
            			else {
HXLINE( 141)				buffer->b->push(HX_("|c",67,6c,00,00));
            			}
            		}
HXLINE( 142)		{
HXLINE( 142)			if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 142)				buffer->flush();
            			}
HXDLIN( 142)			if (::hx::IsNull( buffer->b )) {
HXLINE( 142)				buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(chunkSize));
            			}
            			else {
HXLINE( 142)				::Array< ::String > buffer3 = buffer->b;
HXDLIN( 142)				buffer3->push(::Std_obj::string(chunkSize));
            			}
            		}
HXLINE( 143)		{
HXLINE( 143)			if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 143)				buffer->flush();
            			}
HXDLIN( 143)			if (::hx::IsNull( buffer->b )) {
HXLINE( 143)				buffer->b = ::Array_obj< ::String >::fromData( _hx_array_data_e5c751ef_14,1);
            			}
            			else {
HXLINE( 143)				buffer->b->push(HX_("|r",76,6c,00,00));
            			}
            		}
HXLINE( 144)		{
HXLINE( 144)			if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 144)				buffer->flush();
            			}
HXDLIN( 144)			if (::hx::IsNull( buffer->b )) {
HXLINE( 144)				buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(rotation));
            			}
            			else {
HXLINE( 144)				::Array< ::String > buffer4 = buffer->b;
HXDLIN( 144)				buffer4->push(::Std_obj::string(rotation));
            			}
            		}
HXLINE( 145)		{
HXLINE( 145)			if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 145)				buffer->flush();
            			}
HXDLIN( 145)			if (::hx::IsNull( buffer->b )) {
HXLINE( 145)				buffer->b = ::Array_obj< ::String >::fromData( _hx_array_data_e5c751ef_15,1);
            			}
            			else {
HXLINE( 145)				buffer->b->push(HX_("|s",77,6c,00,00));
            			}
            		}
HXLINE( 146)		{
HXLINE( 146)			::String x;
HXDLIN( 146)			if (smooth) {
HXLINE( 146)				x = HX_("1",31,00,00,00);
            			}
            			else {
HXLINE( 146)				x = HX_("0",30,00,00,00);
            			}
HXDLIN( 146)			if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 146)				buffer->flush();
            			}
HXDLIN( 146)			if (::hx::IsNull( buffer->b )) {
HXLINE( 146)				buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x));
            			}
            			else {
HXLINE( 146)				::Array< ::String > buffer5 = buffer->b;
HXDLIN( 146)				buffer5->push(::Std_obj::string(x));
            			}
            		}
HXLINE( 147)		{
HXLINE( 147)			if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 147)				buffer->flush();
            			}
HXDLIN( 147)			if (::hx::IsNull( buffer->b )) {
HXLINE( 147)				buffer->b = ::Array_obj< ::String >::fromData( _hx_array_data_e5c751ef_16,1);
            			}
            			else {
HXLINE( 147)				buffer->b->push(HX_("|",7c,00,00,00));
            			}
            		}
HXLINE( 148)		int index = 0;
HXLINE( 149)		while((index < colors->length)){
HXLINE( 150)			if ((index > 0)) {
HXLINE( 150)				if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 150)					buffer->flush();
            				}
HXDLIN( 150)				if (::hx::IsNull( buffer->b )) {
HXLINE( 150)					buffer->b = ::Array_obj< ::String >::fromData( _hx_array_data_e5c751ef_17,1);
            				}
            				else {
HXLINE( 150)					buffer->b->push(HX_(",",2c,00,00,00));
            				}
            			}
HXLINE( 151)			{
HXLINE( 151)				index = (index + 1);
HXDLIN( 151)				int x1 = colors->__get((index - 1));
HXDLIN( 151)				if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 151)					buffer->flush();
            				}
HXDLIN( 151)				if (::hx::IsNull( buffer->b )) {
HXLINE( 151)					buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x1));
            				}
            				else {
HXLINE( 151)					::Array< ::String > buffer6 = buffer->b;
HXDLIN( 151)					buffer6->push(::Std_obj::string(x1));
            				}
            			}
            		}
HXLINE( 153)		return buffer->toString();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC6(FlxGradient_obj,buildKey,return )

 ::gge::engine::graphic::BitmapData FlxGradient_obj::generateGradientBitmap(int width,int height,::Array< int > colors,int chunkSize,int rotation){
            	HX_STACKFRAME(&_hx_pos_a5a15594f77b5abf_157_generateGradientBitmap)
HXLINE( 158)		 ::gge::engine::graphic::BitmapData bitmap = ::gge::engine::graphic::BitmapData_obj::create(width,height,null());
HXLINE( 159)		int chunk;
HXDLIN( 159)		if ((chunkSize < 1)) {
HXLINE( 159)			chunk = 1;
            		}
            		else {
HXLINE( 159)			chunk = chunkSize;
            		}
HXLINE( 160)		bool vertical = (rotation != 0);
HXLINE( 161)		int size;
HXDLIN( 161)		if (vertical) {
HXLINE( 161)			size = height;
            		}
            		else {
HXLINE( 161)			size = width;
            		}
HXLINE( 162)		int steps = ::Std_obj::_hx_int(::Math_obj::max(( (Float)(1) ),( (Float)(::Math_obj::ceil((( (Float)(size) ) / ( (Float)(chunk) )))) )));
HXLINE( 164)		{
HXLINE( 164)			int _g = 0;
HXDLIN( 164)			while((_g < steps)){
HXLINE( 164)				_g = (_g + 1);
HXLINE( 165)				int offset = ((_g - 1) * chunk);
HXLINE( 166)				if ((offset >= size)) {
HXLINE( 166)					goto _hx_goto_18;
            				}
HXLINE( 168)				Float color;
HXDLIN( 168)				if ((steps == 1)) {
HXLINE( 168)					color = ( (Float)(0) );
            				}
            				else {
HXLINE( 168)					color = (( (Float)(offset) ) / ::Math_obj::max(( (Float)(1) ),( (Float)((size - 1)) )));
            				}
HXDLIN( 168)				int color1 = ::gge::framework::flixel::util::FlxGradient_obj::sample(colors,color);
HXLINE( 169)				int span = ::Std_obj::_hx_int(::Math_obj::min(( (Float)(chunk) ),( (Float)((size - offset)) )));
HXLINE( 170)				int _hx_tmp;
HXDLIN( 170)				if (vertical) {
HXLINE( 170)					_hx_tmp = 0;
            				}
            				else {
HXLINE( 170)					_hx_tmp = offset;
            				}
HXDLIN( 170)				int _hx_tmp1;
HXDLIN( 170)				if (vertical) {
HXLINE( 170)					_hx_tmp1 = offset;
            				}
            				else {
HXLINE( 170)					_hx_tmp1 = 0;
            				}
HXLINE( 171)				int _hx_tmp2;
HXDLIN( 171)				if (vertical) {
HXLINE( 171)					_hx_tmp2 = width;
            				}
            				else {
HXLINE( 171)					_hx_tmp2 = span;
            				}
HXDLIN( 171)				int _hx_tmp3;
HXDLIN( 171)				if (vertical) {
HXLINE( 171)					_hx_tmp3 = span;
            				}
            				else {
HXLINE( 171)					_hx_tmp3 = height;
            				}
HXLINE( 170)				bitmap->fillRect(_hx_tmp,_hx_tmp1,_hx_tmp2,_hx_tmp3,(color1 & 255),(::hx::UShr(color1,8) & 255),(::hx::UShr(color1,16) & 255),(::hx::UShr(color1,24) & 255));
            			}
            			_hx_goto_18:;
            		}
HXLINE( 175)		return bitmap;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC5(FlxGradient_obj,generateGradientBitmap,return )

int FlxGradient_obj::sample(::Array< int > colors,Float position){
            	HX_STACKFRAME(&_hx_pos_a5a15594f77b5abf_179_sample)
HXLINE( 180)		if ((colors->length == 1)) {
HXLINE( 180)			return colors->__get(0);
            		}
HXLINE( 182)		Float scaled = (::Math_obj::min(( (Float)(1) ),::Math_obj::max(( (Float)(0) ),position)) * ( (Float)((colors->length - 1)) ));
HXLINE( 183)		int index = (colors->length - 2);
HXDLIN( 183)		int index1 = ::Std_obj::_hx_int(::Math_obj::min(( (Float)(index) ),( (Float)(::Std_obj::_hx_int(scaled)) )));
HXLINE( 185)		return ::gge::framework::flixel::util::FlxGradient_obj::lerpColor(colors->__get(index1),colors->__get((index1 + 1)),(scaled - ( (Float)(index1) )));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxGradient_obj,sample,return )

int FlxGradient_obj::lerpColor(int from,int to,Float t){
            	HX_STACKFRAME(&_hx_pos_a5a15594f77b5abf_188_lerpColor)
HXLINE( 189)		int from1 = (::hx::UShr(from,24) & 255);
HXLINE( 190)		int from2 = ((from >> 16) & 255);
HXLINE( 191)		int from3 = ((from >> 8) & 255);
HXLINE( 192)		int from4 = (from & 255);
HXLINE( 193)		return ((((::Math_obj::round((from1 + (( (Float)(((::hx::UShr(to,24) & 255) - from1)) ) * t))) << 24) | (::Math_obj::round((from2 + (( (Float)((((to >> 16) & 255) - from2)) ) * t))) << 16)) | (::Math_obj::round((from3 + (( (Float)((((to >> 8) & 255) - from3)) ) * t))) << 8)) | ::Math_obj::round((from4 + (( (Float)(((to & 255) - from4)) ) * t))));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(FlxGradient_obj,lerpColor,return )


FlxGradient_obj::FlxGradient_obj()
{
}

bool FlxGradient_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"cache") ) { outValue = ( cache ); return true; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"sample") ) { outValue = sample_dyn(); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"buildKey") ) { outValue = buildKey_dyn(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"cacheHits") ) { outValue = ( cacheHits ); return true; }
		if (HX_FIELD_EQ(inName,"lerpColor") ) { outValue = lerpColor_dyn(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"cacheOrder") ) { outValue = ( cacheOrder ); return true; }
		if (HX_FIELD_EQ(inName,"clearCache") ) { outValue = clearCache_dyn(); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"cacheMisses") ) { outValue = ( cacheMisses ); return true; }
		if (HX_FIELD_EQ(inName,"evictOldest") ) { outValue = evictOldest_dyn(); return true; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"touchCacheKey") ) { outValue = touchCacheKey_dyn(); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"cacheEvictions") ) { outValue = ( cacheEvictions ); return true; }
		if (HX_FIELD_EQ(inName,"acquireGraphic") ) { outValue = acquireGraphic_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"isValidRequest") ) { outValue = isValidRequest_dyn(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"resetCacheStats") ) { outValue = resetCacheStats_dyn(); return true; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"releaseCachedGraphic") ) { outValue = releaseCachedGraphic_dyn(); return true; }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"generateGradientBitmap") ) { outValue = generateGradientBitmap_dyn(); return true; }
		break;
	case 23:
		if (HX_FIELD_EQ(inName,"createGradientFlxSprite") ) { outValue = createGradientFlxSprite_dyn(); return true; }
	}
	return false;
}

bool FlxGradient_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"cache") ) { cache=ioValue.Cast<  ::haxe::ds::StringMap >(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"cacheHits") ) { cacheHits=ioValue.Cast< int >(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"cacheOrder") ) { cacheOrder=ioValue.Cast< ::Array< ::String > >(); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"cacheMisses") ) { cacheMisses=ioValue.Cast< int >(); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"cacheEvictions") ) { cacheEvictions=ioValue.Cast< int >(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *FlxGradient_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo FlxGradient_obj_sStaticStorageInfo[] = {
	{::hx::fsInt,(void *) &FlxGradient_obj::cacheHits,HX_("cacheHits",22,52,c3,40)},
	{::hx::fsInt,(void *) &FlxGradient_obj::cacheMisses,HX_("cacheMisses",4c,8e,f5,74)},
	{::hx::fsInt,(void *) &FlxGradient_obj::cacheEvictions,HX_("cacheEvictions",12,af,e6,47)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(void *) &FlxGradient_obj::cache,HX_("cache",42,9a,14,41)},
	{::hx::fsObject /* ::Array< ::String > */ ,(void *) &FlxGradient_obj::cacheOrder,HX_("cacheOrder",ec,56,d9,77)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static void FlxGradient_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(FlxGradient_obj::cacheHits,"cacheHits");
	HX_MARK_MEMBER_NAME(FlxGradient_obj::cacheMisses,"cacheMisses");
	HX_MARK_MEMBER_NAME(FlxGradient_obj::cacheEvictions,"cacheEvictions");
	HX_MARK_MEMBER_NAME(FlxGradient_obj::cache,"cache");
	HX_MARK_MEMBER_NAME(FlxGradient_obj::cacheOrder,"cacheOrder");
};

#ifdef HXCPP_VISIT_ALLOCS
static void FlxGradient_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(FlxGradient_obj::cacheHits,"cacheHits");
	HX_VISIT_MEMBER_NAME(FlxGradient_obj::cacheMisses,"cacheMisses");
	HX_VISIT_MEMBER_NAME(FlxGradient_obj::cacheEvictions,"cacheEvictions");
	HX_VISIT_MEMBER_NAME(FlxGradient_obj::cache,"cache");
	HX_VISIT_MEMBER_NAME(FlxGradient_obj::cacheOrder,"cacheOrder");
};

#endif

::hx::Class FlxGradient_obj::__mClass;

static ::String FlxGradient_obj_sStaticFields[] = {
	HX_("cacheHits",22,52,c3,40),
	HX_("cacheMisses",4c,8e,f5,74),
	HX_("cacheEvictions",12,af,e6,47),
	HX_("cache",42,9a,14,41),
	HX_("cacheOrder",ec,56,d9,77),
	HX_("createGradientFlxSprite",6b,9b,09,c6),
	HX_("clearCache",75,d9,1e,16),
	HX_("resetCacheStats",2c,23,ab,8e),
	HX_("acquireGraphic",72,fd,8e,48),
	HX_("touchCacheKey",5c,27,92,85),
	HX_("evictOldest",68,1a,32,fd),
	HX_("releaseCachedGraphic",9f,3c,78,29),
	HX_("isValidRequest",bd,48,1e,27),
	HX_("buildKey",11,17,b1,53),
	HX_("generateGradientBitmap",14,18,88,e0),
	HX_("sample",2a,60,4a,1d),
	HX_("lerpColor",6c,7f,d0,b8),
	::String(null())
};

void FlxGradient_obj::__register()
{
	FlxGradient_obj _hx_dummy;
	FlxGradient_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.util.FlxGradient",ef,51,c7,e5);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxGradient_obj::__GetStatic;
	__mClass->mSetStaticField = &FlxGradient_obj::__SetStatic;
	__mClass->mMarkFunc = FlxGradient_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxGradient_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< FlxGradient_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = FlxGradient_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxGradient_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxGradient_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void FlxGradient_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_a5a15594f77b5abf_21_boot)
HXDLIN(  21)		cacheHits = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_a5a15594f77b5abf_22_boot)
HXDLIN(  22)		cacheMisses = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_a5a15594f77b5abf_23_boot)
HXDLIN(  23)		cacheEvictions = 0;
            	}
{
            	HX_GC_STACKFRAME(&_hx_pos_a5a15594f77b5abf_26_boot)
HXDLIN(  26)		cache =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            	}
{
            	HX_STACKFRAME(&_hx_pos_a5a15594f77b5abf_27_boot)
HXDLIN(  27)		cacheOrder = ::Array_obj< ::String >::__new(0);
            	}
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util
