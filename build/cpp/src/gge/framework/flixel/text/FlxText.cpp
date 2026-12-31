// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_Std
#include <Std.h>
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
#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxCamera
#include <gge/framework/flixel/FlxCamera.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxG
#include <gge/framework/flixel/FlxG.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxObject
#include <gge/framework/flixel/FlxObject.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxSprite
#include <gge/framework/flixel/FlxSprite.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_display_FlxGradientShader
#include <gge/framework/flixel/display/FlxGradientShader.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxMatrix
#include <gge/framework/flixel/math/FlxMatrix.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxPoint
#include <gge/framework/flixel/math/FlxPoint.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_text_FlxText
#include <gge/framework/flixel/text/FlxText.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_text_FlxTextFormat
#include <gge/framework/flixel/text/FlxTextFormat.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_text__FlxText_FlxTextFieldCompat
#include <gge/framework/flixel/text/_FlxText/FlxTextFieldCompat.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_text__FlxText_SharedTextLayoutEntry
#include <gge/framework/flixel/text/_FlxText/SharedTextLayoutEntry.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_text__FlxTextAlign_FlxTextAlign_Impl_
#include <gge/framework/flixel/text/_FlxTextAlign/FlxTextAlign_Impl_.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_text__FlxTextBorderStyle_FlxTextBorderStyle_Impl_
#include <gge/framework/flixel/text/_FlxTextBorderStyle/FlxTextBorderStyle_Impl_.h>
#endif
#ifndef INCLUDED_gge_framework_object_Object
#include <gge/framework/object/Object.h>
#endif
#ifndef INCLUDED_gge_framework_object_Sprite
#include <gge/framework/object/Sprite.h>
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
#ifndef INCLUDED_haxe_io_Encoding
#include <haxe/io/Encoding.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_39_new,"gge.framework.flixel.text.FlxText","new",0x06a32949,"gge.framework.flixel.text.FlxText.new","gge/framework/flixel/text/FlxText.hx",39,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_230_set_text,"gge.framework.flixel.text.FlxText","set_text",0xc74a9c21,"gge.framework.flixel.text.FlxText.set_text","gge/framework/flixel/text/FlxText.hx",230,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_240_set_font,"gge.framework.flixel.text.FlxText","set_font",0xbe112d43,"gge.framework.flixel.text.FlxText.set_font","gge/framework/flixel/text/FlxText.hx",240,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_249_set_size,"gge.framework.flixel.text.FlxText","set_size",0xc6a47035,"gge.framework.flixel.text.FlxText.set_size","gge/framework/flixel/text/FlxText.hx",249,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_259_set_alignment,"gge.framework.flixel.text.FlxText","set_alignment",0x4f048eef,"gge.framework.flixel.text.FlxText.set_alignment","gge/framework/flixel/text/FlxText.hx",259,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_269_set_bold,"gge.framework.flixel.text.FlxText","set_bold",0xbb6c50f9,"gge.framework.flixel.text.FlxText.set_bold","gge/framework/flixel/text/FlxText.hx",269,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_295_set_borderStyle,"gge.framework.flixel.text.FlxText","set_borderStyle",0x356937b1,"gge.framework.flixel.text.FlxText.set_borderStyle","gge/framework/flixel/text/FlxText.hx",295,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_301_set_borderColor,"gge.framework.flixel.text.FlxText","set_borderColor",0xfba803e3,"gge.framework.flixel.text.FlxText.set_borderColor","gge/framework/flixel/text/FlxText.hx",301,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_306_set_borderSize,"gge.framework.flixel.text.FlxText","set_borderSize",0xcffdde41,"gge.framework.flixel.text.FlxText.set_borderSize","gge/framework/flixel/text/FlxText.hx",306,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_316_set_fieldWidth,"gge.framework.flixel.text.FlxText","set_fieldWidth",0x60f50d60,"gge.framework.flixel.text.FlxText.set_fieldWidth","gge/framework/flixel/text/FlxText.hx",316,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_325_set_fieldHeight,"gge.framework.flixel.text.FlxText","set_fieldHeight",0x2bc61f4d,"gge.framework.flixel.text.FlxText.set_fieldHeight","gge/framework/flixel/text/FlxText.hx",325,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_339_set_wordWrap,"gge.framework.flixel.text.FlxText","set_wordWrap",0x9fbaae28,"gge.framework.flixel.text.FlxText.set_wordWrap","gge/framework/flixel/text/FlxText.hx",339,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_377_ensureMetrics,"gge.framework.flixel.text.FlxText","ensureMetrics",0x64101e4e,"gge.framework.flixel.text.FlxText.ensureMetrics","gge/framework/flixel/text/FlxText.hx",377,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_521_getLineText,"gge.framework.flixel.text.FlxText","getLineText",0x1736c760,"gge.framework.flixel.text.FlxText.getLineText","gge/framework/flixel/text/FlxText.hx",521,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_543_getLineLength,"gge.framework.flixel.text.FlxText","getLineLength",0x2e7ee259,"gge.framework.flixel.text.FlxText.getLineLength","gge/framework/flixel/text/FlxText.hx",543,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_546_getLineStartOffset,"gge.framework.flixel.text.FlxText","getLineStartOffset",0x4f220742,"gge.framework.flixel.text.FlxText.getLineStartOffset","gge/framework/flixel/text/FlxText.hx",546,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_562_getLineIndexAtPoint,"gge.framework.flixel.text.FlxText","getLineIndexAtPoint",0x6cba571e,"gge.framework.flixel.text.FlxText.getLineIndexAtPoint","gge/framework/flixel/text/FlxText.hx",562,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_609_setFormat,"gge.framework.flixel.text.FlxText","setFormat",0xc2a07222,"gge.framework.flixel.text.FlxText.setFormat","gge/framework/flixel/text/FlxText.hx",609,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_668_draw,"gge.framework.flixel.text.FlxText","draw",0xc18e9efb,"gge.framework.flixel.text.FlxText.draw","gge/framework/flixel/text/FlxText.hx",668,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_778_drawBorder,"gge.framework.flixel.text.FlxText","drawBorder",0xfd934e47,"gge.framework.flixel.text.FlxText.drawBorder","gge/framework/flixel/text/FlxText.hx",778,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_794_updateMetrics,"gge.framework.flixel.text.FlxText","updateMetrics",0x569ffd63,"gge.framework.flixel.text.FlxText.updateMetrics","gge/framework/flixel/text/FlxText.hx",794,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_803_rebuildLayout,"gge.framework.flixel.text.FlxText","rebuildLayout",0x07c4adce,"gge.framework.flixel.text.FlxText.rebuildLayout","gge/framework/flixel/text/FlxText.hx",803,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_826_releaseLayoutReference,"gge.framework.flixel.text.FlxText","releaseLayoutReference",0x631aaa71,"gge.framework.flixel.text.FlxText.releaseLayoutReference","gge/framework/flixel/text/FlxText.hx",826,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_921_ensureFormat,"gge.framework.flixel.text.FlxText","ensureFormat",0x013f9d8c,"gge.framework.flixel.text.FlxText.ensureFormat","gge/framework/flixel/text/FlxText.hx",921,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_987_ensureBrush,"gge.framework.flixel.text.FlxText","ensureBrush",0xf8202bc5,"gge.framework.flixel.text.FlxText.ensureBrush","gge/framework/flixel/text/FlxText.hx",987,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_997_ensureBorderBrush,"gge.framework.flixel.text.FlxText","ensureBorderBrush",0x3b830179,"gge.framework.flixel.text.FlxText.ensureBorderBrush","gge/framework/flixel/text/FlxText.hx",997,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_1027_updateBorderOffsets,"gge.framework.flixel.text.FlxText","updateBorderOffsets",0x742f0d14,"gge.framework.flixel.text.FlxText.updateBorderOffsets","gge/framework/flixel/text/FlxText.hx",1027,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_1092_resetTextCache,"gge.framework.flixel.text.FlxText","resetTextCache",0x676cfc3d,"gge.framework.flixel.text.FlxText.resetTextCache","gge/framework/flixel/text/FlxText.hx",1092,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_1117_destroy,"gge.framework.flixel.text.FlxText","destroy",0x69beae63,"gge.framework.flixel.text.FlxText.destroy","gge/framework/flixel/text/FlxText.hx",1117,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_502_codePointWidthFactor,"gge.framework.flixel.text.FlxText","codePointWidthFactor",0x180b3949,"gge.framework.flixel.text.FlxText.codePointWidthFactor","gge/framework/flixel/text/FlxText.hx",502,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_846_ensureSharedLayoutGeneration,"gge.framework.flixel.text.FlxText","ensureSharedLayoutGeneration",0xe5f088fc,"gge.framework.flixel.text.FlxText.ensureSharedLayoutGeneration","gge/framework/flixel/text/FlxText.hx",846,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_854_makeSharedLayoutKey,"gge.framework.flixel.text.FlxText","makeSharedLayoutKey",0x5298424b,"gge.framework.flixel.text.FlxText.makeSharedLayoutKey","gge/framework/flixel/text/FlxText.hx",854,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_860_acquireSharedLayout,"gge.framework.flixel.text.FlxText","acquireSharedLayout",0xd6b6070e,"gge.framework.flixel.text.FlxText.acquireSharedLayout","gge/framework/flixel/text/FlxText.hx",860,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_898_evictSharedLayouts,"gge.framework.flixel.text.FlxText","evictSharedLayouts",0xd7b41a52,"gge.framework.flixel.text.FlxText.evictSharedLayouts","gge/framework/flixel/text/FlxText.hx",898,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_1053_normalizeFontName,"gge.framework.flixel.text.FlxText","normalizeFontName",0x50d41710,"gge.framework.flixel.text.FlxText.normalizeFontName","gge/framework/flixel/text/FlxText.hx",1053,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_1086_cacheFontResolution,"gge.framework.flixel.text.FlxText","cacheFontResolution",0x9a55e8a6,"gge.framework.flixel.text.FlxText.cacheFontResolution","gge/framework/flixel/text/FlxText.hx",1086,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_44_boot,"gge.framework.flixel.text.FlxText","boot",0xc039f729,"gge.framework.flixel.text.FlxText.boot","gge/framework/flixel/text/FlxText.hx",44,0x77f65369)
static const ::String _hx_array_data_d818d0d7_48[] = {
	HX_("Consolas",e0,b9,09,7c),HX_("Segoe UI",89,87,6a,4e),HX_("Arial",23,09,b6,b8),HX_("Microsoft YaHei",f2,9b,43,8e),HX_("SimSun",d5,7e,fd,ec),HX_("Tahoma",28,5e,eb,b4),
};
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_47_boot,"gge.framework.flixel.text.FlxText","boot",0xc039f729,"gge.framework.flixel.text.FlxText.boot","gge/framework/flixel/text/FlxText.hx",47,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_50_boot,"gge.framework.flixel.text.FlxText","boot",0xc039f729,"gge.framework.flixel.text.FlxText.boot","gge/framework/flixel/text/FlxText.hx",50,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_53_boot,"gge.framework.flixel.text.FlxText","boot",0xc039f729,"gge.framework.flixel.text.FlxText.boot","gge/framework/flixel/text/FlxText.hx",53,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_55_boot,"gge.framework.flixel.text.FlxText","boot",0xc039f729,"gge.framework.flixel.text.FlxText.boot","gge/framework/flixel/text/FlxText.hx",55,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_56_boot,"gge.framework.flixel.text.FlxText","boot",0xc039f729,"gge.framework.flixel.text.FlxText.boot","gge/framework/flixel/text/FlxText.hx",56,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_57_boot,"gge.framework.flixel.text.FlxText","boot",0xc039f729,"gge.framework.flixel.text.FlxText.boot","gge/framework/flixel/text/FlxText.hx",57,0x77f65369)
HX_LOCAL_STACK_FRAME(_hx_pos_2e40161bee2a4f8f_58_boot,"gge.framework.flixel.text.FlxText","boot",0xc039f729,"gge.framework.flixel.text.FlxText.boot","gge/framework/flixel/text/FlxText.hx",58,0x77f65369)
namespace gge{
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
            		if (::hx::IsNull(__o_size)) size = ((Float)12);
            	HX_GC_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_39_new)
HXLINE( 214)		this->formatEnds = ::Array_obj< int >::__new(0);
HXLINE( 213)		this->formatStarts = ::Array_obj< int >::__new(0);
HXLINE( 210)		this->formats = ::Array_obj< ::Dynamic>::__new(0);
HXLINE( 207)		this->borderOffsetsShadowY = ((Float)0);
HXLINE( 206)		this->borderOffsetsShadowX = ((Float)0);
HXLINE( 205)		this->borderOffsetsSize = ((Float)-1);
HXLINE( 204)		this->borderOffsetsStyle = -1;
HXLINE( 203)		this->borderOffsets = ::Array_obj< Float >::__new(0);
HXLINE( 200)		this->transformedDrawMatrix =  ::gge::framework::flixel::math::FlxMatrix_obj::__alloc( HX_CTX ,null(),null(),null(),null(),null(),null());
HXLINE( 199)		this->localDrawMatrix =  ::gge::framework::flixel::math::FlxMatrix_obj::__alloc( HX_CTX ,null(),null(),null(),null(),null(),null());
HXLINE( 196)		this->metricsValid = false;
HXLINE( 195)		this->metricsLines = 1;
HXLINE( 194)		this->metricsHeight = ((Float)0);
HXLINE( 193)		this->metricsWidth = ((Float)0);
HXLINE( 192)		this->metricsSize = ((Float)-1);
HXLINE( 191)		this->metricsText = null();
HXLINE( 166)		this->metricsComputeCount = 0;
HXLINE( 163)		this->layoutRebuildCount = 0;
HXLINE( 160)		this->formatRebuildCount = 0;
HXLINE( 157)		this->_fontFallbackUsed = false;
HXLINE( 156)		this->_resolvedFont = null();
HXLINE( 153)		this->layoutDirty = true;
HXLINE( 147)		this->cacheGeneration = -1;
HXLINE( 146)		this->layoutMaxHeight = ((Float)-1);
HXLINE( 145)		this->layoutMaxWidth = ((Float)-1);
HXLINE( 144)		this->layoutFormat = ( (::cpp::UInt64)(0) );
HXLINE( 143)		this->layoutText = null();
HXLINE( 142)		this->layoutKey = null();
HXLINE( 139)		this->cachedBorderBrushColor = 0;
HXLINE( 138)		this->cachedBorderBrush = ( (::cpp::UInt64)(0) );
HXLINE( 137)		this->cachedBrushColor = 0;
HXLINE( 136)		this->cachedBrush = ( (::cpp::UInt64)(0) );
HXLINE( 134)		this->cachedFormatStyle = -1;
HXLINE( 133)		this->cachedFormatWeight = -1;
HXLINE( 132)		this->cachedFormatWrap = false;
HXLINE( 131)		this->cachedFormatAlignment = -2;
HXLINE( 130)		this->cachedFormatSize = ((Float)-1);
HXLINE( 129)		this->cachedFormatFont = null();
HXLINE( 114)		this->wordWrap = true;
HXLINE( 111)		this->autoSize = true;
HXLINE( 108)		this->fieldHeight = ((Float)0);
HXLINE( 105)		this->fieldWidth = ((Float)0);
HXLINE(  96)		this->borderSize = ((Float)1);
HXLINE(  93)		this->borderColor = -16777216;
HXLINE(  90)		this->borderStyle = 0;
HXLINE(  81)		this->italic = false;
HXLINE(  78)		this->bold = false;
HXLINE(  75)		this->alignment = 0;
HXLINE(  72)		this->size = ((Float)12);
HXLINE(  69)		this->font = HX_("Consolas",e0,b9,09,7c);
HXLINE(  63)		this->text = HX_("",00,00,00,00);
HXLINE( 217)		super::__construct(x,y,null());
HXLINE( 219)		this->shadowOffset =  ::gge::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,1,1);
HXLINE( 220)		this->textFieldCompat =  ::gge::framework::flixel::text::_FlxText::FlxTextFieldCompat_obj::__alloc( HX_CTX ,::hx::ObjectPtr<OBJ_>(this));
HXLINE( 221)		this->textField = this->textFieldCompat;
HXLINE( 223)		this->set_fieldWidth(( (Float)(fieldWidth) ));
HXLINE( 224)		::String _hx_tmp;
HXDLIN( 224)		if (::hx::IsNotNull( text )) {
HXLINE( 224)			_hx_tmp = text;
            		}
            		else {
HXLINE( 224)			_hx_tmp = HX_("",00,00,00,00);
            		}
HXDLIN( 224)		this->set_text(_hx_tmp);
HXLINE( 225)		this->set_size(( (Float)(size) ));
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
	if (inClassId<=(int)0x2c0acefe) {
		if (inClassId<=(int)0x2b0e8871) {
			return inClassId==(int)0x00000001 || inClassId==(int)0x2b0e8871;
		} else {
			return inClassId==(int)0x2c0acefe;
		}
	} else {
		return inClassId==(int)0x41bd2b9c || inClassId==(int)0x5f2b657d;
	}
}

::String FlxText_obj::set_text(::String value){
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_230_set_text)
HXLINE( 231)		::String normalized;
HXDLIN( 231)		if (::hx::IsNull( value )) {
HXLINE( 231)			normalized = HX_("",00,00,00,00);
            		}
            		else {
HXLINE( 231)			normalized = value;
            		}
HXLINE( 232)		if ((normalized == this->text)) {
HXLINE( 232)			return this->text;
            		}
HXLINE( 233)		this->text = normalized;
HXLINE( 235)		this->metricsValid = false;
HXLINE( 236)		this->layoutDirty = true;
HXLINE( 237)		return this->text;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxText_obj,set_text,return )

::String FlxText_obj::set_font(::String value){
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_240_set_font)
HXLINE( 241)		::String normalized = ::gge::framework::flixel::text::FlxText_obj::normalizeFontName(value);
HXLINE( 242)		if ((normalized != this->font)) {
HXLINE( 243)			this->font = normalized;
HXLINE( 244)			this->layoutDirty = true;
            		}
HXLINE( 246)		return this->font;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxText_obj,set_font,return )

Float FlxText_obj::set_size(Float value){
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_249_set_size)
HXLINE( 250)		Float normalized;
HXDLIN( 250)		bool normalized1;
HXDLIN( 250)		if (::Math_obj::isFinite(value)) {
HXLINE( 250)			normalized1 = (value > 0);
            		}
            		else {
HXLINE( 250)			normalized1 = false;
            		}
HXDLIN( 250)		if (normalized1) {
HXLINE( 250)			normalized = value;
            		}
            		else {
HXLINE( 250)			normalized = ((Float)12);
            		}
HXLINE( 251)		if ((normalized != this->size)) {
HXLINE( 252)			this->size = normalized;
HXLINE( 253)			this->metricsValid = false;
HXLINE( 254)			this->layoutDirty = true;
            		}
HXLINE( 256)		return this->size;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxText_obj,set_size,return )

int FlxText_obj::set_alignment(int value){
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_259_set_alignment)
HXLINE( 261)		int normalized = ::gge::framework::flixel::text::_FlxTextAlign::FlxTextAlign_Impl__obj::normalize(value);
HXLINE( 262)		if ((normalized != this->alignment)) {
HXLINE( 263)			this->alignment = normalized;
HXLINE( 264)			this->layoutDirty = true;
            		}
HXLINE( 266)		return this->alignment;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxText_obj,set_alignment,return )

bool FlxText_obj::set_bold(bool value){
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_269_set_bold)
HXLINE( 270)		if ((this->bold != value)) {
HXLINE( 271)			this->bold = value;
HXLINE( 272)			this->layoutDirty = true;
            		}
HXLINE( 274)		return this->bold;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxText_obj,set_bold,return )

int FlxText_obj::set_borderStyle(int value){
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_295_set_borderStyle)
HXLINE( 297)		this->borderStyle = ::gge::framework::flixel::text::_FlxTextBorderStyle::FlxTextBorderStyle_Impl__obj::normalize(value);
HXLINE( 298)		return this->borderStyle;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxText_obj,set_borderStyle,return )

int FlxText_obj::set_borderColor(int value){
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_301_set_borderColor)
HXLINE( 302)		this->borderColor = value;
HXLINE( 303)		return this->borderColor;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxText_obj,set_borderColor,return )

Float FlxText_obj::set_borderSize(Float value){
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_306_set_borderSize)
HXLINE( 307)		Float _hx_tmp;
HXDLIN( 307)		bool _hx_tmp1;
HXDLIN( 307)		if (::Math_obj::isFinite(value)) {
HXLINE( 307)			_hx_tmp1 = (value > 0);
            		}
            		else {
HXLINE( 307)			_hx_tmp1 = false;
            		}
HXDLIN( 307)		if (_hx_tmp1) {
HXLINE( 307)			_hx_tmp = value;
            		}
            		else {
HXLINE( 307)			_hx_tmp = ( (Float)(0) );
            		}
HXDLIN( 307)		this->borderSize = _hx_tmp;
HXLINE( 308)		return this->borderSize;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxText_obj,set_borderSize,return )

Float FlxText_obj::set_fieldWidth(Float value){
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_316_set_fieldWidth)
HXLINE( 317)		Float normalized;
HXDLIN( 317)		bool normalized1;
HXDLIN( 317)		if (::Math_obj::isFinite(value)) {
HXLINE( 317)			normalized1 = (value > 0);
            		}
            		else {
HXLINE( 317)			normalized1 = false;
            		}
HXDLIN( 317)		if (normalized1) {
HXLINE( 317)			normalized = value;
            		}
            		else {
HXLINE( 317)			normalized = ( (Float)(0) );
            		}
HXLINE( 318)		if ((normalized != this->fieldWidth)) {
HXLINE( 319)			this->fieldWidth = normalized;
HXLINE( 320)			this->layoutDirty = true;
            		}
HXLINE( 322)		return this->fieldWidth;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxText_obj,set_fieldWidth,return )

Float FlxText_obj::set_fieldHeight(Float value){
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_325_set_fieldHeight)
HXLINE( 326)		Float normalized;
HXDLIN( 326)		bool normalized1;
HXDLIN( 326)		if (::Math_obj::isFinite(value)) {
HXLINE( 326)			normalized1 = (value > 0);
            		}
            		else {
HXLINE( 326)			normalized1 = false;
            		}
HXDLIN( 326)		if (normalized1) {
HXLINE( 326)			normalized = value;
            		}
            		else {
HXLINE( 326)			normalized = ( (Float)(0) );
            		}
HXLINE( 327)		if ((normalized != this->fieldHeight)) {
HXLINE( 328)			this->fieldHeight = normalized;
HXLINE( 329)			this->layoutDirty = true;
            		}
HXLINE( 331)		return this->fieldHeight;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxText_obj,set_fieldHeight,return )

bool FlxText_obj::set_wordWrap(bool value){
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_339_set_wordWrap)
HXLINE( 340)		if ((this->wordWrap != value)) {
HXLINE( 341)			this->wordWrap = value;
HXLINE( 342)			this->layoutDirty = true;
            		}
HXLINE( 344)		return this->wordWrap;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxText_obj,set_wordWrap,return )

void FlxText_obj::ensureMetrics(){
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_377_ensureMetrics)
HXLINE( 378)		bool _hx_tmp;
HXDLIN( 378)		bool _hx_tmp1;
HXDLIN( 378)		if (this->metricsValid) {
HXLINE( 378)			_hx_tmp1 = (this->metricsSize == this->size);
            		}
            		else {
HXLINE( 378)			_hx_tmp1 = false;
            		}
HXDLIN( 378)		if (_hx_tmp1) {
HXLINE( 378)			_hx_tmp = (this->metricsText == this->text);
            		}
            		else {
HXLINE( 378)			_hx_tmp = false;
            		}
HXDLIN( 378)		if (_hx_tmp) {
HXLINE( 378)			return;
            		}
HXLINE( 379)		this->metricsValid = true;
HXLINE( 380)		this->metricsSize = this->size;
HXLINE( 381)		this->metricsText = this->text;
HXLINE( 382)		this->metricsComputeCount++;
HXLINE( 384)		bool _hx_tmp2;
HXDLIN( 384)		if (::hx::IsNotNull( this->text )) {
HXLINE( 384)			_hx_tmp2 = (this->text.length == 0);
            		}
            		else {
HXLINE( 384)			_hx_tmp2 = true;
            		}
HXDLIN( 384)		if (_hx_tmp2) {
HXLINE( 385)			this->metricsWidth = ( (Float)(0) );
HXLINE( 386)			this->metricsHeight = ( (Float)(0) );
HXLINE( 387)			this->metricsLines = 1;
HXLINE( 388)			if (::hx::IsNotNull( this->textFieldCompat )) {
HXLINE( 388)				this->textFieldCompat->updateMetrics(this->metricsLines,this->metricsWidth,this->metricsHeight);
            			}
HXLINE( 389)			return;
            		}
HXLINE( 392)		Float maximumWidth = ((Float)0.0);
HXLINE( 393)		Float lineWidth = ((Float)0.0);
HXLINE( 394)		int lines = 1;
HXLINE( 395)		 ::haxe::io::Bytes bytes = ::haxe::io::Bytes_obj::ofString(this->text,null());
HXLINE( 396)		int total = bytes->length;
HXLINE( 397)		int index = 0;
HXLINE( 399)		while((index < total)){
HXLINE( 400)			int first = ( (int)(bytes->b->__get(index)) );
HXLINE( 401)			int codePoint = first;
HXLINE( 402)			int extra = 0;
HXLINE( 404)			if ((first < 128)) {
HXLINE( 405)				extra = 0;
            			}
            			else {
HXLINE( 406)				if (((first & 224) == 192)) {
HXLINE( 407)					codePoint = (first & 31);
HXLINE( 408)					extra = 1;
            				}
            				else {
HXLINE( 409)					if (((first & 240) == 224)) {
HXLINE( 410)						codePoint = (first & 15);
HXLINE( 411)						extra = 2;
            					}
            					else {
HXLINE( 412)						if (((first & 248) == 240)) {
HXLINE( 413)							codePoint = (first & 7);
HXLINE( 414)							extra = 3;
            						}
            						else {
HXLINE( 416)							codePoint = 65533;
HXLINE( 417)							extra = 0;
            						}
            					}
            				}
            			}
HXLINE( 420)			bool _hx_tmp3;
HXDLIN( 420)			if ((extra > 0)) {
HXLINE( 420)				_hx_tmp3 = ((index + extra) >= total);
            			}
            			else {
HXLINE( 420)				_hx_tmp3 = false;
            			}
HXDLIN( 420)			if (_hx_tmp3) {
HXLINE( 422)				index = (index + 1);
HXLINE( 423)				lineWidth = (lineWidth + (this->size * ((Float)0.6)));
HXLINE( 424)				continue;
            			}
HXLINE( 427)			bool valid = true;
HXLINE( 428)			if ((extra > 0)) {
HXLINE( 429)				int offset = 1;
HXLINE( 430)				while((offset <= extra)){
HXLINE( 431)					int next = ( (int)(bytes->b->__get((index + offset))) );
HXLINE( 432)					if (((next & 192) != 128)) {
HXLINE( 433)						valid = false;
HXLINE( 434)						goto _hx_goto_13;
            					}
HXLINE( 436)					codePoint = ((codePoint << 6) | (next & 63));
HXLINE( 437)					offset = (offset + 1);
            				}
            				_hx_goto_13:;
            			}
HXLINE( 440)			if (!(valid)) {
HXLINE( 441)				index = (index + 1);
HXLINE( 442)				lineWidth = (lineWidth + (this->size * ((Float)0.6)));
HXLINE( 443)				continue;
            			}
HXLINE( 445)			index = (index + (extra + 1));
HXLINE( 447)			if ((codePoint == 13)) {
HXLINE( 449)				bool _hx_tmp4;
HXDLIN( 449)				if ((index < total)) {
HXLINE( 449)					_hx_tmp4 = (bytes->b->__get(index) == 10);
            				}
            				else {
HXLINE( 449)					_hx_tmp4 = false;
            				}
HXDLIN( 449)				if (_hx_tmp4) {
HXLINE( 449)					index = (index + 1);
            				}
HXLINE( 450)				if ((lineWidth > maximumWidth)) {
HXLINE( 450)					maximumWidth = lineWidth;
            				}
HXLINE( 451)				lineWidth = ( (Float)(0) );
HXLINE( 452)				lines = (lines + 1);
            			}
            			else {
HXLINE( 453)				if ((codePoint == 10)) {
HXLINE( 454)					if ((lineWidth > maximumWidth)) {
HXLINE( 454)						maximumWidth = lineWidth;
            					}
HXLINE( 455)					lineWidth = ( (Float)(0) );
HXLINE( 456)					lines = (lines + 1);
            				}
            				else {
HXLINE( 457)					if ((codePoint == 9)) {
HXLINE( 458)						Float tabWidth = ((this->size * ((Float)0.6)) * ( (Float)(4) ));
HXLINE( 459)						if ((tabWidth > 0)) {
HXLINE( 459)							lineWidth = (( (Float)((::Math_obj::floor((lineWidth / tabWidth)) + 1)) ) * tabWidth);
            						}
            					}
            					else {
HXLINE( 460)						bool _hx_tmp5;
HXDLIN( 460)						bool _hx_tmp6;
HXDLIN( 460)						if ((codePoint >= 768)) {
HXLINE( 460)							_hx_tmp6 = (codePoint <= 879);
            						}
            						else {
HXLINE( 460)							_hx_tmp6 = false;
            						}
HXDLIN( 460)						if (_hx_tmp6) {
HXLINE( 460)							_hx_tmp5 = true;
            						}
            						else {
HXLINE( 460)							bool _hx_tmp7;
HXDLIN( 460)							if ((codePoint >= 6832)) {
HXLINE( 460)								_hx_tmp7 = (codePoint <= 6911);
            							}
            							else {
HXLINE( 460)								_hx_tmp7 = false;
            							}
HXDLIN( 460)							if (_hx_tmp7) {
HXLINE( 460)								_hx_tmp5 = true;
            							}
            							else {
HXLINE( 460)								bool _hx_tmp8;
HXDLIN( 460)								if ((codePoint >= 7616)) {
HXLINE( 460)									_hx_tmp8 = (codePoint <= 7679);
            								}
            								else {
HXLINE( 460)									_hx_tmp8 = false;
            								}
HXDLIN( 460)								if (_hx_tmp8) {
HXLINE( 460)									_hx_tmp5 = true;
            								}
            								else {
HXLINE( 460)									bool _hx_tmp9;
HXDLIN( 460)									if ((codePoint >= 8203)) {
HXLINE( 460)										_hx_tmp9 = (codePoint <= 8207);
            									}
            									else {
HXLINE( 460)										_hx_tmp9 = false;
            									}
HXDLIN( 460)									if (_hx_tmp9) {
HXLINE( 460)										_hx_tmp5 = true;
            									}
            									else {
HXLINE( 460)										bool _hx_tmp10;
HXDLIN( 460)										if ((codePoint >= 8234)) {
HXLINE( 460)											_hx_tmp10 = (codePoint <= 8238);
            										}
            										else {
HXLINE( 460)											_hx_tmp10 = false;
            										}
HXDLIN( 460)										if (_hx_tmp10) {
HXLINE( 460)											_hx_tmp5 = true;
            										}
            										else {
HXLINE( 460)											bool _hx_tmp11;
HXDLIN( 460)											if ((codePoint >= 8288)) {
HXLINE( 460)												_hx_tmp11 = (codePoint <= 8303);
            											}
            											else {
HXLINE( 460)												_hx_tmp11 = false;
            											}
HXDLIN( 460)											if (_hx_tmp11) {
HXLINE( 460)												_hx_tmp5 = true;
            											}
            											else {
HXLINE( 460)												bool _hx_tmp12;
HXDLIN( 460)												if ((codePoint >= 8400)) {
HXLINE( 460)													_hx_tmp12 = (codePoint <= 8447);
            												}
            												else {
HXLINE( 460)													_hx_tmp12 = false;
            												}
HXDLIN( 460)												if (_hx_tmp12) {
HXLINE( 460)													_hx_tmp5 = true;
            												}
            												else {
HXLINE( 460)													bool _hx_tmp13;
HXDLIN( 460)													if ((codePoint >= 65024)) {
HXLINE( 460)														_hx_tmp13 = (codePoint <= 65039);
            													}
            													else {
HXLINE( 460)														_hx_tmp13 = false;
            													}
HXDLIN( 460)													if (_hx_tmp13) {
HXLINE( 460)														_hx_tmp5 = true;
            													}
            													else {
HXLINE( 460)														bool _hx_tmp14;
HXDLIN( 460)														if ((codePoint >= 65056)) {
HXLINE( 460)															_hx_tmp14 = (codePoint <= 65071);
            														}
            														else {
HXLINE( 460)															_hx_tmp14 = false;
            														}
HXDLIN( 460)														if (_hx_tmp14) {
HXLINE( 460)															_hx_tmp5 = true;
            														}
            														else {
HXLINE( 460)															if ((codePoint == 65279)) {
HXLINE( 460)																_hx_tmp5 = true;
            															}
            															else {
HXLINE( 460)																_hx_tmp5 = false;
            															}
            														}
            													}
            												}
            											}
            										}
            									}
            								}
            							}
            						}
HXDLIN( 460)						if (!(_hx_tmp5)) {
HXLINE( 461)							lineWidth = (lineWidth + (this->size * ::gge::framework::flixel::text::FlxText_obj::codePointWidthFactor(codePoint)));
            						}
            					}
            				}
            			}
            		}
HXLINE( 465)		if ((lineWidth > maximumWidth)) {
HXLINE( 465)			maximumWidth = lineWidth;
            		}
HXLINE( 466)		this->metricsWidth = maximumWidth;
HXLINE( 467)		this->metricsHeight = ((( (Float)(lines) ) * this->size) * ((Float)1.2));
HXLINE( 468)		this->metricsLines = lines;
HXLINE( 469)		if (::hx::IsNotNull( this->textFieldCompat )) {
HXLINE( 469)			this->textFieldCompat->updateMetrics(this->metricsLines,this->metricsWidth,this->metricsHeight);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxText_obj,ensureMetrics,(void))

::String FlxText_obj::getLineText(int lineIndex){
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_521_getLineText)
HXLINE( 522)		bool _hx_tmp;
HXDLIN( 522)		bool _hx_tmp1;
HXDLIN( 522)		if ((lineIndex >= 0)) {
HXLINE( 522)			_hx_tmp1 = ::hx::IsNull( this->text );
            		}
            		else {
HXLINE( 522)			_hx_tmp1 = true;
            		}
HXDLIN( 522)		if (!(_hx_tmp1)) {
HXLINE( 522)			_hx_tmp = (this->text.length == 0);
            		}
            		else {
HXLINE( 522)			_hx_tmp = true;
            		}
HXDLIN( 522)		if (_hx_tmp) {
HXLINE( 522)			return HX_("",00,00,00,00);
            		}
HXLINE( 523)		 ::haxe::io::Bytes bytes = ::haxe::io::Bytes_obj::ofString(this->text,null());
HXLINE( 524)		int total = bytes->length;
HXLINE( 525)		int currentLine = 0;
HXLINE( 526)		int start = 0;
HXLINE( 527)		int index = 0;
HXLINE( 528)		while((index < total)){
HXLINE( 529)			int byte = ( (int)(bytes->b->__get(index)) );
HXLINE( 530)			bool _hx_tmp2;
HXDLIN( 530)			if ((byte != 13)) {
HXLINE( 530)				_hx_tmp2 = (byte == 10);
            			}
            			else {
HXLINE( 530)				_hx_tmp2 = true;
            			}
HXDLIN( 530)			if (_hx_tmp2) {
HXLINE( 531)				if ((currentLine == lineIndex)) {
HXLINE( 531)					return bytes->getString(start,(index - start),null());
            				}
HXLINE( 532)				currentLine = (currentLine + 1);
HXLINE( 533)				bool _hx_tmp3;
HXDLIN( 533)				bool _hx_tmp4;
HXDLIN( 533)				if ((byte == 13)) {
HXLINE( 533)					_hx_tmp4 = ((index + 1) < total);
            				}
            				else {
HXLINE( 533)					_hx_tmp4 = false;
            				}
HXDLIN( 533)				if (_hx_tmp4) {
HXLINE( 533)					_hx_tmp3 = (bytes->b->__get((index + 1)) == 10);
            				}
            				else {
HXLINE( 533)					_hx_tmp3 = false;
            				}
HXDLIN( 533)				if (_hx_tmp3) {
HXLINE( 533)					index = (index + 1);
            				}
HXLINE( 534)				start = (index + 1);
            			}
HXLINE( 536)			index = (index + 1);
            		}
HXLINE( 538)		if ((currentLine == lineIndex)) {
HXLINE( 538)			return bytes->getString(start,(total - start),null());
            		}
HXLINE( 539)		return HX_("",00,00,00,00);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxText_obj,getLineText,return )

int FlxText_obj::getLineLength(int lineIndex){
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_543_getLineLength)
HXDLIN( 543)		return this->getLineText(lineIndex).length;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxText_obj,getLineLength,return )

int FlxText_obj::getLineStartOffset(int lineIndex){
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_546_getLineStartOffset)
HXLINE( 547)		bool _hx_tmp;
HXDLIN( 547)		if ((lineIndex > 0)) {
HXLINE( 547)			_hx_tmp = ::hx::IsNull( this->text );
            		}
            		else {
HXLINE( 547)			_hx_tmp = true;
            		}
HXDLIN( 547)		if (_hx_tmp) {
HXLINE( 547)			return 0;
            		}
HXLINE( 548)		int currentLine = 0;
HXLINE( 549)		int index = 0;
HXLINE( 550)		while((index < this->text.length)){
HXLINE( 551)			 ::Dynamic code = this->text.charCodeAt(index);
HXLINE( 552)			bool _hx_tmp1;
HXDLIN( 552)			if (::hx::IsNotEq( code,13 )) {
HXLINE( 552)				_hx_tmp1 = ::hx::IsEq( code,10 );
            			}
            			else {
HXLINE( 552)				_hx_tmp1 = true;
            			}
HXDLIN( 552)			if (_hx_tmp1) {
HXLINE( 553)				bool _hx_tmp2;
HXDLIN( 553)				bool _hx_tmp3;
HXDLIN( 553)				if (::hx::IsEq( code,13 )) {
HXLINE( 553)					_hx_tmp3 = ((index + 1) < this->text.length);
            				}
            				else {
HXLINE( 553)					_hx_tmp3 = false;
            				}
HXDLIN( 553)				if (_hx_tmp3) {
HXLINE( 553)					_hx_tmp2 = ::hx::IsEq( this->text.charCodeAt((index + 1)),10 );
            				}
            				else {
HXLINE( 553)					_hx_tmp2 = false;
            				}
HXDLIN( 553)				if (_hx_tmp2) {
HXLINE( 553)					index = (index + 1);
            				}
HXLINE( 554)				currentLine = (currentLine + 1);
HXLINE( 555)				if ((currentLine == lineIndex)) {
HXLINE( 555)					return (index + 1);
            				}
            			}
HXLINE( 557)			index = (index + 1);
            		}
HXLINE( 559)		return this->text.length;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxText_obj,getLineStartOffset,return )

int FlxText_obj::getLineIndexAtPoint(Float x,Float y){
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_562_getLineIndexAtPoint)
HXLINE( 564)		Float estimated;
HXDLIN( 564)		if ((y < 0)) {
HXLINE( 564)			estimated = ( (Float)(0) );
            		}
            		else {
HXLINE( 564)			estimated = y;
            		}
HXDLIN( 564)		int estimated1 = ::Std_obj::_hx_int((estimated / ::Math_obj::max(( (Float)(1) ),(this->size * ((Float)1.2)))));
HXLINE( 565)		this->ensureMetrics();
HXDLIN( 565)		int lineCount = this->metricsLines;
HXLINE( 566)		int lastLine;
HXDLIN( 566)		if ((lineCount > 1)) {
HXLINE( 566)			lastLine = (lineCount - 1);
            		}
            		else {
HXLINE( 566)			lastLine = 0;
            		}
HXLINE( 567)		if ((estimated1 > lastLine)) {
HXLINE( 567)			return lastLine;
            		}
            		else {
HXLINE( 567)			return estimated1;
            		}
HXDLIN( 567)		return 0;
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxText_obj,getLineIndexAtPoint,return )

void FlxText_obj::setFormat(::String Font,::hx::Null< Float >  __o_Size,::hx::Null< int >  __o_Color, ::Dynamic Alignment, ::Dynamic BorderStyle,::hx::Null< int >  __o_BorderColor){
            		Float Size = __o_Size.Default(8);
            		int Color = __o_Color.Default(-1);
            		int BorderColor = __o_BorderColor.Default(-16777216);
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_609_setFormat)
HXLINE( 610)		if (::hx::IsNotNull( Font )) {
HXLINE( 610)			this->set_font(Font);
            		}
HXLINE( 611)		if ((Size > 0)) {
HXLINE( 611)			this->set_size(Size);
            		}
HXLINE( 612)		this->set_color(Color);
HXLINE( 613)		if (::hx::IsNotNull( Alignment )) {
HXLINE( 613)			this->set_alignment(( (int)(Alignment) ));
            		}
HXLINE( 614)		if (::hx::IsNotNull( BorderStyle )) {
HXLINE( 614)			this->set_borderStyle(( (int)(BorderStyle) ));
            		}
HXLINE( 615)		this->set_borderColor(BorderColor);
            	}


HX_DEFINE_DYNAMIC_FUNC6(FlxText_obj,setFormat,(void))

void FlxText_obj::draw(){
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_668_draw)
HXLINE( 669)		bool _hx_tmp;
HXDLIN( 669)		if (this->_visible) {
HXLINE( 669)			if (this->_exists) {
HXLINE( 669)				_hx_tmp = !(this->destroyed);
            			}
            			else {
HXLINE( 669)				_hx_tmp = false;
            			}
            		}
            		else {
HXLINE( 669)			_hx_tmp = false;
            		}
HXDLIN( 669)		if (!(_hx_tmp)) {
HXLINE( 669)			return;
            		}
HXLINE( 670)		bool _hx_tmp1;
HXDLIN( 670)		if (::hx::IsNotNull( this->text )) {
HXLINE( 670)			_hx_tmp1 = (this->text.length == 0);
            		}
            		else {
HXLINE( 670)			_hx_tmp1 = true;
            		}
HXDLIN( 670)		if (_hx_tmp1) {
HXLINE( 671)			this->releaseLayoutReference();
HXLINE( 672)			this->layoutDirty = false;
HXLINE( 673)			return;
            		}
HXLINE( 676)		 ::gge::engine::graphic::Renderer renderer = ::gge::framework::flixel::FlxG_obj::renderer;
HXLINE( 677)		bool _hx_tmp2;
HXDLIN( 677)		if (::hx::IsNotNull( renderer )) {
HXLINE( 677)			_hx_tmp2 = (( (int)(::gge::framework::flixel::FlxG_obj::rendererHandle) ) == 0);
            		}
            		else {
HXLINE( 677)			_hx_tmp2 = true;
            		}
HXDLIN( 677)		if (_hx_tmp2) {
HXLINE( 677)			return;
            		}
HXLINE( 680)		if ((this->cacheGeneration != ::gge::framework::flixel::FlxG_obj::textResourceGeneration)) {
HXLINE( 680)			this->resetTextCache();
            		}
HXLINE( 682)		 ::gge::engine::graphic::TextFormat format = this->ensureFormat();
HXLINE( 683)		if (::hx::IsNull( format )) {
HXLINE( 683)			return;
            		}
HXLINE( 685)		::cpp::UInt64 brush = this->ensureBrush();
HXLINE( 686)		if ((( (int)(brush) ) == 0)) {
HXLINE( 686)			return;
            		}
HXLINE( 690)		Float left = (this->positionX - this->offset->x);
HXLINE( 691)		Float top = (this->positionY - this->offset->y);
HXLINE( 692)		 ::gge::framework::flixel::FlxCamera cam = this->get_camera();
HXLINE( 693)		if (::hx::IsNotNull( cam )) {
HXLINE( 694)			if ((this->scrollFactor->x != 1)) {
HXLINE( 694)				left = (left + ((( (Float)(1) ) - this->scrollFactor->x) * cam->scroll->x));
            			}
HXLINE( 695)			if ((this->scrollFactor->y != 1)) {
HXLINE( 695)				top = (top + ((( (Float)(1) ) - this->scrollFactor->y) * cam->scroll->y));
            			}
            		}
HXLINE( 700)		Float maxWidth;
HXDLIN( 700)		if ((this->fieldWidth > 0)) {
HXLINE( 700)			maxWidth = this->fieldWidth;
            		}
            		else {
HXLINE( 700)			maxWidth = ::Math_obj::max(( (Float)(1) ),( (Float)(::gge::framework::flixel::FlxG_obj::width) ));
            		}
HXLINE( 701)		Float maxHeight;
HXDLIN( 701)		if ((this->fieldHeight > 0)) {
HXLINE( 701)			maxHeight = this->fieldHeight;
            		}
            		else {
HXLINE( 701)			maxHeight = ::Math_obj::max((this->size * ( (Float)(2) )),( (Float)(::gge::framework::flixel::FlxG_obj::height) ));
            		}
HXLINE( 703)		bool _hx_tmp3;
HXDLIN( 703)		bool _hx_tmp4;
HXDLIN( 703)		bool _hx_tmp5;
HXDLIN( 703)		bool _hx_tmp6;
HXDLIN( 703)		bool _hx_tmp7;
HXDLIN( 703)		bool _hx_tmp8;
HXDLIN( 703)		bool _hx_tmp9;
HXDLIN( 703)		if (!(this->layoutDirty)) {
HXLINE( 703)			_hx_tmp9 = ::hx::IsNull( this->layout );
            		}
            		else {
HXLINE( 703)			_hx_tmp9 = true;
            		}
HXDLIN( 703)		if (!(_hx_tmp9)) {
HXLINE( 703)			_hx_tmp8 = !(this->layout->get_isValid());
            		}
            		else {
HXLINE( 703)			_hx_tmp8 = true;
            		}
HXDLIN( 703)		if (!(_hx_tmp8)) {
HXLINE( 703)			_hx_tmp7 = (( (int)(this->layout->get_handle()) ) == 0);
            		}
            		else {
HXLINE( 703)			_hx_tmp7 = true;
            		}
HXDLIN( 703)		if (!(_hx_tmp7)) {
HXLINE( 703)			_hx_tmp6 = (this->layoutText != this->text);
            		}
            		else {
HXLINE( 703)			_hx_tmp6 = true;
            		}
HXDLIN( 703)		if (!(_hx_tmp6)) {
HXLINE( 704)			::cpp::UInt64 _hx_tmp10 = this->layoutFormat;
HXLINE( 703)			_hx_tmp5 = (_hx_tmp10 != format->get_handle());
            		}
            		else {
HXLINE( 703)			_hx_tmp5 = true;
            		}
HXDLIN( 703)		if (!(_hx_tmp5)) {
HXLINE( 703)			_hx_tmp4 = (this->layoutMaxWidth != maxWidth);
            		}
            		else {
HXLINE( 703)			_hx_tmp4 = true;
            		}
HXDLIN( 703)		if (!(_hx_tmp4)) {
HXLINE( 703)			_hx_tmp3 = (this->layoutMaxHeight != maxHeight);
            		}
            		else {
HXLINE( 703)			_hx_tmp3 = true;
            		}
HXDLIN( 703)		if (_hx_tmp3) {
HXLINE( 705)			this->rebuildLayout(renderer,format,maxWidth,maxHeight);
            		}
HXLINE( 708)		this->updateMetrics();
HXLINE( 710)		if (::hx::IsNull( this->layout )) {
HXLINE( 712)			this->layoutDirty = true;
HXLINE( 713)			::gge::framework::flixel::FlxG_obj::flushSpriteBatch();
HXLINE( 714)			renderer->drawText(this->text,format,brush,left,top,(left + maxWidth),(top + maxHeight),null(),null());
HXLINE( 715)			return;
            		}
HXLINE( 718)		Float absScaleX;
HXDLIN( 718)		if ((::Math_obj::abs(this->scale->x) < ((Float)1e-4))) {
HXLINE( 718)			absScaleX = ((Float)1e-4);
            		}
            		else {
HXLINE( 718)			absScaleX = ::Math_obj::abs(this->scale->x);
            		}
HXLINE( 719)		Float absScaleY;
HXDLIN( 719)		if ((::Math_obj::abs(this->scale->y) < ((Float)1e-4))) {
HXLINE( 719)			absScaleY = ((Float)1e-4);
            		}
            		else {
HXLINE( 719)			absScaleY = ::Math_obj::abs(this->scale->y);
            		}
HXLINE( 720)		bool flipXEffective = (this->_flipX != (this->scale->x < 0));
HXLINE( 721)		bool flipYEffective = (this->_flipY != (this->scale->y < 0));
HXLINE( 722)		bool needsMatrix;
HXDLIN( 722)		bool needsMatrix1;
HXDLIN( 722)		bool needsMatrix2;
HXDLIN( 722)		bool needsMatrix3;
HXDLIN( 722)		if ((absScaleX == 1)) {
HXLINE( 722)			needsMatrix3 = (absScaleY != 1);
            		}
            		else {
HXLINE( 722)			needsMatrix3 = true;
            		}
HXDLIN( 722)		if (!(needsMatrix3)) {
HXLINE( 722)			Float needsMatrix4;
HXDLIN( 722)			if (::hx::IsNull( this->nativeObject )) {
HXLINE( 722)				needsMatrix4 = ( (Float)(0) );
            			}
            			else {
HXLINE( 722)				needsMatrix4 = this->angleDegrees;
            			}
HXDLIN( 722)			needsMatrix2 = (needsMatrix4 != 0);
            		}
            		else {
HXLINE( 722)			needsMatrix2 = true;
            		}
HXDLIN( 722)		if (!(needsMatrix2)) {
HXLINE( 722)			needsMatrix1 = flipXEffective;
            		}
            		else {
HXLINE( 722)			needsMatrix1 = true;
            		}
HXDLIN( 722)		if (!(needsMatrix1)) {
HXLINE( 722)			needsMatrix = flipYEffective;
            		}
            		else {
HXLINE( 722)			needsMatrix = true;
            		}
HXLINE( 724)		if (!(needsMatrix)) {
HXLINE( 725)			this->drawBorder(left,top);
HXLINE( 726)			if (::Std_obj::isOfType(this->_shader,::hx::ClassOf< ::gge::framework::flixel::display::FlxGradientShader >())) {
HXLINE( 727)				 ::gge::framework::flixel::display::FlxGradientShader gradient = ( ( ::gge::framework::flixel::display::FlxGradientShader)(this->_shader) );
HXLINE( 728)				 ::gge::engine::graphic::TextLayout _hx_tmp11 = this->layout;
HXLINE( 729)				int gradientColor = gradient->bottomColor;
HXDLIN( 729)				int textColor = this->_color;
HXDLIN( 729)				int red = ::Std_obj::_hx_int((( (Float)(((((gradientColor >> 16) & 255) * ((textColor >> 16) & 255)) + 127)) ) / ( (Float)(255) )));
HXDLIN( 729)				int green = ::Std_obj::_hx_int((( (Float)(((((gradientColor >> 8) & 255) * ((textColor >> 8) & 255)) + 127)) ) / ( (Float)(255) )));
HXDLIN( 729)				int blue = ::Std_obj::_hx_int((( (Float)((((gradientColor & 255) * (textColor & 255)) + 127)) ) / ( (Float)(255) )));
HXDLIN( 729)				int alpha = ::Std_obj::_hx_int((( (Float)((((::hx::UShr(gradientColor,24) & 255) * (::hx::UShr(textColor,24) & 255)) + 127)) ) / ( (Float)(255) )));
HXDLIN( 729)				Float scaledAlpha;
HXDLIN( 729)				Float scaledAlpha1;
HXDLIN( 729)				if (::hx::IsNull( this->nativeSprite )) {
HXLINE( 729)					scaledAlpha1 = ( (Float)(1) );
            				}
            				else {
HXLINE( 729)					scaledAlpha1 = this->appliedAlpha;
            				}
HXDLIN( 729)				if ((scaledAlpha1 <= 0)) {
HXLINE( 729)					scaledAlpha = ( (Float)(0) );
            				}
            				else {
HXLINE( 729)					if (::hx::IsNull( this->nativeSprite )) {
HXLINE( 729)						scaledAlpha = ( (Float)(1) );
            					}
            					else {
HXLINE( 729)						scaledAlpha = this->appliedAlpha;
            					}
            				}
HXDLIN( 729)				int _hx_tmp12 = ((((::Std_obj::_hx_int(::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(255) ),(( (Float)(alpha) ) * scaledAlpha)))) << 24) | (red << 16)) | (green << 8)) | blue);
HXDLIN( 729)				int gradientColor1 = gradient->topColor;
HXDLIN( 729)				int textColor1 = this->_color;
HXDLIN( 729)				int red1 = ::Std_obj::_hx_int((( (Float)(((((gradientColor1 >> 16) & 255) * ((textColor1 >> 16) & 255)) + 127)) ) / ( (Float)(255) )));
HXDLIN( 729)				int green1 = ::Std_obj::_hx_int((( (Float)(((((gradientColor1 >> 8) & 255) * ((textColor1 >> 8) & 255)) + 127)) ) / ( (Float)(255) )));
HXDLIN( 729)				int blue1 = ::Std_obj::_hx_int((( (Float)((((gradientColor1 & 255) * (textColor1 & 255)) + 127)) ) / ( (Float)(255) )));
HXDLIN( 729)				int alpha1 = ::Std_obj::_hx_int((( (Float)((((::hx::UShr(gradientColor1,24) & 255) * (::hx::UShr(textColor1,24) & 255)) + 127)) ) / ( (Float)(255) )));
HXDLIN( 729)				Float scaledAlpha2;
HXDLIN( 729)				Float scaledAlpha3;
HXDLIN( 729)				if (::hx::IsNull( this->nativeSprite )) {
HXLINE( 729)					scaledAlpha3 = ( (Float)(1) );
            				}
            				else {
HXLINE( 729)					scaledAlpha3 = this->appliedAlpha;
            				}
HXDLIN( 729)				if ((scaledAlpha3 <= 0)) {
HXLINE( 729)					scaledAlpha2 = ( (Float)(0) );
            				}
            				else {
HXLINE( 729)					if (::hx::IsNull( this->nativeSprite )) {
HXLINE( 729)						scaledAlpha2 = ( (Float)(1) );
            					}
            					else {
HXLINE( 729)						scaledAlpha2 = this->appliedAlpha;
            					}
            				}
HXLINE( 728)				::gge::framework::flixel::FlxG_obj::queueTextLayout(_hx_tmp11,brush,left,top,_hx_tmp12,((((::Std_obj::_hx_int(::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(255) ),(( (Float)(alpha1) ) * scaledAlpha2)))) << 24) | (red1 << 16)) | (green1 << 8)) | blue1),true,null());
            			}
            			else {
HXLINE( 731)				::gge::framework::flixel::FlxG_obj::queueTextLayout(this->layout,brush,left,top,null(),null(),null(),null());
            			}
HXLINE( 733)			return;
            		}
HXLINE( 736)		if (::hx::IsNull( cam )) {
HXLINE( 737)			this->drawBorder(left,top);
HXLINE( 738)			::gge::framework::flixel::FlxG_obj::queueTextLayout(this->layout,brush,left,top,null(),null(),null(),null());
HXLINE( 739)			return;
            		}
HXLINE( 744)		 ::gge::framework::flixel::math::FlxMatrix matrix = this->localDrawMatrix;
HXLINE( 745)		Float ox = this->origin->x;
HXLINE( 746)		Float oy = this->origin->y;
HXLINE( 747)		Float sx;
HXDLIN( 747)		if (flipXEffective) {
HXLINE( 747)			sx = -(absScaleX);
            		}
            		else {
HXLINE( 747)			sx = absScaleX;
            		}
HXLINE( 748)		Float sy;
HXDLIN( 748)		if (flipYEffective) {
HXLINE( 748)			sy = -(absScaleY);
            		}
            		else {
HXLINE( 748)			sy = absScaleY;
            		}
HXLINE( 749)		matrix->identity();
HXLINE( 750)		matrix->translate(-(ox),-(oy));
HXLINE( 751)		matrix->scale(sx,sy);
HXLINE( 752)		Float _hx_tmp13;
HXDLIN( 752)		if (::hx::IsNull( this->nativeObject )) {
HXLINE( 752)			_hx_tmp13 = ( (Float)(0) );
            		}
            		else {
HXLINE( 752)			_hx_tmp13 = this->angleDegrees;
            		}
HXDLIN( 752)		if ((_hx_tmp13 != 0)) {
HXLINE( 752)			Float _hx_tmp14;
HXDLIN( 752)			if (::hx::IsNull( this->nativeObject )) {
HXLINE( 752)				_hx_tmp14 = ( (Float)(0) );
            			}
            			else {
HXLINE( 752)				_hx_tmp14 = this->angleDegrees;
            			}
HXDLIN( 752)			matrix->rotate(((_hx_tmp14 * ::Math_obj::PI) / ( (Float)(180) )));
            		}
HXLINE( 753)		matrix->translate((ox + left),(oy + top));
HXLINE( 754)		cam->composeLocalTransform(matrix,this->transformedDrawMatrix);
HXLINE( 757)		if ((this->borderStyle != 0)) {
HXLINE( 758)			::cpp::UInt64 borderBrush = this->ensureBorderBrush();
HXLINE( 759)			if ((( (int)(borderBrush) ) != 0)) {
HXLINE( 760)				this->updateBorderOffsets();
HXLINE( 761)				if ((this->borderOffsets->length > 0)) {
HXLINE( 762)					::gge::framework::flixel::FlxG_obj::queueTextLayoutOffsets(this->layout,borderBrush,( (Float)(0) ),( (Float)(0) ),this->borderOffsets,this->transformedDrawMatrix);
            				}
            			}
            		}
HXLINE( 767)		if (::Std_obj::isOfType(this->_shader,::hx::ClassOf< ::gge::framework::flixel::display::FlxGradientShader >())) {
HXLINE( 768)			 ::gge::framework::flixel::display::FlxGradientShader gradient1 = ( ( ::gge::framework::flixel::display::FlxGradientShader)(this->_shader) );
HXLINE( 769)			 ::gge::engine::graphic::TextLayout _hx_tmp15 = this->layout;
HXLINE( 770)			int gradientColor2 = gradient1->bottomColor;
HXDLIN( 770)			int textColor2 = this->_color;
HXDLIN( 770)			int red2 = ::Std_obj::_hx_int((( (Float)(((((gradientColor2 >> 16) & 255) * ((textColor2 >> 16) & 255)) + 127)) ) / ( (Float)(255) )));
HXDLIN( 770)			int green2 = ::Std_obj::_hx_int((( (Float)(((((gradientColor2 >> 8) & 255) * ((textColor2 >> 8) & 255)) + 127)) ) / ( (Float)(255) )));
HXDLIN( 770)			int blue2 = ::Std_obj::_hx_int((( (Float)((((gradientColor2 & 255) * (textColor2 & 255)) + 127)) ) / ( (Float)(255) )));
HXDLIN( 770)			int alpha2 = ::Std_obj::_hx_int((( (Float)((((::hx::UShr(gradientColor2,24) & 255) * (::hx::UShr(textColor2,24) & 255)) + 127)) ) / ( (Float)(255) )));
HXDLIN( 770)			Float scaledAlpha4;
HXDLIN( 770)			Float scaledAlpha5;
HXDLIN( 770)			if (::hx::IsNull( this->nativeSprite )) {
HXLINE( 770)				scaledAlpha5 = ( (Float)(1) );
            			}
            			else {
HXLINE( 770)				scaledAlpha5 = this->appliedAlpha;
            			}
HXDLIN( 770)			if ((scaledAlpha5 <= 0)) {
HXLINE( 770)				scaledAlpha4 = ( (Float)(0) );
            			}
            			else {
HXLINE( 770)				if (::hx::IsNull( this->nativeSprite )) {
HXLINE( 770)					scaledAlpha4 = ( (Float)(1) );
            				}
            				else {
HXLINE( 770)					scaledAlpha4 = this->appliedAlpha;
            				}
            			}
HXDLIN( 770)			int _hx_tmp16 = ((((::Std_obj::_hx_int(::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(255) ),(( (Float)(alpha2) ) * scaledAlpha4)))) << 24) | (red2 << 16)) | (green2 << 8)) | blue2);
HXDLIN( 770)			int gradientColor3 = gradient1->topColor;
HXDLIN( 770)			int textColor3 = this->_color;
HXDLIN( 770)			int red3 = ::Std_obj::_hx_int((( (Float)(((((gradientColor3 >> 16) & 255) * ((textColor3 >> 16) & 255)) + 127)) ) / ( (Float)(255) )));
HXDLIN( 770)			int green3 = ::Std_obj::_hx_int((( (Float)(((((gradientColor3 >> 8) & 255) * ((textColor3 >> 8) & 255)) + 127)) ) / ( (Float)(255) )));
HXDLIN( 770)			int blue3 = ::Std_obj::_hx_int((( (Float)((((gradientColor3 & 255) * (textColor3 & 255)) + 127)) ) / ( (Float)(255) )));
HXDLIN( 770)			int alpha3 = ::Std_obj::_hx_int((( (Float)((((::hx::UShr(gradientColor3,24) & 255) * (::hx::UShr(textColor3,24) & 255)) + 127)) ) / ( (Float)(255) )));
HXDLIN( 770)			Float scaledAlpha6;
HXDLIN( 770)			Float scaledAlpha7;
HXDLIN( 770)			if (::hx::IsNull( this->nativeSprite )) {
HXLINE( 770)				scaledAlpha7 = ( (Float)(1) );
            			}
            			else {
HXLINE( 770)				scaledAlpha7 = this->appliedAlpha;
            			}
HXDLIN( 770)			if ((scaledAlpha7 <= 0)) {
HXLINE( 770)				scaledAlpha6 = ( (Float)(0) );
            			}
            			else {
HXLINE( 770)				if (::hx::IsNull( this->nativeSprite )) {
HXLINE( 770)					scaledAlpha6 = ( (Float)(1) );
            				}
            				else {
HXLINE( 770)					scaledAlpha6 = this->appliedAlpha;
            				}
            			}
HXDLIN( 770)			int _hx_tmp17 = ((((::Std_obj::_hx_int(::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(255) ),(( (Float)(alpha3) ) * scaledAlpha6)))) << 24) | (red3 << 16)) | (green3 << 8)) | blue3);
HXLINE( 769)			::gge::framework::flixel::FlxG_obj::queueTextLayout(_hx_tmp15,brush,( (Float)(0) ),( (Float)(0) ),_hx_tmp16,_hx_tmp17,true,this->transformedDrawMatrix);
            		}
            		else {
HXLINE( 773)			::gge::framework::flixel::FlxG_obj::queueTextLayout(this->layout,brush,( (Float)(0) ),( (Float)(0) ),0,0,false,this->transformedDrawMatrix);
            		}
            	}


void FlxText_obj::drawBorder(Float left,Float top){
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_778_drawBorder)
HXLINE( 779)		if ((this->borderStyle == 0)) {
HXLINE( 779)			return;
            		}
HXLINE( 781)		::cpp::UInt64 brush = this->ensureBorderBrush();
HXLINE( 782)		if ((( (int)(brush) ) == 0)) {
HXLINE( 782)			return;
            		}
HXLINE( 784)		this->updateBorderOffsets();
HXLINE( 785)		if ((this->borderOffsets->length == 0)) {
HXLINE( 785)			return;
            		}
HXLINE( 786)		::gge::framework::flixel::FlxG_obj::queueTextLayoutOffsets(this->layout,brush,left,top,this->borderOffsets,null());
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxText_obj,drawBorder,(void))

void FlxText_obj::updateMetrics(){
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_794_updateMetrics)
HXLINE( 795)		if (!(this->autoSize)) {
HXLINE( 795)			return;
            		}
HXLINE( 797)		Float measuredWidth;
HXDLIN( 797)		if ((this->fieldWidth > 0)) {
HXLINE( 797)			measuredWidth = this->fieldWidth;
            		}
            		else {
HXLINE( 797)			this->ensureMetrics();
HXDLIN( 797)			measuredWidth = this->metricsWidth;
            		}
HXLINE( 798)		Float measuredHeight;
HXDLIN( 798)		if ((this->fieldHeight > 0)) {
HXLINE( 798)			measuredHeight = this->fieldHeight;
            		}
            		else {
HXLINE( 798)			this->ensureMetrics();
HXDLIN( 798)			measuredHeight = this->metricsHeight;
            		}
HXLINE( 799)		bool _hx_tmp;
HXDLIN( 799)		if ((measuredWidth > 0)) {
HXLINE( 799)			_hx_tmp = (::Math_obj::abs((this->get_width() - measuredWidth)) > ((Float)0.01));
            		}
            		else {
HXLINE( 799)			_hx_tmp = false;
            		}
HXDLIN( 799)		if (_hx_tmp) {
HXLINE( 799)			this->set_width(measuredWidth);
            		}
HXLINE( 800)		bool _hx_tmp1;
HXDLIN( 800)		if ((measuredHeight > 0)) {
HXLINE( 800)			_hx_tmp1 = (::Math_obj::abs((this->get_height() - measuredHeight)) > ((Float)0.01));
            		}
            		else {
HXLINE( 800)			_hx_tmp1 = false;
            		}
HXDLIN( 800)		if (_hx_tmp1) {
HXLINE( 800)			this->set_height(measuredHeight);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxText_obj,updateMetrics,(void))

void FlxText_obj::rebuildLayout( ::gge::engine::graphic::Renderer renderer, ::gge::engine::graphic::TextFormat format,Float maxWidth,Float maxHeight){
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_803_rebuildLayout)
HXLINE( 804)		this->releaseLayoutReference();
HXLINE( 805)		this->layoutRebuildCount++;
HXLINE( 806)		this->layoutDirty = true;
HXLINE( 807)		::gge::framework::flixel::text::FlxText_obj::ensureSharedLayoutGeneration();
HXLINE( 808)		::String key = ::gge::framework::flixel::text::FlxText_obj::makeSharedLayoutKey(format,this->text,maxWidth,maxHeight);
HXLINE( 809)		 ::gge::engine::graphic::TextLayout acquired = ::gge::framework::flixel::text::FlxText_obj::acquireSharedLayout(renderer,key,this->text,format,maxWidth,maxHeight);
HXLINE( 810)		this->layoutText = null();
HXLINE( 811)		this->layoutFormat = ( (::cpp::UInt64)(0) );
HXLINE( 812)		this->layoutMaxWidth = ( (Float)(-1) );
HXLINE( 813)		this->layoutMaxHeight = ( (Float)(-1) );
HXLINE( 814)		if (::hx::IsNull( acquired )) {
HXLINE( 814)			return;
            		}
HXLINE( 816)		this->layout = acquired;
HXLINE( 817)		this->layoutKey = key;
HXLINE( 818)		this->layoutText = this->text;
HXLINE( 819)		this->layoutFormat = format->get_handle();
HXLINE( 820)		this->layoutMaxWidth = maxWidth;
HXLINE( 821)		this->layoutMaxHeight = maxHeight;
HXLINE( 822)		this->layoutDirty = false;
            	}


HX_DEFINE_DYNAMIC_FUNC4(FlxText_obj,rebuildLayout,(void))

void FlxText_obj::releaseLayoutReference(){
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_826_releaseLayoutReference)
HXLINE( 827)		if (::hx::IsNull( this->layout )) {
HXLINE( 828)			this->layoutKey = null();
HXLINE( 829)			return;
            		}
HXLINE( 832)		::gge::framework::flixel::text::FlxText_obj::ensureSharedLayoutGeneration();
HXLINE( 833)		bool _hx_tmp;
HXDLIN( 833)		if (::hx::IsNotNull( this->layoutKey )) {
HXLINE( 833)			_hx_tmp = ::hx::IsNotNull( ::gge::framework::flixel::text::FlxText_obj::sharedLayoutEntries );
            		}
            		else {
HXLINE( 833)			_hx_tmp = false;
            		}
HXDLIN( 833)		if (_hx_tmp) {
HXLINE( 834)			int _g = 0;
HXDLIN( 834)			::Array< ::Dynamic> _g1 = ::gge::framework::flixel::text::FlxText_obj::sharedLayoutEntries;
HXDLIN( 834)			while((_g < _g1->length)){
HXLINE( 834)				 ::gge::framework::flixel::text::_FlxText::SharedTextLayoutEntry entry = _g1->__get(_g).StaticCast<  ::gge::framework::flixel::text::_FlxText::SharedTextLayoutEntry >();
HXDLIN( 834)				_g = (_g + 1);
HXLINE( 835)				bool _hx_tmp1;
HXDLIN( 835)				bool _hx_tmp2;
HXDLIN( 835)				if (::hx::IsNotNull( entry )) {
HXLINE( 835)					_hx_tmp2 = (entry->key == this->layoutKey);
            				}
            				else {
HXLINE( 835)					_hx_tmp2 = false;
            				}
HXDLIN( 835)				if (_hx_tmp2) {
HXLINE( 835)					_hx_tmp1 = ::hx::IsInstanceEq( entry->layout,this->layout );
            				}
            				else {
HXLINE( 835)					_hx_tmp1 = false;
            				}
HXDLIN( 835)				if (_hx_tmp1) {
HXLINE( 836)					if ((entry->refs > 0)) {
HXLINE( 836)						entry->refs--;
            					}
HXLINE( 837)					entry->stamp = ++::gge::framework::flixel::text::FlxText_obj::sharedLayoutStamp;
HXLINE( 838)					goto _hx_goto_26;
            				}
            			}
            			_hx_goto_26:;
            		}
HXLINE( 842)		this->layout = null();
HXLINE( 843)		this->layoutKey = null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxText_obj,releaseLayoutReference,(void))

 ::gge::engine::graphic::TextFormat FlxText_obj::ensureFormat(){
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_921_ensureFormat)
HXLINE( 922)		int alignmentValue = this->alignment;
HXLINE( 923)		int weight;
HXDLIN( 923)		if (this->bold) {
HXLINE( 923)			weight = 700;
            		}
            		else {
HXLINE( 923)			weight = 400;
            		}
HXLINE( 924)		int style;
HXDLIN( 924)		if (this->italic) {
HXLINE( 924)			style = 2;
            		}
            		else {
HXLINE( 924)			style = 0;
            		}
HXLINE( 926)		bool _hx_tmp;
HXDLIN( 926)		bool _hx_tmp1;
HXDLIN( 926)		bool _hx_tmp2;
HXDLIN( 926)		bool _hx_tmp3;
HXDLIN( 926)		bool _hx_tmp4;
HXDLIN( 926)		bool _hx_tmp5;
HXDLIN( 926)		bool _hx_tmp6;
HXDLIN( 926)		bool _hx_tmp7;
HXDLIN( 926)		if (::hx::IsNotNull( this->cachedFormat )) {
HXLINE( 926)			_hx_tmp7 = this->cachedFormat->get_isValid();
            		}
            		else {
HXLINE( 926)			_hx_tmp7 = false;
            		}
HXDLIN( 926)		if (_hx_tmp7) {
HXLINE( 926)			_hx_tmp6 = (( (int)(this->cachedFormat->get_handle()) ) != 0);
            		}
            		else {
HXLINE( 926)			_hx_tmp6 = false;
            		}
HXDLIN( 926)		if (_hx_tmp6) {
HXLINE( 926)			_hx_tmp5 = (this->cachedFormatFont == this->font);
            		}
            		else {
HXLINE( 926)			_hx_tmp5 = false;
            		}
HXDLIN( 926)		if (_hx_tmp5) {
HXLINE( 926)			_hx_tmp4 = (this->cachedFormatSize == this->size);
            		}
            		else {
HXLINE( 926)			_hx_tmp4 = false;
            		}
HXDLIN( 926)		if (_hx_tmp4) {
HXLINE( 926)			_hx_tmp3 = (this->cachedFormatAlignment == alignmentValue);
            		}
            		else {
HXLINE( 926)			_hx_tmp3 = false;
            		}
HXDLIN( 926)		if (_hx_tmp3) {
HXLINE( 926)			_hx_tmp2 = (this->cachedFormatWrap == this->wordWrap);
            		}
            		else {
HXLINE( 926)			_hx_tmp2 = false;
            		}
HXDLIN( 926)		if (_hx_tmp2) {
HXLINE( 926)			_hx_tmp1 = (this->cachedFormatWeight == weight);
            		}
            		else {
HXLINE( 926)			_hx_tmp1 = false;
            		}
HXDLIN( 926)		if (_hx_tmp1) {
HXLINE( 926)			_hx_tmp = (this->cachedFormatStyle == style);
            		}
            		else {
HXLINE( 926)			_hx_tmp = false;
            		}
HXDLIN( 926)		if (_hx_tmp) {
HXLINE( 929)			return this->cachedFormat;
            		}
HXLINE( 932)		this->formatRebuildCount++;
HXLINE( 933)		::String requested;
HXDLIN( 933)		bool requested1;
HXDLIN( 933)		if (::hx::IsNotNull( this->font )) {
HXLINE( 933)			requested1 = (this->font.length == 0);
            		}
            		else {
HXLINE( 933)			requested1 = true;
            		}
HXDLIN( 933)		if (requested1) {
HXLINE( 933)			requested = HX_("Consolas",e0,b9,09,7c);
            		}
            		else {
HXLINE( 933)			requested = this->font;
            		}
HXLINE( 934)		::String resolved = requested;
HXLINE( 935)		 ::gge::engine::graphic::TextFormat format = null();
HXLINE( 937)		if (::hx::IsNotNull( ::gge::framework::flixel::text::FlxText_obj::fontResolutionCache )) {
HXLINE( 938)			::String cachedFamily = ::gge::framework::flixel::text::FlxText_obj::fontResolutionCache->get_string(requested);
HXLINE( 939)			if (::hx::IsNotNull( cachedFamily )) {
HXLINE( 940)				format = ::gge::framework::flixel::FlxG_obj::acquireTextFormat(cachedFamily,this->size,alignmentValue,this->wordWrap,weight,style);
HXLINE( 941)				if (::hx::IsNotNull( format )) {
HXLINE( 942)					resolved = cachedFamily;
            				}
            				else {
HXLINE( 944)					::gge::framework::flixel::text::FlxText_obj::fontResolutionCache->remove(requested);
            				}
            			}
            		}
HXLINE( 949)		if (::hx::IsNull( format )) {
HXLINE( 950)			format = ::gge::framework::flixel::FlxG_obj::acquireTextFormat(requested,this->size,alignmentValue,this->wordWrap,weight,style);
HXLINE( 951)			if (::hx::IsNotNull( format )) {
HXLINE( 952)				resolved = requested;
HXLINE( 953)				::gge::framework::flixel::text::FlxText_obj::cacheFontResolution(requested,requested);
            			}
            		}
HXLINE( 957)		if (::hx::IsNull( format )) {
HXLINE( 958)			::Array< ::String > fallbacks = ::gge::framework::flixel::text::FlxText_obj::fallbackFonts;
HXLINE( 959)			if (::hx::IsNotNull( fallbacks )) {
HXLINE( 960)				int _g = 0;
HXDLIN( 960)				int _g1 = fallbacks->length;
HXDLIN( 960)				while((_g < _g1)){
HXLINE( 960)					_g = (_g + 1);
HXLINE( 961)					::String candidate = ::gge::framework::flixel::text::FlxText_obj::normalizeFontName(fallbacks->__get((_g - 1)));
HXLINE( 962)					if ((candidate == requested)) {
HXLINE( 962)						continue;
            					}
HXLINE( 963)					 ::gge::engine::graphic::TextFormat fallbackFormat = ::gge::framework::flixel::FlxG_obj::acquireTextFormat(candidate,this->size,alignmentValue,this->wordWrap,weight,style);
HXLINE( 964)					if (::hx::IsNotNull( fallbackFormat )) {
HXLINE( 965)						format = fallbackFormat;
HXLINE( 966)						resolved = candidate;
HXLINE( 967)						::gge::framework::flixel::text::FlxText_obj::cacheFontResolution(requested,candidate);
HXLINE( 968)						::gge::framework::flixel::text::FlxText_obj::fontFallbackCount++;
HXLINE( 969)						goto _hx_goto_28;
            					}
            				}
            				_hx_goto_28:;
            			}
            		}
HXLINE( 975)		this->cachedFormat = format;
HXLINE( 976)		this->cachedFormatFont = requested;
HXLINE( 977)		this->cachedFormatSize = this->size;
HXLINE( 978)		this->cachedFormatAlignment = alignmentValue;
HXLINE( 979)		this->cachedFormatWrap = this->wordWrap;
HXLINE( 980)		this->cachedFormatWeight = weight;
HXLINE( 981)		this->cachedFormatStyle = style;
HXLINE( 982)		::String _hx_tmp8;
HXDLIN( 982)		if (::hx::IsNull( format )) {
HXLINE( 982)			_hx_tmp8 = null();
            		}
            		else {
HXLINE( 982)			_hx_tmp8 = resolved;
            		}
HXDLIN( 982)		this->_resolvedFont = _hx_tmp8;
HXLINE( 983)		bool _hx_tmp9;
HXDLIN( 983)		if (::hx::IsNotNull( format )) {
HXLINE( 983)			_hx_tmp9 = (resolved != requested);
            		}
            		else {
HXLINE( 983)			_hx_tmp9 = false;
            		}
HXDLIN( 983)		this->_fontFallbackUsed = _hx_tmp9;
HXLINE( 984)		return format;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxText_obj,ensureFormat,return )

::cpp::UInt64 FlxText_obj::ensureBrush(){
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_987_ensureBrush)
HXLINE( 988)		int baseColor = this->_color;
HXDLIN( 988)		Float value;
HXDLIN( 988)		if (::hx::IsNull( this->nativeSprite )) {
HXLINE( 988)			value = ( (Float)(1) );
            		}
            		else {
HXLINE( 988)			value = this->appliedAlpha;
            		}
HXDLIN( 988)		int effective;
HXDLIN( 988)		if ((value >= 1)) {
HXLINE( 988)			effective = baseColor;
            		}
            		else {
HXLINE( 988)			Float scaled;
HXDLIN( 988)			if ((value <= 0)) {
HXLINE( 988)				scaled = ( (Float)(0) );
            			}
            			else {
HXLINE( 988)				scaled = value;
            			}
HXDLIN( 988)			effective = ((baseColor & 16777215) | (::Std_obj::_hx_int(::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(255) ),(( (Float)((::hx::UShr(baseColor,24) & 255)) ) * scaled)))) << 24));
            		}
HXLINE( 989)		bool _hx_tmp;
HXDLIN( 989)		if ((( (int)(this->cachedBrush) ) != 0)) {
HXLINE( 989)			_hx_tmp = (this->cachedBrushColor != effective);
            		}
            		else {
HXLINE( 989)			_hx_tmp = true;
            		}
HXDLIN( 989)		if (_hx_tmp) {
HXLINE( 990)			this->cachedBrush = ::gge::framework::flixel::FlxG_obj::acquireTextBrush(effective);
HXLINE( 991)			this->cachedBrushColor = effective;
            		}
HXLINE( 994)		return this->cachedBrush;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxText_obj,ensureBrush,return )

::cpp::UInt64 FlxText_obj::ensureBorderBrush(){
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_997_ensureBorderBrush)
HXLINE( 998)		int baseColor = this->borderColor;
HXDLIN( 998)		Float value;
HXDLIN( 998)		if (::hx::IsNull( this->nativeSprite )) {
HXLINE( 998)			value = ( (Float)(1) );
            		}
            		else {
HXLINE( 998)			value = this->appliedAlpha;
            		}
HXDLIN( 998)		int effective;
HXDLIN( 998)		if ((value >= 1)) {
HXLINE( 998)			effective = baseColor;
            		}
            		else {
HXLINE( 998)			Float scaled;
HXDLIN( 998)			if ((value <= 0)) {
HXLINE( 998)				scaled = ( (Float)(0) );
            			}
            			else {
HXLINE( 998)				scaled = value;
            			}
HXDLIN( 998)			effective = ((baseColor & 16777215) | (::Std_obj::_hx_int(::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(255) ),(( (Float)((::hx::UShr(baseColor,24) & 255)) ) * scaled)))) << 24));
            		}
HXLINE( 999)		bool _hx_tmp;
HXDLIN( 999)		if ((( (int)(this->cachedBorderBrush) ) != 0)) {
HXLINE( 999)			_hx_tmp = (this->cachedBorderBrushColor != effective);
            		}
            		else {
HXLINE( 999)			_hx_tmp = true;
            		}
HXDLIN( 999)		if (_hx_tmp) {
HXLINE(1000)			this->cachedBorderBrush = ::gge::framework::flixel::FlxG_obj::acquireTextBrush(effective);
HXLINE(1001)			this->cachedBorderBrushColor = effective;
            		}
HXLINE(1004)		return this->cachedBorderBrush;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxText_obj,ensureBorderBrush,return )

void FlxText_obj::updateBorderOffsets(){
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_1027_updateBorderOffsets)
HXLINE(1028)		int styleValue = this->borderStyle;
HXLINE(1029)		bool isShadow = (styleValue == 1);
HXLINE(1030)		Float shadowX;
HXDLIN(1030)		if (isShadow) {
HXLINE(1031)			bool shadowX1;
HXDLIN(1031)			if (::hx::IsNotNull( this->shadowOffset )) {
HXLINE(1031)				shadowX1 = !(::Math_obj::isFinite(this->shadowOffset->x));
            			}
            			else {
HXLINE(1031)				shadowX1 = true;
            			}
HXDLIN(1031)			if (shadowX1) {
HXLINE(1030)				shadowX = ( (Float)(1) );
            			}
            			else {
HXLINE(1030)				shadowX = this->shadowOffset->x;
            			}
            		}
            		else {
HXLINE(1030)			shadowX = ((Float)0.0);
            		}
HXLINE(1032)		Float shadowY;
HXDLIN(1032)		if (isShadow) {
HXLINE(1033)			bool shadowY1;
HXDLIN(1033)			if (::hx::IsNotNull( this->shadowOffset )) {
HXLINE(1033)				shadowY1 = !(::Math_obj::isFinite(this->shadowOffset->y));
            			}
            			else {
HXLINE(1033)				shadowY1 = true;
            			}
HXDLIN(1033)			if (shadowY1) {
HXLINE(1032)				shadowY = ( (Float)(1) );
            			}
            			else {
HXLINE(1032)				shadowY = this->shadowOffset->y;
            			}
            		}
            		else {
HXLINE(1032)			shadowY = ((Float)0.0);
            		}
HXLINE(1035)		bool _hx_tmp;
HXDLIN(1035)		bool _hx_tmp1;
HXDLIN(1035)		bool _hx_tmp2;
HXDLIN(1035)		if ((this->borderOffsetsStyle == styleValue)) {
HXLINE(1035)			_hx_tmp2 = (this->borderOffsetsSize == this->borderSize);
            		}
            		else {
HXLINE(1035)			_hx_tmp2 = false;
            		}
HXDLIN(1035)		if (_hx_tmp2) {
HXLINE(1035)			_hx_tmp1 = (this->borderOffsetsShadowX == shadowX);
            		}
            		else {
HXLINE(1035)			_hx_tmp1 = false;
            		}
HXDLIN(1035)		if (_hx_tmp1) {
HXLINE(1035)			_hx_tmp = (this->borderOffsetsShadowY == shadowY);
            		}
            		else {
HXLINE(1035)			_hx_tmp = false;
            		}
HXDLIN(1035)		if (_hx_tmp) {
HXLINE(1037)			return;
            		}
HXLINE(1040)		this->borderOffsetsStyle = styleValue;
HXLINE(1041)		this->borderOffsetsSize = this->borderSize;
HXLINE(1042)		this->borderOffsetsShadowX = shadowX;
HXLINE(1043)		this->borderOffsetsShadowY = shadowY;
HXLINE(1044)		::gge::framework::flixel::text::_FlxTextBorderStyle::FlxTextBorderStyle_Impl__obj::fillOffsets(this->borderStyle,this->borderSize,shadowX,shadowY,this->borderOffsets);
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxText_obj,updateBorderOffsets,(void))

void FlxText_obj::resetTextCache(){
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_1092_resetTextCache)
HXLINE(1093)		this->releaseLayoutReference();
HXLINE(1095)		this->cachedFormat = null();
HXLINE(1096)		this->cachedFormatFont = null();
HXLINE(1097)		this->cachedFormatSize = ( (Float)(-1) );
HXLINE(1098)		this->cachedFormatAlignment = -2;
HXLINE(1099)		this->cachedFormatWrap = false;
HXLINE(1100)		this->cachedFormatWeight = -1;
HXLINE(1101)		this->cachedFormatStyle = -1;
HXLINE(1102)		this->_resolvedFont = null();
HXLINE(1103)		this->_fontFallbackUsed = false;
HXLINE(1104)		this->cachedBrush = ( (::cpp::UInt64)(0) );
HXLINE(1105)		this->cachedBrushColor = 0;
HXLINE(1106)		this->cachedBorderBrush = ( (::cpp::UInt64)(0) );
HXLINE(1107)		this->cachedBorderBrushColor = 0;
HXLINE(1108)		this->layoutText = null();
HXLINE(1109)		this->layoutKey = null();
HXLINE(1110)		this->layoutFormat = ( (::cpp::UInt64)(0) );
HXLINE(1111)		this->layoutMaxWidth = ( (Float)(-1) );
HXLINE(1112)		this->layoutMaxHeight = ( (Float)(-1) );
HXLINE(1113)		this->layoutDirty = true;
HXLINE(1114)		this->cacheGeneration = ::gge::framework::flixel::FlxG_obj::textResourceGeneration;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxText_obj,resetTextCache,(void))

void FlxText_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_1117_destroy)
HXLINE(1118)		if (this->destroyed) {
HXLINE(1118)			return;
            		}
HXLINE(1120)		this->resetTextCache();
HXLINE(1121)		this->formats->resize(0);
HXLINE(1122)		this->formatStarts->resize(0);
HXLINE(1123)		this->formatEnds->resize(0);
HXLINE(1124)		this->textField = null();
HXLINE(1125)		this->textFieldCompat = null();
HXLINE(1127)		this->super::destroy();
            	}


::Array< ::String > FlxText_obj::fallbackFonts;

int FlxText_obj::sharedLayoutCacheHits;

int FlxText_obj::sharedLayoutCacheMisses;

int FlxText_obj::fontFallbackCount;

int FlxText_obj::SHARED_LAYOUT_CACHE_CAPACITY;

::Array< ::Dynamic> FlxText_obj::sharedLayoutEntries;

int FlxText_obj::sharedLayoutGeneration;

int FlxText_obj::sharedLayoutStamp;

 ::haxe::ds::StringMap FlxText_obj::normalizedFontNames;

 ::haxe::ds::StringMap FlxText_obj::fontResolutionCache;

Float FlxText_obj::codePointWidthFactor(int codePoint){
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_502_codePointWidthFactor)
HXLINE( 503)		bool _hx_tmp;
HXDLIN( 503)		if ((codePoint >= 4352)) {
HXLINE( 504)			bool _hx_tmp1;
HXDLIN( 504)			bool _hx_tmp2;
HXDLIN( 504)			bool _hx_tmp3;
HXDLIN( 504)			bool _hx_tmp4;
HXDLIN( 504)			bool _hx_tmp5;
HXDLIN( 504)			bool _hx_tmp6;
HXDLIN( 504)			bool _hx_tmp7;
HXDLIN( 504)			bool _hx_tmp8;
HXDLIN( 504)			bool _hx_tmp9;
HXDLIN( 504)			bool _hx_tmp10;
HXDLIN( 504)			if ((codePoint > 4447)) {
HXLINE( 504)				_hx_tmp10 = (codePoint == 9001);
            			}
            			else {
HXLINE( 504)				_hx_tmp10 = true;
            			}
HXDLIN( 504)			if (!(_hx_tmp10)) {
HXLINE( 504)				_hx_tmp9 = (codePoint == 9002);
            			}
            			else {
HXLINE( 504)				_hx_tmp9 = true;
            			}
HXDLIN( 504)			if (!(_hx_tmp9)) {
HXLINE( 506)				bool _hx_tmp11;
HXDLIN( 506)				if ((codePoint >= 11904)) {
HXLINE( 506)					_hx_tmp11 = (codePoint <= 42191);
            				}
            				else {
HXLINE( 506)					_hx_tmp11 = false;
            				}
HXDLIN( 506)				if (_hx_tmp11) {
HXLINE( 504)					_hx_tmp8 = (codePoint != 12351);
            				}
            				else {
HXLINE( 504)					_hx_tmp8 = false;
            				}
            			}
            			else {
HXLINE( 504)				_hx_tmp8 = true;
            			}
HXDLIN( 504)			if (!(_hx_tmp8)) {
HXLINE( 507)				if ((codePoint >= 44032)) {
HXLINE( 504)					_hx_tmp7 = (codePoint <= 55203);
            				}
            				else {
HXLINE( 504)					_hx_tmp7 = false;
            				}
            			}
            			else {
HXLINE( 504)				_hx_tmp7 = true;
            			}
HXDLIN( 504)			if (!(_hx_tmp7)) {
HXLINE( 508)				if ((codePoint >= 63744)) {
HXLINE( 504)					_hx_tmp6 = (codePoint <= 64255);
            				}
            				else {
HXLINE( 504)					_hx_tmp6 = false;
            				}
            			}
            			else {
HXLINE( 504)				_hx_tmp6 = true;
            			}
HXDLIN( 504)			if (!(_hx_tmp6)) {
HXLINE( 509)				if ((codePoint >= 65040)) {
HXLINE( 504)					_hx_tmp5 = (codePoint <= 65049);
            				}
            				else {
HXLINE( 504)					_hx_tmp5 = false;
            				}
            			}
            			else {
HXLINE( 504)				_hx_tmp5 = true;
            			}
HXDLIN( 504)			if (!(_hx_tmp5)) {
HXLINE( 510)				if ((codePoint >= 65072)) {
HXLINE( 504)					_hx_tmp4 = (codePoint <= 65135);
            				}
            				else {
HXLINE( 504)					_hx_tmp4 = false;
            				}
            			}
            			else {
HXLINE( 504)				_hx_tmp4 = true;
            			}
HXDLIN( 504)			if (!(_hx_tmp4)) {
HXLINE( 511)				if ((codePoint >= 65280)) {
HXLINE( 504)					_hx_tmp3 = (codePoint <= 65376);
            				}
            				else {
HXLINE( 504)					_hx_tmp3 = false;
            				}
            			}
            			else {
HXLINE( 504)				_hx_tmp3 = true;
            			}
HXDLIN( 504)			if (!(_hx_tmp3)) {
HXLINE( 512)				if ((codePoint >= 65504)) {
HXLINE( 504)					_hx_tmp2 = (codePoint <= 65510);
            				}
            				else {
HXLINE( 504)					_hx_tmp2 = false;
            				}
            			}
            			else {
HXLINE( 504)				_hx_tmp2 = true;
            			}
HXDLIN( 504)			if (!(_hx_tmp2)) {
HXLINE( 513)				if ((codePoint >= 127744)) {
HXLINE( 504)					_hx_tmp1 = (codePoint <= 129791);
            				}
            				else {
HXLINE( 504)					_hx_tmp1 = false;
            				}
            			}
            			else {
HXLINE( 504)				_hx_tmp1 = true;
            			}
HXDLIN( 504)			if (!(_hx_tmp1)) {
HXLINE( 514)				if ((codePoint >= 131072)) {
HXLINE( 503)					_hx_tmp = (codePoint <= 262141);
            				}
            				else {
HXLINE( 503)					_hx_tmp = false;
            				}
            			}
            			else {
HXLINE( 503)				_hx_tmp = true;
            			}
            		}
            		else {
HXLINE( 503)			_hx_tmp = false;
            		}
HXDLIN( 503)		if (_hx_tmp) {
HXLINE( 515)			return ((Float)1.0);
            		}
HXLINE( 517)		return ((Float)0.6);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxText_obj,codePointWidthFactor,return )

void FlxText_obj::ensureSharedLayoutGeneration(){
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_846_ensureSharedLayoutGeneration)
HXLINE( 847)		int generation = ::gge::framework::flixel::FlxG_obj::textResourceGeneration;
HXLINE( 848)		if ((::gge::framework::flixel::text::FlxText_obj::sharedLayoutGeneration == generation)) {
HXLINE( 848)			return;
            		}
HXLINE( 850)		::gge::framework::flixel::text::FlxText_obj::sharedLayoutGeneration = generation;
HXLINE( 851)		if (::hx::IsNotNull( ::gge::framework::flixel::text::FlxText_obj::sharedLayoutEntries )) {
HXLINE( 851)			::gge::framework::flixel::text::FlxText_obj::sharedLayoutEntries->resize(0);
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(FlxText_obj,ensureSharedLayoutGeneration,(void))

::String FlxText_obj::makeSharedLayoutKey( ::gge::engine::graphic::TextFormat format,::String source,Float maxWidth,Float maxHeight){
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_854_makeSharedLayoutKey)
HXLINE( 855)		::String textKey;
HXDLIN( 855)		if (::hx::IsNull( source )) {
HXLINE( 855)			textKey = HX_("",00,00,00,00);
            		}
            		else {
HXLINE( 855)			textKey = source;
            		}
HXLINE( 856)		::String _hx_tmp = (::gge::framework::flixel::FlxG_obj::textResourceGeneration + HX_("|",7c,00,00,00));
HXDLIN( 856)		return (((((((_hx_tmp + ( (int)(format->get_handle()) )) + HX_("|",7c,00,00,00)) + maxWidth) + HX_("|",7c,00,00,00)) + maxHeight) + HX_("|",7c,00,00,00)) + textKey);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC4(FlxText_obj,makeSharedLayoutKey,return )

 ::gge::engine::graphic::TextLayout FlxText_obj::acquireSharedLayout( ::gge::engine::graphic::Renderer renderer,::String key,::String source, ::gge::engine::graphic::TextFormat format,Float maxWidth,Float maxHeight){
            	HX_GC_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_860_acquireSharedLayout)
HXLINE( 861)		::gge::framework::flixel::text::FlxText_obj::ensureSharedLayoutGeneration();
HXLINE( 862)		if (::hx::IsNull( ::gge::framework::flixel::text::FlxText_obj::sharedLayoutEntries )) {
HXLINE( 862)			::gge::framework::flixel::text::FlxText_obj::sharedLayoutEntries = ::Array_obj< ::Dynamic>::__new(0);
            		}
HXLINE( 864)		int index = 0;
HXLINE( 865)		while((index < ::gge::framework::flixel::text::FlxText_obj::sharedLayoutEntries->length)){
HXLINE( 866)			 ::gge::framework::flixel::text::_FlxText::SharedTextLayoutEntry entry = ::gge::framework::flixel::text::FlxText_obj::sharedLayoutEntries->__get(index).StaticCast<  ::gge::framework::flixel::text::_FlxText::SharedTextLayoutEntry >();
HXLINE( 867)			bool _hx_tmp;
HXDLIN( 867)			if (::hx::IsNotNull( entry )) {
HXLINE( 867)				_hx_tmp = (entry->key == key);
            			}
            			else {
HXLINE( 867)				_hx_tmp = false;
            			}
HXDLIN( 867)			if (_hx_tmp) {
HXLINE( 868)				bool _hx_tmp1;
HXDLIN( 868)				bool _hx_tmp2;
HXDLIN( 868)				if (::hx::IsNotNull( entry->layout )) {
HXLINE( 868)					_hx_tmp2 = entry->layout->get_isValid();
            				}
            				else {
HXLINE( 868)					_hx_tmp2 = false;
            				}
HXDLIN( 868)				if (_hx_tmp2) {
HXLINE( 868)					_hx_tmp1 = (( (int)(entry->layout->get_handle()) ) != 0);
            				}
            				else {
HXLINE( 868)					_hx_tmp1 = false;
            				}
HXDLIN( 868)				if (_hx_tmp1) {
HXLINE( 869)					entry->refs++;
HXLINE( 870)					entry->stamp = ++::gge::framework::flixel::text::FlxText_obj::sharedLayoutStamp;
HXLINE( 871)					::gge::framework::flixel::text::FlxText_obj::sharedLayoutCacheHits++;
HXLINE( 872)					return entry->layout;
            				}
HXLINE( 874)				if (::hx::IsNotNull( entry->layout )) {
HXLINE( 875)					::gge::framework::flixel::FlxG_obj::unregisterTextLayout(entry->layout);
HXLINE( 876)					entry->layout->destroy();
            				}
HXLINE( 878)				::gge::framework::flixel::text::FlxText_obj::sharedLayoutEntries->removeRange(index,1);
HXLINE( 879)				continue;
            			}
HXLINE( 881)			index = (index + 1);
            		}
HXLINE( 884)		::gge::framework::flixel::text::FlxText_obj::sharedLayoutCacheMisses++;
HXLINE( 885)		::String created;
HXDLIN( 885)		if (::hx::IsNull( source )) {
HXLINE( 885)			created = HX_("",00,00,00,00);
            		}
            		else {
HXLINE( 885)			created = source;
            		}
HXDLIN( 885)		 ::gge::engine::graphic::TextLayout created1 = renderer->createTextLayout(created,format,maxWidth,maxHeight);
HXLINE( 886)		if (::hx::IsNull( created1 )) {
HXLINE( 886)			return null();
            		}
HXLINE( 887)		::gge::framework::flixel::FlxG_obj::registerTextLayout(created1);
HXLINE( 889)		 ::gge::framework::flixel::text::_FlxText::SharedTextLayoutEntry newEntry =  ::gge::framework::flixel::text::_FlxText::SharedTextLayoutEntry_obj::__alloc( HX_CTX ,key,created1);
HXLINE( 890)		newEntry->refs = 1;
HXLINE( 891)		newEntry->stamp = ++::gge::framework::flixel::text::FlxText_obj::sharedLayoutStamp;
HXLINE( 892)		::gge::framework::flixel::text::FlxText_obj::sharedLayoutEntries->push(newEntry);
HXLINE( 893)		::gge::framework::flixel::text::FlxText_obj::evictSharedLayouts();
HXLINE( 894)		return created1;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC6(FlxText_obj,acquireSharedLayout,return )

void FlxText_obj::evictSharedLayouts(){
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_898_evictSharedLayouts)
HXDLIN( 898)		while((::gge::framework::flixel::text::FlxText_obj::sharedLayoutEntries->length > ::gge::framework::flixel::text::FlxText_obj::SHARED_LAYOUT_CACHE_CAPACITY)){
HXLINE( 899)			int victimIndex = -1;
HXLINE( 900)			int oldestStamp = 0;
HXLINE( 901)			{
HXLINE( 901)				int _g = 0;
HXDLIN( 901)				int _g1 = ::gge::framework::flixel::text::FlxText_obj::sharedLayoutEntries->length;
HXDLIN( 901)				while((_g < _g1)){
HXLINE( 901)					_g = (_g + 1);
HXDLIN( 901)					int index = (_g - 1);
HXLINE( 902)					 ::gge::framework::flixel::text::_FlxText::SharedTextLayoutEntry entry = ::gge::framework::flixel::text::FlxText_obj::sharedLayoutEntries->__get(index).StaticCast<  ::gge::framework::flixel::text::_FlxText::SharedTextLayoutEntry >();
HXLINE( 903)					bool _hx_tmp;
HXDLIN( 903)					if (::hx::IsNotNull( entry )) {
HXLINE( 903)						_hx_tmp = (entry->refs > 0);
            					}
            					else {
HXLINE( 903)						_hx_tmp = true;
            					}
HXDLIN( 903)					if (_hx_tmp) {
HXLINE( 903)						continue;
            					}
HXLINE( 904)					bool _hx_tmp1;
HXDLIN( 904)					if ((victimIndex >= 0)) {
HXLINE( 904)						_hx_tmp1 = (entry->stamp < oldestStamp);
            					}
            					else {
HXLINE( 904)						_hx_tmp1 = true;
            					}
HXDLIN( 904)					if (_hx_tmp1) {
HXLINE( 905)						victimIndex = index;
HXLINE( 906)						oldestStamp = entry->stamp;
            					}
            				}
            			}
HXLINE( 909)			if ((victimIndex < 0)) {
HXLINE( 909)				return;
            			}
HXLINE( 911)			 ::gge::framework::flixel::text::_FlxText::SharedTextLayoutEntry victim = ::gge::framework::flixel::text::FlxText_obj::sharedLayoutEntries->__get(victimIndex).StaticCast<  ::gge::framework::flixel::text::_FlxText::SharedTextLayoutEntry >();
HXLINE( 912)			::gge::framework::flixel::text::FlxText_obj::sharedLayoutEntries->removeRange(victimIndex,1);
HXLINE( 913)			bool _hx_tmp2;
HXDLIN( 913)			if (::hx::IsNotNull( victim )) {
HXLINE( 913)				_hx_tmp2 = ::hx::IsNotNull( victim->layout );
            			}
            			else {
HXLINE( 913)				_hx_tmp2 = false;
            			}
HXDLIN( 913)			if (_hx_tmp2) {
HXLINE( 914)				::gge::framework::flixel::FlxG_obj::unregisterTextLayout(victim->layout);
HXLINE( 915)				victim->layout->destroy();
HXLINE( 916)				victim->layout = null();
            			}
            		}
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(FlxText_obj,evictSharedLayouts,(void))

::String FlxText_obj::normalizeFontName(::String value){
            	HX_GC_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_1053_normalizeFontName)
HXLINE(1054)		bool _hx_tmp;
HXDLIN(1054)		if (::hx::IsNotNull( value )) {
HXLINE(1054)			_hx_tmp = (value.length == 0);
            		}
            		else {
HXLINE(1054)			_hx_tmp = true;
            		}
HXDLIN(1054)		if (_hx_tmp) {
HXLINE(1054)			return HX_("Consolas",e0,b9,09,7c);
            		}
HXLINE(1055)		if (::hx::IsNotNull( ::gge::framework::flixel::text::FlxText_obj::normalizedFontNames )) {
HXLINE(1056)			::String cached = ::gge::framework::flixel::text::FlxText_obj::normalizedFontNames->get_string(value);
HXLINE(1057)			if (::hx::IsNotNull( cached )) {
HXLINE(1057)				return cached;
            			}
            		}
HXLINE(1060)		::String name = value;
HXLINE(1061)		int slash = value.lastIndexOf(HX_("/",2f,00,00,00),null());
HXDLIN(1061)		int slash1 = ::Std_obj::_hx_int(::Math_obj::max(( (Float)(slash) ),( (Float)(value.lastIndexOf(HX_("\\",5c,00,00,00),null())) )));
HXLINE(1062)		bool _hx_tmp1;
HXDLIN(1062)		if ((slash1 >= 0)) {
HXLINE(1062)			_hx_tmp1 = ((slash1 + 1) < value.length);
            		}
            		else {
HXLINE(1062)			_hx_tmp1 = false;
            		}
HXDLIN(1062)		if (_hx_tmp1) {
HXLINE(1062)			name = value.substr((slash1 + 1),null());
            		}
HXLINE(1064)		int dot = name.lastIndexOf(HX_(".",2e,00,00,00),null());
HXLINE(1065)		if ((dot > 0)) {
HXLINE(1065)			name = name.substr(0,dot);
            		}
HXLINE(1068)		int start = 0;
HXLINE(1069)		int end = name.length;
HXLINE(1070)		while((start < end)){
HXLINE(1071)			 ::Dynamic code = name.charCodeAt(start);
HXLINE(1072)			bool _hx_tmp2;
HXDLIN(1072)			bool _hx_tmp3;
HXDLIN(1072)			bool _hx_tmp4;
HXDLIN(1072)			if (::hx::IsNotEq( code,32 )) {
HXLINE(1072)				_hx_tmp4 = ::hx::IsEq( code,9 );
            			}
            			else {
HXLINE(1072)				_hx_tmp4 = true;
            			}
HXDLIN(1072)			if (!(_hx_tmp4)) {
HXLINE(1072)				_hx_tmp3 = ::hx::IsEq( code,10 );
            			}
            			else {
HXLINE(1072)				_hx_tmp3 = true;
            			}
HXDLIN(1072)			if (!(_hx_tmp3)) {
HXLINE(1072)				_hx_tmp2 = ::hx::IsEq( code,13 );
            			}
            			else {
HXLINE(1072)				_hx_tmp2 = true;
            			}
HXDLIN(1072)			if (_hx_tmp2) {
HXLINE(1072)				start = (start + 1);
            			}
            			else {
HXLINE(1072)				goto _hx_goto_43;
            			}
            		}
            		_hx_goto_43:;
HXLINE(1074)		while((end > start)){
HXLINE(1075)			 ::Dynamic code1 = name.charCodeAt((end - 1));
HXLINE(1076)			bool _hx_tmp5;
HXDLIN(1076)			bool _hx_tmp6;
HXDLIN(1076)			bool _hx_tmp7;
HXDLIN(1076)			if (::hx::IsNotEq( code1,32 )) {
HXLINE(1076)				_hx_tmp7 = ::hx::IsEq( code1,9 );
            			}
            			else {
HXLINE(1076)				_hx_tmp7 = true;
            			}
HXDLIN(1076)			if (!(_hx_tmp7)) {
HXLINE(1076)				_hx_tmp6 = ::hx::IsEq( code1,10 );
            			}
            			else {
HXLINE(1076)				_hx_tmp6 = true;
            			}
HXDLIN(1076)			if (!(_hx_tmp6)) {
HXLINE(1076)				_hx_tmp5 = ::hx::IsEq( code1,13 );
            			}
            			else {
HXLINE(1076)				_hx_tmp5 = true;
            			}
HXDLIN(1076)			if (_hx_tmp5) {
HXLINE(1076)				end = (end - 1);
            			}
            			else {
HXLINE(1076)				goto _hx_goto_44;
            			}
            		}
            		_hx_goto_44:;
HXLINE(1078)		bool _hx_tmp8;
HXDLIN(1078)		if ((start <= 0)) {
HXLINE(1078)			_hx_tmp8 = (end < name.length);
            		}
            		else {
HXLINE(1078)			_hx_tmp8 = true;
            		}
HXDLIN(1078)		if (_hx_tmp8) {
HXLINE(1078)			name = name.substring(start,end);
            		}
HXLINE(1079)		if ((name.length == 0)) {
HXLINE(1079)			name = HX_("Consolas",e0,b9,09,7c);
            		}
HXLINE(1081)		if (::hx::IsNull( ::gge::framework::flixel::text::FlxText_obj::normalizedFontNames )) {
HXLINE(1081)			::gge::framework::flixel::text::FlxText_obj::normalizedFontNames =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            		}
HXLINE(1082)		::gge::framework::flixel::text::FlxText_obj::normalizedFontNames->set(value,name);
HXLINE(1083)		return name;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxText_obj,normalizeFontName,return )

void FlxText_obj::cacheFontResolution(::String requested,::String resolved){
            	HX_GC_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_1086_cacheFontResolution)
HXLINE(1087)		bool _hx_tmp;
HXDLIN(1087)		bool _hx_tmp1;
HXDLIN(1087)		bool _hx_tmp2;
HXDLIN(1087)		if (::hx::IsNotNull( requested )) {
HXLINE(1087)			_hx_tmp2 = (requested.length == 0);
            		}
            		else {
HXLINE(1087)			_hx_tmp2 = true;
            		}
HXDLIN(1087)		if (!(_hx_tmp2)) {
HXLINE(1087)			_hx_tmp1 = ::hx::IsNull( resolved );
            		}
            		else {
HXLINE(1087)			_hx_tmp1 = true;
            		}
HXDLIN(1087)		if (!(_hx_tmp1)) {
HXLINE(1087)			_hx_tmp = (resolved.length == 0);
            		}
            		else {
HXLINE(1087)			_hx_tmp = true;
            		}
HXDLIN(1087)		if (_hx_tmp) {
HXLINE(1087)			return;
            		}
HXLINE(1088)		if (::hx::IsNull( ::gge::framework::flixel::text::FlxText_obj::fontResolutionCache )) {
HXLINE(1088)			::gge::framework::flixel::text::FlxText_obj::fontResolutionCache =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            		}
HXLINE(1089)		::gge::framework::flixel::text::FlxText_obj::fontResolutionCache->set(requested,resolved);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxText_obj,cacheFontResolution,(void))


::hx::ObjectPtr< FlxText_obj > FlxText_obj::__new(::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::Dynamic __o_fieldWidth,::String __o_text, ::Dynamic __o_size) {
	::hx::ObjectPtr< FlxText_obj > __this = new FlxText_obj();
	__this->__construct(__o_x,__o_y,__o_fieldWidth,__o_text,__o_size);
	return __this;
}

::hx::ObjectPtr< FlxText_obj > FlxText_obj::__alloc(::hx::Ctx *_hx_ctx,::hx::Null< Float >  __o_x,::hx::Null< Float >  __o_y, ::Dynamic __o_fieldWidth,::String __o_text, ::Dynamic __o_size) {
	FlxText_obj *__this = (FlxText_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxText_obj), true, "gge.framework.flixel.text.FlxText"));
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
	HX_MARK_MEMBER_NAME(alignment,"alignment");
	HX_MARK_MEMBER_NAME(bold,"bold");
	HX_MARK_MEMBER_NAME(italic,"italic");
	HX_MARK_MEMBER_NAME(borderStyle,"borderStyle");
	HX_MARK_MEMBER_NAME(borderColor,"borderColor");
	HX_MARK_MEMBER_NAME(borderSize,"borderSize");
	HX_MARK_MEMBER_NAME(shadowOffset,"shadowOffset");
	HX_MARK_MEMBER_NAME(fieldWidth,"fieldWidth");
	HX_MARK_MEMBER_NAME(fieldHeight,"fieldHeight");
	HX_MARK_MEMBER_NAME(autoSize,"autoSize");
	HX_MARK_MEMBER_NAME(wordWrap,"wordWrap");
	HX_MARK_MEMBER_NAME(textField,"textField");
	HX_MARK_MEMBER_NAME(textFieldCompat,"textFieldCompat");
	HX_MARK_MEMBER_NAME(cachedFormat,"cachedFormat");
	HX_MARK_MEMBER_NAME(cachedFormatFont,"cachedFormatFont");
	HX_MARK_MEMBER_NAME(cachedFormatSize,"cachedFormatSize");
	HX_MARK_MEMBER_NAME(cachedFormatAlignment,"cachedFormatAlignment");
	HX_MARK_MEMBER_NAME(cachedFormatWrap,"cachedFormatWrap");
	HX_MARK_MEMBER_NAME(cachedFormatWeight,"cachedFormatWeight");
	HX_MARK_MEMBER_NAME(cachedFormatStyle,"cachedFormatStyle");
	HX_MARK_MEMBER_NAME(cachedBrush,"cachedBrush");
	HX_MARK_MEMBER_NAME(cachedBrushColor,"cachedBrushColor");
	HX_MARK_MEMBER_NAME(cachedBorderBrush,"cachedBorderBrush");
	HX_MARK_MEMBER_NAME(cachedBorderBrushColor,"cachedBorderBrushColor");
	HX_MARK_MEMBER_NAME(layout,"layout");
	HX_MARK_MEMBER_NAME(layoutKey,"layoutKey");
	HX_MARK_MEMBER_NAME(layoutText,"layoutText");
	HX_MARK_MEMBER_NAME(layoutFormat,"layoutFormat");
	HX_MARK_MEMBER_NAME(layoutMaxWidth,"layoutMaxWidth");
	HX_MARK_MEMBER_NAME(layoutMaxHeight,"layoutMaxHeight");
	HX_MARK_MEMBER_NAME(cacheGeneration,"cacheGeneration");
	HX_MARK_MEMBER_NAME(layoutDirty,"layoutDirty");
	HX_MARK_MEMBER_NAME(_resolvedFont,"_resolvedFont");
	HX_MARK_MEMBER_NAME(_fontFallbackUsed,"_fontFallbackUsed");
	HX_MARK_MEMBER_NAME(formatRebuildCount,"formatRebuildCount");
	HX_MARK_MEMBER_NAME(layoutRebuildCount,"layoutRebuildCount");
	HX_MARK_MEMBER_NAME(metricsComputeCount,"metricsComputeCount");
	HX_MARK_MEMBER_NAME(metricsText,"metricsText");
	HX_MARK_MEMBER_NAME(metricsSize,"metricsSize");
	HX_MARK_MEMBER_NAME(metricsWidth,"metricsWidth");
	HX_MARK_MEMBER_NAME(metricsHeight,"metricsHeight");
	HX_MARK_MEMBER_NAME(metricsLines,"metricsLines");
	HX_MARK_MEMBER_NAME(metricsValid,"metricsValid");
	HX_MARK_MEMBER_NAME(localDrawMatrix,"localDrawMatrix");
	HX_MARK_MEMBER_NAME(transformedDrawMatrix,"transformedDrawMatrix");
	HX_MARK_MEMBER_NAME(borderOffsets,"borderOffsets");
	HX_MARK_MEMBER_NAME(borderOffsetsStyle,"borderOffsetsStyle");
	HX_MARK_MEMBER_NAME(borderOffsetsSize,"borderOffsetsSize");
	HX_MARK_MEMBER_NAME(borderOffsetsShadowX,"borderOffsetsShadowX");
	HX_MARK_MEMBER_NAME(borderOffsetsShadowY,"borderOffsetsShadowY");
	HX_MARK_MEMBER_NAME(formats,"formats");
	HX_MARK_MEMBER_NAME(formatStarts,"formatStarts");
	HX_MARK_MEMBER_NAME(formatEnds,"formatEnds");
	 ::gge::framework::flixel::FlxSprite_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void FlxText_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(text,"text");
	HX_VISIT_MEMBER_NAME(font,"font");
	HX_VISIT_MEMBER_NAME(size,"size");
	HX_VISIT_MEMBER_NAME(alignment,"alignment");
	HX_VISIT_MEMBER_NAME(bold,"bold");
	HX_VISIT_MEMBER_NAME(italic,"italic");
	HX_VISIT_MEMBER_NAME(borderStyle,"borderStyle");
	HX_VISIT_MEMBER_NAME(borderColor,"borderColor");
	HX_VISIT_MEMBER_NAME(borderSize,"borderSize");
	HX_VISIT_MEMBER_NAME(shadowOffset,"shadowOffset");
	HX_VISIT_MEMBER_NAME(fieldWidth,"fieldWidth");
	HX_VISIT_MEMBER_NAME(fieldHeight,"fieldHeight");
	HX_VISIT_MEMBER_NAME(autoSize,"autoSize");
	HX_VISIT_MEMBER_NAME(wordWrap,"wordWrap");
	HX_VISIT_MEMBER_NAME(textField,"textField");
	HX_VISIT_MEMBER_NAME(textFieldCompat,"textFieldCompat");
	HX_VISIT_MEMBER_NAME(cachedFormat,"cachedFormat");
	HX_VISIT_MEMBER_NAME(cachedFormatFont,"cachedFormatFont");
	HX_VISIT_MEMBER_NAME(cachedFormatSize,"cachedFormatSize");
	HX_VISIT_MEMBER_NAME(cachedFormatAlignment,"cachedFormatAlignment");
	HX_VISIT_MEMBER_NAME(cachedFormatWrap,"cachedFormatWrap");
	HX_VISIT_MEMBER_NAME(cachedFormatWeight,"cachedFormatWeight");
	HX_VISIT_MEMBER_NAME(cachedFormatStyle,"cachedFormatStyle");
	HX_VISIT_MEMBER_NAME(cachedBrush,"cachedBrush");
	HX_VISIT_MEMBER_NAME(cachedBrushColor,"cachedBrushColor");
	HX_VISIT_MEMBER_NAME(cachedBorderBrush,"cachedBorderBrush");
	HX_VISIT_MEMBER_NAME(cachedBorderBrushColor,"cachedBorderBrushColor");
	HX_VISIT_MEMBER_NAME(layout,"layout");
	HX_VISIT_MEMBER_NAME(layoutKey,"layoutKey");
	HX_VISIT_MEMBER_NAME(layoutText,"layoutText");
	HX_VISIT_MEMBER_NAME(layoutFormat,"layoutFormat");
	HX_VISIT_MEMBER_NAME(layoutMaxWidth,"layoutMaxWidth");
	HX_VISIT_MEMBER_NAME(layoutMaxHeight,"layoutMaxHeight");
	HX_VISIT_MEMBER_NAME(cacheGeneration,"cacheGeneration");
	HX_VISIT_MEMBER_NAME(layoutDirty,"layoutDirty");
	HX_VISIT_MEMBER_NAME(_resolvedFont,"_resolvedFont");
	HX_VISIT_MEMBER_NAME(_fontFallbackUsed,"_fontFallbackUsed");
	HX_VISIT_MEMBER_NAME(formatRebuildCount,"formatRebuildCount");
	HX_VISIT_MEMBER_NAME(layoutRebuildCount,"layoutRebuildCount");
	HX_VISIT_MEMBER_NAME(metricsComputeCount,"metricsComputeCount");
	HX_VISIT_MEMBER_NAME(metricsText,"metricsText");
	HX_VISIT_MEMBER_NAME(metricsSize,"metricsSize");
	HX_VISIT_MEMBER_NAME(metricsWidth,"metricsWidth");
	HX_VISIT_MEMBER_NAME(metricsHeight,"metricsHeight");
	HX_VISIT_MEMBER_NAME(metricsLines,"metricsLines");
	HX_VISIT_MEMBER_NAME(metricsValid,"metricsValid");
	HX_VISIT_MEMBER_NAME(localDrawMatrix,"localDrawMatrix");
	HX_VISIT_MEMBER_NAME(transformedDrawMatrix,"transformedDrawMatrix");
	HX_VISIT_MEMBER_NAME(borderOffsets,"borderOffsets");
	HX_VISIT_MEMBER_NAME(borderOffsetsStyle,"borderOffsetsStyle");
	HX_VISIT_MEMBER_NAME(borderOffsetsSize,"borderOffsetsSize");
	HX_VISIT_MEMBER_NAME(borderOffsetsShadowX,"borderOffsetsShadowX");
	HX_VISIT_MEMBER_NAME(borderOffsetsShadowY,"borderOffsetsShadowY");
	HX_VISIT_MEMBER_NAME(formats,"formats");
	HX_VISIT_MEMBER_NAME(formatStarts,"formatStarts");
	HX_VISIT_MEMBER_NAME(formatEnds,"formatEnds");
	 ::gge::framework::flixel::FlxSprite_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val FlxText_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"text") ) { return ::hx::Val( text ); }
		if (HX_FIELD_EQ(inName,"font") ) { return ::hx::Val( font ); }
		if (HX_FIELD_EQ(inName,"size") ) { return ::hx::Val( size ); }
		if (HX_FIELD_EQ(inName,"bold") ) { return ::hx::Val( bold ); }
		if (HX_FIELD_EQ(inName,"draw") ) { return ::hx::Val( draw_dyn() ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"italic") ) { return ::hx::Val( italic ); }
		if (HX_FIELD_EQ(inName,"layout") ) { return ::hx::Val( layout ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"formats") ) { return ::hx::Val( formats ); }
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"autoSize") ) { return ::hx::Val( autoSize ); }
		if (HX_FIELD_EQ(inName,"wordWrap") ) { return ::hx::Val( wordWrap ); }
		if (HX_FIELD_EQ(inName,"set_text") ) { return ::hx::Val( set_text_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_font") ) { return ::hx::Val( set_font_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_size") ) { return ::hx::Val( set_size_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_bold") ) { return ::hx::Val( set_bold_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"alignment") ) { return ::hx::Val( alignment ); }
		if (HX_FIELD_EQ(inName,"textField") ) { return ::hx::Val( textField ); }
		if (HX_FIELD_EQ(inName,"layoutKey") ) { return ::hx::Val( layoutKey ); }
		if (HX_FIELD_EQ(inName,"setFormat") ) { return ::hx::Val( setFormat_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"borderSize") ) { return ::hx::Val( borderSize ); }
		if (HX_FIELD_EQ(inName,"fieldWidth") ) { return ::hx::Val( fieldWidth ); }
		if (HX_FIELD_EQ(inName,"layoutText") ) { return ::hx::Val( layoutText ); }
		if (HX_FIELD_EQ(inName,"formatEnds") ) { return ::hx::Val( formatEnds ); }
		if (HX_FIELD_EQ(inName,"drawBorder") ) { return ::hx::Val( drawBorder_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"borderStyle") ) { return ::hx::Val( borderStyle ); }
		if (HX_FIELD_EQ(inName,"borderColor") ) { return ::hx::Val( borderColor ); }
		if (HX_FIELD_EQ(inName,"fieldHeight") ) { return ::hx::Val( fieldHeight ); }
		if (HX_FIELD_EQ(inName,"cachedBrush") ) { return ::hx::Val( cachedBrush ); }
		if (HX_FIELD_EQ(inName,"layoutDirty") ) { return ::hx::Val( layoutDirty ); }
		if (HX_FIELD_EQ(inName,"metricsText") ) { return ::hx::Val( metricsText ); }
		if (HX_FIELD_EQ(inName,"metricsSize") ) { return ::hx::Val( metricsSize ); }
		if (HX_FIELD_EQ(inName,"getLineText") ) { return ::hx::Val( getLineText_dyn() ); }
		if (HX_FIELD_EQ(inName,"ensureBrush") ) { return ::hx::Val( ensureBrush_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"shadowOffset") ) { return ::hx::Val( shadowOffset ); }
		if (HX_FIELD_EQ(inName,"cachedFormat") ) { return ::hx::Val( cachedFormat ); }
		if (HX_FIELD_EQ(inName,"layoutFormat") ) { return ::hx::Val( layoutFormat ); }
		if (HX_FIELD_EQ(inName,"metricsWidth") ) { return ::hx::Val( metricsWidth ); }
		if (HX_FIELD_EQ(inName,"metricsLines") ) { return ::hx::Val( metricsLines ); }
		if (HX_FIELD_EQ(inName,"metricsValid") ) { return ::hx::Val( metricsValid ); }
		if (HX_FIELD_EQ(inName,"formatStarts") ) { return ::hx::Val( formatStarts ); }
		if (HX_FIELD_EQ(inName,"set_wordWrap") ) { return ::hx::Val( set_wordWrap_dyn() ); }
		if (HX_FIELD_EQ(inName,"ensureFormat") ) { return ::hx::Val( ensureFormat_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"_resolvedFont") ) { return ::hx::Val( _resolvedFont ); }
		if (HX_FIELD_EQ(inName,"metricsHeight") ) { return ::hx::Val( metricsHeight ); }
		if (HX_FIELD_EQ(inName,"borderOffsets") ) { return ::hx::Val( borderOffsets ); }
		if (HX_FIELD_EQ(inName,"set_alignment") ) { return ::hx::Val( set_alignment_dyn() ); }
		if (HX_FIELD_EQ(inName,"ensureMetrics") ) { return ::hx::Val( ensureMetrics_dyn() ); }
		if (HX_FIELD_EQ(inName,"getLineLength") ) { return ::hx::Val( getLineLength_dyn() ); }
		if (HX_FIELD_EQ(inName,"updateMetrics") ) { return ::hx::Val( updateMetrics_dyn() ); }
		if (HX_FIELD_EQ(inName,"rebuildLayout") ) { return ::hx::Val( rebuildLayout_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"layoutMaxWidth") ) { return ::hx::Val( layoutMaxWidth ); }
		if (HX_FIELD_EQ(inName,"set_borderSize") ) { return ::hx::Val( set_borderSize_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_fieldWidth") ) { return ::hx::Val( set_fieldWidth_dyn() ); }
		if (HX_FIELD_EQ(inName,"resetTextCache") ) { return ::hx::Val( resetTextCache_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"textFieldCompat") ) { return ::hx::Val( textFieldCompat ); }
		if (HX_FIELD_EQ(inName,"layoutMaxHeight") ) { return ::hx::Val( layoutMaxHeight ); }
		if (HX_FIELD_EQ(inName,"cacheGeneration") ) { return ::hx::Val( cacheGeneration ); }
		if (HX_FIELD_EQ(inName,"localDrawMatrix") ) { return ::hx::Val( localDrawMatrix ); }
		if (HX_FIELD_EQ(inName,"set_borderStyle") ) { return ::hx::Val( set_borderStyle_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_borderColor") ) { return ::hx::Val( set_borderColor_dyn() ); }
		if (HX_FIELD_EQ(inName,"set_fieldHeight") ) { return ::hx::Val( set_fieldHeight_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"cachedFormatFont") ) { return ::hx::Val( cachedFormatFont ); }
		if (HX_FIELD_EQ(inName,"cachedFormatSize") ) { return ::hx::Val( cachedFormatSize ); }
		if (HX_FIELD_EQ(inName,"cachedFormatWrap") ) { return ::hx::Val( cachedFormatWrap ); }
		if (HX_FIELD_EQ(inName,"cachedBrushColor") ) { return ::hx::Val( cachedBrushColor ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"cachedFormatStyle") ) { return ::hx::Val( cachedFormatStyle ); }
		if (HX_FIELD_EQ(inName,"cachedBorderBrush") ) { return ::hx::Val( cachedBorderBrush ); }
		if (HX_FIELD_EQ(inName,"_fontFallbackUsed") ) { return ::hx::Val( _fontFallbackUsed ); }
		if (HX_FIELD_EQ(inName,"borderOffsetsSize") ) { return ::hx::Val( borderOffsetsSize ); }
		if (HX_FIELD_EQ(inName,"ensureBorderBrush") ) { return ::hx::Val( ensureBorderBrush_dyn() ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"cachedFormatWeight") ) { return ::hx::Val( cachedFormatWeight ); }
		if (HX_FIELD_EQ(inName,"formatRebuildCount") ) { return ::hx::Val( formatRebuildCount ); }
		if (HX_FIELD_EQ(inName,"layoutRebuildCount") ) { return ::hx::Val( layoutRebuildCount ); }
		if (HX_FIELD_EQ(inName,"borderOffsetsStyle") ) { return ::hx::Val( borderOffsetsStyle ); }
		if (HX_FIELD_EQ(inName,"getLineStartOffset") ) { return ::hx::Val( getLineStartOffset_dyn() ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"metricsComputeCount") ) { return ::hx::Val( metricsComputeCount ); }
		if (HX_FIELD_EQ(inName,"getLineIndexAtPoint") ) { return ::hx::Val( getLineIndexAtPoint_dyn() ); }
		if (HX_FIELD_EQ(inName,"updateBorderOffsets") ) { return ::hx::Val( updateBorderOffsets_dyn() ); }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"borderOffsetsShadowX") ) { return ::hx::Val( borderOffsetsShadowX ); }
		if (HX_FIELD_EQ(inName,"borderOffsetsShadowY") ) { return ::hx::Val( borderOffsetsShadowY ); }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"cachedFormatAlignment") ) { return ::hx::Val( cachedFormatAlignment ); }
		if (HX_FIELD_EQ(inName,"transformedDrawMatrix") ) { return ::hx::Val( transformedDrawMatrix ); }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"cachedBorderBrushColor") ) { return ::hx::Val( cachedBorderBrushColor ); }
		if (HX_FIELD_EQ(inName,"releaseLayoutReference") ) { return ::hx::Val( releaseLayoutReference_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FlxText_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 13:
		if (HX_FIELD_EQ(inName,"fallbackFonts") ) { outValue = ( fallbackFonts ); return true; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"fontFallbackCount") ) { outValue = ( fontFallbackCount ); return true; }
		if (HX_FIELD_EQ(inName,"sharedLayoutStamp") ) { outValue = ( sharedLayoutStamp ); return true; }
		if (HX_FIELD_EQ(inName,"normalizeFontName") ) { outValue = normalizeFontName_dyn(); return true; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"evictSharedLayouts") ) { outValue = evictSharedLayouts_dyn(); return true; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"sharedLayoutEntries") ) { outValue = ( sharedLayoutEntries ); return true; }
		if (HX_FIELD_EQ(inName,"normalizedFontNames") ) { outValue = ( normalizedFontNames ); return true; }
		if (HX_FIELD_EQ(inName,"fontResolutionCache") ) { outValue = ( fontResolutionCache ); return true; }
		if (HX_FIELD_EQ(inName,"makeSharedLayoutKey") ) { outValue = makeSharedLayoutKey_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"acquireSharedLayout") ) { outValue = acquireSharedLayout_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"cacheFontResolution") ) { outValue = cacheFontResolution_dyn(); return true; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"codePointWidthFactor") ) { outValue = codePointWidthFactor_dyn(); return true; }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"sharedLayoutCacheHits") ) { outValue = ( sharedLayoutCacheHits ); return true; }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"sharedLayoutGeneration") ) { outValue = ( sharedLayoutGeneration ); return true; }
		break;
	case 23:
		if (HX_FIELD_EQ(inName,"sharedLayoutCacheMisses") ) { outValue = ( sharedLayoutCacheMisses ); return true; }
		break;
	case 28:
		if (HX_FIELD_EQ(inName,"SHARED_LAYOUT_CACHE_CAPACITY") ) { outValue = ( SHARED_LAYOUT_CACHE_CAPACITY ); return true; }
		if (HX_FIELD_EQ(inName,"ensureSharedLayoutGeneration") ) { outValue = ensureSharedLayoutGeneration_dyn(); return true; }
	}
	return false;
}

::hx::Val FlxText_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"text") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_text(inValue.Cast< ::String >()) );text=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"font") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_font(inValue.Cast< ::String >()) );font=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"size") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_size(inValue.Cast< Float >()) );size=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"bold") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_bold(inValue.Cast< bool >()) );bold=inValue.Cast< bool >(); return inValue; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"italic") ) { italic=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"layout") ) { layout=inValue.Cast<  ::gge::engine::graphic::TextLayout >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"formats") ) { formats=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"autoSize") ) { autoSize=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"wordWrap") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_wordWrap(inValue.Cast< bool >()) );wordWrap=inValue.Cast< bool >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"alignment") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_alignment(inValue.Cast< int >()) );alignment=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"textField") ) { textField=inValue.Cast<  ::Dynamic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"layoutKey") ) { layoutKey=inValue.Cast< ::String >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"borderSize") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_borderSize(inValue.Cast< Float >()) );borderSize=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"fieldWidth") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_fieldWidth(inValue.Cast< Float >()) );fieldWidth=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"layoutText") ) { layoutText=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"formatEnds") ) { formatEnds=inValue.Cast< ::Array< int > >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"borderStyle") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_borderStyle(inValue.Cast< int >()) );borderStyle=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"borderColor") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_borderColor(inValue.Cast< int >()) );borderColor=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"fieldHeight") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_fieldHeight(inValue.Cast< Float >()) );fieldHeight=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cachedBrush") ) { cachedBrush=inValue.Cast< ::cpp::UInt64 >(); return inValue; }
		if (HX_FIELD_EQ(inName,"layoutDirty") ) { layoutDirty=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"metricsText") ) { metricsText=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"metricsSize") ) { metricsSize=inValue.Cast< Float >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"shadowOffset") ) { shadowOffset=inValue.Cast<  ::gge::framework::flixel::math::FlxPoint >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cachedFormat") ) { cachedFormat=inValue.Cast<  ::gge::engine::graphic::TextFormat >(); return inValue; }
		if (HX_FIELD_EQ(inName,"layoutFormat") ) { layoutFormat=inValue.Cast< ::cpp::UInt64 >(); return inValue; }
		if (HX_FIELD_EQ(inName,"metricsWidth") ) { metricsWidth=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"metricsLines") ) { metricsLines=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"metricsValid") ) { metricsValid=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"formatStarts") ) { formatStarts=inValue.Cast< ::Array< int > >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"_resolvedFont") ) { _resolvedFont=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"metricsHeight") ) { metricsHeight=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"borderOffsets") ) { borderOffsets=inValue.Cast< ::Array< Float > >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"layoutMaxWidth") ) { layoutMaxWidth=inValue.Cast< Float >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"textFieldCompat") ) { textFieldCompat=inValue.Cast<  ::gge::framework::flixel::text::_FlxText::FlxTextFieldCompat >(); return inValue; }
		if (HX_FIELD_EQ(inName,"layoutMaxHeight") ) { layoutMaxHeight=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cacheGeneration") ) { cacheGeneration=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"localDrawMatrix") ) { localDrawMatrix=inValue.Cast<  ::gge::framework::flixel::math::FlxMatrix >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"cachedFormatFont") ) { cachedFormatFont=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cachedFormatSize") ) { cachedFormatSize=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cachedFormatWrap") ) { cachedFormatWrap=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cachedBrushColor") ) { cachedBrushColor=inValue.Cast< int >(); return inValue; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"cachedFormatStyle") ) { cachedFormatStyle=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"cachedBorderBrush") ) { cachedBorderBrush=inValue.Cast< ::cpp::UInt64 >(); return inValue; }
		if (HX_FIELD_EQ(inName,"_fontFallbackUsed") ) { _fontFallbackUsed=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"borderOffsetsSize") ) { borderOffsetsSize=inValue.Cast< Float >(); return inValue; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"cachedFormatWeight") ) { cachedFormatWeight=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"formatRebuildCount") ) { formatRebuildCount=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"layoutRebuildCount") ) { layoutRebuildCount=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"borderOffsetsStyle") ) { borderOffsetsStyle=inValue.Cast< int >(); return inValue; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"metricsComputeCount") ) { metricsComputeCount=inValue.Cast< int >(); return inValue; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"borderOffsetsShadowX") ) { borderOffsetsShadowX=inValue.Cast< Float >(); return inValue; }
		if (HX_FIELD_EQ(inName,"borderOffsetsShadowY") ) { borderOffsetsShadowY=inValue.Cast< Float >(); return inValue; }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"cachedFormatAlignment") ) { cachedFormatAlignment=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"transformedDrawMatrix") ) { transformedDrawMatrix=inValue.Cast<  ::gge::framework::flixel::math::FlxMatrix >(); return inValue; }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"cachedBorderBrushColor") ) { cachedBorderBrushColor=inValue.Cast< int >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool FlxText_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 13:
		if (HX_FIELD_EQ(inName,"fallbackFonts") ) { fallbackFonts=ioValue.Cast< ::Array< ::String > >(); return true; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"fontFallbackCount") ) { fontFallbackCount=ioValue.Cast< int >(); return true; }
		if (HX_FIELD_EQ(inName,"sharedLayoutStamp") ) { sharedLayoutStamp=ioValue.Cast< int >(); return true; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"sharedLayoutEntries") ) { sharedLayoutEntries=ioValue.Cast< ::Array< ::Dynamic> >(); return true; }
		if (HX_FIELD_EQ(inName,"normalizedFontNames") ) { normalizedFontNames=ioValue.Cast<  ::haxe::ds::StringMap >(); return true; }
		if (HX_FIELD_EQ(inName,"fontResolutionCache") ) { fontResolutionCache=ioValue.Cast<  ::haxe::ds::StringMap >(); return true; }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"sharedLayoutCacheHits") ) { sharedLayoutCacheHits=ioValue.Cast< int >(); return true; }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"sharedLayoutGeneration") ) { sharedLayoutGeneration=ioValue.Cast< int >(); return true; }
		break;
	case 23:
		if (HX_FIELD_EQ(inName,"sharedLayoutCacheMisses") ) { sharedLayoutCacheMisses=ioValue.Cast< int >(); return true; }
		break;
	case 28:
		if (HX_FIELD_EQ(inName,"SHARED_LAYOUT_CACHE_CAPACITY") ) { SHARED_LAYOUT_CACHE_CAPACITY=ioValue.Cast< int >(); return true; }
	}
	return false;
}

void FlxText_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("text",ad,cc,f9,4c));
	outFields->push(HX_("font",cf,5d,c0,43));
	outFields->push(HX_("size",c1,a0,53,4c));
	outFields->push(HX_("alignment",e3,e2,3d,ea));
	outFields->push(HX_("bold",85,81,1b,41));
	outFields->push(HX_("italic",f0,2e,64,06));
	outFields->push(HX_("borderStyle",a5,70,96,10));
	outFields->push(HX_("borderColor",d7,3c,d5,d6));
	outFields->push(HX_("borderSize",cd,ff,ed,06));
	outFields->push(HX_("shadowOffset",93,fb,0b,dc));
	outFields->push(HX_("fieldWidth",ec,2e,e5,97));
	outFields->push(HX_("fieldHeight",41,58,f3,06));
	outFields->push(HX_("autoSize",d0,8f,79,2f));
	outFields->push(HX_("wordWrap",b4,14,db,00));
	outFields->push(HX_("textField",cd,24,81,99));
	outFields->push(HX_("textFieldCompat",6f,60,69,7d));
	outFields->push(HX_("cachedFormat",b9,78,99,51));
	outFields->push(HX_("cachedFormatFont",28,53,70,5b));
	outFields->push(HX_("cachedFormatSize",1a,96,03,64));
	outFields->push(HX_("cachedFormatAlignment",ea,ea,58,9d));
	outFields->push(HX_("cachedFormatWrap",23,2f,af,66));
	outFields->push(HX_("cachedFormatWeight",11,2f,41,5d));
	outFields->push(HX_("cachedFormatStyle",b8,5d,64,26));
	outFields->push(HX_("cachedBrush",38,95,e2,31));
	outFields->push(HX_("cachedBrushColor",0b,61,27,29));
	outFields->push(HX_("cachedBorderBrush",2c,83,9e,2e));
	outFields->push(HX_("cachedBorderBrushColor",97,5e,24,4a));
	outFields->push(HX_("layout",aa,ae,b8,58));
	outFields->push(HX_("layoutKey",15,99,ff,5d));
	outFields->push(HX_("layoutText",77,44,99,e7));
	outFields->push(HX_("layoutFormat",81,0d,d3,18));
	outFields->push(HX_("layoutMaxWidth",8c,2d,98,48));
	outFields->push(HX_("layoutMaxHeight",a1,25,df,f2));
	outFields->push(HX_("cacheGeneration",7a,85,05,2d));
	outFields->push(HX_("layoutDirty",08,a9,b9,8a));
	outFields->push(HX_("_resolvedFont",c6,f4,71,4a));
	outFields->push(HX_("_fontFallbackUsed",4d,fa,06,cd));
	outFields->push(HX_("formatRebuildCount",0b,06,ec,62));
	outFields->push(HX_("layoutRebuildCount",fe,05,c1,79));
	outFields->push(HX_("metricsComputeCount",bb,c4,e1,a5));
	outFields->push(HX_("metricsText",90,78,79,dc));
	outFields->push(HX_("metricsSize",a4,4c,d3,db));
	outFields->push(HX_("metricsWidth",c3,70,99,ca));
	outFields->push(HX_("metricsHeight",8a,b2,f8,31));
	outFields->push(HX_("metricsLines",bc,98,38,75));
	outFields->push(HX_("metricsValid",b9,2f,ef,31));
	outFields->push(HX_("localDrawMatrix",b0,92,59,78));
	outFields->push(HX_("transformedDrawMatrix",10,7a,fc,54));
	outFields->push(HX_("borderOffsets",f4,99,3e,0c));
	outFields->push(HX_("borderOffsetsStyle",9d,e6,95,13));
	outFields->push(HX_("borderOffsetsSize",d5,70,f1,06));
	outFields->push(HX_("borderOffsetsShadowX",e4,90,aa,ee));
	outFields->push(HX_("borderOffsetsShadowY",e5,90,aa,ee));
	outFields->push(HX_("formats",5c,c1,2e,df));
	outFields->push(HX_("formatStarts",68,28,0f,43));
	outFields->push(HX_("formatEnds",0f,7f,7b,02));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxText_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(FlxText_obj,text),HX_("text",ad,cc,f9,4c)},
	{::hx::fsString,(int)offsetof(FlxText_obj,font),HX_("font",cf,5d,c0,43)},
	{::hx::fsFloat,(int)offsetof(FlxText_obj,size),HX_("size",c1,a0,53,4c)},
	{::hx::fsInt,(int)offsetof(FlxText_obj,alignment),HX_("alignment",e3,e2,3d,ea)},
	{::hx::fsBool,(int)offsetof(FlxText_obj,bold),HX_("bold",85,81,1b,41)},
	{::hx::fsBool,(int)offsetof(FlxText_obj,italic),HX_("italic",f0,2e,64,06)},
	{::hx::fsInt,(int)offsetof(FlxText_obj,borderStyle),HX_("borderStyle",a5,70,96,10)},
	{::hx::fsInt,(int)offsetof(FlxText_obj,borderColor),HX_("borderColor",d7,3c,d5,d6)},
	{::hx::fsFloat,(int)offsetof(FlxText_obj,borderSize),HX_("borderSize",cd,ff,ed,06)},
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxPoint */ ,(int)offsetof(FlxText_obj,shadowOffset),HX_("shadowOffset",93,fb,0b,dc)},
	{::hx::fsFloat,(int)offsetof(FlxText_obj,fieldWidth),HX_("fieldWidth",ec,2e,e5,97)},
	{::hx::fsFloat,(int)offsetof(FlxText_obj,fieldHeight),HX_("fieldHeight",41,58,f3,06)},
	{::hx::fsBool,(int)offsetof(FlxText_obj,autoSize),HX_("autoSize",d0,8f,79,2f)},
	{::hx::fsBool,(int)offsetof(FlxText_obj,wordWrap),HX_("wordWrap",b4,14,db,00)},
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(FlxText_obj,textField),HX_("textField",cd,24,81,99)},
	{::hx::fsObject /*  ::gge::framework::flixel::text::_FlxText::FlxTextFieldCompat */ ,(int)offsetof(FlxText_obj,textFieldCompat),HX_("textFieldCompat",6f,60,69,7d)},
	{::hx::fsObject /*  ::gge::engine::graphic::TextFormat */ ,(int)offsetof(FlxText_obj,cachedFormat),HX_("cachedFormat",b9,78,99,51)},
	{::hx::fsString,(int)offsetof(FlxText_obj,cachedFormatFont),HX_("cachedFormatFont",28,53,70,5b)},
	{::hx::fsFloat,(int)offsetof(FlxText_obj,cachedFormatSize),HX_("cachedFormatSize",1a,96,03,64)},
	{::hx::fsInt,(int)offsetof(FlxText_obj,cachedFormatAlignment),HX_("cachedFormatAlignment",ea,ea,58,9d)},
	{::hx::fsBool,(int)offsetof(FlxText_obj,cachedFormatWrap),HX_("cachedFormatWrap",23,2f,af,66)},
	{::hx::fsInt,(int)offsetof(FlxText_obj,cachedFormatWeight),HX_("cachedFormatWeight",11,2f,41,5d)},
	{::hx::fsInt,(int)offsetof(FlxText_obj,cachedFormatStyle),HX_("cachedFormatStyle",b8,5d,64,26)},
	{::hx::fsUnknown /* ::cpp::UInt64 */ ,(int)offsetof(FlxText_obj,cachedBrush),HX_("cachedBrush",38,95,e2,31)},
	{::hx::fsInt,(int)offsetof(FlxText_obj,cachedBrushColor),HX_("cachedBrushColor",0b,61,27,29)},
	{::hx::fsUnknown /* ::cpp::UInt64 */ ,(int)offsetof(FlxText_obj,cachedBorderBrush),HX_("cachedBorderBrush",2c,83,9e,2e)},
	{::hx::fsInt,(int)offsetof(FlxText_obj,cachedBorderBrushColor),HX_("cachedBorderBrushColor",97,5e,24,4a)},
	{::hx::fsObject /*  ::gge::engine::graphic::TextLayout */ ,(int)offsetof(FlxText_obj,layout),HX_("layout",aa,ae,b8,58)},
	{::hx::fsString,(int)offsetof(FlxText_obj,layoutKey),HX_("layoutKey",15,99,ff,5d)},
	{::hx::fsString,(int)offsetof(FlxText_obj,layoutText),HX_("layoutText",77,44,99,e7)},
	{::hx::fsUnknown /* ::cpp::UInt64 */ ,(int)offsetof(FlxText_obj,layoutFormat),HX_("layoutFormat",81,0d,d3,18)},
	{::hx::fsFloat,(int)offsetof(FlxText_obj,layoutMaxWidth),HX_("layoutMaxWidth",8c,2d,98,48)},
	{::hx::fsFloat,(int)offsetof(FlxText_obj,layoutMaxHeight),HX_("layoutMaxHeight",a1,25,df,f2)},
	{::hx::fsInt,(int)offsetof(FlxText_obj,cacheGeneration),HX_("cacheGeneration",7a,85,05,2d)},
	{::hx::fsBool,(int)offsetof(FlxText_obj,layoutDirty),HX_("layoutDirty",08,a9,b9,8a)},
	{::hx::fsString,(int)offsetof(FlxText_obj,_resolvedFont),HX_("_resolvedFont",c6,f4,71,4a)},
	{::hx::fsBool,(int)offsetof(FlxText_obj,_fontFallbackUsed),HX_("_fontFallbackUsed",4d,fa,06,cd)},
	{::hx::fsInt,(int)offsetof(FlxText_obj,formatRebuildCount),HX_("formatRebuildCount",0b,06,ec,62)},
	{::hx::fsInt,(int)offsetof(FlxText_obj,layoutRebuildCount),HX_("layoutRebuildCount",fe,05,c1,79)},
	{::hx::fsInt,(int)offsetof(FlxText_obj,metricsComputeCount),HX_("metricsComputeCount",bb,c4,e1,a5)},
	{::hx::fsString,(int)offsetof(FlxText_obj,metricsText),HX_("metricsText",90,78,79,dc)},
	{::hx::fsFloat,(int)offsetof(FlxText_obj,metricsSize),HX_("metricsSize",a4,4c,d3,db)},
	{::hx::fsFloat,(int)offsetof(FlxText_obj,metricsWidth),HX_("metricsWidth",c3,70,99,ca)},
	{::hx::fsFloat,(int)offsetof(FlxText_obj,metricsHeight),HX_("metricsHeight",8a,b2,f8,31)},
	{::hx::fsInt,(int)offsetof(FlxText_obj,metricsLines),HX_("metricsLines",bc,98,38,75)},
	{::hx::fsBool,(int)offsetof(FlxText_obj,metricsValid),HX_("metricsValid",b9,2f,ef,31)},
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxMatrix */ ,(int)offsetof(FlxText_obj,localDrawMatrix),HX_("localDrawMatrix",b0,92,59,78)},
	{::hx::fsObject /*  ::gge::framework::flixel::math::FlxMatrix */ ,(int)offsetof(FlxText_obj,transformedDrawMatrix),HX_("transformedDrawMatrix",10,7a,fc,54)},
	{::hx::fsObject /* ::Array< Float > */ ,(int)offsetof(FlxText_obj,borderOffsets),HX_("borderOffsets",f4,99,3e,0c)},
	{::hx::fsInt,(int)offsetof(FlxText_obj,borderOffsetsStyle),HX_("borderOffsetsStyle",9d,e6,95,13)},
	{::hx::fsFloat,(int)offsetof(FlxText_obj,borderOffsetsSize),HX_("borderOffsetsSize",d5,70,f1,06)},
	{::hx::fsFloat,(int)offsetof(FlxText_obj,borderOffsetsShadowX),HX_("borderOffsetsShadowX",e4,90,aa,ee)},
	{::hx::fsFloat,(int)offsetof(FlxText_obj,borderOffsetsShadowY),HX_("borderOffsetsShadowY",e5,90,aa,ee)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxText_obj,formats),HX_("formats",5c,c1,2e,df)},
	{::hx::fsObject /* ::Array< int > */ ,(int)offsetof(FlxText_obj,formatStarts),HX_("formatStarts",68,28,0f,43)},
	{::hx::fsObject /* ::Array< int > */ ,(int)offsetof(FlxText_obj,formatEnds),HX_("formatEnds",0f,7f,7b,02)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo FlxText_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /* ::Array< ::String > */ ,(void *) &FlxText_obj::fallbackFonts,HX_("fallbackFonts",42,7c,bd,12)},
	{::hx::fsInt,(void *) &FlxText_obj::sharedLayoutCacheHits,HX_("sharedLayoutCacheHits",f3,48,b0,de)},
	{::hx::fsInt,(void *) &FlxText_obj::sharedLayoutCacheMisses,HX_("sharedLayoutCacheMisses",5d,9b,2a,21)},
	{::hx::fsInt,(void *) &FlxText_obj::fontFallbackCount,HX_("fontFallbackCount",fe,45,2f,66)},
	{::hx::fsInt,(void *) &FlxText_obj::SHARED_LAYOUT_CACHE_CAPACITY,HX_("SHARED_LAYOUT_CACHE_CAPACITY",12,67,91,1a)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(void *) &FlxText_obj::sharedLayoutEntries,HX_("sharedLayoutEntries",e1,1d,42,64)},
	{::hx::fsInt,(void *) &FlxText_obj::sharedLayoutGeneration,HX_("sharedLayoutGeneration",a7,c0,ce,df)},
	{::hx::fsInt,(void *) &FlxText_obj::sharedLayoutStamp,HX_("sharedLayoutStamp",54,6a,7e,30)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(void *) &FlxText_obj::normalizedFontNames,HX_("normalizedFontNames",42,f0,b6,a3)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(void *) &FlxText_obj::fontResolutionCache,HX_("fontResolutionCache",67,20,da,03)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String FlxText_obj_sMemberFields[] = {
	HX_("text",ad,cc,f9,4c),
	HX_("font",cf,5d,c0,43),
	HX_("size",c1,a0,53,4c),
	HX_("alignment",e3,e2,3d,ea),
	HX_("bold",85,81,1b,41),
	HX_("italic",f0,2e,64,06),
	HX_("borderStyle",a5,70,96,10),
	HX_("borderColor",d7,3c,d5,d6),
	HX_("borderSize",cd,ff,ed,06),
	HX_("shadowOffset",93,fb,0b,dc),
	HX_("fieldWidth",ec,2e,e5,97),
	HX_("fieldHeight",41,58,f3,06),
	HX_("autoSize",d0,8f,79,2f),
	HX_("wordWrap",b4,14,db,00),
	HX_("textField",cd,24,81,99),
	HX_("textFieldCompat",6f,60,69,7d),
	HX_("cachedFormat",b9,78,99,51),
	HX_("cachedFormatFont",28,53,70,5b),
	HX_("cachedFormatSize",1a,96,03,64),
	HX_("cachedFormatAlignment",ea,ea,58,9d),
	HX_("cachedFormatWrap",23,2f,af,66),
	HX_("cachedFormatWeight",11,2f,41,5d),
	HX_("cachedFormatStyle",b8,5d,64,26),
	HX_("cachedBrush",38,95,e2,31),
	HX_("cachedBrushColor",0b,61,27,29),
	HX_("cachedBorderBrush",2c,83,9e,2e),
	HX_("cachedBorderBrushColor",97,5e,24,4a),
	HX_("layout",aa,ae,b8,58),
	HX_("layoutKey",15,99,ff,5d),
	HX_("layoutText",77,44,99,e7),
	HX_("layoutFormat",81,0d,d3,18),
	HX_("layoutMaxWidth",8c,2d,98,48),
	HX_("layoutMaxHeight",a1,25,df,f2),
	HX_("cacheGeneration",7a,85,05,2d),
	HX_("layoutDirty",08,a9,b9,8a),
	HX_("_resolvedFont",c6,f4,71,4a),
	HX_("_fontFallbackUsed",4d,fa,06,cd),
	HX_("formatRebuildCount",0b,06,ec,62),
	HX_("layoutRebuildCount",fe,05,c1,79),
	HX_("metricsComputeCount",bb,c4,e1,a5),
	HX_("metricsText",90,78,79,dc),
	HX_("metricsSize",a4,4c,d3,db),
	HX_("metricsWidth",c3,70,99,ca),
	HX_("metricsHeight",8a,b2,f8,31),
	HX_("metricsLines",bc,98,38,75),
	HX_("metricsValid",b9,2f,ef,31),
	HX_("localDrawMatrix",b0,92,59,78),
	HX_("transformedDrawMatrix",10,7a,fc,54),
	HX_("borderOffsets",f4,99,3e,0c),
	HX_("borderOffsetsStyle",9d,e6,95,13),
	HX_("borderOffsetsSize",d5,70,f1,06),
	HX_("borderOffsetsShadowX",e4,90,aa,ee),
	HX_("borderOffsetsShadowY",e5,90,aa,ee),
	HX_("formats",5c,c1,2e,df),
	HX_("formatStarts",68,28,0f,43),
	HX_("formatEnds",0f,7f,7b,02),
	HX_("set_text",aa,e1,11,7b),
	HX_("set_font",cc,72,d8,71),
	HX_("set_size",be,b5,6b,7a),
	HX_("set_alignment",c6,98,a7,f0),
	HX_("set_bold",82,96,33,6f),
	HX_("set_borderStyle",48,a5,43,cd),
	HX_("set_borderColor",7a,71,82,93),
	HX_("set_borderSize",8a,70,03,9d),
	HX_("set_fieldWidth",a9,9f,fa,2d),
	HX_("set_fieldHeight",e4,8c,a0,c3),
	HX_("set_wordWrap",31,ec,ed,ca),
	HX_("ensureMetrics",25,28,b3,05),
	HX_("getLineText",77,dd,16,b0),
	HX_("getLineLength",30,ec,21,d0),
	HX_("getLineStartOffset",0b,f2,98,0b),
	HX_("getLineIndexAtPoint",35,dc,50,98),
	HX_("setFormat",79,04,36,5d),
	HX_("draw",04,2c,70,42),
	HX_("drawBorder",10,c8,dd,a5),
	HX_("updateMetrics",3a,07,43,f8),
	HX_("rebuildLayout",a5,b7,67,a9),
	HX_("releaseLayoutReference",ba,2d,d9,11),
	HX_("ensureFormat",95,db,72,2c),
	HX_("ensureBrush",dc,41,00,91),
	HX_("ensureBorderBrush",d0,42,05,51),
	HX_("updateBorderOffsets",2b,92,c5,9f),
	HX_("resetTextCache",86,8e,72,34),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

static void FlxText_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(FlxText_obj::fallbackFonts,"fallbackFonts");
	HX_MARK_MEMBER_NAME(FlxText_obj::sharedLayoutCacheHits,"sharedLayoutCacheHits");
	HX_MARK_MEMBER_NAME(FlxText_obj::sharedLayoutCacheMisses,"sharedLayoutCacheMisses");
	HX_MARK_MEMBER_NAME(FlxText_obj::fontFallbackCount,"fontFallbackCount");
	HX_MARK_MEMBER_NAME(FlxText_obj::SHARED_LAYOUT_CACHE_CAPACITY,"SHARED_LAYOUT_CACHE_CAPACITY");
	HX_MARK_MEMBER_NAME(FlxText_obj::sharedLayoutEntries,"sharedLayoutEntries");
	HX_MARK_MEMBER_NAME(FlxText_obj::sharedLayoutGeneration,"sharedLayoutGeneration");
	HX_MARK_MEMBER_NAME(FlxText_obj::sharedLayoutStamp,"sharedLayoutStamp");
	HX_MARK_MEMBER_NAME(FlxText_obj::normalizedFontNames,"normalizedFontNames");
	HX_MARK_MEMBER_NAME(FlxText_obj::fontResolutionCache,"fontResolutionCache");
};

#ifdef HXCPP_VISIT_ALLOCS
static void FlxText_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(FlxText_obj::fallbackFonts,"fallbackFonts");
	HX_VISIT_MEMBER_NAME(FlxText_obj::sharedLayoutCacheHits,"sharedLayoutCacheHits");
	HX_VISIT_MEMBER_NAME(FlxText_obj::sharedLayoutCacheMisses,"sharedLayoutCacheMisses");
	HX_VISIT_MEMBER_NAME(FlxText_obj::fontFallbackCount,"fontFallbackCount");
	HX_VISIT_MEMBER_NAME(FlxText_obj::SHARED_LAYOUT_CACHE_CAPACITY,"SHARED_LAYOUT_CACHE_CAPACITY");
	HX_VISIT_MEMBER_NAME(FlxText_obj::sharedLayoutEntries,"sharedLayoutEntries");
	HX_VISIT_MEMBER_NAME(FlxText_obj::sharedLayoutGeneration,"sharedLayoutGeneration");
	HX_VISIT_MEMBER_NAME(FlxText_obj::sharedLayoutStamp,"sharedLayoutStamp");
	HX_VISIT_MEMBER_NAME(FlxText_obj::normalizedFontNames,"normalizedFontNames");
	HX_VISIT_MEMBER_NAME(FlxText_obj::fontResolutionCache,"fontResolutionCache");
};

#endif

::hx::Class FlxText_obj::__mClass;

static ::String FlxText_obj_sStaticFields[] = {
	HX_("fallbackFonts",42,7c,bd,12),
	HX_("sharedLayoutCacheHits",f3,48,b0,de),
	HX_("sharedLayoutCacheMisses",5d,9b,2a,21),
	HX_("fontFallbackCount",fe,45,2f,66),
	HX_("SHARED_LAYOUT_CACHE_CAPACITY",12,67,91,1a),
	HX_("sharedLayoutEntries",e1,1d,42,64),
	HX_("sharedLayoutGeneration",a7,c0,ce,df),
	HX_("sharedLayoutStamp",54,6a,7e,30),
	HX_("normalizedFontNames",42,f0,b6,a3),
	HX_("fontResolutionCache",67,20,da,03),
	HX_("codePointWidthFactor",52,28,29,10),
	HX_("ensureSharedLayoutGeneration",05,29,92,8e),
	HX_("makeSharedLayoutKey",62,c7,2e,7e),
	HX_("acquireSharedLayout",25,8c,4c,02),
	HX_("evictSharedLayouts",1b,05,2b,94),
	HX_("normalizeFontName",67,58,56,66),
	HX_("cacheFontResolution",bd,6d,ec,c5),
	::String(null())
};

void FlxText_obj::__register()
{
	FlxText_obj _hx_dummy;
	FlxText_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.text.FlxText",d7,d0,18,d8);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxText_obj::__GetStatic;
	__mClass->mSetStaticField = &FlxText_obj::__SetStatic;
	__mClass->mMarkFunc = FlxText_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxText_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxText_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxText_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = FlxText_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxText_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxText_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void FlxText_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_44_boot)
HXDLIN(  44)		fallbackFonts = ::Array_obj< ::String >::fromData( _hx_array_data_d818d0d7_48,6);
            	}
{
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_47_boot)
HXDLIN(  47)		sharedLayoutCacheHits = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_50_boot)
HXDLIN(  50)		sharedLayoutCacheMisses = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_53_boot)
HXDLIN(  53)		fontFallbackCount = 0;
            	}
{
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_55_boot)
HXDLIN(  55)		SHARED_LAYOUT_CACHE_CAPACITY = 64;
            	}
{
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_56_boot)
HXDLIN(  56)		sharedLayoutEntries = ::Array_obj< ::Dynamic>::__new(0);
            	}
{
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_57_boot)
HXDLIN(  57)		sharedLayoutGeneration = -1;
            	}
{
            	HX_STACKFRAME(&_hx_pos_2e40161bee2a4f8f_58_boot)
HXDLIN(  58)		sharedLayoutStamp = 0;
            	}
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace text
