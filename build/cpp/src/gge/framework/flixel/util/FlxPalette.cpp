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
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_StringTools
#include <StringTools.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_BitmapData
#include <gge/engine/graphic/BitmapData.h>
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_util_FlxPalette
#include <gge/framework/flixel/util/FlxPalette.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif
#ifndef INCLUDED_haxe_io_Bytes
#include <haxe/io/Bytes.h>
#endif
#ifndef INCLUDED_haxe_io_BytesBuffer
#include <haxe/io/BytesBuffer.h>
#endif
#ifndef INCLUDED_haxe_io_Encoding
#include <haxe/io/Encoding.h>
#endif
#ifndef INCLUDED_haxe_io_Error
#include <haxe/io/Error.h>
#endif
#ifndef INCLUDED_haxe_io_Path
#include <haxe/io/Path.h>
#endif
#ifndef INCLUDED_haxe_zip_Uncompress
#include <haxe/zip/Uncompress.h>
#endif
#ifndef INCLUDED_sys_FileSystem
#include <sys/FileSystem.h>
#endif
#ifndef INCLUDED_sys_io_File
#include <sys/io/File.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_5b691756e1c2ea5a_33_new,"gge.framework.flixel.util.FlxPalette","new",0x51873e4e,"gge.framework.flixel.util.FlxPalette.new","gge/framework/flixel/util/FlxPalette.hx",33,0x61346500)
HX_LOCAL_STACK_FRAME(_hx_pos_5b691756e1c2ea5a_360_applyToIndexedBitmap,"gge.framework.flixel.util.FlxPalette","applyToIndexedBitmap",0xb77098c9,"gge.framework.flixel.util.FlxPalette.applyToIndexedBitmap","gge/framework/flixel/util/FlxPalette.hx",360,0x61346500)
HX_LOCAL_STACK_FRAME(_hx_pos_5b691756e1c2ea5a_37_fromFile,"gge.framework.flixel.util.FlxPalette","fromFile",0x26b8f058,"gge.framework.flixel.util.FlxPalette.fromFile","gge/framework/flixel/util/FlxPalette.hx",37,0x61346500)
HX_LOCAL_STACK_FRAME(_hx_pos_5b691756e1c2ea5a_57_fromBytes,"gge.framework.flixel.util.FlxPalette","fromBytes",0x7818870f,"gge.framework.flixel.util.FlxPalette.fromBytes","gge/framework/flixel/util/FlxPalette.hx",57,0x61346500)
HX_LOCAL_STACK_FRAME(_hx_pos_5b691756e1c2ea5a_74_loadIndexedPng,"gge.framework.flixel.util.FlxPalette","loadIndexedPng",0x0497abd0,"gge.framework.flixel.util.FlxPalette.loadIndexedPng","gge/framework/flixel/util/FlxPalette.hx",74,0x61346500)
HX_LOCAL_STACK_FRAME(_hx_pos_5b691756e1c2ea5a_85_parseIndexedPng,"gge.framework.flixel.util.FlxPalette","parseIndexedPng",0x9f969239,"gge.framework.flixel.util.FlxPalette.parseIndexedPng","gge/framework/flixel/util/FlxPalette.hx",85,0x61346500)
HX_LOCAL_STACK_FRAME(_hx_pos_5b691756e1c2ea5a_421_parseJasc,"gge.framework.flixel.util.FlxPalette","parseJasc",0xd3f88348,"gge.framework.flixel.util.FlxPalette.parseJasc","gge/framework/flixel/util/FlxPalette.hx",421,0x61346500)
HX_LOCAL_STACK_FRAME(_hx_pos_5b691756e1c2ea5a_446_parseRiff,"gge.framework.flixel.util.FlxPalette","parseRiff",0xd9483ef8,"gge.framework.flixel.util.FlxPalette.parseRiff","gge/framework/flixel/util/FlxPalette.hx",446,0x61346500)
HX_LOCAL_STACK_FRAME(_hx_pos_5b691756e1c2ea5a_471_parseSokuBinary,"gge.framework.flixel.util.FlxPalette","parseSokuBinary",0xdc2716e8,"gge.framework.flixel.util.FlxPalette.parseSokuBinary","gge/framework/flixel/util/FlxPalette.hx",471,0x61346500)
HX_LOCAL_STACK_FRAME(_hx_pos_5b691756e1c2ea5a_511_parseChannel,"gge.framework.flixel.util.FlxPalette","parseChannel",0x115eb922,"gge.framework.flixel.util.FlxPalette.parseChannel","gge/framework/flixel/util/FlxPalette.hx",511,0x61346500)
HX_LOCAL_STACK_FRAME(_hx_pos_5b691756e1c2ea5a_29_boot,"gge.framework.flixel.util.FlxPalette","boot",0xfce84684,"gge.framework.flixel.util.FlxPalette.boot","gge/framework/flixel/util/FlxPalette.hx",29,0x61346500)
HX_LOCAL_STACK_FRAME(_hx_pos_5b691756e1c2ea5a_30_boot,"gge.framework.flixel.util.FlxPalette","boot",0xfce84684,"gge.framework.flixel.util.FlxPalette.boot","gge/framework/flixel/util/FlxPalette.hx",30,0x61346500)
namespace gge{
namespace framework{
namespace flixel{
namespace util{

void FlxPalette_obj::__construct(::Array< int > colors){
            	HX_STACKFRAME(&_hx_pos_5b691756e1c2ea5a_33_new)
HXDLIN(  33)		this->colors = colors;
            	}

Dynamic FlxPalette_obj::__CreateEmpty() { return new FlxPalette_obj; }

void *FlxPalette_obj::_hx_vtable = 0;

Dynamic FlxPalette_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxPalette_obj > _hx_result = new FlxPalette_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool FlxPalette_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x4a2207e4;
}

bool FlxPalette_obj::applyToIndexedBitmap( ::gge::engine::graphic::BitmapData bitmap, ::Dynamic source, ::haxe::io::Bytes scratch){
            	HX_STACKFRAME(&_hx_pos_5b691756e1c2ea5a_360_applyToIndexedBitmap)
HXLINE( 361)		bool _hx_tmp;
HXDLIN( 361)		bool _hx_tmp1;
HXDLIN( 361)		if (::hx::IsNotNull( bitmap )) {
HXLINE( 361)			_hx_tmp1 = ::hx::IsNull( source );
            		}
            		else {
HXLINE( 361)			_hx_tmp1 = true;
            		}
HXDLIN( 361)		if (!(_hx_tmp1)) {
HXLINE( 361)			_hx_tmp = !(bitmap->get_isValid());
            		}
            		else {
HXLINE( 361)			_hx_tmp = true;
            		}
HXDLIN( 361)		if (_hx_tmp) {
HXLINE( 361)			return false;
            		}
HXLINE( 363)		int width = ( (int)(source->__Field(HX_("width",06,b6,62,ca),::hx::paccDynamic)) );
HXLINE( 364)		int height = ( (int)(source->__Field(HX_("height",e7,07,4c,02),::hx::paccDynamic)) );
HXLINE( 366)		bool _hx_tmp2;
HXDLIN( 366)		bool _hx_tmp3;
HXDLIN( 366)		bool _hx_tmp4;
HXDLIN( 366)		bool _hx_tmp5;
HXDLIN( 366)		bool _hx_tmp6;
HXDLIN( 366)		if ((width > 0)) {
HXLINE( 366)			_hx_tmp6 = (height <= 0);
            		}
            		else {
HXLINE( 366)			_hx_tmp6 = true;
            		}
HXDLIN( 366)		if (!(_hx_tmp6)) {
HXLINE( 366)			int _hx_tmp7;
HXDLIN( 366)			if ((( (int)(bitmap->get_handle()) ) == 0)) {
HXLINE( 366)				_hx_tmp7 = 0;
            			}
            			else {
HXLINE( 366)				_hx_tmp7 = abiBitmapDataGetWidth(bitmap->get_handle());
            			}
HXDLIN( 366)			_hx_tmp5 = (_hx_tmp7 < width);
            		}
            		else {
HXLINE( 366)			_hx_tmp5 = true;
            		}
HXDLIN( 366)		if (!(_hx_tmp5)) {
HXLINE( 366)			int _hx_tmp8;
HXDLIN( 366)			if ((( (int)(bitmap->get_handle()) ) == 0)) {
HXLINE( 366)				_hx_tmp8 = 0;
            			}
            			else {
HXLINE( 366)				_hx_tmp8 = abiBitmapDataGetHeight(bitmap->get_handle());
            			}
HXDLIN( 366)			_hx_tmp4 = (_hx_tmp8 < height);
            		}
            		else {
HXLINE( 366)			_hx_tmp4 = true;
            		}
HXDLIN( 366)		if (!(_hx_tmp4)) {
HXLINE( 366)			_hx_tmp3 = ::hx::IsNull( source->__Field(HX_("indices",27,47,54,e3),::hx::paccDynamic) );
            		}
            		else {
HXLINE( 366)			_hx_tmp3 = true;
            		}
HXDLIN( 366)		if (!(_hx_tmp3)) {
HXLINE( 366)			_hx_tmp2 = (( ( ::haxe::io::Bytes)(source->__Field(HX_("indices",27,47,54,e3),::hx::paccDynamic)) )->length < (width * height));
            		}
            		else {
HXLINE( 366)			_hx_tmp2 = true;
            		}
HXDLIN( 366)		if (_hx_tmp2) {
HXLINE( 367)			return false;
            		}
HXLINE( 369)		::cpp::UInt64 this1;
HXDLIN( 369)		if ((( (int)(bitmap->get_handle()) ) == 0)) {
HXLINE( 369)			this1 = ( (::cpp::UInt64)(0) );
            		}
            		else {
HXLINE( 369)			this1 = abiBitmapDataGetRowPitch(bitmap->get_handle());
            		}
HXDLIN( 369)		int pitch = ( (int)(this1) );
HXLINE( 370)		bool _hx_tmp9;
HXDLIN( 370)		if ((pitch >= (width * 4))) {
HXLINE( 370)			_hx_tmp9 = (height > ::Std_obj::_hx_int((( (Float)((int)2147483647) ) / ( (Float)(pitch) ))));
            		}
            		else {
HXLINE( 370)			_hx_tmp9 = true;
            		}
HXDLIN( 370)		if (_hx_tmp9) {
HXLINE( 370)			return false;
            		}
HXLINE( 371)		int needed = (pitch * height);
HXLINE( 372)		 ::haxe::io::Bytes bytes;
HXDLIN( 372)		bool bytes1;
HXDLIN( 372)		if (::hx::IsNotNull( scratch )) {
HXLINE( 372)			bytes1 = (scratch->length >= needed);
            		}
            		else {
HXLINE( 372)			bytes1 = false;
            		}
HXDLIN( 372)		if (bytes1) {
HXLINE( 372)			bytes = scratch;
            		}
            		else {
HXLINE( 372)			bytes = ::haxe::io::Bytes_obj::alloc(needed);
            		}
HXLINE( 376)		::Array< int > alpha;
HXDLIN( 376)		if (::hx::IsNotNull( source->__Field(HX_("alpha",5e,a7,96,21),::hx::paccDynamic) )) {
HXLINE( 376)			alpha = ( (::Array< int >)(source->__Field(HX_("alpha",5e,a7,96,21),::hx::paccDynamic)) );
            		}
            		else {
HXLINE( 376)			alpha = ::Array_obj< int >::__new(0);
            		}
HXLINE( 377)		int colorCount = this->colors->length;
HXLINE( 378)		::Array< int > palette = ::Array_obj< int >::__new();
HXLINE( 379)		palette->resize(256);
HXLINE( 380)		{
HXLINE( 380)			int _g = 0;
HXDLIN( 380)			while((_g < 256)){
HXLINE( 380)				_g = (_g + 1);
HXDLIN( 380)				int i = (_g - 1);
HXLINE( 381)				int a;
HXDLIN( 381)				if ((i < alpha->length)) {
HXLINE( 381)					a = alpha->__get(i);
            				}
            				else {
HXLINE( 381)					a = 255;
            				}
HXLINE( 382)				if ((a <= 0)) {
HXLINE( 383)					palette[i] = 0;
HXLINE( 384)					continue;
            				}
HXLINE( 386)				int color;
HXDLIN( 386)				if ((i < colorCount)) {
HXLINE( 386)					color = this->colors->__get(i);
            				}
            				else {
HXLINE( 386)					color = -16777216;
            				}
HXLINE( 387)				int b = (color & 255);
HXLINE( 388)				int g = ((color >> 8) & 255);
HXLINE( 389)				int r = ((color >> 16) & 255);
HXLINE( 390)				if ((a != 255)) {
HXLINE( 391)					b = ::Std_obj::_hx_int((( (Float)(((b * a) + 127)) ) / ( (Float)(255) )));
HXLINE( 392)					g = ::Std_obj::_hx_int((( (Float)(((g * a) + 127)) ) / ( (Float)(255) )));
HXLINE( 393)					r = ::Std_obj::_hx_int((( (Float)(((r * a) + 127)) ) / ( (Float)(255) )));
            				}
HXLINE( 395)				palette[i] = ((((a << 24) | (r << 16)) | (g << 8)) | b);
            			}
            		}
HXLINE( 398)		::cpp::Pointer< unsigned char > srcPtr = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(( ( ::haxe::io::Bytes)(source->__Field(HX_("indices",27,47,54,e3),::hx::paccDynamic)) )->b,0)) );
HXLINE( 399)		::cpp::Pointer< unsigned char > dstPtr = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(bytes->b,0)) );
HXLINE( 400)		::cpp::Pointer< int > palettePtr = ( (::cpp::Pointer< int >)(::cpp::Pointer_obj::arrayElem(palette,0)) );
HXLINE( 402)		{
HXLINE( 402)			int _g1 = 0;
HXDLIN( 402)			while((_g1 < height)){
HXLINE( 402)				_g1 = (_g1 + 1);
HXDLIN( 402)				int y = (_g1 - 1);
HXLINE( 403)				int dstRow = (y * pitch);
HXLINE( 404)				int srcRow = (y * width);
HXLINE( 405)				{
HXLINE( 405)					int _g2 = 0;
HXDLIN( 405)					while((_g2 < width)){
HXLINE( 405)						_g2 = (_g2 + 1);
HXDLIN( 405)						int x = (_g2 - 1);
HXLINE( 407)						int px = palettePtr.ptr[( (int)(srcPtr.ptr[(srcRow + x)]) )];
HXLINE( 408)						int offset = (dstRow + (x * 4));
HXLINE( 409)						dstPtr.ptr[offset] = ( (unsigned char)((px & 255)) );
HXLINE( 410)						dstPtr.ptr[(offset + 1)] = ( (unsigned char)((::hx::UShr(px,8) & 255)) );
HXLINE( 411)						dstPtr.ptr[(offset + 2)] = ( (unsigned char)((::hx::UShr(px,16) & 255)) );
HXLINE( 412)						dstPtr.ptr[(offset + 3)] = ( (unsigned char)((::hx::UShr(px,24) & 255)) );
            					}
            				}
            			}
            		}
HXLINE( 416)		return (bitmap->writePixels(0,0,width,height,bytes,pitch) == ((width * 4) * height));
            	}


HX_DEFINE_DYNAMIC_FUNC3(FlxPalette_obj,applyToIndexedBitmap,return )

 ::haxe::ds::StringMap FlxPalette_obj::PALETTE_CACHE;

 ::haxe::ds::StringMap FlxPalette_obj::INDEXED_PNG_CACHE;

 ::gge::framework::flixel::util::FlxPalette FlxPalette_obj::fromFile(::String path){
            	HX_STACKFRAME(&_hx_pos_5b691756e1c2ea5a_37_fromFile)
HXLINE(  38)		bool _hx_tmp;
HXDLIN(  38)		if (::hx::IsNotNull( path )) {
HXLINE(  38)			_hx_tmp = (path.length == 0);
            		}
            		else {
HXLINE(  38)			_hx_tmp = true;
            		}
HXDLIN(  38)		if (_hx_tmp) {
HXLINE(  38)			return null();
            		}
HXLINE(  39)		::String key = ::haxe::io::Path_obj::normalize(path);
HXLINE(  40)		 ::gge::framework::flixel::util::FlxPalette cached = ( ( ::gge::framework::flixel::util::FlxPalette)(::gge::framework::flixel::util::FlxPalette_obj::PALETTE_CACHE->get(key)) );
HXLINE(  41)		if (::hx::IsNotNull( cached )) {
HXLINE(  41)			return cached;
            		}
HXLINE(  42)		if (!(::sys::FileSystem_obj::exists(path))) {
HXLINE(  42)			return null();
            		}
HXLINE(  44)		 ::haxe::io::Bytes data;
HXDLIN(  44)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE(  44)			data = ::sys::io::File_obj::getBytes(path);
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE(  44)				{
HXLINE(  44)					null();
            				}
HXDLIN(  44)				return null();
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE(  45)		 ::gge::framework::flixel::util::FlxPalette palette = ::gge::framework::flixel::util::FlxPalette_obj::fromBytes(data);
HXLINE(  46)		if (::hx::IsNotNull( palette )) {
HXLINE(  46)			::gge::framework::flixel::util::FlxPalette_obj::PALETTE_CACHE->set(key,palette);
            		}
HXLINE(  47)		return palette;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxPalette_obj,fromFile,return )

 ::gge::framework::flixel::util::FlxPalette FlxPalette_obj::fromBytes( ::haxe::io::Bytes data){
            	HX_STACKFRAME(&_hx_pos_5b691756e1c2ea5a_57_fromBytes)
HXLINE(  58)		bool _hx_tmp;
HXDLIN(  58)		if (::hx::IsNotNull( data )) {
HXLINE(  58)			_hx_tmp = (data->length == 0);
            		}
            		else {
HXLINE(  58)			_hx_tmp = true;
            		}
HXDLIN(  58)		if (_hx_tmp) {
HXLINE(  58)			return null();
            		}
HXLINE(  59)		bool _hx_tmp1;
HXDLIN(  59)		if ((data->length >= 4)) {
HXLINE(  59)			_hx_tmp1 = (data->getString(0,4,null()) == HX_("RIFF",b7,20,6b,36));
            		}
            		else {
HXLINE(  59)			_hx_tmp1 = false;
            		}
HXDLIN(  59)		if (_hx_tmp1) {
HXLINE(  60)			return ::gge::framework::flixel::util::FlxPalette_obj::parseRiff(data);
            		}
HXLINE(  62)		bool _hx_tmp2;
HXDLIN(  62)		if ((data->length == 513)) {
HXLINE(  62)			_hx_tmp2 = (data->b->__get(0) == 16);
            		}
            		else {
HXLINE(  62)			_hx_tmp2 = false;
            		}
HXDLIN(  62)		if (_hx_tmp2) {
HXLINE(  63)			return ::gge::framework::flixel::util::FlxPalette_obj::parseSokuBinary(data);
            		}
HXLINE(  65)		return ::gge::framework::flixel::util::FlxPalette_obj::parseJasc(data->toString());
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxPalette_obj,fromBytes,return )

 ::Dynamic FlxPalette_obj::loadIndexedPng(::String path){
            	HX_STACKFRAME(&_hx_pos_5b691756e1c2ea5a_74_loadIndexedPng)
HXLINE(  75)		if (::hx::IsNull( path )) {
HXLINE(  75)			return null();
            		}
HXLINE(  76)		::String key = ::haxe::io::Path_obj::normalize(path);
HXLINE(  77)		 ::Dynamic cached = ::gge::framework::flixel::util::FlxPalette_obj::INDEXED_PNG_CACHE->get(key);
HXLINE(  78)		if (::hx::IsNotNull( cached )) {
HXLINE(  78)			return cached;
            		}
HXLINE(  80)		 ::Dynamic indexed;
HXDLIN(  80)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE(  80)			indexed = ::gge::framework::flixel::util::FlxPalette_obj::parseIndexedPng(path);
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE(  80)				{
HXLINE(  80)					null();
            				}
HXDLIN(  80)				indexed = null();
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE(  81)		if (::hx::IsNotNull( indexed )) {
HXLINE(  81)			::gge::framework::flixel::util::FlxPalette_obj::INDEXED_PNG_CACHE->set(key,indexed);
            		}
HXLINE(  82)		return indexed;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxPalette_obj,loadIndexedPng,return )

 ::Dynamic FlxPalette_obj::parseIndexedPng(::String path){
            	HX_GC_STACKFRAME(&_hx_pos_5b691756e1c2ea5a_85_parseIndexedPng)
HXLINE(  86)		bool _hx_tmp;
HXDLIN(  86)		if (::hx::IsNotNull( path )) {
HXLINE(  86)			_hx_tmp = !(::sys::FileSystem_obj::exists(path));
            		}
            		else {
HXLINE(  86)			_hx_tmp = true;
            		}
HXDLIN(  86)		if (_hx_tmp) {
HXLINE(  86)			return null();
            		}
HXLINE(  88)		 ::haxe::io::Bytes data = ::sys::io::File_obj::getBytes(path);
HXLINE(  89)		bool _hx_tmp1;
HXDLIN(  89)		bool _hx_tmp2;
HXDLIN(  89)		bool _hx_tmp3;
HXDLIN(  89)		bool _hx_tmp4;
HXDLIN(  89)		bool _hx_tmp5;
HXDLIN(  89)		bool _hx_tmp6;
HXDLIN(  89)		bool _hx_tmp7;
HXDLIN(  89)		bool _hx_tmp8;
HXDLIN(  89)		if ((data->length >= 33)) {
HXLINE(  89)			_hx_tmp8 = (data->b->__get(0) != 137);
            		}
            		else {
HXLINE(  89)			_hx_tmp8 = true;
            		}
HXDLIN(  89)		if (!(_hx_tmp8)) {
HXLINE(  89)			_hx_tmp7 = (data->b->__get(1) != 80);
            		}
            		else {
HXLINE(  89)			_hx_tmp7 = true;
            		}
HXDLIN(  89)		if (!(_hx_tmp7)) {
HXLINE(  89)			_hx_tmp6 = (data->b->__get(2) != 78);
            		}
            		else {
HXLINE(  89)			_hx_tmp6 = true;
            		}
HXDLIN(  89)		if (!(_hx_tmp6)) {
HXLINE(  89)			_hx_tmp5 = (data->b->__get(3) != 71);
            		}
            		else {
HXLINE(  89)			_hx_tmp5 = true;
            		}
HXDLIN(  89)		if (!(_hx_tmp5)) {
HXLINE(  89)			_hx_tmp4 = (data->b->__get(4) != 13);
            		}
            		else {
HXLINE(  89)			_hx_tmp4 = true;
            		}
HXDLIN(  89)		if (!(_hx_tmp4)) {
HXLINE(  89)			_hx_tmp3 = (data->b->__get(5) != 10);
            		}
            		else {
HXLINE(  89)			_hx_tmp3 = true;
            		}
HXDLIN(  89)		if (!(_hx_tmp3)) {
HXLINE(  89)			_hx_tmp2 = (data->b->__get(6) != 26);
            		}
            		else {
HXLINE(  89)			_hx_tmp2 = true;
            		}
HXDLIN(  89)		if (!(_hx_tmp2)) {
HXLINE(  89)			_hx_tmp1 = (data->b->__get(7) != 10);
            		}
            		else {
HXLINE(  89)			_hx_tmp1 = true;
            		}
HXDLIN(  89)		if (_hx_tmp1) {
HXLINE(  92)			return null();
            		}
HXLINE(  95)		int width = 0;
HXLINE(  96)		int height = 0;
HXLINE(  97)		int bitDepth = 0;
HXLINE(  98)		int colorType = -1;
HXLINE(  99)		int interlace = 0;
HXLINE( 100)		bool hasPalette = false;
HXLINE( 101)		::Array< int > trns = null();
HXLINE( 102)		 ::haxe::io::BytesBuffer idat =  ::haxe::io::BytesBuffer_obj::__alloc( HX_CTX );
HXLINE( 104)		int pos = 8;
HXLINE( 105)		while(((pos + 12) <= data->length)){
HXLINE( 106)			int length = ((((( (int)(data->b->__get(pos)) ) << 24) | (( (int)(data->b->__get((pos + 1))) ) << 16)) | (( (int)(data->b->__get((pos + 2))) ) << 8)) | ( (int)(data->b->__get((pos + 3))) ));
HXLINE( 107)			bool _hx_tmp9;
HXDLIN( 107)			if ((length >= 0)) {
HXLINE( 107)				_hx_tmp9 = (((pos + 12) + length) > data->length);
            			}
            			else {
HXLINE( 107)				_hx_tmp9 = true;
            			}
HXDLIN( 107)			if (_hx_tmp9) {
HXLINE( 107)				return null();
            			}
HXLINE( 110)			int body = (pos + 8);
HXLINE( 111)			::String _hx_switch_0 = data->getString((pos + 4),4,null());
            			if (  (_hx_switch_0==HX_("IDAT",8e,65,74,30)) ){
HXLINE( 124)				bool _hx_tmp10;
HXDLIN( 124)				bool _hx_tmp11;
HXDLIN( 124)				if ((body >= 0)) {
HXLINE( 124)					_hx_tmp11 = (length < 0);
            				}
            				else {
HXLINE( 124)					_hx_tmp11 = true;
            				}
HXDLIN( 124)				if (!(_hx_tmp11)) {
HXLINE( 124)					_hx_tmp10 = ((body + length) > data->length);
            				}
            				else {
HXLINE( 124)					_hx_tmp10 = true;
            				}
HXDLIN( 124)				if (_hx_tmp10) {
HXLINE( 124)					HX_STACK_DO_THROW(::haxe::io::Error_obj::OutsideBounds_dyn());
            				}
HXDLIN( 124)				::Array< unsigned char > b2 = data->b;
HXDLIN( 124)				{
HXLINE( 124)					int _g = body;
HXDLIN( 124)					int _g1 = (body + length);
HXDLIN( 124)					while((_g < _g1)){
HXLINE( 124)						_g = (_g + 1);
HXDLIN( 124)						idat->b->push(b2->__get((_g - 1)));
            					}
            				}
HXDLIN( 124)				goto _hx_goto_9;
            			}
            			if (  (_hx_switch_0==HX_("IEND",12,33,75,30)) ){
HXLINE( 126)				pos = data->length;
HXDLIN( 126)				goto _hx_goto_9;
            			}
            			if (  (_hx_switch_0==HX_("IHDR",2d,71,77,30)) ){
HXLINE( 113)				if ((length < 13)) {
HXLINE( 113)					return null();
            				}
HXLINE( 114)				width = ((((( (int)(data->b->__get(body)) ) << 24) | (( (int)(data->b->__get((body + 1))) ) << 16)) | (( (int)(data->b->__get((body + 2))) ) << 8)) | ( (int)(data->b->__get((body + 3))) ));
HXLINE( 115)				int offset = (body + 4);
HXDLIN( 115)				height = ((((( (int)(data->b->__get(offset)) ) << 24) | (( (int)(data->b->__get((offset + 1))) ) << 16)) | (( (int)(data->b->__get((offset + 2))) ) << 8)) | ( (int)(data->b->__get((offset + 3))) ));
HXLINE( 116)				bitDepth = ( (int)(data->b->__get((body + 8))) );
HXLINE( 117)				colorType = ( (int)(data->b->__get((body + 9))) );
HXLINE( 118)				interlace = ( (int)(data->b->__get((body + 12))) );
HXLINE( 112)				goto _hx_goto_9;
            			}
            			if (  (_hx_switch_0==HX_("PLTE",6d,06,1b,35)) ){
HXLINE( 120)				if ((length >= 3)) {
HXLINE( 120)					hasPalette = true;
            				}
HXDLIN( 120)				goto _hx_goto_9;
            			}
            			if (  (_hx_switch_0==HX_("tRNS",23,3d,eb,4c)) ){
HXLINE( 122)				::Array< int > _g2 = ::Array_obj< int >::__new(0);
HXDLIN( 122)				{
HXLINE( 122)					int _g3 = 0;
HXDLIN( 122)					while((_g3 < length)){
HXLINE( 122)						_g3 = (_g3 + 1);
HXDLIN( 122)						_g2->push(data->b->__get((body + (_g3 - 1))));
            					}
            				}
HXDLIN( 122)				trns = _g2;
HXDLIN( 122)				goto _hx_goto_9;
            			}
            			/* default */{
            			}
            			_hx_goto_9:;
HXLINE( 129)			pos = (pos + (12 + length));
            		}
HXLINE( 132)		bool _hx_tmp12;
HXDLIN( 132)		bool _hx_tmp13;
HXDLIN( 132)		bool _hx_tmp14;
HXDLIN( 132)		bool _hx_tmp15;
HXDLIN( 132)		bool _hx_tmp16;
HXDLIN( 132)		bool _hx_tmp17;
HXDLIN( 132)		if ((colorType == 3)) {
HXLINE( 132)			_hx_tmp17 = (bitDepth != 8);
            		}
            		else {
HXLINE( 132)			_hx_tmp17 = true;
            		}
HXDLIN( 132)		if (!(_hx_tmp17)) {
HXLINE( 132)			_hx_tmp16 = (interlace != 0);
            		}
            		else {
HXLINE( 132)			_hx_tmp16 = true;
            		}
HXDLIN( 132)		if (!(_hx_tmp16)) {
HXLINE( 132)			_hx_tmp15 = !(hasPalette);
            		}
            		else {
HXLINE( 132)			_hx_tmp15 = true;
            		}
HXDLIN( 132)		if (!(_hx_tmp15)) {
HXLINE( 132)			_hx_tmp14 = (width <= 0);
            		}
            		else {
HXLINE( 132)			_hx_tmp14 = true;
            		}
HXDLIN( 132)		if (!(_hx_tmp14)) {
HXLINE( 132)			_hx_tmp13 = (height <= 0);
            		}
            		else {
HXLINE( 132)			_hx_tmp13 = true;
            		}
HXDLIN( 132)		if (!(_hx_tmp13)) {
HXLINE( 132)			_hx_tmp12 = (idat->b->length == 0);
            		}
            		else {
HXLINE( 132)			_hx_tmp12 = true;
            		}
HXDLIN( 132)		if (_hx_tmp12) {
HXLINE( 134)			return null();
            		}
HXLINE( 137)		bool _hx_tmp18;
HXDLIN( 137)		bool _hx_tmp19;
HXDLIN( 137)		bool _hx_tmp20;
HXDLIN( 137)		if ((width <= 32768)) {
HXLINE( 137)			_hx_tmp20 = (height > 32768);
            		}
            		else {
HXLINE( 137)			_hx_tmp20 = true;
            		}
HXDLIN( 137)		if (!(_hx_tmp20)) {
HXLINE( 137)			_hx_tmp19 = (width > 536870911);
            		}
            		else {
HXLINE( 137)			_hx_tmp19 = true;
            		}
HXDLIN( 137)		if (!(_hx_tmp19)) {
HXLINE( 137)			_hx_tmp18 = (height > ::Std_obj::_hx_int((( (Float)((int)2147483647) ) / ( (Float)((width + 1)) ))));
            		}
            		else {
HXLINE( 137)			_hx_tmp18 = true;
            		}
HXDLIN( 137)		if (_hx_tmp18) {
HXLINE( 139)			return null();
            		}
HXLINE( 142)		 ::haxe::io::Bytes raw = null();
HXLINE( 143)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 144)			raw = ::haxe::zip::Uncompress_obj::run(idat->getBytes(),null());
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g4 = _hx_e;
HXLINE( 145)				{
HXLINE( 145)					null();
            				}
HXLINE( 146)				return null();
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 149)		int stride = width;
HXLINE( 150)		if ((raw->length < ((stride + 1) * height))) {
HXLINE( 150)			return null();
            		}
HXLINE( 153)		 ::haxe::io::Bytes indices = ::haxe::io::Bytes_obj::alloc((stride * height));
HXLINE( 154)		 ::haxe::io::Bytes previous = ::haxe::io::Bytes_obj::alloc(stride);
HXLINE( 155)		{
HXLINE( 155)			int _g5 = 0;
HXDLIN( 155)			int _g6 = height;
HXDLIN( 155)			while((_g5 < _g6)){
HXLINE( 155)				_g5 = (_g5 + 1);
HXDLIN( 155)				int y = (_g5 - 1);
HXLINE( 157)				int src = ((y * (stride + 1)) + 1);
HXLINE( 158)				int dst = (y * stride);
HXLINE( 159)				switch((int)(( (int)(raw->b->__get((y * (stride + 1)))) ))){
            					case (int)0: {
HXLINE( 161)						int _g7 = 0;
HXDLIN( 161)						while((_g7 < stride)){
HXLINE( 161)							_g7 = (_g7 + 1);
HXDLIN( 161)							int x = (_g7 - 1);
HXDLIN( 161)							indices->b[(dst + x)] = raw->b->__get((src + x));
            						}
            					}
            					break;
            					case (int)1: {
HXLINE( 163)						int _g8 = 0;
HXDLIN( 163)						while((_g8 < stride)){
HXLINE( 163)							_g8 = (_g8 + 1);
HXDLIN( 163)							int x1 = (_g8 - 1);
HXLINE( 164)							int left;
HXDLIN( 164)							if ((x1 > 0)) {
HXLINE( 164)								left = ( (int)(indices->b->__get(((dst + x1) - 1))) );
            							}
            							else {
HXLINE( 164)								left = 0;
            							}
HXLINE( 165)							indices->b[(dst + x1)] = ( (unsigned char)(((raw->b->__get((src + x1)) + left) & 255)) );
            						}
            					}
            					break;
            					case (int)2: {
HXLINE( 168)						int _g9 = 0;
HXDLIN( 168)						while((_g9 < stride)){
HXLINE( 168)							_g9 = (_g9 + 1);
HXDLIN( 168)							int x2 = (_g9 - 1);
HXLINE( 169)							indices->b[(dst + x2)] = ( (unsigned char)(((raw->b->__get((src + x2)) + previous->b->__get(x2)) & 255)) );
            						}
            					}
            					break;
            					case (int)3: {
HXLINE( 172)						int _g10 = 0;
HXDLIN( 172)						while((_g10 < stride)){
HXLINE( 172)							_g10 = (_g10 + 1);
HXDLIN( 172)							int x3 = (_g10 - 1);
HXLINE( 173)							int left1;
HXDLIN( 173)							if ((x3 > 0)) {
HXLINE( 173)								left1 = ( (int)(indices->b->__get(((dst + x3) - 1))) );
            							}
            							else {
HXLINE( 173)								left1 = 0;
            							}
HXLINE( 174)							indices->b[(dst + x3)] = ( (unsigned char)(((raw->b->__get((src + x3)) + ((left1 + previous->b->__get(x3)) >> 1)) & 255)) );
            						}
            					}
            					break;
            					case (int)4: {
HXLINE( 177)						int _g11 = 0;
HXDLIN( 177)						while((_g11 < stride)){
HXLINE( 177)							_g11 = (_g11 + 1);
HXDLIN( 177)							int x4 = (_g11 - 1);
HXLINE( 178)							int left2;
HXDLIN( 178)							if ((x4 > 0)) {
HXLINE( 178)								left2 = ( (int)(indices->b->__get(((dst + x4) - 1))) );
            							}
            							else {
HXLINE( 178)								left2 = 0;
            							}
HXLINE( 179)							int up = ( (int)(previous->b->__get(x4)) );
HXLINE( 180)							int upLeft;
HXDLIN( 180)							if ((x4 > 0)) {
HXLINE( 180)								upLeft = ( (int)(previous->b->__get((x4 - 1))) );
            							}
            							else {
HXLINE( 180)								upLeft = 0;
            							}
HXLINE( 181)							{
HXLINE( 181)								int p = ((left2 + up) - upLeft);
HXDLIN( 181)								Float pa = ::Math_obj::abs(( (Float)((p - left2)) ));
HXDLIN( 181)								Float pb = ::Math_obj::abs(( (Float)((p - up)) ));
HXDLIN( 181)								Float pc = ::Math_obj::abs(( (Float)((p - upLeft)) ));
HXDLIN( 181)								int v;
HXDLIN( 181)								bool v1;
HXDLIN( 181)								if ((pa <= pb)) {
HXLINE( 181)									v1 = (pa <= pc);
            								}
            								else {
HXLINE( 181)									v1 = false;
            								}
HXDLIN( 181)								if (v1) {
HXLINE( 181)									v = left2;
            								}
            								else {
HXLINE( 181)									if ((pb <= pc)) {
HXLINE( 181)										v = up;
            									}
            									else {
HXLINE( 181)										v = upLeft;
            									}
            								}
HXDLIN( 181)								indices->b[(dst + x4)] = ( (unsigned char)(((raw->b->__get((src + x4)) + v) & 255)) );
            							}
            						}
            					}
            					break;
            					default:{
HXLINE( 184)						return null();
            					}
            				}
HXLINE( 186)				{
HXLINE( 186)					int _g12 = 0;
HXDLIN( 186)					while((_g12 < stride)){
HXLINE( 186)						_g12 = (_g12 + 1);
HXDLIN( 186)						int x5 = (_g12 - 1);
HXDLIN( 186)						previous->b[x5] = indices->b->__get((dst + x5));
            					}
            				}
            			}
            		}
HXLINE( 189)		::Array< int > _g13 = ::Array_obj< int >::__new(0);
HXDLIN( 189)		{
HXLINE( 189)			int _g14 = 0;
HXDLIN( 189)			while((_g14 < 256)){
HXLINE( 189)				_g14 = (_g14 + 1);
HXDLIN( 189)				int i = (_g14 - 1);
HXDLIN( 189)				int _hx_tmp21;
HXDLIN( 189)				bool _hx_tmp22;
HXDLIN( 189)				if (::hx::IsNotNull( trns )) {
HXLINE( 189)					_hx_tmp22 = (i < trns->length);
            				}
            				else {
HXLINE( 189)					_hx_tmp22 = false;
            				}
HXDLIN( 189)				if (_hx_tmp22) {
HXLINE( 189)					_hx_tmp21 = trns->__get(i);
            				}
            				else {
HXLINE( 189)					_hx_tmp21 = 255;
            				}
HXDLIN( 189)				_g13->push(_hx_tmp21);
            			}
            		}
HXLINE( 190)		return  ::Dynamic(::hx::Anon_obj::Create(4)
            			->setFixed(0,HX_("width",06,b6,62,ca),width)
            			->setFixed(1,HX_("indices",27,47,54,e3),indices)
            			->setFixed(2,HX_("height",e7,07,4c,02),height)
            			->setFixed(3,HX_("alpha",5e,a7,96,21),_g13));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxPalette_obj,parseIndexedPng,return )

 ::gge::framework::flixel::util::FlxPalette FlxPalette_obj::parseJasc(::String text){
            	HX_GC_STACKFRAME(&_hx_pos_5b691756e1c2ea5a_421_parseJasc)
HXLINE( 422)		::Array< ::String > lines = text.split(HX_("\n",0a,00,00,00));
HXLINE( 423)		bool _hx_tmp;
HXDLIN( 423)		bool _hx_tmp1;
HXDLIN( 423)		if ((lines->length >= 3)) {
HXLINE( 423)			_hx_tmp1 = (::StringTools_obj::trim(lines->__get(0)) != HX_("JASC-PAL",b5,7b,fb,f8));
            		}
            		else {
HXLINE( 423)			_hx_tmp1 = true;
            		}
HXDLIN( 423)		if (!(_hx_tmp1)) {
HXLINE( 423)			_hx_tmp = (::StringTools_obj::trim(lines->__get(1)) != HX_("0100",41,96,df,1f));
            		}
            		else {
HXLINE( 423)			_hx_tmp = true;
            		}
HXDLIN( 423)		if (_hx_tmp) {
HXLINE( 424)			HX_STACK_DO_THROW(HX_W(u"FlxPalette: \u4e0d\u652f\u6301\u7684 PAL \u683c\u5f0f",bcce,184d));
            		}
HXLINE( 427)		 ::Dynamic count = ::Std_obj::parseInt(::StringTools_obj::trim(lines->__get(2)));
HXLINE( 428)		bool _hx_tmp2;
HXDLIN( 428)		bool _hx_tmp3;
HXDLIN( 428)		if (::hx::IsNotNull( count )) {
HXLINE( 428)			_hx_tmp3 = ::hx::IsLess( count,0 );
            		}
            		else {
HXLINE( 428)			_hx_tmp3 = true;
            		}
HXDLIN( 428)		if (!(_hx_tmp3)) {
HXLINE( 428)			_hx_tmp2 = (lines->length < (count + 3));
            		}
            		else {
HXLINE( 428)			_hx_tmp2 = true;
            		}
HXDLIN( 428)		if (_hx_tmp2) {
HXLINE( 428)			HX_STACK_DO_THROW(HX_W(u"FlxPalette: PAL \u989c\u8272\u6570\u91cf\u65e0\u6548",d9bc,fb7b));
            		}
HXLINE( 430)		::Array< int > colors = ::Array_obj< int >::__new();
HXLINE( 431)		{
HXLINE( 431)			int _g = 0;
HXDLIN( 431)			while(::hx::IsLess( _g,count )){
HXLINE( 431)				_g = (_g + 1);
HXDLIN( 431)				int index = (_g - 1);
HXLINE( 432)				::String line = ::StringTools_obj::trim(lines->__get((index + 3))).split(HX_("\t",09,00,00,00))->join(HX_(" ",20,00,00,00));
HXLINE( 433)				::Array< ::String > channels = line.split(HX_(" ",20,00,00,00));
HXLINE( 434)				::Array< ::String > _g1 = ::Array_obj< ::String >::__new(0);
HXDLIN( 434)				{
HXLINE( 434)					int _g2 = 0;
HXDLIN( 434)					while((_g2 < channels->length)){
HXLINE( 434)						::String channel = channels->__get(_g2);
HXDLIN( 434)						_g2 = (_g2 + 1);
HXDLIN( 434)						if ((channel != HX_("",00,00,00,00))) {
HXLINE( 434)							_g1->push(channel);
            						}
            					}
            				}
HXLINE( 435)				if ((_g1->length != 3)) {
HXLINE( 435)					HX_STACK_DO_THROW(((HX_W(u"FlxPalette: \u7b2c ",09c8,a268) + (index + 1)) + HX_W(u" \u4e2a\u989c\u8272\u683c\u5f0f\u65e0\u6548",c264,7be3)));
            				}
HXLINE( 437)				int red = ::gge::framework::flixel::util::FlxPalette_obj::parseChannel(_g1->__get(0));
HXLINE( 438)				int green = ::gge::framework::flixel::util::FlxPalette_obj::parseChannel(_g1->__get(1));
HXLINE( 440)				colors->push((((-16777216 | (red << 16)) | (green << 8)) | ::gge::framework::flixel::util::FlxPalette_obj::parseChannel(_g1->__get(2))));
            			}
            		}
HXLINE( 443)		return  ::gge::framework::flixel::util::FlxPalette_obj::__alloc( HX_CTX ,colors);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxPalette_obj,parseJasc,return )

 ::gge::framework::flixel::util::FlxPalette FlxPalette_obj::parseRiff( ::haxe::io::Bytes data){
            	HX_GC_STACKFRAME(&_hx_pos_5b691756e1c2ea5a_446_parseRiff)
HXLINE( 447)		bool _hx_tmp;
HXDLIN( 447)		bool _hx_tmp1;
HXDLIN( 447)		if ((data->length >= 24)) {
HXLINE( 447)			_hx_tmp1 = (data->getString(8,4,null()) != HX_("PAL ",85,a6,12,35));
            		}
            		else {
HXLINE( 447)			_hx_tmp1 = true;
            		}
HXDLIN( 447)		if (!(_hx_tmp1)) {
HXLINE( 447)			_hx_tmp = (data->getString(12,4,null()) != HX_("data",2a,56,63,42));
            		}
            		else {
HXLINE( 447)			_hx_tmp = true;
            		}
HXDLIN( 447)		if (_hx_tmp) {
HXLINE( 448)			HX_STACK_DO_THROW(HX_W(u"FlxPalette: RIFF PAL \u5934\u65e0\u6548",45a0,b176));
            		}
HXLINE( 450)		bool _hx_tmp2;
HXDLIN( 450)		if ((data->b->__get(20) == 0)) {
HXLINE( 450)			_hx_tmp2 = (data->b->__get(21) != 3);
            		}
            		else {
HXLINE( 450)			_hx_tmp2 = true;
            		}
HXDLIN( 450)		if (_hx_tmp2) {
HXLINE( 450)			HX_STACK_DO_THROW(HX_W(u"FlxPalette: \u4e0d\u652f\u6301\u7684 RIFF PAL \u7248\u672c",250b,4d93));
            		}
HXLINE( 452)		int count = (( (int)(data->b->__get(22)) ) | (( (int)(data->b->__get(23)) ) << 8));
HXLINE( 453)		if ((data->length < (24 + (count * 4)))) {
HXLINE( 453)			HX_STACK_DO_THROW(HX_W(u"FlxPalette: RIFF PAL \u6570\u636e\u4e0d\u5b8c\u6574",f4f6,1e2f));
            		}
HXLINE( 455)		::Array< int > colors = ::Array_obj< int >::__new();
HXLINE( 456)		{
HXLINE( 456)			int _g = 0;
HXDLIN( 456)			while((_g < count)){
HXLINE( 456)				_g = (_g + 1);
HXLINE( 457)				int offset = (24 + ((_g - 1) * 4));
HXLINE( 461)				colors->push((((-16777216 | (( (int)(data->b->__get(offset)) ) << 16)) | (( (int)(data->b->__get((offset + 1))) ) << 8)) | ( (int)(data->b->__get((offset + 2))) )));
            			}
            		}
HXLINE( 464)		return  ::gge::framework::flixel::util::FlxPalette_obj::__alloc( HX_CTX ,colors);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxPalette_obj,parseRiff,return )

 ::gge::framework::flixel::util::FlxPalette FlxPalette_obj::parseSokuBinary( ::haxe::io::Bytes data){
            	HX_GC_STACKFRAME(&_hx_pos_5b691756e1c2ea5a_471_parseSokuBinary)
HXLINE( 472)		::Array< int > colors = ::Array_obj< int >::__new();
HXLINE( 473)		{
HXLINE( 473)			int _g = 0;
HXDLIN( 473)			while((_g < 256)){
HXLINE( 473)				_g = (_g + 1);
HXLINE( 474)				int offset = (1 + ((_g - 1) * 2));
HXLINE( 475)				int value = (( (int)(data->b->__get(offset)) ) | (( (int)(data->b->__get((offset + 1))) ) << 8));
HXLINE( 476)				int red5 = ((value >> 10) & 31);
HXLINE( 477)				int green5 = ((value >> 5) & 31);
HXLINE( 478)				int blue5 = (value & 31);
HXLINE( 482)				colors->push((((-16777216 | (((red5 << 3) | (red5 >> 2)) << 16)) | (((green5 << 3) | (green5 >> 2)) << 8)) | ((blue5 << 3) | (blue5 >> 2))));
            			}
            		}
HXLINE( 485)		return  ::gge::framework::flixel::util::FlxPalette_obj::__alloc( HX_CTX ,colors);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxPalette_obj,parseSokuBinary,return )

int FlxPalette_obj::parseChannel(::String value){
            	HX_STACKFRAME(&_hx_pos_5b691756e1c2ea5a_511_parseChannel)
HXLINE( 512)		 ::Dynamic channel = ::Std_obj::parseInt(value);
HXLINE( 513)		bool _hx_tmp;
HXDLIN( 513)		bool _hx_tmp1;
HXDLIN( 513)		if (::hx::IsNotNull( channel )) {
HXLINE( 513)			_hx_tmp1 = ::hx::IsLess( channel,0 );
            		}
            		else {
HXLINE( 513)			_hx_tmp1 = true;
            		}
HXDLIN( 513)		if (!(_hx_tmp1)) {
HXLINE( 513)			_hx_tmp = ::hx::IsGreater( channel,255 );
            		}
            		else {
HXLINE( 513)			_hx_tmp = true;
            		}
HXDLIN( 513)		if (_hx_tmp) {
HXLINE( 513)			HX_STACK_DO_THROW(HX_W(u"FlxPalette: RGB \u901a\u9053\u503c\u65e0\u6548",6bf1,752d));
            		}
HXLINE( 514)		return ( (int)(channel) );
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxPalette_obj,parseChannel,return )


::hx::ObjectPtr< FlxPalette_obj > FlxPalette_obj::__new(::Array< int > colors) {
	::hx::ObjectPtr< FlxPalette_obj > __this = new FlxPalette_obj();
	__this->__construct(colors);
	return __this;
}

::hx::ObjectPtr< FlxPalette_obj > FlxPalette_obj::__alloc(::hx::Ctx *_hx_ctx,::Array< int > colors) {
	FlxPalette_obj *__this = (FlxPalette_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxPalette_obj), true, "gge.framework.flixel.util.FlxPalette"));
	*(void **)__this = FlxPalette_obj::_hx_vtable;
	__this->__construct(colors);
	return __this;
}

FlxPalette_obj::FlxPalette_obj()
{
}

void FlxPalette_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxPalette);
	HX_MARK_MEMBER_NAME(colors,"colors");
	HX_MARK_END_CLASS();
}

void FlxPalette_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(colors,"colors");
}

::hx::Val FlxPalette_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"colors") ) { return ::hx::Val( colors ); }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"applyToIndexedBitmap") ) { return ::hx::Val( applyToIndexedBitmap_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FlxPalette_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"fromFile") ) { outValue = fromFile_dyn(); return true; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"fromBytes") ) { outValue = fromBytes_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"parseJasc") ) { outValue = parseJasc_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"parseRiff") ) { outValue = parseRiff_dyn(); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"parseChannel") ) { outValue = parseChannel_dyn(); return true; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"PALETTE_CACHE") ) { outValue = ( PALETTE_CACHE ); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"loadIndexedPng") ) { outValue = loadIndexedPng_dyn(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"parseIndexedPng") ) { outValue = parseIndexedPng_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"parseSokuBinary") ) { outValue = parseSokuBinary_dyn(); return true; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"INDEXED_PNG_CACHE") ) { outValue = ( INDEXED_PNG_CACHE ); return true; }
	}
	return false;
}

::hx::Val FlxPalette_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"colors") ) { colors=inValue.Cast< ::Array< int > >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool FlxPalette_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 13:
		if (HX_FIELD_EQ(inName,"PALETTE_CACHE") ) { PALETTE_CACHE=ioValue.Cast<  ::haxe::ds::StringMap >(); return true; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"INDEXED_PNG_CACHE") ) { INDEXED_PNG_CACHE=ioValue.Cast<  ::haxe::ds::StringMap >(); return true; }
	}
	return false;
}

void FlxPalette_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("colors",b0,c5,86,c6));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxPalette_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /* ::Array< int > */ ,(int)offsetof(FlxPalette_obj,colors),HX_("colors",b0,c5,86,c6)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo FlxPalette_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(void *) &FlxPalette_obj::PALETTE_CACHE,HX_("PALETTE_CACHE",fe,35,d3,7f)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(void *) &FlxPalette_obj::INDEXED_PNG_CACHE,HX_("INDEXED_PNG_CACHE",7e,99,69,f9)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String FlxPalette_obj_sMemberFields[] = {
	HX_("colors",b0,c5,86,c6),
	HX_("applyToIndexedBitmap",77,92,66,ec),
	::String(null()) };

static void FlxPalette_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(FlxPalette_obj::PALETTE_CACHE,"PALETTE_CACHE");
	HX_MARK_MEMBER_NAME(FlxPalette_obj::INDEXED_PNG_CACHE,"INDEXED_PNG_CACHE");
};

#ifdef HXCPP_VISIT_ALLOCS
static void FlxPalette_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(FlxPalette_obj::PALETTE_CACHE,"PALETTE_CACHE");
	HX_VISIT_MEMBER_NAME(FlxPalette_obj::INDEXED_PNG_CACHE,"INDEXED_PNG_CACHE");
};

#endif

::hx::Class FlxPalette_obj::__mClass;

static ::String FlxPalette_obj_sStaticFields[] = {
	HX_("PALETTE_CACHE",fe,35,d3,7f),
	HX_("INDEXED_PNG_CACHE",7e,99,69,f9),
	HX_("fromFile",06,9d,87,a1),
	HX_("fromBytes",a1,f2,20,72),
	HX_("loadIndexedPng",fe,0e,46,3d),
	HX_("parseIndexedPng",4b,f7,7e,ff),
	HX_("parseJasc",da,ee,00,ce),
	HX_("parseRiff",8a,aa,50,d3),
	HX_("parseSokuBinary",fa,7b,0f,3c),
	HX_("parseChannel",d0,54,ac,26),
	::String(null())
};

void FlxPalette_obj::__register()
{
	FlxPalette_obj _hx_dummy;
	FlxPalette_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.util.FlxPalette",5c,bf,22,f8);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxPalette_obj::__GetStatic;
	__mClass->mSetStaticField = &FlxPalette_obj::__SetStatic;
	__mClass->mMarkFunc = FlxPalette_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxPalette_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxPalette_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxPalette_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = FlxPalette_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxPalette_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxPalette_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void FlxPalette_obj::__boot()
{
{
            	HX_GC_STACKFRAME(&_hx_pos_5b691756e1c2ea5a_29_boot)
HXDLIN(  29)		PALETTE_CACHE =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            	}
{
            	HX_GC_STACKFRAME(&_hx_pos_5b691756e1c2ea5a_30_boot)
HXDLIN(  30)		INDEXED_PNG_CACHE =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            	}
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace util
