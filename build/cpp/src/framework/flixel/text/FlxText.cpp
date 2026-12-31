// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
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
#ifndef INCLUDED_framework_flixel_FlxBasic
#include <framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxG
#include <framework/flixel/FlxG.h>
#endif
#ifndef INCLUDED_framework_flixel_FlxObject
#include <framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_framework_flixel_text_FlxText
#include <framework/flixel/text/FlxText.h>
#endif
#ifndef INCLUDED_framework_object_Object
#include <framework/object/Object.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_143f7ae59f2ad448_32_new,"framework.flixel.text.FlxText","new",0x4009e7b2,"framework.flixel.text.FlxText.new","framework/flixel/text/FlxText.hx",32,0xc2cd711f)
HX_LOCAL_STACK_FRAME(_hx_pos_143f7ae59f2ad448_78_draw,"framework.flixel.text.FlxText","draw",0xc20e7c72,"framework.flixel.text.FlxText.draw","framework/flixel/text/FlxText.hx",78,0xc2cd711f)
HX_LOCAL_STACK_FRAME(_hx_pos_143f7ae59f2ad448_156_destroy,"framework.flixel.text.FlxText","destroy",0xe56f554c,"framework.flixel.text.FlxText.destroy","framework/flixel/text/FlxText.hx",156,0xc2cd711f)
namespace framework{
namespace flixel{
namespace text{

void FlxText_obj::__construct(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::Dynamic __o_fieldWidth,::String __o_text, ::Dynamic __o_size){
            		Float x = __o_x.Default(0);
            		Float y = __o_y.Default(0);
            		 ::Dynamic fieldWidth = __o_fieldWidth;
            		if (::hx::IsNull(__o_fieldWidth)) fieldWidth = 0;
            		::String text = __o_text;
            		if (::hx::IsNull(__o_text)) text = HX_("",00,00,00,00);
            		 ::Dynamic size = __o_size;
            		if (::hx::IsNull(__o_size)) size = 12;
            	HX_STACKFRAME(&_hx_pos_143f7ae59f2ad448_32_new)
HXLINE(  65)		this->cacheGeneration = -1;
HXLINE(  64)		this->layoutMaxHeight = ((Float)-1);
HXLINE(  63)		this->layoutMaxWidth = ((Float)-1);
HXLINE(  62)		this->layoutFormat = ( (::cpp::UInt64)(0) );
HXLINE(  61)		this->layoutText = null();
HXLINE(  58)		this->cachedBrushColor = 0;
HXLINE(  57)		this->cachedBrush = ( (::cpp::UInt64)(0) );
HXLINE(  55)		this->cachedFormatAlignment = -2;
HXLINE(  54)		this->cachedFormatSize = ((Float)-1);
HXLINE(  53)		this->cachedFormatFont = null();
HXLINE(  48)		this->fieldWidth = ((Float)0);
HXLINE(  68)		super::__construct(x,y,0,0,null());
HXLINE(  70)		{
HXLINE(  70)			Float value = ( (Float)(fieldWidth) );
HXDLIN(  70)			Float _hx_tmp;
HXDLIN(  70)			if ((value > 0)) {
HXLINE(  70)				_hx_tmp = value;
            			}
            			else {
HXLINE(  70)				_hx_tmp = ( (Float)(0) );
            			}
HXDLIN(  70)			this->fieldWidth = _hx_tmp;
            		}
HXLINE(  71)		::String _hx_tmp1;
HXDLIN(  71)		if (::hx::IsNotNull( text )) {
HXLINE(  71)			_hx_tmp1 = text;
            		}
            		else {
HXLINE(  71)			_hx_tmp1 = HX_("",00,00,00,00);
            		}
HXDLIN(  71)		this->text = _hx_tmp1;
HXLINE(  72)		this->size = ( (Float)(size) );
HXLINE(  73)		this->font = HX_("Consolas",e0,b9,09,7c);
HXLINE(  74)		this->color = -1;
HXLINE(  75)		this->alignment = 0;
            	}

Dynamic FlxText_obj::__CreateEmpty() { return new FlxText_obj; }

void *FlxText_obj::_hx_vtable = 0;

Dynamic FlxText_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxText_obj > _hx_result = new FlxText_obj();
	_hx_result->__construct(inArgs[0],inArgs[1],inArgs[2],inArgs[3],inArgs[4]);
	return _hx_result;
}

bool FlxText_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x26d2f01c) {
		if (inClassId<=(int)0x17521983) {
			return inClassId==(int)0x00000001 || inClassId==(int)0x17521983;
		} else {
			return inClassId==(int)0x26d2f01c;
		}
	} else {
		return inClassId==(int)0x515f7916;
	}
}

void FlxText_obj::draw(){
            	HX_STACKFRAME(&_hx_pos_143f7ae59f2ad448_78_draw)
HXLINE(  79)		bool _hx_tmp;
HXDLIN(  79)		bool _hx_tmp1;
HXDLIN(  79)		bool _hx_tmp2;
HXDLIN(  79)		if (this->_visible) {
HXLINE(  79)			if (this->_exists) {
HXLINE(  79)				_hx_tmp2 = !(this->destroyed);
            			}
            			else {
HXLINE(  79)				_hx_tmp2 = false;
            			}
            		}
            		else {
HXLINE(  79)			_hx_tmp2 = false;
            		}
HXDLIN(  79)		if (_hx_tmp2) {
HXLINE(  79)			_hx_tmp1 = ::hx::IsNull( this->text );
            		}
            		else {
HXLINE(  79)			_hx_tmp1 = true;
            		}
HXDLIN(  79)		if (!(_hx_tmp1)) {
HXLINE(  79)			_hx_tmp = (this->text.length == 0);
            		}
            		else {
HXLINE(  79)			_hx_tmp = true;
            		}
HXDLIN(  79)		if (_hx_tmp) {
HXLINE(  79)			return;
            		}
HXLINE(  81)		 ::engine::graphic::Renderer renderer = ::framework::flixel::FlxG_obj::renderer;
HXLINE(  82)		bool _hx_tmp3;
HXDLIN(  82)		if (::hx::IsNotNull( renderer )) {
HXLINE(  82)			_hx_tmp3 = (( (int)(::framework::flixel::FlxG_obj::rendererHandle) ) == 0);
            		}
            		else {
HXLINE(  82)			_hx_tmp3 = true;
            		}
HXDLIN(  82)		if (_hx_tmp3) {
HXLINE(  82)			return;
            		}
HXLINE(  85)		if ((this->cacheGeneration != ::framework::flixel::FlxG_obj::textResourceGeneration)) {
HXLINE(  86)			if (::hx::IsNotNull( this->layout )) {
HXLINE(  87)				::framework::flixel::FlxG_obj::unregisterTextLayout(this->layout);
HXLINE(  88)				this->layout->destroy();
HXLINE(  89)				this->layout = null();
            			}
HXLINE(  91)			this->cachedFormat = null();
HXLINE(  92)			this->cachedBrush = ( (::cpp::UInt64)(0) );
HXLINE(  93)			this->cacheGeneration = ::framework::flixel::FlxG_obj::textResourceGeneration;
            		}
HXLINE(  97)		int alignmentValue = this->alignment;
HXLINE(  98)		bool _hx_tmp4;
HXDLIN(  98)		bool _hx_tmp5;
HXDLIN(  98)		bool _hx_tmp6;
HXDLIN(  98)		if (::hx::IsNotNull( this->cachedFormat )) {
HXLINE(  98)			_hx_tmp6 = (this->cachedFormatFont != this->font);
            		}
            		else {
HXLINE(  98)			_hx_tmp6 = true;
            		}
HXDLIN(  98)		if (!(_hx_tmp6)) {
HXLINE(  98)			_hx_tmp5 = (this->cachedFormatSize != this->size);
            		}
            		else {
HXLINE(  98)			_hx_tmp5 = true;
            		}
HXDLIN(  98)		if (!(_hx_tmp5)) {
HXLINE(  98)			_hx_tmp4 = (this->cachedFormatAlignment != alignmentValue);
            		}
            		else {
HXLINE(  98)			_hx_tmp4 = true;
            		}
HXDLIN(  98)		if (_hx_tmp4) {
HXLINE( 100)			this->cachedFormat = ::framework::flixel::FlxG_obj::acquireTextFormat(this->font,this->size,alignmentValue);
HXLINE( 101)			this->cachedFormatFont = this->font;
HXLINE( 102)			this->cachedFormatSize = this->size;
HXLINE( 103)			this->cachedFormatAlignment = alignmentValue;
            		}
HXLINE( 105)		 ::engine::graphic::TextFormat format = this->cachedFormat;
HXLINE( 106)		if (::hx::IsNull( format )) {
HXLINE( 106)			return;
            		}
HXLINE( 109)		bool _hx_tmp7;
HXDLIN( 109)		if ((( (int)(this->cachedBrush) ) != 0)) {
HXLINE( 109)			_hx_tmp7 = (this->cachedBrushColor != this->color);
            		}
            		else {
HXLINE( 109)			_hx_tmp7 = true;
            		}
HXDLIN( 109)		if (_hx_tmp7) {
HXLINE( 110)			this->cachedBrush = ::framework::flixel::FlxG_obj::acquireTextBrush(this->color);
HXLINE( 111)			this->cachedBrushColor = this->color;
            		}
HXLINE( 113)		::cpp::UInt64 brush = this->cachedBrush;
HXLINE( 114)		if ((( (int)(brush) ) == 0)) {
HXLINE( 114)			return;
            		}
HXLINE( 116)		Float left;
HXDLIN( 116)		if (::hx::IsNull( this->nativeObject )) {
HXLINE( 116)			left = ( (Float)(0) );
            		}
            		else {
HXLINE( 116)			left = this->positionX;
            		}
HXLINE( 117)		Float top;
HXDLIN( 117)		if (::hx::IsNull( this->nativeObject )) {
HXLINE( 117)			top = ( (Float)(0) );
            		}
            		else {
HXLINE( 117)			top = this->positionY;
            		}
HXLINE( 121)		Float maxWidth;
HXDLIN( 121)		if ((this->fieldWidth > 0)) {
HXLINE( 121)			maxWidth = this->fieldWidth;
            		}
            		else {
HXLINE( 121)			maxWidth = ::Math_obj::max(( (Float)(1) ),( (Float)(::framework::flixel::FlxG_obj::width) ));
            		}
HXLINE( 123)		Float maxHeight = ::Math_obj::max((this->size * ( (Float)(2) )),( (Float)(::framework::flixel::FlxG_obj::height) ));
HXLINE( 128)		bool _hx_tmp8;
HXDLIN( 128)		bool _hx_tmp9;
HXDLIN( 128)		bool _hx_tmp10;
HXDLIN( 128)		bool _hx_tmp11;
HXDLIN( 128)		if (::hx::IsNotNull( this->layout )) {
HXLINE( 128)			_hx_tmp11 = (this->layoutText != this->text);
            		}
            		else {
HXLINE( 128)			_hx_tmp11 = true;
            		}
HXDLIN( 128)		if (!(_hx_tmp11)) {
HXLINE( 128)			_hx_tmp10 = (this->layoutFormat != format->handle);
            		}
            		else {
HXLINE( 128)			_hx_tmp10 = true;
            		}
HXDLIN( 128)		if (!(_hx_tmp10)) {
HXLINE( 128)			_hx_tmp9 = (this->layoutMaxWidth != maxWidth);
            		}
            		else {
HXLINE( 128)			_hx_tmp9 = true;
            		}
HXDLIN( 128)		if (!(_hx_tmp9)) {
HXLINE( 128)			_hx_tmp8 = (this->layoutMaxHeight != maxHeight);
            		}
            		else {
HXLINE( 128)			_hx_tmp8 = true;
            		}
HXDLIN( 128)		if (_hx_tmp8) {
HXLINE( 130)			if (::hx::IsNotNull( this->layout )) {
HXLINE( 131)				::framework::flixel::FlxG_obj::unregisterTextLayout(this->layout);
HXLINE( 132)				this->layout->destroy();
HXLINE( 133)				this->layout = null();
            			}
HXLINE( 136)			this->layout = renderer->createTextLayout(this->text,format,maxWidth,maxHeight);
HXLINE( 137)			if (::hx::IsNotNull( this->layout )) {
HXLINE( 138)				::framework::flixel::FlxG_obj::registerTextLayout(this->layout);
HXLINE( 139)				this->layoutText = this->text;
HXLINE( 140)				this->layoutFormat = format->handle;
HXLINE( 141)				this->layoutMaxWidth = maxWidth;
HXLINE( 142)				this->layoutMaxHeight = maxHeight;
            			}
            		}
HXLINE( 146)		if (::hx::IsNull( this->layout )) {
HXLINE( 148)			::framework::flixel::FlxG_obj::flushSpriteBatch();
HXLINE( 149)			renderer->drawText(this->text,format,brush,left,top,(left + maxWidth),(top + maxHeight),null(),null());
HXLINE( 150)			return;
            		}
HXLINE( 153)		::framework::flixel::FlxG_obj::queueTextLayout(this->layout,brush,left,top);
            	}


void FlxText_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_143f7ae59f2ad448_156_destroy)
HXLINE( 157)		if (this->destroyed) {
HXLINE( 157)			return;
            		}
HXLINE( 159)		if (::hx::IsNotNull( this->layout )) {
HXLINE( 160)			::framework::flixel::FlxG_obj::unregisterTextLayout(this->layout);
HXLINE( 161)			this->layout->destroy();
HXLINE( 162)			this->layout = null();
            		}
HXLINE( 164)		this->cachedFormat = null();
HXLINE( 165)		this->cachedBrush = ( (::cpp::UInt64)(0) );
HXLINE( 167)		this->super::destroy();
            	}



::hx::ObjectPtr< FlxText_obj > FlxText_obj::__new(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::Dynamic __o_fieldWidth,::String __o_text, ::Dynamic __o_size) {
	::hx::ObjectPtr< FlxText_obj > __this = new FlxText_obj();
	__this->__construct(__o_x,__o_y,__o_fieldWidth,__o_text,__o_size);
	return __this;
}

::hx::ObjectPtr< FlxText_obj > FlxText_obj::__alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::Dynamic __o_fieldWidth,::String __o_text, ::Dynamic __o_size) {
	FlxText_obj *__this = (FlxText_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxText_obj), true, "framework.flixel.text.FlxText"));
	*(void **)__this = FlxText_obj::_hx_vtable;
	__this->__construct(__o_x,__o_y,__o_fieldWidth,__o_text,__o_size);
	return __this;
}

FlxText_obj::FlxText_obj()
{
}

void FlxText_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxText);
	HX_MARK_MEMBER_NAME(text,"text");
	HX_MARK_MEMBER_NAME(font,"font");
	HX_MARK_MEMBER_NAME(size,"size");
	HX_MARK_MEMBER_NAME(color,"color");
	HX_MARK_MEMBER_NAME(alignment,"alignment");
	HX_MARK_MEMBER_NAME(fieldWidth,"fieldWidth");
	HX_MARK_MEMBER_NAME(cachedFormat,"cachedFormat");
	HX_MARK_MEMBER_NAME(cachedFormatFont,"cachedFormatFont");
	HX_MARK_MEMBER_NAME(cachedFormatSize,"cachedFormatSize");
	HX_MARK_MEMBER_NAME(cachedFormatAlignment,"cachedFormatAlignment");
	HX_MARK_MEMBER_NAME(cachedBrush,"cachedBrush");
	HX_MARK_MEMBER_NAME(cachedBrushColor,"cachedBrushColor");
	HX_MARK_MEMBER_NAME(layout,"layout");
	HX_MARK_MEMBER_NAME(layoutText,"layoutText");
	HX_MARK_MEMBER_NAME(layoutFormat,"layoutFormat");
	HX_MARK_MEMBER_NAME(layoutMaxWidth,"layoutMaxWidth");
	HX_MARK_MEMBER_NAME(layoutMaxHeight,"layoutMaxHeight");
	HX_MARK_MEMBER_NAME(cacheGeneration,"cacheGeneration");
	 ::framework::flixel::FlxObject_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void FlxText_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(text,"text");
	HX_VISIT_MEMBER_NAME(font,"font");
	HX_VISIT_MEMBER_NAME(size,"size");
	HX_VISIT_MEMBER_NAME(color,"color");
	HX_VISIT_MEMBER_NAME(alignment,"alignment");
	HX_VISIT_MEMBER_NAME(fieldWidth,"fieldWidth");
	HX_VISIT_MEMBER_NAME(cachedFormat,"cachedFormat");
	HX_VISIT_MEMBER_NAME(cachedFormatFont,"cachedFormatFont");
	HX_VISIT_MEMBER_NAME(cachedFormatSize,"cachedFormatSize");
	HX_VISIT_MEMBER_NAME(cachedFormatAlignment,"cachedFormatAlignment");
	HX_VISIT_MEMBER_NAME(cachedBrush,"cachedBrush");
	HX_VISIT_MEMBER_NAME(cachedBrushColor,"cachedBrushColor");
	HX_VISIT_MEMBER_NAME(layout,"layout");
	HX_VISIT_MEMBER_NAME(layoutText,"layoutText");
	HX_VISIT_MEMBER_NAME(layoutFormat,"layoutFormat");
	HX_VISIT_MEMBER_NAME(layoutMaxWidth,"layoutMaxWidth");
	HX_VISIT_MEMBER_NAME(layoutMaxHeight,"layoutMaxHeight");
	HX_VISIT_MEMBER_NAME(cacheGeneration,"cacheGeneration");
	 ::framework::flixel::FlxObject_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val FlxText_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"text") ) { return ::hx::Val( text ); }
		if (HX_FIELD_EQ(inName,"font") ) { return ::hx::Val( font ); }
		if (HX_FIELD_EQ(inName,"size") ) { return ::hx::Val( size ); }
		if (HX_FIELD_EQ(inName,"draw") ) { return ::hx::Val( draw_dyn() ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"color") ) { return ::hx::Val( color ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"layout") ) { return ::hx::Val( layout ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"alignment") ) { return ::hx::Val( alignment ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"fieldWidth") ) { return ::hx::Val( fieldWidth ); }
		if (HX_FIELD_EQ(inName,"layoutText") ) { return ::hx::Val( layoutText ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"cachedBrush") ) { return ::hx::Val( cachedBrush ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"cachedFormat") ) { return ::hx::Val( cachedFormat ); }
		if (HX_FIELD_EQ(inName,"layoutFormat") ) { return ::hx::Val( layoutFormat ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"layoutMaxWidth") ) { return ::hx::Val( layoutMaxWidth ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"layoutMaxHeight") ) { return ::hx::Val( layoutMaxHeight ); }
		if (HX_FIELD_EQ(inName,"cacheGeneration") ) { return ::hx::Val( cacheGeneration ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"cachedFormatFont") ) { return ::hx::Val( cachedFormatFont ); }
		if (HX_FIELD_EQ(inName,"cachedFormatSize") ) { return ::hx::Val( cachedFormatSize ); }
		if (HX_FIELD_EQ(inName,"cachedBrushColor") ) { return ::hx::Val( cachedBrushColor ); }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"cachedFormatAlignment") ) { return ::hx::Val( cachedFormatAlignment ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val FlxText_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"text") ) { text=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"font") ) { font=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"size") ) { size=inValue.Cast< Float >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"color") ) { color=inValue.Cast< int >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"layout") ) { layout=inValue.Cast<  ::engine::graphic::TextLayout >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"alignment") ) { alignment=inValue.Cast< int >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"fieldWidth") ) { fieldWidth=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"layoutText") ) { layoutText=inValue.Cast< ::String >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"cachedBrush") ) { cachedBrush=inValue.Cast< ::cpp::UInt64 >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"cachedFormat") ) { cachedFormat=inValue.Cast<  ::engine::graphic::TextFormat >(); return inValue; }
		if (HX_FIELD_EQ(inName,"layoutFormat") ) { layoutFormat=inValue.Cast< ::cpp::UInt64 >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"layoutMaxWidth") ) { layoutMaxWidth=inValue.Cast< Float >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"layoutMaxHeight") ) { layoutMaxHeight=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cacheGeneration") ) { cacheGeneration=inValue.Cast< int >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"cachedFormatFont") ) { cachedFormatFont=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cachedFormatSize") ) { cachedFormatSize=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cachedBrushColor") ) { cachedBrushColor=inValue.Cast< int >(); return inValue; }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"cachedFormatAlignment") ) { cachedFormatAlignment=inValue.Cast< int >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxText_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("text",ad,cc,f9,4c));
	outFields->push(HX_("font",cf,5d,c0,43));
	outFields->push(HX_("size",c1,a0,53,4c));
	outFields->push(HX_("color",63,71,5c,4a));
	outFields->push(HX_("alignment",e3,e2,3d,ea));
	outFields->push(HX_("fieldWidth",ec,2e,e5,97));
	outFields->push(HX_("cachedFormat",b9,78,99,51));
	outFields->push(HX_("cachedFormatFont",28,53,70,5b));
	outFields->push(HX_("cachedFormatSize",1a,96,03,64));
	outFields->push(HX_("cachedFormatAlignment",ea,ea,58,9d));
	outFields->push(HX_("cachedBrush",38,95,e2,31));
	outFields->push(HX_("cachedBrushColor",0b,61,27,29));
	outFields->push(HX_("layout",aa,ae,b8,58));
	outFields->push(HX_("layoutText",77,44,99,e7));
	outFields->push(HX_("layoutFormat",81,0d,d3,18));
	outFields->push(HX_("layoutMaxWidth",8c,2d,98,48));
	outFields->push(HX_("layoutMaxHeight",a1,25,df,f2));
	outFields->push(HX_("cacheGeneration",7a,85,05,2d));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxText_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(FlxText_obj,text),HX_("text",ad,cc,f9,4c)},
	{::hx::fsString,(int)offsetof(FlxText_obj,font),HX_("font",cf,5d,c0,43)},
	{::hx::fsFloat,(int)offsetof(FlxText_obj,size),HX_("size",c1,a0,53,4c)},
	{::hx::fsInt,(int)offsetof(FlxText_obj,color),HX_("color",63,71,5c,4a)},
	{::hx::fsInt,(int)offsetof(FlxText_obj,alignment),HX_("alignment",e3,e2,3d,ea)},
	{::hx::fsFloat,(int)offsetof(FlxText_obj,fieldWidth),HX_("fieldWidth",ec,2e,e5,97)},
	{::hx::fsObject /*  ::engine::graphic::TextFormat */ ,(int)offsetof(FlxText_obj,cachedFormat),HX_("cachedFormat",b9,78,99,51)},
	{::hx::fsString,(int)offsetof(FlxText_obj,cachedFormatFont),HX_("cachedFormatFont",28,53,70,5b)},
	{::hx::fsFloat,(int)offsetof(FlxText_obj,cachedFormatSize),HX_("cachedFormatSize",1a,96,03,64)},
	{::hx::fsInt,(int)offsetof(FlxText_obj,cachedFormatAlignment),HX_("cachedFormatAlignment",ea,ea,58,9d)},
	{::hx::fsUnknown /* ::cpp::UInt64 */ ,(int)offsetof(FlxText_obj,cachedBrush),HX_("cachedBrush",38,95,e2,31)},
	{::hx::fsInt,(int)offsetof(FlxText_obj,cachedBrushColor),HX_("cachedBrushColor",0b,61,27,29)},
	{::hx::fsObject /*  ::engine::graphic::TextLayout */ ,(int)offsetof(FlxText_obj,layout),HX_("layout",aa,ae,b8,58)},
	{::hx::fsString,(int)offsetof(FlxText_obj,layoutText),HX_("layoutText",77,44,99,e7)},
	{::hx::fsUnknown /* ::cpp::UInt64 */ ,(int)offsetof(FlxText_obj,layoutFormat),HX_("layoutFormat",81,0d,d3,18)},
	{::hx::fsFloat,(int)offsetof(FlxText_obj,layoutMaxWidth),HX_("layoutMaxWidth",8c,2d,98,48)},
	{::hx::fsFloat,(int)offsetof(FlxText_obj,layoutMaxHeight),HX_("layoutMaxHeight",a1,25,df,f2)},
	{::hx::fsInt,(int)offsetof(FlxText_obj,cacheGeneration),HX_("cacheGeneration",7a,85,05,2d)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxText_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxText_obj_sMemberFields[] = {
	HX_("text",ad,cc,f9,4c),
	HX_("font",cf,5d,c0,43),
	HX_("size",c1,a0,53,4c),
	HX_("color",63,71,5c,4a),
	HX_("alignment",e3,e2,3d,ea),
	HX_("fieldWidth",ec,2e,e5,97),
	HX_("cachedFormat",b9,78,99,51),
	HX_("cachedFormatFont",28,53,70,5b),
	HX_("cachedFormatSize",1a,96,03,64),
	HX_("cachedFormatAlignment",ea,ea,58,9d),
	HX_("cachedBrush",38,95,e2,31),
	HX_("cachedBrushColor",0b,61,27,29),
	HX_("layout",aa,ae,b8,58),
	HX_("layoutText",77,44,99,e7),
	HX_("layoutFormat",81,0d,d3,18),
	HX_("layoutMaxWidth",8c,2d,98,48),
	HX_("layoutMaxHeight",a1,25,df,f2),
	HX_("cacheGeneration",7a,85,05,2d),
	HX_("draw",04,2c,70,42),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

::hx::Class FlxText_obj::__mClass;

void FlxText_obj::__register()
{
	FlxText_obj _hx_dummy;
	FlxText_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("framework.flixel.text.FlxText",c0,e6,73,35);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxText_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxText_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxText_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxText_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace framework
} // end namespace flixel
} // end namespace text
