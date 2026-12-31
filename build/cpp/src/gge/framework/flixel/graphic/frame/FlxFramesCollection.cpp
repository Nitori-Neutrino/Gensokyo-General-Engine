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
#ifndef INCLUDED_gge_engine_graphic_BitmapData
#include <gge/engine/graphic/BitmapData.h>
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_animation_FlxFrame
#include <gge/framework/flixel/animation/FlxFrame.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_FlxGraphic
#include <gge/framework/flixel/graphic/FlxGraphic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_frame_FlxFramesCollection
#include <gge/framework/flixel/graphic/frame/FlxFramesCollection.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxPoint
#include <gge/framework/flixel/math/FlxPoint.h>
#endif
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_74ea0ed78798f45d_13_new,"gge.framework.flixel.graphic.frame.FlxFramesCollection","new",0x1ffbe9e8,"gge.framework.flixel.graphic.frame.FlxFramesCollection.new","gge/framework/flixel/graphic/frame/FlxFramesCollection.hx",13,0x0cbe8b49)
HX_LOCAL_STACK_FRAME(_hx_pos_74ea0ed78798f45d_40_set_frames,"gge.framework.flixel.graphic.frame.FlxFramesCollection","set_frames",0x95d4655b,"gge.framework.flixel.graphic.frame.FlxFramesCollection.set_frames","gge/framework/flixel/graphic/frame/FlxFramesCollection.hx",40,0x0cbe8b49)
HX_LOCAL_STACK_FRAME(_hx_pos_74ea0ed78798f45d_50_rebuildNameIndex,"gge.framework.flixel.graphic.frame.FlxFramesCollection","rebuildNameIndex",0x3ea88024,"gge.framework.flixel.graphic.frame.FlxFramesCollection.rebuildNameIndex","gge/framework/flixel/graphic/frame/FlxFramesCollection.hx",50,0x0cbe8b49)
HX_LOCAL_STACK_FRAME(_hx_pos_74ea0ed78798f45d_72_setFrameSize,"gge.framework.flixel.graphic.frame.FlxFramesCollection","setFrameSize",0x76c09504,"gge.framework.flixel.graphic.frame.FlxFramesCollection.setFrameSize","gge/framework/flixel/graphic/frame/FlxFramesCollection.hx",72,0x0cbe8b49)
HX_LOCAL_STACK_FRAME(_hx_pos_74ea0ed78798f45d_78_pushFrame,"gge.framework.flixel.graphic.frame.FlxFramesCollection","pushFrame",0x4846cf7b,"gge.framework.flixel.graphic.frame.FlxFramesCollection.pushFrame","gge/framework/flixel/graphic/frame/FlxFramesCollection.hx",78,0x0cbe8b49)
HX_LOCAL_STACK_FRAME(_hx_pos_74ea0ed78798f45d_173_getFrameByIndex,"gge.framework.flixel.graphic.frame.FlxFramesCollection","getFrameByIndex",0x3749844c,"gge.framework.flixel.graphic.frame.FlxFramesCollection.getFrameByIndex","gge/framework/flixel/graphic/frame/FlxFramesCollection.hx",173,0x0cbe8b49)
HX_LOCAL_STACK_FRAME(_hx_pos_74ea0ed78798f45d_195_destroy,"gge.framework.flixel.graphic.frame.FlxFramesCollection","destroy",0x8b2daa82,"gge.framework.flixel.graphic.frame.FlxFramesCollection.destroy","gge/framework/flixel/graphic/frame/FlxFramesCollection.hx",195,0x0cbe8b49)
HX_LOCAL_STACK_FRAME(_hx_pos_74ea0ed78798f45d_218_fromRectangle,"gge.framework.flixel.graphic.frame.FlxFramesCollection","fromRectangle",0xfdb064ed,"gge.framework.flixel.graphic.frame.FlxFramesCollection.fromRectangle","gge/framework/flixel/graphic/frame/FlxFramesCollection.hx",218,0x0cbe8b49)
HX_LOCAL_STACK_FRAME(_hx_pos_74ea0ed78798f45d_237_fromSpriteSheet,"gge.framework.flixel.graphic.frame.FlxFramesCollection","fromSpriteSheet",0xb78a8098,"gge.framework.flixel.graphic.frame.FlxFramesCollection.fromSpriteSheet","gge/framework/flixel/graphic/frame/FlxFramesCollection.hx",237,0x0cbe8b49)
namespace gge{
namespace framework{
namespace flixel{
namespace graphic{
namespace frame{

void FlxFramesCollection_obj::__construct( ::gge::framework::flixel::graphic::FlxGraphic parent,::Array< ::Dynamic> frames){
            	HX_STACKFRAME(&_hx_pos_74ea0ed78798f45d_13_new)
HXLINE(  32)		this->nameIndexValid = false;
HXLINE(  25)		this->frameHeight = 0;
HXLINE(  24)		this->frameWidth = 0;
HXLINE(  21)		this->frames = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  15)		this->destroyed = false;
HXLINE(  35)		this->parent = parent;
HXLINE(  36)		if (::hx::IsNotNull( frames )) {
HXLINE(  36)			this->set_frames(frames);
            		}
HXLINE(  37)		if (::hx::IsNotNull( parent )) {
HXLINE(  37)			parent->setFrames(::hx::ObjectPtr<OBJ_>(this));
            		}
            	}

Dynamic FlxFramesCollection_obj::__CreateEmpty() { return new FlxFramesCollection_obj; }

void *FlxFramesCollection_obj::_hx_vtable = 0;

Dynamic FlxFramesCollection_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxFramesCollection_obj > _hx_result = new FlxFramesCollection_obj();
	_hx_result->__construct(inArgs[0],inArgs[1]);
	return _hx_result;
}

bool FlxFramesCollection_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x4206a01c;
}

static ::gge::framework::flixel::interfaces::IFlxDestroyable_obj _hx_gge_framework_flixel_graphic_frame_FlxFramesCollection__hx_gge_framework_flixel_interfaces_IFlxDestroyable= {
};

void *FlxFramesCollection_obj::_hx_getInterface(int inHash) {
	switch(inHash) {
		case (int)0x2b08723c: return &_hx_gge_framework_flixel_graphic_frame_FlxFramesCollection__hx_gge_framework_flixel_interfaces_IFlxDestroyable;
	}
	#ifdef HXCPP_SCRIPTABLE
	return super::_hx_getInterface(inHash);
	#else
	return 0;
	#endif
}

::Array< ::Dynamic> FlxFramesCollection_obj::set_frames(::Array< ::Dynamic> value){
            	HX_STACKFRAME(&_hx_pos_74ea0ed78798f45d_40_set_frames)
HXLINE(  41)		::Array< ::Dynamic> _hx_tmp;
HXDLIN(  41)		if (::hx::IsNull( value )) {
HXLINE(  41)			_hx_tmp = ::Array_obj< ::Dynamic>::__new(0);
            		}
            		else {
HXLINE(  41)			_hx_tmp = value;
            		}
HXDLIN(  41)		this->frames = _hx_tmp;
HXLINE(  42)		{
HXLINE(  42)			int _g = 0;
HXDLIN(  42)			int _g1 = this->frames->length;
HXDLIN(  42)			while((_g < _g1)){
HXLINE(  42)				_g = (_g + 1);
HXDLIN(  42)				int index = (_g - 1);
HXLINE(  43)				 ::gge::framework::flixel::animation::FlxFrame frame = this->frames->__get(index).StaticCast<  ::gge::framework::flixel::animation::FlxFrame >();
HXLINE(  44)				if (::hx::IsNotNull( frame )) {
HXLINE(  44)					frame->index = index;
            				}
            			}
            		}
HXLINE(  46)		this->nameIndexValid = false;
HXLINE(  47)		return this->frames;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxFramesCollection_obj,set_frames,return )

void FlxFramesCollection_obj::rebuildNameIndex(){
            	HX_GC_STACKFRAME(&_hx_pos_74ea0ed78798f45d_50_rebuildNameIndex)
HXLINE(  51)		this->nameIndex =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE(  52)		{
HXLINE(  52)			int _g = 0;
HXDLIN(  52)			::Array< ::Dynamic> _g1 = this->frames;
HXDLIN(  52)			while((_g < _g1->length)){
HXLINE(  52)				 ::gge::framework::flixel::animation::FlxFrame frame = _g1->__get(_g).StaticCast<  ::gge::framework::flixel::animation::FlxFrame >();
HXDLIN(  52)				_g = (_g + 1);
HXLINE(  53)				bool _hx_tmp;
HXDLIN(  53)				bool _hx_tmp1;
HXDLIN(  53)				if (::hx::IsNotNull( frame )) {
HXLINE(  53)					_hx_tmp1 = ::hx::IsNotNull( frame->name );
            				}
            				else {
HXLINE(  53)					_hx_tmp1 = false;
            				}
HXDLIN(  53)				if (_hx_tmp1) {
HXLINE(  53)					_hx_tmp = (frame->name.length > 0);
            				}
            				else {
HXLINE(  53)					_hx_tmp = false;
            				}
HXDLIN(  53)				if (_hx_tmp) {
HXLINE(  54)					if (!(this->nameIndex->exists(frame->name))) {
HXLINE(  54)						this->nameIndex->set(frame->name,frame);
            					}
            				}
            			}
            		}
HXLINE(  57)		this->nameIndexValid = true;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxFramesCollection_obj,rebuildNameIndex,(void))

void FlxFramesCollection_obj::setFrameSize(int width,int height){
            	HX_STACKFRAME(&_hx_pos_74ea0ed78798f45d_72_setFrameSize)
HXLINE(  73)		this->frameWidth = width;
HXLINE(  74)		this->frameHeight = height;
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxFramesCollection_obj,setFrameSize,(void))

 ::gge::framework::flixel::animation::FlxFrame FlxFramesCollection_obj::pushFrame( ::gge::framework::flixel::animation::FlxFrame frame){
            	HX_STACKFRAME(&_hx_pos_74ea0ed78798f45d_78_pushFrame)
HXLINE(  79)		if (::hx::IsNull( frame )) {
HXLINE(  79)			return null();
            		}
HXLINE(  80)		frame->index = this->frames->length;
HXLINE(  81)		this->frames->push(frame);
HXLINE(  82)		bool _hx_tmp;
HXDLIN(  82)		if (::hx::IsNotNull( frame->name )) {
HXLINE(  82)			_hx_tmp = (frame->name.length > 0);
            		}
            		else {
HXLINE(  82)			_hx_tmp = false;
            		}
HXDLIN(  82)		if (_hx_tmp) {
HXLINE(  83)			if (!(this->nameIndexValid)) {
HXLINE(  83)				this->rebuildNameIndex();
            			}
            			else {
HXLINE(  84)				if (!(this->nameIndex->exists(frame->name))) {
HXLINE(  84)					this->nameIndex->set(frame->name,frame);
            				}
            			}
            		}
HXLINE(  86)		return frame;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxFramesCollection_obj,pushFrame,return )

 ::gge::framework::flixel::animation::FlxFrame FlxFramesCollection_obj::getFrameByIndex(int index){
            	HX_STACKFRAME(&_hx_pos_74ea0ed78798f45d_173_getFrameByIndex)
HXLINE( 174)		bool _hx_tmp;
HXDLIN( 174)		if ((index >= 0)) {
HXLINE( 174)			_hx_tmp = (index >= this->frames->length);
            		}
            		else {
HXLINE( 174)			_hx_tmp = true;
            		}
HXDLIN( 174)		if (_hx_tmp) {
HXLINE( 174)			return null();
            		}
HXLINE( 175)		return this->frames->__get(index).StaticCast<  ::gge::framework::flixel::animation::FlxFrame >();
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxFramesCollection_obj,getFrameByIndex,return )

void FlxFramesCollection_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_74ea0ed78798f45d_195_destroy)
HXLINE( 196)		if (this->destroyed) {
HXLINE( 196)			return;
            		}
HXLINE( 197)		this->destroyed = true;
HXLINE( 199)		 ::gge::framework::flixel::graphic::FlxGraphic owner = this->parent;
HXLINE( 200)		this->parent = null();
HXLINE( 201)		bool _hx_tmp;
HXDLIN( 201)		if (::hx::IsNotNull( owner )) {
HXLINE( 201)			_hx_tmp = ::hx::IsInstanceEq( owner->frames,::hx::ObjectPtr<OBJ_>(this) );
            		}
            		else {
HXLINE( 201)			_hx_tmp = false;
            		}
HXDLIN( 201)		if (_hx_tmp) {
HXLINE( 201)			owner->setFrames(null());
            		}
HXLINE( 203)		::Array< ::Dynamic> oldFrames = this->frames;
HXLINE( 204)		this->set_frames(::Array_obj< ::Dynamic>::__new(0));
HXLINE( 205)		if (::hx::IsNotNull( oldFrames )) {
HXLINE( 206)			int _g = 0;
HXDLIN( 206)			while((_g < oldFrames->length)){
HXLINE( 206)				 ::gge::framework::flixel::animation::FlxFrame frame = oldFrames->__get(_g).StaticCast<  ::gge::framework::flixel::animation::FlxFrame >();
HXDLIN( 206)				_g = (_g + 1);
HXLINE( 207)				bool _hx_tmp1;
HXDLIN( 207)				if (::hx::IsNotNull( frame )) {
HXLINE( 207)					_hx_tmp1 = !(frame->shared);
            				}
            				else {
HXLINE( 207)					_hx_tmp1 = false;
            				}
HXDLIN( 207)				if (_hx_tmp1) {
HXLINE( 207)					::gge::framework::flixel::animation::FlxFrame_obj::release(frame);
            				}
            			}
            		}
HXLINE( 210)		this->nameIndex = null();
HXLINE( 211)		this->nameIndexValid = false;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxFramesCollection_obj,destroy,(void))

 ::gge::framework::flixel::graphic::frame::FlxFramesCollection FlxFramesCollection_obj::fromRectangle( ::gge::framework::flixel::graphic::FlxGraphic graphic, ::gge::framework::flixel::animation::FlxFrame region,::hx::Null< int >  __o_frameWidth,::hx::Null< int >  __o_frameHeight){
            		int frameWidth = __o_frameWidth.Default(0);
            		int frameHeight = __o_frameHeight.Default(0);
            	HX_GC_STACKFRAME(&_hx_pos_74ea0ed78798f45d_218_fromRectangle)
HXLINE( 219)		if (::hx::IsNull( graphic )) {
HXLINE( 219)			return null();
            		}
HXLINE( 221)		int width;
HXDLIN( 221)		if ((frameWidth > 0)) {
HXLINE( 221)			width = frameWidth;
            		}
            		else {
HXLINE( 221)			if (::hx::IsNull( graphic->bitmap )) {
HXLINE( 221)				width = 0;
            			}
            			else {
HXLINE( 221)				 ::gge::engine::graphic::BitmapData _this = graphic->bitmap;
HXDLIN( 221)				if ((( (int)(_this->get_handle()) ) == 0)) {
HXLINE( 221)					width = 0;
            				}
            				else {
HXLINE( 221)					width = abiBitmapDataGetWidth(_this->get_handle());
            				}
            			}
            		}
HXLINE( 222)		int height;
HXDLIN( 222)		if ((frameHeight > 0)) {
HXLINE( 222)			height = frameHeight;
            		}
            		else {
HXLINE( 222)			if (::hx::IsNull( graphic->bitmap )) {
HXLINE( 222)				height = 0;
            			}
            			else {
HXLINE( 222)				 ::gge::engine::graphic::BitmapData _this1 = graphic->bitmap;
HXDLIN( 222)				if ((( (int)(_this1->get_handle()) ) == 0)) {
HXLINE( 222)					height = 0;
            				}
            				else {
HXLINE( 222)					height = abiBitmapDataGetHeight(_this1->get_handle());
            				}
            			}
            		}
HXLINE( 224)		 ::gge::framework::flixel::graphic::frame::FlxFramesCollection collection =  ::gge::framework::flixel::graphic::frame::FlxFramesCollection_obj::__alloc( HX_CTX ,graphic,null());
HXLINE( 225)		collection->setFrameSize(width,height);
HXLINE( 227)		if (::hx::IsNotNull( region )) {
HXLINE( 228)			collection->pushFrame(region);
            		}
            		else {
HXLINE( 230)			collection->pushFrame(::gge::framework::flixel::animation::FlxFrame_obj::acquire(0,0,width,height));
            		}
HXLINE( 232)		return collection;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC4(FlxFramesCollection_obj,fromRectangle,return )

 ::gge::framework::flixel::graphic::frame::FlxFramesCollection FlxFramesCollection_obj::fromSpriteSheet( ::gge::framework::flixel::graphic::FlxGraphic graphic,int frameWidth,int frameHeight, ::gge::framework::flixel::animation::FlxFrame region, ::gge::framework::flixel::math::FlxPoint border){
            	HX_GC_STACKFRAME(&_hx_pos_74ea0ed78798f45d_237_fromSpriteSheet)
HXLINE( 238)		bool _hx_tmp;
HXDLIN( 238)		bool _hx_tmp1;
HXDLIN( 238)		if (::hx::IsNotNull( graphic )) {
HXLINE( 238)			_hx_tmp1 = (frameWidth <= 0);
            		}
            		else {
HXLINE( 238)			_hx_tmp1 = true;
            		}
HXDLIN( 238)		if (!(_hx_tmp1)) {
HXLINE( 238)			_hx_tmp = (frameHeight <= 0);
            		}
            		else {
HXLINE( 238)			_hx_tmp = true;
            		}
HXDLIN( 238)		if (_hx_tmp) {
HXLINE( 238)			return null();
            		}
HXLINE( 240)		 ::gge::framework::flixel::graphic::frame::FlxFramesCollection collection =  ::gge::framework::flixel::graphic::frame::FlxFramesCollection_obj::__alloc( HX_CTX ,graphic,null());
HXLINE( 241)		collection->setFrameSize(frameWidth,frameHeight);
HXLINE( 243)		int originX;
HXDLIN( 243)		if (::hx::IsNotNull( region )) {
HXLINE( 243)			originX = ::Std_obj::_hx_int(region->x);
            		}
            		else {
HXLINE( 243)			originX = 0;
            		}
HXLINE( 244)		int originY;
HXDLIN( 244)		if (::hx::IsNotNull( region )) {
HXLINE( 244)			originY = ::Std_obj::_hx_int(region->y);
            		}
            		else {
HXLINE( 244)			originY = 0;
            		}
HXLINE( 245)		int totalWidth;
HXDLIN( 245)		bool totalWidth1;
HXDLIN( 245)		if (::hx::IsNotNull( region )) {
HXLINE( 245)			totalWidth1 = (region->width > 0);
            		}
            		else {
HXLINE( 245)			totalWidth1 = false;
            		}
HXDLIN( 245)		if (totalWidth1) {
HXLINE( 245)			totalWidth = ::Std_obj::_hx_int(region->width);
            		}
            		else {
HXLINE( 245)			int totalWidth2;
HXDLIN( 245)			if (::hx::IsNull( graphic->bitmap )) {
HXLINE( 245)				totalWidth2 = 0;
            			}
            			else {
HXLINE( 245)				 ::gge::engine::graphic::BitmapData _this = graphic->bitmap;
HXDLIN( 245)				if ((( (int)(_this->get_handle()) ) == 0)) {
HXLINE( 245)					totalWidth2 = 0;
            				}
            				else {
HXLINE( 245)					totalWidth2 = abiBitmapDataGetWidth(_this->get_handle());
            				}
            			}
HXDLIN( 245)			totalWidth = (totalWidth2 - originX);
            		}
HXLINE( 246)		int totalHeight;
HXDLIN( 246)		bool totalHeight1;
HXDLIN( 246)		if (::hx::IsNotNull( region )) {
HXLINE( 246)			totalHeight1 = (region->height > 0);
            		}
            		else {
HXLINE( 246)			totalHeight1 = false;
            		}
HXDLIN( 246)		if (totalHeight1) {
HXLINE( 246)			totalHeight = ::Std_obj::_hx_int(region->height);
            		}
            		else {
HXLINE( 246)			int totalHeight2;
HXDLIN( 246)			if (::hx::IsNull( graphic->bitmap )) {
HXLINE( 246)				totalHeight2 = 0;
            			}
            			else {
HXLINE( 246)				 ::gge::engine::graphic::BitmapData _this1 = graphic->bitmap;
HXDLIN( 246)				if ((( (int)(_this1->get_handle()) ) == 0)) {
HXLINE( 246)					totalHeight2 = 0;
            				}
            				else {
HXLINE( 246)					totalHeight2 = abiBitmapDataGetHeight(_this1->get_handle());
            				}
            			}
HXDLIN( 246)			totalHeight = (totalHeight2 - originY);
            		}
HXLINE( 248)		Float borderX;
HXDLIN( 248)		if (::hx::IsNotNull( border )) {
HXLINE( 248)			borderX = ::Math_obj::max(( (Float)(0) ),( (Float)(::Std_obj::_hx_int(border->x)) ));
            		}
            		else {
HXLINE( 248)			borderX = ( (Float)(0) );
            		}
HXLINE( 249)		Float borderY;
HXDLIN( 249)		if (::hx::IsNotNull( border )) {
HXLINE( 249)			borderY = ::Math_obj::max(( (Float)(0) ),( (Float)(::Std_obj::_hx_int(border->y)) ));
            		}
            		else {
HXLINE( 249)			borderY = ( (Float)(0) );
            		}
HXLINE( 250)		Float stepX = (frameWidth + borderX);
HXLINE( 251)		Float stepY = (frameHeight + borderY);
HXLINE( 252)		int columns;
HXDLIN( 252)		bool columns1;
HXDLIN( 252)		if (((totalWidth + borderX) > 0)) {
HXLINE( 252)			columns1 = (stepX > 0);
            		}
            		else {
HXLINE( 252)			columns1 = false;
            		}
HXDLIN( 252)		if (columns1) {
HXLINE( 252)			columns = ::Std_obj::_hx_int(((totalWidth + borderX) / stepX));
            		}
            		else {
HXLINE( 252)			columns = 0;
            		}
HXLINE( 253)		int rows;
HXDLIN( 253)		bool rows1;
HXDLIN( 253)		if (((totalHeight + borderY) > 0)) {
HXLINE( 253)			rows1 = (stepY > 0);
            		}
            		else {
HXLINE( 253)			rows1 = false;
            		}
HXDLIN( 253)		if (rows1) {
HXLINE( 253)			rows = ::Std_obj::_hx_int(((totalHeight + borderY) / stepY));
            		}
            		else {
HXLINE( 253)			rows = 0;
            		}
HXLINE( 255)		{
HXLINE( 255)			int _g = 0;
HXDLIN( 255)			int _g1 = rows;
HXDLIN( 255)			while((_g < _g1)){
HXLINE( 255)				_g = (_g + 1);
HXDLIN( 255)				int row = (_g - 1);
HXLINE( 256)				{
HXLINE( 256)					int _g2 = 0;
HXDLIN( 256)					int _g3 = columns;
HXDLIN( 256)					while((_g2 < _g3)){
HXLINE( 256)						_g2 = (_g2 + 1);
HXLINE( 257)						collection->pushFrame(::gge::framework::flixel::animation::FlxFrame_obj::acquire((originX + (( (Float)((_g2 - 1)) ) * (frameWidth + borderX))),(originY + (( (Float)(row) ) * (frameHeight + borderY))),frameWidth,frameHeight));
            					}
            				}
            			}
            		}
HXLINE( 262)		return collection;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC5(FlxFramesCollection_obj,fromSpriteSheet,return )


::hx::ObjectPtr< FlxFramesCollection_obj > FlxFramesCollection_obj::__new( ::gge::framework::flixel::graphic::FlxGraphic parent,::Array< ::Dynamic> frames) {
	::hx::ObjectPtr< FlxFramesCollection_obj > __this = new FlxFramesCollection_obj();
	__this->__construct(parent,frames);
	return __this;
}

::hx::ObjectPtr< FlxFramesCollection_obj > FlxFramesCollection_obj::__alloc(::hx::Ctx *_hx_ctx, ::gge::framework::flixel::graphic::FlxGraphic parent,::Array< ::Dynamic> frames) {
	FlxFramesCollection_obj *__this = (FlxFramesCollection_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxFramesCollection_obj), true, "gge.framework.flixel.graphic.frame.FlxFramesCollection"));
	*(void **)__this = FlxFramesCollection_obj::_hx_vtable;
	__this->__construct(parent,frames);
	return __this;
}

FlxFramesCollection_obj::FlxFramesCollection_obj()
{
}

void FlxFramesCollection_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(FlxFramesCollection);
	HX_MARK_MEMBER_NAME(destroyed,"destroyed");
	HX_MARK_MEMBER_NAME(parent,"parent");
	HX_MARK_MEMBER_NAME(frames,"frames");
	HX_MARK_MEMBER_NAME(frameWidth,"frameWidth");
	HX_MARK_MEMBER_NAME(frameHeight,"frameHeight");
	HX_MARK_MEMBER_NAME(nameIndex,"nameIndex");
	HX_MARK_MEMBER_NAME(nameIndexValid,"nameIndexValid");
	HX_MARK_END_CLASS();
}

void FlxFramesCollection_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(destroyed,"destroyed");
	HX_VISIT_MEMBER_NAME(parent,"parent");
	HX_VISIT_MEMBER_NAME(frames,"frames");
	HX_VISIT_MEMBER_NAME(frameWidth,"frameWidth");
	HX_VISIT_MEMBER_NAME(frameHeight,"frameHeight");
	HX_VISIT_MEMBER_NAME(nameIndex,"nameIndex");
	HX_VISIT_MEMBER_NAME(nameIndexValid,"nameIndexValid");
}

::hx::Val FlxFramesCollection_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"parent") ) { return ::hx::Val( parent ); }
		if (HX_FIELD_EQ(inName,"frames") ) { return ::hx::Val( frames ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"destroyed") ) { return ::hx::Val( destroyed ); }
		if (HX_FIELD_EQ(inName,"nameIndex") ) { return ::hx::Val( nameIndex ); }
		if (HX_FIELD_EQ(inName,"pushFrame") ) { return ::hx::Val( pushFrame_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"frameWidth") ) { return ::hx::Val( frameWidth ); }
		if (HX_FIELD_EQ(inName,"set_frames") ) { return ::hx::Val( set_frames_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"frameHeight") ) { return ::hx::Val( frameHeight ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"setFrameSize") ) { return ::hx::Val( setFrameSize_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"nameIndexValid") ) { return ::hx::Val( nameIndexValid ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"getFrameByIndex") ) { return ::hx::Val( getFrameByIndex_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"rebuildNameIndex") ) { return ::hx::Val( rebuildNameIndex_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool FlxFramesCollection_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 13:
		if (HX_FIELD_EQ(inName,"fromRectangle") ) { outValue = fromRectangle_dyn(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"fromSpriteSheet") ) { outValue = fromSpriteSheet_dyn(); return true; }
	}
	return false;
}

::hx::Val FlxFramesCollection_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"parent") ) { parent=inValue.Cast<  ::gge::framework::flixel::graphic::FlxGraphic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"frames") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_frames(inValue.Cast< ::Array< ::Dynamic> >()) );frames=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"destroyed") ) { destroyed=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"nameIndex") ) { nameIndex=inValue.Cast<  ::haxe::ds::StringMap >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"frameWidth") ) { frameWidth=inValue.Cast< int >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"frameHeight") ) { frameHeight=inValue.Cast< int >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"nameIndexValid") ) { nameIndexValid=inValue.Cast< bool >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void FlxFramesCollection_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("destroyed",d9,37,27,f4));
	outFields->push(HX_("parent",2a,05,7e,ed));
	outFields->push(HX_("frames",a6,af,85,ac));
	outFields->push(HX_("frameWidth",99,ea,88,ad));
	outFields->push(HX_("frameHeight",f4,d3,93,e0));
	outFields->push(HX_("nameIndex",c7,68,c9,b7));
	outFields->push(HX_("nameIndexValid",b5,4a,08,e3));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo FlxFramesCollection_obj_sMemberStorageInfo[] = {
	{::hx::fsBool,(int)offsetof(FlxFramesCollection_obj,destroyed),HX_("destroyed",d9,37,27,f4)},
	{::hx::fsObject /*  ::gge::framework::flixel::graphic::FlxGraphic */ ,(int)offsetof(FlxFramesCollection_obj,parent),HX_("parent",2a,05,7e,ed)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(FlxFramesCollection_obj,frames),HX_("frames",a6,af,85,ac)},
	{::hx::fsInt,(int)offsetof(FlxFramesCollection_obj,frameWidth),HX_("frameWidth",99,ea,88,ad)},
	{::hx::fsInt,(int)offsetof(FlxFramesCollection_obj,frameHeight),HX_("frameHeight",f4,d3,93,e0)},
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(int)offsetof(FlxFramesCollection_obj,nameIndex),HX_("nameIndex",c7,68,c9,b7)},
	{::hx::fsBool,(int)offsetof(FlxFramesCollection_obj,nameIndexValid),HX_("nameIndexValid",b5,4a,08,e3)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *FlxFramesCollection_obj_sStaticStorageInfo = 0;
#endif

static ::String FlxFramesCollection_obj_sMemberFields[] = {
	HX_("destroyed",d9,37,27,f4),
	HX_("parent",2a,05,7e,ed),
	HX_("frames",a6,af,85,ac),
	HX_("frameWidth",99,ea,88,ad),
	HX_("frameHeight",f4,d3,93,e0),
	HX_("nameIndex",c7,68,c9,b7),
	HX_("nameIndexValid",b5,4a,08,e3),
	HX_("set_frames",e3,bd,8a,a0),
	HX_("rebuildNameIndex",ac,ee,17,ae),
	HX_("setFrameSize",8c,1f,24,5e),
	HX_("pushFrame",f3,df,9e,4a),
	HX_("getFrameByIndex",c4,3e,1d,61),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

::hx::Class FlxFramesCollection_obj::__mClass;

static ::String FlxFramesCollection_obj_sStaticFields[] = {
	HX_("fromRectangle",65,11,66,8d),
	HX_("fromSpriteSheet",10,3b,5e,e1),
	::String(null())
};

void FlxFramesCollection_obj::__register()
{
	FlxFramesCollection_obj _hx_dummy;
	FlxFramesCollection_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("gge.framework.flixel.graphic.frame.FlxFramesCollection",f6,15,ff,06);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxFramesCollection_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxFramesCollection_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(FlxFramesCollection_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< FlxFramesCollection_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxFramesCollection_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxFramesCollection_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace gge
} // end namespace framework
} // end namespace flixel
} // end namespace graphic
} // end namespace frame
