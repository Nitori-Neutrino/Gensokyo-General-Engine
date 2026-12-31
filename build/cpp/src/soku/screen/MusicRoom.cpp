// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_Reflect
#include <Reflect.h>
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_Sys
#include <Sys.h>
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
#ifndef INCLUDED_gge_framework_flixel_group_FlxTypedGroupIterator
#include <gge/framework/flixel/group/FlxTypedGroupIterator.h>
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
#ifndef INCLUDED_gge_framework_flixel_sound_FlxSound
#include <gge/framework/flixel/sound/FlxSound.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_sound_FlxSoundManager
#include <gge/framework/flixel/sound/FlxSoundManager.h>
#endif
#ifndef INCLUDED_gge_framework_flixel_sound_FlxSoundPlayback
#include <gge/framework/flixel/sound/FlxSoundPlayback.h>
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
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif
#ifndef INCLUDED_haxe_format_JsonParser
#include <haxe/format/JsonParser.h>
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
#ifndef INCLUDED_soku_screen_MusicRoom
#include <soku/screen/MusicRoom.h>
#endif
#ifndef INCLUDED_sys_FileSystem
#include <sys/FileSystem.h>
#endif
#ifndef INCLUDED_sys_io_File
#include <sys/io/File.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_5275a0141aeaf7f6_27_new,"soku.screen.MusicRoom","new",0xd3de9dd8,"soku.screen.MusicRoom.new","soku/screen/MusicRoom.hx",27,0x1c7306b8)
HX_LOCAL_STACK_FRAME(_hx_pos_5275a0141aeaf7f6_133_buildTrackList,"soku.screen.MusicRoom","buildTrackList",0xf00d5d03,"soku.screen.MusicRoom.buildTrackList","soku/screen/MusicRoom.hx",133,0x1c7306b8)
HX_LOCAL_STACK_FRAME(_hx_pos_5275a0141aeaf7f6_154_create,"soku.screen.MusicRoom","create",0xcad45484,"soku.screen.MusicRoom.create","soku/screen/MusicRoom.hx",154,0x1c7306b8)
HX_LOCAL_STACK_FRAME(_hx_pos_5275a0141aeaf7f6_174_update,"soku.screen.MusicRoom","update",0xd5ca7391,"soku.screen.MusicRoom.update","soku/screen/MusicRoom.hx",174,0x1c7306b8)
HX_LOCAL_STACK_FRAME(_hx_pos_5275a0141aeaf7f6_187_moveSelection,"soku.screen.MusicRoom","moveSelection",0x90f9de73,"soku.screen.MusicRoom.moveSelection","soku/screen/MusicRoom.hx",187,0x1c7306b8)
HX_LOCAL_STACK_FRAME(_hx_pos_5275a0141aeaf7f6_201_showPage,"soku.screen.MusicRoom","showPage",0xedd9fd74,"soku.screen.MusicRoom.showPage","soku/screen/MusicRoom.hx",201,0x1c7306b8)
HX_LOCAL_STACK_FRAME(_hx_pos_5275a0141aeaf7f6_223_playSelected,"soku.screen.MusicRoom","playSelected",0x6d21ebf7,"soku.screen.MusicRoom.playSelected","soku/screen/MusicRoom.hx",223,0x1c7306b8)
HX_LOCAL_STACK_FRAME(_hx_pos_5275a0141aeaf7f6_253_stopTrack,"soku.screen.MusicRoom","stopTrack",0x6b93fea1,"soku.screen.MusicRoom.stopTrack","soku/screen/MusicRoom.hx",253,0x1c7306b8)
HX_LOCAL_STACK_FRAME(_hx_pos_5275a0141aeaf7f6_264_refreshUi,"soku.screen.MusicRoom","refreshUi",0x5fa1c887,"soku.screen.MusicRoom.refreshUi","soku/screen/MusicRoom.hx",264,0x1c7306b8)
HX_LOCAL_STACK_FRAME(_hx_pos_5275a0141aeaf7f6_292_pauseMenuMusic,"soku.screen.MusicRoom","pauseMenuMusic",0xf5cc6a38,"soku.screen.MusicRoom.pauseMenuMusic","soku/screen/MusicRoom.hx",292,0x1c7306b8)
HX_LOCAL_STACK_FRAME(_hx_pos_5275a0141aeaf7f6_302_resumeMenuMusic,"soku.screen.MusicRoom","resumeMenuMusic",0x62c4b491,"soku.screen.MusicRoom.resumeMenuMusic","soku/screen/MusicRoom.hx",302,0x1c7306b8)
HX_LOCAL_STACK_FRAME(_hx_pos_5275a0141aeaf7f6_309_onPressX,"soku.screen.MusicRoom","onPressX",0xca6f157c,"soku.screen.MusicRoom.onPressX","soku/screen/MusicRoom.hx",309,0x1c7306b8)
HX_LOCAL_STACK_FRAME(_hx_pos_5275a0141aeaf7f6_328_destroy,"soku.screen.MusicRoom","destroy",0xc2111672,"soku.screen.MusicRoom.destroy","soku/screen/MusicRoom.hx",328,0x1c7306b8)
HX_LOCAL_STACK_FRAME(_hx_pos_5275a0141aeaf7f6_82_loadTracks,"soku.screen.MusicRoom","loadTracks",0x4166abd6,"soku.screen.MusicRoom.loadTracks","soku/screen/MusicRoom.hx",82,0x1c7306b8)
HX_LOCAL_STACK_FRAME(_hx_pos_5275a0141aeaf7f6_100_loadTracks,"soku.screen.MusicRoom","loadTracks",0x4166abd6,"soku.screen.MusicRoom.loadTracks","soku/screen/MusicRoom.hx",100,0x1c7306b8)
HX_LOCAL_STACK_FRAME(_hx_pos_5275a0141aeaf7f6_122_resolveTrackPath,"soku.screen.MusicRoom","resolveTrackPath",0x509b78cc,"soku.screen.MusicRoom.resolveTrackPath","soku/screen/MusicRoom.hx",122,0x1c7306b8)
namespace soku{
namespace screen{

void MusicRoom_obj::__construct(){
            	HX_GC_STACKFRAME(&_hx_pos_5275a0141aeaf7f6_27_new)
HXLINE(  54)		this->PausedMenuSounds = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  53)		this->Snd_Track = null();
HXLINE(  52)		this->Idx_Playing = -1;
HXLINE(  51)		this->Idx_Selected = 0;
HXLINE(  50)		this->PageIndex = 0;
HXLINE(  49)		this->PageCount = 0;
HXLINE(  48)		this->Txt_TrackNames = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  47)		this->Tracks = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  45)		this->Txt_PageInfo = null();
HXLINE(  44)		this->Txt_NowPlayingName = null();
HXLINE(  43)		this->Txt_NowPlayingTitle = null();
HXLINE(  42)		this->Grp_SongName = null();
HXLINE(  57)		super::__construct(HX_("musicroom",40,75,cf,ea));
HXLINE(  59)		this->Grp_SongName =  ::gge::framework::flixel::group::FlxTypedContainer_obj::__alloc( HX_CTX ,null());
HXLINE(  60)		this->Tracks = ::soku::screen::MusicRoom_obj::loadTracks();
HXLINE(  61)		int _hx_tmp;
HXDLIN(  61)		if ((this->Tracks->length == 0)) {
HXLINE(  61)			_hx_tmp = 0;
            		}
            		else {
HXLINE(  61)			_hx_tmp = ::Math_obj::ceil((( (Float)(this->Tracks->length) ) / ( (Float)(40) )));
            		}
HXDLIN(  61)		this->PageCount = _hx_tmp;
HXLINE(  62)		this->PageIndex = 0;
HXLINE(  63)		this->Idx_Selected = 0;
HXLINE(  64)		this->buildTrackList();
HXLINE(  66)		this->Txt_NowPlayingTitle =  ::gge::framework::flixel::text::FlxText_obj::__alloc( HX_CTX ,640,134,620,HX_("Now Playing",24,f2,fd,2f),24);
HXLINE(  67)		this->Txt_NowPlayingTitle->setFormat(null(),24,-1,0,2,-16777216);
HXLINE(  68)		this->Txt_NowPlayingTitle->set_borderSize(( (Float)(1) ));
HXLINE(  70)		this->Txt_NowPlayingName =  ::gge::framework::flixel::text::FlxText_obj::__alloc( HX_CTX ,640,162,620,HX_("",00,00,00,00),24);
HXLINE(  71)		this->Txt_NowPlayingName->setFormat(null(),24,-8090,0,2,-16777216);
HXLINE(  72)		this->Txt_NowPlayingName->set_borderSize(( (Float)(1) ));
HXLINE(  73)		this->Txt_NowPlayingName->set_wordWrap(false);
HXLINE(  75)		this->Txt_PageInfo =  ::gge::framework::flixel::text::FlxText_obj::__alloc( HX_CTX ,24,160,0,HX_("",00,00,00,00),24);
HXLINE(  76)		this->Txt_PageInfo->setFormat(null(),24,-1,0,2,-16777216);
HXLINE(  77)		this->Txt_PageInfo->set_borderSize(( (Float)(1) ));
HXLINE(  79)		this->refreshUi();
            	}

Dynamic MusicRoom_obj::__CreateEmpty() { return new MusicRoom_obj; }

void *MusicRoom_obj::_hx_vtable = 0;

Dynamic MusicRoom_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< MusicRoom_obj > _hx_result = new MusicRoom_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool MusicRoom_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x29c00e68) {
		if (inClassId<=(int)0x1efd2faa) {
			if (inClassId<=(int)0x015fd3d4) {
				return inClassId==(int)0x00000001 || inClassId==(int)0x015fd3d4;
			} else {
				return inClassId==(int)0x1efd2faa;
			}
		} else {
			return inClassId==(int)0x25f6378e || inClassId==(int)0x29c00e68;
		}
	} else {
		if (inClassId<=(int)0x2b0e8871) {
			return inClassId==(int)0x2aad763f || inClassId==(int)0x2b0e8871;
		} else {
			return inClassId==(int)0x763b3231;
		}
	}
}

void MusicRoom_obj::buildTrackList(){
            	HX_GC_STACKFRAME(&_hx_pos_5275a0141aeaf7f6_133_buildTrackList)
HXDLIN( 133)		int _g = 0;
HXDLIN( 133)		int _g1 = this->Tracks->length;
HXDLIN( 133)		while((_g < _g1)){
HXDLIN( 133)			_g = (_g + 1);
HXDLIN( 133)			int index = (_g - 1);
HXLINE( 134)			int local = ::hx::Mod(index,40);
HXLINE( 139)			Float txt = (((Float)200) + (( (Float)(::Std_obj::_hx_int((( (Float)(local) ) / ( (Float)(2) )))) ) * ((Float)30)));
HXLINE( 137)			 ::gge::framework::flixel::text::FlxText txt1 =  ::gge::framework::flixel::text::FlxText_obj::__alloc( HX_CTX ,(((Float)24) + (( (Float)(::hx::Mod(local,2)) ) * ((Float)620))),txt,0,( (::String)(this->Tracks->__get(index)->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) ),((Float)24));
HXLINE( 144)			txt1->setFormat(null(),((Float)24),-2565928,0,2,-16777216);
HXLINE( 145)			txt1->set_borderSize(( (Float)(1) ));
HXLINE( 146)			txt1->set_wordWrap(false);
HXLINE( 147)			txt1->set_visible(false);
HXLINE( 149)			this->Grp_SongName->add(txt1).StaticCast<  ::gge::framework::flixel::text::FlxText >();
HXLINE( 150)			this->Txt_TrackNames->push(txt1);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(MusicRoom_obj,buildTrackList,(void))

void MusicRoom_obj::create(){
            	HX_STACKFRAME(&_hx_pos_5275a0141aeaf7f6_154_create)
HXLINE( 155)		this->super::create();
HXLINE( 157)		this->pauseMenuMusic();
HXLINE( 159)		this->add(this->Grp_SongName);
HXLINE( 160)		this->add(this->Txt_NowPlayingTitle);
HXLINE( 161)		this->add(this->Txt_NowPlayingName);
HXLINE( 162)		this->add(this->Txt_PageInfo);
HXLINE( 164)		this->showPage(this->PageIndex,true);
HXLINE( 166)		this->Txt_NowPlayingTitle->set_alpha(( (Float)(0) ));
HXLINE( 167)		this->Txt_NowPlayingName->set_alpha(( (Float)(0) ));
HXLINE( 168)		this->Txt_PageInfo->set_alpha(( (Float)(0) ));
HXLINE( 169)		::gge::framework::flixel::tween::FlxTween_obj::tween(this->Txt_NowPlayingTitle, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("alpha",5e,a7,96,21),1)),((Float)0.35), ::Dynamic(::hx::Anon_obj::Create(2)
            			->setFixed(0,HX_("startDelay",c1,af,3d,f3),((Float)0.1))
            			->setFixed(1,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::quadOut_dyn())));
HXLINE( 170)		::gge::framework::flixel::tween::FlxTween_obj::tween(this->Txt_NowPlayingName, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("alpha",5e,a7,96,21),1)),((Float)0.35), ::Dynamic(::hx::Anon_obj::Create(2)
            			->setFixed(0,HX_("startDelay",c1,af,3d,f3),((Float)0.14))
            			->setFixed(1,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::quadOut_dyn())));
HXLINE( 171)		::gge::framework::flixel::tween::FlxTween_obj::tween(this->Txt_PageInfo, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("alpha",5e,a7,96,21),1)),((Float)0.35), ::Dynamic(::hx::Anon_obj::Create(2)
            			->setFixed(0,HX_("startDelay",c1,af,3d,f3),((Float)0.18))
            			->setFixed(1,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::quadOut_dyn())));
            	}


void MusicRoom_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_5275a0141aeaf7f6_174_update)
HXLINE( 175)		this->super::update(elapsed);
HXLINE( 177)		bool _hx_tmp;
HXDLIN( 177)		if (!(this->closing)) {
HXLINE( 177)			_hx_tmp = (this->Tracks->length == 0);
            		}
            		else {
HXLINE( 177)			_hx_tmp = true;
            		}
HXDLIN( 177)		if (_hx_tmp) {
HXLINE( 177)			return;
            		}
HXLINE( 179)		if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(38)) {
HXLINE( 179)			this->moveSelection(-2);
            		}
            		else {
HXLINE( 180)			if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(40)) {
HXLINE( 180)				this->moveSelection(2);
            			}
            			else {
HXLINE( 181)				if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(37)) {
HXLINE( 181)					this->moveSelection(-1);
            				}
            				else {
HXLINE( 182)					if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(39)) {
HXLINE( 182)						this->moveSelection(1);
            					}
            				}
            			}
            		}
HXLINE( 184)		if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(90)) {
HXLINE( 184)			this->playSelected();
            		}
            	}


void MusicRoom_obj::moveSelection(int delta){
            	HX_STACKFRAME(&_hx_pos_5275a0141aeaf7f6_187_moveSelection)
HXLINE( 188)		if ((this->Tracks->length == 0)) {
HXLINE( 188)			return;
            		}
HXLINE( 190)		int max = (this->Tracks->length - 1);
HXDLIN( 190)		int lo = 0;
HXDLIN( 190)		int hi = max;
HXDLIN( 190)		if ((max < 0)) {
HXLINE( 190)			lo = max;
HXDLIN( 190)			hi = 0;
            		}
HXDLIN( 190)		Float range = (((( (Float)(hi) ) * ((Float)1.0)) - (( (Float)(lo) ) * ((Float)1.0))) + ((Float)1.0));
HXDLIN( 190)		int next;
HXDLIN( 190)		if (!((range > 0))) {
HXLINE( 190)			next = lo;
            		}
            		else {
HXLINE( 190)			Float result = ((( (Float)((this->Idx_Selected + delta)) ) * ((Float)1.0)) - (( (Float)(lo) ) * ((Float)1.0)));
HXDLIN( 190)			result = ::hx::Mod(result,range);
HXDLIN( 190)			if ((result < 0)) {
HXLINE( 190)				result = (result + range);
            			}
HXDLIN( 190)			next = ::Std_obj::_hx_int(((( (Float)(lo) ) * ((Float)1.0)) + result));
            		}
HXLINE( 191)		if ((next == this->Idx_Selected)) {
HXLINE( 191)			return;
            		}
HXLINE( 193)		this->Idx_Selected = next;
HXLINE( 194)		::soku::Menu_obj::playSnd(::soku::Menu_obj::SND_Scroll,null());
HXLINE( 196)		int nextPage = ::Std_obj::_hx_int((( (Float)(this->Idx_Selected) ) / ( (Float)(40) )));
HXLINE( 197)		if ((nextPage != this->PageIndex)) {
HXLINE( 197)			this->showPage(nextPage,true);
            		}
            		else {
HXLINE( 198)			this->refreshUi();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(MusicRoom_obj,moveSelection,(void))

void MusicRoom_obj::showPage(int page,bool animate){
            	HX_STACKFRAME(&_hx_pos_5275a0141aeaf7f6_201_showPage)
HXLINE( 202)		int _hx_tmp;
HXDLIN( 202)		if ((this->PageCount > 0)) {
HXLINE( 202)			int max = (this->PageCount - 1);
HXDLIN( 202)			int lo = 0;
HXDLIN( 202)			int hi = max;
HXDLIN( 202)			if ((max < 0)) {
HXLINE( 202)				lo = max;
HXDLIN( 202)				hi = 0;
            			}
HXDLIN( 202)			Float range = (((( (Float)(hi) ) * ((Float)1.0)) - (( (Float)(lo) ) * ((Float)1.0))) + ((Float)1.0));
HXDLIN( 202)			if (!((range > 0))) {
HXLINE( 202)				_hx_tmp = lo;
            			}
            			else {
HXLINE( 202)				Float result = ((( (Float)(page) ) * ((Float)1.0)) - (( (Float)(lo) ) * ((Float)1.0)));
HXDLIN( 202)				result = ::hx::Mod(result,range);
HXDLIN( 202)				if ((result < 0)) {
HXLINE( 202)					result = (result + range);
            				}
HXDLIN( 202)				_hx_tmp = ::Std_obj::_hx_int(((( (Float)(lo) ) * ((Float)1.0)) + result));
            			}
            		}
            		else {
HXLINE( 202)			_hx_tmp = 0;
            		}
HXDLIN( 202)		this->PageIndex = _hx_tmp;
HXLINE( 204)		{
HXLINE( 204)			int _g = 0;
HXDLIN( 204)			int _g1 = this->Txt_TrackNames->length;
HXDLIN( 204)			while((_g < _g1)){
HXLINE( 204)				_g = (_g + 1);
HXDLIN( 204)				int index = (_g - 1);
HXLINE( 205)				 ::gge::framework::flixel::text::FlxText txt = this->Txt_TrackNames->__get(index).StaticCast<  ::gge::framework::flixel::text::FlxText >();
HXLINE( 206)				if (::hx::IsNull( txt )) {
HXLINE( 206)					continue;
            				}
HXLINE( 208)				int onPage = ::Std_obj::_hx_int((( (Float)(index) ) / ( (Float)(40) )));
HXDLIN( 208)				bool onPage1 = (onPage == this->PageIndex);
HXLINE( 209)				txt->set_visible(onPage1);
HXLINE( 210)				::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(txt,null());
HXLINE( 212)				bool _hx_tmp1;
HXDLIN( 212)				if (onPage1) {
HXLINE( 212)					_hx_tmp1 = animate;
            				}
            				else {
HXLINE( 212)					_hx_tmp1 = false;
            				}
HXDLIN( 212)				if (_hx_tmp1) {
HXLINE( 213)					txt->set_alpha(( (Float)(0) ));
HXLINE( 214)					::gge::framework::flixel::tween::FlxTween_obj::tween(txt, ::Dynamic(::hx::Anon_obj::Create(1)
            						->setFixed(0,HX_("alpha",5e,a7,96,21),1)),((Float)0.2), ::Dynamic(::hx::Anon_obj::Create(1)
            						->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::quadOut_dyn())));
            				}
            				else {
HXLINE( 216)					txt->set_alpha(( (Float)(1) ));
            				}
            			}
            		}
HXLINE( 220)		this->refreshUi();
            	}


HX_DEFINE_DYNAMIC_FUNC2(MusicRoom_obj,showPage,(void))

void MusicRoom_obj::playSelected(){
            	HX_STACKFRAME(&_hx_pos_5275a0141aeaf7f6_223_playSelected)
HXLINE( 224)		bool _hx_tmp;
HXDLIN( 224)		if ((this->Idx_Selected >= 0)) {
HXLINE( 224)			_hx_tmp = (this->Idx_Selected >= this->Tracks->length);
            		}
            		else {
HXLINE( 224)			_hx_tmp = true;
            		}
HXDLIN( 224)		if (_hx_tmp) {
HXLINE( 224)			return;
            		}
HXLINE( 226)		 ::Dynamic entry = this->Tracks->__get(this->Idx_Selected);
HXLINE( 228)		bool _hx_tmp1;
HXDLIN( 228)		bool _hx_tmp2;
HXDLIN( 228)		if (::hx::IsNotNull( this->Snd_Track )) {
HXLINE( 228)			_hx_tmp2 = !(this->Snd_Track->destroyed);
            		}
            		else {
HXLINE( 228)			_hx_tmp2 = false;
            		}
HXDLIN( 228)		if (_hx_tmp2) {
HXLINE( 228)			_hx_tmp1 = (this->Idx_Playing == this->Idx_Selected);
            		}
            		else {
HXLINE( 228)			_hx_tmp1 = false;
            		}
HXDLIN( 228)		if (_hx_tmp1) {
HXLINE( 229)			this->Snd_Track->play(true,null(),null());
HXLINE( 230)			::soku::Menu_obj::playSnd(::soku::Menu_obj::SND_Confim,null());
HXLINE( 231)			return;
            		}
HXLINE( 233)		this->stopTrack();
HXLINE( 235)		::soku::Menu_obj::playSnd(::soku::Menu_obj::SND_Confim,null());
HXLINE( 237)		 ::gge::framework::flixel::sound::FlxSound sound = ::gge::framework::backend::Path_obj::loadSound(::soku::screen::MusicRoom_obj::resolveTrackPath(( (::String)(entry->__Field(HX_("id",db,5b,00,00),::hx::paccDynamic)) )),null());
HXLINE( 238)		if (::hx::IsNull( sound )) {
HXLINE( 239)			this->refreshUi();
HXLINE( 240)			return;
            		}
HXLINE( 243)		sound->set_volume(::soku::data::Config_obj::getBGMVolume());
HXLINE( 244)		sound->set_looped(true);
HXLINE( 245)		Float _hx_tmp3;
HXDLIN( 245)		if (::hx::IsGreater( entry->__Field(HX_("loop",64,a6,b7,47),::hx::paccDynamic),0 )) {
HXLINE( 245)			_hx_tmp3 = ( (Float)(entry->__Field(HX_("loop",64,a6,b7,47),::hx::paccDynamic)) );
            		}
            		else {
HXLINE( 245)			_hx_tmp3 = ( (Float)(0) );
            		}
HXDLIN( 245)		sound->set_loopTime(_hx_tmp3);
HXLINE( 246)		sound->play(true,null(),null());
HXLINE( 248)		this->Snd_Track = sound;
HXLINE( 249)		this->Idx_Playing = this->Idx_Selected;
HXLINE( 250)		this->refreshUi();
            	}


HX_DEFINE_DYNAMIC_FUNC0(MusicRoom_obj,playSelected,(void))

void MusicRoom_obj::stopTrack(){
            	HX_STACKFRAME(&_hx_pos_5275a0141aeaf7f6_253_stopTrack)
HXLINE( 254)		if (::hx::IsNotNull( this->Snd_Track )) {
HXLINE( 255)			if (!(this->Snd_Track->destroyed)) {
HXLINE( 256)				this->Snd_Track->stop();
HXLINE( 257)				this->Snd_Track->destroy();
            			}
HXLINE( 259)			this->Snd_Track = null();
            		}
HXLINE( 261)		this->Idx_Playing = -1;
            	}


HX_DEFINE_DYNAMIC_FUNC0(MusicRoom_obj,stopTrack,(void))

void MusicRoom_obj::refreshUi(){
            	HX_STACKFRAME(&_hx_pos_5275a0141aeaf7f6_264_refreshUi)
HXLINE( 265)		{
HXLINE( 265)			int _g = 0;
HXDLIN( 265)			int _g1 = this->Txt_TrackNames->length;
HXDLIN( 265)			while((_g < _g1)){
HXLINE( 265)				_g = (_g + 1);
HXDLIN( 265)				int index = (_g - 1);
HXLINE( 266)				 ::gge::framework::flixel::text::FlxText txt = this->Txt_TrackNames->__get(index).StaticCast<  ::gge::framework::flixel::text::FlxText >();
HXLINE( 267)				if (::hx::IsNull( txt )) {
HXLINE( 267)					continue;
            				}
HXLINE( 269)				int _hx_tmp;
HXDLIN( 269)				if ((index == this->Idx_Playing)) {
HXLINE( 269)					_hx_tmp = -8586102;
            				}
            				else {
HXLINE( 271)					if ((index == this->Idx_Selected)) {
HXLINE( 269)						_hx_tmp = -8090;
            					}
            					else {
HXLINE( 269)						_hx_tmp = -2565928;
            					}
            				}
HXDLIN( 269)				txt->set_color(_hx_tmp);
            			}
            		}
HXLINE( 274)		if (::hx::IsNotNull( this->Txt_PageInfo )) {
HXLINE( 275)			::String _hx_tmp1;
HXDLIN( 275)			if ((this->PageCount > 0)) {
HXLINE( 275)				_hx_tmp1 = (((HX_("Page ",d1,9a,7a,50) + (this->PageIndex + 1)) + HX_(" / ",31,71,18,00)) + this->PageCount);
            			}
            			else {
HXLINE( 275)				_hx_tmp1 = HX_("Page 0 / 0",9e,01,f4,f3);
            			}
HXDLIN( 275)			this->Txt_PageInfo->set_text(_hx_tmp1);
            		}
HXLINE( 278)		bool _hx_tmp2;
HXDLIN( 278)		if (::hx::IsNotNull( this->Txt_NowPlayingTitle )) {
HXLINE( 278)			_hx_tmp2 = ::hx::IsNull( this->Txt_NowPlayingName );
            		}
            		else {
HXLINE( 278)			_hx_tmp2 = true;
            		}
HXDLIN( 278)		if (_hx_tmp2) {
HXLINE( 278)			return;
            		}
HXLINE( 280)		bool _hx_tmp3;
HXDLIN( 280)		if ((this->Idx_Playing >= 0)) {
HXLINE( 280)			_hx_tmp3 = (this->Idx_Playing < this->Tracks->length);
            		}
            		else {
HXLINE( 280)			_hx_tmp3 = false;
            		}
HXDLIN( 280)		if (_hx_tmp3) {
HXLINE( 281)			this->Txt_NowPlayingTitle->set_text(HX_("Now Playing",24,f2,fd,2f));
HXLINE( 282)			this->Txt_NowPlayingName->set_text(( (::String)(this->Tracks->__get(this->Idx_Playing)->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) ));
            		}
            		else {
HXLINE( 283)			bool _hx_tmp4;
HXDLIN( 283)			if ((this->Idx_Selected >= 0)) {
HXLINE( 283)				_hx_tmp4 = (this->Idx_Selected < this->Tracks->length);
            			}
            			else {
HXLINE( 283)				_hx_tmp4 = false;
            			}
HXDLIN( 283)			if (_hx_tmp4) {
HXLINE( 284)				this->Txt_NowPlayingTitle->set_text(HX_("Selected Track",06,ff,d7,6d));
HXLINE( 285)				this->Txt_NowPlayingName->set_text(( (::String)(this->Tracks->__get(this->Idx_Selected)->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) ));
            			}
            			else {
HXLINE( 287)				this->Txt_NowPlayingTitle->set_text(HX_("Now Playing",24,f2,fd,2f));
HXLINE( 288)				this->Txt_NowPlayingName->set_text(HX_("(no tracks)",ea,fa,c3,e7));
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(MusicRoom_obj,refreshUi,(void))

void MusicRoom_obj::pauseMenuMusic(){
            	HX_STACKFRAME(&_hx_pos_5275a0141aeaf7f6_292_pauseMenuMusic)
HXLINE( 293)		this->PausedMenuSounds->resize(0);
HXLINE( 294)		{
HXLINE( 294)			 ::gge::framework::flixel::group::FlxTypedGroupIterator sound = ::gge::framework::flixel::FlxG_obj::sound->list->iterator(null());
HXDLIN( 294)			while(sound->hasNext()){
HXLINE( 294)				 ::gge::framework::flixel::sound::FlxSound sound1 = sound->next().StaticCast<  ::gge::framework::flixel::sound::FlxSound >();
HXLINE( 295)				bool _hx_tmp;
HXDLIN( 295)				bool _hx_tmp1;
HXDLIN( 295)				bool _hx_tmp2;
HXDLIN( 295)				bool _hx_tmp3;
HXDLIN( 295)				if (::hx::IsNotNull( sound1 )) {
HXLINE( 295)					_hx_tmp3 = sound1->destroyed;
            				}
            				else {
HXLINE( 295)					_hx_tmp3 = true;
            				}
HXDLIN( 295)				if (!(_hx_tmp3)) {
HXLINE( 295)					bool _hx_tmp4;
HXDLIN( 295)					if (!(sound1->destroyed)) {
HXLINE( 295)						_hx_tmp4 = sound1->_playback->isPlaying();
            					}
            					else {
HXLINE( 295)						_hx_tmp4 = false;
            					}
HXDLIN( 295)					_hx_tmp2 = !(_hx_tmp4);
            				}
            				else {
HXLINE( 295)					_hx_tmp2 = true;
            				}
HXDLIN( 295)				if (!(_hx_tmp2)) {
HXLINE( 295)					_hx_tmp1 = !(sound1->looped);
            				}
            				else {
HXLINE( 295)					_hx_tmp1 = true;
            				}
HXDLIN( 295)				if (!(_hx_tmp1)) {
HXLINE( 295)					_hx_tmp = sound1->_paused;
            				}
            				else {
HXLINE( 295)					_hx_tmp = true;
            				}
HXDLIN( 295)				if (_hx_tmp) {
HXLINE( 295)					continue;
            				}
HXLINE( 297)				sound1->pause();
HXLINE( 298)				this->PausedMenuSounds->push(sound1);
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(MusicRoom_obj,pauseMenuMusic,(void))

void MusicRoom_obj::resumeMenuMusic(){
            	HX_STACKFRAME(&_hx_pos_5275a0141aeaf7f6_302_resumeMenuMusic)
HXLINE( 303)		{
HXLINE( 303)			int _g = 0;
HXDLIN( 303)			::Array< ::Dynamic> _g1 = this->PausedMenuSounds;
HXDLIN( 303)			while((_g < _g1->length)){
HXLINE( 303)				 ::gge::framework::flixel::sound::FlxSound sound = _g1->__get(_g).StaticCast<  ::gge::framework::flixel::sound::FlxSound >();
HXDLIN( 303)				_g = (_g + 1);
HXLINE( 304)				bool _hx_tmp;
HXDLIN( 304)				bool _hx_tmp1;
HXDLIN( 304)				if (::hx::IsNotNull( sound )) {
HXLINE( 304)					_hx_tmp1 = !(sound->destroyed);
            				}
            				else {
HXLINE( 304)					_hx_tmp1 = false;
            				}
HXDLIN( 304)				if (_hx_tmp1) {
HXLINE( 304)					_hx_tmp = sound->_paused;
            				}
            				else {
HXLINE( 304)					_hx_tmp = false;
            				}
HXDLIN( 304)				if (_hx_tmp) {
HXLINE( 304)					sound->resume();
            				}
            			}
            		}
HXLINE( 306)		this->PausedMenuSounds->resize(0);
            	}


HX_DEFINE_DYNAMIC_FUNC0(MusicRoom_obj,resumeMenuMusic,(void))

void MusicRoom_obj::onPressX(){
            	HX_STACKFRAME(&_hx_pos_5275a0141aeaf7f6_309_onPressX)
HXLINE( 310)		this->super::onPressX();
HXLINE( 312)		this->stopTrack();
HXLINE( 313)		this->resumeMenuMusic();
HXLINE( 315)		{
HXLINE( 315)			int _g = 0;
HXDLIN( 315)			::Array< ::Dynamic> _g1 = this->Txt_TrackNames;
HXDLIN( 315)			while((_g < _g1->length)){
HXLINE( 315)				 ::gge::framework::flixel::text::FlxText txt = _g1->__get(_g).StaticCast<  ::gge::framework::flixel::text::FlxText >();
HXDLIN( 315)				_g = (_g + 1);
HXLINE( 316)				if (::hx::IsNull( txt )) {
HXLINE( 316)					continue;
            				}
HXLINE( 317)				::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(txt,null());
HXLINE( 318)				::gge::framework::flixel::tween::FlxTween_obj::tween(txt, ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("alpha",5e,a7,96,21),0)),((Float)0.3), ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::quadOut_dyn())));
            			}
            		}
HXLINE( 320)		::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Txt_NowPlayingTitle,null());
HXLINE( 321)		::gge::framework::flixel::tween::FlxTween_obj::tween(this->Txt_NowPlayingTitle, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("alpha",5e,a7,96,21),0)),((Float)0.3), ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::quadOut_dyn())));
HXLINE( 322)		::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Txt_NowPlayingName,null());
HXLINE( 323)		::gge::framework::flixel::tween::FlxTween_obj::tween(this->Txt_NowPlayingName, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("alpha",5e,a7,96,21),0)),((Float)0.3), ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::quadOut_dyn())));
HXLINE( 324)		::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Txt_PageInfo,null());
HXLINE( 325)		::gge::framework::flixel::tween::FlxTween_obj::tween(this->Txt_PageInfo, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("alpha",5e,a7,96,21),0)),((Float)0.3), ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::quadOut_dyn())));
            	}


void MusicRoom_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_5275a0141aeaf7f6_328_destroy)
HXLINE( 329)		this->stopTrack();
HXLINE( 330)		this->resumeMenuMusic();
HXLINE( 332)		{
HXLINE( 332)			int _g = 0;
HXDLIN( 332)			::Array< ::Dynamic> _g1 = this->Txt_TrackNames;
HXDLIN( 332)			while((_g < _g1->length)){
HXLINE( 332)				 ::gge::framework::flixel::text::FlxText txt = _g1->__get(_g).StaticCast<  ::gge::framework::flixel::text::FlxText >();
HXDLIN( 332)				_g = (_g + 1);
HXLINE( 333)				if (::hx::IsNotNull( txt )) {
HXLINE( 333)					::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(txt,null());
            				}
            			}
            		}
HXLINE( 335)		::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Txt_NowPlayingTitle,null());
HXLINE( 336)		::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Txt_NowPlayingName,null());
HXLINE( 337)		::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Txt_PageInfo,null());
HXLINE( 339)		this->super::destroy();
            	}


::Array< ::Dynamic> MusicRoom_obj::loadTracks(){
            	HX_GC_STACKFRAME(&_hx_pos_5275a0141aeaf7f6_82_loadTracks)
HXLINE(  83)		::Array< ::Dynamic> result = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  84)		::String albumPath = ::gge::framework::backend::Path_obj::resolve(HX_("./assets/music/Album.json",7c,c2,77,e9));
HXLINE(  85)		if (!(::sys::FileSystem_obj::exists(albumPath))) {
HXLINE(  86)			::Sys_obj::println((HX_("MusicRoom: Album.json not found: ",08,3c,97,03) + albumPath));
HXLINE(  87)			return result;
            		}
HXLINE(  90)		try {
            			HX_BEGIN_LOCAL_FUNC_S1(::hx::LocalFunc,_hx_Closure_0, ::haxe::ds::StringMap,order) HXARGC(2)
            			int _hx_run(::String a,::String b){
            				HX_GC_STACKFRAME(&_hx_pos_5275a0141aeaf7f6_100_loadTracks)
HXLINE( 101)				 ::Dynamic ia;
HXDLIN( 101)				if (order->exists(a)) {
HXLINE( 101)					ia = order->get(a);
            				}
            				else {
HXLINE( 101)					ia = (int)2147483647;
            				}
HXLINE( 102)				 ::Dynamic ib;
HXDLIN( 102)				if (order->exists(b)) {
HXLINE( 102)					ib = order->get(b);
            				}
            				else {
HXLINE( 102)					ib = (int)2147483647;
            				}
HXLINE( 103)				if (::hx::IsLess( ia,ib )) {
HXLINE( 103)					return -1;
            				}
            				else {
HXLINE( 103)					if (::hx::IsGreater( ia,ib )) {
HXLINE( 103)						return 1;
            					}
            					else {
HXLINE( 103)						return 0;
            					}
            				}
HXDLIN( 103)				return 0;
            			}
            			HX_END_LOCAL_FUNC2(return)

            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE(  91)			::String jsonText = ::sys::io::File_obj::getContent(albumPath);
HXLINE(  92)			 ::Dynamic data =  ::haxe::format::JsonParser_obj::__alloc( HX_CTX ,jsonText)->doParse();
HXLINE(  93)			if (::hx::IsNull( data )) {
HXLINE(  93)				return result;
            			}
HXLINE(  96)			::Array< ::String > filenames = ::Reflect_obj::fields(data);
HXLINE(  98)			 ::haxe::ds::StringMap order =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
HXLINE(  99)			{
HXLINE(  99)				int _g = 0;
HXDLIN(  99)				while((_g < filenames->length)){
HXLINE(  99)					::String filename = filenames->__get(_g);
HXDLIN(  99)					_g = (_g + 1);
HXDLIN(  99)					{
HXLINE(  99)						int value = jsonText.indexOf(((HX_("\"",22,00,00,00) + filename) + HX_("\"",22,00,00,00)),null());
HXDLIN(  99)						order->set(filename,value);
            					}
            				}
            			}
HXLINE( 100)			filenames->sort( ::Dynamic(new _hx_Closure_0(order)));
HXLINE( 106)			{
HXLINE( 106)				int _g1 = 0;
HXDLIN( 106)				while((_g1 < filenames->length)){
HXLINE( 106)					::String filename1 = filenames->__get(_g1);
HXDLIN( 106)					_g1 = (_g1 + 1);
HXLINE( 107)					 ::Dynamic track = ::Reflect_obj::field(data,filename1);
HXLINE( 108)					if (::hx::IsNull( track )) {
HXLINE( 108)						continue;
            					}
HXLINE( 112)					::String _hx_tmp;
HXDLIN( 112)					if (::hx::IsNotNull( track->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic) )) {
HXLINE( 112)						_hx_tmp = ( (::String)(track->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
            					}
            					else {
HXLINE( 112)						_hx_tmp = filename1;
            					}
HXLINE( 110)					result->push( ::Dynamic(::hx::Anon_obj::Create(3)
            						->setFixed(0,HX_("id",db,5b,00,00),filename1)
            						->setFixed(1,HX_("loop",64,a6,b7,47), ::Dynamic(track->__Field(HX_("loop",64,a6,b7,47),::hx::paccDynamic)))
            						->setFixed(2,HX_("name",4b,72,ff,48),_hx_tmp)));
            				}
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g2 = _hx_e;
HXLINE( 116)				{
HXLINE( 116)					null();
            				}
HXLINE( 117)				::Sys_obj::println((HX_("MusicRoom: failed to parse Album.json: ",22,c2,c0,06) + ::Std_obj::string(_g2)));
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 119)		return result;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC0(MusicRoom_obj,loadTracks,return )

::String MusicRoom_obj::resolveTrackPath(::String id){
            	HX_STACKFRAME(&_hx_pos_5275a0141aeaf7f6_122_resolveTrackPath)
HXLINE( 123)		::String oggPath = ((HX_("./assets/music/",55,ae,db,63) + id) + HX_(".ogg",e1,64,bc,1e));
HXLINE( 124)		if (::gge::framework::backend::Path_obj::exists(oggPath)) {
HXLINE( 124)			return ::gge::framework::backend::Path_obj::resolve(oggPath);
            		}
HXLINE( 126)		::String wavPath = ((HX_("./assets/music/",55,ae,db,63) + id) + HX_(".wav",be,71,c2,1e));
HXLINE( 127)		if (::gge::framework::backend::Path_obj::exists(wavPath)) {
HXLINE( 127)			return ::gge::framework::backend::Path_obj::resolve(wavPath);
            		}
HXLINE( 129)		return ::gge::framework::backend::Path_obj::resolve(oggPath);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(MusicRoom_obj,resolveTrackPath,return )


::hx::ObjectPtr< MusicRoom_obj > MusicRoom_obj::__new() {
	::hx::ObjectPtr< MusicRoom_obj > __this = new MusicRoom_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< MusicRoom_obj > MusicRoom_obj::__alloc(::hx::Ctx *_hx_ctx) {
	MusicRoom_obj *__this = (MusicRoom_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(MusicRoom_obj), true, "soku.screen.MusicRoom"));
	*(void **)__this = MusicRoom_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

MusicRoom_obj::MusicRoom_obj()
{
}

void MusicRoom_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(MusicRoom);
	HX_MARK_MEMBER_NAME(Grp_SongName,"Grp_SongName");
	HX_MARK_MEMBER_NAME(Txt_NowPlayingTitle,"Txt_NowPlayingTitle");
	HX_MARK_MEMBER_NAME(Txt_NowPlayingName,"Txt_NowPlayingName");
	HX_MARK_MEMBER_NAME(Txt_PageInfo,"Txt_PageInfo");
	HX_MARK_MEMBER_NAME(Tracks,"Tracks");
	HX_MARK_MEMBER_NAME(Txt_TrackNames,"Txt_TrackNames");
	HX_MARK_MEMBER_NAME(PageCount,"PageCount");
	HX_MARK_MEMBER_NAME(PageIndex,"PageIndex");
	HX_MARK_MEMBER_NAME(Idx_Selected,"Idx_Selected");
	HX_MARK_MEMBER_NAME(Idx_Playing,"Idx_Playing");
	HX_MARK_MEMBER_NAME(Snd_Track,"Snd_Track");
	HX_MARK_MEMBER_NAME(PausedMenuSounds,"PausedMenuSounds");
	 ::soku::screen::BasicScreen_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void MusicRoom_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(Grp_SongName,"Grp_SongName");
	HX_VISIT_MEMBER_NAME(Txt_NowPlayingTitle,"Txt_NowPlayingTitle");
	HX_VISIT_MEMBER_NAME(Txt_NowPlayingName,"Txt_NowPlayingName");
	HX_VISIT_MEMBER_NAME(Txt_PageInfo,"Txt_PageInfo");
	HX_VISIT_MEMBER_NAME(Tracks,"Tracks");
	HX_VISIT_MEMBER_NAME(Txt_TrackNames,"Txt_TrackNames");
	HX_VISIT_MEMBER_NAME(PageCount,"PageCount");
	HX_VISIT_MEMBER_NAME(PageIndex,"PageIndex");
	HX_VISIT_MEMBER_NAME(Idx_Selected,"Idx_Selected");
	HX_VISIT_MEMBER_NAME(Idx_Playing,"Idx_Playing");
	HX_VISIT_MEMBER_NAME(Snd_Track,"Snd_Track");
	HX_VISIT_MEMBER_NAME(PausedMenuSounds,"PausedMenuSounds");
	 ::soku::screen::BasicScreen_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val MusicRoom_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"Tracks") ) { return ::hx::Val( Tracks ); }
		if (HX_FIELD_EQ(inName,"create") ) { return ::hx::Val( create_dyn() ); }
		if (HX_FIELD_EQ(inName,"update") ) { return ::hx::Val( update_dyn() ); }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"showPage") ) { return ::hx::Val( showPage_dyn() ); }
		if (HX_FIELD_EQ(inName,"onPressX") ) { return ::hx::Val( onPressX_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"PageCount") ) { return ::hx::Val( PageCount ); }
		if (HX_FIELD_EQ(inName,"PageIndex") ) { return ::hx::Val( PageIndex ); }
		if (HX_FIELD_EQ(inName,"Snd_Track") ) { return ::hx::Val( Snd_Track ); }
		if (HX_FIELD_EQ(inName,"stopTrack") ) { return ::hx::Val( stopTrack_dyn() ); }
		if (HX_FIELD_EQ(inName,"refreshUi") ) { return ::hx::Val( refreshUi_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"Idx_Playing") ) { return ::hx::Val( Idx_Playing ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"Grp_SongName") ) { return ::hx::Val( Grp_SongName ); }
		if (HX_FIELD_EQ(inName,"Txt_PageInfo") ) { return ::hx::Val( Txt_PageInfo ); }
		if (HX_FIELD_EQ(inName,"Idx_Selected") ) { return ::hx::Val( Idx_Selected ); }
		if (HX_FIELD_EQ(inName,"playSelected") ) { return ::hx::Val( playSelected_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"moveSelection") ) { return ::hx::Val( moveSelection_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"Txt_TrackNames") ) { return ::hx::Val( Txt_TrackNames ); }
		if (HX_FIELD_EQ(inName,"buildTrackList") ) { return ::hx::Val( buildTrackList_dyn() ); }
		if (HX_FIELD_EQ(inName,"pauseMenuMusic") ) { return ::hx::Val( pauseMenuMusic_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"resumeMenuMusic") ) { return ::hx::Val( resumeMenuMusic_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"PausedMenuSounds") ) { return ::hx::Val( PausedMenuSounds ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"Txt_NowPlayingName") ) { return ::hx::Val( Txt_NowPlayingName ); }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"Txt_NowPlayingTitle") ) { return ::hx::Val( Txt_NowPlayingTitle ); }
	}
	return super::__Field(inName,inCallProp);
}

bool MusicRoom_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 10:
		if (HX_FIELD_EQ(inName,"loadTracks") ) { outValue = loadTracks_dyn(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"resolveTrackPath") ) { outValue = resolveTrackPath_dyn(); return true; }
	}
	return false;
}

::hx::Val MusicRoom_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"Tracks") ) { Tracks=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"PageCount") ) { PageCount=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"PageIndex") ) { PageIndex=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Snd_Track") ) { Snd_Track=inValue.Cast<  ::gge::framework::flixel::sound::FlxSound >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"Idx_Playing") ) { Idx_Playing=inValue.Cast< int >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"Grp_SongName") ) { Grp_SongName=inValue.Cast<  ::gge::framework::flixel::group::FlxTypedContainer >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Txt_PageInfo") ) { Txt_PageInfo=inValue.Cast<  ::gge::framework::flixel::text::FlxText >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Idx_Selected") ) { Idx_Selected=inValue.Cast< int >(); return inValue; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"Txt_TrackNames") ) { Txt_TrackNames=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"PausedMenuSounds") ) { PausedMenuSounds=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"Txt_NowPlayingName") ) { Txt_NowPlayingName=inValue.Cast<  ::gge::framework::flixel::text::FlxText >(); return inValue; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"Txt_NowPlayingTitle") ) { Txt_NowPlayingTitle=inValue.Cast<  ::gge::framework::flixel::text::FlxText >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

void MusicRoom_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("Grp_SongName",da,1f,d7,17));
	outFields->push(HX_("Txt_NowPlayingTitle",31,46,d7,62));
	outFields->push(HX_("Txt_NowPlayingName",d2,17,74,fc));
	outFields->push(HX_("Txt_PageInfo",8c,55,9b,8c));
	outFields->push(HX_("Tracks",a8,9f,11,7a));
	outFields->push(HX_("Txt_TrackNames",2c,86,1d,eb));
	outFields->push(HX_("PageCount",e0,fb,4c,92));
	outFields->push(HX_("PageIndex",23,52,fe,05));
	outFields->push(HX_("Idx_Selected",1d,36,15,0c));
	outFields->push(HX_("Idx_Playing",ec,31,ce,4e));
	outFields->push(HX_("Snd_Track",b5,bd,88,db));
	outFields->push(HX_("PausedMenuSounds",31,ea,df,53));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo MusicRoom_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::framework::flixel::group::FlxTypedContainer */ ,(int)offsetof(MusicRoom_obj,Grp_SongName),HX_("Grp_SongName",da,1f,d7,17)},
	{::hx::fsObject /*  ::gge::framework::flixel::text::FlxText */ ,(int)offsetof(MusicRoom_obj,Txt_NowPlayingTitle),HX_("Txt_NowPlayingTitle",31,46,d7,62)},
	{::hx::fsObject /*  ::gge::framework::flixel::text::FlxText */ ,(int)offsetof(MusicRoom_obj,Txt_NowPlayingName),HX_("Txt_NowPlayingName",d2,17,74,fc)},
	{::hx::fsObject /*  ::gge::framework::flixel::text::FlxText */ ,(int)offsetof(MusicRoom_obj,Txt_PageInfo),HX_("Txt_PageInfo",8c,55,9b,8c)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(MusicRoom_obj,Tracks),HX_("Tracks",a8,9f,11,7a)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(MusicRoom_obj,Txt_TrackNames),HX_("Txt_TrackNames",2c,86,1d,eb)},
	{::hx::fsInt,(int)offsetof(MusicRoom_obj,PageCount),HX_("PageCount",e0,fb,4c,92)},
	{::hx::fsInt,(int)offsetof(MusicRoom_obj,PageIndex),HX_("PageIndex",23,52,fe,05)},
	{::hx::fsInt,(int)offsetof(MusicRoom_obj,Idx_Selected),HX_("Idx_Selected",1d,36,15,0c)},
	{::hx::fsInt,(int)offsetof(MusicRoom_obj,Idx_Playing),HX_("Idx_Playing",ec,31,ce,4e)},
	{::hx::fsObject /*  ::gge::framework::flixel::sound::FlxSound */ ,(int)offsetof(MusicRoom_obj,Snd_Track),HX_("Snd_Track",b5,bd,88,db)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(MusicRoom_obj,PausedMenuSounds),HX_("PausedMenuSounds",31,ea,df,53)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo *MusicRoom_obj_sStaticStorageInfo = 0;
#endif

static ::String MusicRoom_obj_sMemberFields[] = {
	HX_("Grp_SongName",da,1f,d7,17),
	HX_("Txt_NowPlayingTitle",31,46,d7,62),
	HX_("Txt_NowPlayingName",d2,17,74,fc),
	HX_("Txt_PageInfo",8c,55,9b,8c),
	HX_("Tracks",a8,9f,11,7a),
	HX_("Txt_TrackNames",2c,86,1d,eb),
	HX_("PageCount",e0,fb,4c,92),
	HX_("PageIndex",23,52,fe,05),
	HX_("Idx_Selected",1d,36,15,0c),
	HX_("Idx_Playing",ec,31,ce,4e),
	HX_("Snd_Track",b5,bd,88,db),
	HX_("PausedMenuSounds",31,ea,df,53),
	HX_("buildTrackList",7b,a7,d3,ae),
	HX_("create",fc,66,0f,7c),
	HX_("update",09,86,05,87),
	HX_("moveSelection",fb,8a,ca,a8),
	HX_("showPage",ec,9d,d8,b1),
	HX_("playSelected",6f,28,06,3d),
	HX_("stopTrack",29,c7,61,26),
	HX_("refreshUi",0f,91,6f,1a),
	HX_("pauseMenuMusic",b0,b4,92,b4),
	HX_("resumeMenuMusic",19,93,7f,91),
	HX_("onPressX",f4,b5,6d,8e),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

::hx::Class MusicRoom_obj::__mClass;

static ::String MusicRoom_obj_sStaticFields[] = {
	HX_("loadTracks",4e,5a,a8,fa),
	HX_("resolveTrackPath",44,51,63,05),
	::String(null())
};

void MusicRoom_obj::__register()
{
	MusicRoom_obj _hx_dummy;
	MusicRoom_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("soku.screen.MusicRoom",e6,11,9d,64);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &MusicRoom_obj::__GetStatic;
	__mClass->mSetStaticField = &::hx::Class_obj::SetNoStaticField;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(MusicRoom_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(MusicRoom_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< MusicRoom_obj >;
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = MusicRoom_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = MusicRoom_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

} // end namespace soku
} // end namespace screen
