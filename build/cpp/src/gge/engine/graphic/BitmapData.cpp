// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_3afad07d617a4567
#define INCLUDED_3afad07d617a4567
#include "abi/graphic/ABIBitmapData.h"
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_BitmapData
#include <gge/engine/graphic/BitmapData.h>
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_haxe_io_Bytes
#include <haxe/io/Bytes.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_80e6ecd21c943f96_35_new,"gge.engine.graphic.BitmapData","new",0xa81cbf94,"gge.engine.graphic.BitmapData.new","gge/engine/graphic/BitmapData.hx",35,0x05cf3b9b)
HX_LOCAL_STACK_FRAME(_hx_pos_80e6ecd21c943f96_47_isNativeHandleValid,"gge.engine.graphic.BitmapData","isNativeHandleValid",0xe1b92bc7,"gge.engine.graphic.BitmapData.isNativeHandleValid","gge/engine/graphic/BitmapData.hx",47,0x05cf3b9b)
HX_LOCAL_STACK_FRAME(_hx_pos_80e6ecd21c943f96_51_releaseNative,"gge.engine.graphic.BitmapData","releaseNative",0x9e574af2,"gge.engine.graphic.BitmapData.releaseNative","gge/engine/graphic/BitmapData.hx",51,0x05cf3b9b)
HX_LOCAL_STACK_FRAME(_hx_pos_80e6ecd21c943f96_161_copyPixels,"gge.engine.graphic.BitmapData","copyPixels",0x5a70740e,"gge.engine.graphic.BitmapData.copyPixels","gge/engine/graphic/BitmapData.hx",161,0x05cf3b9b)
HX_LOCAL_STACK_FRAME(_hx_pos_80e6ecd21c943f96_192_writePixels,"gge.engine.graphic.BitmapData","writePixels",0x0b7c84a0,"gge.engine.graphic.BitmapData.writePixels","gge/engine/graphic/BitmapData.hx",192,0x05cf3b9b)
HX_LOCAL_STACK_FRAME(_hx_pos_80e6ecd21c943f96_268_fillRect,"gge.engine.graphic.BitmapData","fillRect",0xa5bcb993,"gge.engine.graphic.BitmapData.fillRect","gge/engine/graphic/BitmapData.hx",268,0x05cf3b9b)
HX_LOCAL_STACK_FRAME(_hx_pos_80e6ecd21c943f96_56_create,"gge.engine.graphic.BitmapData","create",0xfda4f048,"gge.engine.graphic.BitmapData.create","gge/engine/graphic/BitmapData.hx",56,0x05cf3b9b)
HX_LOCAL_STACK_FRAME(_hx_pos_80e6ecd21c943f96_67_createWithPixels,"gge.engine.graphic.BitmapData","createWithPixels",0x24e4403b,"gge.engine.graphic.BitmapData.createWithPixels","gge/engine/graphic/BitmapData.hx",67,0x05cf3b9b)
HX_LOCAL_STACK_FRAME(_hx_pos_80e6ecd21c943f96_88_fromPngFile,"gge.engine.graphic.BitmapData","fromPngFile",0x2b9a06af,"gge.engine.graphic.BitmapData.fromPngFile","gge/engine/graphic/BitmapData.hx",88,0x05cf3b9b)
HX_LOCAL_STACK_FRAME(_hx_pos_80e6ecd21c943f96_97_fromPngBytes,"gge.engine.graphic.BitmapData","fromPngBytes",0xb82afcd8,"gge.engine.graphic.BitmapData.fromPngBytes","gge/engine/graphic/BitmapData.hx",97,0x05cf3b9b)
HX_LOCAL_STACK_FRAME(_hx_pos_80e6ecd21c943f96_102_wrapPng,"gge.engine.graphic.BitmapData","wrapPng",0xee8f2e33,"gge.engine.graphic.BitmapData.wrapPng","gge/engine/graphic/BitmapData.hx",102,0x05cf3b9b)
namespace gge{
namespace engine{
namespace graphic{

void BitmapData_obj::__construct(::cpp::UInt64 handle,bool owned){
            	HX_STACKFRAME(&_hx_pos_80e6ecd21c943f96_35_new)
HXLINE(  40)		this->cacheManaged = false;
HXLINE(  43)		super::__construct(handle,owned,null());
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
	if (inClassId<=(int)0x262dec7b) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x262dec7b;
	} else {
		return inClassId==(int)0x48f9a21a;
	}
}

bool BitmapData_obj::isNativeHandleValid(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_80e6ecd21c943f96_47_isNativeHandleValid)
HXDLIN(  47)		return abiBitmapDataIsValid(handle);
            	}


void BitmapData_obj::releaseNative(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_80e6ecd21c943f96_51_releaseNative)
HXDLIN(  51)		abiBitmapDataDestroy(handle);
            	}


 ::haxe::io::Bytes BitmapData_obj::copyPixels(){
            	HX_STACKFRAME(&_hx_pos_80e6ecd21c943f96_161_copyPixels)
HXLINE( 162)		bool _hx_tmp;
HXDLIN( 162)		if ((( (int)(this->get_handle()) ) != 0)) {
HXLINE( 162)			int _hx_tmp1;
HXDLIN( 162)			if ((( (int)(this->get_handle()) ) == 0)) {
HXLINE( 162)				_hx_tmp1 = 0;
            			}
            			else {
HXLINE( 162)				_hx_tmp1 = abiBitmapDataGetHeight(this->get_handle());
            			}
HXDLIN( 162)			_hx_tmp = (_hx_tmp1 <= 0);
            		}
            		else {
HXLINE( 162)			_hx_tmp = true;
            		}
HXDLIN( 162)		if (_hx_tmp) {
HXLINE( 162)			return ::haxe::io::Bytes_obj::alloc(0);
            		}
HXLINE( 163)		::cpp::UInt64 this1;
HXDLIN( 163)		if ((( (int)(this->get_handle()) ) == 0)) {
HXLINE( 163)			this1 = ( (::cpp::UInt64)(0) );
            		}
            		else {
HXLINE( 163)			this1 = abiBitmapDataGetRowPitch(this->get_handle());
            		}
HXDLIN( 163)		int size;
HXDLIN( 163)		if ((( (int)(this->get_handle()) ) == 0)) {
HXLINE( 163)			size = 0;
            		}
            		else {
HXLINE( 163)			size = abiBitmapDataGetHeight(this->get_handle());
            		}
HXDLIN( 163)		int size1 = (( (int)(this1) ) * size);
HXLINE( 164)		if ((size1 <= 0)) {
HXLINE( 164)			return ::haxe::io::Bytes_obj::alloc(0);
            		}
HXLINE( 166)		 ::haxe::io::Bytes bytes = ::haxe::io::Bytes_obj::alloc(size1);
HXLINE( 167)		::cpp::Pointer< unsigned char > tmp = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(bytes->b,0)) );
HXDLIN( 167)		int copied = ( (int)(abiBitmapDataCopyPixels(this->get_handle(),tmp,( (::cpp::UInt64)(size1) ))) );
HXLINE( 169)		if ((copied == size1)) {
HXLINE( 169)			return bytes;
            		}
            		else {
HXLINE( 169)			if ((copied > 0)) {
HXLINE( 169)				return bytes->sub(0,copied);
            			}
            			else {
HXLINE( 169)				return ::haxe::io::Bytes_obj::alloc(0);
            			}
            		}
HXDLIN( 169)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(BitmapData_obj,copyPixels,return )

int BitmapData_obj::writePixels(int x,int y,int width,int height, ::haxe::io::Bytes pixels,::hx::Null< int >  __o_rowPitch){
            		int rowPitch = __o_rowPitch.Default(0);
            	HX_STACKFRAME(&_hx_pos_80e6ecd21c943f96_192_writePixels)
HXLINE( 193)		bool _hx_tmp;
HXDLIN( 193)		bool _hx_tmp1;
HXDLIN( 193)		bool _hx_tmp2;
HXDLIN( 193)		bool _hx_tmp3;
HXDLIN( 193)		if ((( (int)(this->get_handle()) ) != 0)) {
HXLINE( 193)			_hx_tmp3 = ::hx::IsNull( pixels );
            		}
            		else {
HXLINE( 193)			_hx_tmp3 = true;
            		}
HXDLIN( 193)		if (!(_hx_tmp3)) {
HXLINE( 193)			_hx_tmp2 = (pixels->length == 0);
            		}
            		else {
HXLINE( 193)			_hx_tmp2 = true;
            		}
HXDLIN( 193)		if (!(_hx_tmp2)) {
HXLINE( 193)			_hx_tmp1 = (width <= 0);
            		}
            		else {
HXLINE( 193)			_hx_tmp1 = true;
            		}
HXDLIN( 193)		if (!(_hx_tmp1)) {
HXLINE( 193)			_hx_tmp = (height <= 0);
            		}
            		else {
HXLINE( 193)			_hx_tmp = true;
            		}
HXDLIN( 193)		if (_hx_tmp) {
HXLINE( 193)			return 0;
            		}
HXLINE( 195)		int minimumPitch = (width * 4);
HXLINE( 196)		int pitch;
HXDLIN( 196)		if ((rowPitch > 0)) {
HXLINE( 196)			pitch = rowPitch;
            		}
            		else {
HXLINE( 196)			pitch = minimumPitch;
            		}
HXLINE( 197)		bool _hx_tmp4;
HXDLIN( 197)		bool _hx_tmp5;
HXDLIN( 197)		if ((pitch >= minimumPitch)) {
HXLINE( 197)			_hx_tmp5 = (height > ::Std_obj::_hx_int((( (Float)((int)2147483647) ) / ( (Float)(pitch) ))));
            		}
            		else {
HXLINE( 197)			_hx_tmp5 = true;
            		}
HXDLIN( 197)		if (!(_hx_tmp5)) {
HXLINE( 197)			_hx_tmp4 = (pixels->length < (pitch * height));
            		}
            		else {
HXLINE( 197)			_hx_tmp4 = true;
            		}
HXDLIN( 197)		if (_hx_tmp4) {
HXLINE( 197)			return 0;
            		}
HXLINE( 199)		::cpp::Pointer< unsigned char > tmp = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(pixels->b,0)) );
HXDLIN( 199)		::cpp::UInt64 this1 = this->get_handle();
HXDLIN( 199)		return ( (int)(abiBitmapDataWritePixels(this1,x,y,width,height,tmp,( (::cpp::UInt64)(pixels->length) ),( (::cpp::UInt64)(pitch) ))) );
            	}


HX_DEFINE_DYNAMIC_FUNC6(BitmapData_obj,writePixels,return )

void BitmapData_obj::fillRect(int x,int y,int width,int height,int b,int g,int r,::hx::Null< int >  __o_a){
            		int a = __o_a.Default(255);
            	HX_STACKFRAME(&_hx_pos_80e6ecd21c943f96_268_fillRect)
HXLINE( 269)		bool _hx_tmp;
HXDLIN( 269)		bool _hx_tmp1;
HXDLIN( 269)		if ((( (int)(this->get_handle()) ) != 0)) {
HXLINE( 269)			_hx_tmp1 = (width <= 0);
            		}
            		else {
HXLINE( 269)			_hx_tmp1 = true;
            		}
HXDLIN( 269)		if (!(_hx_tmp1)) {
HXLINE( 269)			_hx_tmp = (height <= 0);
            		}
            		else {
HXLINE( 269)			_hx_tmp = true;
            		}
HXDLIN( 269)		if (_hx_tmp) {
HXLINE( 269)			return;
            		}
HXLINE( 270)		abiBitmapDataFillRect(this->get_handle(),x,y,width,height,( (unsigned char)(b) ),( (unsigned char)(g) ),( (unsigned char)(r) ),( (unsigned char)(a) ));
            	}


HX_DEFINE_DYNAMIC_FUNC8(BitmapData_obj,fillRect,(void))

 ::gge::engine::graphic::BitmapData BitmapData_obj::create(int width,int height,::hx::Null< int >  __o_alphaMode){
            		int alphaMode = __o_alphaMode.Default(1);
            	HX_GC_STACKFRAME(&_hx_pos_80e6ecd21c943f96_56_create)
HXLINE(  57)		bool _hx_tmp;
HXDLIN(  57)		if ((width > 0)) {
HXLINE(  57)			_hx_tmp = (height <= 0);
            		}
            		else {
HXLINE(  57)			_hx_tmp = true;
            		}
HXDLIN(  57)		if (_hx_tmp) {
HXLINE(  57)			HX_STACK_DO_THROW(((((HX_W(u"BitmapData: \u4f4d\u56fe\u5c3a\u5bf8\u65e0\u6548 (",7424,9d4f) + width) + HX_(" x ",c8,b0,18,00)) + height) + HX_(")",29,00,00,00)));
            		}
HXLINE(  59)		::cpp::UInt64 handle = abiBitmapDataCreate(width,height,alphaMode);
HXLINE(  60)		if ((( (int)(handle) ) == 0)) {
HXLINE(  60)			HX_STACK_DO_THROW(::gge::engine::internal::NativeHandle_obj::formatLastError(((((HX_W(u"BitmapData: \u521b\u5efa\u4f4d\u56fe\u5931\u8d25 (",fbce,9bac) + width) + HX_(" x ",c8,b0,18,00)) + height) + HX_(")",29,00,00,00))));
            		}
HXLINE(  62)		return  ::gge::engine::graphic::BitmapData_obj::__alloc( HX_CTX ,handle,true);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(BitmapData_obj,create,return )

 ::gge::engine::graphic::BitmapData BitmapData_obj::createWithPixels(int width,int height,int rowPitch, ::haxe::io::Bytes pixels,::hx::Null< int >  __o_alphaMode){
            		int alphaMode = __o_alphaMode.Default(1);
            	HX_GC_STACKFRAME(&_hx_pos_80e6ecd21c943f96_67_createWithPixels)
HXLINE(  68)		bool _hx_tmp;
HXDLIN(  68)		bool _hx_tmp1;
HXDLIN(  68)		if (::hx::IsNotNull( pixels )) {
HXLINE(  68)			_hx_tmp1 = (width <= 0);
            		}
            		else {
HXLINE(  68)			_hx_tmp1 = true;
            		}
HXDLIN(  68)		if (!(_hx_tmp1)) {
HXLINE(  68)			_hx_tmp = (height <= 0);
            		}
            		else {
HXLINE(  68)			_hx_tmp = true;
            		}
HXDLIN(  68)		if (_hx_tmp) {
HXLINE(  69)			HX_STACK_DO_THROW(HX_W(u"BitmapData: \u4ece\u50cf\u7d20\u7f13\u51b2\u521b\u5efa\u4f4d\u56fe\u5931\u8d25\uff08\u53c2\u6570\u65e0\u6548\uff09",ac02,9141));
            		}
HXLINE(  71)		int minimumPitch = (width * 4);
HXLINE(  72)		int pitch;
HXDLIN(  72)		if ((rowPitch > 0)) {
HXLINE(  72)			pitch = rowPitch;
            		}
            		else {
HXLINE(  72)			pitch = minimumPitch;
            		}
HXLINE(  73)		bool _hx_tmp2;
HXDLIN(  73)		bool _hx_tmp3;
HXDLIN(  73)		if ((pitch >= minimumPitch)) {
HXLINE(  73)			_hx_tmp3 = (height > ::Std_obj::_hx_int((( (Float)((int)2147483647) ) / ( (Float)(pitch) ))));
            		}
            		else {
HXLINE(  73)			_hx_tmp3 = true;
            		}
HXDLIN(  73)		if (!(_hx_tmp3)) {
HXLINE(  73)			_hx_tmp2 = (pixels->length < (pitch * height));
            		}
            		else {
HXLINE(  73)			_hx_tmp2 = true;
            		}
HXDLIN(  73)		if (_hx_tmp2) {
HXLINE(  74)			HX_STACK_DO_THROW(HX_W(u"BitmapData: \u4ece\u50cf\u7d20\u7f13\u51b2\u521b\u5efa\u4f4d\u56fe\u5931\u8d25\uff08\u7f13\u51b2\u533a\u4e0d\u8db3\u6216\u884c\u8ddd\u65e0\u6548\uff09",2c08,6221));
            		}
HXLINE(  77)		::cpp::Pointer< unsigned char > tmp = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(pixels->b,0)) );
HXDLIN(  77)		::cpp::UInt64 handle = abiBitmapDataCreateWithPixels(width,height,( (::cpp::UInt64)(pitch) ),tmp,( (::cpp::UInt64)(pixels->length) ),alphaMode);
HXLINE(  79)		if ((( (int)(handle) ) == 0)) {
HXLINE(  79)			HX_STACK_DO_THROW(::gge::engine::internal::NativeHandle_obj::formatLastError(HX_W(u"BitmapData: \u4ece\u50cf\u7d20\u7f13\u51b2\u521b\u5efa\u4f4d\u56fe\u5931\u8d25",c3b4,cc33)));
            		}
HXLINE(  81)		return  ::gge::engine::graphic::BitmapData_obj::__alloc( HX_CTX ,handle,true);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC5(BitmapData_obj,createWithPixels,return )

 ::gge::engine::graphic::BitmapData BitmapData_obj::fromPngFile(::String path){
            	HX_STACKFRAME(&_hx_pos_80e6ecd21c943f96_88_fromPngFile)
HXLINE(  89)		bool _hx_tmp;
HXDLIN(  89)		if (::hx::IsNotNull( path )) {
HXLINE(  89)			_hx_tmp = (path.length == 0);
            		}
            		else {
HXLINE(  89)			_hx_tmp = true;
            		}
HXDLIN(  89)		if (_hx_tmp) {
HXLINE(  89)			return null();
            		}
HXLINE(  90)		return ::gge::engine::graphic::BitmapData_obj::wrapPng(abiPngBitmapLoadFromFile(path.utf8_str()));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(BitmapData_obj,fromPngFile,return )

 ::gge::engine::graphic::BitmapData BitmapData_obj::fromPngBytes( ::haxe::io::Bytes data){
            	HX_STACKFRAME(&_hx_pos_80e6ecd21c943f96_97_fromPngBytes)
HXLINE(  98)		bool _hx_tmp;
HXDLIN(  98)		if (::hx::IsNotNull( data )) {
HXLINE(  98)			_hx_tmp = (data->length == 0);
            		}
            		else {
HXLINE(  98)			_hx_tmp = true;
            		}
HXDLIN(  98)		if (_hx_tmp) {
HXLINE(  98)			return null();
            		}
HXLINE(  99)		::cpp::Pointer< unsigned char > tmp = ( (::cpp::Pointer< unsigned char >)(::cpp::Pointer_obj::arrayElem(data->b,0)) );
HXDLIN(  99)		return ::gge::engine::graphic::BitmapData_obj::wrapPng(abiPngBitmapLoadFromMemory(tmp,( (::cpp::UInt64)(data->length) )));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(BitmapData_obj,fromPngBytes,return )

 ::gge::engine::graphic::BitmapData BitmapData_obj::wrapPng(::cpp::UInt64 png){
            	HX_GC_STACKFRAME(&_hx_pos_80e6ecd21c943f96_102_wrapPng)
HXLINE( 103)		if ((( (int)(png) ) == 0)) {
HXLINE( 103)			return null();
            		}
HXLINE( 105)		::cpp::UInt64 bitmap = abiPngBitmapToBitmapData(png);
HXLINE( 106)		abiPngBitmapDestroy(png);
HXLINE( 108)		if ((( (int)(bitmap) ) == 0)) {
HXLINE( 108)			return null();
            		}
            		else {
HXLINE( 108)			return  ::gge::engine::graphic::BitmapData_obj::__alloc( HX_CTX ,bitmap,true);
            		}
HXDLIN( 108)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(BitmapData_obj,wrapPng,return )


::hx::ObjectPtr< BitmapData_obj > BitmapData_obj::__new(::cpp::UInt64 handle,bool owned) {
	::hx::ObjectPtr< BitmapData_obj > __this = new BitmapData_obj();
	__this->__construct(handle,owned);
	return __this;
}

::hx::ObjectPtr< BitmapData_obj > BitmapData_obj::__alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle,bool owned) {
	BitmapData_obj *__this = (BitmapData_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(BitmapData_obj), false, "gge.engine.graphic.BitmapData"));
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
	case 8:
		if (HX_FIELD_EQ(inName,"fillRect") ) { return ::hx::Val( fillRect_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"copyPixels") ) { return ::hx::Val( copyPixels_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"writePixels") ) { return ::hx::Val( writePixels_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"cacheManaged") ) { return ::hx::Val( cacheManaged ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"releaseNative") ) { return ::hx::Val( releaseNative_dyn() ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"isNativeHandleValid") ) { return ::hx::Val( isNativeHandleValid_dyn() ); }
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
	case 11:
		if (HX_FIELD_EQ(inName,"fromPngFile") ) { outValue = fromPngFile_dyn(); return true; }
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
	case 12:
		if (HX_FIELD_EQ(inName,"cacheManaged") ) { cacheManaged=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void BitmapData_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("cacheManaged",3d,cc,26,c2));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo BitmapData_obj_sMemberStorageInfo[] = {
	{::hx::fsBool,(int)offsetof(BitmapData_obj,cacheManaged),HX_("cacheManaged",3d,cc,26,c2)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *BitmapData_obj_sStaticStorageInfo = 0;
#endif

static ::String BitmapData_obj_sMemberFields[] = {
	HX_("cacheManaged",3d,cc,26,c2),
	HX_("isNativeHandleValid",93,94,5b,ef),
	HX_("releaseNative",be,d2,3f,99),
	HX_("copyPixels",c2,54,6e,42),
	HX_("writePixels",6c,41,a3,21),
	HX_("fillRect",47,45,b9,6c),
	::String(null()) };

::hx::Class BitmapData_obj::__mClass;

static ::String BitmapData_obj_sStaticFields[] = {
	HX_("create",fc,66,0f,7c),
	HX_("createWithPixels",ef,9f,a1,ad),
	HX_("fromPngFile",7b,c3,c0,41),
	HX_("fromPngBytes",8c,72,e9,03),
	HX_("wrapPng",ff,94,4c,0d),
	::String(null())
};

void BitmapData_obj::__register()
{
	BitmapData_obj _hx_dummy;
	BitmapData_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.engine.graphic.BitmapData",a2,a5,c0,c4);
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

} // end namespace gge
} // end namespace engine
} // end namespace graphic
