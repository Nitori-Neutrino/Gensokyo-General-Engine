// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_Reflect
#include <Reflect.h>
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
#ifndef INCLUDED_gge_framework_flixel_animation_FlxFrame
#include <gge/framework/flixel/animation/FlxFrame.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_display_FlxBlackBackgroundShader
#include <gge/framework/flixel/display/FlxBlackBackgroundShader.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_display_FlxGradientShader
#include <gge/framework/flixel/display/FlxGradientShader.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_graphic_FlxGraphic
#include <gge/framework/flixel/graphic/FlxGraphic.h>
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
#ifndef INCLUDED_gge_framework_flixel_tool_FlxTimer
#include <gge/framework/flixel/tool/FlxTimer.h>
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
#ifndef INCLUDED_gge_framework_object_Object
#include <gge/framework/object/Object.h>
#endif
#ifndef INCLUDED_soku_Loading
#include <soku/Loading.h>
#endif
#ifndef INCLUDED_soku_Menu
#include <soku/Menu.h>
#endif
#ifndef INCLUDED_soku_Select
#include <soku/Select.h>
#endif
#ifndef INCLUDED_soku_data_Config
#include <soku/data/Config.h>
#endif
#ifndef INCLUDED_soku_object_FrameAnimation
#include <soku/object/FrameAnimation.h>
#endif
#ifndef INCLUDED_sys_FileSystem
#include <sys/FileSystem.h>
#endif
#ifndef INCLUDED_sys_io_File
#include <sys/io/File.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_719b4e3acf4373d1_29_new,"soku.Select","new",0x4b47ac36,"soku.Select.new","soku/Select.hx",29,0x9069c3d9)
static const ::String _hx_array_data_aacc1944_3[] = {
	HX_("Suika Ibuki",57,45,ad,ed),HX_("Yukari Yakumo",eb,c1,2b,54),HX_("Yuyuko Saigyouji",2e,8e,0c,e3),HX_("Remilia Scarlet",6f,0a,f1,b7),HX_("Youmu Konpaku",cc,fe,b7,46),HX_("Patchouli Knowledge",89,30,b6,ca),HX_("Alice Margatroid",34,dd,7d,22),HX_("Sakuya Izayoi",23,8f,41,88),HX_("Marisa Kirisame",62,ea,0a,df),HX_("Reimu Hakurei",31,04,f5,f5),HX_("Sanae Kochiya",6c,f9,67,f8),HX_("Cirno",2d,26,97,d9),HX_("Meirin Hoshizora",77,f4,08,24),HX_("Utsuho Reiuji",f6,03,b8,a1),HX_("Suwako Moriya",f1,dd,95,96),HX_("Reisen Udongein Inaba",a6,00,4f,50),HX_("Aya Shameimaru",93,5c,c0,f5),HX_("Komachi Oni",36,db,ba,d2),HX_("Iku Nagisa",50,87,f9,a4),HX_("Tenshi Hinanawi",42,97,57,0c),HX_("Random",23,96,23,ec),HX_("Boyfriend",4a,09,8b,88),
};
HX_LOCAL_STACK_FRAME(_hx_pos_719b4e3acf4373d1_286_getCharacter,"soku.Select","getCharacter",0x02a1719d,"soku.Select.getCharacter","soku/Select.hx",286,0x9069c3d9)
HX_LOCAL_STACK_FRAME(_hx_pos_719b4e3acf4373d1_304_preloadCharacterAround,"soku.Select","preloadCharacterAround",0x682f78f7,"soku.Select.preloadCharacterAround","soku/Select.hx",304,0x9069c3d9)
HX_LOCAL_STACK_FRAME(_hx_pos_719b4e3acf4373d1_310_showCharacter,"soku.Select","showCharacter",0xca512242,"soku.Select.showCharacter","soku/Select.hx",310,0x9069c3d9)
HX_LOCAL_STACK_FRAME(_hx_pos_719b4e3acf4373d1_367_create,"soku.Select","create",0x9a2a14e6,"soku.Select.create","soku/Select.hx",367,0x9069c3d9)
HX_LOCAL_STACK_FRAME(_hx_pos_719b4e3acf4373d1_324_create,"soku.Select","create",0x9a2a14e6,"soku.Select.create","soku/Select.hx",324,0x9069c3d9)
HX_LOCAL_STACK_FRAME(_hx_pos_719b4e3acf4373d1_379_update,"soku.Select","update",0xa52033f3,"soku.Select.update","soku/Select.hx",379,0x9069c3d9)
HX_LOCAL_STACK_FRAME(_hx_pos_719b4e3acf4373d1_395_update,"soku.Select","update",0xa52033f3,"soku.Select.update","soku/Select.hx",395,0x9069c3d9)
HX_LOCAL_STACK_FRAME(_hx_pos_719b4e3acf4373d1_388_update,"soku.Select","update",0xa52033f3,"soku.Select.update","soku/Select.hx",388,0x9069c3d9)
HX_LOCAL_STACK_FRAME(_hx_pos_719b4e3acf4373d1_450_addColorIndex,"soku.Select","addColorIndex",0xe52b3f86,"soku.Select.addColorIndex","soku/Select.hx",450,0x9069c3d9)
HX_LOCAL_STACK_FRAME(_hx_pos_719b4e3acf4373d1_466_backrollMenuProgress,"soku.Select","backrollMenuProgress",0xe6ff7b1a,"soku.Select.backrollMenuProgress","soku/Select.hx",466,0x9069c3d9)
HX_LOCAL_STACK_FRAME(_hx_pos_719b4e3acf4373d1_511_addMenuProgress,"soku.Select","addMenuProgress",0x2a7be103,"soku.Select.addMenuProgress","soku/Select.hx",511,0x9069c3d9)
HX_LOCAL_STACK_FRAME(_hx_pos_719b4e3acf4373d1_548_addMenuProgress,"soku.Select","addMenuProgress",0x2a7be103,"soku.Select.addMenuProgress","soku/Select.hx",548,0x9069c3d9)
HX_LOCAL_STACK_FRAME(_hx_pos_719b4e3acf4373d1_545_addMenuProgress,"soku.Select","addMenuProgress",0x2a7be103,"soku.Select.addMenuProgress","soku/Select.hx",545,0x9069c3d9)
HX_LOCAL_STACK_FRAME(_hx_pos_719b4e3acf4373d1_573_addMenuIndex,"soku.Select","addMenuIndex",0x09ba1ffc,"soku.Select.addMenuIndex","soku/Select.hx",573,0x9069c3d9)
HX_LOCAL_STACK_FRAME(_hx_pos_719b4e3acf4373d1_664_destroy,"soku.Select","destroy",0x5dc3abd0,"soku.Select.destroy","soku/Select.hx",664,0x9069c3d9)
HX_LOCAL_STACK_FRAME(_hx_pos_719b4e3acf4373d1_55_boot,"soku.Select","boot",0x8b88039c,"soku.Select.boot","soku/Select.hx",55,0x9069c3d9)
namespace soku{

void Select_obj::__construct(){
            	HX_GC_STACKFRAME(&_hx_pos_719b4e3acf4373d1_29_new)
HXLINE( 131)		this->Spr_P2CharBGCircle = null();
HXLINE( 130)		this->Spr_P1CharBGCircle = null();
HXLINE( 127)		this->Spr_Guide = null();
HXLINE( 126)		this->Spr_Title = null();
HXLINE( 124)		this->Spr_DeckSelect = null();
HXLINE( 123)		this->Spr_ColorSelect = null();
HXLINE( 121)		this->Txt_P2Name = null();
HXLINE( 120)		this->Txt_P1Name = null();
HXLINE( 118)		this->Spr_P2Difficulty = null();
HXLINE( 117)		this->Spr_P1Difficulty = null();
HXLINE( 115)		this->Spr_P2CharName = null();
HXLINE( 114)		this->Spr_P1CharName = null();
HXLINE( 113)		this->Spr_P2Char = null();
HXLINE( 112)		this->Spr_P1Char = null();
HXLINE( 110)		this->Spr_P2NameBG = null();
HXLINE( 109)		this->Spr_P1NameBG = null();
HXLINE( 108)		this->Spr_P2Icon = null();
HXLINE( 107)		this->Spr_P1Icon = null();
HXLINE(  98)		this->Idx_Last_ColorIndexP1 = ( (signed char)(0) );
HXLINE(  96)		this->Idx_ColorIndexP1 = ( (signed char)(0) );
HXLINE(  93)		this->Idx_Last_DifficultyIndexP1 = ( (signed char)(0) );
HXLINE(  91)		this->Idx_DifficultyIndexP1 = ( (signed char)(0) );
HXLINE(  89)		this->Idx_Last_MenuIndexP2 = ( (signed char)(10) );
HXLINE(  88)		this->Idx_Last_MenuIndexP1 = ( (signed char)(9) );
HXLINE(  87)		this->Idx_MenuIndexP2 = ( (signed char)(10) );
HXLINE(  86)		this->Idx_MenuIndexP1 = ( (signed char)(9) );
HXLINE(  84)		this->Spr_CharSelector_Cursor_P2 = null();
HXLINE(  83)		this->Spr_CharSelector_Cursor_P1 = null();
HXLINE(  81)		this->CharacterAnimations = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  80)		this->CharacterFiles = ::Array_obj< ::String >::__new(0);
HXLINE(  77)		this->Grp_Character = null();
HXLINE(  76)		this->Grp_CharSelect = null();
HXLINE(  74)		this->Spr_CharSelector_Gear_P2 = null();
HXLINE(  73)		this->Spr_CharSelector_Gear_P1 = null();
HXLINE(  70)		this->BG2_Scroll = null();
HXLINE(  69)		this->BG2 = null();
HXLINE(  66)		this->BG_Scroll = null();
HXLINE(  65)		this->BG = null();
HXLINE(  62)		this->BGM = null();
HXLINE(  60)		this->Flag_SelectProgressP2 = ( (unsigned char)(0) );
HXLINE(  59)		this->Flag_SelectProgressP1 = ( (unsigned char)(0) );
HXLINE(  58)		this->isFNFMode = true;
HXLINE(  57)		this->allowedControl = false;
HXLINE(  30)		this->Character = ::Array_obj< ::String >::fromData( _hx_array_data_aacc1944_3,22);
HXLINE( 140)		super::__construct();
HXLINE( 142)		this->tpsAffected = false;
HXLINE( 143)		bool _hx_tmp;
HXDLIN( 143)		if (::hx::IsNotNull( ::soku::Select_obj::SND_Error )) {
HXLINE( 143)			_hx_tmp = ::soku::Select_obj::SND_Error->destroyed;
            		}
            		else {
HXLINE( 143)			_hx_tmp = true;
            		}
HXDLIN( 143)		if (_hx_tmp) {
HXLINE( 143)			::soku::Select_obj::SND_Error = ::gge::framework::backend::Path_obj::loadSound(HX_("./assets/sound/error.wav",3b,75,3c,dc),null());
            		}
HXLINE( 145)		this->BGM = ::gge::framework::backend::Path_obj::loadSound(HX_("./assets/music/select.wav",4f,85,df,7c),null());
HXLINE( 146)		if (::hx::IsNotNull( this->BGM )) {
HXLINE( 147)			this->BGM->set_loopTime(( (Float)(4000) ));
HXLINE( 148)			this->BGM->set_looped(true);
            		}
HXLINE( 151)		this->Grp_CharSelect =  ::gge::framework::flixel::group::FlxTypedSpriteContainer_obj::__alloc( HX_CTX ,null(),null(),null());
HXLINE( 152)		this->Grp_Character =  ::gge::framework::flixel::group::FlxTypedContainer_obj::__alloc( HX_CTX ,null());
HXLINE( 154)		::String dataDirectory = ::gge::framework::backend::Path_obj::resolve(HX_("./assets/data/character",af,1d,6b,be));
HXLINE( 155)		bool _hx_tmp1;
HXDLIN( 155)		if (::sys::FileSystem_obj::exists(dataDirectory)) {
HXLINE( 155)			_hx_tmp1 = ::sys::FileSystem_obj::isDirectory(dataDirectory);
            		}
            		else {
HXLINE( 155)			_hx_tmp1 = false;
            		}
HXDLIN( 155)		if (_hx_tmp1) {
HXLINE( 156)			{
HXLINE( 156)				int _g = 0;
HXDLIN( 156)				::Array< ::String > _g1 = ::sys::FileSystem_obj::readDirectory(dataDirectory);
HXDLIN( 156)				while((_g < _g1->length)){
HXLINE( 156)					::String name = _g1->__get(_g);
HXDLIN( 156)					_g = (_g + 1);
HXLINE( 158)					if (::StringTools_obj::endsWith(name.toLowerCase(),HX_(".json",56,f1,d6,c2))) {
HXLINE( 158)						this->CharacterFiles->push(name);
            					}
            				}
            			}
HXLINE( 161)			this->CharacterFiles->sort(::Reflect_obj::compare_dyn());
            		}
HXLINE( 163)		this->CharacterAnimations->resize(this->CharacterFiles->length);
HXLINE( 165)		this->preloadCharacterAround(( (int)(this->Idx_MenuIndexP1) ));
HXLINE( 167)		this->BG =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,0,0,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/select/character/11b_back_red1p.png",8a,da,9a,84),null()));
HXLINE( 168)		{
HXLINE( 168)			 ::gge::framework::flixel::math::FlxPoint _this = this->BG->scale;
HXDLIN( 168)			_this->x = ( (Float)(2) );
HXDLIN( 168)			_this->y = ( (Float)(2) );
            		}
HXLINE( 169)		{
HXLINE( 169)			 ::gge::framework::flixel::math::FlxPoint _this1 = this->BG->origin;
HXDLIN( 169)			_this1->x = ( (Float)(0) );
HXDLIN( 169)			_this1->y = ( (Float)(0) );
            		}
HXLINE( 170)		this->BG_Scroll =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,1280,0,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/select/character/11b_back_red1p.png",8a,da,9a,84),null()));
HXLINE( 171)		{
HXLINE( 171)			 ::gge::framework::flixel::math::FlxPoint _this2 = this->BG_Scroll->scale;
HXDLIN( 171)			_this2->x = ( (Float)(2) );
HXDLIN( 171)			_this2->y = ( (Float)(2) );
            		}
HXLINE( 172)		{
HXLINE( 172)			 ::gge::framework::flixel::math::FlxPoint _this3 = this->BG_Scroll->origin;
HXDLIN( 172)			_this3->x = ( (Float)(0) );
HXDLIN( 172)			_this3->y = ( (Float)(0) );
            		}
HXLINE( 174)		this->BG2 =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,0,608,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/select/character/10b_back_blue2p.png",f5,e3,db,79),null()));
HXLINE( 175)		{
HXLINE( 175)			 ::gge::framework::flixel::math::FlxPoint _this4 = this->BG2->scale;
HXDLIN( 175)			_this4->x = ( (Float)(2) );
HXDLIN( 175)			_this4->y = ( (Float)(2) );
            		}
HXLINE( 176)		{
HXLINE( 176)			 ::gge::framework::flixel::math::FlxPoint _this5 = this->BG2->origin;
HXDLIN( 176)			_this5->x = ( (Float)(0) );
HXDLIN( 176)			_this5->y = ( (Float)(0) );
            		}
HXLINE( 177)		this->BG2_Scroll =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,1280,608,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/select/character/10b_back_blue2p.png",f5,e3,db,79),null()));
HXLINE( 178)		{
HXLINE( 178)			 ::gge::framework::flixel::math::FlxPoint _this6 = this->BG2_Scroll->scale;
HXDLIN( 178)			_this6->x = ( (Float)(2) );
HXDLIN( 178)			_this6->y = ( (Float)(2) );
            		}
HXLINE( 179)		{
HXLINE( 179)			 ::gge::framework::flixel::math::FlxPoint _this7 = this->BG2_Scroll->origin;
HXDLIN( 179)			_this7->x = ( (Float)(0) );
HXDLIN( 179)			_this7->y = ( (Float)(0) );
            		}
HXLINE( 181)		{
HXLINE( 181)			int _g2 = 0;
HXDLIN( 181)			while((_g2 < 20)){
HXLINE( 181)				_g2 = (_g2 + 1);
HXDLIN( 181)				int idx = (_g2 - 1);
HXLINE( 182)				if ((idx < 10)) {
HXLINE( 183)					 ::gge::framework::flixel::FlxSprite _hx_char =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,0,0,::gge::framework::backend::Path_obj::loadBitmap(((HX_("./assets/image/select/character/05a_selcha/selcha_0",c3,45,67,8f) + idx) + HX_(".png",3b,2d,bd,1e)),null()));
HXLINE( 184)					{
HXLINE( 184)						 ::gge::framework::flixel::math::FlxPoint _this8 = _hx_char->origin;
HXDLIN( 184)						_this8->x = ( (Float)(0) );
HXDLIN( 184)						_this8->y = ( (Float)(0) );
            					}
HXLINE( 185)					{
HXLINE( 185)						 ::gge::framework::flixel::math::FlxPoint _this9 = _hx_char->scale;
HXDLIN( 185)						_this9->x = ( (Float)(2) );
HXDLIN( 185)						_this9->y = ( (Float)(2) );
            					}
HXLINE( 186)					_hx_char->setPosition(( (Float)((64 * (9 - idx))) ),( (Float)(352) ));
HXLINE( 187)					this->Grp_CharSelect->add(_hx_char).StaticCast<  ::gge::framework::flixel::FlxSprite >();
            				}
            				else {
HXLINE( 188)					bool _hx_tmp2;
HXDLIN( 188)					if ((idx >= 10)) {
HXLINE( 188)						_hx_tmp2 = (idx <= 14);
            					}
            					else {
HXLINE( 188)						_hx_tmp2 = false;
            					}
HXDLIN( 188)					if (_hx_tmp2) {
HXLINE( 189)						 ::gge::framework::flixel::FlxSprite char1 =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,0,0,::gge::framework::backend::Path_obj::loadBitmap(((HX_("./assets/image/select/character/05a_selcha/selcha_",cd,cd,cc,c3) + idx) + HX_(".png",3b,2d,bd,1e)),null()));
HXLINE( 190)						{
HXLINE( 190)							 ::gge::framework::flixel::math::FlxPoint _this10 = char1->origin;
HXDLIN( 190)							_this10->x = ( (Float)(0) );
HXDLIN( 190)							_this10->y = ( (Float)(0) );
            						}
HXLINE( 191)						{
HXLINE( 191)							 ::gge::framework::flixel::math::FlxPoint _this11 = char1->scale;
HXDLIN( 191)							_this11->x = ( (Float)(2) );
HXDLIN( 191)							_this11->y = ( (Float)(2) );
            						}
HXLINE( 192)						char1->setPosition(( (Float)((64 * (14 + (idx - 9)))) ),( (Float)(352) ));
HXLINE( 193)						this->Grp_CharSelect->add(char1).StaticCast<  ::gge::framework::flixel::FlxSprite >();
            					}
            					else {
HXLINE( 195)						 ::gge::framework::flixel::FlxSprite char2 =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,0,0,::gge::framework::backend::Path_obj::loadBitmap(((HX_("./assets/image/select/character/05a_selcha/selcha_",cd,cd,cc,c3) + idx) + HX_(".png",3b,2d,bd,1e)),null()));
HXLINE( 196)						{
HXLINE( 196)							 ::gge::framework::flixel::math::FlxPoint _this12 = char2->origin;
HXDLIN( 196)							_this12->x = ( (Float)(0) );
HXDLIN( 196)							_this12->y = ( (Float)(0) );
            						}
HXLINE( 197)						{
HXLINE( 197)							 ::gge::framework::flixel::math::FlxPoint _this13 = char2->scale;
HXDLIN( 197)							_this13->x = ( (Float)(2) );
HXDLIN( 197)							_this13->y = ( (Float)(2) );
            						}
HXLINE( 198)						char2->setPosition(( (Float)((64 * ((9 + idx) - 14))) ),( (Float)(352) ));
HXLINE( 199)						this->Grp_CharSelect->add(char2).StaticCast<  ::gge::framework::flixel::FlxSprite >();
            					}
            				}
            			}
            		}
HXLINE( 203)		Float _hx_tmp3 = (this->BG->get_height() + 145);
HXDLIN( 203)		this->Spr_CharSelector_Gear_P1 =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,0,_hx_tmp3,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/select/character/06b_wheel1p.png",78,f1,79,3a),null()));
HXLINE( 204)		{
HXLINE( 204)			 ::gge::framework::flixel::math::FlxPoint _this14 = this->Spr_CharSelector_Gear_P1->scale;
HXDLIN( 204)			_this14->x = ( (Float)(2) );
HXDLIN( 204)			_this14->y = ( (Float)(2) );
            		}
HXLINE( 205)		Float _hx_tmp4 = (this->BG2->positionY - ( (Float)(20) ));
HXDLIN( 205)		this->Spr_CharSelector_Gear_P2 =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,0,_hx_tmp4,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/select/character/06b_wheel2p.png",d7,4d,d5,a0),null()));
HXLINE( 206)		{
HXLINE( 206)			 ::gge::framework::flixel::math::FlxPoint _this15 = this->Spr_CharSelector_Gear_P2->scale;
HXDLIN( 206)			_this15->x = ( (Float)(2) );
HXDLIN( 206)			_this15->y = ( (Float)(2) );
            		}
HXLINE( 208)		Float _hx_tmp5 = this->Spr_CharSelector_Gear_P1->positionY;
HXDLIN( 208)		Float _hx_tmp6 = ((_hx_tmp5 + (this->Spr_CharSelector_Gear_P1->get_height() / ( (Float)(2) ))) + 8);
HXDLIN( 208)		this->Spr_CharSelector_Cursor_P1 =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,0,_hx_tmp6,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/select/character/04b_cursor1p.png",8b,4f,77,5a),null()));
HXLINE( 209)		{
HXLINE( 209)			 ::gge::framework::flixel::math::FlxPoint _this16 = this->Spr_CharSelector_Cursor_P1->scale;
HXDLIN( 209)			_this16->x = ( (Float)(2) );
HXDLIN( 209)			_this16->y = ( (Float)(2) );
            		}
HXLINE( 210)		Float _hx_tmp7 = this->Spr_CharSelector_Gear_P2->positionY;
HXDLIN( 210)		Float _hx_tmp8 = ((_hx_tmp7 - (this->Spr_CharSelector_Gear_P2->get_height() / ( (Float)(2) ))) - ( (Float)(8) ));
HXDLIN( 210)		this->Spr_CharSelector_Cursor_P2 =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,0,_hx_tmp8,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/select/character/04b_cursor2p.png",ea,ab,d2,c0),null()));
HXLINE( 211)		{
HXLINE( 211)			 ::gge::framework::flixel::math::FlxPoint _this17 = this->Spr_CharSelector_Cursor_P2->scale;
HXDLIN( 211)			_this17->x = ( (Float)(2) );
HXDLIN( 211)			_this17->y = ( (Float)(2) );
            		}
HXLINE( 213)		Float _hx_tmp9 = (this->BG->get_height() / ( (Float)(2) ));
HXDLIN( 213)		this->Spr_P1Icon =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,996,_hx_tmp9,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/select/character/07a_back1p.png",c0,1b,78,4e),null()));
HXLINE( 214)		{
HXLINE( 214)			 ::gge::framework::flixel::math::FlxPoint _this18 = this->Spr_P1Icon->scale;
HXDLIN( 214)			_this18->x = ( (Float)(2) );
HXDLIN( 214)			_this18->y = ( (Float)(2) );
            		}
HXLINE( 215)		Float _hx_tmp10 = this->BG2->positionY;
HXDLIN( 215)		Float _hx_tmp11 = (_hx_tmp10 + (this->BG2->get_height() / ( (Float)(2) )));
HXDLIN( 215)		this->Spr_P2Icon =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,996,_hx_tmp11,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/select/character/07a_back2p.png",1f,78,d3,b4),null()));
HXLINE( 216)		{
HXLINE( 216)			 ::gge::framework::flixel::math::FlxPoint _this19 = this->Spr_P2Icon->scale;
HXDLIN( 216)			_this19->x = ( (Float)(2) );
HXDLIN( 216)			_this19->y = ( (Float)(2) );
            		}
HXLINE( 218)		Float _hx_tmp12 = (this->BG->get_height() + 56);
HXDLIN( 218)		this->Spr_P1NameBG =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,848,_hx_tmp12,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/select/character/03a_chr_profile1.png",70,eb,c3,83),null()));
HXLINE( 219)		{
HXLINE( 219)			 ::gge::framework::flixel::math::FlxPoint _this20 = this->Spr_P1NameBG->origin;
HXDLIN( 219)			_this20->x = ( (Float)(0) );
HXDLIN( 219)			_this20->y = ( (Float)(0) );
            		}
HXLINE( 220)		{
HXLINE( 220)			 ::gge::framework::flixel::math::FlxPoint _this21 = this->Spr_P1NameBG->scale;
HXDLIN( 220)			_this21->x = ( (Float)(2) );
HXDLIN( 220)			_this21->y = ( (Float)(2) );
            		}
HXLINE( 221)		Float _hx_tmp13 = this->BG2->positionY;
HXDLIN( 221)		Float _hx_tmp14 = ((_hx_tmp13 + this->BG2->get_height()) + 64);
HXDLIN( 221)		this->Spr_P2NameBG =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,848,_hx_tmp14,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/select/character/03a_chr_profile2.png",f1,7f,2a,17),null()));
HXLINE( 222)		{
HXLINE( 222)			 ::gge::framework::flixel::math::FlxPoint _this22 = this->Spr_P2NameBG->origin;
HXDLIN( 222)			_this22->x = ( (Float)(0) );
HXDLIN( 222)			_this22->y = ( (Float)(0) );
            		}
HXLINE( 223)		{
HXLINE( 223)			 ::gge::framework::flixel::math::FlxPoint _this23 = this->Spr_P2NameBG->scale;
HXDLIN( 223)			_this23->x = ( (Float)(2) );
HXDLIN( 223)			_this23->y = ( (Float)(2) );
            		}
HXLINE( 225)		this->Txt_P1Name =  ::gge::framework::flixel::text::FlxText_obj::__alloc( HX_CTX ,1025,(this->BG->get_height() + 84),0,HX_("",00,00,00,00),null());
HXLINE( 226)		this->Txt_P1Name->setFormat(null(),24,-1,0,2,-16777216);
HXLINE( 227)		this->Txt_P1Name->set_borderSize(( (Float)(1) ));
HXLINE( 228)		{
HXLINE( 228)			 ::gge::framework::flixel::math::FlxPoint _this24 = this->Txt_P1Name->origin;
HXDLIN( 228)			_this24->x = ( (Float)(0) );
HXDLIN( 228)			_this24->y = ( (Float)(0) );
            		}
HXLINE( 229)		this->Txt_P1Name->set_shader( ::gge::framework::flixel::display::FlxGradientShader_obj::__alloc( HX_CTX ,-65536,-1));
HXLINE( 230)		Float _hx_tmp15 = this->BG2->positionY;
HXDLIN( 230)		this->Txt_P2Name =  ::gge::framework::flixel::text::FlxText_obj::__alloc( HX_CTX ,1025,((_hx_tmp15 + this->BG2->get_height()) + 96),0,HX_("",00,00,00,00),null());
HXLINE( 231)		this->Txt_P2Name->setFormat(null(),24,-1,0,2,-16777216);
HXLINE( 232)		this->Txt_P2Name->set_borderSize(( (Float)(1) ));
HXLINE( 233)		{
HXLINE( 233)			 ::gge::framework::flixel::math::FlxPoint _this25 = this->Txt_P2Name->origin;
HXDLIN( 233)			_this25->x = ( (Float)(0) );
HXDLIN( 233)			_this25->y = ( (Float)(0) );
            		}
HXLINE( 234)		this->Txt_P2Name->set_shader( ::gge::framework::flixel::display::FlxGradientShader_obj::__alloc( HX_CTX ,-16776961,-1));
HXLINE( 236)		this->Spr_P1Char =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,-1280,0,null());
HXLINE( 237)		{
HXLINE( 237)			 ::gge::framework::flixel::math::FlxPoint _this26 = this->Spr_P1Char->origin;
HXDLIN( 237)			_this26->x = ( (Float)(0) );
HXDLIN( 237)			_this26->y = ( (Float)(0) );
            		}
HXLINE( 238)		{
HXLINE( 238)			 ::gge::framework::flixel::math::FlxPoint _this27 = this->Spr_P1Char->scale;
HXDLIN( 238)			_this27->x = ( (Float)(2) );
HXDLIN( 238)			_this27->y = ( (Float)(2) );
            		}
HXLINE( 239)		this->Spr_P2Char =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,-1280,this->BG2->positionY,null());
HXLINE( 240)		{
HXLINE( 240)			 ::gge::framework::flixel::math::FlxPoint _this28 = this->Spr_P2Char->origin;
HXDLIN( 240)			_this28->x = ( (Float)(0) );
HXDLIN( 240)			_this28->y = ( (Float)(0) );
            		}
HXLINE( 241)		{
HXLINE( 241)			 ::gge::framework::flixel::math::FlxPoint _this29 = this->Spr_P2Char->scale;
HXDLIN( 241)			_this29->x = ( (Float)(2) );
HXDLIN( 241)			_this29->y = ( (Float)(2) );
            		}
HXLINE( 243)		Float _hx_tmp16 = this->Spr_P1NameBG->positionX;
HXDLIN( 243)		this->Spr_P1CharName =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,_hx_tmp16,(this->BG->get_height() / ( (Float)(2) )),null());
HXLINE( 244)		{
HXLINE( 244)			 ::gge::framework::flixel::math::FlxPoint _this30 = this->Spr_P1CharName->origin;
HXDLIN( 244)			Float y = (this->Spr_P1CharName->get_height() / ( (Float)(2) ));
HXDLIN( 244)			_this30->x = ( (Float)(0) );
HXDLIN( 244)			_this30->y = y;
            		}
HXLINE( 245)		{
HXLINE( 245)			 ::gge::framework::flixel::math::FlxPoint _this31 = this->Spr_P1CharName->scale;
HXDLIN( 245)			_this31->x = ( (Float)(2) );
HXDLIN( 245)			_this31->y = ( (Float)(2) );
            		}
HXLINE( 246)		Float _hx_tmp17 = this->Spr_P2NameBG->positionX;
HXDLIN( 246)		Float _hx_tmp18 = this->BG2->positionY;
HXDLIN( 246)		this->Spr_P2CharName =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,_hx_tmp17,(_hx_tmp18 + (this->BG2->get_height() / ( (Float)(2) ))),null());
HXLINE( 247)		{
HXLINE( 247)			 ::gge::framework::flixel::math::FlxPoint _this32 = this->Spr_P2CharName->origin;
HXDLIN( 247)			Float y1 = (this->Spr_P2CharName->get_height() / ( (Float)(2) ));
HXDLIN( 247)			_this32->x = ( (Float)(0) );
HXDLIN( 247)			_this32->y = y1;
            		}
HXLINE( 248)		{
HXLINE( 248)			 ::gge::framework::flixel::math::FlxPoint _this33 = this->Spr_P2CharName->scale;
HXDLIN( 248)			_this33->x = ( (Float)(2) );
HXDLIN( 248)			_this33->y = ( (Float)(2) );
            		}
HXLINE( 250)		this->Spr_P1CharBGCircle =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,128,-256,null());
HXLINE( 251)		{
HXLINE( 251)			 ::gge::framework::flixel::math::FlxPoint _this34 = this->Spr_P1CharBGCircle->scale;
HXDLIN( 251)			_this34->x = ( (Float)(2) );
HXDLIN( 251)			_this34->y = ( (Float)(2) );
            		}
HXLINE( 252)		this->Spr_P1CharBGCircle->set_shader( ::gge::framework::flixel::display::FlxBlackBackgroundShader_obj::__alloc( HX_CTX ,((Float)0.02),((Float)0.04),-1,1,8));
HXLINE( 253)		this->Spr_P1CharBGCircle->set_alpha(((Float).75));
HXLINE( 254)		this->Spr_P1CharBGCircle->set_blend(HX_("add",21,f2,49,00));
HXLINE( 255)		this->Spr_P2CharBGCircle =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,128,((this->BG2->positionY + 128) + 256),null());
HXLINE( 256)		{
HXLINE( 256)			 ::gge::framework::flixel::math::FlxPoint _this35 = this->Spr_P2CharBGCircle->scale;
HXDLIN( 256)			_this35->x = ( (Float)(2) );
HXDLIN( 256)			_this35->y = ( (Float)(2) );
            		}
HXLINE( 257)		this->Spr_P2CharBGCircle->set_shader( ::gge::framework::flixel::display::FlxBlackBackgroundShader_obj::__alloc( HX_CTX ,((Float)0.02),((Float)0.04),-1,1,8));
HXLINE( 258)		this->Spr_P2CharBGCircle->set_alpha(((Float).75));
HXLINE( 259)		this->Spr_P2CharBGCircle->set_blend(HX_("add",21,f2,49,00));
HXLINE( 261)		this->Spr_ColorSelect =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,16,-256,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/select/character/03a_dot_color.png",0d,8e,c1,c4),null()));
HXLINE( 262)		{
HXLINE( 262)			 ::gge::framework::flixel::math::FlxPoint _this36 = this->Spr_ColorSelect->scale;
HXDLIN( 262)			_this36->x = ( (Float)(2) );
HXDLIN( 262)			_this36->y = ( (Float)(2) );
            		}
HXLINE( 263)		Float _hx_tmp19 = this->Spr_P1CharBGCircle->positionY;
HXDLIN( 263)		this->Spr_DeckSelect =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,-256,_hx_tmp19,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/select/character/03a_dot_deck.png",15,37,25,d0),null()));
HXLINE( 264)		{
HXLINE( 264)			 ::gge::framework::flixel::math::FlxPoint _this37 = this->Spr_DeckSelect->scale;
HXDLIN( 264)			_this37->x = ( (Float)(2) );
HXDLIN( 264)			_this37->y = ( (Float)(2) );
            		}
HXLINE( 266)		 ::gge::framework::flixel::FlxSprite _hx_tmp20 =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,64,-64,null());
HXDLIN( 266)		this->Spr_P1Difficulty = _hx_tmp20->loadGraphic(::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/select/character/kidoairaku.png",3f,83,3a,42),null()),true,32,32,null(),null());
HXLINE( 267)		{
HXLINE( 267)			 ::gge::framework::flixel::math::FlxPoint _this38 = this->Spr_P1Difficulty->scale;
HXDLIN( 267)			_this38->x = ( (Float)(2) );
HXDLIN( 267)			_this38->y = ( (Float)(2) );
            		}
HXLINE( 268)		{
HXLINE( 268)			 ::gge::framework::flixel::math::FlxPoint _this39 = this->Spr_P1Difficulty->origin;
HXDLIN( 268)			_this39->x = ( (Float)(0) );
HXDLIN( 268)			_this39->y = ( (Float)(0) );
            		}
HXLINE( 269)		 ::gge::framework::flixel::FlxSprite _hx_tmp21 = this->Spr_P1Difficulty;
HXDLIN( 269)		_hx_tmp21->set_frame(this->Spr_P1Difficulty->_frames->getFrameByIndex(0));
HXLINE( 270)		 ::gge::framework::flixel::FlxSprite _hx_tmp22 =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,64,-64,null());
HXDLIN( 270)		this->Spr_P2Difficulty = _hx_tmp22->loadGraphic(::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/select/character/kidoairaku.png",3f,83,3a,42),null()),true,32,32,null(),null());
HXLINE( 271)		{
HXLINE( 271)			 ::gge::framework::flixel::math::FlxPoint _this40 = this->Spr_P2Difficulty->scale;
HXDLIN( 271)			_this40->x = ( (Float)(2) );
HXDLIN( 271)			_this40->y = ( (Float)(2) );
            		}
HXLINE( 272)		{
HXLINE( 272)			 ::gge::framework::flixel::math::FlxPoint _this41 = this->Spr_P2Difficulty->origin;
HXDLIN( 272)			_this41->x = ( (Float)(0) );
HXDLIN( 272)			_this41->y = ( (Float)(0) );
            		}
HXLINE( 273)		 ::gge::framework::flixel::FlxSprite _hx_tmp23 = this->Spr_P2Difficulty;
HXDLIN( 273)		_hx_tmp23->set_frame(this->Spr_P2Difficulty->_frames->getFrameByIndex(0));
HXLINE( 275)		this->Spr_Title =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,0,-32,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/select/character/00a_character_select.png",45,b4,c1,4f),null()));
HXLINE( 276)		{
HXLINE( 276)			 ::gge::framework::flixel::math::FlxPoint _this42 = this->Spr_Title->origin;
HXDLIN( 276)			_this42->x = ( (Float)(0) );
HXDLIN( 276)			_this42->y = ( (Float)(0) );
            		}
HXLINE( 277)		{
HXLINE( 277)			 ::gge::framework::flixel::math::FlxPoint _this43 = this->Spr_Title->scale;
HXDLIN( 277)			_this43->x = ( (Float)(2) );
HXDLIN( 277)			_this43->y = ( (Float)(2) );
            		}
HXLINE( 278)		this->Spr_Guide =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,0,928,::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/select/character/90.png",2c,54,0d,29),null()));
HXLINE( 279)		{
HXLINE( 279)			 ::gge::framework::flixel::math::FlxPoint _this44 = this->Spr_Guide->origin;
HXDLIN( 279)			_this44->x = ( (Float)(0) );
HXDLIN( 279)			_this44->y = ( (Float)(0) );
            		}
HXLINE( 280)		{
HXLINE( 280)			 ::gge::framework::flixel::math::FlxPoint _this45 = this->Spr_Guide->scale;
HXDLIN( 280)			_this45->x = ( (Float)(2) );
HXDLIN( 280)			_this45->y = ( (Float)(2) );
            		}
            	}

Dynamic Select_obj::__CreateEmpty() { return new Select_obj; }

void *Select_obj::_hx_vtable = 0;

Dynamic Select_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Select_obj > _hx_result = new Select_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Select_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x2aad763f) {
		if (inClassId<=(int)0x19d77be2) {
			if (inClassId<=(int)0x015fd3d4) {
				return inClassId==(int)0x00000001 || inClassId==(int)0x015fd3d4;
			} else {
				return inClassId==(int)0x19d77be2;
			}
		} else {
			return inClassId==(int)0x2aad763f;
		}
	} else {
		return inClassId==(int)0x2b0e8871 || inClassId==(int)0x763b3231;
	}
}

 ::soku::object::FrameAnimation Select_obj::getCharacter(int idx){
            	HX_STACKFRAME(&_hx_pos_719b4e3acf4373d1_286_getCharacter)
HXLINE( 287)		bool _hx_tmp;
HXDLIN( 287)		if ((idx >= 0)) {
HXLINE( 287)			_hx_tmp = (idx >= this->CharacterFiles->length);
            		}
            		else {
HXLINE( 287)			_hx_tmp = true;
            		}
HXDLIN( 287)		if (_hx_tmp) {
HXLINE( 287)			return null();
            		}
HXLINE( 288)		 ::soku::object::FrameAnimation cached = this->CharacterAnimations->__get(idx).StaticCast<  ::soku::object::FrameAnimation >();
HXLINE( 289)		if (::hx::IsNotNull( cached )) {
HXLINE( 289)			return cached;
            		}
HXLINE( 292)		 ::soku::object::FrameAnimation anim = ::soku::object::FrameAnimation_obj::loadFromJSON(::sys::io::File_obj::getContent(::gge::framework::backend::Path_obj::resolve((HX_("./assets/data/character/",a0,db,4e,df) + this->CharacterFiles->__get(idx)))));
HXLINE( 293)		if (::hx::IsNull( anim )) {
HXLINE( 293)			return null();
            		}
HXLINE( 295)		anim->setPosition(( (Float)(136) ),( (Float)(-256) ));
HXLINE( 296)		anim->set_visible(false);
HXLINE( 297)		anim->set_active(false);
HXLINE( 298)		this->Grp_Character->add(anim).StaticCast<  ::soku::object::FrameAnimation >();
HXLINE( 299)		this->CharacterAnimations[idx] = anim;
HXLINE( 300)		return anim;
            	}


HX_DEFINE_DYNAMIC_FUNC1(Select_obj,getCharacter,return )

void Select_obj::preloadCharacterAround(int idx){
            	HX_STACKFRAME(&_hx_pos_719b4e3acf4373d1_304_preloadCharacterAround)
HXLINE( 305)		this->getCharacter(idx);
HXLINE( 306)		this->getCharacter((idx - 1));
HXLINE( 307)		this->getCharacter((idx + 1));
            	}


HX_DEFINE_DYNAMIC_FUNC1(Select_obj,preloadCharacterAround,(void))

void Select_obj::showCharacter( ::soku::object::FrameAnimation anim,::String animationName,bool force){
            	HX_STACKFRAME(&_hx_pos_719b4e3acf4373d1_310_showCharacter)
HXLINE( 311)		if (::hx::IsNull( anim )) {
HXLINE( 311)			return;
            		}
HXLINE( 312)		anim->set_visible(true);
HXLINE( 313)		anim->set_active(true);
HXLINE( 314)		anim->play(animationName,force);
            	}


HX_DEFINE_DYNAMIC_FUNC3(Select_obj,showCharacter,(void))

void Select_obj::create(){
            		HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_0, ::soku::Select,_gthis) HXARGC(0)
            		void _hx_run(){
            			HX_STACKFRAME(&_hx_pos_719b4e3acf4373d1_367_create)
HXLINE( 368)			_gthis->allowedControl = true;
HXLINE( 369)			::soku::Menu_obj::needFadeTran = true;
            		}
            		HX_END_LOCAL_FUNC0((void))

            	HX_STACKFRAME(&_hx_pos_719b4e3acf4373d1_324_create)
HXDLIN( 324)		 ::soku::Select _gthis = ::hx::ObjectPtr<OBJ_>(this);
HXLINE( 325)		this->super::create();
HXLINE( 326)		if (::hx::IsNotNull( this->BGM )) {
HXLINE( 327)			 ::gge::framework::flixel::sound::FlxSound _hx_tmp = this->BGM;
HXDLIN( 327)			_hx_tmp->set_volume(::soku::data::Config_obj::getBGMVolume());
HXLINE( 328)			this->BGM->play(null(),null(),null());
            		}
HXLINE( 331)		this->add(this->BG);
HXLINE( 332)		this->add(this->BG_Scroll);
HXLINE( 333)		this->add(this->BG2);
HXLINE( 334)		this->add(this->BG2_Scroll);
HXLINE( 336)		this->add(this->Spr_P1Char);
HXLINE( 337)		this->add(this->Spr_P2Char);
HXLINE( 338)		this->add(this->Spr_P1CharBGCircle);
HXLINE( 339)		this->add(this->Spr_P2CharBGCircle);
HXLINE( 340)		this->add(this->Grp_Character);
HXLINE( 341)		this->add(this->Spr_P1Difficulty);
HXLINE( 342)		this->add(this->Spr_P2Difficulty);
HXLINE( 344)		this->add(this->Spr_CharSelector_Gear_P1);
HXLINE( 345)		this->add(this->Spr_CharSelector_Gear_P2);
HXLINE( 346)		this->add(this->Grp_CharSelect);
HXLINE( 347)		this->add(this->Spr_CharSelector_Cursor_P1);
HXLINE( 348)		this->add(this->Spr_CharSelector_Cursor_P2);
HXLINE( 350)		this->add(this->Spr_P1Icon);
HXLINE( 351)		this->add(this->Spr_P2Icon);
HXLINE( 352)		this->add(this->Spr_P1NameBG);
HXLINE( 353)		this->add(this->Spr_P2NameBG);
HXLINE( 354)		this->add(this->Txt_P2Name);
HXLINE( 355)		this->add(this->Txt_P1Name);
HXLINE( 357)		this->add(this->Spr_P1CharName);
HXLINE( 358)		this->add(this->Spr_P2CharName);
HXLINE( 360)		this->add(this->Spr_ColorSelect);
HXLINE( 361)		this->add(this->Spr_DeckSelect);
HXLINE( 363)		this->add(this->Spr_Title);
HXLINE( 364)		this->add(this->Spr_Guide);
HXLINE( 366)		::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_Title, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("y",79,00,00,00),0)),((Float)0.75), ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 367)		::gge::framework::flixel::FlxG_obj::camera->fade(-16777216,((Float)0.5),false, ::Dynamic(new _hx_Closure_0(_gthis)),null());
HXLINE( 372)		if (this->isFNFMode) {
HXLINE( 373)			this->Idx_MenuIndexP2 = ( (signed char)(21) );
HXLINE( 374)			this->Spr_P2CharName->set_visible(false);
            		}
HXLINE( 376)		this->addMenuIndex(0,null());
            	}


void Select_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_719b4e3acf4373d1_379_update)
HXDLIN( 379)		 ::soku::Select _gthis = ::hx::ObjectPtr<OBJ_>(this);
HXLINE( 380)		this->super::update(elapsed);
HXLINE( 382)		if (this->allowedControl) {
HXLINE( 383)			bool _hx_tmp;
HXDLIN( 383)			if (!(::gge::framework::flixel::FlxG_obj::keys->justPressed->check(27))) {
HXLINE( 383)				if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(88)) {
HXLINE( 383)					if ((this->Flag_SelectProgressP1 == 0)) {
HXLINE( 383)						_hx_tmp = (this->Flag_SelectProgressP2 == 0);
            					}
            					else {
HXLINE( 383)						_hx_tmp = false;
            					}
            				}
            				else {
HXLINE( 383)					_hx_tmp = false;
            				}
            			}
            			else {
HXLINE( 383)				_hx_tmp = true;
            			}
HXDLIN( 383)			if (_hx_tmp) {
            				HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_1) HXARGC(0)
            				void _hx_run(){
            					HX_GC_STACKFRAME(&_hx_pos_719b4e3acf4373d1_395_update)
HXLINE( 395)					::gge::framework::flixel::FlxG_obj::switchState( ::soku::Menu_obj::__alloc( HX_CTX ));
            				}
            				HX_END_LOCAL_FUNC0((void))

HXLINE( 384)				::soku::Menu_obj::playSnd(::soku::Menu_obj::SND_Cancel,false);
HXLINE( 385)				this->allowedControl = false;
HXLINE( 386)				if (::hx::IsNotNull( this->BGM )) {
            					HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_0, ::soku::Select,_gthis) HXARGC(1)
            					void _hx_run( ::gge::framework::flixel::tween::FlxTween t){
            						HX_STACKFRAME(&_hx_pos_719b4e3acf4373d1_388_update)
HXLINE( 388)						bool _hx_tmp;
HXDLIN( 388)						if (::hx::IsNotNull( _gthis->BGM )) {
HXLINE( 388)							_hx_tmp = !(_gthis->BGM->destroyed);
            						}
            						else {
HXLINE( 388)							_hx_tmp = false;
            						}
HXDLIN( 388)						if (_hx_tmp) {
HXLINE( 389)							_gthis->BGM->stop();
HXLINE( 390)							_gthis->BGM->destroy();
            						}
            					}
            					HX_END_LOCAL_FUNC1((void))

HXLINE( 387)					this->BGM->fadeOut(((Float)0.95),0, ::Dynamic(new _hx_Closure_0(_gthis)));
            				}
HXLINE( 394)				::gge::framework::flixel::FlxG_obj::camera->fade(-16777216,1,true, ::Dynamic(new _hx_Closure_1()),null());
            			}
            			else {
HXLINE( 397)				if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(88)) {
HXLINE( 401)					if ((this->Flag_SelectProgressP1 > 0)) {
HXLINE( 402)						this->backrollMenuProgress(true);
            					}
            				}
            			}
HXLINE( 406)			if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(90)) {
HXLINE( 408)				if ((this->Flag_SelectProgressP1 < 255)) {
HXLINE( 408)					this->addMenuProgress(true);
            				}
            			}
HXLINE( 411)			if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(37)) {
HXLINE( 412)				if ((this->Flag_SelectProgressP1 < 255)) {
HXLINE( 413)					this->addMenuIndex(-1,true);
            				}
            			}
HXLINE( 419)			if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(39)) {
HXLINE( 420)				if ((this->Flag_SelectProgressP1 < 255)) {
HXLINE( 421)					this->addMenuIndex(1,true);
            				}
            			}
HXLINE( 427)			if ((this->Flag_SelectProgressP1 == 4)) {
HXLINE( 428)				if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(38)) {
HXLINE( 429)					this->addColorIndex(( (signed char)(-1) ));
            				}
            				else {
HXLINE( 430)					if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(40)) {
HXLINE( 431)						this->addColorIndex(( (signed char)(1) ));
            					}
            				}
            			}
            		}
HXLINE( 435)		Float dt = (elapsed * ( (Float)(60) ));
HXLINE( 436)		 ::gge::framework::flixel::FlxSprite fh = this->BG;
HXDLIN( 436)		fh->set_x((fh->positionX - (((Float)0.1) * dt)));
HXLINE( 437)		 ::gge::framework::flixel::FlxSprite fh1 = this->BG_Scroll;
HXDLIN( 437)		fh1->set_x((fh1->positionX - (((Float)0.1) * dt)));
HXLINE( 438)		 ::gge::framework::flixel::FlxSprite fh2 = this->BG2;
HXDLIN( 438)		fh2->set_x((fh2->positionX + (((Float)0.1) * dt)));
HXLINE( 439)		 ::gge::framework::flixel::FlxSprite fh3 = this->BG2_Scroll;
HXDLIN( 439)		fh3->set_x((fh3->positionX + (((Float)0.1) * dt)));
HXLINE( 441)		if ((this->BG->positionX <= -1280)) {
HXLINE( 441)			this->BG->set_x(( (Float)(1280) ));
            		}
HXLINE( 442)		if ((this->BG_Scroll->positionX <= -1280)) {
HXLINE( 442)			this->BG_Scroll->set_x(( (Float)(1280) ));
            		}
HXLINE( 443)		if ((this->BG2->positionX >= 1280)) {
HXLINE( 443)			this->BG2->set_x(( (Float)(-1280) ));
            		}
HXLINE( 444)		if ((this->BG2_Scroll->positionX >= 1280)) {
HXLINE( 444)			this->BG2_Scroll->set_x(( (Float)(-1280) ));
            		}
HXLINE( 446)		if ((this->Flag_SelectProgressP1 >= 4)) {
HXLINE( 446)			 ::gge::framework::flixel::FlxSprite fh4 = this->Spr_P1CharBGCircle;
HXDLIN( 446)			Float _hx_tmp1;
HXDLIN( 446)			if (::hx::IsNull( fh4->nativeObject )) {
HXLINE( 446)				_hx_tmp1 = ( (Float)(0) );
            			}
            			else {
HXLINE( 446)				_hx_tmp1 = fh4->angleDegrees;
            			}
HXDLIN( 446)			fh4->set_angle((_hx_tmp1 + (((Float).05) * dt)));
            		}
HXLINE( 447)		if ((this->Flag_SelectProgressP2 >= 4)) {
HXLINE( 447)			 ::gge::framework::flixel::FlxSprite fh5 = this->Spr_P2CharBGCircle;
HXDLIN( 447)			Float _hx_tmp2;
HXDLIN( 447)			if (::hx::IsNull( fh5->nativeObject )) {
HXLINE( 447)				_hx_tmp2 = ( (Float)(0) );
            			}
            			else {
HXLINE( 447)				_hx_tmp2 = fh5->angleDegrees;
            			}
HXDLIN( 447)			fh5->set_angle((_hx_tmp2 - (((Float).05) * dt)));
            		}
            	}


void Select_obj::addColorIndex(signed char idx){
            	HX_STACKFRAME(&_hx_pos_719b4e3acf4373d1_450_addColorIndex)
HXLINE( 451)		::soku::Menu_obj::playSnd(::soku::Menu_obj::SND_Scroll,null());
HXLINE( 452)		if ((this->Flag_SelectProgressP1 == 4)) {
HXLINE( 453)			 ::soku::object::FrameAnimation anim = this->getCharacter(( (int)(this->Idx_MenuIndexP1) ));
HXLINE( 454)			bool _hx_tmp;
HXDLIN( 454)			if (::hx::IsNotNull( anim )) {
HXLINE( 454)				_hx_tmp = (anim->Flag_MaxPalette <= 0);
            			}
            			else {
HXLINE( 454)				_hx_tmp = true;
            			}
HXDLIN( 454)			if (_hx_tmp) {
HXLINE( 454)				return;
            			}
HXLINE( 455)			this->Idx_Last_ColorIndexP1 = this->Idx_ColorIndexP1;
HXLINE( 456)			int max = ( (int)((anim->Flag_MaxPalette - ( (signed char)(1) ))) );
HXDLIN( 456)			int lo = 0;
HXDLIN( 456)			int hi = max;
HXDLIN( 456)			if ((max < 0)) {
HXLINE( 456)				lo = max;
HXDLIN( 456)				hi = 0;
            			}
HXDLIN( 456)			Float range = (((( (Float)(hi) ) * ((Float)1.0)) - (( (Float)(lo) ) * ((Float)1.0))) + ((Float)1.0));
HXDLIN( 456)			int _hx_tmp1;
HXDLIN( 456)			if (!((range > 0))) {
HXLINE( 456)				_hx_tmp1 = lo;
            			}
            			else {
HXLINE( 456)				Float result = ((( (Float)(( (int)((this->Idx_ColorIndexP1 + idx)) )) ) * ((Float)1.0)) - (( (Float)(lo) ) * ((Float)1.0)));
HXDLIN( 456)				result = ::hx::Mod(result,range);
HXDLIN( 456)				if ((result < 0)) {
HXLINE( 456)					result = (result + range);
            				}
HXDLIN( 456)				_hx_tmp1 = ::Std_obj::_hx_int(((( (Float)(lo) ) * ((Float)1.0)) + result));
            			}
HXDLIN( 456)			this->Idx_ColorIndexP1 = ( (signed char)(_hx_tmp1) );
HXLINE( 457)			anim->set_palette(this->Idx_ColorIndexP1);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(Select_obj,addColorIndex,(void))

void Select_obj::backrollMenuProgress(bool isP1){
            	HX_STACKFRAME(&_hx_pos_719b4e3acf4373d1_466_backrollMenuProgress)
HXDLIN( 466)		if (isP1) {
HXLINE( 467)			unsigned char _hx_switch_0 = this->Flag_SelectProgressP1;
            			if (  (_hx_switch_0==( (unsigned char)(4) )) ){
HXLINE( 486)				::soku::Menu_obj::playSnd(::soku::Menu_obj::SND_Cancel,null());
HXLINE( 487)				this->Flag_SelectProgressP1 = ( (unsigned char)(0) );
HXLINE( 489)				 ::soku::object::FrameAnimation anim = this->getCharacter(( (int)(this->Idx_MenuIndexP1) ));
HXLINE( 490)				::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Spr_P1CharBGCircle,null());
HXLINE( 491)				::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Spr_ColorSelect,null());
HXLINE( 492)				::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Spr_DeckSelect,null());
HXLINE( 493)				if (::hx::IsNotNull( anim )) {
HXLINE( 494)					::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(anim,null());
HXLINE( 495)					anim->stop();
HXLINE( 496)					anim->set_visible(false);
HXLINE( 497)					anim->set_active(false);
HXLINE( 498)					::gge::framework::flixel::tween::FlxTween_obj::tween(anim, ::Dynamic(::hx::Anon_obj::Create(1)
            						->setFixed(0,HX_("y",79,00,00,00),-256)),((Float)0.5), ::Dynamic(::hx::Anon_obj::Create(1)
            						->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
            				}
HXLINE( 501)				::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_P1CharBGCircle, ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("y",79,00,00,00),-256)),((Float)0.5), ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 502)				::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_ColorSelect, ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("y",79,00,00,00),-256)),((Float)0.5), ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 503)				::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_DeckSelect, ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("x",78,00,00,00),0)),((Float)0.5), ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 504)				::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_P1Difficulty, ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("y",79,00,00,00),-256)),((Float)0.5), ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 485)				goto _hx_goto_13;
            			}
            			if (  (_hx_switch_0==( (unsigned char)(255) )) ){
HXLINE( 469)				::soku::Menu_obj::playSnd(::soku::Menu_obj::SND_Cancel,null());
HXLINE( 470)				this->Flag_SelectProgressP1 = ( (unsigned char)(0) );
HXLINE( 472)				 ::soku::object::FrameAnimation anim1 = this->getCharacter(( (int)(this->Idx_MenuIndexP1) ));
HXLINE( 473)				::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Spr_P1CharBGCircle,null());
HXLINE( 474)				::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Spr_P1Difficulty,null());
HXLINE( 475)				if (::hx::IsNotNull( anim1 )) {
HXLINE( 476)					::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(anim1,null());
HXLINE( 477)					anim1->stop();
HXLINE( 478)					anim1->set_visible(false);
HXLINE( 479)					anim1->set_active(false);
HXLINE( 480)					::gge::framework::flixel::tween::FlxTween_obj::tween(anim1, ::Dynamic(::hx::Anon_obj::Create(1)
            						->setFixed(0,HX_("y",79,00,00,00),-256)),((Float)0.5), ::Dynamic(::hx::Anon_obj::Create(1)
            						->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
            				}
HXLINE( 483)				::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_P1CharBGCircle, ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("y",79,00,00,00),-256)),((Float)0.5), ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 484)				::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_P1Difficulty, ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("y",79,00,00,00),-256)),((Float)0.5), ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 468)				goto _hx_goto_13;
            			}
            			_hx_goto_13:;
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(Select_obj,backrollMenuProgress,(void))

void Select_obj::addMenuProgress(bool isP1){
            	HX_GC_STACKFRAME(&_hx_pos_719b4e3acf4373d1_511_addMenuProgress)
HXDLIN( 511)		 ::soku::Select _gthis = ::hx::ObjectPtr<OBJ_>(this);
HXLINE( 512)		if (isP1) {
HXLINE( 513)			unsigned char _hx_switch_0 = this->Flag_SelectProgressP1;
            			if (  (_hx_switch_0==( (unsigned char)(0) )) ){
HXLINE( 515)				::soku::Menu_obj::playSnd(::soku::Menu_obj::SND_Confim,null());
HXLINE( 516)				this->Flag_SelectProgressP1 = ( (unsigned char)(4) );
HXLINE( 518)				 ::soku::object::FrameAnimation anim = this->getCharacter(( (int)(this->Idx_MenuIndexP1) ));
HXLINE( 519)				::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Spr_P1CharBGCircle,null());
HXLINE( 520)				::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Spr_ColorSelect,null());
HXLINE( 521)				::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Spr_DeckSelect,null());
HXLINE( 522)				if (::hx::IsNotNull( anim )) {
HXLINE( 522)					::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(anim,null());
            				}
HXLINE( 524)				this->Spr_ColorSelect->set_y(( (Float)(-256) ));
HXLINE( 525)				this->Spr_DeckSelect->set_x(( (Float)(-256) ));
HXLINE( 526)				::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_P1CharBGCircle, ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("y",79,00,00,00),128)),((Float)0.5), ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 527)				::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_ColorSelect, ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("y",79,00,00,00),128)),((Float)0.5), ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 528)				::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_DeckSelect, ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("x",78,00,00,00),512)),((Float)0.5), ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 529)				::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_P1Difficulty, ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("y",79,00,00,00),256)),((Float)0.5), ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 531)				if (::hx::IsNotNull( anim )) {
HXLINE( 532)					this->showCharacter(anim,HX_("idle",14,a7,b3,45),false);
HXLINE( 533)					::gge::framework::flixel::tween::FlxTween_obj::tween(anim, ::Dynamic(::hx::Anon_obj::Create(1)
            						->setFixed(0,HX_("y",79,00,00,00),128)),((Float)0.5), ::Dynamic(::hx::Anon_obj::Create(1)
            						->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
            				}
HXLINE( 514)				goto _hx_goto_15;
            			}
            			if (  (_hx_switch_0==( (unsigned char)(4) )) ){
            				HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_1, ::soku::Select,_gthis) HXARGC(1)
            				void _hx_run( ::gge::framework::flixel::tool::FlxTimer tmr){
            					HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_0) HXARGC(0)
            					void _hx_run(){
            						HX_GC_STACKFRAME(&_hx_pos_719b4e3acf4373d1_548_addMenuProgress)
HXLINE( 548)						::gge::framework::flixel::FlxG_obj::switchState( ::soku::Loading_obj::__alloc( HX_CTX ));
            					}
            					HX_END_LOCAL_FUNC0((void))

            					HX_GC_STACKFRAME(&_hx_pos_719b4e3acf4373d1_545_addMenuProgress)
HXLINE( 546)					if (::hx::IsNotNull( _gthis->BGM )) {
HXLINE( 546)						_gthis->BGM->fadeOut(((Float)0.95),0,null());
            					}
HXLINE( 547)					::gge::framework::flixel::FlxG_obj::camera->fade(-16777216,1,true, ::Dynamic(new _hx_Closure_0()),null());
            				}
            				HX_END_LOCAL_FUNC1((void))

HXLINE( 536)				::soku::Menu_obj::playSnd(::soku::Menu_obj::SND_Confim,null());
HXLINE( 537)				this->Flag_SelectProgressP1 = ( (unsigned char)(255) );
HXLINE( 539)				 ::soku::object::FrameAnimation anim1 = this->getCharacter(( (int)(this->Idx_MenuIndexP1) ));
HXLINE( 540)				::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_ColorSelect, ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("y",79,00,00,00),-256)),((Float)0.5), ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 541)				::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_DeckSelect, ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("x",78,00,00,00),-256)),((Float)0.5), ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 542)				if (::hx::IsNotNull( anim1 )) {
HXLINE( 542)					this->showCharacter(anim1,HX_("selected-anim",83,0c,8e,8c),true);
            				}
HXLINE( 544)				this->allowedControl = false;
HXLINE( 545)				 ::gge::framework::flixel::tool::FlxTimer_obj::__alloc( HX_CTX ,null(),null())->start(((Float)0.5), ::Dynamic(new _hx_Closure_1(_gthis)),null());
HXLINE( 535)				goto _hx_goto_15;
            			}
            			_hx_goto_15:;
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(Select_obj,addMenuProgress,(void))

void Select_obj::addMenuIndex(::hx::Null< signed char >  __o_m_idx, ::Dynamic isP1){
            		signed char m_idx = __o_m_idx.Default(0);
            	HX_STACKFRAME(&_hx_pos_719b4e3acf4373d1_573_addMenuIndex)
HXLINE( 574)		bool _hx_tmp;
HXDLIN( 574)		if ((m_idx != 0)) {
HXLINE( 574)			if (this->isFNFMode) {
HXLINE( 574)				_hx_tmp = (this->Flag_SelectProgressP1 == 255);
            			}
            			else {
HXLINE( 574)				_hx_tmp = false;
            			}
            		}
            		else {
HXLINE( 574)			_hx_tmp = false;
            		}
HXDLIN( 574)		if (_hx_tmp) {
HXLINE( 574)			::soku::Menu_obj::playSnd(::soku::Select_obj::SND_Error,null());
            		}
            		else {
HXLINE( 575)			if ((m_idx != 0)) {
HXLINE( 575)				::soku::Menu_obj::playSnd(::soku::Menu_obj::SND_Scroll,null());
            			}
            		}
HXLINE( 577)		bool _hx_tmp1;
HXDLIN( 577)		if (::hx::IsNotEq( isP1,true )) {
HXLINE( 577)			_hx_tmp1 = ::hx::IsNull( isP1 );
            		}
            		else {
HXLINE( 577)			_hx_tmp1 = true;
            		}
HXDLIN( 577)		if (_hx_tmp1) {
HXLINE( 577)			unsigned char _hx_switch_0 = this->Flag_SelectProgressP1;
            			if (  (_hx_switch_0==( (unsigned char)(0) )) ){
HXLINE( 579)				this->Idx_Last_MenuIndexP1 = this->Idx_MenuIndexP1;
HXLINE( 580)				int maxP1Index;
HXDLIN( 580)				if ((this->CharacterFiles->length > 0)) {
HXLINE( 580)					maxP1Index = (this->CharacterFiles->length - 1);
            				}
            				else {
HXLINE( 580)					maxP1Index = 0;
            				}
HXLINE( 581)				int lo = 0;
HXDLIN( 581)				int hi = maxP1Index;
HXDLIN( 581)				if ((hi < 0)) {
HXLINE( 581)					lo = hi;
HXDLIN( 581)					hi = 0;
            				}
HXDLIN( 581)				Float range = (((( (Float)(hi) ) * ((Float)1.0)) - (( (Float)(lo) ) * ((Float)1.0))) + ((Float)1.0));
HXDLIN( 581)				int _hx_tmp2;
HXDLIN( 581)				if (!((range > 0))) {
HXLINE( 581)					_hx_tmp2 = lo;
            				}
            				else {
HXLINE( 581)					Float result = ((( (Float)(( (int)((this->Idx_MenuIndexP1 + m_idx)) )) ) * ((Float)1.0)) - (( (Float)(lo) ) * ((Float)1.0)));
HXDLIN( 581)					result = ::hx::Mod(result,range);
HXDLIN( 581)					if ((result < 0)) {
HXLINE( 581)						result = (result + range);
            					}
HXDLIN( 581)					_hx_tmp2 = ::Std_obj::_hx_int(((( (Float)(lo) ) * ((Float)1.0)) + result));
            				}
HXDLIN( 581)				this->Idx_MenuIndexP1 = ( (signed char)(_hx_tmp2) );
HXLINE( 582)				this->preloadCharacterAround(( (int)(this->Idx_MenuIndexP1) ));
HXLINE( 584)				::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Spr_CharSelector_Gear_P1,null());
HXLINE( 585)				::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Spr_CharSelector_Cursor_P1,null());
HXLINE( 586)				::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Spr_P1Char,null());
HXLINE( 587)				::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Spr_P1CharName,null());
HXLINE( 589)				this->Spr_P1Char->set_x(( (Float)(-1280) ));
HXLINE( 590)				bool p1HasFiles;
HXDLIN( 590)				if ((this->Idx_MenuIndexP1 >= 0)) {
HXLINE( 590)					p1HasFiles = (this->Idx_MenuIndexP1 < this->CharacterFiles->length);
            				}
            				else {
HXLINE( 590)					p1HasFiles = false;
            				}
HXLINE( 591)				if (p1HasFiles) {
HXLINE( 592)					 ::gge::framework::flixel::FlxSprite sprite = this->Spr_P1Char;
HXDLIN( 592)					::String path;
HXDLIN( 592)					if ((this->Idx_MenuIndexP1 > 9)) {
HXLINE( 592)						path = (HX_("",00,00,00,00) + ::Std_obj::string(this->Idx_MenuIndexP1));
            					}
            					else {
HXLINE( 592)						path = (HX_("0",30,00,00,00) + ::Std_obj::string(this->Idx_MenuIndexP1));
            					}
HXDLIN( 592)					if (::hx::IsNotNull( sprite )) {
HXLINE( 592)						 ::gge::engine::graphic::BitmapData bitmap = ::gge::framework::backend::Path_obj::loadBitmap(((HX_("./assets/image/select/character/09b_character/character_",9c,d3,73,9f) + path) + HX_(".png",3b,2d,bd,1e)),null());
HXDLIN( 592)						 ::gge::framework::flixel::graphic::FlxGraphic _hx_tmp3;
HXDLIN( 592)						if (::hx::IsNull( bitmap )) {
HXLINE( 592)							_hx_tmp3 = null();
            						}
            						else {
HXLINE( 592)							_hx_tmp3 = ::gge::framework::flixel::graphic::FlxGraphic_obj::fromBitmapData(bitmap,null(),null(),null(),null());
            						}
HXDLIN( 592)						sprite->setGraphic(_hx_tmp3);
            					}
            				}
            				else {
HXLINE( 594)					this->Spr_P1Char->clearGraphic();
            				}
HXLINE( 596)				this->Spr_P1CharName->set_x(( (Float)(1280) ));
HXLINE( 597)				if (p1HasFiles) {
HXLINE( 598)					{
HXLINE( 598)						 ::gge::framework::flixel::FlxSprite sprite1 = this->Spr_P1CharName;
HXDLIN( 598)						::String path1;
HXDLIN( 598)						if ((this->Idx_MenuIndexP1 > 9)) {
HXLINE( 598)							path1 = (HX_("",00,00,00,00) + ::Std_obj::string(this->Idx_MenuIndexP1));
            						}
            						else {
HXLINE( 598)							path1 = (HX_("0",30,00,00,00) + ::Std_obj::string(this->Idx_MenuIndexP1));
            						}
HXDLIN( 598)						if (::hx::IsNotNull( sprite1 )) {
HXLINE( 598)							 ::gge::engine::graphic::BitmapData bitmap1 = ::gge::framework::backend::Path_obj::loadBitmap(((HX_("./assets/image/select/character/01b_name/name_",c8,94,d9,61) + path1) + HX_(".png",3b,2d,bd,1e)),null());
HXDLIN( 598)							 ::gge::framework::flixel::graphic::FlxGraphic _hx_tmp4;
HXDLIN( 598)							if (::hx::IsNull( bitmap1 )) {
HXLINE( 598)								_hx_tmp4 = null();
            							}
            							else {
HXLINE( 598)								_hx_tmp4 = ::gge::framework::flixel::graphic::FlxGraphic_obj::fromBitmapData(bitmap1,null(),null(),null(),null());
            							}
HXDLIN( 598)							sprite1->setGraphic(_hx_tmp4);
            						}
            					}
HXLINE( 599)					{
HXLINE( 599)						 ::gge::framework::flixel::FlxSprite sprite2 = this->Spr_P1CharBGCircle;
HXDLIN( 599)						::String path2;
HXDLIN( 599)						if ((this->Idx_MenuIndexP1 > 9)) {
HXLINE( 599)							path2 = (HX_("",00,00,00,00) + ::Std_obj::string(this->Idx_MenuIndexP1));
            						}
            						else {
HXLINE( 599)							path2 = (HX_("0",30,00,00,00) + ::Std_obj::string(this->Idx_MenuIndexP1));
            						}
HXDLIN( 599)						if (::hx::IsNotNull( sprite2 )) {
HXLINE( 599)							 ::gge::engine::graphic::BitmapData bitmap2 = ::gge::framework::backend::Path_obj::loadBitmap(((HX_("./assets/image/select/character/08b_circle/circle_",2f,cf,f1,4b) + path2) + HX_(".png",3b,2d,bd,1e)),null());
HXDLIN( 599)							 ::gge::framework::flixel::graphic::FlxGraphic _hx_tmp5;
HXDLIN( 599)							if (::hx::IsNull( bitmap2 )) {
HXLINE( 599)								_hx_tmp5 = null();
            							}
            							else {
HXLINE( 599)								_hx_tmp5 = ::gge::framework::flixel::graphic::FlxGraphic_obj::fromBitmapData(bitmap2,null(),null(),null(),null());
            							}
HXDLIN( 599)							sprite2->setGraphic(_hx_tmp5);
            						}
            					}
HXLINE( 600)					this->Spr_P1CharBGCircle->centerOrigin();
            				}
            				else {
HXLINE( 602)					this->Spr_P1CharName->clearGraphic();
HXLINE( 603)					this->Spr_P1CharBGCircle->clearGraphic();
            				}
HXLINE( 606)				::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_CharSelector_Gear_P1, ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("angle",d3,43,e2,22),(this->Idx_MenuIndexP1 * ( (signed char)(10) )))),((Float)0.45), ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 607)				::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_CharSelector_Gear_P1, ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("x",78,00,00,00),((this->Idx_MenuIndexP1 * ( (signed char)(64) )) - ( (signed char)(16) )))),((Float)0.45), ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 608)				::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_CharSelector_Cursor_P1, ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("x",78,00,00,00),((this->Idx_MenuIndexP1 * ( (signed char)(64) )) + 8))),((Float)0.45), ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 609)				::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_P1Char, ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("x",78,00,00,00),0)),((Float)0.25), ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 610)				 ::gge::framework::flixel::FlxSprite _hx_tmp6 = this->Spr_P1CharName;
HXDLIN( 610)				Float _hx_tmp7 = this->Spr_P1NameBG->positionX;
HXDLIN( 610)				Float _hx_tmp8 = (_hx_tmp7 - (this->Spr_P1NameBG->get_width() / ( (Float)(2) )));
HXDLIN( 610)				::gge::framework::flixel::tween::FlxTween_obj::tween(_hx_tmp6, ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("x",78,00,00,00),_hx_tmp8)),((Float)0.25), ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 578)				goto _hx_goto_19;
            			}
            			if (  (_hx_switch_0==( (unsigned char)(4) )) ){
HXLINE( 612)				this->Idx_Last_DifficultyIndexP1 = this->Idx_DifficultyIndexP1;
HXLINE( 613)				int _hx_tmp9;
HXDLIN( 613)				{
HXLINE( 613)					Float result1 = (( (Float)(( (int)((this->Idx_DifficultyIndexP1 + m_idx)) )) ) * ((Float)1.0));
HXDLIN( 613)					result1 = ::hx::Mod(result1,((Float)5.));
HXDLIN( 613)					if ((result1 < 0)) {
HXLINE( 613)						result1 = (result1 + ((Float)5.));
            					}
HXDLIN( 613)					_hx_tmp9 = ::Std_obj::_hx_int(result1);
            				}
HXDLIN( 613)				this->Idx_DifficultyIndexP1 = ( (signed char)(_hx_tmp9) );
HXLINE( 615)				 ::gge::framework::flixel::FlxSprite _hx_tmp10 = this->Spr_P1Difficulty;
HXDLIN( 615)				_hx_tmp10->set_frame(this->Spr_P1Difficulty->_frames->getFrameByIndex(( (int)(this->Idx_DifficultyIndexP1) )));
HXLINE( 611)				goto _hx_goto_19;
            			}
            			_hx_goto_19:;
            		}
HXLINE( 618)		bool _hx_tmp11;
HXDLIN( 618)		if (::hx::IsNotEq( isP1,false )) {
HXLINE( 618)			_hx_tmp11 = ::hx::IsNull( isP1 );
            		}
            		else {
HXLINE( 618)			_hx_tmp11 = true;
            		}
HXDLIN( 618)		if (_hx_tmp11) {
HXLINE( 618)			if ((this->Flag_SelectProgressP2 == 0)) {
HXLINE( 620)				if (!(this->isFNFMode)) {
HXLINE( 621)					this->Idx_Last_MenuIndexP2 = this->Idx_MenuIndexP2;
HXLINE( 622)					int maxP2Index;
HXDLIN( 622)					if ((this->CharacterFiles->length > 0)) {
HXLINE( 622)						maxP2Index = (this->CharacterFiles->length - 1);
            					}
            					else {
HXLINE( 622)						maxP2Index = 0;
            					}
HXLINE( 623)					int lo1 = 0;
HXDLIN( 623)					int hi1 = maxP2Index;
HXDLIN( 623)					if ((hi1 < 0)) {
HXLINE( 623)						lo1 = hi1;
HXDLIN( 623)						hi1 = 0;
            					}
HXDLIN( 623)					Float range1 = (((( (Float)(hi1) ) * ((Float)1.0)) - (( (Float)(lo1) ) * ((Float)1.0))) + ((Float)1.0));
HXDLIN( 623)					int _hx_tmp12;
HXDLIN( 623)					if (!((range1 > 0))) {
HXLINE( 623)						_hx_tmp12 = lo1;
            					}
            					else {
HXLINE( 623)						Float result2 = ((( (Float)(( (int)((this->Idx_MenuIndexP2 + m_idx)) )) ) * ((Float)1.0)) - (( (Float)(lo1) ) * ((Float)1.0)));
HXDLIN( 623)						result2 = ::hx::Mod(result2,range1);
HXDLIN( 623)						if ((result2 < 0)) {
HXLINE( 623)							result2 = (result2 + range1);
            						}
HXDLIN( 623)						_hx_tmp12 = ::Std_obj::_hx_int(((( (Float)(lo1) ) * ((Float)1.0)) + result2));
            					}
HXDLIN( 623)					this->Idx_MenuIndexP2 = ( (signed char)(_hx_tmp12) );
            				}
            				else {
HXLINE( 624)					this->Flag_SelectProgressP2 = ( (unsigned char)(255) );
            				}
HXLINE( 626)				::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Spr_CharSelector_Gear_P2,null());
HXLINE( 627)				::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Spr_CharSelector_Cursor_P2,null());
HXLINE( 628)				::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Spr_P2Char,null());
HXLINE( 629)				::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Spr_P2CharName,null());
HXLINE( 631)				this->Spr_P2Char->set_x(( (Float)(-1280) ));
HXLINE( 632)				bool p2HasFiles;
HXDLIN( 632)				if ((this->Idx_MenuIndexP2 >= 0)) {
HXLINE( 632)					p2HasFiles = (this->Idx_MenuIndexP2 < this->CharacterFiles->length);
            				}
            				else {
HXLINE( 632)					p2HasFiles = false;
            				}
HXLINE( 633)				if (p2HasFiles) {
HXLINE( 634)					 ::gge::framework::flixel::FlxSprite sprite3 = this->Spr_P2Char;
HXDLIN( 634)					::String path3;
HXDLIN( 634)					if ((this->Idx_MenuIndexP2 > 9)) {
HXLINE( 634)						path3 = (HX_("",00,00,00,00) + ::Std_obj::string(this->Idx_MenuIndexP2));
            					}
            					else {
HXLINE( 634)						path3 = (HX_("0",30,00,00,00) + ::Std_obj::string(this->Idx_MenuIndexP2));
            					}
HXDLIN( 634)					if (::hx::IsNotNull( sprite3 )) {
HXLINE( 634)						 ::gge::engine::graphic::BitmapData bitmap3 = ::gge::framework::backend::Path_obj::loadBitmap(((HX_("./assets/image/select/character/09b_character/character_",9c,d3,73,9f) + path3) + HX_(".png",3b,2d,bd,1e)),null());
HXDLIN( 634)						 ::gge::framework::flixel::graphic::FlxGraphic _hx_tmp13;
HXDLIN( 634)						if (::hx::IsNull( bitmap3 )) {
HXLINE( 634)							_hx_tmp13 = null();
            						}
            						else {
HXLINE( 634)							_hx_tmp13 = ::gge::framework::flixel::graphic::FlxGraphic_obj::fromBitmapData(bitmap3,null(),null(),null(),null());
            						}
HXDLIN( 634)						sprite3->setGraphic(_hx_tmp13);
            					}
            				}
            				else {
HXLINE( 636)					this->Spr_P2Char->clearGraphic();
            				}
HXLINE( 638)				this->Spr_P2CharName->set_x(( (Float)(1280) ));
HXLINE( 639)				if (p2HasFiles) {
HXLINE( 640)					{
HXLINE( 640)						 ::gge::framework::flixel::FlxSprite sprite4 = this->Spr_P2CharName;
HXDLIN( 640)						::String path4;
HXDLIN( 640)						if ((this->Idx_MenuIndexP2 > 9)) {
HXLINE( 640)							path4 = (HX_("",00,00,00,00) + ::Std_obj::string(this->Idx_MenuIndexP2));
            						}
            						else {
HXLINE( 640)							path4 = (HX_("0",30,00,00,00) + ::Std_obj::string(this->Idx_MenuIndexP2));
            						}
HXDLIN( 640)						if (::hx::IsNotNull( sprite4 )) {
HXLINE( 640)							 ::gge::engine::graphic::BitmapData bitmap4 = ::gge::framework::backend::Path_obj::loadBitmap(((HX_("./assets/image/select/character/01b_name/name_",c8,94,d9,61) + path4) + HX_(".png",3b,2d,bd,1e)),null());
HXDLIN( 640)							 ::gge::framework::flixel::graphic::FlxGraphic _hx_tmp14;
HXDLIN( 640)							if (::hx::IsNull( bitmap4 )) {
HXLINE( 640)								_hx_tmp14 = null();
            							}
            							else {
HXLINE( 640)								_hx_tmp14 = ::gge::framework::flixel::graphic::FlxGraphic_obj::fromBitmapData(bitmap4,null(),null(),null(),null());
            							}
HXDLIN( 640)							sprite4->setGraphic(_hx_tmp14);
            						}
            					}
HXLINE( 641)					{
HXLINE( 641)						 ::gge::framework::flixel::FlxSprite sprite5 = this->Spr_P2CharBGCircle;
HXDLIN( 641)						::String path5;
HXDLIN( 641)						if ((this->Idx_MenuIndexP2 > 9)) {
HXLINE( 641)							path5 = (HX_("",00,00,00,00) + ::Std_obj::string(this->Idx_MenuIndexP2));
            						}
            						else {
HXLINE( 641)							path5 = (HX_("0",30,00,00,00) + ::Std_obj::string(this->Idx_MenuIndexP2));
            						}
HXDLIN( 641)						if (::hx::IsNotNull( sprite5 )) {
HXLINE( 641)							 ::gge::engine::graphic::BitmapData bitmap5 = ::gge::framework::backend::Path_obj::loadBitmap(((HX_("./assets/image/select/character/08b_circle/circle_",2f,cf,f1,4b) + path5) + HX_(".png",3b,2d,bd,1e)),null());
HXDLIN( 641)							 ::gge::framework::flixel::graphic::FlxGraphic _hx_tmp15;
HXDLIN( 641)							if (::hx::IsNull( bitmap5 )) {
HXLINE( 641)								_hx_tmp15 = null();
            							}
            							else {
HXLINE( 641)								_hx_tmp15 = ::gge::framework::flixel::graphic::FlxGraphic_obj::fromBitmapData(bitmap5,null(),null(),null(),null());
            							}
HXDLIN( 641)							sprite5->setGraphic(_hx_tmp15);
            						}
            					}
HXLINE( 642)					this->Spr_P2CharBGCircle->centerOrigin();
            				}
            				else {
HXLINE( 644)					this->Spr_P2CharName->clearGraphic();
HXLINE( 645)					this->Spr_P2CharBGCircle->clearGraphic();
            				}
HXLINE( 648)				::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_CharSelector_Gear_P2, ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("angle",d3,43,e2,22),(this->Idx_MenuIndexP2 * ( (signed char)(10) )))),((Float)0.45), ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 649)				::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_CharSelector_Gear_P2, ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("x",78,00,00,00),((this->Idx_MenuIndexP2 * ( (signed char)(64) )) + 16))),((Float)0.45), ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 650)				::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_CharSelector_Cursor_P2, ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("x",78,00,00,00),((this->Idx_MenuIndexP2 * ( (signed char)(64) )) + 8))),((Float)0.45), ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 651)				::gge::framework::flixel::tween::FlxTween_obj::tween(this->Spr_P2Char, ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("x",78,00,00,00),0)),((Float)0.25), ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
HXLINE( 652)				 ::gge::framework::flixel::FlxSprite _hx_tmp16 = this->Spr_P2CharName;
HXDLIN( 652)				Float _hx_tmp17 = this->Spr_P2NameBG->positionX;
HXDLIN( 652)				Float _hx_tmp18 = (_hx_tmp17 - (this->Spr_P2NameBG->get_width() / ( (Float)(2) )));
HXDLIN( 652)				::gge::framework::flixel::tween::FlxTween_obj::tween(_hx_tmp16, ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("x",78,00,00,00),_hx_tmp18)),((Float)0.25), ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::expoOut_dyn())));
            			}
            		}
HXLINE( 660)		::String _hx_tmp19;
HXDLIN( 660)		bool _hx_tmp20;
HXDLIN( 660)		if ((this->Idx_MenuIndexP1 >= 0)) {
HXLINE( 660)			_hx_tmp20 = (this->Idx_MenuIndexP1 < this->Character->length);
            		}
            		else {
HXLINE( 660)			_hx_tmp20 = false;
            		}
HXDLIN( 660)		if (_hx_tmp20) {
HXLINE( 660)			_hx_tmp19 = this->Character->__get(( (int)(this->Idx_MenuIndexP1) ));
            		}
            		else {
HXLINE( 660)			_hx_tmp19 = HX_("",00,00,00,00);
            		}
HXDLIN( 660)		this->Txt_P1Name->set_text(_hx_tmp19);
HXLINE( 661)		::String _hx_tmp21;
HXDLIN( 661)		bool _hx_tmp22;
HXDLIN( 661)		if ((this->Idx_MenuIndexP2 >= 0)) {
HXLINE( 661)			_hx_tmp22 = (this->Idx_MenuIndexP2 < this->Character->length);
            		}
            		else {
HXLINE( 661)			_hx_tmp22 = false;
            		}
HXDLIN( 661)		if (_hx_tmp22) {
HXLINE( 661)			_hx_tmp21 = this->Character->__get(( (int)(this->Idx_MenuIndexP2) ));
            		}
            		else {
HXLINE( 661)			_hx_tmp21 = HX_("",00,00,00,00);
            		}
HXDLIN( 661)		this->Txt_P2Name->set_text(_hx_tmp21);
            	}


HX_DEFINE_DYNAMIC_FUNC2(Select_obj,addMenuIndex,(void))

void Select_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_719b4e3acf4373d1_664_destroy)
HXLINE( 665)		if (::hx::IsNotNull( this->BGM )) {
HXLINE( 666)			if (!(this->BGM->destroyed)) {
HXLINE( 667)				this->BGM->stop();
HXLINE( 668)				this->BGM->destroy();
            			}
HXLINE( 670)			this->BGM = null();
            		}
HXLINE( 672)		this->super::destroy();
            	}


 ::gge::framework::flixel::sound::FlxSound Select_obj::SND_Error;


::hx::ObjectPtr< Select_obj > Select_obj::__new() {
	::hx::ObjectPtr< Select_obj > __this = new Select_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< Select_obj > Select_obj::__alloc(::hx::Ctx *_hx_ctx) {
	Select_obj *__this = (Select_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Select_obj), true, "soku.Select"));
	*(void **)__this = Select_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

Select_obj::Select_obj()
{
}

void Select_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(Select);
	HX_MARK_MEMBER_NAME(Character,"Character");
	HX_MARK_MEMBER_NAME(allowedControl,"allowedControl");
	HX_MARK_MEMBER_NAME(isFNFMode,"isFNFMode");
	HX_MARK_MEMBER_NAME(Flag_SelectProgressP1,"Flag_SelectProgressP1");
	HX_MARK_MEMBER_NAME(Flag_SelectProgressP2,"Flag_SelectProgressP2");
	HX_MARK_MEMBER_NAME(BGM,"BGM");
	HX_MARK_MEMBER_NAME(BG,"BG");
	HX_MARK_MEMBER_NAME(BG_Scroll,"BG_Scroll");
	HX_MARK_MEMBER_NAME(BG2,"BG2");
	HX_MARK_MEMBER_NAME(BG2_Scroll,"BG2_Scroll");
	HX_MARK_MEMBER_NAME(Spr_CharSelector_Gear_P1,"Spr_CharSelector_Gear_P1");
	HX_MARK_MEMBER_NAME(Spr_CharSelector_Gear_P2,"Spr_CharSelector_Gear_P2");
	HX_MARK_MEMBER_NAME(Grp_CharSelect,"Grp_CharSelect");
	HX_MARK_MEMBER_NAME(Grp_Character,"Grp_Character");
	HX_MARK_MEMBER_NAME(CharacterFiles,"CharacterFiles");
	HX_MARK_MEMBER_NAME(CharacterAnimations,"CharacterAnimations");
	HX_MARK_MEMBER_NAME(Spr_CharSelector_Cursor_P1,"Spr_CharSelector_Cursor_P1");
	HX_MARK_MEMBER_NAME(Spr_CharSelector_Cursor_P2,"Spr_CharSelector_Cursor_P2");
	HX_MARK_MEMBER_NAME(Idx_MenuIndexP1,"Idx_MenuIndexP1");
	HX_MARK_MEMBER_NAME(Idx_MenuIndexP2,"Idx_MenuIndexP2");
	HX_MARK_MEMBER_NAME(Idx_Last_MenuIndexP1,"Idx_Last_MenuIndexP1");
	HX_MARK_MEMBER_NAME(Idx_Last_MenuIndexP2,"Idx_Last_MenuIndexP2");
	HX_MARK_MEMBER_NAME(Idx_DifficultyIndexP1,"Idx_DifficultyIndexP1");
	HX_MARK_MEMBER_NAME(Idx_Last_DifficultyIndexP1,"Idx_Last_DifficultyIndexP1");
	HX_MARK_MEMBER_NAME(Idx_ColorIndexP1,"Idx_ColorIndexP1");
	HX_MARK_MEMBER_NAME(Idx_Last_ColorIndexP1,"Idx_Last_ColorIndexP1");
	HX_MARK_MEMBER_NAME(Spr_P1Icon,"Spr_P1Icon");
	HX_MARK_MEMBER_NAME(Spr_P2Icon,"Spr_P2Icon");
	HX_MARK_MEMBER_NAME(Spr_P1NameBG,"Spr_P1NameBG");
	HX_MARK_MEMBER_NAME(Spr_P2NameBG,"Spr_P2NameBG");
	HX_MARK_MEMBER_NAME(Spr_P1Char,"Spr_P1Char");
	HX_MARK_MEMBER_NAME(Spr_P2Char,"Spr_P2Char");
	HX_MARK_MEMBER_NAME(Spr_P1CharName,"Spr_P1CharName");
	HX_MARK_MEMBER_NAME(Spr_P2CharName,"Spr_P2CharName");
	HX_MARK_MEMBER_NAME(Spr_P1Difficulty,"Spr_P1Difficulty");
	HX_MARK_MEMBER_NAME(Spr_P2Difficulty,"Spr_P2Difficulty");
	HX_MARK_MEMBER_NAME(Txt_P1Name,"Txt_P1Name");
	HX_MARK_MEMBER_NAME(Txt_P2Name,"Txt_P2Name");
	HX_MARK_MEMBER_NAME(Spr_ColorSelect,"Spr_ColorSelect");
	HX_MARK_MEMBER_NAME(Spr_DeckSelect,"Spr_DeckSelect");
	HX_MARK_MEMBER_NAME(Spr_Title,"Spr_Title");
	HX_MARK_MEMBER_NAME(Spr_Guide,"Spr_Guide");
	HX_MARK_MEMBER_NAME(Spr_P1CharBGCircle,"Spr_P1CharBGCircle");
	HX_MARK_MEMBER_NAME(Spr_P2CharBGCircle,"Spr_P2CharBGCircle");
	 ::gge::framework::flixel::FlxState_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void Select_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(Character,"Character");
	HX_VISIT_MEMBER_NAME(allowedControl,"allowedControl");
	HX_VISIT_MEMBER_NAME(isFNFMode,"isFNFMode");
	HX_VISIT_MEMBER_NAME(Flag_SelectProgressP1,"Flag_SelectProgressP1");
	HX_VISIT_MEMBER_NAME(Flag_SelectProgressP2,"Flag_SelectProgressP2");
	HX_VISIT_MEMBER_NAME(BGM,"BGM");
	HX_VISIT_MEMBER_NAME(BG,"BG");
	HX_VISIT_MEMBER_NAME(BG_Scroll,"BG_Scroll");
	HX_VISIT_MEMBER_NAME(BG2,"BG2");
	HX_VISIT_MEMBER_NAME(BG2_Scroll,"BG2_Scroll");
	HX_VISIT_MEMBER_NAME(Spr_CharSelector_Gear_P1,"Spr_CharSelector_Gear_P1");
	HX_VISIT_MEMBER_NAME(Spr_CharSelector_Gear_P2,"Spr_CharSelector_Gear_P2");
	HX_VISIT_MEMBER_NAME(Grp_CharSelect,"Grp_CharSelect");
	HX_VISIT_MEMBER_NAME(Grp_Character,"Grp_Character");
	HX_VISIT_MEMBER_NAME(CharacterFiles,"CharacterFiles");
	HX_VISIT_MEMBER_NAME(CharacterAnimations,"CharacterAnimations");
	HX_VISIT_MEMBER_NAME(Spr_CharSelector_Cursor_P1,"Spr_CharSelector_Cursor_P1");
	HX_VISIT_MEMBER_NAME(Spr_CharSelector_Cursor_P2,"Spr_CharSelector_Cursor_P2");
	HX_VISIT_MEMBER_NAME(Idx_MenuIndexP1,"Idx_MenuIndexP1");
	HX_VISIT_MEMBER_NAME(Idx_MenuIndexP2,"Idx_MenuIndexP2");
	HX_VISIT_MEMBER_NAME(Idx_Last_MenuIndexP1,"Idx_Last_MenuIndexP1");
	HX_VISIT_MEMBER_NAME(Idx_Last_MenuIndexP2,"Idx_Last_MenuIndexP2");
	HX_VISIT_MEMBER_NAME(Idx_DifficultyIndexP1,"Idx_DifficultyIndexP1");
	HX_VISIT_MEMBER_NAME(Idx_Last_DifficultyIndexP1,"Idx_Last_DifficultyIndexP1");
	HX_VISIT_MEMBER_NAME(Idx_ColorIndexP1,"Idx_ColorIndexP1");
	HX_VISIT_MEMBER_NAME(Idx_Last_ColorIndexP1,"Idx_Last_ColorIndexP1");
	HX_VISIT_MEMBER_NAME(Spr_P1Icon,"Spr_P1Icon");
	HX_VISIT_MEMBER_NAME(Spr_P2Icon,"Spr_P2Icon");
	HX_VISIT_MEMBER_NAME(Spr_P1NameBG,"Spr_P1NameBG");
	HX_VISIT_MEMBER_NAME(Spr_P2NameBG,"Spr_P2NameBG");
	HX_VISIT_MEMBER_NAME(Spr_P1Char,"Spr_P1Char");
	HX_VISIT_MEMBER_NAME(Spr_P2Char,"Spr_P2Char");
	HX_VISIT_MEMBER_NAME(Spr_P1CharName,"Spr_P1CharName");
	HX_VISIT_MEMBER_NAME(Spr_P2CharName,"Spr_P2CharName");
	HX_VISIT_MEMBER_NAME(Spr_P1Difficulty,"Spr_P1Difficulty");
	HX_VISIT_MEMBER_NAME(Spr_P2Difficulty,"Spr_P2Difficulty");
	HX_VISIT_MEMBER_NAME(Txt_P1Name,"Txt_P1Name");
	HX_VISIT_MEMBER_NAME(Txt_P2Name,"Txt_P2Name");
	HX_VISIT_MEMBER_NAME(Spr_ColorSelect,"Spr_ColorSelect");
	HX_VISIT_MEMBER_NAME(Spr_DeckSelect,"Spr_DeckSelect");
	HX_VISIT_MEMBER_NAME(Spr_Title,"Spr_Title");
	HX_VISIT_MEMBER_NAME(Spr_Guide,"Spr_Guide");
	HX_VISIT_MEMBER_NAME(Spr_P1CharBGCircle,"Spr_P1CharBGCircle");
	HX_VISIT_MEMBER_NAME(Spr_P2CharBGCircle,"Spr_P2CharBGCircle");
	 ::gge::framework::flixel::FlxState_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val Select_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"BG") ) { return ::hx::Val( BG ); }
		break;
	case 3:
		if (HX_FIELD_EQ(inName,"BGM") ) { return ::hx::Val( BGM ); }
		if (HX_FIELD_EQ(inName,"BG2") ) { return ::hx::Val( BG2 ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"create") ) { return ::hx::Val( create_dyn() ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"Character") ) { return ::hx::Val( Character ); }
		if (HX_FIELD_EQ(inName,"isFNFMode") ) { return ::hx::Val( isFNFMode ); }
		if (HX_FIELD_EQ(inName,"BG_Scroll") ) { return ::hx::Val( BG_Scroll ); }
		if (HX_FIELD_EQ(inName,"Spr_Title") ) { return ::hx::Val( Spr_Title ); }
		if (HX_FIELD_EQ(inName,"Spr_Guide") ) { return ::hx::Val( Spr_Guide ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"BG2_Scroll") ) { return ::hx::Val( BG2_Scroll ); }
		if (HX_FIELD_EQ(inName,"Spr_P1Icon") ) { return ::hx::Val( Spr_P1Icon ); }
		if (HX_FIELD_EQ(inName,"Spr_P2Icon") ) { return ::hx::Val( Spr_P2Icon ); }
		if (HX_FIELD_EQ(inName,"Spr_P1Char") ) { return ::hx::Val( Spr_P1Char ); }
		if (HX_FIELD_EQ(inName,"Spr_P2Char") ) { return ::hx::Val( Spr_P2Char ); }
		if (HX_FIELD_EQ(inName,"Txt_P1Name") ) { return ::hx::Val( Txt_P1Name ); }
		if (HX_FIELD_EQ(inName,"Txt_P2Name") ) { return ::hx::Val( Txt_P2Name ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"Spr_P1NameBG") ) { return ::hx::Val( Spr_P1NameBG ); }
		if (HX_FIELD_EQ(inName,"Spr_P2NameBG") ) { return ::hx::Val( Spr_P2NameBG ); }
		if (HX_FIELD_EQ(inName,"getCharacter") ) { return ::hx::Val( getCharacter_dyn() ); }
		if (HX_FIELD_EQ(inName,"addMenuIndex") ) { return ::hx::Val( addMenuIndex_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"Grp_Character") ) { return ::hx::Val( Grp_Character ); }
		if (HX_FIELD_EQ(inName,"showCharacter") ) { return ::hx::Val( showCharacter_dyn() ); }
		if (HX_FIELD_EQ(inName,"addColorIndex") ) { return ::hx::Val( addColorIndex_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"allowedControl") ) { return ::hx::Val( allowedControl ); }
		if (HX_FIELD_EQ(inName,"Grp_CharSelect") ) { return ::hx::Val( Grp_CharSelect ); }
		if (HX_FIELD_EQ(inName,"CharacterFiles") ) { return ::hx::Val( CharacterFiles ); }
		if (HX_FIELD_EQ(inName,"Spr_P1CharName") ) { return ::hx::Val( Spr_P1CharName ); }
		if (HX_FIELD_EQ(inName,"Spr_P2CharName") ) { return ::hx::Val( Spr_P2CharName ); }
		if (HX_FIELD_EQ(inName,"Spr_DeckSelect") ) { return ::hx::Val( Spr_DeckSelect ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"Idx_MenuIndexP1") ) { return ::hx::Val( Idx_MenuIndexP1 ); }
		if (HX_FIELD_EQ(inName,"Idx_MenuIndexP2") ) { return ::hx::Val( Idx_MenuIndexP2 ); }
		if (HX_FIELD_EQ(inName,"Spr_ColorSelect") ) { return ::hx::Val( Spr_ColorSelect ); }
		if (HX_FIELD_EQ(inName,"addMenuProgress") ) { return ::hx::Val( addMenuProgress_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"Idx_ColorIndexP1") ) { return ::hx::Val( Idx_ColorIndexP1 ); }
		if (HX_FIELD_EQ(inName,"Spr_P1Difficulty") ) { return ::hx::Val( Spr_P1Difficulty ); }
		if (HX_FIELD_EQ(inName,"Spr_P2Difficulty") ) { return ::hx::Val( Spr_P2Difficulty ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"Spr_P1CharBGCircle") ) { return ::hx::Val( Spr_P1CharBGCircle ); }
		if (HX_FIELD_EQ(inName,"Spr_P2CharBGCircle") ) { return ::hx::Val( Spr_P2CharBGCircle ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"CharacterAnimations") ) { return ::hx::Val( CharacterAnimations ); }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"Idx_Last_MenuIndexP1") ) { return ::hx::Val( Idx_Last_MenuIndexP1 ); }
		if (HX_FIELD_EQ(inName,"Idx_Last_MenuIndexP2") ) { return ::hx::Val( Idx_Last_MenuIndexP2 ); }
		if (HX_FIELD_EQ(inName,"backrollMenuProgress") ) { return ::hx::Val( backrollMenuProgress_dyn() ); }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"Flag_SelectProgressP1") ) { return ::hx::Val( Flag_SelectProgressP1 ); }
		if (HX_FIELD_EQ(inName,"Flag_SelectProgressP2") ) { return ::hx::Val( Flag_SelectProgressP2 ); }
		if (HX_FIELD_EQ(inName,"Idx_DifficultyIndexP1") ) { return ::hx::Val( Idx_DifficultyIndexP1 ); }
		if (HX_FIELD_EQ(inName,"Idx_Last_ColorIndexP1") ) { return ::hx::Val( Idx_Last_ColorIndexP1 ); }
		break;
	case 22:
		if (HX_FIELD_EQ(inName,"preloadCharacterAround") ) { return ::hx::Val( preloadCharacterAround_dyn() ); }
		break;
	case 24:
		if (HX_FIELD_EQ(inName,"Spr_CharSelector_Gear_P1") ) { return ::hx::Val( Spr_CharSelector_Gear_P1 ); }
		if (HX_FIELD_EQ(inName,"Spr_CharSelector_Gear_P2") ) { return ::hx::Val( Spr_CharSelector_Gear_P2 ); }
		break;
	case 26:
		if (HX_FIELD_EQ(inName,"Spr_CharSelector_Cursor_P1") ) { return ::hx::Val( Spr_CharSelector_Cursor_P1 ); }
		if (HX_FIELD_EQ(inName,"Spr_CharSelector_Cursor_P2") ) { return ::hx::Val( Spr_CharSelector_Cursor_P2 ); }
		if (HX_FIELD_EQ(inName,"Idx_Last_DifficultyIndexP1") ) { return ::hx::Val( Idx_Last_DifficultyIndexP1 ); }
	}
	return super::__Field(inName,inCallProp);
}

bool Select_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"SND_Error") ) { outValue = ( SND_Error ); return true; }
	}
	return false;
}

::hx::Val Select_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"BG") ) { BG=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		break;
	case 3:
		if (HX_FIELD_EQ(inName,"BGM") ) { BGM=inValue.Cast<  ::gge::framework::flixel::sound::FlxSound >(); return inValue; }
		if (HX_FIELD_EQ(inName,"BG2") ) { BG2=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"Character") ) { Character=inValue.Cast< ::Array< ::String > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"isFNFMode") ) { isFNFMode=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"BG_Scroll") ) { BG_Scroll=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Spr_Title") ) { Spr_Title=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Spr_Guide") ) { Spr_Guide=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"BG2_Scroll") ) { BG2_Scroll=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Spr_P1Icon") ) { Spr_P1Icon=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Spr_P2Icon") ) { Spr_P2Icon=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Spr_P1Char") ) { Spr_P1Char=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Spr_P2Char") ) { Spr_P2Char=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Txt_P1Name") ) { Txt_P1Name=inValue.Cast<  ::gge::framework::flixel::text::FlxText >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Txt_P2Name") ) { Txt_P2Name=inValue.Cast<  ::gge::framework::flixel::text::FlxText >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"Spr_P1NameBG") ) { Spr_P1NameBG=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Spr_P2NameBG") ) { Spr_P2NameBG=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"Grp_Character") ) { Grp_Character=inValue.Cast<  ::gge::framework::flixel::group::FlxTypedContainer >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"allowedControl") ) { allowedControl=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Grp_CharSelect") ) { Grp_CharSelect=inValue.Cast<  ::gge::framework::flixel::group::FlxTypedSpriteContainer >(); return inValue; }
		if (HX_FIELD_EQ(inName,"CharacterFiles") ) { CharacterFiles=inValue.Cast< ::Array< ::String > >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Spr_P1CharName") ) { Spr_P1CharName=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Spr_P2CharName") ) { Spr_P2CharName=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Spr_DeckSelect") ) { Spr_DeckSelect=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"Idx_MenuIndexP1") ) { Idx_MenuIndexP1=inValue.Cast< signed char >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Idx_MenuIndexP2") ) { Idx_MenuIndexP2=inValue.Cast< signed char >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Spr_ColorSelect") ) { Spr_ColorSelect=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"Idx_ColorIndexP1") ) { Idx_ColorIndexP1=inValue.Cast< signed char >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Spr_P1Difficulty") ) { Spr_P1Difficulty=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Spr_P2Difficulty") ) { Spr_P2Difficulty=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"Spr_P1CharBGCircle") ) { Spr_P1CharBGCircle=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Spr_P2CharBGCircle") ) { Spr_P2CharBGCircle=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"CharacterAnimations") ) { CharacterAnimations=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"Idx_Last_MenuIndexP1") ) { Idx_Last_MenuIndexP1=inValue.Cast< signed char >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Idx_Last_MenuIndexP2") ) { Idx_Last_MenuIndexP2=inValue.Cast< signed char >(); return inValue; }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"Flag_SelectProgressP1") ) { Flag_SelectProgressP1=inValue.Cast< unsigned char >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Flag_SelectProgressP2") ) { Flag_SelectProgressP2=inValue.Cast< unsigned char >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Idx_DifficultyIndexP1") ) { Idx_DifficultyIndexP1=inValue.Cast< signed char >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Idx_Last_ColorIndexP1") ) { Idx_Last_ColorIndexP1=inValue.Cast< signed char >(); return inValue; }
		break;
	case 24:
		if (HX_FIELD_EQ(inName,"Spr_CharSelector_Gear_P1") ) { Spr_CharSelector_Gear_P1=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Spr_CharSelector_Gear_P2") ) { Spr_CharSelector_Gear_P2=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		break;
	case 26:
		if (HX_FIELD_EQ(inName,"Spr_CharSelector_Cursor_P1") ) { Spr_CharSelector_Cursor_P1=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Spr_CharSelector_Cursor_P2") ) { Spr_CharSelector_Cursor_P2=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Idx_Last_DifficultyIndexP1") ) { Idx_Last_DifficultyIndexP1=inValue.Cast< signed char >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool Select_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 9:
		if (HX_FIELD_EQ(inName,"SND_Error") ) { SND_Error=ioValue.Cast<  ::gge::framework::flixel::sound::FlxSound >(); return true; }
	}
	return false;
}

void Select_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("Character",89,bb,a4,e3));
	outFields->push(HX_("allowedControl",15,97,77,a8));
	outFields->push(HX_("isFNFMode",d7,8d,a8,46));
	outFields->push(HX_("Flag_SelectProgressP1",1d,82,07,1b));
	outFields->push(HX_("Flag_SelectProgressP2",1e,82,07,1b));
	outFields->push(HX_("BGM",e8,52,32,00));
	outFields->push(HX_("BG",c5,39,00,00));
	outFields->push(HX_("BG_Scroll",a7,16,ab,29));
	outFields->push(HX_("BG2",cd,52,32,00));
	outFields->push(HX_("BG2_Scroll",9f,ae,71,2a));
	outFields->push(HX_("Spr_CharSelector_Gear_P1",11,72,cc,56));
	outFields->push(HX_("Spr_CharSelector_Gear_P2",12,72,cc,56));
	outFields->push(HX_("Grp_CharSelect",0c,7c,17,79));
	outFields->push(HX_("Grp_Character",4f,c3,37,40));
	outFields->push(HX_("CharacterFiles",2e,22,00,81));
	outFields->push(HX_("CharacterAnimations",d8,19,d1,41));
	outFields->push(HX_("Spr_CharSelector_Cursor_P1",2a,4c,09,b6));
	outFields->push(HX_("Spr_CharSelector_Cursor_P2",2b,4c,09,b6));
	outFields->push(HX_("Idx_MenuIndexP1",12,e7,da,b5));
	outFields->push(HX_("Idx_MenuIndexP2",13,e7,da,b5));
	outFields->push(HX_("Idx_Last_MenuIndexP1",8d,c4,05,84));
	outFields->push(HX_("Idx_Last_MenuIndexP2",8e,c4,05,84));
	outFields->push(HX_("Idx_DifficultyIndexP1",76,9c,95,1d));
	outFields->push(HX_("Idx_Last_DifficultyIndexP1",31,48,94,e9));
	outFields->push(HX_("Idx_ColorIndexP1",12,57,dc,f4));
	outFields->push(HX_("Idx_Last_ColorIndexP1",37,45,33,8c));
	outFields->push(HX_("Spr_P1Icon",24,0f,6c,ec));
	outFields->push(HX_("Spr_P2Icon",a5,a3,d2,7f));
	outFields->push(HX_("Spr_P1NameBG",3b,bd,8b,c2));
	outFields->push(HX_("Spr_P2NameBG",fc,33,21,ec));
	outFields->push(HX_("Spr_P1Char",81,86,78,e8));
	outFields->push(HX_("Spr_P2Char",02,1b,df,7b));
	outFields->push(HX_("Spr_P1CharName",6c,f9,bc,b0));
	outFields->push(HX_("Spr_P2CharName",6d,62,ae,83));
	outFields->push(HX_("Spr_P1Difficulty",26,08,f5,ca));
	outFields->push(HX_("Spr_P2Difficulty",67,73,d3,4b));
	outFields->push(HX_("Txt_P1Name",1b,3e,f3,b9));
	outFields->push(HX_("Txt_P2Name",9c,d2,59,4d));
	outFields->push(HX_("Spr_ColorSelect",35,1b,b9,f7));
	outFields->push(HX_("Spr_DeckSelect",8f,26,fa,27));
	outFields->push(HX_("Spr_Title",8e,a7,35,8e));
	outFields->push(HX_("Spr_Guide",b2,4c,e6,19));
	outFields->push(HX_("Spr_P1CharBGCircle",36,b1,2b,9b));
	outFields->push(HX_("Spr_P2CharBGCircle",b7,2e,ec,e0));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo Select_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /* ::Array< ::String > */ ,(int)offsetof(Select_obj,Character),HX_("Character",89,bb,a4,e3)},
	{::hx::fsBool,(int)offsetof(Select_obj,allowedControl),HX_("allowedControl",15,97,77,a8)},
	{::hx::fsBool,(int)offsetof(Select_obj,isFNFMode),HX_("isFNFMode",d7,8d,a8,46)},
	{::hx::fsUnknown /* unsigned char */ ,(int)offsetof(Select_obj,Flag_SelectProgressP1),HX_("Flag_SelectProgressP1",1d,82,07,1b)},
	{::hx::fsUnknown /* unsigned char */ ,(int)offsetof(Select_obj,Flag_SelectProgressP2),HX_("Flag_SelectProgressP2",1e,82,07,1b)},
	{::hx::fsObject /*  ::gge::framework::flixel::sound::FlxSound */ ,(int)offsetof(Select_obj,BGM),HX_("BGM",e8,52,32,00)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Select_obj,BG),HX_("BG",c5,39,00,00)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Select_obj,BG_Scroll),HX_("BG_Scroll",a7,16,ab,29)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Select_obj,BG2),HX_("BG2",cd,52,32,00)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Select_obj,BG2_Scroll),HX_("BG2_Scroll",9f,ae,71,2a)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Select_obj,Spr_CharSelector_Gear_P1),HX_("Spr_CharSelector_Gear_P1",11,72,cc,56)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Select_obj,Spr_CharSelector_Gear_P2),HX_("Spr_CharSelector_Gear_P2",12,72,cc,56)},
	{::hx::fsObject /*  ::gge::framework::flixel::group::FlxTypedSpriteContainer */ ,(int)offsetof(Select_obj,Grp_CharSelect),HX_("Grp_CharSelect",0c,7c,17,79)},
	{::hx::fsObject /*  ::gge::framework::flixel::group::FlxTypedContainer */ ,(int)offsetof(Select_obj,Grp_Character),HX_("Grp_Character",4f,c3,37,40)},
	{::hx::fsObject /* ::Array< ::String > */ ,(int)offsetof(Select_obj,CharacterFiles),HX_("CharacterFiles",2e,22,00,81)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(Select_obj,CharacterAnimations),HX_("CharacterAnimations",d8,19,d1,41)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Select_obj,Spr_CharSelector_Cursor_P1),HX_("Spr_CharSelector_Cursor_P1",2a,4c,09,b6)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Select_obj,Spr_CharSelector_Cursor_P2),HX_("Spr_CharSelector_Cursor_P2",2b,4c,09,b6)},
	{::hx::fsUnknown /* signed char */ ,(int)offsetof(Select_obj,Idx_MenuIndexP1),HX_("Idx_MenuIndexP1",12,e7,da,b5)},
	{::hx::fsUnknown /* signed char */ ,(int)offsetof(Select_obj,Idx_MenuIndexP2),HX_("Idx_MenuIndexP2",13,e7,da,b5)},
	{::hx::fsUnknown /* signed char */ ,(int)offsetof(Select_obj,Idx_Last_MenuIndexP1),HX_("Idx_Last_MenuIndexP1",8d,c4,05,84)},
	{::hx::fsUnknown /* signed char */ ,(int)offsetof(Select_obj,Idx_Last_MenuIndexP2),HX_("Idx_Last_MenuIndexP2",8e,c4,05,84)},
	{::hx::fsUnknown /* signed char */ ,(int)offsetof(Select_obj,Idx_DifficultyIndexP1),HX_("Idx_DifficultyIndexP1",76,9c,95,1d)},
	{::hx::fsUnknown /* signed char */ ,(int)offsetof(Select_obj,Idx_Last_DifficultyIndexP1),HX_("Idx_Last_DifficultyIndexP1",31,48,94,e9)},
	{::hx::fsUnknown /* signed char */ ,(int)offsetof(Select_obj,Idx_ColorIndexP1),HX_("Idx_ColorIndexP1",12,57,dc,f4)},
	{::hx::fsUnknown /* signed char */ ,(int)offsetof(Select_obj,Idx_Last_ColorIndexP1),HX_("Idx_Last_ColorIndexP1",37,45,33,8c)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Select_obj,Spr_P1Icon),HX_("Spr_P1Icon",24,0f,6c,ec)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Select_obj,Spr_P2Icon),HX_("Spr_P2Icon",a5,a3,d2,7f)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Select_obj,Spr_P1NameBG),HX_("Spr_P1NameBG",3b,bd,8b,c2)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Select_obj,Spr_P2NameBG),HX_("Spr_P2NameBG",fc,33,21,ec)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Select_obj,Spr_P1Char),HX_("Spr_P1Char",81,86,78,e8)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Select_obj,Spr_P2Char),HX_("Spr_P2Char",02,1b,df,7b)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Select_obj,Spr_P1CharName),HX_("Spr_P1CharName",6c,f9,bc,b0)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Select_obj,Spr_P2CharName),HX_("Spr_P2CharName",6d,62,ae,83)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Select_obj,Spr_P1Difficulty),HX_("Spr_P1Difficulty",26,08,f5,ca)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Select_obj,Spr_P2Difficulty),HX_("Spr_P2Difficulty",67,73,d3,4b)},
	{::hx::fsObject /*  ::gge::framework::flixel::text::FlxText */ ,(int)offsetof(Select_obj,Txt_P1Name),HX_("Txt_P1Name",1b,3e,f3,b9)},
	{::hx::fsObject /*  ::gge::framework::flixel::text::FlxText */ ,(int)offsetof(Select_obj,Txt_P2Name),HX_("Txt_P2Name",9c,d2,59,4d)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Select_obj,Spr_ColorSelect),HX_("Spr_ColorSelect",35,1b,b9,f7)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Select_obj,Spr_DeckSelect),HX_("Spr_DeckSelect",8f,26,fa,27)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Select_obj,Spr_Title),HX_("Spr_Title",8e,a7,35,8e)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Select_obj,Spr_Guide),HX_("Spr_Guide",b2,4c,e6,19)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Select_obj,Spr_P1CharBGCircle),HX_("Spr_P1CharBGCircle",36,b1,2b,9b)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Select_obj,Spr_P2CharBGCircle),HX_("Spr_P2CharBGCircle",b7,2e,ec,e0)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo Select_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /*  ::gge::framework::flixel::sound::FlxSound */ ,(void *) &Select_obj::SND_Error,HX_("SND_Error",f2,de,95,df)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String Select_obj_sMemberFields[] = {
	HX_("Character",89,bb,a4,e3),
	HX_("allowedControl",15,97,77,a8),
	HX_("isFNFMode",d7,8d,a8,46),
	HX_("Flag_SelectProgressP1",1d,82,07,1b),
	HX_("Flag_SelectProgressP2",1e,82,07,1b),
	HX_("BGM",e8,52,32,00),
	HX_("BG",c5,39,00,00),
	HX_("BG_Scroll",a7,16,ab,29),
	HX_("BG2",cd,52,32,00),
	HX_("BG2_Scroll",9f,ae,71,2a),
	HX_("Spr_CharSelector_Gear_P1",11,72,cc,56),
	HX_("Spr_CharSelector_Gear_P2",12,72,cc,56),
	HX_("Grp_CharSelect",0c,7c,17,79),
	HX_("Grp_Character",4f,c3,37,40),
	HX_("CharacterFiles",2e,22,00,81),
	HX_("CharacterAnimations",d8,19,d1,41),
	HX_("Spr_CharSelector_Cursor_P1",2a,4c,09,b6),
	HX_("Spr_CharSelector_Cursor_P2",2b,4c,09,b6),
	HX_("Idx_MenuIndexP1",12,e7,da,b5),
	HX_("Idx_MenuIndexP2",13,e7,da,b5),
	HX_("Idx_Last_MenuIndexP1",8d,c4,05,84),
	HX_("Idx_Last_MenuIndexP2",8e,c4,05,84),
	HX_("Idx_DifficultyIndexP1",76,9c,95,1d),
	HX_("Idx_Last_DifficultyIndexP1",31,48,94,e9),
	HX_("Idx_ColorIndexP1",12,57,dc,f4),
	HX_("Idx_Last_ColorIndexP1",37,45,33,8c),
	HX_("Spr_P1Icon",24,0f,6c,ec),
	HX_("Spr_P2Icon",a5,a3,d2,7f),
	HX_("Spr_P1NameBG",3b,bd,8b,c2),
	HX_("Spr_P2NameBG",fc,33,21,ec),
	HX_("Spr_P1Char",81,86,78,e8),
	HX_("Spr_P2Char",02,1b,df,7b),
	HX_("Spr_P1CharName",6c,f9,bc,b0),
	HX_("Spr_P2CharName",6d,62,ae,83),
	HX_("Spr_P1Difficulty",26,08,f5,ca),
	HX_("Spr_P2Difficulty",67,73,d3,4b),
	HX_("Txt_P1Name",1b,3e,f3,b9),
	HX_("Txt_P2Name",9c,d2,59,4d),
	HX_("Spr_ColorSelect",35,1b,b9,f7),
	HX_("Spr_DeckSelect",8f,26,fa,27),
	HX_("Spr_Title",8e,a7,35,8e),
	HX_("Spr_Guide",b2,4c,e6,19),
	HX_("Spr_P1CharBGCircle",36,b1,2b,9b),
	HX_("Spr_P2CharBGCircle",b7,2e,ec,e0),
	HX_("getCharacter",33,78,28,51),
	HX_("preloadCharacterAround",0d,d7,4c,7e),
	HX_("showCharacter",ec,de,ef,31),
	HX_("create",fc,66,0f,7c),
	HX_("update",09,86,05,87),
	HX_("addColorIndex",30,fc,c9,4c),
	HX_("backrollMenuProgress",b0,07,70,d6),
	HX_("addMenuProgress",2d,9c,c2,c4),
	HX_("addMenuIndex",92,26,41,58),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

static void Select_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(Select_obj::SND_Error,"SND_Error");
};

#ifdef HXCPP_VISIT_ALLOCS
static void Select_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(Select_obj::SND_Error,"SND_Error");
};

#endif

::hx::Class Select_obj::__mClass;

static ::String Select_obj_sStaticFields[] = {
	HX_("SND_Error",f2,de,95,df),
	::String(null())
};

void Select_obj::__register()
{
	Select_obj _hx_dummy;
	Select_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("soku.Select",44,19,cc,aa);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Select_obj::__GetStatic;
	__mClass->mSetStaticField = &Select_obj::__SetStatic;
	__mClass->mMarkFunc = Select_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Select_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(Select_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< Select_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = Select_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Select_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Select_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void Select_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_719b4e3acf4373d1_55_boot)
HXDLIN(  55)		SND_Error = null();
            	}
}

} // end namespace soku
