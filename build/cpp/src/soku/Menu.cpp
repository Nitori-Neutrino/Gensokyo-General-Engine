// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Sys
#include <Sys.h>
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
#ifndef INCLUDED_gge_framework_flixel_FlxState
#include <gge/framework/flixel/FlxState.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_FlxSubState
#include <gge/framework/flixel/FlxSubState.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_animation_FlxFrame
#include <gge/framework/flixel/animation/FlxFrame.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_frame_FlxFramesCollection
#include <gge/framework/flixel/graphic/frame/FlxFramesCollection.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedContainer
#include <gge/framework/flixel/group/FlxTypedContainer.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedGroup
#include <gge/framework/flixel/group/FlxTypedGroup.h>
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
#ifndef INCLUDED_gge_framework_flixel_tween_AngleTween
#include <gge/framework/flixel/tween/AngleTween.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_FlxEase
#include <gge/framework/flixel/tween/FlxEase.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_FlxTween
#include <gge/framework/flixel/tween/FlxTween.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_NumTween
#include <gge/framework/flixel/tween/NumTween.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_tween_VarTween
#include <gge/framework/flixel/tween/VarTween.h>
#endif
#ifndef INCLUDED_soku_Menu
#include <soku/Menu.h>
#endif
#ifndef INCLUDED_soku_Opening
#include <soku/Opening.h>
#endif
#ifndef INCLUDED_soku_Select
#include <soku/Select.h>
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
#ifndef INCLUDED_soku_screen_MusicRoom
#include <soku/screen/MusicRoom.h>
#endif
#ifndef INCLUDED_soku_screen_Network
#include <soku/screen/Network.h>
#endif
#ifndef INCLUDED_soku_screen_Profile
#include <soku/screen/Profile.h>
#endif
#ifndef INCLUDED_soku_screen_Replay
#include <soku/screen/Replay.h>
#endif
#ifndef INCLUDED_soku_screen_Result
#include <soku/screen/Result.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_dd8bce3412de4a50_11_new,"soku.Menu","new",0x91dcc259,"soku.Menu.new","soku/Menu.hx",11,0x38b3fd56)
static const ::String _hx_array_data_682ca1e7_1[] = {
	HX_("Story Mode",ae,07,32,40),HX_("Argade Mode",77,7e,5b,25),HX_("VS Com",be,39,4d,42),HX_("VS Player",04,7e,70,07),HX_("VS Network",ab,80,a5,4a),HX_("Practice",db,bc,98,7a),HX_("Replay",47,5b,16,3b),HX_("Musicroom",20,55,a2,8c),HX_("Result",fd,dc,18,3d),HX_("Profile",09,71,9a,c0),HX_("Config",e2,ca,66,fc),HX_("Exit",3e,23,f7,2d),
};
HX_LOCAL_STACK_FRAME(_hx_pos_dd8bce3412de4a50_173_create,"soku.Menu","create",0x808936a3,"soku.Menu.create","soku/Menu.hx",173,0x38b3fd56)
HX_LOCAL_STACK_FRAME(_hx_pos_dd8bce3412de4a50_176_create,"soku.Menu","create",0x808936a3,"soku.Menu.create","soku/Menu.hx",176,0x38b3fd56)
HX_LOCAL_STACK_FRAME(_hx_pos_dd8bce3412de4a50_175_create,"soku.Menu","create",0x808936a3,"soku.Menu.create","soku/Menu.hx",175,0x38b3fd56)
HX_LOCAL_STACK_FRAME(_hx_pos_dd8bce3412de4a50_181_create,"soku.Menu","create",0x808936a3,"soku.Menu.create","soku/Menu.hx",181,0x38b3fd56)
HX_LOCAL_STACK_FRAME(_hx_pos_dd8bce3412de4a50_184_create,"soku.Menu","create",0x808936a3,"soku.Menu.create","soku/Menu.hx",184,0x38b3fd56)
HX_LOCAL_STACK_FRAME(_hx_pos_dd8bce3412de4a50_183_create,"soku.Menu","create",0x808936a3,"soku.Menu.create","soku/Menu.hx",183,0x38b3fd56)
HX_LOCAL_STACK_FRAME(_hx_pos_dd8bce3412de4a50_190_create,"soku.Menu","create",0x808936a3,"soku.Menu.create","soku/Menu.hx",190,0x38b3fd56)
HX_LOCAL_STACK_FRAME(_hx_pos_dd8bce3412de4a50_189_create,"soku.Menu","create",0x808936a3,"soku.Menu.create","soku/Menu.hx",189,0x38b3fd56)
HX_LOCAL_STACK_FRAME(_hx_pos_dd8bce3412de4a50_129_create,"soku.Menu","create",0x808936a3,"soku.Menu.create","soku/Menu.hx",129,0x38b3fd56)
HX_LOCAL_STACK_FRAME(_hx_pos_dd8bce3412de4a50_163_create,"soku.Menu","create",0x808936a3,"soku.Menu.create","soku/Menu.hx",163,0x38b3fd56)
HX_LOCAL_STACK_FRAME(_hx_pos_dd8bce3412de4a50_209_create,"soku.Menu","create",0x808936a3,"soku.Menu.create","soku/Menu.hx",209,0x38b3fd56)
HX_LOCAL_STACK_FRAME(_hx_pos_dd8bce3412de4a50_214_update,"soku.Menu","update",0x8b7f55b0,"soku.Menu.update","soku/Menu.hx",214,0x38b3fd56)
HX_LOCAL_STACK_FRAME(_hx_pos_dd8bce3412de4a50_271_addMenuIndex,"soku.Menu","addMenuIndex",0x7900ad79,"soku.Menu.addMenuIndex","soku/Menu.hx",271,0x38b3fd56)
HX_LOCAL_STACK_FRAME(_hx_pos_dd8bce3412de4a50_291_processMenu,"soku.Menu","processMenu",0x2f218aa7,"soku.Menu.processMenu","soku/Menu.hx",291,0x38b3fd56)
HX_LOCAL_STACK_FRAME(_hx_pos_dd8bce3412de4a50_304_processMenu,"soku.Menu","processMenu",0x2f218aa7,"soku.Menu.processMenu","soku/Menu.hx",304,0x38b3fd56)
HX_LOCAL_STACK_FRAME(_hx_pos_dd8bce3412de4a50_298_processMenu,"soku.Menu","processMenu",0x2f218aa7,"soku.Menu.processMenu","soku/Menu.hx",298,0x38b3fd56)
HX_LOCAL_STACK_FRAME(_hx_pos_dd8bce3412de4a50_315_skipMenuIntro,"soku.Menu","skipMenuIntro",0x4dec3907,"soku.Menu.skipMenuIntro","soku/Menu.hx",315,0x38b3fd56)
HX_LOCAL_STACK_FRAME(_hx_pos_dd8bce3412de4a50_336_destroy,"soku.Menu","destroy",0x0aa20f73,"soku.Menu.destroy","soku/Menu.hx",336,0x38b3fd56)
HX_LOCAL_STACK_FRAME(_hx_pos_dd8bce3412de4a50_123_playSnd,"soku.Menu","playSnd",0x7023404e,"soku.Menu.playSnd","soku/Menu.hx",123,0x38b3fd56)
HX_LOCAL_STACK_FRAME(_hx_pos_dd8bce3412de4a50_16_boot,"soku.Menu","boot",0x07664c19,"soku.Menu.boot","soku/Menu.hx",16,0x38b3fd56)
HX_LOCAL_STACK_FRAME(_hx_pos_dd8bce3412de4a50_17_boot,"soku.Menu","boot",0x07664c19,"soku.Menu.boot","soku/Menu.hx",17,0x38b3fd56)
HX_LOCAL_STACK_FRAME(_hx_pos_dd8bce3412de4a50_18_boot,"soku.Menu","boot",0x07664c19,"soku.Menu.boot","soku/Menu.hx",18,0x38b3fd56)
HX_LOCAL_STACK_FRAME(_hx_pos_dd8bce3412de4a50_19_boot,"soku.Menu","boot",0x07664c19,"soku.Menu.boot","soku/Menu.hx",19,0x38b3fd56)
HX_LOCAL_STACK_FRAME(_hx_pos_dd8bce3412de4a50_20_boot,"soku.Menu","boot",0x07664c19,"soku.Menu.boot","soku/Menu.hx",20,0x38b3fd56)
HX_LOCAL_STACK_FRAME(_hx_pos_dd8bce3412de4a50_22_boot,"soku.Menu","boot",0x07664c19,"soku.Menu.boot","soku/Menu.hx",22,0x38b3fd56)
namespace soku{

void Menu_obj::__construct(){
            	HX_GC_STACKFRAME(&_hx_pos_dd8bce3412de4a50_11_new)
HXLINE(  54)		this->Idx_MenuIndex = ( (signed char)(-1) );
HXLINE(  51)		this->Spr_Cursor = null();
HXLINE(  50)		this->Spr_Cursor_Gear = null();
HXLINE(  49)		this->Spr_MenuGlowedTexts = null();
HXLINE(  48)		this->Spr_MenuTexts = null();
HXLINE(  47)		this->Spr_SideMenuBar = null();
HXLINE(  44)		this->Twn_Hisoutensoku_Y = null();
HXLINE(  43)		this->Twn_Hisoutensoku_Back_X = null();
HXLINE(  42)		this->Twn_Hisoutensoku_Forward_X = null();
HXLINE(  39)		this->Spr_FrontMountain_Scroll = null();
HXLINE(  38)		this->Spr_BackMountain2_Scroll = null();
HXLINE(  37)		this->Spr_BackMountain_Scroll = null();
HXLINE(  34)		this->Spr_FrontMountain = null();
HXLINE(  33)		this->Spr_BackMountain2 = null();
HXLINE(  32)		this->Spr_Hisoutensoku = null();
HXLINE(  31)		this->Spr_BackMountain = null();
HXLINE(  28)		this->Spr_Copyrights = null();
HXLINE(  27)		this->Spr_Title_Glowed = null();
HXLINE(  26)		this->Spr_Title = null();
HXLINE(  25)		this->Spr_Background = null();
HXLINE(  15)		this->BGM = null();
HXLINE(  13)		this->excList = ::Array_obj< int >::__new(0);
HXLINE(  12)		this->MenuLists = ::Array_obj< ::String >::fromData( _hx_array_data_682ca1e7_1,12);
HXLINE(  57)		super::__construct();
HXLINE(  59)		this->tpsAffected = false;
HXLINE(  60)		this->Idx_MenuIndex = ( (signed char)(this->MenuLists->length) );
HXLINE(  62)		bool _hx_tmp;
HXDLIN(  62)		if (::hx::IsNotNull( ::soku::Menu_obj::SND_Confim )) {
HXLINE(  62)			_hx_tmp = ::soku::Menu_obj::SND_Confim->destroyed;
            		}
            		else {
HXLINE(  62)			_hx_tmp = true;
            		}
HXDLIN(  62)		if (_hx_tmp) {
HXLINE(  62)			::soku::Menu_obj::SND_Confim = ::gge::framework::backend::Path_obj::loadSound(HX_("./assets/sound/select.wav",65,45,f7,cd),null());
            		}
HXLINE(  63)		bool _hx_tmp1;
HXDLIN(  63)		if (::hx::IsNotNull( ::soku::Menu_obj::SND_Scroll )) {
HXLINE(  63)			_hx_tmp1 = ::soku::Menu_obj::SND_Scroll->destroyed;
            		}
            		else {
HXLINE(  63)			_hx_tmp1 = true;
            		}
HXDLIN(  63)		if (_hx_tmp1) {
HXLINE(  63)			::soku::Menu_obj::SND_Scroll = ::gge::framework::backend::Path_obj::loadSound(HX_("./assets/sound/scroll.wav",f6,5e,1b,1d),null());
            		}
HXLINE(  64)		bool _hx_tmp2;
HXDLIN(  64)		if (::hx::IsNotNull( ::soku::Menu_obj::SND_Cancel )) {
HXLINE(  64)			_hx_tmp2 = ::soku::Menu_obj::SND_Cancel->destroyed;
            		}
            		else {
HXLINE(  64)			_hx_tmp2 = true;
            		}
HXDLIN(  64)		if (_hx_tmp2) {
HXLINE(  64)			::soku::Menu_obj::SND_Cancel = ::gge::framework::backend::Path_obj::loadSound(HX_("./assets/sound/back.wav",50,e5,f8,02),null());
            		}
HXLINE(  66)		this->Spr_Background =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,320,240,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/title/15_back.png",e7,46,42,35),null()));
HXLINE(  67)		{
HXLINE(  67)			 ::gge::framework::flixel::math::FlxPoint _this = this->Spr_Background->scale;
HXDLIN(  67)			_this->x = ( (Float)(2) );
HXDLIN(  67)			_this->y = ( (Float)(2) );
            		}
HXLINE(  68)		this->Spr_BackMountain =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,0,548,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/title/11_back.png",6b,67,18,34),null()));
HXLINE(  69)		{
HXLINE(  69)			 ::gge::framework::flixel::math::FlxPoint _this1 = this->Spr_BackMountain->origin;
HXDLIN(  69)			_this1->x = ( (Float)(0) );
HXDLIN(  69)			_this1->y = ( (Float)(0) );
            		}
HXLINE(  70)		{
HXLINE(  70)			 ::gge::framework::flixel::math::FlxPoint _this2 = this->Spr_BackMountain->scale;
HXDLIN(  70)			_this2->x = ( (Float)(2) );
HXDLIN(  70)			_this2->y = ( (Float)(2) );
            		}
HXLINE(  71)		this->Spr_Hisoutensoku =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,900,780,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/title/13_back.png",29,57,ad,b4),null()));
HXLINE(  72)		{
HXLINE(  72)			 ::gge::framework::flixel::math::FlxPoint _this3 = this->Spr_Hisoutensoku->scale;
HXDLIN(  72)			_this3->x = ( (Float)(2) );
HXDLIN(  72)			_this3->y = ( (Float)(2) );
            		}
HXLINE(  73)		this->Spr_BackMountain2 =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,0,729,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/title/12_back.png",4a,df,62,f4),null()));
HXLINE(  74)		{
HXLINE(  74)			 ::gge::framework::flixel::math::FlxPoint _this4 = this->Spr_BackMountain2->origin;
HXDLIN(  74)			_this4->x = ( (Float)(0) );
HXDLIN(  74)			_this4->y = ( (Float)(0) );
            		}
HXLINE(  75)		{
HXLINE(  75)			 ::gge::framework::flixel::math::FlxPoint _this5 = this->Spr_BackMountain2->scale;
HXDLIN(  75)			_this5->x = ( (Float)(2) );
HXDLIN(  75)			_this5->y = ( (Float)(2) );
            		}
HXLINE(  76)		this->Spr_FrontMountain =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,515,832,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/title/14_back.png",08,cf,f7,74),null()));
HXLINE(  77)		{
HXLINE(  77)			 ::gge::framework::flixel::math::FlxPoint _this6 = this->Spr_FrontMountain->scale;
HXDLIN(  77)			_this6->x = ( (Float)(2) );
HXDLIN(  77)			_this6->y = ( (Float)(2) );
            		}
HXLINE(  79)		this->Spr_BackMountain_Scroll =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,1280,548,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/title/11_back.png",6b,67,18,34),null()));
HXLINE(  80)		{
HXLINE(  80)			 ::gge::framework::flixel::math::FlxPoint _this7 = this->Spr_BackMountain_Scroll->origin;
HXDLIN(  80)			_this7->x = ( (Float)(0) );
HXDLIN(  80)			_this7->y = ( (Float)(0) );
            		}
HXLINE(  81)		{
HXLINE(  81)			 ::gge::framework::flixel::math::FlxPoint _this8 = this->Spr_BackMountain_Scroll->scale;
HXDLIN(  81)			_this8->x = ( (Float)(2) );
HXDLIN(  81)			_this8->y = ( (Float)(2) );
            		}
HXLINE(  82)		this->Spr_BackMountain2_Scroll =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,1280,729,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/title/12_back.png",4a,df,62,f4),null()));
HXLINE(  83)		{
HXLINE(  83)			 ::gge::framework::flixel::math::FlxPoint _this9 = this->Spr_BackMountain2_Scroll->origin;
HXDLIN(  83)			_this9->x = ( (Float)(0) );
HXDLIN(  83)			_this9->y = ( (Float)(0) );
            		}
HXLINE(  84)		{
HXLINE(  84)			 ::gge::framework::flixel::math::FlxPoint _this10 = this->Spr_BackMountain2_Scroll->scale;
HXDLIN(  84)			_this10->x = ( (Float)(2) );
HXDLIN(  84)			_this10->y = ( (Float)(2) );
            		}
HXLINE(  85)		this->Spr_FrontMountain_Scroll =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,-500,832,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/title/14_back.png",08,cf,f7,74),null()));
HXLINE(  86)		{
HXLINE(  86)			 ::gge::framework::flixel::math::FlxPoint _this11 = this->Spr_FrontMountain_Scroll->scale;
HXDLIN(  86)			_this11->x = ( (Float)(2) );
HXDLIN(  86)			_this11->y = ( (Float)(2) );
            		}
HXLINE(  88)		this->Spr_Title =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,0,220,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/title/2_title.png",50,ad,6d,5b),null()));
HXLINE(  89)		this->Spr_Title->set_alpha(( (Float)(0) ));
HXLINE(  90)		this->Spr_Title->screenCenter(1);
HXLINE(  91)		{
HXLINE(  91)			 ::gge::framework::flixel::math::FlxPoint _this12 = this->Spr_Title->scale;
HXDLIN(  91)			_this12->x = ( (Float)(2) );
HXDLIN(  91)			_this12->y = ( (Float)(2) );
            		}
HXLINE(  92)		this->Spr_Title_Glowed =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,440,220,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/title/1_titlel.png",53,f8,03,ea),null()));
HXLINE(  93)		{
HXLINE(  93)			 ::gge::framework::flixel::math::FlxPoint _this13 = this->Spr_Title_Glowed->scale;
HXDLIN(  93)			_this13->x = ( (Float)(2) );
HXDLIN(  93)			_this13->y = ( (Float)(2) );
            		}
HXLINE(  94)		this->Spr_Title_Glowed->set_alpha(( (Float)(0) ));
HXLINE(  95)		this->Spr_Title_Glowed->set_blend(HX_("add",21,f2,49,00));
HXLINE(  96)		this->Spr_Copyrights =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,0,930,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/title/2_copyright.png",bf,3d,c9,c4),null()));
HXLINE(  97)		{
HXLINE(  97)			 ::gge::framework::flixel::math::FlxPoint _this14 = this->Spr_Copyrights->scale;
HXDLIN(  97)			_this14->x = ( (Float)(2) );
HXDLIN(  97)			_this14->y = ( (Float)(2) );
            		}
HXLINE(  98)		this->Spr_Copyrights->set_alpha(( (Float)(0) ));
HXLINE(  99)		this->Spr_Copyrights->screenCenter(1);
HXLINE( 101)		this->Spr_SideMenuBar =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,-240,0,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/title/2_menu_black.png",fd,88,1b,de),null()));
HXLINE( 102)		{
HXLINE( 102)			 ::gge::framework::flixel::math::FlxPoint _this15 = this->Spr_SideMenuBar->scale;
HXDLIN( 102)			_this15->x = ( (Float)(2) );
HXDLIN( 102)			_this15->y = ( (Float)(2) );
            		}
HXLINE( 103)		this->Spr_SideMenuBar->screenCenter(2);
HXLINE( 104)		this->Spr_MenuTexts =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,-245,321,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/title/2_menu_moji1.png",2e,14,3a,11),null()));
HXLINE( 105)		{
HXLINE( 105)			 ::gge::framework::flixel::math::FlxPoint _this16 = this->Spr_MenuTexts->scale;
HXDLIN( 105)			_this16->x = ( (Float)(2) );
HXDLIN( 105)			_this16->y = ( (Float)(2) );
            		}
HXLINE( 107)		 ::gge::framework::flixel::FlxSprite _hx_tmp3 =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,-245,0,null());
HXDLIN( 107)		this->Spr_MenuGlowedTexts = _hx_tmp3->loadGraphic(::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/title/2_menu_moji2.png",af,a8,a0,a4),null()),true,108,24,null(),null());
HXLINE( 108)		{
HXLINE( 108)			 ::gge::framework::flixel::math::FlxPoint _this17 = this->Spr_MenuGlowedTexts->scale;
HXDLIN( 108)			_this17->x = ( (Float)(2) );
HXDLIN( 108)			_this17->y = ( (Float)(2) );
            		}
HXLINE( 110)		this->Spr_Cursor_Gear =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,-370,70,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/title/2_menu_gear.png",27,da,25,89),null()));
HXLINE( 111)		{
HXLINE( 111)			 ::gge::framework::flixel::math::FlxPoint _this18 = this->Spr_Cursor_Gear->scale;
HXDLIN( 111)			_this18->x = ( (Float)(2) );
HXDLIN( 111)			_this18->y = ( (Float)(2) );
            		}
HXLINE( 112)		this->Spr_Cursor =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,-305,120,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/title/2_menu_hari.png",08,5b,78,b9),null()));
HXLINE( 113)		{
HXLINE( 113)			 ::gge::framework::flixel::math::FlxPoint _this19 = this->Spr_Cursor->scale;
HXDLIN( 113)			_this19->x = ( (Float)(2) );
HXDLIN( 113)			_this19->y = ( (Float)(2) );
            		}
HXLINE( 115)		this->BGM = ::gge::framework::backend::Path_obj::loadSound(HX_("./assets/music/menu.wav",32,fe,b9,90),null());
HXLINE( 116)		if (::hx::IsNotNull( this->BGM )) {
HXLINE( 117)			this->BGM->set_looped(true);
HXLINE( 118)			this->BGM->set_loopTime(( (Float)(7500) ));
            		}
            	}

Dynamic Menu_obj::__CreateEmpty() { return new Menu_obj; }

void *Menu_obj::_hx_vtable = 0;

Dynamic Menu_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Menu_obj > _hx_result = new Menu_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Menu_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x2aad763f) {
		if (inClassId<=(int)0x20cd8dcd) {
			if (inClassId<=(int)0x015fd3d4) {
				return inClassId==(int)0x00000001 || inClassId==(int)0x015fd3d4;
			} else {
				return inClassId==(int)0x20cd8dcd;
			}
		} else {
			return inClassId==(int)0x2aad763f;
		}
	} else {
		return inClassId==(int)0x2b0e8871 || inClassId==(int)0x763b3231;
	}
}

void Menu_obj::create(){
            		HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_1, ::soku::Menu,_gthis) HXARGC(1)
            		void _hx_run( ::gge::framework::flixel::tween::FlxTween t){
            			HX_GC_STACKFRAME(&_hx_pos_dd8bce3412de4a50_173_create)
HXLINE( 173)			_gthis->Twn_Hisoutensoku_Back_X->set_active(false);
            		}
            		HX_END_LOCAL_FUNC1((void))

            		HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_3, ::soku::Menu,_gthis) HXARGC(1)
            		void _hx_run( ::gge::framework::flixel::tween::FlxTween t){
            			HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_2, ::soku::Menu,_gthis) HXARGC(1)
            			void _hx_run( ::gge::framework::flixel::tween::FlxTween t){
            				HX_GC_STACKFRAME(&_hx_pos_dd8bce3412de4a50_176_create)
HXLINE( 176)				_gthis->Twn_Hisoutensoku_Back_X->start();
            			}
            			HX_END_LOCAL_FUNC1((void))

            			HX_GC_STACKFRAME(&_hx_pos_dd8bce3412de4a50_175_create)
HXLINE( 175)			::gge::framework::flixel::tween::FlxTween_obj::tween(_gthis->Spr_Hisoutensoku, ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("x",78,00,00,00),900)),2, ::Dynamic(::hx::Anon_obj::Create(2)
            				->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::quadInOut_dyn())
            				->setFixed(1,HX_("onComplete",f8,d4,7e,5d), ::Dynamic(new _hx_Closure_2(_gthis)))));
            		}
            		HX_END_LOCAL_FUNC1((void))

            		HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_4, ::soku::Menu,_gthis) HXARGC(1)
            		void _hx_run( ::gge::framework::flixel::tween::FlxTween t){
            			HX_GC_STACKFRAME(&_hx_pos_dd8bce3412de4a50_181_create)
HXLINE( 181)			_gthis->Twn_Hisoutensoku_Forward_X->set_active(false);
            		}
            		HX_END_LOCAL_FUNC1((void))

            		HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_6, ::soku::Menu,_gthis) HXARGC(1)
            		void _hx_run( ::gge::framework::flixel::tween::FlxTween t){
            			HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_5, ::soku::Menu,_gthis) HXARGC(1)
            			void _hx_run( ::gge::framework::flixel::tween::FlxTween t){
            				HX_GC_STACKFRAME(&_hx_pos_dd8bce3412de4a50_184_create)
HXLINE( 184)				_gthis->Twn_Hisoutensoku_Forward_X->start();
            			}
            			HX_END_LOCAL_FUNC1((void))

            			HX_GC_STACKFRAME(&_hx_pos_dd8bce3412de4a50_183_create)
HXLINE( 183)			::gge::framework::flixel::tween::FlxTween_obj::tween(_gthis->Spr_Hisoutensoku, ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("x",78,00,00,00),900)),2, ::Dynamic(::hx::Anon_obj::Create(2)
            				->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::quadInOut_dyn())
            				->setFixed(1,HX_("onComplete",f8,d4,7e,5d), ::Dynamic(new _hx_Closure_5(_gthis)))));
            		}
            		HX_END_LOCAL_FUNC1((void))

            		HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_8, ::soku::Menu,_gthis) HXARGC(1)
            		void _hx_run( ::gge::framework::flixel::tween::FlxTween t){
            			HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_7, ::soku::Menu,_gthis) HXARGC(1)
            			void _hx_run( ::gge::framework::flixel::tween::FlxTween t){
            				HX_GC_STACKFRAME(&_hx_pos_dd8bce3412de4a50_190_create)
HXLINE( 190)				_gthis->Twn_Hisoutensoku_Y->start();
            			}
            			HX_END_LOCAL_FUNC1((void))

            			HX_GC_STACKFRAME(&_hx_pos_dd8bce3412de4a50_189_create)
HXLINE( 189)			::gge::framework::flixel::tween::FlxTween_obj::tween(_gthis->Spr_Hisoutensoku, ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("y",79,00,00,00),780)),((Float)1.5), ::Dynamic(::hx::Anon_obj::Create(2)
            				->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::quadInOut_dyn())
            				->setFixed(1,HX_("onComplete",f8,d4,7e,5d), ::Dynamic(new _hx_Closure_7(_gthis)))));
            		}
            		HX_END_LOCAL_FUNC1((void))

            	HX_GC_STACKFRAME(&_hx_pos_dd8bce3412de4a50_129_create)
HXDLIN( 129)		 ::soku::Menu _gthis = ::hx::ObjectPtr<OBJ_>(this);
HXLINE( 130)		this->super::create();
HXLINE( 131)		if (::hx::IsEq( ::soku::Menu_obj::Flag_Started,false )) {
HXLINE( 131)			this->openSubState( ::soku::Opening_obj::__alloc( HX_CTX ));
            		}
HXLINE( 132)		if (::hx::IsNotNull( this->BGM )) {
HXLINE( 133)			 ::gge::framework::flixel::sound::FlxSound _hx_tmp = this->BGM;
HXDLIN( 133)			_hx_tmp->set_volume(::soku::data::Config_obj::getBGMVolume());
HXLINE( 134)			this->BGM->play(null(),null(),null());
            		}
HXLINE( 137)		this->set_updateWhileSubState(true);
HXLINE( 138)		this->set_drawWhileSubState(true);
HXLINE( 140)		this->add(this->Spr_Background);
HXLINE( 141)		this->add(this->Spr_FrontMountain);
HXLINE( 142)		this->add(this->Spr_FrontMountain_Scroll);
HXLINE( 143)		this->add(this->Spr_Hisoutensoku);
HXLINE( 144)		this->add(this->Spr_BackMountain2);
HXLINE( 145)		this->add(this->Spr_BackMountain2_Scroll);
HXLINE( 146)		this->add(this->Spr_BackMountain);
HXLINE( 147)		this->add(this->Spr_BackMountain_Scroll);
HXLINE( 149)		this->add(this->Spr_Title);
HXLINE( 150)		this->add(this->Spr_Title_Glowed);
HXLINE( 151)		this->add(this->Spr_Copyrights);
HXLINE( 153)		this->add(this->Spr_SideMenuBar);
HXLINE( 154)		this->add(this->Spr_Cursor_Gear);
HXLINE( 155)		this->add(this->Spr_Cursor);
HXLINE( 156)		this->add(this->Spr_MenuTexts);
HXLINE( 157)		this->add(this->Spr_MenuGlowedTexts);
HXLINE( 159)		if (::hx::IsEq( ::soku::Menu_obj::Flag_Started,false )) {
            			HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_0, ::soku::Menu,_gthis) HXARGC(1)
            			void _hx_run(Float v){
            				HX_GC_STACKFRAME(&_hx_pos_dd8bce3412de4a50_163_create)
HXLINE( 163)				if (::hx::IsEq( ::soku::Menu_obj::Flag_Started,false )) {
HXLINE( 163)					_gthis->Spr_Title_Glowed->set_alpha(v);
            				}
            				else {
HXLINE( 164)					_gthis->Spr_Title_Glowed->set_alpha(( (Float)(0) ));
            				}
            			}
            			HX_END_LOCAL_FUNC1((void))

HXLINE( 160)			::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_Title, ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("alpha",5e,a7,96,21),1)),((Float)2.5), ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("startDelay",c1,af,3d,f3),8)));
HXLINE( 161)			::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_Title_Glowed, ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("alpha",5e,a7,96,21),1)),((Float)0.5), ::Dynamic(::hx::Anon_obj::Create(2)
            				->setFixed(0,HX_("startDelay",c1,af,3d,f3),((Float)7.75))
            				->setFixed(1,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::quadOut_dyn())));
HXLINE( 162)			::gge::framework::flixel::tween::FlxTween_obj::num(( (Float)(1) ),( (Float)(0) ),((Float)1.5), ::Dynamic(::hx::Anon_obj::Create(2)
            				->setFixed(0,HX_("startDelay",c1,af,3d,f3),((Float)8.5))
            				->setFixed(1,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::quadIn_dyn())), ::Dynamic(new _hx_Closure_0(_gthis)));
HXLINE( 167)			::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_Copyrights, ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("alpha",5e,a7,96,21),1)),1, ::Dynamic(::hx::Anon_obj::Create(2)
            				->setFixed(0,HX_("startDelay",c1,af,3d,f3),8)
            				->setFixed(1,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::quadIn_dyn())));
HXLINE( 168)			::gge::framework::flixel::tween::FlxTween_obj::angle(this->Spr_Hisoutensoku,( (Float)(5) ),( (Float)(-5) ),((Float)1.5), ::Dynamic(::hx::Anon_obj::Create(2)
            				->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::quadInOut_dyn())
            				->setFixed(1,HX_("type",ba,f2,08,4d),4)));
            		}
HXLINE( 172)		this->Twn_Hisoutensoku_Forward_X = ::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_Hisoutensoku, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("x",78,00,00,00),890)),((Float)1.5), ::Dynamic(::hx::Anon_obj::Create(4)
            			->setFixed(0,HX_("onStart",c3,12,49,1a), ::Dynamic(new _hx_Closure_1(_gthis)))
            			->setFixed(1,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::quadInOut_dyn())
            			->setFixed(2,HX_("type",ba,f2,08,4d),1)
            			->setFixed(3,HX_("onComplete",f8,d4,7e,5d), ::Dynamic(new _hx_Closure_3(_gthis)))));
HXLINE( 180)		this->Twn_Hisoutensoku_Back_X = ::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_Hisoutensoku, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("x",78,00,00,00),910)),((Float)1.5), ::Dynamic(::hx::Anon_obj::Create(4)
            			->setFixed(0,HX_("onStart",c3,12,49,1a), ::Dynamic(new _hx_Closure_4(_gthis)))
            			->setFixed(1,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::quadInOut_dyn())
            			->setFixed(2,HX_("type",ba,f2,08,4d),1)
            			->setFixed(3,HX_("onComplete",f8,d4,7e,5d), ::Dynamic(new _hx_Closure_6(_gthis)))));
HXLINE( 188)		this->Twn_Hisoutensoku_Y = ::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_Hisoutensoku, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("y",79,00,00,00),770)),((Float)1.5), ::Dynamic(::hx::Anon_obj::Create(3)
            			->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::quadInOut_dyn())
            			->setFixed(1,HX_("type",ba,f2,08,4d),1)
            			->setFixed(2,HX_("onComplete",f8,d4,7e,5d), ::Dynamic(new _hx_Closure_8(_gthis)))));
HXLINE( 194)		if (::soku::Menu_obj::needFadeTran) {
            			HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_9) HXARGC(0)
            			void _hx_run(){
            				HX_GC_STACKFRAME(&_hx_pos_dd8bce3412de4a50_209_create)
HXLINE( 209)				::soku::Menu_obj::allowedControl = true;
            			}
            			HX_END_LOCAL_FUNC0((void))

HXLINE( 195)			this->Spr_Copyrights->set_alpha(( (Float)(1) ));
HXLINE( 196)			this->Spr_Title->set_alpha(( (Float)(1) ));
HXLINE( 197)			::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_Title, ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("x",78,00,00,00),595)),1, ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 198)			::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_Copyrights, ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("x",78,00,00,00),633)),1, ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 200)			::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_SideMenuBar, ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("x",78,00,00,00),80)),((Float)0.75), ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 201)			::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_MenuTexts, ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("x",78,00,00,00),75)),((Float)0.75), ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 202)			::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_MenuGlowedTexts, ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("x",78,00,00,00),75)),((Float)0.75), ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 203)			::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_Cursor_Gear, ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("x",78,00,00,00),-50)),((Float)0.75), ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 204)			::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_Cursor, ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("x",78,00,00,00),15)),((Float)0.75), ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 206)			this->addMenuIndex(null());
HXLINE( 208)			::gge::framework::flixel::FlxG_obj::camera->fade(-16777216,((Float)0.5),false, ::Dynamic(new _hx_Closure_9()),null());
            		}
            	}


void Menu_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_dd8bce3412de4a50_214_update)
HXLINE( 215)		this->super::update(elapsed);
HXLINE( 218)		Float dt = (elapsed * ( (Float)(60) ));
HXLINE( 219)		 ::gge::framework::flixel::FlxSprite fh = this->Spr_FrontMountain;
HXDLIN( 219)		fh->set_x((fh->positionX + (((Float).09) * dt)));
HXLINE( 220)		 ::gge::framework::flixel::FlxSprite fh1 = this->Spr_FrontMountain_Scroll;
HXDLIN( 220)		fh1->set_x((fh1->positionX + (((Float).09) * dt)));
HXLINE( 222)		 ::gge::framework::flixel::FlxSprite fh2 = this->Spr_BackMountain2;
HXDLIN( 222)		fh2->set_x((fh2->positionX + (((Float).18) * dt)));
HXLINE( 223)		 ::gge::framework::flixel::FlxSprite fh3 = this->Spr_BackMountain2_Scroll;
HXDLIN( 223)		fh3->set_x((fh3->positionX + (((Float).18) * dt)));
HXLINE( 225)		 ::gge::framework::flixel::FlxSprite fh4 = this->Spr_BackMountain;
HXDLIN( 225)		fh4->set_x((fh4->positionX + (((Float).27) * dt)));
HXLINE( 226)		 ::gge::framework::flixel::FlxSprite fh5 = this->Spr_BackMountain_Scroll;
HXDLIN( 226)		fh5->set_x((fh5->positionX + (((Float).27) * dt)));
HXLINE( 228)		if ((this->Spr_BackMountain->positionX >= 1280)) {
HXLINE( 228)			this->Spr_BackMountain->set_x(( (Float)(-1530) ));
            		}
HXLINE( 229)		if ((this->Spr_BackMountain2->positionX >= 1280)) {
HXLINE( 229)			this->Spr_BackMountain2->set_x(( (Float)(-1280) ));
            		}
HXLINE( 230)		if ((this->Spr_FrontMountain->positionX >= 1540)) {
HXLINE( 230)			this->Spr_FrontMountain->set_x(( (Float)(-780) ));
            		}
HXLINE( 231)		if ((this->Spr_BackMountain_Scroll->positionX >= 1280)) {
HXLINE( 231)			this->Spr_BackMountain_Scroll->set_x(( (Float)(-1530) ));
            		}
HXLINE( 232)		if ((this->Spr_BackMountain2_Scroll->positionX >= 1280)) {
HXLINE( 232)			this->Spr_BackMountain2_Scroll->set_x(( (Float)(-1280) ));
            		}
HXLINE( 233)		if ((this->Spr_FrontMountain_Scroll->positionX >= 1540)) {
HXLINE( 233)			this->Spr_FrontMountain_Scroll->set_x(( (Float)(-780) ));
            		}
HXLINE( 235)		if (::hx::IsNull( ::soku::Menu_obj::Flag_Started )) {
HXLINE( 235)			this->skipMenuIntro();
            		}
HXLINE( 237)		if (::soku::Menu_obj::allowedControl) {
HXLINE( 240)			bool _hx_tmp;
HXDLIN( 240)			bool _hx_tmp1;
HXDLIN( 240)			if (::hx::IsNotNull( this->subState )) {
HXLINE( 240)				_hx_tmp1 = !(this->subState->destroyed);
            			}
            			else {
HXLINE( 240)				_hx_tmp1 = false;
            			}
HXDLIN( 240)			if (_hx_tmp1) {
HXLINE( 240)				_hx_tmp = !(this->subState->closing);
            			}
            			else {
HXLINE( 240)				_hx_tmp = false;
            			}
HXDLIN( 240)			if (_hx_tmp) {
HXLINE( 240)				return;
            			}
HXLINE( 242)			if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(40)) {
HXLINE( 243)				if (::hx::IsEq( ::soku::Menu_obj::Flag_Started,false )) {
HXLINE( 243)					return;
            				}
HXLINE( 244)				this->addMenuIndex(1);
            			}
HXLINE( 247)			if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(38)) {
HXLINE( 248)				if (::hx::IsEq( ::soku::Menu_obj::Flag_Started,false )) {
HXLINE( 248)					return;
            				}
HXLINE( 249)				this->addMenuIndex(-1);
            			}
HXLINE( 252)			if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(90)) {
HXLINE( 253)				if (::hx::IsEq( ::soku::Menu_obj::Flag_Started,false )) {
HXLINE( 253)					this->skipMenuIntro();
            				}
HXLINE( 254)				this->processMenu();
            			}
HXLINE( 257)			if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(88)) {
HXLINE( 258)				if (::hx::IsEq( ::soku::Menu_obj::Flag_Started,false )) {
HXLINE( 258)					return;
            				}
HXLINE( 259)				::soku::Menu_obj::playSnd(::soku::Menu_obj::SND_Cancel,null());
HXLINE( 261)				if ((this->Idx_MenuIndex != (this->MenuLists->length - 1))) {
HXLINE( 262)					this->Idx_MenuIndex = ( (signed char)((this->MenuLists->length - 1)) );
HXLINE( 263)					this->addMenuIndex(0);
            				}
            				else {
HXLINE( 265)					::Sys_obj::exit(0);
            				}
            			}
            		}
            	}


void Menu_obj::addMenuIndex(::hx::Null< signed char >  __o_m_idx){
            		signed char m_idx = __o_m_idx.Default(0);
            	HX_STACKFRAME(&_hx_pos_dd8bce3412de4a50_271_addMenuIndex)
HXLINE( 272)		if ((m_idx != 0)) {
HXLINE( 272)			::soku::Menu_obj::playSnd(::soku::Menu_obj::SND_Scroll,null());
            		}
HXLINE( 273)		if (this->excList->contains((this->Idx_MenuIndex + m_idx))) {
HXLINE( 273)			this->Idx_MenuIndex = (this->Idx_MenuIndex + (m_idx * ( (signed char)(2) )));
            		}
            		else {
HXLINE( 274)			this->Idx_MenuIndex = (this->Idx_MenuIndex + m_idx);
            		}
HXLINE( 275)		if ((this->Idx_MenuIndex >= this->MenuLists->length)) {
HXLINE( 275)			this->Idx_MenuIndex = ( (signed char)(0) );
            		}
HXLINE( 276)		if ((this->Idx_MenuIndex < 0)) {
HXLINE( 276)			this->Idx_MenuIndex = ( (signed char)((this->MenuLists->length - 1)) );
            		}
HXLINE( 278)		if ((m_idx != 0)) {
HXLINE( 279)			::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Spr_Cursor_Gear,null());
HXLINE( 280)			::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Spr_Cursor,null());
            		}
HXLINE( 283)		::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_Cursor_Gear, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("y",79,00,00,00),(70 + (( (signed char)(45) ) * this->Idx_MenuIndex)))),((Float)0.45), ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 284)		::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_Cursor_Gear, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("angle",d3,43,e2,22),(( (signed char)(10) ) * this->Idx_MenuIndex))),((Float)0.45), ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 285)		::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_Cursor, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("y",79,00,00,00),(120 + (( (signed char)(45) ) * this->Idx_MenuIndex)))),((Float)0.45), ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 287)		 ::gge::framework::flixel::FlxSprite _hx_tmp = this->Spr_MenuGlowedTexts;
HXDLIN( 287)		_hx_tmp->set_frame(this->Spr_MenuGlowedTexts->_frames->getFrameByIndex(( (int)(this->Idx_MenuIndex) )));
HXLINE( 288)		this->Spr_MenuGlowedTexts->set_y(( (Float)((190 + (( (signed char)(48) ) * this->Idx_MenuIndex))) ));
            	}


HX_DEFINE_DYNAMIC_FUNC1(Menu_obj,addMenuIndex,(void))

void Menu_obj::processMenu(){
            	HX_GC_STACKFRAME(&_hx_pos_dd8bce3412de4a50_291_processMenu)
HXDLIN( 291)		 ::soku::Menu _gthis = ::hx::ObjectPtr<OBJ_>(this);
HXLINE( 292)		::soku::Menu_obj::playSnd(::soku::Menu_obj::SND_Confim,null());
HXLINE( 293)		::String _hx_switch_0 = this->MenuLists->__get(( (int)(this->Idx_MenuIndex) ));
            		if (  (_hx_switch_0==HX_("Config",e2,ca,66,fc)) ){
HXLINE( 310)			this->openSubState( ::soku::screen::Config_obj::__alloc( HX_CTX ));
HXDLIN( 310)			goto _hx_goto_15;
            		}
            		if (  (_hx_switch_0==HX_("Exit",3e,23,f7,2d)) ){
HXLINE( 311)			::Sys_obj::exit(0);
HXDLIN( 311)			goto _hx_goto_15;
            		}
            		if (  (_hx_switch_0==HX_("Musicroom",20,55,a2,8c)) ){
HXLINE( 307)			this->openSubState( ::soku::screen::MusicRoom_obj::__alloc( HX_CTX ));
HXDLIN( 307)			goto _hx_goto_15;
            		}
            		if (  (_hx_switch_0==HX_("Practice",db,bc,98,7a)) ||  (_hx_switch_0==HX_("VS Com",be,39,4d,42)) ||  (_hx_switch_0==HX_("VS Player",04,7e,70,07)) ){
            			HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_1) HXARGC(0)
            			void _hx_run(){
            				HX_GC_STACKFRAME(&_hx_pos_dd8bce3412de4a50_304_processMenu)
HXLINE( 304)				::gge::framework::flixel::FlxG_obj::switchState( ::soku::Select_obj::__alloc( HX_CTX ));
            			}
            			HX_END_LOCAL_FUNC0((void))

HXLINE( 295)			::soku::Menu_obj::allowedControl = false;
HXLINE( 296)			if (::hx::IsNotNull( this->BGM )) {
            				HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_0, ::soku::Menu,_gthis) HXARGC(1)
            				void _hx_run( ::gge::framework::flixel::tween::FlxTween t){
            					HX_GC_STACKFRAME(&_hx_pos_dd8bce3412de4a50_298_processMenu)
HXLINE( 298)					bool _hx_tmp;
HXDLIN( 298)					if (::hx::IsNotNull( _gthis->BGM )) {
HXLINE( 298)						_hx_tmp = !(_gthis->BGM->destroyed);
            					}
            					else {
HXLINE( 298)						_hx_tmp = false;
            					}
HXDLIN( 298)					if (_hx_tmp) {
HXLINE( 299)						_gthis->BGM->stop();
HXLINE( 300)						_gthis->BGM->destroy();
            					}
            				}
            				HX_END_LOCAL_FUNC1((void))

HXLINE( 297)				this->BGM->fadeOut(((Float)0.95),0, ::Dynamic(new _hx_Closure_0(_gthis)));
            			}
HXLINE( 304)			::gge::framework::flixel::FlxG_obj::camera->fade(-16777216,1,true, ::Dynamic(new _hx_Closure_1()),null());
HXLINE( 294)			goto _hx_goto_15;
            		}
            		if (  (_hx_switch_0==HX_("Profile",09,71,9a,c0)) ){
HXLINE( 309)			this->openSubState( ::soku::screen::Profile_obj::__alloc( HX_CTX ));
HXDLIN( 309)			goto _hx_goto_15;
            		}
            		if (  (_hx_switch_0==HX_("Replay",47,5b,16,3b)) ){
HXLINE( 306)			this->openSubState( ::soku::screen::Replay_obj::__alloc( HX_CTX ));
HXDLIN( 306)			goto _hx_goto_15;
            		}
            		if (  (_hx_switch_0==HX_("Result",fd,dc,18,3d)) ){
HXLINE( 308)			this->openSubState( ::soku::screen::Result_obj::__alloc( HX_CTX ));
HXDLIN( 308)			goto _hx_goto_15;
            		}
            		if (  (_hx_switch_0==HX_("VS Network",ab,80,a5,4a)) ){
HXLINE( 305)			this->openSubState( ::soku::screen::Network_obj::__alloc( HX_CTX ));
HXDLIN( 305)			goto _hx_goto_15;
            		}
            		_hx_goto_15:;
            	}


HX_DEFINE_DYNAMIC_FUNC0(Menu_obj,processMenu,(void))

void Menu_obj::skipMenuIntro(){
            	HX_STACKFRAME(&_hx_pos_dd8bce3412de4a50_315_skipMenuIntro)
HXLINE( 316)		::soku::Menu_obj::Flag_Started = true;
HXLINE( 317)		::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Spr_Title,null());
HXLINE( 318)		::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Spr_Title_Glowed,null());
HXLINE( 319)		::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Spr_Copyrights,null());
HXLINE( 321)		::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_Title, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("x",78,00,00,00),595)),1, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 322)		::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_Copyrights, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("x",78,00,00,00),633)),1, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 324)		::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_SideMenuBar, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("x",78,00,00,00),80)),((Float)0.75), ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 325)		::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_MenuTexts, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("x",78,00,00,00),75)),((Float)0.75), ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 326)		::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_MenuGlowedTexts, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("x",78,00,00,00),75)),((Float)0.75), ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 327)		::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_Cursor_Gear, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("x",78,00,00,00),-50)),((Float)0.75), ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 328)		::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_Cursor, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("x",78,00,00,00),15)),((Float)0.75), ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 330)		this->addMenuIndex(0);
HXLINE( 331)		::soku::Menu_obj::playSnd(::soku::Menu_obj::SND_Confim,null());
HXLINE( 332)		this->Spr_Title->set_alpha(( (Float)(1) ));
HXLINE( 333)		this->Spr_Copyrights->set_alpha(( (Float)(1) ));
            	}


HX_DEFINE_DYNAMIC_FUNC0(Menu_obj,skipMenuIntro,(void))

void Menu_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_dd8bce3412de4a50_336_destroy)
HXLINE( 337)		if (::hx::IsNotNull( this->BGM )) {
HXLINE( 338)			if (!(this->BGM->destroyed)) {
HXLINE( 339)				this->BGM->stop();
HXLINE( 340)				this->BGM->destroy();
            			}
HXLINE( 342)			this->BGM = null();
            		}
HXLINE( 344)		this->super::destroy();
            	}


bool Menu_obj::allowedControl;

bool Menu_obj::needFadeTran;

 ::gge::framework::flixel::sound::FlxSound Menu_obj::SND_Confim;

 ::gge::framework::flixel::sound::FlxSound Menu_obj::SND_Cancel;

 ::gge::framework::flixel::sound::FlxSound Menu_obj::SND_Scroll;

 ::Dynamic Menu_obj::Flag_Started;

void Menu_obj::playSnd( ::gge::framework::flixel::sound::FlxSound sound,::hx::Null< bool >  __o_forceRestart){
            		bool forceRestart = __o_forceRestart.Default(true);
            	HX_STACKFRAME(&_hx_pos_dd8bce3412de4a50_123_playSnd)
HXLINE( 124)		bool _hx_tmp;
HXDLIN( 124)		if (::hx::IsNotNull( sound )) {
HXLINE( 124)			_hx_tmp = sound->destroyed;
            		}
            		else {
HXLINE( 124)			_hx_tmp = true;
            		}
HXDLIN( 124)		if (_hx_tmp) {
HXLINE( 124)			return;
            		}
HXLINE( 125)		sound->set_volume(::soku::data::Config_obj::getSEVolume());
HXLINE( 126)		sound->play(forceRestart,null(),null());
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Menu_obj,playSnd,(void))


::hx::ObjectPtr< Menu_obj > Menu_obj::__new() {
	::hx::ObjectPtr< Menu_obj > __this = new Menu_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< Menu_obj > Menu_obj::__alloc(::hx::Ctx *_hx_ctx) {
	Menu_obj *__this = (Menu_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Menu_obj), true, "soku.Menu"));
	*(void **)__this = Menu_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

Menu_obj::Menu_obj()
{
}

void Menu_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(Menu);
	HX_MARK_MEMBER_NAME(MenuLists,"MenuLists");
	HX_MARK_MEMBER_NAME(excList,"excList");
	HX_MARK_MEMBER_NAME(BGM,"BGM");
	HX_MARK_MEMBER_NAME(Spr_Background,"Spr_Background");
	HX_MARK_MEMBER_NAME(Spr_Title,"Spr_Title");
	HX_MARK_MEMBER_NAME(Spr_Title_Glowed,"Spr_Title_Glowed");
	HX_MARK_MEMBER_NAME(Spr_Copyrights,"Spr_Copyrights");
	HX_MARK_MEMBER_NAME(Spr_BackMountain,"Spr_BackMountain");
	HX_MARK_MEMBER_NAME(Spr_Hisoutensoku,"Spr_Hisoutensoku");
	HX_MARK_MEMBER_NAME(Spr_BackMountain2,"Spr_BackMountain2");
	HX_MARK_MEMBER_NAME(Spr_FrontMountain,"Spr_FrontMountain");
	HX_MARK_MEMBER_NAME(Spr_BackMountain_Scroll,"Spr_BackMountain_Scroll");
	HX_MARK_MEMBER_NAME(Spr_BackMountain2_Scroll,"Spr_BackMountain2_Scroll");
	HX_MARK_MEMBER_NAME(Spr_FrontMountain_Scroll,"Spr_FrontMountain_Scroll");
	HX_MARK_MEMBER_NAME(Twn_Hisoutensoku_Forward_X,"Twn_Hisoutensoku_Forward_X");
	HX_MARK_MEMBER_NAME(Twn_Hisoutensoku_Back_X,"Twn_Hisoutensoku_Back_X");
	HX_MARK_MEMBER_NAME(Twn_Hisoutensoku_Y,"Twn_Hisoutensoku_Y");
	HX_MARK_MEMBER_NAME(Spr_SideMenuBar,"Spr_SideMenuBar");
	HX_MARK_MEMBER_NAME(Spr_MenuTexts,"Spr_MenuTexts");
	HX_MARK_MEMBER_NAME(Spr_MenuGlowedTexts,"Spr_MenuGlowedTexts");
	HX_MARK_MEMBER_NAME(Spr_Cursor_Gear,"Spr_Cursor_Gear");
	HX_MARK_MEMBER_NAME(Spr_Cursor,"Spr_Cursor");
	HX_MARK_MEMBER_NAME(Idx_MenuIndex,"Idx_MenuIndex");
	 ::gge::framework::flixel::FlxState_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void Menu_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(MenuLists,"MenuLists");
	HX_VISIT_MEMBER_NAME(excList,"excList");
	HX_VISIT_MEMBER_NAME(BGM,"BGM");
	HX_VISIT_MEMBER_NAME(Spr_Background,"Spr_Background");
	HX_VISIT_MEMBER_NAME(Spr_Title,"Spr_Title");
	HX_VISIT_MEMBER_NAME(Spr_Title_Glowed,"Spr_Title_Glowed");
	HX_VISIT_MEMBER_NAME(Spr_Copyrights,"Spr_Copyrights");
	HX_VISIT_MEMBER_NAME(Spr_BackMountain,"Spr_BackMountain");
	HX_VISIT_MEMBER_NAME(Spr_Hisoutensoku,"Spr_Hisoutensoku");
	HX_VISIT_MEMBER_NAME(Spr_BackMountain2,"Spr_BackMountain2");
	HX_VISIT_MEMBER_NAME(Spr_FrontMountain,"Spr_FrontMountain");
	HX_VISIT_MEMBER_NAME(Spr_BackMountain_Scroll,"Spr_BackMountain_Scroll");
	HX_VISIT_MEMBER_NAME(Spr_BackMountain2_Scroll,"Spr_BackMountain2_Scroll");
	HX_VISIT_MEMBER_NAME(Spr_FrontMountain_Scroll,"Spr_FrontMountain_Scroll");
	HX_VISIT_MEMBER_NAME(Twn_Hisoutensoku_Forward_X,"Twn_Hisoutensoku_Forward_X");
	HX_VISIT_MEMBER_NAME(Twn_Hisoutensoku_Back_X,"Twn_Hisoutensoku_Back_X");
	HX_VISIT_MEMBER_NAME(Twn_Hisoutensoku_Y,"Twn_Hisoutensoku_Y");
	HX_VISIT_MEMBER_NAME(Spr_SideMenuBar,"Spr_SideMenuBar");
	HX_VISIT_MEMBER_NAME(Spr_MenuTexts,"Spr_MenuTexts");
	HX_VISIT_MEMBER_NAME(Spr_MenuGlowedTexts,"Spr_MenuGlowedTexts");
	HX_VISIT_MEMBER_NAME(Spr_Cursor_Gear,"Spr_Cursor_Gear");
	HX_VISIT_MEMBER_NAME(Spr_Cursor,"Spr_Cursor");
	HX_VISIT_MEMBER_NAME(Idx_MenuIndex,"Idx_MenuIndex");
	 ::gge::framework::flixel::FlxState_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val Menu_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"BGM") ) { return ::hx::Val( BGM ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"create") ) { return ::hx::Val( create_dyn() ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"excList") ) { return ::hx::Val( excList ); }
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"MenuLists") ) { return ::hx::Val( MenuLists ); }
		if (HX_FIELD_EQ(inName,"Spr_Title") ) { return ::hx::Val( Spr_Title ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"Spr_Cursor") ) { return ::hx::Val( Spr_Cursor ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"processMenu") ) { return ::hx::Val( processMenu_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"addMenuIndex") ) { return ::hx::Val( addMenuIndex_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"Spr_MenuTexts") ) { return ::hx::Val( Spr_MenuTexts ); }
		if (HX_FIELD_EQ(inName,"Idx_MenuIndex") ) { return ::hx::Val( Idx_MenuIndex ); }
		if (HX_FIELD_EQ(inName,"skipMenuIntro") ) { return ::hx::Val( skipMenuIntro_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"Spr_Background") ) { return ::hx::Val( Spr_Background ); }
		if (HX_FIELD_EQ(inName,"Spr_Copyrights") ) { return ::hx::Val( Spr_Copyrights ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"Spr_SideMenuBar") ) { return ::hx::Val( Spr_SideMenuBar ); }
		if (HX_FIELD_EQ(inName,"Spr_Cursor_Gear") ) { return ::hx::Val( Spr_Cursor_Gear ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"Spr_Title_Glowed") ) { return ::hx::Val( Spr_Title_Glowed ); }
		if (HX_FIELD_EQ(inName,"Spr_BackMountain") ) { return ::hx::Val( Spr_BackMountain ); }
		if (HX_FIELD_EQ(inName,"Spr_Hisoutensoku") ) { return ::hx::Val( Spr_Hisoutensoku ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"Spr_BackMountain2") ) { return ::hx::Val( Spr_BackMountain2 ); }
		if (HX_FIELD_EQ(inName,"Spr_FrontMountain") ) { return ::hx::Val( Spr_FrontMountain ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"Twn_Hisoutensoku_Y") ) { return ::hx::Val( Twn_Hisoutensoku_Y ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"Spr_MenuGlowedTexts") ) { return ::hx::Val( Spr_MenuGlowedTexts ); }
		break;
	case 23:
		if (HX_FIELD_EQ(inName,"Spr_BackMountain_Scroll") ) { return ::hx::Val( Spr_BackMountain_Scroll ); }
		if (HX_FIELD_EQ(inName,"Twn_Hisoutensoku_Back_X") ) { return ::hx::Val( Twn_Hisoutensoku_Back_X ); }
		break;
	case 24:
		if (HX_FIELD_EQ(inName,"Spr_BackMountain2_Scroll") ) { return ::hx::Val( Spr_BackMountain2_Scroll ); }
		if (HX_FIELD_EQ(inName,"Spr_FrontMountain_Scroll") ) { return ::hx::Val( Spr_FrontMountain_Scroll ); }
		break;
	case 26:
		if (HX_FIELD_EQ(inName,"Twn_Hisoutensoku_Forward_X") ) { return ::hx::Val( Twn_Hisoutensoku_Forward_X ); }
	}
	return super::__Field(inName,inCallProp);
}

bool Menu_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 7:
		if (HX_FIELD_EQ(inName,"playSnd") ) { outValue = playSnd_dyn(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"SND_Confim") ) { outValue = ( SND_Confim ); return true; }
		if (HX_FIELD_EQ(inName,"SND_Cancel") ) { outValue = ( SND_Cancel ); return true; }
		if (HX_FIELD_EQ(inName,"SND_Scroll") ) { outValue = ( SND_Scroll ); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"needFadeTran") ) { outValue = ( needFadeTran ); return true; }
		if (HX_FIELD_EQ(inName,"Flag_Started") ) { outValue = ( Flag_Started ); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"allowedControl") ) { outValue = ( allowedControl ); return true; }
	}
	return false;
}

::hx::Val Menu_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 3:
		if (HX_FIELD_EQ(inName,"BGM") ) { BGM=inValue.Cast<  ::gge::framework::flixel::sound::FlxSound >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"excList") ) { excList=inValue.Cast< ::Array< int > >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"MenuLists") ) { MenuLists=inValue.Cast< ::Array< ::String > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Spr_Title") ) { Spr_Title=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"Spr_Cursor") ) { Spr_Cursor=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"Spr_MenuTexts") ) { Spr_MenuTexts=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Idx_MenuIndex") ) { Idx_MenuIndex=inValue.Cast< signed char >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"Spr_Background") ) { Spr_Background=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Spr_Copyrights") ) { Spr_Copyrights=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"Spr_SideMenuBar") ) { Spr_SideMenuBar=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Spr_Cursor_Gear") ) { Spr_Cursor_Gear=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"Spr_Title_Glowed") ) { Spr_Title_Glowed=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Spr_BackMountain") ) { Spr_BackMountain=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Spr_Hisoutensoku") ) { Spr_Hisoutensoku=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"Spr_BackMountain2") ) { Spr_BackMountain2=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Spr_FrontMountain") ) { Spr_FrontMountain=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"Twn_Hisoutensoku_Y") ) { Twn_Hisoutensoku_Y=inValue.Cast<  ::gge::framework::flixel::tween::FlxTween >(); return inValue; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"Spr_MenuGlowedTexts") ) { Spr_MenuGlowedTexts=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		break;
	case 23:
		if (HX_FIELD_EQ(inName,"Spr_BackMountain_Scroll") ) { Spr_BackMountain_Scroll=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Twn_Hisoutensoku_Back_X") ) { Twn_Hisoutensoku_Back_X=inValue.Cast<  ::gge::framework::flixel::tween::FlxTween >(); return inValue; }
		break;
	case 24:
		if (HX_FIELD_EQ(inName,"Spr_BackMountain2_Scroll") ) { Spr_BackMountain2_Scroll=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Spr_FrontMountain_Scroll") ) { Spr_FrontMountain_Scroll=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		break;
	case 26:
		if (HX_FIELD_EQ(inName,"Twn_Hisoutensoku_Forward_X") ) { Twn_Hisoutensoku_Forward_X=inValue.Cast<  ::gge::framework::flixel::tween::FlxTween >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool Menu_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 10:
		if (HX_FIELD_EQ(inName,"SND_Confim") ) { SND_Confim=ioValue.Cast<  ::gge::framework::flixel::sound::FlxSound >(); return true; }
		if (HX_FIELD_EQ(inName,"SND_Cancel") ) { SND_Cancel=ioValue.Cast<  ::gge::framework::flixel::sound::FlxSound >(); return true; }
		if (HX_FIELD_EQ(inName,"SND_Scroll") ) { SND_Scroll=ioValue.Cast<  ::gge::framework::flixel::sound::FlxSound >(); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"needFadeTran") ) { needFadeTran=ioValue.Cast< bool >(); return true; }
		if (HX_FIELD_EQ(inName,"Flag_Started") ) { Flag_Started=ioValue.Cast<  ::Dynamic >(); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"allowedControl") ) { allowedControl=ioValue.Cast< bool >(); return true; }
	}
	return false;
}

void Menu_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("MenuLists",16,00,b1,b1));
	outFields->push(HX_("excList",0e,dd,02,96));
	outFields->push(HX_("BGM",e8,52,32,00));
	outFields->push(HX_("Spr_Background",38,26,00,d9));
	outFields->push(HX_("Spr_Title",8e,a7,35,8e));
	outFields->push(HX_("Spr_Title_Glowed",1d,30,a6,bf));
	outFields->push(HX_("Spr_Copyrights",d6,d8,38,82));
	outFields->push(HX_("Spr_BackMountain",5e,a0,6b,4c));
	outFields->push(HX_("Spr_Hisoutensoku",75,79,c1,87));
	outFields->push(HX_("Spr_BackMountain2",14,b2,c0,91));
	outFields->push(HX_("Spr_FrontMountain",0c,70,f9,46));
	outFields->push(HX_("Spr_BackMountain_Scroll",2e,a5,3e,59));
	outFields->push(HX_("Spr_BackMountain2_Scroll",38,d6,fa,9b));
	outFields->push(HX_("Spr_FrontMountain_Scroll",40,47,e2,24));
	outFields->push(HX_("Twn_Hisoutensoku_Forward_X",de,8b,f5,a9));
	outFields->push(HX_("Twn_Hisoutensoku_Back_X",40,d1,ab,e3));
	outFields->push(HX_("Twn_Hisoutensoku_Y",39,dc,78,a0));
	outFields->push(HX_("Spr_SideMenuBar",13,2b,a3,14));
	outFields->push(HX_("Spr_MenuTexts",fd,79,1b,6a));
	outFields->push(HX_("Spr_MenuGlowedTexts",71,61,55,7c));
	outFields->push(HX_("Spr_Cursor_Gear",6e,92,5d,ab));
	outFields->push(HX_("Spr_Cursor",20,b4,2d,fc));
	outFields->push(HX_("Idx_MenuIndex",f1,42,4f,51));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo Menu_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /* ::Array< ::String > */ ,(int)offsetof(Menu_obj,MenuLists),HX_("MenuLists",16,00,b1,b1)},
	{::hx::fsObject /* ::Array< int > */ ,(int)offsetof(Menu_obj,excList),HX_("excList",0e,dd,02,96)},
	{::hx::fsObject /*  ::gge::framework::flixel::sound::FlxSound */ ,(int)offsetof(Menu_obj,BGM),HX_("BGM",e8,52,32,00)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Menu_obj,Spr_Background),HX_("Spr_Background",38,26,00,d9)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Menu_obj,Spr_Title),HX_("Spr_Title",8e,a7,35,8e)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Menu_obj,Spr_Title_Glowed),HX_("Spr_Title_Glowed",1d,30,a6,bf)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Menu_obj,Spr_Copyrights),HX_("Spr_Copyrights",d6,d8,38,82)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Menu_obj,Spr_BackMountain),HX_("Spr_BackMountain",5e,a0,6b,4c)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Menu_obj,Spr_Hisoutensoku),HX_("Spr_Hisoutensoku",75,79,c1,87)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Menu_obj,Spr_BackMountain2),HX_("Spr_BackMountain2",14,b2,c0,91)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Menu_obj,Spr_FrontMountain),HX_("Spr_FrontMountain",0c,70,f9,46)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Menu_obj,Spr_BackMountain_Scroll),HX_("Spr_BackMountain_Scroll",2e,a5,3e,59)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Menu_obj,Spr_BackMountain2_Scroll),HX_("Spr_BackMountain2_Scroll",38,d6,fa,9b)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Menu_obj,Spr_FrontMountain_Scroll),HX_("Spr_FrontMountain_Scroll",40,47,e2,24)},
	{::hx::fsObject /*  ::gge::framework::flixel::tween::FlxTween */ ,(int)offsetof(Menu_obj,Twn_Hisoutensoku_Forward_X),HX_("Twn_Hisoutensoku_Forward_X",de,8b,f5,a9)},
	{::hx::fsObject /*  ::gge::framework::flixel::tween::FlxTween */ ,(int)offsetof(Menu_obj,Twn_Hisoutensoku_Back_X),HX_("Twn_Hisoutensoku_Back_X",40,d1,ab,e3)},
	{::hx::fsObject /*  ::gge::framework::flixel::tween::FlxTween */ ,(int)offsetof(Menu_obj,Twn_Hisoutensoku_Y),HX_("Twn_Hisoutensoku_Y",39,dc,78,a0)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Menu_obj,Spr_SideMenuBar),HX_("Spr_SideMenuBar",13,2b,a3,14)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Menu_obj,Spr_MenuTexts),HX_("Spr_MenuTexts",fd,79,1b,6a)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Menu_obj,Spr_MenuGlowedTexts),HX_("Spr_MenuGlowedTexts",71,61,55,7c)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Menu_obj,Spr_Cursor_Gear),HX_("Spr_Cursor_Gear",6e,92,5d,ab)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Menu_obj,Spr_Cursor),HX_("Spr_Cursor",20,b4,2d,fc)},
	{::hx::fsUnknown /* signed char */ ,(int)offsetof(Menu_obj,Idx_MenuIndex),HX_("Idx_MenuIndex",f1,42,4f,51)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo Menu_obj_sStaticStorageInfo[] = {
	{::hx::fsBool,(void *) &Menu_obj::allowedControl,HX_("allowedControl",15,97,77,a8)},
	{::hx::fsBool,(void *) &Menu_obj::needFadeTran,HX_("needFadeTran",fd,5b,22,1c)},
	{::hx::fsObject /*  ::gge::framework::flixel::sound::FlxSound */ ,(void *) &Menu_obj::SND_Confim,HX_("SND_Confim",5e,08,f7,39)},
	{::hx::fsObject /*  ::gge::framework::flixel::sound::FlxSound */ ,(void *) &Menu_obj::SND_Cancel,HX_("SND_Cancel",10,9f,58,2a)},
	{::hx::fsObject /*  ::gge::framework::flixel::sound::FlxSound */ ,(void *) &Menu_obj::SND_Scroll,HX_("SND_Scroll",a3,89,89,b9)},
	{::hx::fsObject /*  ::Dynamic */ ,(void *) &Menu_obj::Flag_Started,HX_("Flag_Started",6e,8e,aa,4f)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String Menu_obj_sMemberFields[] = {
	HX_("MenuLists",16,00,b1,b1),
	HX_("excList",0e,dd,02,96),
	HX_("BGM",e8,52,32,00),
	HX_("Spr_Background",38,26,00,d9),
	HX_("Spr_Title",8e,a7,35,8e),
	HX_("Spr_Title_Glowed",1d,30,a6,bf),
	HX_("Spr_Copyrights",d6,d8,38,82),
	HX_("Spr_BackMountain",5e,a0,6b,4c),
	HX_("Spr_Hisoutensoku",75,79,c1,87),
	HX_("Spr_BackMountain2",14,b2,c0,91),
	HX_("Spr_FrontMountain",0c,70,f9,46),
	HX_("Spr_BackMountain_Scroll",2e,a5,3e,59),
	HX_("Spr_BackMountain2_Scroll",38,d6,fa,9b),
	HX_("Spr_FrontMountain_Scroll",40,47,e2,24),
	HX_("Twn_Hisoutensoku_Forward_X",de,8b,f5,a9),
	HX_("Twn_Hisoutensoku_Back_X",40,d1,ab,e3),
	HX_("Twn_Hisoutensoku_Y",39,dc,78,a0),
	HX_("Spr_SideMenuBar",13,2b,a3,14),
	HX_("Spr_MenuTexts",fd,79,1b,6a),
	HX_("Spr_MenuGlowedTexts",71,61,55,7c),
	HX_("Spr_Cursor_Gear",6e,92,5d,ab),
	HX_("Spr_Cursor",20,b4,2d,fc),
	HX_("Idx_MenuIndex",f1,42,4f,51),
	HX_("create",fc,66,0f,7c),
	HX_("update",09,86,05,87),
	HX_("addMenuIndex",92,26,41,58),
	HX_("processMenu",ae,77,f0,64),
	HX_("skipMenuIntro",ce,b5,15,c7),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

static void Menu_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(Menu_obj::allowedControl,"allowedControl");
	HX_MARK_MEMBER_NAME(Menu_obj::needFadeTran,"needFadeTran");
	HX_MARK_MEMBER_NAME(Menu_obj::SND_Confim,"SND_Confim");
	HX_MARK_MEMBER_NAME(Menu_obj::SND_Cancel,"SND_Cancel");
	HX_MARK_MEMBER_NAME(Menu_obj::SND_Scroll,"SND_Scroll");
	HX_MARK_MEMBER_NAME(Menu_obj::Flag_Started,"Flag_Started");
};

#ifdef HXCPP_VISIT_ALLOCS
static void Menu_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(Menu_obj::allowedControl,"allowedControl");
	HX_VISIT_MEMBER_NAME(Menu_obj::needFadeTran,"needFadeTran");
	HX_VISIT_MEMBER_NAME(Menu_obj::SND_Confim,"SND_Confim");
	HX_VISIT_MEMBER_NAME(Menu_obj::SND_Cancel,"SND_Cancel");
	HX_VISIT_MEMBER_NAME(Menu_obj::SND_Scroll,"SND_Scroll");
	HX_VISIT_MEMBER_NAME(Menu_obj::Flag_Started,"Flag_Started");
};

#endif

::hx::Class Menu_obj::__mClass;

static ::String Menu_obj_sStaticFields[] = {
	HX_("allowedControl",15,97,77,a8),
	HX_("needFadeTran",fd,5b,22,1c),
	HX_("SND_Confim",5e,08,f7,39),
	HX_("SND_Cancel",10,9f,58,2a),
	HX_("SND_Scroll",a3,89,89,b9),
	HX_("Flag_Started",6e,8e,aa,4f),
	HX_("playSnd",d5,5d,07,8a),
	::String(null())
};

void Menu_obj::__register()
{
	Menu_obj _hx_dummy;
	Menu_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("soku.Menu",e7,a1,2c,68);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Menu_obj::__GetStatic;
	__mClass->mSetStaticField = &Menu_obj::__SetStatic;
	__mClass->mMarkFunc = Menu_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Menu_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(Menu_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< Menu_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = Menu_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Menu_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Menu_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void Menu_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_dd8bce3412de4a50_16_boot)
HXDLIN(  16)		allowedControl = false;
            	}
{
            	HX_STACKFRAME(&_hx_pos_dd8bce3412de4a50_17_boot)
HXDLIN(  17)		needFadeTran = false;
            	}
{
            	HX_STACKFRAME(&_hx_pos_dd8bce3412de4a50_18_boot)
HXDLIN(  18)		SND_Confim = null();
            	}
{
            	HX_STACKFRAME(&_hx_pos_dd8bce3412de4a50_19_boot)
HXDLIN(  19)		SND_Cancel = null();
            	}
{
            	HX_STACKFRAME(&_hx_pos_dd8bce3412de4a50_20_boot)
HXDLIN(  20)		SND_Scroll = null();
            	}
{
            	HX_STACKFRAME(&_hx_pos_dd8bce3412de4a50_22_boot)
HXDLIN(  22)		Flag_Started = false;
            	}
}

} // end namespace soku
