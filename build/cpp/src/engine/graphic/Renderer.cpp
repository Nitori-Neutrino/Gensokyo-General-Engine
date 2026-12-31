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
#ifndef INCLUDED_engine_graphic_Renderer
#include <engine/graphic/Renderer.h>
#endif
#ifndef INCLUDED_engine_graphic_TextFormat
#include <engine/graphic/TextFormat.h>
#endif
#ifndef INCLUDED_engine_graphic_TextLayout
#include <engine/graphic/TextLayout.h>
#endif
#ifndef INCLUDED_framework_object_Object
#include <framework/object/Object.h>
#endif
#ifndef INCLUDED_framework_object_Sprite
#include <framework/object/Sprite.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_a99cd7f99aca73b8_30_new,"engine.graphic.Renderer","new",0xf843d987,"engine.graphic.Renderer.new","engine/graphic/Renderer.hx",30,0xc71a0607)
HX_LOCAL_STACK_FRAME(_hx_pos_a99cd7f99aca73b8_114_beginFrame,"engine.graphic.Renderer","beginFrame",0xdf0f02fd,"engine.graphic.Renderer.beginFrame","engine/graphic/Renderer.hx",114,0xc71a0607)
HX_LOCAL_STACK_FRAME(_hx_pos_a99cd7f99aca73b8_118_endFrame,"engine.graphic.Renderer","endFrame",0x14bb73cb,"engine.graphic.Renderer.endFrame","engine/graphic/Renderer.hx",118,0xc71a0607)
HX_LOCAL_STACK_FRAME(_hx_pos_a99cd7f99aca73b8_127_clearWithColor,"engine.graphic.Renderer","clearWithColor",0x79637469,"engine.graphic.Renderer.clearWithColor","engine/graphic/Renderer.hx",127,0xc71a0607)
HX_LOCAL_STACK_FRAME(_hx_pos_a99cd7f99aca73b8_271_initText,"engine.graphic.Renderer","initText",0x61eb6556,"engine.graphic.Renderer.initText","engine/graphic/Renderer.hx",271,0xc71a0607)
HX_LOCAL_STACK_FRAME(_hx_pos_a99cd7f99aca73b8_276_createTextFormat,"engine.graphic.Renderer","createTextFormat",0xfc129859,"engine.graphic.Renderer.createTextFormat","engine/graphic/Renderer.hx",276,0xc71a0607)
HX_LOCAL_STACK_FRAME(_hx_pos_a99cd7f99aca73b8_283_createTextLayout,"engine.graphic.Renderer","createTextLayout",0x573cb7cc,"engine.graphic.Renderer.createTextLayout","engine/graphic/Renderer.hx",283,0xc71a0607)
HX_LOCAL_STACK_FRAME(_hx_pos_a99cd7f99aca73b8_291_clear2D,"engine.graphic.Renderer","clear2D",0x6b0e0346,"engine.graphic.Renderer.clear2D","engine/graphic/Renderer.hx",291,0xc71a0607)
HX_LOCAL_STACK_FRAME(_hx_pos_a99cd7f99aca73b8_296_createSolidColorBrush,"engine.graphic.Renderer","createSolidColorBrush",0xe5ac676d,"engine.graphic.Renderer.createSolidColorBrush","engine/graphic/Renderer.hx",296,0xc71a0607)
HX_LOCAL_STACK_FRAME(_hx_pos_a99cd7f99aca73b8_305_fillRectangle,"engine.graphic.Renderer","fillRectangle",0xb25d1d13,"engine.graphic.Renderer.fillRectangle","engine/graphic/Renderer.hx",305,0xc71a0607)
HX_LOCAL_STACK_FRAME(_hx_pos_a99cd7f99aca73b8_329_drawSprite,"engine.graphic.Renderer","drawSprite",0x681bd0e2,"engine.graphic.Renderer.drawSprite","engine/graphic/Renderer.hx",329,0xc71a0607)
HX_LOCAL_STACK_FRAME(_hx_pos_a99cd7f99aca73b8_333_drawSprites,"engine.graphic.Renderer","drawSprites",0xb03af551,"engine.graphic.Renderer.drawSprites","engine/graphic/Renderer.hx",333,0xc71a0607)
HX_LOCAL_STACK_FRAME(_hx_pos_a99cd7f99aca73b8_344_drawSpriteHandles,"engine.graphic.Renderer","drawSpriteHandles",0x2fadc709,"engine.graphic.Renderer.drawSpriteHandles","engine/graphic/Renderer.hx",344,0xc71a0607)
HX_LOCAL_STACK_FRAME(_hx_pos_a99cd7f99aca73b8_454_drawText,"engine.graphic.Renderer","drawText",0x719de04a,"engine.graphic.Renderer.drawText","engine/graphic/Renderer.hx",454,0xc71a0607)
HX_LOCAL_STACK_FRAME(_hx_pos_a99cd7f99aca73b8_458_drawTextLayout,"engine.graphic.Renderer","drawTextLayout",0x5fc75694,"engine.graphic.Renderer.drawTextLayout","engine/graphic/Renderer.hx",458,0xc71a0607)
HX_LOCAL_STACK_FRAME(_hx_pos_a99cd7f99aca73b8_463_setTransform,"engine.graphic.Renderer","setTransform",0xdd820763,"engine.graphic.Renderer.setTransform","engine/graphic/Renderer.hx",463,0xc71a0607)
HX_LOCAL_STACK_FRAME(_hx_pos_a99cd7f99aca73b8_467_resetTransform,"engine.graphic.Renderer","resetTransform",0x8d17dbd6,"engine.graphic.Renderer.resetTransform","engine/graphic/Renderer.hx",467,0xc71a0607)
HX_LOCAL_STACK_FRAME(_hx_pos_a99cd7f99aca73b8_58_borrow,"engine.graphic.Renderer","borrow",0x0ee7de6e,"engine.graphic.Renderer.borrow","engine/graphic/Renderer.hx",58,0xc71a0607)
HX_LOCAL_STACK_FRAME(_hx_pos_a99cd7f99aca73b8_301_releaseCom,"engine.graphic.Renderer","releaseCom",0x0912c273,"engine.graphic.Renderer.releaseCom","engine/graphic/Renderer.hx",301,0xc71a0607)
namespace engine{
namespace graphic{

void Renderer_obj::__construct(::cpp::UInt64 handle,bool owned){
            	HX_STACKFRAME(&_hx_pos_a99cd7f99aca73b8_30_new)
HXLINE(  36)		this->spriteHandleBuffer = ::Array_obj< ::cpp::UInt64 >::__new(0);
HXLINE(  39)		this->rawHandle = handle;
HXLINE(  40)		this->owned = owned;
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
	return inClassId==(int)0x00000001 || inClassId==(int)0x2b4634c9;
}

bool Renderer_obj::beginFrame(){
            	HX_STACKFRAME(&_hx_pos_a99cd7f99aca73b8_114_beginFrame)
HXDLIN( 114)		return (abiRenderBeginFrame(this->rawHandle) >= 0);
            	}


HX_DEFINE_DYNAMIC_FUNC0(Renderer_obj,beginFrame,return )

bool Renderer_obj::endFrame(){
            	HX_STACKFRAME(&_hx_pos_a99cd7f99aca73b8_118_endFrame)
HXDLIN( 118)		return (abiRenderEndFrame(this->rawHandle) >= 0);
            	}


HX_DEFINE_DYNAMIC_FUNC0(Renderer_obj,endFrame,return )

bool Renderer_obj::clearWithColor(Float r,Float g,Float b,::hx::Null< Float >  __o_a){
            		Float a = __o_a.Default(1);
            	HX_STACKFRAME(&_hx_pos_a99cd7f99aca73b8_127_clearWithColor)
HXDLIN( 127)		return (abiRenderClearWithColor(this->rawHandle,( (float)(r) ),( (float)(g) ),( (float)(b) ),( (float)(a) )) >= 0);
            	}


HX_DEFINE_DYNAMIC_FUNC4(Renderer_obj,clearWithColor,return )

bool Renderer_obj::initText(){
            	HX_STACKFRAME(&_hx_pos_a99cd7f99aca73b8_271_initText)
HXDLIN( 271)		return (abiRenderInitText(this->rawHandle) >= 0);
            	}


HX_DEFINE_DYNAMIC_FUNC0(Renderer_obj,initText,return )

 ::engine::graphic::TextFormat Renderer_obj::createTextFormat(::String family,Float fontSizePx,::hx::Null< int >  __o_weight,::hx::Null< int >  __o_style,::hx::Null< int >  __o_stretch,::String __o_locale){
            		int weight = __o_weight.Default(400);
            		int style = __o_style.Default(0);
            		int stretch = __o_stretch.Default(5);
            		::String locale = __o_locale;
            		if (::hx::IsNull(__o_locale)) locale = HX_("",00,00,00,00);
            	HX_GC_STACKFRAME(&_hx_pos_a99cd7f99aca73b8_276_createTextFormat)
HXLINE( 277)		::cpp::UInt64 format = abiRenderCreateTextFormat(this->rawHandle,family.utf8_str(),( (float)(fontSizePx) ),weight,style,stretch,locale.utf8_str());
HXLINE( 278)		if ((( (int)(format) ) == 0)) {
HXLINE( 278)			return null();
            		}
            		else {
HXLINE( 278)			return  ::engine::graphic::TextFormat_obj::__alloc( HX_CTX ,format);
            		}
HXDLIN( 278)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC6(Renderer_obj,createTextFormat,return )

 ::engine::graphic::TextLayout Renderer_obj::createTextLayout(::String text, ::engine::graphic::TextFormat format,Float maxWidth,Float maxHeight){
            	HX_GC_STACKFRAME(&_hx_pos_a99cd7f99aca73b8_283_createTextLayout)
HXLINE( 284)		::cpp::UInt64 layout = abiRenderCreateTextLayout(this->rawHandle,text.utf8_str(),format->handle,( (float)(maxWidth) ),( (float)(maxHeight) ));
HXLINE( 285)		if ((( (int)(layout) ) == 0)) {
HXLINE( 285)			return null();
            		}
            		else {
HXLINE( 285)			return  ::engine::graphic::TextLayout_obj::__alloc( HX_CTX ,layout);
            		}
HXDLIN( 285)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC4(Renderer_obj,createTextLayout,return )

void Renderer_obj::clear2D(Float r,Float g,Float b,::hx::Null< Float >  __o_a){
            		Float a = __o_a.Default(1);
            	HX_STACKFRAME(&_hx_pos_a99cd7f99aca73b8_291_clear2D)
HXDLIN( 291)		abiRender2DClear2D(this->rawHandle,( (float)(r) ),( (float)(g) ),( (float)(b) ),( (float)(a) ));
            	}


HX_DEFINE_DYNAMIC_FUNC4(Renderer_obj,clear2D,(void))

::cpp::UInt64 Renderer_obj::createSolidColorBrush(Float r,Float g,Float b,::hx::Null< Float >  __o_a){
            		Float a = __o_a.Default(1);
            	HX_STACKFRAME(&_hx_pos_a99cd7f99aca73b8_296_createSolidColorBrush)
HXDLIN( 296)		return abiRender2DCreateSolidColorBrush(this->rawHandle,( (float)(r) ),( (float)(g) ),( (float)(b) ),( (float)(a) ));
            	}


HX_DEFINE_DYNAMIC_FUNC4(Renderer_obj,createSolidColorBrush,return )

void Renderer_obj::fillRectangle(::cpp::UInt64 brush,Float left,Float top,Float right,Float bottom){
            	HX_STACKFRAME(&_hx_pos_a99cd7f99aca73b8_305_fillRectangle)
HXDLIN( 305)		abiRender2DFillRectangle(this->rawHandle,( (float)(left) ),( (float)(top) ),( (float)(right) ),( (float)(bottom) ),brush);
            	}


HX_DEFINE_DYNAMIC_FUNC5(Renderer_obj,fillRectangle,(void))

bool Renderer_obj::drawSprite(::cpp::UInt64 sprite){
            	HX_STACKFRAME(&_hx_pos_a99cd7f99aca73b8_329_drawSprite)
HXDLIN( 329)		return (abiRender2DDrawSprite(this->rawHandle,sprite) >= 0);
            	}


HX_DEFINE_DYNAMIC_FUNC1(Renderer_obj,drawSprite,return )

bool Renderer_obj::drawSprites(::Array< ::Dynamic> sprites){
            	HX_STACKFRAME(&_hx_pos_a99cd7f99aca73b8_333_drawSprites)
HXLINE( 334)		bool _hx_tmp;
HXDLIN( 334)		if (::hx::IsNotNull( sprites )) {
HXLINE( 334)			_hx_tmp = (sprites->length == 0);
            		}
            		else {
HXLINE( 334)			_hx_tmp = true;
            		}
HXDLIN( 334)		if (_hx_tmp) {
HXLINE( 334)			return true;
            		}
HXLINE( 335)		this->spriteHandleBuffer->resize(0);
HXLINE( 336)		{
HXLINE( 336)			int _g = 0;
HXDLIN( 336)			while((_g < sprites->length)){
HXLINE( 336)				 ::framework::object::Sprite sprite = sprites->__get(_g).StaticCast<  ::framework::object::Sprite >();
HXDLIN( 336)				_g = (_g + 1);
HXLINE( 337)				bool _hx_tmp1;
HXDLIN( 337)				if (::hx::IsNotNull( sprite )) {
HXLINE( 337)					_hx_tmp1 = (( (int)(sprite->handle) ) == 0);
            				}
            				else {
HXLINE( 337)					_hx_tmp1 = true;
            				}
HXDLIN( 337)				if (_hx_tmp1) {
HXLINE( 337)					return false;
            				}
HXLINE( 338)				this->spriteHandleBuffer->push(sprite->handle);
            			}
            		}
HXLINE( 340)		::cpp::Pointer< ::cpp::UInt64 > tmp = ( (::cpp::Pointer< ::cpp::UInt64 >)(::cpp::Pointer_obj::arrayElem(this->spriteHandleBuffer,0)) );
HXDLIN( 340)		return this->drawSpriteHandles(tmp,this->spriteHandleBuffer->length);
            	}


HX_DEFINE_DYNAMIC_FUNC1(Renderer_obj,drawSprites,return )

bool Renderer_obj::drawSpriteHandles(::cpp::Pointer< ::cpp::UInt64 > sprites,int count){
            	HX_STACKFRAME(&_hx_pos_a99cd7f99aca73b8_344_drawSpriteHandles)
HXLINE( 345)		if ((count < 0)) {
HXLINE( 345)			return false;
            		}
HXLINE( 346)		if ((count == 0)) {
HXLINE( 346)			return true;
            		}
HXLINE( 347)		return (abiRender2DDrawSprites(this->rawHandle,sprites,( (unsigned int)(count) )) >= 0);
            	}


HX_DEFINE_DYNAMIC_FUNC2(Renderer_obj,drawSpriteHandles,return )

void Renderer_obj::drawText(::String text, ::engine::graphic::TextFormat format,::cpp::UInt64 brush,Float left,Float top,Float right,Float bottom,::hx::Null< int >  __o_options,::hx::Null< int >  __o_measuringMode){
            		int options = __o_options.Default(0);
            		int measuringMode = __o_measuringMode.Default(0);
            	HX_STACKFRAME(&_hx_pos_a99cd7f99aca73b8_454_drawText)
HXDLIN( 454)		abiRender2DDrawText(this->rawHandle,text.utf8_str(),format->handle,( (float)(left) ),( (float)(top) ),( (float)(right) ),( (float)(bottom) ),brush,options,measuringMode);
            	}


HX_DEFINE_DYNAMIC_FUNC9(Renderer_obj,drawText,(void))

void Renderer_obj::drawTextLayout( ::engine::graphic::TextLayout layout,::cpp::UInt64 brush,Float x,Float y,::hx::Null< int >  __o_options){
            		int options = __o_options.Default(0);
            	HX_STACKFRAME(&_hx_pos_a99cd7f99aca73b8_458_drawTextLayout)
HXDLIN( 458)		abiRender2DDrawTextLayout(this->rawHandle,( (float)(x) ),( (float)(y) ),layout->handle,brush,options);
            	}


HX_DEFINE_DYNAMIC_FUNC5(Renderer_obj,drawTextLayout,(void))

void Renderer_obj::setTransform(Float m11,Float m12,Float m21,Float m22,Float dx,Float dy){
            	HX_STACKFRAME(&_hx_pos_a99cd7f99aca73b8_463_setTransform)
HXDLIN( 463)		abiRender2DSetTransform(this->rawHandle,( (float)(m11) ),( (float)(m12) ),( (float)(m21) ),( (float)(m22) ),( (float)(dx) ),( (float)(dy) ));
            	}


HX_DEFINE_DYNAMIC_FUNC6(Renderer_obj,setTransform,(void))

void Renderer_obj::resetTransform(){
            	HX_STACKFRAME(&_hx_pos_a99cd7f99aca73b8_467_resetTransform)
HXDLIN( 467)		abiRender2DResetTransform(this->rawHandle);
            	}


HX_DEFINE_DYNAMIC_FUNC0(Renderer_obj,resetTransform,(void))

 ::engine::graphic::Renderer Renderer_obj::borrow(::cpp::UInt64 handle,::hx::Null< bool >  __o_owned){
            		bool owned = __o_owned.Default(false);
            	HX_GC_STACKFRAME(&_hx_pos_a99cd7f99aca73b8_58_borrow)
HXLINE(  59)		if ((( (int)(handle) ) == 0)) {
HXLINE(  59)			HX_STACK_DO_THROW(HX_W(u"Renderer: \u53e5\u67c4\u65e0\u6548",0cc3,503d));
            		}
HXLINE(  61)		return  ::engine::graphic::Renderer_obj::__alloc( HX_CTX ,handle,owned);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Renderer_obj,borrow,return )

void Renderer_obj::releaseCom(::cpp::UInt64 object){
            	HX_STACKFRAME(&_hx_pos_a99cd7f99aca73b8_301_releaseCom)
HXDLIN( 301)		abiComRelease(object);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Renderer_obj,releaseCom,(void))


::hx::ObjectPtr< Renderer_obj > Renderer_obj::__new(::cpp::UInt64 handle,bool owned) {
	::hx::ObjectPtr< Renderer_obj > __this = new Renderer_obj();
	__this->__construct(handle,owned);
	return __this;
}

::hx::ObjectPtr< Renderer_obj > Renderer_obj::__alloc(::hx::Ctx *_hx_ctx,::cpp::UInt64 handle,bool owned) {
	Renderer_obj *__this = (Renderer_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Renderer_obj), true, "engine.graphic.Renderer"));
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
	HX_MARK_MEMBER_NAME(rawHandle,"rawHandle");
	HX_MARK_MEMBER_NAME(owned,"owned");
	HX_MARK_MEMBER_NAME(spriteHandleBuffer,"spriteHandleBuffer");
	HX_MARK_END_CLASS();
}

void Renderer_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(rawHandle,"rawHandle");
	HX_VISIT_MEMBER_NAME(owned,"owned");
	HX_VISIT_MEMBER_NAME(spriteHandleBuffer,"spriteHandleBuffer");
}

::hx::Val Renderer_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"owned") ) { return ::hx::Val( owned ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"clear2D") ) { return ::hx::Val( clear2D_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"endFrame") ) { return ::hx::Val( endFrame_dyn() ); }
		if (HX_FIELD_EQ(inName,"initText") ) { return ::hx::Val( initText_dyn() ); }
		if (HX_FIELD_EQ(inName,"drawText") ) { return ::hx::Val( drawText_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"rawHandle") ) { return ::hx::Val( rawHandle ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"beginFrame") ) { return ::hx::Val( beginFrame_dyn() ); }
		if (HX_FIELD_EQ(inName,"drawSprite") ) { return ::hx::Val( drawSprite_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"drawSprites") ) { return ::hx::Val( drawSprites_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"setTransform") ) { return ::hx::Val( setTransform_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"fillRectangle") ) { return ::hx::Val( fillRectangle_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"clearWithColor") ) { return ::hx::Val( clearWithColor_dyn() ); }
		if (HX_FIELD_EQ(inName,"drawTextLayout") ) { return ::hx::Val( drawTextLayout_dyn() ); }
		if (HX_FIELD_EQ(inName,"resetTransform") ) { return ::hx::Val( resetTransform_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"createTextFormat") ) { return ::hx::Val( createTextFormat_dyn() ); }
		if (HX_FIELD_EQ(inName,"createTextLayout") ) { return ::hx::Val( createTextLayout_dyn() ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"drawSpriteHandles") ) { return ::hx::Val( drawSpriteHandles_dyn() ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"spriteHandleBuffer") ) { return ::hx::Val( spriteHandleBuffer ); }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"createSolidColorBrush") ) { return ::hx::Val( createSolidColorBrush_dyn() ); }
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
	case 5:
		if (HX_FIELD_EQ(inName,"owned") ) { owned=inValue.Cast< bool >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"rawHandle") ) { rawHandle=inValue.Cast< ::cpp::UInt64 >(); return inValue; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"spriteHandleBuffer") ) { spriteHandleBuffer=inValue.Cast< ::Array< ::cpp::UInt64 > >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void Renderer_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("rawHandle",b0,2b,aa,dc));
	outFields->push(HX_("owned",25,98,76,38));
	outFields->push(HX_("spriteHandleBuffer",6d,7e,85,fe));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo Renderer_obj_sMemberStorageInfo[] = {
	{::hx::fsUnknown /* ::cpp::UInt64 */ ,(int)offsetof(Renderer_obj,rawHandle),HX_("rawHandle",b0,2b,aa,dc)},
	{::hx::fsBool,(int)offsetof(Renderer_obj,owned),HX_("owned",25,98,76,38)},
	{::hx::fsObject /* ::Array< ::cpp::UInt64 > */ ,(int)offsetof(Renderer_obj,spriteHandleBuffer),HX_("spriteHandleBuffer",6d,7e,85,fe)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *Renderer_obj_sStaticStorageInfo = 0;
#endif

static ::String Renderer_obj_sMemberFields[] = {
	HX_("rawHandle",b0,2b,aa,dc),
	HX_("owned",25,98,76,38),
	HX_("spriteHandleBuffer",6d,7e,85,fe),
	HX_("beginFrame",44,89,4c,7c),
	HX_("endFrame",52,0a,81,04),
	HX_("clearWithColor",30,2a,4f,8c),
	HX_("initText",dd,fb,b0,51),
	HX_("createTextFormat",e0,8d,ac,69),
	HX_("createTextLayout",53,ad,d6,c4),
	HX_("clear2D",9f,da,44,ab),
	HX_("createSolidColorBrush",86,08,08,f7),
	HX_("fillRectangle",2c,7d,c5,fa),
	HX_("drawSprite",29,57,59,05),
	HX_("drawSprites",2a,ed,d2,a8),
	HX_("drawSpriteHandles",a2,a7,ca,a8),
	HX_("drawText",d1,76,63,61),
	HX_("drawTextLayout",5b,0c,b3,72),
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
	__mClass->mName = HX_("engine.graphic.Renderer",15,0a,d1,03);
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

} // end namespace engine
} // end namespace graphic
