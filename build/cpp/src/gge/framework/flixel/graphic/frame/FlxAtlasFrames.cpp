// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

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
#ifndef INCLUDED_Xml
#include <Xml.h>
#endif
#ifndef INCLUDED__Xml_XmlType_Impl_
#include <_Xml/XmlType_Impl_.h>
#endif
#ifndef INCLUDED_gge_framework_backend_Path
#include <gge/framework/backend/Path.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_animation_FlxFrame
#include <gge/framework/flixel/animation/FlxFrame.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_FlxGraphic
#include <gge/framework/flixel/graphic/FlxGraphic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_frame_FlxAtlasFrames
#include <gge/framework/flixel/graphic/frame/FlxAtlasFrames.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_frame_FlxFramesCollection
#include <gge/framework/flixel/graphic/frame/FlxFramesCollection.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_sys_FileSystem
#include <sys/FileSystem.h>
#endif
#ifndef INCLUDED_sys_io_File
#include <sys/io/File.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_182f1ca7e15b9025_21_new,"gge.framework.flixel.graphic.frame.FlxAtlasFrames","new",0xd13ac0b1,"gge.framework.flixel.graphic.frame.FlxAtlasFrames.new","gge/framework/flixel/graphic/frame/FlxAtlasFrames.hx",21,0x0f6a96be)
HX_LOCAL_STACK_FRAME(_hx_pos_182f1ca7e15b9025_50_parseSparrowElement,"gge.framework.flixel.graphic.frame.FlxAtlasFrames","parseSparrowElement",0xb1eacdf4,"gge.framework.flixel.graphic.frame.FlxAtlasFrames.parseSparrowElement","gge/framework/flixel/graphic/frame/FlxAtlasFrames.hx",50,0x0f6a96be)
HX_LOCAL_STACK_FRAME(_hx_pos_182f1ca7e15b9025_27_fromSparrow,"gge.framework.flixel.graphic.frame.FlxAtlasFrames","fromSparrow",0x6ba5c913,"gge.framework.flixel.graphic.frame.FlxAtlasFrames.fromSparrow","gge/framework/flixel/graphic/frame/FlxAtlasFrames.hx",27,0x0f6a96be)
HX_LOCAL_STACK_FRAME(_hx_pos_182f1ca7e15b9025_197_attributeFloat,"gge.framework.flixel.graphic.frame.FlxAtlasFrames","attributeFloat",0x106c9f2f,"gge.framework.flixel.graphic.frame.FlxAtlasFrames.attributeFloat","gge/framework/flixel/graphic/frame/FlxAtlasFrames.hx",197,0x0f6a96be)
HX_LOCAL_STACK_FRAME(_hx_pos_182f1ca7e15b9025_204_attributeFloatOr,"gge.framework.flixel.graphic.frame.FlxAtlasFrames","attributeFloatOr",0x7c364e32,"gge.framework.flixel.graphic.frame.FlxAtlasFrames.attributeFloatOr","gge/framework/flixel/graphic/frame/FlxAtlasFrames.hx",204,0x0f6a96be)
HX_LOCAL_STACK_FRAME(_hx_pos_182f1ca7e15b9025_215_resolveDescription,"gge.framework.flixel.graphic.frame.FlxAtlasFrames","resolveDescription",0xb8c1f03f,"gge.framework.flixel.graphic.frame.FlxAtlasFrames.resolveDescription","gge/framework/flixel/graphic/frame/FlxAtlasFrames.hx",215,0x0f6a96be)
HX_LOCAL_STACK_FRAME(_hx_pos_182f1ca7e15b9025_229_stripBom,"gge.framework.flixel.graphic.frame.FlxAtlasFrames","stripBom",0x143ac417,"gge.framework.flixel.graphic.frame.FlxAtlasFrames.stripBom","gge/framework/flixel/graphic/frame/FlxAtlasFrames.hx",229,0x0f6a96be)
HX_LOCAL_STACK_FRAME(_hx_pos_182f1ca7e15b9025_236_sortByName,"gge.framework.flixel.graphic.frame.FlxAtlasFrames","sortByName",0x8700cd8f,"gge.framework.flixel.graphic.frame.FlxAtlasFrames.sortByName","gge/framework/flixel/graphic/frame/FlxAtlasFrames.hx",236,0x0f6a96be)
HX_LOCAL_STACK_FRAME(_hx_pos_182f1ca7e15b9025_239_compareNames,"gge.framework.flixel.graphic.frame.FlxAtlasFrames","compareNames",0xbd7f6e72,"gge.framework.flixel.graphic.frame.FlxAtlasFrames.compareNames","gge/framework/flixel/graphic/frame/FlxAtlasFrames.hx",239,0x0f6a96be)
namespace gge{
namespace framework{
namespace flixel{
namespace graphic{
namespace frame{

void FlxAtlasFrames_obj::__construct( ::gge::framework::flixel::graphic::FlxGraphic parent){
            	HX_STACKFRAME(&_hx_pos_182f1ca7e15b9025_21_new)
HXDLIN(  21)		super::__construct(parent,null());
            	}

Dynamic FlxAtlasFrames_obj::__CreateEmpty() { return new FlxAtlasFrames_obj; }

void *FlxAtlasFrames_obj::_hx_vtable = 0;

Dynamic FlxAtlasFrames_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxAtlasFrames_obj > _hx_result = new FlxAtlasFrames_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool FlxAtlasFrames_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x4206a01c) {
		return inClassId==(int)0x00000001 || inClassId==(int)0x4206a01c;
	} else {
		return inClassId==(int)0x5e26583d;
	}
}

void FlxAtlasFrames_obj::parseSparrowElement( ::Xml element){
            	HX_STACKFRAME(&_hx_pos_182f1ca7e15b9025_50_parseSparrowElement)
HXLINE(  51)		::String name = element->get(HX_("name",4b,72,ff,48));
HXLINE(  52)		bool _hx_tmp;
HXDLIN(  52)		if (::hx::IsNotNull( name )) {
HXLINE(  52)			_hx_tmp = (name.length == 0);
            		}
            		else {
HXLINE(  52)			_hx_tmp = true;
            		}
HXDLIN(  52)		if (_hx_tmp) {
HXLINE(  52)			return;
            		}
HXLINE(  54)		Float x = ::gge::framework::flixel::graphic::frame::FlxAtlasFrames_obj::attributeFloat(element,HX_("x",78,00,00,00));
HXLINE(  55)		Float y = ::gge::framework::flixel::graphic::frame::FlxAtlasFrames_obj::attributeFloat(element,HX_("y",79,00,00,00));
HXLINE(  56)		Float width = ::gge::framework::flixel::graphic::frame::FlxAtlasFrames_obj::attributeFloat(element,HX_("width",06,b6,62,ca));
HXLINE(  57)		Float height = ::gge::framework::flixel::graphic::frame::FlxAtlasFrames_obj::attributeFloat(element,HX_("height",e7,07,4c,02));
HXLINE(  58)		bool _hx_tmp1;
HXDLIN(  58)		if (!((width <= 0))) {
HXLINE(  58)			_hx_tmp1 = (height <= 0);
            		}
            		else {
HXLINE(  58)			_hx_tmp1 = true;
            		}
HXDLIN(  58)		if (_hx_tmp1) {
HXLINE(  58)			return;
            		}
HXLINE(  60)		 ::gge::framework::flixel::animation::FlxFrame frame = ::gge::framework::flixel::animation::FlxFrame_obj::acquire(x,y,width,height);
HXLINE(  61)		frame->name = name;
HXLINE(  64)		bool trimmed;
HXDLIN(  64)		if (!(element->exists(HX_("frameX",8b,af,85,ac)))) {
HXLINE(  64)			trimmed = element->exists(HX_("frameWidth",99,ea,88,ad));
            		}
            		else {
HXLINE(  64)			trimmed = true;
            		}
HXLINE(  65)		if (trimmed) {
HXLINE(  66)			Float sourceWidth = ::gge::framework::flixel::graphic::frame::FlxAtlasFrames_obj::attributeFloatOr(element,HX_("frameWidth",99,ea,88,ad),width);
HXLINE(  67)			Float sourceHeight = ::gge::framework::flixel::graphic::frame::FlxAtlasFrames_obj::attributeFloatOr(element,HX_("frameHeight",f4,d3,93,e0),height);
HXLINE(  68)			bool _hx_tmp2;
HXDLIN(  68)			if ((sourceWidth > 0)) {
HXLINE(  68)				_hx_tmp2 = (sourceHeight > 0);
            			}
            			else {
HXLINE(  68)				_hx_tmp2 = false;
            			}
HXDLIN(  68)			if (_hx_tmp2) {
HXLINE(  68)				frame->setSourceSize(sourceWidth,sourceHeight);
            			}
HXLINE(  69)			Float _hx_tmp3 = -(::gge::framework::flixel::graphic::frame::FlxAtlasFrames_obj::attributeFloat(element,HX_("frameX",8b,af,85,ac)));
HXDLIN(  69)			frame->setOffset(_hx_tmp3,-(::gge::framework::flixel::graphic::frame::FlxAtlasFrames_obj::attributeFloat(element,HX_("frameY",8c,af,85,ac))));
            		}
HXLINE(  72)		bool _hx_tmp4;
HXDLIN(  72)		if ((element->get(HX_("rotated",a9,49,1d,f1)) != HX_("true",4e,a7,03,4d))) {
HXLINE(  72)			_hx_tmp4 = (element->get(HX_("rotated",a9,49,1d,f1)) == HX_("1",31,00,00,00));
            		}
            		else {
HXLINE(  72)			_hx_tmp4 = true;
            		}
HXDLIN(  72)		if (_hx_tmp4) {
HXLINE(  73)			frame->angle = ( (Float)(-90) );
HXLINE(  74)			if (!(trimmed)) {
HXLINE(  74)				frame->setSourceSize(height,width);
            			}
            		}
HXLINE(  77)		this->pushFrame(frame);
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxAtlasFrames_obj,parseSparrowElement,(void))

 ::gge::framework::flixel::graphic::frame::FlxAtlasFrames FlxAtlasFrames_obj::fromSparrow( ::gge::framework::flixel::graphic::FlxGraphic source,::String description){
            	HX_GC_STACKFRAME(&_hx_pos_182f1ca7e15b9025_27_fromSparrow)
HXLINE(  28)		bool _hx_tmp;
HXDLIN(  28)		if (::hx::IsNotNull( source )) {
HXLINE(  28)			_hx_tmp = ::hx::IsNull( description );
            		}
            		else {
HXLINE(  28)			_hx_tmp = true;
            		}
HXDLIN(  28)		if (_hx_tmp) {
HXLINE(  28)			return null();
            		}
HXLINE(  30)		::String text = ::gge::framework::flixel::graphic::frame::FlxAtlasFrames_obj::resolveDescription(description);
HXLINE(  31)		if (::hx::IsNull( text )) {
HXLINE(  31)			return null();
            		}
HXLINE(  33)		 ::gge::framework::flixel::graphic::frame::FlxAtlasFrames frames =  ::gge::framework::flixel::graphic::frame::FlxAtlasFrames_obj::__alloc( HX_CTX ,source);
HXLINE(  34)		frames->description = text;
HXLINE(  36)		 ::Xml root;
HXDLIN(  36)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE(  36)			root = ::Xml_obj::parse(text);
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE(  38)				{
HXLINE(  38)					null();
            				}
HXLINE(  36)				root = null();
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE(  41)		bool _hx_tmp1;
HXDLIN(  41)		if (::hx::IsNotNull( root )) {
HXLINE(  41)			_hx_tmp1 = ::hx::IsNull( root->firstElement() );
            		}
            		else {
HXLINE(  41)			_hx_tmp1 = true;
            		}
HXDLIN(  41)		if (_hx_tmp1) {
HXLINE(  41)			return frames;
            		}
HXLINE(  43)		{
HXLINE(  43)			 ::Dynamic element = root->firstElement()->elements();
HXDLIN(  43)			while(( (bool)(element->__Field(HX_("hasNext",6d,a5,46,18),::hx::paccDynamic)()) )){
HXLINE(  43)				 ::Xml element1 = ( ( ::Xml)(element->__Field(HX_("next",f3,84,02,49),::hx::paccDynamic)()) );
HXLINE(  44)				if ((element1->nodeType != ::Xml_obj::Element)) {
HXLINE(  44)					HX_STACK_DO_THROW((HX_("Bad node type, expected Element but found ",d8,90,8b,bb) + ::_Xml::XmlType_Impl__obj::toString(element1->nodeType)));
            				}
HXDLIN(  44)				if ((element1->nodeName != HX_("SubTexture",5b,7b,fb,11))) {
HXLINE(  44)					continue;
            				}
HXLINE(  45)				frames->parseSparrowElement(element1);
            			}
            		}
HXLINE(  47)		return frames;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxAtlasFrames_obj,fromSparrow,return )

Float FlxAtlasFrames_obj::attributeFloat( ::Xml element,::String name){
            	HX_STACKFRAME(&_hx_pos_182f1ca7e15b9025_197_attributeFloat)
HXLINE( 198)		::String value = element->get(name);
HXLINE( 199)		if (::hx::IsNull( value )) {
HXLINE( 199)			return ( (Float)(0) );
            		}
HXLINE( 200)		Float parsed = ::Std_obj::parseFloat(value);
HXLINE( 201)		if (::Math_obj::isFinite(parsed)) {
HXLINE( 201)			return parsed;
            		}
            		else {
HXLINE( 201)			return ( (Float)(0) );
            		}
HXDLIN( 201)		return ((Float)0.);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxAtlasFrames_obj,attributeFloat,return )

Float FlxAtlasFrames_obj::attributeFloatOr( ::Xml element,::String name,Float fallback){
            	HX_STACKFRAME(&_hx_pos_182f1ca7e15b9025_204_attributeFloatOr)
HXLINE( 205)		::String value = element->get(name);
HXLINE( 206)		if (::hx::IsNull( value )) {
HXLINE( 206)			return fallback;
            		}
HXLINE( 207)		Float parsed = ::Std_obj::parseFloat(value);
HXLINE( 208)		if (::Math_obj::isFinite(parsed)) {
HXLINE( 208)			return parsed;
            		}
            		else {
HXLINE( 208)			return fallback;
            		}
HXDLIN( 208)		return ((Float)0.);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(FlxAtlasFrames_obj,attributeFloatOr,return )

::String FlxAtlasFrames_obj::resolveDescription(::String description){
            	HX_STACKFRAME(&_hx_pos_182f1ca7e15b9025_215_resolveDescription)
HXLINE( 216)		if ((description.length == 0)) {
HXLINE( 216)			return null();
            		}
HXLINE( 218)		::String text = ::gge::framework::flixel::graphic::frame::FlxAtlasFrames_obj::stripBom(description);
HXLINE( 219)		::String trimmed = ::StringTools_obj::trim(text);
HXLINE( 220)		bool _hx_tmp;
HXDLIN( 220)		if ((trimmed.length > 0)) {
HXLINE( 220)			if ((trimmed.charAt(0) != HX_("<",3c,00,00,00))) {
HXLINE( 220)				_hx_tmp = (trimmed.charAt(0) == HX_("{",7b,00,00,00));
            			}
            			else {
HXLINE( 220)				_hx_tmp = true;
            			}
            		}
            		else {
HXLINE( 220)			_hx_tmp = false;
            		}
HXDLIN( 220)		if (_hx_tmp) {
HXLINE( 220)			return text;
            		}
HXLINE( 223)		::String path = ::gge::framework::backend::Path_obj::resolve(text);
HXLINE( 224)		if (!(::sys::FileSystem_obj::exists(path))) {
HXLINE( 224)			return text;
            		}
HXLINE( 225)		return ::gge::framework::flixel::graphic::frame::FlxAtlasFrames_obj::stripBom(::sys::io::File_obj::getContent(path));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxAtlasFrames_obj,resolveDescription,return )

::String FlxAtlasFrames_obj::stripBom(::String text){
            	HX_STACKFRAME(&_hx_pos_182f1ca7e15b9025_229_stripBom)
HXLINE( 230)		bool _hx_tmp;
HXDLIN( 230)		bool _hx_tmp1;
HXDLIN( 230)		if (::hx::IsNotNull( text )) {
HXLINE( 230)			_hx_tmp1 = (text.length > 0);
            		}
            		else {
HXLINE( 230)			_hx_tmp1 = false;
            		}
HXDLIN( 230)		if (_hx_tmp1) {
HXLINE( 230)			_hx_tmp = ::hx::IsEq( text.charCodeAt(0),65279 );
            		}
            		else {
HXLINE( 230)			_hx_tmp = false;
            		}
HXDLIN( 230)		if (_hx_tmp) {
HXLINE( 230)			return text.substr(1,null());
            		}
HXLINE( 231)		return text;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxAtlasFrames_obj,stripBom,return )

int FlxAtlasFrames_obj::sortByName( ::gge::framework::flixel::animation::FlxFrame a, ::gge::framework::flixel::animation::FlxFrame b){
            	HX_STACKFRAME(&_hx_pos_182f1ca7e15b9025_236_sortByName)
HXDLIN( 236)		::String _hx_tmp;
HXDLIN( 236)		if (::hx::IsNull( a )) {
HXDLIN( 236)			_hx_tmp = HX_("",00,00,00,00);
            		}
            		else {
HXDLIN( 236)			_hx_tmp = a->name;
            		}
HXDLIN( 236)		::String _hx_tmp1;
HXDLIN( 236)		if (::hx::IsNull( b )) {
HXDLIN( 236)			_hx_tmp1 = HX_("",00,00,00,00);
            		}
            		else {
HXDLIN( 236)			_hx_tmp1 = b->name;
            		}
HXDLIN( 236)		return ::gge::framework::flixel::graphic::frame::FlxAtlasFrames_obj::compareNames(_hx_tmp,_hx_tmp1);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxAtlasFrames_obj,sortByName,return )

int FlxAtlasFrames_obj::compareNames(::String a,::String b){
            	HX_STACKFRAME(&_hx_pos_182f1ca7e15b9025_239_compareNames)
HXLINE( 240)		int ai = 0;
HXLINE( 241)		int bi = 0;
HXLINE( 242)		while(true){
HXLINE( 242)			bool _hx_tmp;
HXDLIN( 242)			if ((ai < a.length)) {
HXLINE( 242)				_hx_tmp = (bi < b.length);
            			}
            			else {
HXLINE( 242)				_hx_tmp = false;
            			}
HXDLIN( 242)			if (!(_hx_tmp)) {
HXLINE( 242)				goto _hx_goto_9;
            			}
HXLINE( 243)			 ::Dynamic ca = a.charCodeAt(ai);
HXLINE( 244)			 ::Dynamic cb = b.charCodeAt(bi);
HXLINE( 245)			bool digitA;
HXDLIN( 245)			if (::hx::IsGreaterEq( ca,48 )) {
HXLINE( 245)				digitA = ::hx::IsLessEq( ca,57 );
            			}
            			else {
HXLINE( 245)				digitA = false;
            			}
HXLINE( 246)			bool digitB;
HXDLIN( 246)			if (::hx::IsGreaterEq( cb,48 )) {
HXLINE( 246)				digitB = ::hx::IsLessEq( cb,57 );
            			}
            			else {
HXLINE( 246)				digitB = false;
            			}
HXLINE( 248)			bool _hx_tmp1;
HXDLIN( 248)			if (digitA) {
HXLINE( 248)				_hx_tmp1 = digitB;
            			}
            			else {
HXLINE( 248)				_hx_tmp1 = false;
            			}
HXDLIN( 248)			if (_hx_tmp1) {
HXLINE( 249)				int endA = ai;
HXLINE( 250)				while(true){
HXLINE( 250)					bool _hx_tmp2;
HXDLIN( 250)					bool _hx_tmp3;
HXDLIN( 250)					if ((endA < a.length)) {
HXLINE( 250)						_hx_tmp3 = ::hx::IsGreaterEq( a.charCodeAt(endA),48 );
            					}
            					else {
HXLINE( 250)						_hx_tmp3 = false;
            					}
HXDLIN( 250)					if (_hx_tmp3) {
HXLINE( 250)						_hx_tmp2 = ::hx::IsLessEq( a.charCodeAt(endA),57 );
            					}
            					else {
HXLINE( 250)						_hx_tmp2 = false;
            					}
HXDLIN( 250)					if (!(_hx_tmp2)) {
HXLINE( 250)						goto _hx_goto_10;
            					}
HXDLIN( 250)					endA = (endA + 1);
            				}
            				_hx_goto_10:;
HXLINE( 251)				int endB = bi;
HXLINE( 252)				while(true){
HXLINE( 252)					bool _hx_tmp4;
HXDLIN( 252)					bool _hx_tmp5;
HXDLIN( 252)					if ((endB < b.length)) {
HXLINE( 252)						_hx_tmp5 = ::hx::IsGreaterEq( b.charCodeAt(endB),48 );
            					}
            					else {
HXLINE( 252)						_hx_tmp5 = false;
            					}
HXDLIN( 252)					if (_hx_tmp5) {
HXLINE( 252)						_hx_tmp4 = ::hx::IsLessEq( b.charCodeAt(endB),57 );
            					}
            					else {
HXLINE( 252)						_hx_tmp4 = false;
            					}
HXDLIN( 252)					if (!(_hx_tmp4)) {
HXLINE( 252)						goto _hx_goto_11;
            					}
HXDLIN( 252)					endB = (endB + 1);
            				}
            				_hx_goto_11:;
HXLINE( 254)				 ::Dynamic numberA = ::Std_obj::parseInt(a.substring(ai,endA));
HXLINE( 255)				 ::Dynamic numberB = ::Std_obj::parseInt(b.substring(bi,endB));
HXLINE( 256)				if (::hx::IsNotEq( numberA,numberB )) {
HXLINE( 256)					if (::hx::IsLess( numberA,numberB )) {
HXLINE( 256)						return -1;
            					}
            					else {
HXLINE( 256)						return 1;
            					}
            				}
HXLINE( 258)				ai = endA;
HXLINE( 259)				bi = endB;
HXLINE( 260)				continue;
            			}
HXLINE( 263)			if (::hx::IsNotEq( ca,cb )) {
HXLINE( 263)				if (::hx::IsLess( ca,cb )) {
HXLINE( 263)					return -1;
            				}
            				else {
HXLINE( 263)					return 1;
            				}
            			}
HXLINE( 264)			ai = (ai + 1);
HXLINE( 265)			bi = (bi + 1);
            		}
            		_hx_goto_9:;
HXLINE( 268)		int restA = (a.length - ai);
HXLINE( 269)		int restB = (b.length - bi);
HXLINE( 270)		if ((restA == restB)) {
HXLINE( 270)			return 0;
            		}
HXLINE( 271)		if ((restA < restB)) {
HXLINE( 271)			return -1;
            		}
            		else {
HXLINE( 271)			return 1;
            		}
HXDLIN( 271)		return 0;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(FlxAtlasFrames_obj,compareNames,return )


::hx::ObjectPtr< FlxAtlasFrames_obj > FlxAtlasFrames_obj::__new( ::gge::framework::flixel::graphic::FlxGraphic parent) {
	::hx::ObjectPtr< FlxAtlasFrames_obj > __this = new FlxAtlasFrames_obj();
	__this->__construct(parent);
	return __this;
}

::hx::ObjectPtr< FlxAtlasFrames_obj > FlxAtlasFrames_obj::__alloc(::hx::Ctx *_hx_ctx, ::gge::framework::flixel::graphic::FlxGraphic parent) {
	FlxAtlasFrames_obj *__this = (FlxAtlasFrames_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxAtlasFrames_obj), true, "gge.framework.flixel.graphic.frame.FlxAtlasFrames"));
	*(void **)__this = FlxAtlasFrames_obj::_hx_vtable;
	__this->__construct(parent);
	return __this;
}

FlxAtlasFrames_obj::FlxAtlasFrames_obj()
{
}

void FlxAtlasFrames_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxAtlasFrames);
	HX_MARK_MEMBER_NAME(description,"description");
	 ::gge::framework::flixel::graphic::frame::FlxFramesCollection_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void FlxAtlasFrames_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(description,"description");
	 ::gge::framework::flixel::graphic::frame::FlxFramesCollection_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val FlxAtlasFrames_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 11:
		if (HX_FIELD_EQ(inName,"description") ) { return ::hx::Val( description ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"parseSparrowElement") ) { return ::hx::Val( parseSparrowElement_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FlxAtlasFrames_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"stripBom") ) { outValue = stripBom_dyn(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"sortByName") ) { outValue = sortByName_dyn(); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"fromSparrow") ) { outValue = fromSparrow_dyn(); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"compareNames") ) { outValue = compareNames_dyn(); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"attributeFloat") ) { outValue = attributeFloat_dyn(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"attributeFloatOr") ) { outValue = attributeFloatOr_dyn(); return true; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"resolveDescription") ) { outValue = resolveDescription_dyn(); return true; }
	}
	return false;
}

::hx::Val FlxAtlasFrames_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 11:
		if (HX_FIELD_EQ(inName,"description") ) { description=inValue.Cast< ::String >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxAtlasFrames_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("description",fc,08,1d,5f));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxAtlasFrames_obj_sMemberStorageInfo[] = {
	{::hx::fsString,(int)offsetof(FlxAtlasFrames_obj,description),HX_("description",fc,08,1d,5f)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxAtlasFrames_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxAtlasFrames_obj_sMemberFields[] = {
	HX_("description",fc,08,1d,5f),
	HX_("parseSparrowElement",a3,6b,fe,30),
	::String(null()) };

::hx::Class FlxAtlasFrames_obj::__mClass;

static ::String FlxAtlasFrames_obj_sStaticFields[] = {
	HX_("fromSparrow",c2,9f,ec,33),
	HX_("attributeFloat",e0,df,3b,1f),
	HX_("attributeFloatOr",23,dd,db,4d),
	HX_("resolveDescription",70,dd,1d,6a),
	HX_("stripBom",08,7a,5f,dd),
	HX_("sortByName",c0,a1,33,6b),
	HX_("compareNames",e3,70,34,33),
	::String(null())
};

void FlxAtlasFrames_obj::__register()
{
	FlxAtlasFrames_obj _hx_dummy;
	FlxAtlasFrames_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.graphic.frame.FlxAtlasFrames",3f,94,66,73);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxAtlasFrames_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxAtlasFrames_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxAtlasFrames_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxAtlasFrames_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxAtlasFrames_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxAtlasFrames_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace graphic
} // end namespace frame
