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
#ifndef INCLUDED_gge_framework_flixel_animation_FlxFrame
#include <gge/framework/flixel/animation/FlxFrame.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphics_FlxGraphic
#include <gge/framework/flixel/graphics/FlxGraphic.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphics_frames_FlxFramesCollection
#include <gge/framework/flixel/graphics/frames/FlxFramesCollection.h>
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

HX_DEFINE_STACK_FRAME(_hx_pos_601596f340884a4d_12_new,"gge.framework.flixel.graphics.frames.FlxFramesCollection","new",0xade4faaa,"gge.framework.flixel.graphics.frames.FlxFramesCollection.new","gge/framework/flixel/graphics/frames/FlxFramesCollection.hx",12,0x5c6c9865)
HX_LOCAL_STACK_FRAME(_hx_pos_601596f340884a4d_36_set_frames,"gge.framework.flixel.graphics.frames.FlxFramesCollection","set_frames",0x0667d0d9,"gge.framework.flixel.graphics.frames.FlxFramesCollection.set_frames","gge/framework/flixel/graphics/frames/FlxFramesCollection.hx",36,0x5c6c9865)
HX_LOCAL_STACK_FRAME(_hx_pos_601596f340884a4d_46_rebuildNameIndex,"gge.framework.flixel.graphics.frames.FlxFramesCollection","rebuildNameIndex",0xcfae9e22,"gge.framework.flixel.graphics.frames.FlxFramesCollection.rebuildNameIndex","gge/framework/flixel/graphics/frames/FlxFramesCollection.hx",46,0x5c6c9865)
HX_LOCAL_STACK_FRAME(_hx_pos_601596f340884a4d_68_setFrameSize,"gge.framework.flixel.graphics.frames.FlxFramesCollection","setFrameSize",0xc3a45c02,"gge.framework.flixel.graphics.frames.FlxFramesCollection.setFrameSize","gge/framework/flixel/graphics/frames/FlxFramesCollection.hx",68,0x5c6c9865)
HX_LOCAL_STACK_FRAME(_hx_pos_601596f340884a4d_74_pushFrame,"gge.framework.flixel.graphics.frames.FlxFramesCollection","pushFrame",0x859fddbd,"gge.framework.flixel.graphics.frames.FlxFramesCollection.pushFrame","gge/framework/flixel/graphics/frames/FlxFramesCollection.hx",74,0x5c6c9865)
HX_LOCAL_STACK_FRAME(_hx_pos_601596f340884a4d_158_getFrameByIndex,"gge.framework.flixel.graphics.frames.FlxFramesCollection","getFrameByIndex",0x6269b00e,"gge.framework.flixel.graphics.frames.FlxFramesCollection.getFrameByIndex","gge/framework/flixel/graphics/frames/FlxFramesCollection.hx",158,0x5c6c9865)
HX_LOCAL_STACK_FRAME(_hx_pos_601596f340884a4d_197_fromRectangle,"gge.framework.flixel.graphics.frames.FlxFramesCollection","fromRectangle",0xf81abc2f,"gge.framework.flixel.graphics.frames.FlxFramesCollection.fromRectangle","gge/framework/flixel/graphics/frames/FlxFramesCollection.hx",197,0x5c6c9865)
HX_LOCAL_STACK_FRAME(_hx_pos_601596f340884a4d_216_fromSpriteSheet,"gge.framework.flixel.graphics.frames.FlxFramesCollection","fromSpriteSheet",0xe2aaac5a,"gge.framework.flixel.graphics.frames.FlxFramesCollection.fromSpriteSheet","gge/framework/flixel/graphics/frames/FlxFramesCollection.hx",216,0x5c6c9865)
namespace gge{
namespace framework{
namespace flixel{
namespace graphics{
namespace frames{

void FlxFramesCollection_obj::__construct( ::gge::framework::flixel::graphics::FlxGraphic parent,::Array< ::Dynamic> frames){
            	HX_STACKFRAME(&_hx_pos_601596f340884a4d_12_new)
HXLINE(  28)		this->nameIndexValid = false;
HXLINE(  21)		this->frameHeight = 0;
HXLINE(  20)		this->frameWidth = 0;
HXLINE(  17)		this->frames = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  31)		this->parent = parent;
HXLINE(  32)		if (::hx::IsNotNull( frames )) {
HXLINE(  32)			this->set_frames(frames);
            		}
HXLINE(  33)		if (::hx::IsNotNull( parent )) {
HXLINE(  33)			parent->setFrames(::hx::ObjectPtr<OBJ_>(this));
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
	return inClassId==(int)0x00000001 || inClassId==(int)0x3d7e6af0;
}

::Array< ::Dynamic> FlxFramesCollection_obj::set_frames(::Array< ::Dynamic> value){
            	HX_STACKFRAME(&_hx_pos_601596f340884a4d_36_set_frames)
HXLINE(  37)		::Array< ::Dynamic> _hx_tmp;
HXDLIN(  37)		if (::hx::IsNull( value )) {
HXLINE(  37)			_hx_tmp = ::Array_obj< ::Dynamic>::__new(0);
            		}
            		else {
HXLINE(  37)			_hx_tmp = value;
            		}
HXDLIN(  37)		this->frames = _hx_tmp;
HXLINE(  38)		{
HXLINE(  38)			int _g = 0;
HXDLIN(  38)			int _g1 = this->frames->length;
HXDLIN(  38)			while((_g < _g1)){
HXLINE(  38)				_g = (_g + 1);
HXDLIN(  38)				int index = (_g - 1);
HXLINE(  39)				 ::gge::framework::flixel::animation::FlxFrame frame = this->frames->__get(index).StaticCast<  ::gge::framework::flixel::animation::FlxFrame >();
HXLINE(  40)				if (::hx::IsNotNull( frame )) {
HXLINE(  40)					frame->index = index;
            				}
            			}
            		}
HXLINE(  42)		this->nameIndexValid = false;
HXLINE(  43)		return this->frames;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxFramesCollection_obj,set_frames,return )

void FlxFramesCollection_obj::rebuildNameIndex(){
            	HX_GC_STACKFRAME(&_hx_pos_601596f340884a4d_46_rebuildNameIndex)
HXLINE(  47)		this->nameIndex =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE(  48)		{
HXLINE(  48)			int _g = 0;
HXDLIN(  48)			::Array< ::Dynamic> _g1 = this->frames;
HXDLIN(  48)			while((_g < _g1->length)){
HXLINE(  48)				 ::gge::framework::flixel::animation::FlxFrame frame = _g1->__get(_g).StaticCast<  ::gge::framework::flixel::animation::FlxFrame >();
HXDLIN(  48)				_g = (_g + 1);
HXLINE(  49)				bool _hx_tmp;
HXDLIN(  49)				bool _hx_tmp1;
HXDLIN(  49)				if (::hx::IsNotNull( frame )) {
HXLINE(  49)					_hx_tmp1 = ::hx::IsNotNull( frame->name );
            				}
            				else {
HXLINE(  49)					_hx_tmp1 = false;
            				}
HXDLIN(  49)				if (_hx_tmp1) {
HXLINE(  49)					_hx_tmp = (frame->name.length > 0);
            				}
            				else {
HXLINE(  49)					_hx_tmp = false;
            				}
HXDLIN(  49)				if (_hx_tmp) {
HXLINE(  50)					if (!(this->nameIndex->exists(frame->name))) {
HXLINE(  50)						this->nameIndex->set(frame->name,frame);
            					}
            				}
            			}
            		}
HXLINE(  53)		this->nameIndexValid = true;
            	}


HX_DEFINE_DYNAMIC_FUNC0(FlxFramesCollection_obj,rebuildNameIndex,(void))

void FlxFramesCollection_obj::setFrameSize(int width,int height){
            	HX_STACKFRAME(&_hx_pos_601596f340884a4d_68_setFrameSize)
HXLINE(  69)		this->frameWidth = width;
HXLINE(  70)		this->frameHeight = height;
            	}


HX_DEFINE_DYNAMIC_FUNC2(FlxFramesCollection_obj,setFrameSize,(void))

 ::gge::framework::flixel::animation::FlxFrame FlxFramesCollection_obj::pushFrame( ::gge::framework::flixel::animation::FlxFrame frame){
            	HX_STACKFRAME(&_hx_pos_601596f340884a4d_74_pushFrame)
HXLINE(  75)		if (::hx::IsNull( frame )) {
HXLINE(  75)			return null();
            		}
HXLINE(  76)		frame->index = this->frames->length;
HXLINE(  77)		this->frames->push(frame);
HXLINE(  78)		bool _hx_tmp;
HXDLIN(  78)		if (::hx::IsNotNull( frame->name )) {
HXLINE(  78)			_hx_tmp = (frame->name.length > 0);
            		}
            		else {
HXLINE(  78)			_hx_tmp = false;
            		}
HXDLIN(  78)		if (_hx_tmp) {
HXLINE(  79)			if (!(this->nameIndexValid)) {
HXLINE(  79)				this->rebuildNameIndex();
            			}
            			else {
HXLINE(  80)				if (!(this->nameIndex->exists(frame->name))) {
HXLINE(  80)					this->nameIndex->set(frame->name,frame);
            				}
            			}
            		}
HXLINE(  82)		return frame;
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxFramesCollection_obj,pushFrame,return )

 ::gge::framework::flixel::animation::FlxFrame FlxFramesCollection_obj::getFrameByIndex(int index){
            	HX_STACKFRAME(&_hx_pos_601596f340884a4d_158_getFrameByIndex)
HXLINE( 159)		bool _hx_tmp;
HXDLIN( 159)		if ((index >= 0)) {
HXLINE( 159)			_hx_tmp = (index >= this->frames->length);
            		}
            		else {
HXLINE( 159)			_hx_tmp = true;
            		}
HXDLIN( 159)		if (_hx_tmp) {
HXLINE( 159)			return null();
            		}
HXLINE( 160)		return this->frames->__get(index).StaticCast<  ::gge::framework::flixel::animation::FlxFrame >();
            	}


HX_DEFINE_DYNAMIC_FUNC1(FlxFramesCollection_obj,getFrameByIndex,return )

 ::gge::framework::flixel::graphics::frames::FlxFramesCollection FlxFramesCollection_obj::fromRectangle( ::gge::framework::flixel::graphics::FlxGraphic graphic, ::gge::framework::flixel::animation::FlxFrame region,::hx::Null< int >  __o_frameWidth,::hx::Null< int >  __o_frameHeight){
            		int frameWidth = __o_frameWidth.Default(0);
            		int frameHeight = __o_frameHeight.Default(0);
            	HX_GC_STACKFRAME(&_hx_pos_601596f340884a4d_197_fromRectangle)
HXLINE( 198)		if (::hx::IsNull( graphic )) {
HXLINE( 198)			return null();
            		}
HXLINE( 200)		int width;
HXDLIN( 200)		if ((frameWidth > 0)) {
HXLINE( 200)			width = frameWidth;
            		}
            		else {
HXLINE( 200)			if (::hx::IsNull( graphic->bitmap )) {
HXLINE( 200)				width = 0;
            			}
            			else {
HXLINE( 200)				width = abiBitmapDataGetWidth(graphic->bitmap->rawHandle);
            			}
            		}
HXLINE( 201)		int height;
HXDLIN( 201)		if ((frameHeight > 0)) {
HXLINE( 201)			height = frameHeight;
            		}
            		else {
HXLINE( 201)			if (::hx::IsNull( graphic->bitmap )) {
HXLINE( 201)				height = 0;
            			}
            			else {
HXLINE( 201)				height = abiBitmapDataGetHeight(graphic->bitmap->rawHandle);
            			}
            		}
HXLINE( 203)		 ::gge::framework::flixel::graphics::frames::FlxFramesCollection collection =  ::gge::framework::flixel::graphics::frames::FlxFramesCollection_obj::__alloc( HX_CTX ,graphic,null());
HXLINE( 204)		collection->setFrameSize(width,height);
HXLINE( 206)		if (::hx::IsNotNull( region )) {
HXLINE( 207)			collection->pushFrame(region);
            		}
            		else {
HXLINE( 209)			collection->pushFrame(::gge::framework::flixel::animation::FlxFrame_obj::acquire(0,0,width,height));
            		}
HXLINE( 211)		return collection;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC4(FlxFramesCollection_obj,fromRectangle,return )

 ::gge::framework::flixel::graphics::frames::FlxFramesCollection FlxFramesCollection_obj::fromSpriteSheet( ::gge::framework::flixel::graphics::FlxGraphic graphic,int frameWidth,int frameHeight, ::gge::framework::flixel::animation::FlxFrame region, ::gge::framework::flixel::math::FlxPoint border){
            	HX_GC_STACKFRAME(&_hx_pos_601596f340884a4d_216_fromSpriteSheet)
HXLINE( 217)		bool _hx_tmp;
HXDLIN( 217)		bool _hx_tmp1;
HXDLIN( 217)		if (::hx::IsNotNull( graphic )) {
HXLINE( 217)			_hx_tmp1 = (frameWidth <= 0);
            		}
            		else {
HXLINE( 217)			_hx_tmp1 = true;
            		}
HXDLIN( 217)		if (!(_hx_tmp1)) {
HXLINE( 217)			_hx_tmp = (frameHeight <= 0);
            		}
            		else {
HXLINE( 217)			_hx_tmp = true;
            		}
HXDLIN( 217)		if (_hx_tmp) {
HXLINE( 217)			return null();
            		}
HXLINE( 219)		 ::gge::framework::flixel::graphics::frames::FlxFramesCollection collection =  ::gge::framework::flixel::graphics::frames::FlxFramesCollection_obj::__alloc( HX_CTX ,graphic,null());
HXLINE( 220)		collection->setFrameSize(frameWidth,frameHeight);
HXLINE( 222)		int originX;
HXDLIN( 222)		if (::hx::IsNotNull( region )) {
HXLINE( 222)			originX = ::Std_obj::_hx_int(region->x);
            		}
            		else {
HXLINE( 222)			originX = 0;
            		}
HXLINE( 223)		int originY;
HXDLIN( 223)		if (::hx::IsNotNull( region )) {
HXLINE( 223)			originY = ::Std_obj::_hx_int(region->y);
            		}
            		else {
HXLINE( 223)			originY = 0;
            		}
HXLINE( 224)		int totalWidth;
HXDLIN( 224)		bool totalWidth1;
HXDLIN( 224)		if (::hx::IsNotNull( region )) {
HXLINE( 224)			totalWidth1 = (region->width > 0);
            		}
            		else {
HXLINE( 224)			totalWidth1 = false;
            		}
HXDLIN( 224)		if (totalWidth1) {
HXLINE( 224)			totalWidth = ::Std_obj::_hx_int(region->width);
            		}
            		else {
HXLINE( 224)			int totalWidth2;
HXDLIN( 224)			if (::hx::IsNull( graphic->bitmap )) {
HXLINE( 224)				totalWidth2 = 0;
            			}
            			else {
HXLINE( 224)				totalWidth2 = abiBitmapDataGetWidth(graphic->bitmap->rawHandle);
            			}
HXDLIN( 224)			totalWidth = (totalWidth2 - originX);
            		}
HXLINE( 225)		int totalHeight;
HXDLIN( 225)		bool totalHeight1;
HXDLIN( 225)		if (::hx::IsNotNull( region )) {
HXLINE( 225)			totalHeight1 = (region->height > 0);
            		}
            		else {
HXLINE( 225)			totalHeight1 = false;
            		}
HXDLIN( 225)		if (totalHeight1) {
HXLINE( 225)			totalHeight = ::Std_obj::_hx_int(region->height);
            		}
            		else {
HXLINE( 225)			int totalHeight2;
HXDLIN( 225)			if (::hx::IsNull( graphic->bitmap )) {
HXLINE( 225)				totalHeight2 = 0;
            			}
            			else {
HXLINE( 225)				totalHeight2 = abiBitmapDataGetHeight(graphic->bitmap->rawHandle);
            			}
HXDLIN( 225)			totalHeight = (totalHeight2 - originY);
            		}
HXLINE( 227)		int borderX;
HXDLIN( 227)		if (::hx::IsNotNull( border )) {
HXLINE( 227)			borderX = ::Std_obj::_hx_int(border->x);
            		}
            		else {
HXLINE( 227)			borderX = 0;
            		}
HXLINE( 228)		int borderY;
HXDLIN( 228)		if (::hx::IsNotNull( border )) {
HXLINE( 228)			borderY = ::Std_obj::_hx_int(border->y);
            		}
            		else {
HXLINE( 228)			borderY = 0;
            		}
HXLINE( 230)		int columns = ::Std_obj::_hx_int((( (Float)((totalWidth + borderX)) ) / ( (Float)((frameWidth + borderX)) )));
HXLINE( 231)		int rows = ::Std_obj::_hx_int((( (Float)((totalHeight + borderY)) ) / ( (Float)((frameHeight + borderY)) )));
HXLINE( 233)		{
HXLINE( 233)			int _g = 0;
HXDLIN( 233)			while((_g < rows)){
HXLINE( 233)				_g = (_g + 1);
HXDLIN( 233)				int row = (_g - 1);
HXLINE( 234)				{
HXLINE( 234)					int _g1 = 0;
HXDLIN( 234)					while((_g1 < columns)){
HXLINE( 234)						_g1 = (_g1 + 1);
HXLINE( 235)						collection->pushFrame(::gge::framework::flixel::animation::FlxFrame_obj::acquire((originX + ((_g1 - 1) * (frameWidth + borderX))),(originY + (row * (frameHeight + borderY))),frameWidth,frameHeight));
            					}
            				}
            			}
            		}
HXLINE( 240)		return collection;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC5(FlxFramesCollection_obj,fromSpriteSheet,return )


::hx::ObjectPtr< FlxFramesCollection_obj > FlxFramesCollection_obj::__new( ::gge::framework::flixel::graphics::FlxGraphic parent,::Array< ::Dynamic> frames) {
	::hx::ObjectPtr< FlxFramesCollection_obj > __this = new FlxFramesCollection_obj();
	__this->__construct(parent,frames);
	return __this;
}

::hx::ObjectPtr< FlxFramesCollection_obj > FlxFramesCollection_obj::__alloc(::hx::Ctx *_hx_ctx, ::gge::framework::flixel::graphics::FlxGraphic parent,::Array< ::Dynamic> frames) {
	FlxFramesCollection_obj *__this = (FlxFramesCollection_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(FlxFramesCollection_obj), true, "gge.framework.flixel.graphics.frames.FlxFramesCollection"));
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
	case 9:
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
		if (HX_FIELD_EQ(inName,"parent") ) { parent=inValue.Cast<  ::gge::framework::flixel::graphics::FlxGraphic >(); return inValue; }
		if (HX_FIELD_EQ(inName,"frames") ) { if (inCallProp == ::hx::paccAlways) return ::hx::Val( set_frames(inValue.Cast< ::Array< ::Dynamic> >()) );frames=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 9:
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
	{::hx::fsObject /*  ::gge::framework::flixel::graphics::FlxGraphic */ ,(int)offsetof(FlxFramesCollection_obj,parent),HX_("parent",2a,05,7e,ed)},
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
	__mClass->mName = HX_("gge.framework.flixel.graphics.frames.FlxFramesCollection",b8,1d,9c,80);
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
} // end namespace graphics
} // end namespace frames
