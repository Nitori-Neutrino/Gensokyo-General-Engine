// Engine Made by Kawashiro Industry - Nitori Neutrino (Using Haxe 4.3.7)
#include <hxcpp.h>

#ifndef INCLUDED_e13613f06eb0b12c
#define INCLUDED_e13613f06eb0b12c
#include "abi/win32/ABIClipboard.h"
#endif
#ifndef INCLUDED_fe58cacb8fe017a3
#define INCLUDED_fe58cacb8fe017a3
#include "abi/win32/ABIInput.h"
#endif
#ifndef INCLUDED_95f339a1d026d52c
#define INCLUDED_95f339a1d026d52c
#include "hxMath.h"
#endif
#ifndef INCLUDED_Date
#include <Date.h>
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_StringBuf
#include <StringBuf.h>
#endif
#ifndef INCLUDED_gge_engine_graphic_BitmapData
#include <gge/engine/graphic/BitmapData.h>
#endif
#ifndef INCLUDED_gge_engine_internal_NativeHandle
#include <gge/engine/internal/NativeHandle.h>
#endif
#ifndef INCLUDED_gge_engine_win32_Input
#include <gge/engine/win32/Input.h>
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
#ifndef INCLUDED_haxe_IMap
#include <haxe/IMap.h>
#endif
#ifndef INCLUDED_haxe_ds_StringMap
#include <haxe/ds/StringMap.h>
#endif
#ifndef INCLUDED_soku_Menu
#include <soku/Menu.h>
#endif
#ifndef INCLUDED_soku_data_Config
#include <soku/data/Config.h>
#endif
#ifndef INCLUDED_soku_data_Profile
#include <soku/data/Profile.h>
#endif
#ifndef INCLUDED_soku_screen_BasicScreen
#include <soku/screen/BasicScreen.h>
#endif
#ifndef INCLUDED_soku_screen_Profile
#include <soku/screen/Profile.h>
#endif
#ifndef INCLUDED_sys_FileSystem
#include <sys/FileSystem.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_f9b41dbc8e321409_50_new,"soku.screen.Profile","new",0x4fa150a1,"soku.screen.Profile.new","soku/screen/Profile.hx",50,0xf657b80f)
HX_LOCAL_STACK_FRAME(_hx_pos_f9b41dbc8e321409_259_reloadSummaries,"soku.screen.Profile","reloadSummaries",0x81d50c2c,"soku.screen.Profile.reloadSummaries","soku/screen/Profile.hx",259,0xf657b80f)
HX_LOCAL_STACK_FRAME(_hx_pos_f9b41dbc8e321409_314_selectedProfileId,"soku.screen.Profile","selectedProfileId",0xfbc7078a,"soku.screen.Profile.selectedProfileId","soku/screen/Profile.hx",314,0xf657b80f)
HX_LOCAL_STACK_FRAME(_hx_pos_f9b41dbc8e321409_319_indexOfId,"soku.screen.Profile","indexOfId",0x971ab405,"soku.screen.Profile.indexOfId","soku/screen/Profile.hx",319,0xf657b80f)
HX_LOCAL_STACK_FRAME(_hx_pos_f9b41dbc8e321409_329_create,"soku.screen.Profile","create",0xc128c55b,"soku.screen.Profile.create","soku/screen/Profile.hx",329,0xf657b80f)
HX_LOCAL_STACK_FRAME(_hx_pos_f9b41dbc8e321409_356_update,"soku.screen.Profile","update",0xcc1ee468,"soku.screen.Profile.update","soku/screen/Profile.hx",356,0xf657b80f)
HX_LOCAL_STACK_FRAME(_hx_pos_f9b41dbc8e321409_395_moveSelection,"soku.screen.Profile","moveSelection",0xe871467c,"soku.screen.Profile.moveSelection","soku/screen/Profile.hx",395,0xf657b80f)
HX_LOCAL_STACK_FRAME(_hx_pos_f9b41dbc8e321409_406_activateSelected,"soku.screen.Profile","activateSelected",0x6def184d,"soku.screen.Profile.activateSelected","soku/screen/Profile.hx",406,0xf657b80f)
HX_LOCAL_STACK_FRAME(_hx_pos_f9b41dbc8e321409_425_startCreateProfile,"soku.screen.Profile","startCreateProfile",0x5bcf58aa,"soku.screen.Profile.startCreateProfile","soku/screen/Profile.hx",425,0xf657b80f)
HX_LOCAL_STACK_FRAME(_hx_pos_f9b41dbc8e321409_443_nextProfileNumber,"soku.screen.Profile","nextProfileNumber",0x9ce787e0,"soku.screen.Profile.nextProfileNumber","soku/screen/Profile.hx",443,0xf657b80f)
HX_LOCAL_STACK_FRAME(_hx_pos_f9b41dbc8e321409_455_startEditSelected,"soku.screen.Profile","startEditSelected",0x2372a608,"soku.screen.Profile.startEditSelected","soku/screen/Profile.hx",455,0xf657b80f)
HX_LOCAL_STACK_FRAME(_hx_pos_f9b41dbc8e321409_472_updateEditing,"soku.screen.Profile","updateEditing",0x30ccc590,"soku.screen.Profile.updateEditing","soku/screen/Profile.hx",472,0xf657b80f)
HX_LOCAL_STACK_FRAME(_hx_pos_f9b41dbc8e321409_519_appendEditCharacters,"soku.screen.Profile","appendEditCharacters",0x2e583d6d,"soku.screen.Profile.appendEditCharacters","soku/screen/Profile.hx",519,0xf657b80f)
HX_LOCAL_STACK_FRAME(_hx_pos_f9b41dbc8e321409_549_finishEditing,"soku.screen.Profile","finishEditing",0x31f34886,"soku.screen.Profile.finishEditing","soku/screen/Profile.hx",549,0xf657b80f)
HX_LOCAL_STACK_FRAME(_hx_pos_f9b41dbc8e321409_584_askDeleteSelected,"soku.screen.Profile","askDeleteSelected",0x539bbec0,"soku.screen.Profile.askDeleteSelected","soku/screen/Profile.hx",584,0xf657b80f)
HX_LOCAL_STACK_FRAME(_hx_pos_f9b41dbc8e321409_599_deleteSelectedProfile,"soku.screen.Profile","deleteSelectedProfile",0xd816eca4,"soku.screen.Profile.deleteSelectedProfile","soku/screen/Profile.hx",599,0xf657b80f)
HX_LOCAL_STACK_FRAME(_hx_pos_f9b41dbc8e321409_623_refreshUi,"soku.screen.Profile","refreshUi",0xabd03810,"soku.screen.Profile.refreshUi","soku/screen/Profile.hx",623,0xf657b80f)
HX_LOCAL_STACK_FRAME(_hx_pos_f9b41dbc8e321409_659_refreshDetails,"soku.screen.Profile","refreshDetails",0x92a94186,"soku.screen.Profile.refreshDetails","soku/screen/Profile.hx",659,0xf657b80f)
HX_LOCAL_STACK_FRAME(_hx_pos_f9b41dbc8e321409_748_playSnd,"soku.screen.Profile","playSnd",0xbb209296,"soku.screen.Profile.playSnd","soku/screen/Profile.hx",748,0xf657b80f)
HX_LOCAL_STACK_FRAME(_hx_pos_f9b41dbc8e321409_756_shouldIgnoreCancelKey,"soku.screen.Profile","shouldIgnoreCancelKey",0xd6752661,"soku.screen.Profile.shouldIgnoreCancelKey","soku/screen/Profile.hx",756,0xf657b80f)
HX_LOCAL_STACK_FRAME(_hx_pos_f9b41dbc8e321409_759_onPressX,"soku.screen.Profile","onPressX",0x5362aa13,"soku.screen.Profile.onPressX","soku/screen/Profile.hx",759,0xf657b80f)
HX_LOCAL_STACK_FRAME(_hx_pos_f9b41dbc8e321409_768_destroy,"soku.screen.Profile","destroy",0x559f61bb,"soku.screen.Profile.destroy","soku/screen/Profile.hx",768,0xf657b80f)
HX_LOCAL_STACK_FRAME(_hx_pos_f9b41dbc8e321409_146_cloneSummary,"soku.screen.Profile","cloneSummary",0x9bede4e8,"soku.screen.Profile.cloneSummary","soku/screen/Profile.hx",146,0xf657b80f)
HX_LOCAL_STACK_FRAME(_hx_pos_f9b41dbc8e321409_170_profileModifiedTime,"soku.screen.Profile","profileModifiedTime",0x3e16ad00,"soku.screen.Profile.profileModifiedTime","soku/screen/Profile.hx",170,0xf657b80f)
HX_LOCAL_STACK_FRAME(_hx_pos_f9b41dbc8e321409_188_readSummary,"soku.screen.Profile","readSummary",0xfbedc7b1,"soku.screen.Profile.readSummary","soku/screen/Profile.hx",188,0xf657b80f)
HX_LOCAL_STACK_FRAME(_hx_pos_f9b41dbc8e321409_693_buildDetailText,"soku.screen.Profile","buildDetailText",0x90a5ba6d,"soku.screen.Profile.buildDetailText","soku/screen/Profile.hx",693,0xf657b80f)
HX_LOCAL_STACK_FRAME(_hx_pos_f9b41dbc8e321409_711_formatAccuracy,"soku.screen.Profile","formatAccuracy",0xb2c735ef,"soku.screen.Profile.formatAccuracy","soku/screen/Profile.hx",711,0xf657b80f)
HX_LOCAL_STACK_FRAME(_hx_pos_f9b41dbc8e321409_723_winRate,"soku.screen.Profile","winRate",0x0d9d99dd,"soku.screen.Profile.winRate","soku/screen/Profile.hx",723,0xf657b80f)
HX_LOCAL_STACK_FRAME(_hx_pos_f9b41dbc8e321409_732_truncate,"soku.screen.Profile","truncate",0x93eeb285,"soku.screen.Profile.truncate","soku/screen/Profile.hx",732,0xf657b80f)
HX_LOCAL_STACK_FRAME(_hx_pos_f9b41dbc8e321409_738_formatDate,"soku.screen.Profile","formatDate",0xa4f9f2e4,"soku.screen.Profile.formatDate","soku/screen/Profile.hx",738,0xf657b80f)
HX_LOCAL_STACK_FRAME(_hx_pos_f9b41dbc8e321409_745_pad2,"soku.screen.Profile","pad2",0x5ed4901e,"soku.screen.Profile.pad2","soku/screen/Profile.hx",745,0xf657b80f)
HX_LOCAL_STACK_FRAME(_hx_pos_f9b41dbc8e321409_78_boot,"soku.screen.Profile","boot",0x559e3cd1,"soku.screen.Profile.boot","soku/screen/Profile.hx",78,0xf657b80f)
namespace soku{
namespace screen{

void Profile_obj::__construct(){
            	HX_GC_STACKFRAME(&_hx_pos_f9b41dbc8e321409_50_new)
HXLINE(  97)		this->StatusMessage = HX_("",00,00,00,00);
HXLINE(  96)		this->ConfirmDelete = false;
HXLINE(  94)		this->EditBuffer = HX_("",00,00,00,00);
HXLINE(  93)		this->EditProfileId = null();
HXLINE(  92)		this->CreatingNew = false;
HXLINE(  91)		this->Editing = false;
HXLINE(  89)		this->ListTop = 0;
HXLINE(  88)		this->Idx_Selected = 0;
HXLINE(  87)		this->Summaries = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  85)		this->Txt_Status = null();
HXLINE(  84)		this->Txt_Detail = null();
HXLINE(  83)		this->Txt_Name = null();
HXLINE(  82)		this->RowTexts = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  81)		this->Spr_ProfileBackground = null();
HXLINE(  80)		this->Ui = null();
HXLINE( 100)		super::__construct(HX_("profile",29,49,49,f3));
HXLINE( 102)		this->Ui =  ::gge::framework::flixel::group::FlxTypedSpriteGroup_obj::__alloc( HX_CTX ,0,0,null());
HXLINE( 104)		this->Spr_ProfileBackground =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,((Float)0),((Float)144),::gge::framework::backend::Path_obj::loadBitmap(HX_("./assets/image/screen/profile_list_seat.png",67,d7,a3,d4),null()));
HXLINE( 105)		{
HXLINE( 105)			 ::gge::framework::flixel::math::FlxPoint _this = this->Spr_ProfileBackground->scale;
HXDLIN( 105)			_this->x = ( (Float)(2) );
HXDLIN( 105)			_this->y = ( (Float)(2) );
            		}
HXLINE( 106)		{
HXLINE( 106)			 ::gge::framework::flixel::math::FlxPoint _this1 = this->Spr_ProfileBackground->origin;
HXDLIN( 106)			_this1->x = ( (Float)(0) );
HXDLIN( 106)			_this1->y = ( (Float)(0) );
            		}
HXLINE( 107)		this->Ui->add(this->Spr_ProfileBackground).StaticCast<  ::gge::framework::flixel::FlxSprite >();
HXLINE( 109)		{
HXLINE( 109)			int _g = 0;
HXDLIN( 109)			while((_g < 12)){
HXLINE( 109)				_g = (_g + 1);
HXLINE( 110)				 ::gge::framework::flixel::text::FlxText row =  ::gge::framework::flixel::text::FlxText_obj::__alloc( HX_CTX ,((Float)80),(((Float)224) + (( (Float)((_g - 1)) ) * ((Float)44))),0,HX_("",00,00,00,00),24);
HXLINE( 111)				row->setFormat(null(),24,-2565928,0,2,-16777216);
HXLINE( 112)				row->set_borderSize(( (Float)(1) ));
HXLINE( 113)				row->set_wordWrap(false);
HXLINE( 114)				{
HXLINE( 114)					 ::gge::framework::flixel::math::FlxPoint _this2 = row->origin;
HXDLIN( 114)					_this2->x = ( (Float)(0) );
HXDLIN( 114)					_this2->y = ( (Float)(0) );
            				}
HXLINE( 115)				this->RowTexts->push(row);
HXLINE( 116)				this->Ui->add(row).StaticCast<  ::gge::framework::flixel::FlxSprite >();
            			}
            		}
HXLINE( 119)		this->Txt_Name =  ::gge::framework::flixel::text::FlxText_obj::__alloc( HX_CTX ,((Float)520),((Float)208),((Float)700),HX_("",00,00,00,00),30);
HXLINE( 120)		this->Txt_Name->setFormat(null(),30,-8090,0,2,-16777216);
HXLINE( 121)		this->Txt_Name->set_borderSize(( (Float)(1) ));
HXLINE( 122)		this->Txt_Name->set_wordWrap(false);
HXLINE( 123)		{
HXLINE( 123)			 ::gge::framework::flixel::math::FlxPoint _this3 = this->Txt_Name->origin;
HXDLIN( 123)			_this3->x = ( (Float)(0) );
HXDLIN( 123)			_this3->y = ( (Float)(0) );
            		}
HXLINE( 124)		this->Ui->add(this->Txt_Name).StaticCast<  ::gge::framework::flixel::FlxSprite >();
HXLINE( 126)		this->Txt_Detail =  ::gge::framework::flixel::text::FlxText_obj::__alloc( HX_CTX ,((Float)520),((Float)268),((Float)700),HX_("",00,00,00,00),24);
HXLINE( 127)		this->Txt_Detail->setFormat(null(),24,-1776412,0,2,-16777216);
HXLINE( 128)		this->Txt_Detail->set_borderSize(( (Float)(1) ));
HXLINE( 129)		this->Txt_Detail->set_wordWrap(true);
HXLINE( 130)		this->Txt_Detail->set_fieldHeight(((Float)430));
HXLINE( 131)		{
HXLINE( 131)			 ::gge::framework::flixel::math::FlxPoint _this4 = this->Txt_Detail->origin;
HXDLIN( 131)			_this4->x = ( (Float)(0) );
HXDLIN( 131)			_this4->y = ( (Float)(0) );
            		}
HXLINE( 132)		this->Ui->add(this->Txt_Detail).StaticCast<  ::gge::framework::flixel::FlxSprite >();
HXLINE( 134)		this->Txt_Status =  ::gge::framework::flixel::text::FlxText_obj::__alloc( HX_CTX ,((Float)520),((Float)812),((Float)700),HX_("",00,00,00,00),24);
HXLINE( 135)		this->Txt_Status->setFormat(null(),24,-5197648,0,2,-16777216);
HXLINE( 136)		this->Txt_Status->set_borderSize(( (Float)(1) ));
HXLINE( 137)		this->Txt_Status->set_wordWrap(true);
HXLINE( 138)		this->Txt_Status->set_fieldHeight(((Float)84));
HXLINE( 139)		{
HXLINE( 139)			 ::gge::framework::flixel::math::FlxPoint _this5 = this->Txt_Status->origin;
HXDLIN( 139)			_this5->x = ( (Float)(0) );
HXDLIN( 139)			_this5->y = ( (Float)(0) );
            		}
HXLINE( 140)		this->Ui->add(this->Txt_Status).StaticCast<  ::gge::framework::flixel::FlxSprite >();
            	}

Dynamic Profile_obj::__CreateEmpty() { return new Profile_obj; }

void *Profile_obj::_hx_vtable = 0;

Dynamic Profile_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Profile_obj > _hx_result = new Profile_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Profile_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x29c00e68) {
		if (inClassId<=(int)0x01bae3f3) {
			if (inClassId<=(int)0x015fd3d4) {
				return inClassId==(int)0x00000001 || inClassId==(int)0x015fd3d4;
			} else {
				return inClassId==(int)0x01bae3f3;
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

void Profile_obj::reloadSummaries(::String preferredId){
            	HX_STACKFRAME(&_hx_pos_f9b41dbc8e321409_259_reloadSummaries)
HXLINE( 260)		::String keepId;
HXDLIN( 260)		if (::hx::IsNotNull( preferredId )) {
HXLINE( 260)			keepId = preferredId;
            		}
            		else {
HXLINE( 260)			keepId = this->selectedProfileId();
            		}
HXLINE( 262)		this->Summaries->resize(0);
HXLINE( 263)		::Array< ::String > ids = ::soku::data::Profile_obj::list();
HXLINE( 264)		bool currentValid;
HXDLIN( 264)		bool currentValid1;
HXDLIN( 264)		if (::hx::IsNotNull( ::soku::data::Profile_obj::Current )) {
HXLINE( 264)			currentValid1 = ::hx::IsNotNull( ::soku::data::Profile_obj::CurrentId );
            		}
            		else {
HXLINE( 264)			currentValid1 = false;
            		}
HXDLIN( 264)		if (currentValid1) {
HXLINE( 264)			currentValid = (ids->indexOf(::soku::data::Profile_obj::CurrentId,null()) >= 0);
            		}
            		else {
HXLINE( 264)			currentValid = false;
            		}
HXLINE( 267)		if (!(currentValid)) {
HXLINE( 268)			if ((ids->length == 0)) {
HXLINE( 269)				::soku::data::Profile_obj::loadLastSelected();
HXLINE( 270)				ids = ::soku::data::Profile_obj::list();
            			}
            			else {
HXLINE( 273)				::String lastId = ::soku::data::Profile_obj::sanitizeId(::soku::data::Profile_obj::stripPfExtension(( (::String)(::soku::data::Config_obj::loadAtFirst()->__Field(HX_("Cl_LastProfile",9d,07,c3,52),::hx::paccDynamic)) )));
HXLINE( 275)				bool _hx_tmp;
HXDLIN( 275)				if ((lastId.length > 0)) {
HXLINE( 275)					_hx_tmp = (ids->indexOf(lastId,null()) >= 0);
            				}
            				else {
HXLINE( 275)					_hx_tmp = false;
            				}
HXDLIN( 275)				if (_hx_tmp) {
HXLINE( 276)					::soku::data::Profile_obj::select(lastId);
            				}
            				else {
HXLINE( 278)					::soku::data::Profile_obj::select(ids->__get(0));
            				}
            			}
            		}
HXLINE( 283)		{
HXLINE( 283)			int _g = 0;
HXDLIN( 283)			while((_g < ids->length)){
HXLINE( 283)				::String id = ids->__get(_g);
HXDLIN( 283)				_g = (_g + 1);
HXLINE( 284)				::Array< ::Dynamic> _hx_tmp1 = this->Summaries;
HXDLIN( 284)				_hx_tmp1->push(::soku::screen::Profile_obj::readSummary(id));
            			}
            		}
HXLINE( 287)		bool _hx_tmp2;
HXDLIN( 287)		if (::hx::IsNull( ::soku::data::Profile_obj::Current )) {
HXLINE( 287)			_hx_tmp2 = (ids->length > 0);
            		}
            		else {
HXLINE( 287)			_hx_tmp2 = false;
            		}
HXDLIN( 287)		if (_hx_tmp2) {
HXLINE( 288)			::soku::data::Profile_obj::select(ids->__get(0));
            		}
HXLINE( 291)		::String activeId = ::soku::data::Profile_obj::CurrentId;
HXLINE( 292)		{
HXLINE( 292)			int _g1 = 0;
HXDLIN( 292)			::Array< ::Dynamic> _g2 = this->Summaries;
HXDLIN( 292)			while((_g1 < _g2->length)){
HXLINE( 292)				 ::Dynamic summary = _g2->__get(_g1);
HXDLIN( 292)				_g1 = (_g1 + 1);
HXLINE( 293)				bool _hx_tmp3;
HXDLIN( 293)				if (::hx::IsNotNull( activeId )) {
HXLINE( 293)					_hx_tmp3 = ::hx::IsEq( summary->__Field(HX_("id",db,5b,00,00),::hx::paccDynamic),activeId );
            				}
            				else {
HXLINE( 293)					_hx_tmp3 = false;
            				}
HXDLIN( 293)				summary->__SetField(HX_("active",c6,41,46,16),_hx_tmp3,::hx::paccDynamic);
            			}
            		}
HXLINE( 296)		int found = -1;
HXLINE( 297)		bool _hx_tmp4;
HXDLIN( 297)		if (::hx::IsNotNull( keepId )) {
HXLINE( 297)			_hx_tmp4 = (keepId.length > 0);
            		}
            		else {
HXLINE( 297)			_hx_tmp4 = false;
            		}
HXDLIN( 297)		if (_hx_tmp4) {
HXLINE( 298)			int _g3 = 0;
HXDLIN( 298)			int _g4 = this->Summaries->length;
HXDLIN( 298)			while((_g3 < _g4)){
HXLINE( 298)				_g3 = (_g3 + 1);
HXDLIN( 298)				int index = (_g3 - 1);
HXLINE( 299)				if (::hx::IsEq( this->Summaries->__get(index)->__Field(HX_("id",db,5b,00,00),::hx::paccDynamic),keepId )) {
HXLINE( 300)					found = index;
HXLINE( 301)					goto _hx_goto_4;
            				}
            			}
            			_hx_goto_4:;
            		}
HXLINE( 305)		if ((found >= 0)) {
HXLINE( 306)			this->Idx_Selected = found;
            		}
            		else {
HXLINE( 307)			if ((this->Idx_Selected > this->Summaries->length)) {
HXLINE( 308)				this->Idx_Selected = this->Summaries->length;
            			}
            			else {
HXLINE( 309)				if ((this->Idx_Selected < 0)) {
HXLINE( 310)					this->Idx_Selected = 0;
            				}
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,reloadSummaries,(void))

::String Profile_obj::selectedProfileId(){
            	HX_STACKFRAME(&_hx_pos_f9b41dbc8e321409_314_selectedProfileId)
HXLINE( 315)		bool _hx_tmp;
HXDLIN( 315)		if ((this->Idx_Selected >= 0)) {
HXLINE( 315)			_hx_tmp = (this->Idx_Selected < this->Summaries->length);
            		}
            		else {
HXLINE( 315)			_hx_tmp = false;
            		}
HXDLIN( 315)		if (_hx_tmp) {
HXLINE( 315)			return ( (::String)(this->Summaries->__get(this->Idx_Selected)->__Field(HX_("id",db,5b,00,00),::hx::paccDynamic)) );
            		}
HXLINE( 316)		return null();
            	}


HX_DEFINE_DYNAMIC_FUNC0(Profile_obj,selectedProfileId,return )

int Profile_obj::indexOfId(::String id){
            	HX_STACKFRAME(&_hx_pos_f9b41dbc8e321409_319_indexOfId)
HXLINE( 320)		if (::hx::IsNull( id )) {
HXLINE( 320)			return -1;
            		}
HXLINE( 321)		{
HXLINE( 321)			int _g = 0;
HXDLIN( 321)			int _g1 = this->Summaries->length;
HXDLIN( 321)			while((_g < _g1)){
HXLINE( 321)				_g = (_g + 1);
HXDLIN( 321)				int index = (_g - 1);
HXLINE( 322)				if (::hx::IsEq( this->Summaries->__get(index)->__Field(HX_("id",db,5b,00,00),::hx::paccDynamic),id )) {
HXLINE( 322)					return index;
            				}
            			}
            		}
HXLINE( 324)		return -1;
            	}


HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,indexOfId,return )

void Profile_obj::create(){
            	HX_STACKFRAME(&_hx_pos_f9b41dbc8e321409_329_create)
HXLINE( 330)		this->super::create();
HXLINE( 332)		this->add(this->Ui);
HXLINE( 334)		this->Editing = false;
HXLINE( 335)		this->EditProfileId = null();
HXLINE( 336)		this->EditBuffer = HX_("",00,00,00,00);
HXLINE( 337)		this->ConfirmDelete = false;
HXLINE( 338)		this->StatusMessage = HX_("",00,00,00,00);
HXLINE( 340)		this->reloadSummaries(null());
HXLINE( 341)		int activeIndex = -1;
HXLINE( 342)		{
HXLINE( 342)			int _g = 0;
HXDLIN( 342)			int _g1 = this->Summaries->length;
HXDLIN( 342)			while((_g < _g1)){
HXLINE( 342)				_g = (_g + 1);
HXDLIN( 342)				int index = (_g - 1);
HXLINE( 343)				if (( (bool)(this->Summaries->__get(index)->__Field(HX_("active",c6,41,46,16),::hx::paccDynamic)) )) {
HXLINE( 344)					activeIndex = index;
HXLINE( 345)					goto _hx_goto_9;
            				}
            			}
            			_hx_goto_9:;
            		}
HXLINE( 348)		int _hx_tmp;
HXDLIN( 348)		if ((activeIndex >= 0)) {
HXLINE( 348)			_hx_tmp = activeIndex;
            		}
            		else {
HXLINE( 348)			_hx_tmp = 0;
            		}
HXDLIN( 348)		this->Idx_Selected = _hx_tmp;
HXLINE( 349)		this->refreshUi();
HXLINE( 351)		this->Ui->set_alpha(( (Float)(0) ));
HXLINE( 352)		::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Ui,null());
HXLINE( 353)		::gge::framework::flixel::tween::FlxTween_obj::tween(this->Ui, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("alpha",5e,a7,96,21),1)),((Float)0.35), ::Dynamic(::hx::Anon_obj::Create(2)
            			->setFixed(0,HX_("startDelay",c1,af,3d,f3),((Float)0.12))
            			->setFixed(1,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::quadOut_dyn())));
            	}


void Profile_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_f9b41dbc8e321409_356_update)
HXLINE( 357)		this->super::update(elapsed);
HXLINE( 359)		if (this->closing) {
HXLINE( 359)			return;
            		}
HXLINE( 361)		if (this->Editing) {
HXLINE( 362)			this->updateEditing();
HXLINE( 363)			return;
            		}
HXLINE( 366)		if (this->ConfirmDelete) {
HXLINE( 367)			if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(90)) {
HXLINE( 368)				this->deleteSelectedProfile();
            			}
            			else {
HXLINE( 369)				if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(27)) {
HXLINE( 370)					this->ConfirmDelete = false;
HXLINE( 371)					this->StatusMessage = HX_("Delete cancelled.",32,0a,9b,7a);
HXLINE( 372)					this->playSnd(::soku::Menu_obj::SND_Cancel);
HXLINE( 373)					this->refreshUi();
            				}
            			}
HXLINE( 375)			return;
            		}
HXLINE( 378)		if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(38)) {
HXLINE( 379)			this->moveSelection(-1);
            		}
            		else {
HXLINE( 380)			if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(40)) {
HXLINE( 381)				this->moveSelection(1);
            			}
            			else {
HXLINE( 382)				if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(90)) {
HXLINE( 383)					this->activateSelected();
            				}
            				else {
HXLINE( 384)					bool _hx_tmp;
HXDLIN( 384)					if (!(::gge::framework::flixel::FlxG_obj::keys->justPressed->check(37))) {
HXLINE( 384)						_hx_tmp = ::gge::framework::flixel::FlxG_obj::keys->justPressed->check(82);
            					}
            					else {
HXLINE( 384)						_hx_tmp = true;
            					}
HXDLIN( 384)					if (_hx_tmp) {
HXLINE( 385)						this->startEditSelected();
            					}
            					else {
HXLINE( 386)						bool _hx_tmp1;
HXDLIN( 386)						if (!(::gge::framework::flixel::FlxG_obj::keys->justPressed->check(39))) {
HXLINE( 386)							_hx_tmp1 = ::gge::framework::flixel::FlxG_obj::keys->justPressed->check(78);
            						}
            						else {
HXLINE( 386)							_hx_tmp1 = true;
            						}
HXDLIN( 386)						if (_hx_tmp1) {
HXLINE( 387)							this->startCreateProfile();
            						}
            						else {
HXLINE( 388)							if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(46)) {
HXLINE( 389)								this->askDeleteSelected();
            							}
            						}
            					}
            				}
            			}
            		}
            	}


void Profile_obj::moveSelection(int delta){
            	HX_STACKFRAME(&_hx_pos_f9b41dbc8e321409_395_moveSelection)
HXLINE( 396)		int total = (this->Summaries->length + 1);
HXLINE( 397)		int lo = 0;
HXDLIN( 397)		int hi = (total - 1);
HXDLIN( 397)		if ((hi < 0)) {
HXLINE( 397)			lo = hi;
HXDLIN( 397)			hi = 0;
            		}
HXDLIN( 397)		Float range = (((( (Float)(hi) ) * ((Float)1.0)) - (( (Float)(lo) ) * ((Float)1.0))) + ((Float)1.0));
HXDLIN( 397)		int next;
HXDLIN( 397)		if (!((range > 0))) {
HXLINE( 397)			next = lo;
            		}
            		else {
HXLINE( 397)			Float result = ((( (Float)((this->Idx_Selected + delta)) ) * ((Float)1.0)) - (( (Float)(lo) ) * ((Float)1.0)));
HXDLIN( 397)			result = ::hx::Mod(result,range);
HXDLIN( 397)			if ((result < 0)) {
HXLINE( 397)				result = (result + range);
            			}
HXDLIN( 397)			next = ::Std_obj::_hx_int(((( (Float)(lo) ) * ((Float)1.0)) + result));
            		}
HXLINE( 398)		if ((next == this->Idx_Selected)) {
HXLINE( 398)			return;
            		}
HXLINE( 400)		this->Idx_Selected = next;
HXLINE( 401)		this->StatusMessage = HX_("",00,00,00,00);
HXLINE( 402)		this->playSnd(::soku::Menu_obj::SND_Scroll);
HXLINE( 403)		this->refreshUi();
            	}


HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,moveSelection,(void))

void Profile_obj::activateSelected(){
            	HX_STACKFRAME(&_hx_pos_f9b41dbc8e321409_406_activateSelected)
HXLINE( 407)		if ((this->Idx_Selected == this->Summaries->length)) {
HXLINE( 408)			this->startCreateProfile();
HXLINE( 409)			return;
            		}
HXLINE( 411)		bool _hx_tmp;
HXDLIN( 411)		if ((this->Idx_Selected >= 0)) {
HXLINE( 411)			_hx_tmp = (this->Idx_Selected >= this->Summaries->length);
            		}
            		else {
HXLINE( 411)			_hx_tmp = true;
            		}
HXDLIN( 411)		if (_hx_tmp) {
HXLINE( 411)			return;
            		}
HXLINE( 413)		 ::Dynamic summary = this->Summaries->__get(this->Idx_Selected);
HXLINE( 414)		if (::soku::data::Profile_obj::select(( (::String)(summary->__Field(HX_("id",db,5b,00,00),::hx::paccDynamic)) ))) {
HXLINE( 415)			this->StatusMessage = ( (::String)((HX_("Active profile: ",55,25,5f,81) + summary->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic))) );
HXLINE( 416)			this->playSnd(::soku::Menu_obj::SND_Confim);
            		}
            		else {
HXLINE( 418)			this->StatusMessage = ( (::String)((HX_("Failed to load profile: ",97,9f,ca,9b) + summary->__Field(HX_("id",db,5b,00,00),::hx::paccDynamic))) );
HXLINE( 419)			this->playSnd(::soku::Menu_obj::SND_Cancel);
            		}
HXLINE( 421)		this->reloadSummaries(( (::String)(summary->__Field(HX_("id",db,5b,00,00),::hx::paccDynamic)) ));
HXLINE( 422)		this->refreshUi();
            	}


HX_DEFINE_DYNAMIC_FUNC0(Profile_obj,activateSelected,(void))

void Profile_obj::startCreateProfile(){
            	HX_STACKFRAME(&_hx_pos_f9b41dbc8e321409_425_startCreateProfile)
HXLINE( 426)		this->Editing = false;
HXLINE( 427)		this->ConfirmDelete = false;
HXLINE( 430)		int number = this->nextProfileNumber();
HXLINE( 434)		this->CreatingNew = true;
HXLINE( 435)		this->EditProfileId = (HX_("profile",29,49,49,f3) + number);
HXLINE( 436)		this->EditBuffer = (HX_("Player ",7f,31,66,57) + number);
HXLINE( 437)		this->Editing = true;
HXLINE( 438)		this->StatusMessage = HX_("",00,00,00,00);
HXLINE( 439)		this->playSnd(::soku::Menu_obj::SND_Confim);
HXLINE( 440)		this->refreshUi();
            	}


HX_DEFINE_DYNAMIC_FUNC0(Profile_obj,startCreateProfile,(void))

int Profile_obj::nextProfileNumber(){
            	HX_STACKFRAME(&_hx_pos_f9b41dbc8e321409_443_nextProfileNumber)
HXLINE( 444)		int number = 1;
HXLINE( 445)		while((number < 100000)){
HXLINE( 446)			::String id = (HX_("profile",29,49,49,f3) + number);
HXLINE( 447)			bool _hx_tmp;
HXDLIN( 447)			bool _hx_tmp1;
HXDLIN( 447)			if ((::soku::data::Profile_obj::sanitizeId(id).length > 0)) {
HXLINE( 447)				_hx_tmp1 = !(::soku::data::Profile_obj::exists(id));
            			}
            			else {
HXLINE( 447)				_hx_tmp1 = false;
            			}
HXDLIN( 447)			if (_hx_tmp1) {
HXLINE( 447)				_hx_tmp = (this->indexOfId(id) < 0);
            			}
            			else {
HXLINE( 447)				_hx_tmp = false;
            			}
HXDLIN( 447)			if (_hx_tmp) {
HXLINE( 448)				return number;
            			}
HXLINE( 450)			number = (number + 1);
            		}
HXLINE( 452)		return ::Std_obj::_hx_int(::hx::Mod(::Date_obj::now()->getTime(),100000));
            	}


HX_DEFINE_DYNAMIC_FUNC0(Profile_obj,nextProfileNumber,return )

void Profile_obj::startEditSelected(){
            	HX_STACKFRAME(&_hx_pos_f9b41dbc8e321409_455_startEditSelected)
HXLINE( 456)		bool _hx_tmp;
HXDLIN( 456)		if ((this->Idx_Selected >= 0)) {
HXLINE( 456)			_hx_tmp = (this->Idx_Selected >= this->Summaries->length);
            		}
            		else {
HXLINE( 456)			_hx_tmp = true;
            		}
HXDLIN( 456)		if (_hx_tmp) {
HXLINE( 457)			this->startCreateProfile();
HXLINE( 458)			return;
            		}
HXLINE( 461)		 ::Dynamic summary = this->Summaries->__get(this->Idx_Selected);
HXLINE( 462)		this->EditProfileId = ( (::String)(summary->__Field(HX_("id",db,5b,00,00),::hx::paccDynamic)) );
HXLINE( 463)		this->EditBuffer = ( (::String)(summary->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) );
HXLINE( 464)		this->CreatingNew = false;
HXLINE( 465)		this->Editing = true;
HXLINE( 466)		this->ConfirmDelete = false;
HXLINE( 467)		this->StatusMessage = HX_("",00,00,00,00);
HXLINE( 468)		this->playSnd(::soku::Menu_obj::SND_Confim);
HXLINE( 469)		this->refreshUi();
            	}


HX_DEFINE_DYNAMIC_FUNC0(Profile_obj,startEditSelected,(void))

void Profile_obj::updateEditing(){
            	HX_STACKFRAME(&_hx_pos_f9b41dbc8e321409_472_updateEditing)
HXLINE( 473)		if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(27)) {
HXLINE( 474)			bool wasNew = this->CreatingNew;
HXLINE( 475)			this->Editing = false;
HXLINE( 476)			this->CreatingNew = false;
HXLINE( 477)			this->EditProfileId = null();
HXLINE( 478)			this->EditBuffer = HX_("",00,00,00,00);
HXLINE( 479)			::String _hx_tmp;
HXDLIN( 479)			if (wasNew) {
HXLINE( 479)				_hx_tmp = HX_("Create cancelled.",01,a3,82,f7);
            			}
            			else {
HXLINE( 479)				_hx_tmp = HX_("Name edit cancelled.",1e,e7,9c,a2);
            			}
HXDLIN( 479)			this->StatusMessage = _hx_tmp;
HXLINE( 480)			this->playSnd(::soku::Menu_obj::SND_Cancel);
HXLINE( 481)			this->refreshUi();
HXLINE( 482)			return;
            		}
HXLINE( 485)		bool changed = false;
HXLINE( 486)		bool pasteHandled = false;
HXLINE( 488)		bool _hx_tmp1;
HXDLIN( 488)		if (::gge::framework::flixel::FlxG_obj::keys->pressed->check(17)) {
HXLINE( 488)			_hx_tmp1 = ::gge::framework::flixel::FlxG_obj::keys->justPressed->check(86);
            		}
            		else {
HXLINE( 488)			_hx_tmp1 = false;
            		}
HXDLIN( 488)		if (_hx_tmp1) {
HXLINE( 489)			const char* value = abiClipboardGetText();
HXDLIN( 489)			::String clip;
HXDLIN( 489)			if (::hx::IsNull( value )) {
HXLINE( 489)				clip = HX_("",00,00,00,00);
            			}
            			else {
HXLINE( 489)				clip = ::String(value);
            			}
HXLINE( 490)			bool _hx_tmp2;
HXDLIN( 490)			if (::hx::IsNotNull( clip )) {
HXLINE( 490)				_hx_tmp2 = this->appendEditCharacters(clip);
            			}
            			else {
HXLINE( 490)				_hx_tmp2 = false;
            			}
HXDLIN( 490)			if (_hx_tmp2) {
HXLINE( 490)				changed = true;
            			}
HXLINE( 491)			pasteHandled = true;
            		}
HXLINE( 494)		if (!(pasteHandled)) {
HXLINE( 495)			::String text = ::String(abiInputGetTextInput(::gge::engine::win32::Input_obj::get_handle()));
HXDLIN( 495)			::String typed;
HXDLIN( 495)			if (::hx::IsNull( text )) {
HXLINE( 495)				typed = HX_("",00,00,00,00);
            			}
            			else {
HXLINE( 495)				typed = text;
            			}
HXLINE( 496)			bool _hx_tmp3;
HXDLIN( 496)			bool _hx_tmp4;
HXDLIN( 496)			if (::hx::IsNotNull( typed )) {
HXLINE( 496)				_hx_tmp4 = (typed.length > 0);
            			}
            			else {
HXLINE( 496)				_hx_tmp4 = false;
            			}
HXDLIN( 496)			if (_hx_tmp4) {
HXLINE( 496)				_hx_tmp3 = this->appendEditCharacters(typed);
            			}
            			else {
HXLINE( 496)				_hx_tmp3 = false;
            			}
HXDLIN( 496)			if (_hx_tmp3) {
HXLINE( 497)				changed = true;
            			}
            		}
HXLINE( 501)		bool _hx_tmp5;
HXDLIN( 501)		if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(8)) {
HXLINE( 501)			_hx_tmp5 = (this->EditBuffer.length > 0);
            		}
            		else {
HXLINE( 501)			_hx_tmp5 = false;
            		}
HXDLIN( 501)		if (_hx_tmp5) {
HXLINE( 502)			int cut = 1;
HXLINE( 503)			if ((this->EditBuffer.length >= 2)) {
HXLINE( 504)				 ::Dynamic last = this->EditBuffer.charCodeAt((this->EditBuffer.length - 1));
HXLINE( 505)				bool _hx_tmp6;
HXDLIN( 505)				if (::hx::IsGreaterEq( last,56320 )) {
HXLINE( 505)					_hx_tmp6 = ::hx::IsLessEq( last,57343 );
            				}
            				else {
HXLINE( 505)					_hx_tmp6 = false;
            				}
HXDLIN( 505)				if (_hx_tmp6) {
HXLINE( 505)					cut = 2;
            				}
            			}
HXLINE( 507)			this->EditBuffer = this->EditBuffer.substr(0,(this->EditBuffer.length - cut));
HXLINE( 508)			changed = true;
            		}
HXLINE( 511)		if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(13)) {
HXLINE( 512)			this->finishEditing();
HXLINE( 513)			return;
            		}
HXLINE( 516)		if (changed) {
HXLINE( 516)			this->refreshUi();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(Profile_obj,updateEditing,(void))

bool Profile_obj::appendEditCharacters(::String text){
            	HX_GC_STACKFRAME(&_hx_pos_f9b41dbc8e321409_519_appendEditCharacters)
HXLINE( 520)		bool _hx_tmp;
HXDLIN( 520)		if (::hx::IsNotNull( text )) {
HXLINE( 520)			_hx_tmp = (text.length == 0);
            		}
            		else {
HXLINE( 520)			_hx_tmp = true;
            		}
HXDLIN( 520)		if (_hx_tmp) {
HXLINE( 520)			return false;
            		}
HXLINE( 521)		 ::StringBuf buffer =  ::StringBuf_obj::__alloc( HX_CTX );
HXLINE( 522)		int index = 0;
HXLINE( 523)		while((index < text.length)){
HXLINE( 524)			int code = text.cca(index);
HXLINE( 526)			bool _hx_tmp1;
HXDLIN( 526)			bool _hx_tmp2;
HXDLIN( 526)			if ((code >= 55296)) {
HXLINE( 526)				_hx_tmp2 = (code <= 56319);
            			}
            			else {
HXLINE( 526)				_hx_tmp2 = false;
            			}
HXDLIN( 526)			if (_hx_tmp2) {
HXLINE( 526)				_hx_tmp1 = ((index + 1) < text.length);
            			}
            			else {
HXLINE( 526)				_hx_tmp1 = false;
            			}
HXDLIN( 526)			if (_hx_tmp1) {
HXLINE( 527)				int low = text.cca((index + 1));
HXLINE( 528)				bool _hx_tmp3;
HXDLIN( 528)				if ((low >= 56320)) {
HXLINE( 528)					_hx_tmp3 = (low <= 57343);
            				}
            				else {
HXLINE( 528)					_hx_tmp3 = false;
            				}
HXDLIN( 528)				if (_hx_tmp3) {
HXLINE( 529)					if ((code >= 127)) {
HXLINE( 529)						::String x = ::String::fromCharCode(code);
HXDLIN( 529)						if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 529)							buffer->flush();
            						}
HXDLIN( 529)						if (::hx::IsNull( buffer->b )) {
HXLINE( 529)							buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x));
            						}
            						else {
HXLINE( 529)							::Array< ::String > buffer1 = buffer->b;
HXDLIN( 529)							buffer1->push(::Std_obj::string(x));
            						}
            					}
            					else {
HXLINE( 529)						if (::hx::IsNull( buffer->charBuf )) {
HXLINE( 529)							buffer->charBuf = ::Array_obj< char >::__new();
            						}
HXDLIN( 529)						buffer->charBuf->push(code);
            					}
HXLINE( 530)					if ((low >= 127)) {
HXLINE( 530)						::String x1 = ::String::fromCharCode(low);
HXDLIN( 530)						if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 530)							buffer->flush();
            						}
HXDLIN( 530)						if (::hx::IsNull( buffer->b )) {
HXLINE( 530)							buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x1));
            						}
            						else {
HXLINE( 530)							::Array< ::String > buffer2 = buffer->b;
HXDLIN( 530)							buffer2->push(::Std_obj::string(x1));
            						}
            					}
            					else {
HXLINE( 530)						if (::hx::IsNull( buffer->charBuf )) {
HXLINE( 530)							buffer->charBuf = ::Array_obj< char >::__new();
            						}
HXDLIN( 530)						buffer->charBuf->push(low);
            					}
HXLINE( 531)					index = (index + 2);
HXLINE( 532)					continue;
            				}
            			}
HXLINE( 535)			bool _hx_tmp4;
HXDLIN( 535)			bool _hx_tmp5;
HXDLIN( 535)			if ((code >= 32)) {
HXLINE( 535)				_hx_tmp5 = (code != 127);
            			}
            			else {
HXLINE( 535)				_hx_tmp5 = false;
            			}
HXDLIN( 535)			if (_hx_tmp5) {
HXLINE( 535)				bool _hx_tmp6;
HXDLIN( 535)				if ((code >= 55296)) {
HXLINE( 535)					_hx_tmp6 = (code <= 57343);
            				}
            				else {
HXLINE( 535)					_hx_tmp6 = false;
            				}
HXDLIN( 535)				_hx_tmp4 = !(_hx_tmp6);
            			}
            			else {
HXLINE( 535)				_hx_tmp4 = false;
            			}
HXDLIN( 535)			if (_hx_tmp4) {
HXLINE( 535)				if ((code >= 127)) {
HXLINE( 535)					::String x2 = ::String::fromCharCode(code);
HXDLIN( 535)					if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 535)						buffer->flush();
            					}
HXDLIN( 535)					if (::hx::IsNull( buffer->b )) {
HXLINE( 535)						buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x2));
            					}
            					else {
HXLINE( 535)						::Array< ::String > buffer3 = buffer->b;
HXDLIN( 535)						buffer3->push(::Std_obj::string(x2));
            					}
            				}
            				else {
HXLINE( 535)					if (::hx::IsNull( buffer->charBuf )) {
HXLINE( 535)						buffer->charBuf = ::Array_obj< char >::__new();
            					}
HXDLIN( 535)					buffer->charBuf->push(code);
            				}
            			}
HXLINE( 536)			index = (index + 1);
            		}
HXLINE( 538)		if ((buffer->get_length() == 0)) {
HXLINE( 538)			return false;
            		}
HXLINE( 540)		::String next = this->EditBuffer;
HXDLIN( 540)		::String next1 = (next + buffer->toString());
HXLINE( 541)		if ((next1.length > 32)) {
HXLINE( 542)			next1 = ::soku::data::Profile_obj::truncateUtf16(next1,32);
            		}
HXLINE( 544)		if ((next1 == this->EditBuffer)) {
HXLINE( 544)			return false;
            		}
HXLINE( 545)		this->EditBuffer = next1;
HXLINE( 546)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,appendEditCharacters,return )

void Profile_obj::finishEditing(){
            	HX_STACKFRAME(&_hx_pos_f9b41dbc8e321409_549_finishEditing)
HXLINE( 550)		::String targetId = this->EditProfileId;
HXLINE( 551)		::String newName = ::soku::data::Profile_obj::sanitizeName(this->EditBuffer);
HXLINE( 552)		bool wasCreating = this->CreatingNew;
HXLINE( 554)		this->Editing = false;
HXLINE( 555)		this->CreatingNew = false;
HXLINE( 556)		this->EditProfileId = null();
HXLINE( 557)		this->EditBuffer = HX_("",00,00,00,00);
HXLINE( 559)		bool saved = false;
HXLINE( 560)		bool _hx_tmp;
HXDLIN( 560)		if (::hx::IsNotNull( targetId )) {
HXLINE( 560)			_hx_tmp = (targetId.length > 0);
            		}
            		else {
HXLINE( 560)			_hx_tmp = false;
            		}
HXDLIN( 560)		if (_hx_tmp) {
HXLINE( 561)			if (wasCreating) {
HXLINE( 563)				saved = ::soku::data::Profile_obj::create(targetId,newName,null());
            			}
            			else {
HXLINE( 566)				saved = ::soku::data::Profile_obj::rename(targetId,newName);
            			}
            		}
HXLINE( 570)		if (saved) {
HXLINE( 571)			this->StatusMessage = (HX_("Profile saved: ",d6,d2,d7,b5) + newName);
HXLINE( 572)			this->playSnd(::soku::Menu_obj::SND_Confim);
            		}
            		else {
HXLINE( 574)			this->StatusMessage = HX_("Failed to save profile.",66,f0,7e,0b);
HXLINE( 575)			this->playSnd(::soku::Menu_obj::SND_Cancel);
            		}
HXLINE( 578)		this->reloadSummaries(targetId);
HXLINE( 579)		int found = this->indexOfId(targetId);
HXLINE( 580)		if ((found >= 0)) {
HXLINE( 580)			this->Idx_Selected = found;
            		}
HXLINE( 581)		this->refreshUi();
            	}


HX_DEFINE_DYNAMIC_FUNC0(Profile_obj,finishEditing,(void))

void Profile_obj::askDeleteSelected(){
            	HX_STACKFRAME(&_hx_pos_f9b41dbc8e321409_584_askDeleteSelected)
HXLINE( 585)		bool _hx_tmp;
HXDLIN( 585)		if ((this->Idx_Selected >= 0)) {
HXLINE( 585)			_hx_tmp = (this->Idx_Selected >= this->Summaries->length);
            		}
            		else {
HXLINE( 585)			_hx_tmp = true;
            		}
HXDLIN( 585)		if (_hx_tmp) {
HXLINE( 586)			this->StatusMessage = HX_("Select a saved profile to delete.",b1,95,47,29);
HXLINE( 587)			this->playSnd(::soku::Menu_obj::SND_Cancel);
HXLINE( 588)			this->refreshUi();
HXLINE( 589)			return;
            		}
HXLINE( 592)		 ::Dynamic summary = this->Summaries->__get(this->Idx_Selected);
HXLINE( 593)		this->ConfirmDelete = true;
HXLINE( 594)		this->StatusMessage = ( (::String)(((HX_("Delete \"",0d,39,5b,3c) + summary->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) + HX_("\"?  Z: confirm   ESC: cancel",32,7b,46,cb))) );
HXLINE( 595)		this->playSnd(::soku::Menu_obj::SND_Confim);
HXLINE( 596)		this->refreshUi();
            	}


HX_DEFINE_DYNAMIC_FUNC0(Profile_obj,askDeleteSelected,(void))

void Profile_obj::deleteSelectedProfile(){
            	HX_STACKFRAME(&_hx_pos_f9b41dbc8e321409_599_deleteSelectedProfile)
HXLINE( 600)		bool _hx_tmp;
HXDLIN( 600)		if ((this->Idx_Selected >= 0)) {
HXLINE( 600)			_hx_tmp = (this->Idx_Selected >= this->Summaries->length);
            		}
            		else {
HXLINE( 600)			_hx_tmp = true;
            		}
HXDLIN( 600)		if (_hx_tmp) {
HXLINE( 601)			this->ConfirmDelete = false;
HXLINE( 602)			this->refreshUi();
HXLINE( 603)			return;
            		}
HXLINE( 606)		 ::Dynamic summary = this->Summaries->__get(this->Idx_Selected);
HXLINE( 607)		bool deleted = ::soku::data::Profile_obj::_hx_delete(( (::String)(summary->__Field(HX_("id",db,5b,00,00),::hx::paccDynamic)) ));
HXLINE( 608)		this->ConfirmDelete = false;
HXLINE( 610)		if (deleted) {
HXLINE( 611)			this->StatusMessage = ( (::String)((HX_("Deleted profile: ",e8,22,4a,42) + summary->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic))) );
HXLINE( 612)			this->playSnd(::soku::Menu_obj::SND_Confim);
HXLINE( 613)			this->reloadSummaries(null());
            		}
            		else {
HXLINE( 615)			this->StatusMessage = ( (::String)((HX_("Failed to delete profile: ",5c,62,2e,a8) + summary->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic))) );
HXLINE( 616)			this->playSnd(::soku::Menu_obj::SND_Cancel);
            		}
HXLINE( 618)		this->refreshUi();
            	}


HX_DEFINE_DYNAMIC_FUNC0(Profile_obj,deleteSelectedProfile,(void))

void Profile_obj::refreshUi(){
            	HX_STACKFRAME(&_hx_pos_f9b41dbc8e321409_623_refreshUi)
HXLINE( 624)		int total = (this->Summaries->length + 1);
HXLINE( 626)		if ((this->Idx_Selected < this->ListTop)) {
HXLINE( 626)			this->ListTop = this->Idx_Selected;
            		}
HXLINE( 627)		if ((this->Idx_Selected >= (this->ListTop + 12))) {
HXLINE( 627)			this->ListTop = ((this->Idx_Selected - 12) + 1);
            		}
HXLINE( 628)		int b = (total - 12);
HXDLIN( 628)		int maxTop;
HXDLIN( 628)		if ((0 > b)) {
HXLINE( 628)			maxTop = 0;
            		}
            		else {
HXLINE( 628)			maxTop = b;
            		}
HXLINE( 629)		if ((this->ListTop > maxTop)) {
HXLINE( 629)			this->ListTop = maxTop;
            		}
HXLINE( 630)		if ((this->ListTop < 0)) {
HXLINE( 630)			this->ListTop = 0;
            		}
HXLINE( 632)		{
HXLINE( 632)			int _g = 0;
HXDLIN( 632)			int _g1 = this->RowTexts->length;
HXDLIN( 632)			while((_g < _g1)){
HXLINE( 632)				_g = (_g + 1);
HXDLIN( 632)				int rowIndex = (_g - 1);
HXLINE( 633)				 ::gge::framework::flixel::text::FlxText row = this->RowTexts->__get(rowIndex).StaticCast<  ::gge::framework::flixel::text::FlxText >();
HXLINE( 634)				int itemIndex = (this->ListTop + rowIndex);
HXLINE( 636)				if ((itemIndex >= total)) {
HXLINE( 637)					row->set_visible(false);
HXLINE( 638)					row->set_text(HX_("",00,00,00,00));
HXLINE( 639)					continue;
            				}
HXLINE( 642)				row->set_visible(true);
HXLINE( 643)				if ((itemIndex == this->Summaries->length)) {
HXLINE( 644)					::String _hx_tmp;
HXDLIN( 644)					if ((itemIndex == this->Idx_Selected)) {
HXLINE( 644)						_hx_tmp = HX_("> ",22,36,00,00);
            					}
            					else {
HXLINE( 644)						_hx_tmp = HX_("  ",00,1c,00,00);
            					}
HXDLIN( 644)					row->set_text((_hx_tmp + HX_("+ New Profile",b4,45,89,05)));
HXLINE( 645)					int _hx_tmp1;
HXDLIN( 645)					if ((itemIndex == this->Idx_Selected)) {
HXLINE( 645)						_hx_tmp1 = -8090;
            					}
            					else {
HXLINE( 645)						_hx_tmp1 = -4660993;
            					}
HXDLIN( 645)					row->set_color(_hx_tmp1);
            				}
            				else {
HXLINE( 647)					 ::Dynamic summary = this->Summaries->__get(itemIndex);
HXLINE( 648)					::String prefix;
HXDLIN( 648)					if ((itemIndex == this->Idx_Selected)) {
HXLINE( 648)						prefix = HX_("> ",22,36,00,00);
            					}
            					else {
HXLINE( 648)						prefix = HX_("  ",00,1c,00,00);
            					}
HXDLIN( 648)					::String prefix1;
HXDLIN( 648)					if (( (bool)(summary->__Field(HX_("active",c6,41,46,16),::hx::paccDynamic)) )) {
HXLINE( 648)						prefix1 = HX_("* ",b6,24,00,00);
            					}
            					else {
HXLINE( 648)						prefix1 = HX_("  ",00,1c,00,00);
            					}
HXLINE( 649)					row->set_text(((prefix + prefix1) + ::soku::screen::Profile_obj::truncate(( (::String)(summary->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) ),20)));
HXLINE( 650)					int _hx_tmp2;
HXDLIN( 650)					if ((itemIndex == this->Idx_Selected)) {
HXLINE( 650)						_hx_tmp2 = -8090;
            					}
            					else {
HXLINE( 652)						if (( (bool)(summary->__Field(HX_("active",c6,41,46,16),::hx::paccDynamic)) )) {
HXLINE( 650)							_hx_tmp2 = -8586102;
            						}
            						else {
HXLINE( 650)							_hx_tmp2 = -2565928;
            						}
            					}
HXDLIN( 650)					row->set_color(_hx_tmp2);
            				}
            			}
            		}
HXLINE( 656)		this->refreshDetails();
            	}


HX_DEFINE_DYNAMIC_FUNC0(Profile_obj,refreshUi,(void))

void Profile_obj::refreshDetails(){
            	HX_STACKFRAME(&_hx_pos_f9b41dbc8e321409_659_refreshDetails)
HXLINE( 660)		bool _hx_tmp;
HXDLIN( 660)		if (::hx::IsNotNull( this->Txt_Name )) {
HXLINE( 660)			_hx_tmp = ::hx::IsNull( this->Txt_Detail );
            		}
            		else {
HXLINE( 660)			_hx_tmp = true;
            		}
HXDLIN( 660)		if (_hx_tmp) {
HXLINE( 660)			return;
            		}
HXLINE( 662)		if (this->Editing) {
HXLINE( 663)			this->Txt_Name->set_text((this->EditBuffer + HX_("_",5f,00,00,00)));
HXLINE( 664)			this->Txt_Name->set_color(-8090);
HXLINE( 665)			this->Txt_Detail->set_text(HX_("Editing profile name\n\nType the new name above.\n\nENTER: save\nESC: cancel\nBACKSPACE: delete character\nCtrl+V: paste",67,17,9c,22));
            		}
            		else {
HXLINE( 666)			if ((this->Idx_Selected == this->Summaries->length)) {
HXLINE( 667)				this->Txt_Name->set_text(HX_("New Profile",29,7d,46,16));
HXLINE( 668)				this->Txt_Name->set_color(-4660993);
HXLINE( 669)				this->Txt_Detail->set_text(HX_("Create a new player profile.\n\nZ: create a new profile\n\nEach profile stores its own name, battle record,\n.pf input/deck data and rhythm game scores.",17,09,de,3a));
            			}
            			else {
HXLINE( 670)				bool _hx_tmp1;
HXDLIN( 670)				if ((this->Idx_Selected >= 0)) {
HXLINE( 670)					_hx_tmp1 = (this->Idx_Selected < this->Summaries->length);
            				}
            				else {
HXLINE( 670)					_hx_tmp1 = false;
            				}
HXDLIN( 670)				if (_hx_tmp1) {
HXLINE( 671)					 ::Dynamic summary = this->Summaries->__get(this->Idx_Selected);
HXLINE( 672)					 ::gge::framework::flixel::text::FlxText _hx_tmp2 = this->Txt_Name;
HXDLIN( 672)					::String _hx_tmp3 = ::soku::screen::Profile_obj::truncate(( (::String)(summary->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)) ),26);
HXDLIN( 672)					::String _hx_tmp4;
HXDLIN( 672)					if (( (bool)(summary->__Field(HX_("active",c6,41,46,16),::hx::paccDynamic)) )) {
HXLINE( 672)						_hx_tmp4 = HX_("  (Active)",5b,64,e2,8b);
            					}
            					else {
HXLINE( 672)						_hx_tmp4 = HX_("",00,00,00,00);
            					}
HXDLIN( 672)					_hx_tmp2->set_text((_hx_tmp3 + _hx_tmp4));
HXLINE( 673)					int _hx_tmp5;
HXDLIN( 673)					if (( (bool)(summary->__Field(HX_("active",c6,41,46,16),::hx::paccDynamic)) )) {
HXLINE( 673)						_hx_tmp5 = -8586102;
            					}
            					else {
HXLINE( 673)						_hx_tmp5 = -8090;
            					}
HXDLIN( 673)					this->Txt_Name->set_color(_hx_tmp5);
HXLINE( 674)					 ::gge::framework::flixel::text::FlxText _hx_tmp6 = this->Txt_Detail;
HXDLIN( 674)					_hx_tmp6->set_text(::soku::screen::Profile_obj::buildDetailText(summary));
            				}
            				else {
HXLINE( 676)					this->Txt_Name->set_text(HX_("",00,00,00,00));
HXLINE( 677)					this->Txt_Detail->set_text(HX_("",00,00,00,00));
            				}
            			}
            		}
HXLINE( 680)		if (::hx::IsNotNull( this->Txt_Status )) {
HXLINE( 681)			if ((this->StatusMessage.length > 0)) {
HXLINE( 682)				this->Txt_Status->set_text(this->StatusMessage);
HXLINE( 683)				this->Txt_Status->set_color(-8090);
            			}
            			else {
HXLINE( 685)				::String _hx_tmp7;
HXDLIN( 685)				if (this->Editing) {
HXLINE( 685)					_hx_tmp7 = HX_("ENTER: save   ESC: cancel   BACKSPACE: delete   Ctrl+V: paste",37,04,24,11);
            				}
            				else {
HXLINE( 685)					_hx_tmp7 = HX_("Z: activate   LEFT/R: rename   RIGHT/N: new   DEL: delete",c0,1d,01,ff);
            				}
HXDLIN( 685)				this->Txt_Status->set_text(_hx_tmp7);
HXLINE( 688)				this->Txt_Status->set_color(-5197648);
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(Profile_obj,refreshDetails,(void))

void Profile_obj::playSnd( ::gge::framework::flixel::sound::FlxSound sound){
            	HX_STACKFRAME(&_hx_pos_f9b41dbc8e321409_748_playSnd)
HXLINE( 749)		if (::hx::IsNull( sound )) {
HXLINE( 749)			return;
            		}
HXLINE( 750)		sound->set_volume(::soku::data::Config_obj::getSEVolume());
HXLINE( 751)		sound->play(true,null(),null());
            	}


HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,playSnd,(void))

bool Profile_obj::shouldIgnoreCancelKey(){
            	HX_STACKFRAME(&_hx_pos_f9b41dbc8e321409_756_shouldIgnoreCancelKey)
HXDLIN( 756)		return this->Editing;
            	}


void Profile_obj::onPressX(){
            	HX_STACKFRAME(&_hx_pos_f9b41dbc8e321409_759_onPressX)
HXLINE( 760)		this->super::onPressX();
HXLINE( 762)		if (::hx::IsNotNull( this->Ui )) {
HXLINE( 763)			::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Ui,null());
HXLINE( 764)			::gge::framework::flixel::tween::FlxTween_obj::tween(this->Ui, ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("alpha",5e,a7,96,21),0)),((Float)0.3), ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::quadOut_dyn())));
            		}
            	}


void Profile_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_f9b41dbc8e321409_768_destroy)
HXLINE( 769)		if (::hx::IsNotNull( this->Ui )) {
HXLINE( 769)			::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Ui,null());
            		}
HXLINE( 770)		this->super::destroy();
            	}


 ::haxe::ds::StringMap Profile_obj::summaryCache;

 ::Dynamic Profile_obj::cloneSummary( ::Dynamic source){
            	HX_STACKFRAME(&_hx_pos_f9b41dbc8e321409_146_cloneSummary)
HXDLIN( 146)		return  ::Dynamic(::hx::Anon_obj::Create(19)
            			->setFixed(0,HX_("updatedAt",0e,40,f1,82), ::Dynamic(source->__Field(HX_("updatedAt",0e,40,f1,82),::hx::paccDynamic)))
            			->setFixed(1,HX_("rhythmClearCount",f8,37,67,83), ::Dynamic(source->__Field(HX_("rhythmClearCount",f8,37,67,83),::hx::paccDynamic)))
            			->setFixed(2,HX_("lastColor",2d,9f,09,97), ::Dynamic(source->__Field(HX_("lastColor",2d,9f,09,97),::hx::paccDynamic)))
            			->setFixed(3,HX_("loseCount",ba,46,78,b8), ::Dynamic(source->__Field(HX_("loseCount",ba,46,78,b8),::hx::paccDynamic)))
            			->setFixed(4,HX_("sokuCardCount",b9,ea,93,d5), ::Dynamic(source->__Field(HX_("sokuCardCount",b9,ea,93,d5),::hx::paccDynamic)))
            			->setFixed(5,HX_("lastDeck",df,69,af,d5), ::Dynamic(source->__Field(HX_("lastDeck",df,69,af,d5),::hx::paccDynamic)))
            			->setFixed(6,HX_("sokuDeckCount",80,ad,0c,ea), ::Dynamic(source->__Field(HX_("sokuDeckCount",80,ad,0c,ea),::hx::paccDynamic)))
            			->setFixed(7,HX_("id",db,5b,00,00), ::Dynamic(source->__Field(HX_("id",db,5b,00,00),::hx::paccDynamic)))
            			->setFixed(8,HX_("drawCount",2b,7a,6e,12), ::Dynamic(source->__Field(HX_("drawCount",2b,7a,6e,12),::hx::paccDynamic)))
            			->setFixed(9,HX_("rhythmRecordCount",c8,93,fb,14), ::Dynamic(source->__Field(HX_("rhythmRecordCount",c8,93,fb,14),::hx::paccDynamic)))
            			->setFixed(10,HX_("active",c6,41,46,16),false)
            			->setFixed(11,HX_("lastCharacter",73,b6,0a,40), ::Dynamic(source->__Field(HX_("lastCharacter",73,b6,0a,40),::hx::paccDynamic)))
            			->setFixed(12,HX_("name",4b,72,ff,48), ::Dynamic(source->__Field(HX_("name",4b,72,ff,48),::hx::paccDynamic)))
            			->setFixed(13,HX_("createdAt",fb,38,f2,49), ::Dynamic(source->__Field(HX_("createdAt",fb,38,f2,49),::hx::paccDynamic)))
            			->setFixed(14,HX_("playCount",3b,72,47,6b), ::Dynamic(source->__Field(HX_("playCount",3b,72,47,6b),::hx::paccDynamic)))
            			->setFixed(15,HX_("rhythmBestAccuracy",f3,94,1d,70), ::Dynamic(source->__Field(HX_("rhythmBestAccuracy",f3,94,1d,70),::hx::paccDynamic)))
            			->setFixed(16,HX_("rhythmPlayCount",05,ef,5a,78), ::Dynamic(source->__Field(HX_("rhythmPlayCount",05,ef,5a,78),::hx::paccDynamic)))
            			->setFixed(17,HX_("rhythmBestScore",58,cc,f5,79), ::Dynamic(source->__Field(HX_("rhythmBestScore",58,cc,f5,79),::hx::paccDynamic)))
            			->setFixed(18,HX_("winCount",13,27,93,7d), ::Dynamic(source->__Field(HX_("winCount",13,27,93,7d),::hx::paccDynamic))));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,cloneSummary,return )

Float Profile_obj::profileModifiedTime(::String id){
            	HX_STACKFRAME(&_hx_pos_f9b41dbc8e321409_170_profileModifiedTime)
HXLINE( 171)		Float mtime = ( (Float)(0) );
HXLINE( 172)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 173)			::String primary = ::soku::data::Profile_obj::findProfileFile(id);
HXLINE( 174)			bool _hx_tmp;
HXDLIN( 174)			if ((primary.length > 0)) {
HXLINE( 174)				_hx_tmp = ::sys::FileSystem_obj::exists(primary);
            			}
            			else {
HXLINE( 174)				_hx_tmp = false;
            			}
HXDLIN( 174)			if (_hx_tmp) {
HXLINE( 175)				mtime = ( ( ::Date)(::sys::FileSystem_obj::stat(primary)->__Field(HX_("mtime",fa,06,aa,0f),::hx::paccDynamic)) )->getTime();
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g = _hx_e;
HXLINE( 177)				{
HXLINE( 177)					null();
            				}
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 178)		try {
            			HX_STACK_CATCHABLE( ::Dynamic, 0);
HXLINE( 179)			::String pf = ::soku::data::Profile_obj::pfProfilePath(id);
HXLINE( 180)			bool _hx_tmp1;
HXDLIN( 180)			if ((pf.length > 0)) {
HXLINE( 180)				_hx_tmp1 = ::sys::FileSystem_obj::exists(pf);
            			}
            			else {
HXLINE( 180)				_hx_tmp1 = false;
            			}
HXDLIN( 180)			if (_hx_tmp1) {
HXLINE( 181)				Float pfTime = ( ( ::Date)(::sys::FileSystem_obj::stat(pf)->__Field(HX_("mtime",fa,06,aa,0f),::hx::paccDynamic)) )->getTime();
HXLINE( 182)				if ((pfTime > mtime)) {
HXLINE( 182)					mtime = pfTime;
            				}
            			}
            		} catch( ::Dynamic _hx_e) {
            			if (_hx_e.IsClass<  ::Dynamic >() ){
            				HX_STACK_BEGIN_CATCH
            				 ::Dynamic _g1 = _hx_e;
HXLINE( 184)				{
HXLINE( 184)					null();
            				}
            			}
            			else {
            				HX_STACK_DO_THROW(_hx_e);
            			}
            		}
HXLINE( 185)		return mtime;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,profileModifiedTime,return )

 ::Dynamic Profile_obj::readSummary(::String id){
            	HX_STACKFRAME(&_hx_pos_f9b41dbc8e321409_188_readSummary)
HXLINE( 189)		Float mtime = ::soku::screen::Profile_obj::profileModifiedTime(id);
HXLINE( 190)		if ((mtime > 0)) {
HXLINE( 191)			 ::Dynamic cached = ::soku::screen::Profile_obj::summaryCache->get(id);
HXLINE( 192)			bool _hx_tmp;
HXDLIN( 192)			if (::hx::IsNotNull( cached )) {
HXLINE( 192)				_hx_tmp = ::hx::IsEq( cached->__Field(HX_("mtime",fa,06,aa,0f),::hx::paccDynamic),mtime );
            			}
            			else {
HXLINE( 192)				_hx_tmp = false;
            			}
HXDLIN( 192)			if (_hx_tmp) {
HXLINE( 192)				return ::soku::screen::Profile_obj::cloneSummary(cached->__Field(HX_("data",2a,56,63,42),::hx::paccDynamic));
            			}
            		}
HXLINE( 195)		 ::Dynamic fallback = ::soku::data::Profile_obj::defaults(null());
HXLINE( 196)		 ::Dynamic summary =  ::Dynamic(::hx::Anon_obj::Create(19)
            			->setFixed(0,HX_("updatedAt",0e,40,f1,82), ::Dynamic(fallback->__Field(HX_("CreatedAt",db,18,c5,eb),::hx::paccDynamic)))
            			->setFixed(1,HX_("rhythmClearCount",f8,37,67,83),0)
            			->setFixed(2,HX_("lastColor",2d,9f,09,97),0)
            			->setFixed(3,HX_("loseCount",ba,46,78,b8),0)
            			->setFixed(4,HX_("sokuCardCount",b9,ea,93,d5),0)
            			->setFixed(5,HX_("lastDeck",df,69,af,d5),0)
            			->setFixed(6,HX_("sokuDeckCount",80,ad,0c,ea),0)
            			->setFixed(7,HX_("id",db,5b,00,00),id)
            			->setFixed(8,HX_("drawCount",2b,7a,6e,12),0)
            			->setFixed(9,HX_("rhythmRecordCount",c8,93,fb,14),0)
            			->setFixed(10,HX_("active",c6,41,46,16),false)
            			->setFixed(11,HX_("lastCharacter",73,b6,0a,40),0)
            			->setFixed(12,HX_("name",4b,72,ff,48),id)
            			->setFixed(13,HX_("createdAt",fb,38,f2,49), ::Dynamic(fallback->__Field(HX_("CreatedAt",db,18,c5,eb),::hx::paccDynamic)))
            			->setFixed(14,HX_("playCount",3b,72,47,6b),0)
            			->setFixed(15,HX_("rhythmBestAccuracy",f3,94,1d,70),((Float)0.0))
            			->setFixed(16,HX_("rhythmPlayCount",05,ef,5a,78),0)
            			->setFixed(17,HX_("rhythmBestScore",58,cc,f5,79),0)
            			->setFixed(18,HX_("winCount",13,27,93,7d),0));
HXLINE( 218)		 ::Dynamic data = ::soku::data::Profile_obj::readProfileData(id);
HXLINE( 219)		if (::hx::IsNull( data )) {
HXLINE( 219)			return summary;
            		}
HXLINE( 221)		::String name = ( (::String)(data->__Field(HX_("Name",6b,9e,d8,33),::hx::paccDynamic)) );
HXLINE( 222)		::String _hx_tmp1;
HXDLIN( 222)		bool _hx_tmp2;
HXDLIN( 222)		if (::hx::IsNotNull( name )) {
HXLINE( 222)			_hx_tmp2 = (name.length > 0);
            		}
            		else {
HXLINE( 222)			_hx_tmp2 = false;
            		}
HXDLIN( 222)		if (_hx_tmp2) {
HXLINE( 222)			_hx_tmp1 = name;
            		}
            		else {
HXLINE( 222)			_hx_tmp1 = id;
            		}
HXDLIN( 222)		summary->__SetField(HX_("name",4b,72,ff,48),::soku::data::Profile_obj::sanitizeName(_hx_tmp1),::hx::paccDynamic);
HXLINE( 223)		int b = ( (int)(data->__Field(HX_("PlayCount",1b,52,1a,0d),::hx::paccDynamic)) );
HXDLIN( 223)		int _hx_tmp3;
HXDLIN( 223)		if ((0 > b)) {
HXLINE( 223)			_hx_tmp3 = 0;
            		}
            		else {
HXLINE( 223)			_hx_tmp3 = b;
            		}
HXDLIN( 223)		summary->__SetField(HX_("playCount",3b,72,47,6b),_hx_tmp3,::hx::paccDynamic);
HXLINE( 224)		int b1 = ( (int)(data->__Field(HX_("WinCount",33,e3,44,57),::hx::paccDynamic)) );
HXDLIN( 224)		int _hx_tmp4;
HXDLIN( 224)		if ((0 > b1)) {
HXLINE( 224)			_hx_tmp4 = 0;
            		}
            		else {
HXLINE( 224)			_hx_tmp4 = b1;
            		}
HXDLIN( 224)		summary->__SetField(HX_("winCount",13,27,93,7d),_hx_tmp4,::hx::paccDynamic);
HXLINE( 225)		int b2 = ( (int)(data->__Field(HX_("LoseCount",9a,26,4b,5a),::hx::paccDynamic)) );
HXDLIN( 225)		int _hx_tmp5;
HXDLIN( 225)		if ((0 > b2)) {
HXLINE( 225)			_hx_tmp5 = 0;
            		}
            		else {
HXLINE( 225)			_hx_tmp5 = b2;
            		}
HXDLIN( 225)		summary->__SetField(HX_("loseCount",ba,46,78,b8),_hx_tmp5,::hx::paccDynamic);
HXLINE( 226)		int b3 = ( (int)(data->__Field(HX_("DrawCount",0b,5a,41,b4),::hx::paccDynamic)) );
HXDLIN( 226)		int _hx_tmp6;
HXDLIN( 226)		if ((0 > b3)) {
HXLINE( 226)			_hx_tmp6 = 0;
            		}
            		else {
HXLINE( 226)			_hx_tmp6 = b3;
            		}
HXDLIN( 226)		summary->__SetField(HX_("drawCount",2b,7a,6e,12),_hx_tmp6,::hx::paccDynamic);
HXLINE( 227)		if (::hx::IsLess( summary->__Field(HX_("playCount",3b,72,47,6b),::hx::paccDynamic),((summary->__Field(HX_("winCount",13,27,93,7d),::hx::paccDynamic) + summary->__Field(HX_("loseCount",ba,46,78,b8),::hx::paccDynamic)) + summary->__Field(HX_("drawCount",2b,7a,6e,12),::hx::paccDynamic)) )) {
HXLINE( 228)			summary->__SetField(HX_("playCount",3b,72,47,6b),((summary->__Field(HX_("winCount",13,27,93,7d),::hx::paccDynamic) + summary->__Field(HX_("loseCount",ba,46,78,b8),::hx::paccDynamic)) + summary->__Field(HX_("drawCount",2b,7a,6e,12),::hx::paccDynamic)),::hx::paccDynamic);
            		}
HXLINE( 230)		int b4 = ( (int)(data->__Field(HX_("LastCharacter",53,06,fb,87),::hx::paccDynamic)) );
HXDLIN( 230)		int _hx_tmp7;
HXDLIN( 230)		if ((0 > b4)) {
HXLINE( 230)			_hx_tmp7 = 0;
            		}
            		else {
HXLINE( 230)			_hx_tmp7 = b4;
            		}
HXDLIN( 230)		summary->__SetField(HX_("lastCharacter",73,b6,0a,40),_hx_tmp7,::hx::paccDynamic);
HXLINE( 231)		int b5 = ( (int)(data->__Field(HX_("LastDeck",ff,25,61,af),::hx::paccDynamic)) );
HXDLIN( 231)		int _hx_tmp8;
HXDLIN( 231)		if ((0 > b5)) {
HXLINE( 231)			_hx_tmp8 = 0;
            		}
            		else {
HXLINE( 231)			_hx_tmp8 = b5;
            		}
HXDLIN( 231)		summary->__SetField(HX_("lastDeck",df,69,af,d5),_hx_tmp8,::hx::paccDynamic);
HXLINE( 232)		int b6 = ( (int)(data->__Field(HX_("LastColor",0d,7f,dc,38),::hx::paccDynamic)) );
HXDLIN( 232)		int _hx_tmp9;
HXDLIN( 232)		if ((0 > b6)) {
HXLINE( 232)			_hx_tmp9 = 0;
            		}
            		else {
HXLINE( 232)			_hx_tmp9 = b6;
            		}
HXDLIN( 232)		summary->__SetField(HX_("lastColor",2d,9f,09,97),_hx_tmp9,::hx::paccDynamic);
HXLINE( 233)		summary->__SetField(HX_("createdAt",fb,38,f2,49),data->__Field(HX_("CreatedAt",db,18,c5,eb),::hx::paccDynamic),::hx::paccDynamic);
HXLINE( 234)		summary->__SetField(HX_("updatedAt",0e,40,f1,82),data->__Field(HX_("UpdatedAt",ee,1f,c4,24),::hx::paccDynamic),::hx::paccDynamic);
HXLINE( 235)		if (::hx::IsLess( summary->__Field(HX_("updatedAt",0e,40,f1,82),::hx::paccDynamic),summary->__Field(HX_("createdAt",fb,38,f2,49),::hx::paccDynamic) )) {
HXLINE( 235)			summary->__SetField(HX_("updatedAt",0e,40,f1,82),summary->__Field(HX_("createdAt",fb,38,f2,49),::hx::paccDynamic),::hx::paccDynamic);
            		}
HXLINE( 237)		 ::Dynamic rhythm = ::soku::data::Profile_obj::getRhythmSummary(data);
HXLINE( 238)		summary->__SetField(HX_("rhythmRecordCount",c8,93,fb,14),rhythm->__Field(HX_("RecordCount",5e,68,aa,e2),::hx::paccDynamic),::hx::paccDynamic);
HXLINE( 239)		summary->__SetField(HX_("rhythmPlayCount",05,ef,5a,78),rhythm->__Field(HX_("TotalPlays",bb,01,e0,c1),::hx::paccDynamic),::hx::paccDynamic);
HXLINE( 240)		summary->__SetField(HX_("rhythmClearCount",f8,37,67,83),rhythm->__Field(HX_("TotalClears",0a,75,10,b2),::hx::paccDynamic),::hx::paccDynamic);
HXLINE( 241)		summary->__SetField(HX_("rhythmBestScore",58,cc,f5,79),rhythm->__Field(HX_("BestScore",6e,2f,b5,0e),::hx::paccDynamic),::hx::paccDynamic);
HXLINE( 242)		summary->__SetField(HX_("rhythmBestAccuracy",f3,94,1d,70),rhythm->__Field(HX_("BestAccuracy",9d,c3,68,9b),::hx::paccDynamic),::hx::paccDynamic);
HXLINE( 244)		bool _hx_tmp10;
HXDLIN( 244)		if (::hx::IsNotNull( data->__Field(HX_("Pf",16,46,00,00),::hx::paccDynamic) )) {
HXLINE( 244)			_hx_tmp10 = ::hx::IsNotNull(  ::Dynamic(data->__Field(HX_("Pf",16,46,00,00),::hx::paccDynamic))->__Field(HX_("Decks",ca,7b,4d,6a),::hx::paccDynamic) );
            		}
            		else {
HXLINE( 244)			_hx_tmp10 = false;
            		}
HXDLIN( 244)		if (_hx_tmp10) {
HXLINE( 245)			int _g = 0;
HXDLIN( 245)			::Array< ::Dynamic> _g1 = ( (::Array< ::Dynamic>)( ::Dynamic(data->__Field(HX_("Pf",16,46,00,00),::hx::paccDynamic))->__Field(HX_("Decks",ca,7b,4d,6a),::hx::paccDynamic)) );
HXDLIN( 245)			while((_g < _g1->length)){
HXLINE( 245)				::Array< ::Dynamic> charDecks = _g1->__get(_g).StaticCast< ::Array< ::Dynamic> >();
HXDLIN( 245)				_g = (_g + 1);
HXLINE( 246)				if (::hx::IsNull( charDecks )) {
HXLINE( 246)					continue;
            				}
HXLINE( 247)				{
HXLINE( 247)					int _g2 = 0;
HXDLIN( 247)					while((_g2 < charDecks->length)){
HXLINE( 247)						::Array< int > deck = charDecks->__get(_g2).StaticCast< ::Array< int > >();
HXDLIN( 247)						_g2 = (_g2 + 1);
HXLINE( 248)						bool _hx_tmp11;
HXDLIN( 248)						if (::hx::IsNotNull( deck )) {
HXLINE( 248)							_hx_tmp11 = (deck->length == 0);
            						}
            						else {
HXLINE( 248)							_hx_tmp11 = true;
            						}
HXDLIN( 248)						if (_hx_tmp11) {
HXLINE( 248)							continue;
            						}
HXLINE( 249)						::hx::FieldRef((summary).mPtr,HX_("sokuDeckCount",80,ad,0c,ea))++;
HXLINE( 250)						summary->__SetField(HX_("sokuCardCount",b9,ea,93,d5),(summary->__Field(HX_("sokuCardCount",b9,ea,93,d5),::hx::paccDynamic) + deck->length),::hx::paccDynamic);
            					}
            				}
            			}
            		}
HXLINE( 255)		if ((mtime > 0)) {
HXLINE( 255)			::soku::screen::Profile_obj::summaryCache->set(id, ::Dynamic(::hx::Anon_obj::Create(2)
            				->setFixed(0,HX_("mtime",fa,06,aa,0f),mtime)
            				->setFixed(1,HX_("data",2a,56,63,42),::soku::screen::Profile_obj::cloneSummary(summary))));
            		}
HXLINE( 256)		return summary;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,readSummary,return )

::String Profile_obj::buildDetailText( ::Dynamic summary){
            	HX_STACKFRAME(&_hx_pos_f9b41dbc8e321409_693_buildDetailText)
HXLINE( 695)		::String lines;
HXDLIN( 695)		if (( (bool)(summary->__Field(HX_("active",c6,41,46,16),::hx::paccDynamic)) )) {
HXLINE( 695)			lines = HX_("Active",e6,b5,da,4a);
            		}
            		else {
HXLINE( 695)			lines = HX_("Inactive",8b,d3,e1,43);
            		}
HXDLIN( 695)		::String lines1 = ( (::String)((((HX_("ID: ",41,5f,74,30) + summary->__Field(HX_("id",db,5b,00,00),::hx::paccDynamic)) + HX_("    Status: ",78,be,12,ff)) + lines)) );
HXLINE( 696)		::String lines2 = ( (::String)((((HX_("Soku Decks: ",36,1c,c0,d4) + summary->__Field(HX_("sokuDeckCount",80,ad,0c,ea),::hx::paccDynamic)) + HX_("    Cards: ",e9,c9,72,3a)) + summary->__Field(HX_("sokuCardCount",b9,ea,93,d5),::hx::paccDynamic))) );
HXLINE( 697)		::String lines3 = ( (::String)(((HX_("Play Count: ",09,83,f2,8a) + summary->__Field(HX_("playCount",3b,72,47,6b),::hx::paccDynamic)) + HX_("    Win Rate: ",4a,59,3f,f6))) );
HXDLIN( 697)		::String lines4 = ((lines3 + ::soku::screen::Profile_obj::winRate(( (int)(summary->__Field(HX_("winCount",13,27,93,7d),::hx::paccDynamic)) ),( (int)(summary->__Field(HX_("loseCount",ba,46,78,b8),::hx::paccDynamic)) ))) + HX_("%",25,00,00,00));
HXLINE( 698)		::String lines5 = ( (::String)((((((HX_("Wins: ",5d,3b,2c,87) + summary->__Field(HX_("winCount",13,27,93,7d),::hx::paccDynamic)) + HX_("    Losses: ",17,ce,38,33)) + summary->__Field(HX_("loseCount",ba,46,78,b8),::hx::paccDynamic)) + HX_("    Draws: ",35,94,d8,72)) + summary->__Field(HX_("drawCount",2b,7a,6e,12),::hx::paccDynamic))) );
HXLINE( 699)		::String lines6 = ( (::String)((((((HX_("Last Character: ",c5,65,98,7f) + summary->__Field(HX_("lastCharacter",73,b6,0a,40),::hx::paccDynamic)) + HX_("    Deck: ",6f,db,f7,59)) + summary->__Field(HX_("lastDeck",df,69,af,d5),::hx::paccDynamic)) + HX_("    Color: ",a9,f2,4e,66)) + summary->__Field(HX_("lastColor",2d,9f,09,97),::hx::paccDynamic))) );
HXLINE( 701)		::String lines7 = ( (::String)((((((HX_("Rhythm Records: ",9e,17,56,0f) + summary->__Field(HX_("rhythmRecordCount",c8,93,fb,14),::hx::paccDynamic)) + HX_("    Plays: ",45,68,08,01)) + summary->__Field(HX_("rhythmPlayCount",05,ef,5a,78),::hx::paccDynamic)) + HX_("    Clears: ",8c,ae,14,c6)) + summary->__Field(HX_("rhythmClearCount",f8,37,67,83),::hx::paccDynamic))) );
HXLINE( 703)		::String lines8 = ( (::String)(((HX_("Best Score: ",7c,0b,2c,2e) + summary->__Field(HX_("rhythmBestScore",58,cc,f5,79),::hx::paccDynamic)) + HX_("    Best Accuracy: ",9b,4e,53,dc))) );
HXDLIN( 703)		::String lines9 = ((lines8 + ::soku::screen::Profile_obj::formatAccuracy(( (Float)(summary->__Field(HX_("rhythmBestAccuracy",f3,94,1d,70),::hx::paccDynamic)) ))) + HX_("%",25,00,00,00));
HXLINE( 705)		::String lines10 = (HX_("Created: ",6e,12,c5,eb) + ::soku::screen::Profile_obj::formatDate(( (Float)(summary->__Field(HX_("createdAt",fb,38,f2,49),::hx::paccDynamic)) )));
HXLINE( 708)		return ::Array_obj< ::String >::__new(11)->init(0,lines1)->init(1,lines2)->init(2,lines4)->init(3,lines5)->init(4,lines6)->init(5,HX_("",00,00,00,00))->init(6,lines7)->init(7,lines9)->init(8,HX_("",00,00,00,00))->init(9,lines10)->init(10,(HX_("Updated: ",81,19,c4,24) + ::soku::screen::Profile_obj::formatDate(( (Float)(summary->__Field(HX_("updatedAt",0e,40,f1,82),::hx::paccDynamic)) ))))->join(HX_("\n",0a,00,00,00));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,buildDetailText,return )

::String Profile_obj::formatAccuracy(Float value){
            	HX_STACKFRAME(&_hx_pos_f9b41dbc8e321409_711_formatAccuracy)
HXLINE( 712)		bool _hx_tmp;
HXDLIN( 712)		if (::Math_obj::isFinite(value)) {
HXLINE( 712)			_hx_tmp = (value <= 0);
            		}
            		else {
HXLINE( 712)			_hx_tmp = true;
            		}
HXDLIN( 712)		if (_hx_tmp) {
HXLINE( 712)			return HX_("0.00",7e,4f,dd,1f);
            		}
HXLINE( 713)		int hundredths = ::Math_obj::round((value * ((Float)100.0)));
HXLINE( 715)		int frac = ::hx::Mod(hundredths,100);
HXLINE( 716)		::String _hx_tmp1 = (::Std_obj::_hx_int((( (Float)(hundredths) ) / ( (Float)(100) ))) + HX_(".",2e,00,00,00));
HXDLIN( 716)		::String _hx_tmp2;
HXDLIN( 716)		if ((frac < 10)) {
HXLINE( 716)			_hx_tmp2 = (HX_("0",30,00,00,00) + frac);
            		}
            		else {
HXLINE( 716)			_hx_tmp2 = ::Std_obj::string(frac);
            		}
HXDLIN( 716)		return (_hx_tmp1 + _hx_tmp2);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,formatAccuracy,return )

::String Profile_obj::winRate(int wins,int losses){
            	HX_STACKFRAME(&_hx_pos_f9b41dbc8e321409_723_winRate)
HXLINE( 724)		int total = (wins + losses);
HXLINE( 725)		if ((total <= 0)) {
HXLINE( 725)			return HX_("0.0",72,94,24,00);
            		}
HXLINE( 726)		int tenths = ::Math_obj::round(((( (Float)(wins) ) * ((Float)1000.0)) / ( (Float)(total) )));
HXLINE( 729)		return ((::Std_obj::_hx_int((( (Float)(tenths) ) / ( (Float)(10) ))) + HX_(".",2e,00,00,00)) + ::hx::Mod(tenths,10));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Profile_obj,winRate,return )

::String Profile_obj::truncate(::String text,int maxChars){
            	HX_STACKFRAME(&_hx_pos_f9b41dbc8e321409_732_truncate)
HXLINE( 733)		if (::hx::IsNull( text )) {
HXLINE( 733)			return HX_("",00,00,00,00);
            		}
HXLINE( 734)		if ((text.length <= maxChars)) {
HXLINE( 734)			return text;
            		}
HXLINE( 735)		return (text.substr(0,(maxChars - 2)) + HX_("..",40,28,00,00));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Profile_obj,truncate,return )

::String Profile_obj::formatDate(Float ms){
            	HX_STACKFRAME(&_hx_pos_f9b41dbc8e321409_738_formatDate)
HXLINE( 739)		 ::Date date = ::Date_obj::fromTime(ms);
HXLINE( 740)		::String _hx_tmp = (date->getFullYear() + HX_("-",2d,00,00,00));
HXDLIN( 740)		::String _hx_tmp1 = ((_hx_tmp + ::soku::screen::Profile_obj::pad2((date->getMonth() + 1))) + HX_("-",2d,00,00,00));
HXDLIN( 740)		::String _hx_tmp2 = ((_hx_tmp1 + ::soku::screen::Profile_obj::pad2(date->getDate())) + HX_(" ",20,00,00,00));
HXDLIN( 740)		::String _hx_tmp3 = ((_hx_tmp2 + ::soku::screen::Profile_obj::pad2(date->getHours())) + HX_(":",3a,00,00,00));
HXDLIN( 740)		return (_hx_tmp3 + ::soku::screen::Profile_obj::pad2(date->getMinutes()));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,formatDate,return )

::String Profile_obj::pad2(int value){
            	HX_STACKFRAME(&_hx_pos_f9b41dbc8e321409_745_pad2)
HXDLIN( 745)		if ((value < 10)) {
HXDLIN( 745)			return (HX_("0",30,00,00,00) + value);
            		}
            		else {
HXDLIN( 745)			return ::Std_obj::string(value);
            		}
HXDLIN( 745)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Profile_obj,pad2,return )


::hx::ObjectPtr< Profile_obj > Profile_obj::__new() {
	::hx::ObjectPtr< Profile_obj > __this = new Profile_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< Profile_obj > Profile_obj::__alloc(::hx::Ctx *_hx_ctx) {
	Profile_obj *__this = (Profile_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Profile_obj), true, "soku.screen.Profile"));
	*(void **)__this = Profile_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

Profile_obj::Profile_obj()
{
}

void Profile_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(Profile);
	HX_MARK_MEMBER_NAME(Ui,"Ui");
	HX_MARK_MEMBER_NAME(Spr_ProfileBackground,"Spr_ProfileBackground");
	HX_MARK_MEMBER_NAME(RowTexts,"RowTexts");
	HX_MARK_MEMBER_NAME(Txt_Name,"Txt_Name");
	HX_MARK_MEMBER_NAME(Txt_Detail,"Txt_Detail");
	HX_MARK_MEMBER_NAME(Txt_Status,"Txt_Status");
	HX_MARK_MEMBER_NAME(Summaries,"Summaries");
	HX_MARK_MEMBER_NAME(Idx_Selected,"Idx_Selected");
	HX_MARK_MEMBER_NAME(ListTop,"ListTop");
	HX_MARK_MEMBER_NAME(Editing,"Editing");
	HX_MARK_MEMBER_NAME(CreatingNew,"CreatingNew");
	HX_MARK_MEMBER_NAME(EditProfileId,"EditProfileId");
	HX_MARK_MEMBER_NAME(EditBuffer,"EditBuffer");
	HX_MARK_MEMBER_NAME(ConfirmDelete,"ConfirmDelete");
	HX_MARK_MEMBER_NAME(StatusMessage,"StatusMessage");
	 ::soku::screen::BasicScreen_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void Profile_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(Ui,"Ui");
	HX_VISIT_MEMBER_NAME(Spr_ProfileBackground,"Spr_ProfileBackground");
	HX_VISIT_MEMBER_NAME(RowTexts,"RowTexts");
	HX_VISIT_MEMBER_NAME(Txt_Name,"Txt_Name");
	HX_VISIT_MEMBER_NAME(Txt_Detail,"Txt_Detail");
	HX_VISIT_MEMBER_NAME(Txt_Status,"Txt_Status");
	HX_VISIT_MEMBER_NAME(Summaries,"Summaries");
	HX_VISIT_MEMBER_NAME(Idx_Selected,"Idx_Selected");
	HX_VISIT_MEMBER_NAME(ListTop,"ListTop");
	HX_VISIT_MEMBER_NAME(Editing,"Editing");
	HX_VISIT_MEMBER_NAME(CreatingNew,"CreatingNew");
	HX_VISIT_MEMBER_NAME(EditProfileId,"EditProfileId");
	HX_VISIT_MEMBER_NAME(EditBuffer,"EditBuffer");
	HX_VISIT_MEMBER_NAME(ConfirmDelete,"ConfirmDelete");
	HX_VISIT_MEMBER_NAME(StatusMessage,"StatusMessage");
	 ::soku::screen::BasicScreen_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val Profile_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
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
		if (HX_FIELD_EQ(inName,"ListTop") ) { return ::hx::Val( ListTop ); }
		if (HX_FIELD_EQ(inName,"Editing") ) { return ::hx::Val( Editing ); }
		if (HX_FIELD_EQ(inName,"playSnd") ) { return ::hx::Val( playSnd_dyn() ); }
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"RowTexts") ) { return ::hx::Val( RowTexts ); }
		if (HX_FIELD_EQ(inName,"Txt_Name") ) { return ::hx::Val( Txt_Name ); }
		if (HX_FIELD_EQ(inName,"onPressX") ) { return ::hx::Val( onPressX_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"Summaries") ) { return ::hx::Val( Summaries ); }
		if (HX_FIELD_EQ(inName,"indexOfId") ) { return ::hx::Val( indexOfId_dyn() ); }
		if (HX_FIELD_EQ(inName,"refreshUi") ) { return ::hx::Val( refreshUi_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"Txt_Detail") ) { return ::hx::Val( Txt_Detail ); }
		if (HX_FIELD_EQ(inName,"Txt_Status") ) { return ::hx::Val( Txt_Status ); }
		if (HX_FIELD_EQ(inName,"EditBuffer") ) { return ::hx::Val( EditBuffer ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"CreatingNew") ) { return ::hx::Val( CreatingNew ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"Idx_Selected") ) { return ::hx::Val( Idx_Selected ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"EditProfileId") ) { return ::hx::Val( EditProfileId ); }
		if (HX_FIELD_EQ(inName,"ConfirmDelete") ) { return ::hx::Val( ConfirmDelete ); }
		if (HX_FIELD_EQ(inName,"StatusMessage") ) { return ::hx::Val( StatusMessage ); }
		if (HX_FIELD_EQ(inName,"moveSelection") ) { return ::hx::Val( moveSelection_dyn() ); }
		if (HX_FIELD_EQ(inName,"updateEditing") ) { return ::hx::Val( updateEditing_dyn() ); }
		if (HX_FIELD_EQ(inName,"finishEditing") ) { return ::hx::Val( finishEditing_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"refreshDetails") ) { return ::hx::Val( refreshDetails_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"reloadSummaries") ) { return ::hx::Val( reloadSummaries_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"activateSelected") ) { return ::hx::Val( activateSelected_dyn() ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"selectedProfileId") ) { return ::hx::Val( selectedProfileId_dyn() ); }
		if (HX_FIELD_EQ(inName,"nextProfileNumber") ) { return ::hx::Val( nextProfileNumber_dyn() ); }
		if (HX_FIELD_EQ(inName,"startEditSelected") ) { return ::hx::Val( startEditSelected_dyn() ); }
		if (HX_FIELD_EQ(inName,"askDeleteSelected") ) { return ::hx::Val( askDeleteSelected_dyn() ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"startCreateProfile") ) { return ::hx::Val( startCreateProfile_dyn() ); }
		break;
	case 20:
		if (HX_FIELD_EQ(inName,"appendEditCharacters") ) { return ::hx::Val( appendEditCharacters_dyn() ); }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"Spr_ProfileBackground") ) { return ::hx::Val( Spr_ProfileBackground ); }
		if (HX_FIELD_EQ(inName,"deleteSelectedProfile") ) { return ::hx::Val( deleteSelectedProfile_dyn() ); }
		if (HX_FIELD_EQ(inName,"shouldIgnoreCancelKey") ) { return ::hx::Val( shouldIgnoreCancelKey_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool Profile_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 4:
		if (HX_FIELD_EQ(inName,"pad2") ) { outValue = pad2_dyn(); return true; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"winRate") ) { outValue = winRate_dyn(); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"truncate") ) { outValue = truncate_dyn(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"formatDate") ) { outValue = formatDate_dyn(); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"readSummary") ) { outValue = readSummary_dyn(); return true; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"summaryCache") ) { outValue = ( summaryCache ); return true; }
		if (HX_FIELD_EQ(inName,"cloneSummary") ) { outValue = cloneSummary_dyn(); return true; }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"formatAccuracy") ) { outValue = formatAccuracy_dyn(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"buildDetailText") ) { outValue = buildDetailText_dyn(); return true; }
		break;
	case 19:
		if (HX_FIELD_EQ(inName,"profileModifiedTime") ) { outValue = profileModifiedTime_dyn(); return true; }
	}
	return false;
}

::hx::Val Profile_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"Ui") ) { Ui=inValue.Cast<  ::gge::framework::flixel::group::FlxTypedSpriteGroup >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"ListTop") ) { ListTop=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Editing") ) { Editing=inValue.Cast< bool >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"RowTexts") ) { RowTexts=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Txt_Name") ) { Txt_Name=inValue.Cast<  ::gge::framework::flixel::text::FlxText >(); return inValue; }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"Summaries") ) { Summaries=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"Txt_Detail") ) { Txt_Detail=inValue.Cast<  ::gge::framework::flixel::text::FlxText >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Txt_Status") ) { Txt_Status=inValue.Cast<  ::gge::framework::flixel::text::FlxText >(); return inValue; }
		if (HX_FIELD_EQ(inName,"EditBuffer") ) { EditBuffer=inValue.Cast< ::String >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"CreatingNew") ) { CreatingNew=inValue.Cast< bool >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"Idx_Selected") ) { Idx_Selected=inValue.Cast< int >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"EditProfileId") ) { EditProfileId=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"ConfirmDelete") ) { ConfirmDelete=inValue.Cast< bool >(); return inValue; }
		if (HX_FIELD_EQ(inName,"StatusMessage") ) { StatusMessage=inValue.Cast< ::String >(); return inValue; }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"Spr_ProfileBackground") ) { Spr_ProfileBackground=inValue.Cast<  ::gge::framework::flixel::FlxSprite >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool Profile_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 12:
		if (HX_FIELD_EQ(inName,"summaryCache") ) { summaryCache=ioValue.Cast<  ::haxe::ds::StringMap >(); return true; }
	}
	return false;
}

void Profile_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("Ui",74,4a,00,00));
	outFields->push(HX_("Spr_ProfileBackground",6d,f9,94,10));
	outFields->push(HX_("RowTexts",cc,b6,35,8f));
	outFields->push(HX_("Txt_Name",fa,b1,ec,8a));
	outFields->push(HX_("Txt_Detail",00,2c,9f,f7));
	outFields->push(HX_("Txt_Status",a1,b0,7b,8d));
	outFields->push(HX_("Summaries",e4,b4,65,f7));
	outFields->push(HX_("Idx_Selected",1d,36,15,0c));
	outFields->push(HX_("ListTop",b7,b8,d9,d7));
	outFields->push(HX_("Editing",f8,cc,08,f3));
	outFields->push(HX_("CreatingNew",87,22,52,ae));
	outFields->push(HX_("EditProfileId",da,b9,80,69));
	outFields->push(HX_("EditBuffer",ca,22,f3,8c));
	outFields->push(HX_("ConfirmDelete",2b,e1,2a,12));
	outFields->push(HX_("StatusMessage",95,f0,8b,df));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo Profile_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::framework::flixel::group::FlxTypedSpriteGroup */ ,(int)offsetof(Profile_obj,Ui),HX_("Ui",74,4a,00,00)},
	{::hx::fsObject /*  ::gge::framework::flixel::FlxSprite */ ,(int)offsetof(Profile_obj,Spr_ProfileBackground),HX_("Spr_ProfileBackground",6d,f9,94,10)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(Profile_obj,RowTexts),HX_("RowTexts",cc,b6,35,8f)},
	{::hx::fsObject /*  ::gge::framework::flixel::text::FlxText */ ,(int)offsetof(Profile_obj,Txt_Name),HX_("Txt_Name",fa,b1,ec,8a)},
	{::hx::fsObject /*  ::gge::framework::flixel::text::FlxText */ ,(int)offsetof(Profile_obj,Txt_Detail),HX_("Txt_Detail",00,2c,9f,f7)},
	{::hx::fsObject /*  ::gge::framework::flixel::text::FlxText */ ,(int)offsetof(Profile_obj,Txt_Status),HX_("Txt_Status",a1,b0,7b,8d)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(Profile_obj,Summaries),HX_("Summaries",e4,b4,65,f7)},
	{::hx::fsInt,(int)offsetof(Profile_obj,Idx_Selected),HX_("Idx_Selected",1d,36,15,0c)},
	{::hx::fsInt,(int)offsetof(Profile_obj,ListTop),HX_("ListTop",b7,b8,d9,d7)},
	{::hx::fsBool,(int)offsetof(Profile_obj,Editing),HX_("Editing",f8,cc,08,f3)},
	{::hx::fsBool,(int)offsetof(Profile_obj,CreatingNew),HX_("CreatingNew",87,22,52,ae)},
	{::hx::fsString,(int)offsetof(Profile_obj,EditProfileId),HX_("EditProfileId",da,b9,80,69)},
	{::hx::fsString,(int)offsetof(Profile_obj,EditBuffer),HX_("EditBuffer",ca,22,f3,8c)},
	{::hx::fsBool,(int)offsetof(Profile_obj,ConfirmDelete),HX_("ConfirmDelete",2b,e1,2a,12)},
	{::hx::fsString,(int)offsetof(Profile_obj,StatusMessage),HX_("StatusMessage",95,f0,8b,df)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo Profile_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /*  ::haxe::ds::StringMap */ ,(void *) &Profile_obj::summaryCache,HX_("summaryCache",3c,d5,40,85)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String Profile_obj_sMemberFields[] = {
	HX_("Ui",74,4a,00,00),
	HX_("Spr_ProfileBackground",6d,f9,94,10),
	HX_("RowTexts",cc,b6,35,8f),
	HX_("Txt_Name",fa,b1,ec,8a),
	HX_("Txt_Detail",00,2c,9f,f7),
	HX_("Txt_Status",a1,b0,7b,8d),
	HX_("Summaries",e4,b4,65,f7),
	HX_("Idx_Selected",1d,36,15,0c),
	HX_("ListTop",b7,b8,d9,d7),
	HX_("Editing",f8,cc,08,f3),
	HX_("CreatingNew",87,22,52,ae),
	HX_("EditProfileId",da,b9,80,69),
	HX_("EditBuffer",ca,22,f3,8c),
	HX_("ConfirmDelete",2b,e1,2a,12),
	HX_("StatusMessage",95,f0,8b,df),
	HX_("reloadSummaries",6b,ae,67,fe),
	HX_("selectedProfileId",89,f7,f5,bb),
	HX_("indexOfId",04,0d,ba,05),
	HX_("create",fc,66,0f,7c),
	HX_("update",09,86,05,87),
	HX_("moveSelection",fb,8a,ca,a8),
	HX_("activateSelected",2e,6d,aa,f1),
	HX_("startCreateProfile",cb,67,b2,c4),
	HX_("nextProfileNumber",df,77,16,5d),
	HX_("startEditSelected",07,96,a1,e3),
	HX_("updateEditing",0f,0a,26,f1),
	HX_("appendEditCharacters",ce,16,76,e1),
	HX_("finishEditing",05,8d,4c,f2),
	HX_("askDeleteSelected",bf,ae,ca,13),
	HX_("deleteSelectedProfile",23,48,17,df),
	HX_("refreshUi",0f,91,6f,1a),
	HX_("refreshDetails",27,ec,6b,20),
	HX_("playSnd",d5,5d,07,8a),
	HX_("shouldIgnoreCancelKey",e0,81,75,dd),
	HX_("onPressX",f4,b5,6d,8e),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

static void Profile_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(Profile_obj::summaryCache,"summaryCache");
};

#ifdef HXCPP_VISIT_ALLOCS
static void Profile_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(Profile_obj::summaryCache,"summaryCache");
};

#endif

::hx::Class Profile_obj::__mClass;

static ::String Profile_obj_sStaticFields[] = {
	HX_("summaryCache",3c,d5,40,85),
	HX_("cloneSummary",49,f5,02,ae),
	HX_("profileModifiedTime",bf,da,e0,9b),
	HX_("readSummary",70,9e,d4,d3),
	HX_("buildDetailText",ac,5c,38,0d),
	HX_("formatAccuracy",90,e0,89,40),
	HX_("winRate",1c,65,84,dc),
	HX_("truncate",66,be,f9,ce),
	HX_("formatDate",05,79,c8,01),
	HX_("pad2",7f,d7,51,4a),
	::String(null())
};

void Profile_obj::__register()
{
	Profile_obj _hx_dummy;
	Profile_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("soku.screen.Profile",2f,6c,6a,dd);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Profile_obj::__GetStatic;
	__mClass->mSetStaticField = &Profile_obj::__SetStatic;
	__mClass->mMarkFunc = Profile_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Profile_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(Profile_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< Profile_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = Profile_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Profile_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Profile_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void Profile_obj::__boot()
{
{
            	HX_GC_STACKFRAME(&_hx_pos_f9b41dbc8e321409_78_boot)
HXDLIN(  78)		summaryCache =  ::haxe::ds::StringMap_obj::__alloc( HX_CTX );
            	}
}

} // end namespace soku
} // end namespace screen
