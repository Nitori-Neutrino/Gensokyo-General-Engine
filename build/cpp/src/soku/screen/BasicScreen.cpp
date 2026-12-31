// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_StringTools
#include <StringTools.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_BitmapData
#include <gge/engine/graphic/BitmapData.h>
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_framework_backend_Path
#include <gge/framework/backend/Path.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxBasic
#include <gge/framework/flixel/FlxBasic.h>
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
#ifndef INCLUDED_gge_framework_flixel_FlxState
#include <gge/framework/flixel/FlxState.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxSubState
#include <gge/framework/flixel/FlxSubState.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_display_FlxGradientShader
#include <gge/framework/flixel/display/FlxGradientShader.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedContainer
#include <gge/framework/flixel/group/FlxTypedContainer.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedGroup
#include <gge/framework/flixel/group/FlxTypedGroup.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedSpriteContainer
#include <gge/framework/flixel/group/FlxTypedSpriteContainer.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedSpriteGroup
#include <gge/framework/flixel/group/FlxTypedSpriteGroup.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_FlxKeyState
#include <gge/framework/flixel/input/FlxKeyState.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_input_FlxKeys
#include <gge/framework/flixel/input/FlxKeys.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_interfaces_IFlxDestroyable
#include <gge/framework/flixel/interfaces/IFlxDestroyable.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_math_FlxPoint
#include <gge/framework/flixel/math/FlxPoint.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_sound_FlxSound
#include <gge/framework/flixel/sound/FlxSound.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_text_FlxText
#include <gge/framework/flixel/text/FlxText.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_FlxEase
#include <gge/framework/flixel/tween/FlxEase.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_FlxTween
#include <gge/framework/flixel/tween/FlxTween.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_VarTween
#include <gge/framework/flixel/tween/VarTween.h>
#endif
#ifndef INCLUDED_soku_Menu
#include <soku/Menu.h>
#endif
#ifndef INCLUDED_soku_data_Profile
#include <soku/data/Profile.h>
#endif
#ifndef INCLUDED_soku_object_GearPosition
#include <soku/object/GearPosition.h>
#endif
#ifndef INCLUDED_soku_object_GodDamnFuckingSubstateGear
#include <soku/object/GodDamnFuckingSubstateGear.h>
#endif
#ifndef INCLUDED_soku_screen_BasicScreen
#include <soku/screen/BasicScreen.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_956726668da0dbdb_16_new,"soku.screen.BasicScreen","new",0xf7ee2fb2,"soku.screen.BasicScreen.new","soku/screen/BasicScreen.hx",16,0xb112b61e)
HX_LOCAL_STACK_FRAME(_hx_pos_956726668da0dbdb_112_create,"soku.screen.BasicScreen","create",0xc22de6ea,"soku.screen.BasicScreen.create","soku/screen/BasicScreen.hx",112,0xb112b61e)
HX_LOCAL_STACK_FRAME(_hx_pos_956726668da0dbdb_158_addContentLayer,"soku.screen.BasicScreen","addContentLayer",0x997353eb,"soku.screen.BasicScreen.addContentLayer","soku/screen/BasicScreen.hx",158,0xb112b61e)
HX_LOCAL_STACK_FRAME(_hx_pos_956726668da0dbdb_161_update,"soku.screen.BasicScreen","update",0xcd2405f7,"soku.screen.BasicScreen.update","soku/screen/BasicScreen.hx",161,0xb112b61e)
HX_LOCAL_STACK_FRAME(_hx_pos_956726668da0dbdb_186_update,"soku.screen.BasicScreen","update",0xcd2405f7,"soku.screen.BasicScreen.update","soku/screen/BasicScreen.hx",186,0xb112b61e)
HX_LOCAL_STACK_FRAME(_hx_pos_956726668da0dbdb_203_onPressX,"soku.screen.BasicScreen","onPressX",0x791e8d62,"soku.screen.BasicScreen.onPressX","soku/screen/BasicScreen.hx",203,0xb112b61e)
HX_LOCAL_STACK_FRAME(_hx_pos_956726668da0dbdb_207_shouldIgnoreCancelKey,"soku.screen.BasicScreen","shouldIgnoreCancelKey",0x3c441db2,"soku.screen.BasicScreen.shouldIgnoreCancelKey","soku/screen/BasicScreen.hx",207,0xb112b61e)
namespace soku{
namespace screen{

void BasicScreen_obj::__construct(::String __o_screenIs){
            		::String screenIs = __o_screenIs;
            		if (::hx::IsNull(__o_screenIs)) screenIs = HX_("NULL",87,66,cf,33);
            	HX_GC_STACKFRAME(&_hx_pos_956726668da0dbdb_16_new)
HXLINE(  36)		this->contentInsertIndex = 0;
HXLINE(  33)		this->Spr_Guide = null();
HXLINE(  32)		this->Spr_Title = null();
HXLINE(  30)		this->Txt_Profile2Name = null();
HXLINE(  29)		this->Txt_Profile1Name = null();
HXLINE(  27)		this->Spr_Profile2 = null();
HXLINE(  26)		this->Spr_Profile1 = null();
HXLINE(  24)		this->BG_Black = null();
HXLINE(  22)		this->Gear_Lower = null();
HXLINE(  21)		this->Gear_Upper = null();
HXLINE(  20)		this->Spr_DoorLeft = null();
HXLINE(  19)		this->Spr_DoorRight = null();
HXLINE(  17)		this->Flag_IsNetwork = false;
HXLINE(  39)		super::__construct();
HXLINE(  41)		this->tpsAffected = false;
HXLINE(  43)		this->Spr_DoorLeft =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,-400,0,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/screen/door_l.png",1a,7e,10,d8),null()));
HXLINE(  44)		{
HXLINE(  44)			 ::gge::framework::flixel::math::FlxPoint _this = this->Spr_DoorLeft->scale;
HXDLIN(  44)			_this->x = ( (Float)(2) );
HXDLIN(  44)			_this->y = ( (Float)(2) );
            		}
HXLINE(  45)		{
HXLINE(  45)			 ::gge::framework::flixel::math::FlxPoint _this1 = this->Spr_DoorLeft->origin;
HXDLIN(  45)			_this1->x = ( (Float)(0) );
HXDLIN(  45)			_this1->y = ( (Float)(0) );
            		}
HXLINE(  46)		this->Spr_DoorRight =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,800,0,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/screen/door_r.png",20,f9,77,4c),null()));
HXLINE(  47)		{
HXLINE(  47)			 ::gge::framework::flixel::math::FlxPoint _this2 = this->Spr_DoorRight->scale;
HXDLIN(  47)			_this2->x = ( (Float)(2) );
HXDLIN(  47)			_this2->y = ( (Float)(2) );
            		}
HXLINE(  48)		{
HXLINE(  48)			 ::gge::framework::flixel::math::FlxPoint _this3 = this->Spr_DoorRight->origin;
HXDLIN(  48)			_this3->x = ( (Float)(0) );
HXDLIN(  48)			_this3->y = ( (Float)(0) );
            		}
HXLINE(  50)		this->Gear_Upper =  ::soku::object::GodDamnFuckingSubstateGear_obj::__alloc( HX_CTX ,null());
HXLINE(  51)		 ::soku::object::GodDamnFuckingSubstateGear _hx_tmp = this->Gear_Upper;
HXDLIN(  51)		_hx_tmp->set_y(-(this->Gear_Upper->get_height()));
HXLINE(  52)		this->Gear_Lower =  ::soku::object::GodDamnFuckingSubstateGear_obj::__alloc( HX_CTX ,::soku::object::GearPosition_obj::LOWER_dyn());
HXLINE(  53)		 ::soku::object::GodDamnFuckingSubstateGear _hx_tmp1 = this->Gear_Lower;
HXDLIN(  53)		_hx_tmp1->set_y(this->Gear_Lower->get_height());
HXLINE(  55)		::String _hx_switch_0 = ::StringTools_obj::trim(screenIs).toLowerCase();
            		if (  (_hx_switch_0==HX_("config",c2,56,d2,c7)) ){
HXLINE(  57)			this->Spr_Title =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,0,0,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/screen/config/config.png",a6,3f,65,40),null()));
HXLINE(  58)			this->Spr_Guide =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,0,0,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/guide/20.png",8b,c3,11,c9),null()));
HXLINE(  56)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("musicroom",40,75,cf,ea)) ){
HXLINE(  66)			this->Spr_Title =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,0,0,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/screen/musicroom/Musicroom.png",48,a0,34,ac),null()));
HXLINE(  67)			this->Spr_Guide =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,0,0,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/guide/21.png",0c,58,78,5c),null()));
HXLINE(  65)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("network",ae,c4,bc,59)) ){
HXLINE(  69)			this->Spr_Title =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,0,0,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/screen/connect/Network.png",20,d8,22,1d),null()));
HXLINE(  70)			this->Spr_Guide =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,0,0,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/guide/07.png",54,1a,29,04),null()));
HXLINE(  71)			this->Flag_IsNetwork = true;
HXLINE(  68)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("pause",f6,d6,57,bd)) ){
HXLINE(  73)			this->Spr_Title =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,0,0,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/screen/battle/100_Pause.png",70,70,45,a6),null()));
HXLINE(  74)			this->Spr_Guide =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,0,0,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/guide/07.png",54,1a,29,04),null()));
HXLINE(  72)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("profile",29,49,49,f3)) ){
HXLINE(  76)			this->Spr_Title =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,0,0,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/screen/select/10_Profile.png",53,ca,c1,7b),null()));
HXLINE(  77)			this->Spr_Guide =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,0,0,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/guide/07.png",54,1a,29,04),null()));
HXLINE(  75)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("replay",27,e7,81,06)) ){
HXLINE(  63)			this->Spr_Title =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,0,0,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/screen/replay/replay.png",46,16,76,ed),null()));
HXLINE(  64)			this->Spr_Guide =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,0,0,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/guide/07.png",54,1a,29,04),null()));
HXLINE(  62)			goto _hx_goto_0;
            		}
            		if (  (_hx_switch_0==HX_("result",dd,68,84,08)) ){
HXLINE(  60)			this->Spr_Title =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,0,0,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/screen/result/result.png",06,b9,cd,e1),null()));
HXLINE(  61)			this->Spr_Guide =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,0,0,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/guide/07.png",54,1a,29,04),null()));
HXLINE(  59)			goto _hx_goto_0;
            		}
            		/* default */{
HXLINE(  79)			this->Spr_Title =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,0,0,::gge::framework::backend::Path_obj::loadBitmap(HX_("null",87,9e,0e,49),null()));
HXLINE(  80)			this->Spr_Guide =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,0,0,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/guide/16.png",32,e2,1d,d7),null()));
            		}
            		_hx_goto_0:;
HXLINE(  82)		 ::gge::framework::flixel::FlxSprite _hx_tmp2 = this->Spr_Title;
HXDLIN(  82)		_hx_tmp2->set_y((-(this->Spr_Title->get_height()) * ( (Float)(2) )));
HXLINE(  83)		{
HXLINE(  83)			 ::gge::framework::flixel::math::FlxPoint _this4 = this->Spr_Title->scale;
HXDLIN(  83)			_this4->x = ( (Float)(2) );
HXDLIN(  83)			_this4->y = ( (Float)(2) );
            		}
HXLINE(  84)		{
HXLINE(  84)			 ::gge::framework::flixel::math::FlxPoint _this5 = this->Spr_Title->origin;
HXDLIN(  84)			_this5->x = ( (Float)(0) );
HXDLIN(  84)			_this5->y = ( (Float)(0) );
            		}
HXLINE(  85)		{
HXLINE(  85)			 ::gge::framework::flixel::math::FlxPoint _this6 = this->Spr_Guide->origin;
HXDLIN(  85)			_this6->x = ( (Float)(0) );
HXDLIN(  85)			_this6->y = ( (Float)(0) );
            		}
HXLINE(  86)		{
HXLINE(  86)			 ::gge::framework::flixel::math::FlxPoint _this7 = this->Spr_Guide->scale;
HXDLIN(  86)			_this7->x = ( (Float)(2) );
HXDLIN(  86)			_this7->y = ( (Float)(2) );
            		}
HXLINE(  87)		this->Spr_Guide->set_y(( (Float)(960) ));
HXLINE(  89)		this->Spr_Profile1 =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,1280,16,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/screen/chr_profile1.png",f9,72,1f,b0),null()));
HXLINE(  90)		{
HXLINE(  90)			 ::gge::framework::flixel::math::FlxPoint _this8 = this->Spr_Profile1->scale;
HXDLIN(  90)			_this8->x = ( (Float)(2) );
HXDLIN(  90)			_this8->y = ( (Float)(2) );
            		}
HXLINE(  91)		{
HXLINE(  91)			 ::gge::framework::flixel::math::FlxPoint _this9 = this->Spr_Profile1->origin;
HXDLIN(  91)			_this9->x = ( (Float)(0) );
HXDLIN(  91)			_this9->y = ( (Float)(0) );
            		}
HXLINE(  92)		this->Spr_Profile2 =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,1280,64,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/screen/chr_profile2.png",7a,07,86,43),null()));
HXLINE(  93)		{
HXLINE(  93)			 ::gge::framework::flixel::math::FlxPoint _this10 = this->Spr_Profile2->scale;
HXDLIN(  93)			_this10->x = ( (Float)(2) );
HXDLIN(  93)			_this10->y = ( (Float)(2) );
            		}
HXLINE(  94)		{
HXLINE(  94)			 ::gge::framework::flixel::math::FlxPoint _this11 = this->Spr_Profile2->origin;
HXDLIN(  94)			_this11->x = ( (Float)(0) );
HXDLIN(  94)			_this11->y = ( (Float)(0) );
            		}
HXLINE(  96)		this->Txt_Profile1Name =  ::gge::framework::flixel::text::FlxText_obj::__alloc( HX_CTX ,(this->Spr_Profile1->positionX + 192),(this->Spr_Profile1->positionY + 32),0,HX_("Reimu Hakurei",31,04,f5,f5),null());
HXLINE(  97)		this->Txt_Profile1Name->setFormat(null(),24,-1,0,2,-16777216);
HXLINE(  98)		this->Txt_Profile1Name->set_borderSize(( (Float)(1) ));
HXLINE(  99)		{
HXLINE(  99)			 ::gge::framework::flixel::math::FlxPoint _this12 = this->Txt_Profile1Name->origin;
HXDLIN(  99)			_this12->x = ( (Float)(0) );
HXDLIN(  99)			_this12->y = ( (Float)(0) );
            		}
HXLINE( 100)		this->Txt_Profile1Name->set_shader( ::gge::framework::flixel::display::FlxGradientShader_obj::__alloc( HX_CTX ,-65536,-1));
HXLINE( 102)		this->Txt_Profile2Name =  ::gge::framework::flixel::text::FlxText_obj::__alloc( HX_CTX ,(this->Spr_Profile2->positionX + 192),(this->Spr_Profile2->positionY + 32),0,HX_("MISSING NO",db,c8,62,4c),null());
HXLINE( 103)		this->Txt_Profile2Name->setFormat(null(),24,-1,0,2,-16777216);
HXLINE( 104)		this->Txt_Profile2Name->set_borderSize(( (Float)(1) ));
HXLINE( 105)		{
HXLINE( 105)			 ::gge::framework::flixel::math::FlxPoint _this13 = this->Txt_Profile2Name->origin;
HXDLIN( 105)			_this13->x = ( (Float)(0) );
HXDLIN( 105)			_this13->y = ( (Float)(0) );
            		}
HXLINE( 106)		this->Txt_Profile2Name->set_shader( ::gge::framework::flixel::display::FlxGradientShader_obj::__alloc( HX_CTX ,-16776961,-1));
HXLINE( 108)		this->BG_Black =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,null(),null(),null())->makeGraphic(1280,960,-16777216,null(),null());
HXLINE( 109)		this->BG_Black->set_alpha(((Float)0.5));
            	}

Dynamic BasicScreen_obj::__CreateEmpty() { return new BasicScreen_obj; }

void *BasicScreen_obj::_hx_vtable = 0;

Dynamic BasicScreen_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< BasicScreen_obj > _hx_result = new BasicScreen_obj();
	_hx_result->__construct(inArgs[0]);
	return _hx_result;
}

bool BasicScreen_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x29c00e68) {
		if (inClassId<=(int)0x1efd2faa) {
			if (inClassId<=(int)0x015fd3d4) {
				return inClassId==(int)0x00000001 || inClassId==(int)0x015fd3d4;
			} else {
				return inClassId==(int)0x1efd2faa;
			}
		} else {
			return inClassId==(int)0x29c00e68;
		}
	} else {
		if (inClassId<=(int)0x2b0e8871) {
			return inClassId==(int)0x2aad763f || inClassId==(int)0x2b0e8871;
		} else {
			return inClassId==(int)0x763b3231;
		}
	}
}

void BasicScreen_obj::create(){
            	HX_STACKFRAME(&_hx_pos_956726668da0dbdb_112_create)
HXLINE( 113)		this->super::create();
HXLINE( 115)		this->add(this->Spr_DoorLeft);
HXLINE( 116)		this->add(this->Spr_DoorRight);
HXLINE( 118)		this->add(this->Gear_Upper);
HXLINE( 119)		this->add(this->Gear_Lower);
HXLINE( 120)		this->add(this->BG_Black);
HXLINE( 122)		this->add(this->Spr_Title);
HXLINE( 123)		this->add(this->Spr_Guide);
HXLINE( 125)		this->contentInsertIndex = this->members->get_length();
HXLINE( 126)		this->add(this->Spr_Profile1);
HXLINE( 127)		this->add(this->Spr_Profile2);
HXLINE( 128)		this->add(this->Txt_Profile1Name);
HXLINE( 129)		this->add(this->Txt_Profile2Name);
HXLINE( 131)		::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Spr_DoorLeft,null());
HXLINE( 132)		::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Spr_DoorRight,null());
HXLINE( 133)		::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Gear_Lower,null());
HXLINE( 134)		::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Gear_Upper,null());
HXLINE( 135)		::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->BG_Black,null());
HXLINE( 136)		::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Spr_Profile1,null());
HXLINE( 137)		::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Spr_Profile2,null());
HXLINE( 138)		::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Txt_Profile1Name,null());
HXLINE( 139)		::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Txt_Profile2Name,null());
HXLINE( 140)		::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Spr_Title,null());
HXLINE( 141)		::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Spr_Guide,null());
HXLINE( 143)		::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_DoorLeft, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("x",78,00,00,00),0)),((Float).5), ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 144)		::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_DoorRight, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("x",78,00,00,00),324)),((Float).5), ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 145)		::gge::framework::flixel::tween::FlxTween_obj::tween(this->Gear_Upper, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("y",79,00,00,00),0)),((Float).5), ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::quartOut_dyn())));
HXLINE( 146)		::gge::framework::flixel::tween::FlxTween_obj::tween(this->Gear_Lower, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("y",79,00,00,00),0)),((Float).5), ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::quartOut_dyn())));
HXLINE( 147)		::gge::framework::flixel::tween::FlxTween_obj::tween(this->BG_Black, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("alpha",5e,a7,96,21),((Float).5))),((Float).5), ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 148)		::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_Profile1, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("x",78,00,00,00),784)),((Float).5), ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 149)		::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_Profile2, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("x",78,00,00,00),832)),((Float).5), ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 150)		 ::gge::framework::flixel::FlxSprite _hx_tmp = this->Spr_Guide;
HXDLIN( 150)		Float _hx_tmp1 = (( (Float)(960) ) - (this->Spr_Guide->get_height() * ( (Float)(2) )));
HXDLIN( 150)		::gge::framework::flixel::tween::FlxTween_obj::tween(_hx_tmp, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("y",79,00,00,00),_hx_tmp1)),((Float).5), ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 151)		int _hx_tmp2;
HXDLIN( 151)		if (this->Flag_IsNetwork) {
HXLINE( 151)			_hx_tmp2 = 50;
            		}
            		else {
HXLINE( 151)			_hx_tmp2 = 0;
            		}
HXDLIN( 151)		::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_Title, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("y",79,00,00,00),_hx_tmp2)),((Float).5), ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 152)		::gge::framework::flixel::tween::FlxTween_obj::tween(this->Txt_Profile1Name, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("x",78,00,00,00),976)),((Float).5), ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 153)		::gge::framework::flixel::tween::FlxTween_obj::tween(this->Txt_Profile2Name, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("x",78,00,00,00),1024)),((Float).5), ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
            	}


void BasicScreen_obj::addContentLayer( ::gge::framework::flixel::FlxBasic layer){
            	HX_STACKFRAME(&_hx_pos_956726668da0dbdb_158_addContentLayer)
HXDLIN( 158)		if (::hx::IsNotNull( layer )) {
HXDLIN( 158)			this->insert(this->contentInsertIndex,layer);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(BasicScreen_obj,addContentLayer,(void))

void BasicScreen_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_956726668da0dbdb_161_update)
HXDLIN( 161)		 ::soku::screen::BasicScreen _gthis = ::hx::ObjectPtr<OBJ_>(this);
HXLINE( 162)		this->super::update(elapsed);
HXLINE( 166)		if (this->closing) {
HXLINE( 166)			return;
            		}
HXLINE( 167)		if (::hx::IsNotNull( ::soku::data::Profile_obj::Current )) {
HXLINE( 167)			this->Txt_Profile2Name->set_text(( (::String)(::soku::data::Profile_obj::Current->__Field(HX_("Name",6b,9e,d8,33),::hx::paccDynamic)) ));
            		}
HXLINE( 169)		bool _hx_tmp;
HXDLIN( 169)		if (!(this->shouldIgnoreCancelKey())) {
HXLINE( 169)			_hx_tmp = ::gge::framework::flixel::FlxG_obj::keys->justPressed->check(88);
            		}
            		else {
HXLINE( 169)			_hx_tmp = false;
            		}
HXDLIN( 169)		if (_hx_tmp) {
            			HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_0, ::soku::screen::BasicScreen,_gthis) HXARGC(1)
            			void _hx_run( ::gge::framework::flixel::tween::FlxTween twn){
            				HX_STACKFRAME(&_hx_pos_956726668da0dbdb_186_update)
HXLINE( 186)				_gthis->close();
            			}
            			HX_END_LOCAL_FUNC1((void))

HXLINE( 170)			this->closing = true;
HXLINE( 171)			::soku::Menu_obj::playSnd(::soku::Menu_obj::SND_Cancel,null());
HXLINE( 173)			::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Spr_DoorLeft,null());
HXLINE( 174)			::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Spr_DoorRight,null());
HXLINE( 175)			::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Gear_Lower,null());
HXLINE( 176)			::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Gear_Upper,null());
HXLINE( 177)			::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->BG_Black,null());
HXLINE( 178)			::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Spr_Profile1,null());
HXLINE( 179)			::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Spr_Profile2,null());
HXLINE( 180)			::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Txt_Profile1Name,null());
HXLINE( 181)			::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Txt_Profile2Name,null());
HXLINE( 182)			::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Spr_Title,null());
HXLINE( 183)			::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Spr_Guide,null());
HXLINE( 185)			::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_DoorLeft, ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("x",78,00,00,00),-800)),((Float)0.5), ::Dynamic(::hx::Anon_obj::Create(2)
            				->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::quartOut_dyn())
            				->setFixed(1,HX_("onComplete",f8,d4,7e,5d), ::Dynamic(new _hx_Closure_0(_gthis)))));
HXLINE( 188)			::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_DoorRight, ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("x",78,00,00,00),1200)),((Float)0.5), ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::quartOut_dyn())));
HXLINE( 189)			 ::soku::object::GodDamnFuckingSubstateGear _hx_tmp1 = this->Gear_Upper;
HXDLIN( 189)			::gge::framework::flixel::tween::FlxTween_obj::tween(_hx_tmp1, ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("y",79,00,00,00),-(this->Gear_Upper->get_height()))),((Float)0.5), ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 190)			 ::soku::object::GodDamnFuckingSubstateGear _hx_tmp2 = this->Gear_Lower;
HXDLIN( 190)			Float _hx_tmp3 = this->Gear_Lower->get_height();
HXDLIN( 190)			::gge::framework::flixel::tween::FlxTween_obj::tween(_hx_tmp2, ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("y",79,00,00,00),_hx_tmp3)),((Float)0.5), ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 191)			::gge::framework::flixel::tween::FlxTween_obj::tween(this->BG_Black, ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("alpha",5e,a7,96,21),0)),((Float)0.5), ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 192)			::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_Profile1, ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("x",78,00,00,00),1280)),((Float).5), ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 193)			::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_Profile2, ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("x",78,00,00,00),1280)),((Float).5), ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 194)			 ::gge::framework::flixel::FlxSprite _hx_tmp4 = this->Spr_Title;
HXDLIN( 194)			Float _hx_tmp5 = (-(this->Spr_Title->get_height()) * ( (Float)(2) ));
HXDLIN( 194)			::gge::framework::flixel::tween::FlxTween_obj::tween(_hx_tmp4, ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("y",79,00,00,00),_hx_tmp5)),((Float).5), ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 195)			::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_Guide, ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("y",79,00,00,00),960)),((Float).5), ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 196)			::gge::framework::flixel::tween::FlxTween_obj::tween(this->Txt_Profile1Name, ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("x",78,00,00,00),1472)),((Float).5), ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 197)			::gge::framework::flixel::tween::FlxTween_obj::tween(this->Txt_Profile2Name, ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("x",78,00,00,00),1472)),((Float).5), ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 199)			this->onPressX();
            		}
            	}


void BasicScreen_obj::onPressX(){
            	HX_STACKFRAME(&_hx_pos_956726668da0dbdb_203_onPressX)
            	}


HX_DEFINE_DYNAMIC_FUNC0(BasicScreen_obj,onPressX,(void))

bool BasicScreen_obj::shouldIgnoreCancelKey(){
            	HX_STACKFRAME(&_hx_pos_956726668da0dbdb_207_shouldIgnoreCancelKey)
HXDLIN( 207)		return false;
            	}


HX_DEFINE_DYNAMIC_FUNC0(BasicScreen_obj,shouldIgnoreCancelKey,return )


::hx::ObjectPtr< BasicScreen_obj > BasicScreen_obj::__new(::String __o_screenIs) {
	::hx::ObjectPtr< BasicScreen_obj > __this = new BasicScreen_obj();
	__this->__construct(__o_screenIs);
	return __this;
}

::hx::ObjectPtr< BasicScreen_obj > BasicScreen_obj::__alloc(::hx::Ctx *_hx_ctx,::String __o_screenIs) {
	BasicScreen_obj *__this = (BasicScreen_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(BasicScreen_obj), true, "soku.screen.BasicScreen"));
	*(void **)__this = BasicScreen_obj::_hx_vtable;
	__this->__construct(__o_screenIs);
	return __this;
}

BasicScreen_obj::BasicScreen_obj()
{
}

void BasicScreen_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(BasicScreen);
	HX_MARK_MEMBER_NAME(Flag_IsNetwork,"Flag_IsNetwork");
	HX_MARK_MEMBER_NAME(Spr_DoorRight,"Spr_DoorRight");
	HX_MARK_MEMBER_NAME(Spr_DoorLeft,"Spr_DoorLeft");
	HX_MARK_MEMBER_NAME(Gear_Upper,"Gear_Upper");
	HX_MARK_MEMBER_NAME(Gear_Lower,"Gear_Lower");
	HX_MARK_MEMBER_NAME(BG_Black,"BG_Black");
	HX_MARK_MEMBER_NAME(Spr_Profile1,"Spr_Profile1");
	HX_MARK_MEMBER_NAME(Spr_Profile2,"Spr_Profile2");
	HX_MARK_MEMBER_NAME(Txt_Profile1Name,"Txt_Profile1Name");
	HX_MARK_MEMBER_NAME(Txt_Profile2Name,"Txt_Profile2Name");
	HX_MARK_MEMBER_NAME(Spr_Title,"Spr_Title");
	HX_MARK_MEMBER_NAME(Spr_Guide,"Spr_Guide");
	HX_MARK_MEMBER_NAME(contentInsertIndex,"contentInsertIndex");
	 ::gge::framework::flixel::FlxSubState_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void BasicScreen_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(Flag_IsNetwork,"Flag_IsNetwork");
	HX_VISIT_MEMBER_NAME(Spr_DoorRight,"Spr_DoorRight");
	HX_VISIT_MEMBER_NAME(Spr_DoorLeft,"Spr_DoorLeft");
	HX_VISIT_MEMBER_NAME(Gear_Upper,"Gear_Upper");
	HX_VISIT_MEMBER_NAME(Gear_Lower,"Gear_Lower");
	HX_VISIT_MEMBER_NAME(BG_Black,"BG_Black");
	HX_VISIT_MEMBER_NAME(Spr_Profile1,"Spr_Profile1");
	HX_VISIT_MEMBER_NAME(Spr_Profile2,"Spr_Profile2");
	HX_VISIT_MEMBER_NAME(Txt_Profile1Name,"Txt_Profile1Name");
	HX_VISIT_MEMBER_NAME(Txt_Profile2Name,"Txt_Profile2Name");
	HX_VISIT_MEMBER_NAME(Spr_Title,"Spr_Title");
	HX_VISIT_MEMBER_NAME(Spr_Guide,"Spr_Guide");
	HX_VISIT_MEMBER_NAME(contentInsertIndex,"contentInsertIndex");
	 ::gge::framework::flixel::FlxSubState_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val BasicScreen_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"create") ) { return ::hx::Val( create_dyn() ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"BG_Black") ) { return ::hx::Val( BG_Black ); }
		if (HX_FIELD_EQ(inName,"onPressX") ) { return ::hx::Val( onPressX_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"Spr_Title") ) { return ::hx::Val( Spr_Title ); }
		if (HX_FIELD_EQ(inName,"Spr_Guide") ) { return ::hx::Val( Spr_Guide ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"Gear_Upper") ) { return ::hx::Val( Gear_Upper ); }
		if (HX_FIELD_EQ(inName,"Gear_Lower") ) { return ::hx::Val( Gear_Lower ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"Spr_DoorLeft") ) { return ::hx::Val( Spr_DoorLeft ); }
		if (HX_FIELD_EQ(inName,"Spr_Profile1") ) { return ::hx::Val( Spr_Profile1 ); }
		if (HX_FIELD_EQ(inName,"Spr_Profile2") ) { return ::hx::Val( Spr_Profile2 ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"Spr_DoorRight") ) { return ::hx::Val( Spr_DoorRight ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"Flag_IsNetwork") ) { return ::hx::Val( Flag_IsNetwork ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"addContentLayer") ) { return ::hx::Val( addContentLayer_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"Txt_Profile1Name") ) { return ::hx::Val( Txt_Profile1Name ); }
		if (HX_FIELD_EQ(inName,"Txt_Profile2Name") ) { return ::hx::Val( Txt_Profile2Name ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"contentInsertIndex") ) { return ::hx::Val( contentInsertIndex ); }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"shouldIgnoreCancelKey") ) { return ::hx::Val( shouldIgnoreCancelKey_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

::hx::Val BasicScreen_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 8:
		if (HX_FIELD_EQ(inName,"BG_Black") ) { BG_Black=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"Spr_Title") ) { Spr_Title=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Spr_Guide") ) { Spr_Guide=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"Gear_Upper") ) { Gear_Upper=inValue.Cast<  ::soku::object::GodDamnFuckingSubstateGear >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Gear_Lower") ) { Gear_Lower=inValue.Cast<  ::soku::object::GodDamnFuckingSubstateGear >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"Spr_DoorLeft") ) { Spr_DoorLeft=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Spr_Profile1") ) { Spr_Profile1=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Spr_Profile2") ) { Spr_Profile2=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"Spr_DoorRight") ) { Spr_DoorRight=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"Flag_IsNetwork") ) { Flag_IsNetwork=inValue.Cast< bool >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"Txt_Profile1Name") ) { Txt_Profile1Name=inValue.Cast<  ::gge::framework::flixel::text::FlxText >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Txt_Profile2Name") ) { Txt_Profile2Name=inValue.Cast<  ::gge::framework::flixel::text::FlxText >(); return inValue; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"contentInsertIndex") ) { contentInsertIndex=inValue.Cast< int >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void BasicScreen_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("Flag_IsNetwork",51,0c,d0,c6));
	outFields->push(HX_("Spr_DoorRight",84,60,e5,0d));
	outFields->push(HX_("Spr_DoorLeft",5f,00,28,0c));
	outFields->push(HX_("Gear_Upper",72,9c,e5,f5));
	outFields->push(HX_("Gear_Lower",11,7d,a6,c6));
	outFields->push(HX_("BG_Black",65,e8,7b,8b));
	outFields->push(HX_("Spr_Profile1",b2,46,a7,61));
	outFields->push(HX_("Spr_Profile2",b3,46,a7,61));
	outFields->push(HX_("Txt_Profile1Name",02,f4,55,73));
	outFields->push(HX_("Txt_Profile2Name",83,88,bc,06));
	outFields->push(HX_("Spr_Title",8e,a7,35,8e));
	outFields->push(HX_("Spr_Guide",b2,4c,e6,19));
	outFields->push(HX_("contentInsertIndex",60,0c,e5,78));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo BasicScreen_obj_sMemberStorageInfo[] = {
	{::hx::fsBool,(int)offsetof(BasicScreen_obj,Flag_IsNetwork),HX_("Flag_IsNetwork",51,0c,d0,c6)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(BasicScreen_obj,Spr_DoorRight),HX_("Spr_DoorRight",84,60,e5,0d)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(BasicScreen_obj,Spr_DoorLeft),HX_("Spr_DoorLeft",5f,00,28,0c)},
	{::hx::fsObject /*  ::soku::object::GodDamnFuckingSubstateGear */ ,(int)offsetof(BasicScreen_obj,Gear_Upper),HX_("Gear_Upper",72,9c,e5,f5)},
	{::hx::fsObject /*  ::soku::object::GodDamnFuckingSubstateGear */ ,(int)offsetof(BasicScreen_obj,Gear_Lower),HX_("Gear_Lower",11,7d,a6,c6)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(BasicScreen_obj,BG_Black),HX_("BG_Black",65,e8,7b,8b)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(BasicScreen_obj,Spr_Profile1),HX_("Spr_Profile1",b2,46,a7,61)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(BasicScreen_obj,Spr_Profile2),HX_("Spr_Profile2",b3,46,a7,61)},
	{::hx::fsObject /*  ::gge::framework::flixel::text::FlxText */ ,(int)offsetof(BasicScreen_obj,Txt_Profile1Name),HX_("Txt_Profile1Name",02,f4,55,73)},
	{::hx::fsObject /*  ::gge::framework::flixel::text::FlxText */ ,(int)offsetof(BasicScreen_obj,Txt_Profile2Name),HX_("Txt_Profile2Name",83,88,bc,06)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(BasicScreen_obj,Spr_Title),HX_("Spr_Title",8e,a7,35,8e)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(BasicScreen_obj,Spr_Guide),HX_("Spr_Guide",b2,4c,e6,19)},
	{::hx::fsInt,(int)offsetof(BasicScreen_obj,contentInsertIndex),HX_("contentInsertIndex",60,0c,e5,78)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *BasicScreen_obj_sStaticStorageInfo = 0;
#endif

static ::String BasicScreen_obj_sMemberFields[] = {
	HX_("Flag_IsNetwork",51,0c,d0,c6),
	HX_("Spr_DoorRight",84,60,e5,0d),
	HX_("Spr_DoorLeft",5f,00,28,0c),
	HX_("Gear_Upper",72,9c,e5,f5),
	HX_("Gear_Lower",11,7d,a6,c6),
	HX_("BG_Black",65,e8,7b,8b),
	HX_("Spr_Profile1",b2,46,a7,61),
	HX_("Spr_Profile2",b3,46,a7,61),
	HX_("Txt_Profile1Name",02,f4,55,73),
	HX_("Txt_Profile2Name",83,88,bc,06),
	HX_("Spr_Title",8e,a7,35,8e),
	HX_("Spr_Guide",b2,4c,e6,19),
	HX_("contentInsertIndex",60,0c,e5,78),
	HX_("create",fc,66,0f,7c),
	HX_("addContentLayer",99,41,9e,dc),
	HX_("update",09,86,05,87),
	HX_("onPressX",f4,b5,6d,8e),
	HX_("shouldIgnoreCancelKey",e0,81,75,dd),
	::String(null()) };

::hx::Class BasicScreen_obj::__mClass;

void BasicScreen_obj::__register()
{
	BasicScreen_obj _hx_dummy;
	BasicScreen_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("soku.screen.BasicScreen",c0,2e,94,83);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &::hx::Class_obj::GetNoStaticField;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(0 /* sStaticFields */);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(BasicScreen_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< BasicScreen_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = BasicScreen_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = BasicScreen_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace soku
} // end namespace screen
