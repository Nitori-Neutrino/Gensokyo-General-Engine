// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_3afad07d617a4567
#define INCLUDED_3afad07d617a4567
#include "abi/graphic/ABIBitmapData.h"
#endif
#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_StringTools
#include <StringTools.h>
#endif
#ifndef INCLUDED_Sys
#include <Sys.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_BitmapData
#include <gge/engine/graphic/BitmapData.h>
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_engine_path_Path
#include <gge/engine/path/Path.h>
#endif
#ifndef INCLUDED_gge_framework_backend_Path
#include <gge/framework/backend/Path.h>
#endif
#ifndef INCLUDED_gge_framework_backend__Path_BitmapCacheNode
#include <gge/framework/backend/_Path/BitmapCacheNode.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_FlxGraphic
#include <gge/framework/flixel/graphic/FlxGraphic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_sound_FlxSound
#include <gge/framework/flixel/sound/FlxSound.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_sound_SoundClipEntry
#include <gge/framework/flixel/sound/SoundClipEntry.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_Resource
#include <haxe/Resource.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif
#ifndef INCLUDED_haxe_io_Bytes
#include <haxe/io/Bytes.h>
#endif
#ifndef INCLUDED_sys_FileSystem
#include <sys/FileSystem.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_c18a1fd8c053438c_35_getProgramDirectory,"gge.framework.backend.Path","getProgramDirectory",0x474247e9,"gge.framework.backend.Path.getProgramDirectory","gge/framework/backend/Path.hx",35,0x4c36f383)
HX_LOCAL_STACK_FRAME(_hx_pos_c18a1fd8c053438c_46_getProgramPath,"gge.framework.backend.Path","getProgramPath",0xdecc81a9,"gge.framework.backend.Path.getProgramPath","gge/framework/backend/Path.hx",46,0x4c36f383)
HX_LOCAL_STACK_FRAME(_hx_pos_c18a1fd8c053438c_60_resolve,"gge.framework.backend.Path","resolve",0x35a623d6,"gge.framework.backend.Path.resolve","gge/framework/backend/Path.hx",60,0x4c36f383)
HX_LOCAL_STACK_FRAME(_hx_pos_c18a1fd8c053438c_93_exists,"gge.framework.backend.Path","exists",0x83f51832,"gge.framework.backend.Path.exists","gge/framework/backend/Path.hx",93,0x4c36f383)
HX_LOCAL_STACK_FRAME(_hx_pos_c18a1fd8c053438c_119_cacheKeyOf,"gge.framework.backend.Path","cacheKeyOf",0x3146f84a,"gge.framework.backend.Path.cacheKeyOf","gge/framework/backend/Path.hx",119,0x4c36f383)
HX_LOCAL_STACK_FRAME(_hx_pos_c18a1fd8c053438c_123_pushHead,"gge.framework.backend.Path","pushHead",0xc30517f0,"gge.framework.backend.Path.pushHead","gge/framework/backend/Path.hx",123,0x4c36f383)
HX_LOCAL_STACK_FRAME(_hx_pos_c18a1fd8c053438c_130_unlinkNode,"gge.framework.backend.Path","unlinkNode",0x8fee97cb,"gge.framework.backend.Path.unlinkNode","gge/framework/backend/Path.hx",130,0x4c36f383)
HX_LOCAL_STACK_FRAME(_hx_pos_c18a1fd8c053438c_138_touchCacheEntry,"gge.framework.backend.Path","touchCacheEntry",0xa8f7ca59,"gge.framework.backend.Path.touchCacheEntry","gge/framework/backend/Path.hx",138,0x4c36f383)
HX_LOCAL_STACK_FRAME(_hx_pos_c18a1fd8c053438c_146_removeCacheEntry,"gge.framework.backend.Path","removeCacheEntry",0x11717e0a,"gge.framework.backend.Path.removeCacheEntry","gge/framework/backend/Path.hx",146,0x4c36f383)
HX_LOCAL_STACK_FRAME(_hx_pos_c18a1fd8c053438c_172_trimCache,"gge.framework.backend.Path","trimCache",0xfdec196a,"gge.framework.backend.Path.trimCache","gge/framework/backend/Path.hx",172,0x4c36f383)
HX_LOCAL_STACK_FRAME(_hx_pos_c18a1fd8c053438c_178_storeCacheEntry,"gge.framework.backend.Path","storeCacheEntry",0x967804fb,"gge.framework.backend.Path.storeCacheEntry","gge/framework/backend/Path.hx",178,0x4c36f383)
HX_LOCAL_STACK_FRAME(_hx_pos_c18a1fd8c053438c_205_getCacheEntry,"gge.framework.backend.Path","getCacheEntry",0x3081d770,"gge.framework.backend.Path.getCacheEntry","gge/framework/backend/Path.hx",205,0x4c36f383)
HX_LOCAL_STACK_FRAME(_hx_pos_c18a1fd8c053438c_224_loadBitmap,"gge.framework.backend.Path","loadBitmap",0xb5c71c0b,"gge.framework.backend.Path.loadBitmap","gge/framework/backend/Path.hx",224,0x4c36f383)
HX_LOCAL_STACK_FRAME(_hx_pos_c18a1fd8c053438c_262_loadSound,"gge.framework.backend.Path","loadSound",0x149f7833,"gge.framework.backend.Path.loadSound","gge/framework/backend/Path.hx",262,0x4c36f383)
HX_LOCAL_STACK_FRAME(_hx_pos_c18a1fd8c053438c_312_cacheBitmap,"gge.framework.backend.Path","cacheBitmap",0x9dff09bb,"gge.framework.backend.Path.cacheBitmap","gge/framework/backend/Path.hx",312,0x4c36f383)
HX_LOCAL_STACK_FRAME(_hx_pos_c18a1fd8c053438c_19_boot,"gge.framework.backend.Path","boot",0x12381d08,"gge.framework.backend.Path.boot","gge/framework/backend/Path.hx",19,0x4c36f383)
HX_LOCAL_STACK_FRAME(_hx_pos_c18a1fd8c053438c_21_boot,"gge.framework.backend.Path","boot",0x12381d08,"gge.framework.backend.Path.boot","gge/framework/backend/Path.hx",21,0x4c36f383)
HX_LOCAL_STACK_FRAME(_hx_pos_c18a1fd8c053438c_23_boot,"gge.framework.backend.Path","boot",0x12381d08,"gge.framework.backend.Path.boot","gge/framework/backend/Path.hx",23,0x4c36f383)
HX_LOCAL_STACK_FRAME(_hx_pos_c18a1fd8c053438c_24_boot,"gge.framework.backend.Path","boot",0x12381d08,"gge.framework.backend.Path.boot","gge/framework/backend/Path.hx",24,0x4c36f383)
HX_LOCAL_STACK_FRAME(_hx_pos_c18a1fd8c053438c_26_boot,"gge.framework.backend.Path","boot",0x12381d08,"gge.framework.backend.Path.boot","gge/framework/backend/Path.hx",26,0x4c36f383)
HX_LOCAL_STACK_FRAME(_hx_pos_c18a1fd8c053438c_27_boot,"gge.framework.backend.Path","boot",0x12381d08,"gge.framework.backend.Path.boot","gge/framework/backend/Path.hx",27,0x4c36f383)
HX_LOCAL_STACK_FRAME(_hx_pos_c18a1fd8c053438c_28_boot,"gge.framework.backend.Path","boot",0x12381d08,"gge.framework.backend.Path.boot","gge/framework/backend/Path.hx",28,0x4c36f383)
HX_LOCAL_STACK_FRAME(_hx_pos_c18a1fd8c053438c_29_boot,"gge.framework.backend.Path","boot",0x12381d08,"gge.framework.backend.Path.boot","gge/framework/backend/Path.hx",29,0x4c36f383)
HX_LOCAL_STACK_FRAME(_hx_pos_c18a1fd8c053438c_30_boot,"gge.framework.backend.Path","boot",0x12381d08,"gge.framework.backend.Path.boot","gge/framework/backend/Path.hx",30,0x4c36f383)
HX_LOCAL_STACK_FRAME(_hx_pos_c18a1fd8c053438c_33_boot,"gge.framework.backend.Path","boot",0x12381d08,"gge.framework.backend.Path.boot","gge/framework/backend/Path.hx",33,0x4c36f383)
namespace gge{
namespace framework{
namespace backend{

void Path_obj::__construct() { }

Dynamic Path_obj::__CreateEmpty() { return new Path_obj; }

void *Path_obj::_hx_vtable = 0;

Dynamic Path_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Path_obj > _hx_result = new Path_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Path_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x7f819bd0;
}

int Path_obj::CACHE_MAX_BYTES;

int Path_obj::CACHE_MAX_ENTRIES;

 ::haxe::ds::StringMap Path_obj::CACHED_OFFEN_USE_BITMAPDATA;

 ::haxe::ds::StringMap Path_obj::CACHE_ENTRY_BYTES;

 ::haxe::ds::StringMap Path_obj::CACHE_NODES;

 ::gge::framework::backend::_Path::BitmapCacheNode Path_obj::cacheHead;

 ::gge::framework::backend::_Path::BitmapCacheNode Path_obj::cacheTail;

int Path_obj::cacheEntries;

int Path_obj::cacheBytes;

::String Path_obj::programDirectory;

::String Path_obj::getProgramDirectory(){
            	HX_STACKFRAME(&_hx_pos_c18a1fd8c053438c_35_getProgramDirectory)
HXLINE(  36)		if (::hx::IsNull( ::gge::framework::backend::Path_obj::programDirectory )) {
HXLINE(  37)			::String programPath = ::Sys_obj::programPath();
HXLINE(  38)			::String _hx_tmp;
HXDLIN(  38)			bool _hx_tmp1;
HXDLIN(  38)			if (::hx::IsNotNull( programPath )) {
HXLINE(  38)				_hx_tmp1 = (programPath.length == 0);
            			}
            			else {
HXLINE(  38)				_hx_tmp1 = true;
            			}
HXDLIN(  38)			if (_hx_tmp1) {
HXLINE(  38)				_hx_tmp = HX_("",00,00,00,00);
            			}
            			else {
HXLINE(  38)				_hx_tmp = ::gge::engine::path::Path_obj::directory(programPath);
            			}
HXDLIN(  38)			::gge::framework::backend::Path_obj::programDirectory = _hx_tmp;
            		}
HXLINE(  42)		return ::gge::framework::backend::Path_obj::programDirectory;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Path_obj,getProgramDirectory,return )

::String Path_obj::getProgramPath(::String key){
            	HX_STACKFRAME(&_hx_pos_c18a1fd8c053438c_46_getProgramPath)
HXLINE(  47)		::String directory = ::gge::framework::backend::Path_obj::getProgramDirectory();
HXLINE(  48)		bool _hx_tmp;
HXDLIN(  48)		bool _hx_tmp1;
HXDLIN(  48)		bool _hx_tmp2;
HXDLIN(  48)		if (::hx::IsNotNull( key )) {
HXLINE(  48)			_hx_tmp2 = (key.length == 0);
            		}
            		else {
HXLINE(  48)			_hx_tmp2 = true;
            		}
HXDLIN(  48)		if (!(_hx_tmp2)) {
HXLINE(  48)			_hx_tmp1 = (directory.length == 0);
            		}
            		else {
HXLINE(  48)			_hx_tmp1 = true;
            		}
HXDLIN(  48)		if (!(_hx_tmp1)) {
HXLINE(  48)			_hx_tmp = ::gge::engine::path::Path_obj::isAbsolute(key);
            		}
            		else {
HXLINE(  48)			_hx_tmp = true;
            		}
HXDLIN(  48)		if (_hx_tmp) {
HXLINE(  48)			return key;
            		}
HXLINE(  50)		::String joined = ::gge::engine::path::Path_obj::normalize(::gge::engine::path::Path_obj::join(::Array_obj< ::String >::__new(2)->init(0,directory)->init(1,key)));
HXLINE(  51)		bool _hx_tmp3;
HXDLIN(  51)		if (::gge::engine::path::Path_obj::hasTrailingSeparator(key)) {
HXLINE(  51)			_hx_tmp3 = !(::gge::engine::path::Path_obj::hasTrailingSeparator(joined));
            		}
            		else {
HXLINE(  51)			_hx_tmp3 = false;
            		}
HXDLIN(  51)		if (_hx_tmp3) {
HXLINE(  51)			return (joined + HX_("/",2f,00,00,00));
            		}
            		else {
HXLINE(  51)			return joined;
            		}
HXDLIN(  51)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Path_obj,getProgramPath,return )

::String Path_obj::resolve(::String key){
            	HX_STACKFRAME(&_hx_pos_c18a1fd8c053438c_60_resolve)
HXLINE(  61)		bool _hx_tmp;
HXDLIN(  61)		if (::hx::IsNotNull( key )) {
HXLINE(  61)			_hx_tmp = (key.length == 0);
            		}
            		else {
HXLINE(  61)			_hx_tmp = true;
            		}
HXDLIN(  61)		if (_hx_tmp) {
HXLINE(  61)			return key;
            		}
HXLINE(  63)		::String normalized = ::gge::engine::path::Path_obj::normalize(key);
HXLINE(  64)		if (::sys::FileSystem_obj::exists(normalized)) {
HXLINE(  64)			return normalized;
            		}
HXLINE(  66)		::String withoutDotSlash;
HXDLIN(  66)		if (::StringTools_obj::startsWith(normalized,HX_("./",41,28,00,00))) {
HXLINE(  66)			withoutDotSlash = normalized.substr(2,null());
            		}
            		else {
HXLINE(  68)			if (::StringTools_obj::startsWith(normalized,HX_(".\\",6e,28,00,00))) {
HXLINE(  66)				withoutDotSlash = normalized.substr(2,null());
            			}
            			else {
HXLINE(  66)				withoutDotSlash = normalized;
            			}
            		}
HXLINE(  73)		::Array< ::String > candidates = ::Array_obj< ::String >::__new(0);
HXLINE(  74)		if ((withoutDotSlash != normalized)) {
HXLINE(  74)			candidates->push(withoutDotSlash);
            		}
HXLINE(  75)		::String programNormalized = ::gge::framework::backend::Path_obj::getProgramPath(normalized);
HXLINE(  76)		if ((programNormalized != normalized)) {
HXLINE(  76)			candidates->push(programNormalized);
            		}
HXLINE(  77)		::String programWithout = ::gge::framework::backend::Path_obj::getProgramPath(withoutDotSlash);
HXLINE(  78)		bool _hx_tmp1;
HXDLIN(  78)		bool _hx_tmp2;
HXDLIN(  78)		if ((programWithout != programNormalized)) {
HXLINE(  78)			_hx_tmp2 = (programWithout != withoutDotSlash);
            		}
            		else {
HXLINE(  78)			_hx_tmp2 = false;
            		}
HXDLIN(  78)		if (_hx_tmp2) {
HXLINE(  78)			_hx_tmp1 = (programWithout != normalized);
            		}
            		else {
HXLINE(  78)			_hx_tmp1 = false;
            		}
HXDLIN(  78)		if (_hx_tmp1) {
HXLINE(  79)			candidates->push(programWithout);
            		}
HXLINE(  81)		::String programRaw = ::gge::framework::backend::Path_obj::getProgramPath(key);
HXLINE(  82)		bool _hx_tmp3;
HXDLIN(  82)		if ((programRaw != programWithout)) {
HXLINE(  82)			_hx_tmp3 = (programRaw != programNormalized);
            		}
            		else {
HXLINE(  82)			_hx_tmp3 = false;
            		}
HXDLIN(  82)		if (_hx_tmp3) {
HXLINE(  82)			candidates->push(programRaw);
            		}
HXLINE(  84)		{
HXLINE(  84)			int _g = 0;
HXDLIN(  84)			while((_g < candidates->length)){
HXLINE(  84)				::String candidate = candidates->__get(_g);
HXDLIN(  84)				_g = (_g + 1);
HXLINE(  85)				bool _hx_tmp4;
HXDLIN(  85)				bool _hx_tmp5;
HXDLIN(  85)				if (::hx::IsNotNull( candidate )) {
HXLINE(  85)					_hx_tmp5 = (candidate.length > 0);
            				}
            				else {
HXLINE(  85)					_hx_tmp5 = false;
            				}
HXDLIN(  85)				if (_hx_tmp5) {
HXLINE(  85)					_hx_tmp4 = ::sys::FileSystem_obj::exists(candidate);
            				}
            				else {
HXLINE(  85)					_hx_tmp4 = false;
            				}
HXDLIN(  85)				if (_hx_tmp4) {
HXLINE(  86)					return ::gge::engine::path::Path_obj::normalize(candidate);
            				}
            			}
            		}
HXLINE(  89)		return normalized;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Path_obj,resolve,return )

bool Path_obj::exists(::String key){
            	HX_STACKFRAME(&_hx_pos_c18a1fd8c053438c_93_exists)
HXLINE(  94)		bool _hx_tmp;
HXDLIN(  94)		if (::hx::IsNotNull( key )) {
HXLINE(  94)			_hx_tmp = (key.length == 0);
            		}
            		else {
HXLINE(  94)			_hx_tmp = true;
            		}
HXDLIN(  94)		if (_hx_tmp) {
HXLINE(  94)			return false;
            		}
HXLINE(  96)		::String normalized = ::gge::engine::path::Path_obj::normalize(key);
HXLINE(  97)		if (::sys::FileSystem_obj::exists(normalized)) {
HXLINE(  97)			return true;
            		}
HXLINE(  99)		::String withoutDotSlash;
HXDLIN(  99)		if (::StringTools_obj::startsWith(normalized,HX_("./",41,28,00,00))) {
HXLINE(  99)			withoutDotSlash = normalized.substr(2,null());
            		}
            		else {
HXLINE( 101)			if (::StringTools_obj::startsWith(normalized,HX_(".\\",6e,28,00,00))) {
HXLINE(  99)				withoutDotSlash = normalized.substr(2,null());
            			}
            			else {
HXLINE(  99)				withoutDotSlash = normalized;
            			}
            		}
HXLINE( 106)		::String candidates = ::gge::framework::backend::Path_obj::getProgramPath(normalized);
HXLINE( 107)		::String candidates1 = ::gge::framework::backend::Path_obj::getProgramPath(withoutDotSlash);
HXLINE( 105)		::Array< ::String > candidates2 = ::Array_obj< ::String >::__new(3)->init(0,candidates)->init(1,candidates1)->init(2,::gge::framework::backend::Path_obj::getProgramPath(key));
HXLINE( 111)		{
HXLINE( 111)			int _g = 0;
HXDLIN( 111)			while((_g < candidates2->length)){
HXLINE( 111)				::String candidate = candidates2->__get(_g);
HXDLIN( 111)				_g = (_g + 1);
HXLINE( 112)				bool _hx_tmp1;
HXDLIN( 112)				bool _hx_tmp2;
HXDLIN( 112)				if (::hx::IsNotNull( candidate )) {
HXLINE( 112)					_hx_tmp2 = (candidate.length > 0);
            				}
            				else {
HXLINE( 112)					_hx_tmp2 = false;
            				}
HXDLIN( 112)				if (_hx_tmp2) {
HXLINE( 112)					_hx_tmp1 = ::sys::FileSystem_obj::exists(candidate);
            				}
            				else {
HXLINE( 112)					_hx_tmp1 = false;
            				}
HXDLIN( 112)				if (_hx_tmp1) {
HXLINE( 112)					return true;
            				}
            			}
            		}
HXLINE( 114)		return false;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Path_obj,exists,return )

::String Path_obj::cacheKeyOf(::String key,bool isEmbed){
            	HX_STACKFRAME(&_hx_pos_c18a1fd8c053438c_119_cacheKeyOf)
HXDLIN( 119)		if (isEmbed) {
HXDLIN( 119)			return (HX_("embed:",41,90,cc,65) + key);
            		}
            		else {
HXDLIN( 119)			return (HX_("file:",3e,de,98,00) + ::gge::engine::path::Path_obj::normalize(key));
            		}
HXDLIN( 119)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Path_obj,cacheKeyOf,return )

void Path_obj::pushHead( ::gge::framework::backend::_Path::BitmapCacheNode node){
            	HX_STACKFRAME(&_hx_pos_c18a1fd8c053438c_123_pushHead)
HXLINE( 124)		node->prev = null();
HXLINE( 125)		node->next = ::gge::framework::backend::Path_obj::cacheHead;
HXLINE( 126)		if (::hx::IsNotNull( ::gge::framework::backend::Path_obj::cacheHead )) {
HXLINE( 126)			::gge::framework::backend::Path_obj::cacheHead->prev = node;
            		}
            		else {
HXLINE( 126)			::gge::framework::backend::Path_obj::cacheTail = node;
            		}
HXLINE( 127)		::gge::framework::backend::Path_obj::cacheHead = node;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Path_obj,pushHead,(void))

void Path_obj::unlinkNode( ::gge::framework::backend::_Path::BitmapCacheNode node){
            	HX_STACKFRAME(&_hx_pos_c18a1fd8c053438c_130_unlinkNode)
HXLINE( 131)		if (::hx::IsNotNull( node->prev )) {
HXLINE( 131)			node->prev->next = node->next;
            		}
            		else {
HXLINE( 131)			if (::hx::IsInstanceEq( ::gge::framework::backend::Path_obj::cacheHead,node )) {
HXLINE( 131)				::gge::framework::backend::Path_obj::cacheHead = node->next;
            			}
            		}
HXLINE( 132)		if (::hx::IsNotNull( node->next )) {
HXLINE( 132)			node->next->prev = node->prev;
            		}
            		else {
HXLINE( 132)			if (::hx::IsInstanceEq( ::gge::framework::backend::Path_obj::cacheTail,node )) {
HXLINE( 132)				::gge::framework::backend::Path_obj::cacheTail = node->prev;
            			}
            		}
HXLINE( 133)		node->prev = null();
HXLINE( 134)		node->next = null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Path_obj,unlinkNode,(void))

void Path_obj::touchCacheEntry(::String cacheKey){
            	HX_STACKFRAME(&_hx_pos_c18a1fd8c053438c_138_touchCacheEntry)
HXLINE( 139)		 ::gge::framework::backend::_Path::BitmapCacheNode node = ( ( ::gge::framework::backend::_Path::BitmapCacheNode)(::gge::framework::backend::Path_obj::CACHE_NODES->get(cacheKey)) );
HXLINE( 140)		bool _hx_tmp;
HXDLIN( 140)		if (::hx::IsNotNull( node )) {
HXLINE( 140)			_hx_tmp = ::hx::IsInstanceEq( ::gge::framework::backend::Path_obj::cacheHead,node );
            		}
            		else {
HXLINE( 140)			_hx_tmp = true;
            		}
HXDLIN( 140)		if (_hx_tmp) {
HXLINE( 140)			return;
            		}
HXLINE( 141)		::gge::framework::backend::Path_obj::unlinkNode(node);
HXLINE( 142)		::gge::framework::backend::Path_obj::pushHead(node);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Path_obj,touchCacheEntry,(void))

void Path_obj::removeCacheEntry(::String cacheKey){
            	HX_STACKFRAME(&_hx_pos_c18a1fd8c053438c_146_removeCacheEntry)
HXLINE( 147)		 ::gge::engine::graphic::BitmapData evicted = ( ( ::gge::engine::graphic::BitmapData)(::gge::framework::backend::Path_obj::CACHED_OFFEN_USE_BITMAPDATA->get(cacheKey)) );
HXLINE( 148)		::gge::framework::backend::Path_obj::CACHED_OFFEN_USE_BITMAPDATA->remove(cacheKey);
HXLINE( 150)		 ::Dynamic bytes = ::gge::framework::backend::Path_obj::CACHE_ENTRY_BYTES->get(cacheKey);
HXLINE( 151)		if (::hx::IsNotNull( bytes )) {
HXLINE( 152)			::gge::framework::backend::Path_obj::cacheBytes = (::gge::framework::backend::Path_obj::cacheBytes - ( (int)(bytes) ));
HXLINE( 153)			::gge::framework::backend::Path_obj::CACHE_ENTRY_BYTES->remove(cacheKey);
            		}
HXLINE( 156)		 ::gge::framework::backend::_Path::BitmapCacheNode node = ( ( ::gge::framework::backend::_Path::BitmapCacheNode)(::gge::framework::backend::Path_obj::CACHE_NODES->get(cacheKey)) );
HXLINE( 157)		if (::hx::IsNotNull( node )) {
HXLINE( 158)			::gge::framework::backend::Path_obj::unlinkNode(node);
HXLINE( 159)			::gge::framework::backend::Path_obj::CACHE_NODES->remove(cacheKey);
HXLINE( 160)			if ((::gge::framework::backend::Path_obj::cacheEntries > 0)) {
HXLINE( 160)				::gge::framework::backend::Path_obj::cacheEntries--;
            			}
            		}
HXLINE( 163)		if (::hx::IsNotNull( evicted )) {
HXLINE( 166)			::gge::framework::flixel::graphic::FlxGraphic_obj::onPathEvicted(evicted);
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Path_obj,removeCacheEntry,(void))

void Path_obj::trimCache(){
            	HX_STACKFRAME(&_hx_pos_c18a1fd8c053438c_172_trimCache)
HXDLIN( 172)		while(true){
HXDLIN( 172)			bool _hx_tmp;
HXDLIN( 172)			if (::hx::IsNotNull( ::gge::framework::backend::Path_obj::cacheTail )) {
HXDLIN( 172)				if ((::gge::framework::backend::Path_obj::cacheBytes <= ::gge::framework::backend::Path_obj::CACHE_MAX_BYTES)) {
HXDLIN( 172)					_hx_tmp = (::gge::framework::backend::Path_obj::cacheEntries > ::gge::framework::backend::Path_obj::CACHE_MAX_ENTRIES);
            				}
            				else {
HXDLIN( 172)					_hx_tmp = true;
            				}
            			}
            			else {
HXDLIN( 172)				_hx_tmp = false;
            			}
HXDLIN( 172)			if (!(_hx_tmp)) {
HXDLIN( 172)				goto _hx_goto_11;
            			}
HXLINE( 173)			::gge::framework::backend::Path_obj::removeCacheEntry(::gge::framework::backend::Path_obj::cacheTail->key);
            		}
            		_hx_goto_11:;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(Path_obj,trimCache,(void))

void Path_obj::storeCacheEntry(::String cacheKey, ::gge::engine::graphic::BitmapData bitmap){
            	HX_GC_STACKFRAME(&_hx_pos_c18a1fd8c053438c_178_storeCacheEntry)
HXLINE( 179)		bool _hx_tmp;
HXDLIN( 179)		if (::hx::IsNotNull( bitmap )) {
HXLINE( 179)			_hx_tmp = !(bitmap->get_isValid());
            		}
            		else {
HXLINE( 179)			_hx_tmp = true;
            		}
HXDLIN( 179)		if (_hx_tmp) {
HXLINE( 179)			return;
            		}
HXLINE( 181)		 ::gge::engine::graphic::BitmapData existing = ( ( ::gge::engine::graphic::BitmapData)(::gge::framework::backend::Path_obj::CACHED_OFFEN_USE_BITMAPDATA->get(cacheKey)) );
HXLINE( 182)		if (::hx::IsInstanceEq( existing,bitmap )) {
HXLINE( 183)			bitmap->cacheManaged = true;
HXLINE( 184)			::gge::framework::backend::Path_obj::touchCacheEntry(cacheKey);
HXLINE( 185)			return;
            		}
HXLINE( 187)		if (::hx::IsNotNull( existing )) {
HXLINE( 187)			::gge::framework::backend::Path_obj::removeCacheEntry(cacheKey);
            		}
HXLINE( 189)		::cpp::UInt64 this1;
HXDLIN( 189)		if ((( (int)(bitmap->get_handle()) ) == 0)) {
HXLINE( 189)			this1 = ( (::cpp::UInt64)(0) );
            		}
            		else {
HXLINE( 189)			this1 = abiBitmapDataGetRowPitch(bitmap->get_handle());
            		}
HXDLIN( 189)		int bytes;
HXDLIN( 189)		if ((( (int)(bitmap->get_handle()) ) == 0)) {
HXLINE( 189)			bytes = 0;
            		}
            		else {
HXLINE( 189)			bytes = abiBitmapDataGetHeight(bitmap->get_handle());
            		}
HXDLIN( 189)		int bytes1 = (( (int)(this1) ) * bytes);
HXLINE( 190)		bool _hx_tmp1;
HXDLIN( 190)		if ((bytes1 > 0)) {
HXLINE( 190)			_hx_tmp1 = (bytes1 > ::gge::framework::backend::Path_obj::CACHE_MAX_BYTES);
            		}
            		else {
HXLINE( 190)			_hx_tmp1 = true;
            		}
HXDLIN( 190)		if (_hx_tmp1) {
HXLINE( 190)			return;
            		}
HXLINE( 192)		bitmap->cacheManaged = true;
HXLINE( 193)		::gge::framework::backend::Path_obj::CACHED_OFFEN_USE_BITMAPDATA->set(cacheKey,bitmap);
HXLINE( 194)		::gge::framework::backend::Path_obj::CACHE_ENTRY_BYTES->set(cacheKey,bytes1);
HXLINE( 195)		::gge::framework::backend::Path_obj::cacheBytes = (::gge::framework::backend::Path_obj::cacheBytes + bytes1);
HXLINE( 197)		 ::gge::framework::backend::_Path::BitmapCacheNode node =  ::gge::framework::backend::_Path::BitmapCacheNode_obj::__alloc( HX_CTX ,cacheKey);
HXLINE( 198)		::gge::framework::backend::Path_obj::CACHE_NODES->set(cacheKey,node);
HXLINE( 199)		::gge::framework::backend::Path_obj::pushHead(node);
HXLINE( 200)		::gge::framework::backend::Path_obj::cacheEntries++;
HXLINE( 201)		::gge::framework::backend::Path_obj::trimCache();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Path_obj,storeCacheEntry,(void))

 ::gge::engine::graphic::BitmapData Path_obj::getCacheEntry(::String cacheKey){
            	HX_STACKFRAME(&_hx_pos_c18a1fd8c053438c_205_getCacheEntry)
HXLINE( 206)		 ::gge::engine::graphic::BitmapData cached = ( ( ::gge::engine::graphic::BitmapData)(::gge::framework::backend::Path_obj::CACHED_OFFEN_USE_BITMAPDATA->get(cacheKey)) );
HXLINE( 207)		if (::hx::IsNull( cached )) {
HXLINE( 207)			return null();
            		}
HXLINE( 209)		if (!(cached->get_isValid())) {
HXLINE( 210)			::gge::framework::backend::Path_obj::removeCacheEntry(cacheKey);
HXLINE( 211)			return null();
            		}
HXLINE( 214)		::gge::framework::backend::Path_obj::touchCacheEntry(cacheKey);
HXLINE( 215)		return cached;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Path_obj,getCacheEntry,return )

 ::gge::engine::graphic::BitmapData Path_obj::loadBitmap(::String key,::hx::Null< bool >  __o_isEmbed){
            		bool isEmbed = __o_isEmbed.Default(false);
            	HX_STACKFRAME(&_hx_pos_c18a1fd8c053438c_224_loadBitmap)
HXLINE( 225)		bool _hx_tmp;
HXDLIN( 225)		if (::hx::IsNotNull( key )) {
HXLINE( 225)			_hx_tmp = (key.length == 0);
            		}
            		else {
HXLINE( 225)			_hx_tmp = true;
            		}
HXDLIN( 225)		if (_hx_tmp) {
HXLINE( 225)			return null();
            		}
HXLINE( 229)		 ::gge::engine::graphic::BitmapData ret = ::gge::framework::backend::Path_obj::getCacheEntry(::gge::framework::backend::Path_obj::cacheKeyOf(key,isEmbed));
HXLINE( 230)		if (::hx::IsNotNull( ret )) {
HXLINE( 230)			return ret;
            		}
HXLINE( 233)		if (isEmbed) {
HXLINE( 234)			 ::haxe::io::Bytes bytes = ::haxe::Resource_obj::getBytes(key);
HXLINE( 235)			if (::hx::IsNull( bytes )) {
HXLINE( 236)				::Sys_obj::println(((HX_W(u"Path::loadBitmap -> \u65e0\u6cd5\u52a0\u8f7d\u4f4d\u56fe\u6570\u636e\uff1a\"",1ebe,3f06) + key) + HX_W(u"\" (\u5728\u5185\u5d4c\u8d44\u6e90\u5217\u8868\u4e2d\u672a\u627e\u5230)",71dd,c96b)));
HXLINE( 237)				return null();
            			}
HXLINE( 240)			ret = ::gge::engine::graphic::BitmapData_obj::fromPngBytes(bytes);
HXLINE( 241)			if (::hx::IsNull( ret )) {
HXLINE( 242)				::Sys_obj::println(((HX_W(u"Path::loadBitmap -> \u65e0\u6cd5\u52a0\u8f7d\u4f4d\u56fe\u6570\u636e\uff1a\"",1ebe,3f06) + key) + HX_W(u"\" (\u5185\u5d4c\u56fe\u7247\u89e3\u7801\u5931\u8d25)",e6bf,c6f6)));
HXLINE( 243)				return null();
            			}
            		}
            		else {
HXLINE( 246)			::String resolved = ::gge::framework::backend::Path_obj::resolve(key);
HXLINE( 247)			ret = ::gge::engine::graphic::BitmapData_obj::fromPngFile(resolved);
HXLINE( 248)			if (::hx::IsNull( ret )) {
HXLINE( 249)				::String fallback = ::gge::framework::backend::Path_obj::getProgramPath(key);
HXLINE( 250)				if ((fallback != resolved)) {
HXLINE( 250)					ret = ::gge::engine::graphic::BitmapData_obj::fromPngFile(fallback);
            				}
HXLINE( 251)				if (::hx::IsNull( ret )) {
HXLINE( 252)					::Sys_obj::println(((((HX_W(u"Path::loadBitmap -> \u65e0\u6cd5\u52a0\u8f7d\u4f4d\u56fe\u6570\u636e\uff1a\"",1ebe,3f06) + key) + HX_W(u"\" (\u4e5f\u4e0d\u5728\u8def\u5f84\uff1a\"",8ff8,1557)) + fallback) + HX_("\")",c7,1d,00,00)));
HXLINE( 253)					return null();
            				}
            			}
            		}
HXLINE( 258)		::gge::framework::backend::Path_obj::cacheBitmap(key,isEmbed,ret);
HXLINE( 259)		return ret;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Path_obj,loadBitmap,return )

 ::gge::framework::flixel::sound::FlxSound Path_obj::loadSound(::String key,::hx::Null< bool >  __o_isEmbed){
            		bool isEmbed = __o_isEmbed.Default(false);
            	HX_GC_STACKFRAME(&_hx_pos_c18a1fd8c053438c_262_loadSound)
HXLINE( 263)		bool _hx_tmp;
HXDLIN( 263)		if (::hx::IsNotNull( key )) {
HXLINE( 263)			_hx_tmp = (key.length == 0);
            		}
            		else {
HXLINE( 263)			_hx_tmp = true;
            		}
HXDLIN( 263)		if (_hx_tmp) {
HXLINE( 263)			return null();
            		}
HXLINE( 266)		if (isEmbed) {
HXLINE( 267)			 ::haxe::io::Bytes bytes = ::haxe::Resource_obj::getBytes(key);
HXLINE( 268)			if (::hx::IsNull( bytes )) {
HXLINE( 269)				::Sys_obj::println(((HX_W(u"Path::loadSound -> \u65e0\u6cd5\u52a0\u8f7d\u58f0\u97f3\u6570\u636e\uff1a\"",1e9f,0da2) + key) + HX_W(u"\" (\u5728\u5185\u5d4c\u8d44\u6e90\u5217\u8868\u4e2d\u672a\u627e\u5230)",71dd,c96b)));
HXLINE( 270)				return null();
            			}
HXLINE( 273)			 ::gge::framework::flixel::sound::FlxSound embedded =  ::gge::framework::flixel::sound::FlxSound_obj::__alloc( HX_CTX );
HXLINE( 274)			embedded->loadEmbeddedBytes(bytes,null(),null(),null());
HXLINE( 275)			Float _hx_tmp1;
HXDLIN( 275)			bool _hx_tmp2;
HXDLIN( 275)			if (::hx::IsNotNull( embedded->_clipEntry )) {
HXLINE( 275)				_hx_tmp2 = !(::Math_obj::isFinite(embedded->_clipEntry->duration));
            			}
            			else {
HXLINE( 275)				_hx_tmp2 = true;
            			}
HXDLIN( 275)			if (_hx_tmp2) {
HXLINE( 275)				_hx_tmp1 = ( (Float)(0) );
            			}
            			else {
HXLINE( 275)				_hx_tmp1 = ::Math_obj::max(( (Float)(0) ),embedded->_clipEntry->duration);
            			}
HXDLIN( 275)			if ((_hx_tmp1 <= 0)) {
HXLINE( 276)				embedded->destroy();
HXLINE( 277)				::Sys_obj::println(((HX_W(u"Path::loadSound -> \u65e0\u6cd5\u52a0\u8f7d\u58f0\u97f3\u6570\u636e\uff1a\"",1e9f,0da2) + key) + HX_W(u"\" (\u5185\u5d4c\u97f3\u9891\u89e3\u7801\u5931\u8d25)",1b01,39f9)));
HXLINE( 278)				return null();
            			}
HXLINE( 280)			return embedded;
            		}
HXLINE( 283)		::String resolved = ::gge::framework::backend::Path_obj::resolve(key);
HXLINE( 284)		 ::gge::framework::flixel::sound::FlxSound ret =  ::gge::framework::flixel::sound::FlxSound_obj::__alloc( HX_CTX );
HXLINE( 285)		ret->loadEmbeddedString(resolved,null(),null(),null());
HXLINE( 286)		Float _hx_tmp3;
HXDLIN( 286)		bool _hx_tmp4;
HXDLIN( 286)		if (::hx::IsNotNull( ret->_clipEntry )) {
HXLINE( 286)			_hx_tmp4 = !(::Math_obj::isFinite(ret->_clipEntry->duration));
            		}
            		else {
HXLINE( 286)			_hx_tmp4 = true;
            		}
HXDLIN( 286)		if (_hx_tmp4) {
HXLINE( 286)			_hx_tmp3 = ( (Float)(0) );
            		}
            		else {
HXLINE( 286)			_hx_tmp3 = ::Math_obj::max(( (Float)(0) ),ret->_clipEntry->duration);
            		}
HXDLIN( 286)		if ((_hx_tmp3 <= 0)) {
HXLINE( 287)			::String fallback = ::gge::framework::backend::Path_obj::getProgramPath(key);
HXLINE( 288)			if ((fallback != resolved)) {
HXLINE( 289)				ret->destroy();
HXLINE( 290)				ret =  ::gge::framework::flixel::sound::FlxSound_obj::__alloc( HX_CTX );
HXLINE( 291)				ret->loadEmbeddedString(fallback,null(),null(),null());
            			}
            		}
HXLINE( 295)		Float _hx_tmp5;
HXDLIN( 295)		bool _hx_tmp6;
HXDLIN( 295)		if (::hx::IsNotNull( ret->_clipEntry )) {
HXLINE( 295)			_hx_tmp6 = !(::Math_obj::isFinite(ret->_clipEntry->duration));
            		}
            		else {
HXLINE( 295)			_hx_tmp6 = true;
            		}
HXDLIN( 295)		if (_hx_tmp6) {
HXLINE( 295)			_hx_tmp5 = ( (Float)(0) );
            		}
            		else {
HXLINE( 295)			_hx_tmp5 = ::Math_obj::max(( (Float)(0) ),ret->_clipEntry->duration);
            		}
HXDLIN( 295)		if ((_hx_tmp5 <= 0)) {
HXLINE( 296)			ret->destroy();
HXLINE( 297)			::Sys_obj::println(((((HX_W(u"Path::loadSound -> \u65e0\u6cd5\u52a0\u8f7d\u58f0\u97f3\u6570\u636e\uff1a\"",1e9f,0da2) + key) + HX_W(u"\" (\u4e5f\u4e0d\u5728\u8def\u5f84\uff1a\"",8ff8,1557)) + ::gge::framework::backend::Path_obj::getProgramPath(key)) + HX_("\")",c7,1d,00,00)));
HXLINE( 298)			return null();
            		}
HXLINE( 301)		return ret;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Path_obj,loadSound,return )

 ::gge::engine::graphic::BitmapData Path_obj::cacheBitmap(::String key,::hx::Null< bool >  __o_isEmbed, ::gge::engine::graphic::BitmapData bitmap){
            		bool isEmbed = __o_isEmbed.Default(false);
            	HX_STACKFRAME(&_hx_pos_c18a1fd8c053438c_312_cacheBitmap)
HXLINE( 313)		bool _hx_tmp;
HXDLIN( 313)		if (::hx::IsNotNull( key )) {
HXLINE( 313)			_hx_tmp = (key.length == 0);
            		}
            		else {
HXLINE( 313)			_hx_tmp = true;
            		}
HXDLIN( 313)		if (_hx_tmp) {
HXLINE( 313)			return null();
            		}
HXLINE( 315)		if (::hx::IsNotNull( bitmap )) {
HXLINE( 316)			if (!(bitmap->get_isValid())) {
HXLINE( 316)				return null();
            			}
HXLINE( 318)			::gge::framework::backend::Path_obj::storeCacheEntry(::gge::framework::backend::Path_obj::cacheKeyOf(key,isEmbed),bitmap);
HXLINE( 319)			return bitmap;
            		}
HXLINE( 322)		return ::gge::framework::backend::Path_obj::loadBitmap(key,isEmbed);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(Path_obj,cacheBitmap,return )


Path_obj::Path_obj()
{
}

bool Path_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"exists") ) { outValue = exists_dyn(); return true; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"resolve") ) { outValue = resolve_dyn(); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"pushHead") ) { outValue = pushHead_dyn(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"cacheHead") ) { outValue = ( cacheHead ); return true; }
		if (HX_FIELD_EQ(inName,"cacheTail") ) { outValue = ( cacheTail ); return true; }
		if (HX_FIELD_EQ(inName,"trimCache") ) { outValue = trimCache_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"loadSound") ) { outValue = loadSound_dyn(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"cacheBytes") ) { outValue = ( cacheBytes ); return true; }
		if (HX_FIELD_EQ(inName,"cacheKeyOf") ) { outValue = cacheKeyOf_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"unlinkNode") ) { outValue = unlinkNode_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"loadBitmap") ) { outValue = loadBitmap_dyn(); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"CACHE_NODES") ) { outValue = ( CACHE_NODES ); return true; }
		if (HX_FIELD_EQ(inName,"cacheBitmap") ) { outValue = cacheBitmap_dyn(); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"cacheEntries") ) { outValue = ( cacheEntries ); return true; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"getCacheEntry") ) { outValue = getCacheEntry_dyn(); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"getProgramPath") ) { outValue = getProgramPath_dyn(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"CACHE_MAX_BYTES") ) { outValue = ( CACHE_MAX_BYTES ); return true; }
		if (HX_FIELD_EQ(inName,"touchCacheEntry") ) { outValue = touchCacheEntry_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"storeCacheEntry") ) { outValue = storeCacheEntry_dyn(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"programDirectory") ) { outValue = ( programDirectory ); return true; }
		if (HX_FIELD_EQ(inName,"removeCacheEntry") ) { outValue = removeCacheEntry_dyn(); return true; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"CACHE_MAX_ENTRIES") ) { outValue = ( CACHE_MAX_ENTRIES ); return true; }
		if (HX_FIELD_EQ(inName,"CACHE_ENTRY_BYTES") ) { outValue = ( CACHE_ENTRY_BYTES ); return true; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"getProgramDirectory") ) { outValue = getProgramDirectory_dyn(); return true; }
		break;
	case 27:
		if (HX_FIELD_EQ(inName,"CACHED_OFFEN_USE_BITMAPDATA") ) { outValue = ( CACHED_OFFEN_USE_BITMAPDATA ); return true; }
	}
	return false;
}

bool Path_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"cacheHead") ) { cacheHead=ioValue.Cast<  ::gge::framework::backend::_Path::BitmapCacheNode >(); return true; }
		if (HX_FIELD_EQ(inName,"cacheTail") ) { cacheTail=ioValue.Cast<  ::gge::framework::backend::_Path::BitmapCacheNode >(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"cacheBytes") ) { cacheBytes=ioValue.Cast< int >(); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"CACHE_NODES") ) { CACHE_NODES=ioValue.Cast<  ::haxe::ds::StringMap >(); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"cacheEntries") ) { cacheEntries=ioValue.Cast< int >(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"CACHE_MAX_BYTES") ) { CACHE_MAX_BYTES=ioValue.Cast< int >(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"programDirectory") ) { programDirectory=ioValue.Cast< ::String >(); return true; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"CACHE_MAX_ENTRIES") ) { CACHE_MAX_ENTRIES=ioValue.Cast< int >(); return true; }
		if (HX_FIELD_EQ(inName,"CACHE_ENTRY_BYTES") ) { CACHE_ENTRY_BYTES=ioValue.Cast<  ::haxe::ds::StringMap >(); return true; }
		break;
	case 27:
		if (HX_FIELD_EQ(inName,"CACHED_OFFEN_USE_BITMAPDATA") ) { CACHED_OFFEN_USE_BITMAPDATA=ioValue.Cast<  ::haxe::ds::StringMap >(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *Path_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo Path_obj_sStaticStorageInfo[] = {
	{::hx::fsInt,(void *) &Path_obj::CACHE_MAX_BYTES,HX_("CACHE_MAX_BYTES",73,f5,e3,bd)},
	{::hx::fsInt,(void *) &Path_obj::CACHE_MAX_ENTRIES,HX_("CACHE_MAX_ENTRIES",58,50,46,16)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(void *) &Path_obj::CACHED_OFFEN_USE_BITMAPDATA,HX_("CACHED_OFFEN_USE_BITMAPDATA",d5,8e,18,22)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(void *) &Path_obj::CACHE_ENTRY_BYTES,HX_("CACHE_ENTRY_BYTES",81,6c,f6,52)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(void *) &Path_obj::CACHE_NODES,HX_("CACHE_NODES",f4,4e,5a,27)},
	{::hx::fsObject /*  ::gge::framework::backend::_Path::BitmapCacheNode */ ,(void *) &Path_obj::cacheHead,HX_("cacheHead",82,38,c0,40)},
	{::hx::fsObject /*  ::gge::framework::backend::_Path::BitmapCacheNode */ ,(void *) &Path_obj::cacheTail,HX_("cacheTail",f2,c5,ab,48)},
	{::hx::fsInt,(void *) &Path_obj::cacheEntries,HX_("cacheEntries",2e,67,c4,27)},
	{::hx::fsInt,(void *) &Path_obj::cacheBytes,HX_("cacheBytes",c9,6e,50,00)},
	{::hx::fsString,(void *) &Path_obj::programDirectory,HX_("programDirectory",49,17,0b,a4)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static void Path_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(Path_obj::CACHE_MAX_BYTES,"CACHE_MAX_BYTES");
	HX_MARK_MEMBER_NAME(Path_obj::CACHE_MAX_ENTRIES,"CACHE_MAX_ENTRIES");
	HX_MARK_MEMBER_NAME(Path_obj::CACHED_OFFEN_USE_BITMAPDATA,"CACHED_OFFEN_USE_BITMAPDATA");
	HX_MARK_MEMBER_NAME(Path_obj::CACHE_ENTRY_BYTES,"CACHE_ENTRY_BYTES");
	HX_MARK_MEMBER_NAME(Path_obj::CACHE_NODES,"CACHE_NODES");
	HX_MARK_MEMBER_NAME(Path_obj::cacheHead,"cacheHead");
	HX_MARK_MEMBER_NAME(Path_obj::cacheTail,"cacheTail");
	HX_MARK_MEMBER_NAME(Path_obj::cacheEntries,"cacheEntries");
	HX_MARK_MEMBER_NAME(Path_obj::cacheBytes,"cacheBytes");
	HX_MARK_MEMBER_NAME(Path_obj::programDirectory,"programDirectory");
};

#ifdef HXCPP_VISIT_ALLOCS
static void Path_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(Path_obj::CACHE_MAX_BYTES,"CACHE_MAX_BYTES");
	HX_VISIT_MEMBER_NAME(Path_obj::CACHE_MAX_ENTRIES,"CACHE_MAX_ENTRIES");
	HX_VISIT_MEMBER_NAME(Path_obj::CACHED_OFFEN_USE_BITMAPDATA,"CACHED_OFFEN_USE_BITMAPDATA");
	HX_VISIT_MEMBER_NAME(Path_obj::CACHE_ENTRY_BYTES,"CACHE_ENTRY_BYTES");
	HX_VISIT_MEMBER_NAME(Path_obj::CACHE_NODES,"CACHE_NODES");
	HX_VISIT_MEMBER_NAME(Path_obj::cacheHead,"cacheHead");
	HX_VISIT_MEMBER_NAME(Path_obj::cacheTail,"cacheTail");
	HX_VISIT_MEMBER_NAME(Path_obj::cacheEntries,"cacheEntries");
	HX_VISIT_MEMBER_NAME(Path_obj::cacheBytes,"cacheBytes");
	HX_VISIT_MEMBER_NAME(Path_obj::programDirectory,"programDirectory");
};

#endif

::hx::Class Path_obj::__mClass;

static ::String Path_obj_sStaticFields[] = {
	HX_("CACHE_MAX_BYTES",73,f5,e3,bd),
	HX_("CACHE_MAX_ENTRIES",58,50,46,16),
	HX_("CACHED_OFFEN_USE_BITMAPDATA",d5,8e,18,22),
	HX_("CACHE_ENTRY_BYTES",81,6c,f6,52),
	HX_("CACHE_NODES",f4,4e,5a,27),
	HX_("cacheHead",82,38,c0,40),
	HX_("cacheTail",f2,c5,ab,48),
	HX_("cacheEntries",2e,67,c4,27),
	HX_("cacheBytes",c9,6e,50,00),
	HX_("programDirectory",49,17,0b,a4),
	HX_("getProgramDirectory",ff,7f,31,5e),
	HX_("getProgramPath",53,41,14,49),
	HX_("resolve",ec,12,60,67),
	HX_("exists",dc,1d,e0,bf),
	HX_("cacheKeyOf",f4,1a,b7,21),
	HX_("pushHead",1a,5c,fc,13),
	HX_("unlinkNode",75,ba,5e,80),
	HX_("touchCacheEntry",6f,bf,77,3d),
	HX_("removeCacheEntry",34,fc,e7,6c),
	HX_("trimCache",00,7a,50,85),
	HX_("storeCacheEntry",11,fa,f7,2a),
	HX_("getCacheEntry",06,3b,b1,0f),
	HX_("loadBitmap",b5,3e,37,a6),
	HX_("loadSound",c9,d8,03,9c),
	HX_("cacheBitmap",d1,3b,ad,0f),
	::String(null())
};

void Path_obj::__register()
{
	Path_obj _hx_dummy;
	Path_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.backend.Path",58,77,6a,52);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Path_obj::__GetStatic;
	__mClass->mSetStaticField = &Path_obj::__SetStatic;
	__mClass->mMarkFunc = Path_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Path_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< Path_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = Path_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Path_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Path_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void Path_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_c18a1fd8c053438c_19_boot)
HXDLIN(  19)		CACHE_MAX_BYTES = 134217728;
            	}
{
            	HX_STACKFRAME(&_hx_pos_c18a1fd8c053438c_21_boot)
HXDLIN(  21)		CACHE_MAX_ENTRIES = 1024;
            	}
{
            	HX_GC_STACKFRAME(&_hx_pos_c18a1fd8c053438c_23_boot)
HXDLIN(  23)		CACHED_OFFEN_USE_BITMAPDATA =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            	}
{
            	HX_GC_STACKFRAME(&_hx_pos_c18a1fd8c053438c_24_boot)
HXDLIN(  24)		CACHE_ENTRY_BYTES =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            	}
{
            	HX_GC_STACKFRAME(&_hx_pos_c18a1fd8c053438c_26_boot)
HXDLIN(  26)		CACHE_NODES =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            	}
{
            	HX_STACKFRAME(&_hx_pos_c18a1fd8c053438c_27_boot)
HXDLIN(  27)		cacheHead = null();
            	}
{
            	HX_STACKFRAME(&_hx_pos_c18a1fd8c053438c_28_boot)
HXDLIN(  28)		cacheTail = null();
            	}
{
            	HX_STACKFRAME(&_hx_pos_c18a1fd8c053438c_29_boot)
HXDLIN(  29)		cacheEntries = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_c18a1fd8c053438c_30_boot)
HXDLIN(  30)		cacheBytes = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_c18a1fd8c053438c_33_boot)
HXDLIN(  33)		programDirectory = null();
            	}
}

} // end namespace gge
} // end namespace framework
} // end namespace backend
