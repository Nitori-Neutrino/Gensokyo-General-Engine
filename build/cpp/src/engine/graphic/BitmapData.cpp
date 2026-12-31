// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_3afad07d617a4567
#define INCLUDED_3afad07d617a4567
#include "abi/graphic/ABIBitmapData.h"
#endif
#ifndef INCLUDED_engine_graphic_BitmapData
#include <engine/graphic/BitmapData.h>
#endif
#ifndef INCLUDED_haxe_io_Bytes
#include <haxe/io/Bytes.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_6e47bc2463e78867_28_new,"engine.graphic.BitmapData","new",0x0577d57d,"engine.graphic.BitmapData.new","engine/graphic/BitmapData.hx",28,0x1babc651)
HX_LOCAL_STACK_FRAME(_hx_pos_6e47bc2463e78867_117_copyPixels,"engine.graphic.BitmapData","copyPixels",0x60bbdd45,"engine.graphic.BitmapData.copyPixels","engine/graphic/BitmapData.hx",117,0x1babc651)
HX_LOCAL_STACK_FRAME(_hx_pos_6e47bc2463e78867_126_copyRow,"engine.graphic.BitmapData","copyRow",0x5e2db502,"engine.graphic.BitmapData.copyRow","engine/graphic/BitmapData.hx",126,0x1babc651)
HX_LOCAL_STACK_FRAME(_hx_pos_6e47bc2463e78867_142_writePixels,"engine.graphic.BitmapData","writePixels",0x872d2b89,"engine.graphic.BitmapData.writePixels","engine/graphic/BitmapData.hx",142,0x1babc651)
HX_LOCAL_STACK_FRAME(_hx_pos_6e47bc2463e78867_168_readPixels,"engine.graphic.BitmapData","readPixels",0xa4735ba6,"engine.graphic.BitmapData.readPixels","engine/graphic/BitmapData.hx",168,0x1babc651)
HX_LOCAL_STACK_FRAME(_hx_pos_6e47bc2463e78867_196_readPixelsInto,"engine.graphic.BitmapData","readPixelsInto",0x95d59766,"engine.graphic.BitmapData.readPixelsInto","engine/graphic/BitmapData.hx",196,0x1babc651)
HX_LOCAL_STACK_FRAME(_hx_pos_6e47bc2463e78867_213_fillRect,"engine.graphic.BitmapData","fillRect",0xa63c970a,"engine.graphic.BitmapData.fillRect","engine/graphic/BitmapData.hx",213,0x1babc651)
HX_LOCAL_STACK_FRAME(_hx_pos_6e47bc2463e78867_221_setPixel,"engine.graphic.BitmapData","setPixel",0x0a5b8147,"engine.graphic.BitmapData.setPixel","engine/graphic/BitmapData.hx",221,0x1babc651)
HX_LOCAL_STACK_FRAME(_hx_pos_6e47bc2463e78867_229_getPixel,"engine.graphic.BitmapData","getPixel",0x5bfe27d3,"engine.graphic.BitmapData.getPixel","engine/graphic/BitmapData.hx",229,0x1babc651)
HX_LOCAL_STACK_FRAME(_hx_pos_6e47bc2463e78867_233_destroy,"engine.graphic.BitmapData","destroy",0x3f2f8497,"engine.graphic.BitmapData.destroy","engine/graphic/BitmapData.hx",233,0x1babc651)
HX_LOCAL_STACK_FRAME(_hx_pos_6e47bc2463e78867_35_create,"engine.graphic.BitmapData","create",0xa6a7b1ff,"engine.graphic.BitmapData.create","engine/graphic/BitmapData.hx",35,0x1babc651)
HX_LOCAL_STACK_FRAME(_hx_pos_6e47bc2463e78867_44_createWithPixels,"engine.graphic.BitmapData","createWithPixels",0xb240ecb2,"engine.graphic.BitmapData.createWithPixels","engine/graphic/BitmapData.hx",44,0x1babc651)
HX_LOCAL_STACK_FRAME(_hx_pos_6e47bc2463e78867_59_fromPngBytes,"engine.graphic.BitmapData","fromPngBytes",0x770c61cf,"engine.graphic.BitmapData.fromPngBytes","engine/graphic/BitmapData.hx",59,0x1babc651)
HX_LOCAL_STACK_FRAME(_hx_pos_6e47bc2463e78867_62_wrapPng,"engine.graphic.BitmapData","wrapPng",0x27f5ec9c,"engine.graphic.BitmapData.wrapPng","engine/graphic/BitmapData.hx",62,0x1babc651)
namespace engine{
namespace graphic{

void BitmapData_obj::__construct(::cpp::UInt64 handle,bool owned){
            	HX_STACKFRAME(&_hx_pos_6e47bc2463e78867_28_new)
HXLINE(  29)		this->rawHandle = handle;
HXLINE(  30)		this->owned = owned;
            	}

Dynamic BitmapData_obj::__CreateEmpty() { return new BitmapData_obj; }

void *BitmapData_obj::_hx_vtable = 0;

Dynamic BitmapData_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< BitmapData_obj > _hx_result = new BitmapData_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool BitmapData_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x6f4a92bf;
}

 ::haxe::io::Bytes BitmapData_obj::copyPixels(){
            	HX_STACKFRAME(&_hx_pos_6e47bc2463e78867_117_copyPixels)
HXLINE( 118)		int size = ( (int)(abiBitmapDataGetRowPitch(this->rawHandle)) );
HXDLIN( 118)		int size1 = (size * abiBitmapDataGetHeight(this->rawHandle));
HXLINE( 119)		 ::haxe::io::Bytes bytes = ::haxe::io::Bytes_obj::alloc(size1);
HXLINE( 120)		::cpp::Pointer< unsigned char > tmp = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(bytes->b,0)) );
HXDLIN( 120)		int copied = ( (int)(abiBitmapDataCopyPixels(this->rawHandle,tmp,( (::cpp::UInt64)(size1) ))) );
HXLINE( 122)		if ((copied == size1)) {
HXLINE( 122)			return bytes;
            		}
            		else {
HXLINE( 122)			return bytes->sub(0,copied);
            		}
HXDLIN( 122)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(BitmapData_obj,copyPixels,return )

 ::haxe::io::Bytes BitmapData_obj::copyRow(int y){
            	HX_STACKFRAME(&_hx_pos_6e47bc2463e78867_126_copyRow)
HXLINE( 127)		int size = ( (int)(abiBitmapDataGetRowPitch(this->rawHandle)) );
HXLINE( 128)		 ::haxe::io::Bytes bytes = ::haxe::io::Bytes_obj::alloc(size);
HXLINE( 129)		::cpp::Pointer< unsigned char > tmp = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(bytes->b,0)) );
HXDLIN( 129)		int copied = ( (int)(abiBitmapDataCopyRow(this->rawHandle,y,tmp,( (::cpp::UInt64)(size) ))) );
HXLINE( 131)		if ((copied == size)) {
HXLINE( 131)			return bytes;
            		}
            		else {
HXLINE( 131)			return bytes->sub(0,copied);
            		}
HXDLIN( 131)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(BitmapData_obj,copyRow,return )

int BitmapData_obj::writePixels(int x,int y,int width,int height, ::haxe::io::Bytes pixels,::hx::Null< int >  __o_rowPitch){
            		int rowPitch = __o_rowPitch.Default(0);
            	HX_STACKFRAME(&_hx_pos_6e47bc2463e78867_142_writePixels)
HXLINE( 143)		bool _hx_tmp;
HXDLIN( 143)		bool _hx_tmp1;
HXDLIN( 143)		if ((width > 0)) {
HXLINE( 143)			_hx_tmp1 = (height <= 0);
            		}
            		else {
HXLINE( 143)			_hx_tmp1 = true;
            		}
HXDLIN( 143)		if (!(_hx_tmp1)) {
HXLINE( 143)			_hx_tmp = (pixels->length == 0);
            		}
            		else {
HXLINE( 143)			_hx_tmp = true;
            		}
HXDLIN( 143)		if (_hx_tmp) {
HXLINE( 143)			return 0;
            		}
HXLINE( 145)		int pitch;
HXDLIN( 145)		if ((rowPitch > 0)) {
HXLINE( 145)			pitch = rowPitch;
            		}
            		else {
HXLINE( 145)			pitch = (width * 4);
            		}
HXLINE( 146)		::cpp::Pointer< unsigned char > tmp = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(pixels->b,0)) );
HXDLIN( 146)		return ( (int)(abiBitmapDataWritePixels(this->rawHandle,x,y,width,height,tmp,( (::cpp::UInt64)(pixels->length) ),( (::cpp::UInt64)(pitch) ))) );
            	}


HX_DEFINE_DYNAMIC_FUNC6(BitmapData_obj,writePixels,return )

 ::haxe::io::Bytes BitmapData_obj::readPixels(int x,int y,int width,int height){
            	HX_STACKFRAME(&_hx_pos_6e47bc2463e78867_168_readPixels)
HXLINE( 169)		bool _hx_tmp;
HXDLIN( 169)		if ((width > 0)) {
HXLINE( 169)			_hx_tmp = (height <= 0);
            		}
            		else {
HXLINE( 169)			_hx_tmp = true;
            		}
HXDLIN( 169)		if (_hx_tmp) {
HXLINE( 169)			return ::haxe::io::Bytes_obj::alloc(0);
            		}
HXLINE( 174)		int extent = abiBitmapDataGetWidth(this->rawHandle);
HXDLIN( 174)		int copyWidth;
HXDLIN( 174)		bool copyWidth1;
HXDLIN( 174)		bool copyWidth2;
HXDLIN( 174)		if ((width > 0)) {
HXLINE( 174)			copyWidth2 = (extent <= 0);
            		}
            		else {
HXLINE( 174)			copyWidth2 = true;
            		}
HXDLIN( 174)		if (!(copyWidth2)) {
HXLINE( 174)			copyWidth1 = (x >= extent);
            		}
            		else {
HXLINE( 174)			copyWidth1 = true;
            		}
HXDLIN( 174)		if (copyWidth1) {
HXLINE( 174)			copyWidth = 0;
            		}
            		else {
HXLINE( 174)			if ((x < 0)) {
HXLINE( 174)				int end = (x + width);
HXDLIN( 174)				if ((end <= 0)) {
HXLINE( 174)					copyWidth = 0;
            				}
            				else {
HXLINE( 174)					if ((end < extent)) {
HXLINE( 174)						copyWidth = end;
            					}
            					else {
HXLINE( 174)						copyWidth = extent;
            					}
            				}
            			}
            			else {
HXLINE( 174)				int available = (extent - x);
HXDLIN( 174)				if ((width < available)) {
HXLINE( 174)					copyWidth = width;
            				}
            				else {
HXLINE( 174)					copyWidth = available;
            				}
            			}
            		}
HXLINE( 175)		int extent1 = abiBitmapDataGetHeight(this->rawHandle);
HXDLIN( 175)		int copyHeight;
HXDLIN( 175)		bool copyHeight1;
HXDLIN( 175)		bool copyHeight2;
HXDLIN( 175)		if ((height > 0)) {
HXLINE( 175)			copyHeight2 = (extent1 <= 0);
            		}
            		else {
HXLINE( 175)			copyHeight2 = true;
            		}
HXDLIN( 175)		if (!(copyHeight2)) {
HXLINE( 175)			copyHeight1 = (y >= extent1);
            		}
            		else {
HXLINE( 175)			copyHeight1 = true;
            		}
HXDLIN( 175)		if (copyHeight1) {
HXLINE( 175)			copyHeight = 0;
            		}
            		else {
HXLINE( 175)			if ((y < 0)) {
HXLINE( 175)				int end1 = (y + height);
HXDLIN( 175)				if ((end1 <= 0)) {
HXLINE( 175)					copyHeight = 0;
            				}
            				else {
HXLINE( 175)					if ((end1 < extent1)) {
HXLINE( 175)						copyHeight = end1;
            					}
            					else {
HXLINE( 175)						copyHeight = extent1;
            					}
            				}
            			}
            			else {
HXLINE( 175)				int available1 = (extent1 - y);
HXDLIN( 175)				if ((height < available1)) {
HXLINE( 175)					copyHeight = height;
            				}
            				else {
HXLINE( 175)					copyHeight = available1;
            				}
            			}
            		}
HXLINE( 176)		bool _hx_tmp1;
HXDLIN( 176)		if ((copyWidth > 0)) {
HXLINE( 176)			_hx_tmp1 = (copyHeight <= 0);
            		}
            		else {
HXLINE( 176)			_hx_tmp1 = true;
            		}
HXDLIN( 176)		if (_hx_tmp1) {
HXLINE( 176)			return ::haxe::io::Bytes_obj::alloc(0);
            		}
HXLINE( 178)		 ::haxe::io::Bytes bytes = ::haxe::io::Bytes_obj::alloc(((copyWidth * 4) * copyHeight));
HXLINE( 179)		int copied = this->readPixelsInto(x,y,width,height,bytes,null(),null());
HXLINE( 181)		if ((copied == bytes->length)) {
HXLINE( 181)			return bytes;
            		}
            		else {
HXLINE( 181)			return bytes->sub(0,copied);
            		}
HXDLIN( 181)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC4(BitmapData_obj,readPixels,return )

int BitmapData_obj::readPixelsInto(int x,int y,int width,int height, ::haxe::io::Bytes out,::hx::Null< int >  __o_outOffset,::hx::Null< int >  __o_rowPitch){
            		int outOffset = __o_outOffset.Default(0);
            		int rowPitch = __o_rowPitch.Default(0);
            	HX_STACKFRAME(&_hx_pos_6e47bc2463e78867_196_readPixelsInto)
HXLINE( 197)		bool _hx_tmp;
HXDLIN( 197)		bool _hx_tmp1;
HXDLIN( 197)		if ((width > 0)) {
HXLINE( 197)			_hx_tmp1 = (height <= 0);
            		}
            		else {
HXLINE( 197)			_hx_tmp1 = true;
            		}
HXDLIN( 197)		if (!(_hx_tmp1)) {
HXLINE( 197)			_hx_tmp = (out->length == 0);
            		}
            		else {
HXLINE( 197)			_hx_tmp = true;
            		}
HXDLIN( 197)		if (_hx_tmp) {
HXLINE( 197)			return 0;
            		}
HXLINE( 198)		bool _hx_tmp2;
HXDLIN( 198)		if ((outOffset >= 0)) {
HXLINE( 198)			_hx_tmp2 = (outOffset >= out->length);
            		}
            		else {
HXLINE( 198)			_hx_tmp2 = true;
            		}
HXDLIN( 198)		if (_hx_tmp2) {
HXLINE( 198)			return 0;
            		}
HXLINE( 200)		int left;
HXDLIN( 200)		if ((x < 0)) {
HXLINE( 200)			left = 0;
            		}
            		else {
HXLINE( 200)			left = x;
            		}
HXLINE( 201)		int top;
HXDLIN( 201)		if ((y < 0)) {
HXLINE( 201)			top = 0;
            		}
            		else {
HXLINE( 201)			top = y;
            		}
HXLINE( 202)		int extent = abiBitmapDataGetWidth(this->rawHandle);
HXDLIN( 202)		int copyWidth;
HXDLIN( 202)		bool copyWidth1;
HXDLIN( 202)		bool copyWidth2;
HXDLIN( 202)		if ((width > 0)) {
HXLINE( 202)			copyWidth2 = (extent <= 0);
            		}
            		else {
HXLINE( 202)			copyWidth2 = true;
            		}
HXDLIN( 202)		if (!(copyWidth2)) {
HXLINE( 202)			copyWidth1 = (x >= extent);
            		}
            		else {
HXLINE( 202)			copyWidth1 = true;
            		}
HXDLIN( 202)		if (copyWidth1) {
HXLINE( 202)			copyWidth = 0;
            		}
            		else {
HXLINE( 202)			if ((x < 0)) {
HXLINE( 202)				int end = (x + width);
HXDLIN( 202)				if ((end <= 0)) {
HXLINE( 202)					copyWidth = 0;
            				}
            				else {
HXLINE( 202)					if ((end < extent)) {
HXLINE( 202)						copyWidth = end;
            					}
            					else {
HXLINE( 202)						copyWidth = extent;
            					}
            				}
            			}
            			else {
HXLINE( 202)				int available = (extent - x);
HXDLIN( 202)				if ((width < available)) {
HXLINE( 202)					copyWidth = width;
            				}
            				else {
HXLINE( 202)					copyWidth = available;
            				}
            			}
            		}
HXLINE( 203)		int extent1 = abiBitmapDataGetHeight(this->rawHandle);
HXDLIN( 203)		int copyHeight;
HXDLIN( 203)		bool copyHeight1;
HXDLIN( 203)		bool copyHeight2;
HXDLIN( 203)		if ((height > 0)) {
HXLINE( 203)			copyHeight2 = (extent1 <= 0);
            		}
            		else {
HXLINE( 203)			copyHeight2 = true;
            		}
HXDLIN( 203)		if (!(copyHeight2)) {
HXLINE( 203)			copyHeight1 = (y >= extent1);
            		}
            		else {
HXLINE( 203)			copyHeight1 = true;
            		}
HXDLIN( 203)		if (copyHeight1) {
HXLINE( 203)			copyHeight = 0;
            		}
            		else {
HXLINE( 203)			if ((y < 0)) {
HXLINE( 203)				int end1 = (y + height);
HXDLIN( 203)				if ((end1 <= 0)) {
HXLINE( 203)					copyHeight = 0;
            				}
            				else {
HXLINE( 203)					if ((end1 < extent1)) {
HXLINE( 203)						copyHeight = end1;
            					}
            					else {
HXLINE( 203)						copyHeight = extent1;
            					}
            				}
            			}
            			else {
HXLINE( 203)				int available1 = (extent1 - y);
HXDLIN( 203)				if ((height < available1)) {
HXLINE( 203)					copyHeight = height;
            				}
            				else {
HXLINE( 203)					copyHeight = available1;
            				}
            			}
            		}
HXLINE( 204)		bool _hx_tmp3;
HXDLIN( 204)		if ((copyWidth > 0)) {
HXLINE( 204)			_hx_tmp3 = (copyHeight <= 0);
            		}
            		else {
HXLINE( 204)			_hx_tmp3 = true;
            		}
HXDLIN( 204)		if (_hx_tmp3) {
HXLINE( 204)			return 0;
            		}
HXLINE( 206)		int destinationPitch;
HXDLIN( 206)		if ((rowPitch > 0)) {
HXLINE( 206)			destinationPitch = rowPitch;
            		}
            		else {
HXLINE( 206)			destinationPitch = (copyWidth * 4);
            		}
HXLINE( 208)		::cpp::Pointer< unsigned char > tmp = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(out->b,outOffset)) );
HXLINE( 207)		return ( (int)(abiBitmapDataReadPixels(this->rawHandle,left,top,copyWidth,copyHeight,tmp,( (::cpp::UInt64)((out->length - outOffset)) ),( (::cpp::UInt64)(destinationPitch) ))) );
            	}


HX_DEFINE_DYNAMIC_FUNC7(BitmapData_obj,readPixelsInto,return )

void BitmapData_obj::fillRect(int x,int y,int width,int height,int b,int g,int r,::hx::Null< int >  __o_a){
            		int a = __o_a.Default(255);
            	HX_STACKFRAME(&_hx_pos_6e47bc2463e78867_213_fillRect)
HXDLIN( 213)		abiBitmapDataFillRect(this->rawHandle,x,y,width,height,( (unsigned char)(b) ),( (unsigned char)(g) ),( (unsigned char)(r) ),( (unsigned char)(a) ));
            	}


HX_DEFINE_DYNAMIC_FUNC8(BitmapData_obj,fillRect,(void))

void BitmapData_obj::setPixel(int x,int y,int b,int g,int r,::hx::Null< int >  __o_a){
            		int a = __o_a.Default(255);
            	HX_STACKFRAME(&_hx_pos_6e47bc2463e78867_221_setPixel)
HXDLIN( 221)		abiBitmapDataSetPixel(this->rawHandle,x,y,( (unsigned char)(b) ),( (unsigned char)(g) ),( (unsigned char)(r) ),( (unsigned char)(a) ));
            	}


HX_DEFINE_DYNAMIC_FUNC6(BitmapData_obj,setPixel,(void))

int BitmapData_obj::getPixel(int x,int y){
            	HX_STACKFRAME(&_hx_pos_6e47bc2463e78867_229_getPixel)
HXDLIN( 229)		return abiBitmapDataGetPixel(this->rawHandle,x,y);
            	}


HX_DEFINE_DYNAMIC_FUNC2(BitmapData_obj,getPixel,return )

void BitmapData_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_6e47bc2463e78867_233_destroy)
HXLINE( 234)		if ((( (int)(this->rawHandle) ) == 0)) {
HXLINE( 234)			return;
            		}
HXLINE( 236)		if (this->owned) {
HXLINE( 236)			abiBitmapDataDestroy(this->rawHandle);
            		}
HXLINE( 237)		this->rawHandle = ( (::cpp::UInt64)(0) );
            	}


HX_DEFINE_DYNAMIC_FUNC0(BitmapData_obj,destroy,(void))

 ::engine::graphic::BitmapData BitmapData_obj::create(int width,int height,::hx::Null< int >  __o_alphaMode){
            		int alphaMode = __o_alphaMode.Default(1);
            	HX_GC_STACKFRAME(&_hx_pos_6e47bc2463e78867_35_create)
HXLINE(  36)		::cpp::UInt64 handle = abiBitmapDataCreate(width,height,alphaMode);
HXLINE(  37)		if ((( (int)(handle) ) == 0)) {
HXLINE(  37)			HX_STACK_DO_THROW(((((HX_W(u"BitmapData: \u521b\u5efa\u4f4d\u56fe\u5931\u8d25 (",fbce,9bac) + width) + HX_(" x ",c8,b0,18,00)) + height) + HX_(")",29,00,00,00)));
            		}
HXLINE(  39)		return  ::engine::graphic::BitmapData_obj::__alloc( HX_CTX ,handle,true);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(BitmapData_obj,create,return )

 ::engine::graphic::BitmapData BitmapData_obj::createWithPixels(int width,int height,int rowPitch, ::haxe::io::Bytes pixels,::hx::Null< int >  __o_alphaMode){
            		int alphaMode = __o_alphaMode.Default(1);
            	HX_GC_STACKFRAME(&_hx_pos_6e47bc2463e78867_44_createWithPixels)
HXLINE(  45)		::cpp::Pointer< unsigned char > tmp = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(pixels->b,0)) );
HXDLIN(  45)		::cpp::UInt64 handle = abiBitmapDataCreateWithPixels(width,height,( (::cpp::UInt64)(rowPitch) ),tmp,( (::cpp::UInt64)(pixels->length) ),alphaMode);
HXLINE(  47)		if ((( (int)(handle) ) == 0)) {
HXLINE(  47)			HX_STACK_DO_THROW(HX_W(u"BitmapData: \u4ece\u50cf\u7d20\u7f13\u51b2\u521b\u5efa\u4f4d\u56fe\u5931\u8d25",c3b4,cc33));
            		}
HXLINE(  49)		return  ::engine::graphic::BitmapData_obj::__alloc( HX_CTX ,handle,true);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC5(BitmapData_obj,createWithPixels,return )

 ::engine::graphic::BitmapData BitmapData_obj::fromPngBytes( ::haxe::io::Bytes data){
            	HX_STACKFRAME(&_hx_pos_6e47bc2463e78867_59_fromPngBytes)
HXDLIN(  59)		::cpp::Pointer< unsigned char > tmp = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(data->b,0)) );
HXDLIN(  59)		return ::engine::graphic::BitmapData_obj::wrapPng(abiPngBitmapLoadFromMemory(tmp,( (::cpp::UInt64)(data->length) )));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(BitmapData_obj,fromPngBytes,return )

 ::engine::graphic::BitmapData BitmapData_obj::wrapPng(::cpp::UInt64 png){
            	HX_GC_STACKFRAME(&_hx_pos_6e47bc2463e78867_62_wrapPng)
HXLINE(  63)		if ((( (int)(png) ) == 0)) {
HXLINE(  63)			return null();
            		}
HXLINE(  65)		::cpp::UInt64 bitmap = abiPngBitmapToBitmapData(png);
HXLINE(  66)		abiPngBitmapDestroy(png);
HXLINE(  68)		if ((( (int)(bitmap) ) == 0)) {
HXLINE(  68)			return null();
            		}
            		else {
HXLINE(  68)			return  ::engine::graphic::BitmapData_obj::__alloc( HX_CTX ,bitmap,true);
            		}
HXDLIN(  68)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(BitmapData_obj,wrapPng,return )


::hx::ObjectPtr< BitmapData_obj > BitmapData_obj::__new(::cpp::UInt64 handle,bool owned) {
	::hx::ObjectPtr< BitmapData_obj > __this = new BitmapData_obj();
	__this->__construct(handle,owned);
	return __this;
}

::hx::ObjectPtr< BitmapData_obj > BitmapData_obj::__alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle,bool owned) {
	BitmapData_obj *__this = (BitmapData_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(BitmapData_obj), false, "engine.graphic.BitmapData"));
	*(void **)__this = BitmapData_obj::_hx_vtable;
	__this->__construct(handle,owned);
	return __this;
}

BitmapData_obj::BitmapData_obj()
{
}

::hx::Val BitmapData_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"owned") ) { return ::hx::Val( owned ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"copyRow") ) { return ::hx::Val( copyRow_dyn() ); }
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"fillRect") ) { return ::hx::Val( fillRect_dyn() ); }
		if (HX_FIELD_EQ(inName,"setPixel") ) { return ::hx::Val( setPixel_dyn() ); }
		if (HX_FIELD_EQ(inName,"getPixel") ) { return ::hx::Val( getPixel_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"rawHandle") ) { return ::hx::Val( rawHandle ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"copyPixels") ) { return ::hx::Val( copyPixels_dyn() ); }
		if (HX_FIELD_EQ(inName,"readPixels") ) { return ::hx::Val( readPixels_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"writePixels") ) { return ::hx::Val( writePixels_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"readPixelsInto") ) { return ::hx::Val( readPixelsInto_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool BitmapData_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"create") ) { outValue = create_dyn(); return true; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"wrapPng") ) { outValue = wrapPng_dyn(); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"fromPngBytes") ) { outValue = fromPngBytes_dyn(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"createWithPixels") ) { outValue = createWithPixels_dyn(); return true; }
	}
	return false;
}

::hx::Val BitmapData_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"owned") ) { owned=inValue.Cast< bool >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"rawHandle") ) { rawHandle=inValue.Cast< ::cpp::UInt64 >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void BitmapData_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("rawHandle",b0,2b,aa,dc));
	outFields->push(HX_("owned",25,98,76,38));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo BitmapData_obj_sMemberStorageInfo[] = {
	{::hx::fsUnknown /* ::cpp::UInt64 */ ,(int)offsetof(BitmapData_obj,rawHandle),HX_("rawHandle",b0,2b,aa,dc)},
	{::hx::fsBool,(int)offsetof(BitmapData_obj,owned),HX_("owned",25,98,76,38)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *BitmapData_obj_sStaticStorageInfo = 0;
#endif

static ::String BitmapData_obj_sMemberFields[] = {
	HX_("rawHandle",b0,2b,aa,dc),
	HX_("owned",25,98,76,38),
	HX_("copyPixels",c2,54,6e,42),
	HX_("copyRow",65,5d,84,43),
	HX_("writePixels",6c,41,a3,21),
	HX_("readPixels",23,d3,25,86),
	HX_("readPixelsInto",63,11,a6,e0),
	HX_("fillRect",47,45,b9,6c),
	HX_("setPixel",84,2f,d8,d0),
	HX_("getPixel",10,d6,7a,22),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

::hx::Class BitmapData_obj::__mClass;

static ::String BitmapData_obj_sStaticFields[] = {
	HX_("create",fc,66,0f,7c),
	HX_("createWithPixels",ef,9f,a1,ad),
	HX_("fromPngBytes",8c,72,e9,03),
	HX_("wrapPng",ff,94,4c,0d),
	::String(null())
};

void BitmapData_obj::__register()
{
	BitmapData_obj _hx_dummy;
	BitmapData_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("engine.graphic.BitmapData",0b,53,2e,a0);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &BitmapData_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(BitmapData_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(BitmapData_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< BitmapData_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = BitmapData_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = BitmapData_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace engine
} // end namespace graphic
