// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_7b16ecd40aa4dcb0
#define INCLUDED_7b16ecd40aa4dcb0
#include "abi/object/ABISprite.h"
#endif
#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_FlxCompatibilitySuite
#include <FlxCompatibilitySuite.h>
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_StringTools
#include <StringTools.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_BitmapData
#include <gge/engine/graphic/BitmapData.h>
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
#ifndef INCLUDED_gge_framework_flixel_FlxCameraFollowStyle
#include <gge/framework/flixel/FlxCameraFollowStyle.h>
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
#ifndef INCLUDED_gge_framework_flixel_animation_FlxAnimation
#include <gge/framework/flixel/animation/FlxAnimation.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_animation_FlxAnimationController
#include <gge/framework/flixel/animation/FlxAnimationController.h>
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
#ifndef INCLUDED_gge_framework_object_Object
#include <gge/framework/object/Object.h>
#endif
#ifndef INCLUDED_gge_framework_object_Sprite
#include <gge/framework/object/Sprite.h>
#endif

HX_LOCAL_STACK_FRAME(_hx_pos_7dd5f34ac84e7831_21_run,"FlxCompatibilitySuite","run",0x3f4ec637,"FlxCompatibilitySuite.run","FlxCompatibilitySuite.hx",21,0xeb9ebda4)
HX_LOCAL_STACK_FRAME(_hx_pos_7dd5f34ac84e7831_74_runSpriteChain,"FlxCompatibilitySuite","runSpriteChain",0x16e495c5,"FlxCompatibilitySuite.runSpriteChain","FlxCompatibilitySuite.hx",74,0xeb9ebda4)
HX_LOCAL_STACK_FRAME(_hx_pos_7dd5f34ac84e7831_27_runSpriteChain,"FlxCompatibilitySuite","runSpriteChain",0x16e495c5,"FlxCompatibilitySuite.runSpriteChain","FlxCompatibilitySuite.hx",27,0xeb9ebda4)
static const int _hx_array_data_095f595a_3[] = {
	(int)0,
};
static const int _hx_array_data_095f595a_4[] = {
	(int)-1,
};
static const int _hx_array_data_095f595a_5[] = {
	(int)-1,
};
static const int _hx_array_data_095f595a_6[] = {
	(int)0,(int)1,
};
static const int _hx_array_data_095f595a_7[] = {
	(int)0,
};
HX_LOCAL_STACK_FRAME(_hx_pos_7dd5f34ac84e7831_141_runObjectReset,"FlxCompatibilitySuite","runObjectReset",0xf0858599,"FlxCompatibilitySuite.runObjectReset","FlxCompatibilitySuite.hx",141,0xeb9ebda4)
HX_LOCAL_STACK_FRAME(_hx_pos_7dd5f34ac84e7831_163_runCameraScrollUpdate,"FlxCompatibilitySuite","runCameraScrollUpdate",0x29921452,"FlxCompatibilitySuite.runCameraScrollUpdate","FlxCompatibilitySuite.hx",163,0xeb9ebda4)

void FlxCompatibilitySuite_obj::__construct() { }

Dynamic FlxCompatibilitySuite_obj::__CreateEmpty() { return new FlxCompatibilitySuite_obj; }

void *FlxCompatibilitySuite_obj::_hx_vtable = 0;

Dynamic FlxCompatibilitySuite_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< FlxCompatibilitySuite_obj > _hx_result = new FlxCompatibilitySuite_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool FlxCompatibilitySuite_obj::_hx_isInstanceOf(int inClassId) {
	return inClassId==(int)0x00000001 || inClassId==(int)0x1e2cc6d2;
}

void FlxCompatibilitySuite_obj::run( ::Dynamic check){
            	HX_STACKFRAME(&_hx_pos_7dd5f34ac84e7831_21_run)
HXLINE(  22)		::FlxCompatibilitySuite_obj::runSpriteChain(check);
HXLINE(  23)		::FlxCompatibilitySuite_obj::runObjectReset(check);
HXLINE(  24)		::FlxCompatibilitySuite_obj::runCameraScrollUpdate(check);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxCompatibilitySuite_obj,run,(void))

void FlxCompatibilitySuite_obj::runSpriteChain( ::Dynamic check){
            		HX_BEGIN_LOCAL_FUNC_S4(::hx::LocalFunc,_hx_Closure_0,::Array< int >,callbackCount,::Array< ::String >,callbackName,::Array< int >,callbackFrame,::Array< int >,callbackSpriteIndex) HXARGC(3)
            		void _hx_run(::String name,int animFrame,int spriteIndex){
            			HX_GC_STACKFRAME(&_hx_pos_7dd5f34ac84e7831_74_runSpriteChain)
HXLINE(  75)			callbackCount[0]++;
HXLINE(  76)			callbackName[0] = name;
HXLINE(  77)			callbackFrame[0] = animFrame;
HXLINE(  78)			callbackSpriteIndex[0] = spriteIndex;
            		}
            		HX_END_LOCAL_FUNC3((void))

            	HX_GC_STACKFRAME(&_hx_pos_7dd5f34ac84e7831_27_runSpriteChain)
HXLINE(  29)		 ::gge::engine::graphic::BitmapData sourceBitmap = ::gge::engine::graphic::BitmapData_obj::create(16,8,null());
HXLINE(  30)		sourceBitmap->fillRect(0,0,16,8,32,64,128,255);
HXLINE(  31)		 ::gge::framework::flixel::graphic::FlxGraphic sourceGraphic = ::gge::framework::flixel::graphic::FlxGraphic_obj::fromBitmapData(sourceBitmap,false,null(),null(),null());
HXLINE(  32)		 ::gge::framework::flixel::FlxSprite sprite =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,4,8,null());
HXLINE(  34)		bool loadOk;
HXDLIN(  34)		bool loadOk1;
HXDLIN(  34)		bool loadOk2;
HXDLIN(  34)		bool loadOk3;
HXDLIN(  34)		bool loadOk4;
HXDLIN(  34)		bool loadOk5;
HXDLIN(  34)		bool loadOk6;
HXDLIN(  34)		bool loadOk7;
HXDLIN(  34)		bool loadOk8;
HXDLIN(  34)		if (::hx::IsInstanceEq( sprite->loadGraphic(sourceGraphic,true,8,8,null(),null()),sprite )) {
HXLINE(  34)			loadOk8 = ::hx::IsInstanceEq( sprite->_graphic,sourceGraphic );
            		}
            		else {
HXLINE(  34)			loadOk8 = false;
            		}
HXDLIN(  34)		if (loadOk8) {
HXLINE(  35)			int loadOk9;
HXDLIN(  35)			if (::hx::IsNull( sprite->_frames )) {
HXLINE(  35)				loadOk9 = 0;
            			}
            			else {
HXLINE(  35)				loadOk9 = sprite->_frames->frames->length;
            			}
HXLINE(  34)			loadOk7 = (loadOk9 == 2);
            		}
            		else {
HXLINE(  34)			loadOk7 = false;
            		}
HXDLIN(  34)		if (loadOk7) {
HXLINE(  34)			loadOk6 = (sprite->get_frameWidth() == 8);
            		}
            		else {
HXLINE(  34)			loadOk6 = false;
            		}
HXDLIN(  34)		if (loadOk6) {
HXLINE(  34)			loadOk5 = (sprite->get_frameHeight() == 8);
            		}
            		else {
HXLINE(  34)			loadOk5 = false;
            		}
HXDLIN(  34)		if (loadOk5) {
HXLINE(  34)			loadOk4 = (sprite->get_width() == 8);
            		}
            		else {
HXLINE(  34)			loadOk4 = false;
            		}
HXDLIN(  34)		if (loadOk4) {
HXLINE(  34)			loadOk3 = (sprite->get_height() == 8);
            		}
            		else {
HXLINE(  34)			loadOk3 = false;
            		}
HXDLIN(  34)		if (loadOk3) {
HXLINE(  34)			loadOk2 = (sprite->_frameIndex == 0);
            		}
            		else {
HXLINE(  34)			loadOk2 = false;
            		}
HXDLIN(  34)		if (loadOk2) {
HXLINE(  34)			loadOk1 = !(sprite->animation->exists(HX_("walk",09,5d,f2,4e)));
            		}
            		else {
HXLINE(  34)			loadOk1 = false;
            		}
HXDLIN(  34)		if (loadOk1) {
HXLINE(  34)			loadOk = (sourceGraphic->useCount == 1);
            		}
            		else {
HXLINE(  34)			loadOk = false;
            		}
HXLINE(  39)		int _hx_tmp;
HXDLIN(  39)		if (::hx::IsNull( sprite->_frames )) {
HXLINE(  39)			_hx_tmp = 0;
            		}
            		else {
HXLINE(  39)			_hx_tmp = sprite->_frames->frames->length;
            		}
HXDLIN(  39)		::String _hx_tmp1 = ((((HX_("frames=",d7,01,74,48) + _hx_tmp) + HX_(" frameSize=",0f,a5,cc,7b)) + sprite->get_frameWidth()) + HX_("x",78,00,00,00));
HXDLIN(  39)		::String _hx_tmp2 = ((_hx_tmp1 + sprite->get_frameHeight()) + HX_(" size=",3c,94,44,48));
HXDLIN(  39)		::String _hx_tmp3 = ((_hx_tmp2 + sprite->get_width()) + HX_("x",78,00,00,00));
HXDLIN(  39)		::String _hx_tmp4 = ((_hx_tmp3 + sprite->get_height()) + HX_(" use=",36,22,80,ba));
HXLINE(  38)		check(HX_W(u"\u517c\u5bb9 FlxSprite.loadGraphic \u7f51\u683c\u5e27/\u547d\u4e2d\u6846\u521d\u59cb\u5316",2140,c266),loadOk,(_hx_tmp4 + sourceGraphic->useCount));
HXLINE(  43)		 ::gge::framework::flixel::FlxSprite generated = sprite->makeGraphic(32,16,-65536,null(),null());
HXLINE(  44)		 ::gge::framework::flixel::graphic::FlxGraphic generatedGraphic = sprite->_graphic;
HXLINE(  45)		int pixel;
HXDLIN(  45)		 ::gge::engine::graphic::BitmapData pixel1;
HXDLIN(  45)		if (::hx::IsNull( sprite->_graphic )) {
HXLINE(  45)			pixel1 = null();
            		}
            		else {
HXLINE(  45)			pixel1 = sprite->_graphic->bitmap;
            		}
HXDLIN(  45)		if (::hx::IsNull( pixel1 )) {
HXLINE(  45)			pixel = 0;
            		}
            		else {
HXLINE(  45)			 ::gge::engine::graphic::BitmapData pixel2;
HXDLIN(  45)			if (::hx::IsNull( sprite->_graphic )) {
HXLINE(  45)				pixel2 = null();
            			}
            			else {
HXLINE(  45)				pixel2 = sprite->_graphic->bitmap;
            			}
HXDLIN(  45)			pixel = pixel2->getPixel(1,1);
            		}
HXLINE(  46)		bool makeOk;
HXDLIN(  46)		bool makeOk1;
HXDLIN(  46)		bool makeOk2;
HXDLIN(  46)		bool makeOk3;
HXDLIN(  46)		bool makeOk4;
HXDLIN(  46)		bool makeOk5;
HXDLIN(  46)		bool makeOk6;
HXDLIN(  46)		bool makeOk7;
HXDLIN(  46)		bool makeOk8;
HXDLIN(  46)		bool makeOk9;
HXDLIN(  46)		bool makeOk10;
HXDLIN(  46)		if (::hx::IsInstanceEq( generated,sprite )) {
HXLINE(  46)			makeOk10 = ::hx::IsNotNull( generatedGraphic );
            		}
            		else {
HXLINE(  46)			makeOk10 = false;
            		}
HXDLIN(  46)		if (makeOk10) {
HXLINE(  46)			makeOk9 = ::hx::IsInstanceNotEq( generatedGraphic,sourceGraphic );
            		}
            		else {
HXLINE(  46)			makeOk9 = false;
            		}
HXDLIN(  46)		if (makeOk9) {
HXLINE(  47)			bool makeOk11;
HXDLIN(  47)			if (::hx::IsNotNull( sprite->nativeSprite )) {
HXLINE(  47)				makeOk11 = ::hx::IsNotNull( sprite->_graphic );
            			}
            			else {
HXLINE(  47)				makeOk11 = false;
            			}
HXDLIN(  47)			if (makeOk11) {
HXLINE(  46)				makeOk8 = ::hx::IsNotNull( sprite->_graphic->bitmap );
            			}
            			else {
HXLINE(  46)				makeOk8 = false;
            			}
            		}
            		else {
HXLINE(  46)			makeOk8 = false;
            		}
HXDLIN(  46)		if (makeOk8) {
HXLINE(  47)			int makeOk12;
HXDLIN(  47)			if (::hx::IsNull( sprite->_frames )) {
HXLINE(  47)				makeOk12 = 0;
            			}
            			else {
HXLINE(  47)				makeOk12 = sprite->_frames->frames->length;
            			}
HXLINE(  46)			makeOk7 = (makeOk12 == 1);
            		}
            		else {
HXLINE(  46)			makeOk7 = false;
            		}
HXDLIN(  46)		if (makeOk7) {
HXLINE(  46)			makeOk6 = (sprite->get_frameWidth() == 32);
            		}
            		else {
HXLINE(  46)			makeOk6 = false;
            		}
HXDLIN(  46)		if (makeOk6) {
HXLINE(  46)			makeOk5 = (sprite->get_frameHeight() == 16);
            		}
            		else {
HXLINE(  46)			makeOk5 = false;
            		}
HXDLIN(  46)		if (makeOk5) {
HXLINE(  46)			makeOk4 = (sprite->get_width() == 32);
            		}
            		else {
HXLINE(  46)			makeOk4 = false;
            		}
HXDLIN(  46)		if (makeOk4) {
HXLINE(  46)			makeOk3 = (sprite->get_height() == 16);
            		}
            		else {
HXLINE(  46)			makeOk3 = false;
            		}
HXDLIN(  46)		if (makeOk3) {
HXLINE(  46)			makeOk2 = (pixel == -65536);
            		}
            		else {
HXLINE(  46)			makeOk2 = false;
            		}
HXDLIN(  46)		if (makeOk2) {
HXLINE(  46)			makeOk1 = (sourceGraphic->useCount == 0);
            		}
            		else {
HXLINE(  46)			makeOk1 = false;
            		}
HXDLIN(  46)		if (makeOk1) {
HXLINE(  46)			makeOk = ::hx::IsNotNull( sourceGraphic->bitmap );
            		}
            		else {
HXLINE(  46)			makeOk = false;
            		}
HXLINE(  51)		::String _hx_tmp5 = ((HX_("pixel=0x",ff,04,3d,7e) + ::StringTools_obj::hex(pixel,8)) + HX_(" oldUse=",3d,7a,40,29));
HXDLIN(  51)		::String _hx_tmp6 = ((_hx_tmp5 + sourceGraphic->useCount) + HX_(" frameSize=",0f,a5,cc,7b));
HXDLIN(  51)		::String _hx_tmp7 = ((_hx_tmp6 + sprite->get_frameWidth()) + HX_("x",78,00,00,00));
HXLINE(  50)		check(HX_W(u"\u517c\u5bb9 FlxSprite.makeGraphic \u7eb9\u7406/\u50cf\u7d20/\u5c3a\u5bf8",293d,4012),makeOk,(_hx_tmp7 + sprite->get_frameHeight()));
HXLINE(  53)		sourceGraphic->destroy();
HXLINE(  57)		sprite->set_frames(::gge::framework::flixel::graphic::frame::FlxFramesCollection_obj::fromSpriteSheet(generatedGraphic,16,16,null(),null()));
HXLINE(  58)		{
HXLINE(  58)			 ::gge::framework::flixel::math::FlxPoint _this = sprite->scale;
HXDLIN(  58)			_this->x = ( (Float)(2) );
HXDLIN(  58)			_this->y = ((Float)1.5);
            		}
HXLINE(  59)		sprite->updateHitbox();
HXLINE(  62)		bool hitboxOk;
HXDLIN(  62)		bool hitboxOk1;
HXDLIN(  62)		bool hitboxOk2;
HXDLIN(  62)		bool hitboxOk3;
HXDLIN(  62)		bool hitboxOk4;
HXDLIN(  62)		if ((::Math_obj::abs((sprite->get_width() - ( (Float)(32) ))) < ((Float)1e-6))) {
HXLINE(  62)			hitboxOk4 = (::Math_obj::abs((sprite->get_height() - ( (Float)(24) ))) < ((Float)1e-6));
            		}
            		else {
HXLINE(  62)			hitboxOk4 = false;
            		}
HXDLIN(  62)		if (hitboxOk4) {
HXLINE(  62)			hitboxOk3 = (::Math_obj::abs((sprite->offset->x + 8)) < ((Float)1e-6));
            		}
            		else {
HXLINE(  62)			hitboxOk3 = false;
            		}
HXDLIN(  62)		if (hitboxOk3) {
HXLINE(  62)			hitboxOk2 = (::Math_obj::abs((sprite->offset->y + 4)) < ((Float)1e-6));
            		}
            		else {
HXLINE(  62)			hitboxOk2 = false;
            		}
HXDLIN(  62)		if (hitboxOk2) {
HXLINE(  62)			hitboxOk1 = (::Math_obj::abs((sprite->origin->x - ( (Float)(8) ))) < ((Float)1e-6));
            		}
            		else {
HXLINE(  62)			hitboxOk1 = false;
            		}
HXDLIN(  62)		if (hitboxOk1) {
HXLINE(  62)			hitboxOk = (::Math_obj::abs((sprite->origin->y - ( (Float)(8) ))) < ((Float)1e-6));
            		}
            		else {
HXLINE(  62)			hitboxOk = false;
            		}
HXLINE(  66)		::String _hx_tmp8 = ((HX_("size=",5c,08,d9,7c) + sprite->get_width()) + HX_("x",78,00,00,00));
HXDLIN(  66)		::String _hx_tmp9 = ((_hx_tmp8 + sprite->get_height()) + HX_(" offset=",2a,4d,b3,fd));
HXDLIN(  66)		::String _hx_tmp10 = ((_hx_tmp9 + ::Std_obj::string(sprite->offset)) + HX_(" origin=",77,d3,43,7c));
HXLINE(  65)		check(HX_W(u"\u517c\u5bb9 FlxSprite.updateHitbox \u7f29\u653e\u540e\u7684\u547d\u4e2d\u6846/\u504f\u79fb/\u951a\u70b9",4c04,1b98),hitboxOk,(_hx_tmp10 + ::Std_obj::string(sprite->origin)));
HXLINE(  70)		::Array< int > callbackCount = ::Array_obj< int >::fromData( _hx_array_data_095f595a_3,1);
HXLINE(  71)		::Array< ::String > callbackName = ::Array_obj< ::String >::__new(1)->init(0,null());
HXLINE(  72)		::Array< int > callbackFrame = ::Array_obj< int >::fromData( _hx_array_data_095f595a_4,1);
HXLINE(  73)		::Array< int > callbackSpriteIndex = ::Array_obj< int >::fromData( _hx_array_data_095f595a_5,1);
HXLINE(  74)		sprite->animation->callback =  ::Dynamic(new _hx_Closure_0(callbackCount,callbackName,callbackFrame,callbackSpriteIndex));
HXLINE(  80)		sprite->animation->add(HX_("walk",09,5d,f2,4e),::Array_obj< int >::fromData( _hx_array_data_095f595a_6,2),10,true,null(),null());
HXLINE(  81)		sprite->animation->play(HX_("walk",09,5d,f2,4e),null(),null(),null());
HXLINE(  82)		bool playStartOk;
HXDLIN(  82)		bool playStartOk1;
HXDLIN(  82)		bool playStartOk2;
HXDLIN(  82)		bool playStartOk3;
HXDLIN(  82)		bool playStartOk4;
HXDLIN(  82)		if (::hx::IsNotNull( sprite->animation->_curAnim )) {
HXLINE(  82)			playStartOk4 = (sprite->animation->_curAnim->name == HX_("walk",09,5d,f2,4e));
            		}
            		else {
HXLINE(  82)			playStartOk4 = false;
            		}
HXDLIN(  82)		if (playStartOk4) {
HXLINE(  83)			 ::gge::framework::flixel::animation::FlxAnimationController _this1 = sprite->animation;
HXDLIN(  83)			int playStartOk5;
HXDLIN(  83)			if (::hx::IsNull( _this1->_curAnim )) {
HXLINE(  83)				playStartOk5 = 0;
            			}
            			else {
HXLINE(  83)				playStartOk5 = _this1->_curAnim->_curFrame;
            			}
HXLINE(  82)			playStartOk3 = (playStartOk5 == 0);
            		}
            		else {
HXLINE(  82)			playStartOk3 = false;
            		}
HXDLIN(  82)		if (playStartOk3) {
HXLINE(  82)			playStartOk2 = (sprite->_frameIndex == 0);
            		}
            		else {
HXLINE(  82)			playStartOk2 = false;
            		}
HXDLIN(  82)		if (playStartOk2) {
HXLINE(  83)			 ::gge::framework::flixel::animation::FlxAnimationController _this2 = sprite->animation;
HXDLIN(  83)			bool playStartOk6;
HXDLIN(  83)			if (::hx::IsNotNull( _this2->_curAnim )) {
HXLINE(  83)				playStartOk6 = !(_this2->_curAnim->paused);
            			}
            			else {
HXLINE(  83)				playStartOk6 = false;
            			}
HXDLIN(  83)			if (playStartOk6) {
HXLINE(  82)				playStartOk1 = !(_this2->_curAnim->finished);
            			}
            			else {
HXLINE(  82)				playStartOk1 = false;
            			}
            		}
            		else {
HXLINE(  82)			playStartOk1 = false;
            		}
HXDLIN(  82)		if (playStartOk1) {
HXLINE(  82)			playStartOk = !(sprite->animation->get_finished());
            		}
            		else {
HXLINE(  82)			playStartOk = false;
            		}
HXLINE(  85)		sprite->update(((Float)0.11));
HXLINE(  87)		bool playAdvanceOk;
HXDLIN(  87)		bool playAdvanceOk1;
HXDLIN(  87)		bool playAdvanceOk2;
HXDLIN(  87)		bool playAdvanceOk3;
HXDLIN(  87)		bool playAdvanceOk4;
HXDLIN(  87)		bool playAdvanceOk5;
HXDLIN(  87)		bool playAdvanceOk6;
HXDLIN(  87)		if (::hx::IsNotNull( sprite->animation->_curAnim )) {
HXLINE(  87)			 ::gge::framework::flixel::animation::FlxAnimationController _this3 = sprite->animation;
HXDLIN(  87)			int playAdvanceOk7;
HXDLIN(  87)			if (::hx::IsNull( _this3->_curAnim )) {
HXLINE(  87)				playAdvanceOk7 = 0;
            			}
            			else {
HXLINE(  87)				playAdvanceOk7 = _this3->_curAnim->_curFrame;
            			}
HXDLIN(  87)			playAdvanceOk6 = (playAdvanceOk7 == 1);
            		}
            		else {
HXLINE(  87)			playAdvanceOk6 = false;
            		}
HXDLIN(  87)		if (playAdvanceOk6) {
HXLINE(  87)			playAdvanceOk5 = (sprite->_frameIndex == 1);
            		}
            		else {
HXLINE(  87)			playAdvanceOk5 = false;
            		}
HXDLIN(  87)		if (playAdvanceOk5) {
HXLINE(  87)			playAdvanceOk4 = (sprite->animation->_curAnim->_curIndex == 1);
            		}
            		else {
HXLINE(  87)			playAdvanceOk4 = false;
            		}
HXDLIN(  87)		if (playAdvanceOk4) {
HXLINE(  87)			playAdvanceOk3 = (callbackCount->__get(0) == 2);
            		}
            		else {
HXLINE(  87)			playAdvanceOk3 = false;
            		}
HXDLIN(  87)		if (playAdvanceOk3) {
HXLINE(  87)			playAdvanceOk2 = (callbackName->__get(0) == HX_("walk",09,5d,f2,4e));
            		}
            		else {
HXLINE(  87)			playAdvanceOk2 = false;
            		}
HXDLIN(  87)		if (playAdvanceOk2) {
HXLINE(  87)			playAdvanceOk1 = (callbackFrame->__get(0) == 1);
            		}
            		else {
HXLINE(  87)			playAdvanceOk1 = false;
            		}
HXDLIN(  87)		if (playAdvanceOk1) {
HXLINE(  87)			playAdvanceOk = (callbackSpriteIndex->__get(0) == 1);
            		}
            		else {
HXLINE(  87)			playAdvanceOk = false;
            		}
HXLINE(  90)		bool _hx_tmp11;
HXDLIN(  90)		if (playStartOk) {
HXLINE(  90)			_hx_tmp11 = playAdvanceOk;
            		}
            		else {
HXLINE(  90)			_hx_tmp11 = false;
            		}
HXLINE(  91)		::String _hx_tmp12 = ((HX_("start=",9b,61,fa,05) + ::Std_obj::string(playStartOk)) + HX_(" advance=",9b,89,a8,99));
HXDLIN(  91)		::String _hx_tmp13 = ((_hx_tmp12 + ::Std_obj::string(playAdvanceOk)) + HX_(" frame=",90,87,34,df));
HXLINE(  90)		check(HX_W(u"\u517c\u5bb9 FlxSprite.animation.play \u8d77\u59cb/\u63a8\u8fdb/\u56de\u8c03",f06d,ffbe),_hx_tmp11,(((_hx_tmp13 + sprite->_frameIndex) + HX_(" callbacks=",8f,21,02,5d)) + callbackCount->__get(0)));
HXLINE(  95)		sprite->setGraphicSize(32,0);
HXLINE(  96)		::gge::framework::flixel::FlxG_obj::flushSpriteBatch();
HXLINE(  97)		bool scaleOk;
HXDLIN(  97)		bool scaleOk1;
HXDLIN(  97)		bool scaleOk2;
HXDLIN(  97)		if ((::Math_obj::abs((sprite->scale->x - ( (Float)(2) ))) < ((Float)1e-6))) {
HXLINE(  97)			scaleOk2 = (::Math_obj::abs((sprite->scale->y - ( (Float)(2) ))) < ((Float)1e-6));
            		}
            		else {
HXLINE(  97)			scaleOk2 = false;
            		}
HXDLIN(  97)		if (scaleOk2) {
HXLINE(  98)			::cpp::UInt64 scaleOk3;
HXDLIN(  98)			if (::hx::IsNull( sprite->nativeObject )) {
HXLINE(  98)				scaleOk3 = ( (::cpp::UInt64)(0) );
            			}
            			else {
HXLINE(  98)				scaleOk3 = sprite->nativeObject->get_handle();
            			}
HXLINE(  97)			scaleOk1 = (::Math_obj::abs(( (Float)((abiSpriteGetScaleX(scaleOk3) - ( (float)(2) ))) )) < ((Float)1e-5));
            		}
            		else {
HXLINE(  97)			scaleOk1 = false;
            		}
HXDLIN(  97)		if (scaleOk1) {
HXLINE(  99)			::cpp::UInt64 scaleOk4;
HXDLIN(  99)			if (::hx::IsNull( sprite->nativeObject )) {
HXLINE(  99)				scaleOk4 = ( (::cpp::UInt64)(0) );
            			}
            			else {
HXLINE(  99)				scaleOk4 = sprite->nativeObject->get_handle();
            			}
HXLINE(  97)			scaleOk = (::Math_obj::abs(( (Float)((abiSpriteGetScaleY(scaleOk4) - ( (float)(2) ))) )) < ((Float)1e-5));
            		}
            		else {
HXLINE(  97)			scaleOk = false;
            		}
HXLINE( 100)		bool graphicSizeOk;
HXDLIN( 100)		bool graphicSizeOk1;
HXDLIN( 100)		bool graphicSizeOk2;
HXDLIN( 100)		bool graphicSizeOk3;
HXDLIN( 100)		bool graphicSizeOk4;
HXDLIN( 100)		bool graphicSizeOk5;
HXDLIN( 100)		if (scaleOk) {
HXLINE( 100)			graphicSizeOk5 = (::Math_obj::abs((sprite->get_width() - ( (Float)(32) ))) < ((Float)1e-6));
            		}
            		else {
HXLINE( 100)			graphicSizeOk5 = false;
            		}
HXDLIN( 100)		if (graphicSizeOk5) {
HXLINE( 100)			graphicSizeOk4 = (::Math_obj::abs((sprite->get_height() - ( (Float)(32) ))) < ((Float)1e-6));
            		}
            		else {
HXLINE( 100)			graphicSizeOk4 = false;
            		}
HXDLIN( 100)		if (graphicSizeOk4) {
HXLINE( 100)			graphicSizeOk3 = (::Math_obj::abs((sprite->offset->x + 8)) < ((Float)1e-6));
            		}
            		else {
HXLINE( 100)			graphicSizeOk3 = false;
            		}
HXDLIN( 100)		if (graphicSizeOk3) {
HXLINE( 100)			graphicSizeOk2 = (::Math_obj::abs((sprite->offset->y + 8)) < ((Float)1e-6));
            		}
            		else {
HXLINE( 100)			graphicSizeOk2 = false;
            		}
HXDLIN( 100)		if (graphicSizeOk2) {
HXLINE( 100)			graphicSizeOk1 = (::Math_obj::abs((sprite->origin->x - ( (Float)(8) ))) < ((Float)1e-6));
            		}
            		else {
HXLINE( 100)			graphicSizeOk1 = false;
            		}
HXDLIN( 100)		if (graphicSizeOk1) {
HXLINE( 100)			graphicSizeOk = (::Math_obj::abs((sprite->origin->y - ( (Float)(8) ))) < ((Float)1e-6));
            		}
            		else {
HXLINE( 100)			graphicSizeOk = false;
            		}
HXLINE( 105)		::String _hx_tmp14 = ((HX_("scale=",73,ea,25,3c) + ::Std_obj::string(sprite->scale)) + HX_(" size=",3c,94,44,48));
HXDLIN( 105)		::String _hx_tmp15 = ((_hx_tmp14 + sprite->get_width()) + HX_("x",78,00,00,00));
HXDLIN( 105)		::String _hx_tmp16 = ((_hx_tmp15 + sprite->get_height()) + HX_(" offset=",2a,4d,b3,fd));
HXDLIN( 105)		::String _hx_tmp17 = ((_hx_tmp16 + ::Std_obj::string(sprite->offset)) + HX_(" nativeScale=",8a,a3,4c,a9));
HXLINE( 106)		::cpp::UInt64 _hx_tmp18;
HXDLIN( 106)		if (::hx::IsNull( sprite->nativeObject )) {
HXLINE( 106)			_hx_tmp18 = ( (::cpp::UInt64)(0) );
            		}
            		else {
HXLINE( 106)			_hx_tmp18 = sprite->nativeObject->get_handle();
            		}
HXLINE( 104)		check(HX_W(u"\u517c\u5bb9 FlxSprite.setGraphicSize \u7b49\u6bd4\u7f29\u653e\u4e0e\u547d\u4e2d\u6846\u66f4\u65b0",a0e4,1a31),graphicSizeOk,(_hx_tmp17 + ::Std_obj::string(abiSpriteGetScaleX(_hx_tmp18))));
HXLINE( 109)		 ::gge::framework::flixel::graphic::FlxGraphic graphicBeforeDestroy = sprite->_graphic;
HXLINE( 110)		::cpp::UInt64 nativeBeforeDestroy;
HXDLIN( 110)		if (::hx::IsNull( sprite->nativeObject )) {
HXLINE( 110)			nativeBeforeDestroy = ( (::cpp::UInt64)(0) );
            		}
            		else {
HXLINE( 110)			nativeBeforeDestroy = sprite->nativeObject->get_handle();
            		}
HXLINE( 111)		sprite->destroy();
HXLINE( 112)		sprite->destroy();
HXLINE( 113)		bool destroyOk;
HXDLIN( 113)		bool destroyOk1;
HXDLIN( 113)		bool destroyOk2;
HXDLIN( 113)		bool destroyOk3;
HXDLIN( 113)		bool destroyOk4;
HXDLIN( 113)		bool destroyOk5;
HXDLIN( 113)		bool destroyOk6;
HXDLIN( 113)		if (sprite->destroyed) {
HXLINE( 113)			destroyOk6 = (( (int)(nativeBeforeDestroy) ) != 0);
            		}
            		else {
HXLINE( 113)			destroyOk6 = false;
            		}
HXDLIN( 113)		if (destroyOk6) {
HXLINE( 114)			::cpp::UInt64 this1;
HXDLIN( 114)			if (::hx::IsNull( sprite->nativeObject )) {
HXLINE( 114)				this1 = ( (::cpp::UInt64)(0) );
            			}
            			else {
HXLINE( 114)				this1 = sprite->nativeObject->get_handle();
            			}
HXLINE( 113)			destroyOk5 = (( (int)(this1) ) == 0);
            		}
            		else {
HXLINE( 113)			destroyOk5 = false;
            		}
HXDLIN( 113)		if (destroyOk5) {
HXLINE( 113)			destroyOk4 = ::hx::IsNull( sprite->_graphic );
            		}
            		else {
HXLINE( 113)			destroyOk4 = false;
            		}
HXDLIN( 113)		if (destroyOk4) {
HXLINE( 113)			destroyOk3 = sprite->animation->destroyed;
            		}
            		else {
HXLINE( 113)			destroyOk3 = false;
            		}
HXDLIN( 113)		if (destroyOk3) {
HXLINE( 113)			destroyOk2 = ::hx::IsNotNull( graphicBeforeDestroy );
            		}
            		else {
HXLINE( 113)			destroyOk2 = false;
            		}
HXDLIN( 113)		if (destroyOk2) {
HXLINE( 113)			destroyOk1 = (graphicBeforeDestroy->useCount == 0);
            		}
            		else {
HXLINE( 113)			destroyOk1 = false;
            		}
HXDLIN( 113)		if (destroyOk1) {
HXLINE( 113)			destroyOk = ::hx::IsNull( graphicBeforeDestroy->bitmap );
            		}
            		else {
HXLINE( 113)			destroyOk = false;
            		}
HXLINE( 118)		::cpp::UInt64 this2;
HXDLIN( 118)		if (::hx::IsNull( sprite->nativeObject )) {
HXLINE( 118)			this2 = ( (::cpp::UInt64)(0) );
            		}
            		else {
HXLINE( 118)			this2 = sprite->nativeObject->get_handle();
            		}
HXLINE( 119)		int _hx_tmp19;
HXDLIN( 119)		if (::hx::IsNull( graphicBeforeDestroy )) {
HXLINE( 119)			_hx_tmp19 = -1;
            		}
            		else {
HXLINE( 119)			_hx_tmp19 = graphicBeforeDestroy->useCount;
            		}
HXLINE( 120)		bool _hx_tmp20;
HXDLIN( 120)		if (::hx::IsNull( graphicBeforeDestroy )) {
HXLINE( 120)			_hx_tmp20 = false;
            		}
            		else {
HXLINE( 120)			_hx_tmp20 = ::hx::IsNull( graphicBeforeDestroy->bitmap );
            		}
HXLINE( 117)		check(HX_W(u"\u517c\u5bb9 FlxSprite.destroy \u8d44\u6e90/\u52a8\u753b/\u5e42\u7b49\u6e05\u7406",c062,82dc),destroyOk,(((((((HX_("handle=",95,af,d5,45) + ( (int)(nativeBeforeDestroy) )) + HX_("->",71,27,00,00)) + ( (int)(this2) )) + HX_(" use=",36,22,80,ba)) + _hx_tmp19) + HX_(" graphicDestroyed=",ec,c2,ca,17)) + ::Std_obj::string(_hx_tmp20)));
HXLINE( 123)		 ::gge::framework::flixel::FlxSprite resetSprite =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,10,20,null());
HXLINE( 124)		resetSprite->makeGraphic(16,16,null(),null(),null());
HXLINE( 125)		resetSprite->animation->add(HX_("idle",14,a7,b3,45),::Array_obj< int >::fromData( _hx_array_data_095f595a_7,1),10,true,null(),null());
HXLINE( 126)		resetSprite->animation->play(HX_("idle",14,a7,b3,45),null(),null(),null());
HXLINE( 127)		{
HXLINE( 127)			 ::gge::framework::flixel::math::FlxPoint _this4 = resetSprite->velocity;
HXDLIN( 127)			_this4->x = ( (Float)(120) );
HXDLIN( 127)			_this4->y = ( (Float)(-60) );
            		}
HXLINE( 128)		resetSprite->set_angle(( (Float)(30) ));
HXLINE( 129)		resetSprite->reset(( (Float)(5) ),( (Float)(6) ));
HXLINE( 130)		bool resetOk;
HXDLIN( 130)		bool resetOk1;
HXDLIN( 130)		bool resetOk2;
HXDLIN( 130)		bool resetOk3;
HXDLIN( 130)		bool resetOk4;
HXDLIN( 130)		bool resetOk5;
HXDLIN( 130)		bool resetOk6;
HXDLIN( 130)		if ((resetSprite->positionX == 5)) {
HXLINE( 130)			resetOk6 = (resetSprite->positionY == 6);
            		}
            		else {
HXLINE( 130)			resetOk6 = false;
            		}
HXDLIN( 130)		if (resetOk6) {
HXLINE( 130)			resetOk5 = (resetSprite->velocity->x == 0);
            		}
            		else {
HXLINE( 130)			resetOk5 = false;
            		}
HXDLIN( 130)		if (resetOk5) {
HXLINE( 130)			resetOk4 = (resetSprite->velocity->y == 0);
            		}
            		else {
HXLINE( 130)			resetOk4 = false;
            		}
HXDLIN( 130)		if (resetOk4) {
HXLINE( 132)			Float resetOk7;
HXDLIN( 132)			if (::hx::IsNull( resetSprite->nativeObject )) {
HXLINE( 132)				resetOk7 = ( (Float)(0) );
            			}
            			else {
HXLINE( 132)				resetOk7 = resetSprite->angleDegrees;
            			}
HXLINE( 130)			resetOk3 = (resetOk7 == 0);
            		}
            		else {
HXLINE( 130)			resetOk3 = false;
            		}
HXDLIN( 130)		if (resetOk3) {
HXLINE( 130)			resetOk2 = (resetSprite->_frameIndex == 0);
            		}
            		else {
HXLINE( 130)			resetOk2 = false;
            		}
HXDLIN( 130)		if (resetOk2) {
HXLINE( 130)			resetOk1 = ::hx::IsNull( resetSprite->animation->_curAnim );
            		}
            		else {
HXLINE( 130)			resetOk1 = false;
            		}
HXDLIN( 130)		if (resetOk1) {
HXLINE( 133)			 ::gge::framework::flixel::animation::FlxAnimationController _this5 = resetSprite->animation;
HXDLIN( 133)			bool resetOk8;
HXDLIN( 133)			bool resetOk9;
HXDLIN( 133)			if (::hx::IsNotNull( _this5->_curAnim )) {
HXLINE( 133)				resetOk9 = !(_this5->_curAnim->paused);
            			}
            			else {
HXLINE( 133)				resetOk9 = false;
            			}
HXDLIN( 133)			if (resetOk9) {
HXLINE( 133)				resetOk8 = !(_this5->_curAnim->finished);
            			}
            			else {
HXLINE( 133)				resetOk8 = false;
            			}
HXLINE( 130)			resetOk = !(resetOk8);
            		}
            		else {
HXLINE( 130)			resetOk = false;
            		}
HXLINE( 135)		::String _hx_tmp21 = ((((HX_("pos=",29,84,5c,4a) + resetSprite->positionX) + HX_(",",2c,00,00,00)) + resetSprite->positionY) + HX_(" velocity=",60,d3,92,08));
HXDLIN( 135)		::String _hx_tmp22 = ((_hx_tmp21 + ::Std_obj::string(resetSprite->velocity)) + HX_(" angle=",2a,ed,c7,95));
HXLINE( 136)		Float _hx_tmp23;
HXDLIN( 136)		if (::hx::IsNull( resetSprite->nativeObject )) {
HXLINE( 136)			_hx_tmp23 = ( (Float)(0) );
            		}
            		else {
HXLINE( 136)			_hx_tmp23 = resetSprite->angleDegrees;
            		}
HXLINE( 135)		::String _hx_tmp24 = ((((_hx_tmp22 + _hx_tmp23) + HX_(" frame=",90,87,34,df)) + resetSprite->_frameIndex) + HX_(" curAnim=",8c,e3,be,c8));
HXLINE( 134)		check(HX_W(u"\u517c\u5bb9 FlxSprite.reset \u8fd0\u52a8/\u89d2\u5ea6/\u52a8\u753b\u590d\u4f4d",ed51,b971),resetOk,(_hx_tmp24 + ::Std_obj::string(resetSprite->animation->_curAnim)));
HXLINE( 138)		resetSprite->destroy();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxCompatibilitySuite_obj,runSpriteChain,(void))

void FlxCompatibilitySuite_obj::runObjectReset( ::Dynamic check){
            	HX_GC_STACKFRAME(&_hx_pos_7dd5f34ac84e7831_141_runObjectReset)
HXLINE( 142)		 ::gge::framework::flixel::FlxObject object =  ::gge::framework::flixel::FlxObject_obj::__alloc( HX_CTX ,10,20,8,8,null());
HXLINE( 143)		{
HXLINE( 143)			 ::gge::framework::flixel::math::FlxPoint _this = object->velocity;
HXDLIN( 143)			_this->x = ( (Float)(50) );
HXDLIN( 143)			_this->y = ( (Float)(-25) );
            		}
HXLINE( 144)		{
HXLINE( 144)			 ::gge::framework::flixel::math::FlxPoint _this1 = object->acceleration;
HXDLIN( 144)			_this1->x = ( (Float)(10) );
HXDLIN( 144)			_this1->y = ( (Float)(20) );
            		}
HXLINE( 145)		{
HXLINE( 145)			 ::gge::framework::flixel::math::FlxPoint _this2 = object->drag;
HXDLIN( 145)			_this2->x = ( (Float)(5) );
HXDLIN( 145)			_this2->y = ( (Float)(5) );
            		}
HXLINE( 146)		object->set_angle(( (Float)(45) ));
HXLINE( 147)		object->angularVelocity = ( (Float)(90) );
HXLINE( 148)		object->angularAcceleration = ( (Float)(30) );
HXLINE( 149)		object->angularDrag = ( (Float)(10) );
HXLINE( 150)		object->kill();
HXLINE( 151)		object->reset(( (Float)(100) ),( (Float)(200) ));
HXLINE( 152)		bool resetOk;
HXDLIN( 152)		bool resetOk1;
HXDLIN( 152)		bool resetOk2;
HXDLIN( 152)		bool resetOk3;
HXDLIN( 152)		bool resetOk4;
HXDLIN( 152)		bool resetOk5;
HXDLIN( 152)		bool resetOk6;
HXDLIN( 152)		bool resetOk7;
HXDLIN( 152)		bool resetOk8;
HXDLIN( 152)		bool resetOk9;
HXDLIN( 152)		bool resetOk10;
HXDLIN( 152)		bool resetOk11;
HXDLIN( 152)		if ((object->positionX == 100)) {
HXLINE( 152)			resetOk11 = (object->positionY == 200);
            		}
            		else {
HXLINE( 152)			resetOk11 = false;
            		}
HXDLIN( 152)		if (resetOk11) {
HXLINE( 152)			if (object->_exists) {
HXLINE( 152)				resetOk10 = !(object->destroyed);
            			}
            			else {
HXLINE( 152)				resetOk10 = false;
            			}
            		}
            		else {
HXLINE( 152)			resetOk10 = false;
            		}
HXDLIN( 152)		if (resetOk10) {
HXLINE( 152)			resetOk9 = (object->velocity->x == 0);
            		}
            		else {
HXLINE( 152)			resetOk9 = false;
            		}
HXDLIN( 152)		if (resetOk9) {
HXLINE( 152)			resetOk8 = (object->velocity->y == 0);
            		}
            		else {
HXLINE( 152)			resetOk8 = false;
            		}
HXDLIN( 152)		if (resetOk8) {
HXLINE( 152)			resetOk7 = (object->acceleration->x == 0);
            		}
            		else {
HXLINE( 152)			resetOk7 = false;
            		}
HXDLIN( 152)		if (resetOk7) {
HXLINE( 152)			resetOk6 = (object->acceleration->y == 0);
            		}
            		else {
HXLINE( 152)			resetOk6 = false;
            		}
HXDLIN( 152)		if (resetOk6) {
HXLINE( 152)			resetOk5 = (object->drag->x == 0);
            		}
            		else {
HXLINE( 152)			resetOk5 = false;
            		}
HXDLIN( 152)		if (resetOk5) {
HXLINE( 152)			resetOk4 = (object->drag->y == 0);
            		}
            		else {
HXLINE( 152)			resetOk4 = false;
            		}
HXDLIN( 152)		if (resetOk4) {
HXLINE( 155)			Float resetOk12;
HXDLIN( 155)			if (::hx::IsNull( object->nativeObject )) {
HXLINE( 155)				resetOk12 = ( (Float)(0) );
            			}
            			else {
HXLINE( 155)				resetOk12 = object->angleDegrees;
            			}
HXLINE( 152)			resetOk3 = (resetOk12 == 0);
            		}
            		else {
HXLINE( 152)			resetOk3 = false;
            		}
HXDLIN( 152)		if (resetOk3) {
HXLINE( 152)			resetOk2 = (object->angularVelocity == 0);
            		}
            		else {
HXLINE( 152)			resetOk2 = false;
            		}
HXDLIN( 152)		if (resetOk2) {
HXLINE( 152)			resetOk1 = (object->angularAcceleration == 0);
            		}
            		else {
HXLINE( 152)			resetOk1 = false;
            		}
HXDLIN( 152)		if (resetOk1) {
HXLINE( 152)			resetOk = (object->angularDrag == 0);
            		}
            		else {
HXLINE( 152)			resetOk = false;
            		}
HXLINE( 158)		Float _hx_tmp;
HXDLIN( 158)		if (::hx::IsNull( object->nativeObject )) {
HXLINE( 158)			_hx_tmp = ( (Float)(0) );
            		}
            		else {
HXLINE( 158)			_hx_tmp = object->angleDegrees;
            		}
HXLINE( 157)		check(HX_W(u"\u517c\u5bb9 FlxObject.reset \u4f4d\u7f6e/\u8fd0\u52a8/\u89d2\u8fd0\u52a8\u590d\u4f4d",41cf,54e7),resetOk,(((((((((((HX_("pos=",29,84,5c,4a) + object->positionX) + HX_(",",2c,00,00,00)) + object->positionY) + HX_(" angle=",2a,ed,c7,95)) + _hx_tmp) + HX_(" angular=",3b,77,d4,bc)) + object->angularVelocity) + HX_("/",2f,00,00,00)) + object->angularAcceleration) + HX_("/",2f,00,00,00)) + object->angularDrag));
HXLINE( 160)		object->destroy();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxCompatibilitySuite_obj,runObjectReset,(void))

void FlxCompatibilitySuite_obj::runCameraScrollUpdate( ::Dynamic check){
            	HX_GC_STACKFRAME(&_hx_pos_7dd5f34ac84e7831_163_runCameraScrollUpdate)
HXLINE( 164)		 ::gge::framework::flixel::FlxCamera camera =  ::gge::framework::flixel::FlxCamera_obj::__alloc( HX_CTX );
HXLINE( 165)		camera->resize(320,240);
HXLINE( 166)		 ::gge::framework::flixel::FlxSprite target =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,500,300,null());
HXLINE( 167)		target->setSize(( (Float)(16) ),( (Float)(16) ));
HXLINE( 169)		camera->follow(target,null(),null());
HXLINE( 170)		camera->updateFollow(1);
HXLINE( 171)		bool followComputesOnly;
HXDLIN( 171)		if ((camera->scroll->x == 0)) {
HXLINE( 171)			followComputesOnly = (camera->scroll->y == 0);
            		}
            		else {
HXLINE( 171)			followComputesOnly = false;
            		}
HXLINE( 172)		camera->updateScroll();
HXLINE( 173)		bool followApplies;
HXDLIN( 173)		if ((::Math_obj::abs((camera->scroll->x - ( (Float)(348) ))) < ((Float)1e-6))) {
HXLINE( 173)			followApplies = (::Math_obj::abs((camera->scroll->y - ( (Float)(188) ))) < ((Float)1e-6));
            		}
            		else {
HXLINE( 173)			followApplies = false;
            		}
HXLINE( 175)		camera->setBounds(( (Float)(0) ),( (Float)(0) ),( (Float)(1000) ),( (Float)(1000) ));
HXLINE( 176)		target->setPosition(( (Float)(5000) ),( (Float)(5000) ));
HXLINE( 177)		camera->updateFollow(1);
HXLINE( 178)		camera->updateScroll();
HXLINE( 179)		bool bounded;
HXDLIN( 179)		if ((::Math_obj::abs((camera->scroll->x - ( (Float)(680) ))) < ((Float)1e-6))) {
HXLINE( 179)			bounded = (::Math_obj::abs((camera->scroll->y - ( (Float)(760) ))) < ((Float)1e-6));
            		}
            		else {
HXLINE( 179)			bounded = false;
            		}
HXLINE( 181)		camera->clearBounds();
HXLINE( 182)		camera->focusOn( ::gge::framework::flixel::math::FlxPoint_obj::__alloc( HX_CTX ,120,80));
HXLINE( 183)		bool focused;
HXDLIN( 183)		if ((::Math_obj::abs((camera->scroll->x + 40)) < ((Float)1e-6))) {
HXLINE( 183)			focused = (::Math_obj::abs((camera->scroll->y + 40)) < ((Float)1e-6));
            		}
            		else {
HXLINE( 183)			focused = false;
            		}
HXLINE( 185)		camera->unfollow();
HXLINE( 186)		{
HXLINE( 186)			 ::gge::framework::flixel::math::FlxPoint _this = camera->scroll;
HXDLIN( 186)			_this->x = ( (Float)(42) );
HXDLIN( 186)			_this->y = ( (Float)(24) );
            		}
HXLINE( 187)		camera->update(((Float)0.1));
HXLINE( 188)		bool manualPreserved;
HXDLIN( 188)		if ((camera->scroll->x == 42)) {
HXLINE( 188)			manualPreserved = (camera->scroll->y == 24);
            		}
            		else {
HXLINE( 188)			manualPreserved = false;
            		}
HXLINE( 191)		bool _hx_tmp;
HXDLIN( 191)		bool _hx_tmp1;
HXDLIN( 191)		bool _hx_tmp2;
HXDLIN( 191)		bool _hx_tmp3;
HXDLIN( 191)		if (followComputesOnly) {
HXLINE( 191)			_hx_tmp3 = followApplies;
            		}
            		else {
HXLINE( 191)			_hx_tmp3 = false;
            		}
HXDLIN( 191)		if (_hx_tmp3) {
HXLINE( 191)			_hx_tmp2 = bounded;
            		}
            		else {
HXLINE( 191)			_hx_tmp2 = false;
            		}
HXDLIN( 191)		if (_hx_tmp2) {
HXLINE( 191)			_hx_tmp1 = focused;
            		}
            		else {
HXLINE( 191)			_hx_tmp1 = false;
            		}
HXDLIN( 191)		if (_hx_tmp1) {
HXLINE( 191)			_hx_tmp = manualPreserved;
            		}
            		else {
HXLINE( 191)			_hx_tmp = false;
            		}
HXLINE( 192)		::String _hx_tmp4 = ((HX_("followOnly=",20,3e,ff,39) + ::Std_obj::string(followComputesOnly)) + HX_(" applied=",80,c4,a1,78));
HXDLIN( 192)		::String _hx_tmp5 = ((_hx_tmp4 + ::Std_obj::string(followApplies)) + HX_(" bounded=",a0,a5,86,ab));
HXDLIN( 192)		::String _hx_tmp6 = ((_hx_tmp5 + ::Std_obj::string(bounded)) + HX_(" focused=",46,32,9c,6f));
HXDLIN( 192)		::String _hx_tmp7 = ((_hx_tmp6 + ::Std_obj::string(focused)) + HX_(" manual=",17,93,43,47));
HXLINE( 190)		check(HX_W(u"\u517c\u5bb9 FlxCamera updateFollow/updateScroll/\u624b\u52a8\u6eda\u52a8",09d2,1124),_hx_tmp,(_hx_tmp7 + ::Std_obj::string(manualPreserved)));
HXLINE( 195)		camera->destroy();
HXLINE( 196)		target->destroy();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(FlxCompatibilitySuite_obj,runCameraScrollUpdate,(void))


FlxCompatibilitySuite_obj::FlxCompatibilitySuite_obj()
{
}

bool FlxCompatibilitySuite_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"run") ) { outValue = run_dyn(); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"runSpriteChain") ) { outValue = runSpriteChain_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"runObjectReset") ) { outValue = runObjectReset_dyn(); return true; }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"runCameraScrollUpdate") ) { outValue = runCameraScrollUpdate_dyn(); return true; }
	}
	return false;
}

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo *FlxCompatibilitySuite_obj_sMemberStorageInfo = 0;
static ::hx::StaticInfo *FlxCompatibilitySuite_obj_sStaticStorageInfo = 0;
#endif

::hx::Class FlxCompatibilitySuite_obj::__mClass;

static ::String FlxCompatibilitySuite_obj_sStaticFields[] = {
	HX_("run",4b,e7,56,00),
	HX_("runSpriteChain",31,a5,f2,32),
	HX_("runObjectReset",05,95,93,0c),
	HX_("runCameraScrollUpdate",66,0a,3c,e1),
	::String(null())
};

void FlxCompatibilitySuite_obj::__register()
{
	FlxCompatibilitySuite_obj _hx_dummy;
	FlxCompatibilitySuite_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("FlxCompatibilitySuite",5a,59,5f,09);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &FlxCompatibilitySuite_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(FlxCompatibilitySuite_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(0 /* sMemberFields */);
	__mClass->mCanCast = ::hx::TCanCast< FlxCompatibilitySuite_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = FlxCompatibilitySuite_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = FlxCompatibilitySuite_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

