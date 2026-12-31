// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_c91330dcb878b758
#define INCLUDED_c91330dcb878b758
#include "abi/graphic/ABICom.h"
#endif
#ifndef INCLUDED_cc38e941682f86eb
#define INCLUDED_cc38e941682f86eb
#include "abi/graphic/ABIRenderer.h"
#endif
#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_gge_engine_graphic_GraphicsBackend
#include <gge/engine/graphic/GraphicsBackend.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_Renderer
#include <gge/engine/graphic/Renderer.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_TextFormat
#include <gge/engine/graphic/TextFormat.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_TextLayout
#include <gge/engine/graphic/TextLayout.h>
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_d740917b45be70a0_52_new,"gge.engine.graphic.Renderer","new",0x24013fde,"gge.engine.graphic.Renderer.new","gge/engine/graphic/Renderer.hx",52,0x681cb4d1)
HX_LOCAL_STACK_FRAME(_hx_pos_d740917b45be70a0_72_syncComWrappers,"gge.engine.graphic.Renderer","syncComWrappers",0x04d98304,"gge.engine.graphic.Renderer.syncComWrappers","gge/engine/graphic/Renderer.hx",72,0x681cb4d1)
HX_LOCAL_STACK_FRAME(_hx_pos_d740917b45be70a0_82_invalidateTrackedComWrappers,"gge.engine.graphic.Renderer","invalidateTrackedComWrappers",0x204daab4,"gge.engine.graphic.Renderer.invalidateTrackedComWrappers","gge/engine/graphic/Renderer.hx",82,0x681cb4d1)
HX_LOCAL_STACK_FRAME(_hx_pos_d740917b45be70a0_112_untrackTextFormat,"gge.engine.graphic.Renderer","untrackTextFormat",0x4cfc53f4,"gge.engine.graphic.Renderer.untrackTextFormat","gge/engine/graphic/Renderer.hx",112,0x681cb4d1)
HX_LOCAL_STACK_FRAME(_hx_pos_d740917b45be70a0_117_untrackTextLayout,"gge.engine.graphic.Renderer","untrackTextLayout",0xa8267367,"gge.engine.graphic.Renderer.untrackTextLayout","gge/engine/graphic/Renderer.hx",117,0x681cb4d1)
HX_LOCAL_STACK_FRAME(_hx_pos_d740917b45be70a0_127_isNativeHandleValid,"gge.engine.graphic.Renderer","isNativeHandleValid",0x29186011,"gge.engine.graphic.Renderer.isNativeHandleValid","gge/engine/graphic/Renderer.hx",127,0x681cb4d1)
HX_LOCAL_STACK_FRAME(_hx_pos_d740917b45be70a0_131_releaseNative,"gge.engine.graphic.Renderer","releaseNative",0xd526cbbc,"gge.engine.graphic.Renderer.releaseNative","gge/engine/graphic/Renderer.hx",131,0x681cb4d1)
HX_LOCAL_STACK_FRAME(_hx_pos_d740917b45be70a0_134_dispose,"gge.engine.graphic.Renderer","dispose",0xc05a871d,"gge.engine.graphic.Renderer.dispose","gge/engine/graphic/Renderer.hx",134,0x681cb4d1)
HX_LOCAL_STACK_FRAME(_hx_pos_d740917b45be70a0_210_beginFrame,"gge.engine.graphic.Renderer","beginFrame",0xde8f2586,"gge.engine.graphic.Renderer.beginFrame","gge/engine/graphic/Renderer.hx",210,0x681cb4d1)
HX_LOCAL_STACK_FRAME(_hx_pos_d740917b45be70a0_215_endFrame,"gge.engine.graphic.Renderer","endFrame",0x6bb8b214,"gge.engine.graphic.Renderer.endFrame","gge/engine/graphic/Renderer.hx",215,0x681cb4d1)
HX_LOCAL_STACK_FRAME(_hx_pos_d740917b45be70a0_366_setClearColor,"gge.engine.graphic.Renderer","setClearColor",0xfcc5e7d6,"gge.engine.graphic.Renderer.setClearColor","gge/engine/graphic/Renderer.hx",366,0x681cb4d1)
HX_LOCAL_STACK_FRAME(_hx_pos_d740917b45be70a0_486_hasFontFamily,"gge.engine.graphic.Renderer","hasFontFamily",0xf532a7cb,"gge.engine.graphic.Renderer.hasFontFamily","gge/engine/graphic/Renderer.hx",486,0x681cb4d1)
HX_LOCAL_STACK_FRAME(_hx_pos_d740917b45be70a0_496_createTextFormat,"gge.engine.graphic.Renderer","createTextFormat",0xb654c7a2,"gge.engine.graphic.Renderer.createTextFormat","gge/engine/graphic/Renderer.hx",496,0x681cb4d1)
HX_LOCAL_STACK_FRAME(_hx_pos_d740917b45be70a0_518_createTextLayout,"gge.engine.graphic.Renderer","createTextLayout",0x117ee715,"gge.engine.graphic.Renderer.createTextLayout","gge/engine/graphic/Renderer.hx",518,0x681cb4d1)
HX_LOCAL_STACK_FRAME(_hx_pos_d740917b45be70a0_546_createSolidColorBrush,"gge.engine.graphic.Renderer","createSolidColorBrush",0xb22d2f84,"gge.engine.graphic.Renderer.createSolidColorBrush","gge/engine/graphic/Renderer.hx",546,0x681cb4d1)
HX_LOCAL_STACK_FRAME(_hx_pos_d740917b45be70a0_559_fillRectangle,"gge.engine.graphic.Renderer","fillRectangle",0x36ac762a,"gge.engine.graphic.Renderer.fillRectangle","gge/engine/graphic/Renderer.hx",559,0x681cb4d1)
HX_LOCAL_STACK_FRAME(_hx_pos_d740917b45be70a0_617_setSpriteCameraScroll,"gge.engine.graphic.Renderer","setSpriteCameraScroll",0x5e60af77,"gge.engine.graphic.Renderer.setSpriteCameraScroll","gge/engine/graphic/Renderer.hx",617,0x681cb4d1)
HX_LOCAL_STACK_FRAME(_hx_pos_d740917b45be70a0_1003_drawText,"gge.engine.graphic.Renderer","drawText",0xc89b1e93,"gge.engine.graphic.Renderer.drawText","gge/engine/graphic/Renderer.hx",1003,0x681cb4d1)
HX_LOCAL_STACK_FRAME(_hx_pos_d740917b45be70a0_1024_setTransform,"gge.engine.graphic.Renderer","setTransform",0xd7369e2c,"gge.engine.graphic.Renderer.setTransform","gge/engine/graphic/Renderer.hx",1024,0x681cb4d1)
HX_LOCAL_STACK_FRAME(_hx_pos_d740917b45be70a0_1028_resetTransform,"gge.engine.graphic.Renderer","resetTransform",0xce3676df,"gge.engine.graphic.Renderer.resetTransform","gge/engine/graphic/Renderer.hx",1028,0x681cb4d1)
HX_LOCAL_STACK_FRAME(_hx_pos_d740917b45be70a0_157_borrow,"gge.engine.graphic.Renderer","borrow",0xbc8fc877,"gge.engine.graphic.Renderer.borrow","gge/engine/graphic/Renderer.hx",157,0x681cb4d1)
HX_LOCAL_STACK_FRAME(_hx_pos_d740917b45be70a0_555_releaseCom,"gge.engine.graphic.Renderer","releaseCom",0x0892e4fc,"gge.engine.graphic.Renderer.releaseCom","gge/engine/graphic/Renderer.hx",555,0x681cb4d1)
namespace gge{
namespace engine{
namespace graphic{

void Renderer_obj::__construct(::cpp::UInt64 handle,bool owned){
            	HX_STACKFRAME(&_hx_pos_d740917b45be70a0_52_new)
HXLINE(  59)		this->trackedComGeneration = -1;
HXLINE(  58)		this->trackedTextLayouts = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  57)		this->trackedTextFormats = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 123)		super::__construct(handle,owned,null());
            	}

Dynamic Renderer_obj::__CreateEmpty() { return new Renderer_obj; }

void *Renderer_obj::_hx_vtable = 0;

Dynamic Renderer_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Renderer_obj > _hx_result = new Renderer_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool Renderer_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x262dec7b) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x262dec7b;
	} else {
		return inClassId==(int)0x36df2764;
	}
}

static ::gge::engine::graphic::GraphicsBackend_obj _hx_gge_engine_graphic_Renderer__hx_gge_engine_graphic_GraphicsBackend= {
};

void *Renderer_obj::_hx_getInterface(int inHash) {
	switch(inHash) {
		case (int)0x09812948: return &_hx_gge_engine_graphic_Renderer__hx_gge_engine_graphic_GraphicsBackend;
	}
	return super::_hx_getInterface(inHash);
}

void Renderer_obj::syncComWrappers(){
            	HX_STACKFRAME(&_hx_pos_d740917b45be70a0_72_syncComWrappers)
HXLINE(  73)		if ((( (int)(this->rawHandle) ) == 0)) {
HXLINE(  73)			return;
            		}
HXLINE(  75)		int generation = abiRendererGetDeviceGeneration(this->rawHandle);
HXLINE(  76)		if ((generation == this->trackedComGeneration)) {
HXLINE(  76)			return;
            		}
HXLINE(  78)		this->trackedComGeneration = generation;
HXLINE(  79)		this->invalidateTrackedComWrappers();
            	}


HX_DEFINE_DYNAMIC_FUNC0(Renderer_obj,syncComWrappers,(void))

void Renderer_obj::invalidateTrackedComWrappers(){
            	HX_STACKFRAME(&_hx_pos_d740917b45be70a0_82_invalidateTrackedComWrappers)
HXLINE(  83)		if ((this->trackedTextLayouts->length > 0)) {
HXLINE(  84)			::Array< ::Dynamic> layouts = this->trackedTextLayouts->copy();
HXLINE(  85)			this->trackedTextLayouts->resize(0);
HXLINE(  86)			{
HXLINE(  86)				int _g = 0;
HXDLIN(  86)				while((_g < layouts->length)){
HXLINE(  86)					 ::gge::engine::graphic::TextLayout layout = layouts->__get(_g).StaticCast<  ::gge::engine::graphic::TextLayout >();
HXDLIN(  86)					_g = (_g + 1);
HXDLIN(  86)					layout->invalidateStale();
            				}
            			}
            		}
HXLINE(  88)		if ((this->trackedTextFormats->length > 0)) {
HXLINE(  89)			::Array< ::Dynamic> formats = this->trackedTextFormats->copy();
HXLINE(  90)			this->trackedTextFormats->resize(0);
HXLINE(  91)			{
HXLINE(  91)				int _g1 = 0;
HXDLIN(  91)				while((_g1 < formats->length)){
HXLINE(  91)					 ::gge::engine::graphic::TextFormat format = formats->__get(_g1).StaticCast<  ::gge::engine::graphic::TextFormat >();
HXDLIN(  91)					_g1 = (_g1 + 1);
HXDLIN(  91)					format->invalidateStale();
            				}
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(Renderer_obj,invalidateTrackedComWrappers,(void))

void Renderer_obj::untrackTextFormat( ::gge::engine::graphic::TextFormat format){
            	HX_STACKFRAME(&_hx_pos_d740917b45be70a0_112_untrackTextFormat)
HXLINE( 113)		int index = this->trackedTextFormats->indexOf(format,null());
HXLINE( 114)		if ((index >= 0)) {
HXLINE( 114)			this->trackedTextFormats->removeRange(index,1);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(Renderer_obj,untrackTextFormat,(void))

void Renderer_obj::untrackTextLayout( ::gge::engine::graphic::TextLayout layout){
            	HX_STACKFRAME(&_hx_pos_d740917b45be70a0_117_untrackTextLayout)
HXLINE( 118)		int index = this->trackedTextLayouts->indexOf(layout,null());
HXLINE( 119)		if ((index >= 0)) {
HXLINE( 119)			this->trackedTextLayouts->removeRange(index,1);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(Renderer_obj,untrackTextLayout,(void))

bool Renderer_obj::isNativeHandleValid(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_d740917b45be70a0_127_isNativeHandleValid)
HXDLIN( 127)		return abiRendererIsValid(handle);
            	}


void Renderer_obj::releaseNative(::cpp::UInt64 handle){
            	HX_STACKFRAME(&_hx_pos_d740917b45be70a0_131_releaseNative)
HXDLIN( 131)		abiRendererDestroy(handle);
            	}


void Renderer_obj::dispose(){
            	HX_STACKFRAME(&_hx_pos_d740917b45be70a0_134_dispose)
HXLINE( 135)		if (this->disposed) {
HXLINE( 135)			return;
            		}
HXLINE( 137)		this->invalidateTrackedComWrappers();
HXLINE( 138)		this->trackedComGeneration = -1;
HXLINE( 139)		this->super::dispose();
            	}


bool Renderer_obj::beginFrame(){
            	HX_STACKFRAME(&_hx_pos_d740917b45be70a0_210_beginFrame)
HXLINE( 211)		if ((( (int)(this->get_handle()) ) == 0)) {
HXLINE( 211)			return false;
            		}
HXLINE( 212)		return this->recordResult(abiRenderBeginFrame(this->get_handle()));
            	}


HX_DEFINE_DYNAMIC_FUNC0(Renderer_obj,beginFrame,return )

bool Renderer_obj::endFrame(){
            	HX_STACKFRAME(&_hx_pos_d740917b45be70a0_215_endFrame)
HXLINE( 216)		if ((( (int)(this->get_handle()) ) == 0)) {
HXLINE( 216)			return false;
            		}
HXLINE( 217)		return this->recordResult(abiRenderEndFrame(this->get_handle()));
            	}


HX_DEFINE_DYNAMIC_FUNC0(Renderer_obj,endFrame,return )

void Renderer_obj::setClearColor(Float r,Float g,Float b,::hx::Null< Float >  __o_a){
            		Float a = __o_a.Default(1);
            	HX_STACKFRAME(&_hx_pos_d740917b45be70a0_366_setClearColor)
HXDLIN( 366)		abiRenderSetClearColor(this->rawHandle,( (float)(r) ),( (float)(g) ),( (float)(b) ),( (float)(a) ));
            	}


HX_DEFINE_DYNAMIC_FUNC4(Renderer_obj,setClearColor,(void))

bool Renderer_obj::hasFontFamily(::String family){
            	HX_STACKFRAME(&_hx_pos_d740917b45be70a0_486_hasFontFamily)
HXLINE( 487)		bool _hx_tmp;
HXDLIN( 487)		bool _hx_tmp1;
HXDLIN( 487)		if ((( (int)(this->rawHandle) ) != 0)) {
HXLINE( 487)			_hx_tmp1 = ::hx::IsNull( family );
            		}
            		else {
HXLINE( 487)			_hx_tmp1 = true;
            		}
HXDLIN( 487)		if (!(_hx_tmp1)) {
HXLINE( 487)			_hx_tmp = (family.length == 0);
            		}
            		else {
HXLINE( 487)			_hx_tmp = true;
            		}
HXDLIN( 487)		if (_hx_tmp) {
HXLINE( 487)			return false;
            		}
HXLINE( 488)		return (abiRenderHasFontFamily(this->rawHandle,family.utf8_str()) != 0);
            	}


HX_DEFINE_DYNAMIC_FUNC1(Renderer_obj,hasFontFamily,return )

 ::gge::engine::graphic::TextFormat Renderer_obj::createTextFormat(::String family,Float fontSizePx,::hx::Null< int >  __o_weight,::hx::Null< int >  __o_style,::hx::Null< int >  __o_stretch,::String __o_locale){
            		int weight = __o_weight.Default(400);
            		int style = __o_style.Default(0);
            		int stretch = __o_stretch.Default(5);
            		::String locale = __o_locale;
            		if (::hx::IsNull(__o_locale)) locale = HX_("",00,00,00,00);
            	HX_GC_STACKFRAME(&_hx_pos_d740917b45be70a0_496_createTextFormat)
HXLINE( 497)		bool _hx_tmp;
HXDLIN( 497)		bool _hx_tmp1;
HXDLIN( 497)		bool _hx_tmp2;
HXDLIN( 497)		bool _hx_tmp3;
HXDLIN( 497)		bool _hx_tmp4;
HXDLIN( 497)		bool _hx_tmp5;
HXDLIN( 497)		bool _hx_tmp6;
HXDLIN( 497)		bool _hx_tmp7;
HXDLIN( 497)		bool _hx_tmp8;
HXDLIN( 497)		bool _hx_tmp9;
HXDLIN( 497)		if ((( (int)(this->get_handle()) ) != 0)) {
HXLINE( 497)			_hx_tmp9 = ::hx::IsNull( family );
            		}
            		else {
HXLINE( 497)			_hx_tmp9 = true;
            		}
HXDLIN( 497)		if (!(_hx_tmp9)) {
HXLINE( 497)			_hx_tmp8 = (family.length == 0);
            		}
            		else {
HXLINE( 497)			_hx_tmp8 = true;
            		}
HXDLIN( 497)		if (!(_hx_tmp8)) {
HXLINE( 497)			_hx_tmp7 = !(::Math_obj::isFinite(fontSizePx));
            		}
            		else {
HXLINE( 497)			_hx_tmp7 = true;
            		}
HXDLIN( 497)		if (!(_hx_tmp7)) {
HXLINE( 497)			_hx_tmp6 = (fontSizePx <= 0);
            		}
            		else {
HXLINE( 497)			_hx_tmp6 = true;
            		}
HXDLIN( 497)		if (!(_hx_tmp6)) {
HXLINE( 497)			_hx_tmp5 = (weight < 0);
            		}
            		else {
HXLINE( 497)			_hx_tmp5 = true;
            		}
HXDLIN( 497)		if (!(_hx_tmp5)) {
HXLINE( 497)			_hx_tmp4 = (weight > 65535);
            		}
            		else {
HXLINE( 497)			_hx_tmp4 = true;
            		}
HXDLIN( 497)		if (!(_hx_tmp4)) {
HXLINE( 497)			_hx_tmp3 = (style < 0);
            		}
            		else {
HXLINE( 497)			_hx_tmp3 = true;
            		}
HXDLIN( 497)		if (!(_hx_tmp3)) {
HXLINE( 497)			_hx_tmp2 = (style > 2);
            		}
            		else {
HXLINE( 497)			_hx_tmp2 = true;
            		}
HXDLIN( 497)		if (!(_hx_tmp2)) {
HXLINE( 497)			_hx_tmp1 = (stretch < 1);
            		}
            		else {
HXLINE( 497)			_hx_tmp1 = true;
            		}
HXDLIN( 497)		if (!(_hx_tmp1)) {
HXLINE( 497)			_hx_tmp = (stretch > 9);
            		}
            		else {
HXLINE( 497)			_hx_tmp = true;
            		}
HXDLIN( 497)		if (_hx_tmp) {
HXLINE( 498)			return null();
            		}
HXLINE( 499)		this->syncComWrappers();
HXLINE( 501)		::cpp::UInt64 format = this->get_handle();
HXDLIN( 501)		::cpp::UInt64 format1 = abiRenderCreateTextFormat(format,family.utf8_str(),( (float)(fontSizePx) ),weight,style,stretch,locale.utf8_str());
HXLINE( 502)		if ((( (int)(format1) ) == 0)) {
HXLINE( 503)			this->recordLastAbiError();
HXLINE( 504)			return null();
            		}
HXLINE( 507)		 ::gge::engine::graphic::TextFormat wrapper =  ::gge::engine::graphic::TextFormat_obj::__alloc( HX_CTX ,format1);
HXLINE( 508)		wrapper->owner = ::hx::ObjectPtr<OBJ_>(this);
HXLINE( 509)		this->trackedTextFormats->push(wrapper);
HXLINE( 510)		return wrapper;
            	}


HX_DEFINE_DYNAMIC_FUNC6(Renderer_obj,createTextFormat,return )

 ::gge::engine::graphic::TextLayout Renderer_obj::createTextLayout(::String text, ::gge::engine::graphic::TextFormat format,Float maxWidth,Float maxHeight){
            	HX_GC_STACKFRAME(&_hx_pos_d740917b45be70a0_518_createTextLayout)
HXLINE( 519)		bool _hx_tmp;
HXDLIN( 519)		bool _hx_tmp1;
HXDLIN( 519)		bool _hx_tmp2;
HXDLIN( 519)		bool _hx_tmp3;
HXDLIN( 519)		bool _hx_tmp4;
HXDLIN( 519)		if ((( (int)(this->get_handle()) ) != 0)) {
HXLINE( 519)			_hx_tmp4 = ::hx::IsNull( format );
            		}
            		else {
HXLINE( 519)			_hx_tmp4 = true;
            		}
HXDLIN( 519)		if (!(_hx_tmp4)) {
HXLINE( 519)			_hx_tmp3 = !(::Math_obj::isFinite(maxWidth));
            		}
            		else {
HXLINE( 519)			_hx_tmp3 = true;
            		}
HXDLIN( 519)		if (!(_hx_tmp3)) {
HXLINE( 519)			_hx_tmp2 = !(::Math_obj::isFinite(maxHeight));
            		}
            		else {
HXLINE( 519)			_hx_tmp2 = true;
            		}
HXDLIN( 519)		if (!(_hx_tmp2)) {
HXLINE( 519)			_hx_tmp1 = (maxWidth < 0);
            		}
            		else {
HXLINE( 519)			_hx_tmp1 = true;
            		}
HXDLIN( 519)		if (!(_hx_tmp1)) {
HXLINE( 519)			_hx_tmp = (maxHeight < 0);
            		}
            		else {
HXLINE( 519)			_hx_tmp = true;
            		}
HXDLIN( 519)		if (_hx_tmp) {
HXLINE( 520)			return null();
            		}
HXLINE( 522)		this->syncComWrappers();
HXLINE( 524)		if ((( (int)(format->get_handle()) ) == 0)) {
HXLINE( 524)			return null();
            		}
HXLINE( 526)		::cpp::UInt64 layout = this->get_handle();
HXDLIN( 526)		const char* layout1;
HXDLIN( 526)		if (::hx::IsNull( text )) {
HXLINE( 526)			layout1 = HX_("",00,00,00,00).utf8_str();
            		}
            		else {
HXLINE( 526)			layout1 = text.utf8_str();
            		}
HXDLIN( 526)		::cpp::UInt64 layout2 = abiRenderCreateTextLayout(layout,layout1,format->get_handle(),( (float)(maxWidth) ),( (float)(maxHeight) ));
HXLINE( 528)		if ((( (int)(layout2) ) == 0)) {
HXLINE( 529)			this->recordLastAbiError();
HXLINE( 530)			return null();
            		}
HXLINE( 533)		 ::gge::engine::graphic::TextLayout wrapper =  ::gge::engine::graphic::TextLayout_obj::__alloc( HX_CTX ,layout2);
HXLINE( 534)		wrapper->owner = ::hx::ObjectPtr<OBJ_>(this);
HXLINE( 535)		this->trackedTextLayouts->push(wrapper);
HXLINE( 536)		return wrapper;
            	}


HX_DEFINE_DYNAMIC_FUNC4(Renderer_obj,createTextLayout,return )

::cpp::UInt64 Renderer_obj::createSolidColorBrush(Float r,Float g,Float b,::hx::Null< Float >  __o_a){
            		Float a = __o_a.Default(1);
            	HX_STACKFRAME(&_hx_pos_d740917b45be70a0_546_createSolidColorBrush)
HXLINE( 547)		if ((( (int)(this->get_handle()) ) == 0)) {
HXLINE( 547)			return ( (::cpp::UInt64)(0) );
            		}
HXLINE( 548)		::cpp::UInt64 brush = abiRender2DCreateSolidColorBrush(this->get_handle(),( (float)(r) ),( (float)(g) ),( (float)(b) ),( (float)(a) ));
HXLINE( 549)		if ((( (int)(brush) ) == 0)) {
HXLINE( 549)			this->recordLastAbiError();
            		}
HXLINE( 550)		return brush;
            	}


HX_DEFINE_DYNAMIC_FUNC4(Renderer_obj,createSolidColorBrush,return )

void Renderer_obj::fillRectangle(::cpp::UInt64 brush,Float left,Float top,Float right,Float bottom){
            	HX_STACKFRAME(&_hx_pos_d740917b45be70a0_559_fillRectangle)
HXDLIN( 559)		abiRender2DFillRectangle(this->rawHandle,( (float)(left) ),( (float)(top) ),( (float)(right) ),( (float)(bottom) ),brush);
            	}


HX_DEFINE_DYNAMIC_FUNC5(Renderer_obj,fillRectangle,(void))

void Renderer_obj::setSpriteCameraScroll(Float x,Float y){
            	HX_STACKFRAME(&_hx_pos_d740917b45be70a0_617_setSpriteCameraScroll)
HXDLIN( 617)		abiRender2DSetSpriteCameraScroll(this->rawHandle,( (float)(x) ),( (float)(y) ));
            	}


HX_DEFINE_DYNAMIC_FUNC2(Renderer_obj,setSpriteCameraScroll,(void))

void Renderer_obj::drawText(::String text, ::gge::engine::graphic::TextFormat format,::cpp::UInt64 brush,Float left,Float top,Float right,Float bottom,::hx::Null< int >  __o_options,::hx::Null< int >  __o_measuringMode){
            		int options = __o_options.Default(0);
            		int measuringMode = __o_measuringMode.Default(0);
            	HX_STACKFRAME(&_hx_pos_d740917b45be70a0_1003_drawText)
HXLINE(1004)		bool _hx_tmp;
HXDLIN(1004)		bool _hx_tmp1;
HXDLIN(1004)		if ((( (int)(this->rawHandle) ) != 0)) {
HXLINE(1004)			_hx_tmp1 = ::hx::IsNull( format );
            		}
            		else {
HXLINE(1004)			_hx_tmp1 = true;
            		}
HXDLIN(1004)		if (!(_hx_tmp1)) {
HXLINE(1004)			_hx_tmp = (( (int)(brush) ) == 0);
            		}
            		else {
HXLINE(1004)			_hx_tmp = true;
            		}
HXDLIN(1004)		if (_hx_tmp) {
HXLINE(1004)			return;
            		}
HXLINE(1006)		this->syncComWrappers();
HXLINE(1007)		if ((( (int)(format->get_handle()) ) == 0)) {
HXLINE(1007)			return;
            		}
HXLINE(1009)		::cpp::UInt64 _hx_tmp2 = this->rawHandle;
HXDLIN(1009)		const char* _hx_tmp3;
HXDLIN(1009)		if (::hx::IsNull( text )) {
HXLINE(1009)			_hx_tmp3 = HX_("",00,00,00,00).utf8_str();
            		}
            		else {
HXLINE(1009)			_hx_tmp3 = text.utf8_str();
            		}
HXDLIN(1009)		abiRender2DDrawText(_hx_tmp2,_hx_tmp3,format->get_handle(),( (float)(left) ),( (float)(top) ),( (float)(right) ),( (float)(bottom) ),brush,options,measuringMode);
            	}


HX_DEFINE_DYNAMIC_FUNC9(Renderer_obj,drawText,(void))

void Renderer_obj::setTransform(Float m11,Float m12,Float m21,Float m22,Float dx,Float dy){
            	HX_STACKFRAME(&_hx_pos_d740917b45be70a0_1024_setTransform)
HXDLIN(1024)		abiRender2DSetTransform(this->rawHandle,( (float)(m11) ),( (float)(m12) ),( (float)(m21) ),( (float)(m22) ),( (float)(dx) ),( (float)(dy) ));
            	}


HX_DEFINE_DYNAMIC_FUNC6(Renderer_obj,setTransform,(void))

void Renderer_obj::resetTransform(){
            	HX_STACKFRAME(&_hx_pos_d740917b45be70a0_1028_resetTransform)
HXDLIN(1028)		abiRender2DResetTransform(this->rawHandle);
            	}


HX_DEFINE_DYNAMIC_FUNC0(Renderer_obj,resetTransform,(void))

 ::gge::engine::graphic::Renderer Renderer_obj::borrow(::cpp::UInt64 handle,::hx::Null< bool >  __o_owned){
            		bool owned = __o_owned.Default(false);
            	HX_GC_STACKFRAME(&_hx_pos_d740917b45be70a0_157_borrow)
HXLINE( 158)		bool _hx_tmp;
HXDLIN( 158)		if ((( (int)(handle) ) != 0)) {
HXLINE( 158)			_hx_tmp = !(abiRendererIsValid(handle));
            		}
            		else {
HXLINE( 158)			_hx_tmp = true;
            		}
HXDLIN( 158)		if (_hx_tmp) {
HXLINE( 158)			HX_STACK_DO_THROW(HX_W(u"Renderer: \u53e5\u67c4\u65e0\u6548",0cc3,503d));
            		}
HXLINE( 160)		return  ::gge::engine::graphic::Renderer_obj::__alloc( HX_CTX ,handle,owned);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Renderer_obj,borrow,return )

void Renderer_obj::releaseCom(::cpp::UInt64 object){
            	HX_STACKFRAME(&_hx_pos_d740917b45be70a0_555_releaseCom)
HXDLIN( 555)		abiComRelease(object);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Renderer_obj,releaseCom,(void))


::hx::ObjectPtr< Renderer_obj > Renderer_obj::__new(::cpp::UInt64 handle,bool owned) {
	::hx::ObjectPtr< Renderer_obj > __this = new Renderer_obj();
	__this->__construct(handle,owned);
	return __this;
}

::hx::ObjectPtr< Renderer_obj > Renderer_obj::__alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle,bool owned) {
	Renderer_obj *__this = (Renderer_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Renderer_obj), true, "gge.engine.graphic.Renderer"));
	*(void **)__this = Renderer_obj::_hx_vtable;
	__this->__construct(handle,owned);
	return __this;
}

Renderer_obj::Renderer_obj()
{
}

void Renderer_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(Renderer);
	HX_MARK_MEMBER_NAME(trackedTextFormats,"trackedTextFormats");
	HX_MARK_MEMBER_NAME(trackedTextLayouts,"trackedTextLayouts");
	HX_MARK_MEMBER_NAME(trackedComGeneration,"trackedComGeneration");
	HX_MARK_END_CLASS();
}

void Renderer_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(trackedTextFormats,"trackedTextFormats");
	HX_VISIT_MEMBER_NAME(trackedTextLayouts,"trackedTextLayouts");
	HX_VISIT_MEMBER_NAME(trackedComGeneration,"trackedComGeneration");
}

::hx::Val Renderer_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"dispose") ) { return ::hx::Val( dispose_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"endFrame") ) { return ::hx::Val( endFrame_dyn() ); }
		if (HX_FIELD_EQ(inName,"drawText") ) { return ::hx::Val( drawText_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"beginFrame") ) { return ::hx::Val( beginFrame_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"setTransform") ) { return ::hx::Val( setTransform_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"releaseNative") ) { return ::hx::Val( releaseNative_dyn() ); }
		if (HX_FIELD_EQ(inName,"setClearColor") ) { return ::hx::Val( setClearColor_dyn() ); }
		if (HX_FIELD_EQ(inName,"hasFontFamily") ) { return ::hx::Val( hasFontFamily_dyn() ); }
		if (HX_FIELD_EQ(inName,"fillRectangle") ) { return ::hx::Val( fillRectangle_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"resetTransform") ) { return ::hx::Val( resetTransform_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"syncComWrappers") ) { return ::hx::Val( syncComWrappers_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"createTextFormat") ) { return ::hx::Val( createTextFormat_dyn() ); }
		if (HX_FIELD_EQ(inName,"createTextLayout") ) { return ::hx::Val( createTextLayout_dyn() ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"untrackTextFormat") ) { return ::hx::Val( untrackTextFormat_dyn() ); }
		if (HX_FIELD_EQ(inName,"untrackTextLayout") ) { return ::hx::Val( untrackTextLayout_dyn() ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"trackedTextFormats") ) { return ::hx::Val( trackedTextFormats ); }
		if (HX_FIELD_EQ(inName,"trackedTextLayouts") ) { return ::hx::Val( trackedTextLayouts ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"isNativeHandleValid") ) { return ::hx::Val( isNativeHandleValid_dyn() ); }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"trackedComGeneration") ) { return ::hx::Val( trackedComGeneration ); }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"createSolidColorBrush") ) { return ::hx::Val( createSolidColorBrush_dyn() ); }
		if (HX_FIELD_EQ(inName,"setSpriteCameraScroll") ) { return ::hx::Val( setSpriteCameraScroll_dyn() ); }
		break;
	case 28:
		if (HX_FIELD_EQ(inName,"invalidateTrackedComWrappers") ) { return ::hx::Val( invalidateTrackedComWrappers_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool Renderer_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"borrow") ) { outValue = borrow_dyn(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"releaseCom") ) { outValue = releaseCom_dyn(); return true; }
	}
	return false;
}

::hx::Val Renderer_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 18:
		if (HX_FIELD_EQ(inName,"trackedTextFormats") ) { trackedTextFormats=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		if (HX_FIELD_EQ(inName,"trackedTextLayouts") ) { trackedTextLayouts=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"trackedComGeneration") ) { trackedComGeneration=inValue.Cast< int >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void Renderer_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("trackedTextFormats",a5,a0,75,ed));
	outFields->push(HX_("trackedTextLayouts",d2,05,27,57));
	outFields->push(HX_("trackedComGeneration",2f,ee,da,3c));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo Renderer_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(Renderer_obj,trackedTextFormats),HX_("trackedTextFormats",a5,a0,75,ed)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(Renderer_obj,trackedTextLayouts),HX_("trackedTextLayouts",d2,05,27,57)},
	{::hx::fsInt,(int)offsetof(Renderer_obj,trackedComGeneration),HX_("trackedComGeneration",2f,ee,da,3c)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *Renderer_obj_sStaticStorageInfo = 0;
#endif

static ::String Renderer_obj_sMemberFields[] = {
	HX_("trackedTextFormats",a5,a0,75,ed),
	HX_("trackedTextLayouts",d2,05,27,57),
	HX_("trackedComGeneration",2f,ee,da,3c),
	HX_("syncComWrappers",86,ce,83,c6),
	HX_("invalidateTrackedComWrappers",f2,d5,d4,bf),
	HX_("untrackTextFormat",f6,03,72,86),
	HX_("untrackTextLayout",69,23,9c,e1),
	HX_("isNativeHandleValid",93,94,5b,ef),
	HX_("releaseNative",be,d2,3f,99),
	HX_("dispose",9f,80,4c,bb),
	HX_("beginFrame",44,89,4c,7c),
	HX_("endFrame",52,0a,81,04),
	HX_("setClearColor",d8,ee,de,c0),
	HX_("hasFontFamily",cd,ae,4b,b9),
	HX_("createTextFormat",e0,8d,ac,69),
	HX_("createTextLayout",53,ad,d6,c4),
	HX_("createSolidColorBrush",86,08,08,f7),
	HX_("fillRectangle",2c,7d,c5,fa),
	HX_("setSpriteCameraScroll",79,88,3b,a3),
	HX_("drawText",d1,76,63,61),
	HX_("setTransform",6a,ed,e2,69),
	HX_("resetTransform",9d,91,03,a0),
	::String(null()) };

::hx::Class Renderer_obj::__mClass;

static ::String Renderer_obj_sStaticFields[] = {
	HX_("borrow",35,f5,24,64),
	HX_("releaseCom",ba,48,50,a6),
	::String(null())
};

void Renderer_obj::__register()
{
	Renderer_obj _hx_dummy;
	Renderer_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.engine.graphic.Renderer",ec,b8,f8,0b);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Renderer_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Renderer_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(Renderer_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< Renderer_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Renderer_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Renderer_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace engine
} // end namespace graphic
