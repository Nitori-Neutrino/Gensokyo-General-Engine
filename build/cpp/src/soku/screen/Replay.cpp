// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_Date
#include <Date.h>
#endif
#ifndef INCLUDED_Reflect
#include <Reflect.h>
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
#ifndef INCLUDED_gge_framework_flixel_util_FlxSave
#include <gge/framework/flixel/util/FlxSave.h>
#endif
#ifndef INCLUDED_haxe_io_Path
#include <haxe/io/Path.h>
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
#ifndef INCLUDED_soku_screen_Replay
#include <soku/screen/Replay.h>
#endif
#ifndef INCLUDED_sys_FileSystem
#include <sys/FileSystem.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_4c22d2fafaf5e51c_34_new,"soku.screen.Replay","new",0x854bac53,"soku.screen.Replay.new","soku/screen/Replay.hx",34,0xdc85c85d)
HX_LOCAL_STACK_FRAME(_hx_pos_4c22d2fafaf5e51c_137_buildMenuLabels,"soku.screen.Replay","buildMenuLabels",0x505fc43f,"soku.screen.Replay.buildMenuLabels","soku/screen/Replay.hx",137,0xdc85c85d)
HX_LOCAL_STACK_FRAME(_hx_pos_4c22d2fafaf5e51c_172_loadEntries,"soku.screen.Replay","loadEntries",0xddee72bd,"soku.screen.Replay.loadEntries","soku/screen/Replay.hx",172,0xdc85c85d)
HX_LOCAL_STACK_FRAME(_hx_pos_4c22d2fafaf5e51c_146_loadEntries,"soku.screen.Replay","loadEntries",0xddee72bd,"soku.screen.Replay.loadEntries","soku/screen/Replay.hx",146,0xdc85c85d)
HX_LOCAL_STACK_FRAME(_hx_pos_4c22d2fafaf5e51c_192_create,"soku.screen.Replay","create",0x8dd144e9,"soku.screen.Replay.create","soku/screen/Replay.hx",192,0xdc85c85d)
HX_LOCAL_STACK_FRAME(_hx_pos_4c22d2fafaf5e51c_208_update,"soku.screen.Replay","update",0x98c763f6,"soku.screen.Replay.update","soku/screen/Replay.hx",208,0xdc85c85d)
HX_LOCAL_STACK_FRAME(_hx_pos_4c22d2fafaf5e51c_240_moveMenu,"soku.screen.Replay","moveMenu",0x5777a47d,"soku.screen.Replay.moveMenu","soku/screen/Replay.hx",240,0xdc85c85d)
HX_LOCAL_STACK_FRAME(_hx_pos_4c22d2fafaf5e51c_250_moveReplay,"soku.screen.Replay","moveReplay",0xe11c3985,"soku.screen.Replay.moveReplay","soku/screen/Replay.hx",250,0xdc85c85d)
HX_LOCAL_STACK_FRAME(_hx_pos_4c22d2fafaf5e51c_267_activateMenu,"soku.screen.Replay","activateMenu",0x20a6709f,"soku.screen.Replay.activateMenu","soku/screen/Replay.hx",267,0xdc85c85d)
HX_LOCAL_STACK_FRAME(_hx_pos_4c22d2fafaf5e51c_280_playSelected,"soku.screen.Replay","playSelected",0x1c6ab61c,"soku.screen.Replay.playSelected","soku/screen/Replay.hx",280,0xdc85c85d)
HX_LOCAL_STACK_FRAME(_hx_pos_4c22d2fafaf5e51c_295_askDelete,"soku.screen.Replay","askDelete",0x0db5b877,"soku.screen.Replay.askDelete","soku/screen/Replay.hx",295,0xdc85c85d)
HX_LOCAL_STACK_FRAME(_hx_pos_4c22d2fafaf5e51c_309_deleteSelected,"soku.screen.Replay","deleteSelected",0xf7295c93,"soku.screen.Replay.deleteSelected","soku/screen/Replay.hx",309,0xdc85c85d)
HX_LOCAL_STACK_FRAME(_hx_pos_4c22d2fafaf5e51c_341_refreshUi,"soku.screen.Replay","refreshUi",0x881d6542,"soku.screen.Replay.refreshUi","soku/screen/Replay.hx",341,0xdc85c85d)
HX_LOCAL_STACK_FRAME(_hx_pos_4c22d2fafaf5e51c_361_refreshList,"soku.screen.Replay","refreshList",0xd04032cc,"soku.screen.Replay.refreshList","soku/screen/Replay.hx",361,0xdc85c85d)
HX_LOCAL_STACK_FRAME(_hx_pos_4c22d2fafaf5e51c_409_refreshInfo,"soku.screen.Replay","refreshInfo",0xce484edc,"soku.screen.Replay.refreshInfo","soku/screen/Replay.hx",409,0xdc85c85d)
HX_LOCAL_STACK_FRAME(_hx_pos_4c22d2fafaf5e51c_458_playSnd,"soku.screen.Replay","playSnd",0x01e7af48,"soku.screen.Replay.playSnd","soku/screen/Replay.hx",458,0xdc85c85d)
HX_LOCAL_STACK_FRAME(_hx_pos_4c22d2fafaf5e51c_464_onPressX,"soku.screen.Replay","onPressX",0xfad4a921,"soku.screen.Replay.onPressX","soku/screen/Replay.hx",464,0xdc85c85d)
HX_LOCAL_STACK_FRAME(_hx_pos_4c22d2fafaf5e51c_473_destroy,"soku.screen.Replay","destroy",0x9c667e6d,"soku.screen.Replay.destroy","soku/screen/Replay.hx",473,0xdc85c85d)
HX_LOCAL_STACK_FRAME(_hx_pos_4c22d2fafaf5e51c_119_makeSprite,"soku.screen.Replay","makeSprite",0x9fd18900,"soku.screen.Replay.makeSprite","soku/screen/Replay.hx",119,0xdc85c85d)
HX_LOCAL_STACK_FRAME(_hx_pos_4c22d2fafaf5e51c_126_makeText,"soku.screen.Replay","makeText",0xaffeb4e8,"soku.screen.Replay.makeText","soku/screen/Replay.hx",126,0xdc85c85d)
HX_LOCAL_STACK_FRAME(_hx_pos_4c22d2fafaf5e51c_429_truncate,"soku.screen.Replay","truncate",0x3b60b193,"soku.screen.Replay.truncate","soku/screen/Replay.hx",429,0xdc85c85d)
HX_LOCAL_STACK_FRAME(_hx_pos_4c22d2fafaf5e51c_435_formatSize,"soku.screen.Replay","formatSize",0x96249c05,"soku.screen.Replay.formatSize","soku/screen/Replay.hx",435,0xdc85c85d)
HX_LOCAL_STACK_FRAME(_hx_pos_4c22d2fafaf5e51c_441_formatOneDecimal,"soku.screen.Replay","formatOneDecimal",0x6603c10f,"soku.screen.Replay.formatOneDecimal","soku/screen/Replay.hx",441,0xdc85c85d)
HX_LOCAL_STACK_FRAME(_hx_pos_4c22d2fafaf5e51c_448_formatDate,"soku.screen.Replay","formatDate",0x8c345172,"soku.screen.Replay.formatDate","soku/screen/Replay.hx",448,0xdc85c85d)
HX_LOCAL_STACK_FRAME(_hx_pos_4c22d2fafaf5e51c_455_pad2,"soku.screen.Replay","pad2",0x1e3a702c,"soku.screen.Replay.pad2","soku/screen/Replay.hx",455,0xdc85c85d)
HX_LOCAL_STACK_FRAME(_hx_pos_4c22d2fafaf5e51c_41_boot,"soku.screen.Replay","boot",0x15041cdf,"soku.screen.Replay.boot","soku/screen/Replay.hx",41,0xdc85c85d)
static const Float _hx_array_data_e1ac86e1_29[] = {
	(Float)248,(Float)312,(Float)640,
};
namespace soku{
namespace screen{

void Replay_obj::__construct(){
            	HX_GC_STACKFRAME(&_hx_pos_4c22d2fafaf5e51c_34_new)
HXLINE(  84)		this->StatusMessage = HX_("",00,00,00,00);
HXLINE(  83)		this->ConfirmDelete = false;
HXLINE(  82)		this->PlayingIdx = -1;
HXLINE(  81)		this->ListTop = 0;
HXLINE(  80)		this->Idx_Replay = 0;
HXLINE(  79)		this->Idx_Menu = 0;
HXLINE(  78)		this->Entries = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  76)		this->Txt_Info = null();
HXLINE(  75)		this->ListRows = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  74)		this->Txt_ListHeader = null();
HXLINE(  73)		this->Txt_Cursor = null();
HXLINE(  72)		this->LabelSprites = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  71)		this->Spr_Seat = null();
HXLINE(  70)		this->Ui = null();
HXLINE(  87)		super::__construct(HX_("replay",27,e7,81,06));
HXLINE(  89)		this->Ui =  ::gge::framework::flixel::group::FlxTypedSpriteGroup_obj::__alloc( HX_CTX ,0,0,null());
HXLINE(  91)		this->Spr_Seat = ::soku::screen::Replay_obj::makeSprite(HX_("./assets/image/screen/replay/replay_list_seat.png",0d,aa,a5,19),( (Float)(0) ),( (Float)(0) ));
HXLINE(  92)		this->Ui->add(this->Spr_Seat).StaticCast<  ::gge::framework::flixel::FlxSprite >();
HXLINE(  94)		this->buildMenuLabels();
HXLINE(  96)		this->Txt_Cursor = ::soku::screen::Replay_obj::makeText(((Float)88),(::soku::screen::Replay_obj::MENU_Y->__get(0) + 8),HX_(">",3e,00,00,00),( (Float)(30) ),-8090);
HXLINE(  97)		this->Txt_Cursor->set_bold(true);
HXLINE(  98)		this->Ui->add(this->Txt_Cursor).StaticCast<  ::gge::framework::flixel::FlxSprite >();
HXLINE( 100)		this->Txt_ListHeader = ::soku::screen::Replay_obj::makeText(((Float)520),((Float)64),HX_("Replay List",f7,3b,b5,51),( (Float)(24) ),-2565928);
HXLINE( 101)		this->Txt_ListHeader->set_fieldWidth(( (Float)(250) ));
HXLINE( 102)		this->Ui->add(this->Txt_ListHeader).StaticCast<  ::gge::framework::flixel::FlxSprite >();
HXLINE( 104)		{
HXLINE( 104)			{
HXLINE( 105)				 ::gge::framework::flixel::text::FlxText row = ::soku::screen::Replay_obj::makeText(((Float)520),((Float)144),HX_("",00,00,00,00),( (Float)(24) ),-2565928);
HXLINE( 106)				row->set_wordWrap(false);
HXLINE( 107)				this->ListRows->push(row);
HXLINE( 108)				this->Ui->add(row).StaticCast<  ::gge::framework::flixel::FlxSprite >();
            			}
HXLINE( 104)			{
HXLINE( 105)				 ::gge::framework::flixel::text::FlxText row1 = ::soku::screen::Replay_obj::makeText(((Float)520),((Float)180.),HX_("",00,00,00,00),( (Float)(24) ),-2565928);
HXLINE( 106)				row1->set_wordWrap(false);
HXLINE( 107)				this->ListRows->push(row1);
HXLINE( 108)				this->Ui->add(row1).StaticCast<  ::gge::framework::flixel::FlxSprite >();
            			}
HXLINE( 104)			{
HXLINE( 105)				 ::gge::framework::flixel::text::FlxText row2 = ::soku::screen::Replay_obj::makeText(((Float)520),((Float)216.),HX_("",00,00,00,00),( (Float)(24) ),-2565928);
HXLINE( 106)				row2->set_wordWrap(false);
HXLINE( 107)				this->ListRows->push(row2);
HXLINE( 108)				this->Ui->add(row2).StaticCast<  ::gge::framework::flixel::FlxSprite >();
            			}
HXLINE( 104)			{
HXLINE( 105)				 ::gge::framework::flixel::text::FlxText row3 = ::soku::screen::Replay_obj::makeText(((Float)520),((Float)252.),HX_("",00,00,00,00),( (Float)(24) ),-2565928);
HXLINE( 106)				row3->set_wordWrap(false);
HXLINE( 107)				this->ListRows->push(row3);
HXLINE( 108)				this->Ui->add(row3).StaticCast<  ::gge::framework::flixel::FlxSprite >();
            			}
HXLINE( 104)			{
HXLINE( 105)				 ::gge::framework::flixel::text::FlxText row4 = ::soku::screen::Replay_obj::makeText(((Float)520),((Float)288.),HX_("",00,00,00,00),( (Float)(24) ),-2565928);
HXLINE( 106)				row4->set_wordWrap(false);
HXLINE( 107)				this->ListRows->push(row4);
HXLINE( 108)				this->Ui->add(row4).StaticCast<  ::gge::framework::flixel::FlxSprite >();
            			}
HXLINE( 104)			{
HXLINE( 105)				 ::gge::framework::flixel::text::FlxText row5 = ::soku::screen::Replay_obj::makeText(((Float)520),((Float)324.),HX_("",00,00,00,00),( (Float)(24) ),-2565928);
HXLINE( 106)				row5->set_wordWrap(false);
HXLINE( 107)				this->ListRows->push(row5);
HXLINE( 108)				this->Ui->add(row5).StaticCast<  ::gge::framework::flixel::FlxSprite >();
            			}
HXLINE( 104)			{
HXLINE( 105)				 ::gge::framework::flixel::text::FlxText row6 = ::soku::screen::Replay_obj::makeText(((Float)520),((Float)360.),HX_("",00,00,00,00),( (Float)(24) ),-2565928);
HXLINE( 106)				row6->set_wordWrap(false);
HXLINE( 107)				this->ListRows->push(row6);
HXLINE( 108)				this->Ui->add(row6).StaticCast<  ::gge::framework::flixel::FlxSprite >();
            			}
HXLINE( 104)			{
HXLINE( 105)				 ::gge::framework::flixel::text::FlxText row7 = ::soku::screen::Replay_obj::makeText(((Float)520),((Float)396.),HX_("",00,00,00,00),( (Float)(24) ),-2565928);
HXLINE( 106)				row7->set_wordWrap(false);
HXLINE( 107)				this->ListRows->push(row7);
HXLINE( 108)				this->Ui->add(row7).StaticCast<  ::gge::framework::flixel::FlxSprite >();
            			}
HXLINE( 104)			{
HXLINE( 105)				 ::gge::framework::flixel::text::FlxText row8 = ::soku::screen::Replay_obj::makeText(((Float)520),((Float)432.),HX_("",00,00,00,00),( (Float)(24) ),-2565928);
HXLINE( 106)				row8->set_wordWrap(false);
HXLINE( 107)				this->ListRows->push(row8);
HXLINE( 108)				this->Ui->add(row8).StaticCast<  ::gge::framework::flixel::FlxSprite >();
            			}
HXLINE( 104)			{
HXLINE( 105)				 ::gge::framework::flixel::text::FlxText row9 = ::soku::screen::Replay_obj::makeText(((Float)520),((Float)468.),HX_("",00,00,00,00),( (Float)(24) ),-2565928);
HXLINE( 106)				row9->set_wordWrap(false);
HXLINE( 107)				this->ListRows->push(row9);
HXLINE( 108)				this->Ui->add(row9).StaticCast<  ::gge::framework::flixel::FlxSprite >();
            			}
            		}
HXLINE( 111)		this->Txt_Info = ::soku::screen::Replay_obj::makeText(((Float)68),((Float)575),HX_("",00,00,00,00),( (Float)(24) ),-1513240);
HXLINE( 112)		this->Txt_Info->set_fieldWidth(((Float)984));
HXLINE( 113)		this->Txt_Info->set_wordWrap(false);
HXLINE( 114)		this->Ui->add(this->Txt_Info).StaticCast<  ::gge::framework::flixel::FlxSprite >();
HXLINE( 116)		this->loadEntries();
            	}

Dynamic Replay_obj::__CreateEmpty() { return new Replay_obj; }

void *Replay_obj::_hx_vtable = 0;

Dynamic Replay_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Replay_obj > _hx_result = new Replay_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Replay_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x29c00e68) {
		if (inClassId<=(int)0x1333339d) {
			if (inClassId<=(int)0x015fd3d4) {
				return inClassId==(int)0x00000001 || inClassId==(int)0x015fd3d4;
			} else {
				return inClassId==(int)0x1333339d;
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

void Replay_obj::buildMenuLabels(){
            	HX_STACKFRAME(&_hx_pos_4c22d2fafaf5e51c_137_buildMenuLabels)
HXDLIN( 137)		{
HXLINE( 138)			 ::gge::framework::flixel::FlxSprite sprite = ::soku::screen::Replay_obj::makeSprite((HX_("./assets/image/screen/replay/",64,bd,86,7f) + HX_("play.png",2f,65,f7,23)),((Float)122),::soku::screen::Replay_obj::MENU_Y->__get(0));
HXLINE( 139)			this->LabelSprites->push(sprite);
HXLINE( 140)			this->Ui->add(sprite).StaticCast<  ::gge::framework::flixel::FlxSprite >();
            		}
HXLINE( 137)		{
HXLINE( 138)			 ::gge::framework::flixel::FlxSprite sprite1 = ::soku::screen::Replay_obj::makeSprite((HX_("./assets/image/screen/replay/",64,bd,86,7f) + HX_("Delete.png",06,e3,e1,7d)),((Float)122),::soku::screen::Replay_obj::MENU_Y->__get(1));
HXLINE( 139)			this->LabelSprites->push(sprite1);
HXLINE( 140)			this->Ui->add(sprite1).StaticCast<  ::gge::framework::flixel::FlxSprite >();
            		}
HXLINE( 137)		{
HXLINE( 138)			 ::gge::framework::flixel::FlxSprite sprite2 = ::soku::screen::Replay_obj::makeSprite((HX_("./assets/image/screen/replay/",64,bd,86,7f) + HX_("Exit.png",79,c7,59,cd)),((Float)122),::soku::screen::Replay_obj::MENU_Y->__get(2));
HXLINE( 139)			this->LabelSprites->push(sprite2);
HXLINE( 140)			this->Ui->add(sprite2).StaticCast<  ::gge::framework::flixel::FlxSprite >();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(Replay_obj,buildMenuLabels,(void))

void Replay_obj::loadEntries(){
            		HX_BEGIN_LOCAL_FUNC_S0(::hx::LocalFunc,_hx_Closure_0) HXARGC(2)
            		int _hx_run( ::Dynamic a, ::Dynamic b){
            			HX_STACKFRAME(&_hx_pos_4c22d2fafaf5e51c_172_loadEntries)
HXLINE( 173)			if (::hx::IsGreater( a->__Field(HX_("modified",49,db,c7,16),::hx::paccDynamic),b->__Field(HX_("modified",49,db,c7,16),::hx::paccDynamic) )) {
HXLINE( 173)				return -1;
            			}
HXLINE( 174)			if (::hx::IsLess( a->__Field(HX_("modified",49,db,c7,16),::hx::paccDynamic),b->__Field(HX_("modified",49,db,c7,16),::hx::paccDynamic) )) {
HXLINE( 174)				return 1;
            			}
HXLINE( 175)			return ::Reflect_obj::compare( ::Dynamic(a->__Field(HX_("displayName",ad,11,f2,30),::hx::paccDynamic)), ::Dynamic(b->__Field(HX_("displayName",ad,11,f2,30),::hx::paccDynamic)));
            		}
            		HX_END_LOCAL_FUNC2(return)

            	HX_STACKFRAME(&_hx_pos_4c22d2fafaf5e51c_146_loadEntries)
HXLINE( 147)		this->Entries->resize(0);
HXLINE( 149)		::String directory = ::haxe::io::Path_obj::join(::Array_obj< ::String >::__new(3)->init(0,::gge::framework::flixel::util::FlxSave_obj::saveRoot())->init(1,HX_("saves",96,4a,8c,77))->init(2,HX_("replay",27,e7,81,06)));
HXLINE( 150)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 151)			bool _hx_tmp;
HXDLIN( 151)			if (::sys::FileSystem_obj::exists(directory)) {
HXLINE( 151)				_hx_tmp = ::sys::FileSystem_obj::isDirectory(directory);
            			}
            			else {
HXLINE( 151)				_hx_tmp = false;
            			}
HXDLIN( 151)			if (_hx_tmp) {
HXLINE( 152)				int _g = 0;
HXDLIN( 152)				::Array< ::String > _g1 = ::sys::FileSystem_obj::readDirectory(directory);
HXDLIN( 152)				while((_g < _g1->length)){
HXLINE( 152)					::String name = _g1->__get(_g);
HXDLIN( 152)					_g = (_g + 1);
HXLINE( 153)					::String fullPath = ::haxe::io::Path_obj::join(::Array_obj< ::String >::__new(2)->init(0,directory)->init(1,name));
HXLINE( 154)					try {
            						HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 155)						if (::sys::FileSystem_obj::isDirectory(fullPath)) {
HXLINE( 155)							continue;
            						}
HXLINE( 156)						 ::Dynamic stat = ::sys::FileSystem_obj::stat(fullPath);
HXLINE( 157)						::String displayName = name;
HXLINE( 158)						int dot = name.lastIndexOf(HX_(".",2e,00,00,00),null());
HXLINE( 159)						if ((dot > 0)) {
HXLINE( 159)							displayName = name.substr(0,dot);
            						}
HXLINE( 160)						::Array< ::Dynamic> _hx_tmp1 = this->Entries;
HXLINE( 164)						int stat1 = ( (int)(stat->__Field(HX_("size",c1,a0,53,4c),::hx::paccDynamic)) );
HXLINE( 160)						_hx_tmp1->push( ::Dynamic(::hx::Anon_obj::Create(5)
            							->setFixed(0,HX_("modified",49,db,c7,16),( ( ::Date)(stat->__Field(HX_("mtime",fa,06,aa,0f),::hx::paccDynamic)) )->getTime())
            							->setFixed(1,HX_("displayName",ad,11,f2,30),displayName)
            							->setFixed(2,HX_("path",a5,e5,51,4a),fullPath)
            							->setFixed(3,HX_("size",c1,a0,53,4c),stat1)
            							->setFixed(4,HX_("fileName",e7,5a,43,62),name)));
            					} catch( ::Dynamic _hx_e) {
            						if (_hx_e.IsClass<  ::Dynamic >() ){
            							HX_STACK_BEGIN_CATCH
            							 ::Dynamic _g2 = _hx_e;
HXLINE( 167)							{
HXLINE( 167)								null();
            							}
            						}
            						else {
            							HX_STACK_DO_THROW(_hx_e);
            						}
            					}
            				}
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g3 = _hx_e;
HXLINE( 170)				{
HXLINE( 170)					null();
            				}
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 172)		this->Entries->sort( ::Dynamic(new _hx_Closure_0()));
HXLINE( 178)		if ((this->Entries->length == 0)) {
HXLINE( 179)			this->Idx_Replay = 0;
HXLINE( 180)			this->ListTop = 0;
HXLINE( 181)			this->PlayingIdx = -1;
HXLINE( 182)			this->ConfirmDelete = false;
            		}
            		else {
HXLINE( 184)			if ((this->Idx_Replay < 0)) {
HXLINE( 184)				this->Idx_Replay = 0;
            			}
HXLINE( 185)			if ((this->Idx_Replay >= this->Entries->length)) {
HXLINE( 185)				this->Idx_Replay = (this->Entries->length - 1);
            			}
HXLINE( 186)			if ((this->PlayingIdx >= this->Entries->length)) {
HXLINE( 186)				this->PlayingIdx = -1;
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(Replay_obj,loadEntries,(void))

void Replay_obj::create(){
            	HX_STACKFRAME(&_hx_pos_4c22d2fafaf5e51c_192_create)
HXLINE( 193)		this->super::create();
HXLINE( 196)		this->addContentLayer(this->Ui);
HXLINE( 198)		this->Idx_Menu = 0;
HXLINE( 199)		this->ConfirmDelete = false;
HXLINE( 200)		this->StatusMessage = HX_("",00,00,00,00);
HXLINE( 201)		this->refreshUi(true);
HXLINE( 203)		this->Ui->set_alpha(( (Float)(0) ));
HXLINE( 204)		::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Ui,null());
HXLINE( 205)		::gge::framework::flixel::tween::FlxTween_obj::tween(this->Ui, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("alpha",5e,a7,96,21),1)),((Float)0.35), ::Dynamic(::hx::Anon_obj::Create(2)
            			->setFixed(0,HX_("startDelay",c1,af,3d,f3),((Float)0.12))
            			->setFixed(1,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::quadOut_dyn())));
            	}


void Replay_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_4c22d2fafaf5e51c_208_update)
HXLINE( 209)		this->super::update(elapsed);
HXLINE( 211)		if (this->closing) {
HXLINE( 211)			return;
            		}
HXLINE( 213)		if (this->ConfirmDelete) {
HXLINE( 214)			if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(90)) {
HXLINE( 215)				this->deleteSelected();
            			}
            			else {
HXLINE( 216)				if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(27)) {
HXLINE( 217)					this->ConfirmDelete = false;
HXLINE( 218)					this->StatusMessage = HX_("Delete cancelled.",32,0a,9b,7a);
HXLINE( 219)					this->playSnd(::soku::Menu_obj::SND_Cancel);
HXLINE( 220)					this->refreshUi(null());
            				}
            			}
HXLINE( 222)			return;
            		}
HXLINE( 225)		if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(38)) {
HXLINE( 226)			this->moveMenu(-1);
            		}
            		else {
HXLINE( 227)			if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(40)) {
HXLINE( 228)				this->moveMenu(1);
            			}
            			else {
HXLINE( 229)				if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(37)) {
HXLINE( 230)					this->moveReplay(-1);
            				}
            				else {
HXLINE( 231)					if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(39)) {
HXLINE( 232)						this->moveReplay(1);
            					}
            					else {
HXLINE( 233)						if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(90)) {
HXLINE( 234)							this->activateMenu();
            						}
            					}
            				}
            			}
            		}
            	}


void Replay_obj::moveMenu(int delta){
            	HX_STACKFRAME(&_hx_pos_4c22d2fafaf5e51c_240_moveMenu)
HXLINE( 241)		int next;
HXDLIN( 241)		{
HXLINE( 241)			Float result = (( (Float)((this->Idx_Menu + delta)) ) * ((Float)1.0));
HXDLIN( 241)			result = ::hx::Mod(result,((Float)3.));
HXDLIN( 241)			if ((result < 0)) {
HXLINE( 241)				result = (result + ((Float)3.));
            			}
HXDLIN( 241)			next = ::Std_obj::_hx_int(result);
            		}
HXLINE( 242)		if ((next == this->Idx_Menu)) {
HXLINE( 242)			return;
            		}
HXLINE( 244)		this->Idx_Menu = next;
HXLINE( 245)		this->StatusMessage = HX_("",00,00,00,00);
HXLINE( 246)		this->playSnd(::soku::Menu_obj::SND_Scroll);
HXLINE( 247)		this->refreshUi(null());
            	}


HX_DEFINE_DYNAMIC_FUNC1(Replay_obj,moveMenu,(void))

void Replay_obj::moveReplay(int delta){
            	HX_STACKFRAME(&_hx_pos_4c22d2fafaf5e51c_250_moveReplay)
HXLINE( 251)		if ((this->Entries->length == 0)) {
HXLINE( 252)			this->StatusMessage = HX_("No replays found.",bf,c2,8a,af);
HXLINE( 253)			this->refreshUi(null());
HXLINE( 254)			return;
            		}
HXLINE( 257)		int max = (this->Entries->length - 1);
HXDLIN( 257)		int lo = 0;
HXDLIN( 257)		int hi = max;
HXDLIN( 257)		if ((max < 0)) {
HXLINE( 257)			lo = max;
HXDLIN( 257)			hi = 0;
            		}
HXDLIN( 257)		Float range = (((( (Float)(hi) ) * ((Float)1.0)) - (( (Float)(lo) ) * ((Float)1.0))) + ((Float)1.0));
HXDLIN( 257)		int next;
HXDLIN( 257)		if (!((range > 0))) {
HXLINE( 257)			next = lo;
            		}
            		else {
HXLINE( 257)			Float result = ((( (Float)((this->Idx_Replay + delta)) ) * ((Float)1.0)) - (( (Float)(lo) ) * ((Float)1.0)));
HXDLIN( 257)			result = ::hx::Mod(result,range);
HXDLIN( 257)			if ((result < 0)) {
HXLINE( 257)				result = (result + range);
            			}
HXDLIN( 257)			next = ::Std_obj::_hx_int(((( (Float)(lo) ) * ((Float)1.0)) + result));
            		}
HXLINE( 258)		if ((next == this->Idx_Replay)) {
HXLINE( 258)			return;
            		}
HXLINE( 260)		this->Idx_Replay = next;
HXLINE( 261)		this->StatusMessage = HX_("",00,00,00,00);
HXLINE( 262)		this->playSnd(::soku::Menu_obj::SND_Scroll);
HXLINE( 263)		this->refreshUi(null());
            	}


HX_DEFINE_DYNAMIC_FUNC1(Replay_obj,moveReplay,(void))

void Replay_obj::activateMenu(){
            	HX_STACKFRAME(&_hx_pos_4c22d2fafaf5e51c_267_activateMenu)
HXDLIN( 267)		switch((int)(this->Idx_Menu)){
            			case (int)0: {
HXLINE( 269)				this->playSelected();
            			}
            			break;
            			case (int)1: {
HXLINE( 271)				this->askDelete();
            			}
            			break;
            			case (int)2: {
HXLINE( 273)				this->playSnd(::soku::Menu_obj::SND_Confim);
HXLINE( 274)				this->onPressX();
HXLINE( 275)				this->close();
            			}
            			break;
            			default:{
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(Replay_obj,activateMenu,(void))

void Replay_obj::playSelected(){
            	HX_STACKFRAME(&_hx_pos_4c22d2fafaf5e51c_280_playSelected)
HXLINE( 281)		bool _hx_tmp;
HXDLIN( 281)		if ((this->Idx_Replay >= 0)) {
HXLINE( 281)			_hx_tmp = (this->Idx_Replay >= this->Entries->length);
            		}
            		else {
HXLINE( 281)			_hx_tmp = true;
            		}
HXDLIN( 281)		if (_hx_tmp) {
HXLINE( 282)			this->StatusMessage = HX_("No replay selected.",d9,dd,9c,5f);
HXLINE( 283)			this->playSnd(::soku::Menu_obj::SND_Cancel);
HXLINE( 284)			this->refreshUi(null());
HXLINE( 285)			return;
            		}
HXLINE( 288)		 ::Dynamic entry = this->Entries->__get(this->Idx_Replay);
HXLINE( 289)		this->PlayingIdx = this->Idx_Replay;
HXLINE( 290)		this->StatusMessage = ( (::String)(((HX_("Now playing: ",ea,15,27,ff) + entry->__Field(HX_("fileName",e7,5a,43,62),::hx::paccDynamic)) + HX_(" (battle playback is not available yet)",b6,1d,34,9a))) );
HXLINE( 291)		this->playSnd(::soku::Menu_obj::SND_Confim);
HXLINE( 292)		this->refreshUi(null());
            	}


HX_DEFINE_DYNAMIC_FUNC0(Replay_obj,playSelected,(void))

void Replay_obj::askDelete(){
            	HX_STACKFRAME(&_hx_pos_4c22d2fafaf5e51c_295_askDelete)
HXLINE( 296)		bool _hx_tmp;
HXDLIN( 296)		if ((this->Idx_Replay >= 0)) {
HXLINE( 296)			_hx_tmp = (this->Idx_Replay >= this->Entries->length);
            		}
            		else {
HXLINE( 296)			_hx_tmp = true;
            		}
HXDLIN( 296)		if (_hx_tmp) {
HXLINE( 297)			this->StatusMessage = HX_("No replay selected.",d9,dd,9c,5f);
HXLINE( 298)			this->playSnd(::soku::Menu_obj::SND_Cancel);
HXLINE( 299)			this->refreshUi(null());
HXLINE( 300)			return;
            		}
HXLINE( 303)		this->ConfirmDelete = true;
HXLINE( 304)		this->StatusMessage = ( (::String)(((HX_("Delete \"",0d,39,5b,3c) + this->Entries->__get(this->Idx_Replay)->__Field(HX_("fileName",e7,5a,43,62),::hx::paccDynamic)) + HX_("\"?  Z: confirm   ESC: cancel",32,7b,46,cb))) );
HXLINE( 305)		this->playSnd(::soku::Menu_obj::SND_Confim);
HXLINE( 306)		this->refreshUi(null());
            	}


HX_DEFINE_DYNAMIC_FUNC0(Replay_obj,askDelete,(void))

void Replay_obj::deleteSelected(){
            	HX_STACKFRAME(&_hx_pos_4c22d2fafaf5e51c_309_deleteSelected)
HXLINE( 310)		bool _hx_tmp;
HXDLIN( 310)		if ((this->Idx_Replay >= 0)) {
HXLINE( 310)			_hx_tmp = (this->Idx_Replay >= this->Entries->length);
            		}
            		else {
HXLINE( 310)			_hx_tmp = true;
            		}
HXDLIN( 310)		if (_hx_tmp) {
HXLINE( 311)			this->ConfirmDelete = false;
HXLINE( 312)			this->refreshUi(null());
HXLINE( 313)			return;
            		}
HXLINE( 316)		 ::Dynamic entry = this->Entries->__get(this->Idx_Replay);
HXLINE( 317)		bool deleted = false;
HXLINE( 318)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 319)			if (::sys::FileSystem_obj::exists(( (::String)(entry->__Field(HX_("path",a5,e5,51,4a),::hx::paccDynamic)) ))) {
HXLINE( 320)				::sys::FileSystem_obj::deleteFile(( (::String)(entry->__Field(HX_("path",a5,e5,51,4a),::hx::paccDynamic)) ));
HXLINE( 321)				deleted = true;
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 323)				{
HXLINE( 323)					null();
            				}
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 325)		this->ConfirmDelete = false;
HXLINE( 326)		if (deleted) {
HXLINE( 327)			if ((this->PlayingIdx == this->Idx_Replay)) {
HXLINE( 327)				this->PlayingIdx = -1;
            			}
            			else {
HXLINE( 328)				if ((this->PlayingIdx > this->Idx_Replay)) {
HXLINE( 328)					this->PlayingIdx--;
            				}
            			}
HXLINE( 329)			this->StatusMessage = ( (::String)((HX_("Deleted: ",9f,60,aa,93) + entry->__Field(HX_("fileName",e7,5a,43,62),::hx::paccDynamic))) );
HXLINE( 330)			this->playSnd(::soku::Menu_obj::SND_Confim);
HXLINE( 331)			this->loadEntries();
            		}
            		else {
HXLINE( 333)			this->StatusMessage = ( (::String)((HX_("Failed to delete: ",13,0c,08,fe) + entry->__Field(HX_("fileName",e7,5a,43,62),::hx::paccDynamic))) );
HXLINE( 334)			this->playSnd(::soku::Menu_obj::SND_Cancel);
            		}
HXLINE( 336)		this->refreshUi(null());
            	}


HX_DEFINE_DYNAMIC_FUNC0(Replay_obj,deleteSelected,(void))

void Replay_obj::refreshUi(::hx::Null< bool >  __o_snapCursor){
            		bool snapCursor = __o_snapCursor.Default(false);
            	HX_STACKFRAME(&_hx_pos_4c22d2fafaf5e51c_341_refreshUi)
HXLINE( 342)		{
HXLINE( 342)			int _g = 0;
HXDLIN( 342)			int _g1 = this->LabelSprites->length;
HXDLIN( 342)			while((_g < _g1)){
HXLINE( 342)				_g = (_g + 1);
HXDLIN( 342)				int index = (_g - 1);
HXLINE( 343)				 ::gge::framework::flixel::FlxSprite sprite = this->LabelSprites->__get(index).StaticCast<  ::gge::framework::flixel::FlxSprite >();
HXLINE( 344)				if (::hx::IsNotNull( sprite )) {
HXLINE( 344)					int _hx_tmp;
HXDLIN( 344)					if ((index == this->Idx_Menu)) {
HXLINE( 344)						_hx_tmp = -8090;
            					}
            					else {
HXLINE( 344)						_hx_tmp = -6645094;
            					}
HXDLIN( 344)					sprite->set_color(_hx_tmp);
            				}
            			}
            		}
HXLINE( 347)		if (::hx::IsNotNull( this->Txt_Cursor )) {
HXLINE( 348)			Float targetY = (::soku::screen::Replay_obj::MENU_Y->__get(this->Idx_Menu) + 8);
HXLINE( 349)			if (snapCursor) {
HXLINE( 350)				this->Txt_Cursor->set_y(targetY);
            			}
            			else {
HXLINE( 352)				::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Txt_Cursor,null());
HXLINE( 353)				::gge::framework::flixel::tween::FlxTween_obj::tween(this->Txt_Cursor, ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("y",79,00,00,00),targetY)),((Float)0.14), ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::quadOut_dyn())));
            			}
            		}
HXLINE( 357)		this->refreshList();
HXLINE( 358)		this->refreshInfo();
            	}


HX_DEFINE_DYNAMIC_FUNC1(Replay_obj,refreshUi,(void))

void Replay_obj::refreshList(){
            	HX_STACKFRAME(&_hx_pos_4c22d2fafaf5e51c_361_refreshList)
HXLINE( 362)		if ((this->Entries->length == 0)) {
HXLINE( 363)			this->ListTop = 0;
            		}
            		else {
HXLINE( 365)			if ((this->Idx_Replay < this->ListTop)) {
HXLINE( 365)				this->ListTop = this->Idx_Replay;
            			}
HXLINE( 366)			if ((this->Idx_Replay >= (this->ListTop + 10))) {
HXLINE( 366)				this->ListTop = ((this->Idx_Replay - 10) + 1);
            			}
HXLINE( 367)			int maxTop;
HXDLIN( 367)			if ((this->Entries->length > 10)) {
HXLINE( 367)				maxTop = (this->Entries->length - 10);
            			}
            			else {
HXLINE( 367)				maxTop = 0;
            			}
HXLINE( 368)			if ((this->ListTop > maxTop)) {
HXLINE( 368)				this->ListTop = maxTop;
            			}
HXLINE( 369)			if ((this->ListTop < 0)) {
HXLINE( 369)				this->ListTop = 0;
            			}
            		}
HXLINE( 372)		if (::hx::IsNotNull( this->Txt_ListHeader )) {
HXLINE( 373)			if ((this->Entries->length > 10)) {
HXLINE( 374)				int page = (::Std_obj::_hx_int((( (Float)(this->Idx_Replay) ) / ( (Float)(10) ))) + 1);
HXLINE( 375)				int pages = ::Math_obj::ceil((( (Float)(this->Entries->length) ) / ( (Float)(10) )));
HXLINE( 376)				this->Txt_ListHeader->set_text((((HX_("Replay List  ",b7,83,75,16) + page) + HX_("/",2f,00,00,00)) + pages));
            			}
            			else {
HXLINE( 378)				this->Txt_ListHeader->set_text(HX_("Replay List",f7,3b,b5,51));
            			}
            		}
HXLINE( 382)		{
HXLINE( 382)			int _g = 0;
HXDLIN( 382)			int _g1 = this->ListRows->length;
HXDLIN( 382)			while((_g < _g1)){
HXLINE( 382)				_g = (_g + 1);
HXDLIN( 382)				int rowIndex = (_g - 1);
HXLINE( 383)				 ::gge::framework::flixel::text::FlxText row = this->ListRows->__get(rowIndex).StaticCast<  ::gge::framework::flixel::text::FlxText >();
HXLINE( 384)				int entryIndex = (this->ListTop + rowIndex);
HXLINE( 386)				if ((this->Entries->length == 0)) {
HXLINE( 387)					row->set_visible((rowIndex == 0));
HXLINE( 388)					::String _hx_tmp;
HXDLIN( 388)					if ((rowIndex == 0)) {
HXLINE( 388)						_hx_tmp = HX_("(No replays found)",92,15,28,8f);
            					}
            					else {
HXLINE( 388)						_hx_tmp = HX_("",00,00,00,00);
            					}
HXDLIN( 388)					row->set_text(_hx_tmp);
HXLINE( 389)					row->set_color(-7566196);
HXLINE( 390)					continue;
            				}
HXLINE( 393)				bool _hx_tmp1;
HXDLIN( 393)				if ((entryIndex >= 0)) {
HXLINE( 393)					_hx_tmp1 = (entryIndex >= this->Entries->length);
            				}
            				else {
HXLINE( 393)					_hx_tmp1 = true;
            				}
HXDLIN( 393)				if (_hx_tmp1) {
HXLINE( 394)					row->set_visible(false);
HXLINE( 395)					row->set_text(HX_("",00,00,00,00));
HXLINE( 396)					continue;
            				}
HXLINE( 399)				row->set_visible(true);
HXLINE( 401)				::String prefix;
HXDLIN( 401)				if ((entryIndex == this->Idx_Replay)) {
HXLINE( 401)					prefix = HX_("> ",22,36,00,00);
            				}
            				else {
HXLINE( 401)					prefix = HX_("  ",00,1c,00,00);
            				}
HXLINE( 402)				row->set_text((prefix + ::soku::screen::Replay_obj::truncate(( (::String)(this->Entries->__get(entryIndex)->__Field(HX_("displayName",ad,11,f2,30),::hx::paccDynamic)) ),34)));
HXLINE( 403)				int _hx_tmp2;
HXDLIN( 403)				if ((entryIndex == this->PlayingIdx)) {
HXLINE( 403)					_hx_tmp2 = -8586102;
            				}
            				else {
HXLINE( 405)					if ((entryIndex == this->Idx_Replay)) {
HXLINE( 403)						_hx_tmp2 = -8090;
            					}
            					else {
HXLINE( 403)						_hx_tmp2 = -2565928;
            					}
            				}
HXDLIN( 403)				row->set_color(_hx_tmp2);
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(Replay_obj,refreshList,(void))

void Replay_obj::refreshInfo(){
            	HX_STACKFRAME(&_hx_pos_4c22d2fafaf5e51c_409_refreshInfo)
HXLINE( 410)		if (::hx::IsNull( this->Txt_Info )) {
HXLINE( 410)			return;
            		}
HXLINE( 412)		if ((this->StatusMessage.length > 0)) {
HXLINE( 413)			 ::gge::framework::flixel::text::FlxText _hx_tmp = this->Txt_Info;
HXDLIN( 413)			_hx_tmp->set_text(::soku::screen::Replay_obj::truncate(this->StatusMessage,68));
HXLINE( 414)			this->Txt_Info->set_color(-8090);
HXLINE( 415)			return;
            		}
HXLINE( 418)		bool _hx_tmp1;
HXDLIN( 418)		if ((this->Idx_Replay >= 0)) {
HXLINE( 418)			_hx_tmp1 = (this->Idx_Replay >= this->Entries->length);
            		}
            		else {
HXLINE( 418)			_hx_tmp1 = true;
            		}
HXDLIN( 418)		if (_hx_tmp1) {
HXLINE( 419)			this->Txt_Info->set_text(HX_("No replays found in saves/replay",4a,7e,5c,a0));
HXLINE( 420)			this->Txt_Info->set_color(-7566196);
HXLINE( 421)			return;
            		}
HXLINE( 424)		 ::Dynamic entry = this->Entries->__get(this->Idx_Replay);
HXLINE( 425)		 ::gge::framework::flixel::text::FlxText _hx_tmp2 = this->Txt_Info;
HXDLIN( 425)		::String _hx_tmp3 = ( (::String)((entry->__Field(HX_("fileName",e7,5a,43,62),::hx::paccDynamic) + HX_("   ",20,64,18,00))) );
HXDLIN( 425)		::String _hx_tmp4 = ((_hx_tmp3 + ::soku::screen::Replay_obj::formatSize(( (int)(entry->__Field(HX_("size",c1,a0,53,4c),::hx::paccDynamic)) ))) + HX_("   ",20,64,18,00));
HXDLIN( 425)		_hx_tmp2->set_text(::soku::screen::Replay_obj::truncate((_hx_tmp4 + ::soku::screen::Replay_obj::formatDate(( (Float)(entry->__Field(HX_("modified",49,db,c7,16),::hx::paccDynamic)) ))),68));
HXLINE( 426)		this->Txt_Info->set_color(-1513240);
            	}


HX_DEFINE_DYNAMIC_FUNC0(Replay_obj,refreshInfo,(void))

void Replay_obj::playSnd( ::gge::framework::flixel::sound::FlxSound sound){
            	HX_STACKFRAME(&_hx_pos_4c22d2fafaf5e51c_458_playSnd)
HXLINE( 459)		if (::hx::IsNull( sound )) {
HXLINE( 459)			return;
            		}
HXLINE( 460)		sound->set_volume(::soku::data::Config_obj::getSEVolume());
HXLINE( 461)		sound->play(true,null(),null());
            	}


HX_DEFINE_DYNAMIC_FUNC1(Replay_obj,playSnd,(void))

void Replay_obj::onPressX(){
            	HX_STACKFRAME(&_hx_pos_4c22d2fafaf5e51c_464_onPressX)
HXLINE( 465)		this->super::onPressX();
HXLINE( 467)		if (::hx::IsNotNull( this->Ui )) {
HXLINE( 468)			::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Ui,null());
HXLINE( 469)			::gge::framework::flixel::tween::FlxTween_obj::tween(this->Ui, ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("alpha",5e,a7,96,21),0)),((Float)0.3), ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::quadOut_dyn())));
            		}
            	}


void Replay_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_4c22d2fafaf5e51c_473_destroy)
HXLINE( 474)		if (::hx::IsNotNull( this->Ui )) {
HXLINE( 474)			::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Ui,null());
            		}
HXLINE( 475)		if (::hx::IsNotNull( this->Txt_Cursor )) {
HXLINE( 475)			::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Txt_Cursor,null());
            		}
HXLINE( 476)		this->super::destroy();
            	}


::Array< Float > Replay_obj::MENU_Y;

 ::gge::framework::flixel::FlxSprite Replay_obj::makeSprite(::String asset,Float x,Float y){
            	HX_GC_STACKFRAME(&_hx_pos_4c22d2fafaf5e51c_119_makeSprite)
HXLINE( 120)		 ::gge::framework::flixel::FlxSprite sprite =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,x,y,::gge::framework::backend::Path_obj::loadBitmap(asset,null()));
HXLINE( 121)		{
HXLINE( 121)			 ::gge::framework::flixel::math::FlxPoint _this = sprite->scale;
HXDLIN( 121)			_this->x = ( (Float)(2) );
HXDLIN( 121)			_this->y = ( (Float)(2) );
            		}
HXLINE( 122)		{
HXLINE( 122)			 ::gge::framework::flixel::math::FlxPoint _this1 = sprite->origin;
HXDLIN( 122)			_this1->x = ( (Float)(0) );
HXDLIN( 122)			_this1->y = ( (Float)(0) );
            		}
HXLINE( 123)		return sprite;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(Replay_obj,makeSprite,return )

 ::gge::framework::flixel::text::FlxText Replay_obj::makeText(Float x,Float y,::String text,Float size,int color){
            	HX_GC_STACKFRAME(&_hx_pos_4c22d2fafaf5e51c_126_makeText)
HXLINE( 127)		 ::gge::framework::flixel::text::FlxText txt =  ::gge::framework::flixel::text::FlxText_obj::__alloc( HX_CTX ,x,y,0,text,size);
HXLINE( 128)		txt->setFormat(null(),size,color,0,2,-16777216);
HXLINE( 129)		txt->set_borderSize(( (Float)(1) ));
HXLINE( 130)		txt->set_wordWrap(false);
HXLINE( 131)		{
HXLINE( 131)			 ::gge::framework::flixel::math::FlxPoint _this = txt->origin;
HXDLIN( 131)			_this->x = ( (Float)(0) );
HXDLIN( 131)			_this->y = ( (Float)(0) );
            		}
HXLINE( 132)		return txt;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC5(Replay_obj,makeText,return )

::String Replay_obj::truncate(::String text,int maxChars){
            	HX_STACKFRAME(&_hx_pos_4c22d2fafaf5e51c_429_truncate)
HXLINE( 430)		if (::hx::IsNull( text )) {
HXLINE( 430)			return HX_("",00,00,00,00);
            		}
HXLINE( 431)		if ((text.length <= maxChars)) {
HXLINE( 431)			return text;
            		}
HXLINE( 432)		return (text.substr(0,(maxChars - 3)) + HX_("...",ee,0f,23,00));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Replay_obj,truncate,return )

::String Replay_obj::formatSize(int size){
            	HX_STACKFRAME(&_hx_pos_4c22d2fafaf5e51c_435_formatSize)
HXLINE( 436)		if ((size < 1024)) {
HXLINE( 436)			return (size + HX_(" B",22,1c,00,00));
            		}
HXLINE( 437)		if ((size < 1048576)) {
HXLINE( 437)			return (::soku::screen::Replay_obj::formatOneDecimal((( (Float)(size) ) / ((Float)1024.0))) + HX_(" KB",b7,89,18,00));
            		}
HXLINE( 438)		return (::soku::screen::Replay_obj::formatOneDecimal((( (Float)(size) ) / ((Float)1048576.))) + HX_(" MB",75,8b,18,00));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Replay_obj,formatSize,return )

::String Replay_obj::formatOneDecimal(Float value){
            	HX_STACKFRAME(&_hx_pos_4c22d2fafaf5e51c_441_formatOneDecimal)
HXLINE( 442)		int tenths = ::Math_obj::round((value * ( (Float)(10) )));
HXLINE( 445)		return ((::Std_obj::_hx_int((( (Float)(tenths) ) / ( (Float)(10) ))) + HX_(".",2e,00,00,00)) + ::hx::Mod(tenths,10));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Replay_obj,formatOneDecimal,return )

::String Replay_obj::formatDate(Float ms){
            	HX_STACKFRAME(&_hx_pos_4c22d2fafaf5e51c_448_formatDate)
HXLINE( 449)		 ::Date date = ::Date_obj::fromTime(ms);
HXLINE( 450)		::String _hx_tmp = (date->getFullYear() + HX_("-",2d,00,00,00));
HXDLIN( 450)		::String _hx_tmp1 = ((_hx_tmp + ::soku::screen::Replay_obj::pad2((date->getMonth() + 1))) + HX_("-",2d,00,00,00));
HXDLIN( 450)		::String _hx_tmp2 = ((_hx_tmp1 + ::soku::screen::Replay_obj::pad2(date->getDate())) + HX_(" ",20,00,00,00));
HXDLIN( 450)		::String _hx_tmp3 = ((_hx_tmp2 + ::soku::screen::Replay_obj::pad2(date->getHours())) + HX_(":",3a,00,00,00));
HXDLIN( 450)		return (_hx_tmp3 + ::soku::screen::Replay_obj::pad2(date->getMinutes()));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Replay_obj,formatDate,return )

::String Replay_obj::pad2(int value){
            	HX_STACKFRAME(&_hx_pos_4c22d2fafaf5e51c_455_pad2)
HXDLIN( 455)		if ((value < 10)) {
HXDLIN( 455)			return (HX_("0",30,00,00,00) + value);
            		}
            		else {
HXDLIN( 455)			return ::Std_obj::string(value);
            		}
HXDLIN( 455)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Replay_obj,pad2,return )


::hx::ObjectPtr< Replay_obj > Replay_obj::__new() {
	::hx::ObjectPtr< Replay_obj > __this = new Replay_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< Replay_obj > Replay_obj::__alloc(::hx::Ctx *_hx_ctx) {
	Replay_obj *__this = (Replay_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Replay_obj), true, "soku.screen.Replay"));
	*(void **)__this = Replay_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

Replay_obj::Replay_obj()
{
}

void Replay_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(Replay);
	HX_MARK_MEMBER_NAME(Ui,"Ui");
	HX_MARK_MEMBER_NAME(Spr_Seat,"Spr_Seat");
	HX_MARK_MEMBER_NAME(LabelSprites,"LabelSprites");
	HX_MARK_MEMBER_NAME(Txt_Cursor,"Txt_Cursor");
	HX_MARK_MEMBER_NAME(Txt_ListHeader,"Txt_ListHeader");
	HX_MARK_MEMBER_NAME(ListRows,"ListRows");
	HX_MARK_MEMBER_NAME(Txt_Info,"Txt_Info");
	HX_MARK_MEMBER_NAME(Entries,"Entries");
	HX_MARK_MEMBER_NAME(Idx_Menu,"Idx_Menu");
	HX_MARK_MEMBER_NAME(Idx_Replay,"Idx_Replay");
	HX_MARK_MEMBER_NAME(ListTop,"ListTop");
	HX_MARK_MEMBER_NAME(PlayingIdx,"PlayingIdx");
	HX_MARK_MEMBER_NAME(ConfirmDelete,"ConfirmDelete");
	HX_MARK_MEMBER_NAME(StatusMessage,"StatusMessage");
	 ::soku::screen::BasicScreen_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void Replay_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(Ui,"Ui");
	HX_VISIT_MEMBER_NAME(Spr_Seat,"Spr_Seat");
	HX_VISIT_MEMBER_NAME(LabelSprites,"LabelSprites");
	HX_VISIT_MEMBER_NAME(Txt_Cursor,"Txt_Cursor");
	HX_VISIT_MEMBER_NAME(Txt_ListHeader,"Txt_ListHeader");
	HX_VISIT_MEMBER_NAME(ListRows,"ListRows");
	HX_VISIT_MEMBER_NAME(Txt_Info,"Txt_Info");
	HX_VISIT_MEMBER_NAME(Entries,"Entries");
	HX_VISIT_MEMBER_NAME(Idx_Menu,"Idx_Menu");
	HX_VISIT_MEMBER_NAME(Idx_Replay,"Idx_Replay");
	HX_VISIT_MEMBER_NAME(ListTop,"ListTop");
	HX_VISIT_MEMBER_NAME(PlayingIdx,"PlayingIdx");
	HX_VISIT_MEMBER_NAME(ConfirmDelete,"ConfirmDelete");
	HX_VISIT_MEMBER_NAME(StatusMessage,"StatusMessage");
	 ::soku::screen::BasicScreen_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val Replay_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"Ui") ) { return ::hx::Val( Ui ); }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"create") ) { return ::hx::Val( create_dyn() ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"Entries") ) { return ::hx::Val( Entries ); }
		if (HX_FIELD_EQ(inName,"ListTop") ) { return ::hx::Val( ListTop ); }
		if (HX_FIELD_EQ(inName,"playSnd") ) { return ::hx::Val( playSnd_dyn() ); }
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"Spr_Seat") ) { return ::hx::Val( Spr_Seat ); }
		if (HX_FIELD_EQ(inName,"ListRows") ) { return ::hx::Val( ListRows ); }
		if (HX_FIELD_EQ(inName,"Txt_Info") ) { return ::hx::Val( Txt_Info ); }
		if (HX_FIELD_EQ(inName,"Idx_Menu") ) { return ::hx::Val( Idx_Menu ); }
		if (HX_FIELD_EQ(inName,"moveMenu") ) { return ::hx::Val( moveMenu_dyn() ); }
		if (HX_FIELD_EQ(inName,"onPressX") ) { return ::hx::Val( onPressX_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"askDelete") ) { return ::hx::Val( askDelete_dyn() ); }
		if (HX_FIELD_EQ(inName,"refreshUi") ) { return ::hx::Val( refreshUi_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"Txt_Cursor") ) { return ::hx::Val( Txt_Cursor ); }
		if (HX_FIELD_EQ(inName,"Idx_Replay") ) { return ::hx::Val( Idx_Replay ); }
		if (HX_FIELD_EQ(inName,"PlayingIdx") ) { return ::hx::Val( PlayingIdx ); }
		if (HX_FIELD_EQ(inName,"moveReplay") ) { return ::hx::Val( moveReplay_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"loadEntries") ) { return ::hx::Val( loadEntries_dyn() ); }
		if (HX_FIELD_EQ(inName,"refreshList") ) { return ::hx::Val( refreshList_dyn() ); }
		if (HX_FIELD_EQ(inName,"refreshInfo") ) { return ::hx::Val( refreshInfo_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"LabelSprites") ) { return ::hx::Val( LabelSprites ); }
		if (HX_FIELD_EQ(inName,"activateMenu") ) { return ::hx::Val( activateMenu_dyn() ); }
		if (HX_FIELD_EQ(inName,"playSelected") ) { return ::hx::Val( playSelected_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"ConfirmDelete") ) { return ::hx::Val( ConfirmDelete ); }
		if (HX_FIELD_EQ(inName,"StatusMessage") ) { return ::hx::Val( StatusMessage ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"Txt_ListHeader") ) { return ::hx::Val( Txt_ListHeader ); }
		if (HX_FIELD_EQ(inName,"deleteSelected") ) { return ::hx::Val( deleteSelected_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"buildMenuLabels") ) { return ::hx::Val( buildMenuLabels_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool Replay_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"pad2") ) { outValue = pad2_dyn(); return true; }
		break;
	case 6:
		if (HX_FIELD_EQ(inName,"MENU_Y") ) { outValue = ( MENU_Y ); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"makeText") ) { outValue = makeText_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"truncate") ) { outValue = truncate_dyn(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"makeSprite") ) { outValue = makeSprite_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"formatSize") ) { outValue = formatSize_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"formatDate") ) { outValue = formatDate_dyn(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"formatOneDecimal") ) { outValue = formatOneDecimal_dyn(); return true; }
	}
	return false;
}

::hx::Val Replay_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"Ui") ) { Ui=inValue.Cast<  ::gge::framework::flixel::group::FlxTypedSpriteGroup >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"Entries") ) { Entries=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		if (HX_FIELD_EQ(inName,"ListTop") ) { ListTop=inValue.Cast< int >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"Spr_Seat") ) { Spr_Seat=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
		if (HX_FIELD_EQ(inName,"ListRows") ) { ListRows=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Txt_Info") ) { Txt_Info=inValue.Cast<  ::gge::framework::flixel::text::FlxText >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Idx_Menu") ) { Idx_Menu=inValue.Cast< int >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"Txt_Cursor") ) { Txt_Cursor=inValue.Cast<  ::gge::framework::flixel::text::FlxText >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Idx_Replay") ) { Idx_Replay=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"PlayingIdx") ) { PlayingIdx=inValue.Cast< int >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"LabelSprites") ) { LabelSprites=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"ConfirmDelete") ) { ConfirmDelete=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"StatusMessage") ) { StatusMessage=inValue.Cast< ::String >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"Txt_ListHeader") ) { Txt_ListHeader=inValue.Cast<  ::gge::framework::flixel::text::FlxText >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool Replay_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"MENU_Y") ) { MENU_Y=ioValue.Cast< ::Array< Float > >(); return true; }
	}
	return false;
}

void Replay_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("Ui",74,4a,00,00));
	outFields->push(HX_("Spr_Seat",cf,e0,a8,3b));
	outFields->push(HX_("LabelSprites",5a,75,ff,7c));
	outFields->push(HX_("Txt_Cursor",45,58,68,c6));
	outFields->push(HX_("Txt_ListHeader",7a,e1,78,86));
	outFields->push(HX_("ListRows",b7,80,55,05));
	outFields->push(HX_("Txt_Info",1d,78,a8,87));
	outFields->push(HX_("Entries",30,55,b0,46));
	outFields->push(HX_("Idx_Menu",61,c8,db,6e));
	outFields->push(HX_("Idx_Replay",69,1e,bc,b4));
	outFields->push(HX_("ListTop",b7,b8,d9,d7));
	outFields->push(HX_("PlayingIdx",8f,89,b9,fe));
	outFields->push(HX_("ConfirmDelete",2b,e1,2a,12));
	outFields->push(HX_("StatusMessage",95,f0,8b,df));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo Replay_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::framework::flixel::group::FlxTypedSpriteGroup */ ,(int)offsetof(Replay_obj,Ui),HX_("Ui",74,4a,00,00)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Replay_obj,Spr_Seat),HX_("Spr_Seat",cf,e0,a8,3b)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(Replay_obj,LabelSprites),HX_("LabelSprites",5a,75,ff,7c)},
	{::hx::fsObject /*  ::gge::framework::flixel::text::FlxText */ ,(int)offsetof(Replay_obj,Txt_Cursor),HX_("Txt_Cursor",45,58,68,c6)},
	{::hx::fsObject /*  ::gge::framework::flixel::text::FlxText */ ,(int)offsetof(Replay_obj,Txt_ListHeader),HX_("Txt_ListHeader",7a,e1,78,86)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(Replay_obj,ListRows),HX_("ListRows",b7,80,55,05)},
	{::hx::fsObject /*  ::gge::framework::flixel::text::FlxText */ ,(int)offsetof(Replay_obj,Txt_Info),HX_("Txt_Info",1d,78,a8,87)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(Replay_obj,Entries),HX_("Entries",30,55,b0,46)},
	{::hx::fsInt,(int)offsetof(Replay_obj,Idx_Menu),HX_("Idx_Menu",61,c8,db,6e)},
	{::hx::fsInt,(int)offsetof(Replay_obj,Idx_Replay),HX_("Idx_Replay",69,1e,bc,b4)},
	{::hx::fsInt,(int)offsetof(Replay_obj,ListTop),HX_("ListTop",b7,b8,d9,d7)},
	{::hx::fsInt,(int)offsetof(Replay_obj,PlayingIdx),HX_("PlayingIdx",8f,89,b9,fe)},
	{::hx::fsBool,(int)offsetof(Replay_obj,ConfirmDelete),HX_("ConfirmDelete",2b,e1,2a,12)},
	{::hx::fsString,(int)offsetof(Replay_obj,StatusMessage),HX_("StatusMessage",95,f0,8b,df)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo Replay_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /* ::Array< Float > */ ,(void *) &Replay_obj::MENU_Y,HX_("MENU_Y",79,46,f0,b7)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String Replay_obj_sMemberFields[] = {
	HX_("Ui",74,4a,00,00),
	HX_("Spr_Seat",cf,e0,a8,3b),
	HX_("LabelSprites",5a,75,ff,7c),
	HX_("Txt_Cursor",45,58,68,c6),
	HX_("Txt_ListHeader",7a,e1,78,86),
	HX_("ListRows",b7,80,55,05),
	HX_("Txt_Info",1d,78,a8,87),
	HX_("Entries",30,55,b0,46),
	HX_("Idx_Menu",61,c8,db,6e),
	HX_("Idx_Replay",69,1e,bc,b4),
	HX_("ListTop",b7,b8,d9,d7),
	HX_("PlayingIdx",8f,89,b9,fe),
	HX_("ConfirmDelete",2b,e1,2a,12),
	HX_("StatusMessage",95,f0,8b,df),
	HX_("buildMenuLabels",cc,47,d4,d3),
	HX_("loadEntries",ca,eb,fc,49),
	HX_("create",fc,66,0f,7c),
	HX_("update",09,86,05,87),
	HX_("moveMenu",50,b1,10,eb),
	HX_("moveReplay",18,61,b0,56),
	HX_("activateMenu",f2,e2,41,41),
	HX_("playSelected",6f,28,06,3d),
	HX_("askDelete",44,e4,07,a0),
	HX_("deleteSelected",a6,49,44,0b),
	HX_("refreshUi",0f,91,6f,1a),
	HX_("refreshList",d9,ab,4e,3c),
	HX_("refreshInfo",e9,c7,56,3a),
	HX_("playSnd",d5,5d,07,8a),
	HX_("onPressX",f4,b5,6d,8e),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

static void Replay_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(Replay_obj::MENU_Y,"MENU_Y");
};

#ifdef HXCPP_VISIT_ALLOCS
static void Replay_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(Replay_obj::MENU_Y,"MENU_Y");
};

#endif

::hx::Class Replay_obj::__mClass;

static ::String Replay_obj_sStaticFields[] = {
	HX_("MENU_Y",79,46,f0,b7),
	HX_("makeSprite",93,b0,65,15),
	HX_("makeText",bb,c1,97,43),
	HX_("truncate",66,be,f9,ce),
	HX_("formatSize",98,c3,b8,0b),
	HX_("formatOneDecimal",e2,58,82,e8),
	HX_("formatDate",05,79,c8,01),
	HX_("pad2",7f,d7,51,4a),
	::String(null())
};

void Replay_obj::__register()
{
	Replay_obj _hx_dummy;
	Replay_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("soku.screen.Replay",e1,86,ac,e1);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Replay_obj::__GetStatic;
	__mClass->mSetStaticField = &Replay_obj::__SetStatic;
	__mClass->mMarkFunc = Replay_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Replay_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(Replay_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< Replay_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = Replay_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Replay_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Replay_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void Replay_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_4c22d2fafaf5e51c_41_boot)
HXDLIN(  41)		MENU_Y = ::Array_obj< Float >::fromData( _hx_array_data_e1ac86e1_29,3);
            	}
}

} // end namespace soku
} // end namespace screen
