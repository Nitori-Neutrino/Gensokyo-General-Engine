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
#ifndef INCLUDED_Reflect
#include <Reflect.h>
#endif
#ifndef INCLUDED_Std
#include <Std.h>
#endif
#ifndef INCLUDED_StringBuf
#include <StringBuf.h>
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
#ifndef INCLUDED_gge_framework_flixel_util_FlxSave
#include <gge/framework/flixel/util/FlxSave.h>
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
#ifndef INCLUDED_soku_screen_Network
#include <soku/screen/Network.h>
#endif

HX_DEFINE_STACK_FRAME(_hx_pos_a4e728ebf3f7340c_30_new,"soku.screen.Network","new",0x493972a6,"soku.screen.Network.new","soku/screen/Network.hx",30,0x7eec7daa)
HX_LOCAL_STACK_FRAME(_hx_pos_a4e728ebf3f7340c_150_buildMenuLabels,"soku.screen.Network","buildMenuLabels",0x42473b12,"soku.screen.Network.buildMenuLabels","soku/screen/Network.hx",150,0x7eec7daa)
HX_LOCAL_STACK_FRAME(_hx_pos_a4e728ebf3f7340c_159_loadHistory,"soku.screen.Network","loadHistory",0xdd3f4c14,"soku.screen.Network.loadHistory","soku/screen/Network.hx",159,0x7eec7daa)
HX_LOCAL_STACK_FRAME(_hx_pos_a4e728ebf3f7340c_182_saveHistory,"soku.screen.Network","saveHistory",0x6641bbdd,"soku.screen.Network.saveHistory","soku/screen/Network.hx",182,0x7eec7daa)
HX_LOCAL_STACK_FRAME(_hx_pos_a4e728ebf3f7340c_188_addHistory,"soku.screen.Network","addHistory",0x298f33ad,"soku.screen.Network.addHistory","soku/screen/Network.hx",188,0x7eec7daa)
HX_LOCAL_STACK_FRAME(_hx_pos_a4e728ebf3f7340c_199_ensureProfiles,"soku.screen.Network","ensureProfiles",0xbb9ef282,"soku.screen.Network.ensureProfiles","soku/screen/Network.hx",199,0x7eec7daa)
HX_LOCAL_STACK_FRAME(_hx_pos_a4e728ebf3f7340c_224_cycleProfile,"soku.screen.Network","cycleProfile",0xa9011a1d,"soku.screen.Network.cycleProfile","soku/screen/Network.hx",224,0x7eec7daa)
HX_LOCAL_STACK_FRAME(_hx_pos_a4e728ebf3f7340c_248_create,"soku.screen.Network","create",0x531ff476,"soku.screen.Network.create","soku/screen/Network.hx",248,0x7eec7daa)
HX_LOCAL_STACK_FRAME(_hx_pos_a4e728ebf3f7340c_266_update,"soku.screen.Network","update",0x5e161383,"soku.screen.Network.update","soku/screen/Network.hx",266,0x7eec7daa)
HX_LOCAL_STACK_FRAME(_hx_pos_a4e728ebf3f7340c_295_moveItem,"soku.screen.Network","moveItem",0x0ee190be,"soku.screen.Network.moveItem","soku/screen/Network.hx",295,0x7eec7daa)
HX_LOCAL_STACK_FRAME(_hx_pos_a4e728ebf3f7340c_308_changeOption,"soku.screen.Network","changeOption",0xb95b71ff,"soku.screen.Network.changeOption","soku/screen/Network.hx",308,0x7eec7daa)
HX_LOCAL_STACK_FRAME(_hx_pos_a4e728ebf3f7340c_314_activateItem,"soku.screen.Network","activateItem",0xe55b4760,"soku.screen.Network.activateItem","soku/screen/Network.hx",314,0x7eec7daa)
HX_LOCAL_STACK_FRAME(_hx_pos_a4e728ebf3f7340c_354_handleClipboard,"soku.screen.Network","handleClipboard",0x7eb60054,"soku.screen.Network.handleClipboard","soku/screen/Network.hx",354,0x7eec7daa)
HX_LOCAL_STACK_FRAME(_hx_pos_a4e728ebf3f7340c_376_updateIpInput,"soku.screen.Network","updateIpInput",0x28d52d60,"soku.screen.Network.updateIpInput","soku/screen/Network.hx",376,0x7eec7daa)
HX_LOCAL_STACK_FRAME(_hx_pos_a4e728ebf3f7340c_431_appendInputCharacters,"soku.screen.Network","appendInputCharacters",0x9b744860,"soku.screen.Network.appendInputCharacters","soku/screen/Network.hx",431,0x7eec7daa)
HX_LOCAL_STACK_FRAME(_hx_pos_a4e728ebf3f7340c_458_updateHistoryList,"soku.screen.Network","updateHistoryList",0xecaf350f,"soku.screen.Network.updateHistoryList","soku/screen/Network.hx",458,0x7eec7daa)
HX_LOCAL_STACK_FRAME(_hx_pos_a4e728ebf3f7340c_529_refreshUi,"soku.screen.Network","refreshUi",0x91192bd5,"soku.screen.Network.refreshUi","soku/screen/Network.hx",529,0x7eec7daa)
HX_LOCAL_STACK_FRAME(_hx_pos_a4e728ebf3f7340c_548_refreshPanelTexts,"soku.screen.Network","refreshPanelTexts",0x538f8003,"soku.screen.Network.refreshPanelTexts","soku/screen/Network.hx",548,0x7eec7daa)
HX_LOCAL_STACK_FRAME(_hx_pos_a4e728ebf3f7340c_604_buildHistoryText,"soku.screen.Network","buildHistoryText",0xccd8a18d,"soku.screen.Network.buildHistoryText","soku/screen/Network.hx",604,0x7eec7daa)
static const ::String _hx_array_data_43dde7b4_25[] = {
	HX_("Select a previous connection target.",c1,cf,76,dc),HX_("",00,00,00,00),
};
static const ::String _hx_array_data_43dde7b4_26[] = {
	HX_("Previous connection targets:",f1,fb,50,dd),HX_("",00,00,00,00),
};
HX_LOCAL_STACK_FRAME(_hx_pos_a4e728ebf3f7340c_647_shouldIgnoreCancelKey,"soku.screen.Network","shouldIgnoreCancelKey",0xebff2da6,"soku.screen.Network.shouldIgnoreCancelKey","soku/screen/Network.hx",647,0x7eec7daa)
HX_LOCAL_STACK_FRAME(_hx_pos_a4e728ebf3f7340c_650_playSnd,"soku.screen.Network","playSnd",0xe1729b1b,"soku.screen.Network.playSnd","soku/screen/Network.hx",650,0x7eec7daa)
HX_LOCAL_STACK_FRAME(_hx_pos_a4e728ebf3f7340c_656_onPressX,"soku.screen.Network","onPressX",0xb4d815ee,"soku.screen.Network.onPressX","soku/screen/Network.hx",656,0x7eec7daa)
HX_LOCAL_STACK_FRAME(_hx_pos_a4e728ebf3f7340c_667_destroy,"soku.screen.Network","destroy",0x7bf16a40,"soku.screen.Network.destroy","soku/screen/Network.hx",667,0x7eec7daa)
HX_LOCAL_STACK_FRAME(_hx_pos_a4e728ebf3f7340c_124_makeSprite,"soku.screen.Network","makeSprite",0x7323830d,"soku.screen.Network.makeSprite","soku/screen/Network.hx",124,0x7eec7daa)
HX_LOCAL_STACK_FRAME(_hx_pos_a4e728ebf3f7340c_131_makeText,"soku.screen.Network","makeText",0x6a0221b5,"soku.screen.Network.makeText","soku/screen/Network.hx",131,0x7eec7daa)
HX_LOCAL_STACK_FRAME(_hx_pos_a4e728ebf3f7340c_217_readProfileName,"soku.screen.Network","readProfileName",0x713323a4,"soku.screen.Network.readProfileName","soku/screen/Network.hx",217,0x7eec7daa)
HX_LOCAL_STACK_FRAME(_hx_pos_a4e728ebf3f7340c_492_normalizeAddress,"soku.screen.Network","normalizeAddress",0x724b07a1,"soku.screen.Network.normalizeAddress","soku/screen/Network.hx",492,0x7eec7daa)
HX_LOCAL_STACK_FRAME(_hx_pos_a4e728ebf3f7340c_627_defaultHint,"soku.screen.Network","defaultHint",0xbf278f2e,"soku.screen.Network.defaultHint","soku/screen/Network.hx",627,0x7eec7daa)
HX_LOCAL_STACK_FRAME(_hx_pos_a4e728ebf3f7340c_639_truncate,"soku.screen.Network","truncate",0xf5641e60,"soku.screen.Network.truncate","soku/screen/Network.hx",639,0x7eec7daa)
HX_LOCAL_STACK_FRAME(_hx_pos_a4e728ebf3f7340c_41_boot,"soku.screen.Network","boot",0xc123df2c,"soku.screen.Network.boot","soku/screen/Network.hx",41,0x7eec7daa)
static const Float _hx_array_data_43dde7b4_40[] = {
	(Float)248,(Float)312,(Float)376,(Float)440,(Float)504,(Float)568,(Float)720,
};
namespace soku{
namespace screen{

void Network_obj::__construct(){
            	HX_GC_STACKFRAME(&_hx_pos_a4e728ebf3f7340c_30_new)
HXLINE(  84)		this->currentProfileName = HX_("",00,00,00,00);
HXLINE(  83)		this->ProfileIdx = 0;
HXLINE(  82)		this->Profiles = ::Array_obj< ::String >::__new(0);
HXLINE(  80)		this->HistorySave = null();
HXLINE(  79)		this->HistorySelected = 0;
HXLINE(  78)		this->History = ::Array_obj< ::String >::__new(0);
HXLINE(  76)		this->ClipboardPreview = HX_("",00,00,00,00);
HXLINE(  75)		this->StatusMessage = HX_("",00,00,00,00);
HXLINE(  74)		this->InputBuffer = HX_("",00,00,00,00);
HXLINE(  73)		this->SubMode = 0;
HXLINE(  72)		this->Idx_Item = 0;
HXLINE(  70)		this->Txt_Status = null();
HXLINE(  69)		this->Txt_Body = null();
HXLINE(  68)		this->Txt_Header = null();
HXLINE(  67)		this->Txt_Cursor = null();
HXLINE(  66)		this->LabelSprites = ::Array_obj< ::Dynamic>::__new(0);
HXLINE(  65)		this->Ui = null();
HXLINE(  87)		super::__construct(HX_("network",ae,c4,bc,59));
HXLINE(  89)		this->Ui =  ::gge::framework::flixel::group::FlxTypedSpriteGroup_obj::__alloc( HX_CTX ,0,0,null());
HXLINE(  91)		this->loadHistory();
HXLINE(  92)		this->ensureProfiles();
HXLINE(  93)		this->buildMenuLabels();
HXLINE(  95)		this->Txt_Cursor = ::soku::screen::Network_obj::makeText(((Float)88),(::soku::screen::Network_obj::ITEM_Y->__get(0) + 8),HX_(">",3e,00,00,00),( (Float)(30) ),-8090);
HXLINE(  96)		this->Txt_Cursor->set_bold(true);
HXLINE(  98)		this->Txt_Header =  ::gge::framework::flixel::text::FlxText_obj::__alloc( HX_CTX ,((Float)600),248,((Float)620),HX_("",00,00,00,00),30);
HXLINE(  99)		this->Txt_Header->setFormat(null(),30,-8090,0,2,-16777216);
HXLINE( 100)		this->Txt_Header->set_borderSize(( (Float)(1) ));
HXLINE( 101)		this->Txt_Header->set_wordWrap(false);
HXLINE( 102)		{
HXLINE( 102)			 ::gge::framework::flixel::math::FlxPoint _this = this->Txt_Header->origin;
HXDLIN( 102)			_this->x = ( (Float)(0) );
HXDLIN( 102)			_this->y = ( (Float)(0) );
            		}
HXLINE( 104)		this->Txt_Body =  ::gge::framework::flixel::text::FlxText_obj::__alloc( HX_CTX ,((Float)600),306,((Float)620),HX_("",00,00,00,00),24);
HXLINE( 105)		this->Txt_Body->setFormat(null(),24,-1776412,0,2,-16777216);
HXLINE( 106)		this->Txt_Body->set_borderSize(( (Float)(1) ));
HXLINE( 107)		this->Txt_Body->set_wordWrap(true);
HXLINE( 108)		this->Txt_Body->set_fieldHeight(( (Float)(470) ));
HXLINE( 109)		{
HXLINE( 109)			 ::gge::framework::flixel::math::FlxPoint _this1 = this->Txt_Body->origin;
HXDLIN( 109)			_this1->x = ( (Float)(0) );
HXDLIN( 109)			_this1->y = ( (Float)(0) );
            		}
HXLINE( 111)		this->Txt_Status =  ::gge::framework::flixel::text::FlxText_obj::__alloc( HX_CTX ,((Float)600),806,((Float)620),HX_("",00,00,00,00),24);
HXLINE( 112)		this->Txt_Status->setFormat(null(),24,-5197648,0,2,-16777216);
HXLINE( 113)		this->Txt_Status->set_borderSize(( (Float)(1) ));
HXLINE( 114)		this->Txt_Status->set_wordWrap(true);
HXLINE( 115)		this->Txt_Status->set_fieldHeight(( (Float)(100) ));
HXLINE( 116)		{
HXLINE( 116)			 ::gge::framework::flixel::math::FlxPoint _this2 = this->Txt_Status->origin;
HXDLIN( 116)			_this2->x = ( (Float)(0) );
HXDLIN( 116)			_this2->y = ( (Float)(0) );
            		}
HXLINE( 118)		this->Ui->add(this->Txt_Cursor).StaticCast<  ::gge::framework::flixel::FlxSprite >();
HXLINE( 119)		this->Ui->add(this->Txt_Header).StaticCast<  ::gge::framework::flixel::FlxSprite >();
HXLINE( 120)		this->Ui->add(this->Txt_Body).StaticCast<  ::gge::framework::flixel::FlxSprite >();
HXLINE( 121)		this->Ui->add(this->Txt_Status).StaticCast<  ::gge::framework::flixel::FlxSprite >();
            	}

Dynamic Network_obj::__CreateEmpty() { return new Network_obj; }

void *Network_obj::_hx_vtable = 0;

Dynamic Network_obj::__Create(::hx::DynamicArray inArgs)
{
	::hx::ObjectPtr< Network_obj > _hx_result = new Network_obj();
	_hx_result->__construct();
	return _hx_result;
}

bool Network_obj::_hx_isInstanceOf(int inClassId) {
	if (inClassId<=(int)0x29c00e68) {
		if (inClassId<=(int)0x1efd2faa) {
			if (inClassId<=(int)0x015fd3d4) {
				return inClassId==(int)0x00000001 || inClassId==(int)0x015fd3d4;
			} else {
				return inClassId==(int)0x1efd2faa;
			}
		} else {
			return inClassId==(int)0x2066d35c || inClassId==(int)0x29c00e68;
		}
	} else {
		if (inClassId<=(int)0x2b0e8871) {
			return inClassId==(int)0x2aad763f || inClassId==(int)0x2b0e8871;
		} else {
			return inClassId==(int)0x763b3231;
		}
	}
}

void Network_obj::buildMenuLabels(){
            	HX_STACKFRAME(&_hx_pos_a4e728ebf3f7340c_150_buildMenuLabels)
HXDLIN( 150)		{
HXLINE( 151)			 ::gge::framework::flixel::FlxSprite sprite = ::soku::screen::Network_obj::makeSprite((HX_("./assets/image/screen/connect/",49,c3,eb,b8) + HX_("00a_Server.png",fc,19,df,a9)),((Float)122),::soku::screen::Network_obj::ITEM_Y->__get(0));
HXLINE( 152)			this->LabelSprites->push(sprite);
HXLINE( 153)			this->Ui->add(sprite).StaticCast<  ::gge::framework::flixel::FlxSprite >();
            		}
HXLINE( 150)		{
HXLINE( 151)			 ::gge::framework::flixel::FlxSprite sprite1 = ::soku::screen::Network_obj::makeSprite((HX_("./assets/image/screen/connect/",49,c3,eb,b8) + HX_("01a_IP.png",01,cf,98,e7)),((Float)122),::soku::screen::Network_obj::ITEM_Y->__get(1));
HXLINE( 152)			this->LabelSprites->push(sprite1);
HXLINE( 153)			this->Ui->add(sprite1).StaticCast<  ::gge::framework::flixel::FlxSprite >();
            		}
HXLINE( 150)		{
HXLINE( 151)			 ::gge::framework::flixel::FlxSprite sprite2 = ::soku::screen::Network_obj::makeSprite((HX_("./assets/image/screen/connect/",49,c3,eb,b8) + HX_("02a_List.png",19,70,ad,90)),((Float)122),::soku::screen::Network_obj::ITEM_Y->__get(2));
HXLINE( 152)			this->LabelSprites->push(sprite2);
HXLINE( 153)			this->Ui->add(sprite2).StaticCast<  ::gge::framework::flixel::FlxSprite >();
            		}
HXLINE( 150)		{
HXLINE( 151)			 ::gge::framework::flixel::FlxSprite sprite3 = ::soku::screen::Network_obj::makeSprite((HX_("./assets/image/screen/connect/",49,c3,eb,b8) + HX_("03a_History.png",6e,00,cd,bc)),((Float)122),::soku::screen::Network_obj::ITEM_Y->__get(3));
HXLINE( 152)			this->LabelSprites->push(sprite3);
HXLINE( 153)			this->Ui->add(sprite3).StaticCast<  ::gge::framework::flixel::FlxSprite >();
            		}
HXLINE( 150)		{
HXLINE( 151)			 ::gge::framework::flixel::FlxSprite sprite4 = ::soku::screen::Network_obj::makeSprite((HX_("./assets/image/screen/connect/",49,c3,eb,b8) + HX_("04a_Clipboard.png",cf,b8,84,45)),((Float)122),::soku::screen::Network_obj::ITEM_Y->__get(4));
HXLINE( 152)			this->LabelSprites->push(sprite4);
HXLINE( 153)			this->Ui->add(sprite4).StaticCast<  ::gge::framework::flixel::FlxSprite >();
            		}
HXLINE( 150)		{
HXLINE( 151)			 ::gge::framework::flixel::FlxSprite sprite5 = ::soku::screen::Network_obj::makeSprite((HX_("./assets/image/screen/connect/",49,c3,eb,b8) + HX_("05a_Profile.png",81,c9,88,bb)),((Float)122),::soku::screen::Network_obj::ITEM_Y->__get(5));
HXLINE( 152)			this->LabelSprites->push(sprite5);
HXLINE( 153)			this->Ui->add(sprite5).StaticCast<  ::gge::framework::flixel::FlxSprite >();
            		}
HXLINE( 150)		{
HXLINE( 151)			 ::gge::framework::flixel::FlxSprite sprite6 = ::soku::screen::Network_obj::makeSprite((HX_("./assets/image/screen/connect/",49,c3,eb,b8) + HX_("06a_Exit.png",dd,57,f6,73)),((Float)122),::soku::screen::Network_obj::ITEM_Y->__get(6));
HXLINE( 152)			this->LabelSprites->push(sprite6);
HXLINE( 153)			this->Ui->add(sprite6).StaticCast<  ::gge::framework::flixel::FlxSprite >();
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(Network_obj,buildMenuLabels,(void))

void Network_obj::loadHistory(){
            	HX_GC_STACKFRAME(&_hx_pos_a4e728ebf3f7340c_159_loadHistory)
HXLINE( 160)		this->History->resize(0);
HXLINE( 161)		this->HistorySave =  ::gge::framework::flixel::util::FlxSave_obj::__alloc( HX_CTX );
HXLINE( 162)		if (!(this->HistorySave->bind(HX_("history",54,35,47,64),HX_("network",ae,c4,bc,59),null(),null()))) {
HXLINE( 163)			this->HistorySave->destroy();
HXLINE( 164)			this->HistorySave = null();
HXLINE( 165)			return;
            		}
HXLINE( 168)		 ::Dynamic raw = ::Reflect_obj::field(this->HistorySave->data,HX_("History",34,5d,98,31));
HXLINE( 169)		if (::Std_obj::isOfType(raw,::hx::ArrayBase::__mClass)) {
HXLINE( 170)			::cpp::VirtualArray entries = ( (::cpp::VirtualArray)(raw) );
HXLINE( 171)			{
HXLINE( 171)				int _g = 0;
HXDLIN( 171)				while((_g < entries->get_length())){
HXLINE( 171)					 ::Dynamic entry = entries->__get(_g);
HXDLIN( 171)					_g = (_g + 1);
HXLINE( 172)					if (!(::Std_obj::isOfType(entry,::hx::ClassOf< ::String >()))) {
HXLINE( 172)						continue;
            					}
HXLINE( 174)					::String clean = ::StringTools_obj::trim(( (::String)(entry) ));
HXLINE( 175)					bool _hx_tmp;
HXDLIN( 175)					if ((clean.length != 0)) {
HXLINE( 175)						_hx_tmp = (this->History->indexOf(clean,null()) >= 0);
            					}
            					else {
HXLINE( 175)						_hx_tmp = true;
            					}
HXDLIN( 175)					if (_hx_tmp) {
HXLINE( 175)						continue;
            					}
HXLINE( 176)					this->History->push(clean);
HXLINE( 177)					if ((this->History->length >= 10)) {
HXLINE( 177)						goto _hx_goto_2;
            					}
            				}
            				_hx_goto_2:;
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(Network_obj,loadHistory,(void))

void Network_obj::saveHistory(){
            	HX_STACKFRAME(&_hx_pos_a4e728ebf3f7340c_182_saveHistory)
HXLINE( 183)		if (::hx::IsNull( this->HistorySave )) {
HXLINE( 183)			return;
            		}
HXLINE( 184)		::Reflect_obj::setField(this->HistorySave->data,HX_("History",34,5d,98,31),this->History);
HXLINE( 185)		this->HistorySave->flush();
            	}


HX_DEFINE_DYNAMIC_FUNC0(Network_obj,saveHistory,(void))

void Network_obj::addHistory(::String address){
            	HX_STACKFRAME(&_hx_pos_a4e728ebf3f7340c_188_addHistory)
HXLINE( 189)		bool _hx_tmp;
HXDLIN( 189)		if (::hx::IsNotNull( address )) {
HXLINE( 189)			_hx_tmp = (address.length == 0);
            		}
            		else {
HXLINE( 189)			_hx_tmp = true;
            		}
HXDLIN( 189)		if (_hx_tmp) {
HXLINE( 189)			return;
            		}
HXLINE( 190)		int existing = this->History->indexOf(address,null());
HXLINE( 191)		if ((existing >= 0)) {
HXLINE( 191)			this->History->removeRange(existing,1);
            		}
HXLINE( 192)		this->History->insert(0,address);
HXLINE( 193)		while((this->History->length > 10)){
HXLINE( 193)			this->History->pop();
            		}
HXLINE( 194)		this->saveHistory();
            	}


HX_DEFINE_DYNAMIC_FUNC1(Network_obj,addHistory,(void))

void Network_obj::ensureProfiles(){
            	HX_STACKFRAME(&_hx_pos_a4e728ebf3f7340c_199_ensureProfiles)
HXLINE( 200)		this->Profiles = ::soku::data::Profile_obj::list();
HXLINE( 201)		if (::hx::IsNull( ::soku::data::Profile_obj::Current )) {
HXLINE( 204)			::soku::data::Profile_obj::loadLastSelected();
HXLINE( 205)			this->Profiles = ::soku::data::Profile_obj::list();
            		}
HXLINE( 207)		bool _hx_tmp;
HXDLIN( 207)		if (::hx::IsNull( ::soku::data::Profile_obj::Current )) {
HXLINE( 207)			_hx_tmp = (this->Profiles->length > 0);
            		}
            		else {
HXLINE( 207)			_hx_tmp = false;
            		}
HXDLIN( 207)		if (_hx_tmp) {
HXLINE( 208)			::soku::data::Profile_obj::select(this->Profiles->__get(0));
            		}
HXLINE( 210)		int _hx_tmp1;
HXDLIN( 210)		if (::hx::IsNull( ::soku::data::Profile_obj::CurrentId )) {
HXLINE( 210)			_hx_tmp1 = 0;
            		}
            		else {
HXLINE( 210)			_hx_tmp1 = this->Profiles->indexOf(::soku::data::Profile_obj::CurrentId,null());
            		}
HXDLIN( 210)		this->ProfileIdx = _hx_tmp1;
HXLINE( 211)		if ((this->ProfileIdx < 0)) {
HXLINE( 211)			this->ProfileIdx = 0;
            		}
HXLINE( 212)		::String _hx_tmp2;
HXDLIN( 212)		bool _hx_tmp3;
HXDLIN( 212)		if (::hx::IsNotNull( ::soku::data::Profile_obj::Current )) {
HXLINE( 212)			_hx_tmp3 = ::hx::IsNotNull( ::soku::data::Profile_obj::Current->__Field(HX_("Name",6b,9e,d8,33),::hx::paccDynamic) );
            		}
            		else {
HXLINE( 212)			_hx_tmp3 = false;
            		}
HXDLIN( 212)		if (_hx_tmp3) {
HXLINE( 212)			_hx_tmp2 = ( (::String)(::soku::data::Profile_obj::Current->__Field(HX_("Name",6b,9e,d8,33),::hx::paccDynamic)) );
            		}
            		else {
HXLINE( 214)			if (::hx::IsNull( ::soku::data::Profile_obj::CurrentId )) {
HXLINE( 212)				_hx_tmp2 = HX_("",00,00,00,00);
            			}
            			else {
HXLINE( 212)				_hx_tmp2 = ::soku::screen::Network_obj::readProfileName(::soku::data::Profile_obj::CurrentId);
            			}
            		}
HXDLIN( 212)		this->currentProfileName = _hx_tmp2;
            	}


HX_DEFINE_DYNAMIC_FUNC0(Network_obj,ensureProfiles,(void))

void Network_obj::cycleProfile(int delta,bool playSound){
            	HX_STACKFRAME(&_hx_pos_a4e728ebf3f7340c_224_cycleProfile)
HXLINE( 225)		if ((this->Profiles->length == 0)) {
HXLINE( 225)			this->ensureProfiles();
            		}
HXLINE( 226)		if ((this->Profiles->length == 0)) {
HXLINE( 227)			this->StatusMessage = HX_("No profiles available.",3c,6e,5e,32);
HXLINE( 228)			this->refreshUi(null());
HXLINE( 229)			return;
            		}
HXLINE( 232)		int max = (this->Profiles->length - 1);
HXDLIN( 232)		int lo = 0;
HXDLIN( 232)		int hi = max;
HXDLIN( 232)		if ((max < 0)) {
HXLINE( 232)			lo = max;
HXDLIN( 232)			hi = 0;
            		}
HXDLIN( 232)		Float range = (((( (Float)(hi) ) * ((Float)1.0)) - (( (Float)(lo) ) * ((Float)1.0))) + ((Float)1.0));
HXDLIN( 232)		int _hx_tmp;
HXDLIN( 232)		if (!((range > 0))) {
HXLINE( 232)			_hx_tmp = lo;
            		}
            		else {
HXLINE( 232)			Float result = ((( (Float)((this->ProfileIdx + delta)) ) * ((Float)1.0)) - (( (Float)(lo) ) * ((Float)1.0)));
HXDLIN( 232)			result = ::hx::Mod(result,range);
HXDLIN( 232)			if ((result < 0)) {
HXLINE( 232)				result = (result + range);
            			}
HXDLIN( 232)			_hx_tmp = ::Std_obj::_hx_int(((( (Float)(lo) ) * ((Float)1.0)) + result));
            		}
HXDLIN( 232)		this->ProfileIdx = _hx_tmp;
HXLINE( 233)		::String id = this->Profiles->__get(this->ProfileIdx);
HXLINE( 234)		if (::soku::data::Profile_obj::select(id)) {
HXLINE( 235)			::String _hx_tmp1;
HXDLIN( 235)			bool _hx_tmp2;
HXDLIN( 235)			if (::hx::IsNotNull( ::soku::data::Profile_obj::Current )) {
HXLINE( 235)				_hx_tmp2 = ::hx::IsNotNull( ::soku::data::Profile_obj::Current->__Field(HX_("Name",6b,9e,d8,33),::hx::paccDynamic) );
            			}
            			else {
HXLINE( 235)				_hx_tmp2 = false;
            			}
HXDLIN( 235)			if (_hx_tmp2) {
HXLINE( 235)				_hx_tmp1 = ( (::String)(::soku::data::Profile_obj::Current->__Field(HX_("Name",6b,9e,d8,33),::hx::paccDynamic)) );
            			}
            			else {
HXLINE( 235)				_hx_tmp1 = ::soku::screen::Network_obj::readProfileName(id);
            			}
HXDLIN( 235)			this->currentProfileName = _hx_tmp1;
HXLINE( 238)			this->StatusMessage = (HX_("Profile selected: ",78,5b,62,e3) + this->currentProfileName);
HXLINE( 239)			if (playSound) {
HXLINE( 239)				this->playSnd(::soku::Menu_obj::SND_Scroll);
            			}
            		}
            		else {
HXLINE( 241)			this->StatusMessage = (HX_("Failed to load profile: ",97,9f,ca,9b) + id);
            		}
HXLINE( 243)		this->refreshUi(null());
            	}


HX_DEFINE_DYNAMIC_FUNC2(Network_obj,cycleProfile,(void))

void Network_obj::create(){
            	HX_STACKFRAME(&_hx_pos_a4e728ebf3f7340c_248_create)
HXLINE( 249)		this->super::create();
HXLINE( 251)		this->add(this->Ui);
HXLINE( 253)		this->Idx_Item = 0;
HXLINE( 254)		this->SubMode = 0;
HXLINE( 255)		this->StatusMessage = HX_("",00,00,00,00);
HXLINE( 256)		this->ClipboardPreview = HX_("",00,00,00,00);
HXLINE( 257)		this->InputBuffer = HX_("",00,00,00,00);
HXLINE( 259)		this->refreshUi(true);
HXLINE( 261)		this->Ui->set_alpha(( (Float)(0) ));
HXLINE( 262)		::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Ui,null());
HXLINE( 263)		::gge::framework::flixel::tween::FlxTween_obj::tween(this->Ui, ::Dynamic(::hx::Anon_obj::Create(1)
            			->setFixed(0,HX_("alpha",5e,a7,96,21),1)),((Float)0.35), ::Dynamic(::hx::Anon_obj::Create(2)
            			->setFixed(0,HX_("startDelay",c1,af,3d,f3),((Float)0.12))
            			->setFixed(1,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::quadOut_dyn())));
            	}


void Network_obj::update(Float elapsed){
            	HX_STACKFRAME(&_hx_pos_a4e728ebf3f7340c_266_update)
HXLINE( 267)		this->super::update(elapsed);
HXLINE( 269)		if (this->closing) {
HXLINE( 269)			return;
            		}
HXLINE( 271)		if ((this->SubMode == 1)) {
HXLINE( 272)			this->updateIpInput();
HXLINE( 273)			return;
            		}
HXLINE( 275)		if ((this->SubMode == 2)) {
HXLINE( 276)			this->updateHistoryList();
HXLINE( 277)			return;
            		}
HXLINE( 280)		if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(38)) {
HXLINE( 281)			this->moveItem(-1);
            		}
            		else {
HXLINE( 282)			if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(40)) {
HXLINE( 283)				this->moveItem(1);
            			}
            			else {
HXLINE( 284)				if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(37)) {
HXLINE( 285)					this->changeOption(-1);
            				}
            				else {
HXLINE( 286)					if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(39)) {
HXLINE( 287)						this->changeOption(1);
            					}
            					else {
HXLINE( 288)						if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(90)) {
HXLINE( 289)							this->activateItem();
            						}
            					}
            				}
            			}
            		}
            	}


void Network_obj::moveItem(int delta){
            	HX_STACKFRAME(&_hx_pos_a4e728ebf3f7340c_295_moveItem)
HXLINE( 296)		int next;
HXDLIN( 296)		{
HXLINE( 296)			Float result = (( (Float)((this->Idx_Item + delta)) ) * ((Float)1.0));
HXDLIN( 296)			result = ::hx::Mod(result,((Float)7.));
HXDLIN( 296)			if ((result < 0)) {
HXLINE( 296)				result = (result + ((Float)7.));
            			}
HXDLIN( 296)			next = ::Std_obj::_hx_int(result);
            		}
HXLINE( 297)		if ((next == this->Idx_Item)) {
HXLINE( 297)			return;
            		}
HXLINE( 299)		this->Idx_Item = next;
HXLINE( 300)		this->SubMode = 0;
HXLINE( 301)		this->StatusMessage = HX_("",00,00,00,00);
HXLINE( 302)		this->ClipboardPreview = HX_("",00,00,00,00);
HXLINE( 303)		this->playSnd(::soku::Menu_obj::SND_Scroll);
HXLINE( 304)		this->refreshUi(null());
            	}


HX_DEFINE_DYNAMIC_FUNC1(Network_obj,moveItem,(void))

void Network_obj::changeOption(int delta){
            	HX_STACKFRAME(&_hx_pos_a4e728ebf3f7340c_308_changeOption)
HXDLIN( 308)		if ((this->Idx_Item == 5)) {
HXLINE( 309)			this->cycleProfile(delta,true);
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC1(Network_obj,changeOption,(void))

void Network_obj::activateItem(){
            	HX_STACKFRAME(&_hx_pos_a4e728ebf3f7340c_314_activateItem)
HXDLIN( 314)		switch((int)(this->Idx_Item)){
            			case (int)0: {
HXLINE( 316)				this->playSnd(::soku::Menu_obj::SND_Confim);
HXLINE( 317)				this->StatusMessage = HX_("Server hosting requires an active battle session.",4a,85,6a,2f);
HXLINE( 318)				this->refreshUi(null());
            			}
            			break;
            			case (int)1: {
HXLINE( 320)				this->playSnd(::soku::Menu_obj::SND_Confim);
HXLINE( 321)				this->SubMode = 1;
HXLINE( 322)				this->InputBuffer = HX_("",00,00,00,00);
HXLINE( 323)				this->StatusMessage = HX_("",00,00,00,00);
HXLINE( 324)				this->refreshUi(null());
            			}
            			break;
            			case (int)2: {
HXLINE( 326)				this->playSnd(::soku::Menu_obj::SND_Confim);
HXLINE( 327)				this->StatusMessage = HX_("No servers found on the local network.",d8,16,fd,6a);
HXLINE( 328)				this->refreshUi(null());
            			}
            			break;
            			case (int)3: {
HXLINE( 330)				this->playSnd(::soku::Menu_obj::SND_Confim);
HXLINE( 331)				if ((this->History->length == 0)) {
HXLINE( 332)					this->StatusMessage = HX_("Connection history is empty.",49,38,20,59);
HXLINE( 333)					this->refreshUi(null());
            				}
            				else {
HXLINE( 335)					this->SubMode = 2;
HXLINE( 336)					this->HistorySelected = 0;
HXLINE( 337)					this->StatusMessage = HX_("",00,00,00,00);
HXLINE( 338)					this->refreshUi(null());
            				}
            			}
            			break;
            			case (int)4: {
HXLINE( 341)				this->playSnd(::soku::Menu_obj::SND_Confim);
HXLINE( 342)				this->handleClipboard();
            			}
            			break;
            			case (int)5: {
HXLINE( 344)				this->playSnd(::soku::Menu_obj::SND_Confim);
HXLINE( 345)				this->cycleProfile(1,false);
            			}
            			break;
            			case (int)6: {
HXLINE( 347)				this->playSnd(::soku::Menu_obj::SND_Confim);
HXLINE( 348)				this->onPressX();
HXLINE( 349)				this->close();
            			}
            			break;
            			default:{
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(Network_obj,activateItem,(void))

void Network_obj::handleClipboard(){
            	HX_STACKFRAME(&_hx_pos_a4e728ebf3f7340c_354_handleClipboard)
HXLINE( 355)		const char* value = abiClipboardGetText();
HXDLIN( 355)		::String raw;
HXDLIN( 355)		if (::hx::IsNull( value )) {
HXLINE( 355)			raw = HX_("",00,00,00,00);
            		}
            		else {
HXLINE( 355)			raw = ::String(value);
            		}
HXLINE( 356)		::String clean;
HXDLIN( 356)		if (::hx::IsNull( raw )) {
HXLINE( 356)			clean = HX_("",00,00,00,00);
            		}
            		else {
HXLINE( 356)			clean = ::StringTools_obj::trim(raw);
            		}
HXLINE( 357)		this->ClipboardPreview = clean;
HXLINE( 358)		if ((clean.length == 0)) {
HXLINE( 359)			this->StatusMessage = HX_("Clipboard is empty.",8d,ef,f6,4e);
HXLINE( 360)			this->refreshUi(null());
HXLINE( 361)			return;
            		}
HXLINE( 364)		::String address = ::soku::screen::Network_obj::normalizeAddress(clean);
HXLINE( 365)		if ((address.length == 0)) {
HXLINE( 366)			this->StatusMessage = HX_("Clipboard does not contain a valid IP:Port address.",df,04,fb,07);
HXLINE( 367)			this->refreshUi(null());
HXLINE( 368)			return;
            		}
HXLINE( 371)		this->addHistory(address);
HXLINE( 372)		this->StatusMessage = (HX_("Target ready: ",1a,f6,8b,0b) + address);
HXLINE( 373)		this->refreshUi(null());
            	}


HX_DEFINE_DYNAMIC_FUNC0(Network_obj,handleClipboard,(void))

void Network_obj::updateIpInput(){
            	HX_STACKFRAME(&_hx_pos_a4e728ebf3f7340c_376_updateIpInput)
HXLINE( 377)		if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(27)) {
HXLINE( 378)			this->SubMode = 0;
HXLINE( 379)			this->StatusMessage = HX_("Address entry cancelled.",77,99,91,c3);
HXLINE( 380)			this->playSnd(::soku::Menu_obj::SND_Cancel);
HXLINE( 381)			this->refreshUi(null());
HXLINE( 382)			return;
            		}
HXLINE( 385)		bool changed = false;
HXLINE( 386)		bool pasteHandled = false;
HXLINE( 388)		bool _hx_tmp;
HXDLIN( 388)		if (::gge::framework::flixel::FlxG_obj::keys->pressed->check(17)) {
HXLINE( 388)			_hx_tmp = ::gge::framework::flixel::FlxG_obj::keys->justPressed->check(86);
            		}
            		else {
HXLINE( 388)			_hx_tmp = false;
            		}
HXDLIN( 388)		if (_hx_tmp) {
HXLINE( 389)			const char* value = abiClipboardGetText();
HXDLIN( 389)			::String clip;
HXDLIN( 389)			if (::hx::IsNull( value )) {
HXLINE( 389)				clip = HX_("",00,00,00,00);
            			}
            			else {
HXLINE( 389)				clip = ::String(value);
            			}
HXLINE( 390)			bool _hx_tmp1;
HXDLIN( 390)			if (::hx::IsNotNull( clip )) {
HXLINE( 390)				_hx_tmp1 = this->appendInputCharacters(clip);
            			}
            			else {
HXLINE( 390)				_hx_tmp1 = false;
            			}
HXDLIN( 390)			if (_hx_tmp1) {
HXLINE( 390)				changed = true;
            			}
HXLINE( 391)			pasteHandled = true;
            		}
HXLINE( 394)		if (!(pasteHandled)) {
HXLINE( 395)			::String text = ::String(abiInputGetTextInput(::gge::engine::win32::Input_obj::get_handle()));
HXDLIN( 395)			::String typed;
HXDLIN( 395)			if (::hx::IsNull( text )) {
HXLINE( 395)				typed = HX_("",00,00,00,00);
            			}
            			else {
HXLINE( 395)				typed = text;
            			}
HXLINE( 396)			bool _hx_tmp2;
HXDLIN( 396)			bool _hx_tmp3;
HXDLIN( 396)			if (::hx::IsNotNull( typed )) {
HXLINE( 396)				_hx_tmp3 = (typed.length > 0);
            			}
            			else {
HXLINE( 396)				_hx_tmp3 = false;
            			}
HXDLIN( 396)			if (_hx_tmp3) {
HXLINE( 396)				_hx_tmp2 = this->appendInputCharacters(typed);
            			}
            			else {
HXLINE( 396)				_hx_tmp2 = false;
            			}
HXDLIN( 396)			if (_hx_tmp2) {
HXLINE( 397)				changed = true;
            			}
            		}
HXLINE( 401)		bool _hx_tmp4;
HXDLIN( 401)		if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(8)) {
HXLINE( 401)			_hx_tmp4 = (this->InputBuffer.length > 0);
            		}
            		else {
HXLINE( 401)			_hx_tmp4 = false;
            		}
HXDLIN( 401)		if (_hx_tmp4) {
HXLINE( 402)			int cut = 1;
HXLINE( 403)			if ((this->InputBuffer.length >= 2)) {
HXLINE( 404)				 ::Dynamic last = this->InputBuffer.charCodeAt((this->InputBuffer.length - 1));
HXLINE( 405)				bool _hx_tmp5;
HXDLIN( 405)				if (::hx::IsGreaterEq( last,56320 )) {
HXLINE( 405)					_hx_tmp5 = ::hx::IsLessEq( last,57343 );
            				}
            				else {
HXLINE( 405)					_hx_tmp5 = false;
            				}
HXDLIN( 405)				if (_hx_tmp5) {
HXLINE( 405)					cut = 2;
            				}
            			}
HXLINE( 407)			this->InputBuffer = this->InputBuffer.substr(0,(this->InputBuffer.length - cut));
HXLINE( 408)			changed = true;
            		}
HXLINE( 411)		if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(13)) {
HXLINE( 412)			::String address = ::soku::screen::Network_obj::normalizeAddress(this->InputBuffer);
HXLINE( 413)			if ((address.length == 0)) {
HXLINE( 414)				this->StatusMessage = HX_("Invalid address. Use IP:Port (e.g. 127.0.0.1:10800).",77,47,1c,c5);
HXLINE( 415)				this->playSnd(::soku::Menu_obj::SND_Cancel);
HXLINE( 416)				this->refreshUi(null());
HXLINE( 417)				return;
            			}
HXLINE( 420)			this->addHistory(address);
HXLINE( 421)			this->SubMode = 0;
HXLINE( 422)			this->StatusMessage = (HX_("Target ready: ",1a,f6,8b,0b) + address);
HXLINE( 423)			this->playSnd(::soku::Menu_obj::SND_Confim);
HXLINE( 424)			this->refreshUi(null());
HXLINE( 425)			return;
            		}
HXLINE( 428)		if (changed) {
HXLINE( 428)			this->refreshUi(null());
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(Network_obj,updateIpInput,(void))

bool Network_obj::appendInputCharacters(::String text){
            	HX_GC_STACKFRAME(&_hx_pos_a4e728ebf3f7340c_431_appendInputCharacters)
HXLINE( 432)		bool _hx_tmp;
HXDLIN( 432)		if (::hx::IsNotNull( text )) {
HXLINE( 432)			_hx_tmp = (text.length == 0);
            		}
            		else {
HXLINE( 432)			_hx_tmp = true;
            		}
HXDLIN( 432)		if (_hx_tmp) {
HXLINE( 432)			return false;
            		}
HXLINE( 433)		 ::StringBuf buffer =  ::StringBuf_obj::__alloc( HX_CTX );
HXLINE( 434)		int index = 0;
HXLINE( 435)		while((index < text.length)){
HXLINE( 436)			int code = text.cca(index);
HXLINE( 437)			bool _hx_tmp1;
HXDLIN( 437)			bool _hx_tmp2;
HXDLIN( 437)			if ((code >= 55296)) {
HXLINE( 437)				_hx_tmp2 = (code <= 56319);
            			}
            			else {
HXLINE( 437)				_hx_tmp2 = false;
            			}
HXDLIN( 437)			if (_hx_tmp2) {
HXLINE( 437)				_hx_tmp1 = ((index + 1) < text.length);
            			}
            			else {
HXLINE( 437)				_hx_tmp1 = false;
            			}
HXDLIN( 437)			if (_hx_tmp1) {
HXLINE( 438)				int low = text.cca((index + 1));
HXLINE( 439)				bool _hx_tmp3;
HXDLIN( 439)				if ((low >= 56320)) {
HXLINE( 439)					_hx_tmp3 = (low <= 57343);
            				}
            				else {
HXLINE( 439)					_hx_tmp3 = false;
            				}
HXDLIN( 439)				if (_hx_tmp3) {
HXLINE( 440)					if ((code >= 127)) {
HXLINE( 440)						::String x = ::String::fromCharCode(code);
HXDLIN( 440)						if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 440)							buffer->flush();
            						}
HXDLIN( 440)						if (::hx::IsNull( buffer->b )) {
HXLINE( 440)							buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x));
            						}
            						else {
HXLINE( 440)							::Array< ::String > buffer1 = buffer->b;
HXDLIN( 440)							buffer1->push(::Std_obj::string(x));
            						}
            					}
            					else {
HXLINE( 440)						if (::hx::IsNull( buffer->charBuf )) {
HXLINE( 440)							buffer->charBuf = ::Array_obj< char >::__new();
            						}
HXDLIN( 440)						buffer->charBuf->push(code);
            					}
HXLINE( 441)					if ((low >= 127)) {
HXLINE( 441)						::String x1 = ::String::fromCharCode(low);
HXDLIN( 441)						if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 441)							buffer->flush();
            						}
HXDLIN( 441)						if (::hx::IsNull( buffer->b )) {
HXLINE( 441)							buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x1));
            						}
            						else {
HXLINE( 441)							::Array< ::String > buffer2 = buffer->b;
HXDLIN( 441)							buffer2->push(::Std_obj::string(x1));
            						}
            					}
            					else {
HXLINE( 441)						if (::hx::IsNull( buffer->charBuf )) {
HXLINE( 441)							buffer->charBuf = ::Array_obj< char >::__new();
            						}
HXDLIN( 441)						buffer->charBuf->push(low);
            					}
HXLINE( 442)					index = (index + 2);
HXLINE( 443)					continue;
            				}
            			}
HXLINE( 446)			bool _hx_tmp4;
HXDLIN( 446)			bool _hx_tmp5;
HXDLIN( 446)			if ((code >= 32)) {
HXLINE( 446)				_hx_tmp5 = (code != 127);
            			}
            			else {
HXLINE( 446)				_hx_tmp5 = false;
            			}
HXDLIN( 446)			if (_hx_tmp5) {
HXLINE( 446)				bool _hx_tmp6;
HXDLIN( 446)				if ((code >= 55296)) {
HXLINE( 446)					_hx_tmp6 = (code <= 57343);
            				}
            				else {
HXLINE( 446)					_hx_tmp6 = false;
            				}
HXDLIN( 446)				_hx_tmp4 = !(_hx_tmp6);
            			}
            			else {
HXLINE( 446)				_hx_tmp4 = false;
            			}
HXDLIN( 446)			if (_hx_tmp4) {
HXLINE( 446)				if ((code >= 127)) {
HXLINE( 446)					::String x2 = ::String::fromCharCode(code);
HXDLIN( 446)					if (::hx::IsNotNull( buffer->charBuf )) {
HXLINE( 446)						buffer->flush();
            					}
HXDLIN( 446)					if (::hx::IsNull( buffer->b )) {
HXLINE( 446)						buffer->b = ::Array_obj< ::String >::__new(1)->init(0,::Std_obj::string(x2));
            					}
            					else {
HXLINE( 446)						::Array< ::String > buffer3 = buffer->b;
HXDLIN( 446)						buffer3->push(::Std_obj::string(x2));
            					}
            				}
            				else {
HXLINE( 446)					if (::hx::IsNull( buffer->charBuf )) {
HXLINE( 446)						buffer->charBuf = ::Array_obj< char >::__new();
            					}
HXDLIN( 446)					buffer->charBuf->push(code);
            				}
            			}
HXLINE( 447)			index = (index + 1);
            		}
HXLINE( 449)		if ((buffer->get_length() == 0)) {
HXLINE( 449)			return false;
            		}
HXLINE( 451)		::String next = this->InputBuffer;
HXDLIN( 451)		::String next1 = (next + buffer->toString());
HXLINE( 452)		if ((next1.length > 64)) {
HXLINE( 452)			next1 = ::soku::data::Profile_obj::truncateUtf16(next1,64);
            		}
HXLINE( 453)		if ((next1 == this->InputBuffer)) {
HXLINE( 453)			return false;
            		}
HXLINE( 454)		this->InputBuffer = next1;
HXLINE( 455)		return true;
            	}


HX_DEFINE_DYNAMIC_FUNC1(Network_obj,appendInputCharacters,return )

void Network_obj::updateHistoryList(){
            	HX_STACKFRAME(&_hx_pos_a4e728ebf3f7340c_458_updateHistoryList)
HXLINE( 459)		if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(27)) {
HXLINE( 460)			this->SubMode = 0;
HXLINE( 461)			this->StatusMessage = HX_("History selection cancelled.",3d,a2,7b,10);
HXLINE( 462)			this->playSnd(::soku::Menu_obj::SND_Cancel);
HXLINE( 463)			this->refreshUi(null());
HXLINE( 464)			return;
            		}
HXLINE( 467)		if ((this->History->length == 0)) {
HXLINE( 468)			this->SubMode = 0;
HXLINE( 469)			this->StatusMessage = HX_("Connection history is empty.",49,38,20,59);
HXLINE( 470)			this->refreshUi(null());
HXLINE( 471)			return;
            		}
HXLINE( 474)		if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(38)) {
HXLINE( 475)			int max = (this->History->length - 1);
HXDLIN( 475)			int lo = 0;
HXDLIN( 475)			int hi = max;
HXDLIN( 475)			if ((max < 0)) {
HXLINE( 475)				lo = max;
HXDLIN( 475)				hi = 0;
            			}
HXDLIN( 475)			Float range = (((( (Float)(hi) ) * ((Float)1.0)) - (( (Float)(lo) ) * ((Float)1.0))) + ((Float)1.0));
HXDLIN( 475)			int _hx_tmp;
HXDLIN( 475)			if (!((range > 0))) {
HXLINE( 475)				_hx_tmp = lo;
            			}
            			else {
HXLINE( 475)				Float result = ((( (Float)((this->HistorySelected - 1)) ) * ((Float)1.0)) - (( (Float)(lo) ) * ((Float)1.0)));
HXDLIN( 475)				result = ::hx::Mod(result,range);
HXDLIN( 475)				if ((result < 0)) {
HXLINE( 475)					result = (result + range);
            				}
HXDLIN( 475)				_hx_tmp = ::Std_obj::_hx_int(((( (Float)(lo) ) * ((Float)1.0)) + result));
            			}
HXDLIN( 475)			this->HistorySelected = _hx_tmp;
HXLINE( 476)			this->playSnd(::soku::Menu_obj::SND_Scroll);
HXLINE( 477)			this->refreshUi(null());
            		}
            		else {
HXLINE( 478)			if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(40)) {
HXLINE( 479)				int max1 = (this->History->length - 1);
HXDLIN( 479)				int lo1 = 0;
HXDLIN( 479)				int hi1 = max1;
HXDLIN( 479)				if ((max1 < 0)) {
HXLINE( 479)					lo1 = max1;
HXDLIN( 479)					hi1 = 0;
            				}
HXDLIN( 479)				Float range1 = (((( (Float)(hi1) ) * ((Float)1.0)) - (( (Float)(lo1) ) * ((Float)1.0))) + ((Float)1.0));
HXDLIN( 479)				int _hx_tmp1;
HXDLIN( 479)				if (!((range1 > 0))) {
HXLINE( 479)					_hx_tmp1 = lo1;
            				}
            				else {
HXLINE( 479)					Float result1 = ((( (Float)((this->HistorySelected + 1)) ) * ((Float)1.0)) - (( (Float)(lo1) ) * ((Float)1.0)));
HXDLIN( 479)					result1 = ::hx::Mod(result1,range1);
HXDLIN( 479)					if ((result1 < 0)) {
HXLINE( 479)						result1 = (result1 + range1);
            					}
HXDLIN( 479)					_hx_tmp1 = ::Std_obj::_hx_int(((( (Float)(lo1) ) * ((Float)1.0)) + result1));
            				}
HXDLIN( 479)				this->HistorySelected = _hx_tmp1;
HXLINE( 480)				this->playSnd(::soku::Menu_obj::SND_Scroll);
HXLINE( 481)				this->refreshUi(null());
            			}
            			else {
HXLINE( 482)				if (::gge::framework::flixel::FlxG_obj::keys->justPressed->check(90)) {
HXLINE( 483)					::String address = this->History->__get(this->HistorySelected);
HXLINE( 484)					this->addHistory(address);
HXLINE( 485)					this->SubMode = 0;
HXLINE( 486)					this->StatusMessage = (HX_("Target ready: ",1a,f6,8b,0b) + address);
HXLINE( 487)					this->playSnd(::soku::Menu_obj::SND_Confim);
HXLINE( 488)					this->refreshUi(null());
            				}
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(Network_obj,updateHistoryList,(void))

void Network_obj::refreshUi(::hx::Null< bool >  __o_snapCursor){
            		bool snapCursor = __o_snapCursor.Default(false);
            	HX_STACKFRAME(&_hx_pos_a4e728ebf3f7340c_529_refreshUi)
HXLINE( 530)		{
HXLINE( 530)			int _g = 0;
HXDLIN( 530)			int _g1 = this->LabelSprites->length;
HXDLIN( 530)			while((_g < _g1)){
HXLINE( 530)				_g = (_g + 1);
HXDLIN( 530)				int index = (_g - 1);
HXLINE( 531)				 ::gge::framework::flixel::FlxSprite sprite = this->LabelSprites->__get(index).StaticCast<  ::gge::framework::flixel::FlxSprite >();
HXLINE( 532)				if (::hx::IsNotNull( sprite )) {
HXLINE( 532)					int _hx_tmp;
HXDLIN( 532)					if ((index == this->Idx_Item)) {
HXLINE( 532)						_hx_tmp = -8090;
            					}
            					else {
HXLINE( 532)						_hx_tmp = -6645094;
            					}
HXDLIN( 532)					sprite->set_color(_hx_tmp);
            				}
            			}
            		}
HXLINE( 535)		if (::hx::IsNotNull( this->Txt_Cursor )) {
HXLINE( 536)			Float targetY = (::soku::screen::Network_obj::ITEM_Y->__get(this->Idx_Item) + 8);
HXLINE( 537)			if (snapCursor) {
HXLINE( 538)				this->Txt_Cursor->set_y(targetY);
            			}
            			else {
HXLINE( 540)				::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Txt_Cursor,null());
HXLINE( 541)				::gge::framework::flixel::tween::FlxTween_obj::tween(this->Txt_Cursor, ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("y",79,00,00,00),targetY)),((Float)0.14), ::Dynamic(::hx::Anon_obj::Create(1)
            					->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::quadOut_dyn())));
            			}
            		}
HXLINE( 545)		this->refreshPanelTexts();
            	}


HX_DEFINE_DYNAMIC_FUNC1(Network_obj,refreshUi,(void))

void Network_obj::refreshPanelTexts(){
            	HX_STACKFRAME(&_hx_pos_a4e728ebf3f7340c_548_refreshPanelTexts)
HXLINE( 549)		::String header = HX_("",00,00,00,00);
HXLINE( 550)		::String body = HX_("",00,00,00,00);
HXLINE( 552)		switch((int)(this->Idx_Item)){
            			case (int)0: {
HXLINE( 554)				header = HX_("Host Server",7b,9c,a0,21);
HXLINE( 555)				body = HX_("Host a network battle server.\n\nA battle session is required before\nserver hosting can start.",66,4a,9b,9c);
            			}
            			break;
            			case (int)1: {
HXLINE( 557)				header = HX_("Direct Connection",b5,ef,b2,6d);
HXLINE( 558)				if ((this->SubMode == 1)) {
HXLINE( 559)					body = HX_("Enter the server address.\n\nFormat: IP:Port (e.g. 127.0.0.1:10800)\nDefault port: 10800\n\nENTER: confirm    ESC: cancel    Ctrl+V: paste",cb,4d,39,46);
            				}
            				else {
HXLINE( 561)					body = HX_("Connect to a server by specifying\nits IP address and port.\n\nPress Z to enter an address.",09,93,f2,68);
            				}
            			}
            			break;
            			case (int)2: {
HXLINE( 564)				header = HX_("Server List",db,42,45,8e);
HXLINE( 565)				body = HX_("Servers found on the local network\nwill be listed here.\n\nNo servers found.",de,68,4d,ad);
            			}
            			break;
            			case (int)3: {
HXLINE( 567)				header = HX_("History",34,5d,98,31);
HXLINE( 568)				body = this->buildHistoryText();
            			}
            			break;
            			case (int)4: {
HXLINE( 570)				header = HX_("Clipboard",b6,45,aa,e3);
HXLINE( 571)				::String preview;
HXDLIN( 571)				if ((this->ClipboardPreview.length > 0)) {
HXLINE( 571)					preview = ::soku::screen::Network_obj::truncate(this->ClipboardPreview,72);
            				}
            				else {
HXLINE( 571)					preview = HX_("(not read yet)",96,58,b7,4e);
            				}
HXLINE( 572)				body = ((HX_("Connect using the IP address currently\ncopied to the clipboard.\n\nCurrent clipboard:\n  ",a7,30,0b,4a) + preview) + HX_("\n\nPress Z to read the clipboard.",6f,95,32,95));
            			}
            			break;
            			case (int)5: {
HXLINE( 574)				header = HX_("Profile",09,71,9a,c0);
HXLINE( 575)				::String currentId;
HXDLIN( 575)				if (::hx::IsNotNull( ::soku::data::Profile_obj::CurrentId )) {
HXLINE( 575)					currentId = ::soku::data::Profile_obj::CurrentId;
            				}
            				else {
HXLINE( 575)					currentId = HX_("-",2d,00,00,00);
            				}
HXLINE( 576)				::String currentName;
HXDLIN( 576)				if (::hx::IsNotNull( ::soku::data::Profile_obj::CurrentId )) {
HXLINE( 577)					if ((this->currentProfileName.length > 0)) {
HXLINE( 576)						currentName = this->currentProfileName;
            					}
            					else {
HXLINE( 576)						currentName = ::soku::data::Profile_obj::CurrentId;
            					}
            				}
            				else {
HXLINE( 576)					currentName = HX_("(none)",49,bd,0c,9e);
            				}
HXLINE( 579)				body = ((((((HX_("Current profile:\n  ",b2,5d,f2,cc) + currentName) + HX_("  [",5b,64,18,00)) + currentId) + HX_("]\n\nRegistered profiles: ",91,7c,b4,da)) + this->Profiles->length) + HX_("\n\nLEFT/RIGHT or Z: switch profile.\nThe selected profile is saved immediately.",5a,9c,c5,f9));
            			}
            			break;
            			case (int)6: {
HXLINE( 581)				header = HX_("Exit",3e,23,f7,2d);
HXLINE( 582)				body = HX_("Return to the main menu.",8c,a3,6e,56);
            			}
            			break;
            			default:{
            			}
            		}
HXLINE( 586)		if (::hx::IsNotNull( this->Txt_Header )) {
HXLINE( 586)			this->Txt_Header->set_text(header);
            		}
HXLINE( 587)		if (::hx::IsNotNull( this->Txt_Body )) {
HXLINE( 587)			this->Txt_Body->set_text(body);
            		}
HXLINE( 589)		if (::hx::IsNotNull( this->Txt_Status )) {
HXLINE( 590)			::Array< ::String > lines = ::Array_obj< ::String >::__new(0);
HXLINE( 591)			if ((this->SubMode == 1)) {
HXLINE( 591)				lines->push(((HX_("Address: ",3a,59,e5,2d) + this->InputBuffer) + HX_("_",5f,00,00,00)));
            			}
HXLINE( 592)			if ((this->StatusMessage.length > 0)) {
HXLINE( 592)				lines->push(this->StatusMessage);
            			}
HXLINE( 594)			if ((lines->length > 0)) {
HXLINE( 595)				 ::gge::framework::flixel::text::FlxText _hx_tmp = this->Txt_Status;
HXDLIN( 595)				_hx_tmp->set_text(lines->join(HX_("\n",0a,00,00,00)));
HXLINE( 596)				this->Txt_Status->set_color(-8090);
            			}
            			else {
HXLINE( 598)				this->Txt_Status->set_text(::soku::screen::Network_obj::defaultHint(this->Idx_Item));
HXLINE( 599)				this->Txt_Status->set_color(-5197648);
            			}
            		}
            	}


HX_DEFINE_DYNAMIC_FUNC0(Network_obj,refreshPanelTexts,(void))

::String Network_obj::buildHistoryText(){
            	HX_STACKFRAME(&_hx_pos_a4e728ebf3f7340c_604_buildHistoryText)
HXLINE( 605)		if ((this->SubMode == 2)) {
HXLINE( 606)			::Array< ::String > lines = ::Array_obj< ::String >::fromData( _hx_array_data_43dde7b4_25,2);
HXLINE( 607)			{
HXLINE( 607)				int _g = 0;
HXDLIN( 607)				int _g1 = this->History->length;
HXDLIN( 607)				while((_g < _g1)){
HXLINE( 607)					_g = (_g + 1);
HXDLIN( 607)					int index = (_g - 1);
HXLINE( 608)					::String _hx_tmp;
HXDLIN( 608)					if ((index == this->HistorySelected)) {
HXLINE( 608)						_hx_tmp = HX_("> ",22,36,00,00);
            					}
            					else {
HXLINE( 608)						_hx_tmp = HX_("  ",00,1c,00,00);
            					}
HXDLIN( 608)					lines->push((_hx_tmp + this->History->__get(index)));
            				}
            			}
HXLINE( 610)			lines->push(HX_("",00,00,00,00));
HXLINE( 611)			lines->push(HX_("Z: use    ESC: back",7b,72,5f,50));
HXLINE( 612)			return lines->join(HX_("\n",0a,00,00,00));
            		}
HXLINE( 615)		if ((this->History->length == 0)) {
HXLINE( 616)			return HX_("No previous connection targets.\n\nAddresses you confirm will be stored here.",b3,05,4d,a5);
            		}
HXLINE( 619)		::Array< ::String > lines1 = ::Array_obj< ::String >::fromData( _hx_array_data_43dde7b4_26,2);
HXLINE( 620)		{
HXLINE( 620)			int _g2 = 0;
HXDLIN( 620)			::Array< ::String > _g3 = this->History;
HXDLIN( 620)			while((_g2 < _g3->length)){
HXLINE( 620)				::String address = _g3->__get(_g2);
HXDLIN( 620)				_g2 = (_g2 + 1);
HXDLIN( 620)				lines1->push((HX_("  ",00,1c,00,00) + address));
            			}
            		}
HXLINE( 621)		lines1->push(HX_("",00,00,00,00));
HXLINE( 622)		lines1->push(HX_("Press Z to choose from history.",c9,9a,c6,54));
HXLINE( 623)		return lines1->join(HX_("\n",0a,00,00,00));
            	}


HX_DEFINE_DYNAMIC_FUNC0(Network_obj,buildHistoryText,return )

bool Network_obj::shouldIgnoreCancelKey(){
            	HX_STACKFRAME(&_hx_pos_a4e728ebf3f7340c_647_shouldIgnoreCancelKey)
HXDLIN( 647)		if ((this->SubMode != 1)) {
HXDLIN( 647)			return (this->SubMode == 2);
            		}
            		else {
HXDLIN( 647)			return true;
            		}
HXDLIN( 647)		return false;
            	}


void Network_obj::playSnd( ::gge::framework::flixel::sound::FlxSound sound){
            	HX_STACKFRAME(&_hx_pos_a4e728ebf3f7340c_650_playSnd)
HXLINE( 651)		if (::hx::IsNull( sound )) {
HXLINE( 651)			return;
            		}
HXLINE( 652)		sound->set_volume(::soku::data::Config_obj::getSEVolume());
HXLINE( 653)		sound->play(true,null(),null());
            	}


HX_DEFINE_DYNAMIC_FUNC1(Network_obj,playSnd,(void))

void Network_obj::onPressX(){
            	HX_STACKFRAME(&_hx_pos_a4e728ebf3f7340c_656_onPressX)
HXLINE( 657)		this->super::onPressX();
HXLINE( 659)		this->saveHistory();
HXLINE( 661)		if (::hx::IsNotNull( this->Ui )) {
HXLINE( 662)			::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Ui,null());
HXLINE( 663)			::gge::framework::flixel::tween::FlxTween_obj::tween(this->Ui, ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("alpha",5e,a7,96,21),0)),((Float)0.3), ::Dynamic(::hx::Anon_obj::Create(1)
            				->setFixed(0,HX_("ease",ee,8b,0c,43),::gge::framework::flixel::tween::FlxEase_obj::quadOut_dyn())));
            		}
            	}


void Network_obj::destroy(){
            	HX_STACKFRAME(&_hx_pos_a4e728ebf3f7340c_667_destroy)
HXLINE( 668)		if (::hx::IsNotNull( this->Ui )) {
HXLINE( 668)			::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Ui,null());
            		}
HXLINE( 669)		if (::hx::IsNotNull( this->Txt_Cursor )) {
HXLINE( 669)			::gge::framework::flixel::tween::FlxTween_obj::cancelTweensOf(this->Txt_Cursor,null());
            		}
HXLINE( 670)		if (::hx::IsNotNull( this->HistorySave )) {
HXLINE( 671)			this->HistorySave->destroy();
HXLINE( 672)			this->HistorySave = null();
            		}
HXLINE( 674)		this->super::destroy();
            	}


::Array< Float > Network_obj::ITEM_Y;

 ::gge::framework::flixel::FlxSprite Network_obj::makeSprite(::String asset,Float x,Float y){
            	HX_GC_STACKFRAME(&_hx_pos_a4e728ebf3f7340c_124_makeSprite)
HXLINE( 125)		 ::gge::framework::flixel::FlxSprite sprite =  ::gge::framework::flixel::FlxSprite_obj::__alloc( HX_CTX ,x,y,::gge::framework::backend::Path_obj::loadBitmap(asset,null()));
HXLINE( 126)		{
HXLINE( 126)			 ::gge::framework::flixel::math::FlxPoint _this = sprite->scale;
HXDLIN( 126)			_this->x = ( (Float)(2) );
HXDLIN( 126)			_this->y = ( (Float)(2) );
            		}
HXLINE( 127)		{
HXLINE( 127)			 ::gge::framework::flixel::math::FlxPoint _this1 = sprite->origin;
HXDLIN( 127)			_this1->x = ( (Float)(0) );
HXDLIN( 127)			_this1->y = ( (Float)(0) );
            		}
HXLINE( 128)		return sprite;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC3(Network_obj,makeSprite,return )

 ::gge::framework::flixel::text::FlxText Network_obj::makeText(Float x,Float y,::String text,Float size,int color){
            	HX_GC_STACKFRAME(&_hx_pos_a4e728ebf3f7340c_131_makeText)
HXLINE( 132)		 ::gge::framework::flixel::text::FlxText txt =  ::gge::framework::flixel::text::FlxText_obj::__alloc( HX_CTX ,x,y,0,text,size);
HXLINE( 133)		txt->setFormat(null(),size,color,0,2,-16777216);
HXLINE( 134)		txt->set_borderSize(( (Float)(1) ));
HXLINE( 135)		txt->set_wordWrap(false);
HXLINE( 136)		{
HXLINE( 136)			 ::gge::framework::flixel::math::FlxPoint _this = txt->origin;
HXDLIN( 136)			_this->x = ( (Float)(0) );
HXDLIN( 136)			_this->y = ( (Float)(0) );
            		}
HXLINE( 137)		return txt;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC5(Network_obj,makeText,return )

::String Network_obj::readProfileName(::String id){
            	HX_STACKFRAME(&_hx_pos_a4e728ebf3f7340c_217_readProfileName)
HXLINE( 218)		bool _hx_tmp;
HXDLIN( 218)		if (::hx::IsNotNull( id )) {
HXLINE( 218)			_hx_tmp = (id.length == 0);
            		}
            		else {
HXLINE( 218)			_hx_tmp = true;
            		}
HXDLIN( 218)		if (_hx_tmp) {
HXLINE( 218)			return HX_("",00,00,00,00);
            		}
HXLINE( 219)		 ::Dynamic data = ::soku::data::Profile_obj::readProfileData(id);
HXLINE( 220)		bool _hx_tmp1;
HXDLIN( 220)		bool _hx_tmp2;
HXDLIN( 220)		if (::hx::IsNotNull( data )) {
HXLINE( 220)			_hx_tmp2 = ::hx::IsNotNull( data->__Field(HX_("Name",6b,9e,d8,33),::hx::paccDynamic) );
            		}
            		else {
HXLINE( 220)			_hx_tmp2 = false;
            		}
HXDLIN( 220)		if (_hx_tmp2) {
HXLINE( 220)			_hx_tmp1 = (( (::String)(data->__Field(HX_("Name",6b,9e,d8,33),::hx::paccDynamic)) ).length > 0);
            		}
            		else {
HXLINE( 220)			_hx_tmp1 = false;
            		}
HXDLIN( 220)		if (_hx_tmp1) {
HXLINE( 220)			return ( (::String)(data->__Field(HX_("Name",6b,9e,d8,33),::hx::paccDynamic)) );
            		}
HXLINE( 221)		return id;
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Network_obj,readProfileName,return )

::String Network_obj::normalizeAddress(::String raw){
            	HX_STACKFRAME(&_hx_pos_a4e728ebf3f7340c_492_normalizeAddress)
HXLINE( 493)		if (::hx::IsNull( raw )) {
HXLINE( 493)			return HX_("",00,00,00,00);
            		}
HXLINE( 494)		::String text = ::StringTools_obj::trim(raw);
HXLINE( 495)		if ((text.length == 0)) {
HXLINE( 495)			return HX_("",00,00,00,00);
            		}
HXLINE( 497)		::String host = text;
HXLINE( 498)		::String port = HX_("10800",b9,52,87,56);
HXLINE( 499)		int firstColon = text.indexOf(HX_(":",3a,00,00,00),null());
HXLINE( 500)		if ((firstColon >= 0)) {
HXLINE( 501)			if ((firstColon != text.lastIndexOf(HX_(":",3a,00,00,00),null()))) {
HXLINE( 501)				return HX_("",00,00,00,00);
            			}
HXLINE( 502)			host = ::StringTools_obj::trim(text.substr(0,firstColon));
HXLINE( 503)			port = ::StringTools_obj::trim(text.substr((firstColon + 1),null()));
HXLINE( 504)			bool _hx_tmp;
HXDLIN( 504)			if ((host.length != 0)) {
HXLINE( 504)				_hx_tmp = (port.length == 0);
            			}
            			else {
HXLINE( 504)				_hx_tmp = true;
            			}
HXDLIN( 504)			if (_hx_tmp) {
HXLINE( 504)				return HX_("",00,00,00,00);
            			}
            		}
HXLINE( 506)		if ((host.length == 0)) {
HXLINE( 506)			return HX_("",00,00,00,00);
            		}
HXLINE( 508)		{
HXLINE( 508)			int _g = 0;
HXDLIN( 508)			int _g1 = host.length;
HXDLIN( 508)			while((_g < _g1)){
HXLINE( 508)				_g = (_g + 1);
HXLINE( 509)				int code = host.cca((_g - 1));
HXLINE( 510)				bool valid;
HXDLIN( 510)				bool valid1;
HXDLIN( 510)				bool valid2;
HXDLIN( 510)				bool valid3;
HXDLIN( 510)				bool valid4;
HXDLIN( 510)				bool valid5;
HXDLIN( 510)				if ((code >= 48)) {
HXLINE( 510)					valid5 = (code <= 57);
            				}
            				else {
HXLINE( 510)					valid5 = false;
            				}
HXDLIN( 510)				if (!(valid5)) {
HXLINE( 511)					if ((code >= 97)) {
HXLINE( 510)						valid4 = (code <= 122);
            					}
            					else {
HXLINE( 510)						valid4 = false;
            					}
            				}
            				else {
HXLINE( 510)					valid4 = true;
            				}
HXDLIN( 510)				if (!(valid4)) {
HXLINE( 512)					if ((code >= 65)) {
HXLINE( 510)						valid3 = (code <= 90);
            					}
            					else {
HXLINE( 510)						valid3 = false;
            					}
            				}
            				else {
HXLINE( 510)					valid3 = true;
            				}
HXDLIN( 510)				if (!(valid3)) {
HXLINE( 510)					valid2 = (code == 46);
            				}
            				else {
HXLINE( 510)					valid2 = true;
            				}
HXDLIN( 510)				if (!(valid2)) {
HXLINE( 510)					valid1 = (code == 45);
            				}
            				else {
HXLINE( 510)					valid1 = true;
            				}
HXDLIN( 510)				if (!(valid1)) {
HXLINE( 510)					valid = (code == 95);
            				}
            				else {
HXLINE( 510)					valid = true;
            				}
HXLINE( 514)				if (!(valid)) {
HXLINE( 514)					return HX_("",00,00,00,00);
            				}
            			}
            		}
HXLINE( 516)		{
HXLINE( 516)			int _g2 = 0;
HXDLIN( 516)			int _g3 = port.length;
HXDLIN( 516)			while((_g2 < _g3)){
HXLINE( 516)				_g2 = (_g2 + 1);
HXLINE( 517)				int code1 = port.cca((_g2 - 1));
HXLINE( 518)				bool _hx_tmp1;
HXDLIN( 518)				if ((code1 >= 48)) {
HXLINE( 518)					_hx_tmp1 = (code1 > 57);
            				}
            				else {
HXLINE( 518)					_hx_tmp1 = true;
            				}
HXDLIN( 518)				if (_hx_tmp1) {
HXLINE( 518)					return HX_("",00,00,00,00);
            				}
            			}
            		}
HXLINE( 521)		 ::Dynamic portNumber = ::Std_obj::parseInt(port);
HXLINE( 522)		bool _hx_tmp2;
HXDLIN( 522)		bool _hx_tmp3;
HXDLIN( 522)		if (::hx::IsNotNull( portNumber )) {
HXLINE( 522)			_hx_tmp3 = ::hx::IsLess( portNumber,1 );
            		}
            		else {
HXLINE( 522)			_hx_tmp3 = true;
            		}
HXDLIN( 522)		if (!(_hx_tmp3)) {
HXLINE( 522)			_hx_tmp2 = ::hx::IsGreater( portNumber,65535 );
            		}
            		else {
HXLINE( 522)			_hx_tmp2 = true;
            		}
HXDLIN( 522)		if (_hx_tmp2) {
HXLINE( 522)			return HX_("",00,00,00,00);
            		}
HXLINE( 524)		return ((host + HX_(":",3a,00,00,00)) + port);
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Network_obj,normalizeAddress,return )

::String Network_obj::defaultHint(int item){
            	HX_STACKFRAME(&_hx_pos_a4e728ebf3f7340c_627_defaultHint)
HXDLIN( 627)		switch((int)(item)){
            			case (int)0: {
HXLINE( 628)				return HX_("Z: start server",41,9c,0b,79);
            			}
            			break;
            			case (int)1: {
HXLINE( 629)				return HX_("Z: enter address",2c,0d,d2,d7);
            			}
            			break;
            			case (int)2: {
HXLINE( 630)				return HX_("Z: search for servers",01,89,1e,b1);
            			}
            			break;
            			case (int)3: {
HXLINE( 631)				return HX_("Z: open history",7e,14,cc,22);
            			}
            			break;
            			case (int)4: {
HXLINE( 632)				return HX_("Z: read clipboard address",a0,33,53,16);
            			}
            			break;
            			case (int)5: {
HXLINE( 633)				return HX_("LEFT/RIGHT or Z: switch profile",6c,85,f9,3a);
            			}
            			break;
            			case (int)6: {
HXLINE( 634)				return HX_("Z: return to main menu",f1,27,64,98);
            			}
            			break;
            			default:{
HXLINE( 635)				return HX_("",00,00,00,00);
            			}
            		}
HXLINE( 627)		return null();
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC1(Network_obj,defaultHint,return )

::String Network_obj::truncate(::String text,int maxChars){
            	HX_STACKFRAME(&_hx_pos_a4e728ebf3f7340c_639_truncate)
HXLINE( 640)		if (::hx::IsNull( text )) {
HXLINE( 640)			return HX_("",00,00,00,00);
            		}
HXLINE( 641)		if ((text.length <= maxChars)) {
HXLINE( 641)			return text;
            		}
HXLINE( 642)		return (text.substr(0,(maxChars - 3)) + HX_("...",ee,0f,23,00));
            	}


STATIC_HX_DEFINE_DYNAMIC_FUNC2(Network_obj,truncate,return )


::hx::ObjectPtr< Network_obj > Network_obj::__new() {
	::hx::ObjectPtr< Network_obj > __this = new Network_obj();
	__this->__construct();
	return __this;
}

::hx::ObjectPtr< Network_obj > Network_obj::__alloc(::hx::Ctx *_hx_ctx) {
	Network_obj *__this = (Network_obj*)(::hx::Ctx::alloc(_hx_ctx, sizeof(Network_obj), true, "soku.screen.Network"));
	*(void **)__this = Network_obj::_hx_vtable;
	__this->__construct();
	return __this;
}

Network_obj::Network_obj()
{
}

void Network_obj::__Mark(HX_MARK_PARAMS)
{
	HX_MARK_BEGIN_CLASS(Network);
	HX_MARK_MEMBER_NAME(Ui,"Ui");
	HX_MARK_MEMBER_NAME(LabelSprites,"LabelSprites");
	HX_MARK_MEMBER_NAME(Txt_Cursor,"Txt_Cursor");
	HX_MARK_MEMBER_NAME(Txt_Header,"Txt_Header");
	HX_MARK_MEMBER_NAME(Txt_Body,"Txt_Body");
	HX_MARK_MEMBER_NAME(Txt_Status,"Txt_Status");
	HX_MARK_MEMBER_NAME(Idx_Item,"Idx_Item");
	HX_MARK_MEMBER_NAME(SubMode,"SubMode");
	HX_MARK_MEMBER_NAME(InputBuffer,"InputBuffer");
	HX_MARK_MEMBER_NAME(StatusMessage,"StatusMessage");
	HX_MARK_MEMBER_NAME(ClipboardPreview,"ClipboardPreview");
	HX_MARK_MEMBER_NAME(History,"History");
	HX_MARK_MEMBER_NAME(HistorySelected,"HistorySelected");
	HX_MARK_MEMBER_NAME(HistorySave,"HistorySave");
	HX_MARK_MEMBER_NAME(Profiles,"Profiles");
	HX_MARK_MEMBER_NAME(ProfileIdx,"ProfileIdx");
	HX_MARK_MEMBER_NAME(currentProfileName,"currentProfileName");
	 ::soku::screen::BasicScreen_obj::__Mark(HX_MARK_ARG);
	HX_MARK_END_CLASS();
}

void Network_obj::__Visit(HX_VISIT_PARAMS)
{
	HX_VISIT_MEMBER_NAME(Ui,"Ui");
	HX_VISIT_MEMBER_NAME(LabelSprites,"LabelSprites");
	HX_VISIT_MEMBER_NAME(Txt_Cursor,"Txt_Cursor");
	HX_VISIT_MEMBER_NAME(Txt_Header,"Txt_Header");
	HX_VISIT_MEMBER_NAME(Txt_Body,"Txt_Body");
	HX_VISIT_MEMBER_NAME(Txt_Status,"Txt_Status");
	HX_VISIT_MEMBER_NAME(Idx_Item,"Idx_Item");
	HX_VISIT_MEMBER_NAME(SubMode,"SubMode");
	HX_VISIT_MEMBER_NAME(InputBuffer,"InputBuffer");
	HX_VISIT_MEMBER_NAME(StatusMessage,"StatusMessage");
	HX_VISIT_MEMBER_NAME(ClipboardPreview,"ClipboardPreview");
	HX_VISIT_MEMBER_NAME(History,"History");
	HX_VISIT_MEMBER_NAME(HistorySelected,"HistorySelected");
	HX_VISIT_MEMBER_NAME(HistorySave,"HistorySave");
	HX_VISIT_MEMBER_NAME(Profiles,"Profiles");
	HX_VISIT_MEMBER_NAME(ProfileIdx,"ProfileIdx");
	HX_VISIT_MEMBER_NAME(currentProfileName,"currentProfileName");
	 ::soku::screen::BasicScreen_obj::__Visit(HX_VISIT_ARG);
}

::hx::Val Network_obj::__Field(const ::String &inName,::hx::PropertyAccess inCallProp)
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
		if (HX_FIELD_EQ(inName,"SubMode") ) { return ::hx::Val( SubMode ); }
		if (HX_FIELD_EQ(inName,"History") ) { return ::hx::Val( History ); }
		if (HX_FIELD_EQ(inName,"playSnd") ) { return ::hx::Val( playSnd_dyn() ); }
		if (HX_FIELD_EQ(inName,"destroy") ) { return ::hx::Val( destroy_dyn() ); }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"Txt_Body") ) { return ::hx::Val( Txt_Body ); }
		if (HX_FIELD_EQ(inName,"Idx_Item") ) { return ::hx::Val( Idx_Item ); }
		if (HX_FIELD_EQ(inName,"Profiles") ) { return ::hx::Val( Profiles ); }
		if (HX_FIELD_EQ(inName,"moveItem") ) { return ::hx::Val( moveItem_dyn() ); }
		if (HX_FIELD_EQ(inName,"onPressX") ) { return ::hx::Val( onPressX_dyn() ); }
		break;
	case 9:
		if (HX_FIELD_EQ(inName,"refreshUi") ) { return ::hx::Val( refreshUi_dyn() ); }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"Txt_Cursor") ) { return ::hx::Val( Txt_Cursor ); }
		if (HX_FIELD_EQ(inName,"Txt_Header") ) { return ::hx::Val( Txt_Header ); }
		if (HX_FIELD_EQ(inName,"Txt_Status") ) { return ::hx::Val( Txt_Status ); }
		if (HX_FIELD_EQ(inName,"ProfileIdx") ) { return ::hx::Val( ProfileIdx ); }
		if (HX_FIELD_EQ(inName,"addHistory") ) { return ::hx::Val( addHistory_dyn() ); }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"InputBuffer") ) { return ::hx::Val( InputBuffer ); }
		if (HX_FIELD_EQ(inName,"HistorySave") ) { return ::hx::Val( HistorySave ); }
		if (HX_FIELD_EQ(inName,"loadHistory") ) { return ::hx::Val( loadHistory_dyn() ); }
		if (HX_FIELD_EQ(inName,"saveHistory") ) { return ::hx::Val( saveHistory_dyn() ); }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"LabelSprites") ) { return ::hx::Val( LabelSprites ); }
		if (HX_FIELD_EQ(inName,"cycleProfile") ) { return ::hx::Val( cycleProfile_dyn() ); }
		if (HX_FIELD_EQ(inName,"changeOption") ) { return ::hx::Val( changeOption_dyn() ); }
		if (HX_FIELD_EQ(inName,"activateItem") ) { return ::hx::Val( activateItem_dyn() ); }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"StatusMessage") ) { return ::hx::Val( StatusMessage ); }
		if (HX_FIELD_EQ(inName,"updateIpInput") ) { return ::hx::Val( updateIpInput_dyn() ); }
		break;
	case 14:
		if (HX_FIELD_EQ(inName,"ensureProfiles") ) { return ::hx::Val( ensureProfiles_dyn() ); }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"HistorySelected") ) { return ::hx::Val( HistorySelected ); }
		if (HX_FIELD_EQ(inName,"buildMenuLabels") ) { return ::hx::Val( buildMenuLabels_dyn() ); }
		if (HX_FIELD_EQ(inName,"handleClipboard") ) { return ::hx::Val( handleClipboard_dyn() ); }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"ClipboardPreview") ) { return ::hx::Val( ClipboardPreview ); }
		if (HX_FIELD_EQ(inName,"buildHistoryText") ) { return ::hx::Val( buildHistoryText_dyn() ); }
		break;
	case 17:
		if (HX_FIELD_EQ(inName,"updateHistoryList") ) { return ::hx::Val( updateHistoryList_dyn() ); }
		if (HX_FIELD_EQ(inName,"refreshPanelTexts") ) { return ::hx::Val( refreshPanelTexts_dyn() ); }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"currentProfileName") ) { return ::hx::Val( currentProfileName ); }
		break;
	case 21:
		if (HX_FIELD_EQ(inName,"appendInputCharacters") ) { return ::hx::Val( appendInputCharacters_dyn() ); }
		if (HX_FIELD_EQ(inName,"shouldIgnoreCancelKey") ) { return ::hx::Val( shouldIgnoreCancelKey_dyn() ); }
	}
	return super::__Field(inName,inCallProp);
}

bool Network_obj::__GetStatic(const ::String &inName, Dynamic &outValue, ::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"ITEM_Y") ) { outValue = ( ITEM_Y ); return true; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"makeText") ) { outValue = makeText_dyn(); return true; }
		if (HX_FIELD_EQ(inName,"truncate") ) { outValue = truncate_dyn(); return true; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"makeSprite") ) { outValue = makeSprite_dyn(); return true; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"defaultHint") ) { outValue = defaultHint_dyn(); return true; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"readProfileName") ) { outValue = readProfileName_dyn(); return true; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"normalizeAddress") ) { outValue = normalizeAddress_dyn(); return true; }
	}
	return false;
}

::hx::Val Network_obj::__SetField(const ::String &inName,const ::hx::Val &inValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 2:
		if (HX_FIELD_EQ(inName,"Ui") ) { Ui=inValue.Cast<  ::gge::framework::flixel::group::FlxTypedSpriteGroup >(); return inValue; }
		break;
	case 7:
		if (HX_FIELD_EQ(inName,"SubMode") ) { SubMode=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"History") ) { History=inValue.Cast< ::Array< ::String > >(); return inValue; }
		break;
	case 8:
		if (HX_FIELD_EQ(inName,"Txt_Body") ) { Txt_Body=inValue.Cast<  ::gge::framework::flixel::text::FlxText >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Idx_Item") ) { Idx_Item=inValue.Cast< int >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Profiles") ) { Profiles=inValue.Cast< ::Array< ::String > >(); return inValue; }
		break;
	case 10:
		if (HX_FIELD_EQ(inName,"Txt_Cursor") ) { Txt_Cursor=inValue.Cast<  ::gge::framework::flixel::text::FlxText >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Txt_Header") ) { Txt_Header=inValue.Cast<  ::gge::framework::flixel::text::FlxText >(); return inValue; }
		if (HX_FIELD_EQ(inName,"Txt_Status") ) { Txt_Status=inValue.Cast<  ::gge::framework::flixel::text::FlxText >(); return inValue; }
		if (HX_FIELD_EQ(inName,"ProfileIdx") ) { ProfileIdx=inValue.Cast< int >(); return inValue; }
		break;
	case 11:
		if (HX_FIELD_EQ(inName,"InputBuffer") ) { InputBuffer=inValue.Cast< ::String >(); return inValue; }
		if (HX_FIELD_EQ(inName,"HistorySave") ) { HistorySave=inValue.Cast<  ::gge::framework::flixel::util::FlxSave >(); return inValue; }
		break;
	case 12:
		if (HX_FIELD_EQ(inName,"LabelSprites") ) { LabelSprites=inValue.Cast< ::Array< ::Dynamic> >(); return inValue; }
		break;
	case 13:
		if (HX_FIELD_EQ(inName,"StatusMessage") ) { StatusMessage=inValue.Cast< ::String >(); return inValue; }
		break;
	case 15:
		if (HX_FIELD_EQ(inName,"HistorySelected") ) { HistorySelected=inValue.Cast< int >(); return inValue; }
		break;
	case 16:
		if (HX_FIELD_EQ(inName,"ClipboardPreview") ) { ClipboardPreview=inValue.Cast< ::String >(); return inValue; }
		break;
	case 18:
		if (HX_FIELD_EQ(inName,"currentProfileName") ) { currentProfileName=inValue.Cast< ::String >(); return inValue; }
	}
	return super::__SetField(inName,inValue,inCallProp);
}

bool Network_obj::__SetStatic(const ::String &inName,Dynamic &ioValue,::hx::PropertyAccess inCallProp)
{
	switch(inName.length) {
	case 6:
		if (HX_FIELD_EQ(inName,"ITEM_Y") ) { ITEM_Y=ioValue.Cast< ::Array< Float > >(); return true; }
	}
	return false;
}

void Network_obj::__GetFields(Array< ::String> &outFields)
{
	outFields->push(HX_("Ui",74,4a,00,00));
	outFields->push(HX_("LabelSprites",5a,75,ff,7c));
	outFields->push(HX_("Txt_Cursor",45,58,68,c6));
	outFields->push(HX_("Txt_Header",fc,d2,7f,84));
	outFields->push(HX_("Txt_Body",51,ba,08,83));
	outFields->push(HX_("Txt_Status",a1,b0,7b,8d));
	outFields->push(HX_("Idx_Item",d5,47,42,6c));
	outFields->push(HX_("SubMode",e3,90,b5,e3));
	outFields->push(HX_("InputBuffer",8a,30,fb,a9));
	outFields->push(HX_("StatusMessage",95,f0,8b,df));
	outFields->push(HX_("ClipboardPreview",f2,84,61,91));
	outFields->push(HX_("History",34,5d,98,31));
	outFields->push(HX_("HistorySelected",af,97,e5,a0));
	outFields->push(HX_("HistorySave",91,be,87,49));
	outFields->push(HX_("Profiles",4a,77,88,c6));
	outFields->push(HX_("ProfileIdx",b4,d6,ec,d2));
	outFields->push(HX_("currentProfileName",5b,14,04,53));
	super::__GetFields(outFields);
};

#ifdef HXCPP_SCRIPTABLE
static ::hx::StorageInfo Network_obj_sMemberStorageInfo[] = {
	{::hx::fsObject /*  ::gge::framework::flixel::group::FlxTypedSpriteGroup */ ,(int)offsetof(Network_obj,Ui),HX_("Ui",74,4a,00,00)},
	{::hx::fsObject /* ::Array< ::Dynamic> */ ,(int)offsetof(Network_obj,LabelSprites),HX_("LabelSprites",5a,75,ff,7c)},
	{::hx::fsObject /*  ::gge::framework::flixel::text::FlxText */ ,(int)offsetof(Network_obj,Txt_Cursor),HX_("Txt_Cursor",45,58,68,c6)},
	{::hx::fsObject /*  ::gge::framework::flixel::text::FlxText */ ,(int)offsetof(Network_obj,Txt_Header),HX_("Txt_Header",fc,d2,7f,84)},
	{::hx::fsObject /*  ::gge::framework::flixel::text::FlxText */ ,(int)offsetof(Network_obj,Txt_Body),HX_("Txt_Body",51,ba,08,83)},
	{::hx::fsObject /*  ::gge::framework::flixel::text::FlxText */ ,(int)offsetof(Network_obj,Txt_Status),HX_("Txt_Status",a1,b0,7b,8d)},
	{::hx::fsInt,(int)offsetof(Network_obj,Idx_Item),HX_("Idx_Item",d5,47,42,6c)},
	{::hx::fsInt,(int)offsetof(Network_obj,SubMode),HX_("SubMode",e3,90,b5,e3)},
	{::hx::fsString,(int)offsetof(Network_obj,InputBuffer),HX_("InputBuffer",8a,30,fb,a9)},
	{::hx::fsString,(int)offsetof(Network_obj,StatusMessage),HX_("StatusMessage",95,f0,8b,df)},
	{::hx::fsString,(int)offsetof(Network_obj,ClipboardPreview),HX_("ClipboardPreview",f2,84,61,91)},
	{::hx::fsObject /* ::Array< ::String > */ ,(int)offsetof(Network_obj,History),HX_("History",34,5d,98,31)},
	{::hx::fsInt,(int)offsetof(Network_obj,HistorySelected),HX_("HistorySelected",af,97,e5,a0)},
	{::hx::fsObject /*  ::gge::framework::flixel::util::FlxSave */ ,(int)offsetof(Network_obj,HistorySave),HX_("HistorySave",91,be,87,49)},
	{::hx::fsObject /* ::Array< ::String > */ ,(int)offsetof(Network_obj,Profiles),HX_("Profiles",4a,77,88,c6)},
	{::hx::fsInt,(int)offsetof(Network_obj,ProfileIdx),HX_("ProfileIdx",b4,d6,ec,d2)},
	{::hx::fsString,(int)offsetof(Network_obj,currentProfileName),HX_("currentProfileName",5b,14,04,53)},
	{ ::hx::fsUnknown, 0, null()}
};
static ::hx::StaticInfo Network_obj_sStaticStorageInfo[] = {
	{::hx::fsObject /* ::Array< Float > */ ,(void *) &Network_obj::ITEM_Y,HX_("ITEM_Y",ed,8a,8c,bb)},
	{ ::hx::fsUnknown, 0, null()}
};
#endif

static ::String Network_obj_sMemberFields[] = {
	HX_("Ui",74,4a,00,00),
	HX_("LabelSprites",5a,75,ff,7c),
	HX_("Txt_Cursor",45,58,68,c6),
	HX_("Txt_Header",fc,d2,7f,84),
	HX_("Txt_Body",51,ba,08,83),
	HX_("Txt_Status",a1,b0,7b,8d),
	HX_("Idx_Item",d5,47,42,6c),
	HX_("SubMode",e3,90,b5,e3),
	HX_("InputBuffer",8a,30,fb,a9),
	HX_("StatusMessage",95,f0,8b,df),
	HX_("ClipboardPreview",f2,84,61,91),
	HX_("History",34,5d,98,31),
	HX_("HistorySelected",af,97,e5,a0),
	HX_("HistorySave",91,be,87,49),
	HX_("Profiles",4a,77,88,c6),
	HX_("ProfileIdx",b4,d6,ec,d2),
	HX_("currentProfileName",5b,14,04,53),
	HX_("buildMenuLabels",cc,47,d4,d3),
	HX_("loadHistory",ce,f3,e4,34),
	HX_("saveHistory",97,63,e7,bd),
	HX_("addHistory",33,61,d1,cb),
	HX_("ensureProfiles",08,5b,ad,d6),
	HX_("cycleProfile",23,35,4e,02),
	HX_("create",fc,66,0f,7c),
	HX_("update",09,86,05,87),
	HX_("moveItem",c4,30,77,e8),
	HX_("changeOption",05,8d,a8,12),
	HX_("activateItem",66,62,a8,3e),
	HX_("handleClipboard",0e,0d,43,10),
	HX_("updateIpInput",9a,b7,ff,f2),
	HX_("appendInputCharacters",9a,9c,ea,8c),
	HX_("updateHistoryList",49,64,24,c5),
	HX_("refreshUi",0f,91,6f,1a),
	HX_("refreshPanelTexts",3d,af,04,2c),
	HX_("buildHistoryText",93,b7,b6,96),
	HX_("shouldIgnoreCancelKey",e0,81,75,dd),
	HX_("playSnd",d5,5d,07,8a),
	HX_("onPressX",f4,b5,6d,8e),
	HX_("destroy",fa,2c,86,24),
	::String(null()) };

static void Network_obj_sMarkStatics(HX_MARK_PARAMS) {
	HX_MARK_MEMBER_NAME(Network_obj::ITEM_Y,"ITEM_Y");
};

#ifdef HXCPP_VISIT_ALLOCS
static void Network_obj_sVisitStatics(HX_VISIT_PARAMS) {
	HX_VISIT_MEMBER_NAME(Network_obj::ITEM_Y,"ITEM_Y");
};

#endif

::hx::Class Network_obj::__mClass;

static ::String Network_obj_sStaticFields[] = {
	HX_("ITEM_Y",ed,8a,8c,bb),
	HX_("makeSprite",93,b0,65,15),
	HX_("makeText",bb,c1,97,43),
	HX_("readProfileName",5e,30,c0,02),
	HX_("normalizeAddress",a7,1d,29,3c),
	HX_("defaultHint",e8,36,cd,16),
	HX_("truncate",66,be,f9,ce),
	::String(null())
};

void Network_obj::__register()
{
	Network_obj _hx_dummy;
	Network_obj::_hx_vtable = *(void **)&_hx_dummy;
	::hx::Static(__mClass) = new ::hx::Class_obj();
	__mClass->mName = HX_("soku.screen.Network",b4,e7,dd,43);
	__mClass->mSuper = &super::__SGetClass();
	__mClass->mConstructEmpty = &__CreateEmpty;
	__mClass->mConstructArgs = &__Create;
	__mClass->mGetStaticField = &Network_obj::__GetStatic;
	__mClass->mSetStaticField = &Network_obj::__SetStatic;
	__mClass->mMarkFunc = Network_obj_sMarkStatics;
	__mClass->mStatics = ::hx::Class_obj::dupFunctions(Network_obj_sStaticFields);
	__mClass->mMembers = ::hx::Class_obj::dupFunctions(Network_obj_sMemberFields);
	__mClass->mCanCast = ::hx::TCanCast< Network_obj >;
#ifdef HXCPP_VISIT_ALLOCS
	__mClass->mVisitFunc = Network_obj_sVisitStatics;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mMemberStorageInfo = Network_obj_sMemberStorageInfo;
#endif
#ifdef HXCPP_SCRIPTABLE
	__mClass->mStaticStorageInfo = Network_obj_sStaticStorageInfo;
#endif
	::hx::_hx_RegisterClass(__mClass->mName, __mClass);
}

void Network_obj::__boot()
{
{
            	HX_STACKFRAME(&_hx_pos_a4e728ebf3f7340c_41_boot)
HXDLIN(  41)		ITEM_Y = ::Array_obj< Float >::fromData( _hx_array_data_43dde7b4_40,7);
            	}
}

} // end namespace soku
} // end namespace screen
