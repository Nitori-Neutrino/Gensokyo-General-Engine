// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_b3eb9dfac3613594
#define INCLUDED_b3eb9dfac3613594
#include "abi/graphic/ABITextureAtlas.h"
#endif
#ifndef INCLUDED_gge_engine_graphic_BitmapData
#include <gge/engine/graphic/BitmapData.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_TextureAtlas
#include <gge/engine/graphic/TextureAtlas.h>
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_0532637f5c1a7f83_35_new,"gge.engine.graphic.TextureAtlas","new",0x9344d80b,"gge.engine.graphic.TextureAtlas.new","gge/engine/graphic/TextureAtlas.hx",35,0x3e332cc4)
HX_LOCAL_STACK_FRAME(_hx_pos_0532637f5c1a7f83_39_isNativeHandleValid,"gge.engine.graphic.TextureAtlas","isNativeHandleValid",0x57e7e23e,"gge.engine.graphic.TextureAtlas.isNativeHandleValid","gge/engine/graphic/TextureAtlas.hx",39,0x3e332cc4)
HX_LOCAL_STACK_FRAME(_hx_pos_0532637f5c1a7f83_43_releaseNative,"gge.engine.graphic.TextureAtlas","releaseNative",0xccf13e29,"gge.engine.graphic.TextureAtlas.releaseNative","gge/engine/graphic/TextureAtlas.hx",43,0x3e332cc4)
HX_LOCAL_STACK_FRAME(_hx_pos_0532637f5c1a7f83_66_setOptions,"gge.engine.graphic.TextureAtlas","setOptions",0xe5dd6b91,"gge.engine.graphic.TextureAtlas.setOptions","gge/engine/graphic/TextureAtlas.hx",66,0x3e332cc4)
HX_LOCAL_STACK_FRAME(_hx_pos_0532637f5c1a7f83_76_add,"gge.engine.graphic.TextureAtlas","add",0x933af9cc,"gge.engine.graphic.TextureAtlas.add","gge/engine/graphic/TextureAtlas.hx",76,0x3e332cc4)
HX_LOCAL_STACK_FRAME(_hx_pos_0532637f5c1a7f83_82_remove,"gge.engine.graphic.TextureAtlas","remove",0x2fbd7179,"gge.engine.graphic.TextureAtlas.remove","gge/engine/graphic/TextureAtlas.hx",82,0x3e332cc4)
HX_LOCAL_STACK_FRAME(_hx_pos_0532637f5c1a7f83_99_contains,"gge.engine.graphic.TextureAtlas","contains",0x2e77a694,"gge.engine.graphic.TextureAtlas.contains","gge/engine/graphic/TextureAtlas.hx",99,0x3e332cc4)
HX_LOCAL_STACK_FRAME(_hx_pos_0532637f5c1a7f83_106_build,"gge.engine.graphic.TextureAtlas","build",0xb1ed6399,"gge.engine.graphic.TextureAtlas.build","gge/engine/graphic/TextureAtlas.hx",106,0x3e332cc4)
HX_LOCAL_STACK_FRAME(_hx_pos_0532637f5c1a7f83_133_getRegion,"gge.engine.graphic.TextureAtlas","getRegion",0x37a9e415,"gge.engine.graphic.TextureAtlas.getRegion","gge/engine/graphic/TextureAtlas.hx",133,0x3e332cc4)
HX_LOCAL_STACK_FRAME(_hx_pos_0532637f5c1a7f83_145_getRegionVersion,"gge.engine.graphic.TextureAtlas","getRegionVersion",0xe8810783,"gge.engine.graphic.TextureAtlas.getRegionVersion","gge/engine/graphic/TextureAtlas.hx",145,0x3e332cc4)
HX_LOCAL_STACK_FRAME(_hx_pos_0532637f5c1a7f83_169_updateRegion,"gge.engine.graphic.TextureAtlas","updateRegion",0x824492d2,"gge.engine.graphic.TextureAtlas.updateRegion","gge/engine/graphic/TextureAtlas.hx",169,0x3e332cc4)
HX_LOCAL_STACK_FRAME(_hx_pos_0532637f5c1a7f83_179_updateRegionFromBitmap,"gge.engine.graphic.TextureAtlas","updateRegionFromBitmap",0x39e4266b,"gge.engine.graphic.TextureAtlas.updateRegionFromBitmap","gge/engine/graphic/TextureAtlas.hx",179,0x3e332cc4)
HX_LOCAL_STACK_FRAME(_hx_pos_0532637f5c1a7f83_188_updateDirtyEntries,"gge.engine.graphic.TextureAtlas","updateDirtyEntries",0x4a9d97bc,"gge.engine.graphic.TextureAtlas.updateDirtyEntries","gge/engine/graphic/TextureAtlas.hx",188,0x3e332cc4)
HX_LOCAL_STACK_FRAME(_hx_pos_0532637f5c1a7f83_201_createBitmapData,"gge.engine.graphic.TextureAtlas","createBitmapData",0xda6b7d4a,"gge.engine.graphic.TextureAtlas.createBitmapData","gge/engine/graphic/TextureAtlas.hx",201,0x3e332cc4)
HX_LOCAL_STACK_FRAME(_hx_pos_0532637f5c1a7f83_47_create,"gge.engine.graphic.TextureAtlas","create",0xa7443c31,"gge.engine.graphic.TextureAtlas.create","gge/engine/graphic/TextureAtlas.hx",47,0x3e332cc4)
HX_LOCAL_STACK_FRAME(_hx_pos_0532637f5c1a7f83_55_fromHandle,"gge.engine.graphic.TextureAtlas","fromHandle",0xae419c67,"gge.engine.graphic.TextureAtlas.fromHandle","gge/engine/graphic/TextureAtlas.hx",55,0x3e332cc4)
namespace gge{
namespace engine{
namespace graphic{

void TextureAtlas_obj::__construct(::cpp::UInt64 handle,bool owned){
            	HX_STACKFRAME(&_hx_pos_0532637f5c1a7f83_35_new)
HXDLIN(  35)		super::__construct(handle,owned,null());
            	}

Dynamic TextureAtlas_obj::__CreateEmpty() { return new TextureAtlas_obj; }

void *TextureAtlas_obj::_hx_vtable = 0;

Dynamic TextureAtlas_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< TextureAtlas_obj > _hx_result = new TextureAtlas_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool TextureAtlas_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x1edea5d9) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x1edea5d9;
	} else {
		return inClassId==(int)0x262dec7b;
	}
}

bool TextureAtlas_obj::isNativeHandleValid(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_0532637f5c1a7f83_39_isNativeHandleValid)
HXDLIN(  39)		return abiTextureAtlasIsValid(handle);
            	}


void TextureAtlas_obj::releaseNative(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_0532637f5c1a7f83_43_releaseNative)
HXDLIN(  43)		abiTextureAtlasDestroy(handle);
            	}


bool TextureAtlas_obj::setOptions(int padding,int border,int maxSize,::hx::Null< bool >  __o_powerOfTwo,::hx::Null< int >  __o_alphaMode){
            		bool powerOfTwo = __o_powerOfTwo.Default(true);
            		int alphaMode = __o_alphaMode.Default(-1);
            	HX_STACKFRAME(&_hx_pos_0532637f5c1a7f83_66_setOptions)
HXLINE(  67)		bool _hx_tmp;
HXDLIN(  67)		bool _hx_tmp1;
HXDLIN(  67)		bool _hx_tmp2;
HXDLIN(  67)		bool _hx_tmp3;
HXDLIN(  67)		bool _hx_tmp4;
HXDLIN(  67)		if ((( (int)(this->get_handle()) ) != 0)) {
HXLINE(  67)			_hx_tmp4 = (padding < 0);
            		}
            		else {
HXLINE(  67)			_hx_tmp4 = true;
            		}
HXDLIN(  67)		if (!(_hx_tmp4)) {
HXLINE(  67)			_hx_tmp3 = (border < 0);
            		}
            		else {
HXLINE(  67)			_hx_tmp3 = true;
            		}
HXDLIN(  67)		if (!(_hx_tmp3)) {
HXLINE(  67)			_hx_tmp2 = (maxSize <= 0);
            		}
            		else {
HXLINE(  67)			_hx_tmp2 = true;
            		}
HXDLIN(  67)		if (!(_hx_tmp2)) {
HXLINE(  67)			_hx_tmp1 = (alphaMode < -1);
            		}
            		else {
HXLINE(  67)			_hx_tmp1 = true;
            		}
HXDLIN(  67)		if (!(_hx_tmp1)) {
HXLINE(  67)			_hx_tmp = (alphaMode > 2);
            		}
            		else {
HXLINE(  67)			_hx_tmp = true;
            		}
HXDLIN(  67)		if (_hx_tmp) {
HXLINE(  68)			return false;
            		}
HXLINE(  71)		return this->recordResult(abiTextureAtlasSetOptions(this->get_handle(),( (unsigned int)(padding) ),( (unsigned int)(border) ),( (unsigned int)(maxSize) ),powerOfTwo,alphaMode));
            	}


HX_DEFINE_DYNAMIC_FUNC5(TextureAtlas_obj,setOptions,return )

bool TextureAtlas_obj::add(::String name, ::gge::engine::graphic::BitmapData bitmap){
            	HX_STACKFRAME(&_hx_pos_0532637f5c1a7f83_76_add)
HXLINE(  77)		bool _hx_tmp;
HXDLIN(  77)		bool _hx_tmp1;
HXDLIN(  77)		bool _hx_tmp2;
HXDLIN(  77)		bool _hx_tmp3;
HXDLIN(  77)		if ((( (int)(this->get_handle()) ) != 0)) {
HXLINE(  77)			_hx_tmp3 = ::hx::IsNull( name );
            		}
            		else {
HXLINE(  77)			_hx_tmp3 = true;
            		}
HXDLIN(  77)		if (!(_hx_tmp3)) {
HXLINE(  77)			_hx_tmp2 = (name.length == 0);
            		}
            		else {
HXLINE(  77)			_hx_tmp2 = true;
            		}
HXDLIN(  77)		if (!(_hx_tmp2)) {
HXLINE(  77)			_hx_tmp1 = ::hx::IsNull( bitmap );
            		}
            		else {
HXLINE(  77)			_hx_tmp1 = true;
            		}
HXDLIN(  77)		if (!(_hx_tmp1)) {
HXLINE(  77)			_hx_tmp = !(bitmap->get_isValid());
            		}
            		else {
HXLINE(  77)			_hx_tmp = true;
            		}
HXDLIN(  77)		if (_hx_tmp) {
HXLINE(  77)			return false;
            		}
HXLINE(  79)		::cpp::UInt64 _hx_tmp4 = this->get_handle();
HXDLIN(  79)		const char* this1 = name.utf8_str();
HXDLIN(  79)		return this->recordBoolResult(abiTextureAtlasAdd(_hx_tmp4,this1,bitmap->get_handle()),null());
            	}


HX_DEFINE_DYNAMIC_FUNC2(TextureAtlas_obj,add,return )

bool TextureAtlas_obj::remove(::String name){
            	HX_STACKFRAME(&_hx_pos_0532637f5c1a7f83_82_remove)
HXLINE(  83)		bool _hx_tmp;
HXDLIN(  83)		bool _hx_tmp1;
HXDLIN(  83)		if ((( (int)(this->get_handle()) ) != 0)) {
HXLINE(  83)			_hx_tmp1 = ::hx::IsNull( name );
            		}
            		else {
HXLINE(  83)			_hx_tmp1 = true;
            		}
HXDLIN(  83)		if (!(_hx_tmp1)) {
HXLINE(  83)			_hx_tmp = (name.length == 0);
            		}
            		else {
HXLINE(  83)			_hx_tmp = true;
            		}
HXDLIN(  83)		if (_hx_tmp) {
HXLINE(  83)			return false;
            		}
HXLINE(  85)		::cpp::UInt64 _hx_tmp2 = this->get_handle();
HXDLIN(  85)		return this->recordBoolResult(abiTextureAtlasRemove(_hx_tmp2,name.utf8_str()),null());
            	}


HX_DEFINE_DYNAMIC_FUNC1(TextureAtlas_obj,remove,return )

bool TextureAtlas_obj::contains(::String name){
            	HX_STACKFRAME(&_hx_pos_0532637f5c1a7f83_99_contains)
HXLINE( 100)		bool _hx_tmp;
HXDLIN( 100)		bool _hx_tmp1;
HXDLIN( 100)		if ((( (int)(this->get_handle()) ) != 0)) {
HXLINE( 100)			_hx_tmp1 = ::hx::IsNull( name );
            		}
            		else {
HXLINE( 100)			_hx_tmp1 = true;
            		}
HXDLIN( 100)		if (!(_hx_tmp1)) {
HXLINE( 100)			_hx_tmp = (name.length == 0);
            		}
            		else {
HXLINE( 100)			_hx_tmp = true;
            		}
HXDLIN( 100)		if (_hx_tmp) {
HXLINE( 100)			return false;
            		}
HXLINE( 102)		::cpp::UInt64 _hx_tmp2 = this->get_handle();
HXDLIN( 102)		return abiTextureAtlasContains(_hx_tmp2,name.utf8_str());
            	}


HX_DEFINE_DYNAMIC_FUNC1(TextureAtlas_obj,contains,return )

bool TextureAtlas_obj::build(){
            	HX_STACKFRAME(&_hx_pos_0532637f5c1a7f83_106_build)
HXLINE( 107)		if ((( (int)(this->get_handle()) ) == 0)) {
HXLINE( 107)			return false;
            		}
HXLINE( 108)		return this->recordBoolResult(abiTextureAtlasBuild(this->get_handle()),null());
            	}


HX_DEFINE_DYNAMIC_FUNC0(TextureAtlas_obj,build,return )

 ABITextureAtlasRegion TextureAtlas_obj::getRegion(::String name){
            	HX_STACKFRAME(&_hx_pos_0532637f5c1a7f83_133_getRegion)
HXLINE( 134)		bool _hx_tmp;
HXDLIN( 134)		bool _hx_tmp1;
HXDLIN( 134)		if ((( (int)(this->get_handle()) ) != 0)) {
HXLINE( 134)			_hx_tmp1 = ::hx::IsNull( name );
            		}
            		else {
HXLINE( 134)			_hx_tmp1 = true;
            		}
HXDLIN( 134)		if (!(_hx_tmp1)) {
HXLINE( 134)			_hx_tmp = (name.length == 0);
            		}
            		else {
HXLINE( 134)			_hx_tmp = true;
            		}
HXDLIN( 134)		if (_hx_tmp) {
HXLINE( 137)			 ABITextureAtlasRegion region = abiTextureAtlasGetRegion(( (::cpp::UInt64)(0) ),HX_("",00,00,00,00).utf8_str());
HXLINE( 138)			this->recordLastAbiError();
HXLINE( 139)			return region;
            		}
HXLINE( 141)		::cpp::UInt64 _hx_tmp2 = this->get_handle();
HXDLIN( 141)		return abiTextureAtlasGetRegion(_hx_tmp2,name.utf8_str());
            	}


static ::Dynamic _hx_wrapTextureAtlas_obj_getRegion( ::hx::Object *obj,const Dynamic &a0) {
	return (cpp::Struct<  ABITextureAtlasRegion >) reinterpret_cast< TextureAtlas_obj *>(obj)->getRegion(a0);
}
::Dynamic TextureAtlas_obj::getRegion_dyn() {
	return ::hx::CreateMemberFunction1("getRegion",this,_hx_wrapTextureAtlas_obj_getRegion);}
::cpp::UInt64 TextureAtlas_obj::getRegionVersion(::String name){
            	HX_STACKFRAME(&_hx_pos_0532637f5c1a7f83_145_getRegionVersion)
HXLINE( 146)		bool _hx_tmp;
HXDLIN( 146)		bool _hx_tmp1;
HXDLIN( 146)		if ((( (int)(this->get_handle()) ) != 0)) {
HXLINE( 146)			_hx_tmp1 = ::hx::IsNull( name );
            		}
            		else {
HXLINE( 146)			_hx_tmp1 = true;
            		}
HXDLIN( 146)		if (!(_hx_tmp1)) {
HXLINE( 146)			_hx_tmp = (name.length == 0);
            		}
            		else {
HXLINE( 146)			_hx_tmp = true;
            		}
HXDLIN( 146)		if (_hx_tmp) {
HXLINE( 146)			return ( (::cpp::UInt64)(0) );
            		}
HXLINE( 148)		::cpp::UInt64 _hx_tmp2 = this->get_handle();
HXDLIN( 148)		return abiTextureAtlasGetRegionVersion(_hx_tmp2,name.utf8_str());
            	}


HX_DEFINE_DYNAMIC_FUNC1(TextureAtlas_obj,getRegionVersion,return )

bool TextureAtlas_obj::updateRegion(::String name,int x,int y,int width,int height){
            	HX_STACKFRAME(&_hx_pos_0532637f5c1a7f83_169_updateRegion)
HXLINE( 170)		bool _hx_tmp;
HXDLIN( 170)		bool _hx_tmp1;
HXDLIN( 170)		bool _hx_tmp2;
HXDLIN( 170)		bool _hx_tmp3;
HXDLIN( 170)		bool _hx_tmp4;
HXDLIN( 170)		bool _hx_tmp5;
HXDLIN( 170)		if ((( (int)(this->get_handle()) ) != 0)) {
HXLINE( 170)			_hx_tmp5 = ::hx::IsNull( name );
            		}
            		else {
HXLINE( 170)			_hx_tmp5 = true;
            		}
HXDLIN( 170)		if (!(_hx_tmp5)) {
HXLINE( 170)			_hx_tmp4 = (name.length == 0);
            		}
            		else {
HXLINE( 170)			_hx_tmp4 = true;
            		}
HXDLIN( 170)		if (!(_hx_tmp4)) {
HXLINE( 170)			_hx_tmp3 = (x < 0);
            		}
            		else {
HXLINE( 170)			_hx_tmp3 = true;
            		}
HXDLIN( 170)		if (!(_hx_tmp3)) {
HXLINE( 170)			_hx_tmp2 = (y < 0);
            		}
            		else {
HXLINE( 170)			_hx_tmp2 = true;
            		}
HXDLIN( 170)		if (!(_hx_tmp2)) {
HXLINE( 170)			_hx_tmp1 = (width <= 0);
            		}
            		else {
HXLINE( 170)			_hx_tmp1 = true;
            		}
HXDLIN( 170)		if (!(_hx_tmp1)) {
HXLINE( 170)			_hx_tmp = (height <= 0);
            		}
            		else {
HXLINE( 170)			_hx_tmp = true;
            		}
HXDLIN( 170)		if (_hx_tmp) {
HXLINE( 171)			return false;
            		}
HXLINE( 174)		::cpp::UInt64 _hx_tmp6 = this->get_handle();
HXDLIN( 174)		return this->recordResult(abiTextureAtlasUpdateRegion(_hx_tmp6,name.utf8_str(),( (unsigned int)(x) ),( (unsigned int)(y) ),( (unsigned int)(width) ),( (unsigned int)(height) )));
            	}


HX_DEFINE_DYNAMIC_FUNC5(TextureAtlas_obj,updateRegion,return )

bool TextureAtlas_obj::updateRegionFromBitmap(::String name, ::gge::engine::graphic::BitmapData bitmap,int x,int y,int width,int height){
            	HX_STACKFRAME(&_hx_pos_0532637f5c1a7f83_179_updateRegionFromBitmap)
HXLINE( 180)		bool _hx_tmp;
HXDLIN( 180)		bool _hx_tmp1;
HXDLIN( 180)		bool _hx_tmp2;
HXDLIN( 180)		bool _hx_tmp3;
HXDLIN( 180)		bool _hx_tmp4;
HXDLIN( 180)		bool _hx_tmp5;
HXDLIN( 180)		bool _hx_tmp6;
HXDLIN( 180)		bool _hx_tmp7;
HXDLIN( 180)		if ((( (int)(this->get_handle()) ) != 0)) {
HXLINE( 180)			_hx_tmp7 = ::hx::IsNull( name );
            		}
            		else {
HXLINE( 180)			_hx_tmp7 = true;
            		}
HXDLIN( 180)		if (!(_hx_tmp7)) {
HXLINE( 180)			_hx_tmp6 = (name.length == 0);
            		}
            		else {
HXLINE( 180)			_hx_tmp6 = true;
            		}
HXDLIN( 180)		if (!(_hx_tmp6)) {
HXLINE( 180)			_hx_tmp5 = ::hx::IsNull( bitmap );
            		}
            		else {
HXLINE( 180)			_hx_tmp5 = true;
            		}
HXDLIN( 180)		if (!(_hx_tmp5)) {
HXLINE( 180)			_hx_tmp4 = !(bitmap->get_isValid());
            		}
            		else {
HXLINE( 180)			_hx_tmp4 = true;
            		}
HXDLIN( 180)		if (!(_hx_tmp4)) {
HXLINE( 180)			_hx_tmp3 = (x < 0);
            		}
            		else {
HXLINE( 180)			_hx_tmp3 = true;
            		}
HXDLIN( 180)		if (!(_hx_tmp3)) {
HXLINE( 180)			_hx_tmp2 = (y < 0);
            		}
            		else {
HXLINE( 180)			_hx_tmp2 = true;
            		}
HXDLIN( 180)		if (!(_hx_tmp2)) {
HXLINE( 180)			_hx_tmp1 = (width <= 0);
            		}
            		else {
HXLINE( 180)			_hx_tmp1 = true;
            		}
HXDLIN( 180)		if (!(_hx_tmp1)) {
HXLINE( 180)			_hx_tmp = (height <= 0);
            		}
            		else {
HXLINE( 180)			_hx_tmp = true;
            		}
HXDLIN( 180)		if (_hx_tmp) {
HXLINE( 181)			return false;
            		}
HXLINE( 183)		::cpp::UInt64 _hx_tmp8 = this->get_handle();
HXDLIN( 183)		const char* this1 = name.utf8_str();
HXDLIN( 183)		return this->recordResult(abiTextureAtlasUpdateRegionFromBitmap(_hx_tmp8,this1,bitmap->get_handle(),( (unsigned int)(x) ),( (unsigned int)(y) ),( (unsigned int)(width) ),( (unsigned int)(height) )));
            	}


HX_DEFINE_DYNAMIC_FUNC6(TextureAtlas_obj,updateRegionFromBitmap,return )

bool TextureAtlas_obj::updateDirtyEntries(){
            	HX_STACKFRAME(&_hx_pos_0532637f5c1a7f83_188_updateDirtyEntries)
HXLINE( 189)		if ((( (int)(this->get_handle()) ) == 0)) {
HXLINE( 189)			return false;
            		}
HXLINE( 190)		return this->recordResult(abiTextureAtlasUpdateDirtyEntries(this->get_handle()));
            	}


HX_DEFINE_DYNAMIC_FUNC0(TextureAtlas_obj,updateDirtyEntries,return )

 ::gge::engine::graphic::BitmapData TextureAtlas_obj::createBitmapData(){
            	HX_STACKFRAME(&_hx_pos_0532637f5c1a7f83_201_createBitmapData)
HXLINE( 202)		if ((( (int)(this->get_handle()) ) == 0)) {
HXLINE( 202)			return null();
            		}
HXLINE( 203)		::cpp::UInt64 bitmapHandle = abiTextureAtlasCreateBitmapData(this->get_handle());
HXLINE( 204)		if ((( (int)(bitmapHandle) ) == 0)) {
HXLINE( 205)			this->recordLastAbiError();
HXLINE( 206)			return null();
            		}
HXLINE( 209)		return ::gge::engine::graphic::BitmapData_obj::fromHandle(bitmapHandle,true);
            	}


HX_DEFINE_DYNAMIC_FUNC0(TextureAtlas_obj,createBitmapData,return )

 ::gge::engine::graphic::TextureAtlas TextureAtlas_obj::create(){
            	HX_GC_STACKFRAME(&_hx_pos_0532637f5c1a7f83_47_create)
HXLINE(  48)		::cpp::UInt64 handle = abiTextureAtlasCreate();
HXLINE(  49)		if ((( (int)(handle) ) == 0)) {
HXLINE(  49)			HX_STACK_DO_THROW(::gge::engine::internal::NativeHandle_obj::formatLastError(HX_W(u"TextureAtlas: \u521b\u5efa\u56fe\u96c6\u5931\u8d25",def5,775e)));
            		}
HXLINE(  51)		return  ::gge::engine::graphic::TextureAtlas_obj::__alloc( HX_CTX ,handle,true);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(TextureAtlas_obj,create,return )

 ::gge::engine::graphic::TextureAtlas TextureAtlas_obj::fromHandle(::cpp::UInt64 handle,::hx::Null< bool >  __o_owned){
            		bool owned = __o_owned.Default(false);
            	HX_GC_STACKFRAME(&_hx_pos_0532637f5c1a7f83_55_fromHandle)
HXLINE(  56)		bool _hx_tmp;
HXDLIN(  56)		if ((( (int)(handle) ) != 0)) {
HXLINE(  56)			_hx_tmp = !(abiTextureAtlasIsValid(handle));
            		}
            		else {
HXLINE(  56)			_hx_tmp = true;
            		}
HXDLIN(  56)		if (_hx_tmp) {
HXLINE(  56)			HX_STACK_DO_THROW(HX_W(u"TextureAtlas: \u53e5\u67c4\u65e0\u6548",a6b0,5d28));
            		}
HXLINE(  58)		return  ::gge::engine::graphic::TextureAtlas_obj::__alloc( HX_CTX ,handle,owned);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(TextureAtlas_obj,fromHandle,return )


::hx::ObjectPtr< TextureAtlas_obj > TextureAtlas_obj::__new(::cpp::UInt64 handle,bool owned) {
	::hx::ObjectPtr< TextureAtlas_obj > __this = new TextureAtlas_obj();
	__this->__construct(handle,owned);
	return __this;
}

::hx::ObjectPtr< TextureAtlas_obj > TextureAtlas_obj::__alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle,bool owned) {
	TextureAtlas_obj *__this = (TextureAtlas_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(TextureAtlas_obj), false, "gge.engine.graphic.TextureAtlas"));
	*(void **)__this = TextureAtlas_obj::_hx_vtable;
	__this->__construct(handle,owned);
	return __this;
}

TextureAtlas_obj::TextureAtlas_obj()
{
}

::hx::Val TextureAtlas_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"add") ) { return ::hx::Val( add_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"build") ) { return ::hx::Val( build_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"remove") ) { return ::hx::Val( remove_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"contains") ) { return ::hx::Val( contains_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"getRegion") ) { return ::hx::Val( getRegion_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"setOptions") ) { return ::hx::Val( setOptions_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"updateRegion") ) { return ::hx::Val( updateRegion_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"releaseNative") ) { return ::hx::Val( releaseNative_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"getRegionVersion") ) { return ::hx::Val( getRegionVersion_dyn() ); }
		if (HX_FIELD_EQ(inName,"createBitmapData") ) { return ::hx::Val( createBitmapData_dyn() ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"updateDirtyEntries") ) { return ::hx::Val( updateDirtyEntries_dyn() ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"isNativeHandleValid") ) { return ::hx::Val( isNativeHandleValid_dyn() ); }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"updateRegionFromBitmap") ) { return ::hx::Val( updateRegionFromBitmap_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool TextureAtlas_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"create") ) { outValue = create_dyn(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"fromHandle") ) { outValue = fromHandle_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *TextureAtlas_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *TextureAtlas_obj_sStaticStorageInfo = 0;
#endif

static ::String TextureAtlas_obj_sMemberFields[] = {
	HX_("isNativeHandleValid",93,94,5b,ef),
	HX_("releaseNative",be,d2,3f,99),
	HX_("setOptions",dc,57,dd,32),
	HX_("add",21,f2,49,00),
	HX_("remove",44,9c,88,04),
	HX_("contains",1f,5a,7b,2c),
	HX_("build",2e,db,ea,ba),
	HX_("getRegion",2a,4a,e3,7c),
	HX_("getRegionVersion",0e,be,03,77),
	HX_("updateRegion",dd,67,50,00),
	HX_("updateRegionFromBitmap",36,d7,7a,6c),
	HX_("updateDirtyEntries",07,47,23,88),
	HX_("createBitmapData",d5,33,ee,68),
	::String(null()) };

::hx::Class TextureAtlas_obj::__mClass;

static ::String TextureAtlas_obj_sStaticFields[] = {
	HX_("create",fc,66,0f,7c),
	HX_("fromHandle",b2,88,41,fb),
	::String(null())
};

void TextureAtlas_obj::__register()
{
	TextureAtlas_obj _hx_dummy;
	TextureAtlas_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.engine.graphic.TextureAtlas",99,76,47,e4);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &TextureAtlas_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(TextureAtlas_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(TextureAtlas_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< TextureAtlas_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = TextureAtlas_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = TextureAtlas_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace engine
} // end namespace graphic
