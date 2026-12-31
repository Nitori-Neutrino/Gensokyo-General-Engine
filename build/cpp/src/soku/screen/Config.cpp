// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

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
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedContainer
#include <gge/framework/flixel/group/FlxTypedContainer.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedGroup
#include <gge/framework/flixel/group/FlxTypedGroup.h>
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
#ifndef INCLUDED_soku_data_Config
#include <soku/data/Config.h>
#endif
#ifndef INCLUDED_soku_screen_BasicScreen
#include <soku/screen/BasicScreen.h>
#endif
#ifndef INCLUDED_soku_screen_Config
#include <soku/screen/Config.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_ddda05bb07d757c1_21_new,"soku.screen.Config","new",0xe81b856e,"soku.screen.Config.new","soku/screen/Config.hx",21,0x9258cba2)
HX_LOCAL_STACK_FRAME(_hx_pos_ddda05bb07d757c1_129_buildLabels,"soku.screen.Config","buildLabels",0x592680db,"soku.screen.Config.buildLabels","soku/screen/Config.hx",129,0x9258cba2)
HX_LOCAL_STACK_FRAME(_hx_pos_ddda05bb07d757c1_136_buildOptionRows,"soku.screen.Config","buildOptionRows",0x18a74a0a,"soku.screen.Config.buildOptionRows","soku/screen/Config.hx",136,0x9258cba2)
static const ::String _hx_array_data_a2fcf67c_3[] = {
	HX_("c2[01].png",eb,80,65,f3),HX_("c2[02].png",4a,dd,c0,59),HX_("c2[03].png",a9,39,1c,c0),HX_("c2[04].png",08,96,77,26),
};
static const Float _hx_array_data_a2fcf67c_4[] = {
	(Float)478,(Float)586,(Float)736,(Float)856,
};
static const ::String _hx_array_data_a2fcf67c_5[] = {
	HX_("c2[05].png",67,f2,d2,8c),HX_("c2[06].png",c6,4e,2e,f3),
};
static const Float _hx_array_data_a2fcf67c_6[] = {
	(Float)478,(Float)632,
};
static const ::String _hx_array_data_a2fcf67c_7[] = {
	HX_("c2[07].png",25,ab,89,59),HX_("c2[08].png",84,07,e5,bf),
};
static const Float _hx_array_data_a2fcf67c_8[] = {
	(Float)478,(Float)590,
};
static const ::String _hx_array_data_a2fcf67c_9[] = {
	HX_("c2[09].png",e3,63,40,26),HX_("c2[10].png",4d,9b,9f,b6),
};
static const Float _hx_array_data_a2fcf67c_10[] = {
	(Float)478,(Float)590,
};
static const ::String _hx_array_data_a2fcf67c_11[] = {
	HX_("c2[11].png",ac,f7,fa,1c),HX_("c2[12].png",0b,54,56,83),HX_("c2[13].png",6a,b0,b1,e9),HX_("c2[14].png",c9,0c,0d,50),HX_("c2[15].png",28,69,68,b6),
};
static const Float _hx_array_data_a2fcf67c_12[] = {
	(Float)478,(Float)616,(Float)760,(Float)910,(Float)1008,
};
HX_LOCAL_STACK_FRAME(_hx_pos_ddda05bb07d757c1_159_buildOptionRow,"soku.screen.Config","buildOptionRow",0x9e883649,"soku.screen.Config.buildOptionRow","soku/screen/Config.hx",159,0x9258cba2)
HX_LOCAL_STACK_FRAME(_hx_pos_ddda05bb07d757c1_166_buildSliders,"soku.screen.Config","buildSliders",0x38acfed6,"soku.screen.Config.buildSliders","soku/screen/Config.hx",166,0x9258cba2)
HX_LOCAL_STACK_FRAME(_hx_pos_ddda05bb07d757c1_183_create,"soku.screen.Config","create",0x1787ceae,"soku.screen.Config.create","soku/screen/Config.hx",183,0x9258cba2)
HX_LOCAL_STACK_FRAME(_hx_pos_ddda05bb07d757c1_196_update,"soku.screen.Config","update",0x227dedbb,"soku.screen.Config.update","soku/screen/Config.hx",196,0x9258cba2)
HX_LOCAL_STACK_FRAME(_hx_pos_ddda05bb07d757c1_215_getOptions,"soku.screen.Config","getOptions",0xa9eae21a,"soku.screen.Config.getOptions","soku/screen/Config.hx",215,0x9258cba2)
HX_LOCAL_STACK_FRAME(_hx_pos_ddda05bb07d757c1_226_getActiveOption,"soku.screen.Config","getActiveOption",0x8e0a899f,"soku.screen.Config.getActiveOption","soku/screen/Config.hx",226,0x9258cba2)
HX_LOCAL_STACK_FRAME(_hx_pos_ddda05bb07d757c1_240_moveRow,"soku.screen.Config","moveRow",0xb86c8b97,"soku.screen.Config.moveRow","soku/screen/Config.hx",240,0x9258cba2)
HX_LOCAL_STACK_FRAME(_hx_pos_ddda05bb07d757c1_249_activateRow,"soku.screen.Config","activateRow",0xfc5f0335,"soku.screen.Config.activateRow","soku/screen/Config.hx",249,0x9258cba2)
HX_LOCAL_STACK_FRAME(_hx_pos_ddda05bb07d757c1_263_adjustRow,"soku.screen.Config","adjustRow",0x32fbc459,"soku.screen.Config.adjustRow","soku/screen/Config.hx",263,0x9258cba2)
HX_LOCAL_STACK_FRAME(_hx_pos_ddda05bb07d757c1_328_refreshUi,"soku.screen.Config","refreshUi",0x8499849d,"soku.screen.Config.refreshUi","soku/screen/Config.hx",328,0x9258cba2)
HX_LOCAL_STACK_FRAME(_hx_pos_ddda05bb07d757c1_377_updateSlider,"soku.screen.Config","updateSlider",0x01f4a63c,"soku.screen.Config.updateSlider","soku/screen/Config.hx",377,0x9258cba2)
HX_LOCAL_STACK_FRAME(_hx_pos_ddda05bb07d757c1_393_playSnd,"soku.screen.Config","playSnd",0xf7e9b1e3,"soku.screen.Config.playSnd","soku/screen/Config.hx",393,0x9258cba2)
HX_LOCAL_STACK_FRAME(_hx_pos_ddda05bb07d757c1_399_onPressX,"soku.screen.Config","onPressX",0x4694ee26,"soku.screen.Config.onPressX","soku/screen/Config.hx",399,0x9258cba2)
HX_LOCAL_STACK_FRAME(_hx_pos_ddda05bb07d757c1_413_destroy,"soku.screen.Config","destroy",0x92688108,"soku.screen.Config.destroy","soku/screen/Config.hx",413,0x9258cba2)
HX_LOCAL_STACK_FRAME(_hx_pos_ddda05bb07d757c1_102_makeSprite,"soku.screen.Config","makeSprite",0x8ff0d945,"soku.screen.Config.makeSprite","soku/screen/Config.hx",102,0x9258cba2)
HX_LOCAL_STACK_FRAME(_hx_pos_ddda05bb07d757c1_109_makeText,"soku.screen.Config","makeText",0xfbbef9ed,"soku.screen.Config.makeText","soku/screen/Config.hx",109,0x9258cba2)
HX_LOCAL_STACK_FRAME(_hx_pos_ddda05bb07d757c1_35_boot,"soku.screen.Config","boot",0x28123b64,"soku.screen.Config.boot","soku/screen/Config.hx",35,0x9258cba2)
static const Float _hx_array_data_a2fcf67c_33[] = {
	(Float)248,(Float)312,(Float)376,(Float)440,(Float)504,(Float)568,(Float)632,(Float)728,
};
namespace soku{
namespace screen{

void Config_obj::__construct(){
            	HX_GC_STACKFRAME(&_hx_pos_ddda05bb07d757c1_21_new)
HXLINE(  80)		this->Idx_Row = 0;
HXLINE(  78)		this->Txt_Cursor = null();
HXLINE(  77)		this->Txt_SeValue = null();
HXLINE(  76)		this->Txt_BgmValue = null();
HXLINE(  74)		this->Spr_SeKnob = null();
HXLINE(  73)		this->Spr_SeFill = null();
HXLINE(  72)		this->Spr_SeTrack = null();
HXLINE(  71)		this->Spr_BgmKnob = null();
HXLINE(  70)		this->Spr_BgmFill = null();
HXLINE(  69)		this->Spr_BgmTrack = null();
HXLINE(  67)		this->ReplayOptions = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  66)		this->FpsOptions = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  65)		this->DrawCycleOptions = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  64)		this->DisplayOptions = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  63)		this->DifficultyOptions = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  62)		this->LabelSprites = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  61)		this->Ui = null();
HXLINE(  59)		this->dirty = false;
HXLINE(  57)		this->Cfg = null();
HXLINE(  83)		super::__construct(HX_("config",c2,56,d2,c7));
HXLINE(  85)		this->Cfg = ::soku::data::Config_obj::loadAtFirst();
HXLINE(  86)		this->Ui =  ::gge::framework::flixel::group::FlxTypedSpriteGroup_obj::__alloc( HX_CTX ,0,0,null());
HXLINE(  88)		this->buildLabels();
HXLINE(  89)		this->buildOptionRows();
HXLINE(  90)		this->buildSliders();
HXLINE(  92)		this->Txt_BgmValue = ::soku::screen::Config_obj::makeText(((Float)1056),( (Float)(316) ),HX_("100",71,58,25,00),( (Float)(26) ),-7566196);
HXLINE(  93)		this->Txt_SeValue = ::soku::screen::Config_obj::makeText(((Float)1056),( (Float)(378) ),HX_("100",71,58,25,00),( (Float)(26) ),-7566196);
HXLINE(  94)		this->Txt_Cursor = ::soku::screen::Config_obj::makeText(( (Float)(88) ),(::soku::screen::Config_obj::ROW_Y->__get(0) + 8),HX_(">",3e,00,00,00),( (Float)(30) ),-8090);
HXLINE(  95)		this->Txt_Cursor->set_bold(true);
HXLINE(  97)		this->Ui->add(this->Txt_BgmValue).StaticCast<  ::gge::framework::flixel::FlxSprite >();
HXLINE(  98)		this->Ui->add(this->Txt_SeValue).StaticCast<  ::gge::framework::flixel::FlxSprite >();
HXLINE(  99)		this->Ui->add(this->Txt_Cursor).StaticCast<  ::gge::framework::flixel::FlxSprite >();
            	}

Dynamic Config_obj::__CreateEmpty() { return new Config_obj; }

void *Config_obj::_hx_vtable = 0;

Dynamic Config_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Config_obj > _hx_result = new Config_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Config_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x29c00e68) {
		if (inClassId<=(int)0x1006e564) {
			if (inClassId<=(int)0x015fd3d4) {
				return inClassId==(int)0x00000001 || inClassId==(int)0x015fd3d4;
			} else {
				return inClassId==(int)0x1006e564;
			}
		} else {
			return inClassId==(int)0x1efd2faa || inClassId==(int)0x29c00e68;
		}
	} else {
		if (inClassId<=(int)0x2b0e8871) {
			return inClassId==(int)0x2aad763f || inClassId==(int)0x2b0e8871;
		} else {
			return inClassId==(int)0x763b3231;
		}
	}
}

void Config_obj::buildLabels(){
            	HX_STACKFRAME(&_hx_pos_ddda05bb07d757c1_129_buildLabels)
HXDLIN( 129)		{
HXLINE( 130)			 ::gge::framework::flixel::FlxSprite sprite = ::soku::screen::Config_obj::makeSprite((HX_("./assets/image/screen/config/",69,f5,97,e4) + HX_("c1[01].png",ea,17,74,20)),((Float)122),::soku::screen::Config_obj::ROW_Y->__get(0));
HXLINE( 131)			this->LabelSprites->push(sprite);
HXLINE( 132)			this->Ui->add(sprite).StaticCast<  ::gge::framework::flixel::FlxSprite >();
            		}
HXLINE( 129)		{
HXLINE( 130)			 ::gge::framework::flixel::FlxSprite sprite1 = ::soku::screen::Config_obj::makeSprite((HX_("./assets/image/screen/config/",69,f5,97,e4) + HX_("c1[02].png",49,74,cf,86)),((Float)122),::soku::screen::Config_obj::ROW_Y->__get(1));
HXLINE( 131)			this->LabelSprites->push(sprite1);
HXLINE( 132)			this->Ui->add(sprite1).StaticCast<  ::gge::framework::flixel::FlxSprite >();
            		}
HXLINE( 129)		{
HXLINE( 130)			 ::gge::framework::flixel::FlxSprite sprite2 = ::soku::screen::Config_obj::makeSprite((HX_("./assets/image/screen/config/",69,f5,97,e4) + HX_("c1[03].png",a8,d0,2a,ed)),((Float)122),::soku::screen::Config_obj::ROW_Y->__get(2));
HXLINE( 131)			this->LabelSprites->push(sprite2);
HXLINE( 132)			this->Ui->add(sprite2).StaticCast<  ::gge::framework::flixel::FlxSprite >();
            		}
HXLINE( 129)		{
HXLINE( 130)			 ::gge::framework::flixel::FlxSprite sprite3 = ::soku::screen::Config_obj::makeSprite((HX_("./assets/image/screen/config/",69,f5,97,e4) + HX_("c1[04].png",07,2d,86,53)),((Float)122),::soku::screen::Config_obj::ROW_Y->__get(3));
HXLINE( 131)			this->LabelSprites->push(sprite3);
HXLINE( 132)			this->Ui->add(sprite3).StaticCast<  ::gge::framework::flixel::FlxSprite >();
            		}
HXLINE( 129)		{
HXLINE( 130)			 ::gge::framework::flixel::FlxSprite sprite4 = ::soku::screen::Config_obj::makeSprite((HX_("./assets/image/screen/config/",69,f5,97,e4) + HX_("c1[05].png",66,89,e1,b9)),((Float)122),::soku::screen::Config_obj::ROW_Y->__get(4));
HXLINE( 131)			this->LabelSprites->push(sprite4);
HXLINE( 132)			this->Ui->add(sprite4).StaticCast<  ::gge::framework::flixel::FlxSprite >();
            		}
HXLINE( 129)		{
HXLINE( 130)			 ::gge::framework::flixel::FlxSprite sprite5 = ::soku::screen::Config_obj::makeSprite((HX_("./assets/image/screen/config/",69,f5,97,e4) + HX_("c1[06].png",c5,e5,3c,20)),((Float)122),::soku::screen::Config_obj::ROW_Y->__get(5));
HXLINE( 131)			this->LabelSprites->push(sprite5);
HXLINE( 132)			this->Ui->add(sprite5).StaticCast<  ::gge::framework::flixel::FlxSprite >();
            		}
HXLINE( 129)		{
HXLINE( 130)			 ::gge::framework::flixel::FlxSprite sprite6 = ::soku::screen::Config_obj::makeSprite((HX_("./assets/image/screen/config/",69,f5,97,e4) + HX_("c1[07].png",24,42,98,86)),((Float)122),::soku::screen::Config_obj::ROW_Y->__get(6));
HXLINE( 131)			this->LabelSprites->push(sprite6);
HXLINE( 132)			this->Ui->add(sprite6).StaticCast<  ::gge::framework::flixel::FlxSprite >();
            		}
HXLINE( 129)		{
HXLINE( 130)			 ::gge::framework::flixel::FlxSprite sprite7 = ::soku::screen::Config_obj::makeSprite((HX_("./assets/image/screen/config/",69,f5,97,e4) + HX_("Exit.png",79,c7,59,cd)),((Float)122),::soku::screen::Config_obj::ROW_Y->__get(7));
HXLINE( 131)			this->LabelSprites->push(sprite7);
HXLINE( 132)			this->Ui->add(sprite7).StaticCast<  ::gge::framework::flixel::FlxSprite >();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(Config_obj,buildLabels,(void))

void Config_obj::buildOptionRows(){
            	HX_STACKFRAME(&_hx_pos_ddda05bb07d757c1_136_buildOptionRows)
HXLINE( 137)		this->buildOptionRow(this->DifficultyOptions,::Array_obj< ::String >::fromData( _hx_array_data_a2fcf67c_3,4),::Array_obj< Float >::fromData( _hx_array_data_a2fcf67c_4,4),::soku::screen::Config_obj::ROW_Y->__get(0));
HXLINE( 141)		this->buildOptionRow(this->DisplayOptions,::Array_obj< ::String >::fromData( _hx_array_data_a2fcf67c_5,2),::Array_obj< Float >::fromData( _hx_array_data_a2fcf67c_6,2),::soku::screen::Config_obj::ROW_Y->__get(3));
HXLINE( 145)		this->buildOptionRow(this->DrawCycleOptions,::Array_obj< ::String >::fromData( _hx_array_data_a2fcf67c_7,2),::Array_obj< Float >::fromData( _hx_array_data_a2fcf67c_8,2),::soku::screen::Config_obj::ROW_Y->__get(4));
HXLINE( 149)		this->buildOptionRow(this->FpsOptions,::Array_obj< ::String >::fromData( _hx_array_data_a2fcf67c_9,2),::Array_obj< Float >::fromData( _hx_array_data_a2fcf67c_10,2),::soku::screen::Config_obj::ROW_Y->__get(5));
HXLINE( 153)		this->buildOptionRow(this->ReplayOptions,::Array_obj< ::String >::fromData( _hx_array_data_a2fcf67c_11,5),::Array_obj< Float >::fromData( _hx_array_data_a2fcf67c_12,5),::soku::screen::Config_obj::ROW_Y->__get(6));
            	}


HX_DEFINE_DYNAMIC_FUNC0(Config_obj,buildOptionRows,(void))

void Config_obj::buildOptionRow(::Array< ::Dynamic> target,::Array< ::String > names,::Array< Float > xs,Float y){
            	HX_STACKFRAME(&_hx_pos_ddda05bb07d757c1_159_buildOptionRow)
HXDLIN( 159)		int _g = 0;
HXDLIN( 159)		int _g1 = names->length;
HXDLIN( 159)		while((_g < _g1)){
HXDLIN( 159)			_g = (_g + 1);
HXDLIN( 159)			int index = (_g - 1);
HXLINE( 160)			 ::gge::framework::flixel::FlxSprite sprite = ::soku::screen::Config_obj::makeSprite((HX_("./assets/image/screen/config/",69,f5,97,e4) + names->__get(index)),xs->__get(index),y);
HXLINE( 161)			target->push(sprite);
HXLINE( 162)			this->Ui->add(sprite).StaticCast<  ::gge::framework::flixel::FlxSprite >();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC4(Config_obj,buildOptionRow,(void))

void Config_obj::buildSliders(){
            	HX_STACKFRAME(&_hx_pos_ddda05bb07d757c1_166_buildSliders)
HXLINE( 167)		this->Spr_BgmTrack = ::soku::screen::Config_obj::makeSprite(HX_("./assets/image/screen/config/MaterBlack.png",f6,68,c1,de),((Float)478),::soku::screen::Config_obj::ROW_Y->__get(1));
HXLINE( 168)		this->Spr_BgmFill = ::soku::screen::Config_obj::makeSprite(HX_("./assets/image/screen/config/Mater.png",1f,f8,b6,8e),((Float)482),::soku::screen::Config_obj::ROW_Y->__get(1));
HXLINE( 169)		this->Spr_BgmKnob = ::soku::screen::Config_obj::makeSprite(HX_("./assets/image/screen/config/MaterBar.png",0a,08,07,71),((Float)468),(::soku::screen::Config_obj::ROW_Y->__get(1) + ((Float)-12)));
HXLINE( 171)		this->Spr_SeTrack = ::soku::screen::Config_obj::makeSprite(HX_("./assets/image/screen/config/MaterBlack.png",f6,68,c1,de),((Float)478),( (Float)(374) ));
HXLINE( 172)		this->Spr_SeFill = ::soku::screen::Config_obj::makeSprite(HX_("./assets/image/screen/config/Mater.png",1f,f8,b6,8e),((Float)482),( (Float)(374) ));
HXLINE( 173)		this->Spr_SeKnob = ::soku::screen::Config_obj::makeSprite(HX_("./assets/image/screen/config/MaterBar.png",0a,08,07,71),((Float)468),((Float)362.));
HXLINE( 175)		this->Ui->add(this->Spr_BgmTrack).StaticCast<  ::gge::framework::flixel::FlxSprite >();
HXLINE( 176)		this->Ui->add(this->Spr_BgmFill).StaticCast<  ::gge::framework::flixel::FlxSprite >();
HXLINE( 177)		this->Ui->add(this->Spr_BgmKnob).StaticCast<  ::gge::framework::flixel::FlxSprite >();
HXLINE( 178)		this->Ui->add(this->Spr_SeTrack).StaticCast<  ::gge::framework::flixel::FlxSprite >();
HXLINE( 179)		this->Ui->add(this->Spr_SeFill).StaticCast<  ::gge::framework::flixel::FlxSprite >();
HXLINE( 180)		this->Ui->add(this->Spr_SeKnob).StaticCast<  ::gge::framework::flixel::FlxSprite >();
            	}


HX_DEFINE_DYNAMIC_FUNC0(Config_obj,buildSliders,(void))

void Config_obj::create(){
            	HX_STACKFRAME(&_hx_pos_ddda05bb07d757c1_183_create)
HXLINE( 184)		this->super::create();
HXLINE( 186)		this->add(this->Ui);
HXLINE( 188)		this->Idx_Row = 0;
HXLINE( 189)		this->refreshUi(true);
HXLINE( 191)		this->Ui->set_alpha(( (Float)(0) ));
HXLINE( 192)		::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Ui,null());
HXLINE( 193)		::gge::framework::flixel::tween::FlxTween_obj::tween(this->Ui, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("alpha",5e,a7,96,21),1)),((Float)0.35), ::Dynamic(::hx::Anon_obj::Create(2)
            			->setFixed(0,HX_("startDelay",c1,af,3d,f3),((Float)0.12))
            			->setFixed(1,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::quadOut_dyn())));
            	}


void Config_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_ddda05bb07d757c1_196_update)
HXLINE( 197)		this->super::update(elapsed);
HXLINE( 199)		if (this->closing) {
HXLINE( 199)			return;
            		}
HXLINE( 201)		if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(38)) {
HXLINE( 202)			this->moveRow(-1);
            		}
            		else {
HXLINE( 203)			if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(40)) {
HXLINE( 204)				this->moveRow(1);
            			}
            			else {
HXLINE( 205)				if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(37)) {
HXLINE( 206)					this->adjustRow(-1,true);
            				}
            				else {
HXLINE( 207)					if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(39)) {
HXLINE( 208)						this->adjustRow(1,true);
            					}
            					else {
HXLINE( 209)						if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(90)) {
HXLINE( 210)							this->activateRow();
            						}
            					}
            				}
            			}
            		}
            	}


::Array< ::Dynamic> Config_obj::getOptions(int row){
            	HX_STACKFRAME(&_hx_pos_ddda05bb07d757c1_215_getOptions)
HXDLIN( 215)		switch((int)(row)){
            			case (int)0: {
HXLINE( 216)				return this->DifficultyOptions;
            			}
            			break;
            			case (int)3: {
HXLINE( 217)				return this->DisplayOptions;
            			}
            			break;
            			case (int)4: {
HXLINE( 218)				return this->DrawCycleOptions;
            			}
            			break;
            			case (int)5: {
HXLINE( 219)				return this->FpsOptions;
            			}
            			break;
            			case (int)6: {
HXLINE( 220)				return this->ReplayOptions;
            			}
            			break;
            			default:{
HXLINE( 221)				return null();
            			}
            		}
HXLINE( 215)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC1(Config_obj,getOptions,return )

int Config_obj::getActiveOption(int row){
            	HX_STACKFRAME(&_hx_pos_ddda05bb07d757c1_226_getActiveOption)
HXDLIN( 226)		switch((int)(row)){
            			case (int)0: {
HXLINE( 227)				int value = ( (int)(this->Cfg->__Field(HX_("Cl_Difficulty",51,37,ec,0e),::hx::paccDynamic)) );
HXDLIN( 227)				if ((value < 0)) {
HXLINE( 227)					return 0;
            				}
            				else {
HXLINE( 227)					if ((value > 3)) {
HXLINE( 227)						return 3;
            					}
            					else {
HXLINE( 227)						return value;
            					}
            				}
            			}
            			break;
            			case (int)3: {
HXLINE( 228)				if (( (bool)(this->Cfg->__Field(HX_("Cl_FullScreen",71,97,a6,f5),::hx::paccDynamic)) )) {
HXLINE( 228)					return 1;
            				}
            				else {
HXLINE( 228)					return 0;
            				}
            			}
            			break;
            			case (int)4: {
HXLINE( 229)				if (( (bool)(this->Cfg->__Field(HX_("Cl_DrawHalfRate",ed,64,76,bd),::hx::paccDynamic)) )) {
HXLINE( 229)					return 1;
            				}
            				else {
HXLINE( 229)					return 0;
            				}
            			}
            			break;
            			case (int)5: {
HXLINE( 230)				if (( (bool)(this->Cfg->__Field(HX_("Cl_ShowFramerate",7a,51,6e,c0),::hx::paccDynamic)) )) {
HXLINE( 230)					return 0;
            				}
            				else {
HXLINE( 230)					return 1;
            				}
            			}
            			break;
            			case (int)6: {
HXLINE( 231)				int value1 = ( (int)(this->Cfg->__Field(HX_("Cl_ReplaySaveMode",9d,3b,ab,ff),::hx::paccDynamic)) );
HXDLIN( 231)				if ((value1 < 0)) {
HXLINE( 231)					return 0;
            				}
            				else {
HXLINE( 231)					if ((value1 > 4)) {
HXLINE( 231)						return 4;
            					}
            					else {
HXLINE( 231)						return value1;
            					}
            				}
            			}
            			break;
            			default:{
HXLINE( 232)				return 0;
            			}
            		}
HXLINE( 226)		return 0;
            	}


HX_DEFINE_DYNAMIC_FUNC1(Config_obj,getActiveOption,return )

void Config_obj::moveRow(int delta){
            	HX_STACKFRAME(&_hx_pos_ddda05bb07d757c1_240_moveRow)
HXLINE( 241)		int next;
HXDLIN( 241)		{
HXLINE( 241)			Float result = (( (Float)((this->Idx_Row + delta)) ) * ((Float)1.0));
HXDLIN( 241)			result = ::hx::Mod(result,((Float)8.));
HXDLIN( 241)			if ((result < 0)) {
HXLINE( 241)				result = (result + ((Float)8.));
            			}
HXDLIN( 241)			next = ::Std_obj::_hx_int(result);
            		}
HXLINE( 242)		if ((next == this->Idx_Row)) {
HXLINE( 242)			return;
            		}
HXLINE( 244)		this->Idx_Row = next;
HXLINE( 245)		this->playSnd(::soku::Menu_obj::SND_Scroll);
HXLINE( 246)		this->refreshUi(null());
            	}


HX_DEFINE_DYNAMIC_FUNC1(Config_obj,moveRow,(void))

void Config_obj::activateRow(){
            	HX_STACKFRAME(&_hx_pos_ddda05bb07d757c1_249_activateRow)
HXLINE( 250)		if ((this->Idx_Row == 7)) {
HXLINE( 251)			this->playSnd(::soku::Menu_obj::SND_Confim);
HXLINE( 252)			this->onPressX();
HXLINE( 253)			this->close();
HXLINE( 254)			return;
            		}
HXLINE( 257)		this->playSnd(::soku::Menu_obj::SND_Confim);
HXLINE( 258)		if (::hx::IsNotNull( this->getOptions(this->Idx_Row) )) {
HXLINE( 259)			this->adjustRow(1,false);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(Config_obj,activateRow,(void))

void Config_obj::adjustRow(int delta,bool playSound){
            	HX_STACKFRAME(&_hx_pos_ddda05bb07d757c1_263_adjustRow)
HXLINE( 264)		bool changed = false;
HXLINE( 266)		switch((int)(this->Idx_Row)){
            			case (int)0: {
HXLINE( 268)				int value = ( (int)(this->Cfg->__Field(HX_("Cl_Difficulty",51,37,ec,0e),::hx::paccDynamic)) );
HXDLIN( 268)				int value1;
HXDLIN( 268)				if ((value < 0)) {
HXLINE( 268)					value1 = 0;
            				}
            				else {
HXLINE( 268)					if ((value > 3)) {
HXLINE( 268)						value1 = 3;
            					}
            					else {
HXLINE( 268)						value1 = value;
            					}
            				}
HXDLIN( 268)				int next;
HXDLIN( 268)				{
HXLINE( 268)					Float result = (( (Float)((value1 + delta)) ) * ((Float)1.0));
HXDLIN( 268)					result = ::hx::Mod(result,((Float)4.));
HXDLIN( 268)					if ((result < 0)) {
HXLINE( 268)						result = (result + ((Float)4.));
            					}
HXDLIN( 268)					next = ::Std_obj::_hx_int(result);
            				}
HXLINE( 269)				if (::hx::IsNotEq( next,this->Cfg->__Field(HX_("Cl_Difficulty",51,37,ec,0e),::hx::paccDynamic) )) {
HXLINE( 270)					this->Cfg->__SetField(HX_("Cl_Difficulty",51,37,ec,0e),next,::hx::paccDynamic);
HXLINE( 271)					changed = true;
            				}
            			}
            			break;
            			case (int)1: {
HXLINE( 274)				int current = ( (int)(this->Cfg->__Field(HX_("Volume_BGM",e3,ba,a4,2d),::hx::paccDynamic)) );
HXLINE( 275)				int value2 = (current + (delta * 5));
HXDLIN( 275)				int next1;
HXDLIN( 275)				if ((value2 < 0)) {
HXLINE( 275)					next1 = 0;
            				}
            				else {
HXLINE( 275)					if ((value2 > 100)) {
HXLINE( 275)						next1 = 100;
            					}
            					else {
HXLINE( 275)						next1 = value2;
            					}
            				}
HXLINE( 276)				if ((next1 != current)) {
HXLINE( 277)					this->Cfg->__SetField(HX_("Volume_BGM",e3,ba,a4,2d),next1,::hx::paccDynamic);
HXLINE( 278)					changed = true;
            				}
            			}
            			break;
            			case (int)2: {
HXLINE( 281)				int current1 = ( (int)(this->Cfg->__Field(HX_("Volume_SE",f7,38,80,02),::hx::paccDynamic)) );
HXLINE( 282)				int value3 = (current1 + (delta * 5));
HXDLIN( 282)				int next2;
HXDLIN( 282)				if ((value3 < 0)) {
HXLINE( 282)					next2 = 0;
            				}
            				else {
HXLINE( 282)					if ((value3 > 100)) {
HXLINE( 282)						next2 = 100;
            					}
            					else {
HXLINE( 282)						next2 = value3;
            					}
            				}
HXLINE( 283)				if ((next2 != current1)) {
HXLINE( 284)					this->Cfg->__SetField(HX_("Volume_SE",f7,38,80,02),next2,::hx::paccDynamic);
HXLINE( 285)					changed = true;
            				}
            			}
            			break;
            			case (int)3: {
HXLINE( 288)				int value4;
HXDLIN( 288)				if (( (bool)(this->Cfg->__Field(HX_("Cl_FullScreen",71,97,a6,f5),::hx::paccDynamic)) )) {
HXLINE( 288)					value4 = 1;
            				}
            				else {
HXLINE( 288)					value4 = 0;
            				}
HXDLIN( 288)				int next3;
HXDLIN( 288)				{
HXLINE( 288)					Float result1 = (( (Float)((value4 + delta)) ) * ((Float)1.0));
HXDLIN( 288)					result1 = ::hx::Mod(result1,((Float)2.));
HXDLIN( 288)					if ((result1 < 0)) {
HXLINE( 288)						result1 = (result1 + ((Float)2.));
            					}
HXDLIN( 288)					next3 = ::Std_obj::_hx_int(result1);
            				}
HXLINE( 289)				if (::hx::IsNotEq( (next3 == 1),this->Cfg->__Field(HX_("Cl_FullScreen",71,97,a6,f5),::hx::paccDynamic) )) {
HXLINE( 290)					this->Cfg->__SetField(HX_("Cl_FullScreen",71,97,a6,f5),(next3 == 1),::hx::paccDynamic);
HXLINE( 291)					changed = true;
            				}
            			}
            			break;
            			case (int)4: {
HXLINE( 294)				int value5;
HXDLIN( 294)				if (( (bool)(this->Cfg->__Field(HX_("Cl_DrawHalfRate",ed,64,76,bd),::hx::paccDynamic)) )) {
HXLINE( 294)					value5 = 1;
            				}
            				else {
HXLINE( 294)					value5 = 0;
            				}
HXDLIN( 294)				int next4;
HXDLIN( 294)				{
HXLINE( 294)					Float result2 = (( (Float)((value5 + delta)) ) * ((Float)1.0));
HXDLIN( 294)					result2 = ::hx::Mod(result2,((Float)2.));
HXDLIN( 294)					if ((result2 < 0)) {
HXLINE( 294)						result2 = (result2 + ((Float)2.));
            					}
HXDLIN( 294)					next4 = ::Std_obj::_hx_int(result2);
            				}
HXLINE( 295)				if (::hx::IsNotEq( (next4 == 1),this->Cfg->__Field(HX_("Cl_DrawHalfRate",ed,64,76,bd),::hx::paccDynamic) )) {
HXLINE( 296)					this->Cfg->__SetField(HX_("Cl_DrawHalfRate",ed,64,76,bd),(next4 == 1),::hx::paccDynamic);
HXLINE( 297)					changed = true;
            				}
            			}
            			break;
            			case (int)5: {
HXLINE( 300)				int currentIdx;
HXDLIN( 300)				if (( (bool)(this->Cfg->__Field(HX_("Cl_ShowFramerate",7a,51,6e,c0),::hx::paccDynamic)) )) {
HXLINE( 300)					currentIdx = 0;
            				}
            				else {
HXLINE( 300)					currentIdx = 1;
            				}
HXLINE( 301)				int nextIdx;
HXDLIN( 301)				{
HXLINE( 301)					Float result3 = (( (Float)((currentIdx + delta)) ) * ((Float)1.0));
HXDLIN( 301)					result3 = ::hx::Mod(result3,((Float)2.));
HXDLIN( 301)					if ((result3 < 0)) {
HXLINE( 301)						result3 = (result3 + ((Float)2.));
            					}
HXDLIN( 301)					nextIdx = ::Std_obj::_hx_int(result3);
            				}
HXLINE( 302)				bool nextValue = (nextIdx == 0);
HXLINE( 303)				if (::hx::IsNotEq( nextValue,this->Cfg->__Field(HX_("Cl_ShowFramerate",7a,51,6e,c0),::hx::paccDynamic) )) {
HXLINE( 304)					this->Cfg->__SetField(HX_("Cl_ShowFramerate",7a,51,6e,c0),nextValue,::hx::paccDynamic);
HXLINE( 305)					changed = true;
            				}
            			}
            			break;
            			case (int)6: {
HXLINE( 308)				int value6 = ( (int)(this->Cfg->__Field(HX_("Cl_ReplaySaveMode",9d,3b,ab,ff),::hx::paccDynamic)) );
HXDLIN( 308)				int value7;
HXDLIN( 308)				if ((value6 < 0)) {
HXLINE( 308)					value7 = 0;
            				}
            				else {
HXLINE( 308)					if ((value6 > 4)) {
HXLINE( 308)						value7 = 4;
            					}
            					else {
HXLINE( 308)						value7 = value6;
            					}
            				}
HXDLIN( 308)				int next5;
HXDLIN( 308)				{
HXLINE( 308)					Float result4 = (( (Float)((value7 + delta)) ) * ((Float)1.0));
HXDLIN( 308)					result4 = ::hx::Mod(result4,((Float)5.));
HXDLIN( 308)					if ((result4 < 0)) {
HXLINE( 308)						result4 = (result4 + ((Float)5.));
            					}
HXDLIN( 308)					next5 = ::Std_obj::_hx_int(result4);
            				}
HXLINE( 309)				if (::hx::IsNotEq( next5,this->Cfg->__Field(HX_("Cl_ReplaySaveMode",9d,3b,ab,ff),::hx::paccDynamic) )) {
HXLINE( 310)					this->Cfg->__SetField(HX_("Cl_ReplaySaveMode",9d,3b,ab,ff),next5,::hx::paccDynamic);
HXLINE( 311)					changed = true;
            				}
            			}
            			break;
            			default:{
            			}
            		}
HXLINE( 316)		if (!(changed)) {
HXLINE( 316)			return;
            		}
HXLINE( 319)		this->dirty = true;
HXLINE( 320)		::soku::data::Config_obj::apply();
HXLINE( 321)		this->refreshUi(null());
HXLINE( 323)		if (playSound) {
HXLINE( 324)			this->playSnd(::soku::Menu_obj::SND_Scroll);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC2(Config_obj,adjustRow,(void))

void Config_obj::refreshUi(::hx::Null< bool >  __o_snapCursor){
            		bool snapCursor = __o_snapCursor.Default(false);
            	HX_STACKFRAME(&_hx_pos_ddda05bb07d757c1_328_refreshUi)
HXLINE( 329)		if (::hx::IsNull( this->Cfg )) {
HXLINE( 329)			this->Cfg = ::soku::data::Config_obj::loadAtFirst();
            		}
HXLINE( 331)		int bgmValue = ( (int)(this->Cfg->__Field(HX_("Volume_BGM",e3,ba,a4,2d),::hx::paccDynamic)) );
HXLINE( 332)		int seValue = ( (int)(this->Cfg->__Field(HX_("Volume_SE",f7,38,80,02),::hx::paccDynamic)) );
HXLINE( 334)		{
HXLINE( 334)			int _g = 0;
HXDLIN( 334)			while((_g < 8)){
HXLINE( 334)				_g = (_g + 1);
HXDLIN( 334)				int row = (_g - 1);
HXLINE( 335)				bool selected = (row == this->Idx_Row);
HXLINE( 336)				 ::gge::framework::flixel::FlxSprite label = this->LabelSprites->__get(row).StaticCast<  ::gge::framework::flixel::FlxSprite >();
HXLINE( 337)				if (::hx::IsNotNull( label )) {
HXLINE( 338)					int _hx_tmp;
HXDLIN( 338)					if (selected) {
HXLINE( 338)						_hx_tmp = -1;
            					}
            					else {
HXLINE( 338)						_hx_tmp = -7566196;
            					}
HXDLIN( 338)					label->set_color(_hx_tmp);
            				}
HXLINE( 341)				::Array< ::Dynamic> options = this->getOptions(row);
HXLINE( 342)				if (::hx::IsNotNull( options )) {
HXLINE( 343)					int active = this->getActiveOption(row);
HXLINE( 344)					{
HXLINE( 344)						int _g1 = 0;
HXDLIN( 344)						int _g2 = options->length;
HXDLIN( 344)						while((_g1 < _g2)){
HXLINE( 344)							_g1 = (_g1 + 1);
HXDLIN( 344)							int index = (_g1 - 1);
HXLINE( 345)							if (selected) {
HXLINE( 346)								int _hx_tmp1;
HXDLIN( 346)								if ((index == active)) {
HXLINE( 346)									_hx_tmp1 = -8090;
            								}
            								else {
HXLINE( 346)									_hx_tmp1 = -10592674;
            								}
HXDLIN( 346)								options->__get(index).StaticCast<  ::gge::framework::flixel::FlxSprite >()->set_color(_hx_tmp1);
            							}
            							else {
HXLINE( 348)								int _hx_tmp2;
HXDLIN( 348)								if ((index == active)) {
HXLINE( 348)									_hx_tmp2 = -1513240;
            								}
            								else {
HXLINE( 348)									_hx_tmp2 = -10592674;
            								}
HXDLIN( 348)								options->__get(index).StaticCast<  ::gge::framework::flixel::FlxSprite >()->set_color(_hx_tmp2);
            							}
            						}
            					}
            				}
            			}
            		}
HXLINE( 354)		this->updateSlider(this->Spr_BgmTrack,this->Spr_BgmFill,this->Spr_BgmKnob,bgmValue,(this->Idx_Row == 1));
HXLINE( 355)		this->updateSlider(this->Spr_SeTrack,this->Spr_SeFill,this->Spr_SeKnob,seValue,(this->Idx_Row == 2));
HXLINE( 357)		if (::hx::IsNotNull( this->Txt_BgmValue )) {
HXLINE( 358)			 ::gge::framework::flixel::text::FlxText _hx_tmp3 = this->Txt_BgmValue;
HXDLIN( 358)			_hx_tmp3->set_text(::Std_obj::string(bgmValue));
HXLINE( 359)			int _hx_tmp4;
HXDLIN( 359)			if ((this->Idx_Row == 1)) {
HXLINE( 359)				_hx_tmp4 = -8090;
            			}
            			else {
HXLINE( 359)				_hx_tmp4 = -7566196;
            			}
HXDLIN( 359)			this->Txt_BgmValue->set_color(_hx_tmp4);
            		}
HXLINE( 361)		if (::hx::IsNotNull( this->Txt_SeValue )) {
HXLINE( 362)			 ::gge::framework::flixel::text::FlxText _hx_tmp5 = this->Txt_SeValue;
HXDLIN( 362)			_hx_tmp5->set_text(::Std_obj::string(seValue));
HXLINE( 363)			int _hx_tmp6;
HXDLIN( 363)			if ((this->Idx_Row == 2)) {
HXLINE( 363)				_hx_tmp6 = -8090;
            			}
            			else {
HXLINE( 363)				_hx_tmp6 = -7566196;
            			}
HXDLIN( 363)			this->Txt_SeValue->set_color(_hx_tmp6);
            		}
HXLINE( 366)		if (::hx::IsNotNull( this->Txt_Cursor )) {
HXLINE( 367)			Float targetY = (::soku::screen::Config_obj::ROW_Y->__get(this->Idx_Row) + 8);
HXLINE( 368)			if (snapCursor) {
HXLINE( 369)				this->Txt_Cursor->set_y(targetY);
            			}
            			else {
HXLINE( 371)				::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Txt_Cursor,null());
HXLINE( 372)				::gge::framework::flixel::tween::FlxTween_obj::tween(this->Txt_Cursor, ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("y",79,00,00,00),targetY)),((Float)0.14), ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::quadOut_dyn())));
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(Config_obj,refreshUi,(void))

void Config_obj::updateSlider( ::gge::framework::flixel::FlxSprite track, ::gge::framework::flixel::FlxSprite fill, ::gge::framework::flixel::FlxSprite knob,int value,bool selected){
            	HX_STACKFRAME(&_hx_pos_ddda05bb07d757c1_377_updateSlider)
HXLINE( 378)		Float frac = ::Math_obj::max(( (Float)(0) ),::Math_obj::min(( (Float)(1) ),(( (Float)(value) ) / ( (Float)(100) ))));
HXLINE( 379)		int tint;
HXDLIN( 379)		if (selected) {
HXLINE( 379)			tint = -1;
            		}
            		else {
HXLINE( 379)			tint = -6645094;
            		}
HXLINE( 381)		if (::hx::IsNotNull( track )) {
HXLINE( 381)			track->set_color(tint);
            		}
HXLINE( 382)		if (::hx::IsNotNull( knob )) {
HXLINE( 383)			knob->set_color(tint);
HXLINE( 384)			knob->set_x((((Float)468) + (((Float)526) * frac)));
            		}
HXLINE( 386)		if (::hx::IsNotNull( fill )) {
HXLINE( 387)			fill->set_color(tint);
HXLINE( 388)			fill->set_visible((frac > 0));
HXLINE( 389)			{
HXLINE( 389)				 ::gge::framework::flixel::math::FlxPoint _this = fill->scale;
HXDLIN( 389)				_this->x = (((Float)2) * frac);
HXDLIN( 389)				_this->y = ((Float)2);
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC5(Config_obj,updateSlider,(void))

void Config_obj::playSnd( ::gge::framework::flixel::sound::FlxSound sound){
            	HX_STACKFRAME(&_hx_pos_ddda05bb07d757c1_393_playSnd)
HXLINE( 394)		if (::hx::IsNull( sound )) {
HXLINE( 394)			return;
            		}
HXLINE( 395)		sound->set_volume(::soku::data::Config_obj::getSEVolume());
HXLINE( 396)		sound->play(true,null(),null());
            	}


HX_DEFINE_DYNAMIC_FUNC1(Config_obj,playSnd,(void))

void Config_obj::onPressX(){
            	HX_STACKFRAME(&_hx_pos_ddda05bb07d757c1_399_onPressX)
HXLINE( 400)		this->super::onPressX();
HXLINE( 402)		if (this->dirty) {
HXLINE( 404)			this->dirty = !(::soku::data::Config_obj::save());
            		}
HXLINE( 407)		if (::hx::IsNotNull( this->Ui )) {
HXLINE( 408)			::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Ui,null());
HXLINE( 409)			::gge::framework::flixel::tween::FlxTween_obj::tween(this->Ui, ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("alpha",5e,a7,96,21),0)),((Float)0.3), ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::quadOut_dyn())));
            		}
            	}


void Config_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_ddda05bb07d757c1_413_destroy)
HXLINE( 414)		if (this->dirty) {
HXLINE( 415)			this->dirty = !(::soku::data::Config_obj::save());
            		}
HXLINE( 417)		if (::hx::IsNotNull( this->Ui )) {
HXLINE( 417)			::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Ui,null());
            		}
HXLINE( 418)		if (::hx::IsNotNull( this->Txt_Cursor )) {
HXLINE( 418)			::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Txt_Cursor,null());
            		}
HXLINE( 419)		this->super::destroy();
            	}


::Array< Float > Config_obj::ROW_Y;

 ::gge::framework::flixel::FlxSprite Config_obj::makeSprite(::String asset,Float x,Float y){
            	HX_GC_STACKFRAME(&_hx_pos_ddda05bb07d757c1_102_makeSprite)
HXLINE( 103)		 ::gge::framework::flixel::FlxSprite sprite =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,x,y,::gge::framework::backend::Path_obj::loadBitmap(asset,null()));
HXLINE( 104)		{
HXLINE( 104)			 ::gge::framework::flixel::math::FlxPoint _this = sprite->scale;
HXDLIN( 104)			_this->x = ((Float)2);
HXDLIN( 104)			_this->y = ((Float)2);
            		}
HXLINE( 105)		{
HXLINE( 105)			 ::gge::framework::flixel::math::FlxPoint _this1 = sprite->origin;
HXDLIN( 105)			_this1->x = ( (Float)(0) );
HXDLIN( 105)			_this1->y = ( (Float)(0) );
            		}
HXLINE( 106)		return sprite;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(Config_obj,makeSprite,return )

 ::gge::framework::flixel::text::FlxText Config_obj::makeText(Float x,Float y,::String text,Float size,int color){
            	HX_GC_STACKFRAME(&_hx_pos_ddda05bb07d757c1_109_makeText)
HXLINE( 110)		 ::gge::framework::flixel::text::FlxText txt =  ::gge::framework::flixel::text::FlxText_obj::__alloc( HX_CTX ,x,y,0,text,size);
HXLINE( 111)		txt->setFormat(null(),size,color,0,2,-16777216);
HXLINE( 112)		txt->set_borderSize(( (Float)(1) ));
HXLINE( 113)		txt->set_wordWrap(false);
HXLINE( 114)		{
HXLINE( 114)			 ::gge::framework::flixel::math::FlxPoint _this = txt->origin;
HXDLIN( 114)			_this->x = ( (Float)(0) );
HXDLIN( 114)			_this->y = ( (Float)(0) );
            		}
HXLINE( 115)		return txt;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC5(Config_obj,makeText,return )


::hx::ObjectPtr< Config_obj > Config_obj::__new() {
	::hx::ObjectPtr< Config_obj > __this = new Config_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< Config_obj > Config_obj::__alloc(::hx::Ctx *_hx_ctx) {
	Config_obj *__this = (Config_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Config_obj), true, "soku.screen.Config"));
	*(void **)__this = Config_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

Config_obj::Config_obj()
{
}

void Config_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(Config);
	HX_MARK_MEMBER_NAME(Cfg,"Cfg");
	HX_MARK_MEMBER_NAME(dirty,"dirty");
	HX_MARK_MEMBER_NAME(Ui,"Ui");
	HX_MARK_MEMBER_NAME(LabelSprites,"LabelSprites");
	HX_MARK_MEMBER_NAME(DifficultyOptions,"DifficultyOptions");
	HX_MARK_MEMBER_NAME(DisplayOptions,"DisplayOptions");
	HX_MARK_MEMBER_NAME(DrawCycleOptions,"DrawCycleOptions");
	HX_MARK_MEMBER_NAME(FpsOptions,"FpsOptions");
	HX_MARK_MEMBER_NAME(ReplayOptions,"ReplayOptions");
	HX_MARK_MEMBER_NAME(Spr_BgmTrack,"Spr_BgmTrack");
	HX_MARK_MEMBER_NAME(Spr_BgmFill,"Spr_BgmFill");
	HX_MARK_MEMBER_NAME(Spr_BgmKnob,"Spr_BgmKnob");
	HX_MARK_MEMBER_NAME(Spr_SeTrack,"Spr_SeTrack");
	HX_MARK_MEMBER_NAME(Spr_SeFill,"Spr_SeFill");
	HX_MARK_MEMBER_NAME(Spr_SeKnob,"Spr_SeKnob");
	HX_MARK_MEMBER_NAME(Txt_BgmValue,"Txt_BgmValue");
	HX_MARK_MEMBER_NAME(Txt_SeValue,"Txt_SeValue");
	HX_MARK_MEMBER_NAME(Txt_Cursor,"Txt_Cursor");
	HX_MARK_MEMBER_NAME(Idx_Row,"Idx_Row");
	 ::soku::screen::BasicScreen_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void Config_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(Cfg,"Cfg");
	HX_VISIT_MEMBER_NAME(dirty,"dirty");
	HX_VISIT_MEMBER_NAME(Ui,"Ui");
	HX_VISIT_MEMBER_NAME(LabelSprites,"LabelSprites");
	HX_VISIT_MEMBER_NAME(DifficultyOptions,"DifficultyOptions");
	HX_VISIT_MEMBER_NAME(DisplayOptions,"DisplayOptions");
	HX_VISIT_MEMBER_NAME(DrawCycleOptions,"DrawCycleOptions");
	HX_VISIT_MEMBER_NAME(FpsOptions,"FpsOptions");
	HX_VISIT_MEMBER_NAME(ReplayOptions,"ReplayOptions");
	HX_VISIT_MEMBER_NAME(Spr_BgmTrack,"Spr_BgmTrack");
	HX_VISIT_MEMBER_NAME(Spr_BgmFill,"Spr_BgmFill");
	HX_VISIT_MEMBER_NAME(Spr_BgmKnob,"Spr_BgmKnob");
	HX_VISIT_MEMBER_NAME(Spr_SeTrack,"Spr_SeTrack");
	HX_VISIT_MEMBER_NAME(Spr_SeFill,"Spr_SeFill");
	HX_VISIT_MEMBER_NAME(Spr_SeKnob,"Spr_SeKnob");
	HX_VISIT_MEMBER_NAME(Txt_BgmValue,"Txt_BgmValue");
	HX_VISIT_MEMBER_NAME(Txt_SeValue,"Txt_SeValue");
	HX_VISIT_MEMBER_NAME(Txt_Cursor,"Txt_Cursor");
	HX_VISIT_MEMBER_NAME(Idx_Row,"Idx_Row");
	 ::soku::screen::BasicScreen_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val Config_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"Ui") ) { return ::hx::Val( Ui ); }
		break;
	case 3:
		if (HX_FIELD_EQ(inName,"Cfg") ) { return ::hx::Val( Cfg ); }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"dirty") ) { return ::hx::Val( dirty ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"create") ) { return ::hx::Val( create_dyn() ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"Idx_Row") ) { return ::hx::Val( Idx_Row ); }
		if (HX_FIELD_EQ(inName,"moveRow") ) { return ::hx::Val( moveRow_dyn() ); }
		if (HX_FIELD_EQ(inName,"playSnd") ) { return ::hx::Val( playSnd_dyn() ); }
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"onPressX") ) { return ::hx::Val( onPressX_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"adjustRow") ) { return ::hx::Val( adjustRow_dyn() ); }
		if (HX_FIELD_EQ(inName,"refreshUi") ) { return ::hx::Val( refreshUi_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"FpsOptions") ) { return ::hx::Val( FpsOptions ); }
		if (HX_FIELD_EQ(inName,"Spr_SeFill") ) { return ::hx::Val( Spr_SeFill ); }
		if (HX_FIELD_EQ(inName,"Spr_SeKnob") ) { return ::hx::Val( Spr_SeKnob ); }
		if (HX_FIELD_EQ(inName,"Txt_Cursor") ) { return ::hx::Val( Txt_Cursor ); }
		if (HX_FIELD_EQ(inName,"getOptions") ) { return ::hx::Val( getOptions_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"Spr_BgmFill") ) { return ::hx::Val( Spr_BgmFill ); }
		if (HX_FIELD_EQ(inName,"Spr_BgmKnob") ) { return ::hx::Val( Spr_BgmKnob ); }
		if (HX_FIELD_EQ(inName,"Spr_SeTrack") ) { return ::hx::Val( Spr_SeTrack ); }
		if (HX_FIELD_EQ(inName,"Txt_SeValue") ) { return ::hx::Val( Txt_SeValue ); }
		if (HX_FIELD_EQ(inName,"buildLabels") ) { return ::hx::Val( buildLabels_dyn() ); }
		if (HX_FIELD_EQ(inName,"activateRow") ) { return ::hx::Val( activateRow_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"LabelSprites") ) { return ::hx::Val( LabelSprites ); }
		if (HX_FIELD_EQ(inName,"Spr_BgmTrack") ) { return ::hx::Val( Spr_BgmTrack ); }
		if (HX_FIELD_EQ(inName,"Txt_BgmValue") ) { return ::hx::Val( Txt_BgmValue ); }
		if (HX_FIELD_EQ(inName,"buildSliders") ) { return ::hx::Val( buildSliders_dyn() ); }
		if (HX_FIELD_EQ(inName,"updateSlider") ) { return ::hx::Val( updateSlider_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"ReplayOptions") ) { return ::hx::Val( ReplayOptions ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"DisplayOptions") ) { return ::hx::Val( DisplayOptions ); }
		if (HX_FIELD_EQ(inName,"buildOptionRow") ) { return ::hx::Val( buildOptionRow_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"buildOptionRows") ) { return ::hx::Val( buildOptionRows_dyn() ); }
		if (HX_FIELD_EQ(inName,"getActiveOption") ) { return ::hx::Val( getActiveOption_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"DrawCycleOptions") ) { return ::hx::Val( DrawCycleOptions ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"DifficultyOptions") ) { return ::hx::Val( DifficultyOptions ); }
	}
	return super::__Field(inName,inCallProp);
}

bool Config_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"ROW_Y") ) { outValue = ( ROW_Y ); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"makeText") ) { outValue = makeText_dyn(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"makeSprite") ) { outValue = makeSprite_dyn(); return true; }
	}
	return false;
}

::hx::Val Config_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"Ui") ) { Ui=inValue.Cast<  ::gge::framework::flixel::group::FlxTypedSpriteGroup >(); return inValue; }
		break;
	case 3:
		if (HX_FIELD_EQ(inName,"Cfg") ) { Cfg=inValue.Cast<  ::Dynamic >(); return inValue; }
		break;
	case 5:
		if (HX_FIELD_EQ(inName,"dirty") ) { dirty=inValue.Cast< bool >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"Idx_Row") ) { Idx_Row=inValue.Cast< int >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"FpsOptions") ) { FpsOptions=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Spr_SeFill") ) { Spr_SeFill=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Spr_SeKnob") ) { Spr_SeKnob=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Txt_Cursor") ) { Txt_Cursor=inValue.Cast<  ::gge::framework::flixel::text::FlxText >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"Spr_BgmFill") ) { Spr_BgmFill=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Spr_BgmKnob") ) { Spr_BgmKnob=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Spr_SeTrack") ) { Spr_SeTrack=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Txt_SeValue") ) { Txt_SeValue=inValue.Cast<  ::gge::framework::flixel::text::FlxText >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"LabelSprites") ) { LabelSprites=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Spr_BgmTrack") ) { Spr_BgmTrack=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Txt_BgmValue") ) { Txt_BgmValue=inValue.Cast<  ::gge::framework::flixel::text::FlxText >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"ReplayOptions") ) { ReplayOptions=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"DisplayOptions") ) { DisplayOptions=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"DrawCycleOptions") ) { DrawCycleOptions=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"DifficultyOptions") ) { DifficultyOptions=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool Config_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 5:
		if (HX_FIELD_EQ(inName,"ROW_Y") ) { ROW_Y=ioValue.Cast< ::Array< Float > >(); return true; }
	}
	return false;
}

void Config_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("Cfg",44,30,33,00));
	outFields->push(HX_("dirty",12,50,d0,d9));
	outFields->push(HX_("Ui",74,4a,00,00));
	outFields->push(HX_("LabelSprites",5a,75,ff,7c));
	outFields->push(HX_("DifficultyOptions",43,da,6c,c2));
	outFields->push(HX_("DisplayOptions",5c,71,55,ff));
	outFields->push(HX_("DrawCycleOptions",9c,69,14,28));
	outFields->push(HX_("FpsOptions",95,56,f3,3c));
	outFields->push(HX_("ReplayOptions",d7,06,88,6c));
	outFields->push(HX_("Spr_BgmTrack",2d,56,76,53));
	outFields->push(HX_("Spr_BgmFill",21,51,77,ea));
	outFields->push(HX_("Spr_BgmKnob",14,30,c9,ed));
	outFields->push(HX_("Spr_SeTrack",0f,44,b8,98));
	outFields->push(HX_("Spr_SeFill",7f,35,5d,0e));
	outFields->push(HX_("Spr_SeKnob",72,14,af,11));
	outFields->push(HX_("Txt_BgmValue",78,fe,56,38));
	outFields->push(HX_("Txt_SeValue",30,31,66,dd));
	outFields->push(HX_("Txt_Cursor",45,58,68,c6));
	outFields->push(HX_("Idx_Row",98,6d,6e,2e));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo Config_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::Dynamic */ ,(int)offsetof(Config_obj,Cfg),HX_("Cfg",44,30,33,00)},
	{::hx::fsBool,(int)offsetof(Config_obj,dirty),HX_("dirty",12,50,d0,d9)},
	{::hx::fsObject /*  ::gge::framework::flixel::group::FlxTypedSpriteGroup */ ,(int)offsetof(Config_obj,Ui),HX_("Ui",74,4a,00,00)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(Config_obj,LabelSprites),HX_("LabelSprites",5a,75,ff,7c)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(Config_obj,DifficultyOptions),HX_("DifficultyOptions",43,da,6c,c2)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(Config_obj,DisplayOptions),HX_("DisplayOptions",5c,71,55,ff)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(Config_obj,DrawCycleOptions),HX_("DrawCycleOptions",9c,69,14,28)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(Config_obj,FpsOptions),HX_("FpsOptions",95,56,f3,3c)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(Config_obj,ReplayOptions),HX_("ReplayOptions",d7,06,88,6c)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Config_obj,Spr_BgmTrack),HX_("Spr_BgmTrack",2d,56,76,53)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Config_obj,Spr_BgmFill),HX_("Spr_BgmFill",21,51,77,ea)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Config_obj,Spr_BgmKnob),HX_("Spr_BgmKnob",14,30,c9,ed)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Config_obj,Spr_SeTrack),HX_("Spr_SeTrack",0f,44,b8,98)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Config_obj,Spr_SeFill),HX_("Spr_SeFill",7f,35,5d,0e)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Config_obj,Spr_SeKnob),HX_("Spr_SeKnob",72,14,af,11)},
	{::hx::fsObject /*  ::gge::framework::flixel::text::FlxText */ ,(int)offsetof(Config_obj,Txt_BgmValue),HX_("Txt_BgmValue",78,fe,56,38)},
	{::hx::fsObject /*  ::gge::framework::flixel::text::FlxText */ ,(int)offsetof(Config_obj,Txt_SeValue),HX_("Txt_SeValue",30,31,66,dd)},
	{::hx::fsObject /*  ::gge::framework::flixel::text::FlxText */ ,(int)offsetof(Config_obj,Txt_Cursor),HX_("Txt_Cursor",45,58,68,c6)},
	{::hx::fsInt,(int)offsetof(Config_obj,Idx_Row),HX_("Idx_Row",98,6d,6e,2e)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo Config_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /* ::Array< Float > */ ,(void *) &Config_obj::ROW_Y,HX_("ROW_Y",94,c3,55,6b)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String Config_obj_sMemberFields[] = {
	HX_("Cfg",44,30,33,00),
	HX_("dirty",12,50,d0,d9),
	HX_("Ui",74,4a,00,00),
	HX_("LabelSprites",5a,75,ff,7c),
	HX_("DifficultyOptions",43,da,6c,c2),
	HX_("DisplayOptions",5c,71,55,ff),
	HX_("DrawCycleOptions",9c,69,14,28),
	HX_("FpsOptions",95,56,f3,3c),
	HX_("ReplayOptions",d7,06,88,6c),
	HX_("Spr_BgmTrack",2d,56,76,53),
	HX_("Spr_BgmFill",21,51,77,ea),
	HX_("Spr_BgmKnob",14,30,c9,ed),
	HX_("Spr_SeTrack",0f,44,b8,98),
	HX_("Spr_SeFill",7f,35,5d,0e),
	HX_("Spr_SeKnob",72,14,af,11),
	HX_("Txt_BgmValue",78,fe,56,38),
	HX_("Txt_SeValue",30,31,66,dd),
	HX_("Txt_Cursor",45,58,68,c6),
	HX_("Idx_Row",98,6d,6e,2e),
	HX_("buildLabels",cd,0d,ee,99),
	HX_("buildOptionRows",fc,37,1d,39),
	HX_("buildOptionRow",97,cc,f5,fd),
	HX_("buildSliders",a4,c5,80,a6),
	HX_("create",fc,66,0f,7c),
	HX_("update",09,86,05,87),
	HX_("getOptions",68,b9,5f,2f),
	HX_("getActiveOption",91,77,80,ae),
	HX_("moveRow",89,37,8a,4a),
	HX_("activateRow",27,90,26,3d),
	HX_("adjustRow",cb,d0,d1,c8),
	HX_("refreshUi",0f,91,6f,1a),
	HX_("updateSlider",0a,6d,c8,6f),
	HX_("playSnd",d5,5d,07,8a),
	HX_("onPressX",f4,b5,6d,8e),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

static void Config_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(Config_obj::ROW_Y,"ROW_Y");
};

#ifdef HXCPP_VISIT_ALLOCS
static void Config_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(Config_obj::ROW_Y,"ROW_Y");
};

#endif

::hx::Class Config_obj::__mClass;

static ::String Config_obj_sStaticFields[] = {
	HX_("ROW_Y",94,c3,55,6b),
	HX_("makeSprite",93,b0,65,15),
	HX_("makeText",bb,c1,97,43),
	::String(null())
};

void Config_obj::__register()
{
	Config_obj _hx_dummy;
	Config_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("soku.screen.Config",7c,f6,fc,a2);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Config_obj::__GetStatic;
	__mClass->mSetStaticField = &Config_obj::__SetStatic;
	__mClass->mMarkFunc = Config_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Config_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(Config_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< Config_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = Config_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Config_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Config_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void Config_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_ddda05bb07d757c1_35_boot)
HXDLIN(  35)		ROW_Y = ::Array_obj< Float >::fromData( _hx_array_data_a2fcf67c_33,8);
            	}
}

} // end namespace soku
} // end namespace screen
